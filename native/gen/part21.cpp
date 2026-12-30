#include "game.hpp"
// keep4 10020
Value f92(Value cx_7627, Value cy_7628, Value l_7629, Box* y02_7612, Value leafy_7608) { 
return ({ const Value t924 = l_7629; ({ const Value t925[] = {Value(function(w93, "", 1, {cx_7627, cy_7628, Value(reinterpret_cast<uint64_t>(y02_7612), 0), leafy_7608}, 2))}; invoke(t924, NM(16), SITE(663), t925, uint32_t(1)); }); });
}
// plant 10270
Value w106(const Call& c) { (void)c;   Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_7792 = c.fn->held_()[1]; const Value out10_7793 = c.fn->held_()[2]; const Value X_7790 = c.fn->held_()[3]; const Value Y_7791 = c.fn->held_()[4];  Value c2_7813 = c[0]; Value a2_7814 = c[1]; Value b_7815 = c[2]; Value d_7816 = c[3]; Value e_7817 = c[4]; 
(void)(M7_7795->v = null);
Value p_7818 = f104(c2_7813, a2_7814, b_7815, M7_7795); Value q2_7819 = f104(c2_7813, d_7816, e_7817, M7_7795);
if ((!truthy(only2_7792) || equal(c2_7813, only2_7792))) {
(void)({ const Value t1046 = ({ const Value t1045 = out10_7793; Value t1044 = get(t1045, NM(219), SITE(711)); if (!truthy(t1044)) { t1044 = Value(array()); set(t1045, NM(219), t1044, SITE(712)); } t1044; }); ({ const Value t1047[] = {listed({({ const Value t1048[] = {element(p_7818, 0.0)}; call(X_7790, undefined, t1048, uint32_t(1)); }), ({ const Value t1049[] = {element(q2_7819, 0.0)}; call(X_7790, undefined, t1049, uint32_t(1)); }), ({ const Value t1050[] = {element(q2_7819, 1.0)}; call(Y_7791, undefined, t1050, uint32_t(1)); }), ({ const Value t1051[] = {element(p_7818, 1.0)}; call(Y_7791, undefined, t1051, uint32_t(1)); })})}; invoke(t1046, NM(2), SITE(713), t1047, uint32_t(1)); }); });
}
return undefined;
}
// rect 10344
Value w118(const Call& c) { (void)c; Value self = c.self;  Box* cur_7797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7794 = c.fn->held_()[1]; Box* subs_7796 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_7877 = c[0]; Value y_7878 = c[1]; Value w_7879 = c[2]; Value h4_7880 = c[3]; 
(void)(cur_7797->v = null);
for (Walk t1131(listed({listed({x_7877, y_7878}), listed({add(x_7877, w_7879), y_7878}), listed({add(x_7877, w_7879), add(y_7878, h4_7880)}), listed({x_7877, add(y_7878, h4_7880)})})); t1131.next();) { const Value t1132 = listOf(t1131.now()); Value e_7881 = element(t1132, 0.0); Value g_7882 = element(t1132, 1.0);
(void)f105(self, e_7881, g_7882, undefined, cur_7797, subs_7796, M7_7795);
}
(void)(cur_7797->v = null);
(void)({ const Value t1133 = get(own8_7794, NM(214), SITE(759)); ({ const Value t1134[] = {self, x_7877, y_7878, w_7879, h4_7880}; invoke(t1133, NM(226), SITE(760), t1134, uint32_t(5)); }); });
return undefined;
}
// smoke 10614
Value w153(const Call& c) { Globals& G = *now_; (void)c;   const Value K_7918 = c.fn->held_()[0]; const Value mixc16_7923 = c.fn->held_()[1]; const Value L3_7924 = c.fn->held_()[2]; const Value c2_7921 = c.fn->held_()[3]; const Value X_7932 = c.fn->held_()[4]; const double m3_7926 = num(c.fn->held_()[5]); const Value Y_7933 = c.fn->held_()[6]; const Value x_7928 = c.fn->held_()[7]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_7927 = c.fn->held_()[9]; const double y_7929 = num(c.fn->held_()[10]);  Value a2_8092 = c[0]; Value b_8093 = c[1]; Value r0_8094 = c[2]; Value r12_8095 = c[3]; Value rise_8096 = c[4]; Value t1436 = c[5]; if (t1436.undef()) t1436 = Value(0.4); Value al_8097 = t1436; Value t1437 = c[6]; if (t1437.undef()) t1437 = Value(12.0); Value n3_8098 = t1437; Value q2_8099 = c[7]; 
double d_8100 = (-Jsign(num(({ const Value t1438 = get(get(K_7918, NM(120), SITE(910)), NM(273), SITE(911)); truthy(t1438) ? t1438 : Value(1.0); })))); Value tint4_8101 = ({ const Value t1439[] = {get(L3_7924, NM(274), SITE(912)), ({ const Value t1440 = q2_8099; truthy(t1440) ? t1440 : G.WHITE2_393; }), Value((truthy(q2_8099) ? (0.6 * num(get(L3_7924, NM(263), SITE(913)))) : 0.3))}; call(mixc16_7923, undefined, t1439, uint32_t(3)); });
{ double e_8102 = (num(n3_8098) - 1.0);
for (; (e_8102 >= 0.0); (e_8102 = (e_8102 - 1.0))) {
{
Value u_8103 = ({ Value t1443 = get(K_7918, NM(123), SITE(914)); double t1444 = e_8102; f58(t1443, 0.035, t1444, n3_8098, ({ const Value t1442[] = {Value(double(i32((num(a2_8092) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_226, undefined, t1442, uint32_t(2)); })); }); double ew_8104 = Jmin(1.0, (num(u_8103) * 7.0));
(void)({ Value t1449 = ({ Value t1445 = f127(a2_8092, x_7928, ox_7938, m3_7926, dir_7927); add(t1445, Value(((d_8100 * ((Jpow(num(u_8103), 1.35) * num(rise_8096)) * 1.1)) * m3_7926))); }); double t1450 = ({ double t1446 = f128(b_8093, y_7929, m3_7926); (t1446 - (((1.0 - Jpow((1.0 - num(u_8103)), 1.6)) * num(rise_8096)) * m3_7926)); }); double t1451 = Jmax(1.0, (num(({ const Value t1447[] = {r0_8094, r12_8095, u_8103}; call(G.mix3_223, undefined, t1447, uint32_t(3)); })) * m3_7926)); double t1452 = ({ double t1448 = (num(al_8097) * ew_8104); (t1448 * Jpow((1.0 - num(u_8103)), 1.3)); }); f66(c2_7921, t1449, Value(t1450), t1451, tint4_8101, Value(t1452), Value(e_8102)); });
}
} }
return undefined;
}
// function 10696
Value w158(const Call& c) { (void)c;   const Value Y_8146 = c.fn->held_()[0];  Value d_8166 = c[0]; Value i_8167 = c[1]; 
return add(element(Y_8146, i_8167), d_8166);
}
// line8 14015
Value f245(double u0_8965, double u1_8966, Value up6_8967, Value c2_8942, Value X_8946, double d_8949, double W8_8951, Value m3_8945, Value y_8947, double H6_8952, Value i_8939) { 
{ double e_8968 = 0.0;
for (; (e_8968 <= 26.0); (e_8968 = (e_8968 + 1.0))) {
{
double u_8969 = (u0_8965 + (((u1_8966 - u0_8965) * e_8968) / 26.0));
(void)({ const Value t3385 = c2_8942; ({ const Value t3386[] = {add(X_8946, Value((((d_8949 * W8_8951) * u_8969) * num(m3_8945)))), Value((num(y_8947) - (num(({ double t3388 = f244(u_8969, H6_8952, i_8939); add(Value(t3388), ({ const Value t3387[] = {Value(u_8969)}; call(up6_8967, undefined, t3387, uint32_t(1)); })); })) * num(m3_8945))))}; invoke(t3385, NM(165), SITE(2161), t3386, uint32_t(2)); }); });
}
} }
return undefined;
}
// trend 19105
Value w310(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_9498 = c.fn->held_()[0]; const Value Ha_9499 = c.fn->held_()[1]; const Value Hb_9500 = c.fn->held_()[2]; const double bulge_9572 = num(c.fn->held_()[3]);  Value x2_9573 = c[0]; 
double u_9574 = (num(x2_9573) / num(L3_9498));
return add(({ const Value t4770[] = {Ha_9499, Hb_9500, ({ const Value t4771[] = {Value(u_9574)}; call(G.S2_224, undefined, t4771, uint32_t(1)); })}; call(G.mix3_223, undefined, t4770, uint32_t(3)); }), Value((((bulge_9572 * u_9574) * (1.0 - u_9574)) * 2.0)));
}
// function 19553
Value w422(const Call& c) { (void)c;   Box* day0_9434 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_9981 = c.fn->held_()[1];  Value R3_9983 = c[0]; 
return (equal(Value(kindOf(get(R3_9983, NM(350), SITE(3377)))), TX(111)) ? ({ const Value t5267 = R3_9983; ({ const Value t5268[] = {Value(Jmod(num(add(add(day0_9434->v, Value((num(t_9981) / 24.0))), Value(365.0))), 365.0))}; invoke(t5267, NM(350), SITE(3375), t5268, uint32_t(1)); }); }) : ({ const Value t5269 = get(R3_9983, NM(350), SITE(3376)); truthy(t5269) ? t5269 : Value(0.0); }));
}
// function 19694
Value w453(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_10112 = c.fn->held_()[0];  Value i_10126 = c[0]; 
return Value(less(({ Value t5366 = get(i_10126, NM(77), SITE(3442)); add(t5366, get(G.FUEL_681, NM(519), SITE(3443))); }), a2_10112, 1));
}
// X 24576
Value f513(double i_10661, Value x02_10621, double SP_10622) { 
return add(x02_10621, Value((i_10661 * SP_10622)));
}
// t 24576
Value f514(Value q2_10662, Value mixc16_10627, Value L3_10628, Value air_10636) { 
return ({ const Value t6922[] = {({ const Value t6923 = L3_10628; ({ const Value t6924[] = {q2_10662}; invoke(t6923, NM(267), SITE(4729), t6924, uint32_t(1)); }); }), get(L3_10628, NM(337), SITE(4730)), air_10636}; call(mixc16_10627, undefined, t6922, uint32_t(3)); });
}
// function 25172
Value w535(const Call& c) { (void)c;   const Value c2_10815 = c.fn->held_()[0];  Value q2_10899 = c[0]; Value i_10900 = c[1]; 
return ({ const Value t7349 = c2_10815; const Value t7350 = element(t7349, (truthy(i_10900) ? TX(102) : TX(103))); ({ const Value t7351[] = {element(q2_10899, 0.0), element(q2_10899, 1.0)}; call(t7350, t7349, t7351, uint32_t(2)); }); });
}
// tail3 26460
Value f664(Value q2_11078, Value R3_11127, bool step4_11086, double ph_11112, Value T4_11085, Value id_11084, bool fine_11087, Value itch_11104, Value o_11077, double tilt2_11122, double m3_11081, Value base10_11095, Box* c2_11072, Value pat_11096, Value other2_11097, Value al_11110, Value line8_11091, double lw_11090, bool near13_11088) { Globals& G = *now_; 
Value t_11259 = get(q2_11078, NM(534), SITE(5695)); Value p_11260 = ({ Arr* t8803 = array(1); spread(t8803, get(t_11259, NM(221), SITE(5696))); const Value t8803r = call(R3_11127, undefined, t8803->a, uint32_t(t8803->n)); keep(t8803); t8803r; });
const Value t8804 = listOf(get(t_11259, NM(217), SITE(5697))); Value dx_11261 = element(t8804, 0.0); Value dy_11262 = element(t8804, 1.0);
double sw_11263 = ({ double t8811 = (step4_11086 ? (0.12 * num(({ const Value t8805[] = {Value((ph_11112 * G.TAU16_867))}; call(G.sin3_868, undefined, t8805, uint32_t(1)); }))) : 0.0); (t8811 + (truthy(get(t_11259, NM(790), SITE(5700))) ? (0.3 * num(({ const Value t8806[] = {add(Value((num(T4_11085) * 1.6)), id_11084)}; call(G.sin3_868, undefined, t8806, uint32_t(1)); }))) : (fine_11087 ? (({ Value t8810 = ({ const Value t8807[] = {T4_11085, id_11084, Value(7.3), Value(0.55), Value(0.2), Value(0.7), Value(0.05), Value(7.0)}; call(G.spell_907, undefined, t8807, uint32_t(8)); }); (num(t8810) * num(({ const Value t8808[] = {Value((num(T4_11085) * (truthy(({ const Value t8809 = get(t_11259, NM(789), SITE(5698)); truthy(t8809) ? t8809 : get(t_11259, NM(132), SITE(5699)); })) ? 5.0 : 9.0)))}; call(G.sin3_868, undefined, t8808, uint32_t(1)); }))); }) * 0.5) : 0.0))); }); double wagd_11264 = (truthy(({ const Value t8815 = ({ const Value t8814 = get(q2_11078, NM(791), SITE(5702)); !truthy(t8814) ? t8814 : Value(!step4_11086); }); !truthy(t8815) ? t8815 : Value(!truthy(itch_11104)); })) ? (num(({ const Value t8812[] = {Value((num(({ const Value t8813 = get(o_11077, NM(754), SITE(5701)); truthy(t8813) ? t8813 : Value(0.0); })) * 1.7))}; call(G.sin3_868, undefined, t8812, uint32_t(1)); })) * 0.16) : 0.0); double a2_11265 = (sw_11263 + wagd_11264); Value l_11266 = ({ const Value t8816[] = {dx_11261, dy_11262}; call(G.hypot3_875, undefined, t8816, uint32_t(2)); }); Value b_11267 = ({ Value t8818 = add(add(({ const Value t8817[] = {dy_11262, dx_11261}; call(G.atan2_874, undefined, t8817, uint32_t(2)); }), Value(a2_11265)), Value((tilt2_11122 * 0.6))); add(t8818, Value((truthy(get(o_11077, NM(762), SITE(5703))) ? (-0.5) : 0.0))); }); Value ex_11268 = ({ Value t8820 = element(p_11260, 0.0); add(t8820, Value((num(({ const Value t8819[] = {b_11267}; call(G.cos3_869, undefined, t8819, uint32_t(1)); })) * num(l_11266)))); }); Value ey_11269 = ({ const Value t8821[] = {Value(0.03), ({ Value t8823 = element(p_11260, 1.0); add(t8823, Value((num(({ const Value t8822[] = {b_11267}; call(G.sin3_868, undefined, t8822, uint32_t(1)); })) * num(l_11266)))); })}; call(G.max3_871, undefined, t8821, uint32_t(2)); }); double mx_11270 = ({ Value t8825 = ({ Value t8824 = element(p_11260, 0.0); add(t8824, Value((num(dx_11261) * 0.5))); }); (num(t8825) - (less(dy_11262, Value(0.0), 0) ? 0.08 : 0.0)); }); Value my_11271 = ({ Value t8827 = ({ Value t8826 = element(p_11260, 1.0); add(t8826, Value((num(dy_11262) * 0.5))); }); add(t8827, Value((less(dy_11262, Value(0.0), 0) ? 0.04 : 0.0))); });
Value w_11272 = ({ const Value t8828[] = {get(t_11259, NM(4), SITE(5704)), Value((0.7 / m3_11081))}; call(G.max3_871, undefined, t8828, uint32_t(2)); });
(void)({ const Value t8829 = base10_11095; set(c2_11072->v, NM(158), t8829, SITE(5705)); t8829; });
(void)({ const Value t8830 = base10_11095; set(c2_11072->v, NM(25), t8830, SITE(5706)); t8830; });
if (truthy(({ const Value t8833 = ({ const Value t8832 = ({ const Value t8831 = get(t_11259, NM(792), SITE(5707)); truthy(t8831) ? t8831 : get(t_11259, NM(132), SITE(5708)); }); truthy(t8832) ? t8832 : get(t_11259, NM(778), SITE(5709)); }); truthy(t8833) ? t8833 : get(t_11259, NM(635), SITE(5710)); }))) {
{
Value n3_11273 = listed({Value((-(num(ey_11269) - num(element(p_11260, 1.0))))), Value((num(ex_11268) - num(element(p_11260, 0.0))))}); Value d_11274 = ({ const Value t8835 = ({ Arr* t8834 = array(1); spread(t8834, n3_11273); const Value t8834r = call(G.hypot3_875, undefined, t8834->a, uint32_t(t8834->n)); keep(t8834); t8834r; }); truthy(t8835) ? t8835 : Value(1.0); }); double u_11275 = ((num(element(n3_11273, 0.0)) / num(d_11274)) * num(w_11272)); double v_11276 = ((num(element(n3_11273, 1.0)) / num(d_11274)) * num(w_11272));
(void)({ const Value t8836 = c2_11072->v; invoke(t8836, NM(159), SITE(5711), nullptr, uint32_t(0)); });
(void)({ const Value t8837 = c2_11072->v; ({ const Value t8838[] = {add(element(p_11260, 0.0), Value(0.06)), element(p_11260, 1.0)}; invoke(t8837, NM(166), SITE(5712), t8838, uint32_t(2)); }); });
(void)({ const Value t8839 = c2_11072->v; ({ const Value t8840[] = {Value((mx_11270 + (u_11275 * 1.5))), add(my_11271, Value((v_11276 * 1.5))), ex_11268, ey_11269}; invoke(t8839, NM(212), SITE(5713), t8840, uint32_t(4)); }); });
(void)({ const Value t8841 = c2_11072->v; ({ const Value t8842[] = {Value((mx_11270 - (u_11275 * 1.5))), Value((num(my_11271) - (v_11276 * 1.5))), add(element(p_11260, 0.0), Value(0.05)), Value((num(element(p_11260, 1.0)) - 0.05))}; invoke(t8841, NM(212), SITE(5714), t8842, uint32_t(4)); }); });
(void)({ const Value t8843 = c2_11072->v; invoke(t8843, NM(164), SITE(5715), nullptr, uint32_t(0)); });
(void)({ Value t8846 = c2_11072->v; ({ const Value t8845 = (truthy(get(t_11259, NM(132), SITE(5716))) ? (equal(pat_11096, TX(465)) ? other2_11097 : ({ const Value t8844[] = {base10_11095, TX(445), Value((equal(pat_11096, TX(450)) ? 0.2 : 0.6))}; call(G.blend3_882, undefined, t8844, uint32_t(3)); })) : base10_11095); set(t8846, NM(25), t8845, SITE(5717)); t8845; }); });
if (fine_11087) {
{
(void)({ Value t8848 = c2_11072->v; ({ const double t8847 = (num(al_11110) * 0.55); set(t8848, NM(45), Value(t8847), SITE(5718)); t8847; }); });
(void)({ const Value t8849 = line8_11091; set(c2_11072->v, NM(158), t8849, SITE(5719)); t8849; });
(void)({ const double t8850 = (lw_11090 * 2.0); set(c2_11072->v, NM(162), Value(t8850), SITE(5720)); t8850; });
(void)({ const Value t8851 = c2_11072->v; invoke(t8851, NM(163), SITE(5721), nullptr, uint32_t(0)); });
(void)({ const Value t8852 = al_11110; set(c2_11072->v, NM(45), t8852, SITE(5722)); t8852; });
}
}
(void)({ const Value t8853 = c2_11072->v; invoke(t8853, NM(161), SITE(5723), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8854 = get(t_11259, NM(793), SITE(5724)); !truthy(t8854) ? t8854 : Value(fine_11087); }))) {
{
(void)({ const Value t8855 = c2_11072->v; invoke(t8855, NM(31), SITE(5725), nullptr, uint32_t(0)); });
(void)({ const Value t8856 = c2_11072->v; invoke(t8856, NM(290), SITE(5726), nullptr, uint32_t(0)); });
(void)({ const Value t8857 = c2_11072->v; invoke(t8857, NM(159), SITE(5727), nullptr, uint32_t(0)); });
(void)({ const Value t8858 = c2_11072->v; ({ const Value t8859[] = {ex_11268, ey_11269, Value((num(l_11266) * 0.3)), Value(0.0), Value(G.TAU16_867)}; invoke(t8858, NM(175), SITE(5728), t8859, uint32_t(5)); }); });
(void)({ Value t8863 = c2_11072->v; ({ const Value t8862 = (truthy(get(o_11077, NM(291), SITE(5732))) ? ({ const Value t8860 = o_11077; ({ const Value t8861[] = {get(t_11259, NM(793), SITE(5729))}; invoke(t8860, NM(291), SITE(5730), t8861, uint32_t(1)); }); }) : get(t_11259, NM(793), SITE(5731))); set(t8863, NM(25), t8862, SITE(5733)); t8862; }); });
(void)({ const Value t8864 = c2_11072->v; invoke(t8864, NM(161), SITE(5734), nullptr, uint32_t(0)); });
(void)({ const Value t8865 = c2_11072->v; invoke(t8865, NM(38), SITE(5735), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8866 = get(t_11259, NM(199), SITE(5736)); !truthy(t8866) ? t8866 : Value(fine_11087); }))) {
{
(void)({ const Value t8867 = c2_11072->v; invoke(t8867, NM(31), SITE(5737), nullptr, uint32_t(0)); });
(void)({ const Value t8868 = c2_11072->v; invoke(t8868, NM(290), SITE(5738), nullptr, uint32_t(0)); });
(void)({ Value t8871 = c2_11072->v; ({ const Value t8870 = ({ const Value t8869[] = {base10_11095, TX(445), Value(0.7)}; call(G.blend3_882, undefined, t8869, uint32_t(3)); }); set(t8871, NM(158), t8870, SITE(5739)); t8870; }); });
(void)({ Value t8873 = c2_11072->v; ({ const double t8872 = (num(l_11266) * 0.09); set(t8873, NM(162), Value(t8872), SITE(5740)); t8872; }); });
{ double i_11277 = 1.0;
for (; (i_11277 < 6.0); (i_11277 = (i_11277 + 1.0))) {
{
double f3_11278 = (i_11277 / 5.4); Value X_11279 = ({ const Value t8875[] = {element(p_11260, 0.0), ex_11268, Value(f3_11278)}; call(G.mix3_223, undefined, t8875, uint32_t(3)); }); Value Y_11280 = ({ const Value t8876[] = {element(p_11260, 1.0), ey_11269, Value(f3_11278)}; call(G.mix3_223, undefined, t8876, uint32_t(3)); });
(void)({ const Value t8877 = c2_11072->v; invoke(t8877, NM(159), SITE(5741), nullptr, uint32_t(0)); });
(void)({ const Value t8878 = c2_11072->v; ({ const Value t8879[] = {add(X_11279, Value((u_11275 * 2.4))), add(Y_11280, Value((v_11276 * 2.4)))}; invoke(t8878, NM(166), SITE(5742), t8879, uint32_t(2)); }); });
(void)({ const Value t8880 = c2_11072->v; ({ const Value t8881[] = {Value((num(X_11279) - (u_11275 * 2.4))), Value((num(Y_11280) - (v_11276 * 2.4)))}; invoke(t8880, NM(165), SITE(5743), t8881, uint32_t(2)); }); });
(void)({ const Value t8882 = c2_11072->v; invoke(t8882, NM(163), SITE(5744), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t8883 = c2_11072->v; invoke(t8883, NM(38), SITE(5745), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_11259, NM(47), SITE(5746)))) {
{
(void)({ const Value t8884 = c2_11072->v; invoke(t8884, NM(159), SITE(5747), nullptr, uint32_t(0)); });
(void)({ const Value t8885 = c2_11072->v; ({ const Value t8886[] = {add(element(p_11260, 0.0), Value(0.06)), add(element(p_11260, 1.0), Value(0.12)), Value(0.12), Value((-2.4)), Value(1.9)}; invoke(t8885, NM(175), SITE(5748), t8886, uint32_t(5)); }); });
(void)({ Value t8888 = c2_11072->v; ({ const double t8887 = (num(w_11272) * 1.6); set(t8888, NM(162), Value(t8887), SITE(5749)); t8887; }); });
(void)({ const Value t8889 = c2_11072->v; invoke(t8889, NM(163), SITE(5750), nullptr, uint32_t(0)); });
if (near13_11088) {
{
(void)({ const Value t8890 = c2_11072->v; invoke(t8890, NM(159), SITE(5751), nullptr, uint32_t(0)); });
(void)({ const Value t8891 = c2_11072->v; ({ const Value t8892[] = {add(element(p_11260, 0.0), Value(0.06)), add(element(p_11260, 1.0), Value(0.12)), Value(0.1), Value((-1.2)), Value(1.4)}; invoke(t8891, NM(175), SITE(5752), t8892, uint32_t(5)); }); });
(void)({ const Value t8893 = other2_11097; set(c2_11072->v, NM(158), t8893, SITE(5753)); t8893; });
(void)({ Value t8895 = c2_11072->v; ({ const double t8894 = (num(w_11272) * 0.6); set(t8895, NM(162), Value(t8894), SITE(5754)); t8894; }); });
(void)({ const Value t8896 = c2_11072->v; invoke(t8896, NM(163), SITE(5755), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_11259, NM(794), SITE(5756)))) {
{
(void)({ const Value t8897 = c2_11072->v; invoke(t8897, NM(159), SITE(5757), nullptr, uint32_t(0)); });
(void)({ const Value t8898 = c2_11072->v; ({ const Value t8899[] = {add(element(p_11260, 0.0), Value(0.03)), element(p_11260, 1.0)}; invoke(t8898, NM(166), SITE(5758), t8899, uint32_t(2)); }); });
(void)({ const Value t8900 = c2_11072->v; ({ const Value t8901[] = {Value((num(element(p_11260, 0.0)) - 0.16)), add(element(p_11260, 1.0), Value(0.02)), Value((num(element(p_11260, 0.0)) - 0.13)), add(element(p_11260, 1.0), Value(0.16)), Value((num(element(p_11260, 0.0)) - 0.06)), add(element(p_11260, 1.0), Value(0.1))}; invoke(t8900, NM(213), SITE(5759), t8901, uint32_t(6)); }); });
(void)({ const Value t8902 = c2_11072->v; ({ const Value t8903[] = {Value((num(element(p_11260, 0.0)) - 0.02)), add(element(p_11260, 1.0), Value(0.04)), Value((num(element(p_11260, 0.0)) - 0.12)), Value((num(element(p_11260, 1.0)) - 0.02)), Value((num(element(p_11260, 0.0)) - 0.17)), add(add(element(p_11260, 1.0), Value(0.05)), Value((0.03 * a2_11265)))}; invoke(t8902, NM(213), SITE(5760), t8903, uint32_t(6)); }); });
(void)({ const Value t8904 = w_11272; set(c2_11072->v, NM(162), t8904, SITE(5761)); t8904; });
(void)({ const Value t8905 = c2_11072->v; invoke(t8905, NM(163), SITE(5762), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t8906 = c2_11072->v; invoke(t8906, NM(159), SITE(5763), nullptr, uint32_t(0)); });
(void)({ const Value t8907 = c2_11072->v; ({ const Value t8908[] = {add(element(p_11260, 0.0), Value(0.04)), Value((num(element(p_11260, 1.0)) - 0.01))}; invoke(t8907, NM(166), SITE(5764), t8908, uint32_t(2)); }); });
(void)({ const Value t8909 = c2_11072->v; ({ const Value t8910[] = {Value(mx_11270), my_11271, ex_11268, ey_11269}; invoke(t8909, NM(212), SITE(5765), t8910, uint32_t(4)); }); });
(void)({ Value t8912 = c2_11072->v; ({ const double t8911 = (num(w_11272) * 1.7); set(t8912, NM(162), Value(t8911), SITE(5766)); t8911; }); });
(void)({ const Value t8913 = c2_11072->v; invoke(t8913, NM(163), SITE(5767), nullptr, uint32_t(0)); });
if (truthy(get(t_11259, NM(789), SITE(5768)))) {
{
(void)({ const Value t8914 = c2_11072->v; invoke(t8914, NM(159), SITE(5769), nullptr, uint32_t(0)); });
(void)({ const Value t8915 = c2_11072->v; ({ const Value t8916[] = {ex_11268, Value((num(ey_11269) - (num(get(t_11259, NM(789), SITE(5770))) * 0.6))), Value((num(get(t_11259, NM(789), SITE(5771))) * 0.7)), Value((num(get(t_11259, NM(789), SITE(5772))) * 1.7)), Value((a2_11265 * 0.5)), Value(0.0), Value(G.TAU16_867)}; invoke(t8915, NM(160), SITE(5773), t8916, uint32_t(7)); }); });
(void)({ Value t8919 = c2_11072->v; ({ const Value t8918 = ({ const Value t8917[] = {base10_11095, TX(484), Value(0.5)}; call(G.blend3_882, undefined, t8917, uint32_t(3)); }); set(t8919, NM(25), t8918, SITE(5774)); t8918; }); });
(void)({ const Value t8920 = c2_11072->v; invoke(t8920, NM(161), SITE(5775), nullptr, uint32_t(0)); });
}
}
if (truthy(get(t_11259, NM(795), SITE(5776)))) {
{
(void)({ const Value t8921 = c2_11072->v; invoke(t8921, NM(159), SITE(5777), nullptr, uint32_t(0)); });
(void)({ const Value t8922 = c2_11072->v; ({ const Value t8923[] = {ex_11268, ey_11269, get(t_11259, NM(795), SITE(5778)), Value(0.0), Value(G.TAU16_867)}; invoke(t8922, NM(175), SITE(5779), t8923, uint32_t(5)); }); });
(void)({ const Value t8924 = c2_11072->v; invoke(t8924, NM(161), SITE(5780), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8926 = ({ const Value t8925 = get(t_11259, NM(790), SITE(5781)); !truthy(t8925) ? t8925 : get(t_11259, NM(793), SITE(5782)); }); !truthy(t8926) ? t8926 : Value(fine_11087); }))) {
{
(void)({ const Value t8927 = c2_11072->v; invoke(t8927, NM(159), SITE(5783), nullptr, uint32_t(0)); });
(void)({ const Value t8928 = c2_11072->v; ({ const Value t8929[] = {ex_11268, ey_11269, Value((num(w_11272) * 0.9)), Value(0.0), Value(G.TAU16_867)}; invoke(t8928, NM(175), SITE(5784), t8929, uint32_t(5)); }); });
(void)({ Value t8931 = c2_11072->v; ({ const Value t8930 = get(t_11259, NM(793), SITE(5785)); set(t8931, NM(25), t8930, SITE(5786)); t8930; }); });
(void)({ const Value t8932 = c2_11072->v; invoke(t8932, NM(161), SITE(5787), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mane 26629
Value f672(bool far7_11314, Value other2_11097, Box* c2_11072, Value farLegs_11154, Value nearLegs_11155, bool young_11083, double bob_11117, Value eat_11111, double tilt2_11122, double drop3_11119, bool fine_11087, bool near13_11088, Value R3_11127, Value crest2_11141, Value C5_11134, Value N8_11139, Value ha_11140, double hs_11137) { Globals& G = *now_; 
(void)({ Value t9026 = c2_11072->v; ({ const Value t9025 = ({ const Value t9024[] = {other2_11097, TX(456), Value((far7_11314 ? 0.34 : 0.0))}; call(G.blend3_882, undefined, t9024, uint32_t(3)); }); set(t9026, NM(25), t9025, SITE(5850)); t9025; }); });
for (Walk t9027((far7_11314 ? farLegs_11154 : nearLegs_11155)); t9027.next();) { Value l_11315 = t9027.now();
if (!truthy(get(l_11315, NM(786), SITE(5851)))) {
{
const Value t9028 = listOf(listed({element(get(l_11315, NM(221), SITE(5852)), 0.0), element(get(l_11315, NM(221), SITE(5853)), 1.0), element(get(l_11315, NM(221), SITE(5854)), 2.0)})); Value a2_11316 = element(t9028, 0.0); Value b_11317 = element(t9028, 1.0); Value k2_11318 = element(t9028, 2.0); Value x2_11319 = ({ const Value t9029[] = {element(k2_11318, 0.0), element(element(get(l_11315, NM(221), SITE(5855)), 3.0), 0.0), Value(0.25)}; call(G.mix3_223, undefined, t9029, uint32_t(3)); }); Value y2_11320 = ({ const Value t9030[] = {element(k2_11318, 1.0), element(element(get(l_11315, NM(221), SITE(5856)), 3.0), 1.0), Value(0.25)}; call(G.mix3_223, undefined, t9030, uint32_t(3)); }); double w_11321 = (young_11083 ? 0.7 : 1.0);
(void)({ const Value t9031 = c2_11072->v; invoke(t9031, NM(159), SITE(5857), nullptr, uint32_t(0)); });
(void)({ const Value t9032 = c2_11072->v; ({ const Value t9033[] = {element(a2_11316, 0.0), add(element(a2_11316, 1.0), Value(0.16))}; invoke(t9032, NM(166), SITE(5858), t9033, uint32_t(2)); }); });
(void)({ const Value t9034 = c2_11072->v; ({ const Value t9035[] = {Value((num(element(a2_11316, 0.0)) - 0.13)), add(element(a2_11316, 1.0), Value(0.12)), Value((num(element(b_11317, 0.0)) - (0.13 * w_11321))), element(b_11317, 1.0), Value((num(x2_11319) - (0.08 * w_11321))), add(y2_11320, Value(0.03))}; invoke(t9034, NM(213), SITE(5859), t9035, uint32_t(6)); }); });
(void)f670(listed({listed({Value((num(x2_11319) - (0.08 * w_11321))), add(y2_11320, Value(0.03))}), listed({add(x2_11319, Value((0.075 * w_11321))), add(y2_11320, Value(0.03))})}), (0.07 * w_11321), 0.05, c2_11072);
(void)({ const Value t9036 = c2_11072->v; ({ const Value t9037[] = {add(element(b_11317, 0.0), Value((0.13 * w_11321))), element(b_11317, 1.0), add(element(a2_11316, 0.0), Value(0.13)), add(element(a2_11316, 1.0), Value(0.12)), element(a2_11316, 0.0), add(element(a2_11316, 1.0), Value(0.16))}; invoke(t9036, NM(213), SITE(5860), t9037, uint32_t(6)); }); });
(void)({ const Value t9038 = c2_11072->v; invoke(t9038, NM(164), SITE(5861), nullptr, uint32_t(0)); });
(void)({ const Value t9039 = c2_11072->v; invoke(t9039, NM(161), SITE(5862), nullptr, uint32_t(0)); });
}
}
}
if (far7_11314) {
return undefined;
}
(void)({ const Value t9040 = c2_11072->v; invoke(t9040, NM(31), SITE(5863), nullptr, uint32_t(0)); });
(void)({ const Value t9041 = c2_11072->v; ({ const Value t9042[] = {Value(0.0), Value(bob_11117)}; invoke(t9041, NM(180), SITE(5864), t9042, uint32_t(2)); }); });
(void)({ const Value t9043[] = {c2_11072->v, glue({TX(487), other2_11097, TX(488), ({ const Value t9044 = eat_11111; ({ const Value t9045[] = {Value(3.0)}; invoke(t9044, NM(174), SITE(5865), t9045, uint32_t(1)); }); }), TX(488), ({ const Value t9046 = Value(tilt2_11122); ({ const Value t9047[] = {Value(3.0)}; invoke(t9046, NM(174), SITE(5866), t9047, uint32_t(1)); }); }), TX(488), ({ const Value t9048 = Value(drop3_11119); ({ const Value t9049[] = {Value(2.0)}; invoke(t9048, NM(174), SITE(5867), t9049, uint32_t(1)); }); }), TX(488), Value(young_11083), Value(fine_11087), Value(near13_11088)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f682(Value(function(w673, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11072), 0), Value(bob_11117), other2_11097, R3_11127, Value(young_11083), crest2_11141, C5_11134, Value(fine_11087), Value(drop3_11119), Value(near13_11088), N8_11139, ha_11140, Value(hs_11137)}, 2)), c2_11072)}; call(G.still4_888, undefined, t9043, uint32_t(4)); });
(void)({ const Value t9050 = c2_11072->v; invoke(t9050, NM(38), SITE(5868), nullptr, uint32_t(0)); });
return undefined;
}
// function 26647
Value w674(const Call& c) { (void)c;   const Value R3_11127 = c.fn->held_()[0];  Value p2_11330 = c[0]; 
return ({ Arr* t9101 = array(1); spread(t9101, p2_11330); const Value t9101r = call(R3_11127, undefined, t9101->a, uint32_t(t9101->n)); keep(t9101); t9101r; });
}
// function 29064
Value w749(const Call& c) { (void)c;     Value q2_12012 = c[0]; Value i_12013 = c[1]; 
return (equal(i_12013, Value(2.0)) ? f743(q2_12012, false) : q2_12012);
}
// local 31426
Value f895(Value P14_12843) { Globals& G = *now_; 
Value E2_12844 = listed({TX(35), TX(42)}); Value EU_12845 = listed({TX(35)}); Value AL_12846 = listed({TX(42)}); Value NV3_12847 = listed({TX(34)}); Value FL_12848 = listed({TX(33)}); Value AS2_12849 = listed({TX(70)}); Value AF_12850 = listed({TX(53)}); Value JP_12851 = listed({TX(653)}); Value MO_12852 = listed({TX(55)});
(void)({ const Value t13705[] = {TX(668), Value(0.0), made(SHAPE(101), {E2_12844, TX(669), Value(4.6), Value(9.0)}), call(G.picnic_1108, undefined, nullptr, uint32_t(0))}; call(P14_12843, undefined, t13705, uint32_t(4)); });
(void)({ const Value t13706[] = {TX(670), Value(0.0), made(SHAPE(102), {E2_12844, listed({TX(669), TX(62)}), Value(2.6)}), ({ const Value t13707[] = {listed({TX(39), TX(671), TX(672)}), listed({listed({TX(346), Value(2.0), Value(3.0), made(SHAPE(103), {TX(623), TX(673), Value((-30.0))})}), listed({TX(674), Value(8.0), Value(14.0), made(SHAPE(104), {TX(623)})}), listed({TX(675), Value(8.0), Value(14.0), made(SHAPE(104), {TX(676)})}), listed({TX(674), Value(6.0), Value(10.0), made(SHAPE(104), {TX(623)})})})}; call(G.steps_1101, undefined, t13707, uint32_t(2)); })}; call(P14_12843, undefined, t13706, uint32_t(4)); });
(void)({ const Value t13708[] = {TX(677), Value(0.0), made(SHAPE(105), {listed({TX(35), TX(42), TX(34), TX(33), TX(70), TX(53), TX(653)}), TX(678), TX(40), Value(3.5), Value(10.0)}), ({ const Value t13709[] = {listed({TX(679), TX(672)}), listed({listed({TX(180), Value(3.0), Value(3.5), made(SHAPE(103), {TX(680), TX(681), Value((-22.0))})}), listed({TX(180), Value(3.0), Value(3.5), made(SHAPE(103), {TX(680), TX(681), Value((-22.0))})}), listed({TX(682), Value(2.0), Value(3.0)}), listed({TX(180), Value(3.0), Value(3.5), made(SHAPE(103), {TX(680), TX(681), Value((-22.0))})})})}; call(G.steps_1101, undefined, t13709, uint32_t(2)); })}; call(P14_12843, undefined, t13708, uint32_t(4)); });
(void)({ const Value t13710[] = {TX(683), Value(0.0), made(SHAPE(106), {E2_12844, TX(62)}), ({ const Value t13711[] = {TX(684), listed({listed({TX(675), Value(10.0), Value(20.0), made(SHAPE(107), {TX(683), TX(685)})}), listed({TX(686), Value(1.5), Value(2.0)})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1101, undefined, t13711, uint32_t(3)); })}; call(P14_12843, undefined, t13710, uint32_t(4)); });
(void)({ const Value t13712[] = {TX(688), Value(0.0), made(SHAPE(109), {E2_12844, TX(62), TX(40)}), ({ const Value t13713[] = {listed({TX(689), TX(679), TX(672)}), listed({listed({TX(675), Value(9.0), Value(16.0), made(SHAPE(107), {TX(690), TX(691)})}), listed({TX(692), Value(1.5), Value(2.0), made(SHAPE(104), {TX(693)})}), listed({TX(674), Value(5.0), Value(8.0), made(SHAPE(104), {TX(694)})})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1101, undefined, t13713, uint32_t(3)); })}; call(P14_12843, undefined, t13712, uint32_t(4)); });
(void)({ const Value t13714[] = {TX(695), Value(1.0), made(SHAPE(102), {({ Arr* t13715 = array(2); spread(t13715, E2_12844); t13715->push(TX(33)); Value{t13715}; }), listed({TX(669), TX(678)}), Value(4.0)}), Value(function(w896, "", 1, {}, 0))}; call(P14_12843, undefined, t13714, uint32_t(4)); });
(void)({ const Value t13716[] = {TX(696), Value(1.0), made(SHAPE(102), {({ Arr* t13717 = array(2); spread(t13717, E2_12844); t13717->push(TX(53)); Value{t13717}; }), listed({TX(669), TX(678), TX(662)}), Value(4.0)}), Value(function(w897, "", 1, {}, 0))}; call(P14_12843, undefined, t13716, uint32_t(4)); });
(void)({ const Value t13718[] = {TX(697), Value(1.0), made(SHAPE(110), {({ Arr* t13719 = array(3); spread(t13719, E2_12844); t13719->push(TX(53)); t13719->push(TX(34)); Value{t13719}; }), listed({TX(678), TX(662)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w898, "", 1, {}, 0))}; call(P14_12843, undefined, t13718, uint32_t(4)); });
(void)({ const Value t13720[] = {TX(698), Value(0.0), made(SHAPE(111), {E2_12844, TX(62), TX(40), Value(true)}), Value(function(w906, "", 1, {}, 0))}; call(P14_12843, undefined, t13720, uint32_t(4)); });
(void)({ const Value t13721[] = {TX(313), Value(0.0), made(SHAPE(112), {E2_12844, TX(699), Value(1.0), TX(700)}), Value(function(w907, "", 1, {}, 0))}; call(P14_12843, undefined, t13721, uint32_t(4)); });
(void)({ const Value t13722[] = {TX(701), Value(0.0), made(SHAPE(113), {E2_12844, listed({TX(662), TX(669), TX(678)}), Value(1.0), Value(true)}), Value(function(w908, "", 1, {}, 0))}; call(P14_12843, undefined, t13722, uint32_t(4)); });
(void)({ const Value t13723[] = {TX(702), Value(0.0), made(SHAPE(101), {E2_12844, listed({TX(62), TX(669)}), Value(3.0), Value(14.0)}), Value(function(w913, "", 1, {}, 0))}; call(P14_12843, undefined, t13723, uint32_t(4)); });
(void)({ const Value t13724[] = {TX(703), Value(1.0), made(SHAPE(101), {EU_12845, TX(669), Value(4.0), Value(21.0)}), Value(function(w914, "", 1, {}, 0))}; call(P14_12843, undefined, t13724, uint32_t(4)); });
(void)({ const Value t13725[] = {TX(704), Value(0.0), made(SHAPE(102), {({ Arr* t13726 = array(3); spread(t13726, E2_12844); t13726->push(TX(34)); t13726->push(TX(33)); Value{t13726}; }), listed({TX(678), TX(62)}), Value(5.5)}), Value(function(w915, "", 1, {}, 0))}; call(P14_12843, undefined, t13725, uint32_t(4)); });
(void)({ const Value t13727[] = {TX(705), Value(1.0), made(SHAPE(102), {({ Arr* t13728 = array(2); spread(t13728, E2_12844); t13728->push(TX(53)); Value{t13728}; }), listed({TX(669), TX(662)}), Value(8.0)}), Value(function(w920, "", 1, {}, 0))}; call(P14_12843, undefined, t13727, uint32_t(4)); });
(void)({ const Value t13729[] = {TX(706), Value(0.0), made(SHAPE(114), {E2_12844, TX(678), Value(1.0), Value(true)}), ({ const Value t13730[] = {TX(684), listed({listed({TX(692), Value(6.0), Value(10.0), made(SHAPE(104), {TX(707)})}), listed({TX(708), Value(2.0), Value(4.0)}), listed({TX(692), Value(5.0), Value(8.0), made(SHAPE(104), {TX(707)})}), listed({TX(709), Value(1.5), Value(2.0), made(SHAPE(115), {TX(709)})})})}; call(G.steps_1101, undefined, t13730, uint32_t(2)); })}; call(P14_12843, undefined, t13729, uint32_t(4)); });
(void)({ const Value t13731[] = {TX(710), Value(0.0), made(SHAPE(116), {E2_12844, TX(62), Value(5.0), Value(true), Value(3.4), Value(function(w923, "when", 1, {}, 2))}), ({ const Value t13732[] = {made(SHAPE(117), {made(SHAPE(118), {TX(711), TX(712), Value(1.0), listed({TX(711), TX(713)})}), TX(714), TX(623), TX(684)}), TX(674)}; call(G.stall_1104, undefined, t13732, uint32_t(2)); })}; call(P14_12843, undefined, t13731, uint32_t(4)); });
(void)({ const Value t13733[] = {TX(715), Value(1.0), made(SHAPE(119), {({ Arr* t13734 = array(2); spread(t13734, E2_12844); t13734->push(TX(33)); Value{t13734}; }), TX(699), Value(1.0), Value(17.0), TX(700)}), Value(function(w924, "", 1, {}, 0))}; call(P14_12843, undefined, t13733, uint32_t(4)); });
(void)({ const Value t13735[] = {TX(716), Value(2.0), made(SHAPE(102), {E2_12844, listed({TX(669), TX(62)}), Value(4.0)}), ({ const Value t13736[] = {TX(717), made(SHAPE(120), {Value(0.8), TX(718)})}; call(G.oddPet_1106, undefined, t13736, uint32_t(2)); })}; call(P14_12843, undefined, t13735, uint32_t(4)); });
(void)({ const Value t13737[] = {TX(719), Value(2.0), made(SHAPE(102), {E2_12844, TX(669), Value(4.0)}), ({ const Value t13738[] = {TX(720), made(SHAPE(121), {Value(0.6), TX(721), Value(1.0)})}; call(G.oddPet_1106, undefined, t13738, uint32_t(2)); })}; call(P14_12843, undefined, t13737, uint32_t(4)); });
(void)({ const Value t13739[] = {TX(722), Value(1.0), made(SHAPE(122), {AL_12846, listed({TX(662), TX(669)}), Value(1.0)}), ({ const Value t13740[] = {TX(451), made(SHAPE(123), {Value(function(w930, "n", 1, {}, 2)), listed({TX(723), TX(724), TX(725)}), listed({TX(726), TX(451)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_1102, undefined, t13740, uint32_t(2)); })}; call(P14_12843, undefined, t13739, uint32_t(4)); });
(void)({ const Value t13741[] = {TX(727), Value(1.0), made(SHAPE(124), {AL_12846, listed({TX(669), TX(678), TX(62)}), Value(4.0), Value(true)}), Value(function(w931, "", 1, {}, 0))}; call(P14_12843, undefined, t13741, uint32_t(4)); });
(void)({ const Value t13742[] = {TX(728), Value(0.0), made(SHAPE(102), {AL_12846, listed({TX(669), TX(678)}), Value(4.0)}), Value(function(w936, "", 1, {}, 0))}; call(P14_12843, undefined, t13742, uint32_t(4)); });
(void)({ const Value t13743[] = {TX(729), Value(0.0), made(SHAPE(125), {AL_12846, listed({TX(678), TX(62)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t13744[] = {Value(function(w942, "", 1, {}, 2)), listed({listed({TX(730), Value(3.0), Value(3.5)}), listed({TX(674), Value(6.0), Value(9.0), made(SHAPE(104), {TX(623)})}), listed({TX(731), Value(2.0), Value(3.0), made(SHAPE(115), {TX(732)})})}), made(SHAPE(126), {TX(628), Value(0.0)})}; call(G.steps_1101, undefined, t13744, uint32_t(3)); })}; call(P14_12843, undefined, t13743, uint32_t(4)); });
(void)({ const Value t13745[] = {TX(733), Value(2.0), made(SHAPE(102), {AL_12846, listed({TX(669), TX(662)}), Value(6.0)}), Value(function(w943, "", 1, {}, 0))}; call(P14_12843, undefined, t13745, uint32_t(4)); });
(void)({ const Value t13746[] = {TX(734), Value(2.0), made(SHAPE(102), {AL_12846, listed({TX(669), TX(678)}), Value(3.0)}), ({ const Value t13747[] = {Value(function(w944, "", 1, {}, 2)), listed({listed({TX(735), Value(0.1), Value(0.2)}), listed({TX(736), Value(6.0), Value(9.0), made(SHAPE(127), {TX(737), Value((-14.0))})}), listed({TX(60), Value(3.0), Value(4.0)}), listed({TX(731), Value(2.0), Value(3.0), made(SHAPE(115), {TX(732)})})})}; call(G.steps_1101, undefined, t13747, uint32_t(2)); })}; call(P14_12843, undefined, t13746, uint32_t(4)); });
(void)({ const Value t13748[] = {TX(738), Value(2.0), made(SHAPE(122), {AL_12846, listed({TX(678), TX(669)}), Value(1.0)}), ({ const Value t13749[] = {TX(479), made(SHAPE(128), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_1102, undefined, t13749, uint32_t(2)); })}; call(P14_12843, undefined, t13748, uint32_t(4)); });
(void)({ const Value t13750[] = {TX(739), Value(1.0), made(SHAPE(129), {E2_12844, listed({TX(662), TX(669), TX(62)}), Value(1.0), Value(true), Value(true)}), Value(function(w945, "", 1, {}, 0))}; call(P14_12843, undefined, t13750, uint32_t(4)); });
(void)({ const Value t13751[] = {TX(740), Value(1.0), made(SHAPE(130), {E2_12844, listed({TX(669), TX(62)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t13752[] = {TX(741), made(SHAPE(131), {Value(0.25), listed({TX(742)}), Value(4.0)})}; call(G.beastBy_1102, undefined, t13752, uint32_t(2)); })}; call(P14_12843, undefined, t13751, uint32_t(4)); });
(void)({ const Value t13753[] = {TX(743), Value(1.0), made(SHAPE(132), {TX(744), E2_12844, listed({TX(62), TX(669)}), Value(6.0), Value(3.0)}), ({ const Value t13754[] = {made(SHAPE(133), {TX(39), made(SHAPE(134), {Value(2.0), TX(745), TX(746), ({ 0.0; undefined; })}), TX(743), TX(747), Value(false), TX(743), TX(748)})}; call(G.busker_1105, undefined, t13754, uint32_t(1)); })}; call(P14_12843, undefined, t13753, uint32_t(4)); });
(void)({ const Value t13755[] = {TX(749), Value(1.0), made(SHAPE(132), {TX(744), NV3_12847, listed({TX(62), TX(669)}), Value(6.5), Value(5.0)}), ({ const Value t13756[] = {made(SHAPE(135), {made(SHAPE(136), {Value(9.0), TX(750), Value(1.0), TX(415), TX(751), TX(752)}), TX(753), TX(754), TX(755), TX(756), Value(1.0)})}; call(G.busker_1105, undefined, t13756, uint32_t(1)); })}; call(P14_12843, undefined, t13755, uint32_t(4)); });
(void)({ const Value t13757[] = {TX(757), Value(2.0), made(SHAPE(132), {TX(744), NV3_12847, listed({TX(62), TX(669)}), Value(7.0), Value(5.0)}), Value(function(w946, "", 1, {}, 0))}; call(P14_12843, undefined, t13757, uint32_t(4)); });
(void)({ const Value t13758[] = {TX(758), Value(1.0), made(SHAPE(137), {TX(744), NV3_12847, listed({TX(62), TX(669)}), Value(4.5)}), ({ const Value t13759[] = {made(SHAPE(138), {TX(759), made(SHAPE(104), {({ 0.0; undefined; })}), TX(760), TX(761), Value(false), TX(758), Value(30.0), Value(60.0)})}; call(G.busker_1105, undefined, t13759, uint32_t(1)); })}; call(P14_12843, undefined, t13758, uint32_t(4)); });
(void)({ const Value t13760[] = {TX(759), Value(0.0), made(SHAPE(102), {NV3_12847, listed({TX(62), TX(678)}), Value(2.4)}), ({ const Value t13761[] = {TX(759), listed({listed({TX(762), Value(4.0), Value(7.0)}), listed({TX(763), Value(8.0), Value(16.0), made(SHAPE(104), {TX(764)})}), listed({TX(765), Value(1.0), Value(1.5)}), listed({TX(682), Value(3.0), Value(5.0)}), listed({TX(766), Value(0.5), Value(0.8), made(SHAPE(139), {TX(767), Value((-30.0)), Value(0.3)})})})}; call(G.steps_1101, undefined, t13761, uint32_t(2)); })}; call(P14_12843, undefined, t13760, uint32_t(4)); });
(void)({ const Value t13762[] = {TX(768), Value(1.0), made(SHAPE(102), {NV3_12847, listed({TX(669), TX(662), TX(678)}), Value(5.0)}), Value(function(w957, "", 1, {}, 0))}; call(P14_12843, undefined, t13762, uint32_t(4)); });
(void)({ const Value t13763[] = {TX(769), Value(2.0), made(SHAPE(102), {NV3_12847, TX(669), Value(6.0)}), Value(function(w958, "", 1, {}, 0))}; call(P14_12843, undefined, t13763, uint32_t(4)); });
(void)({ const Value t13764[] = {TX(770), Value(1.0), made(SHAPE(122), {NV3_12847, listed({TX(669), TX(662), TX(678)}), Value(1.0)}), ({ const Value t13765[] = {TX(771), made(SHAPE(140), {Value(function(w959, "n", 1, {}, 2)), listed({TX(772)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(773), TX(774)})})}; call(G.beastBy_1102, undefined, t13765, uint32_t(2)); })}; call(P14_12843, undefined, t13764, uint32_t(4)); });
(void)({ const Value t13766[] = {TX(775), Value(1.0), made(SHAPE(122), {NV3_12847, listed({TX(662), TX(669)}), Value(1.0)}), ({ const Value t13767[] = {TX(776), made(SHAPE(141), {Value(1.6), Value(2.0), listed({TX(776)}), Value((-20.0))})}; call(G.beastBy_1102, undefined, t13767, uint32_t(2)); })}; call(P14_12843, undefined, t13766, uint32_t(4)); });
(void)({ const Value t13768[] = {TX(777), Value(1.0), made(SHAPE(122), {NV3_12847, listed({TX(678), TX(669), TX(662)}), Value(1.0)}), ({ const Value t13769[] = {TX(777), made(SHAPE(142), {Value(3.4), Value(2.0)})}; call(G.beastBy_1102, undefined, t13769, uint32_t(2)); })}; call(P14_12843, undefined, t13768, uint32_t(4)); });
(void)({ const Value t13770[] = {TX(778), Value(2.0), made(SHAPE(101), {NV3_12847, listed({TX(669), TX(678)}), Value(4.0), Value(16.0)}), Value(function(w960, "", 1, {}, 0))}; call(P14_12843, undefined, t13770, uint32_t(4)); });
(void)({ const Value t13771[] = {TX(779), Value(0.0), made(SHAPE(143), {NV3_12847, listed({TX(678), TX(62)}), Value(function(w961, "when", 1, {}, 2))}), ({ const Value t13772[] = {TX(684), listed({listed({TX(780), Value(3.0), Value(5.0)}), listed({TX(692), Value(2.0), Value(3.0), made(SHAPE(104), {TX(781)})}), listed({TX(709), Value(1.5), Value(2.0), made(SHAPE(115), {TX(709)})}), listed({TX(686), Value(2.0), Value(3.0)})})}; call(G.steps_1101, undefined, t13772, uint32_t(2)); })}; call(P14_12843, undefined, t13771, uint32_t(4)); });
(void)({ const Value t13773[] = {TX(782), Value(0.0), made(SHAPE(109), {NV3_12847, TX(62), TX(40)}), ({ const Value t13774[] = {listed({TX(689), TX(759), TX(672)}), listed({listed({TX(675), Value(8.0), Value(14.0), made(SHAPE(107), {TX(690), TX(783)})}), listed({TX(674), Value(5.0), Value(9.0), made(SHAPE(144), {TX(694), TX(784)})})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1101, undefined, t13774, uint32_t(3)); })}; call(P14_12843, undefined, t13773, uint32_t(4)); });
(void)({ const Value t13775[] = {TX(785), Value(0.0), made(SHAPE(102), {({ Arr* t13776 = array(2); spread(t13776, NV3_12847); t13776->push(TX(33)); Value{t13776}; }), TX(678), Value(4.0)}), Value(function(w962, "", 1, {}, 0))}; call(P14_12843, undefined, t13775, uint32_t(4)); });
(void)({ const Value t13777[] = {TX(786), Value(2.0), made(SHAPE(102), {NV3_12847, listed({TX(62), TX(669)}), Value(3.4)}), Value(function(w966, "", 1, {}, 0))}; call(P14_12843, undefined, t13777, uint32_t(4)); });
(void)({ const Value t13778[] = {TX(787), Value(1.0), made(SHAPE(102), {NV3_12847, listed({TX(669), TX(662)}), Value(3.0)}), ({ const Value t13779[] = {Value(function(w970, "", 1, {}, 2)), listed({listed({TX(788), Value(2.0), Value(3.0)}), listed({TX(789), Value(6.0), Value(10.0), made(SHAPE(104), {TX(748)})}), listed({TX(790), Value(1.5), Value(2.0)}), listed({TX(791), Value(2.0), Value(3.0), made(SHAPE(139), {TX(737), Value((-14.0)), Value(0.4)})}), listed({TX(792), Value(2.0), Value(3.0)})})}; call(G.steps_1101, undefined, t13779, uint32_t(2)); })}; call(P14_12843, undefined, t13778, uint32_t(4)); });
(void)({ const Value t13780[] = {TX(793), Value(2.0), made(SHAPE(102), {NV3_12847, TX(62), Value(5.0)}), Value(function(w971, "", 1, {}, 0))}; call(P14_12843, undefined, t13780, uint32_t(4)); });
(void)({ const Value t13781[] = {TX(794), Value(1.0), made(SHAPE(145), {({ Arr* t13782 = array(4); spread(t13782, FL_12848); t13782->push(TX(34)); t13782->push(TX(70)); t13782->push(TX(53)); Value{t13782}; }), listed({TX(678), TX(62), TX(669)}), Value(24.0), Value(3.0)}), Value(function(w976, "", 1, {}, 0))}; call(P14_12843, undefined, t13781, uint32_t(4)); });
(void)({ const Value t13783[] = {TX(795), Value(0.0), made(SHAPE(146), {FL_12848, listed({TX(62), TX(678)}), Value(18.0)}), ({ const Value t13784[] = {Value(function(w977, "", 1, {}, 2)), listed({listed({TX(674), Value(7.0), Value(12.0), made(SHAPE(107), {TX(623), TX(796)})}), listed({TX(797), Value(3.0), Value(5.0)}), listed({TX(59), Value(5.0), Value(9.0), made(SHAPE(104), {TX(59)})})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1101, undefined, t13784, uint32_t(3)); })}; call(P14_12843, undefined, t13783, uint32_t(4)); });
(void)({ const Value t13785[] = {TX(798), Value(1.0), made(SHAPE(101), {FL_12848, listed({TX(669), TX(662)}), Value(7.0), Value(12.0)}), Value(function(w978, "", 1, {}, 0))}; call(P14_12843, undefined, t13785, uint32_t(4)); });
(void)({ const Value t13786[] = {TX(799), Value(1.0), made(SHAPE(122), {FL_12848, listed({TX(669), TX(662), TX(678)}), Value(1.0)}), ({ const Value t13787[] = {TX(799), made(SHAPE(147), {Value(function(w979, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_1102, undefined, t13787, uint32_t(2)); })}; call(P14_12843, undefined, t13786, uint32_t(4)); });
(void)({ const Value t13788[] = {TX(800), Value(1.0), made(SHAPE(101), {({ Arr* t13789 = array(2); spread(t13789, FL_12848); t13789->push(TX(35)); Value{t13789}; }), listed({TX(62), TX(678)}), Value(4.0), Value(8.0)}), Value(function(w980, "", 1, {}, 0))}; call(P14_12843, undefined, t13788, uint32_t(4)); });
(void)({ const Value t13790[] = {TX(801), Value(1.0), made(SHAPE(148), {FL_12848, TX(678), Value(1.0), TX(40)}), ({ const Value t13791[] = {TX(802), made(SHAPE(149), {Value(1.0)})}; call(G.roofBird_1103, undefined, t13791, uint32_t(2)); })}; call(P14_12843, undefined, t13790, uint32_t(4)); });
(void)({ const Value t13792[] = {TX(803), Value(0.0), made(SHAPE(150), {({ Arr* t13793 = array(2); spread(t13793, FL_12848); t13793->push(TX(35)); Value{t13793}; }), TX(678), Value(1.0), TX(40), Value(true)}), Value(function(w981, "", 1, {}, 0))}; call(P14_12843, undefined, t13792, uint32_t(4)); });
(void)({ const Value t13794[] = {TX(600), Value(1.0), made(SHAPE(151), {({ Arr* t13795 = array(2); spread(t13795, FL_12848); t13795->push(TX(70)); Value{t13795}; }), listed({TX(62), TX(669), TX(678)}), Value(1.0), Value(16.0)}), ({ const Value t13796[] = {TX(600), made(SHAPE(142), {Value(0.5), Value(5.0)})}; call(G.beastBy_1102, undefined, t13796, uint32_t(2)); })}; call(P14_12843, undefined, t13794, uint32_t(4)); });
(void)({ const Value t13797[] = {TX(804), Value(0.0), made(SHAPE(113), {FL_12848, listed({TX(669), TX(678), TX(662)}), Value(1.0), Value(true)}), ({ const Value t13798[] = {TX(563), made(SHAPE(147), {Value(function(w982, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_1102, undefined, t13798, uint32_t(2)); })}; call(P14_12843, undefined, t13797, uint32_t(4)); });
(void)({ const Value t13799[] = {TX(805), Value(1.0), made(SHAPE(132), {TX(744), FL_12848, listed({TX(62), TX(669)}), Value(6.0), Value(14.0)}), ({ const Value t13800[] = {made(SHAPE(152), {TX(672), made(SHAPE(153), {Value(2.0), TX(806), TX(807), Value(1.0), ({ 0.0; undefined; })}), TX(808), TX(809), TX(805), TX(810)})}; call(G.busker_1105, undefined, t13800, uint32_t(1)); })}; call(P14_12843, undefined, t13799, uint32_t(4)); });
(void)({ const Value t13801[] = {TX(811), Value(1.0), made(SHAPE(132), {TX(744), FL_12848, listed({TX(62), TX(669)}), Value(5.5), Value(16.0)}), ({ const Value t13802[] = {made(SHAPE(152), {TX(718), made(SHAPE(154), {TX(812), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(753), TX(754), TX(811), TX(748)})}; call(G.busker_1105, undefined, t13802, uint32_t(1)); })}; call(P14_12843, undefined, t13801, uint32_t(4)); });
(void)({ const Value t13803[] = {TX(813), Value(0.0), made(SHAPE(101), {FL_12848, listed({TX(678), TX(62)}), Value(3.0), Value(17.0)}), ({ const Value t13804[] = {Value(function(w983, "", 1, {}, 2)), listed({listed({TX(674), Value(6.0), Value(9.0), made(SHAPE(104), {TX(814)})}), listed({TX(815), Value(3.0), Value(5.0)}), listed({TX(816), Value(1.5), Value(2.0)})}), made(SHAPE(126), {TX(817), Value(0.0)})}; call(G.steps_1101, undefined, t13804, uint32_t(3)); })}; call(P14_12843, undefined, t13803, uint32_t(4)); });
(void)({ const Value t13805[] = {TX(818), Value(0.0), made(SHAPE(155), {({ Arr* t13806 = array(3); spread(t13806, FL_12848); t13806->push(TX(34)); t13806->push(TX(35)); Value{t13806}; }), listed({TX(678), TX(62)}), Value(3.0), Value(1.0)}), Value(function(w984, "", 1, {}, 0))}; call(P14_12843, undefined, t13805, uint32_t(4)); });
(void)({ const Value t13807[] = {TX(819), Value(0.0), made(SHAPE(101), {FL_12848, listed({TX(62), TX(669)}), Value(4.0), Value(14.0)}), Value(function(w986, "", 1, {}, 0))}; call(P14_12843, undefined, t13807, uint32_t(4)); });
(void)({ const Value t13808[] = {TX(820), Value(1.0), made(SHAPE(101), {FL_12848, TX(669), Value(5.0), Value(14.0)}), Value(function(w994, "", 1, {}, 0))}; call(P14_12843, undefined, t13808, uint32_t(4)); });
(void)({ const Value t13809[] = {TX(821), Value(0.0), made(SHAPE(101), {FL_12848, listed({TX(678), TX(669)}), Value(3.0), Value(22.0)}), Value(function(w995, "", 1, {}, 0))}; call(P14_12843, undefined, t13809, uint32_t(4)); });
(void)({ const Value t13810[] = {TX(822), Value(2.0), made(SHAPE(102), {FL_12848, listed({TX(62), TX(678)}), Value(3.0)}), Value(function(w996, "", 1, {}, 0))}; call(P14_12843, undefined, t13810, uint32_t(4)); });
(void)({ const Value t13811[] = {TX(823), Value(1.0), made(SHAPE(101), {({ Arr* t13812 = array(3); spread(t13812, FL_12848); t13812->push(TX(34)); t13812->push(TX(53)); Value{t13812}; }), listed({TX(678), TX(669)}), Value(5.0), Value(14.0)}), Value(function(w997, "", 1, {}, 0))}; call(P14_12843, undefined, t13811, uint32_t(4)); });
(void)({ const Value t13813[] = {TX(824), Value(0.0), made(SHAPE(102), {FL_12848, TX(678), Value(3.0)}), ({ const Value t13814[] = {Value(function(w1000, "", 1, {}, 2)), listed({listed({TX(470), Value(1.6), Value(2.0)}), listed({TX(58), Value(4.0), Value(6.0)}), listed({TX(791), Value(1.0), Value(1.5), made(SHAPE(156), {Value(0.3)})}), listed({TX(674), Value(5.0), Value(8.0), made(SHAPE(104), {TX(694)})})}), made(SHAPE(126), {TX(825), Value(0.0)})}; call(G.steps_1101, undefined, t13814, uint32_t(3)); })}; call(P14_12843, undefined, t13813, uint32_t(4)); });
(void)({ const Value t13815[] = {TX(826), Value(0.0), made(SHAPE(157), {FL_12848, TX(62), TX(827), Value(3.0)}), Value(function(w1001, "", 1, {}, 0))}; call(P14_12843, undefined, t13815, uint32_t(4)); });
(void)({ const Value t13816[] = {TX(828), Value(0.0), made(SHAPE(124), {AS2_12849, TX(62), Value(5.0), Value(true)}), ({ const Value t13817[] = {made(SHAPE(158), {made(SHAPE(159), {TX(829), Value(1.0), TX(830), listed({TX(831), TX(430), TX(408)})}), TX(832), TX(833)})}; call(G.stall_1104, undefined, t13817, uint32_t(1)); })}; call(P14_12843, undefined, t13816, uint32_t(4)); });
(void)({ const Value t13818[] = {TX(834), Value(0.0), made(SHAPE(102), {AS2_12849, listed({TX(62), TX(678)}), Value(5.0)}), ({ const Value t13819[] = {made(SHAPE(160), {made(SHAPE(161), {TX(835), TX(836), listed({TX(837), TX(838), TX(408), TX(839)})}), TX(671), TX(840)})}; call(G.stall_1104, undefined, t13819, uint32_t(1)); })}; call(P14_12843, undefined, t13818, uint32_t(4)); });
(void)({ const Value t13820[] = {TX(841), Value(0.0), made(SHAPE(101), {AS2_12849, TX(62), Value(5.0), Value(18.0)}), ({ const Value t13821[] = {made(SHAPE(162), {made(SHAPE(161), {TX(842), TX(843), listed({TX(844), TX(845)})}), TX(718), Value(function(w1002, "guest", 1, {}, 2)), TX(623)}), TX(674)}; call(G.stall_1104, undefined, t13821, uint32_t(2)); })}; call(P14_12843, undefined, t13820, uint32_t(4)); });
(void)({ const Value t13822[] = {TX(846), Value(1.0), made(SHAPE(155), {AS2_12849, listed({TX(678), TX(62), TX(662)}), Value(5.0), Value(1.0)}), Value(function(w1003, "", 1, {}, 0))}; call(P14_12843, undefined, t13822, uint32_t(4)); });
(void)({ const Value t13823[] = {TX(847), Value(1.0), made(SHAPE(102), {AS2_12849, TX(678), Value(4.0)}), Value(function(w1009, "", 1, {}, 0))}; call(P14_12843, undefined, t13823, uint32_t(4)); });
(void)({ const Value t13824[] = {TX(848), Value(1.0), made(SHAPE(102), {AS2_12849, listed({TX(62), TX(669)}), Value(5.0)}), Value(function(w1014, "", 1, {}, 0))}; call(P14_12843, undefined, t13824, uint32_t(4)); });
(void)({ const Value t13825[] = {TX(849), Value(0.0), made(SHAPE(102), {AS2_12849, listed({TX(669), TX(662)}), Value(5.0)}), Value(function(w1019, "", 1, {}, 0))}; call(P14_12843, undefined, t13825, uint32_t(4)); });
(void)({ const Value t13826[] = {TX(850), Value(1.0), made(SHAPE(102), {AS2_12849, listed({TX(62), TX(678)}), Value(5.0)}), Value(function(w1024, "", 1, {}, 0))}; call(P14_12843, undefined, t13826, uint32_t(4)); });
(void)({ const Value t13827[] = {TX(851), Value(0.0), made(SHAPE(113), {AS2_12849, listed({TX(678), TX(62), TX(669)}), Value(1.0), Value(true)}), Value(function(w1026, "", 1, {}, 0))}; call(P14_12843, undefined, t13827, uint32_t(4)); });
(void)({ const Value t13828[] = {TX(852), Value(0.0), made(SHAPE(102), {AS2_12849, listed({TX(62)}), Value(3.0)}), Value(function(w1032, "", 1, {}, 0))}; call(P14_12843, undefined, t13828, uint32_t(4)); });
(void)({ const Value t13829[] = {TX(853), Value(1.0), made(SHAPE(102), {AS2_12849, listed({TX(669), TX(662)}), Value(5.0)}), Value(function(w1033, "", 1, {}, 0))}; call(P14_12843, undefined, t13829, uint32_t(4)); });
(void)({ const Value t13830[] = {TX(854), Value(1.0), made(SHAPE(137), {TX(744), AS2_12849, listed({TX(62), TX(669)}), Value(5.0)}), ({ const Value t13831[] = {made(SHAPE(152), {TX(39), made(SHAPE(163), {Value(4.0), TX(750), ({ 0.0; undefined; })}), TX(855), TX(761), TX(854), TX(810)})}; call(G.busker_1105, undefined, t13831, uint32_t(1)); })}; call(P14_12843, undefined, t13830, uint32_t(4)); });
(void)({ const Value t13832[] = {TX(856), Value(2.0), made(SHAPE(137), {TX(744), AS2_12849, listed({TX(62), TX(669)}), Value(6.0)}), ({ const Value t13833[] = {made(SHAPE(152), {TX(672), made(SHAPE(164), {TX(415), TX(857), ({ 0.0; undefined; })}), TX(858), TX(809), TX(856), TX(810)})}; call(G.busker_1105, undefined, t13833, uint32_t(1)); })}; call(P14_12843, undefined, t13832, uint32_t(4)); });
(void)({ const Value t13834[] = {TX(859), Value(0.0), made(SHAPE(124), {AS2_12849, TX(678), Value(3.0), Value(true)}), ({ const Value t13835[] = {Value(function(w1034, "", 1, {}, 2)), listed({listed({TX(59), Value(6.0), Value(10.0), made(SHAPE(104), {TX(59)})}), listed({TX(674), Value(6.0), Value(9.0), made(SHAPE(104), {TX(623)})}), listed({TX(730), Value(3.0), Value(3.5)})})}; call(G.steps_1101, undefined, t13835, uint32_t(2)); })}; call(P14_12843, undefined, t13834, uint32_t(4)); });
(void)({ const Value t13836[] = {TX(860), Value(2.0), made(SHAPE(102), {AS2_12849, listed({TX(678), TX(669), TX(662)}), Value(7.0)}), Value(function(w1035, "", 1, {}, 0))}; call(P14_12843, undefined, t13836, uint32_t(4)); });
(void)({ const Value t13837[] = {TX(861), Value(2.0), made(SHAPE(122), {AS2_12849, TX(699), Value(1.0)}), Value(function(w1041, "", 1, {}, 0))}; call(P14_12843, undefined, t13837, uint32_t(4)); });
(void)({ const Value t13838[] = {TX(862), Value(0.0), made(SHAPE(102), {AS2_12849, listed({TX(62), TX(678)}), Value(3.0)}), Value(function(w1043, "", 1, {}, 0))}; call(P14_12843, undefined, t13838, uint32_t(4)); });
(void)({ const Value t13839[] = {TX(863), Value(1.0), made(SHAPE(137), {TX(744), AF_12850, listed({TX(62), TX(669)}), Value(6.0)}), ({ const Value t13840[] = {made(SHAPE(152), {TX(672), made(SHAPE(165), {TX(713), TX(864)}), TX(809), TX(809), TX(863), TX(810)})}; call(G.busker_1105, undefined, t13840, uint32_t(1)); })}; call(P14_12843, undefined, t13839, uint32_t(4)); });
(void)({ const Value t13841[] = {TX(865), Value(1.0), made(SHAPE(137), {TX(744), AF_12850, listed({TX(62), TX(669)}), Value(5.0)}), ({ const Value t13842[] = {made(SHAPE(166), {TX(39), made(SHAPE(104), {({ 0.0; undefined; })}), TX(51), TX(866), TX(865), Value((-15.0))})}; call(G.busker_1105, undefined, t13842, uint32_t(1)); })}; call(P14_12843, undefined, t13841, uint32_t(4)); });
(void)({ const Value t13843[] = {TX(867), Value(2.0), made(SHAPE(137), {TX(744), AF_12850, listed({TX(62), TX(669)}), Value(7.0)}), Value(function(w1044, "", 1, {}, 0))}; call(P14_12843, undefined, t13843, uint32_t(4)); });
(void)({ const Value t13844[] = {TX(868), Value(0.0), made(SHAPE(113), {AF_12850, listed({TX(678), TX(662), TX(62)}), Value(1.0), Value(true)}), Value(function(w1050, "", 1, {}, 0))}; call(P14_12843, undefined, t13844, uint32_t(4)); });
(void)({ const Value t13845[] = {TX(869), Value(0.0), made(SHAPE(102), {AF_12850, listed({TX(62), TX(678)}), Value(5.0)}), Value(function(w1051, "", 1, {}, 0))}; call(P14_12843, undefined, t13845, uint32_t(4)); });
(void)({ const Value t13846[] = {TX(870), Value(0.0), made(SHAPE(113), {AF_12850, listed({TX(678), TX(669), TX(662)}), Value(1.0), Value(true)}), ({ const Value t13847[] = {TX(871), made(SHAPE(167), {Value(function(w1053, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(871)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_1102, undefined, t13847, uint32_t(2)); })}; call(P14_12843, undefined, t13846, uint32_t(4)); });
(void)({ const Value t13848[] = {TX(872), Value(1.0), made(SHAPE(122), {AF_12850, listed({TX(669), TX(662), TX(678)}), Value(1.0)}), ({ const Value t13849[] = {TX(873), made(SHAPE(168), {Value(function(w1054, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(874)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_1102, undefined, t13849, uint32_t(2)); })}; call(P14_12843, undefined, t13848, uint32_t(4)); });
(void)({ const Value t13850[] = {TX(875), Value(1.0), made(SHAPE(122), {AF_12850, listed({TX(662), TX(669), TX(678)}), Value(1.0)}), Value(function(w1055, "", 1, {}, 0))}; call(P14_12843, undefined, t13850, uint32_t(4)); });
(void)({ const Value t13851[] = {TX(876), Value(1.0), made(SHAPE(148), {AF_12850, TX(678), Value(1.0), TX(40)}), ({ const Value t13852[] = {TX(877), made(SHAPE(115), {listed({TX(878)})})}; call(G.roofBird_1103, undefined, t13852, uint32_t(2)); })}; call(P14_12843, undefined, t13851, uint32_t(4)); });
(void)({ const Value t13853[] = {TX(879), Value(1.0), made(SHAPE(150), {AF_12850, TX(678), Value(1.0), TX(40), Value(true)}), ({ const Value t13854[] = {TX(880), made(SHAPE(149), {Value(1.0)})}; call(G.roofBird_1103, undefined, t13854, uint32_t(2)); })}; call(P14_12843, undefined, t13853, uint32_t(4)); });
(void)({ const Value t13855[] = {TX(881), Value(1.0), made(SHAPE(148), {({ Arr* t13856 = array(2); spread(t13856, AF_12850); t13856->push(TX(34)); Value{t13856}; }), TX(678), Value(1.0), TX(40)}), ({ const Value t13857[] = {TX(882), made(SHAPE(149), {Value(1.0)})}; call(G.roofBird_1103, undefined, t13857, uint32_t(2)); })}; call(P14_12843, undefined, t13855, uint32_t(4)); });
(void)({ const Value t13858[] = {TX(883), Value(1.0), made(SHAPE(122), {AF_12850, listed({TX(669), TX(662)}), Value(1.0)}), ({ const Value t13859[] = {TX(884), made(SHAPE(169), {Value(function(w1057, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_1102, undefined, t13859, uint32_t(2)); })}; call(P14_12843, undefined, t13858, uint32_t(4)); });
(void)({ const Value t13860[] = {TX(237), Value(0.0), made(SHAPE(102), {AF_12850, listed({TX(678), TX(62)}), Value(5.0)}), Value(function(w1058, "", 1, {}, 0))}; call(P14_12843, undefined, t13860, uint32_t(4)); });
(void)({ const Value t13861[] = {TX(885), Value(0.0), made(SHAPE(124), {AF_12850, TX(678), Value(3.0), Value(true)}), ({ const Value t13862[] = {listed({TX(672), TX(679), TX(886)}), listed({listed({TX(180), Value(4.0), Value(7.0)}), listed({TX(692), Value(2.0), Value(3.0)}), listed({TX(180), Value(4.0), Value(6.0)}), listed({TX(682), Value(2.0), Value(3.0)})}), made(SHAPE(104), {TX(887)})}; call(G.steps_1101, undefined, t13862, uint32_t(3)); })}; call(P14_12843, undefined, t13861, uint32_t(4)); });
(void)({ const Value t13863[] = {TX(888), Value(1.0), made(SHAPE(112), {AF_12850, TX(699), Value(1.0), TX(700)}), Value(function(w1064, "", 1, {}, 0))}; call(P14_12843, undefined, t13863, uint32_t(4)); });
(void)({ const Value t13864[] = {TX(889), Value(1.0), made(SHAPE(102), {({ Arr* t13865 = array(2); spread(t13865, AF_12850); t13865->push(TX(70)); Value{t13865}; }), TX(62), Value(3.0)}), Value(function(w1068, "", 1, {}, 0))}; call(P14_12843, undefined, t13864, uint32_t(4)); });
Value moonhop_12853 = Value(function(w1069, "moonhop", 3, {}, 0));
Value CREW_12854 = made(SHAPE(170), {TX(890), TX(891), Value(1.0), TX(892), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_12855 = listed({TX(893), TX(894), TX(895), TX(896), TX(897)});
(void)({ const Value t13866[] = {TX(898), Value(0.0), made(SHAPE(171), {JP_12851, TX(678), TX(40), Value(3.4), Value(true)}), Value(function(w1070, "", 1, {CREW_12854}, 0))}; call(P14_12843, undefined, t13866, uint32_t(4)); });
(void)({ const Value t13867[] = {TX(899), Value(0.0), made(SHAPE(171), {JP_12851, listed({TX(678), TX(62)}), TX(40), Value(3.4), Value(true)}), Value(function(w1071, "", 1, {CREW_12854}, 0))}; call(P14_12843, undefined, t13867, uint32_t(4)); });
(void)({ const Value t13868[] = {TX(900), Value(0.0), made(SHAPE(172), {JP_12851, TX(62), Value(true), Value(1.0)}), Value(function(w1072, "", 1, {}, 0))}; call(P14_12843, undefined, t13868, uint32_t(4)); });
(void)({ const Value t13869[] = {TX(901), Value(1.0), made(SHAPE(102), {JP_12851, listed({TX(62), TX(678)}), Value(3.0)}), Value(function(w1073, "", 1, {}, 0))}; call(P14_12843, undefined, t13869, uint32_t(4)); });
(void)({ const Value t13870[] = {TX(902), Value(1.0), made(SHAPE(173), {Value(false), JP_12851, listed({TX(678), TX(669), TX(662)}), Value(4.6)}), Value(function(w1074, "", 1, {}, 0))}; call(P14_12843, undefined, t13870, uint32_t(4)); });
(void)({ const Value t13871[] = {TX(903), Value(1.0), made(SHAPE(101), {JP_12851, TX(62), Value(3.0), Value(8.0)}), Value(function(w1080, "", 1, {KIMONO_12855}, 0))}; call(P14_12843, undefined, t13871, uint32_t(4)); });
(void)({ const Value t13872[] = {TX(904), Value(0.0), made(SHAPE(174), {JP_12851, TX(62), Value(3.4), Value(false)}), Value(function(w1082, "", 1, {}, 0))}; call(P14_12843, undefined, t13872, uint32_t(4)); });
(void)({ const Value t13873[] = {TX(905), Value(1.0), made(SHAPE(124), {JP_12851, listed({TX(62), TX(662)}), Value(2.4), Value(true)}), Value(function(w1087, "", 1, {}, 0))}; call(P14_12843, undefined, t13873, uint32_t(4)); });
(void)({ const Value t13874[] = {TX(906), Value(0.0), made(SHAPE(124), {JP_12851, listed({TX(62), TX(678)}), Value(3.0), Value(true)}), ({ const Value t13875[] = {listed({TX(679), TX(671), TX(907)}), listed({listed({TX(627), Value(9.0), Value(15.0), made(SHAPE(103), {TX(626), TX(627), Value((-25.0))})}), listed({TX(180), Value(2.0), Value(3.0)}), listed({TX(627), Value(6.0), Value(10.0), made(SHAPE(103), {TX(626), TX(627), Value((-26.0))})}), listed({TX(908), Value(1.7), Value(1.7)})}), made(SHAPE(175), {TX(687), TX(687)})}; call(G.steps_1101, undefined, t13875, uint32_t(3)); })}; call(P14_12843, undefined, t13874, uint32_t(4)); });
(void)({ const Value t13876[] = {TX(909), Value(0.0), made(SHAPE(122), {JP_12851, listed({TX(62), TX(669), TX(662)}), Value(1.0)}), ({ const Value t13877[] = {TX(910), made(SHAPE(142), {Value(0.6), Value(7.0)})}; call(G.beastBy_1102, undefined, t13877, uint32_t(2)); })}; call(P14_12843, undefined, t13876, uint32_t(4)); });
(void)({ const Value t13878[] = {TX(911), Value(0.0), made(SHAPE(176), {JP_12851, listed({TX(62), TX(662)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t13879[] = {listed({TX(689), TX(912), TX(679), TX(718)}), listed({listed({TX(675), Value(14.0), Value(24.0), made(SHAPE(103), {TX(832), TX(913), Value((-24.0))})}), listed({TX(60), Value(2.0), Value(3.0)}), listed({TX(674), Value(3.0), Value(5.0), made(SHAPE(104), {TX(623)})})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1101, undefined, t13879, uint32_t(3)); })}; call(P14_12843, undefined, t13878, uint32_t(4)); });
(void)({ const Value t13880[] = {TX(914), Value(0.0), made(SHAPE(177), {JP_12851, listed({TX(669), TX(662), TX(678)}), TX(41), Value(3.4), Value(false)}), Value(function(w1088, "", 1, {}, 0))}; call(P14_12843, undefined, t13880, uint32_t(4)); });
(void)({ const Value t13881[] = {TX(915), Value(0.0), made(SHAPE(178), {MO_12852, listed({TX(678), TX(669), TX(62)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1089, "", 1, {moonhop_12853}, 0))}; call(P14_12843, undefined, t13881, uint32_t(4)); });
(void)({ const Value t13882[] = {TX(916), Value(1.0), made(SHAPE(179), {MO_12852, TX(669), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1090, "", 1, {}, 0))}; call(P14_12843, undefined, t13882, uint32_t(4)); });
(void)({ const Value t13883[] = {TX(917), Value(1.0), made(SHAPE(179), {MO_12852, TX(669), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1091, "", 1, {}, 0))}; call(P14_12843, undefined, t13883, uint32_t(4)); });
(void)({ const Value t13884[] = {TX(918), Value(0.0), made(SHAPE(179), {MO_12852, listed({TX(669), TX(678), TX(662)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t13885[] = {TX(672), listed({listed({TX(789), Value(4.0), Value(7.0)}), listed({TX(919), Value(4.0), Value(6.0), made(SHAPE(104), {TX(51)})}), listed({TX(920), Value(4.0), Value(6.0), made(SHAPE(104), {TX(693)})}), listed({TX(470), Value(2.0), Value(3.0)})}), made(SHAPE(180), {made(SHAPE(181), {Value(0.8)})})}; call(G.steps_1101, undefined, t13885, uint32_t(3)); })}; call(P14_12843, undefined, t13884, uint32_t(4)); });
(void)({ const Value t13886[] = {TX(921), Value(0.0), made(SHAPE(179), {MO_12852, listed({TX(62), TX(678)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1092, "", 1, {}, 0))}; call(P14_12843, undefined, t13886, uint32_t(4)); });
return undefined;
}
// function 31713
static Sleeper g945(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12961 = c[0]; 
Value s2_12962 = ({ const Value t14519 = S37_12961; ({ const Value t14520[] = {Value((-1.0)), Value(1.0)}; invoke(t14519, NM(919), SITE(9224), t14520, uint32_t(2)); }); }); Value f3_12963 = ({ const Value t14521 = S37_12961; ({ const Value t14522[] = {TX(459), null, made(SHAPE(194), {(less(s2_12962, Value(0.0), 1) ? Value((num(element(get(S37_12961, NM(322), SITE(9225)), 0.0)) - 1.0)) : add(element(get(S37_12961, NM(322), SITE(9226)), 1.0), Value(1.0))), get(S37_12961, NM(108), SITE(9227)), TX(966)})}; invoke(t14521, NM(921), SITE(9228), t14522, uint32_t(3)); }); }); Value b_12964 = ({ const Value t14523 = S37_12961; ({ const Value t14524[] = {TX(321), get(S37_12961, NM(7), SITE(9229)), get(S37_12961, NM(108), SITE(9230))}; invoke(t14523, NM(927), SITE(9231), t14524, uint32_t(3)); }); });
(void)({ const Value t14525 = s2_12962; set(f3_12963, NM(114), t14525, SITE(9232)); t14525; });
(void)(co_await Each{({ const Value t14526 = f3_12963; ({ const Value t14527[] = {Value(({ Value t14528 = get(S37_12961, NM(7), SITE(9233)); (num(t14528) - (num(s2_12962) * 1.5)); })), get(S37_12961, NM(108), SITE(9234)), made(SHAPE(181), {Value(0.9)})}; invoke(t14526, NM(918), SITE(9235), t14527, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14529 = S37_12961; ({ const Value t14530[] = {Value(2.0)}; invoke(t14529, NM(856), SITE(9236), t14530, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14531 = f3_12963; ({ const Value t14532[] = {Value(({ Value t14533 = get(S37_12961, NM(7), SITE(9237)); (num(t14533) - (num(s2_12962) * 0.4)); })), get(S37_12961, NM(108), SITE(9238)), made(SHAPE(181), {Value(0.4)})}; invoke(t14531, NM(918), SITE(9239), t14532, uint32_t(3)); }); })});
(void)({ const double t14534 = 1.0; set(f3_12963, NM(761), Value(t14534), SITE(9240)); t14534; });
(void)({ const Value t14535 = S37_12961; ({ const Value t14536[] = {TX(967), Value((-26.0)), f3_12963}; invoke(t14535, NM(902), SITE(9241), t14536, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14537 = S37_12961; ({ const Value t14538[] = {({ const Value t14539 = S37_12961; ({ const Value t14540[] = {Value(5.0), Value(10.0)}; invoke(t14539, NM(115), SITE(9242), t14540, uint32_t(2)); }); })}; invoke(t14537, NM(856), SITE(9243), t14538, uint32_t(1)); }); })});
(void)({ const double t14541 = 0.0; set(f3_12963, NM(761), Value(t14541), SITE(9244)); t14541; });
(void)({ const bool t14542 = true; set(b_12964, NM(928), Value(t14542), SITE(9245)); t14542; });
(void)(co_await Each{({ const Value t14543 = f3_12963; ({ const Value t14544[] = {(less(s2_12962, Value(0.0), 1) ? add(element(get(S37_12961, NM(322), SITE(9246)), 1.0), Value(1.0)) : Value((num(element(get(S37_12961, NM(322), SITE(9247)), 0.0)) - 1.0))), get(S37_12961, NM(108), SITE(9248)), made(SHAPE(181), {Value(3.0)})}; invoke(t14543, NM(918), SITE(9249), t14544, uint32_t(3)); }); })});
(void)({ const bool t14545 = true; set(f3_12963, NM(928), Value(t14545), SITE(9250)); t14545; });
co_return undefined;
}
Value w945(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g945(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takeAway 32643
static Sleeper g1097(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13279 = c[0]; Value c2_13280 = c[1]; Value l_13281 = c[2]; Value v_13282 = c[3]; 
(void)(co_await Each{({ const Value t16505 = S37_13279; ({ Arr* t16506 = array(2); spread(t16506, ({ const Value t16507 = l_13281; ({ const Value t16508[] = {Value(function(w1098, "", 2, {S37_13279, v_13282}, 2))}; invoke(t16507, NM(16), SITE(10585), t16508, uint32_t(1)); }); })); t16506->push(({ const Value t16509 = Value(function(w1100, "", 0, {c2_13280, v_13282}, 0)); call(t16509, undefined, nullptr, uint32_t(0)); })); const Value t16506r = invoke(t16505, NM(270), SITE(10586), t16506->a, uint32_t(t16506->n)); keep(t16506); t16506r; }); })});
(void)({ const Value t16510 = S37_13279; ({ const Value t16511[] = {TX(1066), Value((-12.0)), v_13282}; invoke(t16510, NM(902), SITE(10587), t16511, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16512 = c2_13280; ({ const Value t16513[] = {TX(735), Value(3.5), made(SHAPE(104), {TX(59)})}; invoke(t16512, NM(922), SITE(10588), t16513, uint32_t(3)); }); })});
(void)({ const Value t16514 = S37_13279; ({ const Value t16515[] = {TX(1067), Value((-18.0)), c2_13280}; invoke(t16514, NM(902), SITE(10589), t16515, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16516 = v_13282; ({ const Value t16517[] = {c2_13280, Value(0.2)}; invoke(t16516, NM(931), SITE(10590), t16517, uint32_t(2)); }); })});
(void)({ const Value t16518 = v_13282; invoke(t16518, NM(932), SITE(10591), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16519 = S37_13279; ({ const Value t16520[] = {Value(1.4)}; invoke(t16519, NM(856), SITE(10592), t16520, uint32_t(1)); }); })});
if (!truthy(get(v_13282, NM(72), SITE(10593)))) {
(void)({ const Value t16522 = ({ const Value t16521[] = {S37_13279, TX(1062), v_13282, made(SHAPE(215), {Value(1.5)})}; call(G.ride2_1113, undefined, t16521, uint32_t(4)); }); set(v_13282, NM(72), t16522, SITE(10594)); t16522; });
}
(void)({ const Value t16523 = S37_13279; ({ const Value t16524[] = {TX(737), Value((-12.0)), v_13282}; invoke(t16523, NM(902), SITE(10595), t16524, uint32_t(3)); }); });
(void)({ const Value t16525 = v_13282; invoke(t16525, NM(933), SITE(10596), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1097(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1097(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32686
static Sleeper g1103(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13291 = c[0]; 
Value b_13292 = ({ const Value t16629 = S37_13291; ({ const Value t16630[] = {({ Obj* t16631 = object(8); copyInto(t16631, ({ const Value t16632 = S37_13291; ({ const Value t16633[] = {TX(886)}; invoke(t16632, NM(909), SITE(10642), t16633, uint32_t(1)); }); })); t16631->put(NM(130), TX(1112)); t16631->put(NM(131), TX(1112)); t16631->put(NM(138), Value(1.1)); t16631->put(NM(141), Value(0.0)); t16631->put(NM(143), Value(0.0)); t16631->put(NM(667), Value(0.0)); t16631->put(NM(647), TX(1112)); Value{t16631}; }), TX(12)}; invoke(t16629, NM(920), SITE(10643), t16630, uint32_t(2)); }); }); Value g_13293 = ({ const Value t16634 = S37_13291; ({ const Value t16635[] = {TX(912), TX(12)}; invoke(t16634, NM(920), SITE(10644), t16635, uint32_t(2)); }); }); Value l_13294 = ({ const Value t16636[] = {S37_13291, listed({TX(912), TX(886), TX(39), TX(721)}), Value(4.0), TX(12)}; call(G.group2_1112, undefined, t16636, uint32_t(4)); });
(void)({ const Value t16637 = l_13294; ({ const Value t16638[] = {Value(function(w1104, "", 1, {}, 2))}; invoke(t16637, NM(21), SITE(10645), t16638, uint32_t(1)); }); });
(void)({ const Value t16639 = TX(1113); set(b_13292, NM(57), t16639, SITE(10646)); t16639; });
(void)(co_await Each{({ const Value t16640 = S37_13291; ({ Arr* t16641 = array(3); t16641->push(({ const Value t16642 = g_13293; ({ const Value t16643[] = {add(get(S37_13291, NM(7), SITE(10647)), Value(0.4)), get(S37_13291, NM(108), SITE(10648))}; invoke(t16642, NM(918), SITE(10649), t16643, uint32_t(2)); }); })); t16641->push(({ const Value t16644 = b_13292; ({ const Value t16645[] = {Value((num(get(S37_13291, NM(7), SITE(10650))) - 0.3)), get(S37_13291, NM(108), SITE(10651))}; invoke(t16644, NM(918), SITE(10652), t16645, uint32_t(2)); }); })); spread(t16641, ({ const Value t16646 = l_13294; ({ const Value t16647[] = {Value(function(w1105, "", 2, {S37_13291}, 2))}; invoke(t16646, NM(16), SITE(10653), t16647, uint32_t(1)); }); })); const Value t16641r = invoke(t16640, NM(270), SITE(10654), t16641->a, uint32_t(t16641->n)); keep(t16641); t16641r; }); })});
(void)({ const double t16648 = (-1.0); set(g_13293, NM(114), Value(t16648), SITE(10655)); t16648; });
(void)({ const double t16649 = 1.0; set(b_13292, NM(114), Value(t16649), SITE(10656)); t16649; });
(void)(co_await Each{({ const Value t16650 = S37_13291; ({ Arr* t16651 = array(3); t16651->push(({ const Value t16652 = b_13292; ({ const Value t16653[] = {TX(1114), Value(3.0)}; invoke(t16652, NM(922), SITE(10657), t16653, uint32_t(2)); }); })); t16651->push(({ const Value t16654 = g_13293; ({ const Value t16655[] = {TX(1114), Value(3.0)}; invoke(t16654, NM(922), SITE(10658), t16655, uint32_t(2)); }); })); spread(t16651, ({ const Value t16656 = l_13294; ({ const Value t16657[] = {Value(function(w1106, "", 1, {}, 2))}; invoke(t16656, NM(16), SITE(10659), t16657, uint32_t(1)); }); })); const Value t16651r = invoke(t16650, NM(270), SITE(10660), t16651->a, uint32_t(t16651->n)); keep(t16651); t16651r; }); })});
(void)({ const Value t16658 = S37_13291; ({ const Value t16659[] = {TX(791), Value((-14.0)), element(l_13294, 0.0)}; invoke(t16658, NM(902), SITE(10661), t16659, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16660 = S37_13291; ({ Arr* t16661 = array(3); t16661->push(({ const Value t16662 = b_13292; ({ const Value t16663[] = {TX(973), Value(6.0)}; invoke(t16662, NM(922), SITE(10662), t16663, uint32_t(2)); }); })); t16661->push(({ const Value t16664 = g_13293; ({ const Value t16665[] = {TX(973), Value(6.0)}; invoke(t16664, NM(922), SITE(10663), t16665, uint32_t(2)); }); })); spread(t16661, ({ const Value t16666 = l_13294; ({ const Value t16667[] = {Value(function(w1107, "", 1, {}, 2))}; invoke(t16666, NM(16), SITE(10664), t16667, uint32_t(1)); }); })); const Value t16661r = invoke(t16660, NM(270), SITE(10665), t16661->a, uint32_t(t16661->n)); keep(t16661); t16661r; }); })});
(void)({ const double t16668 = (-1.0); set(b_13292, NM(114), Value(t16668), SITE(10666)); t16668; });
(void)(co_await Each{({ const Value t16669 = S37_13291; ({ Arr* t16670 = array(2); t16670->push(({ const Value t16671 = b_13292; ({ const Value t16672[] = {TX(935), Value(1.4)}; invoke(t16671, NM(922), SITE(10667), t16672, uint32_t(2)); }); })); spread(t16670, ({ const Value t16673 = l_13294; ({ const Value t16674[] = {Value(function(w1108, "", 1, {}, 2))}; invoke(t16673, NM(16), SITE(10668), t16674, uint32_t(1)); }); })); const Value t16670r = invoke(t16669, NM(270), SITE(10669), t16670->a, uint32_t(t16670->n)); keep(t16670); t16670r; }); })});
(void)({ const Value t16675 = ({ 0.0; undefined; }); set(b_13292, NM(57), t16675, SITE(10670)); t16675; });
(void)({ const Value t16676 = TX(1113); set(element(l_13294, 1.0), NM(57), t16676, SITE(10671)); t16676; });
(void)(co_await Each{({ const Value t16677 = element(l_13294, 1.0); ({ const Value t16678[] = {TX(791), Value(2.4)}; invoke(t16677, NM(922), SITE(10672), t16678, uint32_t(2)); }); })});
(void)({ const Value t16679 = S37_13291; ({ const Value t16680[] = {TX(1034), Value((-18.0)), element(l_13294, 1.0)}; invoke(t16679, NM(902), SITE(10673), t16680, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16681 = S37_13291; ({ Arr* t16682 = array(1); spread(t16682, ({ const Value t16684 = ({ Arr* t16683 = array(3); t16683->push(b_13292); t16683->push(g_13293); spread(t16683, l_13294); Value{t16683}; }); ({ const Value t16685[] = {Value(function(w1109, "", 1, {}, 2))}; invoke(t16684, NM(16), SITE(10674), t16685, uint32_t(1)); }); })); const Value t16682r = invoke(t16681, NM(270), SITE(10675), t16682->a, uint32_t(t16682->n)); keep(t16682); t16682r; }); })});
co_return undefined;
}
Value w1103(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1103(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34287
static Sleeper g1292(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_13736 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_13734 = c.fn->held_()[1]; const Value b_13735 = c.fn->held_()[2];  
while (truthy(on13_13736->v)) {
{
(void)({ const Value t20011 = l_13734; ({ const Value t20012[] = {Value(function(w1293, "", 2, {b_13735}, 2))}; invoke(t20011, NM(21), SITE(12922), t20012, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1292(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1292(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34419
static Sleeper g1305(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13776 = c[0]; 
Value a2_13777 = ({ const Value t20259 = S37_13776; ({ const Value t20260[] = {TX(886), TX(12)}; invoke(t20259, NM(920), SITE(13097), t20260, uint32_t(2)); }); }); Value b_13778 = ({ const Value t20261 = S37_13776; ({ const Value t20262[] = {TX(672), TX(12)}; invoke(t20261, NM(920), SITE(13098), t20262, uint32_t(2)); }); });
(void)({ const double t20263 = 0.0; set(b_13778, NM(647), Value(t20263), SITE(13099)); t20263; });
(void)({ const double t20264 = 0.0; set(b_13778, NM(666), Value(t20264), SITE(13100)); t20264; });
(void)(co_await Each{({ const Value t20265 = S37_13776; ({ const Value t20266[] = {({ const Value t20267 = a2_13777; ({ const Value t20268[] = {Value((num(get(S37_13776, NM(7), SITE(13101))) - 0.7)), get(S37_13776, NM(108), SITE(13102))}; invoke(t20267, NM(918), SITE(13103), t20268, uint32_t(2)); }); }), ({ const Value t20269 = b_13778; ({ const Value t20270[] = {get(S37_13776, NM(7), SITE(13104)), get(S37_13776, NM(108), SITE(13105))}; invoke(t20269, NM(918), SITE(13106), t20270, uint32_t(2)); }); })}; invoke(t20265, NM(270), SITE(13107), t20266, uint32_t(2)); }); })});
Value c2_13779 = ({ const Value t20271 = S37_13776; ({ const Value t20272[] = {TX(1044), get(S37_13776, NM(7), SITE(13108)), add(get(S37_13776, NM(108), SITE(13109)), Value(0.03))}; invoke(t20271, NM(927), SITE(13110), t20272, uint32_t(3)); }); });
(void)({ const double t20273 = 1.0; set(b_13778, NM(114), Value(t20273), SITE(13111)); t20273; });
(void)({ const Value t20275 = ({ const Value t20274 = TX(866); set(b_13778, NM(113), t20274, SITE(13112)); t20274; }); set(b_13778, NM(458), t20275, SITE(13113)); t20275; });
(void)({ const Value t20276 = TX(1232); set(b_13778, NM(654), t20276, SITE(13114)); t20276; });
{ double i_13780 = 0.0;
for (; (i_13780 < 5.0); (i_13780 = (i_13780 + 1.0))) {
{
(void)({ const Value t20278 = S37_13776; ({ const Value t20279[] = {TX(1233), Value((-26.0)), a2_13777}; invoke(t20278, NM(902), SITE(13115), t20279, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20280 = a2_13777; ({ const Value t20281[] = {TX(692), ({ const Value t20282 = S37_13776; ({ const Value t20283[] = {Value(4.0), Value(7.0)}; invoke(t20282, NM(115), SITE(13116), t20283, uint32_t(2)); }); }), made(SHAPE(183), {Value(1.0)})}; invoke(t20280, NM(922), SITE(13117), t20281, uint32_t(3)); }); })});
if ((i_13780 == 3.0)) {
{
(void)(co_await Each{({ const Value t20284 = a2_13777; ({ const Value t20285[] = {TX(926), Value(1.6)}; invoke(t20284, NM(922), SITE(13118), t20285, uint32_t(2)); }); })});
(void)({ const double t20286 = 1.0; set(b_13778, NM(666), Value(t20286), SITE(13119)); t20286; });
}
}
}
} }
(void)({ const double t20287 = 0.0; set(b_13778, NM(458), Value(t20287), SITE(13120)); t20287; });
(void)({ const Value t20288 = TX(61); set(b_13778, NM(113), t20288, SITE(13121)); t20288; });
(void)({ const bool t20289 = true; set(c2_13779, NM(928), Value(t20289), SITE(13122)); t20289; });
(void)(co_await Each{({ const Value t20290 = b_13778; ({ const Value t20291[] = {TX(988), Value(3.0)}; invoke(t20290, NM(922), SITE(13123), t20291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20292 = S37_13776; ({ const Value t20293[] = {({ const Value t20294 = a2_13777; ({ const Value t20295[] = {TX(792), Value(2.0)}; invoke(t20294, NM(922), SITE(13124), t20295, uint32_t(2)); }); }), ({ const Value t20296 = b_13778; ({ const Value t20297[] = {TX(926), Value(2.0)}; invoke(t20296, NM(922), SITE(13125), t20297, uint32_t(2)); }); })}; invoke(t20292, NM(270), SITE(13126), t20293, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20298 = S37_13776; ({ const Value t20299[] = {({ const Value t20300 = a2_13777; ({ const Value t20301[] = {Value((-1.0))}; invoke(t20300, NM(924), SITE(13127), t20301, uint32_t(1)); }); }), ({ const Value t20302 = b_13778; ({ const Value t20303[] = {Value((-1.0))}; invoke(t20302, NM(924), SITE(13128), t20303, uint32_t(1)); }); })}; invoke(t20298, NM(270), SITE(13129), t20299, uint32_t(2)); }); })});
co_return undefined;
}
Value w1305(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1305(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34732
static Sleeper g1335(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13893 = c[0]; 
Value T4_13894 = ({ const Value t20913 = get(S37_13893, NM(873), SITE(13526)); ({ const Value t20914[] = {S37_13893, get(S37_13893, NM(7), SITE(13527))}; invoke(t20913, NM(959), SITE(13528), t20914, uint32_t(2)); }); });
if (!truthy(T4_13894)) {
co_return undefined;
}
Value a2_13895 = ({ const Value t20915 = S37_13893; ({ const Value t20916[] = {({ const Value t20917 = S37_13893; ({ const Value t20918[] = {TX(672), TX(912), TX(718)}; invoke(t20917, NM(919), SITE(13529), t20918, uint32_t(3)); }); }), TX(12)}; invoke(t20915, NM(920), SITE(13530), t20916, uint32_t(2)); }); }); Value b_13896 = ({ const Value t20919 = S37_13893; ({ const Value t20920[] = {TX(886), TX(12)}; invoke(t20919, NM(920), SITE(13531), t20920, uint32_t(2)); }); }); const Value t20922 = listOf(({ const Value t20921[] = {T4_13894}; call(G.seats_1115, undefined, t20921, uint32_t(1)); })); Value p_13897 = element(t20922, 0.0); Value q2_13898 = element(t20922, 1.0);
(void)({ const Value t20924 = ({ const Value t20923 = ({ 0.0; undefined; }); set(b_13896, NM(57), t20923, SITE(13532)); t20923; }); set(a2_13895, NM(57), t20924, SITE(13533)); t20924; });
(void)({ const Value t20925 = b_13896; const Value t20927 = get(t20925, NM(7), SITE(13534)); const double t20928 = (num(t20927) - 0.9); set(t20925, NM(7), Value(t20928), SITE(13535)); t20928; });
(void)(co_await Each{({ const Value t20929 = S37_13893; ({ const Value t20930[] = {({ const Value t20931 = a2_13895; ({ const Value t20932[] = {element(p_13897, 0.0), element(p_13897, 1.0), G.slow2_1121}; invoke(t20931, NM(918), SITE(13536), t20932, uint32_t(3)); }); }), ({ const Value t20933 = b_13896; ({ const Value t20934[] = {element(q2_13898, 0.0), element(q2_13898, 1.0), G.slow2_1121}; invoke(t20933, NM(918), SITE(13537), t20934, uint32_t(3)); }); })}; invoke(t20929, NM(270), SITE(13538), t20930, uint32_t(2)); }); })});
(void)({ const Value t20935 = element(p_13897, 2.0); set(a2_13895, NM(114), t20935, SITE(13539)); t20935; });
(void)({ const Value t20936 = element(q2_13898, 2.0); set(b_13896, NM(114), t20936, SITE(13540)); t20936; });
(void)({ const Value t20940 = ({ const Value t20939 = ({ const Value t20938 = ({ const Value t20937 = TX(866); set(b_13896, NM(113), t20937, SITE(13541)); t20937; }); set(b_13896, NM(458), t20938, SITE(13542)); t20938; }); set(a2_13895, NM(113), t20939, SITE(13543)); t20939; }); set(a2_13895, NM(458), t20940, SITE(13544)); t20940; });
(void)(co_await Each{({ const Value t20941 = S37_13893; ({ const Value t20942[] = {({ const Value t20943 = a2_13895; ({ const Value t20944[] = {TX(1009), Value(8.0), made(SHAPE(104), {TX(694)})}; invoke(t20943, NM(922), SITE(13545), t20944, uint32_t(3)); }); }), ({ const Value t20945 = b_13896; ({ const Value t20946[] = {TX(1166), Value(8.0), made(SHAPE(104), {TX(676)})}; invoke(t20945, NM(922), SITE(13546), t20946, uint32_t(3)); }); })}; invoke(t20941, NM(270), SITE(13547), t20942, uint32_t(2)); }); })});
Value k_13899 = ({ const Value t20947 = S37_13893; ({ const Value t20948[] = {TX(1271), add(get(a2_13895, NM(7), SITE(13548)), Value(0.3)), Value((G.TZ_1084 - 0.1)), made(SHAPE(247), {Value(1.1)})}; invoke(t20947, NM(927), SITE(13549), t20948, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20949 = a2_13895; ({ const Value t20950[] = {TX(1010), Value(0.5), made(SHAPE(183), {Value(1.0)})}; invoke(t20949, NM(922), SITE(13550), t20950, uint32_t(3)); }); })});
(void)({ const Value t20951 = S37_13893; ({ const Value t20952[] = {({ const Value t20953 = b_13896; ({ const Value t20954[] = {TX(866), Value(6.0)}; invoke(t20953, NM(922), SITE(13551), t20954, uint32_t(2)); }); })}; invoke(t20951, NM(317), SITE(13552), t20952, uint32_t(1)); }); });
double to_13900 = ({ double t20955 = (num(element(get(S37_13893, NM(322), SITE(13553)), 1.0)) - 1.0); Jmin(t20955, (G.BIN_1087 + 4.5)); });
(void)(co_await Each{({ const Value t20956[] = {S37_13893, k_13899, Value(to_13900), Value(0.0), Value(1.4)}; call(G.lob_6070, undefined, t20956, uint32_t(5)); })});
(void)({ const Value t20957 = S37_13893; ({ const Value t20958[] = {TX(1034), Value((-20.0)), b_13896}; invoke(t20957, NM(902), SITE(13554), t20958, uint32_t(3)); }); });
(void)({ const double t20959 = 0.0; set(a2_13895, NM(458), Value(t20959), SITE(13555)); t20959; });
(void)({ const Value t20960 = S37_13893; ({ const Value t20961[] = {({ const Value t20962 = b_13896; ({ const Value t20963[] = {TX(1010), Value(6.0)}; invoke(t20962, NM(922), SITE(13556), t20963, uint32_t(2)); }); })}; invoke(t20960, NM(317), SITE(13557), t20961, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20964 = a2_13895; ({ const Value t20965[] = {TX(926), Value(1.6)}; invoke(t20964, NM(922), SITE(13558), t20965, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20966 = a2_13895; ({ const Value t20967[] = {Value((to_13900 - 0.3)), Value(24.3), G.slow2_1121}; invoke(t20966, NM(918), SITE(13559), t20967, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20968 = a2_13895; ({ const Value t20969[] = {TX(180), Value(1.6)}; invoke(t20968, NM(922), SITE(13560), t20969, uint32_t(2)); }); })});
(void)({ const bool t20970 = true; set(k_13899, NM(928), Value(t20970), SITE(13561)); t20970; });
(void)({ const Value t20971 = TX(694); set(a2_13895, NM(57), t20971, SITE(13562)); t20971; });
(void)(co_await Each{({ const Value t20972 = a2_13895; ({ const Value t20973[] = {Value((G.BIN_1087 - 0.2)), Value(24.2), G.slow2_1121}; invoke(t20972, NM(918), SITE(13563), t20973, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20974 = a2_13895; ({ const Value t20975[] = {TX(180), Value(1.6)}; invoke(t20974, NM(922), SITE(13564), t20975, uint32_t(2)); }); })});
(void)({ const Value t20976 = ({ 0.0; undefined; }); set(a2_13895, NM(57), t20976, SITE(13565)); t20976; });
(void)(co_await Each{({ const Value t20977 = a2_13895; ({ const Value t20978[] = {TX(816), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t20977, NM(922), SITE(13566), t20978, uint32_t(3)); }); })});
(void)({ const double t20979 = 0.0; set(b_13896, NM(458), Value(t20979), SITE(13567)); t20979; });
(void)(co_await Each{({ const Value t20980 = S37_13893; ({ const Value t20981[] = {({ const Value t20982 = a2_13895; ({ const Value t20983[] = {Value(1.0), G.slow2_1121}; invoke(t20982, NM(924), SITE(13568), t20983, uint32_t(2)); }); }), ({ const Value t20984 = b_13896; ({ const Value t20985[] = {Value(1.0), G.slow2_1121}; invoke(t20984, NM(924), SITE(13569), t20985, uint32_t(2)); }); })}; invoke(t20980, NM(270), SITE(13570), t20981, uint32_t(2)); }); })});
co_return undefined;
}
Value w1335(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1335(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// walkies 35306
static Sleeper g1387(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14064 = c[0]; Value car3_14065 = c[1]; 
(void)(co_await Each{({ const Value t22098 = S37_14064; ({ const Value t22099[] = {({ const Value t22100 = S37_14064; ({ const Value t22101[] = {Value(2.0), Value(6.0)}; invoke(t22100, NM(115), SITE(14276), t22101, uint32_t(2)); }); })}; invoke(t22098, NM(856), SITE(14277), t22099, uint32_t(1)); }); })});
Value o_14066 = ({ const Value t22102 = car3_14065; ({ const Value t22103[] = {({ const Value t22104 = S37_14064; ({ const Value t22105[] = {TX(886), TX(672), TX(718), TX(671)}; invoke(t22104, NM(919), SITE(14278), t22105, uint32_t(4)); }); }), Value(0.8)}; invoke(t22102, NM(924), SITE(14279), t22103, uint32_t(2)); }); }); Value L3_14067 = get(get(S37_14064, NM(939), SITE(14280)), NM(78), SITE(14281)); Value k_14068 = (truthy(({ const Value t22109 = S37_14064; ({ const Value t22110[] = {Value(0.8)}; invoke(t22109, NM(221), SITE(14283), t22110, uint32_t(1)); }); })) ? ({ const Value t22106[] = {S37_14064}; call(G.breed_1130, undefined, t22106, uint32_t(1)); }) : ({ const Value t22107 = S37_14064; ({ const Value t22108[] = {((equal(L3_14067, TX(42)) || equal(L3_14067, TX(35))) ? listed({TX(696), TX(910), TX(720), TX(717)}) : (equal(L3_14067, TX(653)) ? listed({TX(910), TX(717), TX(720), TX(910)}) : (equal(L3_14067, TX(70)) ? listed({TX(1028), TX(910), TX(1029), TX(1030)}) : (equal(L3_14067, TX(33)) ? listed({TX(600), TX(910), TX(1020), TX(717)}) : (equal(L3_14067, TX(34)) ? listed({TX(1021), TX(910), TX(1299), TX(696)}) : listed({TX(696), TX(1028), TX(910)}))))))}; invoke(t22107, NM(919), SITE(14282), t22108, uint32_t(1)); }); })); Value d_14069 = ({ const Value t22111 = S37_14064; ({ const Value t22112[] = {k_14068, o_14066}; invoke(t22111, NM(921), SITE(14284), t22112, uint32_t(2)); }); }); Value spot6_14070 = ({ const Value t22113 = S37_14064; ({ const Value t22114[] = {Value(({ Value t22117 = get(car3_14065, NM(7), SITE(14285)); (num(t22117) - num(({ const Value t22115 = S37_14064; ({ const Value t22116[] = {Value(3.0), Value(7.0)}; invoke(t22115, NM(115), SITE(14286), t22116, uint32_t(2)); }); }))); })), ({ Value t22120 = get(car3_14065, NM(7), SITE(14287)); add(t22120, ({ const Value t22118 = S37_14064; ({ const Value t22119[] = {Value(3.0), Value(7.0)}; invoke(t22118, NM(115), SITE(14288), t22119, uint32_t(2)); }); })); })}; invoke(t22113, NM(919), SITE(14289), t22114, uint32_t(2)); }); }); Value z_14071 = (truthy(({ const Value t22121 = S37_14064; ({ const Value t22122[] = {Value(0.6)}; invoke(t22121, NM(221), SITE(14292), t22122, uint32_t(1)); }); })) ? get(G.Z_1127, NM(973), SITE(14290)) : get(G.Z_1127, NM(533), SITE(14291)));
if (truthy(({ const Value t22123 = S37_14064; ({ const Value t22124[] = {Value(0.4)}; invoke(t22123, NM(221), SITE(14293), t22124, uint32_t(1)); }); }))) {
(void)({ const Value t22125[] = {S37_14064, d_14069}; call(G.bark_1131, undefined, t22125, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t22126 = o_14066; ({ const Value t22127[] = {(equal(z_14071, get(G.Z_1127, NM(533), SITE(14294))) ? Value((less(spot6_14070, Value(0.0), 0) ? Jmin(num(spot6_14070), (-12.0)) : Jmax(num(spot6_14070), 17.5))) : spot6_14070), z_14071}; invoke(t22126, NM(918), SITE(14295), t22127, uint32_t(2)); }); })});
(void)({ const Value t22128 = TX(59); set(o_14066, NM(113), t22128, SITE(14296)); t22128; });
(void)({ const Value t22129 = TX(59); set(o_14066, NM(57), t22129, SITE(14297)); t22129; });
(void)(co_await Each{({ const Value t22130[] = {S37_14064, d_14069, ({ const Value t22131 = S37_14064; ({ const Value t22132[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t22131, NM(919), SITE(14298), t22132, uint32_t(3)); }); })}; call(G.sniff_6073, undefined, t22130, uint32_t(3)); })});
(void)(co_await Each{({ const Value t22133[] = {S37_14064, d_14069}; call(G.pee_6074, undefined, t22133, uint32_t(2)); })});
if (truthy(({ const Value t22134 = S37_14064; ({ const Value t22135[] = {Value(0.4)}; invoke(t22134, NM(221), SITE(14299), t22135, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22136[] = {S37_14064, d_14069, Value(1.0)}; call(G.sniff_6073, undefined, t22136, uint32_t(3)); })});
Value p_14072 = (co_await Each{({ const Value t22137[] = {S37_14064, d_14069, Value((truthy(({ const Value t22138 = G.SMALL2_1129; ({ const Value t22139[] = {k_14068}; invoke(t22138, NM(57), SITE(14300), t22139, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_6075, undefined, t22137, uint32_t(3)); })});
(void)({ const Value t22140 = TX(61); set(o_14066, NM(113), t22140, SITE(14301)); t22140; });
(void)({ const Value t22141 = ({ 0.0; undefined; }); set(o_14066, NM(57), t22141, SITE(14302)); t22141; });
(void)(co_await Each{({ const Value t22142[] = {S37_14064, o_14066, p_14072}; call(G.pickup_6076, undefined, t22142, uint32_t(3)); })});
}
}
(void)({ const Value t22143 = TX(61); set(o_14066, NM(113), t22143, SITE(14303)); t22143; });
(void)({ const Value t22144 = ({ 0.0; undefined; }); set(o_14066, NM(57), t22144, SITE(14304)); t22144; });
(void)({ const bool t22145 = false; set(d_14069, NM(923), Value(t22145), SITE(14305)); t22145; });
if (truthy(({ const Value t22146 = S37_14064; ({ const Value t22147[] = {Value(0.35)}; invoke(t22146, NM(221), SITE(14306), t22147, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22148 = o_14066; ({ const Value t22149[] = {add(get(car3_14065, NM(7), SITE(14307)), Value(1.8)), get(car3_14065, NM(84), SITE(14308))}; invoke(t22148, NM(918), SITE(14309), t22149, uint32_t(2)); }); })});
Value b_14073 = ({ const Value t22150 = S37_14064; ({ const Value t22151[] = {TX(832), add(get(o_14066, NM(7), SITE(14310)), Value(0.6)), Value((num(get(o_14066, NM(108), SITE(14311))) - 0.05))}; invoke(t22150, NM(927), SITE(14312), t22151, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22152 = o_14066; ({ const Value t22153[] = {TX(346), Value(1.2), made(SHAPE(104), {TX(814)})}; invoke(t22152, NM(922), SITE(14313), t22153, uint32_t(3)); }); })});
(void)({ const bool t22154 = true; set(d_14069, NM(923), Value(t22154), SITE(14314)); t22154; });
(void)(co_await Each{({ const Value t22155 = d_14069; ({ const Value t22156[] = {Value((num(get(b_14073, NM(7), SITE(14315))) - 0.5)), Value((num(get(o_14066, NM(108), SITE(14316))) - 0.06))}; invoke(t22155, NM(918), SITE(14317), t22156, uint32_t(2)); }); })});
(void)({ const double t22157 = 1.0; set(d_14069, NM(114), Value(t22157), SITE(14318)); t22157; });
(void)({ const double t22158 = 0.9; set(d_14069, NM(761), Value(t22158), SITE(14319)); t22158; });
(void)({ const Value t22159 = S37_14064; ({ const Value t22160[] = {TX(913), Value((-26.0)), d_14069}; invoke(t22159, NM(902), SITE(14320), t22160, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22161 = o_14066; ({ const Value t22162[] = {TX(762), ({ const Value t22163 = S37_14064; ({ const Value t22164[] = {Value(4.0), Value(8.0)}; invoke(t22163, NM(115), SITE(14321), t22164, uint32_t(2)); }); })}; invoke(t22161, NM(922), SITE(14322), t22162, uint32_t(2)); }); })});
(void)({ const double t22165 = 0.0; set(d_14069, NM(761), Value(t22165), SITE(14323)); t22165; });
(void)({ const bool t22166 = false; set(d_14069, NM(923), Value(t22166), SITE(14324)); t22166; });
(void)({ const bool t22167 = true; set(b_14073, NM(928), Value(t22167), SITE(14325)); t22167; });
}
}
(void)(co_await Each{({ const Value t22168 = car3_14065; ({ const Value t22169[] = {o_14066, Value(0.8)}; invoke(t22168, NM(931), SITE(14326), t22169, uint32_t(2)); }); })});
co_return undefined;
}
Value w1387(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1387(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// A3 36379
Value f1391(Value id_14093, double r_14094, Value o_14095, Value f3_14096, Value P14_14084, Value MO_14085) { 
return ({ const Value t22210[] = {id_14093, Value(r_14094), ({ Obj* t22211 = object(5); t22211->put(NM(900), MO_14085); t22211->put(NM(325), Value(1.0)); t22211->put(NM(490), Value(1.0)); t22211->put(NM(488), Value(true)); copyInto(t22211, o_14095); Value{t22211}; }), f3_14096}; call(P14_14084, undefined, t22210, uint32_t(4)); });
}
// function 36392
static Sleeper g1394(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14104 = c[0]; 
Value a2_14105 = ({ const Value t22254 = S37_14104; ({ const Value t22255[] = {TX(679), TX(12)}; invoke(t22254, NM(920), SITE(14369), t22255, uint32_t(2)); }); }); Value t_14106 = ({ const Value t22256 = S37_14104; ({ const Value t22257[] = {TX(1321), add(get(S37_14104, NM(7), SITE(14370)), Value(0.9)), get(S37_14104, NM(108), SITE(14371))}; invoke(t22256, NM(927), SITE(14372), t22257, uint32_t(3)); }); }); Value u_14107 = ({ const Value t22258 = S37_14104; ({ const Value t22259[] = {TX(1321), add(get(S37_14104, NM(7), SITE(14373)), Value(1.25)), add(get(S37_14104, NM(108), SITE(14374)), Value(0.02)), made(SHAPE(189), {TX(1322)})}; invoke(t22258, NM(927), SITE(14375), t22259, uint32_t(4)); }); });
(void)({ const bool t22261 = ({ const bool t22260 = true; set(u_14107, NM(952), Value(t22260), SITE(14376)); t22260; }); set(t_14106, NM(952), Value(t22261), SITE(14377)); t22261; });
(void)({ const Value t22262 = TX(51); set(a2_14105, NM(57), t22262, SITE(14378)); t22262; });
(void)({ const Value t22263 = TX(929); set(a2_14105, NM(458), t22263, SITE(14379)); t22263; });
(void)(co_await Each{({ const Value t22264 = a2_14105; ({ const Value t22265[] = {add(get(S37_14104, NM(7), SITE(14380)), Value(0.4)), get(S37_14104, NM(108), SITE(14381)), ({ Obj* t22266 = object(2); copyInto(t22266, G.slow3_1137); t22266->put(NM(638), Value(true)); Value{t22266}; })}; invoke(t22264, NM(918), SITE(14382), t22265, uint32_t(3)); }); })});
(void)({ const double t22267 = 0.0; set(a2_14105, NM(458), Value(t22267), SITE(14383)); t22267; });
(void)({ const Value t22268 = ({ 0.0; undefined; }); set(a2_14105, NM(57), t22268, SITE(14384)); t22268; });
(void)(co_await Each{({ const Value t22269 = a2_14105; ({ const Value t22270[] = {TX(788), Value(1.6)}; invoke(t22269, NM(922), SITE(14385), t22270, uint32_t(2)); }); })});
(void)({ const bool t22272 = ({ const bool t22271 = false; set(u_14107, NM(952), Value(t22271), SITE(14386)); t22271; }); set(t_14106, NM(952), Value(t22272), SITE(14387)); t22272; });
Value b_14108 = ({ const Value t22273 = S37_14104; ({ const Value t22274[] = {TX(672), TX(9)}; invoke(t22273, NM(920), SITE(14388), t22274, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22275 = b_14108; ({ const Value t22276[] = {add(get(S37_14104, NM(7), SITE(14389)), Value(1.9)), get(S37_14104, NM(108), SITE(14390)), G.slow3_1137}; invoke(t22275, NM(918), SITE(14391), t22276, uint32_t(3)); }); })});
(void)({ const double t22277 = (-1.0); set(b_14108, NM(114), Value(t22277), SITE(14392)); t22277; });
(void)(co_await Each{({ const Value t22278 = S37_14104; ({ const Value t22279[] = {({ const Value t22280 = a2_14105; ({ const Value t22281[] = {TX(180), Value(4.0)}; invoke(t22280, NM(922), SITE(14393), t22281, uint32_t(2)); }); }), ({ const Value t22282 = b_14108; ({ const Value t22283[] = {TX(789), Value(5.0)}; invoke(t22282, NM(922), SITE(14394), t22283, uint32_t(2)); }); })}; invoke(t22278, NM(270), SITE(14395), t22279, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22284 = S37_14104; ({ const Value t22285[] = {({ const Value t22286 = a2_14105; ({ const Value t22287[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(693)})}; invoke(t22286, NM(922), SITE(14396), t22287, uint32_t(3)); }); }), ({ const Value t22288 = b_14108; ({ const Value t22289[] = {TX(816), Value(2.0)}; invoke(t22288, NM(922), SITE(14397), t22289, uint32_t(2)); }); })}; invoke(t22284, NM(270), SITE(14398), t22285, uint32_t(2)); }); })});
(void)({ const bool t22291 = ({ const bool t22290 = true; set(u_14107, NM(928), Value(t22290), SITE(14399)); t22290; }); set(t_14106, NM(928), Value(t22291), SITE(14400)); t22291; });
(void)({ const Value t22292 = TX(51); set(b_14108, NM(57), t22292, SITE(14401)); t22292; });
(void)({ const Value t22293 = TX(929); set(b_14108, NM(458), t22293, SITE(14402)); t22293; });
(void)(co_await Each{({ const Value t22294 = S37_14104; ({ const Value t22295[] = {({ const Value t22296 = b_14108; ({ const Value t22297[] = {Value(1.0), ({ Obj* t22298 = object(2); copyInto(t22298, G.slow3_1137); t22298->put(NM(638), Value(true)); Value{t22298}; })}; invoke(t22296, NM(924), SITE(14403), t22297, uint32_t(2)); }); }), ({ const Value t22299 = a2_14105; ({ const Value t22300[] = {Value((-1.0)), G.slow3_1137}; invoke(t22299, NM(924), SITE(14404), t22300, uint32_t(2)); }); })}; invoke(t22294, NM(270), SITE(14405), t22295, uint32_t(2)); }); })});
co_return undefined;
}
Value w1394(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1394(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39474
Value w1508(const Call& c) { (void)c;   const double W8_14581 = num(c.fn->held_()[0]); const Value c2_14495 = c.fn->held_()[1]; const Value q2_14501 = c.fn->held_()[2]; const Value o_14500 = c.fn->held_()[3]; const Value wag_14507 = c.fn->held_()[4]; const bool moving_14508 = truthy(c.fn->held_()[5]); const double ph_14512 = num(c.fn->held_()[6]);   
(void)({ const double t23912 = W8_14581; set(c2_14495, NM(162), Value(t23912), SITE(15634)); t23912; });
(void)({ const Value t23913 = c2_14495; ({ const Value t23914[] = {get(q2_14501, NM(182), SITE(15635))}; invoke(t23913, NM(163), SITE(15636), t23914, uint32_t(1)); }); });
if (truthy(get(q2_14501, NM(209), SITE(15637)))) {
{
(void)f1503(0.0, q2_14501, o_14500, wag_14507, moving_14508, ph_14512, c2_14495);
(void)({ const double t23915 = W8_14581; set(c2_14495, NM(162), Value(t23915), SITE(15638)); t23915; });
(void)({ const Value t23916 = c2_14495; invoke(t23916, NM(163), SITE(15639), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14501, NM(1005), SITE(15640)))) {
(void)({ const Value t23917 = c2_14495; ({ const Value t23918[] = {get(q2_14501, NM(1005), SITE(15641))}; invoke(t23917, NM(163), SITE(15642), t23918, uint32_t(1)); }); });
}
if (truthy(({ const Value t23919 = get(q2_14501, NM(1006), SITE(15643)); !truthy(t23919) ? t23919 : get(o_14500, NM(1007), SITE(15644)); }))) {
(void)({ const Value t23920 = c2_14495; ({ const Value t23921[] = {get(q2_14501, NM(1006), SITE(15645))}; invoke(t23920, NM(163), SITE(15646), t23921, uint32_t(1)); }); });
}
return undefined;
}
// function 44313
Value w1583(const Call& c) { Globals& G = *now_; (void)c;     Value t_15284 = c[0]; 
const Value t25389 = listOf(({ const Value t25388[] = {t_15284}; call(G.num3_1295, undefined, t25388, uint32_t(1)); })); Value at14_15285 = element(t25389, 0.0); Value wi_15286 = element(t25389, 1.0); Value wo2_15287 = element(t25389, 2.0); Value t25390 = element(t25389, 3.0); if (t25390.undef()) t25390 = Value(0.0); Value lean5_15288 = t25390; Value t25391 = element(t25389, 4.0); if (t25391.undef()) t25391 = Value(0.0); Value lin2_15289 = t25391; Value t25392 = element(t25389, 5.0); if (t25392.undef()) t25392 = Value(0.0); Value rk_15290 = t25392; Value t25393 = element(t25389, 6.0); if (t25393.undef()) t25393 = Value(0.0); Value mid5_15291 = t25393; Value t25394 = element(t25389, 7.0); if (t25394.undef()) t25394 = Value(0.0); Value wk_15292 = t25394;
return made(SHAPE(300), {at14_15285, wi_15286, wo2_15287, lean5_15288, lin2_15289, rk_15290, mid5_15291, wk_15292});
}
// body3 45222
Value f1663(Value o_15568, Value ctx_15563, Value lean5_15620, Value a2_15569, Value d_15570) { 
if (truthy(get(o_15568, NM(1117), SITE(17667)))) {
(void)({ const Value t26654 = ctx_15563; ({ const Value t26655[] = {Value(0.0), Value(((-num(get(o_15568, NM(1117), SITE(17668)))) * 100.0))}; invoke(t26654, NM(180), SITE(17669), t26655, uint32_t(2)); }); });
}
if (truthy(lean5_15620)) {
{
double c2_15763 = (truthy(get(a2_15569, NM(769), SITE(17671))) ? 0.0 : (num(get(d_15570, NM(1118), SITE(17670))) / 2.0)); double h4_15764 = (num(get(element(get(a2_15569, NM(583), SITE(17672)), 0.0), NM(126), SITE(17673))) * 100.0);
(void)({ const Value t26656 = ctx_15563; ({ const Value t26657[] = {Value(c2_15763), Value(h4_15764)}; invoke(t26656, NM(180), SITE(17674), t26657, uint32_t(2)); }); });
(void)({ const Value t26658 = ctx_15563; ({ const Value t26659[] = {lean5_15620}; invoke(t26658, NM(556), SITE(17675), t26659, uint32_t(1)); }); });
(void)({ const Value t26660 = ctx_15563; ({ const Value t26661[] = {Value((-c2_15763)), Value((-h4_15764))}; invoke(t26660, NM(180), SITE(17676), t26661, uint32_t(2)); }); });
}
}
return undefined;
}
// grad 45535
Value f1675(Value S37_15856, Value R3_15857, Value ctx_15563, Value tone3_15581) { 
Value g_15858 = ({ const Value t27092 = ctx_15563; ({ const Value t27093[] = {Value(0.0), R3_15857, Value(0.0), Value((-num(R3_15857)))}; invoke(t27092, NM(265), SITE(17957), t27093, uint32_t(4)); }); });
(void)({ const Value t27094 = S37_15856; ({ const Value t27095[] = {Value(function(w1676, "", 2, {g_15858, S37_15856, tone3_15581}, 2))}; invoke(t27094, NM(21), SITE(17958), t27095, uint32_t(1)); }); });
return g_15858;
}
// level2 48268
double f1727(double q2_16660) { 
return ((q2_16660 < 0.86) ? 0.0 : ((q2_16660 < 1.2) ? 1.2 : ((q2_16660 < 1.7) ? 1.7 : 2.4)));
}
// function 50172
Value w1763(const Call& c) { (void)c;     Value a2_16996 = c[0]; Value b_16997 = c[1]; 
return (({ Value t29176 = element(b_16997, 0.0); less(t29176, add(element(a2_16996, 0.0), Value(0.001)), 1); }) ? b_16997 : a2_16996);
}
// function 52397
Value w1805(const Call& c) { (void)c;   const double X_17223 = num(c.fn->held_()[0]);  const Value t29950 = listOf(c[0]); Value d_17230 = element(t29950, 0.0); Value v_17231 = element(t29950, 1.0); 
return listed({add(Value(X_17223), d_17230), v_17231});
}
// function 52693
Value w1833(const Call& c) { (void)c;   const Value o_17362 = c.fn->held_()[0]; const Value c2_17363 = c.fn->held_()[1];  Value p_17496 = c[0]; Value x_17497 = c[1]; Value y_17498 = c[2]; Value k_17499 = c[3]; 
if ((equal(get(p_17496, NM(135), SITE(19605)), TX(1742)) || equal(get(p_17496, NM(135), SITE(19606)), TX(153)))) {
(void)f1832(p_17496, x_17497, y_17498, k_17499, false, o_17362, c2_17363);
}
return undefined;
}
// function 53346
Value w1924(const Call& c) { (void)c;   const Value c2_17917 = c.fn->held_()[0]; const Value PX_17918 = c.fn->held_()[1]; const double X_17926 = num(c.fn->held_()[2]); const double z_17927 = num(c.fn->held_()[3]); const Value PY_17919 = c.fn->held_()[4]; const Value H6_17923 = c.fn->held_()[5];  const Value t30873 = listOf(c[0]); Value a2_17929 = element(t30873, 0.0); Value b_17930 = element(t30873, 1.0); Value k_17931 = c[1]; 
return ({ const Value t30874 = c2_17917; const Value t30875 = element(t30874, (truthy(k_17931) ? TX(102) : TX(103))); ({ const Value t30876[] = {({ const Value t30877[] = {add(Value(X_17926), a2_17929), add(Value(z_17927), b_17930)}; call(PX_17918, undefined, t30877, uint32_t(2)); }), ({ const Value t30878[] = {({ const Value t30879[] = {add(Value(X_17926), a2_17929)}; call(H6_17923, undefined, t30879, uint32_t(1)); }), add(Value(z_17927), b_17930)}; call(PY_17919, undefined, t30878, uint32_t(2)); })}; call(t30875, t30874, t30876, uint32_t(2)); }); });
}
// put6 53880
Value f1948(Value o_18280, Value M7_18281, double grey_18127, Value land_18151, Value dusty2_18129, Value share__18136) { Globals& G = *now_; 
double g_18282 = (num(({ Value t31666 = ({ Value t31665 = element(o_18280, 0.0); add(t31665, element(o_18280, 1.0)); }); add(t31666, element(o_18280, 2.0)); })) / 3.0); double r_18283 = ({ Value t31668 = ({ const Value t31667[] = {element(o_18280, 0.0), Value(g_18282), Value(grey_18127)}; call(G.mix3_223, undefined, t31667, uint32_t(3)); }); (num(t31668) * num(element(M7_18281, 0.0))); }); double e_18284 = ({ Value t31670 = ({ const Value t31669[] = {element(o_18280, 1.0), Value(g_18282), Value(grey_18127)}; call(G.mix3_223, undefined, t31669, uint32_t(3)); }); (num(t31670) * num(element(M7_18281, 1.0))); }); double b_18285 = ({ Value t31672 = ({ const Value t31671[] = {element(o_18280, 2.0), Value(g_18282), Value(grey_18127)}; call(G.mix3_223, undefined, t31671, uint32_t(3)); }); (num(t31672) * num(element(M7_18281, 2.0))); });
return listed({({ const Value t31673[] = {element(land_18151, 0.0), (truthy(dusty2_18129) ? ({ const Value t31674[] = {Value(r_18283), Value((g_18282 * 0.8)), Value((num(dusty2_18129) * 0.5))}; call(G.mix3_223, undefined, t31674, uint32_t(3)); }) : Value(r_18283)), share__18136}; call(G.mix3_223, undefined, t31673, uint32_t(3)); }), ({ const Value t31675[] = {element(land_18151, 1.0), (truthy(dusty2_18129) ? ({ const Value t31676[] = {Value(e_18284), Value((g_18282 * 0.62)), Value((num(dusty2_18129) * 0.5))}; call(G.mix3_223, undefined, t31676, uint32_t(3)); }) : Value(e_18284)), share__18136}; call(G.mix3_223, undefined, t31675, uint32_t(3)); }), ({ const Value t31677[] = {element(land_18151, 2.0), (truthy(dusty2_18129) ? ({ const Value t31678[] = {Value(b_18285), Value((g_18282 * 0.4)), Value((num(dusty2_18129) * 0.5))}; call(G.mix3_223, undefined, t31678, uint32_t(3)); }) : Value(b_18285)), share__18136}; call(G.mix3_223, undefined, t31677, uint32_t(3)); })});
}
// grow3 56364
Value f2035(Value i_19351, Value world_18575, Value n3_19334, Value slot_19336, Box* RG_18587, bool close3_19341, Value z_19335, Box* land_18591, Box* blocked_18721, Box* tunnels_18717, Box* stations_18718) { Globals& G = *now_; 
Value r_19352 = ({ const Value t34857[] = {get(world_18575, NM(106), SITE(22442)), add(Value(500.0), n3_19334), i_19351}; call(G.hash_226, undefined, t34857, uint32_t(3)); }); double X_19353 = (num(add(i_19351, Value((0.8 * num(({ const Value t34858[] = {get(world_18575, NM(106), SITE(22443)), add(Value(520.0), n3_19334), i_19351}; call(G.hash_226, undefined, t34858, uint32_t(3)); })))))) * num(slot_19336)); double grove_19354 = ({ double t34861 = (num(({ const Value t34859[] = {get(world_18575, NM(106), SITE(22444)), Value(540.0), Value(((X_19353 / 420.0) + (num(n3_19334) * 7.3)))}; call(G.noise_227, undefined, t34859, uint32_t(3)); })) * 0.5); (t34861 + (num(({ const Value t34860[] = {get(world_18575, NM(106), SITE(22445)), Value(541.0), Value(((X_19353 / 90.0) + (num(n3_19334) * 3.1)))}; call(G.noise_227, undefined, t34860, uint32_t(3)); })) * 0.3)); });
if (less(r_19352, Value(0.99), 1)) {
return null;
}
const Value t34864 = listOf(({ const Value t34862 = world_18575; ({ const Value t34863[] = {Value(X_19353)}; invoke(t34862, NM(400), SITE(22446), t34863, uint32_t(1)); }); })); Value ka_19355 = element(t34864, 0.0); Value kb_19356 = element(t34864, 1.0); Value t_19357 = element(t34864, 2.0); Value mixd_19358 = (truthy(({ const Value t34866 = get(element(RG_18587->v, ka_19355), NM(478), SITE(22447)); truthy(t34866) ? t34866 : get(element(RG_18587->v, kb_19356), NM(478), SITE(22448)); })) ? Value((num(({ const Value t34865[] = {t_19357, Value(0.35), Value(0.5)}; call(G.ease_225, undefined, t34865, uint32_t(3)); })) * 0.5)) : t_19357); Value kind3_19359 = (less(({ const Value t34867[] = {get(world_18575, NM(106), SITE(22449)), add(Value(560.0), n3_19334), i_19351}; call(G.hash_226, undefined, t34867, uint32_t(3)); }), mixd_19358, 0) ? kb_19356 : ka_19355);
Value p_19360 = ({ const Value t34868[] = {get(element(RG_18587->v, ka_19355), NM(219), SITE(22450)), get(element(RG_18587->v, kb_19356), NM(219), SITE(22451)), t_19357}; call(G.mix3_223, undefined, t34868, uint32_t(3)); });
(void)(p_19360 = Value(({ Value t34873 = ({ const Value t34869[] = {({ Value t34870 = p_19360; add(t34870, Value((grove_19354 * (truthy(get(element(RG_18587->v, kind3_19359), NM(478), SITE(22452))) ? 0.25 : (less(p_19360, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp4_222, undefined, t34869, uint32_t(1)); }); (num(t34873) * (close3_19341 ? (less(z_19335, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t34871 = get(element(RG_18587->v, kind3_19359), NM(893), SITE(22453)); truthy(t34871) ? t34871 : Value(0.0); }))))) : (truthy(({ const bool t34872 = less(z_19335, Value(200.0), 1); !t34872 ? Value(t34872) : get(element(RG_18587->v, kind3_19359), NM(1421), SITE(22454)); })) ? 0.55 : 1.0))); })));
if ((less(r_19352, p_19360, 1) || less(r_19352, Value(({ Value t34876 = p_19360; (num(t34876) * num(({ const Value t34874 = land_18591->v; ({ const Value t34875[] = {Value(X_19353), z_19335}; invoke(t34874, NM(371), SITE(22455), t34875, uint32_t(2)); }); }))); })), 1))) {
return null;
}
if (truthy(({ const bool t34879 = less(z_19335, add(f2259(Value(X_19353), world_18575), Value(3.0)), 0); t34879 ? Value(t34879) : ({ const Value t34877 = get(land_18591->v, NM(334), SITE(22456)); ({ const Value t34878[] = {Value(X_19353), z_19335}; invoke(t34877, NM(488), SITE(22457), t34878, uint32_t(2)); }); }); }))) {
return null;
}
Value high4_19361 = Value(false);
Value H6_19362 = element(({ const Value t34880 = land_18591->v; ({ const Value t34881[] = {Value(X_19353), z_19335, add(Value(700.0), n3_19334)}; invoke(t34880, NM(40), SITE(22458), t34881, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t34900 = ({ const Value t34894 = ({ const Value t34891 = ({ const Value t34883 = ({ const Value t34882 = get(element(RG_18587->v, ka_19355), NM(459), SITE(22459)); truthy(t34882) ? t34882 : get(element(RG_18587->v, kb_19356), NM(459), SITE(22460)); }); !truthy(t34883) ? t34883 : Value(less(H6_19362, Value((truthy(get(element(RG_18587->v, kind3_19359), NM(1292), SITE(22461))) ? 0.8 : 4.0)), 0)); }); truthy(t34891) ? t34891 : ({ const Value t34890 = ({ Value t34885; t34885 = ({ const Value t34887 = ({ const Value t34886 = get(element(RG_18587->v, ka_19355), NM(421), SITE(22462)); truthy(t34886) ? t34886 : get(element(RG_18587->v, kb_19356), NM(421), SITE(22463)); }); if (t34887.none()) goto L34884; get(t34887, NM(422), SITE(22464)); }); L34884: t34885; }); !truthy(t34890) ? t34890 : Value(less(H6_19362, ({ Value t34889 = get(({ const Value t34888 = get(element(RG_18587->v, ka_19355), NM(421), SITE(22465)); truthy(t34888) ? t34888 : get(element(RG_18587->v, kb_19356), NM(421), SITE(22466)); }), NM(422), SITE(22467)); add(t34889, Value((truthy(get(element(RG_18587->v, kind3_19359), NM(1292), SITE(22468))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t34894) ? t34894 : ({ const Value t34893 = ({ const Value t34892 = get(element(RG_18587->v, kind3_19359), NM(178), SITE(22469)); !truthy(t34892) ? t34892 : Value(less(z_19335, element(get(element(RG_18587->v, kind3_19359), NM(178), SITE(22470)), 0.0), 3)); }); !truthy(t34893) ? t34893 : Value(less(z_19335, element(get(element(RG_18587->v, kind3_19359), NM(178), SITE(22471)), 1.0), 2)); }); }); truthy(t34900) ? t34900 : ({ const Value t34899 = ({ const Value t34897 = get(element(RG_18587->v, kind3_19359), NM(1422), SITE(22472)); !truthy(t34897) ? t34897 : Value(less(H6_19362, ({ Value t34896 = get(element(RG_18587->v, kind3_19359), NM(1422), SITE(22473)); add(t34896, Value((90.0 * num(({ const Value t34895[] = {get(world_18575, NM(106), SITE(22474)), Value(546.0), Value((X_19353 / 260.0))}; call(G.noise_227, undefined, t34895, uint32_t(3)); }))))); }), 1)); }); !truthy(t34899) ? t34899 : Value(!truthy((high4_19361 = ({ const Value t34898 = get(element(RG_18587->v, kind3_19359), NM(1423), SITE(22475)); !truthy(t34898) ? t34898 : Value(less(r_19352, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_19361) && !truthy(get(element(RG_18587->v, kind3_19359), NM(1422), SITE(22476)))) && less(H6_19362, Value(1850.0), 1)) && ({ Value t34903 = ({ const Value t34901[] = {get(world_18575, NM(106), SITE(22477)), Value(581.0), i_19351}; call(G.hash_226, undefined, t34901, uint32_t(3)); }); less(t34903, ({ const Value t34902[] = {H6_19362, Value(1800.0), Value(2150.0)}; call(G.ease_225, undefined, t34902, uint32_t(3)); }), 0); }))) {
return null;
}
if ((less(({ const Value t34904 = land_18591->v; ({ const Value t34905[] = {Value(X_19353), z_19335}; invoke(t34904, NM(306), SITE(22478), t34905, uint32_t(2)); }); }), Value(3.0), 1) && less(z_19335, Value(300.0), 0))) {
return null;
}
if (truthy(({ const bool t34907 = less(z_19335, Value(62.0), 0); !t34907 ? Value(t34907) : ({ const Value t34906 = get(element(RG_18587->v, ka_19355), NM(99), SITE(22479)); truthy(t34906) ? t34906 : get(element(RG_18587->v, kb_19356), NM(99), SITE(22480)); }); }))) {
return null;
}
if (truthy(({ const bool t34911 = less(z_19335, Value(130.0), 0); !t34911 ? Value(t34911) : ({ const bool t34910 = f2267(Value(X_19353), tunnels_18717, stations_18718); t34910 ? Value(t34910) : lengthOf(({ const Value t34908 = world_18575; ({ const Value t34909[] = {Value((X_19353 - 6.0)), Value((X_19353 + 6.0)), TX(196)}; invoke(t34908, NM(74), SITE(22481), t34909, uint32_t(3)); }); }), SITE(22482)); }); }))) {
return null;
}
Value name3_19363 = (truthy(high4_19361) ? listed({TX(110), Value(0.6), Value(2.4)}) : ({ const Value t34912 = element(RG_18587->v, kind3_19359); ({ const Value t34913[] = {({ const Value t34914[] = {get(world_18575, NM(106), SITE(22483)), add(Value(585.0), n3_19334), i_19351}; call(G.hash_226, undefined, t34914, uint32_t(3)); }), (truthy(get(element(RG_18587->v, kind3_19359), NM(478), SITE(22485))) ? ({ const Value t34915[] = {get(world_18575, NM(106), SITE(22484)), Value(545.0), Value((X_19353 / 70000.0))}; call(G.noise_227, undefined, t34915, uint32_t(3)); }) : Value(0.0)), H6_19362}; invoke(t34912, NM(892), SITE(22486), t34913, uint32_t(3)); }); })); const Value t34916 = listOf(name3_19363); Value name_19364 = element(t34916, 0.0); Value lo_19365 = element(t34916, 1.0); Value hi__19366 = element(t34916, 2.0);
return made(SHAPE(388), {Value(X_19353), H6_19362, name_19364, Value(({ double t34919 = (num(({ const Value t34917[] = {lo_19365, hi__19366, ({ const Value t34918[] = {get(world_18575, NM(106), SITE(22487)), Value(595.0), i_19351}; call(G.hash_226, undefined, t34918, uint32_t(3)); })}; call(G.mix3_223, undefined, t34917, uint32_t(3)); })) * (close3_19341 ? 0.72 : 1.0)); (t34919 * ((less(H6_19362, Value(1500.0), 1) && !equal(name_19364, TX(110))) ? 0.7 : 1.0)); })), ({ const Value t34920[] = {get(world_18575, NM(106), SITE(22488)), Value(590.0), i_19351}; call(G.hash_226, undefined, t34920, uint32_t(3)); }), Value(double(i32((num(({ const Value t34921[] = {get(world_18575, NM(106), SITE(22489)), Value(596.0), i_19351}; call(G.hash_226, undefined, t34921, uint32_t(3)); })) * 3.0)) | i32(0.0))), Value(0.0), H6_19362});
}
Value w2035(const Call& c) { (void)c; const Value world_18575 = c.fn->held_()[0]; const Value n3_19334 = c.fn->held_()[1]; const Value slot_19336 = c.fn->held_()[2]; Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const bool close3_19341 = truthy(c.fn->held_()[4]); const Value z_19335 = c.fn->held_()[5]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_18721 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_18717 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_18718 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2035(c[0], world_18575, n3_19334, slot_19336, RG_18587, close3_19341, z_19335, land_18591, blocked_18721, tunnels_18717, stations_18718)); }
// laneTxt 58223
Value f2162(Value t_20280, Value x_20281, Value y_20282, Value col_20283, Value size2_20284, Value w2_20285, Box* c2_18573) { Globals& G = *now_; 
(void)({ Value t37367 = c2_18573->v; ({ const Value t37366 = ({ const Value t37365[] = {size2_20284, w2_20285}; call(G.F_31, undefined, t37365, uint32_t(2)); }); set(t37367, NM(24), t37366, SITE(23872)); t37366; }); });
(void)({ const Value t37368 = TX(11); set(c2_18573->v, NM(28), t37368, SITE(23873)); t37368; });
(void)({ const Value t37369 = col_20283; set(c2_18573->v, NM(25), t37369, SITE(23874)); t37369; });
(void)({ const Value t37370 = c2_18573->v; ({ const Value t37371[] = {t_20280, x_20281, y_20282}; invoke(t37370, NM(29), SITE(23875), t37371, uint32_t(3)); }); });
(void)({ const Value t37372 = TX(12); set(c2_18573->v, NM(28), t37372, SITE(23876)); t37372; });
return undefined;
}
Value w2162(const Call& c) { (void)c; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2162(c[0], c[1], c[2], c[3], c[4], c[5], c2_18573)); }
// ride5 58429
Value f2176(Value o_20385, Value z_20386, Value H6_20387, Value world_18575, Box* f3_18594, Box* dz_18586, Box* PX_18609, Value box10_18574, Box* right_18608, Box* PY_18610, Box* vel_18582, Box* headlamp_18825, Box* glare_18647, Box* thick_18649, Box* c2_18573, Box* L3_18630, Box* time_18588, Box* own8_18581, Box* mo_18580, Box* veh_18823, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603, Box* need3_18638, Box* bore2_18637, Box* SOFT8_18633, Box* onGround_18636, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* land_18591, Box* v_18583, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* line8_18668, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* near13_18715, Box* clearOf_18722, Box* kit__18679, Box* eye4_18602, Box* note2_18677, Box* rests_18577, Box* facing_18617, Box* w_18578) { Globals& G = *now_; if (missing(H6_20387)) H6_20387 = get(world_18575, NM(40), SITE(24094)); 
double m3_20388 = (num(f3_18594->v) / num(add(z_20386, dz_18586->v))); Value x_20389 = f2216(get(o_20385, NM(77), SITE(24095)), z_20386, carX_18604, s2_18596, f3_18594, dz_18586); double W8_20390 = (num(get(o_20385, NM(58), SITE(24096))) * m3_20388);
if ((less(x_20389, Value(({ Value t37689 = get(box10_18574, NM(7), SITE(24097)); (num(t37689) - (truthy(get(o_20385, NM(578), SITE(24098))) ? (9.0 * m3_20388) : W8_20390)); })), 0) || less(x_20389, add(right_18608->v, Value((truthy(get(o_20385, NM(578), SITE(24099))) ? (9.0 * m3_20388) : W8_20390))), 1))) {
return undefined;
}
double y_20391 = f2217(({ const Value t37690[] = {get(o_20385, NM(77), SITE(24100))}; call(H6_20387, undefined, t37690, uint32_t(1)); }), z_20386, yh_18606, H0_18603, f3_18594, dz_18586); double rel_20392 = ((std::fabs((num(vel_18582->v) - ({ Value t37691 = get(o_20385, NM(114), SITE(24101)); (num(t37691) * num(get(o_20385, NM(167), SITE(24102)))); }))) * 0.012) * m3_20388); double a2_20393 = (1.0 / (1.0 + (rel_20392 / 30.0))); Value beam2_20394 = ((f2226(o_20385) || (less(get(o_20385, NM(122), SITE(24103)), Value(2.0), 1) && !truthy(get(o_20385, NM(928), SITE(24104))))) ? Value(0.0) : f2227(o_20385, L3_18630, world_18575, need3_18638));
if (less(beam2_20394, Value(0.01), 1)) {
(void)({ Value t37696 = add(x_20389, Value(((({ Value t37692 = get(o_20385, NM(114), SITE(24105)); (num(t37692) * num(get(o_20385, NM(58), SITE(24106)))); }) * 0.48) * m3_20388))); Value t37697 = get(o_20385, NM(114), SITE(24107)); double t37698 = (({ double t37693 = (0.035 * (0.1 + (0.9 * num(glare_18647->v)))); (t37693 + (0.26 * num(thick_18649->v))); }) * num(beam2_20394)); f2191(t37696, Value(y_20391), Value(m3_20388), t37697, Value(t37698), Value(20.0), z_20386, ({ Value t37695 = get(o_20385, NM(77), SITE(24108)); add(t37695, Value((({ Value t37694 = get(o_20385, NM(114), SITE(24109)); (num(t37694) * num(get(o_20385, NM(58), SITE(24110)))); }) * 0.48))); }), H6_20387, world_18575, PY_18610, yh_18606, H0_18603, f3_18594, dz_18586, c2_18573); });
}
(void)f2171(x_20389, y_20391, W8_20390, z_20386, get(o_20385, NM(114), SITE(24111)), f3_18594, dz_18586, world_18575, L3_18630, bore2_18637, SOFT8_18633, onGround_18636, s2_18596, carX_18604, PX_18609, PY_18610, c2_18573, yh_18606, H0_18603);
(void)({ Value t37703 = c2_18573->v; double t37704 = std::atan((({ Value t37701 = ({ const Value t37699[] = {add(get(o_20385, NM(77), SITE(24112)), Value(1.0))}; call(H6_20387, undefined, t37699, uint32_t(1)); }); (num(t37701) - num(({ const Value t37700[] = {Value((num(get(o_20385, NM(77), SITE(24113))) - 1.0))}; call(H6_20387, undefined, t37700, uint32_t(1)); }))); }) / 2.0)); Value t37705 = get(L3_18630->v, NM(203), SITE(24114)); f490(t37703, o_20385, x_20389, y_20391, m3_20388, t37704, t37705, time_18588->v, ((less(get(o_20385, NM(114), SITE(24115)), Value(0.0), 1) && less(get(o_20385, NM(77), SITE(24116)), own8_18581->v, 1)) && ({ Value t37702 = get(o_20385, NM(77), SITE(24117)); less(t37702, add(own8_18581->v, Value(50.0)), 0); }))); });
(void)({ Value t37707; t37707 = ({ const Value t37708 = mo_18580->v; if (t37708.none()) goto L37706; ({ const Value t37709[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), o_20385, x_20389, Value(y_20391), Value(m3_20388), Value(less(beam2_20394, Value(0.3), 1))}; invoke(t37708, NM(1457), SITE(24118), t37709, uint32_t(6)); }); }); L37706: t37707; });
(void)({ Value t37711; t37711 = ({ const Value t37712 = get(world_18575, NM(78), SITE(24119)); const Value t37713 = get(t37712, NM(1458), SITE(24120)); if (t37713.none()) goto L37710; ({ const Value t37714[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), o_20385, x_20389, Value(y_20391), Value(m3_20388), z_20386}; call(t37713, t37712, t37714, uint32_t(6)); }); }); L37710: t37711; });
if ((std::fabs(num(({ const Value t37715 = get(o_20385, NM(1192), SITE(24121)); truthy(t37715) ? t37715 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t37716 = c2_18573->v; invoke(t37716, NM(31), SITE(24122), nullptr, uint32_t(0)); });
(void)({ Value t37717 = get(o_20385, NM(114), SITE(24123)); Value t37718 = get(o_20385, NM(1192), SITE(24124)); Value t37719 = get(o_20385, NM(167), SITE(24125)); f2175(t37717, t37718, t37719, x_20389, y_20391, get(o_20385, NM(58), SITE(24126)), c2_18573, eye4_18602); });
(void)f2178(o_20385, z_20386, H6_20387, Value(less(beam2_20394, Value(0.5), 1)), note2_18677, c2_18573, rests_18577, f3_18594, dz_18586, world_18575, tone3_18672, L3_18630, airy2_18670, pale2_18667, time_18588, PX_18609, PY_18610, mo_18580, need3_18638, carX_18604, s2_18596, yh_18606, H0_18603, facing_18617, sunX_18615, w_18578, near13_18715, st4_18576, keep4_18683, big3_18676, turn5_18590, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, land_18591, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679);
(void)({ const Value t37720 = c2_18573->v; invoke(t37720, NM(38), SITE(24127), nullptr, uint32_t(0)); });
}
} else {
(void)f2178(o_20385, z_20386, H6_20387, Value(less(beam2_20394, Value(0.5), 1)), note2_18677, c2_18573, rests_18577, f3_18594, dz_18586, world_18575, tone3_18672, L3_18630, airy2_18670, pale2_18667, time_18588, PX_18609, PY_18610, mo_18580, need3_18638, carX_18604, s2_18596, yh_18606, H0_18603, facing_18617, sunX_18615, w_18578, near13_18715, st4_18576, keep4_18683, big3_18676, turn5_18590, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, land_18591, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679);
}
if (less(beam2_20394, Value(0.01), 1)) {
(void)({ Value t37723 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t37724 = add(x_20389, Value(((({ Value t37721 = get(o_20385, NM(114), SITE(24128)); (num(t37721) * num(get(o_20385, NM(58), SITE(24129)))); }) * 0.47) * m3_20388))); Value t37725 = G.LAMP2_1704; f1964(t37723, t37724, (y_20391 - (0.66 * m3_20388)), (4.2 * m3_20388), t37725, ({ double t37722 = (0.8 * num(beam2_20394)); (t37722 * (0.2 + (0.8 * num(glare_18647->v)))); })); });
}
if ((rel_20392 > 7.0)) {
{
(void)({ Value t37733 = c2_18573->v; ({ const Value t37732 = ({ const Value t37726[] = {({ const Value t37727[] = {({ const Value t37728 = L3_18630->v; ({ const Value t37729[] = {({ const Value t37730[] = {({ const Value t37731 = get(o_20385, NM(267), SITE(24130)); truthy(t37731) ? t37731 : TX(1848); })}; call(G.hex3_1627, undefined, t37730, uint32_t(1)); })}; invoke(t37728, NM(267), SITE(24131), t37729, uint32_t(1)); }); }), get(L3_18630->v, NM(274), SITE(24132)), Value(0.35)}; call(G.mixc2_1629, undefined, t37727, uint32_t(3)); }), Value((0.3 * (1.0 - a2_20393)))}; call(G.css2_1628, undefined, t37726, uint32_t(2)); }); set(t37733, NM(158), t37732, SITE(24133)); t37732; }); });
(void)({ const double t37734 = 1.0; set(c2_18573->v, NM(162), Value(t37734), SITE(24134)); t37734; });
(void)({ const Value t37735 = c2_18573->v; invoke(t37735, NM(159), SITE(24135), nullptr, uint32_t(0)); });
for (Walk t37736(listed({Value(0.35), Value(0.8)})); t37736.next();) { Value e_20395 = t37736.now();
{
(void)({ const Value t37737 = c2_18573->v; ({ const Value t37738[] = {Value(((num(x_20389) - (W8_20390 / 2.0)) - rel_20392)), Value((y_20391 - (num(e_20395) * m3_20388)))}; invoke(t37737, NM(166), SITE(24136), t37738, uint32_t(2)); }); });
(void)({ const Value t37739 = c2_18573->v; ({ const Value t37740[] = {Value((num(x_20389) - (W8_20390 / 2.0))), Value((y_20391 - (num(e_20395) * m3_20388)))}; invoke(t37739, NM(165), SITE(24137), t37740, uint32_t(2)); }); });
(void)({ const Value t37741 = c2_18573->v; ({ const Value t37742[] = {add(x_20389, Value((W8_20390 / 2.0))), Value((y_20391 - (num(e_20395) * m3_20388)))}; invoke(t37741, NM(166), SITE(24138), t37742, uint32_t(2)); }); });
(void)({ const Value t37743 = c2_18573->v; ({ const Value t37744[] = {add(add(x_20389, Value((W8_20390 / 2.0))), Value(rel_20392)), Value((y_20391 - (num(e_20395) * m3_20388)))}; invoke(t37743, NM(165), SITE(24139), t37744, uint32_t(2)); }); });
}
}
(void)({ const Value t37745 = c2_18573->v; invoke(t37745, NM(163), SITE(24140), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2176(const Call& c) { (void)c; const Value world_18575 = c.fn->held_()[0]; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18574 = c.fn->held_()[4]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_18580 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_18638 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore2_18637 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT8_18633 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_18636 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_18576 = c.fn->held_()[25]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye4_18602 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_18677 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_18577 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_18617 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[89].b); return Value(f2176(c[0], c[1], c[2], world_18575, f3_18594, dz_18586, PX_18609, box10_18574, right_18608, PY_18610, vel_18582, headlamp_18825, glare_18647, thick_18649, c2_18573, L3_18630, time_18588, own8_18581, mo_18580, veh_18823, carX_18604, s2_18596, yh_18606, H0_18603, need3_18638, bore2_18637, SOFT8_18633, onGround_18636, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, land_18591, v_18583, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, near13_18715, clearOf_18722, kit__18679, eye4_18602, note2_18677, rests_18577, facing_18617, w_18578)); }
// function 55548
Value w2271(const Call& c) { (void)c;   Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_18574 = c.fn->held_()[2]; Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_20896 = c[0]; Value i_20897 = c[1]; Value l_20898 = c[2]; 
return Value(((equal(({ const Value t38783 = l_20898; ({ const Value t38784[] = {b_20896}; invoke(t38783, NM(357), SITE(24742), t38784, uint32_t(1)); }); }), i_20897) && ({ Value t38787 = ({ Value t38785 = get(b_20896, NM(77), SITE(24743)); add(t38785, get(b_20896, NM(345), SITE(24744))); }); less(t38787, Value((num(s2_18596->v) - (({ double t38786 = ((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(24745)))) + 60.0); (t38786 * num(add(get(b_20896, NM(337), SITE(24746)), dz_18586->v))); }) / num(f3_18594->v)))), 1); })) && ({ double t38790 = ({ Value t38788 = get(b_20896, NM(77), SITE(24747)); (num(t38788) - num(get(b_20896, NM(345), SITE(24748)))); }); less(Value(t38790), add(s2_18596->v, Value((({ double t38789 = ((num(right_18608->v) - num(carX_18604->v)) + 60.0); (t38789 * num(add(get(b_20896, NM(337), SITE(24749)), dz_18586->v))); }) / num(f3_18594->v)))), 0); })));
}
// back5 57588
Value f2300(Value z_21040, Value up6_21041, double M7_18709, Box* c2_18573, Box* PX_18609, Box* X02_18707, double dX_18706, Box* PY_18610, Value P14_18710, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { if (missing(up6_21041)) up6_21041 = Value(0.0); 
{ double i_21042 = M7_18709;
for (; (i_21042 >= 0.0); (i_21042 = (i_21042 - 1.0))) {
{
Value q2_21043 = f2298(i_21042, z_21040);
(void)({ const Value t38895 = c2_18573->v; ({ const Value t38896[] = {f2216(add(X02_18707->v, Value((i_21042 * dX_18706))), q2_21043, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(add(element(P14_18710, i_21042), up6_21041), q2_21043, yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t38895, NM(165), SITE(24805), t38896, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2300(const Call& c) { (void)c; const double M7_18709 = num(c.fn->held_()[0]); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_18706 = num(c.fn->held_()[4]); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P14_18710 = c.fn->held_()[6]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2300(c[0], c[1], M7_18709, c2_18573, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); }
// sun 60674
Value f2373(Value q2_21451, Value K_21426, Value dim12_21438, Value css12_21432, Value mixc16_21433, Value o_21430, Value L3_21434) { 
return (less(get(K_21426, NM(332), SITE(25381)), Value(0.3), 1) ? f2372(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_21432, mixc16_21433, K_21426, o_21430, L3_21434) : ({ const Value t39639[] = {({ const Value t39640[] = {({ const Value t39641 = K_21426; ({ const Value t39642[] = {get(o_21430, NM(108), SITE(25376)), ({ const Value t39643 = L3_21434; ({ const Value t39644[] = {q2_21451}; invoke(t39643, NM(377), SITE(25377), t39644, uint32_t(1)); }); })}; invoke(t39641, NM(284), SITE(25378), t39642, uint32_t(2)); }); }), get(L3_21434, NM(78), SITE(25379)), Value((0.2 + (0.5 * (1.0 - num(get(L3_21434, NM(263), SITE(25380)))))))}; call(mixc16_21433, undefined, t39640, uint32_t(3)); })}; call(css12_21432, undefined, t39639, uint32_t(1)); }));
}
// r 62415
Value f2408(double e_21647, Value sd_21630, Value n3_21617, Box* i_21637) { Globals& G = *now_; 
return ({ const Value t40035[] = {sd_21630, Value(((1700.0 + (num(n3_21617) * 20.0)) + e_21647)), i_21637->v}; call(G.hash_226, undefined, t40035, uint32_t(3)); });
}
// groves 64150
Value f2477(Value K_22170, Value n3_22171, Value z_22172, Value i0_22173, Value N8_22174, Value x02_22175, Value dx_22176, Value SP_22177, Value Y_22178) { Globals& G = *now_; 
const Value t41082 = K_22170; needObject(t41082); Value c2_22179 = get(t41082, NM(128), SITE(26286)); Value css12_22180 = get(t41082, NM(233), SITE(26287)); Value L3_22181 = get(t41082, NM(171), SITE(26288)); Value sd_22182 = get(get(K_22170, NM(119), SITE(26289)), NM(106), SITE(26290)); double m3_22183 = ({ Value t41083 = get(K_22170, NM(181), SITE(26291)); (num(t41083) / num(add(z_22172, get(K_22170, NM(285), SITE(26292))))); }); Value on13_22184 = ({ const Value t41084[] = {K_22170, TX(509)}; call(G.share_1956, undefined, t41084, uint32_t(2)); }); double doy_22185 = Jmod(num(({ Value t41085 = get(get(K_22170, NM(119), SITE(26293)), NM(351), SITE(26294)); add(t41085, Value((num(get(get(K_22170, NM(121), SITE(26295)), NM(122), SITE(26296))) / 24.0))); })), 365.0); Value d_22186 = Value(array());
{ double i_22188 = 0.0;
for (; less(Value(i_22188), N8_22174, 0); (i_22188 = (i_22188 + 1.0))) {
{
double X_22189 = (num(add(i0_22173, Value(i_22188))) * num(dx_22176));
(void)({ const Value t41087 = d_22186; ({ const Value t41088[] = {Value(((less(({ const Value t41092[] = {Value(X_22189)}; call(on13_22184, undefined, t41092, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t41093[] = {K_22170, TX(1903)}; call(G.has4_1955, undefined, t41093, uint32_t(2)); }))) ? (num(({ Value t41091 = ({ const Value t41089[] = {sd_22182, add(Value(1810.0), n3_22171), Value((X_22189 / (num(z_22172) * 0.3)))}; call(G.noise_227, undefined, t41089, uint32_t(3)); }); add(t41091, Value((0.5 * num(({ const Value t41090[] = {sd_22182, add(Value(1815.0), n3_22171), Value((X_22189 / (num(z_22172) * 0.08)))}; call(G.noise_227, undefined, t41090, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t41087, NM(2), SITE(26297), t41088, uint32_t(1)); }); });
}
} }
Value q2_22187 = get(f2454(G.leaf2_1967, Value(doy_22185)), NM(1521), SITE(26298));
(void)({ const Value t41094 = c2_22179; invoke(t41094, NM(159), SITE(26299), nullptr, uint32_t(0)); });
(void)({ const Value t41095[] = {N8_22174, Value(function(w2478, "", 1, {d_22186}, 2)), Value(function(w2479, "", 2, {c2_22179, x02_22175, SP_22177, Y_22178, d_22186, sd_22182, i0_22173, Value(m3_22183), z_22172}, 2))}; call(G.runs_1972, undefined, t41095, uint32_t(3)); });
(void)({ const Value t41103 = ({ const Value t41096[] = {({ const Value t41097 = K_22170; ({ const Value t41098[] = {z_22172, ({ const Value t41099 = K_22170; ({ const Value t41100[] = {({ const Value t41101 = L3_22181; ({ const Value t41102[] = {q2_22187}; invoke(t41101, NM(267), SITE(26300), t41102, uint32_t(1)); }); }), Value(0.5)}; invoke(t41099, NM(281), SITE(26301), t41100, uint32_t(2)); }); })}; invoke(t41097, NM(284), SITE(26302), t41098, uint32_t(2)); }); }), Value(0.9)}; call(css12_22180, undefined, t41096, uint32_t(2)); }); set(c2_22179, NM(25), t41103, SITE(26303)); t41103; });
(void)({ const Value t41104 = c2_22179; invoke(t41104, NM(161), SITE(26304), nullptr, uint32_t(0)); });
return undefined;
}
// function 64173
Value w2481(const Call& c) { (void)c;   const Value d_22210 = c.fn->held_()[0];  Value i_22213 = c[0]; 
return Value(less(element(d_22210, i_22213), Value(0.03), 1));
}
// stripFronts 64549
Value f2519(Value K_22424) { Globals& G = *now_; 
Value L3_22425 = get(K_22424, NM(171), SITE(26579)); Value d_22426 = get(L3_22425, NM(203), SITE(26580));
(void)({ const Value t41562[] = {K_22424, TX(38), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2520, "", 7, {L3_22425, d_22426}, 2))}; call(G.cells2_1988, undefined, t41562, uint32_t(6)); });
(void)f160(K_22424, made(SHAPE(426), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2527, "has", 1, {}, 2)), ({ const Value t41563[] = {Value(true)}; call(G.palmRow_1985, undefined, t41563, uint32_t(1)); })}));
return undefined;
}
// plant3 70078
Value f2608(Value K_22993, Value name_22994, Value X_22995, Value z_22996, Value h4_22997, Value i_22998, Value mat5_22999, Value wood4_23000, Value y_23001) { Globals& G = *now_; 
Value l_23002 = element(get(K_22993, NM(275), SITE(27388)), name_22994); Value g_23003 = ({ Value t42931; t42931 = ({ const Value t42932 = l_23002; if (t42932.none()) goto L42930; element(t42932, Jmod(std::floor(num(i_22998)), num(lengthOf(l_23002, SITE(27389))))); }); L42930: t42931; });
if (!truthy(g_23003)) {
return undefined;
}
Value was_23004 = ({ const Value t42933[] = {Value(true)}; call(G.still2_390, undefined, t42933, uint32_t(1)); }); const Value t42934 = K_22993; needObject(t42934); Value c2_23005 = get(t42934, NM(128), SITE(27390)); Value x_23006 = ({ const Value t42935 = K_22993; ({ const Value t42936[] = {X_22995, z_22996}; invoke(t42935, NM(296), SITE(27391), t42936, uint32_t(2)); }); }); double m3_23007 = (({ Value t42937 = get(K_22993, NM(181), SITE(27392)); (num(t42937) / num(add(z_22996, get(K_22993, NM(285), SITE(27393))))); }) * num(h4_22997)); Value Y_23008 = ({ const Value t42939 = y_23001; !t42939.none() ? t42939 : ({ const Value t42938[] = {K_22993, X_22995, z_22996}; call(G.floor5_2154, undefined, t42938, uint32_t(3)); }); });
if (truthy(get(g_23003, NM(621), SITE(27394)))) {
{
(void)({ const Value t42940 = c2_23005; invoke(t42940, NM(159), SITE(27395), nullptr, uint32_t(0)); });
for (Walk t42941(get(g_23003, NM(621), SITE(27396))); t42941.next();) { Value q2_23009 = t42941.now();
(void)({ const Value t42942 = K_22993; ({ const Value t42943[] = {c2_23005, q2_23009, x_23006, Y_23008, Value(m3_23007)}; invoke(t42942, NM(278), SITE(27397), t42943, uint32_t(5)); }); });
}
(void)({ const Value t42947 = ({ const Value t42944[] = {({ const Value t42946 = ({ const Value t42945 = wood4_23000; truthy(t42945) ? t42945 : element(get(get(get(K_22993, NM(119), SITE(27398)), NM(78), SITE(27399)), NM(898), SITE(27400)), name_22994); }); truthy(t42946) ? t42946 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_22999, undefined, t42944, uint32_t(1)); }); set(c2_23005, NM(25), t42947, SITE(27401)); t42947; });
(void)({ const Value t42948 = c2_23005; invoke(t42948, NM(161), SITE(27402), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42949 = c2_23005; invoke(t42949, NM(159), SITE(27403), nullptr, uint32_t(0)); });
(void)({ const Value t42950[] = {c2_23005, x_23006, Y_23008, Value(m3_23007), g_23003}; call(G.grown_391, undefined, t42950, uint32_t(5)); });
(void)({ const Value t42951 = K_22993; ({ const Value t42952[] = {c2_23005, g_23003, x_23006, Y_23008, Value(m3_23007)}; invoke(t42951, NM(278), SITE(27404), t42952, uint32_t(5)); }); });
(void)({ const Value t42953 = get(K_22993, NM(239), SITE(27405)); set(c2_23005, NM(158), t42953, SITE(27406)); t42953; });
(void)({ const double t42954 = 1.4; set(c2_23005, NM(162), Value(t42954), SITE(27407)); t42954; });
(void)({ const Value t42955 = c2_23005; invoke(t42955, NM(31), SITE(27408), nullptr, uint32_t(0)); });
(void)({ const Value t42956 = c2_23005; const Value t42958 = get(t42956, NM(45), SITE(27409)); const double t42959 = (num(t42958) * 0.5); set(t42956, NM(45), Value(t42959), SITE(27410)); t42959; });
(void)({ const Value t42960 = c2_23005; invoke(t42960, NM(163), SITE(27411), nullptr, uint32_t(0)); });
(void)({ const Value t42961 = c2_23005; invoke(t42961, NM(38), SITE(27412), nullptr, uint32_t(0)); });
(void)({ const Value t42964 = ({ const Value t42962[] = {({ const Value t42963 = element(get(get(get(K_22993, NM(119), SITE(27413)), NM(78), SITE(27414)), NM(851), SITE(27415)), name_22994); truthy(t42963) ? t42963 : listed({Value(111.0), Value(119.0), Value(78.0)}); })}; call(mat5_22999, undefined, t42962, uint32_t(1)); }); set(c2_23005, NM(25), t42964, SITE(27416)); t42964; });
(void)({ const Value t42965 = c2_23005; invoke(t42965, NM(161), SITE(27417), nullptr, uint32_t(0)); });
if (truthy(({ const Value t42966 = get(g_23003, NM(208), SITE(27418)); !truthy(t42966) ? t42966 : Value((m3_23007 > 12.0)); }))) {
{
(void)({ const Value t42967 = c2_23005; invoke(t42967, NM(159), SITE(27419), nullptr, uint32_t(0)); });
for (Walk t42968(get(g_23003, NM(208), SITE(27420))); t42968.next();) { Value q2_23010 = t42968.now();
if (less(lengthOf(q2_23010, SITE(27421)), Value(14.0), 0)) {
{
const Value t42969 = listOf(element(q2_23010, 0.0)); Value a2_23011 = element(t42969, 0.0); Value b_23012 = element(t42969, 1.0); double n3_23013 = double(i32(num(lengthOf(q2_23010, SITE(27422)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t42970 = element(element(q2_23010, 1.0), 0.0); (num(t42970) - num(element(element(q2_23010, (num(lengthOf(q2_23010, SITE(27423))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t42971 = element(element(q2_23010, 1.0), 1.0); (num(t42971) - num(element(element(q2_23010, (num(lengthOf(q2_23010, SITE(27424))) - 1.0)), 1.0))); })) < 0.02)) && (n3_23013 > 4.0))) {
{
(void)({ const Value t42972 = c2_23005; ({ const Value t42973[] = {add(x_23006, Value((num(a2_23011) * m3_23007))), Value((num(Y_23008) - (num(b_23012) * m3_23007)))}; invoke(t42972, NM(166), SITE(27425), t42973, uint32_t(2)); }); });
{ double e_23014 = 1.0;
for (; (e_23014 <= n3_23013); (e_23014 = (e_23014 + 1.0))) {
(void)({ const Value t42975 = c2_23005; ({ const Value t42976[] = {add(x_23006, Value((num(element(element(q2_23010, e_23014), 0.0)) * m3_23007))), Value((num(Y_23008) - (num(element(element(q2_23010, e_23014), 1.0)) * m3_23007)))}; invoke(t42975, NM(165), SITE(27426), t42976, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t42979 = ({ const Value t42977 = K_22993; ({ const Value t42978[] = {G.BLACK9_2151, Value(0.22)}; invoke(t42977, NM(233), SITE(27427), t42978, uint32_t(2)); }); }); set(c2_23005, NM(158), t42979, SITE(27428)); t42979; });
(void)({ const double t42980 = 1.0; set(c2_23005, NM(162), Value(t42980), SITE(27429)); t42980; });
(void)({ const Value t42981 = c2_23005; invoke(t42981, NM(163), SITE(27430), nullptr, uint32_t(0)); });
(void)({ const Value t42982 = c2_23005; invoke(t42982, NM(31), SITE(27431), nullptr, uint32_t(0)); });
(void)({ const Value t42983 = c2_23005; invoke(t42983, NM(290), SITE(27432), nullptr, uint32_t(0)); });
(void)({ const Value t42986 = ({ const Value t42984 = K_22993; ({ const Value t42985[] = {G.BLACK9_2151, Value(0.13)}; invoke(t42984, NM(233), SITE(27433), t42985, uint32_t(2)); }); }); set(c2_23005, NM(25), t42986, SITE(27434)); t42986; });
for (Walk t42987(get(g_23003, NM(208), SITE(27435))); t42987.next();) { Value q2_23015 = t42987.now();
{
double lo_23016 = 9.0; double hi_23017 = (-9.0); double l2_23018 = 9.0; double r_23019 = (-9.0); double A3_23020 = 0.0;
{ double e_23021 = 0.0;
for (; ({ double t42989 = e_23021; less(Value(t42989), lengthOf(q2_23015, SITE(27436)), 0); }); (e_23021 = (e_23021 + 1.0))) {
{
const Value t42990 = listOf(element(q2_23015, e_23021)); Value a2_23022 = element(t42990, 0.0); Value b_23023 = element(t42990, 1.0); const Value t42992 = listOf(element(q2_23015, ({ double t42991 = (e_23021 + 1.0); Jmod(t42991, num(lengthOf(q2_23015, SITE(27437)))); }))); Value u_23024 = element(t42992, 0.0); Value v_23025 = element(t42992, 1.0);
(void)(A3_23020 = ({ double t42994 = A3_23020; (t42994 + ({ double t42993 = (num(a2_23022) * num(v_23025)); (t42993 - (num(u_23024) * num(b_23023))); })); }));
(void)(lo_23016 = Jmin(lo_23016, num(b_23023)));
(void)(hi_23017 = Jmax(hi_23017, num(b_23023)));
(void)(l2_23018 = Jmin(l2_23018, num(a2_23022)));
(void)(r_23019 = Jmax(r_23019, num(a2_23022)));
}
} }
if ((((({ double t42995 = r_23019; (t42995 - l2_23018); }) < 0.09) || (({ double t42996 = hi_23017; (t42996 - lo_23016); }) < 0.05)) || ({ double t43000 = std::fabs(A3_23020); (t43000 < (({ double t42999 = ({ double t42997 = r_23019; (t42997 - l2_23018); }); (t42999 * ({ double t42998 = hi_23017; (t42998 - lo_23016); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t43001 = c2_23005; invoke(t43001, NM(159), SITE(27438), nullptr, uint32_t(0)); });
(void)({ const Value t43002 = c2_23005; ({ const Value t43003[] = {add(x_23006, Value(((({ double t43004 = l2_23018; (t43004 + r_23019); }) / 2.0) * m3_23007))), Value((num(Y_23008) - (({ double t43006 = lo_23016; (t43006 + (({ double t43005 = hi_23017; (t43005 - lo_23016); }) * 0.12)); }) * m3_23007))), Value(((({ double t43007 = r_23019; (t43007 - l2_23018); }) * 0.5) * m3_23007)), Value(((({ double t43008 = hi_23017; (t43008 - lo_23016); }) * 0.3) * m3_23007)), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t43002, NM(160), SITE(27439), t43003, uint32_t(7)); }); });
(void)({ const Value t43009 = c2_23005; invoke(t43009, NM(161), SITE(27440), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43010 = c2_23005; invoke(t43010, NM(38), SITE(27441), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43011[] = {was_23004}; call(G.still2_390, undefined, t43011, uint32_t(1)); });
return undefined;
}
// function 70244
Value w2613(const Call& c) { (void)c;   const Value cl_23074 = c.fn->held_()[0];  Value e_23081 = c[0]; 
return ({ const Value t43097[] = {({ const Value t43098 = cl_23074; ({ const Value t43099[] = {e_23081, add(e_23081, Value(2.0))}; invoke(t43098, NM(211), SITE(27495), t43099, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(27494)), undefined, t43097, uint32_t(2)); });
}
// r 75162
Value f2776(Value n3_24347, Value world_24324, Box* i_24343) { Globals& G = *now_; 
return ({ const Value t45717[] = {get(world_24324, NM(106), SITE(29112)), add(Value(2100.0), n3_24347), i_24343->v}; call(G.hash_226, undefined, t45717, uint32_t(3)); });
}
Value w2776(const Call& c) { (void)c; const Value world_24324 = c.fn->held_()[0]; Box* i_24343 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2776(c[0], world_24324, i_24343)); }
// railway 76000
Value f2825(Value K_24828, Value t_24829) { Globals& G = *now_; 
const Value t46859 = K_24828; needObject(t46859); Value c2_24830 = get(t46859, NM(128), SITE(29696)); Value L3_24831 = get(t46859, NM(171), SITE(29697)); Value css12_24832 = get(t46859, NM(233), SITE(29698)); Value world_24833 = get(t46859, NM(119), SITE(29699)); Value PX_24834 = get(t46859, NM(296), SITE(29700)); Value PY_24835 = get(t46859, NM(297), SITE(29701)); Value f3_24836 = get(t46859, NM(181), SITE(29702)); Value dz_24837 = get(t46859, NM(285), SITE(29703)); Value time_24838 = get(t46859, NM(123), SITE(29704)); double z_24839 = 57.0; double m3_24840 = (num(f3_24836) / num(add(Value(z_24839), dz_24837))); Value a2_24841 = add(get(t_24829, NM(77), SITE(29705)), Value(170.0)); double b_24842 = (num(get(t_24829, NM(75), SITE(29706))) - 190.0); double len2_24843 = (b_24842 - num(a2_24841)); Value mat5_24844 = ({ const Value t46860[] = {K_24828}; call(G.near6_2238, undefined, t46860, uint32_t(1)); }); Value ink_24845 = ({ const Value t46861 = K_24828; ({ const Value t46862[] = {get(K_24828, NM(48), SITE(29707)), Value(0.7)}; invoke(t46861, NM(233), SITE(29708), t46862, uint32_t(2)); }); }); Value con_24846 = ({ const Value t46863[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_24844, undefined, t46863, uint32_t(1)); }); Value dk_24847 = ({ const Value t46864[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_24844, undefined, t46864, uint32_t(1)); }); double x02_24849 = Jmax(num(a2_24841), (num(get(K_24828, NM(117), SITE(29709))) - 40.0)); double x12_24850 = Jmin(b_24842, num(add(get(K_24828, NM(118), SITE(29710)), Value(40.0))));
if ((x12_24850 < x02_24849)) {
return undefined;
}
(void)({ const double t46865 = 0.9; set(c2_24830, NM(162), Value(t46865), SITE(29711)); t46865; });
{ double i_24858 = std::ceil(((x02_24849 - 30.0) / 30.0));
for (; (i_24858 <= ((x12_24850 + 30.0) / 30.0)); (i_24858 = (i_24858 + 1.0))) {
{
double X_24859 = (i_24858 * 30.0);
if ((less(Value(X_24859), a2_24841, 0) || (X_24859 > b_24842))) {
continue;
}
Value P14_24860 = ({ const Value t46867[] = {K_24828, ({ const Value t46868[] = {Value(X_24859), Value(z_24839)}; call(PX_24834, undefined, t46868, uint32_t(2)); }), add(({ const Value t46869[] = {({ const Value t46870 = world_24833; ({ const Value t46871[] = {Value(X_24859)}; invoke(t46870, NM(40), SITE(29712), t46871, uint32_t(1)); }); }), Value(z_24839)}; call(PY_24835, undefined, t46869, uint32_t(2)); }), Value(1.0)), Value(m3_24840), ink_24845}; call(G.pen5_2241, undefined, t46867, uint32_t(5)); });
(void)({ const Value t46872 = P14_24860; ({ const Value t46873[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_2334 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_2334 - 1.6))}), listed({Value(2.6), Value((G.DECK_2334 - 1.6))}), listed({Value(0.8), Value((G.DECK_2334 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_24846}; invoke(t46872, NM(245), SITE(29713), t46873, uint32_t(2)); }); });
if (less(({ const Value t46874[] = {get(world_24833, NM(106), SITE(29714)), Value(2470.0), Value(i_24858)}; call(G.hash_226, undefined, t46874, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t46875 = P14_24860; ({ const Value t46876[] = {({ const Value t46877[] = {Value(double(i32(i_24858) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_2255, undefined, t46877, uint32_t(7)); }), ({ const Value t46878[] = {listed({Value(99.0), Value(118.0), Value(73.0)})}; call(mat5_24844, undefined, t46878, uint32_t(1)); }), Value(false)}; invoke(t46875, NM(245), SITE(29715), t46876, uint32_t(3)); }); });
}
}
} }
double n3_24851 = 4.0; double car3_24852 = 21.6; double cycle_24853 = (2.0 * ((len2_24843 / 14.0) + 26.0)); double way3_24854 = ((len2_24843 - 90.0) / 14.0);
for (Walk t46879(listed({Value(0.0), Value(1.0)})); t46879.next();) { Value k2_24861 = t46879.now();
{
double u_24862 = Jmod((Jmod(num(add(time_24838, Value(((num(k2_24861) * cycle_24853) * 0.47)))), cycle_24853) + cycle_24853), cycle_24853); double half5_24863 = (cycle_24853 / 2.0); double v_24864 = ((u_24862 < half5_24863) ? u_24862 : (u_24862 - half5_24863)); double dir_24865 = ((u_24862 < half5_24863) ? 1.0 : (-1.0)); Value p_24866 = ({ const Value t46880[] = {Value(v_24864), Value(13.0), Value((13.0 + way3_24854))}; call(G.ease_225, undefined, t46880, uint32_t(3)); }); Value X_24867 = ({ Value t46881 = add(a2_24841, Value(45.0)); add(t46881, Value((num(((dir_24865 > 0.0) ? p_24866 : Value((1.0 - num(p_24866))))) * (len2_24843 - 90.0)))); }); Value q2_24868 = (truthy(k2_24861) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_24869 = 0.0;
for (; (e_24869 < n3_24851); (e_24869 = (e_24869 + 1.0))) {
{
Value Xc_24870 = add(X_24867, Value(((dir_24865 * (1.5 - e_24869)) * (car3_24852 + 0.5)))); Value x_24871 = ({ const Value t46883[] = {Xc_24870, Value(z_24839)}; call(PX_24834, undefined, t46883, uint32_t(2)); });
if ((less(x_24871, Value((num(get(get(K_24828, NM(82), SITE(29716)), NM(7), SITE(29717))) - (car3_24852 * m3_24840))), 0) || less(x_24871, add(get(K_24828, NM(300), SITE(29718)), Value((car3_24852 * m3_24840))), 1))) {
continue;
}
Value P14_24872 = ({ const Value t46884[] = {K_24828, x_24871, Value(({ double t46885 = f2826(Xc_24870, PY_24835, world_24833, z_24839, m3_24840); (t46885 - ((0.5 + (num(k2_24861) * 0.2)) * m3_24840)); })), Value(m3_24840), ink_24845, Value(dir_24865)}; call(G.pen5_2241, undefined, t46884, uint32_t(6)); });
(void)({ const Value t46886 = P14_24872; ({ const Value t46887[] = {Value(((-car3_24852) / 2.0)), Value(0.3), Value(car3_24852), Value(3.1), ({ const Value t46888[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_24844, undefined, t46888, uint32_t(1)); })}; invoke(t46886, NM(82), SITE(29719), t46887, uint32_t(5)); }); });
(void)({ const Value t46889 = P14_24872; ({ const Value t46890[] = {Value(((-car3_24852) / 2.0)), Value(0.5), Value(car3_24852), Value(0.5), ({ const Value t46891[] = {q2_24868}; call(mat5_24844, undefined, t46891, uint32_t(1)); }), Value(false)}; invoke(t46889, NM(82), SITE(29720), t46890, uint32_t(6)); }); });
if (!truthy(e_24869)) {
(void)({ const Value t46892 = P14_24872; ({ const Value t46893[] = {listed({listed({Value(((car3_24852 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_24852 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_24852 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_24852 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t46894[] = {q2_24868}; call(mat5_24844, undefined, t46894, uint32_t(1)); })}; invoke(t46892, NM(245), SITE(29721), t46893, uint32_t(2)); }); });
}
Value w_24873 = ({ const Value t46895 = K_24828; ({ const Value t46896[] = {({ const Value t46897 = K_24828; ({ const Value t46898[] = {({ const Value t46899 = L3_24831; ({ const Value t46900[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t46899, NM(267), SITE(29722), t46900, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L3_24831, NM(203), SITE(29723)))))}; invoke(t46897, NM(234), SITE(29724), t46898, uint32_t(3)); }); })}; invoke(t46895, NM(233), SITE(29725), t46896, uint32_t(1)); }); });
(void)({ const Value t46901 = c2_24830; invoke(t46901, NM(159), SITE(29726), nullptr, uint32_t(0)); });
{ double j_24874 = 0.0;
for (; (j_24874 < 7.0); (j_24874 = (j_24874 + 1.0))) {
(void)({ const Value t46903 = c2_24830; ({ const Value t46904[] = {Value((num(({ const Value t46905 = P14_24872; ({ const Value t46906[] = {Value(((((-car3_24852) / 2.0) + 1.0) + (j_24874 * 2.9)))}; invoke(t46905, NM(83), SITE(29727), t46906, uint32_t(1)); }); })) - ((dir_24865 < 0.0) ? (2.1 * m3_24840) : 0.0))), ({ const Value t46907 = P14_24872; ({ const Value t46908[] = {Value(2.8)}; invoke(t46907, NM(241), SITE(29728), t46908, uint32_t(1)); }); }), Value((2.1 * m3_24840)), Value((1.35 * m3_24840))}; invoke(t46903, NM(214), SITE(29729), t46904, uint32_t(4)); }); });
} }
(void)({ const Value t46909 = w_24873; set(c2_24830, NM(25), t46909, SITE(29730)); t46909; });
(void)({ const Value t46910 = c2_24830; invoke(t46910, NM(161), SITE(29731), nullptr, uint32_t(0)); });
if ((less(get(L3_24831, NM(203), SITE(29732)), Value(0.01), 1) && !truthy(e_24869))) {
(void)({ const Value t46911[] = {K_24828, ({ const Value t46912 = P14_24872; ({ const Value t46913[] = {Value((car3_24852 / 2.0))}; invoke(t46912, NM(83), SITE(29733), t46913, uint32_t(1)); }); }), ({ const Value t46914 = P14_24872; ({ const Value t46915[] = {Value(1.0)}; invoke(t46914, NM(241), SITE(29734), t46915, uint32_t(1)); }); }), Value((3.0 * m3_24840)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L3_24831, NM(203), SITE(29735)))))}; call(G.glow2_2242, undefined, t46911, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t46916 = c2_24830; invoke(t46916, NM(159), SITE(29736), nullptr, uint32_t(0)); });
Value l_24855 = Value(array());
{ double X_24875 = x02_24849;
for (; (X_24875 < x12_24850); (void)(X_24875 = (X_24875 + 12.0))) {
(void)({ const Value t46918 = l_24855; ({ const Value t46919[] = {Value(X_24875)}; invoke(t46918, NM(2), SITE(29737), t46919, uint32_t(1)); }); });
} }
(void)({ const Value t46920 = l_24855; ({ const Value t46921[] = {Value(x12_24850)}; invoke(t46920, NM(2), SITE(29738), t46921, uint32_t(1)); }); });
(void)({ const Value t46922 = l_24855; ({ const Value t46923[] = {Value(function(w2827, "", 2, {c2_24830, PX_24834, Value(z_24839), Value(m3_24840), PY_24835, world_24833}, 2))}; invoke(t46922, NM(21), SITE(29739), t46923, uint32_t(1)); }); });
for (Walk t46924(({ const Value t46926 = ({ const Value t46925 = l_24855; invoke(t46925, NM(211), SITE(29740), nullptr, uint32_t(0)); }); invoke(t46926, NM(201), SITE(29741), nullptr, uint32_t(0)); })); t46924.next();) { Value X_24878 = t46924.now();
(void)({ const Value t46927 = c2_24830; ({ const Value t46928[] = {({ const Value t46929[] = {X_24878, Value(z_24839)}; call(PX_24834, undefined, t46929, uint32_t(2)); }), Value((f2826(X_24878, PY_24835, world_24833, z_24839, m3_24840) + (1.7 * m3_24840)))}; invoke(t46927, NM(165), SITE(29742), t46928, uint32_t(2)); }); });
}
(void)({ const Value t46930 = c2_24830; invoke(t46930, NM(164), SITE(29743), nullptr, uint32_t(0)); });
(void)({ const Value t46931 = con_24846; set(c2_24830, NM(25), t46931, SITE(29744)); t46931; });
(void)({ const Value t46932 = c2_24830; invoke(t46932, NM(161), SITE(29745), nullptr, uint32_t(0)); });
(void)({ const Value t46933 = ink_24845; set(c2_24830, NM(158), t46933, SITE(29746)); t46933; });
(void)({ const Value t46934 = c2_24830; invoke(t46934, NM(163), SITE(29747), nullptr, uint32_t(0)); });
(void)({ const Value t46935 = c2_24830; invoke(t46935, NM(159), SITE(29748), nullptr, uint32_t(0)); });
(void)({ const Value t46936 = l_24855; ({ const Value t46937[] = {Value(function(w2828, "", 2, {c2_24830, PX_24834, Value(z_24839), Value(m3_24840), PY_24835, world_24833}, 2))}; invoke(t46936, NM(21), SITE(29749), t46937, uint32_t(1)); }); });
(void)({ const Value t46939 = ({ const Value t46938[] = {K_24828, Value(0.3)}; call(G.shade5_2313, undefined, t46938, uint32_t(2)); }); set(c2_24830, NM(158), t46939, SITE(29750)); t46939; });
(void)({ const Value t46940 = c2_24830; invoke(t46940, NM(163), SITE(29751), nullptr, uint32_t(0)); });
double k_24856 = Jmax(2.0, (Jround((len2_24843 / 1100.0)) + 1.0));
{ double i_24881 = 0.0;
for (; (i_24881 < k_24856); (i_24881 = (i_24881 + 1.0))) {
{
Value X_24882 = ({ Value t46943 = add(a2_24841, Value((G.STOPS_2335 / 2.0))); add(t46943, Value((({ double t46942 = (len2_24843 - G.STOPS_2335); (t46942 * i_24881); }) / (k_24856 - 1.0)))); }); Value x_24883 = ({ const Value t46944[] = {X_24882, Value(z_24839)}; call(PX_24834, undefined, t46944, uint32_t(2)); }); double h4_24884 = (G.STOPS_2335 / 2.0);
if ((less(x_24883, Value((num(get(get(K_24828, NM(82), SITE(29752)), NM(7), SITE(29753))) - (h4_24884 * m3_24840))), 0) || less(x_24883, add(get(K_24828, NM(300), SITE(29754)), Value((h4_24884 * m3_24840))), 1))) {
continue;
}
Value P14_24885 = ({ const Value t46945[] = {K_24828, x_24883, ({ const Value t46946[] = {({ const Value t46947 = world_24833; ({ const Value t46948[] = {X_24882}; invoke(t46947, NM(40), SITE(29755), t46948, uint32_t(1)); }); }), Value(z_24839)}; call(PY_24835, undefined, t46946, uint32_t(2)); }), Value(m3_24840), ink_24845}; call(G.pen5_2241, undefined, t46945, uint32_t(5)); }); double D9_24886 = G.DECK_2334;
(void)({ const Value t46949 = P14_24885; ({ const Value t46950[] = {Value((-h4_24884)), Value((D9_24886 - 1.8)), Value(G.STOPS_2335), Value(3.0), ({ const Value t46951[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_24844, undefined, t46951, uint32_t(1)); })}; invoke(t46949, NM(82), SITE(29756), t46950, uint32_t(5)); }); });
(void)({ const Value t46952 = P14_24885; ({ const Value t46953[] = {listed({listed({Value(((-h4_24884) - 1.0)), Value((D9_24886 + 5.4))}), listed({Value(((-h4_24884) * 0.5)), Value((D9_24886 + 7.6)), Value(0.0), Value((D9_24886 + 7.6))}), listed({Value((h4_24884 * 0.5)), Value((D9_24886 + 7.6)), Value((h4_24884 + 1.0)), Value((D9_24886 + 5.4))}), listed({Value((h4_24884 * 0.5)), Value((D9_24886 + 6.7)), Value(0.0), Value((D9_24886 + 6.7))}), listed({Value(((-h4_24884) * 0.5)), Value((D9_24886 + 6.7)), Value(((-h4_24884) - 1.0)), Value((D9_24886 + 5.4))})}), ({ const Value t46954[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_24844, undefined, t46954, uint32_t(1)); })}; invoke(t46952, NM(481), SITE(29757), t46953, uint32_t(2)); }); });
(void)({ const Value t46955 = P14_24885; ({ const Value t46956[] = {({ const Value t46957 = global(NM(154), SITE(29758)); ({ const Value t46958[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w2829, "", 2, {Value(h4_24884), Value(D9_24886)}, 2))}; invoke(t46957, NM(100), SITE(29759), t46958, uint32_t(2)); }); }), ({ const Value t46959[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_24844, undefined, t46959, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_24840)))}; invoke(t46955, NM(246), SITE(29760), t46956, uint32_t(3)); }); });
(void)({ const Value t46960 = P14_24885; ({ const Value t46961[] = {Value((-6.0)), Value((D9_24886 - 0.9)), Value(12.0), Value(1.4), ({ const Value t46962[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_24844, undefined, t46962, uint32_t(1)); })}; invoke(t46960, NM(82), SITE(29761), t46961, uint32_t(5)); }); });
(void)({ const Value t46963 = P14_24885; ({ const Value t46964[] = {({ Value t46966 = listed({TX(2015), TX(2016), TX(2017), TX(2018), TX(2019)}); element(t46966, Jmod(({ double t46965 = i_24881; (t46965 + std::floor((num(get(t_24829, NM(77), SITE(29762))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D9_24886 - 0.62)), Value(0.85), ({ const Value t46967[] = {G.WHITE13_2308, Value(0.95)}; call(css12_24832, undefined, t46967, uint32_t(2)); })}; invoke(t46963, NM(37), SITE(29763), t46964, uint32_t(5)); }); });
for (Walk t46968(listed({Value((-1.0)), Value(1.0)})); t46968.next();) { Value d_24889 = t46968.now();
{
(void)({ const Value t46969 = P14_24885; ({ const Value t46970[] = {listed({listed({Value(((num(d_24889) * h4_24884) * 0.72)), Value((D9_24886 - 1.8))}), listed({Value((num(d_24889) * ((h4_24884 * 0.72) + 2.4))), Value((D9_24886 - 1.8))}), listed({Value((num(d_24889) * ((h4_24884 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_24889) * ((h4_24884 * 0.72) - 12.4))), Value(0.0)})}), dk_24847}; invoke(t46969, NM(245), SITE(29764), t46970, uint32_t(2)); }); });
}
}
if (less(get(L3_24831, NM(203), SITE(29765)), Value(0.01), 1)) {
(void)({ const Value t46971[] = {K_24828, P14_24885, ({ const Value t46972 = global(NM(154), SITE(29766)); ({ const Value t46973[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w2830, "", 2, {Value(h4_24884), Value(D9_24886)}, 2))}; invoke(t46972, NM(100), SITE(29767), t46973, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_2292, undefined, t46971, uint32_t(6)); });
}
{ double e_24892 = 0.0;
for (; (e_24892 < 5.0); (e_24892 = (e_24892 + 1.0))) {
if (less(({ const Value t46975[] = {Value(i_24881), Value(e_24892), Value(double(i32(num(get(t_24829, NM(77), SITE(29768)))) | i32(0.0)))}; call(G.hash_226, undefined, t46975, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t46976 = P14_24885; ({ const Value t46977[] = {listed({listed({listed({Value((((-h4_24884) + 8.0) + (e_24892 * 10.0))), Value((D9_24886 + 1.2))}), listed({Value((((-h4_24884) + 8.0) + (e_24892 * 10.0))), Value((D9_24886 + 2.4))})})}), ({ const Value t46978[] = {({ Value t46979 = G.FRUIT3_2294; element(t46979, e_24892); })}; call(mat5_24844, undefined, t46978, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_24840)))}; invoke(t46976, NM(246), SITE(29769), t46977, uint32_t(3)); }); });
(void)({ const Value t46980 = P14_24885; ({ const Value t46981[] = {Value((((-h4_24884) + 8.0) + (e_24892 * 10.0))), Value((D9_24886 + 2.6)), Value(0.14), ({ const Value t46982[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_24844, undefined, t46982, uint32_t(1)); }), Value(false)}; invoke(t46980, NM(231), SITE(29770), t46981, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// either3 77437
Value f2853(Value k_25102, Value A3_25099, Value B12_25100) { 
return ({ const Value t47305 = element(A3_25099, k_25102); truthy(t47305) ? t47305 : element(B12_25100, k_25102); });
}
// grass 81780
Value f2908(Value K_25628, Value n3_25629, Value z_25630, Value i0_25631, Value N8_25632, Value x02_25633, Value dx_25634, Value SP_25635, Value Y_25636) { Globals& G = *now_; 
const Value t48437 = K_25628; needObject(t48437); Value c2_25637 = get(t48437, NM(128), SITE(30609)); Value css12_25638 = get(t48437, NM(233), SITE(30610)); Value L3_25639 = get(t48437, NM(171), SITE(30611)); Value world_25640 = get(t48437, NM(119), SITE(30612)); Value PX_25641 = get(t48437, NM(296), SITE(30613)); Value PY_25642 = get(t48437, NM(297), SITE(30614)); Value land_25643 = get(t48437, NM(78), SITE(30615)); Value G16_25644 = element(G.BLADES_2507, z_25630); double m3_25645 = ({ Value t48438 = get(K_25628, NM(181), SITE(30616)); (num(t48438) / num(add(z_25630, get(K_25628, NM(285), SITE(30617))))); }); double a2_25646 = std::floor(((num(i0_25631) * num(dx_25634)) / num(G16_25644))); double b_25647 = std::ceil(((num(add(i0_25631, N8_25632)) * num(dx_25634)) / num(G16_25644))); double deep4_25648 = ({ Value t48441 = ({ const Value t48439[] = {Value(0.0), Value((num(z_25630) * 0.7))}; call(PY_25642, undefined, t48439, uint32_t(2)); }); (num(t48441) - num(({ const Value t48440[] = {Value(0.0), z_25630}; call(PY_25642, undefined, t48440, uint32_t(2)); }))); }); double wind_25649 = ({ double t48442 = (std::sin((num(get(K_25628, NM(123), SITE(30618))) * 0.9)) * 0.06); (t48442 + ((0.05 * num(get(get(K_25628, NM(120), SITE(30619)), NM(273), SITE(30620)))) / 10.0)); });
for (Walk t48443(listed({Value(0.0), Value(1.0)})); t48443.next();) { Value two7_25650 = t48443.now();
{
(void)({ const Value t48444 = c2_25637; invoke(t48444, NM(159), SITE(30621), nullptr, uint32_t(0)); });
{ double i_25651 = a2_25646;
for (; (i_25651 <= b_25647); (i_25651 = (i_25651 + 1.0))) {
{
if (!equal(Value(double(i32(i_25651) & i32(1.0))), two7_25650)) {
continue;
}
Value r_25652 = ({ const Value t48446[] = {get(world_25640, NM(106), SITE(30622)), add(Value(1720.0), n3_25629), Value(i_25651)}; call(G.hash_226, undefined, t48446, uint32_t(3)); }); double X_25653 = (num(add(Value(i_25651), r_25652)) * num(G16_25644));
if ((({ Value t48448 = ({ const Value t48447[] = {get(world_25640, NM(106), SITE(30623)), add(Value(1724.0), n3_25629), Value((X_25653 / (num(G16_25644) * 9.0)))}; call(G.noise_227, undefined, t48447, uint32_t(3)); }); less(t48448, Value(((num(r_25652) * 1.1) - 0.5)), 0); }) || less(({ const Value t48449[] = {K_25628, Value(X_25653), TX(2046)}; call(G.share3_2504, undefined, t48449, uint32_t(3)); }), r_25652, 0))) {
continue;
}
Value h0_25654 = ({ Value t48452 = get(element(get(land_25643, NM(611), SITE(30624)), n3_25629), NM(182), SITE(30625)); element(t48452, ({ const Value t48450 = land_25643; ({ const Value t48451[] = {n3_25629, get(K_25628, NM(181), SITE(30626)), Value(Jround((X_25653 / num(dx_25634))))}; invoke(t48450, NM(1380), SITE(30627), t48451, uint32_t(3)); }); })); }); Value lev_25655 = ({ const Value t48457 = ({ Value t48454; t48454 = ({ const Value t48456 = get(({ Value t48455 = get(K_25628, NM(372), SITE(30628)); element(t48455, get(K_25628, NM(373), SITE(30629))); }), NM(421), SITE(30630)); if (t48456.none()) goto L48453; get(t48456, NM(422), SITE(30631)); }); L48453: t48454; }); truthy(t48457) ? t48457 : Value(0.0); });
if (less(h0_25654, add(lev_25655, Value(0.1)), 0)) {
continue;
}
Value x_25656 = ({ const Value t48458[] = {Value(X_25653), z_25630}; call(PX_25641, undefined, t48458, uint32_t(2)); }); Value y_25657 = ({ Value t48461 = ({ const Value t48459[] = {h0_25654, z_25630}; call(PY_25642, undefined, t48459, uint32_t(2)); }); add(t48461, Value(((deep4_25648 * Jpow(num(({ const Value t48460[] = {Value(i_25651), Value(5.0), n3_25629}; call(G.hash_226, undefined, t48460, uint32_t(3)); })), 1.3)) * 0.8))); }); double T4_25658 = ({ double t48463 = ((0.55 + (1.1 * num(({ const Value t48462[] = {Value(i_25651), Value(3.0), n3_25629}; call(G.hash_226, undefined, t48462, uint32_t(3)); })))) * m3_25645); (t48463 * (less(z_25630, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t48464 = c2_25637; ({ const Value t48465[] = {x_25656, y_25657}; invoke(t48464, NM(166), SITE(30632), t48465, uint32_t(2)); }); });
(void)({ const Value t48466 = c2_25637; ({ const Value t48467[] = {add(x_25656, Value((T4_25658 * ((wind_25649 * 3.0) + (0.5 * (num(({ const Value t48468[] = {Value(i_25651), Value(7.0), n3_25629}; call(G.hash_226, undefined, t48468, uint32_t(3)); })) - 0.5)))))), Value((num(y_25657) - T4_25658))}; invoke(t48466, NM(165), SITE(30633), t48467, uint32_t(2)); }); });
if (less(z_25630, Value(200.0), 0)) {
{
(void)({ const Value t48469 = c2_25637; ({ const Value t48470[] = {add(x_25656, Value(1.5)), y_25657}; invoke(t48469, NM(166), SITE(30634), t48470, uint32_t(2)); }); });
(void)({ const Value t48471 = c2_25637; ({ const Value t48472[] = {({ Value t48474 = add(x_25656, Value(1.5)); add(t48474, Value((T4_25658 * ((wind_25649 * 3.0) + (0.7 * (num(({ const Value t48473[] = {Value(i_25651), Value(8.0), n3_25629}; call(G.hash_226, undefined, t48473, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_25657) - (T4_25658 * 0.7)))}; invoke(t48471, NM(165), SITE(30635), t48472, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t48484 = ({ const Value t48475[] = {(truthy(two7_25650) ? ({ const Value t48476 = K_25628; ({ const Value t48477[] = {z_25630, ({ const Value t48478 = L3_25639; ({ const Value t48479[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t48478, NM(267), SITE(30636), t48479, uint32_t(1)); }); })}; invoke(t48476, NM(284), SITE(30637), t48477, uint32_t(2)); }); }) : ({ const Value t48480 = K_25628; ({ const Value t48481[] = {z_25630, ({ const Value t48482 = L3_25639; ({ const Value t48483[] = {listed({Value(105.0), Value(104.0), Value(68.0)})}; invoke(t48482, NM(267), SITE(30638), t48483, uint32_t(1)); }); })}; invoke(t48480, NM(284), SITE(30639), t48481, uint32_t(2)); }); })), Value(0.8)}; call(css12_25638, undefined, t48475, uint32_t(2)); }); set(c2_25637, NM(158), t48484, SITE(30640)); t48484; });
(void)({ const double t48485 = 0.9; set(c2_25637, NM(162), Value(t48485), SITE(30641)); t48485; });
(void)({ const Value t48486 = c2_25637; invoke(t48486, NM(163), SITE(30642), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// boardFace 91725
Value f3306(Value B12_28594, Value w_28595, Value q2_28596, Value S37_28597, Value i_28598, Value k_28599, Value time_28600) { Globals& G = *now_; 
(void)({ const Value t55259 = G.PANEL_2827; const Value t55260 = element(t55259, k_28599); ({ const Value t55261[] = {B12_28594, Value(12.0), Value(G.H3_2808), i_28598}; call(t55260, t55259, t55261, uint32_t(4)); }); });
(void)({ const Value t55262[] = {B12_28594, Value(function(w3307, "", 1, {w_28595, time_28600, q2_28596, S37_28597, i_28598, k_28599}, 2))}; call(G.onto3_2837, undefined, t55262, uint32_t(2)); });
return undefined;
}
// function 92943
Value w3348(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28921 = c.fn->held_()[0]; const Value o_28922 = c.fn->held_()[1];  Value c2_28931 = c[0]; Value dim12_28932 = c[1]; 
Value lw_28933 = get(c2_28931, NM(162), SITE(35181));
for (Walk t55992(listed({Value((-1.14)), Value(1.14)})); t55992.next();) { Value x_28934 = t55992.now();
{
(void)({ const Value t55993 = c2_28931; invoke(t55993, NM(159), SITE(35182), nullptr, uint32_t(0)); });
(void)({ const Value t55994 = c2_28931; ({ const Value t55995[] = {x_28934, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU52_2888)}; invoke(t55994, NM(175), SITE(35183), t55995, uint32_t(5)); }); });
(void)({ const Value t55998 = ({ const Value t55996 = K_28921; ({ const Value t55997[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t55996, NM(233), SITE(35184), t55997, uint32_t(2)); }); }); set(c2_28931, NM(25), t55998, SITE(35185)); t55998; });
(void)({ const Value t55999 = c2_28931; invoke(t55999, NM(161), SITE(35186), nullptr, uint32_t(0)); });
(void)({ const Value t56001 = ({ const Value t56000[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim12_28932, undefined, t56000, uint32_t(1)); }); set(c2_28931, NM(158), t56001, SITE(35187)); t56001; });
(void)({ const double t56002 = 0.09; set(c2_28931, NM(162), Value(t56002), SITE(35188)); t56002; });
(void)({ const Value t56003 = c2_28931; invoke(t56003, NM(163), SITE(35189), nullptr, uint32_t(0)); });
(void)({ const double t56004 = Jmax(0.025, num(lw_28933)); set(c2_28931, NM(162), Value(t56004), SITE(35190)); t56004; });
(void)({ const Value t56005 = c2_28931; invoke(t56005, NM(159), SITE(35191), nullptr, uint32_t(0)); });
{ double e_28935 = 0.0;
for (; (e_28935 < 8.0); (e_28935 = (e_28935 + 1.0))) {
{
double a2_28936 = ({ double t56009 = ({ double t56007 = (e_28935 / 8.0); (t56007 * G.TAU52_2888); }); (t56009 - (num(({ const Value t56008 = get(o_28922, NM(544), SITE(35192)); truthy(t56008) ? t56008 : Value(0.0); })) / 0.41)); });
(void)({ const Value t56010 = c2_28931; ({ const Value t56011[] = {add(x_28934, Value((0.1 * std::cos(a2_28936)))), Value((0.41 + (0.1 * std::sin(a2_28936))))}; invoke(t56010, NM(166), SITE(35193), t56011, uint32_t(2)); }); });
(void)({ const Value t56012 = c2_28931; ({ const Value t56013[] = {add(x_28934, Value((0.33 * std::cos(a2_28936)))), Value((0.41 + (0.33 * std::sin(a2_28936))))}; invoke(t56012, NM(165), SITE(35194), t56013, uint32_t(2)); }); });
}
} }
(void)({ const Value t56014 = c2_28931; invoke(t56014, NM(163), SITE(35195), nullptr, uint32_t(0)); });
(void)({ const Value t56015 = c2_28931; invoke(t56015, NM(159), SITE(35196), nullptr, uint32_t(0)); });
(void)({ const Value t56016 = c2_28931; ({ const Value t56017[] = {x_28934, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU52_2888)}; invoke(t56016, NM(175), SITE(35197), t56017, uint32_t(5)); }); });
(void)({ const Value t56019 = ({ const Value t56018[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim12_28932, undefined, t56018, uint32_t(1)); }); set(c2_28931, NM(25), t56019, SITE(35198)); t56019; });
(void)({ const Value t56020 = c2_28931; invoke(t56020, NM(161), SITE(35199), nullptr, uint32_t(0)); });
}
}
(void)({ const double t56021 = (num(lw_28933) * 0.9); set(c2_28931, NM(162), Value(t56021), SITE(35200)); t56021; });
(void)({ const Value t56024 = ({ const Value t56022 = K_28921; ({ const Value t56023[] = {get(K_28921, NM(48), SITE(35201)), Value(0.85)}; invoke(t56022, NM(233), SITE(35202), t56023, uint32_t(2)); }); }); set(c2_28931, NM(158), t56024, SITE(35203)); t56024; });
(void)({ const Value t56026 = ({ const Value t56025[] = {G.GOLD3_2898}; call(dim12_28932, undefined, t56025, uint32_t(1)); }); set(c2_28931, NM(25), t56026, SITE(35204)); t56026; });
(void)({ const Value t56027 = c2_28931; invoke(t56027, NM(159), SITE(35205), nullptr, uint32_t(0)); });
(void)({ const Value t56028 = c2_28931; ({ const Value t56029[] = {Value((-1.52)), Value(2.62)}; invoke(t56028, NM(166), SITE(35206), t56029, uint32_t(2)); }); });
(void)({ const Value t56030 = c2_28931; ({ const Value t56031[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t56030, NM(212), SITE(35207), t56031, uint32_t(4)); }); });
(void)({ const Value t56032 = c2_28931; invoke(t56032, NM(164), SITE(35208), nullptr, uint32_t(0)); });
(void)({ const Value t56033 = c2_28931; invoke(t56033, NM(161), SITE(35209), nullptr, uint32_t(0)); });
(void)({ const Value t56034 = c2_28931; invoke(t56034, NM(163), SITE(35210), nullptr, uint32_t(0)); });
(void)({ const Value t56035 = c2_28931; invoke(t56035, NM(159), SITE(35211), nullptr, uint32_t(0)); });
(void)({ const Value t56036 = c2_28931; ({ const Value t56037[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t56036, NM(214), SITE(35212), t56037, uint32_t(4)); }); });
(void)({ const Value t56039 = ({ const Value t56038[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim12_28932, undefined, t56038, uint32_t(1)); }); set(c2_28931, NM(25), t56039, SITE(35213)); t56039; });
(void)({ const Value t56040 = c2_28931; invoke(t56040, NM(161), SITE(35214), nullptr, uint32_t(0)); });
(void)({ const Value t56041 = c2_28931; invoke(t56041, NM(163), SITE(35215), nullptr, uint32_t(0)); });
return undefined;
}
// h4 94505
Value f3387(double q2_29220, Value sd_29188, Box* i_29201, Value n3_29169) { Globals& G = *now_; 
return ({ const Value t56646[] = {sd_29188, Value((3400.0 + q2_29220)), i_29201->v, n3_29169}; call(G.hash_226, undefined, t56646, uint32_t(4)); });
}
// function 94651
Value w3398(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29309 = c.fn->held_()[0];  Value e_29310 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_29309, Value(((num(e_29310) * G.TAU53_2944) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_29309, Value(((num(e_29310) * G.TAU53_2944) / 3.0))))))))})});
}
// function 94671
Value w3405(const Call& c) { (void)c;   const Value z_29320 = c.fn->held_()[0]; const Value world_29331 = c.fn->held_()[1];  Value q2_29371 = c[0]; 
return Value(((((equal(get(q2_29371, NM(56), SITE(35766)), TX(172)) && ({ Value t56996 = get(q2_29371, NM(108), SITE(35767)); less(t56996, Value((num(z_29320) * 0.8)), 3); })) && less(get(q2_29371, NM(108), SITE(35768)), Value(2000.0), 0)) && !truthy(({ const Value t56997 = get(get(world_29331, NM(78), SITE(35769)), NM(1429), SITE(35770)); ({ const Value t56998[] = {get(q2_29371, NM(85), SITE(35771))}; invoke(t56997, NM(57), SITE(35772), t56998, uint32_t(1)); }); }))) && !equal(get(q2_29371, NM(85), SITE(35773)), TX(2204))));
}
// function 94824
Value w3417(const Call& c) { (void)c;     Value q2_29479 = c[0]; 
return Value((equal(get(q2_29479, NM(56), SITE(35854)), TX(172)) && less(get(q2_29479, NM(108), SITE(35855)), Value(90.0), 0)));
}
// function 95572
Value w3491(const Call& c) { (void)c;   const Value K_29962 = c.fn->held_()[0];  Value q2_29981 = c[0]; 
return ({ const Value t58415 = get(K_29962, NM(119), SITE(36470)); ({ const Value t58416[] = {q2_29981}; invoke(t58415, NM(40), SITE(36471), t58416, uint32_t(1)); }); });
}
// function 95708
Value w3511(const Call& c) { (void)c;   const double G16_30100 = num(c.fn->held_()[0]);  Value e_30120 = c[0]; 
return listed({listed({Value(0.0), e_30120}), listed({Value(G16_30100), e_30120})});
}
// farwall 98020
Value f3626(Value K_31017) { Globals& G = *now_; 
if ((!truthy(get(({ Value t61317 = get(K_31017, NM(372), SITE(37874)); element(t61317, get(K_31017, NM(373), SITE(37875))); }), NM(1145), SITE(37876))) && !truthy(get(({ Value t61318 = get(K_31017, NM(372), SITE(37877)); element(t61318, get(K_31017, NM(375), SITE(37878))); }), NM(1145), SITE(37879))))) {
return undefined;
}
const Value t61319 = K_31017; needObject(t61319); Value L3_31018 = get(t61319, NM(171), SITE(37880)); Value css12_31019 = get(t61319, NM(233), SITE(37881)); Value mixc16_31020 = get(t61319, NM(234), SITE(37882)); Value f3_31021 = get(t61319, NM(181), SITE(37883)); Value dz_31022 = get(t61319, NM(285), SITE(37884)); Value PX_31023 = get(t61319, NM(296), SITE(37885)); Value PY_31024 = get(t61319, NM(297), SITE(37886)); Value world_31025 = get(t61319, NM(119), SITE(37887)); Value c2_31026 = get(t61319, NM(128), SITE(37888)); Value z_31027 = add(get(K_31017, NM(1473), SITE(37889)), Value(0.7)); double m3_31028 = (num(f3_31021) / num(add(z_31027, dz_31022))); Value F6_31029 = ({ const Value t61320[] = {K_31017}; call(G.near6_2238, undefined, t61320, uint32_t(1)); }); double thin2_31030 = (1.0 - (0.8 * num(({ const Value t61321[] = {Value(((num(get(K_31017, NM(370), SITE(37890))) * m3_31028) / 14.0))}; call(G.clamp4_222, undefined, t61321, uint32_t(1)); }))));
for (Walk t61322(({ const Value t61324[] = {K_31017, Value(10.0), Value(function(w3627, "", 1, {K_31017}, 2))}; call(G.runs2_3104, undefined, t61324, uint32_t(3)); })); t61322.next();) { const Value t61323 = listOf(t61322.now()); Value a2_31032 = element(t61323, 0.0); Value b_31033 = element(t61323, 1.0);
{
(void)({ const Value t61325[] = {K_31017, a2_31032, b_31033, z_31027, Value((-0.2)), Value(1.05), ({ const Value t61326[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_31029, undefined, t61326, uint32_t(1)); })}; call(G.band2_3105, undefined, t61325, uint32_t(7)); });
(void)({ const Value t61327[] = {K_31017, a2_31032, b_31033, z_31027, Value(0.93), Value(1.05), ({ const Value t61328[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_31029, undefined, t61328, uint32_t(1)); })}; call(G.band2_3105, undefined, t61327, uint32_t(7)); });
for (Walk t61329(({ const Value t61331[] = {K_31017, Value(10.0), Value(function(w3628, "", 1, {a2_31032, b_31033, world_31025}, 2))}; call(G.runs2_3104, undefined, t61331, uint32_t(3)); })); t61329.next();) { const Value t61330 = listOf(t61329.now()); Value p_31035 = element(t61330, 0.0); Value q2_31036 = element(t61330, 1.0);
{
bool clear2_31037 = less(({ const Value t61332[] = {get(world_31025, NM(106), SITE(37891)), Value(4812.0), Value(std::floor((num(p_31035) / 400.0)))}; call(G.hash_226, undefined, t61332, uint32_t(3)); }), Value(0.4), 0);
(void)({ const Value t61333[] = {K_31017, p_31035, q2_31036, z_31027, Value(1.05), Value(3.1), (clear2_31037 ? ({ const Value t61334[] = {({ const Value t61335[] = {({ const Value t61336 = L3_31018; ({ const Value t61337[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t61336, NM(267), SITE(37892), t61337, uint32_t(1)); }); }), get(L3_31018, NM(274), SITE(37893)), Value(0.5)}; call(mixc16_31020, undefined, t61335, uint32_t(3)); }), Value(0.34)}; call(css12_31019, undefined, t61334, uint32_t(2)); }) : ({ const Value t61338[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_31029, undefined, t61338, uint32_t(1)); }))}; call(G.band2_3105, undefined, t61333, uint32_t(7)); });
if (!clear2_31037) {
(void)({ const Value t61339[] = {K_31017, p_31035, q2_31036, z_31027, Value(1.7), Value(1.86), ({ const Value t61340[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_31029, undefined, t61340, uint32_t(1)); })}; call(G.band2_3105, undefined, t61339, uint32_t(7)); });
}
(void)({ const Value t61341[] = {K_31017, p_31035, q2_31036, z_31027, Value(4.0), Value(1.05), Value(3.15), ({ const Value t61342[] = {({ const Value t61343[] = {({ const Value t61344 = L3_31018; ({ const Value t61345[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t61344, NM(267), SITE(37894), t61345, uint32_t(1)); }); }), get(L3_31018, NM(78), SITE(37895)), Value(0.2)}; call(mixc16_31020, undefined, t61343, uint32_t(3)); }), Value((0.75 * thin2_31030))}; call(css12_31019, undefined, t61342, uint32_t(2)); }), Value(1.1)}; call(G.posts_3106, undefined, t61341, uint32_t(9)); });
(void)({ const Value t61346[] = {K_31017, p_31035, q2_31036, z_31027, Value(3.05), Value(3.2), ({ const Value t61347[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_31029, undefined, t61347, uint32_t(1)); })}; call(G.band2_3105, undefined, t61346, uint32_t(7)); });
}
}
(void)({ const Value t61348[] = {K_31017, a2_31032, b_31033, z_31027, Value(8.0), Value(0.0), Value(0.95), ({ const Value t61349[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin2_31030))}; call(css12_31019, undefined, t61349, uint32_t(2)); }), Value(1.0)}; call(G.posts_3106, undefined, t61348, uint32_t(9)); });
{ double X_31038 = (std::ceil((num(a2_31032) / 40.0)) * 40.0);
for (; less(Value(X_31038), b_31033, 0); (void)(X_31038 = (X_31038 + 40.0))) {
{
Value x_31039 = ({ const Value t61351[] = {Value(X_31038), z_31027}; call(PX_31023, undefined, t61351, uint32_t(2)); }); Value y_31040 = ({ const Value t61352[] = {add(({ const Value t61353 = world_31025; ({ const Value t61354[] = {Value(X_31038)}; invoke(t61353, NM(40), SITE(37896), t61354, uint32_t(1)); }); }), Value(9.4)), z_31027}; call(PY_31024, undefined, t61352, uint32_t(2)); });
(void)({ const Value t61355 = c2_31026; invoke(t61355, NM(159), SITE(37897), nullptr, uint32_t(0)); });
(void)({ const Value t61356 = c2_31026; ({ const Value t61357[] = {x_31039, ({ const Value t61358[] = {add(({ const Value t61359 = world_31025; ({ const Value t61360[] = {Value(X_31038)}; invoke(t61359, NM(40), SITE(37898), t61360, uint32_t(1)); }); }), Value(1.0)), z_31027}; call(PY_31024, undefined, t61358, uint32_t(2)); })}; invoke(t61356, NM(166), SITE(37899), t61357, uint32_t(2)); }); });
(void)({ const Value t61361 = c2_31026; ({ const Value t61362[] = {x_31039, y_31040}; invoke(t61361, NM(165), SITE(37900), t61362, uint32_t(2)); }); });
(void)({ const Value t61363 = c2_31026; ({ const Value t61364[] = {x_31039, Value((num(y_31040) - (0.7 * m3_31028))), add(x_31039, Value((1.9 * m3_31028))), Value((num(y_31040) - (0.8 * m3_31028)))}; invoke(t61363, NM(212), SITE(37901), t61364, uint32_t(4)); }); });
(void)({ const Value t61366 = ({ const Value t61365[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_31029, undefined, t61365, uint32_t(1)); }); set(c2_31026, NM(158), t61366, SITE(37902)); t61366; });
(void)({ const double t61367 = 1.5; set(c2_31026, NM(162), Value(t61367), SITE(37903)); t61367; });
(void)({ const Value t61368 = c2_31026; invoke(t61368, NM(163), SITE(37904), nullptr, uint32_t(0)); });
(void)({ const Value t61374 = ({ const Value t61369[] = {({ const Value t61370[] = {({ const Value t61371 = L3_31018; ({ const Value t61372[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t61371, NM(267), SITE(37905), t61372, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), ({ const Value t61373[] = {K_31017}; call(G.eve3_2965, undefined, t61373, uint32_t(1)); })}; call(mixc16_31020, undefined, t61370, uint32_t(3)); })}; call(css12_31019, undefined, t61369, uint32_t(1)); }); set(c2_31026, NM(25), t61374, SITE(37906)); t61374; });
(void)({ const Value t61375 = c2_31026; ({ const Value t61376[] = {add(x_31039, Value((1.5 * m3_31028))), Value((num(y_31040) - (0.92 * m3_31028))), Value((1.1 * m3_31028)), Value((0.2 * m3_31028))}; invoke(t61375, NM(44), SITE(37907), t61376, uint32_t(4)); }); });
if (less(({ const Value t61377[] = {K_31017}; call(G.eve3_2965, undefined, t61377, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t61378[] = {K_31017, add(x_31039, Value((2.0 * m3_31028))), Value((num(y_31040) - (0.7 * m3_31028))), Value((3.6 * m3_31028)), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(({ const Value t61379[] = {K_31017}; call(G.eve3_2965, undefined, t61379, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t61378, uint32_t(6)); });
}
}
} }
if (less(({ const Value t61380[] = {K_31017}; call(G.eve3_2965, undefined, t61380, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_31041 = (std::ceil((num(a2_31032) / 8.0)) * 8.0);
for (; less(Value(X_31041), b_31033, 0); (void)(X_31041 = (X_31041 + 8.0))) {
{
(void)({ const Value t61384 = ({ const Value t61382[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t61383[] = {K_31017}; call(G.eve3_2965, undefined, t61383, uint32_t(1)); }))) * thin2_31030))}; call(css12_31019, undefined, t61382, uint32_t(2)); }); set(c2_31026, NM(25), t61384, SITE(37908)); t61384; });
(void)({ const Value t61385 = c2_31026; ({ const Value t61386[] = {Value((num(({ const Value t61387[] = {Value(X_31041), z_31027}; call(PX_31023, undefined, t61387, uint32_t(2)); })) - 1.0)), ({ const Value t61388[] = {add(({ const Value t61389 = world_31025; ({ const Value t61390[] = {Value(X_31041)}; invoke(t61389, NM(40), SITE(37909), t61390, uint32_t(1)); }); }), Value(0.8)), z_31027}; call(PY_31024, undefined, t61388, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t61385, NM(44), SITE(37910), t61386, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
// function 101357
Value w3707(const Call& c) { (void)c;   const Value lo_31648 = c.fn->held_()[0];  Value p2_31676 = c[0]; 
return Value((f3699(p2_31676) - 1.3));
}
// at14 101973
Value f3734(Value p_31931, Value o_31932, Value h4_31933, Value out10_31889) { 
return listed({({ Value t63268 = get(p_31931, NM(7), SITE(38830)); add(t63268, Value((num(get(p_31931, NM(128), SITE(38831))) * num(o_31932)))); }), Value(({ Value t63269 = add(get(p_31931, NM(200), SITE(38832)), h4_31933); (num(t63269) - num(get(out10_31889, NM(8), SITE(38833)))); })), ({ Value t63270 = get(p_31931, NM(108), SITE(38834)); add(t63270, Value((num(get(p_31931, NM(115), SITE(38835))) * num(o_31932)))); })});
}
// q2 102371
Value f3781(Value a2_32350, Value b__32351, Value c2_32352, Value d_32353, Value col_32354, Value L3_32324) { Globals& G = *now_; 
return ({ const Value t63463 = L3_32324; ({ const Value t63464[] = {a2_32350, b__32351, c2_32352, d_32353, col_32354, Value(3.0), G.DECK2_3280, G.DECK2_3280, G.DECK2_3280, G.DECK2_3280}; invoke(t63463, NM(1626), SITE(38940), t63464, uint32_t(10)); }); });
}
// own8 104731
Value f3836(Value p_32721, Value c2_32722, double z_32723, Value y_32724, Value out10_32660) { 
return ({ const Value t64085 = out10_32660; ({ const Value t64086[] = {made(SHAPE(585), {p_32721, c2_32722, Value(z_32723), y_32724})}; invoke(t64085, NM(2), SITE(39254), t64086, uint32_t(1)); }); });
}
// function 107119
Value w3930(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33430 = c.fn->held_()[0];  Value s2_33442 = c[0]; 
return Value((((({ Value t65378 = ({ const Value t65377[] = {get(q2_33430, NM(222), SITE(40044)), get(q2_33430, NM(223), SITE(40045)), Value((num(get(s2_33442, NM(222), SITE(40046))) - 0.3)), add(get(s2_33442, NM(223), SITE(40047)), Value(0.3))}; call(G.cross3_3413, undefined, t65377, uint32_t(4)); }); less(t65378, Value((0.55 * num(get(q2_33430, NM(4), SITE(40048))))), 1); }) && ({ Value t65379 = get(q2_33430, NM(224), SITE(40049)); less(t65379, add((truthy(get(s2_33442, NM(249), SITE(40053))) ? get(get(s2_33442, NM(249), SITE(40050)), NM(225), SITE(40051)) : get(s2_33442, NM(225), SITE(40052))), Value(0.45)), 0); })) && ({ Value t65380 = get(q2_33430, NM(224), SITE(40054)); less(t65380, Value((num(get(s2_33442, NM(224), SITE(40055))) - 0.3)), 1); })) && !truthy(get(s2_33442, NM(573), SITE(40056)))));
}
// function 107583
Value w3976(const Call& c) { (void)c;   const Value z_33662 = c.fn->held_()[0]; const double ha_33673 = num(c.fn->held_()[1]); const double hb_33674 = num(c.fn->held_()[2]); const Value a2_33671 = c.fn->held_()[3]; const Value b_33672 = c.fn->held_()[4];  Value v_33684 = c[0]; 
return listed({element(v_33684, 0.0), element(v_33684, 1.0), Value((num(z_33662) - num(f3975(element(v_33684, 0.0), ha_33673, hb_33674, a2_33671, b_33672))))});
}
// function 107703
Value w4013(const Call& c) { (void)c;     Value a2_33853 = c[0]; Value b_33854 = c[1]; 
return Value(({ Value t66129 = element(a2_33853, 0.0); (num(t66129) - num(element(b_33854, 0.0))); }));
}
// top2 107828
Value f4033(Value s2_33986) { 
return (truthy(get(s2_33986, NM(249), SITE(40905))) ? get(get(s2_33986, NM(249), SITE(40898)), NM(225), SITE(40899)) : (truthy(get(s2_33986, NM(1169), SITE(40904))) ? Value(({ Value t66323 = get(s2_33986, NM(225), SITE(40900)); Jmax(num(t66323), num(get(get(s2_33986, NM(1169), SITE(40901)), NM(225), SITE(40902)))); })) : get(s2_33986, NM(225), SITE(40903))));
}
// function 109916
Value w4232(const Call& c) { Globals& G = *now_; (void)c;     Value v_35230 = c[0]; 
return ({ const Value t68581[] = {v_35230, Value(0.12), Value(1.0)}; call(G.clamp4_222, undefined, t68581, uint32_t(3)); });
}
// wire 109972
Value f4242(Value V3_35260, Value a2_35261, Value b_35262, Value sag_35263, double n3_35264) { Globals& G = *now_; 

{ double e_35270 = 0.0;
for (; (e_35270 < n3_35264); (e_35270 = (e_35270 + 1.0))) {
{
Value p_35271 = f4243((e_35270 / n3_35264), a2_35261, b_35262, sag_35263); Value q2_35272 = f4243(((e_35270 + 1.0) / n3_35264), a2_35261, b_35262, sag_35263);
(void)({ const Value t68630[] = {V3_35260, f4244(p_35271, (-0.26)), f4244(q2_35272, (-0.26)), f4244(q2_35272, 0.26), f4244(p_35271, 0.26), element(G.WIRE_3536, 0.0), Value(0.3), element(G.WIRE_3536, 1.0), Value(0.7)}; call(G.quad_3539, undefined, t68630, uint32_t(9)); });
}
} }
return undefined;
}
// tokyo 110032
Value f4248(Value sc_35312, Value L3_35313, Value at14_35314, Value out10_35315) { Globals& G = *now_; 
Value w_35316 = get(sc_35312, NM(4), SITE(42585)); Value S03_35317 = get(out10_35315, NM(77), SITE(42586)); Value S110_35318 = add(S03_35317, get(out10_35315, NM(58), SITE(42587))); Value V3_35319 = Value(array());
for (Walk t68698(f30(w_35316, S03_35317, S110_35318)); t68698.next();) { Value q2_35320 = t68698.now();
{
if (equal(get(q2_35320, NM(91), SITE(42588)), TX(2207))) {
(void)f4249(sc_35312, L3_35313, at14_35314, out10_35315, q2_35320, V3_35319);
} else {
if (equal(get(q2_35320, NM(91), SITE(42589)), TX(314))) {
(void)f4256(sc_35312, L3_35313, at14_35314, out10_35315, q2_35320);
} else {
if (truthy(({ const Value t68699 = listed({TX(2209), TX(1906), TX(2208)}); ({ const Value t68700[] = {get(q2_35320, NM(91), SITE(42590))}; invoke(t68699, NM(277), SITE(42591), t68700, uint32_t(1)); }); }))) {
(void)f4267(sc_35312, L3_35313, at14_35314, out10_35315, q2_35320, V3_35319);
}
}
}
}
}
(void)({ const Value t68701[] = {sc_35312, out10_35315, V3_35319}; call(G.hang_3538, undefined, t68701, uint32_t(3)); });
return undefined;
}
// G16 110245
Value f4286(double i2_35554, double y_35555, Value side7_35504, double s0_35498, Value l_35510, Value P14_35493) { 
return listed({Value(f4282(i2_35554, s0_35498, l_35510, P14_35493)), Value((num(side7_35504) * y_35555))});
}
// function 112874
Value w4350(const Call& c) { (void)c;   const Value q2_35903 = c.fn->held_()[0];  Value x_35929 = c[0]; 
return Value((Jround((num(x_35929) - num(element(get(q2_35903, NM(7), SITE(43019)), 0.0)))) * 4.0));
}
// top2 113188
Value f4403(double m4_36206, Value Ol_36120, Value len2_36112) { Globals& G = *now_; 
return element(({ const Value t70571 = Ol_36120; ({ const Value t70572[] = {({ const Value t70573[] = {Value((num(len2_36112) - m4_36206)), Value(1.0), Value((num(len2_36112) - 1.0))}; call(G.clamp4_222, undefined, t70573, uint32_t(3)); })}; invoke(t70571, NM(53), SITE(43673), t70572, uint32_t(1)); }); }), 0.0);
}
// function 113372
Value w4437(const Call& c) { (void)c;     Value t_36429 = c[0]; 
return Value((-num(t_36429)));
}
// plan 113414
Value w4453(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36100 = c.fn->held_()[0]; const Value len2_36112 = c.fn->held_()[1];  Value z_36476 = c[0]; 
return ({ const Value t70821[] = {get(E2_36100, NM(445), SITE(43779)), Value((num(z_36476) / num(len2_36112)))}; call(G.line4_3621, undefined, t70821, uint32_t(2)); });
}
// edge5 113483
Value f4469(Value z_36542, Value n3_36357, Value us_36530, Value kind3_36369, Value Hd_36130, double zH_36132, Value own8_36107, Value bay4_36348, Value skin3_36368, Value O2_36342, Value len2_36112, Box* topH_36146, Value base10_36346, Value E2_36100, Box* hem_36351, Value roof4_36347) { 
double i_36543 = 0.0;
while ((({ double t70906 = i_36543; (t70906 < (num(n3_36357) - 2.0)); }) && less(element(us_36530, (i_36543 + 1.0)), z_36542, 0))) {
(i_36543 = (i_36543 + 1.0));
}
return (truthy(({ const Value t70913 = ({ const Value t70910 = ({ const bool t70907 = less(z_36542, element(us_36530, 0.0), 0); t70907 ? Value(t70907) : element(kind3_36369, i_36543); }); truthy(t70910) ? t70910 : ({ const Value t70909 = ({ const Value t70908 = Hd_36130; !truthy(t70908) ? t70908 : Value(less(z_36542, Value(zH_36132), 1)); }); !truthy(t70909) ? t70909 : Value(!truthy(own8_36107)); }); }); truthy(t70913) ? t70913 : ({ const Value t70912 = ({ const Value t70911 = bay4_36348; !truthy(t70911) ? t70911 : Value(less(z_36542, Value((num(element(bay4_36348, 0.0)) - 2.0)), 1)); }); !truthy(t70912) ? t70912 : Value(less(z_36542, element(bay4_36348, 1.0), 0)); }); })) ? null : Value(f4467(z_36542, skin3_36368, O2_36342, len2_36112, topH_36146, base10_36346, E2_36100, hem_36351, roof4_36347, bay4_36348)));
}
Value w4469(const Call& c) { (void)c; const Value n3_36357 = c.fn->held_()[0]; const Value us_36530 = c.fn->held_()[1]; const Value kind3_36369 = c.fn->held_()[2]; const Value Hd_36130 = c.fn->held_()[3]; const double zH_36132 = num(c.fn->held_()[4]); const Value own8_36107 = c.fn->held_()[5]; const Value bay4_36348 = c.fn->held_()[6]; const Value skin3_36368 = c.fn->held_()[7]; const Value O2_36342 = c.fn->held_()[8]; const Value len2_36112 = c.fn->held_()[9]; Box* topH_36146 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base10_36346 = c.fn->held_()[11]; const Value E2_36100 = c.fn->held_()[12]; Box* hem_36351 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value roof4_36347 = c.fn->held_()[14]; return Value(f4469(c[0], n3_36357, us_36530, kind3_36369, Hd_36130, zH_36132, own8_36107, bay4_36348, skin3_36368, O2_36342, len2_36112, topH_36146, base10_36346, E2_36100, hem_36351, roof4_36347)); }
// U2 113554
Value f4488(Value p_36628, Value r_36616, double tw_36116, double kE_36118, double S37_36106, double sideY_36115, double th2_36117, double TT_36108) { 
return ({ Value t70965 = (truthy(r_36616) ? Value((-num(element(p_36628, 0.0)))) : element(p_36628, 0.0)); f4421(t70965, element(p_36628, 1.0), r_36616, tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
// function 113659
Value w4508(const Call& c) { (void)c;     Value p_36804 = c[0]; Value q2_36805 = c[1]; 
return (({ Value t71047 = get(q2_36805, NM(7), SITE(43884)); less(t71047, get(p_36804, NM(7), SITE(43885)), 1); }) ? q2_36805 : p_36804);
}
// P14 113762
Value f4524(double t_36933, double f3_36934, Value zz_36935, double X_36924, double N8_36923, Value r_36918, Value y_36917, Value ry_36919) { 
return listed({Value((X_36924 + ((std::cos((((t_36933 / N8_36923) * 2.0) * M_PI)) * num(r_36918)) * f3_36934))), add(y_36917, Value(((std::sin((((t_36933 / N8_36923) * 2.0) * M_PI)) * num(ry_36919)) * f3_36934))), zz_36935});
}
// lens3 132972
Value w4661(const Call& c) { Globals& G = *now_; (void)c;     const Value t72611 = c[0]; needObject(t72611); Value yaw_37610 = get(t72611, NM(602), SITE(44618)); Value pitch_37611 = get(t72611, NM(169), SITE(44619)); Value t72612 = get(t72611, NM(544), SITE(44620)); if (t72612.undef()) t72612 = Value(0.0); Value roll4_37612 = t72612; Value F6_37613 = get(t72611, NM(283), SITE(44621)); Value asp_37614 = get(t72611, NM(1823), SITE(44622)); Value t72613 = get(t72611, NM(1057), SITE(44623)); if (t72613.undef()) t72613 = Value(0.0); Value cy_37615 = t72613; Value t72614 = get(t72611, NM(197), SITE(44624)); if (t72614.undef()) t72614 = Value(0.35); Value near13_37616 = t72614; Value t72615 = get(t72611, NM(337), SITE(44625)); if (t72615.undef()) t72615 = Value(60000.0); Value far7_37617 = t72615; 
double cy__37618 = std::cos(num(yaw_37610)); double sy_37619 = std::sin(num(yaw_37610)); double cp_37620 = std::cos(num(pitch_37611)); double sp_37621 = std::sin(num(pitch_37611)); double cr_37622 = std::cos(num(roll4_37612)); double sr_37623 = std::sin(num(roll4_37612));
Box* X_37624 = box(listed({Value(cy__37618), Value(0.0), Value(sy_37619)})); Value f3_37625 = listed({Value((sy_37619 * cp_37620)), Value(sp_37621), Value(((-cy__37618) * cp_37620))}); Box* Y_37626 = box(listed({Value(((-sy_37619) * sp_37621)), Value(cp_37620), Value((cy__37618 * sp_37621))}));
Value X12_37627 = ({ const Value t72616 = X_37624->v; ({ const Value t72617[] = {Value(function(w4662, "", 2, {Value(cr_37622), Value(reinterpret_cast<uint64_t>(Y_37626), 0), Value(sr_37623)}, 2))}; invoke(t72616, NM(16), SITE(44626), t72617, uint32_t(1)); }); }); Value Y12_37628 = ({ const Value t72618 = Y_37626->v; ({ const Value t72619[] = {Value(function(w4663, "", 2, {Value(cr_37622), Value(reinterpret_cast<uint64_t>(X_37624), 0), Value(sr_37623)}, 2))}; invoke(t72618, NM(16), SITE(44627), t72619, uint32_t(1)); }); });
(void)(X_37624->v = X12_37627);
(void)(Y_37626->v = Y12_37628);
Value m3_37629 = call(G.M42_4054, undefined, nullptr, uint32_t(0)); double a2_37630 = ({ Value t72620 = add(far7_37617, near13_37616); (num(t72620) / (num(far7_37617) - num(near13_37616))); }); double b_37631 = ({ double t72621 = (((-2.0) * num(far7_37617)) * num(near13_37616)); (t72621 / (num(far7_37617) - num(near13_37616))); });
{ double i_37636 = 0.0;
for (; (i_37636 < 3.0); (i_37636 = (i_37636 + 1.0))) {
{
(void)({ double t72625 = (i_37636 * 4.0); ({ const double t72624 = (num(({ Value t72623 = X_37624->v; element(t72623, i_37636); })) * num(F6_37613)); put(m3_37629, Value(t72625), Value(t72624)); t72624; }); });
(void)({ double t72629 = ((i_37636 * 4.0) + 1.0); ({ const double t72628 = ({ double t72627 = ((num(({ Value t72626 = Y_37626->v; element(t72626, i_37636); })) * num(F6_37613)) * num(asp_37614)); (t72627 + (num(cy_37615) * num(element(f3_37625, i_37636)))); }); put(m3_37629, Value(t72629), Value(t72628)); t72628; }); });
(void)({ double t72631 = ((i_37636 * 4.0) + 2.0); ({ const double t72630 = (num(element(f3_37625, i_37636)) * a2_37630); put(m3_37629, Value(t72631), Value(t72630)); t72630; }); });
(void)({ double t72633 = ((i_37636 * 4.0) + 3.0); ({ const Value t72632 = element(f3_37625, i_37636); put(m3_37629, Value(t72633), t72632); t72632; }); });
}
} }
(void)({ const double t72634 = b_37631; put(m3_37629, Value(14.0), Value(t72634)); t72634; });
(void)({ const double t72637 = ({ const double t72636 = ({ const double t72635 = 0.0; put(m3_37629, Value(15.0), Value(t72635)); t72635; }); put(m3_37629, Value(13.0), Value(t72636)); t72636; }); put(m3_37629, Value(12.0), Value(t72637)); t72637; });
return m3_37629;
}
// sheet8 141902
Value f4739(Value i_38249) { Globals& G = *now_; 
Value b_38250 = element(G.BOOK_4312, i_38249);
if (!truthy(b_38250)) {
return TX(2);
}
Value table10_38252 = Value(function(w4741, "table10", 1, {}, 2));
bool mph_38254 = less(get(G.U_21, NM(135), SITE(45467)), Value(1.0), 0); Value sprint_38255 = (truthy(({ const bool t73940 = mph_38254; !t73940 ? Value(t73940) : get(b_38250, NM(1833), SITE(45473)); })) ? listed({TX(2642), get(b_38250, NM(1833), SITE(45468))}) : (truthy(get(b_38250, NM(1834), SITE(45472))) ? listed({(mph_38254 ? TX(2643) : TX(2644)), get(b_38250, NM(1834), SITE(45469))}) : (truthy(get(b_38250, NM(1833), SITE(45471))) ? listed({(mph_38254 ? TX(2642) : TX(2645)), get(b_38250, NM(1833), SITE(45470))}) : null)));
return ({ Value t74001 = ({ Value t73999 = ({ Value t73992 = ({ Value t73975 = ({ Value t73962 = glue({TX(2646), ({ const Value t73941[] = {get(b_38250, NM(64), SITE(45474))}; call(G.esc_4314, undefined, t73941, uint32_t(1)); }), TX(2647), (truthy(get(b_38250, NM(1835), SITE(45476))) ? glue({TX(2648), ({ const Value t73942[] = {get(b_38250, NM(1835), SITE(45475))}; call(G.esc_4314, undefined, t73942, uint32_t(1)); }), TX(2649)}) : TX(2)), ({ const Value t73946 = ({ const Value t73944 = ({ const Value t73943 = get(b_38250, NM(1836), SITE(45477)); truthy(t73943) ? t73943 : Value(array()); }); ({ const Value t73945[] = {Value(function(w4743, "", 1, {}, 2))}; invoke(t73944, NM(16), SITE(45478), t73945, uint32_t(1)); }); }); ({ const Value t73947[] = {TX(2)}; invoke(t73946, NM(17), SITE(45479), t73947, uint32_t(1)); }); }), TX(2650)}); add(t73962, ({ const Value t73948[] = {TX(2651), f4740(TX(2652), get(b_38250, NM(100), SITE(45480))), f4740(TX(2653), get(b_38250, NM(1837), SITE(45481))), f4740(TX(2654), (truthy(get(b_38250, NM(457), SITE(45486))) ? ({ Value t73952 = ({ const Value t73949 = element(get(b_38250, NM(457), SITE(45482)), 0.0); invoke(t73949, NM(1564), SITE(45483), nullptr, uint32_t(0)); }); add(t73952, ({ const Value t73950 = get(b_38250, NM(457), SITE(45484)); ({ const Value t73951[] = {Value(1.0)}; invoke(t73950, NM(211), SITE(45485), t73951, uint32_t(1)); }); })); }) : TX(2))), f4740(TX(2655), (equal(Value(kindOf(get(b_38250, NM(1838), SITE(45492)))), TX(100)) ? ({ Value t73956 = ({ const Value t73953 = element(get(b_38250, NM(1838), SITE(45487)), 0.0); invoke(t73953, NM(1564), SITE(45488), nullptr, uint32_t(0)); }); add(t73956, ({ const Value t73954 = get(b_38250, NM(1838), SITE(45489)); ({ const Value t73955[] = {Value(1.0)}; invoke(t73954, NM(211), SITE(45490), t73955, uint32_t(1)); }); })); }) : ({ const Value t73957[] = {get(b_38250, NM(1838), SITE(45491))}; call(G.th_4315, undefined, t73957, uint32_t(1)); }))), f4740(TX(2656), get(b_38250, NM(1839), SITE(45493))), f4740(TX(2657), (truthy(get(b_38250, NM(926), SITE(45498))) ? ({ Value t73961 = ({ const Value t73958 = element(get(b_38250, NM(926), SITE(45494)), 0.0); invoke(t73958, NM(1564), SITE(45495), nullptr, uint32_t(0)); }); add(t73961, ({ const Value t73959 = get(b_38250, NM(926), SITE(45496)); ({ const Value t73960[] = {Value(1.0)}; invoke(t73959, NM(211), SITE(45497), t73960, uint32_t(1)); }); })); }) : TX(2))), f4740(TX(2658), get(b_38250, NM(477), SITE(45499)))}; call(table10_38252, undefined, t73948, uint32_t(8)); })); }); add(t73975, ({ const Value t73963[] = {TX(2659), f4740(TX(2660), get(b_38250, NM(1840), SITE(45500))), f4740(TX(2661), get(b_38250, NM(1258), SITE(45501))), f4740(TX(2662), (truthy(({ const Value t73964 = get(b_38250, NM(1826), SITE(45504)); !truthy(t73964) ? t73964 : get(b_38250, NM(163), SITE(45505)); })) ? glue({get(b_38250, NM(1826), SITE(45502)), TX(2663), get(b_38250, NM(163), SITE(45503)), TX(2664)}) : TX(2))), f4740(TX(2665), (truthy(get(b_38250, NM(1642), SITE(45507))) ? glue({get(b_38250, NM(1642), SITE(45506)), TX(2666)}) : TX(2))), ({ Value t73968 = (truthy(get(b_38250, NM(1841), SITE(45508))) ? TX(2667) : TX(2668)); f4740(t73968, (truthy(get(b_38250, NM(1842), SITE(45512))) ? ({ Value t73967 = ({ const Value t73965 = G.U_21; ({ const Value t73966[] = {TX(2669), get(b_38250, NM(1842), SITE(45509))}; invoke(t73965, NM(77), SITE(45510), t73966, uint32_t(2)); }); }); add(t73967, f4742(get(b_38250, NM(1843), SITE(45511)))); }) : TX(2))); }), ({ Value t73972 = (truthy(get(b_38250, NM(1841), SITE(45513))) ? TX(2670) : TX(2671)); f4740(t73972, (truthy(get(b_38250, NM(1), SITE(45517))) ? ({ Value t73971 = ({ const Value t73969 = G.U_21; ({ const Value t73970[] = {TX(2672), get(b_38250, NM(1), SITE(45514))}; invoke(t73969, NM(77), SITE(45515), t73970, uint32_t(2)); }); }); add(t73971, f4742(get(b_38250, NM(1844), SITE(45516)))); }) : TX(2))); }), f4740(TX(2673), (truthy(get(b_38250, NM(1845), SITE(45521))) ? glue({({ const Value t73973[] = {get(b_38250, NM(1845), SITE(45518))}; call(G.th_4315, undefined, t73973, uint32_t(1)); }), TX(2674), (truthy(get(b_38250, NM(1846), SITE(45520))) ? glue({TX(2675), ({ const Value t73974[] = {get(b_38250, NM(1846), SITE(45519))}; call(G.th_4315, undefined, t73974, uint32_t(1)); })}) : TX(2))}) : TX(2)))}; call(table10_38252, undefined, t73963, uint32_t(8)); })); }); add(t73992, ({ const Value t73976[] = {TX(2676), f4740(TX(2677), get(b_38250, NM(1847), SITE(45522))), f4740(TX(2678), (truthy(get(b_38250, NM(1848), SITE(45527))) ? ({ Value t73980 = ({ const Value t73977 = element(get(b_38250, NM(1848), SITE(45523)), 0.0); invoke(t73977, NM(1564), SITE(45524), nullptr, uint32_t(0)); }); add(t73980, ({ const Value t73978 = get(b_38250, NM(1848), SITE(45525)); ({ const Value t73979[] = {Value(1.0)}; invoke(t73978, NM(211), SITE(45526), t73979, uint32_t(1)); }); })); }) : TX(2))), ({ Value t73983 = glue({TX(2679), (truthy(get(b_38250, NM(1849), SITE(45529))) ? add(TX(2680), get(b_38250, NM(1849), SITE(45528))) : TX(2))}); f4740(t73983, (truthy(get(b_38250, NM(1850), SITE(45532))) ? ({ const Value t73981 = G.U_21; ({ const Value t73982[] = {TX(2681), get(b_38250, NM(1850), SITE(45530))}; invoke(t73981, NM(77), SITE(45531), t73982, uint32_t(2)); }); }) : TX(2))); }), f4740(TX(2682), (truthy(get(b_38250, NM(1851), SITE(45536))) ? glue({({ const Value t73984 = G.U_21; ({ const Value t73985[] = {get(b_38250, NM(1851), SITE(45533))}; invoke(t73984, NM(167), SITE(45534), t73985, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(45535))}) : TX(2))), (truthy(sprint_38255) ? ({ Value t73988 = element(sprint_38255, 0.0); f4740(t73988, add(({ const Value t73986 = element(sprint_38255, 1.0); ({ const Value t73987[] = {Value(1.0)}; invoke(t73986, NM(174), SITE(45537), t73987, uint32_t(1)); }); }), TX(2683))); }) : TX(2)), (truthy(get(b_38250, NM(1852), SITE(45540))) ? f4740(TX(2684), add(({ const Value t73989 = get(b_38250, NM(1852), SITE(45538)); ({ const Value t73990[] = {Value(1.0)}; invoke(t73989, NM(174), SITE(45539), t73990, uint32_t(1)); }); }), TX(2683))) : TX(2)), (truthy(({ const Value t73991 = get(b_38250, NM(1852), SITE(45542)); !truthy(t73991) ? t73991 : get(b_38250, NM(1853), SITE(45543)); })) ? f4740(TX(2685), get(b_38250, NM(1853), SITE(45541))) : TX(2))}; call(table10_38252, undefined, t73976, uint32_t(8)); })); }); add(t73999, ({ const Value t73993[] = {TX(2686), f4740(TX(2687), (truthy(get(b_38250, NM(151), SITE(45545))) ? ({ const Value t73994[] = {get(b_38250, NM(151), SITE(45544))}; call(G.len_4316, undefined, t73994, uint32_t(1)); }) : TX(2))), f4740(TX(2688), (truthy(get(b_38250, NM(299), SITE(45547))) ? ({ const Value t73995[] = {get(b_38250, NM(299), SITE(45546))}; call(G.len_4316, undefined, t73995, uint32_t(1)); }) : TX(2))), f4740(TX(2689), (truthy(get(b_38250, NM(428), SITE(45549))) ? ({ const Value t73996[] = {get(b_38250, NM(428), SITE(45548))}; call(G.len_4316, undefined, t73996, uint32_t(1)); }) : TX(2))), f4740(TX(2690), (truthy(get(b_38250, NM(88), SITE(45551))) ? ({ const Value t73997[] = {get(b_38250, NM(88), SITE(45550))}; call(G.len_4316, undefined, t73997, uint32_t(1)); }) : TX(2))), ({ Value t73998 = (truthy(get(b_38250, NM(1854), SITE(45552))) ? TX(2691) : TX(2692)); f4740(t73998, get(b_38250, NM(1696), SITE(45553))); }), f4740(TX(2693), get(b_38250, NM(1854), SITE(45554)))}; call(table10_38252, undefined, t73993, uint32_t(7)); })); }); add(t74001, glue({TX(2694), (equal(i_38249, Value(1.0)) ? TX(2) : glue({TX(2695), (truthy(get(b_38250, NM(1841), SITE(45555))) ? TX(2696) : TX(2)), (truthy(({ const bool t74000 = less(i_38249, Value(0.0), 0); !t74000 ? Value(t74000) : get(b_38250, NM(1835), SITE(45556)); })) ? TX(2697) : TX(2698)), TX(2649)})), TX(2699)})); });
}
// function 151116
Value w4818(const Call& c) { (void)c;     Value f3_38684 = c[0]; 
return made(SHAPE(696), {f3_38684, Value(false)});
}
// function 152753
Value w4973(const Call& c) { (void)c;     Value d_39131 = c[0]; 
return get(d_39131, NM(1862), SITE(47298));
}
// function 153476
Value w5050(const Call& c) { Globals& G = *now_; (void)c;     Value k_39405 = c[0]; 
return ({ Value t76777; t76777 = ({ const Value t76778 = element(G.LAND_4749, k_39405); if (t76778.none()) goto L76776; get(t76778, NM(1448), SITE(48031)); }); L76776: t76777; });
}
// u 154569
Value f5077(double n3_39524, Value s2_39513, Value q2_39514) { Globals& G = *now_; 
return ({ const Value t77086[] = {({ const Value t77087 = get(s2_39513, NM(106), SITE(48298)); truthy(t77087) ? t77087 : Value(1.0); }), ({ const Value t77088[] = {s2_39513}; call(G.stamp2_4718, undefined, t77088, uint32_t(1)); }), lengthOf(get(q2_39514, NM(193), SITE(48299)), SITE(48300)), Value(n3_39524)}; call(G.hash_226, undefined, t77086, uint32_t(4)); });
}
// upgrade 155569
Value f5174(Value s2_39877) { Globals& G = *now_; 
if (({ Value t78774 = ({ Value t78772; t78772 = ({ const Value t78773 = s2_39877; if (t78773.none()) goto L78771; get(t78773, NM(167), SITE(50075)); }); L78771: t78772; }); equal(t78774, Value(G.VERSION_4597)); })) {
return s2_39877;
}
if (!equal(({ Value t78776; t78776 = ({ const Value t78777 = s2_39877; if (t78777.none()) goto L78775; get(t78777, NM(167), SITE(50076)); }); L78775: t78776; }), Value(1.0))) {
return null;
}
(void)(s2_39877 = ({ const Value t78778[] = {s2_39877}; call(global(NM(1975), SITE(50077)), undefined, t78778, uint32_t(1)); }));
(void)({ const double t78779 = 2.0; set(s2_39877, NM(167), Value(t78779), SITE(50078)); t78779; });
(void)({ Value t78781 = s2_39877; ({ const Value t78780 = Value(array()); set(t78781, NM(412), t78780, SITE(50079)); t78780; }); });
(void)({ const Value t78783 = s2_39877; Value t78782 = get(t78783, NM(1448), SITE(50080)); if (!truthy(t78782)) { t78782 = TX(35); set(t78783, NM(1448), t78782, SITE(50081)); } t78782; });
Value car3_39878 = Value(function(w5175, "car3", 1, {}, 2));
(void)({ const Value t78784 = get(s2_39877, NM(1391), SITE(50082)); ({ const Value t78785[] = {car3_39878}; invoke(t78784, NM(21), SITE(50083), t78785, uint32_t(1)); }); });
(void)({ const Value t78786 = get(s2_39877, NM(1730), SITE(50084)); ({ const Value t78787[] = {Value(function(w5176, "", 1, {car3_39878}, 2))}; invoke(t78786, NM(21), SITE(50085), t78787, uint32_t(1)); }); });
return s2_39877;
}
// function 156354
Value w5227(const Call& c) { (void)c;     Value p3_40021 = c[0]; 
(void)({ const Value t79295 = p3_40021; ({ const Value t79296[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1631)}; invoke(t79295, NM(126), SITE(50510), t79296, uint32_t(5)); }); });
(void)({ const Value t79297 = p3_40021; ({ const Value t79298[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1697)}; invoke(t79297, NM(126), SITE(50511), t79298, uint32_t(5)); }); });
return undefined;
}
// at 157653
Value w5358(const Call& c) { (void)c;   const Value at14_40491 = c.fn->held_()[0]; const Value a2_40489 = c.fn->held_()[1]; const Value c2_40475 = c.fn->held_()[2]; const double T1_40490 = num(c.fn->held_()[3]); const Value y02_40485 = c.fn->held_()[4]; const double y12_40486 = num(c.fn->held_()[5]); const bool swap3_40481 = truthy(c.fn->held_()[6]); const Value X_40484 = c.fn->held_()[7]; const double end_40487 = num(c.fn->held_()[8]); const double mx_40488 = num(c.fn->held_()[9]); const Value up6_40483 = c.fn->held_()[10]; const Value i1_40479 = c.fn->held_()[11]; const Value i2_40480 = c.fn->held_()[12];  Value t_40507 = c[0]; 
if (less(t_40507, Value(8.7), 0)) {
return f5351(t_40507, T1_40490, y02_40485, y12_40486, swap3_40481, X_40484, end_40487, c2_40475, mx_40488, up6_40483, i1_40479, i2_40480);
}
Value q2_40508 = ({ const Value t80245 = a2_40489; ({ const Value t80246[] = {t_40507}; invoke(t80245, NM(53), SITE(51103), t80246, uint32_t(1)); }); });
for (Walk t80247(get(q2_40508, NM(2190), SITE(51104))); t80247.next();) { Value m3_40509 = t80247.now();
if (equal(get(m3_40509, NM(909), SITE(51105)), TX(2880))) {
(void)({ const Value t80248 = get(c2_40475, NM(909), SITE(51106)); set(m3_40509, NM(909), t80248, SITE(51107)); t80248; });
}
}
return q2_40508;
}
// hang2 157979
Value f5374(Value id_40588, Value f3_40589, Value p_40539, Value X_40534, Value B12_40538, Value k_40533, Value P14_40531) { 
Value q3_40590 = f5373(id_40588, P14_40531);
if (truthy(q3_40590)) {
(void)({ const Value t80438 = p_40539; ({ const Value t80439[] = {({ const Value t80440[] = {get(q3_40590, NM(7), SITE(51206))}; call(X_40534, undefined, t80440, uint32_t(1)); }), Value((num(B12_40538) - (num(get(q3_40590, NM(8), SITE(51207))) * num(k_40533)))), f3_40589}; invoke(t80438, NM(53), SITE(51208), t80439, uint32_t(3)); }); });
}
return undefined;
}
// function 158841
Value w5443(const Call& c) { (void)c;     Value q2_40845 = c[0]; 
return Value((num(q2_40845) * 0.8));
}
// function 158901
Value w5454(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40875 = c[0]; 
(void)({ const Value t81200 = p2_40875; ({ const Value t81201[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t81202[] = {TX(4113)}; call(dim12_40819, undefined, t81202, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t81200, NM(126), SITE(51624), t81201, uint32_t(7)); }); });
(void)({ const Value t81203 = p2_40875; ({ const Value t81204[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t81205[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim12_40819, undefined, t81205, uint32_t(1)); })}; invoke(t81203, NM(126), SITE(51625), t81204, uint32_t(5)); }); });
(void)({ const Value t81206 = p2_40875; ({ const Value t81207[] = {TX(4114), Value(0.18), Value(0.1), Value(0.06), ({ const Value t81208[] = {TX(4115)}; call(dim12_40819, undefined, t81208, uint32_t(1)); })}; invoke(t81206, NM(122), SITE(51626), t81207, uint32_t(5)); }); });
return undefined;
}
// shedTruck 160822
Value w5575(const Call& c) { Globals& G = *now_; (void)c;     const Value t82388 = c[0]; needObject(t82388); Value P14_41213 = get(t82388, NM(633), SITE(52212)); 
Value X_41214 = add(get(P14_41213, NM(128), SITE(52213)), Value(0.1)); Value r_41215 = ({ const Value t82389[] = {TX(2776), add(X_41214, Value(1.3))}; construct(G.Way2_4929, t82389, uint32_t(2)); }); Value y_41216 = ({ const Value t82390[] = {TX(2880), Value((num(X_41214) - 2.3))}; construct(G.Way2_4929, t82390, uint32_t(2)); });
(void)({ const Value t82401 = ({ const Value t82399 = ({ const Value t82397 = ({ const Value t82395 = ({ const Value t82393 = ({ const Value t82391 = r_41215; ({ const Value t82392[] = {Value((-1.0))}; invoke(t82391, NM(644), SITE(52214), t82392, uint32_t(1)); }); }); ({ const Value t82394[] = {TX(762), Value(3.0)}; invoke(t82393, NM(922), SITE(52215), t82394, uint32_t(2)); }); }); ({ const Value t82396[] = {TX(3934), Value(1.3), made(SHAPE(883), {made(SHAPE(884), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t82395, NM(922), SITE(52216), t82396, uint32_t(3)); }); }); ({ const Value t82398[] = {TX(919), Value(9.0)}; invoke(t82397, NM(922), SITE(52217), t82398, uint32_t(2)); }); }); ({ const Value t82400[] = {TX(792), Value(40.0)}; invoke(t82399, NM(922), SITE(52218), t82400, uint32_t(2)); }); }); invoke(t82401, NM(75), SITE(52219), nullptr, uint32_t(0)); });
(void)({ const Value t82412 = ({ const Value t82410 = ({ const Value t82408 = ({ const Value t82406 = ({ const Value t82404 = ({ const Value t82402 = y_41216; ({ const Value t82403[] = {Value((num(X_41214) - 1.42)), Value(0.9)}; invoke(t82402, NM(918), SITE(52220), t82403, uint32_t(2)); }); }); ({ const Value t82405[] = {Value(1.0)}; invoke(t82404, NM(644), SITE(52221), t82405, uint32_t(1)); }); }); ({ const Value t82407[] = {TX(61), Value(4.0)}; invoke(t82406, NM(922), SITE(52222), t82407, uint32_t(2)); }); }); ({ const Value t82409[] = {TX(790), Value(1.2), made(SHAPE(883), {made(SHAPE(608), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t82408, NM(922), SITE(52223), t82409, uint32_t(3)); }); }); ({ const Value t82411[] = {TX(4364), Value(40.0)}; invoke(t82410, NM(922), SITE(52224), t82411, uint32_t(2)); }); }); invoke(t82412, NM(75), SITE(52225), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w5576, "view", 1, {X_41214}, 2)), listed({listed({Value(0.3), TX(2776), TX(4370)}), listed({Value(7.7), TX(2776), TX(4371)}), listed({Value(12.2), TX(2776), TX(4372)})}), listed({listed({Value(3.02), TX(626), Value(5.0)}), listed({Value(11.73), TX(1016), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(451), Value(0.0), Value(0.1)})}), Value(function(w5577, "at", 1, {r_41215, y_41216, X_41214}, 0))});
}
// function 160869
Value w5595(const Call& c) { (void)c;     Value p2_41250 = c[0]; 
return f1784(p2_41250, undefined);
}
// ditched 161252
Value f5705(Value c2_41587) { 
const Value t83104 = c2_41587; needObject(t83104); Value P14_41588 = get(t83104, NM(633), SITE(52698)); Value G16_41589 = get(t83104, NM(425), SITE(52699)); Value X_41590 = get(P14_41588, NM(7), SITE(52700)); double len2_41591 = 13.0;

return made(SHAPE(885), {Value(len2_41591), listed({Value(6.8)}), Value(function(w5707, "view", 1, {P14_41588}, 2)), listed({listed({Value(2.6), TX(2776), TX(4426)}), listed({Value(8.6), TX(3315), TX(4427)})}), listed({listed({Value(0.1), TX(4421), Value(0.0), Value(0.5), Value(len2_41591)}), listed({Value(1.0), TX(4428), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4422), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(1860), Value(0.0), Value(0.2), Value(len2_41591)})}), Value(function(w5708, "at", 1, {P14_41588, X_41590}, 0))});
}
Value w5705(const Call& c) { (void)c;  return Value(f5705(c[0])); }
// at 161258
Value w5708(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41588 = c.fn->held_()[0]; const Value X_41590 = c.fn->held_()[1];  Value t_41598 = c[0]; 
bool second2_41599 = less(t_41598, Value(6.8), 1); double s2_41600 = (num(t_41598) - 6.8); Value L3_41601 = Value(array()); Value wheels2_41602 = Value(array());
for (Walk t83107(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t83107.next();) { const Value t83108 = listOf(t83107.now()); Value n3_41606 = element(t83108, 0.0); Value a2_41607 = element(t83108, 1.0);
{
const Value t83109 = listOf(f5706(n3_41606, a2_41607, t_41598, X_41590, P14_41588)); Value x_41608 = element(t83109, 0.0); Value u_41609 = element(t83109, 1.0);
if ((less(u_41609, Value(0.0), 2) || less(u_41609, Value(1.0), 3))) {
continue;
}
Value who4_41610 = ({ Value t83110 = listed({TX(3315), TX(4429), TX(4424), TX(4339)}); element(t83110, Jmod(num(n3_41606), 4.0)); });
(void)({ const Value t83111 = L3_41601; ({ const Value t83112[] = {made(SHAPE(930), {who4_41610, add(TX(1597), n3_41606), add(x_41608, Value(0.55)), Value((-1.0)), TX(4430), Value((num(add(x_41608, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(890), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_41598})}; invoke(t83111, NM(2), SITE(52704), t83112, uint32_t(1)); }); });
(void)({ const Value t83113 = wheels2_41602; ({ const Value t83114[] = {listed({x_41608, n3_41606})}; invoke(t83113, NM(2), SITE(52705), t83114, uint32_t(1)); }); });
}
}
Value lx2_41603 = (second2_41599 ? ({ Value t83118 = ({ const Value t83115[] = {add(get(P14_41588, NM(300), SITE(52706)), Value(2.6)), add(X_41590, Value(3.6)), ({ const Value t83116[] = {Value(s2_41600), Value(0.0), Value(2.2)}; call(G.S19_5088, undefined, t83116, uint32_t(3)); })}; call(G.mix25_5083, undefined, t83115, uint32_t(3)); }); add(t83118, Value((num(({ const Value t83117[] = {Value(s2_41600), Value(4.2), Value(6.4)}; call(G.S19_5088, undefined, t83117, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_41604 = (second2_41599 ? ({ const Value t83119[] = {Value(s2_41600), Value(2.2), Value(4.0)}; call(G.S19_5088, undefined, t83119, uint32_t(3)); }) : Value(0.0)); Value sit2_41605 = made(SHAPE(931), {TX(4424), TX(4423), Value((num(get(P14_41588, NM(128), SITE(52707))) - 2.62)), Value(1.0), ((Jmod(num(t_41598), 7.0) < 4.0) ? TX(866) : TX(1009)), Value(Jmod(num(t_41598), 7.0)), TX(623), TX(4163), Value(0.1), TX(4431)});
if ((Jmod(num(t_41598), 7.0) < 4.0)) {
{
(void)({ const Value t83120 = made(SHAPE(932), {listed({Value(0.1), Value(0.14)})}); set(sit2_41605, NM(633), t83120, SITE(52708)); t83120; });
(void)({ const Value t83121 = TX(59); set(sit2_41605, NM(57), t83121, SITE(52709)); t83121; });
}
}
return made(SHAPE(933), {Value(1.0), ({ Arr* t83122 = array(3); t83122->push(sit2_41605); spread(t83122, L3_41601); spread(t83122, (second2_41599 ? listed({made(SHAPE(925), {TX(2776), add(lx2_41603, Value(1.25)), Value((-1.0)), TX(2201), t_41598, Value(0.72), Value(1.0), TX(4425)})}) : listed({made(SHAPE(921), {TX(2776), add(X_41590, Value(2.55)), Value((-1.0)), TX(58), t_41598})}))); Value{t83122}; }), listed({Value(function(w5709, "", 1, {X_41590, Value(second2_41599), Value(s2_41600), t_41598}, 2))}), made(SHAPE(247), {up6_41604}), listed({Value(function(w5711, "", 1, {P14_41588}, 2))}), listed({Value(function(w5712, "", 1, {Value(second2_41599), lx2_41603, t_41598, up6_41604, Value(s2_41600), P14_41588, wheels2_41602}, 2))})});
}
// at 161287
Value w5718(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41626 = c.fn->held_()[0]; const bool v_41625 = truthy(c.fn->held_()[1]); const Value d_41622 = c.fn->held_()[2]; const Value G16_41624 = c.fn->held_()[3];  Value t_41629 = c[0]; 
Value r_41630 = ({ Value t83151 = listed({listed({Value(0.0), add(X_41626, Value(0.95)), TX(58)}), listed({Value(3.6), add(X_41626, Value(0.95)), TX(3934)}), listed({Value(8.0), add(X_41626, Value(0.95)), TX(61)})}); f5322(t_41629, TX(2776), t83151, made(SHAPE(183), {Value((-1.0))})); }); Value z_41631 = ({ Value t83152 = listed({listed({Value(0.0), add(X_41626, Value(1.6)), TX(61)}), listed({Value((v_41625 ? 8.0 : 5.0)), add(X_41626, Value(1.6)), TX(58)}), listed({Value(9.0), add(X_41626, Value(1.6)), TX(1111)})}); f5322(t_41629, TX(2795), t83152, made(SHAPE(183), {Value((-1.0))})); }); Value y_41632 = made(SHAPE(921), {TX(2880), Value((num(X_41626) - 0.05)), Value(1.0), (less(t_41629, Value(9.0), 0) ? TX(941) : TX(61)), t_41629});
if (equal(get(d_41622, NM(135), SITE(52731)), TX(4380))) {
(void)({ const double t83153 = 1.0; set(r_41630, NM(667), Value(t83153), SITE(52732)); t83153; });
}
if (truthy(({ const Value t83154[] = {t_41629, Value(3.6), Value(8.0)}; call(G.on6_5089, undefined, t83154, uint32_t(3)); }))) {
{
(void)({ const Value t83155 = made(SHAPE(934), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r_41630, NM(633), t83155, SITE(52733)); t83155; });
}
}
return ({ Obj* t83156 = object(3); copyInto(t83156, ({ const Value t83157[] = {d_41622, G16_41624, t_41629}; call(G.dead_5116, undefined, t83157, uint32_t(3)); })); t83156->put(NM(2190), listed({z_41631, r_41630, y_41632})); t83156->put(NM(359), listed({Value(function(w5719, "", 1, {t_41629, X_41626, Value(v_41625)}, 2))})); Value{t83156}; });
}
// function 161587
Value w5762(const Call& c) { Globals& G = *now_; (void)c;   const double from3_41845 = num(c.fn->held_()[0]);  Value n4_41850 = c[0]; 
return listed({Value(((from3_41845 + 0.02) + (num(n4_41850) * G.NUT2_5149))), (less(n4_41850, Value(4.0), 0) ? TX(4499) : TX(4498))});
}
// at 161658
Value w5783(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_41918 = num(c.fn->held_()[0]); const Value c2_41910 = c.fn->held_()[1]; const Value wx_41919 = c.fn->held_()[2]; const double dir_41920 = num(c.fn->held_()[3]); const double F6_41917 = num(c.fn->held_()[4]); const Value ex_41914 = c.fn->held_()[5]; const double y02_41921 = num(c.fn->held_()[6]); const double up6_41916 = num(c.fn->held_()[7]); const bool lift6_41915 = truthy(c.fn->held_()[8]); const double mouth2_41922 = num(c.fn->held_()[9]); const Value mx_41913 = c.fn->held_()[10]; const Value d_41912 = c.fn->held_()[11]; const Value G16_41911 = c.fn->held_()[12];  Value t_41924 = c[0]; 
if (less(t_41924, Value(cut3_41918), 0)) {
{
double run9_41930 = ({ Value t83735 = ({ const Value t83733[] = {t_41924, Value(0.6), Value(0.75)}; call(G.S21_5146, undefined, t83733, uint32_t(3)); }); (num(t83735) * (1.0 - (0.55 * num(({ const Value t83734[] = {t_41924, Value(1.5), Value(cut3_41918)}; call(G.S21_5146, undefined, t83734, uint32_t(3)); }))))); }); Value m4_41931 = ({ Value t83736 = get(c2_41910, NM(909), SITE(53097)); Value t83737 = listed({listed({Value(0.0), wx_41919, TX(1418), made(SHAPE(104), {TX(3932)})}), listed({Value(0.9), wx_41919, TX(61), made(SHAPE(104), {TX(781)})})}); f5322(t_41924, t83736, t83737, made(SHAPE(967), {Value(dir_41920), Value(F6_41917)})); });
if (less(t_41924, Value(0.9), 0)) {
(void)({ double t83739 = (num(ex_41914) - (dir_41920 * 0.12)); f5323(m4_41931, Value(t83739), Value((Jmin(y02_41921, (F6_41917 + 1.92)) + (0.03 * num(({ const Value t83738[] = {Value(Jmin(num(t_41924), 0.6)), Value(0.02)}; call(G.swing2_4923, undefined, t83738, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(968), {made(SHAPE(247), {Value(up6_41916)}), Value(up6_41916), Value(!lift6_41915), listed({m4_41931}), listed({Value(function(w5784, "", 1, {ex_41914, Value(F6_41917), Value(lift6_41915), t_41924, Value(run9_41930), Value(y02_41921), Value(mouth2_41922)}, 2))})});
}
}
double u_41925 = (num(t_41924) - cut3_41918); Value m3_41926 = ({ Value t83740 = get(c2_41910, NM(909), SITE(53098)); Value t83741 = listed({listed({Value(0.0), mx_41913, TX(4082)})}); f5322(Value(u_41925), t83740, t83741, made(SHAPE(183), {Value((-num(d_41912)))})); }); double tilt2_41927 = ({ Value t83744 = ({ const Value t83742[] = {Value(u_41925), Value(0.25), Value(0.6)}; call(G.S21_5146, undefined, t83742, uint32_t(3)); }); (num(t83744) * (1.0 - num(({ const Value t83743[] = {Value(u_41925), Value(1.7), Value(2.0)}; call(G.S21_5146, undefined, t83743, uint32_t(3)); })))); }); double hx7_41928 = (num(mx_41913) - (num(d_41912) * 0.42)); Value hy2_41929 = ({ const Value t83745[] = {Value(1.18), add(get(G16_41911, NM(2181), SITE(53099)), Value(0.34)), ({ const Value t83746[] = {Value(u_41925), Value(0.1), Value(0.4)}; call(G.S21_5146, undefined, t83746, uint32_t(3)); })}; call(G.mix27_5142, undefined, t83745, uint32_t(3)); });
(void)f5323(m3_41926, Value(hx7_41928), hy2_41929, made(SHAPE(943), {Value(1.0), Value((-0.12))}));
return made(SHAPE(969), {made(SHAPE(970), {Value((1.0 - num(({ const Value t83747[] = {Value(u_41925), Value(1.9), Value(2.2)}; call(G.S21_5146, undefined, t83747, uint32_t(3)); }))))}), listed({m3_41926}), listed({Value(function(w5787, "", 1, {Value(hx7_41928), hy2_41929, c2_41910, Value(tilt2_41927), d_41912, G16_41911}, 2))})});
}
// function 164198
Value w5881(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_42313 = c.fn->held_()[0]; const double x12_42314 = num(c.fn->held_()[1]); const Value G16_42306 = c.fn->held_()[2]; const Value R3_42311 = c.fn->held_()[3];  Value a2_42318 = c[0]; Value r_42319 = c[1]; 
return listed({({ const Value t84408[] = {x02_42313, Value(x12_42314), Value(((num(a2_42318) - 0.3) / 2.4))}; call(G.mix30_5229, undefined, t84408, uint32_t(3)); }), Value((num(add(get(G16_42306, NM(528), SITE(53477)), r_42319)) - num(R3_42311)))});
}
// CRASH 170368
Value f5998(double held5_42841) { 
return made(SHAPE(1036), {Value(5.8), Value(0.6), listed({Value(74.0), Value(82.0), Value(108.0)}), listed({listed({Value(3.2), Value(0.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.6)})}), listed({listed({Value(0.2), TX(3937), Value((-4.0)), Value(0.5)}), listed({Value(0.5), TX(4416), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4717), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w5999, "back", 3, {Value(held5_42841)}, 2)), Value(function(w6002, "live", 3, {Value(held5_42841)}, 2)), Value(function(w6004, "over", 1, {Value(held5_42841)}, 2))});
}
// __export 2
Value w6098(const Call& c) { Globals& G = *now_; (void)c;     Value target_43180 = c[0]; Value all6_43181 = c[1]; Value name_43182{};
for (Keys t87386(all6_43181); t87386.next();) { name_43182 = t87386.now();
(void)({ const Value t87387[] = {target_43180, name_43182, made(SHAPE(1074), {element(all6_43181, name_43182), Value(true)})}; call(G.__defProp_1, undefined, t87387, uint32_t(3)); });
}
return undefined;
}
// reach 27
Value w6115(const Call& c) { Globals& G = *now_; (void)c;      
return G.reach_186;
}
// function 723
Value w6209(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const double ch2_43436 = num(c.fn->held_()[0]); const double fs_43439 = num(c.fn->held_()[1]); const Value cw_43435 = c.fn->held_()[2]; const Value row7_43434 = c.fn->held_()[3]; const Value h4_43432 = c.fn->held_()[4]; const double L3_43433 = num(c.fn->held_()[5]); const Value w_43431 = c.fn->held_()[6]; const double y02_43437 = num(c.fn->held_()[7]);  Value b_43453 = c[0]; 
return ({ const Value t88112 = get(self, NM(128), SITE(57225)); ({ const Value t88113[] = {Value(function(w6210, "", 2, {Value(ch2_43436), b_43453, Value(fs_43439), cw_43435, row7_43434, h4_43432, Value(L3_43433), w_43431, Value(y02_43437)}, 2))}; invoke(t88112, NM(21), SITE(57226), t88113, uint32_t(1)); }); });
}
// draw 869
Value w6223(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43551 = c[0]; 
Value x_43552 = ({ const Value t88322 = get(self, NM(77), SITE(57418)); invoke(t88322, NM(1188), SITE(57419), nullptr, uint32_t(0)); });
if ((!truthy(x_43552) || !truthy(get(self, NM(401), SITE(57420))))) {
return undefined;
}
const Value t88323 = get(self, NM(77), SITE(57421)); needObject(t88323); Value w_43553 = get(t88323, NM(4), SITE(57422)); Value h4_43554 = get(t88323, NM(182), SITE(57423)); double lh_43555 = (num(h4_43554) / num(lengthOf(get(self, NM(401), SITE(57424)), SITE(57425)))); double L3_43556 = 0.0; double R3_43557 = ((lh_43555 < 40.0) ? 84.0 : 62.0); double W8_43558 = (num(w_43553) - R3_43557);
(void)({ const Value t88324 = get(self, NM(77), SITE(57426)); ({ const Value t88325[] = {Value(function(w6224, "", 1, {Value(L3_43556), Value(lh_43555), w_43553, Value(R3_43557), Value(W8_43558), h4_43554, self}, 2))}; invoke(t88324, NM(2469), SITE(57427), t88325, uint32_t(1)); }); });
double cnt_43559 = ({ Value t88326 = get(self, NM(110), SITE(57428)); Jmin(num(t88326), num(get(self, NM(115), SITE(57429)))); }); double dx_43560 = (W8_43558 / (num(get(self, NM(115), SITE(57430))) - 1.0));
(void)({ const Value t88327 = get(self, NM(401), SITE(57431)); ({ const Value t88328[] = {Value(function(w6226, "", 2, {Value(lh_43555), x_43552, Value(cnt_43559), Value(W8_43558), Value(dx_43560), t_43551, w_43553, self}, 2))}; invoke(t88327, NM(21), SITE(57432), t88328, uint32_t(1)); }); });
return undefined;
}
// back 1254
Value w6279(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_43711 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4]; const Value figured_43728 = c.fn->held_()[5]; const Value LEAN0_43718 = c.fn->held_()[6];  Value p_43853 = c[0]; Value S37_43854 = c[1]; Value D9_43855 = c[2]; 
Value I2_43856 = get(self, NM(2507), SITE(57821)); Value dim12_43857 = TX(5216);
(void)({ const Value t88864 = p_43853; ({ const Value t88865[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5217), TX(5218), Value(1.4)}; invoke(t88864, NM(278), SITE(57822), t88865, uint32_t(5)); }); });
(void)({ const Value t88866 = p_43853; ({ const Value t88867[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(5170), TX(5219)}; invoke(t88866, NM(82), SITE(57823), t88867, uint32_t(7)); }); });
(void)({ const Value t88868 = p_43853; ({ const Value t88869[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(5170), TX(5219)}; invoke(t88868, NM(82), SITE(57824), t88869, uint32_t(7)); }); });
for (Walk t88870(listed({Value((-90.0)), Value(90.0)})); t88870.next();) { Value x_43858 = t88870.now();
{
(void)({ const Value t88871 = p_43853; ({ const Value t88872[] = {x_43858, Value((-14.0)), Value(65.0), TX(5220)}; invoke(t88871, NM(231), SITE(57825), t88872, uint32_t(4)); }); });
(void)({ const Value t88873 = p_43853; ({ const Value t88874[] = {x_43858, Value((-14.0)), Value(63.6), TX(5221), TX(5222)}; invoke(t88873, NM(683), SITE(57826), t88874, uint32_t(5)); }); });
(void)({ const Value t88875 = p_43853; ({ const Value t88876[] = {x_43858, Value((-14.0)), Value(55.0), Value(14.0), TX(5223)}; invoke(t88875, NM(47), SITE(57827), t88876, uint32_t(5)); }); });
}
}
(void)({ const Value t88877 = p_43853; ({ const Value t88878[] = {S37_43854, Value(61.0), made(SHAPE(1120), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_43856, I2_43856, I2_43856}), TX(5224)})}; invoke(t88877, NM(2509), SITE(57828), t88878, uint32_t(3)); }); });
(void)({ const Value t88879 = p_43853; ({ const Value t88880[] = {S37_43854, get(S37_43854, NM(1097), SITE(57829)), get(S37_43854, NM(288), SITE(57830)), Value(58.0), Value(5.4), TX(5225)}; invoke(t88879, NM(901), SITE(57831), t88880, uint32_t(6)); }); });
(void)({ const Value t88881 = p_43853; ({ const Value t88882[] = {S37_43854, Value(42.0), Value(13.0), I2_43856, made(SHAPE(1112), {DIN3_43711, I2_43856})}; invoke(t88881, NM(2510), SITE(57832), t88882, uint32_t(5)); }); });
(void)({ const Value t88883 = p_43853; ({ const Value t88884[] = {add(TX(5226), get(S37_43854, NM(2511), SITE(57833))), Value(90.0), Value((-33.0)), Value(7.6), dim12_43857}; invoke(t88883, NM(596), SITE(57834), t88884, uint32_t(5)); }); });
(void)({ Value t88885 = f6258(D9_43855, TOP13_43720, bodyOf3_43710); f6269(p_43853, (-90.0), (-14.0), 66.0, t88885, made(SHAPE(1121), {Value(20.0), I2_43856, Value((-126.0)), Value(126.0)}), figured_43728, LEAN0_43718, U2_43709); });
(void)({ const Value t88886 = p_43853; ({ const Value t88887[] = {get(U2_43709, NM(115), SITE(57835)), Value((-90.0)), Value((-33.0)), Value(8.0), dim12_43857}; invoke(t88886, NM(596), SITE(57836), t88887, uint32_t(5)); }); });
for (Walk t88888(({ const Value t88890 = listed({Value((-48.0)), Value(14.0)}); invoke(t88890, NM(51), SITE(57837), nullptr, uint32_t(0)); })); t88888.next();) { const Value t88889 = listOf(t88888.now()); Value i_43859 = element(t88889, 0.0); Value y_43860 = element(t88889, 1.0);
{
(void)({ const Value t88891 = p_43853; ({ const Value t88892[] = {Value(0.0), y_43860, Value(25.0), TX(5220)}; invoke(t88891, NM(231), SITE(57838), t88892, uint32_t(4)); }); });
(void)({ const Value t88893 = p_43853; ({ const Value t88894[] = {Value(0.0), y_43860, Value(23.8), TX(5221), TX(5222)}; invoke(t88893, NM(683), SITE(57839), t88894, uint32_t(5)); }); });
{ double k_43861 = 0.0;
for (; (k_43861 <= 4.0); (k_43861 = (k_43861 + 1.0))) {
{
Value w_43862 = ({ const Value t88896[] = {Value(((-60.0) + (k_43861 * 30.0)))}; call(clk2_43698, undefined, t88896, uint32_t(1)); }); double c2_43863 = std::cos(num(w_43862)); double s2_43864 = std::sin(num(w_43862));
(void)({ const Value t88897 = p_43853; ({ const Value t88898[] = {((truthy(i_43859) ? (k_43861 == 4.0) : (k_43861 == 0.0)) ? TX(5224) : I2_43856), Value((truthy(Jmod(k_43861, 2.0)) ? 1.1 : 2.0)), Value((c2_43863 * 20.5)), add(y_43860, Value((s2_43864 * 20.5))), Value((c2_43863 * 15.0)), add(y_43860, Value((s2_43864 * 15.0)))}; invoke(t88897, NM(48), SITE(57840), t88898, uint32_t(6)); }); });
}
} }
(void)({ const Value t88899 = p_43853; ({ const Value t88900[] = {(truthy(i_43859) ? TX(5136) : TX(5133)), Value(0.0), add(y_43860, Value(14.0)), Value(7.0), dim12_43857, made(SHAPE(108), {Value(5.4)})}; invoke(t88899, NM(596), SITE(57841), t88900, uint32_t(6)); }); });
}
}
{ double i_43865 = 0.0;
for (; (i_43865 < 7.0); (i_43865 = (i_43865 + 1.0))) {
(void)({ const Value t88902 = p_43853; ({ const Value t88903[] = {Value(((-146.0) + (i_43865 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(5162), TX(5227), Value(0.8)}; invoke(t88902, NM(82), SITE(57842), t88903, uint32_t(8)); }); });
} }
(void)({ const Value t88904 = p_43853; ({ const Value t88905[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(5162), TX(5227), Value(0.8)}; invoke(t88904, NM(82), SITE(57843), t88905, uint32_t(8)); }); });
return undefined;
}
// a2 2058
Value f6336(double v_44248, Value clk2_43698) { 
return ({ const Value t90048[] = {Value(((-125.0) + ((250.0 * (v_44248 + 1.0)) / 3.0)))}; call(clk2_43698, undefined, t90048, uint32_t(1)); });
}
// max 2351
Value w6361(const Call& c) { (void)c;      
return Value(7000.0);
}
// function 3806
Value w6444(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_45008 = c.fn->held_()[0];  Value k_45009 = c[0]; 
return Value((equal(get(element(G.KITS_92, k_45009), NM(929), SITE(59536)), place9_45008) || equal(get(element(G.KITS_92, k_45009), NM(1379), SITE(59537)), place9_45008)));
}
// hue 4398
Value w6508(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45450 = c[0]; 
Value q2_45451 = ({ const Value t92576 = G.HUE_110; ({ const Value t92577[] = {c2_45450}; invoke(t92576, NM(176), SITE(60044), t92577, uint32_t(1)); }); });
if (!truthy(q2_45451)) {
{
Value m3_45452 = (equal(Value(kindOf(c2_45450)), TX(100)) ? ({ const Value t92578 = regex(TX(5783), ""); ({ const Value t92579[] = {c2_45450}; invoke(t92578, NM(229), SITE(60045), t92579, uint32_t(1)); }); }) : null); const Value t92582 = listOf((truthy(m3_45452) ? ({ const Value t92580 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t92581[] = {Value(function(w6509, "", 1, {m3_45452}, 2))}; invoke(t92580, NM(16), SITE(60046), t92581, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0), Value(0.0)}))); Value r_45453 = element(t92582, 0.0); Value g_45454 = element(t92582, 1.0); Value b_45455 = element(t92582, 2.0); double top2_45456 = Jmax(Jmax(num(r_45453), num(g_45454)), num(b_45455));
(void)({ const Value t92583 = G.HUE_110; ({ const Value t92584[] = {c2_45450, (q2_45451 = made(SHAPE(1151), {r_45453, g_45454, b_45455, Value((({ double t92586 = ({ double t92585 = (num(r_45453) * 0.3); (t92585 + (num(g_45454) * 0.59)); }); (t92586 + (num(b_45455) * 0.11)); }) / 255.0)), Value((truthy(top2_45456) ? ((top2_45456 - Jmin(Jmin(num(r_45453), num(g_45454)), num(b_45455))) / top2_45456) : 0.0))}))}; invoke(t92583, NM(179), SITE(60047), t92584, uint32_t(2)); }); });
}
}
return q2_45451;
}
// back 4630
Value w6550(const Call& c) { Globals& G = *now_; (void)c;     Value p_45597 = c[0]; Value S37_45598 = c[1]; 
(void)({ const Value t92908 = p_45597; ({ const Value t92909[] = {Value(0.0), Value(0.0), Value(100.0), TX(5823)}; invoke(t92908, NM(231), SITE(60255), t92909, uint32_t(4)); }); });
(void)({ const Value t92910 = p_45597; ({ const Value t92911[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t92912 = p_45597; ({ const Value t92913[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5187), TX(5287), TX(5598)}; invoke(t92912, NM(1062), SITE(60256), t92913, uint32_t(7)); }); })}; invoke(t92910, NM(231), SITE(60257), t92911, uint32_t(4)); }); });
{ double i_45599 = 0.0;
for (; (i_45599 < 4.0); (i_45599 = (i_45599 + 1.0))) {
(void)({ const Value t92915 = p_45597; ({ const Value t92916[] = {Value(0.0), Value((i_45599 * 0.4)), Value((96.0 - (i_45599 * 2.7))), Value(1.0), glue({TX(1530), Value((0.04 + (i_45599 * 0.02))), TX(21)})}; invoke(t92915, NM(47), SITE(60258), t92916, uint32_t(5)); }); });
} }
(void)({ const Value t92917 = p_45597; ({ const Value t92918[] = {Value(0.0), Value(1.0), Value(87.5), TX(5170)}; invoke(t92917, NM(231), SITE(60259), t92918, uint32_t(4)); }); });
(void)({ const Value t92919 = p_45597; ({ const Value t92920[] = {Value(0.0), Value(1.0), Value(85.5), TX(5824), TX(5825)}; invoke(t92919, NM(683), SITE(60260), t92920, uint32_t(5)); }); });
(void)({ const Value t92921 = p_45597; ({ const Value t92922[] = {S37_45598, get(S37_45598, NM(1097), SITE(60261)), get(S37_45598, NM(288), SITE(60262)), Value(81.5), Value(8.0), TX(5826)}; invoke(t92921, NM(901), SITE(60263), t92922, uint32_t(6)); }); });
(void)({ const Value t92923 = p_45597; ({ const Value t92924[] = {S37_45598, Value(84.0), made(SHAPE(1114), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(5827), TX(5827), TX(5828)})})}; invoke(t92923, NM(2509), SITE(60264), t92924, uint32_t(3)); }); });
(void)({ const Value t92925 = p_45597; ({ const Value t92926[] = {S37_45598, Value(61.0), Value(12.5), TX(5827), made(SHAPE(1112), {({ Obj* t92927 = object(2); copyInto(t92927, G.WIDE_130); t92927->put(NM(122), Value(0.17)); Value{t92927}; }), TX(5829)})}; invoke(t92925, NM(2510), SITE(60265), t92926, uint32_t(5)); }); });
(void)({ const Value t92928 = p_45597; ({ const Value t92929[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(5827), ({ const Value t92930[] = {Value(188.0)}; call(G.clk_99, undefined, t92930, uint32_t(1)); }), ({ const Value t92931[] = {Value(442.0)}; call(G.clk_99, undefined, t92931, uint32_t(1)); })}; invoke(t92928, NM(47), SITE(60266), t92929, uint32_t(7)); }); });
(void)({ const Value t92932 = p_45597; ({ const Value t92933[] = {TX(5175), Value(26.0), Value((-13.0)), Value(8.0), TX(5827), made(SHAPE(1154), {TX(5620), Value(700.0)})}; invoke(t92932, NM(596), SITE(60267), t92933, uint32_t(6)); }); });
(void)({ const Value t92934 = p_45597; ({ const Value t92935[] = {add(TX(5177), get(S37_45598, NM(2511), SITE(60268))), Value(26.0), Value((-3.0)), Value(7.0), TX(5827), made(SHAPE(1155), {TX(5620), Value(700.0), Value(26.0)})}; invoke(t92934, NM(596), SITE(60269), t92935, uint32_t(6)); }); });
(void)({ const Value t92936 = p_45597; ({ const Value t92937[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(5830), TX(5827), Value(1.6)}; invoke(t92936, NM(278), SITE(60270), t92937, uint32_t(5)); }); });
(void)({ const Value t92938 = p_45597; ({ const Value t92939[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(5827), TX(5831)}; invoke(t92938, NM(82), SITE(60271), t92939, uint32_t(7)); }); });
return undefined;
}
// k 4793
Value f6566(double cx_45667, double cy_45668, double r_45669, double a0_45670, double a1_45671, double n3_45672, Value red_45673, Value p_45664) { Globals& G = *now_; 
(void)({ const Value t93188 = p_45664; ({ const Value t93189[] = {Value(cx_45667), Value(cy_45668), Value(r_45669), TX(5160)}; invoke(t93188, NM(231), SITE(60435), t93189, uint32_t(4)); }); });
(void)({ const Value t93190 = p_45664; ({ const Value t93191[] = {Value(cx_45667), Value(cy_45668), Value((r_45669 - 0.8)), Value(1.2), TX(5525)}; invoke(t93190, NM(47), SITE(60436), t93191, uint32_t(5)); }); });
(void)({ const Value t93192 = p_45664; ({ const Value t93193[] = {Value(cx_45667), Value(cy_45668), Value((r_45669 - 3.4)), TX(5448), TX(5341)}; invoke(t93192, NM(683), SITE(60437), t93193, uint32_t(5)); }); });
{ double i_45674 = 0.0;
for (; (i_45674 <= n3_45672); (i_45674 = (i_45674 + 1.0))) {
{
Value a2_45675 = ({ const Value t93195[] = {({ const Value t93196[] = {Value(a0_45670), Value(a1_45671), Value((i_45674 / n3_45672))}; call(G.mix_100, undefined, t93196, uint32_t(3)); })}; call(G.clk_99, undefined, t93195, uint32_t(1)); }); double c2_45676 = std::cos(num(a2_45675)); double q2_45677 = std::sin(num(a2_45675)); double l_45678 = (truthy(Jmod(i_45674, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t93197 = p_45664; ({ const Value t93198[] = {(truthy(({ const Value t93199 = red_45673; !truthy(t93199) ? t93199 : Value((i_45674 >= (n3_45672 - 1.0))); })) ? TX(5288) : TX(5890)), Value((truthy(Jmod(i_45674, 2.0)) ? 1.3 : 2.4)), Value((cx_45667 + (c2_45676 * (r_45669 - 5.0)))), Value((cy_45668 + (q2_45677 * (r_45669 - 5.0)))), Value((cx_45667 + (c2_45676 * ((r_45669 - 5.0) - l_45678)))), Value((cy_45668 + (q2_45677 * ((r_45669 - 5.0) - l_45678))))}; invoke(t93197, NM(48), SITE(60438), t93198, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 6503
Value w6724(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_46447 = c.fn->held_()[0]; const Value f3_46449 = c.fn->held_()[1];  Value q2_46450 = c[0]; Value i_46451 = c[1]; 
(void)({ const Value t95657 = (truthy(get(q2_46450, NM(126), SITE(62063))) ? listed({Value(({ double t95649 = ({ Value t95648 = get(q2_46450, NM(235), SITE(62046)); (num(t95648) - num(get(q2_46450, NM(7), SITE(62047)))); }); (t95649 / num(get(q2_46450, NM(135), SITE(62048)))); })), Value(({ double t95651 = ({ Value t95650 = get(q2_46450, NM(128), SITE(62049)); (num(t95650) - num(get(q2_46450, NM(8), SITE(62050)))); }); (t95651 / num(get(q2_46450, NM(135), SITE(62051)))); })), Value(({ Value t95652 = get(q2_46450, NM(126), SITE(62052)); (num(t95652) / num(get(q2_46450, NM(135), SITE(62053)))); }))}) : (truthy(get(self, NM(15), SITE(62062))) ? listed({get(get(self, NM(601), SITE(62054)), NM(7), SITE(62055)), get(get(self, NM(601), SITE(62056)), NM(8), SITE(62057)), Value(({ double t95656 = (num(get(get(self, NM(601), SITE(62058)), NM(126), SITE(62059))) * 1.17); (t95656 * num(({ const Value t95655 = ({ Value t95654 = G.CLEAN_142; element(t95654, ({ const Value t95653[] = {get(get(self, NM(930), SITE(62060)), NM(110), SITE(62061))}; call(G.bodyOf_89, undefined, t95653, uint32_t(1)); })); }); truthy(t95655) ? t95655 : Value(1.0); }))); }))}) : null)); set(self, NM(939), t95657, SITE(62064)); t95657; });
(void)({ const Value t95658 = x_46447; invoke(t95658, NM(31), SITE(62065), nullptr, uint32_t(0)); });
if (truthy(get(q2_46450, NM(126), SITE(62066)))) {
{
(void)({ const Value t95659 = x_46447; invoke(t95659, NM(159), SITE(62067), nullptr, uint32_t(0)); });
(void)({ const Value t95660 = x_46447; ({ const Value t95661[] = {get(q2_46450, NM(235), SITE(62068)), get(q2_46450, NM(128), SITE(62069)), get(q2_46450, NM(126), SITE(62070)), Value(0.0), Value(G.TAU2_97)}; invoke(t95660, NM(175), SITE(62071), t95661, uint32_t(5)); }); });
(void)({ const Value t95662 = x_46447; invoke(t95662, NM(290), SITE(62072), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t95663 = x_46447; ({ const Value t95664[] = {get(q2_46450, NM(7), SITE(62073)), get(q2_46450, NM(8), SITE(62074))}; invoke(t95663, NM(180), SITE(62075), t95664, uint32_t(2)); }); });
(void)({ const Value t95665 = x_46447; ({ const Value t95666[] = {get(q2_46450, NM(135), SITE(62076)), get(q2_46450, NM(135), SITE(62077))}; invoke(t95665, NM(155), SITE(62078), t95666, uint32_t(2)); }); });
(void)({ const Value t95667[] = {get(q2_46450, NM(135), SITE(62079)), i_46451}; call(f3_46449, undefined, t95667, uint32_t(2)); });
(void)({ const Value t95668 = x_46447; invoke(t95668, NM(38), SITE(62080), nullptr, uint32_t(0)); });
return undefined;
}
// on 7128
Value w6790(const Call& c) { Globals& G = *now_; (void)c;     Value p_46770 = c[0]; Value v_46771 = c[1]; Value t_46772 = c[2]; Value c2_46773 = c[3]; Value D9_46774 = c[4]; 
double n3_46775 = 40.0; double L3_46778 = (({ Value t96368 = get(v_46771, NM(0), SITE(62793)); (num(t96368) / num(get(v_46771, NM(288), SITE(62794)))); }) * n3_46775); double R3_46779 = (({ Value t96369 = get(v_46771, NM(1097), SITE(62795)); (num(t96369) / num(get(v_46771, NM(288), SITE(62796)))); }) * n3_46775);
{ double i_46783 = 0.0;
for (; (i_46783 < n3_46775); (i_46783 = (i_46783 + 1.0))) {
{
Value h4_46784 = f6792((i_46783 + 0.5));
(void)({ const Value t96371 = p_46770; ({ const Value t96372[] = {Value(f6791(i_46783, n3_46775)), Value(((-3.6) - num(h4_46784))), Value(((26.4 / n3_46775) * 0.8)), h4_46784, ((i_46783 < L3_46778) ? ((i_46783 >= R3_46779) ? TX(5504) : TX(6361)) : ((i_46783 >= R3_46779) ? TX(6362) : TX(6363)))}; invoke(t96371, NM(214), SITE(62797), t96372, uint32_t(5)); }); });
}
} }
double s2_46780 = std::ceil((num(get(v_46771, NM(288), SITE(62798))) / 8000.0));
{ double i_46785 = 0.0;
for (; ({ double t96374 = i_46785; (t96374 <= (num(get(v_46771, NM(288), SITE(62799))) / 1000.0)); }); (void)(i_46785 = (i_46785 + s2_46780))) {
(void)({ const Value t96375 = p_46770; ({ const Value t96376[] = {Value(i_46785), Value(f6791((({ double t96377 = i_46785; (t96377 / (num(get(v_46771, NM(288), SITE(62800))) / 1000.0)); }) * n3_46775), n3_46775)), Value((-2.4)), Value(1.1), (({ double t96378 = (i_46785 * 1000.0); less(Value(t96378), get(v_46771, NM(1097), SITE(62801)), 3); }) ? TX(6364) : TX(6365)), G.LEAN_165}; invoke(t96375, NM(2438), SITE(62802), t96376, uint32_t(6)); }); });
} }
(void)({ const Value t96379 = p_46770; ({ const Value t96380[] = {get(v_46771, NM(899), SITE(62803)), Value((-2.6)), Value(2.4), Value(5.0), TX(265), G.LEAN_165}; invoke(t96379, NM(2438), SITE(62804), t96380, uint32_t(6)); }); });
(void)({ const Value t96381 = p_46770; ({ const Value t96382[] = {get(G.U_21, NM(115), SITE(62805)), Value((-2.6)), Value(6.2), Value(1.2), TX(6366)}; invoke(t96381, NM(2553), SITE(62806), t96382, uint32_t(5)); }); });
(void)({ const Value t96383 = p_46770; ({ const Value t96384[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_46771, NM(35), SITE(62807)), TX(17)) ? TX(6367) : TX(6368))}; invoke(t96383, NM(82), SITE(62808), t96384, uint32_t(6)); }); });
(void)({ const Value t96385 = p_46770; ({ const Value t96386[] = {get(v_46771, NM(35), SITE(62809)), Value(10.2), Value(2.7), Value(4.4), TX(265), made(SHAPE(1085), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t96385, NM(2438), SITE(62810), t96386, uint32_t(6)); }); });
(void)({ const Value t96387 = p_46770; ({ const Value t96388[] = {TX(5617), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_46771, NM(1472), SITE(62811)), Value(112.0), 1) ? TX(6346) : TX(6366))}; invoke(t96387, NM(1503), SITE(62812), t96388, uint32_t(5)); }); });
(void)({ const Value t96389 = p_46770; ({ const Value t96390[] = {Value(Jround(num(({ const Value t96391 = G.U_21; ({ const Value t96392[] = {TX(4965), get(v_46771, NM(1472), SITE(62813))}; invoke(t96391, NM(302), SITE(62814), t96392, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(6369)}; invoke(t96389, NM(2438), SITE(62815), t96390, uint32_t(5)); }); });
(void)({ const Value t96393 = p_46770; ({ const Value t96394[] = {TX(204), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_46771, NM(441), SITE(62816)), Value(0.12), 0) ? TX(6347) : TX(6366))}; invoke(t96393, NM(1503), SITE(62817), t96394, uint32_t(5)); }); });
(void)({ const Value t96395[] = {p_46770, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_46771, NM(441), SITE(62818)), TX(6369)}; call(G.bar_176, undefined, t96395, uint32_t(7)); });
return undefined;
}
// function 7276
Value w6803(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46825 = c.fn->held_()[0];  const Value t96480 = listOf(c[0]); Value k_46837 = element(t96480, 0.0); Value f3_46838 = element(t96480, 1.0); Value hot3_46839 = element(t96480, 2.0); Value m3_46840 = element(t96480, 3.0); 
double x_46841 = (num(m3_46840) * 13.6);
(void)({ const Value t96481 = p_46825; ({ const Value t96482[] = {k_46837, Value(x_46841), Value(6.6), Value(1.5), (truthy(hot3_46839) ? TX(6346) : TX(1665))}; invoke(t96481, NM(1503), SITE(62892), t96482, uint32_t(5)); }); });
(void)({ const Value t96483 = p_46825; ({ const Value t96484[] = {Value((x_46841 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2629)}; invoke(t96483, NM(214), SITE(62893), t96484, uint32_t(5)); }); });
(void)({ const Value t96485 = p_46825; ({ const Value t96486[] = {Value((x_46841 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t96487[] = {f3_46838}; call(G.clamp3_150, undefined, t96487, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t96488[] = {f3_46838}; call(G.clamp3_150, undefined, t96488, uint32_t(1)); })))), (truthy(hot3_46839) ? TX(6346) : TX(3758))}; invoke(t96485, NM(214), SITE(62894), t96486, uint32_t(5)); }); });
return undefined;
}
// function 7424
Value w6821(const Call& c) { (void)c;     Value c2_46886 = c[0]; 
return element(c2_46886, 1.0);
}
// event 8099
Value w6911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47299 = c[0]; Value d_47300 = c[1]; 
if (!truthy(get(self, NM(101), SITE(64036)))) {
return undefined;
}
Value at14_47301 = undefined;
{ try {
(void)(at14_47301 = ({ Value t97661; t97661 = ({ const Value t97662 = self; const Value t97663 = get(t97662, NM(520), SITE(64037)); if (t97663.none()) goto L97660; call(t97663, t97662, nullptr, uint32_t(0)); }); L97660: t97661; }));
}
 catch (Thrown& t97659) { (void)t97659; 
} }
(void)({ const Value t97664 = self; ({ const Value t97665[] = {made(SHAPE(1206), {k_47299, at14_47301, d_47300})}; invoke(t97664, NM(2), SITE(64038), t97665, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(611), SITE(64039)), SITE(64040)), Value(30.0), 1) || equal(k_47299, TX(6449))) || equal(k_47299, TX(2750)))) {
(void)({ const bool t97666 = true; set(self, NM(2605), Value(t97666), SITE(64041)); t97666; });
}
return undefined;
}
// tail 9113
Value w7014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47884 = c[0]; Value x_47885 = c[1]; Value y_47886 = c[2]; Value k_47887 = c[3]; Value len2_47888 = c[4]; Value dark5_47889 = c[5]; 
if (!truthy(get(self, NM(988), SITE(65103)))) {
return undefined;
}
const Value t98956 = get(self, NM(988), SITE(65104)); needObject(t98956); Value css12_47890 = get(t98956, NM(233), SITE(65105)); Value RED19_47891 = get(t98956, NM(1332), SITE(65106));
double n3_47892 = ({ double t98957 = (num(get(self, NM(2), SITE(65107))) * 0.6); (t98957 + (num(get(get(self, NM(172), SITE(65108)), NM(7), SITE(65109))) * 0.7)); }); double l_47893 = ({ double t98961 = ({ double t98960 = (({ Value t98958 = get(self, NM(1458), SITE(65110)); (num(t98958) * std::fabs(num(get(self, NM(167), SITE(65111))))); }) * num(k_47887)); (t98960 * ((0.1 * num(({ const Value t98959[] = {Value(std::fabs(num(get(self, NM(167), SITE(65112))))), Value(40.0), Value(80.0)}; call(G.ease_225, undefined, t98959, uint32_t(3)); }))) + (0.55 * n3_47892))); }); (t98961 * (truthy(dark5_47889) ? 1.0 : 0.55)); });
if (((l_47893 < 4.0) || less(get(self, NM(167), SITE(65113)), Value(1.0), 0))) {
return undefined;
}
Value g_47894 = ({ const Value t98962 = c2_47884; ({ const Value t98963[] = {Value((num(x_47885) - ((num(len2_47888) * 0.49) * num(k_47887)))), Value(0.0), Value(((num(x_47885) - ((num(len2_47888) * 0.49) * num(k_47887))) - l_47893)), Value(0.0)}; invoke(t98962, NM(265), SITE(65114), t98963, uint32_t(4)); }); });
(void)({ const Value t98964 = g_47894; ({ const Value t98965[] = {Value(0.0), ({ const Value t98966[] = {RED19_47891, Value((truthy(dark5_47889) ? 0.7 : 0.38))}; call(css12_47890, undefined, t98966, uint32_t(2)); })}; invoke(t98964, NM(43), SITE(65115), t98965, uint32_t(2)); }); });
(void)({ const Value t98967 = g_47894; ({ const Value t98968[] = {Value(1.0), ({ const Value t98969[] = {RED19_47891, Value(0.0)}; call(css12_47890, undefined, t98969, uint32_t(2)); })}; invoke(t98967, NM(43), SITE(65116), t98968, uint32_t(2)); }); });
(void)({ const Value t98970 = g_47894; set(c2_47884, NM(25), t98970, SITE(65117)); t98970; });
(void)({ const Value t98971 = c2_47884; ({ const Value t98972[] = {Value(((num(x_47885) - ((num(len2_47888) * 0.49) * num(k_47887))) - l_47893)), Value((num(y_47886) - (0.8 * num(k_47887)))), Value(l_47893), Value(1.8)}; invoke(t98971, NM(44), SITE(65118), t98972, uint32_t(4)); }); });
return undefined;
}
// moveTo 10954
Value w7094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48193 = c[0]; Value y_48194 = c[1]; 
(void)({ const Value t99390[] = {x_48193, y_48194}; call(G.see_419, undefined, t99390, uint32_t(2)); });
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = true);
(void)(G.ax_423 = x_48193);
(void)(G.ay_424 = y_48194);
(void)({ const Value t99391 = get(G.P2_406, NM(166), SITE(65422)); ({ const Value t99392[] = {self, x_48193, y_48194}; invoke(t99391, NM(226), SITE(65423), t99392, uint32_t(3)); }); });
return undefined;
}
// frisian 11876
Value w7166(const Call& c) { Globals& G = *now_; (void)c;     Value K_48563 = c[0]; Value i_48564 = c[1]; Value T4_48565 = c[2]; 
const Value t100219 = T4_48565; needObject(t100219); Value r_48566 = get(t100219, NM(126), SITE(66047)); Value m3_48567 = get(T4_48565, NM(235), SITE(66048)); Value P14_48568 = ({ const Value t100220[] = {K_48563, get(T4_48565, NM(83), SITE(66049)), add(get(T4_48565, NM(8), SITE(66050)), Value(1.0)), m3_48567, get(T4_48565, NM(48), SITE(66051)), Value((less(({ const Value t100221[] = {Value(1.0)}; call(r_48566, undefined, t100221, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_465, undefined, t100220, uint32_t(6)); }); Value brick2_48569 = ({ const Value t100222 = T4_48565; ({ const Value t100223[] = {(less(({ const Value t100224[] = {Value(2.0)}; call(r_48566, undefined, t100224, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t100222, NM(240), SITE(66052), t100223, uint32_t(1)); }); }); Value reed3_48570 = (less(get(K_48563, NM(332), SITE(66055)), Value(0.4), 1) ? ({ const Value t100225 = T4_48565; ({ const Value t100226[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t100225, NM(240), SITE(66053), t100226, uint32_t(1)); }); }) : ({ const Value t100227 = T4_48565; ({ const Value t100228[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t100227, NM(240), SITE(66054), t100228, uint32_t(1)); }); })); double w_48571 = 19.0;
(void)({ Value t100230 = get(K_48563, NM(128), SITE(66056)); ({ const double t100229 = (less(m3_48567, Value(2.5), 1) ? 1.0 : 0.8); set(t100230, NM(162), Value(t100229), SITE(66057)); t100229; }); });
(void)({ const Value t100231 = P14_48568; ({ const Value t100232[] = {Value(0.0), Value((-0.3)), Value(w_48571), Value(3.0), brick2_48569}; invoke(t100231, NM(82), SITE(66058), t100232, uint32_t(5)); }); });
(void)({ const Value t100233[] = {K_48563, P14_48568, Value(0.0), Value(w_48571), Value(2.5), Value(8.6), Value(2.6), reed3_48570, Value(0.0)}; call(G.longRoof_467, undefined, t100233, uint32_t(9)); });
(void)({ const Value t100234 = P14_48568; ({ const Value t100235[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_48569}; invoke(t100234, NM(245), SITE(66059), t100235, uint32_t(2)); }); });
(void)({ const Value t100236 = P14_48568; ({ const Value t100237[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_48570}; invoke(t100236, NM(245), SITE(66060), t100237, uint32_t(2)); }); });
if (less(m3_48567, Value(0.9), 1)) {
{
(void)({ const Value t100238 = P14_48568; ({ const Value t100239[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t100240 = T4_48565; ({ const Value t100241[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t100240, NM(240), SITE(66061), t100241, uint32_t(1)); }); })}; invoke(t100238, NM(82), SITE(66062), t100239, uint32_t(5)); }); });
for (Walk t100242(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t100242.next();) { Value a2_48572 = t100242.now();
(void)({ const Value t100243 = P14_48568; ({ const Value t100244[] = {a2_48572, Value(0.9), Value(1.4), Value(1.2), ({ const Value t100245[] = {K_48563, ({ const Value t100246[] = {Value(double(i32((num(a2_48572) * 9.0)) | i32(0.0)))}; call(r_48566, undefined, t100246, uint32_t(1)); })}; call(G.pane_466, undefined, t100245, uint32_t(2)); })}; invoke(t100243, NM(82), SITE(66063), t100244, uint32_t(5)); }); });
}
(void)({ const Value t100247 = P14_48568; ({ const Value t100248[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t100249[] = {K_48563, ({ const Value t100250[] = {Value(40.0)}; call(r_48566, undefined, t100250, uint32_t(1)); })}; call(G.pane_466, undefined, t100249, uint32_t(2)); })}; invoke(t100247, NM(82), SITE(66064), t100248, uint32_t(5)); }); });
}
}
(void)({ const Value t100251 = P14_48568; ({ const Value t100252[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_48569}; invoke(t100251, NM(82), SITE(66065), t100252, uint32_t(5)); }); });
if (less(({ const Value t100253[] = {Value(6.0)}; call(r_48566, undefined, t100253, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t100254 = K_48563; needObject(t100254); Value c2_48573 = get(t100254, NM(128), SITE(66066));
(void)({ const Value t100259 = ({ const Value t100255 = T4_48565; ({ const Value t100256[] = {({ const Value t100257 = K_48563; ({ const Value t100258[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t100257, NM(281), SITE(66067), t100258, uint32_t(2)); }); })}; invoke(t100255, NM(240), SITE(66068), t100256, uint32_t(1)); }); }); set(c2_48573, NM(25), t100259, SITE(66069)); t100259; });
(void)({ const Value t100260 = c2_48573; invoke(t100260, NM(159), SITE(66070), nullptr, uint32_t(0)); });
{ double e_48574 = 0.0;
for (; (e_48574 < 6.0); (e_48574 = (e_48574 + 1.0))) {
(void)({ const Value t100262 = c2_48573; ({ const Value t100263[] = {({ const Value t100264 = P14_48568; ({ const Value t100265[] = {Value(((-3.0) - (e_48574 * 2.3)))}; invoke(t100264, NM(83), SITE(66071), t100265, uint32_t(1)); }); }), ({ const Value t100266 = P14_48568; ({ const Value t100267[] = {add(Value(1.6), ({ const Value t100268[] = {Value((20.0 + e_48574))}; call(r_48566, undefined, t100268, uint32_t(1)); }))}; invoke(t100266, NM(241), SITE(66072), t100267, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t100269[] = {Value((30.0 + e_48574))}; call(r_48566, undefined, t100269, uint32_t(1)); }))) * num(m3_48567))), Value(0.0), Value(G.TAU10_460)}; invoke(t100262, NM(175), SITE(66073), t100263, uint32_t(5)); }); });
} }
(void)({ const Value t100270 = c2_48573; invoke(t100270, NM(161), SITE(66074), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cross 12271
Value w7204(const Call& c) { (void)c;     Value P14_48801 = c[0]; Value a2_48802 = c[1]; Value b_48803 = c[2]; Value t100709 = c[3]; if (t100709.undef()) t100709 = Value(2.6); Value h4_48804 = t100709; 
return ({ const Value t100710 = P14_48801; ({ const Value t100711[] = {listed({listed({listed({a2_48802, Value((num(b_48803) - 0.4))}), listed({a2_48802, add(b_48803, h4_48804)})}), listed({listed({Value((num(a2_48802) - (num(h4_48804) * 0.3))), add(b_48803, Value((num(h4_48804) * 0.64)))}), listed({add(a2_48802, Value((num(h4_48804) * 0.3))), add(b_48803, Value((num(h4_48804) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P14_48801, NM(235), SITE(66407))))))}; invoke(t100710, NM(246), SITE(66408), t100711, uint32_t(3)); }); });
}
// function 12797
Value w7251(const Call& c) { (void)c;   const Value l_49020 = c.fn->held_()[0]; const Value T4_49021 = c.fn->held_()[1];  Value p_49026 = c[0]; 
return listed({listed({Value(f7250(p_49026, l_49020, T4_49021)), Value((-0.2))}), listed({Value(f7250(p_49026, l_49020, T4_49021)), Value(1.05)})});
}
// wet 12822
Value w7258(const Call& c) { (void)c;     Value K_49046 = c[0]; 
return ({ const Value t101372 = get(({ Value t101370 = get(K_49046, NM(372), SITE(66771)); element(t101370, get(K_49046, NM(373), SITE(66772))); }), NM(421), SITE(66773)); truthy(t101372) ? t101372 : get(({ Value t101371 = get(K_49046, NM(372), SITE(66774)); element(t101371, get(K_49046, NM(375), SITE(66775))); }), NM(421), SITE(66776)); });
}
// function 13747
Value w7328(const Call& c) { (void)c;   const Value z_49520 = c.fn->held_()[0]; const double z2_49522 = num(c.fn->held_()[1]); const Value i_49515 = c.fn->held_()[2]; const double up6_49521 = num(c.fn->held_()[3]); const Value K_49514 = c.fn->held_()[4]; const double w_49523 = num(c.fn->held_()[5]);  Value e_49529 = c[0]; 
return f7327((num(e_49529) / 12.0), z_49520, z2_49522, i_49515, up6_49521, K_49514, w_49523);
}
// function 13820
Value w7341(const Call& c) { (void)c;   const Value foot8_49572 = c.fn->held_()[0]; const double h4_49568 = num(c.fn->held_()[1]); const Value i_49559 = c.fn->held_()[2]; const Value K_49558 = c.fn->held_()[3]; const double w_49569 = num(c.fn->held_()[4]);  Value a2_49592 = c[0]; 
return Value(({ double t102841 = f7335(a2_49592, h4_49568, i_49559); Jmax(t102841, f7337(a2_49592, i_49559, K_49558, w_49569)); }));
}
// busstop 14630
Value w7381(const Call& c) { Globals& G = *now_; (void)c;     Value K_49915 = c[0]; Value q2_49916 = c[1]; Value T4_49917 = c[2]; 
const Value t103888 = K_49915; needObject(t103888); Value c2_49918 = get(t103888, NM(128), SITE(68563)); Value css12_49919 = get(t103888, NM(233), SITE(68564)); Value L3_49920 = get(t103888, NM(171), SITE(68565)); const Value t103889 = T4_49917; needObject(t103889); Value x_49921 = get(t103889, NM(7), SITE(68566)); Value y_49922 = get(t103889, NM(8), SITE(68567)); Value m3_49923 = get(t103889, NM(235), SITE(68568)); Value ink_49924 = get(t103889, NM(239), SITE(68569));
(void)({ const Value t103890 = ink_49924; set(c2_49918, NM(158), t103890, SITE(68570)); t103890; });
(void)({ const double t103891 = 1.0; set(c2_49918, NM(162), Value(t103891), SITE(68571)); t103891; });
(void)({ const Value t103894 = ({ const Value t103892 = T4_49917; ({ const Value t103893[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t103892, NM(161), SITE(68572), t103893, uint32_t(1)); }); }); set(c2_49918, NM(25), t103894, SITE(68573)); t103894; });
(void)({ const Value t103895 = c2_49918; invoke(t103895, NM(159), SITE(68574), nullptr, uint32_t(0)); });
(void)({ const Value t103896 = c2_49918; ({ const Value t103897[] = {Value((num(x_49921) - (1.8 * num(m3_49923)))), Value((num(y_49922) - (2.3 * num(m3_49923)))), Value((3.4 * num(m3_49923))), Value((2.3 * num(m3_49923)))}; invoke(t103896, NM(214), SITE(68575), t103897, uint32_t(4)); }); });
(void)({ const Value t103898 = c2_49918; invoke(t103898, NM(161), SITE(68576), nullptr, uint32_t(0)); });
(void)({ const Value t103899 = c2_49918; invoke(t103899, NM(163), SITE(68577), nullptr, uint32_t(0)); });
(void)({ const Value t103905 = ({ const Value t103900[] = {({ const Value t103901 = K_49915; ({ const Value t103902[] = {({ const Value t103903 = L3_49920; ({ const Value t103904[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t103903, NM(267), SITE(68578), t103904, uint32_t(1)); }); }), G.WARM6_541, Value((0.3 * num(get(L3_49920, NM(203), SITE(68579)))))}; invoke(t103901, NM(234), SITE(68580), t103902, uint32_t(3)); }); })}; call(css12_49919, undefined, t103900, uint32_t(1)); }); set(c2_49918, NM(25), t103905, SITE(68581)); t103905; });
(void)({ const Value t103906 = c2_49918; ({ const Value t103907[] = {Value((num(x_49921) - (1.6 * num(m3_49923)))), Value((num(y_49922) - (2.0 * num(m3_49923)))), Value((3.0 * num(m3_49923))), Value((1.9 * num(m3_49923)))}; invoke(t103906, NM(44), SITE(68582), t103907, uint32_t(4)); }); });
(void)({ const Value t103908 = c2_49918; invoke(t103908, NM(159), SITE(68583), nullptr, uint32_t(0)); });
(void)({ const Value t103909 = c2_49918; ({ const Value t103910[] = {Value((num(x_49921) - (2.2 * num(m3_49923)))), Value((num(y_49922) - (2.25 * num(m3_49923))))}; invoke(t103909, NM(166), SITE(68584), t103910, uint32_t(2)); }); });
(void)({ const Value t103911 = c2_49918; ({ const Value t103912[] = {add(x_49921, Value((2.0 * num(m3_49923)))), Value((num(y_49922) - (2.25 * num(m3_49923))))}; invoke(t103911, NM(165), SITE(68585), t103912, uint32_t(2)); }); });
(void)({ const Value t103913 = c2_49918; ({ const Value t103914[] = {add(x_49921, Value((1.6 * num(m3_49923)))), Value((num(y_49922) - (3.0 * num(m3_49923))))}; invoke(t103913, NM(165), SITE(68586), t103914, uint32_t(2)); }); });
(void)({ const Value t103915 = c2_49918; ({ const Value t103916[] = {Value((num(x_49921) - (1.8 * num(m3_49923)))), Value((num(y_49922) - (3.0 * num(m3_49923))))}; invoke(t103915, NM(165), SITE(68587), t103916, uint32_t(2)); }); });
(void)({ const Value t103917 = c2_49918; invoke(t103917, NM(164), SITE(68588), nullptr, uint32_t(0)); });
(void)({ const Value t103920 = ({ const Value t103918 = T4_49917; ({ const Value t103919[] = {(less(get(K_49915, NM(332), SITE(68589)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t103918, NM(161), SITE(68590), t103919, uint32_t(1)); }); }); set(c2_49918, NM(25), t103920, SITE(68591)); t103920; });
(void)({ const Value t103921 = c2_49918; invoke(t103921, NM(161), SITE(68592), nullptr, uint32_t(0)); });
(void)({ const Value t103922 = c2_49918; invoke(t103922, NM(163), SITE(68593), nullptr, uint32_t(0)); });
(void)({ const Value t103923 = c2_49918; invoke(t103923, NM(159), SITE(68594), nullptr, uint32_t(0)); });
(void)({ const Value t103924 = c2_49918; ({ const Value t103925[] = {add(x_49921, Value((2.8 * num(m3_49923)))), y_49922}; invoke(t103924, NM(166), SITE(68595), t103925, uint32_t(2)); }); });
(void)({ const Value t103926 = c2_49918; ({ const Value t103927[] = {add(x_49921, Value((2.8 * num(m3_49923)))), Value((num(y_49922) - (2.4 * num(m3_49923))))}; invoke(t103926, NM(165), SITE(68596), t103927, uint32_t(2)); }); });
(void)({ const Value t103928 = c2_49918; invoke(t103928, NM(163), SITE(68597), nullptr, uint32_t(0)); });
(void)({ const Value t103929 = c2_49918; invoke(t103929, NM(159), SITE(68598), nullptr, uint32_t(0)); });
(void)({ const Value t103930 = c2_49918; ({ const Value t103931[] = {add(x_49921, Value((2.8 * num(m3_49923)))), Value((num(y_49922) - (2.7 * num(m3_49923)))), Value((0.34 * num(m3_49923))), Value(0.0), Value(G.TAU11_539)}; invoke(t103930, NM(175), SITE(68599), t103931, uint32_t(5)); }); });
(void)({ const Value t103934 = ({ const Value t103932 = T4_49917; ({ const Value t103933[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t103932, NM(161), SITE(68600), t103933, uint32_t(1)); }); }); set(c2_49918, NM(25), t103934, SITE(68601)); t103934; });
(void)({ const Value t103935 = c2_49918; invoke(t103935, NM(161), SITE(68602), nullptr, uint32_t(0)); });
(void)({ const Value t103936 = c2_49918; invoke(t103936, NM(163), SITE(68603), nullptr, uint32_t(0)); });
(void)({ const Value t103939 = ({ const Value t103937 = T4_49917; ({ const Value t103938[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t103937, NM(161), SITE(68604), t103938, uint32_t(1)); }); }); set(c2_49918, NM(25), t103939, SITE(68605)); t103939; });
(void)({ const Value t103940 = c2_49918; ({ const Value t103941[] = {Value((num(x_49921) - (1.5 * num(m3_49923)))), Value((num(y_49922) - (0.46 * num(m3_49923)))), Value((2.8 * num(m3_49923))), Value((0.09 * num(m3_49923)))}; invoke(t103940, NM(44), SITE(68606), t103941, uint32_t(4)); }); });
for (Walk t103942(listed({Value((-1.35)), Value(1.05)})); t103942.next();) { Value a2_49925 = t103942.now();
(void)({ const Value t103943 = c2_49918; ({ const Value t103944[] = {add(x_49921, Value((num(a2_49925) * num(m3_49923)))), Value((num(y_49922) - (0.4 * num(m3_49923)))), Value((0.1 * num(m3_49923))), Value((0.4 * num(m3_49923)))}; invoke(t103943, NM(44), SITE(68607), t103944, uint32_t(4)); }); });
}
if (less(get(L3_49920, NM(352), SITE(68608)), Value((-4.0)), 1)) {
{
(void)({ const Value t103945 = K_49915; ({ const Value t103946[] = {Value((num(get(q2_49916, NM(77), SITE(68609))) - 0.8)), get(q2_49916, NM(108), SITE(68610)), ({ Obj* t103947 = object(2); copyInto(t103947, ({ const Value t103948 = K_49915; ({ const Value t103949[] = {get(q2_49916, NM(110), SITE(68611))}; invoke(t103948, NM(353), SITE(68612), t103949, uint32_t(1)); }); })); t103947->put(NM(113), TX(866)); Value{t103947}; })}; invoke(t103945, NM(125), SITE(68613), t103946, uint32_t(3)); }); });
if (less(({ const Value t103950 = T4_49917; ({ const Value t103951[] = {Value(1.0)}; invoke(t103950, NM(126), SITE(68614), t103951, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t103952 = K_49915; ({ const Value t103953[] = {add(get(q2_49916, NM(77), SITE(68615)), Value(0.9)), get(q2_49916, NM(108), SITE(68616)), ({ Obj* t103954 = object(3); copyInto(t103954, ({ const Value t103955 = K_49915; ({ const Value t103956[] = {add(get(q2_49916, NM(110), SITE(68617)), Value(2.0))}; invoke(t103955, NM(353), SITE(68618), t103956, uint32_t(1)); }); })); t103954->put(NM(113), TX(59)); t103954->put(NM(57), ({ 0.0; undefined; })); Value{t103954}; })}; invoke(t103952, NM(125), SITE(68619), t103953, uint32_t(3)); }); });
}
}
}
return undefined;
}
// panels 15791
Value w7439(const Call& c) { Globals& G = *now_; (void)c;     Value K_50427 = c[0]; Value i_50428 = c[1]; Value T4_50429 = c[2]; 
double n3_50430 = 3.0; Value C5_50431 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_50432 = 0.0;
for (; (e_50432 < n3_50430); (e_50432 = (e_50432 + 1.0))) {
{
Value h4_50433 = ({ Value t105514 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t105514, double(i32((num(({ const Value t105512 = T4_50429; ({ const Value t105513[] = {Value(1.0), Value(e_50432)}; invoke(t105512, NM(126), SITE(69641), t105513, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_50434 = (34.0 + (22.0 * num(({ const Value t105515 = T4_50429; ({ const Value t105516[] = {Value(2.0), Value(e_50432)}; invoke(t105515, NM(126), SITE(69642), t105516, uint32_t(2)); }); })))); Value P14_50435 = f126(K_50427, T4_50429, made(SHAPE(1268), {Value(({ double t105519 = ((e_50432 - (n3_50430 / 2.0)) * 66.0); (t105519 + (6.0 * num(({ const Value t105517 = T4_50429; ({ const Value t105518[] = {Value(3.0), Value(e_50432)}; invoke(t105517, NM(126), SITE(69643), t105518, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_50436 = Jround((num(h4_50433) / 2.8)); double nx_50437 = Jround((w_50434 / 3.0));
(void)({ const Value t105520 = P14_50435; ({ const Value t105521[] = {Value(0.0), Value((-0.4)), Value(w_50434), add(h4_50433, Value(0.4)), element(C5_50431, Jmod(double(i32(({ double t105524 = (num(({ const Value t105522 = T4_50429; ({ const Value t105523[] = {Value(4.0)}; invoke(t105522, NM(126), SITE(69644), t105523, uint32_t(1)); }); })) * 5.0); (t105524 + e_50432); })) | i32(0.0)), 5.0))}; invoke(t105520, NM(82), SITE(69645), t105521, uint32_t(5)); }); });
(void)({ const Value t105525 = P14_50435; ({ const Value t105526[] = {Value((w_50434 - 6.0)), Value((-0.4)), Value(6.0), add(h4_50433, Value(0.4)), element(C5_50431, Jmod(double(i32((({ double t105529 = (num(({ const Value t105527 = T4_50429; ({ const Value t105528[] = {Value(4.0)}; invoke(t105527, NM(126), SITE(69646), t105528, uint32_t(1)); }); })) * 5.0); (t105529 + e_50432); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t105525, NM(82), SITE(69647), t105526, uint32_t(5)); }); });
(void)({ const Value t105530 = P14_50435; ({ const Value t105531[] = {Value(1.0), Value(1.0), Value((nx_50437 - 2.0)), Value(f3_50436), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t105532 = get(i_50428, NM(106), SITE(69648)); add(t105532, Value((e_50432 * 3.0))); })}; invoke(t105530, NM(254), SITE(69649), t105531, uint32_t(9)); }); });
if (less(get(T4_50429, NM(235), SITE(69650)), Value(0.9), 1)) {
{
Value l_50438 = Value(array());
{ double q2_50439 = 1.0;
for (; (q2_50439 < f3_50436); (q2_50439 = (q2_50439 + 1.0))) {
(void)({ const Value t105534 = l_50438; ({ const Value t105535[] = {listed({listed({Value(0.0), Value((q2_50439 * 2.8))}), listed({Value(w_50434), Value((q2_50439 * 2.8))})})}; invoke(t105534, NM(2), SITE(69651), t105535, uint32_t(1)); }); });
} }
(void)({ const Value t105536 = P14_50435; ({ const Value t105537[] = {l_50438, ({ const Value t105538 = K_50427; ({ const Value t105539[] = {G.BLACK2_395, Value(0.16)}; invoke(t105538, NM(233), SITE(69652), t105539, uint32_t(2)); }); }), Value(0.6)}; invoke(t105536, NM(246), SITE(69653), t105537, uint32_t(3)); }); });
{ double q2_50440 = 0.0;
for (; (q2_50440 < f3_50436); (q2_50440 = (q2_50440 + 1.0))) {
{ double u_50441 = 0.0;
for (; (u_50441 < 3.0); (u_50441 = (u_50441 + 1.0))) {
(void)({ const Value t105542 = P14_50435; ({ const Value t105543[] = {Value((w_50434 * (0.12 + (u_50441 * 0.26)))), Value((0.5 + (q2_50440 * 2.8))), Value(3.2), Value(1.0), ({ Value t105546 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t105546, double(i32((num(({ const Value t105544 = T4_50429; ({ const Value t105545[] = {Value(5.0)}; invoke(t105544, NM(126), SITE(69654), t105545, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t105542, NM(82), SITE(69655), t105543, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t105547 = P14_50435; ({ const Value t105548[] = {Value((w_50434 * 0.4)), h4_50433, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t105547, NM(82), SITE(69656), t105548, uint32_t(5)); }); });
(void)({ const Value t105549 = P14_50435; ({ const Value t105550[] = {Value((w_50434 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t105549, NM(82), SITE(69657), t105550, uint32_t(5)); }); });
(void)({ const Value t105551 = P14_50435; ({ const Value t105552[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t105553 = T4_50429; ({ const Value t105554[] = {Value(6.0), Value(e_50432)}; invoke(t105553, NM(126), SITE(69658), t105554, uint32_t(2)); }); }))))), TX(82), Value((e_50432 + 1.0))}; invoke(t105551, NM(261), SITE(69659), t105552, uint32_t(5)); }); });
(void)({ const Value t105555 = P14_50435; ({ const Value t105556[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(82), Value((e_50432 + 3.0))}; invoke(t105555, NM(261), SITE(69660), t105556, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 16816
Value w7529(const Call& c) { (void)c;   const Value l_51107 = c.fn->held_()[0]; const Value T4_51108 = c.fn->held_()[1];  Value p_51112 = c[0]; 
return listed({listed({Value(({ double t107401 = ({ Value t107400 = get(p_51112, NM(7), SITE(70766)); (num(t107400) - num(get(element(l_51107, 0.0), NM(7), SITE(70767)))); }); (t107401 / num(get(T4_51108, NM(235), SITE(70768)))); })), Value((-0.2))}), listed({Value(({ double t107403 = ({ Value t107402 = get(p_51112, NM(7), SITE(70769)); (num(t107402) - num(get(element(l_51107, 0.0), NM(7), SITE(70770)))); }); (t107403 / num(get(T4_51108, NM(235), SITE(70771)))); })), Value(1.0)})});
}
// r 17263
Value w7557(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_51236 = c.fn->held_()[0];  Value n3_51239 = c[0]; 
return ({ const Value t107645[] = {Value(double(i32((num(h4_51236) * 999.0)) | i32(0.0))), n3_51239}; call(G.hash_226, undefined, t107645, uint32_t(2)); });
}
// snowless 17337
Value w7571(const Call& c) { (void)c;     Value e_51289 = c[0]; 
return Value(less(get(e_51289, NM(332), SITE(70987)), Value(0.3), 0));
}
// storknest 18149
Value w7629(const Call& c) { Globals& G = *now_; (void)c;     Value K_51542 = c[0]; Value q2_51543 = c[1]; Value T4_51544 = c[2]; 
Value P14_51545 = f126(K_51542, T4_51544, undefined); Value doy_51546 = ({ const Value t108301[] = {K_51542}; call(G.doyOf_402, undefined, t108301, uint32_t(1)); }); bool here3_51547 = (less(doy_51546, Value(84.0), 1) && less(doy_51546, Value(238.0), 0));
(void)({ const Value t108302 = P14_51545; ({ const Value t108303[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T4_51544, NM(235), SITE(71345))))))}; invoke(t108302, NM(246), SITE(71346), t108303, uint32_t(3)); }); });
(void)({ const Value t108304 = P14_51545; ({ const Value t108305[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t108304, NM(245), SITE(71347), t108305, uint32_t(2)); }); });
(void)({ const Value t108306 = P14_51545; ({ const Value t108307[] = {({ const Value t108308 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t108309[] = {Value(function(w7630, "", 1, {}, 2))}; invoke(t108308, NM(16), SITE(71348), t108309, uint32_t(1)); }); }), get(P14_51545, NM(239), SITE(71349)), Value(0.7)}; invoke(t108306, NM(246), SITE(71350), t108307, uint32_t(3)); }); });
if (!here3_51547) {
return undefined;
}
for (Walk t108310(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t108310.next();) { const Value t108311 = listOf(t108310.now()); Value a2_51549 = element(t108311, 0.0); Value d_51550 = element(t108311, 1.0);
{
(void)({ const Value t108312 = P14_51545; ({ const Value t108313[] = {listed({listed({listed({a2_51549, Value(9.4)}), listed({a2_51549, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t108312, NM(246), SITE(71351), t108313, uint32_t(3)); }); });
(void)({ const Value t108314 = P14_51545; ({ const Value t108315[] = {a2_51549, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t108314, NM(248), SITE(71352), t108315, uint32_t(5)); }); });
(void)({ const Value t108316 = P14_51545; ({ const Value t108317[] = {listed({listed({Value((num(a2_51549) - (0.42 * num(d_51550)))), Value(10.2)}), listed({Value((num(a2_51549) - (0.72 * num(d_51550)))), Value(10.0)}), listed({Value((num(a2_51549) - (0.2 * num(d_51550)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t108316, NM(245), SITE(71353), t108317, uint32_t(3)); }); });
(void)({ const Value t108318 = P14_51545; ({ const Value t108319[] = {listed({listed({listed({add(a2_51549, Value((0.3 * num(d_51550)))), Value(10.3)}), listed({add(a2_51549, Value((0.36 * num(d_51550)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t108318, NM(246), SITE(71354), t108319, uint32_t(3)); }); });
(void)({ const Value t108320 = P14_51545; ({ const Value t108321[] = {listed({listed({listed({add(a2_51549, Value((0.38 * num(d_51550)))), Value(10.78)}), listed({add(a2_51549, Value((0.85 * num(d_51550)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t108320, NM(246), SITE(71355), t108321, uint32_t(3)); }); });
}
}
return undefined;
}
// function 21001
Value w7762(const Call& c) { (void)c;   const Value s2_52075 = c.fn->held_()[0];  Value a2_52081 = c[0]; Value b_52082 = c[1]; 
return Value(({ double t109689 = std::fabs((num(get(a2_52081, NM(77), SITE(72309))) - num(s2_52075))); (t109689 - std::fabs((num(get(b_52082, NM(77), SITE(72310))) - num(s2_52075)))); }));
}
// tail 21672
Value w7829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_52342 = c[0]; Value half5_52343 = c[1]; Value rel_52344 = c[2]; 
return Value((num(add(add(gap3_52342, Value((2.0 * num(half5_52343)))), Value(3.0))) / Jmax(1.0, num(rel_52344))));
}
// fall 25046
Value w8152(const Call& c) { Globals& G = *now_; (void)c;     Value t_53871 = c[0]; 
Value u_53872 = ({ const Value t114790[] = {t_53871, Value(0.0), Value(0.45)}; call(G.ease2_856, undefined, t114790, uint32_t(3)); });
return made(SHAPE(1403), {Value(((-1.35) * num(u_53872))), ({ const Value t114791[] = {Value(0.9), Value(0.16), Value((num(u_53872) * num(u_53872)))}; call(G.mix4_855, undefined, t114791, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t114792[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_53872}; call(G.mid2_858, undefined, t114792, uint32_t(3)); }), ({ const Value t114793[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_53872}; call(G.mid2_858, undefined, t114793, uint32_t(3)); })}), Value(1.0)});
}
// eye 28752
Value w8225(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54153 = c[0]; Value e_54154 = c[1]; Value m3_54155 = c[2]; Value o_54156 = c[3]; 
const Value t115255 = listOf(e_54154); Value X_54157 = element(t115255, 0.0); Value Y_54158 = element(t115255, 1.0); Value r_54159 = element(t115255, 2.0); Value T4_54160 = ({ Value t115258 = ({ const Value t115256 = get(o_54156, NM(123), SITE(77912)); truthy(t115256) ? t115256 : Value(0.0); }); add(t115258, Value((num(({ const Value t115257 = get(o_54156, NM(49), SITE(77913)); truthy(t115257) ? t115257 : Value(0.0); })) * 1.7))); }); double R3_54161 = Jmax(num(r_54159), (0.55 / num(m3_54155)));
(void)({ const Value t115259 = c2_54153; invoke(t115259, NM(159), SITE(77914), nullptr, uint32_t(0)); });
if ((Jmod(num(T4_54160), 4.3) < 0.13)) {
{
(void)({ const Value t115260 = c2_54153; ({ const Value t115261[] = {Value((num(X_54157) - R3_54161)), Y_54158}; invoke(t115260, NM(166), SITE(77915), t115261, uint32_t(2)); }); });
(void)({ const Value t115262 = c2_54153; ({ const Value t115263[] = {add(X_54157, Value(R3_54161)), Y_54158}; invoke(t115262, NM(165), SITE(77916), t115263, uint32_t(2)); }); });
(void)({ const Value t115264 = TX(6709); set(c2_54153, NM(158), t115264, SITE(77917)); t115264; });
(void)({ const double t115265 = (R3_54161 * 0.6); set(c2_54153, NM(162), Value(t115265), SITE(77918)); t115265; });
(void)({ const Value t115266 = c2_54153; invoke(t115266, NM(163), SITE(77919), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t115267 = c2_54153; ({ const Value t115268[] = {X_54157, Y_54158, Value(R3_54161), Value(0.0), Value(G.TAU18_949)}; invoke(t115267, NM(175), SITE(77920), t115268, uint32_t(5)); }); });
(void)({ const Value t115269 = TX(6709); set(c2_54153, NM(25), t115269, SITE(77921)); t115269; });
(void)({ const Value t115270 = c2_54153; invoke(t115270, NM(161), SITE(77922), nullptr, uint32_t(0)); });
if (((num(r_54159) * num(m3_54155)) > 1.1)) {
{
(void)({ const Value t115271 = c2_54153; invoke(t115271, NM(159), SITE(77923), nullptr, uint32_t(0)); });
(void)({ const Value t115272 = c2_54153; ({ const Value t115273[] = {add(X_54157, Value((num(r_54159) * 0.3))), add(Y_54158, Value((num(r_54159) * 0.35))), Value((num(r_54159) * 0.3)), Value(0.0), Value(G.TAU18_949)}; invoke(t115272, NM(175), SITE(77924), t115273, uint32_t(5)); }); });
(void)({ const Value t115274 = TX(527); set(c2_54153, NM(25), t115274, SITE(77925)); t115274; });
(void)({ const Value t115275 = c2_54153; invoke(t115275, NM(161), SITE(77926), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cell 29174
Value w8244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_54235 = c[0]; Value side7_54236 = c[1]; 
return ({ const Value t115392[] = {({ Value t115393 = get(self, NM(90), SITE(78031)); element(t115393, (less(side7_54236, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_54235, Value(function(w8245, "", 0, {n3_54235, side7_54236, self}, 2))}; call(G.keep_992, undefined, t115392, uint32_t(3)); });
}
// P14 30278
Value f8348(Value q2_54582, Value mixc16_54579, Value L3_54580) { Globals& G = *now_; 
Value o_54583 = ({ const Value t116345[] = {({ const Value t116346 = L3_54580; ({ const Value t116347[] = {q2_54582}; invoke(t116346, NM(267), SITE(78777), t116347, uint32_t(1)); }); }), get(L3_54580, NM(78), SITE(78778)), Value(0.12)}; call(mixc16_54579, undefined, t116345, uint32_t(3)); });
return (less(get(L3_54580, NM(203), SITE(78780)), Value(0.01), 1) ? ({ const Value t116348[] = {o_54583, ({ const Value t116349[] = {q2_54582}; call(G.lampOn_1059, undefined, t116349, uint32_t(1)); }), Value((0.42 * num(get(L3_54580, NM(203), SITE(78779)))))}; call(mixc16_54579, undefined, t116348, uint32_t(3)); }) : o_54583);
}
Value w8348(const Call& c) { (void)c; const Value mixc16_54579 = c.fn->held_()[0]; const Value L3_54580 = c.fn->held_()[1]; return Value(f8348(c[0], mixc16_54579, L3_54580)); }
// function 30563
Value w8385(const Call& c) { (void)c;   const Value x_54705 = c.fn->held_()[0];  const Value t116826 = listOf(c[0]); Value s2_54707 = element(t116826, 0.0); 
return Value(less(s2_54707, x_54705, 1));
}
// function 30880
Value w8415(const Call& c) { Globals& G = *now_; (void)c;   const Value K_54846 = c.fn->held_()[0];  Value q2_54847 = c[0]; 
Value o_54848 = ({ const Value t117350 = K_54846; ({ const Value t117351[] = {({ const Value t117352 = get(K_54846, NM(171), SITE(79725)); ({ const Value t117353[] = {q2_54847}; invoke(t117352, NM(267), SITE(79726), t117353, uint32_t(1)); }); }), get(get(K_54846, NM(171), SITE(79727)), NM(78), SITE(79728)), Value(0.12)}; invoke(t117350, NM(234), SITE(79729), t117351, uint32_t(3)); }); });
return (less(get(get(K_54846, NM(171), SITE(79733)), NM(203), SITE(79734)), Value(0.01), 1) ? ({ const Value t117354 = K_54846; ({ const Value t117355[] = {o_54848, ({ const Value t117356[] = {q2_54847}; call(G.lampOn_1059, undefined, t117356, uint32_t(1)); }), Value((0.3 * num(get(get(K_54846, NM(171), SITE(79730)), NM(203), SITE(79731)))))}; invoke(t117354, NM(234), SITE(79732), t117355, uint32_t(3)); }); }) : o_54848);
}
// step4 37122
static Sleeper g8593(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_55402 = c[0]; Value z_55403 = c[1]; 
while (less(({ const Value t120383[] = {Value((num(get(a2_55402, NM(108), SITE(81928))) - num(z_55403)))}; call(G.abs7_1164, undefined, t120383, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_55404 = ({ const Value t120384[] = {({ const Value t120385[] = {Value((num(get(a2_55402, NM(108), SITE(81929))) - num(z_55403)))}; call(G.abs7_1164, undefined, t120385, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min8_1162, undefined, t120384, uint32_t(2)); });
(void)({ const Value t120386 = a2_55402; const Value t120388 = get(t120386, NM(108), SITE(81930)); const Value t120389 = add(t120388, Value((Jsign((num(z_55403) - num(get(a2_55402, NM(108), SITE(81931))))) * num(q2_55404)))); set(t120386, NM(108), t120389, SITE(81932)); t120389; });
(void)({ const Value t120390 = a2_55402; ({ const Value t120391[] = {q2_55404, Value(0.9)}; invoke(t120390, NM(1722), SITE(81933), t120391, uint32_t(2)); }); });
}
}
(void)({ const Value t120392 = a2_55402; invoke(t120392, NM(523), SITE(81934), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w8593(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8593(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// front 37488
Value w8640(const Call& c) { (void)c; Value self = c.self;  const Value g_55537 = c.fn->held_()[0];   
return ({ Value t120845 = get(self, NM(7), SITE(82314)); add(t120845, Value(({ double t120844 = (num(get(g_55537, NM(58), SITE(82315))) / 2.0); (t120844 * num(({ const Value t120843 = get(g_55537, NM(114), SITE(82316)); truthy(t120843) ? t120843 : Value(1.0); }))); }))); });
}
// step 37530
Value w8649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55556 = c[0]; 
(void)({ const Value t120910 = self; const Value t120912 = get(t120910, NM(122), SITE(82363)); const Value t120913 = add(t120912, dt_55556); set(t120910, NM(122), t120913, SITE(82364)); t120913; });
for (Walk t120914(({ Arr* t120915 = array(1); spread(t120915, get(self, NM(1495), SITE(82365))); Value{t120915}; })); t120914.next();) { Value q2_55557 = t120914.now();
if (truthy(({ const bool t120918 = !truthy(get(q2_55557, NM(860), SITE(82366))); !t120918 ? Value(t120918) : get(({ const Value t120916 = get(q2_55557, NM(942), SITE(82367)); ({ const Value t120917[] = {dt_55556}; invoke(t120916, NM(494), SITE(82368), t120917, uint32_t(1)); }); }), NM(860), SITE(82369)); }))) {
(void)({ const bool t120919 = true; set(q2_55557, NM(860), Value(t120919), SITE(82370)); t120919; });
}
}
(void)({ const Value t120922 = ({ const Value t120920 = get(self, NM(1495), SITE(82371)); ({ const Value t120921[] = {Value(function(w8650, "", 1, {}, 2))}; invoke(t120920, NM(52), SITE(82372), t120921, uint32_t(1)); }); }); set(self, NM(1495), t120922, SITE(82373)); t120922; });
for (Walk t120923(get(self, NM(183), SITE(82374))); t120923.next();) { Value a2_55559 = t120923.now();
{
if (less(get(a2_55559, NM(635), SITE(82375)), Value(0.0), 0)) {
(void)({ const double t120924 = 0.0; set(a2_55559, NM(635), Value(t120924), SITE(82376)); t120924; });
}
(void)({ const Value t120925 = a2_55559; const Value t120927 = get(t120925, NM(122), SITE(82377)); const Value t120928 = add(t120927, dt_55556); set(t120925, NM(122), t120928, SITE(82378)); t120928; });
if (truthy(({ const Value t120931 = ({ const Value t120929 = get(a2_55559, NM(946), SITE(82379)); !truthy(t120929) ? t120929 : Value(!truthy(get(a2_55559, NM(2835), SITE(82380)))); }); !truthy(t120931) ? t120931 : ({ Value t120930 = G.FOWL_917; element(t120930, get(a2_55559, NM(946), SITE(82381))); }); }))) {
{
double v_55560 = (less(dt_55556, Value(0.0), 1) ? (num(({ const Value t120932[] = {Value(({ Value t120936 = ({ const Value t120933 = get(a2_55559, NM(635), SITE(82382)); truthy(t120933) ? t120933 : Value(0.0); }); (num(t120936) - num(({ const Value t120935 = ({ const Value t120934 = get(a2_55559, NM(2846), SITE(82383)); !t120934.none() ? t120934 : get(a2_55559, NM(635), SITE(82384)); }); !t120935.none() ? t120935 : Value(0.0); }))); }))}; call(G.abs7_1164, undefined, t120932, uint32_t(1)); })) / num(dt_55556)) : 0.0);
(void)({ const Value t120940 = ({ const Value t120937[] = {({ Value t120939 = ({ const Value t120938 = get(a2_55559, NM(581), SITE(82385)); truthy(t120938) ? t120938 : Value(0.0); }); add(t120939, Value(((v_55560 > 0.4) ? (num(dt_55556) / 0.15) : ((-num(dt_55556)) / 0.4)))); })}; call(G.clamp6_1168, undefined, t120937, uint32_t(1)); }); set(a2_55559, NM(581), t120940, SITE(82386)); t120940; });
if (truthy(get(a2_55559, NM(581), SITE(82387)))) {
{
(void)({ const Value t120945 = ({ Value t120944 = ({ const Value t120941 = get(a2_55559, NM(820), SITE(82388)); truthy(t120941) ? t120941 : Value(0.0); }); add(t120944, Value(({ double t120943 = (num(dt_55556) * G.TAU19_1167); (t120943 * num(get(({ Value t120942 = G.FOWL_917; element(t120942, get(a2_55559, NM(946), SITE(82389))); }), NM(2466), SITE(82390)))); }))); }); set(a2_55559, NM(820), t120945, SITE(82391)); t120945; });
(void)({ const double t120946 = ((v_55560 > 0.4) ? 1.0 : 0.0); set(a2_55559, NM(131), Value(t120946), SITE(82392)); t120946; });
}
}
}
}
(void)({ const Value t120948 = ({ const Value t120947 = get(a2_55559, NM(635), SITE(82393)); truthy(t120947) ? t120947 : Value(0.0); }); set(a2_55559, NM(2846), t120948, SITE(82394)); t120948; });
if (truthy(({ const Value t120949 = get(a2_55559, NM(957), SITE(82395)); !truthy(t120949) ? t120949 : Value(!truthy(get(a2_55559, NM(470), SITE(82396)))); }))) {
(void)({ const Value t120950 = self; ({ const Value t120951[] = {a2_55559, dt_55556}; invoke(t120950, NM(2467), SITE(82397), t120951, uint32_t(2)); }); });
}
}
}
(void)({ const Value t120954 = ({ const Value t120952 = get(self, NM(183), SITE(82398)); ({ const Value t120953[] = {Value(function(w8651, "", 1, {}, 2))}; invoke(t120952, NM(52), SITE(82399), t120953, uint32_t(1)); }); }); set(self, NM(183), t120954, SITE(82400)); t120954; });
if (((less(get(self, NM(122), SITE(82401)), Value(420.0), 1) && !truthy(get(get(self, NM(890), SITE(82402)), NM(419), SITE(82403)))) && !truthy(get(get(self, NM(890), SITE(82404)), NM(94), SITE(82405))))) {
(void)({ const Value t120955 = Value(array()); set(self, NM(1495), t120955, SITE(82406)); t120955; });
}
return Value(less(lengthOf(get(self, NM(1495), SITE(82407)), SITE(82408)), Value(0.0), 1));
}
// function 37888
Value w8706(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_55747 = c[0]; 
return Value(((!truthy(get(t_55747, NM(1506), SITE(83032))) && ({ Value t121576 = get(t_55747, NM(7), SITE(83033)); less(t121576, Value((num(element(get(self, NM(322), SITE(83034)), 0.0)) - 1.0)), 1); })) && ({ Value t121577 = get(t_55747, NM(7), SITE(83035)); less(t121577, add(element(get(self, NM(322), SITE(83036)), 1.0), Value(1.0)), 0); })));
}
// locked 38036
Value w8733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t121817 = ({ const Value t121815 = ({ const Value t121814 = self; invoke(t121814, NM(270), SITE(83231), nullptr, uint32_t(0)); }); ({ const Value t121816[] = {Value(function(w8734, "", 1, {}, 2))}; invoke(t121815, NM(52), SITE(83232), t121816, uint32_t(1)); }); }); ({ const Value t121818[] = {Value(function(w8735, "", 1, {self}, 2))}; invoke(t121817, NM(16), SITE(83233), t121818, uint32_t(1)); }); });
}
// wallfan 46206
Value w9090(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_1538;
}
// function 46593
Value w9174(const Call& c) { Globals& G = *now_; (void)c;   const Value X_57621 = c.fn->held_()[0]; const Value l_57622 = c.fn->held_()[1];  Value i_57634 = c[0]; 
return Value((({ Value t125360 = add(X_57621, l_57622); less(t125360, Value((({ Value t125359 = get(i_57634, NM(77), SITE(85396)); (num(t125359) - num(get(G.STOP_674, NM(100), SITE(85397)))); }) - 28.0)), 1); }) && less(X_57621, add(({ Value t125361 = get(i_57634, NM(77), SITE(85398)); add(t125361, get(G.STOP_674, NM(100), SITE(85399))); }), Value(28.0)), 0)));
}
// con 47198
Value w9233(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58106 = c[0]; Value seed2_58107 = c[1]; Value ph_58108 = c[2]; 
Value r_58109 = ({ const Value t126042[] = {seed2_58107, Value(22.0)}; call(G.dice3_1384, undefined, t126042, uint32_t(2)); }); Value a2_58110 = ({ const Value t126043[] = {Value((-0.13)), Value(0.13)}; call(r_58109, undefined, t126043, uint32_t(2)); }); Value w_58111 = ({ const Value t126044[] = {Value(0.05), Value(0.13)}; call(r_58109, undefined, t126044, uint32_t(2)); }); Value s2_58112 = ({ const Value t126045[] = {Value(0.0), Value(9.0)}; call(r_58109, undefined, t126045, uint32_t(2)); }); Value old3_58113 = ({ const Value t126046[] = {Value(0.3), Value(1.0)}; call(r_58109, undefined, t126046, uint32_t(2)); });
return Value(function(w9234, "", 2, {W8_58106, a2_58110, s2_58112, w_58111, ph_58108, old3_58113}, 2));
}
// mam 47260
Value w9245(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58203 = c[0]; Value ph_58204 = c[1]; Value r_58205 = c[2]; 
Value a2_58206 = ({ const Value t126140[] = {Value((-0.8)), Value(0.8)}; call(r_58205, undefined, t126140, uint32_t(2)); }); double ca_58207 = std::cos(num(a2_58206)); double sa_58208 = std::sin(num(a2_58206)); Value k_58209 = ({ const Value t126141[] = {Value(1.15), Value(1.6)}; call(r_58205, undefined, t126141, uint32_t(2)); }); Value s0_58210 = ({ const Value t126142[] = {s2_58203, Value(7.0)}; call(G.hash_226, undefined, t126142, uint32_t(2)); }); Value s1_58211 = ({ const Value t126143[] = {s2_58203, Value(8.0)}; call(G.hash_226, undefined, t126143, uint32_t(2)); });
return Value(function(w9246, "", 3, {s0_58210, s1_58211, ph_58204, Value(ca_58207), Value(sa_58208), k_58209, s2_58203}, 2));
}
// turn 48622
Value w9301(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_58524 = c[0]; Value seconds_58525 = c[1]; 
(void)({ const double t126897 = 0.0; set(self, NM(2891), Value(t126897), SITE(86155)); t126897; });
if (equal(name_58524, get(self, NM(939), SITE(86156)))) {
{
if ((!truthy(seconds_58525) && less(get(self, NM(853), SITE(86157)), Value(1.0), 0))) {
{
(void)({ const double t126898 = 1.0; set(self, NM(853), Value(t126898), SITE(86158)); t126898; });
(void)({ const bool t126899 = true; set(self, NM(1273), Value(t126899), SITE(86159)); t126899; });
}
}
return undefined;
}
}
Value from3_58526 = get(self, NM(939), SITE(86160));
(void)({ const Value t126900 = from3_58526; set(self, NM(1200), t126900, SITE(86161)); t126900; });
(void)({ const Value t126901 = name_58524; set(self, NM(939), t126901, SITE(86162)); t126901; });
(void)({ const double t126902 = (truthy(seconds_58525) ? 0.0 : 1.0); set(self, NM(853), Value(t126902), SITE(86163)); t126902; });
(void)({ const Value t126904 = ({ const Value t126903 = seconds_58525; truthy(t126903) ? t126903 : Value(1.0); }); set(self, NM(168), t126904, SITE(86164)); t126904; });
(void)({ const double t126905 = 0.0; set(self, NM(1136), Value(t126905), SITE(86165)); t126905; });
(void)({ const double t126907 = (truthy(seconds_58525) ? ({ Value t126906 = get(self, NM(949), SITE(86166)); Jmax(num(t126906), (less(seconds_58525, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(949), Value(t126907), SITE(86167)); t126907; });
if (!truthy(seconds_58525)) {
(void)({ const bool t126908 = true; set(self, NM(1273), Value(t126908), SITE(86168)); t126908; });
}
return undefined;
}
// floor 48818
Value w9318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58589 = c[0]; 
double G16_58590 = 1000.0; double u_58591 = (num(s2_58589) / G16_58590); double i_58592 = std::floor(u_58591); Value low9_58593 = Value(function(w9319, "low9", 1, {Value(G16_58590), self}, 2));
return ({ const Value t127213[] = {({ const Value t127214[] = {Value(i_58592)}; call(low9_58593, undefined, t127214, uint32_t(1)); }), ({ const Value t127215[] = {Value((i_58592 + 1.0))}; call(low9_58593, undefined, t127215, uint32_t(1)); }), ({ const Value t127216[] = {Value((u_58591 - i_58592)), Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t127216, uint32_t(3)); })}; call(G.mix3_223, undefined, t127213, uint32_t(3)); });
}
// function 49940
Value w9404(const Call& c) { (void)c;   const Value K_59023 = c.fn->held_()[0];  Value i_59031 = c[0]; 
return Value((equal(get(i_59031, NM(56), SITE(87816)), TX(40)) && (std::fabs(({ Value t128900 = get(i_59031, NM(77), SITE(87817)); (num(t128900) - num(get(K_59023, NM(846), SITE(87818)))); })) < 95.0)));
}
// caliper 51259
Value w9516(const Call& c) { (void)c;     Value p_60158 = c[0]; Value x_60159 = c[1]; Value y_60160 = c[2]; Value t130857 = c[3]; if (t130857.undef()) t130857 = Value(0.5); Value rot_60161 = t130857; Value t130858 = c[4]; if (t130858.undef()) t130858 = TX(1586); Value col_60162 = t130858; 
return ({ const Value t130859 = p_60158; ({ const Value t130860[] = {x_60159, y_60160, Value(function(w9517, "", 1, {col_60162}, 2)), rot_60161}; invoke(t130859, NM(431), SITE(89458), t130860, uint32_t(4)); }); });
}
// compressor 51513
Value w9537(const Call& c) { (void)c;     Value p_60232 = c[0]; Value t131110 = c[1]; if (t131110.undef()) t131110 = Value(object()); Value s2_60233 = t131110; 
double j_60234 = (truthy(get(s2_60233, NM(101), SITE(89592))) ? (std::sin((num(get(s2_60233, NM(122), SITE(89591))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t131111 = p_60232; ({ const Value t131112[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t131111, NM(315), SITE(89593), t131112, uint32_t(3)); }); });
(void)({ const Value t131113 = p_60232; ({ const Value t131114[] = {Value(0.86), Value(0.09), Value(0.085), TX(210)}; invoke(t131113, NM(112), SITE(89594), t131114, uint32_t(4)); }); });
(void)({ const Value t131115 = p_60232; ({ const Value t131116[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5574)}; invoke(t131115, NM(126), SITE(89595), t131116, uint32_t(5)); }); });
(void)({ const Value t131117 = p_60232; ({ const Value t131118[] = {Value(0.0), Value(j_60234), Value(function(w9538, "", 1, {s2_60233}, 2))}; invoke(t131117, NM(431), SITE(89596), t131118, uint32_t(3)); }); });
return undefined;
}
// function 54453
Value w9741(const Call& c) { (void)c;      
return made(SHAPE(1576), {({ const Value t132918 = ({ const Value t132917[] = {Value(1024.0)}; construct(global(NM(1286), SITE(90702)), t132917, uint32_t(1)); }); ({ const Value t132919[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t132918, NM(161), SITE(90703), t132919, uint32_t(1)); }); }), ({ const Value t132920[] = {Value(1024.0)}; construct(global(NM(510), SITE(90704)), t132920, uint32_t(1)); }), ({ const Value t132921[] = {Value(1024.0)}; construct(global(NM(1137), SITE(90705)), t132921, uint32_t(1)); })});
}
// scale 54646
Value w9760(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_61147 = c[0]; 
if (!equal(f3_61147, get(self, NM(181), SITE(90933)))) {
{
(void)({ const Value t133224 = f3_61147; set(self, NM(181), t133224, SITE(90934)); t133224; });
for (Walk t133225(get(self, NM(611), SITE(90935))); t133225.next();) { Value r_61148 = t133225.now();
(void)({ const Value t133226 = get(r_61148, NM(110), SITE(90936)); ({ const Value t133227[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t133226, NM(161), SITE(90937), t133227, uint32_t(1)); }); });
}
}
}
return undefined;
}
// bikers 61528
Value w10048(const Call& c) { Globals& G = *now_; (void)c;     Value K_62712 = c[0]; Value q2_62713 = c[1]; Value T4_62714 = c[2]; 
if (truthy(({ const bool t136806 = !truthy(({ const Value t136804[] = {K_62712}; call(G.out4_1856, undefined, t136804, uint32_t(1)); })); t136806 ? Value(t136806) : ({ const Value t136805[] = {K_62712}; call(G.snowy3_1858, undefined, t136805, uint32_t(1)); }); }))) {
return undefined;
}
Value P14_62715 = f126(K_62712, T4_62714, undefined);
{ double e_62716 = 0.0;
for (; (e_62716 < 3.0); (e_62716 = (e_62716 + 1.0))) {
{
double a2_62717 = ((-4.0) + (e_62716 * 2.1));
for (Walk t136808(listed({Value((-0.55)), Value(0.55)})); t136808.next();) { Value b_62718 = t136808.now();
(void)({ const Value t136809 = P14_62715; ({ const Value t136810[] = {add(Value(a2_62717), b_62718), Value(0.37), Value(0.36), null}; invoke(t136809, NM(231), SITE(93100), t136810, uint32_t(4)); }); });
}
(void)({ const Value t136811 = P14_62715; ({ const Value t136812[] = {listed({listed({listed({Value((a2_62717 - 0.55)), Value(0.37)}), listed({Value((a2_62717 - 0.15)), Value(0.85)}), listed({Value((a2_62717 + 0.38)), Value(0.85)}), listed({Value(a2_62717), Value(0.4)}), listed({Value((a2_62717 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_62717 + 0.55)), Value(0.37)}), listed({Value((a2_62717 + 0.36)), Value(1.02)}), listed({Value((a2_62717 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_62717), Value(0.4)}), listed({Value((a2_62717 - 0.22)), Value(1.0)})})}), ({ Value t136813 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t136813, e_62716); }), Value(1.3)}; invoke(t136811, NM(246), SITE(93101), t136812, uint32_t(3)); }); });
(void)({ const Value t136814[] = {K_62712, q2_62713, Value((a2_62717 + 0.1)), made(SHAPE(1598), {Value(1.0), Value(1.0), ({ Value t136815 = listed({TX(6543), TX(7384), TX(7365)}); element(t136815, e_62716); }), TX(72)}), Value(e_62716)}; call(G.one3_1859, undefined, t136814, uint32_t(5)); });
}
} }
(void)({ const Value t136816[] = {K_62712, q2_62713, Value(3.0), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(1.0), TX(7390)}), Value(5.0)}; call(G.one3_1859, undefined, t136816, uint32_t(5)); });
return undefined;
}
// function 61811
Value w10069(const Call& c) { Globals& G = *now_; (void)c;     Value e_62799 = c[0]; 
return ({ const Value t136995 = ({ const Value t136994[] = {e_62799}; call(G.open4_1870, undefined, t136994, uint32_t(1)); }); !truthy(t136995) ? t136995 : Value(less(get(get(e_62799, NM(120), SITE(93214)), NM(40), SITE(93215)), Value(2150.0), 0)); });
}
// truckstop 63195
Value w10179(const Call& c) { Globals& G = *now_; (void)c;     Value K_63380 = c[0]; Value i_63381 = c[1]; Value T4_63382 = c[2]; 
const Value t138718 = T4_63382; needObject(t138718); Value r_63383 = get(t138718, NM(126), SITE(94215)); Value P14_63384 = ({ const Value t138719[] = {K_63380, get(T4_63382, NM(83), SITE(94216)), add(get(T4_63382, NM(8), SITE(94217)), Value(1.0)), get(T4_63382, NM(235), SITE(94218)), get(T4_63382, NM(48), SITE(94219))}; call(G.pen4_1892, undefined, t138719, uint32_t(5)); });
(void)({ const double t138720 = 0.9; set(get(K_63380, NM(128), SITE(94220)), NM(162), Value(t138720), SITE(94221)); t138720; });
(void)({ const Value t138721 = P14_63384; ({ const Value t138722[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t138723 = T4_63382; ({ const Value t138724[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t138723, NM(240), SITE(94222), t138724, uint32_t(1)); }); })}; invoke(t138721, NM(82), SITE(94223), t138722, uint32_t(5)); }); });
(void)({ const Value t138725 = P14_63384; ({ const Value t138726[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t138727 = T4_63382; ({ const Value t138728[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t138727, NM(240), SITE(94224), t138728, uint32_t(1)); }); })}; invoke(t138725, NM(82), SITE(94225), t138726, uint32_t(5)); }); });
{ double e_63385 = 0.0;
for (; (e_63385 < 6.0); (e_63385 = (e_63385 + 1.0))) {
(void)({ const Value t138730 = P14_63384; ({ const Value t138731[] = {Value(((-38.6) + (e_63385 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t138732[] = {K_63380, Value(0.15)}; call(G.pane2_1891, undefined, t138732, uint32_t(2)); })}; invoke(t138730, NM(82), SITE(94226), t138731, uint32_t(5)); }); });
} }
(void)({ const Value t138733 = P14_63384; ({ const Value t138734[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t138735 = T4_63382; ({ const Value t138736[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t138735, NM(240), SITE(94227), t138736, uint32_t(1)); }); })}; invoke(t138733, NM(82), SITE(94228), t138734, uint32_t(5)); }); });
(void)({ const Value t138737 = P14_63384; ({ const Value t138738[] = {({ const Value t138739 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t138740[] = {Value(function(w10180, "", 1, {}, 2))}; invoke(t138739, NM(16), SITE(94229), t138740, uint32_t(1)); }); }), get(T4_63382, NM(48), SITE(94230)), Value(1.2)}; invoke(t138737, NM(246), SITE(94231), t138738, uint32_t(3)); }); });
if (less(get(get(K_63380, NM(171), SITE(94232)), NM(203), SITE(94233)), Value(0.01), 1)) {
{
(void)({ Value t138744 = get(K_63380, NM(128), SITE(94237)); ({ const Value t138743 = ({ const Value t138741 = K_63380; ({ const Value t138742[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K_63380, NM(171), SITE(94234)), NM(203), SITE(94235)))))}; invoke(t138741, NM(233), SITE(94236), t138742, uint32_t(2)); }); }); set(t138744, NM(25), t138743, SITE(94238)); t138743; }); });
{ double e_63387 = (-8.0);
for (; (e_63387 < 15.0); (void)(e_63387 = (e_63387 + 4.0))) {
(void)({ const Value t138746 = get(K_63380, NM(128), SITE(94239)); ({ const Value t138747[] = {({ const Value t138748 = P14_63384; ({ const Value t138749[] = {Value(e_63387)}; invoke(t138748, NM(83), SITE(94240), t138749, uint32_t(1)); }); }), ({ const Value t138750 = P14_63384; ({ const Value t138751[] = {Value(5.9)}; invoke(t138750, NM(241), SITE(94241), t138751, uint32_t(1)); }); }), Value((1.6 * num(get(T4_63382, NM(235), SITE(94242))))), Value(1.3)}; invoke(t138746, NM(44), SITE(94243), t138747, uint32_t(4)); }); });
} }
(void)({ const Value t138752[] = {K_63380, ({ const Value t138753 = P14_63384; ({ const Value t138754[] = {Value(3.0)}; invoke(t138753, NM(83), SITE(94244), t138754, uint32_t(1)); }); }), ({ const Value t138755 = P14_63384; ({ const Value t138756[] = {Value(3.0)}; invoke(t138755, NM(241), SITE(94245), t138756, uint32_t(1)); }); }), Value((16.0 * num(get(T4_63382, NM(235), SITE(94246))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K_63380, NM(171), SITE(94247)), NM(203), SITE(94248)))))}; call(G.glow_1893, undefined, t138752, uint32_t(6)); });
}
}
(void)({ const Value t138757 = P14_63384; ({ const Value t138758[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T4_63382, NM(48), SITE(94249)), Value(1.1)}; invoke(t138757, NM(246), SITE(94250), t138758, uint32_t(3)); }); });
(void)({ const Value t138759 = P14_63384; ({ const Value t138760[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t138761 = T4_63382; ({ const Value t138762[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t138761, NM(240), SITE(94251), t138762, uint32_t(1)); }); })}; invoke(t138759, NM(82), SITE(94252), t138760, uint32_t(5)); }); });
(void)({ const Value t138763[] = {K_63380, P14_63384, TX(7434), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_1889, NM(332), SITE(94253))}; call(G.neonText_1895, undefined, t138763, uint32_t(7)); });
(void)({ const Value t138764[] = {K_63380, P14_63384, TX(7435), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_1889, NM(896), SITE(94254))}; call(G.neonText_1895, undefined, t138764, uint32_t(7)); });
{ double e_63388 = 0.0;
for (; (e_63388 < 3.0); (e_63388 = (e_63388 + 1.0))) {
if (less(({ const Value t138766[] = {Value((10.0 + e_63388))}; call(r_63383, undefined, t138766, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t138767 = K_63380; ({ const Value t138768[] = {made(SHAPE(1624), {((e_63388 == 1.0) ? TX(7436) : TX(7437)), ({ Value t138769 = add(get(i_63381, NM(77), SITE(94255)), Value(34.0)); add(t138769, Value((e_63388 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(7438), ({ Value t138771 = listed({TX(1963), TX(7439), TX(7440), TX(7441)}); element(t138771, double(i32((num(({ const Value t138770[] = {Value((20.0 + e_63388))}; call(r_63383, undefined, t138770, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_63381, NM(108), SITE(94256))) - 2.0)), Value(function(w10181, "", 1, {K_63380, i_63381}, 2))}; invoke(t138767, NM(1476), SITE(94257), t138768, uint32_t(3)); }); });
}
} }
return undefined;
}
// locals 63412
Value w10216(const Call& c) { Globals& G = *now_; (void)c;     Value K_63565 = c[0]; Value q2_63566 = c[1]; Value T4_63567 = c[2]; 
bool talk3_63568 = less(({ const Value t139213 = T4_63567; ({ const Value t139214[] = {Value(1.0)}; invoke(t139213, NM(126), SITE(94602), t139214, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_63568) {
{
{ double j_63569 = 0.0;
for (; ({ double t139218 = j_63569; (t139218 < (2.0 + double(i32((num(({ const Value t139216 = T4_63567; ({ const Value t139217[] = {Value(2.0)}; invoke(t139216, NM(126), SITE(94603), t139217, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_63569 = (j_63569 + 1.0))) {
(void)({ const Value t139219 = K_63565; ({ const Value t139220[] = {({ Value t139221 = get(q2_63566, NM(77), SITE(94604)); add(t139221, Value((j_63569 * 1.3))); }), get(q2_63566, NM(108), SITE(94605)), ({ Obj* t139222 = object(6); copyInto(t139222, ({ const Value t139223 = K_63565; ({ const Value t139224[] = {({ Value t139225 = get(q2_63566, NM(110), SITE(94606)); add(t139225, Value((j_63569 * 5.0))); })}; invoke(t139223, NM(353), SITE(94607), t139224, uint32_t(1)); }); })); t139222->put(NM(143), Value((less(({ const Value t139226 = T4_63567; ({ const Value t139227[] = {Value((10.0 + j_63569))}; invoke(t139226, NM(126), SITE(94608), t139227, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t139222->put(NM(144), ({ Value t139229 = G.HATS2_1930; element(t139229, Jmod(num(({ Value t139228 = get(q2_63566, NM(110), SITE(94609)); add(t139228, Value(j_63569)); })), 4.0)); })); t139222->put(NM(113), (((j_63569 == 1.0) && (std::sin((num(get(K_63565, NM(123), SITE(94610))) * 0.7)) > 0.7)) ? TX(959) : TX(61))); t139222->put(NM(57), ((j_63569 == 0.0) ? TX(623) : ({ 0.0; undefined; }))); t139222->put(NM(114), Value((truthy(j_63569) ? (-1.0) : 1.0))); Value{t139222}; })}; invoke(t139219, NM(125), SITE(94611), t139220, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t139230 = K_63565; ({ const Value t139231[] = {q2_63566, Value(26.0), Value(1.1), ({ const Value t139232[] = {K_63565, Value(Jmod(num(get(q2_63566, NM(110), SITE(94612))), 73.0))}; call(G.cowboy_1931, undefined, t139232, uint32_t(2)); }), (less(({ const Value t139233 = T4_63567; ({ const Value t139234[] = {Value(3.0)}; invoke(t139233, NM(126), SITE(94613), t139234, uint32_t(1)); }); }), Value(0.5), 0) ? TX(513) : null), (less(({ const Value t139238 = T4_63567; ({ const Value t139239[] = {Value(4.0)}; invoke(t139238, NM(126), SITE(94616), t139239, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t139235 = object(1); copyInto(t139235, ({ const Value t139236 = K_63565; ({ const Value t139237[] = {add(get(q2_63566, NM(110), SITE(94614)), Value(3.0))}; invoke(t139236, NM(353), SITE(94615), t139237, uint32_t(1)); }); })); Value{t139235}; }) : null)}; invoke(t139230, NM(1478), SITE(94617), t139231, uint32_t(6)); }); });
}
return undefined;
}
// bikers 63426
Value w10218(const Call& c) { (void)c;     Value K_63576 = c[0]; Value q2_63577 = c[1]; Value T4_63578 = c[2]; 
double n3_63579 = (2.0 + double(i32((num(({ const Value t139263 = T4_63578; ({ const Value t139264[] = {Value(1.0)}; invoke(t139263, NM(126), SITE(94634), t139264, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_63580 = 0.0;
for (; (j_63580 < n3_63579); (j_63580 = (j_63580 + 1.0))) {
(void)({ const Value t139266 = K_63576; ({ const Value t139267[] = {made(SHAPE(434), {TX(1288), ({ Value t139268 = get(q2_63577, NM(77), SITE(94635)); add(t139268, Value((j_63580 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t139271 = listed({TX(7491), TX(7492), TX(6599), TX(7493)}); element(t139271, double(i32((num(({ const Value t139269 = T4_63578; ({ const Value t139270[] = {Value((10.0 + j_63580))}; invoke(t139269, NM(126), SITE(94636), t139270, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_63577, NM(108), SITE(94637)), get(get(K_63576, NM(119), SITE(94638)), NM(40), SITE(94639))}; invoke(t139266, NM(1476), SITE(94640), t139267, uint32_t(3)); }); });
} }
{ double j_63581 = 0.0;
for (; (j_63581 < Jmin(3.0, n3_63579)); (j_63581 = (j_63581 + 1.0))) {
(void)({ const Value t139273 = K_63576; ({ const Value t139274[] = {Value(({ double t139275 = (num(get(q2_63577, NM(77), SITE(94641))) - 1.4); (t139275 + (j_63581 * 2.9)); })), Value((num(get(q2_63577, NM(108), SITE(94642))) - 0.6)), ({ Obj* t139276 = object(7); copyInto(t139276, ({ const Value t139277 = K_63576; ({ const Value t139278[] = {({ Value t139279 = get(q2_63577, NM(110), SITE(94643)); add(t139279, Value(j_63581)); })}; invoke(t139277, NM(353), SITE(94644), t139278, uint32_t(1)); }); })); t139276->put(NM(130), TX(6620)); t139276->put(NM(131), TX(7494)); t139276->put(NM(132), (truthy(double(i32(j_63581) & i32(1.0))) ? TX(7495) : TX(7375))); t139276->put(NM(113), ({ Value t139280 = listed({TX(61), TX(59), TX(61)}); element(t139280, j_63581); })); t139276->put(NM(57), ((j_63581 == 2.0) ? TX(623) : ({ 0.0; undefined; }))); t139276->put(NM(114), Value((truthy(double(i32(j_63581) & i32(1.0))) ? (-1.0) : 1.0))); Value{t139276}; })}; invoke(t139273, NM(125), SITE(94645), t139274, uint32_t(3)); }); });
} }
return undefined;
}
// dino 63510
Value w10228(const Call& c) { Globals& G = *now_; (void)c;     Value K_63648 = c[0]; Value q2_63649 = c[1]; Value T4_63650 = c[2]; 
Value P14_63651 = ({ const Value t139470[] = {K_63648, q2_63649, T4_63650}; call(G.straight_1929, undefined, t139470, uint32_t(3)); }); Value g_63652 = ({ const Value t139471 = T4_63650; ({ const Value t139472[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t139471, NM(161), SITE(94777), t139472, uint32_t(1)); }); }); Value d_63653 = ({ const Value t139473 = T4_63650; ({ const Value t139474[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t139473, NM(161), SITE(94778), t139474, uint32_t(1)); }); });
(void)({ const Value t139475 = T4_63650; ({ const Value t139476[] = {get(T4_63650, NM(7), SITE(94779)), get(T4_63650, NM(8), SITE(94780)), Value(5.0)}; invoke(t139475, NM(315), SITE(94781), t139476, uint32_t(3)); }); });
(void)({ const Value t139477 = P14_63651; ({ const Value t139478[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_63653}; invoke(t139477, NM(245), SITE(94782), t139478, uint32_t(2)); }); });
(void)({ const Value t139479 = P14_63651; ({ const Value t139480[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_63653}; invoke(t139479, NM(245), SITE(94783), t139480, uint32_t(2)); }); });
(void)({ const Value t139481 = P14_63651; ({ const Value t139482[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_63652}; invoke(t139481, NM(245), SITE(94784), t139482, uint32_t(2)); }); });
(void)({ const Value t139483 = P14_63651; ({ const Value t139484[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_63652}; invoke(t139483, NM(245), SITE(94785), t139484, uint32_t(2)); }); });
(void)({ const Value t139485 = P14_63651; ({ const Value t139486[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_63652}; invoke(t139485, NM(245), SITE(94786), t139486, uint32_t(2)); }); });
(void)({ const Value t139487 = P14_63651; ({ const Value t139488[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t139489 = K_63648; ({ const Value t139490[] = {G.BLACK8_1887, Value(0.9)}; invoke(t139489, NM(233), SITE(94787), t139490, uint32_t(2)); }); })}; invoke(t139487, NM(231), SITE(94788), t139488, uint32_t(4)); }); });
(void)({ const Value t139491 = P14_63651; ({ const Value t139492[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t139493 = K_63648; ({ const Value t139494[] = {G.BLACK8_1887, Value(0.4)}; invoke(t139493, NM(233), SITE(94789), t139494, uint32_t(2)); }); }), Value(0.9)}; invoke(t139491, NM(246), SITE(94790), t139492, uint32_t(3)); }); });
(void)({ const Value t139495 = P14_63651; ({ const Value t139496[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_63653}; invoke(t139495, NM(82), SITE(94791), t139496, uint32_t(5)); }); });
(void)({ const Value t139497 = P14_63651; ({ const Value t139498[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t139499 = T4_63650; ({ const Value t139500[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t139499, NM(161), SITE(94792), t139500, uint32_t(1)); }); })}; invoke(t139497, NM(82), SITE(94793), t139498, uint32_t(5)); }); });
(void)({ const Value t139501 = P14_63651; ({ const Value t139502[] = {TX(7506), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t139503 = K_63648; ({ const Value t139504[] = {G.BLACK8_1887, Value(0.8)}; invoke(t139503, NM(233), SITE(94794), t139504, uint32_t(2)); }); })}; invoke(t139501, NM(37), SITE(94795), t139502, uint32_t(5)); }); });
(void)({ const Value t139505 = K_63648; ({ const Value t139506[] = {add(get(q2_63649, NM(77), SITE(94796)), Value(7.6)), Value((num(get(q2_63649, NM(108), SITE(94797))) - 1.0)), ({ Obj* t139507 = object(3); copyInto(t139507, ({ const Value t139508 = K_63648; ({ const Value t139509[] = {get(q2_63649, NM(110), SITE(94798))}; invoke(t139508, NM(353), SITE(94799), t139509, uint32_t(1)); }); })); t139507->put(NM(113), TX(959)); t139507->put(NM(114), Value((-1.0))); Value{t139507}; })}; invoke(t139505, NM(125), SITE(94800), t139506, uint32_t(3)); }); });
return undefined;
}
// species 64844
Value w10338(const Call& c) { (void)c;     Value r_64093 = c[0]; 
return (less(r_64093, Value(0.4), 0) ? listed({TX(7720), Value(2.2), Value(5.0)}) : (less(r_64093, Value(0.66), 0) ? listed({TX(1829), Value(0.4), Value(1.1)}) : (less(r_64093, Value(0.8), 0) ? listed({TX(7721), Value(7.0), Value(13.0)}) : listed({TX(110), Value(0.7), Value(3.0)}))));
}
// skywheel 66113
Value w10430(const Call& c) { Globals& G = *now_; (void)c;     Value K_64521 = c[0]; Value i_64522 = c[1]; Value T4_64523 = c[2]; 
double R3_64524 = 70.0; double h4_64525 = 84.0; Value P14_64526 = ({ const Value t141177[] = {K_64521, T4_64523, made(SHAPE(807), {Value(Jmin(1.0, ((118.0 / num(get(T4_64523, NM(235), SITE(95728)))) / 160.0)))})}; call(G.kit3_2042, undefined, t141177, uint32_t(3)); }); Value c2_64527 = get(K_64521, NM(128), SITE(95729)); double w_64528 = (num(get(K_64521, NM(123), SITE(95730))) * 0.012); Value d_64529 = get(get(K_64521, NM(171), SITE(95731)), NM(203), SITE(95732));
(void)({ const Value t141178 = P14_64526; ({ const Value t141179[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_64525)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_64525)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_64525)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_64525)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P14_64526, NM(235), SITE(95733))))))}; invoke(t141178, NM(246), SITE(95734), t141179, uint32_t(3)); }); });
Value sp_64530 = Value(array());
{ double e_64531 = 0.0;
for (; (e_64531 < 28.0); (e_64531 = (e_64531 + 1.0))) {
{
double a2_64532 = (({ double t141181 = (e_64531 / 28.0); (t141181 * G.TAU7_392); }) + w_64528);
(void)({ const Value t141182 = sp_64530; ({ const Value t141183[] = {listed({listed({Value(0.0), Value(h4_64525)}), listed({Value((std::cos(a2_64532) * R3_64524)), Value((h4_64525 + (std::sin(a2_64532) * R3_64524)))})})}; invoke(t141182, NM(2), SITE(95735), t141183, uint32_t(1)); }); });
}
} }
(void)({ const Value t141184 = P14_64526; ({ const Value t141185[] = {sp_64530, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t141184, NM(246), SITE(95736), t141185, uint32_t(3)); }); });
for (Walk t141186(listed({Value(R3_64524), Value((R3_64524 - 3.0))})); t141186.next();) { Value r_64533 = t141186.now();
{
(void)({ const Value t141187 = c2_64527; invoke(t141187, NM(159), SITE(95737), nullptr, uint32_t(0)); });
(void)({ const Value t141188 = c2_64527; ({ const Value t141189[] = {({ const Value t141190 = P14_64526; ({ const Value t141191[] = {Value(0.0)}; invoke(t141190, NM(83), SITE(95738), t141191, uint32_t(1)); }); }), ({ const Value t141192 = P14_64526; ({ const Value t141193[] = {Value(h4_64525)}; invoke(t141192, NM(241), SITE(95739), t141193, uint32_t(1)); }); }), Value((num(r_64533) * num(get(P14_64526, NM(235), SITE(95740))))), Value(0.0), Value(G.TAU7_392)}; invoke(t141188, NM(175), SITE(95741), t141189, uint32_t(5)); }); });
(void)({ const Value t141196 = ({ const Value t141194 = P14_64526; ({ const Value t141195[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t141194, NM(173), SITE(95742), t141195, uint32_t(1)); }); }); set(c2_64527, NM(158), t141196, SITE(95743)); t141196; });
(void)({ const double t141197 = (equal(r_64533, Value(R3_64524)) ? 1.8 : 1.0); set(c2_64527, NM(162), Value(t141197), SITE(95744)); t141197; });
(void)({ const Value t141198 = c2_64527; invoke(t141198, NM(163), SITE(95745), nullptr, uint32_t(0)); });
}
}
if (less(d_64529, Value(0.02), 1)) {
{ double e_64534 = 0.0;
for (; (e_64534 < 28.0); (e_64534 = (e_64534 + 1.0))) {
{
(void)({ const Value t141200 = c2_64527; invoke(t141200, NM(159), SITE(95746), nullptr, uint32_t(0)); });
(void)({ const Value t141201 = c2_64527; ({ const Value t141202[] = {({ const Value t141203 = P14_64526; ({ const Value t141204[] = {Value(0.0)}; invoke(t141203, NM(83), SITE(95747), t141204, uint32_t(1)); }); }), ({ const Value t141205 = P14_64526; ({ const Value t141206[] = {Value(h4_64525)}; invoke(t141205, NM(241), SITE(95748), t141206, uint32_t(1)); }); }), Value((R3_64524 * num(get(P14_64526, NM(235), SITE(95749))))), Value(({ double t141207 = (e_64534 / 28.0); (t141207 * G.TAU7_392); })), Value(({ double t141208 = ((e_64534 + 1.05) / 28.0); (t141208 * G.TAU7_392); }))}; invoke(t141201, NM(175), SITE(95750), t141202, uint32_t(5)); }); });
Value q2_64535 = ({ const Value t141209[] = {K_64521, Value((double(i32((e_64534 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue2_1976, undefined, t141209, uint32_t(3)); });
(void)({ const Value t141212 = ({ const Value t141210 = K_64521; ({ const Value t141211[] = {q2_64535, Value((0.3 * num(d_64529)))}; invoke(t141210, NM(233), SITE(95751), t141211, uint32_t(2)); }); }); set(c2_64527, NM(158), t141212, SITE(95752)); t141212; });
(void)({ const double t141213 = 6.0; set(c2_64527, NM(162), Value(t141213), SITE(95753)); t141213; });
(void)({ const Value t141214 = c2_64527; invoke(t141214, NM(163), SITE(95754), nullptr, uint32_t(0)); });
(void)({ const Value t141219 = ({ const Value t141215 = K_64521; ({ const Value t141216[] = {({ const Value t141217 = K_64521; ({ const Value t141218[] = {q2_64535, G.WHITE2_393, Value(0.25)}; invoke(t141217, NM(234), SITE(95755), t141218, uint32_t(3)); }); }), Value((0.9 * num(d_64529)))}; invoke(t141215, NM(233), SITE(95756), t141216, uint32_t(2)); }); }); set(c2_64527, NM(158), t141219, SITE(95757)); t141219; });
(void)({ const double t141220 = 2.0; set(c2_64527, NM(162), Value(t141220), SITE(95758)); t141220; });
(void)({ const Value t141221 = c2_64527; invoke(t141221, NM(163), SITE(95759), nullptr, uint32_t(0)); });
}
} }
}
{ double e_64536 = 0.0;
for (; (e_64536 < 28.0); (e_64536 = (e_64536 + 1.0))) {
{
double a2_64537 = (({ double t141223 = (e_64536 / 28.0); (t141223 * G.TAU7_392); }) + w_64528);
(void)({ const Value t141224 = P14_64526; ({ const Value t141225[] = {Value((std::cos(a2_64537) * (R3_64524 + 3.4))), Value((h4_64525 + (std::sin(a2_64537) * (R3_64524 + 3.4)))), Value(2.6), ({ const Value t141226 = K_64521; ({ const Value t141227[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM4_394, Value((0.5 * num(({ const Value t141228 = get(K_64521, NM(171), SITE(95760)); ({ const Value t141229[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t141228, NM(101), SITE(95761), t141229, uint32_t(4)); }); }))))}; invoke(t141226, NM(234), SITE(95762), t141227, uint32_t(3)); }); })}; invoke(t141224, NM(231), SITE(95763), t141225, uint32_t(4)); }); });
}
} }
(void)({ const Value t141230 = P14_64526; ({ const Value t141231[] = {Value(0.0), Value(h4_64525), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t141230, NM(231), SITE(95764), t141231, uint32_t(4)); }); });
(void)({ const Value t141232 = P14_64526; ({ const Value t141233[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t141232, NM(82), SITE(95765), t141233, uint32_t(5)); }); });
(void)({ const Value t141234 = P14_64526; ({ const Value t141235[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_64522, NM(106), SITE(95766)), made(SHAPE(424), {Value(1.0), Value(0.85)})}; invoke(t141234, NM(254), SITE(95767), t141235, uint32_t(10)); }); });
return undefined;
}
// fireview 66527
Value w10462(const Call& c) { Globals& G = *now_; (void)c;     Value K_64750 = c[0]; Value i_64751 = c[1]; Value T4_64752 = c[2]; 
Value P14_64753 = ({ const Value t141893[] = {K_64750, T4_64752, made(SHAPE(807), {({ const Value t141894 = K_64750; ({ const Value t141895[] = {Value(0.75), get(T4_64752, NM(235), SITE(96200))}; invoke(t141894, NM(30), SITE(96201), t141895, uint32_t(2)); }); })})}; call(G.kit3_2042, undefined, t141893, uint32_t(3)); });
(void)({ const Value t141896 = P14_64753; ({ const Value t141897[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t141898 = K_64750; ({ const Value t141899[] = {({ const Value t141900 = K_64750; ({ const Value t141901[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K_64750, NM(280), SITE(96202)))))}; invoke(t141900, NM(234), SITE(96203), t141901, uint32_t(3)); }); }), Value(0.8)}; invoke(t141898, NM(281), SITE(96204), t141899, uint32_t(2)); }); }), Value(false)}; invoke(t141896, NM(245), SITE(96205), t141897, uint32_t(3)); }); });
{ double e_64754 = 0.0;
for (; (e_64754 < 12.0); (e_64754 = (e_64754 + 1.0))) {
{
double a2_64755 = ((-52.0) + (e_64754 * 9.4)); double b_64756 = (6.0 - (std::fabs(a2_64755) * 0.26));
if ((std::fabs(a2_64755) > 11.0)) {
(void)({ const Value t141903 = P14_64753; ({ const Value t141904[] = {Value(a2_64755), Value((b_64756 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t141905[] = {get(i_64751, NM(106), SITE(96206)), Value(e_64754)}; call(G.hash_226, undefined, t141905, uint32_t(2)); }))))), TX(105), Value(e_64754)}; invoke(t141903, NM(261), SITE(96207), t141904, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t141906 = P14_64753; ({ const Value t141907[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t141906, NM(256), SITE(96208), t141907, uint32_t(5)); }); });
(void)({ const Value t141908 = P14_64753; ({ const Value t141909[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t141908, NM(82), SITE(96209), t141909, uint32_t(5)); }); });
(void)({ const Value t141910 = P14_64753; ({ const Value t141911[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t141910, NM(82), SITE(96210), t141911, uint32_t(5)); }); });
(void)({ const Value t141912 = P14_64753; ({ const Value t141913[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_64751, NM(106), SITE(96211)), made(SHAPE(427), {Value(1.0)})}; invoke(t141912, NM(254), SITE(96212), t141913, uint32_t(10)); }); });
(void)({ const Value t141914 = P14_64753; ({ const Value t141915[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t141916 = P14_64753; ({ const Value t141917[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t141916, NM(249), SITE(96213), t141917, uint32_t(1)); }); })}; invoke(t141914, NM(245), SITE(96214), t141915, uint32_t(2)); }); });
(void)({ const Value t141918 = P14_64753; ({ const Value t141919[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P14_64753, NM(239), SITE(96215)), Value(0.9)}; invoke(t141918, NM(246), SITE(96216), t141919, uint32_t(3)); }); });
return undefined;
}
// function 67761
Value w10599(const Call& c) { (void)c;     const Value t143966 = listOf(c[0]); Value a2_65548 = element(t143966, 0.0); Value b_65549 = element(t143966, 1.0); 
return listed({a2_65548, Value((5.6 - num(b_65549)))});
}
// shades 67808
Value w10603(const Call& c) { Globals& G = *now_; (void)c;     Value K_65571 = c[0]; Value q2_65572 = c[1]; Value T4_65573 = c[2]; 
if (!truthy(({ const Value t144019[] = {K_65571, q2_65572}; call(G.byWater_2063, undefined, t144019, uint32_t(2)); }))) {
return undefined;
}
Value P14_65574 = f126(K_65571, T4_65573, undefined);
if ((less(get(get(K_65571, NM(120), SITE(97518)), NM(103), SITE(97519)), Value(0.3), 1) || !truthy(({ const Value t144020[] = {K_65571}; call(G.day7_2067, undefined, t144020, uint32_t(1)); })))) {
return undefined;
}
{ double e_65575 = 0.0;
for (; (e_65575 < 3.0); (e_65575 = (e_65575 + 1.0))) {
{
(void)({ const Value t144022[] = {P14_65574, Value(((-5.0) + (e_65575 * 4.6))), Value(2.3), Value(1.4), ({ Value t144024 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t144024, Jmod(double(i32(num(({ double t144023 = e_65575; add(Value(t144023), get(q2_65572, NM(110), SITE(97520))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_2075, undefined, t144022, uint32_t(5)); });
(void)({ const Value t144025[] = {K_65571, q2_65572, Value(((-5.6) + (e_65575 * 4.6))), made(SHAPE(1307), {TX(866), Value(1.0), TX(7825)}), Value(e_65575)}; call(G.one4_2068, undefined, t144025, uint32_t(5)); });
(void)({ const Value t144026 = P14_65574; ({ const Value t144027[] = {Value(((-4.2) + (e_65575 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t144026, NM(82), SITE(97521), t144027, uint32_t(5)); }); });
}
} }
(void)({ const Value t144028 = K_65571; ({ const Value t144029[] = {add(get(q2_65572, NM(77), SITE(97522)), Value(7.0)), get(q2_65572, NM(108), SITE(97523)), ({ const Value t144030[] = {K_65571, get(q2_65572, NM(110), SITE(97524)), made(SHAPE(1288), {Value((-1.0)), TX(625)})}; call(G.kids_403, undefined, t144030, uint32_t(3)); })}; invoke(t144028, NM(125), SITE(97525), t144029, uint32_t(3)); }); });
return undefined;
}
// function 67959
Value w10622(const Call& c) { (void)c;     Value a2_65669 = c[0]; 
return listed({listed({a2_65669, Value(0.0)}), listed({a2_65669, Value(0.96)})});
}
// blowntire 68406
Value w10674(const Call& c) { Globals& G = *now_; (void)c;     Value K_65953 = c[0]; Value q2_65954 = c[1]; Value T4_65955 = c[2]; 
Value P14_65956 = f126(K_65953, T4_65955, undefined);
(void)({ const Value t144997[] = {K_65953, q2_65954, Value(0.0), TX(1959), Value(4.6), ({ Value t144998 = G.PAINT2_2072; element(t144998, Jmod(std::fabs(num(get(q2_65954, NM(110), SITE(98125)))), 7.0)); })}; call(G.lying2_2073, undefined, t144997, uint32_t(6)); });
(void)({ const Value t144999 = P14_65956; ({ const Value t145000[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t144999, NM(231), SITE(98126), t145000, uint32_t(4)); }); });
(void)({ const Value t145001 = P14_65956; ({ const Value t145002[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t145001, NM(246), SITE(98127), t145002, uint32_t(3)); }); });
(void)({ const Value t145003[] = {K_65953, q2_65954, Value((-2.6)), made(SHAPE(4), {TX(625), Value(1.0)})}; call(G.one4_2068, undefined, t145003, uint32_t(4)); });
(void)({ const Value t145004[] = {K_65953, q2_65954, Value(5.2), made(SHAPE(4), {TX(59), Value((-1.0))}), Value(1.0)}; call(G.one4_2068, undefined, t145004, uint32_t(5)); });
return undefined;
}
// kit4 68426
Value w10675(const Call& c) { (void)c;     Value K_65957 = c[0]; Value T4_65958 = c[1]; Value o_65959 = c[2]; 
return ({ const Value t145005 = global(NM(50), SITE(98128)); ({ const Value t145006[] = {f126(K_65957, T4_65958, o_65959), made(SHAPE(421), {K_65957})}; invoke(t145005, NM(427), SITE(98129), t145006, uint32_t(2)); }); });
}
// function 69802
Value w10770(const Call& c) { (void)c;     const Value t146364 = listOf(c[0]); Value a2_66541 = element(t146364, 0.0); Value b_66542 = element(t146364, 1.0); 
return listed({a2_66541, Value((num(b_66542) - 0.008))});
}
// function 70789
Value w10937(const Call& c) { (void)c;   const Value T4_67259 = c.fn->held_()[0];  Value o_67262 = c[0]; 
return ({ const Value t147924 = T4_67259; ({ const Value t147925[] = {o_67262}; invoke(t147924, NM(161), SITE(99786), t147925, uint32_t(1)); }); });
}
// flatWater 70903
Value w10948(const Call& c) { Globals& G = *now_; (void)c;     Value K_67314 = c[0]; Value i_67315 = c[1]; Value a2_67316 = c[2]; Value b_67317 = c[3]; Value z0_67318 = c[4]; Value z1_67319 = c[5]; Value y_67320 = c[6]; Value t148025 = c[7]; if (t148025.undef()) t148025 = Value(0.92); Value al_67321 = t148025; 
const Value t148026 = K_67314; needObject(t148026); Value c2_67322 = get(t148026, NM(128), SITE(99862)); Value L3_67323 = get(t148026, NM(171), SITE(99863)); Value PX_67324 = get(t148026, NM(296), SITE(99864)); Value PY_67325 = get(t148026, NM(297), SITE(99865)); Value h4_67326 = ({ const Value t148029 = y_67320; !t148029.none() ? t148029 : ({ const Value t148027 = get(K_67314, NM(78), SITE(99866)); ({ const Value t148028[] = {get(i_67315, NM(77), SITE(99867)), get(i_67315, NM(108), SITE(99868))}; invoke(t148027, NM(53), SITE(99869), t148028, uint32_t(2)); }); }); });
(void)({ const Value t148030 = c2_67322; invoke(t148030, NM(159), SITE(99870), nullptr, uint32_t(0)); });
{ double e_67327 = 0.0;
for (; (e_67327 <= 14.0); (e_67327 = (e_67327 + 1.0))) {
(void)({ const Value t148032 = c2_67322; ({ const Value t148033[] = {({ const Value t148034[] = {({ Value t148036 = get(i_67315, NM(77), SITE(99871)); add(t148036, ({ const Value t148035[] = {a2_67316, b_67317, Value((e_67327 / 14.0))}; call(G.mix3_223, undefined, t148035, uint32_t(3)); })); }), ({ const Value t148037[] = {Value((num(add(z0_67318, z1_67319)) / 2.0)), z1_67319, Value(std::sin(((e_67327 / 14.0) * M_PI)))}; call(G.mix3_223, undefined, t148037, uint32_t(3)); })}; call(PX_67324, undefined, t148034, uint32_t(2)); }), ({ const Value t148038[] = {h4_67326, ({ const Value t148039[] = {Value((num(add(z0_67318, z1_67319)) / 2.0)), z1_67319, Value(std::sin(((e_67327 / 14.0) * M_PI)))}; call(G.mix3_223, undefined, t148039, uint32_t(3)); })}; call(PY_67325, undefined, t148038, uint32_t(2)); })}; invoke(t148032, NM(165), SITE(99872), t148033, uint32_t(2)); }); });
} }
{ double e_67328 = 14.0;
for (; (e_67328 >= 0.0); (e_67328 = (e_67328 - 1.0))) {
{
Value z_67329 = ({ const Value t148041[] = {Value((num(add(z0_67318, z1_67319)) / 2.0)), z0_67318, Value(std::sin(((e_67328 / 14.0) * M_PI)))}; call(G.mix3_223, undefined, t148041, uint32_t(3)); });
(void)({ const Value t148042 = c2_67322; ({ const Value t148043[] = {({ const Value t148044[] = {({ Value t148046 = get(i_67315, NM(77), SITE(99873)); add(t148046, ({ const Value t148045[] = {a2_67316, b_67317, Value((e_67328 / 14.0))}; call(G.mix3_223, undefined, t148045, uint32_t(3)); })); }), z_67329}; call(PX_67324, undefined, t148044, uint32_t(2)); }), ({ const Value t148047[] = {h4_67326, z_67329}; call(PY_67325, undefined, t148047, uint32_t(2)); })}; invoke(t148042, NM(165), SITE(99874), t148043, uint32_t(2)); }); });
}
} }
(void)({ const Value t148048 = c2_67322; invoke(t148048, NM(164), SITE(99875), nullptr, uint32_t(0)); });
(void)({ const Value t148053 = ({ const Value t148049 = K_67314; ({ const Value t148050[] = {({ const Value t148051 = K_67314; ({ const Value t148052[] = {get(L3_67323, NM(274), SITE(99876)), get(L3_67323, NM(13), SITE(99877)), Value(0.42)}; invoke(t148051, NM(234), SITE(99878), t148052, uint32_t(3)); }); }), al_67321}; invoke(t148049, NM(233), SITE(99879), t148050, uint32_t(2)); }); }); set(c2_67322, NM(25), t148053, SITE(99880)); t148053; });
(void)({ const Value t148054 = c2_67322; invoke(t148054, NM(161), SITE(99881), nullptr, uint32_t(0)); });
return undefined;
}
// school 71024
Value w10967(const Call& c) { Globals& G = *now_; (void)c;     Value K_67408 = c[0]; Value i_67409 = c[1]; Value T4_67410 = c[2]; 
if (!truthy(({ const Value t148286[] = {K_67408, i_67409, Value((-40.0)), Value(40.0)}; call(G.wide2_2182, undefined, t148286, uint32_t(4)); }))) {
return undefined;
}
Value P14_67411 = ({ const Value t148287[] = {K_67408, i_67409, T4_67410}; call(G.at5_2181, undefined, t148287, uint32_t(3)); }); Value wall4_67412 = element(G.STRONG_2152, 7.0); double lit6_67413 = (num(({ const Value t148288[] = {K_67408}; call(G.lampOn2_2179, undefined, t148288, uint32_t(1)); })) * 0.3);
for (Walk t148289(listed({Value((-22.0)), Value(2.0)})); t148289.next();) { Value x_67414 = t148289.now();
{
(void)({ const Value t148290[] = {K_67408, P14_67411, get(T4_67410, NM(240), SITE(100038)), add(get(i_67409, NM(106), SITE(100039)), x_67414), made(SHAPE(1749), {x_67414, Value(19.0), Value(3.0), wall4_67412, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit6_67413), Value(true)})}; call(G.tinhouse_6242, undefined, t148290, uint32_t(5)); });
(void)({ const Value t148291 = P14_67411; ({ const Value t148292[] = {x_67414, Value(0.0), Value(19.0), Value(0.9), ({ const Value t148293 = T4_67410; ({ const Value t148294[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t148293, NM(240), SITE(100040), t148294, uint32_t(1)); }); }), Value(false)}; invoke(t148291, NM(82), SITE(100041), t148292, uint32_t(6)); }); });
}
}
(void)({ const Value t148295 = P14_67411; ({ const Value t148296[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T4_67410, NM(48), SITE(100042)), Value(1.2)}; invoke(t148295, NM(246), SITE(100043), t148296, uint32_t(3)); }); });
{
double w_67415 = (num(get(K_67408, NM(123), SITE(100044))) * 3.0); Value l_67416 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_67417 = 0.0;
for (; (e_67417 <= 6.0); (e_67417 = (e_67417 + 1.0))) {
(void)({ const Value t148298 = l_67416; ({ const Value t148299[] = {listed({Value((24.0 + (e_67417 * 0.45))), Value((7.8 + (0.16 * std::sin((w_67415 - e_67417)))))})}; invoke(t148298, NM(2), SITE(100045), t148299, uint32_t(1)); }); });
} }
{ double e_67418 = 6.0;
for (; (e_67418 >= 0.0); (e_67418 = (e_67418 - 1.0))) {
(void)({ const Value t148301 = l_67416; ({ const Value t148302[] = {listed({Value((24.0 + (e_67418 * 0.45))), Value((6.4 + (0.16 * std::sin((w_67415 - e_67418)))))})}; invoke(t148301, NM(2), SITE(100046), t148302, uint32_t(1)); }); });
} }
(void)({ const Value t148303 = P14_67411; ({ const Value t148304[] = {l_67416, ({ const Value t148305 = T4_67410; ({ const Value t148306[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t148305, NM(240), SITE(100047), t148306, uint32_t(1)); }); })}; invoke(t148303, NM(245), SITE(100048), t148304, uint32_t(2)); }); });
}
if (less(({ const Value t148307 = T4_67410; ({ const Value t148308[] = {Value(2.0)}; invoke(t148307, NM(126), SITE(100049), t148308, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t148309 = P14_67411; ({ const Value t148310[] = {TX(7994), Value(11.5), Value(3.2), Value(1.05), ({ const Value t148311 = K_67408; ({ const Value t148312[] = {G.WHITE10_2149, Value(0.85)}; invoke(t148311, NM(233), SITE(100050), t148312, uint32_t(2)); }); })}; invoke(t148309, NM(37), SITE(100051), t148310, uint32_t(5)); }); });
}
(void)f2602(K_67408, P14_67411, get(T4_67410, NM(240), SITE(100052)), (-25.0), 0.8);
(void)({ double t148313 = (num(get(i_67409, NM(77), SITE(100053))) - 1.4); double t148314 = (num(get(i_67409, NM(108), SITE(100054))) - 3.0); Value t148315 = get(i_67409, NM(106), SITE(100055)); f2608(K_67408, TX(1978), Value(t148313), Value(t148314), Value(7.0), t148315, get(T4_67410, NM(240), SITE(100056)), undefined, undefined); });
(void)({ const Value t148316[] = {K_67408, ({ const Value t148317[] = {K_67408, get(i_67409, NM(106), SITE(100057)), Value(1.4)}; call(G.day10_2144, undefined, t148317, uint32_t(3)); }), Value(function(w10968, "", 0, {K_67408, i_67409}, 2))}; call(G.show_2146, undefined, t148316, uint32_t(3)); });
return undefined;
}
// function 71181
Value w10985(const Call& c) { (void)c;     Value __67505 = c[0]; Value e_67506 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_67506) * 1.07))), Value((truthy(double(i32(num(e_67506)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_67506) * 1.07))), Value((truthy(double(i32(num(e_67506)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// coconuts 72546
Value w11112(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68077 = c[0]; 
const Value t150420 = S37_68077; needObject(t150420); Value P14_68078 = get(t150420, NM(633), SITE(101453)); Value mat5_68079 = get(t150420, NM(240), SITE(101454)); Value K_68080 = get(t150420, NM(988), SITE(101455));
(void)({ const Value t150421[] = {S37_68077, Value((-0.5)), ({ const Value t150422 = S37_68077; ({ const Value t150423[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150422, NM(919), SITE(101456), t150423, uint32_t(2)); }); })}; call(G.sunshade_6264, undefined, t150421, uint32_t(3)); });
(void)({ const Value t150424 = P14_68078; ({ const Value t150425[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t150426[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_68079, undefined, t150426, uint32_t(1)); })}; invoke(t150424, NM(82), SITE(101457), t150425, uint32_t(5)); }); });
(void)({ const Value t150427 = P14_68078; ({ const Value t150428[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t150429[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_68079, undefined, t150429, uint32_t(1)); })}; invoke(t150427, NM(231), SITE(101458), t150428, uint32_t(4)); }); });
(void)({ const Value t150430 = P14_68078; ({ const Value t150431[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t150432[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_68079, undefined, t150432, uint32_t(1)); })}; invoke(t150430, NM(231), SITE(101459), t150431, uint32_t(4)); }); });
(void)({ const Value t150433 = S37_68077; ({ const Value t150434[] = {Value(function(w11113, "", 0, {S37_68077}, 2))}; invoke(t150433, NM(1034), SITE(101460), t150434, uint32_t(1)); }); });
(void)({ const Value t150435[] = {S37_68077, listed({Value(0.0)})}; call(G.buyers_2219, undefined, t150435, uint32_t(2)); });
(void)({ K_68080; undefined; });
return undefined;
}
// lantern 75017
Value w11292(const Call& c) { Globals& G = *now_; (void)c;     Value K_69377 = c[0]; Value q2_69378 = c[1]; Value T4_69379 = c[2]; 
Value P14_69380 = ({ const Value t153994[] = {K_69377, get(T4_69379, NM(7), SITE(103776)), get(T4_69379, NM(8), SITE(103777)), get(T4_69379, NM(235), SITE(103778)), get(T4_69379, NM(239), SITE(103779))}; call(G.pen5_2241, undefined, t153994, uint32_t(5)); }); Value l_69381 = Value(array()); double k_69382 = double(i32((num(({ const Value t153995 = T4_69379; ({ const Value t153996[] = {Value(1.0)}; invoke(t153995, NM(126), SITE(103780), t153996, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_69383 = 0.0;
for (; (e_69383 <= 12.0); (e_69383 = (e_69383 + 1.0))) {
(void)({ const Value t153998 = l_69381; ({ const Value t153999[] = {listed({Value(((-5.0) + ((e_69383 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_69383 / 12.0) * M_PI)))))})}; invoke(t153998, NM(2), SITE(103781), t153999, uint32_t(1)); }); });
} }
(void)({ const Value t154000 = P14_69380; ({ const Value t154001[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_69381}), get(T4_69379, NM(239), SITE(103782)), Value(0.9)}; invoke(t154000, NM(246), SITE(103783), t154001, uint32_t(3)); }); });
{ double e_69384 = 1.0;
for (; (e_69384 < 12.0); (e_69384 = (e_69384 + 1.0))) {
{
const Value t154003 = listOf(element(l_69381, e_69384)); Value a2_69385 = element(t154003, 0.0); Value b_69386 = element(t154003, 1.0); Value q22_69387 = ({ Value t154005 = G.NEON3_2236; element(t154005, ({ Value t154004 = G.COLS3_2237; element(t154004, Jmod((e_69384 + k_69382), 7.0)); })); }); double y_69388 = ({ double t154007 = (num(b_69386) - 0.38); (t154007 + (0.02 * std::sin(({ double t154006 = (num(get(K_69377, NM(123), SITE(103784))) * 2.0); (t154006 + e_69384); })))); });
(void)({ const Value t154008[] = {K_69377, ({ const Value t154009 = P14_69380; ({ const Value t154010[] = {a2_69385}; invoke(t154009, NM(83), SITE(103785), t154010, uint32_t(1)); }); }), ({ const Value t154011 = P14_69380; ({ const Value t154012[] = {Value(y_69388)}; invoke(t154011, NM(241), SITE(103786), t154012, uint32_t(1)); }); }), Value((1.1 * num(get(T4_69379, NM(235), SITE(103787))))), q22_69387, Value((0.4 * num(get(get(K_69377, NM(171), SITE(103788)), NM(203), SITE(103789)))))}; call(G.glow2_2242, undefined, t154008, uint32_t(6)); });
(void)({ const Value t154013 = get(K_69377, NM(128), SITE(103790)); invoke(t154013, NM(159), SITE(103791), nullptr, uint32_t(0)); });
(void)({ const Value t154014 = get(K_69377, NM(128), SITE(103792)); ({ const Value t154015[] = {({ const Value t154016 = P14_69380; ({ const Value t154017[] = {a2_69385}; invoke(t154016, NM(83), SITE(103793), t154017, uint32_t(1)); }); }), ({ const Value t154018 = P14_69380; ({ const Value t154019[] = {Value(y_69388)}; invoke(t154018, NM(241), SITE(103794), t154019, uint32_t(1)); }); }), Value((0.24 * num(get(T4_69379, NM(235), SITE(103795))))), Value((0.3 * num(get(T4_69379, NM(235), SITE(103796))))), Value(0.0), Value(0.0), Value(G.TAU39_2230)}; invoke(t154014, NM(160), SITE(103797), t154015, uint32_t(7)); }); });
(void)({ Value t154029 = get(K_69377, NM(128), SITE(103805)); ({ const Value t154028 = ({ const Value t154020 = K_69377; ({ const Value t154021[] = {({ const Value t154022 = K_69377; ({ const Value t154023[] = {({ const Value t154024 = get(K_69377, NM(171), SITE(103798)); ({ const Value t154025[] = {q22_69387}; invoke(t154024, NM(267), SITE(103799), t154025, uint32_t(1)); }); }), ({ const Value t154026 = K_69377; ({ const Value t154027[] = {q22_69387, G.WHITE12_2231, Value(0.2)}; invoke(t154026, NM(234), SITE(103800), t154027, uint32_t(3)); }); }), get(get(K_69377, NM(171), SITE(103801)), NM(203), SITE(103802))}; invoke(t154022, NM(234), SITE(103803), t154023, uint32_t(3)); }); }), Value(0.95)}; invoke(t154020, NM(233), SITE(103804), t154021, uint32_t(2)); }); }); set(t154029, NM(25), t154028, SITE(103806)); t154028; }); });
(void)({ const Value t154030 = get(K_69377, NM(128), SITE(103807)); invoke(t154030, NM(161), SITE(103808), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 75240
Value w11296(const Call& c) { (void)c;     Value y_69411 = c[0]; 
return listed({listed({Value((-6.0)), y_69411}), listed({Value((-2.1)), y_69411})});
}
// function 77690
Value w11449(const Call& c) { (void)c;   const Value r_70489 = c.fn->held_()[0];  Value a2_70498 = c[0]; 
return ({ const Value t157079[] = {add(a2_70498, Value(20.0))}; call(r_70489, undefined, t157079, uint32_t(1)); });
}
// function 80288
Value w11667(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71516 = c.fn->held_()[0]; const Value sd_71518 = c.fn->held_()[1];  Value i_71519 = c[0]; Value X_71520 = c[1]; Value m3_71521 = c[2]; 
double b_71522 = std::floor((num(i_71519) / 5.0)); double j_71523 = Jmod((Jmod(num(i_71519), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t159884[] = {K_71516, X_71520}; call(G.isTown_2425, undefined, t159884, uint32_t(2)); })) || !truthy(({ const Value t159885[] = {K_71516, add(X_71520, Value(2.2)), Value(2.4)}; call(G.room3_2428, undefined, t159885, uint32_t(3)); }))) || ((j_71523 == 4.0) && less(({ const Value t159886[] = {sd_71518, Value(3341.0), Value(b_71522)}; call(G.hash_226, undefined, t159886, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t159889 = ({ const Value t159887[] = {K_71516, X_71520}; call(G.isTown_2425, undefined, t159887, uint32_t(2)); }); !truthy(t159889) ? t159889 : ({ const Value t159888[] = {K_71516, add(X_71520, Value(2.2)), Value(3.0)}; call(G.room3_2428, undefined, t159888, uint32_t(3)); }); }))) {
(void)({ const Value t159890[] = {K_71516, add(X_71520, Value(2.0)), m3_71521, i_71519}; call(G.tree2_2435, undefined, t159890, uint32_t(4)); });
}
return undefined;
}
}
(void)f2885(K_71516, i_71519, X_71520, m3_71521);
return undefined;
}
// roof4 80374
Value f11677(double a2_71580, double y_71581, double h4_71582, double k_71583, Value P14_71567, Value red_71571, Value rim4_71572, Value T4_71566, Value gold_71570) { 
(void)({ const Value t160107 = P14_71567; ({ const Value t160108[] = {listed({listed({Value((-a2_71580)), Value(y_71581)}), listed({Value(((-a2_71580) + (h4_71582 * k_71583))), Value((y_71581 + h4_71582))}), listed({Value((a2_71580 - (h4_71582 * k_71583))), Value((y_71581 + h4_71582))}), listed({Value(a2_71580), Value(y_71581)})}), red_71571}; invoke(t160107, NM(245), SITE(107380), t160108, uint32_t(2)); }); });
(void)({ const Value t160109 = P14_71567; ({ const Value t160110[] = {listed({listed({listed({Value(((-a2_71580) + 0.3)), Value((y_71581 + 0.35))}), listed({Value((a2_71580 - 0.3)), Value((y_71581 + 0.35))})})}), rim4_71572, Value(Jmax(1.4, (0.5 * num(get(T4_71566, NM(235), SITE(107381))))))}; invoke(t160109, NM(246), SITE(107382), t160110, uint32_t(3)); }); });
for (Walk t160111(listed({Value((-1.0)), Value(1.0)})); t160111.next();) { Value d_71584 = t160111.now();
(void)({ const Value t160112 = P14_71567; ({ const Value t160113[] = {listed({listed({Value((num(d_71584) * (a2_71580 - 0.3))), Value(y_71581)}), listed({Value((num(d_71584) * (a2_71580 + 1.2))), Value((y_71581 + 0.2)), Value((num(d_71584) * (a2_71580 + 1.7))), Value((y_71581 + 2.2))})}), null, gold_71570, Value(Jmax(1.4, (0.24 * num(get(T4_71566, NM(235), SITE(107383))))))}; invoke(t160112, NM(481), SITE(107384), t160113, uint32_t(4)); }); });
}
return undefined;
}
// slashpine 81493
Value w11759(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160545[] = {Value(6.0), ({ const Value t160546[] = {G.slashpine_2489}; call(G.mid3_2266, undefined, t160546, uint32_t(1)); })}; call(G.set6_2249, undefined, t160545, uint32_t(2)); });
}
// gatoreyes 83158
Value w11891(const Call& c) { Globals& G = *now_; (void)c;     Value K_72854 = c[0]; Value q2_72855 = c[1]; Value T4_72856 = c[2]; 
const Value t163593 = K_72854; needObject(t163593); Value c2_72857 = get(t163593, NM(128), SITE(109455)); Value css12_72858 = get(t163593, NM(233), SITE(109456)); Value L3_72859 = get(t163593, NM(171), SITE(109457)); Value lev_72860 = ({ const Value t163594[] = {K_72854, get(q2_72855, NM(77), SITE(109458))}; call(G.lev__2519, undefined, t163594, uint32_t(2)); }); double a2_72861 = ({ Value t163597 = ({ const Value t163595[] = {get(L3_72859, NM(203), SITE(109459)), Value(0.5), Value(0.9)}; call(G.ease_225, undefined, t163595, uint32_t(3)); }); (num(t163597) * ((std::fabs(({ Value t163596 = get(K_72854, NM(77), SITE(109460)); (num(t163596) - num(get(q2_72855, NM(77), SITE(109461)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_72861 < 0.02)) {
return undefined;
}
{ double j_72862 = 0.0;
for (; (j_72862 < 5.0); (j_72862 = (j_72862 + 1.0))) {
{
double z_72863 = (num(({ Value t163599 = get(q2_72855, NM(108), SITE(109462)); add(t163599, Value((2.0 * j_72862))); })) - 4.0); double X_72864 = ({ double t163602 = (num(get(q2_72855, NM(77), SITE(109463))) - 10.0); (t163602 + (22.0 * num(({ const Value t163600 = T4_72856; ({ const Value t163601[] = {Value(j_72862)}; invoke(t163600, NM(126), SITE(109464), t163601, uint32_t(1)); }); })))); }); double m3_72865 = ({ Value t163603 = get(K_72854, NM(181), SITE(109465)); (num(t163603) / num(add(Value(z_72863), get(K_72854, NM(285), SITE(109466))))); }); Value x_72866 = ({ const Value t163604 = K_72854; ({ const Value t163605[] = {Value(X_72864), Value(z_72863)}; invoke(t163604, NM(296), SITE(109467), t163605, uint32_t(2)); }); }); double y_72867 = (num(({ const Value t163606 = K_72854; ({ const Value t163607[] = {lev_72860, Value(z_72863)}; invoke(t163606, NM(297), SITE(109468), t163607, uint32_t(2)); }); })) - (0.14 * m3_72865)); double dim12_72868 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t163608 = (num(get(K_72854, NM(123), SITE(109469))) * 0.23); (t163608 + (j_72862 * 1.9)); }))) * 6.0))));
for (Walk t163609(listed({Value((-0.13)), Value(0.13)})); t163609.next();) { Value d_72869 = t163609.now();
{
(void)({ const Value t163611 = ({ const Value t163610[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_72861 * dim12_72868))}; call(css12_72858, undefined, t163610, uint32_t(2)); }); set(c2_72857, NM(25), t163611, SITE(109470)); t163611; });
(void)({ const Value t163612 = c2_72857; invoke(t163612, NM(159), SITE(109471), nullptr, uint32_t(0)); });
(void)({ const Value t163613 = c2_72857; ({ const Value t163614[] = {add(x_72866, Value(((num(d_72869) * m3_72865) * 1.4))), Value(y_72867), Value(Jmax(1.0, (0.06 * m3_72865))), Value(0.0), Value(G.TAU42_2467)}; invoke(t163613, NM(175), SITE(109472), t163614, uint32_t(5)); }); });
(void)({ const Value t163615 = c2_72857; invoke(t163615, NM(161), SITE(109473), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// S_2 83304
Value f11909(Value l_72990, double k_72987) { 
return ({ const Value t163988 = l_72990; ({ const Value t163989[] = {Value(function(w11910, "", 1, {Value(k_72987)}, 2))}; invoke(t163988, NM(16), SITE(109728), t163989, uint32_t(1)); }); });
}
// function 84914
Value w12004(const Call& c) { (void)c;   const Value d_73579 = c.fn->held_()[0];  Value __73580 = c[0]; Value e_73581 = c[1]; 
return listed({listed({Value((num(d_73579) * (1.3 + (num(e_73581) * 0.5)))), Value(0.4)}), listed({Value((num(d_73579) * (1.3 + (num(e_73581) * 0.5)))), Value((2.94 - (num(e_73581) * 0.06)))})});
}
// coffeewindow 85666
Value w12089(const Call& c) { Globals& G = *now_; (void)c;     Value K_74157 = c[0]; Value q2_74158 = c[1]; Value T4_74159 = c[2]; 
Value P14_74160 = ({ const Value t167516[] = {K_74157, T4_74159}; call(G.S0_2585, undefined, t167516, uint32_t(2)); }); Value f3_74161 = get(T4_74159, NM(161), SITE(111648));
(void)({ const Value t167517 = P14_74160; ({ const Value t167518[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t167519[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_74161, undefined, t167519, uint32_t(1)); })}; invoke(t167517, NM(82), SITE(111649), t167518, uint32_t(5)); }); });
(void)({ const Value t167520 = P14_74160; ({ const Value t167521[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t167522 = K_74157; ({ const Value t167523[] = {({ const Value t167524 = K_74157; ({ const Value t167525[] = {({ const Value t167526 = get(K_74157, NM(171), SITE(111650)); ({ const Value t167527[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t167526, NM(267), SITE(111651), t167527, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K_74157, NM(171), SITE(111652)), NM(203), SITE(111653)))))}; invoke(t167524, NM(234), SITE(111654), t167525, uint32_t(3)); }); })}; invoke(t167522, NM(233), SITE(111655), t167523, uint32_t(1)); }); })}; invoke(t167520, NM(82), SITE(111656), t167521, uint32_t(5)); }); });
(void)({ const Value t167528 = P14_74160; ({ const Value t167529[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t167530[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_74161, undefined, t167530, uint32_t(1)); })}; invoke(t167528, NM(82), SITE(111657), t167529, uint32_t(5)); }); });
(void)({ const Value t167531 = P14_74160; ({ const Value t167532[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t167533[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_74161, undefined, t167533, uint32_t(1)); })}; invoke(t167531, NM(245), SITE(111658), t167532, uint32_t(2)); }); });
(void)({ const Value t167534 = P14_74160; ({ const Value t167535[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t167536[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_74161, undefined, t167536, uint32_t(1)); }), Value(1.2)}; invoke(t167534, NM(246), SITE(111659), t167535, uint32_t(3)); }); });
(void)({ const Value t167537 = P14_74160; ({ const Value t167538[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t167539[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_74161, undefined, t167539, uint32_t(1)); })}; invoke(t167537, NM(82), SITE(111660), t167538, uint32_t(5)); }); });
(void)({ const Value t167540 = P14_74160; ({ const Value t167541[] = {TX(8371), Value(0.0), Value(3.12), Value(0.42), ({ const Value t167542[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_74161, undefined, t167542, uint32_t(1)); })}; invoke(t167540, NM(37), SITE(111661), t167541, uint32_t(5)); }); });
(void)({ const Value t167543[] = {K_74157, P14_74160, Value(0.4), Value(1.1), ({ const Value t167544[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_74161, undefined, t167544, uint32_t(1)); }), ({ const Value t167545[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_74161, undefined, t167545, uint32_t(1)); })}; call(G.body_2553, undefined, t167543, uint32_t(6)); });
{ double e_74162 = 0.0;
for (; (e_74162 < 3.0); (e_74162 = (e_74162 + 1.0))) {
(void)({ const Value t167547 = P14_74160; ({ const Value t167548[] = {Value(((-1.4) + (e_74162 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t167549[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_74161, undefined, t167549, uint32_t(1)); }), Value(false)}; invoke(t167547, NM(82), SITE(111662), t167548, uint32_t(6)); }); });
} }
{ double e_74163 = 0.0;
for (; (e_74163 < 4.0); (e_74163 = (e_74163 + 1.0))) {
(void)({ const Value t167551 = K_74157; ({ const Value t167552[] = {({ Value t167554 = get(q2_74158, NM(77), SITE(111663)); add(t167554, ({ Value t167553 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t167553, e_74163); })); }), Value((num(get(q2_74158, NM(108), SITE(111664))) - 0.4)), ({ Obj* t167555 = object(6); copyInto(t167555, ({ const Value t167556 = K_74157; ({ const Value t167557[] = {({ Value t167558 = get(q2_74158, NM(110), SITE(111665)); add(t167558, Value(e_74163)); })}; invoke(t167556, NM(353), SITE(111666), t167557, uint32_t(1)); }); })); t167555->put(NM(114), ({ Value t167559 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t167559, e_74163); })); t167555->put(NM(113), ((e_74163 == 1.0) ? TX(959) : TX(61))); t167555->put(NM(57), ((e_74163 == 2.0) ? TX(623) : ({ 0.0; undefined; }))); t167555->put(NM(143), Value(double(i32(e_74163) & i32(1.0)))); t167555->put(NM(144), TX(8372)); Value{t167555}; })}; invoke(t167551, NM(125), SITE(111667), t167552, uint32_t(3)); }); });
} }
if (less(({ const Value t167560 = T4_74159; ({ const Value t167561[] = {Value(5.0)}; invoke(t167560, NM(126), SITE(111668), t167561, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t167562 = K_74157; ({ const Value t167563[] = {add(get(q2_74158, NM(77), SITE(111669)), Value(5.0)), get(q2_74158, NM(108), SITE(111670)), ({ Obj* t167564 = object(4); copyInto(t167564, ({ const Value t167565 = K_74157; ({ const Value t167566[] = {add(get(q2_74158, NM(110), SITE(111671)), Value(7.0))}; invoke(t167565, NM(353), SITE(111672), t167566, uint32_t(1)); }); })); t167564->put(NM(113), TX(866)); t167564->put(NM(538), TX(928)); t167564->put(NM(114), Value((-1.0))); Value{t167564}; })}; invoke(t167562, NM(125), SITE(111673), t167563, uint32_t(3)); }); });
for (Walk t167567(listed({Value(4.3), Value(4.62)})); t167567.next();) { Value a2_74164 = t167567.now();
(void)({ const Value t167568 = P14_74160; ({ const Value t167569[] = {listed({listed({a2_74164, Value(0.3)}), listed({Value((num(a2_74164) - 0.03)), Value(0.72)}), listed({add(a2_74164, Value(0.29)), Value(0.72)}), listed({add(a2_74164, Value(0.26)), Value(0.3)})}), ({ const Value t167570[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_74161, undefined, t167570, uint32_t(1)); })}; invoke(t167568, NM(245), SITE(111674), t167569, uint32_t(2)); }); });
}
}
}
return undefined;
}
// day14 86166
Value w12139(const Call& c) { (void)c;     Value e_74405 = c[0]; 
return Value(less(get(e_74405, NM(203), SITE(112054)), Value(0.6), 0));
}
// species 86751
Value w12183(const Call& c) { (void)c;     Value r_74485 = c[0]; 
return (less(r_74485, Value(0.4), 0) ? listed({TX(8403), Value(6.0), Value(13.0)}) : (less(r_74485, Value(0.62), 0) ? listed({TX(2050), Value(3.4), Value(6.0)}) : (less(r_74485, Value(0.84), 0) ? listed({TX(2059), Value(5.0), Value(9.0)}) : listed({TX(8399), Value(1.0), Value(2.0)}))));
}
// r 88122
Value f12318(double i_75083, Value sd_75071, Value s2_75073) { Globals& G = *now_; 
return ({ const Value t169340[] = {add(sd_75071, Value((num(s2_75073) * 7.0))), Value(61.0), Value(i_75083)}; call(G.hash_226, undefined, t169340, uint32_t(3)); });
}
// cloth2 88449
Value w12356(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75256 = c[0]; Value w_75257 = c[1]; 
const Value t169770 = E2_75256; needObject(t169770); Value K_75258 = get(t169770, NM(988), SITE(112865)); Value P14_75259 = get(t169770, NM(633), SITE(112866)); Value t_75260 = get(t169770, NM(122), SITE(112867)); Value C5_75261 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_75262 = 0.0;
for (; ({ double t169772 = i_75262; (t169772 < ((num(w_75257) / 0.75) - 1.0)); }); (i_75262 = (i_75262 + 1.0))) {
{
double x_75263 = ({ double t169773 = (((-num(w_75257)) / 2.0) + 0.5); (t169773 + (i_75262 * 0.75)); }); double s2_75264 = (0.06 * std::sin(({ double t169774 = (num(t_75260) * 1.1); (t169774 + (i_75262 * 0.8)); }))); double h4_75265 = (0.7 + (0.5 * num(({ const Value t169775[] = {Value(i_75262), Value(5.0)}; call(G.hash_226, undefined, t169775, uint32_t(2)); })))); double y_75266 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_75263) / num(w_75257)), 2.0))));
(void)({ const Value t169776 = P14_75259; ({ const Value t169777[] = {listed({listed({Value(x_75263), Value(y_75266)}), listed({Value((x_75263 + 0.56)), Value(y_75266)}), listed({Value(((x_75263 + 0.54) + s2_75264)), Value((y_75266 - h4_75265))}), listed({Value(((x_75263 + 0.02) + s2_75264)), Value((y_75266 - h4_75265))})}), ({ const Value t169778 = E2_75256; ({ const Value t169779[] = {element(C5_75261, ((Jmod(num(({ double t169781 = (i_75262 * 3.0); add(Value(t169781), get(E2_75256, NM(110), SITE(112869))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t169780 = (i_75262 * 3.0); add(Value(t169780), get(E2_75256, NM(110), SITE(112868))); }))), 5.0)))}; invoke(t169778, NM(173), SITE(112870), t169779, uint32_t(1)); }); }), Value(true)}; invoke(t169776, NM(245), SITE(112871), t169777, uint32_t(3)); }); });
}
} }
return undefined;
}
// spot3 89672
Value w12452(const Call& c) { Globals& G = *now_; (void)c;     Value K_75564 = c[0]; Value Q2_75565 = c[1]; Value U2_75566 = c[2]; Value X_75567 = c[3]; Value z_75568 = c[4]; 
double m3_75569 = ({ Value t170435 = get(K_75564, NM(181), SITE(113360)); (num(t170435) / num(add(z_75568, get(K_75564, NM(285), SITE(113361))))); });
return listed({({ const Value t170436[] = {K_75564, ({ const Value t170437 = K_75564; ({ const Value t170438[] = {X_75567, z_75568}; invoke(t170437, NM(296), SITE(113362), t170438, uint32_t(2)); }); }), ({ const Value t170439 = K_75564; ({ const Value t170440[] = {add(({ const Value t170441 = Q2_75565; ({ const Value t170442[] = {X_75567}; invoke(t170441, NM(364), SITE(113363), t170442, uint32_t(1)); }); }), Value(0.3)), z_75568}; invoke(t170439, NM(297), SITE(113364), t170440, uint32_t(2)); }); }), Value(m3_75569), ({ const Value t170443 = K_75564; ({ const Value t170444[] = {get(K_75564, NM(48), SITE(113365)), Value(0.7)}; invoke(t170443, NM(233), SITE(113366), t170444, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t170436, uint32_t(5)); }), Value(m3_75569), Value(function(w12453, "", 1, {K_75564, U2_75566}, 2))});
}
// ROOF2 91366
Value w12510(const Call& c) { (void)c;     Value B12_75767 = c[0]; Value w_75768 = c[1]; Value h4_75769 = c[2]; Value sd_75770 = c[3]; 
(void)({ const Value t170893 = B12_75767; ({ const Value t170894[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t170893, NM(82), SITE(113601), t170894, uint32_t(6)); }); });
(void)({ const Value t170895 = B12_75767; ({ const Value t170896[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t170895, NM(82), SITE(113602), t170896, uint32_t(6)); }); });
{ double x_75772 = (-6.0);
for (; (x_75772 < 6.0); (void)(x_75772 = (x_75772 + 3.0))) {
(void)({ const Value t170898 = B12_75767; ({ const Value t170899[] = {listed({listed({Value(x_75772), Value(0.0)}), listed({Value(x_75772), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t170898, NM(48), SITE(113603), t170899, uint32_t(4)); }); });
} }
(void)({ const Value t170900 = B12_75767; ({ const Value t170901[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t170900, NM(48), SITE(113604), t170901, uint32_t(4)); }); });
(void)({ const Value t170902 = B12_75767; ({ const Value t170903[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t170902, NM(82), SITE(113605), t170903, uint32_t(6)); }); });
(void)({ const Value t170904 = B12_75767; ({ const Value t170905[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t170904, NM(82), SITE(113606), t170905, uint32_t(6)); }); });
double y_75771 = 1.5;
if ((Jmod(num(sd_75770), 3.0) == 0.0)) {
{
{ double x_75773 = (-4.6);
for (; (x_75773 < 4.6); (void)(x_75773 = (x_75773 + 0.5))) {
(void)({ const Value t170907 = B12_75767; ({ const Value t170908[] = {Value(x_75773), Value(y_75771), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t170907, NM(82), SITE(113607), t170908, uint32_t(6)); }); });
} }
(void)({ const Value t170909 = B12_75767; ({ const Value t170910[] = {Value((-4.7)), Value((y_75771 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t170909, NM(82), SITE(113608), t170910, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_75770), 3.0) == 1.0)) {
{
(void)({ const Value t170911 = B12_75767; ({ const Value t170912[] = {listed({listed({Value((-6.0)), Value((y_75771 + 0.32))}), listed({Value(6.0), Value((y_75771 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t170911, NM(48), SITE(113609), t170912, uint32_t(3)); }); });
(void)({ const Value t170913 = B12_75767; ({ const Value t170914[] = {listed({listed({Value((-6.0)), Value((y_75771 + 0.7))}), listed({Value(6.0), Value((y_75771 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t170913, NM(48), SITE(113610), t170914, uint32_t(3)); }); });
for (Walk t170915(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t170915.next();) { Value x_75774 = t170915.now();
(void)({ const Value t170916 = B12_75767; ({ const Value t170917[] = {x_75774, Value(y_75771), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t170916, NM(82), SITE(113611), t170917, uint32_t(5)); }); });
}
}
} else {
{ double j_75775 = 0.0;
for (; (j_75775 < 2.0); (j_75775 = (j_75775 + 1.0))) {
{ double i_75776 = 0.0;
for (; ({ double t170920 = i_75776; (t170920 < (9.0 - j_75775)); }); (i_75776 = (i_75776 + 1.0))) {
{
double x_75777 = ({ double t170921 = ((-5.0) + (i_75776 * 1.1)); (t170921 + (j_75775 * 0.55)); }); double Y_75778 = (y_75771 + (j_75775 * 0.36));
(void)({ const Value t170922 = B12_75767; ({ const Value t170923[] = {listed({listed({Value(x_75777), Value(Y_75778)}), listed({Value((x_75777 - 0.1)), Value((Y_75778 + 0.2))}), listed({Value((x_75777 + 0.1)), Value((Y_75778 + 0.38))}), listed({Value((x_75777 + 0.9)), Value((Y_75778 + 0.38))}), listed({Value((x_75777 + 1.06)), Value((Y_75778 + 0.18))}), listed({Value((x_75777 + 0.94)), Value(Y_75778)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t170922, NM(245), SITE(113612), t170923, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_75768; undefined; });
(void)({ h4_75769; undefined; });
return undefined;
}
// height 91673
Value w12520(const Call& c) { (void)c;      
return Value(0.0);
}
// g 93385
Value f12644(Value X__76579, Value K_76559, Value q2_76560) { 
return ({ const Value t173138 = K_76559; ({ const Value t173139[] = {(less(get(q2_76560, NM(108), SITE(114920)), Value(52.0), 0) ? ({ const Value t173140 = get(K_76559, NM(119), SITE(114915)); ({ const Value t173141[] = {X__76579}; invoke(t173140, NM(40), SITE(114916), t173141, uint32_t(1)); }); }) : ({ const Value t173142 = get(K_76559, NM(78), SITE(114917)); ({ const Value t173143[] = {X__76579, get(q2_76560, NM(108), SITE(114918))}; invoke(t173142, NM(53), SITE(114919), t173143, uint32_t(2)); }); })), get(q2_76560, NM(108), SITE(114921))}; invoke(t173138, NM(297), SITE(114922), t173139, uint32_t(2)); }); });
}
// nanohana 93958
Value w12691(const Call& c) { Globals& G = *now_; (void)c;     Value d_76789 = c[0]; 
return ({ const Value t173591[] = {d_76789, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_2957, undefined, t173591, uint32_t(5)); });
}
// cornershrineOr 95533
Value w12814(const Call& c) { (void)c;     Value K_77424 = c[0]; Value P14_77425 = c[1]; Value r_77426 = c[2]; Value i_77427 = c[3]; Value G16_77428 = c[4]; Value X_77429 = c[5]; 
return (less(({ const Value t174642[] = {Value(9.0)}; call(r_77426, undefined, t174642, uint32_t(1)); }), Value(0.7), 0) ? f3479(K_77424, P14_77425, 0.4, (num(G16_77428) - 0.8), std::fabs(num(i_77427))) : f3492(K_77424, P14_77425, 0.3, (num(G16_77428) - 0.6), std::fabs(num(i_77427)), X_77429));
}
// komainu 96054
Value w12827(const Call& c) { Globals& G = *now_; (void)c;     Value K_77480 = c[0]; Value P14_77481 = c[1]; Value x_77482 = c[2]; Value d_77483 = c[3]; 
Value f3_77484 = ({ const Value t174726 = ({ const Value t174725[] = {K_77480}; call(G.near6_2238, undefined, t174725, uint32_t(1)); }); ({ const Value t174727[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t174726, undefined, t174727, uint32_t(1)); }); });
(void)({ const Value t174728 = P14_77481; ({ const Value t174729[] = {Value((num(x_77482) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_77484}; invoke(t174728, NM(82), SITE(115717), t174729, uint32_t(5)); }); });
(void)({ const Value t174730 = P14_77481; ({ const Value t174731[] = {listed({listed({Value((num(x_77482) - (0.34 * num(d_77483)))), Value(0.9)}), listed({Value((num(x_77482) - (0.4 * num(d_77483)))), Value(1.5)}), listed({Value((num(x_77482) - (0.16 * num(d_77483)))), Value(1.86)}), listed({add(x_77482, Value((0.02 * num(d_77483)))), Value(2.02)}), listed({add(x_77482, Value((0.3 * num(d_77483)))), Value(1.96)}), listed({add(x_77482, Value((0.36 * num(d_77483)))), Value(1.74)}), listed({add(x_77482, Value((0.2 * num(d_77483)))), Value(1.62)}), listed({add(x_77482, Value((0.3 * num(d_77483)))), Value(0.9)})}), f3_77484}; invoke(t174730, NM(245), SITE(115718), t174731, uint32_t(2)); }); });
return undefined;
}
// storehouse 96292
Value w12834(const Call& c) { Globals& G = *now_; (void)c;     Value K_77520 = c[0]; Value P14_77521 = c[1]; Value a2_77522 = c[2]; Value w_77523 = c[3]; Value s2_77524 = c[4]; 
Value f3_77525 = ({ const Value t174780[] = {K_77520}; call(G.near6_2238, undefined, t174780, uint32_t(1)); });
(void)({ const Value t174781 = P14_77521; ({ const Value t174782[] = {a2_77522, Value(0.0), w_77523, Value(5.6), ({ const Value t174783[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_77525, undefined, t174783, uint32_t(1)); })}; invoke(t174781, NM(82), SITE(115742), t174782, uint32_t(5)); }); });
(void)({ const Value t174784 = P14_77521; ({ const Value t174785[] = {a2_77522, Value(0.0), w_77523, Value(1.9), ({ const Value t174786[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_77525, undefined, t174786, uint32_t(1)); })}; invoke(t174784, NM(82), SITE(115743), t174785, uint32_t(5)); }); });
if (less(get(P14_77521, NM(235), SITE(115744)), Value(4.0), 1)) {
{
Value l_77526 = Value(array());
{ double e_77527 = (-3.0);
for (; ({ double t174788 = e_77527; (t174788 < ((num(w_77523) / 0.8) + 1.0)); }); (e_77527 = (e_77527 + 1.0))) {
(void)({ const Value t174789 = l_77526; ({ const Value t174790[] = {listed({listed({({ const Value t174791[] = {add(a2_77522, Value((e_77527 * 0.8))), a2_77522, add(a2_77522, w_77523)}; call(G.clamp4_222, undefined, t174791, uint32_t(3)); }), ({ const Value t174792[] = {Value((num(a2_77522) - num(add(a2_77522, Value((e_77527 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp4_222, undefined, t174792, uint32_t(3)); })}), listed({({ const Value t174793[] = {add(add(a2_77522, Value((e_77527 * 0.8))), Value(1.9)), a2_77522, add(a2_77522, w_77523)}; call(G.clamp4_222, undefined, t174793, uint32_t(3)); }), ({ const Value t174794[] = {Value(({ Value t174795 = add(a2_77522, w_77523); (num(t174795) - num(add(a2_77522, Value((e_77527 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp4_222, undefined, t174794, uint32_t(3)); })})}), listed({listed({({ const Value t174796[] = {add(a2_77522, Value((e_77527 * 0.8))), a2_77522, add(a2_77522, w_77523)}; call(G.clamp4_222, undefined, t174796, uint32_t(3)); }), ({ const Value t174797[] = {Value((1.9 - Jmax(0.0, ((-e_77527) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp4_222, undefined, t174797, uint32_t(3)); })}), listed({({ const Value t174798[] = {add(add(a2_77522, Value((e_77527 * 0.8))), Value(1.9)), a2_77522, add(a2_77522, w_77523)}; call(G.clamp4_222, undefined, t174798, uint32_t(3)); }), ({ const Value t174799[] = {Value((1.9 - ({ Value t174800 = add(a2_77522, w_77523); (num(t174800) - num(add(a2_77522, Value((e_77527 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp4_222, undefined, t174799, uint32_t(3)); })})})}; invoke(t174789, NM(2), SITE(115745), t174790, uint32_t(2)); }); });
} }
(void)({ const Value t174801 = P14_77521; ({ const Value t174802[] = {l_77526, ({ const Value t174803[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_77525, undefined, t174803, uint32_t(1)); }), Value(1.0)}; invoke(t174801, NM(246), SITE(115746), t174802, uint32_t(3)); }); });
}
}
(void)({ const Value t174804 = P14_77521; ({ const Value t174805[] = {add(a2_77522, Value((num(w_77523) * 0.38))), Value(0.0), Value((num(w_77523) * 0.24)), Value(2.6), ({ const Value t174806[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_77525, undefined, t174806, uint32_t(1)); })}; invoke(t174804, NM(82), SITE(115747), t174805, uint32_t(5)); }); });
(void)({ const Value t174807 = P14_77521; ({ const Value t174808[] = {add(a2_77522, Value((num(w_77523) * 0.42))), Value(3.6), Value((num(w_77523) * 0.16)), Value(0.9), ({ const Value t174809[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_77525, undefined, t174809, uint32_t(1)); })}; invoke(t174807, NM(82), SITE(115748), t174808, uint32_t(5)); }); });
(void)({ const Value t174810 = P14_77521; ({ const Value t174811[] = {add(a2_77522, Value((num(w_77523) * 0.32))), Value(3.5), Value((num(w_77523) * 0.09)), Value(1.1), ({ const Value t174812[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_77525, undefined, t174812, uint32_t(1)); })}; invoke(t174810, NM(82), SITE(115749), t174811, uint32_t(5)); }); });
(void)({ const Value t174813 = P14_77521; ({ const Value t174814[] = {add(a2_77522, Value((num(w_77523) * 0.59))), Value(3.5), Value((num(w_77523) * 0.09)), Value(1.1), ({ const Value t174815[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_77525, undefined, t174815, uint32_t(1)); })}; invoke(t174813, NM(82), SITE(115750), t174814, uint32_t(5)); }); });
(void)({ const Value t174816[] = {K_77520, P14_77521, add(a2_77522, Value((num(w_77523) / 2.0))), w_77523, Value(5.5), Value(2.0), ({ const Value t174817[] = {({ Value t174819 = G.TILE5_3060; element(t174819, ({ const Value t174818[] = {s2_77524, Value(3.0)}; call(G.mod2_3019, undefined, t174818, uint32_t(2)); })); })}; call(f3_77525, undefined, t174817, uint32_t(1)); }), made(SHAPE(1903), {TX(158), Value(0.5)})}; call(G.roof2_2974, undefined, t174816, uint32_t(8)); });
return undefined;
}
// factoryhall 97260
Value w12872(const Call& c) { Globals& G = *now_; (void)c;     Value K_77808 = c[0]; Value i_77809 = c[1]; Value T4_77810 = c[2]; 
Value P14_77811 = ({ const Value t175533[] = {K_77808, T4_77810}; call(G.at6_3072, undefined, t175533, uint32_t(2)); }); Value q2_77812 = get(T4_77810, NM(240), SITE(116141)); Value s2_77813 = get(i_77809, NM(106), SITE(116142));
(void)({ const Value t175534 = P14_77811; ({ const Value t175535[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t175536[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_77812, undefined, t175536, uint32_t(1)); })}; invoke(t175534, NM(82), SITE(116143), t175535, uint32_t(5)); }); });
(void)({ const Value t175537 = P14_77811; ({ const Value t175538[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t175539[] = {({ Value t175541 = G.BAND_2952; element(t175541, ({ const Value t175540[] = {s2_77813, Value(7.0)}; call(G.mod2_3019, undefined, t175540, uint32_t(2)); })); })}; call(q2_77812, undefined, t175539, uint32_t(1)); }), Value(false)}; invoke(t175537, NM(82), SITE(116144), t175538, uint32_t(6)); }); });
(void)({ const Value t175542 = P14_77811; ({ const Value t175543[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t175544[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_77812, undefined, t175544, uint32_t(1)); })}; invoke(t175542, NM(82), SITE(116145), t175543, uint32_t(5)); }); });
(void)({ const Value t175545 = P14_77811; ({ const Value t175546[] = {({ Value t175548 = listed({TX(8583), TX(8584), TX(8585)}); element(t175548, ({ const Value t175547[] = {s2_77813, Value(3.0)}; call(G.mod2_3019, undefined, t175547, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t175549[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_77812, undefined, t175549, uint32_t(1)); })}; invoke(t175545, NM(37), SITE(116146), t175546, uint32_t(5)); }); });
(void)({ const Value t175550[] = {K_77808, P14_77811, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_77813, made(SHAPE(1909), {Value(0.9)})}; call(G.panes4_2972, undefined, t175550, uint32_t(10)); });
(void)({ const Value t175551 = P14_77811; ({ const Value t175552[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t175553[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_77812, undefined, t175553, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P14_77811, NM(235), SITE(116147))))))}; invoke(t175551, NM(246), SITE(116148), t175552, uint32_t(3)); }); });
(void)({ const Value t175554[] = {K_77808, P14_77811, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_77813}; call(G.steam_3014, undefined, t175554, uint32_t(8)); });
(void)({ const Value t175555[] = {K_77808, P14_77811, ({ const Value t175556 = global(NM(154), SITE(116149)); ({ const Value t175557[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12873, "", 2, {}, 2))}; invoke(t175556, NM(100), SITE(116150), t175557, uint32_t(2)); }); }), s2_77813}; call(G.trees_3077, undefined, t175555, uint32_t(4)); });
return undefined;
}
// fire3 97935
Value w12933(const Call& c) { Globals& G = *now_; (void)c;     Value K_78306 = c[0]; Value P14_78307 = c[1]; Value a2_78308 = c[2]; Value s2_78309 = c[3]; 
Value n3_78310 = ({ const Value t177037[] = {Value(double(i32(num(s2_78309)) & i32(63.0))), Value(5.0), Value((num(get(K_78306, NM(123), SITE(116894))) * 4.0))}; call(G.noise_227, undefined, t177037, uint32_t(3)); });
Value n22_78311 = ({ const Value t177038[] = {Value(double(i32(num(s2_78309)) & i32(63.0))), Value(9.0), Value((num(get(K_78306, NM(123), SITE(116895))) * 5.0))}; call(G.noise_227, undefined, t177038, uint32_t(3)); }); double t_78312 = (0.06 * num(({ const Value t177039[] = {Value(double(i32(num(s2_78309)) & i32(63.0))), Value(2.0), Value((num(get(K_78306, NM(123), SITE(116896))) * 3.0))}; call(G.noise_227, undefined, t177039, uint32_t(3)); })));
(void)({ const Value t177040 = P14_78307; ({ const Value t177041[] = {listed({listed({Value((num(a2_78308) - 0.3)), Value(0.1)}), listed({Value((num(a2_78308) - 0.44)), Value(0.34), Value((num(a2_78308) - 0.2)), Value((0.56 + (0.12 * num(n22_78311))))}), listed({Value((num(a2_78308) - 0.2)), Value(0.4), Value((num(a2_78308) - 0.08)), Value(0.44)}), listed({Value((num(a2_78308) - 0.08)), Value(0.7), add(add(a2_78308, Value(0.04)), Value(t_78312)), Value((0.9 + (0.2 * num(n3_78310))))}), listed({add(a2_78308, Value(0.06)), Value(0.6), add(a2_78308, Value(0.16)), Value(0.46)}), listed({add(a2_78308, Value(0.24)), Value(0.5), add(a2_78308, Value(0.24)), Value((0.66 - (0.1 * num(n22_78311))))}), listed({add(a2_78308, Value(0.44)), Value(0.4), add(a2_78308, Value(0.3)), Value(0.1)})}), ({ const Value t177042 = K_78306; ({ const Value t177043[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t177042, NM(233), SITE(116897), t177043, uint32_t(2)); }); }), Value(false)}; invoke(t177040, NM(481), SITE(116898), t177041, uint32_t(3)); }); });
(void)({ const Value t177044 = P14_78307; ({ const Value t177045[] = {listed({listed({Value((num(a2_78308) - 0.16)), Value(0.1)}), listed({Value((num(a2_78308) - 0.22)), Value(0.3), Value((num(a2_78308) - 0.02)), Value((0.5 + (0.1 * num(n3_78310))))}), listed({add(a2_78308, Value(0.2)), Value(0.32), add(a2_78308, Value(0.16)), Value(0.1)})}), ({ const Value t177046 = K_78306; ({ const Value t177047[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t177046, NM(233), SITE(116899), t177047, uint32_t(2)); }); }), Value(false)}; invoke(t177044, NM(481), SITE(116900), t177045, uint32_t(3)); }); });
(void)({ const Value t177048 = P14_78307; ({ const Value t177049[] = {listed({listed({listed({Value((num(a2_78308) - 0.5)), Value(0.05)}), listed({add(a2_78308, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_78308) - 0.5)), Value(0.16)}), listed({add(a2_78308, Value(0.5)), Value(0.05)})})}), ({ const Value t177051 = ({ const Value t177050[] = {K_78306}; call(G.near6_2238, undefined, t177050, uint32_t(1)); }); ({ const Value t177052[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t177051, undefined, t177052, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P14_78307, NM(235), SITE(116901))))))}; invoke(t177048, NM(246), SITE(116902), t177049, uint32_t(3)); }); });
(void)({ const Value t177053[] = {K_78306, ({ const Value t177054 = P14_78307; ({ const Value t177055[] = {a2_78308}; invoke(t177054, NM(83), SITE(116903), t177055, uint32_t(1)); }); }), ({ const Value t177056 = P14_78307; ({ const Value t177057[] = {Value(0.5)}; invoke(t177056, NM(241), SITE(116904), t177057, uint32_t(1)); }); }), Value(({ double t177058 = (3.0 + (0.5 * num(n3_78310))); (t177058 * num(get(P14_78307, NM(235), SITE(116905)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t177059[] = {K_78306}; call(G.eve3_2965, undefined, t177059, uint32_t(1)); })))))}; call(G.glow2_2242, undefined, t177053, uint32_t(6)); });
return undefined;
}
// deckAt2 97983
Value w12937(const Call& c) { (void)c;     Value K_78327 = c[0]; Value X_78328 = c[1]; 
return ({ const Value t177093 = ({ const Value t177090 = ({ Value t177083; t177083 = ({ const Value t177087 = ({ Value t177086 = get(get(get(K_78327, NM(119), SITE(116925)), NM(78), SITE(116926)), NM(392), SITE(116927)); element(t177086, get(({ const Value t177084 = get(K_78327, NM(119), SITE(116928)); ({ const Value t177085[] = {X_78328}; invoke(t177084, NM(53), SITE(116929), t177085, uint32_t(1)); }); }), NM(376), SITE(116930))); }); if (t177087.none()) goto L177082; get(t177087, NM(1145), SITE(116931)); }); L177082: t177083; }); !truthy(t177090) ? t177090 : ({ const Value t177088 = K_78327; ({ const Value t177089[] = {X_78328, Value(30.0)}; invoke(t177088, NM(305), SITE(116932), t177089, uint32_t(2)); }); }); }); !truthy(t177093) ? t177093 : Value(!less(({ const Value t177091 = get(K_78327, NM(119), SITE(116933)); ({ const Value t177092[] = {X_78328}; invoke(t177091, NM(401), SITE(116934), t177092, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// dogwalk 98354
Value w12976(const Call& c) { Globals& G = *now_; (void)c;     Value K_78525 = c[0]; Value q2_78526 = c[1]; Value T4_78527 = c[2]; 
(void)({ const Value t177571[] = {K_78525, get(q2_78526, NM(77), SITE(117186)), get(q2_78526, NM(108), SITE(117187)), get(q2_78526, NM(110), SITE(117188)), Value(46.0), Value(1.1), Value(object()), Value(function(w12977, "", 3, {K_78525, q2_78526, T4_78527}, 2))}; call(G.goes_3076, undefined, t177571, uint32_t(8)); });
return undefined;
}
// function 99618
Value w13105(const Call& c) { (void)c;   const Value a2_79285 = c.fn->held_()[0]; const Value b_79286 = c.fn->held_()[1]; const Value f3_79287 = c.fn->held_()[2];  Value e_79288 = c[0]; 
Value d_79289 = ({ const Value t179748 = ({ const Value t179747 = get(e_79288, NM(263), SITE(118450)); !t179747.none() ? t179747 : get(e_79288, NM(333), SITE(118451)); }); !t179748.none() ? t179748 : Value(0.0); });
return ({ const bool t179750 = (less(a2_79285, b_79286, 2) ? (less(d_79289, a2_79285, 3) && less(d_79289, b_79286, 2)) : (less(d_79289, a2_79285, 3) || less(d_79289, b_79286, 2))); !t179750 ? Value(t179750) : ({ const Value t179749[] = {e_79288}; call(f3_79287, undefined, t179749, uint32_t(1)); }); });
}
// unbow 100482
Value w13159(const Call& c) { Globals& G = *now_; (void)c;     Value p_79495 = c[0]; Value l_79496 = c[1]; 
Value k_79497 = (less(l_79496, Value(0.0), 0) ? get(p_79495, NM(3082), SITE(118603)) : get(p_79495, NM(1412), SITE(118604))); double r_79498 = std::fabs(num(l_79496));
if ((!less(k_79497, Value(0.00002), 1) || (r_79498 < 60.0))) {
return l_79496;
}
double R3_79499 = ((0.9 / num(k_79497)) - 60.0);
return Value((Jsign(num(l_79496)) * (60.0 + (R3_79499 * num(({ const Value t180056[] = {Value(Jmin(0.9995, ((r_79498 - 60.0) / R3_79499)))}; call(G.atanh_3194, undefined, t180056, uint32_t(1)); }))))));
}
// function 100873
Value w13200(const Call& c) { (void)c; Value self = c.self;    Value n3_79692 = c[0]; Value s2_79693 = c[1]; 
Value Z6_79694 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_79695 = ({ Value t180393 = add(n3_79692, TX(197)); add(t180393, Value(Jround((num(s2_79693) / 100.0)))); });
if (({ Value t180394 = get(self, NM(3093), SITE(118908)); !equal(t180394, Value(Jround((num(s2_79693) / 100.0)))); })) {
{
(void)({ const double t180395 = Jround((num(s2_79693) / 100.0)); set(self, NM(3093), Value(t180395), SITE(118909)); t180395; });
(void)({ const Value t180396 = Value(object()); set(self, NM(3094), t180396, SITE(118910)); t180396; });
(void)({ const Value t180397 = self; ({ const Value t180398[] = {get(self, NM(91), SITE(118911)), Value(600.0), Value(300.0), made(SHAPE(1937), {s2_79693, Value(3.0), Value(1.0)}), Value(function(w13201, "", 1, {Z6_79694, self}, 2))}; invoke(t180397, NM(2010), SITE(118912), t180398, uint32_t(5)); }); });
}
}
(void)({ id_79695; undefined; });
return element(get(self, NM(3094), SITE(118913)), n3_79692);
}
// box10 101617
Value f13263(double u0_80021, double u1_80022, double y02_80023, double y12_80024, double w2_80025, Value c3_80026, Value roof4_80027, double back5_79989, Value L3_79980, double near13_79988, Value m3_79985, Value U2_79983, Value V3_79984) { if (missing(roof4_80027)) roof4_80027 = f13260(c3_80026, 1.12); 
(void)f13262(Value(u0_80021), Value(u1_80022), y02_80023, y12_80024, w2_80025, c3_80026, MISSING, MISSING, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
double u_80028 = ((back5_79989 > 0.0) ? u1_80022 : u0_80021);
(void)({ const Value t180894 = L3_79980; ({ const Value t180895[] = {f13259(Value(u_80028), Value(y02_80023), Value((-w2_80025)), m3_79985, U2_79983, V3_79984), f13259(Value(u_80028), Value(y02_80023), Value(w2_80025), m3_79985, U2_79983, V3_79984), f13259(Value(u_80028), Value(y12_80024), Value(w2_80025), m3_79985, U2_79983, V3_79984), f13259(Value(u_80028), Value(y12_80024), Value((-w2_80025)), m3_79985, U2_79983, V3_79984), f13260(c3_80026, 0.8), Value(3.0)}; invoke(t180894, NM(1626), SITE(119250), t180895, uint32_t(6)); }); });
(void)({ const Value t180896 = L3_79980; ({ const Value t180897[] = {f13259(Value(u0_80021), Value(y12_80024), Value((-w2_80025)), m3_79985, U2_79983, V3_79984), f13259(Value(u1_80022), Value(y12_80024), Value((-w2_80025)), m3_79985, U2_79983, V3_79984), f13259(Value(u1_80022), Value(y12_80024), Value(w2_80025), m3_79985, U2_79983, V3_79984), f13259(Value(u0_80021), Value(y12_80024), Value(w2_80025), m3_79985, U2_79983, V3_79984), roof4_80027, Value(3.0)}; invoke(t180896, NM(1626), SITE(119251), t180897, uint32_t(6)); }); });
return undefined;
}
// bars 103546
Value w13372(const Call& c) { Globals& G = *now_; (void)c;     Value K_80760 = c[0]; Value a2_80761 = c[1]; Value b_80762 = c[2]; Value t182195 = c[3]; if (t182195.undef()) t182195 = Value(0.1); Value d_80763 = t182195; 
{ double X_80764 = (std::ceil((num(a2_80761) / 2.5)) * 2.5);
for (; less(Value(X_80764), b_80762, 0); (void)(X_80764 = (X_80764 + 2.5))) {
{
(void)({ const Value t182197 = K_80760; ({ const Value t182198[] = {Value((X_80764 + 0.04)), Value((X_80764 + 2.46)), Value(1.06), Value(1.11), d_80763, get(G.C2_3308, NM(1699), SITE(119887))}; invoke(t182197, NM(341), SITE(119888), t182198, uint32_t(6)); }); });
(void)({ const Value t182199 = K_80760; ({ const Value t182200[] = {Value((X_80764 + 0.04)), Value((X_80764 + 2.46)), Value(0.2), Value(0.24), d_80763, get(G.C2_3308, NM(1699), SITE(119889))}; invoke(t182199, NM(341), SITE(119890), t182200, uint32_t(6)); }); });
{ double i_80765 = 0.0;
for (; (i_80765 <= 8.0); (i_80765 = (i_80765 + 1.0))) {
(void)({ const Value t182202 = K_80760; ({ const Value t182203[] = {Value(({ double t182204 = (X_80764 + 0.04); (t182204 + (i_80765 * 0.3)); })), Value(({ double t182205 = (X_80764 + 0.07); (t182205 + (i_80765 * 0.3)); })), Value(0.2), Value(1.1), d_80763, ({ const Value t182206[] = {get(G.C2_3308, NM(1699), SITE(119891)), Value(0.92)}; call(G.dim6_3307, undefined, t182206, uint32_t(2)); })}; invoke(t182202, NM(341), SITE(119892), t182203, uint32_t(6)); }); });
} }
(void)({ const Value t182207 = K_80760; ({ const Value t182208[] = {Value((X_80764 + 0.3)), Value((X_80764 + 0.34)), Value(0.0), Value(0.2), d_80763, get(G.C2_3308, NM(1699), SITE(119893))}; invoke(t182207, NM(341), SITE(119894), t182208, uint32_t(6)); }); });
(void)({ const Value t182209 = K_80760; ({ const Value t182210[] = {Value((X_80764 + 2.16)), Value((X_80764 + 2.2)), Value(0.0), Value(0.2), d_80763, get(G.C2_3308, NM(1699), SITE(119895))}; invoke(t182209, NM(341), SITE(119896), t182210, uint32_t(6)); }); });
(void)({ const Value t182211 = K_80760; ({ const Value t182212[] = {Value((X_80764 + 0.08)), Value((X_80764 + 2.42)), Value(0.3), Value(1.0), Value((num(d_80763) - 0.02)), ({ const Value t182213[] = {({ Value t182215 = G.TENTS_3309; element(t182215, double(i32((num(({ const Value t182214[] = {Value(83.0), Value(std::floor((X_80764 / 7.5))), add(get(K_80760, NM(77), SITE(119897)), Value(2.0))}; call(G.hash_226, undefined, t182214, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim6_3307, undefined, t182213, uint32_t(2)); })}; invoke(t182211, NM(341), SITE(119898), t182212, uint32_t(6)); }); });
}
} }
return undefined;
}
// each4 103572
Value f13376(Value A3_80790, Value B12_80791, double w_80792, Value fn_80793, Value a2_80779, Value b_80780, Value g_80781, Value S37_80784) { 
{ double i_80794 = Jmax(0.0, std::ceil((((num(a2_80779) - num(A3_80790)) / w_80792) - 0.000001)));
for (; (less(add(A3_80790, Value((i_80794 * w_80792))), Value((Jmin(num(b_80780), num(B12_80791)) - 0.000001)), 0) && less(add(add(A3_80790, Value((i_80794 * w_80792))), Value((w_80792 * 0.7))), B12_80791, 0)); (i_80794 = (i_80794 + 1.0))) {
{
Value X_80795 = add(A3_80790, Value((i_80794 * w_80792)));
if (truthy(({ const Value t182246 = ({ const Value t182245 = g_80781; !truthy(t182245) ? t182245 : Value(({ Value t182244 = add(X_80795, Value(w_80792)); less(t182244, add(element(g_80781, 0.0), Value(0.2)), 1); })); }); !truthy(t182246) ? t182246 : Value(less(X_80795, Value((num(element(g_80781, 1.0)) - 0.2)), 0)); }))) {
continue;
}
(void)({ const Value t182247[] = {X_80795, Value(i_80794), Value(function(w13377, "", 0, {X_80795, S37_80784}, 2))}; call(fn_80793, undefined, t182247, uint32_t(3)); });
}
} }
return undefined;
}
// dir 105722
Value w13514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_81523 = c[0]; Value s2_81524 = c[1]; 
double k_81525 = Jround((num(s2_81524) / 10.0));
if (!equal(get(self, NM(3130), SITE(121053)), Value(k_81525))) {
{
(void)({ const double t184268 = k_81525; set(self, NM(3130), Value(t184268), SITE(121054)); t184268; });
Value a2_81526 = get(({ const Value t184269 = get(sc_81523, NM(122), SITE(121055)); ({ const Value t184270[] = {Value((k_81525 * 10.0)), Value(object())}; invoke(t184269, NM(53), SITE(121056), t184270, uint32_t(2)); }); }), NM(95), SITE(121057));
(void)({ const Value t184271 = listed({Value(std::cos(num(a2_81526))), Value(std::sin(num(a2_81526)))}); set(self, NM(2738), t184271, SITE(121058)); t184271; });
}
}
return get(self, NM(2738), SITE(121059));
}
// add10 105941
Value w13556(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_81640 = c.fn->held_()[0]; const Value S03_81636 = c.fn->held_()[1]; const Value S110_81637 = c.fn->held_()[2]; const Value out10_81631 = c.fn->held_()[3];  Value q2_81710 = c[0]; Value a2_81711 = c[1]; Value b_81712 = c[2]; 
Value A3_81713 = ({ const Value t184545 = self; ({ const Value t184546[] = {q2_81710}; invoke(t184545, NM(1166), SITE(121317), t184546, uint32_t(1)); }); });
if (!truthy(({ const Value t184547 = sheets2_81640; ({ const Value t184548[] = {A3_81713}; invoke(t184547, NM(57), SITE(121318), t184548, uint32_t(1)); }); }))) {
{
(void)({ const Value t184549 = sheets2_81640; ({ const Value t184550[] = {A3_81713}; invoke(t184549, NM(232), SITE(121319), t184550, uint32_t(1)); }); });
({ const Value t184551 = A3_81713; const Value t184553 = get(t184551, NM(3136), SITE(121320)); const double t184554 = (num(t184553) + 1.0); set(t184551, NM(3136), Value(t184554), SITE(121321)); t184554; });
}
}
{ double k_81714 = std::floor((Jmax(num(a2_81711), num(S03_81636)) / G.CHUNK_3381));
for (; (({ double t184556 = k_81714; (t184556 * G.CHUNK_3381); }) < Jmin(num(b_81712), num(S110_81637))); (k_81714 = (k_81714 + 1.0))) {
(void)({ const Value t184557 = get(out10_81631, NM(440), SITE(121322)); ({ const Value t184558[] = {made(SHAPE(1974), {TX(2681), Value(true), A3_81713, Value(k_81714), Value((({ double t184559 = k_81714; (t184559 * G.CHUNK_3381); }) + 50.0)), ({ const Value t184560 = get(out10_81631, NM(74), SITE(121323)); ({ const Value t184561[] = {Value(function(w13557, "", 1, {}, 2))}; invoke(t184560, NM(52), SITE(121324), t184561, uint32_t(1)); }); })})}; invoke(t184557, NM(2), SITE(121325), t184558, uint32_t(1)); }); });
} }
return undefined;
}
// function 106010
Value w13579(const Call& c) { (void)c;     Value f3_81794 = c[0]; 
return add(get(f3_81794, NM(1678), SITE(121392)), Value(0.8));
}
// pipe6 106018
Value f13586(double u_81801, double r_81802, Value q2_81803, Value l_81760, Value F6_81751, Value L3_81750, Value fine_81755, Value pt_81752, Value A3_81762) { Globals& G = *now_; 
{ double i_81804 = 0.0;
for (; ({ double t184714 = (i_81804 + 1.0); less(Value(t184714), lengthOf(l_81760, SITE(121397)), 0); }); (i_81804 = (i_81804 + 1.0))) {
{
Value f3_81805 = ({ const Value t184715[] = {element(l_81760, i_81804)}; call(F6_81751, undefined, t184715, uint32_t(1)); }); Value g_81806 = ({ const Value t184716[] = {element(l_81760, (i_81804 + 1.0))}; call(F6_81751, undefined, t184716, uint32_t(1)); }); double e_81807 = ((u_81801 < 0.5) ? (r_81802 / 11.0) : ((-r_81802) / 11.0));
for (Walk t184717(listed({listed({Value((u_81801 - e_81807)), Value(0.08), Value((u_81801 - e_81807)), Value((0.08 + r_81802)), Value(0.7)}), listed({Value((u_81801 - e_81807)), Value((0.08 + r_81802)), Value((u_81801 + e_81807)), Value((0.08 + r_81802)), Value(1.0)}), listed({Value((u_81801 + e_81807)), Value((0.08 + r_81802)), Value((u_81801 + e_81807)), Value(0.08), Value(0.55)})})); t184717.next();) { const Value t184718 = listOf(t184717.now()); Value u0_81808 = element(t184718, 0.0); Value d0_81809 = element(t184718, 1.0); Value u1_81810 = element(t184718, 2.0); Value d1_81811 = element(t184718, 3.0); Value h4_81812 = element(t184718, 4.0);
{
Value x_81813 = ({ const Value t184719[] = {f13567(f3_81805, q2_81803, fine_81755), h4_81812}; call(G.dim7_3384, undefined, t184719, uint32_t(2)); }); Value y_81814 = ({ const Value t184720[] = {f13567(g_81806, q2_81803, fine_81755), h4_81812}; call(G.dim7_3384, undefined, t184720, uint32_t(2)); }); Value A4_81815 = f13568(f3_81805, u0_81808, d0_81809, pt_81752, A3_81762); Value B12_81816 = f13568(g_81806, u0_81808, d0_81809, pt_81752, A3_81762); Value C5_81817 = f13568(g_81806, u1_81810, d1_81811, pt_81752, A3_81762); Value D9_81818 = f13568(f3_81805, u1_81810, d1_81811, pt_81752, A3_81762);
(void)({ const Value t184721 = L3_81750; ({ const Value t184722[] = {A4_81815, x_81813, Value(18.0)}; invoke(t184721, NM(448), SITE(121398), t184722, uint32_t(3)); }); });
(void)({ const Value t184723 = L3_81750; ({ const Value t184724[] = {B12_81816, y_81814, Value(18.0)}; invoke(t184723, NM(448), SITE(121399), t184724, uint32_t(3)); }); });
(void)({ const Value t184725 = L3_81750; ({ const Value t184726[] = {C5_81817, y_81814, Value(18.0)}; invoke(t184725, NM(448), SITE(121400), t184726, uint32_t(3)); }); });
(void)({ const Value t184727 = L3_81750; ({ const Value t184728[] = {A4_81815, x_81813, Value(18.0)}; invoke(t184727, NM(448), SITE(121401), t184728, uint32_t(3)); }); });
(void)({ const Value t184729 = L3_81750; ({ const Value t184730[] = {C5_81817, y_81814, Value(18.0)}; invoke(t184729, NM(448), SITE(121402), t184730, uint32_t(3)); }); });
(void)({ const Value t184731 = L3_81750; ({ const Value t184732[] = {D9_81818, x_81813, Value(18.0)}; invoke(t184731, NM(448), SITE(121403), t184732, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// own 106166
Value w13608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_81995 = c[0]; Value q2_81996 = c[1]; Value l_81997 = c[2]; Value a2_81998 = c[3]; Value b_81999 = c[4]; Value u3_82000 = c[5]; 
(void)({ const Value t185023 = u3_82000; set(self, NM(3143), t185023, SITE(121498)); t185023; });
bool hall5_82001 = ({ Value t185024 = get(q2_81996, NM(95), SITE(121499)); !equal(t185024, ({ 0.0; undefined; })); }); Value sum5_82002 = (hall5_82001 ? ({ Value t185025 = get(q2_81996, NM(95), SITE(121500)); add(t185025, get(q2_81996, NM(96), SITE(121501))); }) : Value((2.0 * num(get(q2_81996, NM(1058), SITE(121502))))));
for (Walk t185026(listed({Value((-1.0)), Value(1.0)})); t185026.next();) { Value side7_82003 = t185026.now();
{
Value Q2_82004 = ({ const Value t185027[] = {get(self, NM(4), SITE(121503)), q2_81996, side7_82003}; call(G.place32_2782, undefined, t185027, uint32_t(3)); }); Value hits2_82005 = Value(array());
(void)({ Value t185028 = get(self, NM(4), SITE(121504)); Value t185029 = (less(side7_82003, Value(0.0), 0) ? a2_81998 : Value((num(sum5_82002) - num(b_81999)))); Value t185030 = (less(side7_82003, Value(0.0), 0) ? b_81999 : Value((num(sum5_82002) - num(a2_81998)))); f3225(t185028, Q2_82004, t185029, t185030, Value(function(w13609, "", 2, {hits2_82005}, 2)), undefined); });
for (Walk t185031(hits2_82005); t185031.next();) { const Value t185032 = listOf(t185031.now()); Value what_82008 = element(t185032, 0.0); Value e_82009 = element(t185032, 1.0);
(void)({ Value t185034; t185034 = ({ const Value t185035 = self; const Value t185036 = element(t185035, what_82008); if (t185036.none()) goto L185033; ({ const Value t185037[] = {k_81995, (hall5_82001 ? q2_81996 : made(SHAPE(1976), {Value((num(({ const Value t185038 = Q2_82004; ({ const Value t185039[] = {get(e_82009, NM(108), SITE(121505))}; invoke(t185038, NM(95), SITE(121506), t185039, uint32_t(1)); }); })) - 8.0)), add(({ const Value t185040 = Q2_82004; ({ const Value t185041[] = {get(e_82009, NM(108), SITE(121507))}; invoke(t185040, NM(96), SITE(121508), t185041, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q2_82004, l_81997, e_82009, a2_81998, b_81999}; call(t185036, t185035, t185037, uint32_t(7)); }); }); L185033: t185034; });
}
}
}
return undefined;
}
// u 106890
double f13772(Value m3_82822, Value d_82801, Value e_82800, Value N8_82791) { 
return (num(({ Value t186191 = get(d_82801, NM(7), SITE(122415)); add(t186191, Value(({ double t186190 = ({ Value t186189 = (truthy(get(e_82800, NM(985), SITE(122418))) ? Value((num(({ Value t186188 = element(get(d_82801, NM(82), SITE(122416)), 0.0); add(t186188, element(get(d_82801, NM(82), SITE(122417)), 2.0)); })) - num(m3_82822))) : m3_82822); (num(t186189) - num(element(get(d_82801, NM(82), SITE(122419)), 0.0))); }); (t186190 * num(get(d_82801, NM(554), SITE(122420)))); }))); })) / num(N8_82791));
}
// lights 108364
Value w13856(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_6645;
}
// mix9 108624
Value w13876(const Call& c) { (void)c;     Value a2_83146 = c[0]; Value b_83147 = c[1]; Value f3_83148 = c[2]; 
return add(a2_83146, Value(((num(b_83147) - num(a2_83146)) * num(f3_83148))));
}
// h4 108663
double f13881(double k_83154, Value n3_83151) { 
double s2_83155 = (std::sin(((num(n3_83151) * 12.9898) + (k_83154 * 78.233))) * 43758.5453);
return (s2_83155 - std::floor(s2_83155));
}
// function 111016
Value w14058(const Call& c) { (void)c;     Value i_83936 = c[0]; 
return Value(equal(get(i_83936, NM(56), SITE(124359)), TX(47)));
}
// below 111067
Value w14070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83982 = c[0]; Value o_83983 = c[1]; 
Value e_83984 = (less(o_83983, Value(0.0), 0) ? get(p_83982, NM(1665), SITE(124427)) : get(p_83982, NM(1666), SITE(124428))); double q2_83985 = std::fabs(num(o_83983));
if (truthy(({ const Value t188540 = ({ const Value t188538 = ({ const Value t188536 = ({ const Value t188535 = get(self, NM(325), SITE(124429)); truthy(t188535) ? t188535 : Value(less(Value(q2_83985), e_83984, 2)); }); truthy(t188536) ? t188536 : get(p_83982, NM(1781), SITE(124430)); }); truthy(t188538) ? t188538 : Value(({ Value t188537 = get(p_83982, NM(77), SITE(124431)); equal(t188537, ({ 0.0; undefined; })); })); }); truthy(t188540) ? t188540 : ({ const Value t188539[] = {get(self, NM(4), SITE(124432)), get(p_83982, NM(77), SITE(124433))}; call(G.at8_3285, undefined, t188539, uint32_t(2)); }); }))) {
return Value(0.0);
}
return ({ const Value t188541[] = {Value(({ Value t188544 = ({ const Value t188542 = self; ({ const Value t188543[] = {p_83982, Value((less(o_83983, Value(0.0), 0) ? (-1.0) : 1.0)), Value(q2_83985), get(p_83982, NM(77), SITE(124434))}; invoke(t188542, NM(1166), SITE(124435), t188543, uint32_t(4)); }); }); (num(t188544) - num(get(p_83982, NM(200), SITE(124436)))); })), Value((-14.0)), Value(0.0)}; call(G.clamp4_222, undefined, t188541, uint32_t(3)); });
}
// row 111978
Value w14209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84958 = c[0]; Value out10_84959 = c[1]; Value solid3_84960 = c[2]; 
Value c2_84961 = get(i_84958, NM(1729), SITE(126362)); Value V3_84962 = Value(array()); double n3_84963 = 5.0; double W8_84964 = 50.0; Value off3_84965 = ({ const Value t190454 = get(i_84958, NM(854), SITE(126363)); truthy(t190454) ? t190454 : Value(11.0); }); Value kw_84966 = ({ const Value t190455 = get(i_84958, NM(1290), SITE(126364)); truthy(t190455) ? t190455 : Value(3.0); }); Value bodies7_84967 = solid3_84960;
Value u_84969 = Value(function(w14211, "u", 1, {c2_84961}, 2)); Value L3_84970 = ({ const Value t190456[] = {Value(120.0)}; construct(G.Heap_3588, t190456, uint32_t(1)); });
if (!truthy(bodies7_84967)) {
{ double j_84973 = 0.0;
for (; (j_84973 < n3_84963); (j_84973 = (j_84973 + 1.0))) {
{
Value a2_84974 = ({ const Value t190458 = self; ({ const Value t190459[] = {({ Value t190460 = get(i_84958, NM(83), SITE(126365)); add(t190460, Value(((W8_84964 * j_84973) / n3_84963))); }), out10_84959}; invoke(t190458, NM(173), SITE(126366), t190459, uint32_t(2)); }); }); Value b_84975 = ({ const Value t190461 = self; ({ const Value t190462[] = {({ Value t190463 = get(i_84958, NM(83), SITE(126367)); add(t190463, Value(((W8_84964 * (j_84973 + 1.0)) / n3_84963))); }), out10_84959}; invoke(t190461, NM(173), SITE(126368), t190462, uint32_t(2)); }); }); double ma_84976 = ((-25.0) + ((W8_84964 * j_84973) / n3_84963)); double mb_84977 = ((-25.0) + ((W8_84964 * (j_84973 + 1.0)) / n3_84963)); double ua_84978 = (less(get(i_84958, NM(84), SITE(126369)), Value(0.0), 0) ? f14211(Value(ma_84976), c2_84961) : f14211(Value((-ma_84976)), c2_84961)); double ub_84979 = (less(get(i_84958, NM(84), SITE(126370)), Value(0.0), 0) ? f14211(Value(mb_84977), c2_84961) : f14211(Value((-mb_84977)), c2_84961));
if (truthy(({ const bool t190469 = ((Jmax(ua_84978, ub_84979) < 0.0) || (Jmin(ua_84978, ub_84979) > 1.0)); t190469 ? Value(t190469) : ({ const Value t190468 = get(i_84958, NM(97), SITE(126371)); !truthy(t190468) ? t190468 : Value(({ double t190467 = std::fabs((less(get(i_84958, NM(84), SITE(126376)), Value(0.0), 0) ? (((ma_84976 + mb_84977) / 2.0) - (num(({ Value t190464 = element(get(i_84958, NM(97), SITE(126372)), 0.0); add(t190464, element(get(i_84958, NM(97), SITE(126373)), 1.0)); })) / 2.0)) : (((ma_84976 + mb_84977) / 2.0) + (num(({ Value t190465 = element(get(i_84958, NM(97), SITE(126374)), 0.0); add(t190465, element(get(i_84958, NM(97), SITE(126375)), 1.0)); })) / 2.0)))); (t190467 > (({ Value t190466 = element(get(i_84958, NM(97), SITE(126377)), 1.0); (num(t190466) - num(element(get(i_84958, NM(97), SITE(126378)), 0.0))); }) / 2.0)); })); }); }))) {
continue;
}
(void)({ const Value t190470 = V3_84962; ({ Arr* t190471 = array(18); spread(t190471, f14212(a2_84974, get(c2_84961, NM(224), SITE(126379)), out10_84959, i_84958, off3_84965)); t190471->push(Value(ua_84978)); t190471->push(Value(1.0)); spread(t190471, f14212(b_84975, get(c2_84961, NM(224), SITE(126380)), out10_84959, i_84958, off3_84965)); t190471->push(Value(ub_84979)); t190471->push(Value(1.0)); spread(t190471, f14212(b_84975, get(c2_84961, NM(225), SITE(126381)), out10_84959, i_84958, off3_84965)); t190471->push(Value(ub_84979)); t190471->push(Value(0.0)); spread(t190471, f14212(a2_84974, get(c2_84961, NM(224), SITE(126382)), out10_84959, i_84958, off3_84965)); t190471->push(Value(ua_84978)); t190471->push(Value(1.0)); spread(t190471, f14212(b_84975, get(c2_84961, NM(225), SITE(126383)), out10_84959, i_84958, off3_84965)); t190471->push(Value(ub_84979)); t190471->push(Value(0.0)); spread(t190471, f14212(a2_84974, get(c2_84961, NM(225), SITE(126384)), out10_84959, i_84958, off3_84965)); t190471->push(Value(ua_84978)); t190471->push(Value(0.0)); const Value t190471r = invoke(t190470, NM(2), SITE(126385), t190471->a, uint32_t(t190471->n)); keep(t190471); t190471r; }); });
double w_84981 = ({ Value t190476 = ({ const Value t190472 = self; ({ const Value t190473[] = {a2_84974, f14210(a2_84974, i_84958, off3_84965)}; invoke(t190472, NM(2169), SITE(126386), t190473, uint32_t(2)); }); }); Jmin(num(t190476), num(({ const Value t190474 = self; ({ const Value t190475[] = {b_84975, f14210(b_84975, i_84958, off3_84965)}; invoke(t190474, NM(2169), SITE(126387), t190475, uint32_t(2)); }); }))); });
if ((w_84981 < (-0.04))) {
{
Value A3_84984 = f14212(a2_84974, Value(0.0), out10_84959, i_84958, off3_84965); Value B12_84985 = f14212(b_84975, Value(0.0), out10_84959, i_84958, off3_84965);
(void)({ const Value t190477 = self; ({ const Value t190478[] = {V3_84962, element(A3_84984, 0.0), element(A3_84984, 2.0), Value(ua_84978), element(B12_84985, 0.0), element(B12_84985, 2.0), Value(ub_84979), element(A3_84984, 1.0), ({ Value t190479 = element(A3_84984, 1.0); add(t190479, get(c2_84961, NM(224), SITE(126388))); }), Value((w_84981 - 0.2)), c2_84961}; invoke(t190477, NM(131), SITE(126389), t190478, uint32_t(11)); }); });
}
}
}
} }
}
if (!truthy(bodies7_84967)) {
{
Value sg_84986 = get(i_84958, NM(84), SITE(126390)); Value q2_84987 = ({ const Value t190480 = self; ({ const Value t190481[] = {add(get(i_84958, NM(83), SITE(126391)), Value(25.0)), out10_84959}; invoke(t190480, NM(173), SITE(126392), t190481, uint32_t(2)); }); }); Value g_84988 = ({ const Value t190482[] = {Value((({ Value t190487 = ({ const Value t190483 = get(self, NM(4), SITE(126393)); ({ const Value t190484[] = {add(get(i_84958, NM(83), SITE(126394)), Value(31.0))}; invoke(t190483, NM(40), SITE(126395), t190484, uint32_t(1)); }); }); (num(t190487) - num(({ const Value t190485 = get(self, NM(4), SITE(126396)); ({ const Value t190486[] = {add(get(i_84958, NM(83), SITE(126397)), Value(19.0))}; invoke(t190485, NM(40), SITE(126398), t190486, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_222, undefined, t190482, uint32_t(3)); });
(void)({ const Value t190488 = self; ({ const Value t190489[] = {i_84958, Value(function(w14213, "", 2, {i_84958, sg_84986, out10_84959, off3_84965, self}, 2)), Value(25.0), listed({Value((num(get(q2_84987, NM(115), SITE(126399))) * num(g_84988))), Value(((-num(get(q2_84987, NM(128), SITE(126400)))) * num(g_84988)))}), Value(10.0), u_84969}; invoke(t190488, NM(3204), SITE(126401), t190489, uint32_t(6)); }); });
}
}
if (truthy(bodies7_84967)) {
return undefined;
}
if (truthy(lengthOf(V3_84962, SITE(126402)))) {
(void)({ const Value t190493 = ({ const Value t190490 = get(self, NM(312), SITE(126403)); ({ const Value t190491[] = {TX(2420), ({ const Value t190492[] = {V3_84962}; construct(global(NM(510), SITE(126404)), t190492, uint32_t(1)); })}; invoke(t190490, NM(1733), SITE(126405), t190491, uint32_t(2)); }); }); set(i_84958, NM(235), t190493, SITE(126406)); t190493; });
}
if (truthy(get(i_84958, NM(644), SITE(126407)))) {
return undefined;
}
for (Walk t190494(({ const Value t190496 = get(c2_84961, NM(341), SITE(126408)); truthy(t190496) ? t190496 : Value(array()); })); t190494.next();) { const Value t190495 = listOf(t190494.now()); Value m3_84993 = element(t190495, 0.0); Value h4_84994 = element(t190495, 1.0); Value q2_84995 = element(t190495, 2.0); Value s2_84996 = element(t190495, 3.0); Value q0_84997 = element(t190495, 4.0);
{
bool face4_84998 = (less(get(i_84958, NM(84), SITE(126409)), Value(0.0), 0) ? less(s2_84996, Value(0.0), 1) : less(s2_84996, Value(0.0), 0)); Value X_84999 = ({ Value t190497 = add(get(i_84958, NM(83), SITE(126410)), Value(25.0)); add(t190497, (less(get(i_84958, NM(84), SITE(126411)), Value(0.0), 0) ? m3_84993 : Value((-num(m3_84993))))); });
if (((!face4_84998 || less(X_84999, get(i_84958, NM(83), SITE(126412)), 0)) || less(X_84999, add(get(i_84958, NM(83), SITE(126413)), Value(50.0)), 1))) {
continue;
}
Value p_85000 = ({ const Value t190498 = self; ({ const Value t190499[] = {X_84999, out10_84959}; invoke(t190498, NM(173), SITE(126414), t190499, uint32_t(2)); }); }); Value o_85001 = f14210(p_85000, i_84958, off3_84965); Value o2_85002 = add(o_85001, Value((num(get(i_84958, NM(84), SITE(126415))) * 10.0))); Value eave_85006 = (less(h4_84994, Value(4.0), 1) ? Value((num(h4_84994) - 0.35)) : h4_84994);
if (less(h4_84994, Value(4.0), 1)) {
{
(void)f14216(Value((-0.5)), Value(2.9), f14215(({ const Value t190500 = q0_84997; truthy(t190500) ? t190500 : q2_84995; }), 0.82), i_84958, L3_84970, o2_85002, o_85001, kw_84966, p_85000, out10_84959);
(void)f14216(Value(2.9), eave_85006, f14215(q2_84995, 0.82), i_84958, L3_84970, o2_85002, o_85001, kw_84966, p_85000, out10_84959);
(void)f14216(eave_85006, h4_84994, f14215(q2_84995, 0.5), i_84958, L3_84970, o2_85002, o_85001, kw_84966, p_85000, out10_84959);
}
} else {
(void)f14216(Value((-0.5)), h4_84994, f14215(q2_84995, 0.82), i_84958, L3_84970, o2_85002, o_85001, kw_84966, p_85000, out10_84959);
}
if (less(h4_84994, Value(5.0), 1)) {
{
Value P14_85014 = ({ const Value t190501 = self; ({ const Value t190502[] = {Value((num(X_84999) - 0.05)), out10_84959}; invoke(t190501, NM(173), SITE(126416), t190502, uint32_t(2)); }); }); Value O2_85015 = f14210(P14_85014, i_84958, off3_84965); Value W22_85016 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_85021 = 1.0;
for (; less(Value(((f3_85021 * 3.0) + 2.4)), h4_84994, 0); (f3_85021 = (f3_85021 + 1.0))) {
for (Walk t190504(listed({Value(2.2), Value(6.2)})); t190504.next();) { Value v_85022 = t190504.now();
if (less(({ const Value t190505[] = {Value(double(i32(num(X_84999)) | i32(0.0))), Value(f3_85021), v_85022}; call(G.hash_226, undefined, t190505, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_84958, NM(84), SITE(126417)), Value(0.0), 0)) { (void)({ const Value t190506 = L3_84970; ({ const Value t190507[] = {({ Value t190508 = add(v_85022, Value(1.3)); f14217(t190508, ((f3_85021 * 3.0) + 0.6), P14_85014, O2_85015, i_84958, out10_84959); }), f14217(v_85022, ((f3_85021 * 3.0) + 0.6), P14_85014, O2_85015, i_84958, out10_84959), f14217(v_85022, ((f3_85021 * 3.0) + 2.0), P14_85014, O2_85015, i_84958, out10_84959), ({ Value t190509 = add(v_85022, Value(1.3)); f14217(t190509, ((f3_85021 * 3.0) + 2.0), P14_85014, O2_85015, i_84958, out10_84959); }), W22_85016, kw_84966}; invoke(t190506, NM(1626), SITE(126418), t190507, uint32_t(6)); }); });
 } else { (void)({ const Value t190510 = L3_84970; ({ const Value t190511[] = {f14217(v_85022, ((f3_85021 * 3.0) + 0.6), P14_85014, O2_85015, i_84958, out10_84959), ({ Value t190512 = add(v_85022, Value(1.3)); f14217(t190512, ((f3_85021 * 3.0) + 0.6), P14_85014, O2_85015, i_84958, out10_84959); }), ({ Value t190513 = add(v_85022, Value(1.3)); f14217(t190513, ((f3_85021 * 3.0) + 2.0), P14_85014, O2_85015, i_84958, out10_84959); }), f14217(v_85022, ((f3_85021 * 3.0) + 2.0), P14_85014, O2_85015, i_84958, out10_84959), W22_85016, kw_84966}; invoke(t190510, NM(1626), SITE(126419), t190511, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L3_84970, NM(115), SITE(126420)))) {
(void)({ const Value t190517 = ({ const Value t190514 = get(self, NM(312), SITE(126421)); ({ const Value t190515[] = {TX(1763), ({ const Value t190516 = L3_84970; invoke(t190516, NM(629), SITE(126422), nullptr, uint32_t(0)); })}; invoke(t190514, NM(1733), SITE(126423), t190515, uint32_t(2)); }); }); set(i_84958, NM(253), t190517, SITE(126424)); t190517; });
}
return undefined;
}
// back 114781
Value w14386(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85665 = c[0]; 
for (Walk t192373(listed({Value(30.0)})); t192373.next();) { Value x_85666 = t192373.now();
(void)({ const Value t192374 = P14_85665; ({ const Value t192375[] = {glue({TX(1643), x_85666, TX(8880), x_85666, TX(8881)}), Value(1.4), TX(1424), Value(0.95)}; invoke(t192374, NM(1805), SITE(127715), t192375, uint32_t(4)); }); });
}
(void)({ const Value t192376[] = {P14_85665, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(8882), Value(true), Value(1.6), TX(2510)}; call(G.lam_6673, undefined, t192376, uint32_t(6)); });
(void)({ const Value t192377 = P14_85665; ({ const Value t192378[] = {({ const Value t192379[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx_3628, undefined, t192379, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.9)}; invoke(t192377, NM(183), SITE(127716), t192378, uint32_t(4)); }); });
(void)({ const Value t192380 = P14_85665; ({ const Value t192381[] = {({ const Value t192382[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3628, undefined, t192382, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t192380, NM(183), SITE(127717), t192381, uint32_t(4)); }); });
(void)({ const Value t192383 = P14_85665; ({ const Value t192384[] = {({ const Value t192385[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3628, undefined, t192385, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(1575), Value(0.05)}), listed({Value(0.9), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t192383, NM(236), SITE(127718), t192384, uint32_t(4)); }); });
(void)({ const Value t192386 = P14_85665; ({ const Value t192387[] = {({ const Value t192388[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx_3628, undefined, t192388, uint32_t(5)); }), TX(1424), Value(0.9)}; invoke(t192386, NM(181), SITE(127719), t192387, uint32_t(3)); }); });
(void)({ const Value t192389 = P14_85665; ({ const Value t192390[] = {TX(1421), ({ const Value t192391[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx_3628, undefined, t192391, uint32_t(5)); })}; invoke(t192389, NM(257), SITE(127720), t192390, uint32_t(2)); }); });
(void)({ const Value t192392 = P14_85665; ({ const Value t192393[] = {({ const Value t192394[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan2_3630, undefined, t192394, uint32_t(5)); }), TX(2510), Value(0.9)}; invoke(t192392, NM(181), SITE(127721), t192393, uint32_t(3)); }); });
return undefined;
}
// rear 122870
Value w14869(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87422 = c[0]; 
(void)({ const Value t205163 = P14_87422; ({ const Value t205164[] = {TX(10738), Value(0.9), TX(1423), Value(1.0)}; invoke(t205163, NM(1805), SITE(131891), t205164, uint32_t(4)); }); });
(void)({ const Value t205165 = P14_87422; ({ const Value t205166[] = {({ const Value t205167[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3786, undefined, t205167, uint32_t(4)); }), TX(2531)}; invoke(t205165, NM(96), SITE(131892), t205166, uint32_t(2)); }); });
(void)({ const Value t205168 = P14_87422; ({ const Value t205169[] = {({ const Value t205170[] = {Value(37.0), Value(119.6), Value(5.4), Value(3.5)}; call(G.ov2_3786, undefined, t205170, uint32_t(4)); }), Value(116.0), Value(123.0), listed({listed({Value(0.0), listed({Value(60.0), Value(68.0), Value(74.0)})}), listed({Value(1.0), listed({Value(128.0), Value(144.0), Value(154.0)})})})}; invoke(t205168, NM(1806), SITE(131893), t205169, uint32_t(4)); }); });
(void)({ const Value t205171[] = {P14_87422, ({ const Value t205172[] = {TX(10739)}; call(G.run4_3785, undefined, t205172, uint32_t(1)); }), Value(2.5), TX(1423)}; call(G.tube6_3808, undefined, t205171, uint32_t(4)); });
(void)({ const Value t205173[] = {P14_87422, TX(10740), Value(3.8), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t205173, uint32_t(5)); });
(void)({ const Value t205174 = P14_87422; ({ const Value t205175[] = {({ const Value t205176[] = {TX(10741)}; call(G.half2_3782, undefined, t205176, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t205174, NM(181), SITE(131894), t205175, uint32_t(2)); }); });
(void)({ const Value t205177 = P14_87422; ({ const Value t205178[] = {({ const Value t205179[] = {TX(10742)}; call(G.shut_3784, undefined, t205179, uint32_t(1)); }), Value(48.0), Value(70.0), listed({listed({Value(0.0), listed({Value(80.0), Value(86.0), Value(90.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t205177, NM(1806), SITE(131895), t205178, uint32_t(4)); }); });
(void)({ const Value t205180 = P14_87422; ({ const Value t205181[] = {({ const Value t205182[] = {Value(16.0), Value(24.4), Value(19.0), Value(2.6), Value(0.8)}; call(G.box6_3787, undefined, t205182, uint32_t(5)); }), TX(1424)}; invoke(t205180, NM(96), SITE(131896), t205181, uint32_t(2)); }); });
(void)({ const Value t205183 = P14_87422; ({ const Value t205184[] = {TX(10743), Value(0.4), TX(1423), Value(0.6)}; invoke(t205183, NM(1805), SITE(131897), t205184, uint32_t(4)); }); });
(void)({ const Value t205185[] = {P14_87422, listed({listed({Value(42.0), Value(103.0), Value(4.4)}), listed({Value(44.0), Value(102.4), Value(4.0)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205185, uint32_t(3)); });
(void)({ const Value t205186[] = {P14_87422, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3800, undefined, t205186, uint32_t(2)); });
(void)({ const Value t205187[] = {P14_87422, listed({listed({Value(12.0), Value(82.0), Value(10.4)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(30.0), Value(64.0), Value(7.0)}), listed({Value(28.0), Value(44.0), Value(5.6)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3800, undefined, t205187, uint32_t(2)); });
(void)({ const Value t205188[] = {P14_87422, listed({listed({Value(27.0), Value(33.0), Value(4.8)}), listed({Value(27.4), Value(30.0), Value(4.8)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205188, uint32_t(3)); });
(void)({ const Value t205189[] = {P14_87422, ({ const Value t205190[] = {TX(10744)}; call(G.half2_3782, undefined, t205190, uint32_t(1)); }), Value(70.0), Value(132.0)}; call(G.back3_3801, undefined, t205189, uint32_t(4)); });
(void)({ const Value t205191[] = {P14_87422, Value(143.0)}; call(G.hat2_3803, undefined, t205191, uint32_t(2)); });
(void)({ const Value t205192 = P14_87422; ({ const Value t205193[] = {({ const Value t205194[] = {TX(10745)}; call(G.half2_3782, undefined, t205194, uint32_t(1)); }), TX(10746)}; invoke(t205192, NM(181), SITE(131898), t205193, uint32_t(2)); }); });
(void)({ const Value t205195 = P14_87422; ({ const Value t205196[] = {({ const Value t205197[] = {TX(10745)}; call(G.half2_3782, undefined, t205197, uint32_t(1)); }), Value(64.0), Value(77.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t205195, NM(236), SITE(131899), t205196, uint32_t(4)); }); });
(void)({ const Value t205198 = P14_87422; ({ const Value t205199[] = {({ const Value t205200[] = {TX(10747)}; call(G.shut_3784, undefined, t205200, uint32_t(1)); }), TX(1424)}; invoke(t205198, NM(96), SITE(131900), t205199, uint32_t(2)); }); });
(void)({ const Value t205201 = P14_87422; ({ const Value t205202[] = {({ const Value t205203[] = {Value(12.8), Value(32.2), Value(2.2)}; call(G.ov2_3786, undefined, t205203, uint32_t(3)); }), TX(1423)}; invoke(t205201, NM(96), SITE(131901), t205202, uint32_t(2)); }); });
for (Walk t205204(listed({listed({Value(20.4), Value(18.3)}), listed({Value(18.4), Value(29.6)})})); t205204.next();) { const Value t205205 = listOf(t205204.now()); Value x_87424 = element(t205205, 0.0); Value y_87425 = element(t205205, 1.0);
{
(void)({ const Value t205206 = P14_87422; ({ const Value t205207[] = {({ const Value t205208[] = {x_87424, y_87425, Value(5.0)}; call(G.ov2_3786, undefined, t205208, uint32_t(3)); }), TX(1423)}; invoke(t205206, NM(181), SITE(131902), t205207, uint32_t(2)); }); });
(void)({ const Value t205209 = P14_87422; ({ const Value t205210[] = {({ const Value t205211[] = {x_87424, y_87425, Value(5.0)}; call(G.ov2_3786, undefined, t205211, uint32_t(3)); }), Value((num(y_87425) - 5.0)), add(y_87425, Value(5.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.85)}), listed({Value(0.55), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t205209, NM(236), SITE(131903), t205210, uint32_t(4)); }); });
(void)({ const Value t205212 = P14_87422; ({ const Value t205213[] = {({ const Value t205214[] = {x_87424, y_87425, Value(5.0)}; call(G.ov2_3786, undefined, t205214, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t205212, NM(183), SITE(131904), t205213, uint32_t(4)); }); });
(void)({ const Value t205215 = P14_87422; ({ const Value t205216[] = {({ const Value t205217[] = {x_87424, Value((num(y_87425) - 0.3)), Value(3.6)}; call(G.ov2_3786, undefined, t205217, uint32_t(3)); }), TX(1424)}; invoke(t205215, NM(181), SITE(131905), t205216, uint32_t(2)); }); });
(void)({ const Value t205218 = P14_87422; ({ const Value t205219[] = {({ const Value t205220[] = {x_87424, Value((num(y_87425) - 0.3)), Value(3.6)}; call(G.ov2_3786, undefined, t205220, uint32_t(3)); }), Value(0.4), TX(2531), Value(0.8)}; invoke(t205218, NM(183), SITE(131906), t205219, uint32_t(4)); }); });
}
}
(void)({ const Value t205221[] = {P14_87422, Value(32.2), Value(15.4)}; call(G.tread_3807, undefined, t205221, uint32_t(3)); });
(void)({ const Value t205222 = P14_87422; ({ const Value t205223[] = {TX(10748), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t205222, NM(1805), SITE(131907), t205223, uint32_t(4)); }); });
Value g_87423 = ({ const Value t205224[] = {TX(10749)}; call(G.half2_3782, undefined, t205224, uint32_t(1)); });
(void)({ const Value t205225 = P14_87422; ({ const Value t205226[] = {g_87423}; invoke(t205225, NM(181), SITE(131908), t205226, uint32_t(1)); }); });
(void)({ const Value t205227 = P14_87422; ({ const Value t205228[] = {g_87423, Value(33.0), Value(74.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.4), TX(1766), Value(0.15)}), listed({Value(0.8), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t205227, NM(236), SITE(131909), t205228, uint32_t(4)); }); });
(void)({ const Value t205229 = P14_87422; ({ const Value t205230[] = {g_87423, Value((-11.4)), Value(11.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.25), TX(1766), Value(0.0)}), listed({Value(0.4), TX(1355), Value(0.35)}), listed({Value(0.55), TX(1766), Value(0.0)}), listed({Value(0.75), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t205229, NM(1804), SITE(131910), t205230, uint32_t(4)); }); });
(void)({ const Value t205231 = P14_87422; ({ const Value t205232[] = {g_87423, Value(0.45), TX(2505), Value(0.8)}; invoke(t205231, NM(183), SITE(131911), t205232, uint32_t(4)); }); });
(void)({ const Value t205233 = P14_87422; ({ const Value t205234[] = {({ const Value t205235[] = {TX(10750)}; call(G.half2_3782, undefined, t205235, uint32_t(1)); }), TX(1423)}; invoke(t205233, NM(181), SITE(131912), t205234, uint32_t(2)); }); });
(void)({ const Value t205236 = P14_87422; ({ const Value t205237[] = {({ const Value t205238[] = {TX(10751)}; call(G.arch2_3783, undefined, t205238, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.5)}; invoke(t205236, NM(183), SITE(131913), t205237, uint32_t(4)); }); });
(void)({ const Value t205239 = P14_87422; ({ const Value t205240[] = {({ const Value t205241[] = {TX(10752)}; call(G.shut_3784, undefined, t205241, uint32_t(1)); }), TX(1423)}; invoke(t205239, NM(96), SITE(131914), t205240, uint32_t(2)); }); });
(void)({ const Value t205242 = P14_87422; ({ const Value t205243[] = {TX(10753), Value(0.3), TX(1424), Value(0.6)}; invoke(t205242, NM(1805), SITE(131915), t205243, uint32_t(4)); }); });
(void)({ const Value t205244 = P14_87422; ({ const Value t205245[] = {({ const Value t205246[] = {TX(10754)}; call(G.half2_3782, undefined, t205246, uint32_t(1)); }), TX(10746)}; invoke(t205244, NM(181), SITE(131916), t205245, uint32_t(2)); }); });
(void)({ const Value t205247 = P14_87422; ({ const Value t205248[] = {({ const Value t205249[] = {TX(10754)}; call(G.half2_3782, undefined, t205249, uint32_t(1)); }), Value(73.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205247, NM(236), SITE(131917), t205248, uint32_t(4)); }); });
(void)({ const Value t205250 = P14_87422; ({ const Value t205251[] = {({ const Value t205252[] = {TX(10754)}; call(G.half2_3782, undefined, t205252, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205250, NM(183), SITE(131918), t205251, uint32_t(4)); }); });
(void)({ const Value t205253[] = {P14_87422, ({ const Value t205254[] = {TX(10755)}; call(G.run4_3785, undefined, t205254, uint32_t(1)); }), Value(1.2), TX(1423)}; call(G.tube6_3808, undefined, t205253, uint32_t(4)); });
(void)({ const Value t205255 = P14_87422; ({ const Value t205256[] = {({ const Value t205257[] = {TX(10756)}; call(G.run4_3785, undefined, t205257, uint32_t(1)); }), Value(1.6), TX(1423), Value(1.0)}; invoke(t205255, NM(1805), SITE(131919), t205256, uint32_t(4)); }); });
(void)({ const Value t205258 = P14_87422; ({ const Value t205259[] = {({ const Value t205260[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3786, undefined, t205260, uint32_t(3)); }), TX(1423)}; invoke(t205258, NM(96), SITE(131920), t205259, uint32_t(2)); }); });
(void)({ const Value t205261 = P14_87422; ({ const Value t205262[] = {({ const Value t205263[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3786, undefined, t205263, uint32_t(3)); }), Value(44.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205261, NM(1806), SITE(131921), t205262, uint32_t(4)); }); });
(void)({ const Value t205264 = P14_87422; ({ const Value t205265[] = {TX(1857), ({ const Value t205266[] = {Value(19.0), Value(49.2), Value(3.4)}; call(G.ov2_3786, undefined, t205266, uint32_t(3)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t205264, NM(257), SITE(131922), t205265, uint32_t(3)); }); });
(void)({ const Value t205267 = P14_87422; ({ const Value t205268[] = {({ const Value t205269[] = {TX(10757)}; call(G.half2_3782, undefined, t205269, uint32_t(1)); }), Value(50.0), Value(65.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t205267, NM(236), SITE(131923), t205268, uint32_t(4)); }); });
(void)({ const Value t205270 = P14_87422; ({ const Value t205271[] = {TX(46), ({ const Value t205272[] = {TX(10758)}; call(G.shut_3784, undefined, t205272, uint32_t(1)); }), listed({Value(146.0), Value(22.0), Value(22.0)})}; invoke(t205270, NM(257), SITE(131924), t205271, uint32_t(3)); }); });
(void)({ const Value t205273 = P14_87422; ({ const Value t205274[] = {TX(10759), Value(0.3), listed({Value(90.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t205273, NM(183), SITE(131925), t205274, uint32_t(4)); }); });
(void)({ const Value t205275 = P14_87422; ({ const Value t205276[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t205275, NM(573), SITE(131926), t205276, uint32_t(4)); }); });
return undefined;
}
// p 125159
Value f14983(Value q2_88050, Value t_88051, Value x_88041, Value y_88042) { 
return glue({({ const Value t209120 = add(x_88041, Value((std::cos(((num(t_88051) * M_PI) / 180.0)) * num(q2_88050)))); ({ const Value t209121[] = {Value(2.0)}; invoke(t209120, NM(174), SITE(133394), t209121, uint32_t(1)); }); }), TX(1), ({ const Value t209122 = add(y_88042, Value((std::sin(((num(t_88051) * M_PI) / 180.0)) * num(q2_88050)))); ({ const Value t209123[] = {Value(2.0)}; invoke(t209122, NM(174), SITE(133395), t209123, uint32_t(1)); }); })});
}
// rocker 126884
Value w15047(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88415 = c[0]; Value x_88416 = c[1]; Value y_88417 = c[2]; Value t212044 = c[3]; if (t212044.undef()) t212044 = Value(2.6); Value w_88418 = t212044; Value t212045 = c[4]; if (t212045.undef()) t212045 = Value(4.2); Value h4_88419 = t212045; Value t212046 = c[5]; if (t212046.undef()) t212046 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face4_88420 = t212046; 
(void)({ const Value t212047 = P14_88415; ({ const Value t212048[] = {({ const Value t212049[] = {x_88416, y_88417, w_88418, h4_88419, Value(0.3)}; call(G.box7_3836, undefined, t212049, uint32_t(5)); }), TX(1424)}; invoke(t212047, NM(181), SITE(134533), t212048, uint32_t(2)); }); });
(void)({ const Value t212050 = P14_88415; ({ const Value t212051[] = {({ const Value t212052[] = {x_88416, y_88417, w_88418, h4_88419, Value(0.3)}; call(G.box7_3836, undefined, t212052, uint32_t(5)); }), Value(0.3), TX(2549), Value(0.85)}; invoke(t212050, NM(183), SITE(134534), t212051, uint32_t(4)); }); });
(void)({ const Value t212053 = P14_88415; ({ const Value t212054[] = {({ const Value t212055[] = {x_88416, y_88417, Value((num(w_88418) - 0.9)), Value((num(h4_88419) - 1.0)), Value(0.2)}; call(G.box7_3836, undefined, t212055, uint32_t(5)); }), Value((num(y_88417) - (num(h4_88419) / 2.0))), add(y_88417, Value((num(h4_88419) / 2.0))), listed({listed({Value(0.0), face4_88420, Value(0.5)}), listed({Value(0.5), face4_88420}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t212053, NM(236), SITE(134535), t212054, uint32_t(4)); }); });
return undefined;
}
// q2 128185
Value f15092(Value p_88796, Value s2_88793) { 
return ({ const Value t214422 = p_88796; ({ const Value t214423[] = {Value(function(w15093, "", 1, {s2_88793}, 2))}; invoke(t214422, NM(16), SITE(135463), t214423, uint32_t(1)); }); });
}
// draw 128841
Value w15113(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88950 = c[0]; 
Value c2_88951 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_88952 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t215530[] = {P14_88950, Value(4.0), Value(25.0)}; call(G.stalks_3796, undefined, t215530, uint32_t(3)); });
for (Walk t215531(listed({Value((-1.0)), Value(1.0)})); t215531.next();) { Value k_88954 = t215531.now();
{
(void)({ const Value t215532[] = {P14_88950, listed({listed({Value((num(k_88954) * 4.0)), Value(0.4)}), listed({Value((num(k_88954) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_88951}; call(G.spoke2_3794, undefined, t215532, uint32_t(5)); });
(void)({ const Value t215533[] = {P14_88950, listed({listed({Value((num(k_88954) * 3.0)), Value((-3.0))}), listed({Value((num(k_88954) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_88951}; call(G.spoke2_3794, undefined, t215533, uint32_t(5)); });
(void)({ const Value t215534 = P14_88950; ({ const Value t215535[] = {glue({TX(1643), Value((num(k_88954) * 7.0)), TX(12804), Value((num(k_88954) * 17.0)), TX(12805)}), Value(0.8), e_88952, Value(0.9)}; invoke(t215534, NM(183), SITE(135858), t215535, uint32_t(4)); }); });
(void)({ const Value t215536 = P14_88950; ({ const Value t215537[] = {glue({TX(1643), Value((num(k_88954) * 5.6)), TX(12806), Value((num(k_88954) * 10.4)), TX(12807)}), Value(0.8), e_88952, Value(0.9)}; invoke(t215536, NM(183), SITE(135859), t215537, uint32_t(4)); }); });
}
}
(void)({ const Value t215538[] = {P14_88950, Value(19.4), Value(2.5), c2_88951}; call(G.rim2_3793, undefined, t215538, uint32_t(4)); });
Value h4_88953 = ({ const Value t215539[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov2_3786, undefined, t215539, uint32_t(3)); });
(void)({ const Value t215540 = P14_88950; ({ const Value t215541[] = {h4_88953, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t215540, NM(236), SITE(135860), t215541, uint32_t(4)); }); });
(void)({ const Value t215542 = P14_88950; ({ const Value t215543[] = {h4_88953, Value(0.4), TX(1424), Value(0.8)}; invoke(t215542, NM(183), SITE(135861), t215543, uint32_t(4)); }); });
(void)({ const Value t215544 = P14_88950; ({ const Value t215545[] = {({ const Value t215546[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov2_3786, undefined, t215546, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t215544, NM(183), SITE(135862), t215545, uint32_t(4)); }); });
return undefined;
}
// dash 129536
Value w15139(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89092 = c[0]; 
(void)({ const Value t216945 = P14_89092; ({ const Value t216946[] = {({ const Value t216947[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box6_3787, undefined, t216947, uint32_t(5)); }), TX(1424)}; invoke(t216945, NM(181), SITE(136337), t216946, uint32_t(2)); }); });
(void)({ const Value t216948 = P14_89092; ({ const Value t216949[] = {({ const Value t216950[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box6_3787, undefined, t216950, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t216948, NM(236), SITE(136338), t216949, uint32_t(4)); }); });
(void)({ const Value t216951 = P14_89092; ({ const Value t216952[] = {({ const Value t216953[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_3787, undefined, t216953, uint32_t(4)); }), TX(1424)}; invoke(t216951, NM(181), SITE(136339), t216952, uint32_t(2)); }); });
Value T4_89093 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K_89094 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_89095 = ({ const Value t216954[] = {TX(13073)}; call(G.shut_3784, undefined, t216954, uint32_t(1)); });
(void)({ const Value t216955 = P14_89092; ({ const Value t216956[] = {d_89095, K_89094}; invoke(t216955, NM(181), SITE(136340), t216956, uint32_t(2)); }); });
(void)({ const Value t216957 = P14_89092; ({ const Value t216958[] = {d_89095, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t216957, NM(236), SITE(136341), t216958, uint32_t(4)); }); });
for (Walk t216959(listed({Value(58.0), Value(78.0), Value(98.0)})); t216959.next();) { Value x_89099 = t216959.now();
{
(void)({ const Value t216960 = P14_89092; ({ const Value t216961[] = {({ const Value t216962[] = {x_89099, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box6_3787, undefined, t216962, uint32_t(5)); }), TX(1424)}; invoke(t216960, NM(181), SITE(136342), t216961, uint32_t(2)); }); });
(void)({ const Value t216963 = P14_89092; ({ const Value t216964[] = {glue({TX(1643), x_89099, TX(13074), add(x_89099, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t216963, NM(183), SITE(136343), t216964, uint32_t(4)); }); });
}
}
Value L3_89096 = ({ const Value t216965[] = {TX(13075)}; call(G.shut_3784, undefined, t216965, uint32_t(1)); });
(void)({ const Value t216966 = P14_89092; ({ const Value t216967[] = {L3_89096, T4_89093}; invoke(t216966, NM(181), SITE(136344), t216967, uint32_t(2)); }); });
(void)({ const Value t216968 = P14_89092; ({ const Value t216969[] = {L3_89096, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.12)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t216968, NM(236), SITE(136345), t216969, uint32_t(4)); }); });
(void)({ const Value t216970 = P14_89092; ({ const Value t216971[] = {({ const Value t216972[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box6_3787, undefined, t216972, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t216970, NM(183), SITE(136346), t216971, uint32_t(4)); }); });
(void)({ const Value t216973 = P14_89092; ({ const Value t216974[] = {TX(13076), Value(0.5), TX(1424), Value(0.7)}; invoke(t216973, NM(183), SITE(136347), t216974, uint32_t(4)); }); });
(void)({ const Value t216975[] = {P14_89092, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent3_3795, undefined, t216975, uint32_t(7)); });
(void)({ const Value t216976 = P14_89092; ({ const Value t216977[] = {({ const Value t216978[] = {TX(13077)}; call(G.shut_3784, undefined, t216978, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t216976, NM(181), SITE(136348), t216977, uint32_t(2)); }); });
(void)({ const Value t216979 = P14_89092; ({ const Value t216980[] = {({ const Value t216981[] = {TX(13078)}; call(G.shut_3784, undefined, t216981, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t216979, NM(181), SITE(136349), t216980, uint32_t(2)); }); });
(void)({ const Value t216982 = P14_89092; ({ const Value t216983[] = {({ const Value t216984[] = {TX(13079)}; call(G.shut_3784, undefined, t216984, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T4_89093})})}; invoke(t216982, NM(236), SITE(136350), t216983, uint32_t(4)); }); });
(void)({ const Value t216985[] = {P14_89092, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent3_3795, undefined, t216985, uint32_t(7)); });
Value H6_89097 = ({ const Value t216986[] = {TX(13080)}; call(G.shut_3784, undefined, t216986, uint32_t(1)); });
(void)({ const Value t216987 = P14_89092; ({ const Value t216988[] = {H6_89097, K_89094}; invoke(t216987, NM(181), SITE(136351), t216988, uint32_t(2)); }); });
(void)({ const Value t216989 = P14_89092; ({ const Value t216990[] = {H6_89097, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t216989, NM(236), SITE(136352), t216990, uint32_t(4)); }); });
(void)({ const Value t216991 = P14_89092; ({ const Value t216992[] = {({ const Value t216993[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_3787, undefined, t216993, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t216991, NM(181), SITE(136353), t216992, uint32_t(2)); }); });
(void)({ const Value t216994 = P14_89092; ({ const Value t216995[] = {({ const Value t216996[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box6_3787, undefined, t216996, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t216994, NM(183), SITE(136354), t216995, uint32_t(4)); }); });
(void)({ const Value t216997 = P14_89092; ({ const Value t216998[] = {({ const Value t216999[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_3787, undefined, t216999, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t216997, NM(183), SITE(136355), t216998, uint32_t(4)); }); });
(void)({ const Value t217000 = P14_89092; ({ const Value t217001[] = {({ const Value t217002[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_3787, undefined, t217002, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t217000, NM(181), SITE(136356), t217001, uint32_t(2)); }); });
(void)({ const Value t217003 = P14_89092; ({ const Value t217004[] = {({ const Value t217005[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_3787, undefined, t217005, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t217003, NM(181), SITE(136357), t217004, uint32_t(2)); }); });
for (Walk t217006(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t217006.next();) { const Value t217007 = listOf(t217006.now()); Value x_89100 = element(t217007, 0.0); Value c2_89101 = element(t217007, 1.0);
(void)({ const Value t217008 = P14_89092; ({ const Value t217009[] = {({ const Value t217010[] = {x_89100, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box6_3787, undefined, t217010, uint32_t(5)); }), c2_89101, Value(0.75)}; invoke(t217008, NM(181), SITE(136358), t217009, uint32_t(3)); }); });
}
(void)({ const Value t217011 = P14_89092; ({ const Value t217012[] = {({ const Value t217013[] = {TX(13081)}; call(G.shut_3784, undefined, t217013, uint32_t(1)); }), T4_89093}; invoke(t217011, NM(181), SITE(136359), t217012, uint32_t(2)); }); });
(void)({ const Value t217014 = P14_89092; ({ const Value t217015[] = {({ const Value t217016[] = {TX(13081)}; call(G.shut_3784, undefined, t217016, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t217014, NM(236), SITE(136360), t217015, uint32_t(4)); }); });
for (Walk t217017(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t217017.next();) { const Value t217018 = listOf(t217017.now()); Value k_89102 = element(t217018, 0.0); Value c2_89103 = element(t217018, 1.0);
(void)({ const Value t217019 = P14_89092; ({ const Value t217020[] = {({ const Value t217021[] = {k_89102, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box6_3787, undefined, t217021, uint32_t(5)); }), c2_89103}; invoke(t217019, NM(181), SITE(136361), t217020, uint32_t(2)); }); });
}
(void)({ const Value t217022 = P14_89092; ({ const Value t217023[] = {({ const Value t217024[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box6_3787, undefined, t217024, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t217022, NM(181), SITE(136362), t217023, uint32_t(2)); }); });
(void)({ const Value t217025 = P14_89092; ({ const Value t217026[] = {({ const Value t217027[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box6_3787, undefined, t217027, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t217025, NM(181), SITE(136363), t217026, uint32_t(3)); }); });
for (Walk t217028(listed({Value(50.6), Value(65.4)})); t217028.next();) { Value x_89104 = t217028.now();
(void)({ const Value t217029 = P14_89092; ({ const Value t217030[] = {({ const Value t217031[] = {x_89104, Value((-41.4)), Value(1.3)}; call(G.ov2_3786, undefined, t217031, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217029, NM(181), SITE(136364), t217030, uint32_t(2)); }); });
}
Value C5_89098 = ({ const Value t217032[] = {TX(13082)}; call(G.shut_3784, undefined, t217032, uint32_t(1)); });
(void)({ const Value t217033 = P14_89092; ({ const Value t217034[] = {C5_89098, T4_89093}; invoke(t217033, NM(181), SITE(136365), t217034, uint32_t(2)); }); });
(void)({ const Value t217035 = P14_89092; ({ const Value t217036[] = {C5_89098, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t217035, NM(236), SITE(136366), t217036, uint32_t(4)); }); });
(void)({ const Value t217037 = P14_89092; ({ const Value t217038[] = {({ const Value t217039[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box6_3787, undefined, t217039, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t217037, NM(181), SITE(136367), t217038, uint32_t(2)); }); });
{ double k_89105 = 0.0;
for (; (k_89105 < 5.0); (k_89105 = (k_89105 + 1.0))) {
(void)({ const Value t217041 = P14_89092; ({ const Value t217042[] = {({ const Value t217043[] = {Value((49.8 + (k_89105 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box6_3787, undefined, t217043, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t217041, NM(181), SITE(136368), t217042, uint32_t(2)); }); });
} }
(void)({ const Value t217044 = P14_89092; ({ const Value t217045[] = {({ const Value t217046[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3786, undefined, t217046, uint32_t(4)); }), TX(2531)}; invoke(t217044, NM(181), SITE(136369), t217045, uint32_t(2)); }); });
(void)({ const Value t217047 = P14_89092; ({ const Value t217048[] = {({ const Value t217049[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3786, undefined, t217049, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t217047, NM(183), SITE(136370), t217048, uint32_t(4)); }); });
for (Walk t217050(listed({Value(52.4), Value(56.0), Value(59.6)})); t217050.next();) { Value x_89106 = t217050.now();
(void)({ const Value t217051 = P14_89092; ({ const Value t217052[] = {glue({TX(1643), x_89106, TX(13083)}), Value(1.1), TX(1424), Value(1.0)}; invoke(t217051, NM(183), SITE(136371), t217052, uint32_t(4)); }); });
}
(void)({ const Value t217053 = P14_89092; ({ const Value t217054[] = {TX(13084), Value(0.9), TX(1424), Value(1.0)}; invoke(t217053, NM(183), SITE(136372), t217054, uint32_t(4)); }); });
(void)({ const Value t217055 = P14_89092; ({ const Value t217056[] = {TX(13085), Value(1.1), TX(1423), Value(1.0)}; invoke(t217055, NM(183), SITE(136373), t217056, uint32_t(4)); }); });
(void)({ const Value t217057 = P14_89092; ({ const Value t217058[] = {({ const Value t217059[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov2_3786, undefined, t217059, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t217057, NM(236), SITE(136374), t217058, uint32_t(4)); }); });
return undefined;
}
// rear 129612
Value w15141(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89111 = c[0]; 
(void)({ const Value t217084 = P14_89111; ({ const Value t217085[] = {({ const Value t217086[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box6_3787, undefined, t217086, uint32_t(4)); }), TX(1424)}; invoke(t217084, NM(181), SITE(136382), t217085, uint32_t(2)); }); });
(void)({ const Value t217087 = P14_89111; ({ const Value t217088[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t217087, NM(539), SITE(136383), t217088, uint32_t(3)); }); });
(void)({ const Value t217089[] = {P14_89111, ({ const Value t217090[] = {G.E54r_3930}; call(G.half2_3782, undefined, t217090, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint2_3789, undefined, t217089, uint32_t(6)); });
Value T4_89112 = ({ const Value t217091[] = {TX(13087)}; call(G.half2_3782, undefined, t217091, uint32_t(1)); });
(void)({ const Value t217092 = P14_89111; ({ const Value t217093[] = {T4_89112, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217092, NM(181), SITE(136384), t217093, uint32_t(2)); }); });
(void)({ const Value t217094 = P14_89111; ({ const Value t217095[] = {T4_89112, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t217094, NM(236), SITE(136385), t217095, uint32_t(4)); }); });
(void)({ const Value t217096[] = {P14_89111, ({ const Value t217097[] = {TX(13088)}; call(G.half2_3782, undefined, t217097, uint32_t(1)); }), ({ const Value t217098[] = {TX(13089)}; call(G.half2_3782, undefined, t217098, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane5_3791, undefined, t217096, uint32_t(5)); });
for (Walk t217099(listed({Value((-30.0)), Value(30.0)})); t217099.next();) { Value x_89116 = t217099.now();
(void)({ const Value t217100 = P14_89111; ({ const Value t217101[] = {({ const Value t217102[] = {glue({Value((num(x_89116) - 9.0)), TX(13090), Value((num(x_89116) - 8.0)), TX(13091), Value((num(x_89116) - 5.0)), TX(13092), add(x_89116, Value(5.0)), TX(13092), add(x_89116, Value(8.0)), TX(13091), add(x_89116, Value(9.0)), TX(13093)})}; call(G.shut_3784, undefined, t217102, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t217100, NM(96), SITE(136386), t217101, uint32_t(3)); }); });
}
for (Walk t217103(listed({Value(96.0), Value(101.0), Value(106.0)})); t217103.next();) { Value y_89117 = t217103.now();
(void)({ const Value t217104 = P14_89111; ({ const Value t217105[] = {({ const Value t217106[] = {glue({TX(9429), add(y_89117, Value(0.3)), TX(197), Value((66.0 - ((num(y_89117) - 80.0) * 0.74))), TX(1), y_89117})}; call(G.arch2_3783, undefined, t217106, uint32_t(1)); }), Value(0.2), TX(2532), Value(0.3)}; invoke(t217104, NM(183), SITE(136387), t217105, uint32_t(4)); }); });
}
Value H6_89113 = ({ const Value t217107[] = {TX(13094)}; call(G.half2_3782, undefined, t217107, uint32_t(1)); });
(void)({ const Value t217108 = P14_89111; ({ const Value t217109[] = {H6_89113, TX(1766)}; invoke(t217108, NM(181), SITE(136388), t217109, uint32_t(2)); }); });
(void)({ const Value t217110 = P14_89111; ({ const Value t217111[] = {({ const Value t217112[] = {TX(13095)}; call(G.half2_3782, undefined, t217112, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1446), Value(0.9)})})}; invoke(t217110, NM(236), SITE(136389), t217111, uint32_t(4)); }); });
(void)({ const Value t217113 = P14_89111; ({ const Value t217114[] = {H6_89113, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t217113, NM(236), SITE(136390), t217114, uint32_t(4)); }); });
Value W8_89114 = ({ const Value t217115[] = {TX(13096)}; call(G.half2_3782, undefined, t217115, uint32_t(1)); });
(void)({ const Value t217116 = P14_89111; ({ const Value t217117[] = {W8_89114}; invoke(t217116, NM(181), SITE(136391), t217117, uint32_t(1)); }); });
(void)({ const Value t217118 = P14_89111; ({ const Value t217119[] = {W8_89114, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.55), TX(1416), Value(0.1)}), listed({Value(0.8), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(1.0)})})}; invoke(t217118, NM(236), SITE(136392), t217119, uint32_t(4)); }); });
(void)({ const Value t217120 = P14_89111; ({ const Value t217121[] = {({ const Value t217122[] = {TX(13097)}; call(G.half2_3782, undefined, t217122, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.85)}; invoke(t217120, NM(183), SITE(136393), t217121, uint32_t(4)); }); });
(void)({ const Value t217123 = P14_89111; ({ const Value t217124[] = {({ const Value t217125[] = {TX(13098)}; call(G.arch2_3783, undefined, t217125, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t217123, NM(183), SITE(136394), t217124, uint32_t(4)); }); });
Value B12_89115 = ({ const Value t217126[] = {TX(13099)}; call(G.half2_3782, undefined, t217126, uint32_t(1)); });
(void)({ const Value t217127 = P14_89111; ({ const Value t217128[] = {B12_89115, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t217127, NM(181), SITE(136395), t217128, uint32_t(2)); }); });
(void)({ const Value t217129 = P14_89111; ({ const Value t217130[] = {TX(160), ({ const Value t217131[] = {TX(13100)}; call(G.shut_3784, undefined, t217131, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t217129, NM(257), SITE(136396), t217130, uint32_t(3)); }); });
(void)({ const Value t217132 = P14_89111; ({ const Value t217133[] = {TX(160), ({ const Value t217134[] = {TX(13101)}; call(G.shut_3784, undefined, t217134, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t217132, NM(257), SITE(136397), t217133, uint32_t(3)); }); });
(void)({ const Value t217135 = P14_89111; ({ const Value t217136[] = {TX(46), ({ const Value t217137[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box6_3787, undefined, t217137, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t217135, NM(257), SITE(136398), t217136, uint32_t(3)); }); });
(void)({ const Value t217138 = P14_89111; ({ const Value t217139[] = {TX(1857), ({ const Value t217140[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box6_3787, undefined, t217140, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t217138, NM(257), SITE(136399), t217139, uint32_t(3)); }); });
(void)({ const Value t217141 = P14_89111; ({ const Value t217142[] = {TX(2524), ({ const Value t217143[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box6_3787, undefined, t217143, uint32_t(5)); }), listed({Value(146.0), Value(34.0), Value(38.0)})}; invoke(t217141, NM(257), SITE(136400), t217142, uint32_t(3)); }); });
(void)({ const Value t217144 = P14_89111; ({ const Value t217145[] = {({ const Value t217146[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_3787, undefined, t217146, uint32_t(5)); }), listed({Value(132.0), Value(18.0), Value(23.0)})}; invoke(t217144, NM(181), SITE(136401), t217145, uint32_t(2)); }); });
(void)({ const Value t217147 = P14_89111; ({ const Value t217148[] = {({ const Value t217149[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_3787, undefined, t217149, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t217147, NM(183), SITE(136402), t217148, uint32_t(4)); }); });
for (Walk t217150(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t217150.next();) { Value x_89118 = t217150.now();
(void)({ const Value t217151 = P14_89111; ({ const Value t217152[] = {glue({TX(1643), x_89118, TX(13102)}), Value(0.6), TX(1424), Value(0.85)}; invoke(t217151, NM(1805), SITE(136403), t217152, uint32_t(4)); }); });
}
for (Walk t217153(listed({Value(71.0), Value(73.8), Value(76.6)})); t217153.next();) { Value y_89119 = t217153.now();
(void)({ const Value t217154 = P14_89111; ({ const Value t217155[] = {glue({TX(13103), y_89119, TX(12969)}), Value(0.22), TX(1424), Value(0.45)}; invoke(t217154, NM(1805), SITE(136404), t217155, uint32_t(4)); }); });
}
(void)({ const Value t217156 = P14_89111; ({ const Value t217157[] = {B12_89115, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.4), TX(1575), Value(0.0)}), listed({Value(0.62), TX(1575), Value(0.22)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t217156, NM(236), SITE(136405), t217157, uint32_t(4)); }); });
(void)({ const Value t217158 = P14_89111; ({ const Value t217159[] = {({ const Value t217160[] = {TX(13104)}; call(G.half2_3782, undefined, t217160, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t217158, NM(183), SITE(136406), t217159, uint32_t(4)); }); });
(void)({ const Value t217161 = P14_89111; ({ const Value t217162[] = {({ const Value t217163[] = {TX(13105)}; call(G.half2_3782, undefined, t217163, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.28)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t217161, NM(236), SITE(136407), t217162, uint32_t(4)); }); });
(void)({ const Value t217164 = P14_89111; ({ const Value t217165[] = {({ const Value t217166[] = {TX(13106)}; call(G.arch2_3783, undefined, t217166, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.8)}; invoke(t217164, NM(183), SITE(136408), t217165, uint32_t(4)); }); });
(void)({ const Value t217167 = P14_89111; ({ const Value t217168[] = {({ const Value t217169[] = {TX(13107)}; call(G.half2_3782, undefined, t217169, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.42)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t217167, NM(236), SITE(136409), t217168, uint32_t(4)); }); });
(void)({ const Value t217170 = P14_89111; ({ const Value t217171[] = {({ const Value t217172[] = {TX(13108)}; call(G.half2_3782, undefined, t217172, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t217170, NM(236), SITE(136410), t217171, uint32_t(4)); }); });
(void)({ const Value t217173 = P14_89111; ({ const Value t217174[] = {({ const Value t217175[] = {TX(13109)}; call(G.half2_3782, undefined, t217175, uint32_t(1)); }), TX(1424)}; invoke(t217173, NM(181), SITE(136411), t217174, uint32_t(2)); }); });
(void)({ const Value t217176 = P14_89111; ({ const Value t217177[] = {({ const Value t217178[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box6_3787, undefined, t217178, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t217176, NM(236), SITE(136412), t217177, uint32_t(4)); }); });
(void)({ const Value t217179 = P14_89111; ({ const Value t217180[] = {({ const Value t217181[] = {TX(13110)}; call(G.arch2_3783, undefined, t217181, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t217179, NM(183), SITE(136413), t217180, uint32_t(4)); }); });
(void)({ const Value t217182 = P14_89111; ({ const Value t217183[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t217182, NM(743), SITE(136414), t217183, uint32_t(4)); }); });
(void)({ const Value t217184 = P14_89111; ({ const Value t217185[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t217184, NM(573), SITE(136415), t217185, uint32_t(4)); }); });
(void)({ const Value t217186 = P14_89111; ({ const Value t217187[] = {({ const Value t217188[] = {TX(13111)}; call(G.run4_3785, undefined, t217188, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t217186, NM(1805), SITE(136416), t217187, uint32_t(4)); }); });
return undefined;
}
// two5 130495
Value w15191(const Call& c) { Globals& G = *now_; (void)c;     Value x02_89429 = c[0]; Value y02_89430 = c[1]; Value x12_89431 = c[2]; Value y12_89432 = c[3]; Value t218757 = c[4]; if (t218757.undef()) t218757 = Value(0.0); Value b_89433 = t218757; 
return glue({TX(1643), ({ const Value t218758[] = {x02_89429}; call(G.N5_3952, undefined, t218758, uint32_t(1)); }), TX(1), ({ const Value t218759[] = {y02_89430}; call(G.N5_3952, undefined, t218759, uint32_t(1)); }), TX(8820), ({ const Value t218760[] = {add(Value((num(add(x02_89429, x12_89431)) / 2.0)), b_89433)}; call(G.N5_3952, undefined, t218760, uint32_t(1)); }), TX(1), ({ const Value t218761[] = {Value((num(add(y02_89430, y12_89432)) / 2.0))}; call(G.N5_3952, undefined, t218761, uint32_t(1)); }), TX(197), ({ const Value t218762[] = {x12_89431}; call(G.N5_3952, undefined, t218762, uint32_t(1)); }), TX(1), ({ const Value t218763[] = {y12_89432}; call(G.N5_3952, undefined, t218763, uint32_t(1)); })});
}
// draw 130551
Value w15199(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89473 = c[0]; Value L3_89474 = c[1]; Value X_89475 = c[2]; 
(void)({ const Value t218854 = P14_89473; ({ const Value t218855[] = {({ const Value t218856[] = {Value(((-num(({ const Value t218857[] = {Value(4.0)}; call(X_89475, undefined, t218857, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t218858[] = {Value(4.0)}; call(X_89475, undefined, t218858, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box8_3962, undefined, t218856, uint32_t(5)); }), TX(1424), Value(0.92)}; invoke(t218854, NM(181), SITE(137005), t218855, uint32_t(3)); }); });
const Value t218860 = listOf(({ const Value t218859[] = {P14_89473, L3_89474, X_89475, made(SHAPE(2089), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap2_3956, undefined, t218859, uint32_t(4)); })); Value x_89476 = element(t218860, 0.0); Value y_89477 = element(t218860, 1.0);
(void)({ const Value t218861[] = {P14_89473, ({ const Value t218862[] = {Value((num(x_89476) * 1.46)), Value(0.0), Value((num(x_89476) * 1.5)), Value((num(y_89477) - 6.0)), Value(4.0)}; call(G.two5_3965, undefined, t218862, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_3958, undefined, t218861, uint32_t(4)); });
(void)({ const Value t218863[] = {P14_89473, Value((num(x_89476) * 1.42)), Value((num(x_89476) * 1.5)), Value(0.0), add(L3_89474, Value(20.0)), Value(12.0), Value(22.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t218863, uint32_t(8)); });
(void)({ const Value t218864[] = {P14_89473, Value((num(x_89476) * 1.0)), Value((num(x_89476) * 0.98)), Value(8.0), add(L3_89474, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_3953, undefined, t218864, uint32_t(7)); });
(void)({ const Value t218865[] = {P14_89473, ({ const Value t218866[] = {Value((num(x_89476) * 1.18)), Value(8.0), Value((num(x_89476) * 1.14)), Value((num(y_89477) - 6.0)), Value(3.0)}; call(G.two5_3965, undefined, t218866, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim10_3955, undefined, t218865, uint32_t(4)); });
return undefined;
}
// draw 130921
Value w15249(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89738 = c[0]; Value L3_89739 = c[1]; Value X_89740 = c[2]; 
const Value t219481 = listOf(({ const Value t219480[] = {P14_89738, L3_89739, X_89740, made(SHAPE(2099), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain9_3968, undefined, t219480, uint32_t(4)); })); Value x_89741 = element(t219481, 0.0); Value y_89742 = element(t219481, 1.0);
(void)({ const Value t219482[] = {P14_89738, Value((num(x_89741) * 0.52)), Value(6.0), Value(13.0), Value((num(x_89741) * 0.26)), Value(3.0)}; call(G.slits_3961, undefined, t219482, uint32_t(6)); });
(void)({ y_89742; undefined; });
return undefined;
}
// footOf 131869
Value w15376(const Call& c) { (void)c;     Value most_90186 = c[0]; Value now4_90187 = c[1]; Value t220495 = c[2]; if (t220495.undef()) t220495 = Value(1.0); Value more7_90188 = t220495; 
return (less(more7_90188, Value(1.6), 1) ? now4_90187 : Value(Jmax(num(most_90186), num(now4_90187))));
}
// one8 132240
Value f15431(Value q2_90466, Value i_90467, Box* was_90464, Value gl_90462, Value O2_90461) { 
if (({ Value t221039 = was_90464->v; !equal(t221039, get(i_90467, NM(122), SITE(138423))); })) {
(void)({ const Value t221040 = gl_90462; ({ const Value t221041[] = {(was_90464->v = get(i_90467, NM(122), SITE(138424)))}; invoke(t221040, NM(919), SITE(138425), t221041, uint32_t(1)); }); });
}
(void)({ const Value t221042 = gl_90462; ({ const Value t221043[] = {TX(2491), ({ const Value t221044[] = {q2_90466}; call(O2_90461, undefined, t221044, uint32_t(1)); })}; invoke(t221042, NM(179), SITE(138426), t221043, uint32_t(2)); }); });
(void)({ const Value t221045 = gl_90462; ({ const Value t221046[] = {get(i_90467, NM(235), SITE(138427))}; invoke(t221045, NM(307), SITE(138428), t221046, uint32_t(1)); }); });
return undefined;
}
// function 132403
Value w15449(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_90597 = c.fn->held_()[0]; const Value S37_90613 = c.fn->held_()[1]; const Value time_90600 = c.fn->held_()[2]; const Value spot6_90601 = c.fn->held_()[3]; const double jr_90614 = num(c.fn->held_()[4]);  Value g_90615 = c[0]; Value k_90616 = c[1]; 
if ((less(g_90615, Value((num(s2_90597) - 4.0)), 0) || less(g_90615, add(s2_90597, Value(900.0)), 1))) {
return undefined;
}
Value o_90617 = element(get(S37_90613, NM(112), SITE(138649)), k_90616); bool move3_90618 = (std::fabs(num(element(get(S37_90613, NM(167), SITE(138650)), k_90616))) > 0.01); double n3_90619 = (less(o_90617, Value(0.97), 1) ? 0.0 : ((move3_90618 || less(o_90617, Value(0.0), 1)) ? 1.0 : 2.0)); bool on13_90620 = (!(n3_90619 == 1.0) || (Jmod((num(time_90600) * 3.0), 1.0) < 0.6)); Value C5_90621 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_90619); double near13_90622 = (1.0 - num(({ const Value t221385[] = {Value((num(g_90615) - num(s2_90597))), Value(40.0), Value(300.0)}; call(G.ease_225, undefined, t221385, uint32_t(3)); })));
{ double j_90623 = 0.0;
for (; (j_90623 < 3.0); (j_90623 = (j_90623 + 1.0))) {
{
bool lit6_90624 = ((j_90623 == n3_90619) && on13_90620); Value c2_90625 = ({ Value t221387 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t221387, j_90623); });
(void)({ const Value t221388[] = {Value((num(g_90615) - 1.17)), Value(((j_90623 - 1.0) * 0.58)), Value(5.9), Value((lit6_90624 ? 0.24 : 0.17)), c2_90625, Value((lit6_90624 ? 1.0 : 0.1))}; call(spot6_90601, undefined, t221388, uint32_t(6)); });
(void)({ const Value t221389[] = {Value((num(g_90615) - 1.06)), Value((jr_90614 - 0.02)), Value((2.4 + (j_90623 * 0.56))), Value((lit6_90624 ? 0.22 : 0.15)), c2_90625, Value((lit6_90624 ? 1.0 : 0.1))}; call(spot6_90601, undefined, t221389, uint32_t(6)); });
if (lit6_90624) {
{
(void)({ const Value t221390[] = {Value((num(g_90615) - 1.2)), Value(((j_90623 - 1.0) * 0.58)), Value(5.9), ({ const Value t221391[] = {Value(1.6), Value(0.8), Value(near13_90622)}; call(G.mix3_223, undefined, t221391, uint32_t(3)); }), c2_90625, Value(0.5)}; call(spot6_90601, undefined, t221390, uint32_t(6)); });
(void)({ const Value t221392[] = {Value((num(g_90615) - 1.1)), Value((jr_90614 - 0.02)), Value((2.4 + (j_90623 * 0.56))), Value(1.1), c2_90625, Value(0.4)}; call(spot6_90601, undefined, t221392, uint32_t(6)); });
}
}
}
} }
(void)({ C5_90621; undefined; });
return undefined;
}
// function 133935
Value w15554(const Call& c) { Globals& G = *now_; (void)c;     Value o_91355 = c[0]; 
return ({ const Value t223297[] = {o_91355, Value(0.84)}; call(G.put4_4109, undefined, t223297, uint32_t(2)); });
}
// mix11 134876
Value w15653(const Call& c) { (void)c;     Value a2_91942 = c[0]; Value b_91943 = c[1]; Value t_91944 = c[2]; 
return add(a2_91942, Value(((num(b_91943) - num(a2_91942)) * num(t_91944))));
}
// place 136671
Value w15804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_92526 = get(self, NM(217), SITE(143127)); Value w_92527 = get(get(self, NM(77), SITE(143128)), NM(4), SITE(143129)); Value S37_92528 = get(self, NM(601), SITE(143130)); bool round13_92529 = ({ const bool t227433 = ((!truthy(get(self, NM(637), SITE(143131))) && !truthy(get(D9_92526, NM(1755), SITE(143132)))) && !truthy(get(D9_92526, NM(1955), SITE(143133)))); set(self, NM(15), Value(t227433), SITE(143134)); t227433; }); double k_92530 = (round13_92529 ? ({ double t227434 = (num(w_92527) / 2.0); (t227434 / (num(get(S37_92528, NM(126), SITE(143135))) * 1.17)); }) : (num(w_92527) / (200.0 * Jmax(1.0, num(get(D9_92526, NM(2503), SITE(143136)))))));
double X_92531 = ({ double t227435 = (num(w_92527) / 2.0); (t227435 - (round13_92529 ? (num(get(S37_92528, NM(7), SITE(143137))) * k_92530) : 0.0)); }); double Y_92532 = ({ double t227436 = (num(w_92527) / 2.0); (t227436 - (round13_92529 ? (num(get(S37_92528, NM(8), SITE(143138))) * k_92530) : 0.0)); });
return made(SHAPE(1191), {Value(X_92531), Value(Y_92532), Value(k_92530), listed({made(SHAPE(1192), {Value(X_92531), Value(Y_92532), Value(k_92530)})}), Value((200.0 * k_92530)), Value((num(w_92527) / 2.0)), Value(0.0), w_92527, w_92527});
}
// stuck 138934
Value w15997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93393 = c[0]; 
return Value((((!!truthy(get(self, NM(1982), SITE(145121))) && less(get(get(self, NM(1982), SITE(145122)), NM(1948), SITE(145123)), Value(0.0), 1)) || less(get(t_93393, NM(1840), SITE(145124)), Value(0.0), 2)) || less(get(t_93393, NM(1847), SITE(145125)), Value(0.0), 2)));
}
// panelled 139723
Value w16029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93787 = c[0]; Value ox_93788 = c[1]; Value y_93789 = c[2]; Value k_93790 = c[3]; 
Value q2_93791 = get(self, NM(851), SITE(146301)); Value up6_93792 = get(q2_93791, NM(635), SITE(146302)); double a2_93793 = ({ double t231218 = ({ Value t231217 = get(self, NM(3428), SITE(146303)); (num(t231217) * (truthy(up6_93792) ? 58.0 : 64.0)); }); (t231218 * G.D5_4202); }); double C1_93794 = std::cos(a2_93793); double S110_93795 = std::sin(a2_93793); Value hx7_93796 = add(ox_93788, Value((num(get(q2_93791, NM(1828), SITE(146304))) * num(k_93790)))); double hy2_93797 = (num(y_93789) - ((truthy(up6_93792) ? (num(get(q2_93791, NM(655), SITE(146305))) - 0.12) : (num(({ Value t231219 = get(q2_93791, NM(528), SITE(146306)); add(t231219, get(q2_93791, NM(655), SITE(146307))); })) / 2.0)) * num(k_93790))); double g_93798 = (1.0 + (0.05 * S110_93795));
Box* m3_93799 = box(undefined);
if (truthy(up6_93792)) {
{
double s2_93805 = (0.82 + (0.18 * C1_93794));
(void)(m3_93799->v = listed({Value((C1_93794 * s2_93805)), Value((S110_93795 * s2_93805)), Value((-S110_93795)), Value(C1_93794), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_93799->v = listed({Value(C1_93794), Value(0.0), Value(0.0), Value(g_93798), Value(0.0), Value(0.0)}));
}
(void)({ Value t231222 = m3_93799->v; ({ const double t231221 = ({ double t231220 = (num(hx7_93796) - (num(element(m3_93799->v, 0.0)) * num(hx7_93796))); (t231220 - (num(element(m3_93799->v, 2.0)) * hy2_93797)); }); put(t231222, Value(4.0), Value(t231221)); t231221; }); });
(void)({ Value t231225 = m3_93799->v; ({ const double t231224 = ({ double t231223 = (hy2_93797 - (num(element(m3_93799->v, 1.0)) * num(hx7_93796))); (t231223 - (num(element(m3_93799->v, 3.0)) * hy2_93797)); }); put(t231225, Value(5.0), Value(t231224)); t231224; }); });
Value T4_93800 = Value(function(w16030, "T4", 1, {ox_93788, k_93790, y_93789, Value(reinterpret_cast<uint64_t>(m3_93799), 0)}, 2)); Value l_93801 = ({ const Value t231226 = get(q2_93791, NM(183), SITE(146308)); ({ const Value t231227[] = {T4_93800}; invoke(t231226, NM(16), SITE(146309), t231227, uint32_t(1)); }); }); Value r_93802 = ({ const Value t231228 = get(q2_93791, NM(126), SITE(146310)); ({ const Value t231229[] = {T4_93800}; invoke(t231228, NM(16), SITE(146311), t231229, uint32_t(1)); }); });
(void)({ const Value t231230 = x_93787; invoke(t231230, NM(31), SITE(146312), nullptr, uint32_t(0)); });
(void)({ const Value t231231 = TX(82); set(x_93787, NM(156), t231231, SITE(146313)); t231231; });
if (less(get(self, NM(945), SITE(146314)), Value(0.0), 1)) {
{
double f3_93811 = Jpow(Jmin(1.0, (num(get(self, NM(945), SITE(146315))) / 0.5)), 2.0); double z_93812 = (1.0 - (0.86 * f3_93811));
(void)({ const Value t231232 = x_93787; ({ const Value t231233[] = {Value((((-0.12) * f3_93811) * num(k_93790))), Value(({ double t231234 = (num(add(y_93789, Value((0.03 * num(k_93790))))) * (1.0 - z_93812)); (t231234 + (((num(get(q2_93791, NM(528), SITE(146316))) * num(k_93790)) * f3_93811) * z_93812)); }))}; invoke(t231232, NM(180), SITE(146317), t231233, uint32_t(2)); }); });
(void)({ const Value t231235 = x_93787; ({ const Value t231236[] = {Value(1.0), Value(z_93812)}; invoke(t231235, NM(155), SITE(146318), t231236, uint32_t(2)); }); });
}
}
if ((!truthy(up6_93792) && (S110_93795 > 0.1))) {
{
Value n3_93813 = ({ const Value t231237 = get(q2_93791, NM(183), SITE(146319)); ({ const Value t231238[] = {Value(function(w16032, "", 1, {q2_93791}, 2))}; invoke(t231237, NM(500), SITE(146320), t231238, uint32_t(1)); }); }); Value e_93814 = (less(n3_93813, Value(0.0), 0) ? lengthOf(l_93801, SITE(146321)) : n3_93813); double w_93815 = ((0.12 * S110_93795) * num(k_93790)); double f3_93816 = ((0.045 * S110_93795) * num(k_93790));
(void)({ const Value t231239 = x_93787; invoke(t231239, NM(159), SITE(146322), nullptr, uint32_t(0)); });
{ double i_93822 = 0.0;
for (; less(Value(i_93822), e_93814, 0); (i_93822 = (i_93822 + 1.0))) {
(void)({ const Value t231241 = x_93787; ({ const Value t231242[] = {element(element(l_93801, i_93822), 0.0), element(element(l_93801, i_93822), 1.0)}; invoke(t231241, NM(165), SITE(146323), t231242, uint32_t(2)); }); });
} }
{ Value i_93823 = e_93814;
for (; truthy(({ const double t231244 = num(i_93823); i_93823 = Value((t231244 - 1.0)); t231244; })); ) {
(void)({ const Value t231245 = x_93787; ({ const Value t231246[] = {Value((num(element(element(l_93801, i_93823), 0.0)) - w_93815)), element(element(l_93801, i_93823), 1.0)}; invoke(t231245, NM(165), SITE(146324), t231246, uint32_t(2)); }); });
} }
(void)({ const Value t231247 = x_93787; invoke(t231247, NM(164), SITE(146325), nullptr, uint32_t(0)); });
(void)({ const Value t231249 = ({ const Value t231248 = get(self, NM(1021), SITE(146326)); truthy(t231248) ? t231248 : G.FILL2_4204; }); set(x_93787, NM(25), t231249, SITE(146327)); t231249; });
(void)({ const Value t231250 = x_93787; invoke(t231250, NM(161), SITE(146328), nullptr, uint32_t(0)); });
(void)({ const Value t231251 = TX(13753); set(x_93787, NM(25), t231251, SITE(146329)); t231251; });
(void)({ const Value t231252 = x_93787; invoke(t231252, NM(161), SITE(146330), nullptr, uint32_t(0)); });
(void)({ const Value t231254 = ({ const Value t231253 = self; invoke(t231253, NM(484), SITE(146331), nullptr, uint32_t(0)); }); set(x_93787, NM(158), t231254, SITE(146332)); t231254; });
(void)({ const double t231255 = 1.0; set(x_93787, NM(162), Value(t231255), SITE(146333)); t231255; });
(void)({ const Value t231256 = x_93787; invoke(t231256, NM(163), SITE(146334), nullptr, uint32_t(0)); });
if (less(e_93814, lengthOf(l_93801, SITE(146335)), 0)) {
{
(void)({ const Value t231257 = x_93787; invoke(t231257, NM(159), SITE(146336), nullptr, uint32_t(0)); });
{ double i_93824 = (num(e_93814) - 1.0);
for (; ({ double t231259 = i_93824; less(Value(t231259), lengthOf(l_93801, SITE(146337)), 0); }); (i_93824 = (i_93824 + 1.0))) {
(void)({ const Value t231260 = x_93787; ({ const Value t231261[] = {element(element(l_93801, i_93824), 0.0), element(element(l_93801, i_93824), 1.0)}; invoke(t231260, NM(165), SITE(146338), t231261, uint32_t(2)); }); });
} }
{ Value i_93825 = lengthOf(l_93801, SITE(146339));
for (; ({ double t231264 = ({ const double t231263 = num(i_93825); i_93825 = Value((t231263 - 1.0)); t231263; }); (t231264 > (num(e_93814) - 1.0)); }); ) {
(void)({ const Value t231265 = x_93787; ({ const Value t231266[] = {Value((num(element(element(l_93801, i_93825), 0.0)) - f3_93816)), element(element(l_93801, i_93825), 1.0)}; invoke(t231265, NM(165), SITE(146340), t231266, uint32_t(2)); }); });
} }
(void)({ const Value t231267 = x_93787; invoke(t231267, NM(164), SITE(146341), nullptr, uint32_t(0)); });
(void)({ const Value t231268 = TX(2629); set(x_93787, NM(25), t231268, SITE(146342)); t231268; });
(void)({ const Value t231269 = x_93787; invoke(t231269, NM(161), SITE(146343), nullptr, uint32_t(0)); });
(void)({ const Value t231270 = x_93787; invoke(t231270, NM(163), SITE(146344), nullptr, uint32_t(0)); });
}
}
Value lh_93817 = ({ const Value t231271[] = {get(q2_93791, NM(528), SITE(146345)), get(q2_93791, NM(655), SITE(146346)), Value(0.58)}; call(G.mix13_4207, undefined, t231271, uint32_t(3)); }); double li_93818 = Jmax(1.0, num(({ const Value t231272 = get(q2_93791, NM(183), SITE(146347)); ({ const Value t231273[] = {Value(function(w16033, "", 1, {lh_93817}, 2))}; invoke(t231272, NM(500), SITE(146348), t231273, uint32_t(1)); }); }))); Value lu_93819 = ({ const Value t231274[] = {Value(({ double t231277 = (num(lh_93817) - num(element(element(get(q2_93791, NM(183), SITE(146349)), (li_93818 - 1.0)), 1.0))); (t231277 / ({ const double t231276 = ({ Value t231275 = element(element(get(q2_93791, NM(183), SITE(146350)), li_93818), 1.0); (num(t231275) - num(element(element(get(q2_93791, NM(183), SITE(146351)), (li_93818 - 1.0)), 1.0))); }); truthy(t231276) ? t231276 : 1.0; })); }))}; call(G.clamp18_4206, undefined, t231274, uint32_t(1)); }); Value s2_93820 = listed({({ const Value t231278[] = {element(element(l_93801, (li_93818 - 1.0)), 0.0), element(element(l_93801, li_93818), 0.0), lu_93819}; call(G.mix13_4207, undefined, t231278, uint32_t(3)); }), ({ const Value t231279[] = {element(element(l_93801, (li_93818 - 1.0)), 1.0), element(element(l_93801, li_93818), 1.0), lu_93819}; call(G.mix13_4207, undefined, t231279, uint32_t(3)); })});
(void)({ const Value t231280 = TX(13754); set(x_93787, NM(25), t231280, SITE(146352)); t231280; });
(void)({ const Value t231281 = x_93787; ({ const Value t231282[] = {Value((num(element(s2_93820, 0.0)) - (w_93815 * 0.68))), Value(({ Value t231283 = element(s2_93820, 1.0); (num(t231283) - (0.045 * num(k_93790))); })), Value((w_93815 * 0.36)), Value((0.09 * num(k_93790)))}; invoke(t231281, NM(44), SITE(146353), t231282, uint32_t(4)); }); });
}
}
(void)({ const Value t231284 = x_93787; invoke(t231284, NM(31), SITE(146354), nullptr, uint32_t(0)); });
(void)f16031(x_93787, l_93801, r_93802);
(void)({ const Value t231285 = x_93787; invoke(t231285, NM(290), SITE(146355), nullptr, uint32_t(0)); });
(void)({ const Value t231286 = x_93787; ({ Arr* t231287 = array(1); spread(t231287, m3_93799->v); const Value t231287r = invoke(t231286, NM(1499), SITE(146356), t231287->a, uint32_t(t231287->n)); keep(t231287); t231287r; }); });
Value o_93804 = ({ Obj* t231288 = object(3); copyInto(t231288, get(self, NM(2306), SITE(146357))); t231288->put(NM(1102), Value(false)); t231288->put(NM(1087), Value(0.0)); Value{t231288}; });
(void)f1633(x_93787, get(self, NM(110), SITE(146358)), ox_93788, y_93789, k_93790, o_93804);
(void)({ const Value t231289 = x_93787; invoke(t231289, NM(38), SITE(146359), nullptr, uint32_t(0)); });
(void)f16031(x_93787, l_93801, r_93802);
(void)({ const Value t231290 = glue({TX(13755), Value((0.2 * S110_93795)), TX(21)}); set(x_93787, NM(25), t231290, SITE(146360)); t231290; });
(void)({ const Value t231291 = x_93787; invoke(t231291, NM(161), SITE(146361), nullptr, uint32_t(0)); });
(void)({ const Value t231293 = ({ const Value t231292 = self; invoke(t231292, NM(484), SITE(146362), nullptr, uint32_t(0)); }); set(x_93787, NM(158), t231293, SITE(146363)); t231293; });
(void)({ const double t231294 = 1.2; set(x_93787, NM(162), Value(t231294), SITE(146364)); t231294; });
(void)({ const Value t231295 = x_93787; invoke(t231295, NM(163), SITE(146365), nullptr, uint32_t(0)); });
(void)({ const Value t231296 = x_93787; invoke(t231296, NM(38), SITE(146366), nullptr, uint32_t(0)); });
return undefined;
}
// card 140760
Value w16106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94439 = c[0]; Value key7_94440 = c[1]; Value W8_94441 = c[2]; Value H6_94442 = c[3]; Value m3_94443 = c[4]; Value draw4_94444 = c[5]; Value p_94445 = c[6]; Value lit6_94446 = c[7]; Value over21_94447 = c[8]; 
Value gl_94448 = get(A3_94439, NM(312), SITE(147661)); Value g_94449 = get(gl_94448, NM(236), SITE(147662)); Value o_94450 = ({ const Value t232817 = ({ const Value t232820 = A3_94439; Value t232819 = get(t232820, NM(2576), SITE(147663)); if (!truthy(t232819)) { t232819 = Value(object()); set(t232820, NM(2576), t232819, SITE(147664)); } t232819; }); const Value t232818 = key7_94440; Value t232816 = element(t232817, t232818); if (!truthy(t232816)) { t232816 = made(SHAPE(2221), {({ const Value t232821 = gl_94448; ({ const Value t232822[] = {W8_94441, H6_94442}; invoke(t232821, NM(1321), SITE(147665), t232822, uint32_t(2)); }); }), ({ const Value t232827 = ({ const Value t232823 = global(NM(50), SITE(147666)); ({ const Value t232824[] = {({ const Value t232825 = global(NM(5), SITE(147667)); ({ const Value t232826[] = {TX(18)}; invoke(t232825, NM(39), SITE(147668), t232826, uint32_t(1)); }); }), made(SHAPE(620), {W8_94441, H6_94442})}; invoke(t232823, NM(427), SITE(147669), t232824, uint32_t(2)); }); }); ({ const Value t232828[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t232827, NM(41), SITE(147670), t232828, uint32_t(2)); }); }), Value(0.0)}); put(t232817, t232818, t232816); } t232816; });
if ((Jmod(({ const Value t232829 = o_94450; const double t232831 = num(get(t232829, NM(115), SITE(147671))); const double t232832 = (t232831 + 1.0); set(t232829, NM(115), Value(t232832), SITE(147672)); t232831; }), 2.0) == 0.0)) {
{
(void)({ const Value t232833 = get(o_94450, NM(128), SITE(147673)); ({ const Value t232834[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t232833, NM(1039), SITE(147674), t232834, uint32_t(6)); }); });
(void)({ const Value t232835 = get(o_94450, NM(128), SITE(147675)); ({ const Value t232836[] = {Value(0.0), Value(0.0), W8_94441, H6_94442}; invoke(t232835, NM(1771), SITE(147676), t232836, uint32_t(4)); }); });
(void)({ const Value t232837[] = {get(o_94450, NM(128), SITE(147677))}; call(draw4_94444, undefined, t232837, uint32_t(1)); });
(void)({ const Value t232838 = gl_94448; ({ const Value t232839[] = {get(o_94450, NM(122), SITE(147678)), get(get(o_94450, NM(128), SITE(147679)), NM(1498), SITE(147680))}; invoke(t232838, NM(161), SITE(147681), t232839, uint32_t(2)); }); });
}
}
Value e_94451 = get(A3_94439, NM(805), SITE(147682)); double x_94452 = ({ Value t232840 = element(p_94445, 0.0); (num(t232840) - num(element(e_94451, 0.0))); }); double y_94453 = ({ Value t232841 = element(p_94445, 1.0); (num(t232841) - num(element(e_94451, 1.0))); }); double z_94454 = ({ Value t232842 = element(p_94445, 2.0); (num(t232842) - num(element(e_94451, 2.0))); }); double deep4_94455 = ({ double t232843 = (x_94452 * num(element(get(A3_94439, NM(1670), SITE(147683)), 0.0))); (t232843 + (z_94454 * num(element(get(A3_94439, NM(1670), SITE(147684)), 2.0)))); });
if ((deep4_94455 < 0.3)) {
return undefined;
}
double far7_94456 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_94455))); Value X_94457 = get(A3_94439, NM(1471), SITE(147685)); double w_94458 = ((num(W8_94441) / num(m3_94443)) / 2.0); double h4_94459 = (num(H6_94442) / num(m3_94443)); Value l_94460 = ({ const Value t232845 = self; Value t232844 = get(t232845, NM(3503), SITE(147686)); if (!truthy(t232844)) { t232844 = ({ const Value t232846[] = {Value(30.0)}; construct(global(NM(510), SITE(147688)), t232846, uint32_t(1)); }); set(t232845, NM(3503), t232844, SITE(147687)); } t232844; });
double j_94461 = 0.0;
for (Walk t232847(G.CORN3_4291); t232847.next();) { const Value t232848 = listOf(t232847.now()); Value u_94462 = element(t232848, 0.0); Value v_94463 = element(t232848, 1.0);
{
double s2_94464 = (less(v_94463, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t232851 = ({ const double t232849 = j_94461; j_94461 = (t232849 + 1.0); t232849; }); ({ const double t232850 = ((x_94452 + ((num(element(X_94457, 0.0)) * num(u_94462)) * w_94458)) * far7_94456); put(l_94460, Value(t232851), Value(t232850)); t232850; }); });
(void)({ const double t232853 = ((y_94453 + (s2_94464 * h4_94459)) * far7_94456); put(l_94460, Value(({ const double t232852 = j_94461; j_94461 = (t232852 + 1.0); t232852; })), Value(t232853)); t232853; });
(void)({ double t232856 = ({ const double t232854 = j_94461; j_94461 = (t232854 + 1.0); t232854; }); ({ const double t232855 = ((z_94454 + ((num(element(X_94457, 2.0)) * num(u_94462)) * w_94458)) * far7_94456); put(l_94460, Value(t232856), Value(t232855)); t232855; }); });
(void)({ double t232859 = ({ const double t232857 = j_94461; j_94461 = (t232857 + 1.0); t232857; }); ({ const double t232858 = (0.5 + (num(u_94462) * 0.5)); put(l_94460, Value(t232859), Value(t232858)); t232858; }); });
(void)({ const double t232861 = (1.0 - s2_94464); put(l_94460, Value(({ const double t232860 = j_94461; j_94461 = (t232860 + 1.0); t232860; })), Value(t232861)); t232861; });
}
}
(void)({ const Value t232862 = g_94449; ({ const Value t232863[] = {get(g_94449, NM(1673), SITE(147689))}; invoke(t232862, NM(1674), SITE(147690), t232863, uint32_t(1)); }); });
(void)({ const Value t232864 = g_94449; ({ const Value t232865[] = {Value(false)}; invoke(t232864, NM(1675), SITE(147691), t232865, uint32_t(1)); }); });
if (truthy(over21_94447)) {
(void)({ const Value t232866 = g_94449; ({ const Value t232867[] = {get(g_94449, NM(3223), SITE(147692))}; invoke(t232866, NM(3222), SITE(147693), t232867, uint32_t(1)); }); });
}
(void)({ const Value t232868 = gl_94448; ({ const Value t232869[] = {TX(2420), made(SHAPE(621), {Value(0.0), listed({Value((truthy(lit6_94446) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t232870 = lit6_94446; truthy(t232870) ? t232870 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t232868, NM(599), SITE(147694), t232869, uint32_t(2)); }); });
(void)({ const Value t232871 = g_94449; ({ const Value t232872[] = {element(get(get(get(get(gl_94448, NM(221), SITE(147695)), NM(1729), SITE(147696)), NM(853), SITE(147697)), NM(644), SITE(147698)), 0.0), Value(0.0), Value(0.0)}; invoke(t232871, NM(3504), SITE(147699), t232872, uint32_t(3)); }); });
(void)({ const Value t232873 = g_94449; ({ const Value t232874[] = {element(get(get(get(get(gl_94448, NM(221), SITE(147700)), NM(1729), SITE(147701)), NM(853), SITE(147702)), NM(53), SITE(147703)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t232873, NM(1676), SITE(147704), t232874, uint32_t(4)); }); });
(void)({ const Value t232875 = gl_94448; ({ const Value t232876[] = {get(o_94450, NM(122), SITE(147705))}; invoke(t232875, NM(919), SITE(147706), t232876, uint32_t(1)); }); });
(void)({ const Value t232877 = gl_94448; ({ const Value t232878[] = {TX(2420), l_94460, Value(30.0)}; invoke(t232877, NM(790), SITE(147707), t232878, uint32_t(3)); }); });
(void)({ const Value t232879 = g_94449; ({ const Value t232880[] = {Value(true)}; invoke(t232879, NM(1675), SITE(147708), t232880, uint32_t(1)); }); });
if (truthy(over21_94447)) {
(void)({ const Value t232881 = g_94449; ({ const Value t232882[] = {get(g_94449, NM(3223), SITE(147709))}; invoke(t232881, NM(1674), SITE(147710), t232882, uint32_t(1)); }); });
}
return undefined;
}
// clamp20 140949
Value w16116(const Call& c) { (void)c;     Value x_94492 = c[0]; Value t232926 = c[1]; if (t232926.undef()) t232926 = Value(0.0); Value a2_94493 = t232926; Value t232927 = c[2]; if (t232927.undef()) t232927 = Value(1.0); Value b_94494 = t232927; 
return (less(x_94492, a2_94493, 0) ? a2_94493 : (less(x_94492, b_94494, 1) ? b_94494 : x_94492));
}
// len 141898
Value w16198(const Call& c) { Globals& G = *now_; (void)c;     Value mm_94914 = c[0]; 
return (less(get(G.U_21, NM(135), SITE(149275)), Value(1.0), 0) ? add(({ const Value t234383 = Value((num(mm_94914) / 25.4)); ({ const Value t234384[] = {Value(1.0)}; invoke(t234383, NM(174), SITE(149273), t234384, uint32_t(1)); }); }), TX(13821)) : add(({ const Value t234385 = Value((num(mm_94914) / 1000.0)); ({ const Value t234386[] = {Value(2.0)}; invoke(t234385, NM(174), SITE(149274), t234386, uint32_t(1)); }); }), TX(1759)));
}
// tidy 142185
Value f16257(Value side7_95000) { 
for (Keys t234659(side7_95000); t234659.next();) { Value d_95017 = t234659.now();
{
(void)({ const Value t234660 = element(side7_95000, d_95017); invoke(t234660, NM(2375), SITE(149538), nullptr, uint32_t(0)); });
(void)eraseAt(side7_95000, d_95017);
}
}
return undefined;
}
// moods 143273
Value w16351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95273 = c[0]; Value dt_95274 = c[1]; Value ph_95275 = c[2]; 

(void)({ const Value t235873 = ({ Value t235871 = get(self, NM(3582), SITE(150729)); double t235872 = (0.15 + (0.15 * num(get(self, NM(3594), SITE(150730))))); f16352(t235871, t235872, (equal(ph_95275, Value(G.RUN4_4369)) ? 14.0 : 7.0), dt_95274); }); set(self, NM(3582), t235873, SITE(150731)); t235873; });
if (truthy(({ const Value t235875 = ({ const Value t235874 = get(self, NM(3583), SITE(150732)); !truthy(t235874) ? t235874 : Value(!equal(ph_95275, Value(G.TREE3_4368))); }); !truthy(t235875) ? t235875 : Value(!equal(ph_95275, Value(G.READY_4367))); }))) {
(void)({ const double t235876 = 0.0; set(self, NM(3583), Value(t235876), SITE(150733)); t235876; });
}
if (truthy(({ const Value t235880 = ({ const Value t235877 = get(self, NM(3583), SITE(150734)); !truthy(t235877) ? t235877 : Value(equal(ph_95275, Value(G.READY_4367))); }); !truthy(t235880) ? t235880 : Value((({ Value t235879 = get(self, NM(122), SITE(150735)); (num(t235879) - num(({ const Value t235878 = get(self, NM(3595), SITE(150736)); truthy(t235878) ? t235878 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t235881 = 0.0; set(self, NM(3583), Value(t235881), SITE(150737)); t235881; });
}
if (truthy(get(self, NM(2138), SITE(150738)))) {
{
(void)({ const Value t235883 = add(({ const Value t235882 = get(self, NM(3584), SITE(150739)); truthy(t235882) ? t235882 : Value(0.0); }), dt_95274); set(self, NM(3584), t235883, SITE(150740)); t235883; });
(void)({ const Value t235884 = self; const Value t235886 = get(t235884, NM(1444), SITE(150741)); const double t235887 = (num(t235886) - num(dt_95274)); set(t235884, NM(1444), Value(t235887), SITE(150742)); t235887; });
if (less(get(self, NM(1444), SITE(150743)), Value(0.0), 2)) {
(void)({ const double t235889 = Jmax(0.0, ({ Value t235888 = get(self, NM(2138), SITE(150744)); (num(t235888) - (num(dt_95274) / 5.0)); })); set(self, NM(2138), Value(t235889), SITE(150745)); t235889; });
}
}
}
return undefined;
}
// function 143778
Value w16473(const Call& c) { Globals& G = *now_; (void)c;     Value e_95555 = c[0]; 
return Value(({ double t237088 = ({ double t237086 = ({ Value t237083 = ({ const Value t237079 = e_95555; ({ const Value t237080[] = {TX(14020)}; invoke(t237079, NM(53), SITE(151709), t237080, uint32_t(1)); }); }); (num(t237083) * num(({ Value t237082 = ({ Value t237081 = get(e_95555, NM(326), SITE(151710)); add(t237081, Value((0.7 * num(get(e_95555, NM(3664), SITE(151711)))))); }); add(t237082, Value((0.15 * num(get(e_95555, NM(263), SITE(151712)))))); }))); }); (t237086 * num(({ const Value t237084 = e_95555; ({ const Value t237085[] = {Value(62.0), Value(270.0)}; invoke(t237084, NM(395), SITE(151713), t237085, uint32_t(2)); }); }))); }); (t237088 * num(({ const Value t237087[] = {get(e_95555, NM(104), SITE(151714)), Value(16.0), Value(21.0)}; call(G.up3_4389, undefined, t237087, uint32_t(3)); }))); }));
}
// function 143835
Value w16527(const Call& c) { Globals& G = *now_; (void)c;     Value e_95609 = c[0]; 
return Value(({ Value t237416 = ({ const Value t237413[] = {e_95609, TX(1985), TX(175), TX(8207)}; call(G.at12_4391, undefined, t237413, uint32_t(4)); }); (num(t237416) * num(({ const Value t237414 = e_95609; ({ const Value t237415[] = {Value((-1.0)), Value(5.0)}; invoke(t237414, NM(377), SITE(151870), t237415, uint32_t(2)); }); }))); }));
}
// function 143918
Value w16605(const Call& c) { Globals& G = *now_; (void)c;     Value e_95687 = c[0]; 
return Value(({ double t238017 = ({ double t238015 = ({ double t238012 = ({ Value t238007 = ({ const Value t238004[] = {e_95687, TX(6579), TX(6575)}; call(G.at12_4391, undefined, t238004, uint32_t(3)); }); (num(t238007) * num(({ const Value t238005 = e_95687; ({ const Value t238006[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t238005, NM(395), SITE(152141), t238006, uint32_t(3)); }); }))); }); (t238012 + ({ Value t238011 = ({ const Value t238008[] = {e_95687, TX(14007)}; call(G.at12_4391, undefined, t238008, uint32_t(2)); }); (num(t238011) * num(({ const Value t238009 = e_95687; ({ const Value t238010[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t238009, NM(395), SITE(152142), t238010, uint32_t(3)); }); }))); })); }); (t238015 * num(({ const Value t238013 = e_95687; ({ const Value t238014[] = {Value(18.0), Value(28.0)}; invoke(t238013, NM(377), SITE(152143), t238014, uint32_t(2)); }); }))); }); (t238017 * num(({ const Value t238016[] = {get(e_95687, NM(104), SITE(152144)), Value(13.0), Value(17.0)}; call(G.up3_4389, undefined, t238016, uint32_t(3)); }))); }));
}
// function 143941
Value w16624(const Call& c) { Globals& G = *now_; (void)c;     Value e_95709 = c[0]; 
return Value(({ Value t238091 = ({ const Value t238089[] = {e_95709}; call(G.eve5_4407, undefined, t238089, uint32_t(1)); }); (num(t238091) * num(({ const Value t238090[] = {e_95709}; call(G.dry5_4405, undefined, t238090, uint32_t(1)); }))); }));
}
// function 144067
Value w16694(const Call& c) { (void)c;     Value e_95784 = c[0]; 
return Value(({ Value t238502 = ({ Value t238499 = ({ Value t238498 = get(e_95784, NM(326), SITE(152384)); add(t238498, Value((0.7 * num(get(e_95784, NM(3664), SITE(152385)))))); }); add(t238499, Value((0.5 * num(get(e_95784, NM(3663), SITE(152386)))))); }); (num(t238502) * (truthy(({ const Value t238500 = e_95784; ({ const Value t238501[] = {TX(52)}; invoke(t238500, NM(53), SITE(152387), t238501, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 144118
Value w16740(const Call& c) { (void)c;     Value e_95830 = c[0]; 
return Value(({ double t238789 = ({ double t238788 = ({ Value t238785 = ({ const Value t238781 = e_95830; ({ const Value t238782[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t238781, NM(395), SITE(152547), t238782, uint32_t(3)); }); }); (num(t238785) * ({ double t238784 = ({ double t238783 = (num(get(e_95830, NM(3664), SITE(152548))) * 1.8); (t238783 + (num(get(e_95830, NM(3663), SITE(152549))) * 1.4)); }); (t238784 + (0.25 * num(get(e_95830, NM(103), SITE(152550))))); })); }); (t238788 * num(({ const Value t238786 = e_95830; ({ const Value t238787[] = {TX(1854), TX(57)}; invoke(t238786, NM(53), SITE(152551), t238787, uint32_t(2)); }); }))); }); (t238789 * double(less(get(e_95830, NM(104), SITE(152552)), Value(17.0), 1))); }));
}
// function 144144
Value w16763(const Call& c) { (void)c;     Value e_95853 = c[0]; 
return Value(({ double t238954 = ({ double t238953 = ({ Value t238950 = ({ const Value t238946 = e_95853; ({ const Value t238947[] = {Value(75.0), Value(195.0)}; invoke(t238946, NM(395), SITE(152641), t238947, uint32_t(2)); }); }); (num(t238950) * num(({ const Value t238948 = e_95853; ({ const Value t238949[] = {Value((-3.0)), Value(3.0)}; invoke(t238948, NM(377), SITE(152642), t238949, uint32_t(2)); }); }))); }); (t238953 * num(({ const Value t238951 = e_95853; ({ const Value t238952[] = {TX(1854), TX(1799), TX(14003), TX(205)}; invoke(t238951, NM(53), SITE(152643), t238952, uint32_t(4)); }); }))); }); (t238954 * (truthy(get(e_95853, NM(3092), SITE(152644))) ? 0.5 : 1.0)); }));
}
// takes 144352
Value w16810(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95947 = c[0]; 
return ({ const Value t239481 = get(self, NM(112), SITE(153043)); ({ const Value t239482[] = {({ const Value t239483 = get(element(element(G.VOX_4417, v_95947), 7.0), NM(1042), SITE(153044)); truthy(t239483) ? t239483 : v_95947; })}; invoke(t239481, NM(2808), SITE(153045), t239482, uint32_t(1)); }); });
}
// far7 144369
Value w16813(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_95964 = c[0]; 
return Value(({ double t239546 = std::fabs(({ Value t239545 = get(r_95964, NM(7), SITE(153105)); (num(t239545) - num(get(self, NM(1755), SITE(153106)))); })); (t239546 > Jmax(420.0, (num(element(element(get(r_95964, NM(2206), SITE(153107)), 2.0), 1.0)) * 2.2))); }));
}
// stop 146057
Value w17001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_96726 = get(self, NM(939), SITE(155695));
(void)({ const Value t242223 = null; set(self, NM(939), t242223, SITE(155696)); t242223; });
if (!truthy(n3_96726)) {
return undefined;
}
(void)({ const bool t242224 = true; set(n3_96726, NM(2132), Value(t242224), SITE(155697)); t242224; });
{ try {
(void)({ Value t242227; t242227 = ({ const Value t242228 = get(n3_96726, NM(845), SITE(155698)); if (t242228.none()) goto L242226; invoke(t242228, NM(944), SITE(155699), nullptr, uint32_t(0)); }); L242226: t242227; });
(void)({ Value t242230; t242230 = ({ const Value t242231 = get(n3_96726, NM(845), SITE(155700)); if (t242231.none()) goto L242229; invoke(t242231, NM(3562), SITE(155701), nullptr, uint32_t(0)); }); L242229: t242230; });
}
 catch (Thrown& t242225) { (void)t242225; 
} }
return undefined;
}
// function 146239
Value w17024(const Call& c) { (void)c;     Value r_96804 = c[0]; 
return (truthy(get(r_96804, NM(1215), SITE(155929))) ? ({ const Value t242474 = r_96804; invoke(t242474, NM(1216), SITE(155928), nullptr, uint32_t(0)); }) : Value(object()));
}
// local 146261
Value w17027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96812 = c[0]; 
Value l_96813 = ({ Value t242480; t242480 = element(({ const Value t242481 = get(self, NM(633), SITE(155937)); if (t242481.none()) goto L242479; get(t242481, NM(2206), SITE(155938)); }), g_96812); L242479: t242480; });
if (!truthy(l_96813)) {
return null;
}
Value t_96814 = ({ const Value t242482 = global(NM(511), SITE(155939)); invoke(t242482, NM(939), SITE(155940), nullptr, uint32_t(0)); }); Value H6_96815 = get(self, NM(1896), SITE(155941)); Value m3_96816 = ({ Value t242484; t242484 = ({ const Value t242485 = self; const Value t242486 = get(t242485, NM(2011), SITE(155942)); if (t242486.none()) goto L242483; call(t242486, t242485, nullptr, uint32_t(0)); }); L242483: t242484; }); Value lim9_96817 = ({ Value t242487 = G.LIMIT_4456; element(t242487, get(get(self, NM(179), SITE(155943)), NM(1041), SITE(155944))); }); Value ok2_96818 = ({ const Value t242488 = l_96813; ({ const Value t242489[] = {Value(function(w17028, "", 1, {m3_96816}, 2))}; invoke(t242488, NM(52), SITE(155945), t242489, uint32_t(1)); }); }); Value fresh4_96819 = ({ const Value t242490 = ok2_96818; ({ const Value t242491[] = {Value(function(w17029, "", 1, {t_96814, H6_96815}, 2))}; invoke(t242490, NM(52), SITE(155946), t242491, uint32_t(1)); }); });
if (truthy(({ const bool t242494 = !truthy(lengthOf(fresh4_96819, SITE(155947))); !t242494 ? Value(t242494) : ({ const Value t242492 = G.ONCE2_4460; ({ const Value t242493[] = {g_96812}; invoke(t242492, NM(57), SITE(155948), t242493, uint32_t(1)); }); }); }))) {
return null;
}
Value pool4_96820 = ({ const Value t242495 = fresh4_96819; ({ const Value t242496[] = {Value(function(w17030, "", 1, {lim9_96817}, 2))}; invoke(t242495, NM(52), SITE(155949), t242496, uint32_t(1)); }); });
if (!truthy(lengthOf(pool4_96820, SITE(155950)))) {
(void)(pool4_96820 = (truthy(lengthOf(fresh4_96819, SITE(155955))) ? fresh4_96819 : ({ const Value t242500 = ({ const Value t242498 = ({ const Value t242497 = ok2_96818; invoke(t242497, NM(211), SITE(155951), nullptr, uint32_t(0)); }); ({ const Value t242499[] = {Value(function(w17031, "", 2, {H6_96815}, 2))}; invoke(t242498, NM(67), SITE(155952), t242499, uint32_t(1)); }); }); ({ const Value t242501[] = {Value(0.0), Value(Jmax(1.0, double(i32(num(lengthOf(ok2_96818, SITE(155953)))) >> (u32(1.0) & 31))))}; invoke(t242500, NM(211), SITE(155954), t242501, uint32_t(2)); }); })));
}
Value c2_96821 = ({ Value t242504 = pool4_96820; element(t242504, std::floor(({ Value t242503 = ({ const Value t242502 = self; invoke(t242502, NM(1269), SITE(155956), nullptr, uint32_t(0)); }); (num(t242503) * num(lengthOf(pool4_96820, SITE(155957)))); }))); });
if (truthy(c2_96821)) {
{
(void)({ const Value t242505 = t_96814; put(H6_96815, get(c2_96821, NM(49), SITE(155958)), t242505); t242505; });
(void)({ const Value t242506 = self; invoke(t242506, NM(638), SITE(155959), nullptr, uint32_t(0)); });
}
}
return ({ const Value t242507 = c2_96821; truthy(t242507) ? t242507 : null; });
}
// function 146317
Value w17042(const Call& c) { (void)c;   const Value d_96855 = c.fn->held_()[0]; const Value more7_96831 = c.fn->held_()[1]; const Value who4_96852 = c.fn->held_()[2]; const Value all6_96857 = c.fn->held_()[3];  Value f3_96865 = c[0]; Value n3_96866 = c[1]; 
return ({ const Value t242665 = ({ const Value t242656 = ({ const Value t242655 = get(d_96855, NM(1682), SITE(156050)); truthy(t242655) ? t242655 : Value(array()); }); ({ const Value t242657[] = {add(n3_96866, Value(1.0))}; invoke(t242656, NM(277), SITE(156051), t242657, uint32_t(1)); }); }); truthy(t242665) ? t242665 : ({ const Value t242658 = more7_96831; ({ const Value t242659[] = {listed({who4_96852, f3_96865, f17039(add(n3_96866, Value(1.0)), all6_96857), ({ const Value t242660 = get(d_96855, NM(1590), SITE(156052)); truthy(t242660) ? t242660 : Value(24000.0); }), ({ Value t242662; t242662 = ({ const Value t242663 = get(d_96855, NM(852), SITE(156053)); if (t242663.none()) goto L242661; ({ const Value t242664[] = {add(n3_96866, Value(1.0))}; invoke(t242663, NM(277), SITE(156054), t242664, uint32_t(1)); }); }); L242661: t242662; })})}; invoke(t242658, NM(2), SITE(156055), t242659, uint32_t(1)); }); }); });
}
// function 146319
static Sleeper g17043(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_96828 = c.fn->held_()[0]; const Value take3_96832 = c.fn->held_()[1];  
Value P14_96867 = get(self, NM(633), SITE(156056)); Value id_96868 = ({ Value t242667; t242667 = ({ const Value t242668 = P14_96867; if (t242668.none()) goto L242666; get(t242668, NM(49), SITE(156057)); }); L242666: t242667; });
if ((!truthy(P14_96867) || ({ Value t242669 = get(P14_96867, NM(2116), SITE(156058)); !equal(t242669, ({ 0.0; undefined; })); }))) {
{
if (!truthy(({ Value t242671; t242671 = ({ const Value t242672 = P14_96867; if (t242672.none()) goto L242670; get(t242672, NM(2116), SITE(156059)); }); L242670: t242671; }))) {
co_return undefined;
}
}
}
(void)({ const bool t242673 = false; set(P14_96867, NM(2116), Value(t242673), SITE(156060)); t242673; });
Value j_96869 = (co_await Wait{({ const Value t242675 = ({ const Value t242674[] = {f17035(add(id_96868, TX(14133)))}; call(global(NM(1208), SITE(156061)), undefined, t242674, uint32_t(1)); }); ({ const Value t242676[] = {Value(function(w17044, "", 0, {}, 2))}; invoke(t242675, NM(2596), SITE(156062), t242676, uint32_t(1)); }); })});
if (((!truthy(({ Value t242678; t242678 = ({ const Value t242679 = j_96869; if (t242679.none()) goto L242677; get(t242679, NM(1215), SITE(156063)); }); L242677: t242678; })) || !truthy(call(on13_96828, undefined, nullptr, uint32_t(0)))) || !equal(get(self, NM(633), SITE(156064)), P14_96867))) {
co_return undefined;
}
Value d_96870 = (co_await Wait{({ const Value t242680 = j_96869; invoke(t242680, NM(1216), SITE(156065), nullptr, uint32_t(0)); })}); Value files_96871 = ({ const Value t242681 = get(d_96870, NM(531), SITE(156066)); truthy(t242681) ? t242681 : listed({add(id_96868, TX(13998))}); }); Value all6_96872 = ({ const Value t242682 = global(NM(50), SITE(156067)); ({ const Value t242683[] = {({ const Value t242684 = get(d_96870, NM(3577), SITE(156068)); truthy(t242684) ? t242684 : d_96870; })}; invoke(t242682, NM(51), SITE(156069), t242683, uint32_t(1)); }); });
{ Box* i_96874 = box(Value(0.0));
for (bool t242685 = false;; t242685 = true) { if (t242685) { i_96874 = box(i_96874->v); (i_96874->v = Value((num(i_96874->v) + 1.0)));
 } if (!({ Value t242686 = i_96874->v; less(t242686, lengthOf(files_96871, SITE(156070)), 0); })) break;
if (truthy(call(on13_96828, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t242687[] = {id_96868, element(files_96871, i_96874->v), ({ const Value t242688 = all6_96872; ({ const Value t242689[] = {Value(function(w17045, "", 1, {Value(reinterpret_cast<uint64_t>(i_96874), 0)}, 2))}; invoke(t242688, NM(52), SITE(156071), t242689, uint32_t(1)); }); }), ({ const Value t242690 = get(d_96870, NM(1590), SITE(156072)); truthy(t242690) ? t242690 : Value(24000.0); })}; call(take3_96832, undefined, t242687, uint32_t(4)); })});
}
} }
Value g_96873 = element(get(self, NM(167), SITE(156073)), id_96868);
(void)eraseAt(get(self, NM(167), SITE(156074)), id_96868);
if ((!truthy(g_96873) || !equal(get(self, NM(633), SITE(156075)), P14_96867))) {
co_return undefined;
}
(void)({ const bool t242691 = true; set(P14_96867, NM(2116), Value(t242691), SITE(156076)); t242691; });
for (Walk t242692(({ const Value t242694 = global(NM(50), SITE(156077)); ({ const Value t242695[] = {g_96873}; invoke(t242694, NM(51), SITE(156078), t242695, uint32_t(1)); }); })); t242692.next();) { const Value t242693 = listOf(t242692.now()); Value k_96876 = element(t242693, 0.0); Value l_96877 = element(t242693, 1.0);
for (Walk t242696(l_96877); t242696.next();) { Value c2_96878 = t242696.now();
{
Value q2_96879 = ({ Value t242698; t242698 = ({ const Value t242699 = element(get(P14_96867, NM(2206), SITE(156079)), k_96876); if (t242699.none()) goto L242697; ({ const Value t242700[] = {Value(function(w17046, "", 1, {c2_96878}, 2))}; invoke(t242699, NM(355), SITE(156080), t242700, uint32_t(1)); }); }); L242697: t242698; });
if (truthy(q2_96879)) {
(void)({ const Value t242701 = global(NM(50), SITE(156081)); ({ const Value t242702[] = {q2_96879, made(SHAPE(2358), {get(c2_96878, NM(58), SITE(156082)), Value(false)})}; invoke(t242701, NM(427), SITE(156083), t242702, uint32_t(2)); }); });
} else {
if (truthy(get(P14_96867, NM(94), SITE(156084)))) {
(void)({ const Value t242706 = ({ const Value t242704 = get(P14_96867, NM(2206), SITE(156085)); const Value t242705 = k_96876; Value t242703 = element(t242704, t242705); if (!truthy(t242703)) { t242703 = Value(array()); put(t242704, t242705, t242703); } t242703; }); ({ const Value t242707[] = {c2_96878}; invoke(t242706, NM(2), SITE(156086), t242707, uint32_t(1)); }); });
}
}
}
}
}
co_return undefined;
}
Value w17043(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17043(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146458
Value w17085(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who4_96959 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_96977 = c[0]; 
return (equal(Value(kindOf(w_96977)), TX(1754)) ? w_96977 : (truthy(get(w_96977, NM(2687), SITE(156262))) ? ({ const Value t242962 = self; ({ const Value t242963[] = {who4_96959->v, w_96977}; invoke(t242962, NM(80), SITE(156260), t242963, uint32_t(2)); }); }) : ({ const Value t242964 = self; ({ const Value t242965[] = {who4_96959->v, w_96977}; invoke(t242964, NM(919), SITE(156261), t242965, uint32_t(2)); }); })));
}
// function 146474
Value w17090(const Call& c) { (void)c;     Value c2_96992 = c[0]; 
return get(c2_96992, NM(37), SITE(156303));
}
// act5 146752
Value f17136(Value pose3_97120, double s3_97121, Value has9_97122) { if (missing(has9_97122)) has9_97122 = TX(2); 
return made(SHAPE(2374), {pose3_97120, Value(s3_97121), has9_97122});
}
// q_ 148158
double f17247(Value v_97803) { 
return (Jround((num(v_97803) / 10.0)) * 10.0);
}
Value w17247(const Call& c) { (void)c;  return Value(f17247(c[0])); }
// text 148652
Value w17317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98221 = c[0]; Value s2_98222 = c[1]; Value px3_98223 = c[2]; Value py2_98224 = c[3]; Value col_98225 = c[4]; 
if (truthy(({ const Value t246245 = get(self, NM(988), SITE(159019)); !truthy(t246245) ? t246245 : Value(less(get(get(get(self, NM(988), SITE(159020)), NM(171), SITE(159021)), NM(263), SITE(159022)), Value(0.12), 1)); }))) {
{
(void)({ const double t246246 = 3.0; set(x_98221, NM(162), Value(t246246), SITE(159023)); t246246; });
(void)({ const Value t246247 = TX(82); set(x_98221, NM(156), t246247, SITE(159024)); t246247; });
(void)({ const Value t246248 = TX(2430); set(x_98221, NM(158), t246248, SITE(159025)); t246248; });
(void)({ const Value t246249 = x_98221; ({ const Value t246250[] = {s2_98222, px3_98223, py2_98224}; invoke(t246249, NM(1740), SITE(159026), t246250, uint32_t(3)); }); });
}
}
(void)({ const Value t246251 = col_98225; set(x_98221, NM(25), t246251, SITE(159027)); t246251; });
(void)({ const Value t246252 = x_98221; ({ const Value t246253[] = {s2_98222, px3_98223, py2_98224}; invoke(t246252, NM(29), SITE(159028), t246253, uint32_t(3)); }); });
return undefined;
}
// raw 150619
Value w17509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98999 = c[0]; Value code_99000 = c[1]; 
if (!truthy(code_99000)) {
return Value(0.0);
}
if (truthy(({ const Value t248984 = code_99000; ({ const Value t248985[] = {TX(1)}; invoke(t248984, NM(277), SITE(162099), t248985, uint32_t(1)); }); }))) {
return ({ const Value t248986 = global(NM(14), SITE(162100)); ({ Arr* t248987 = array(1); spread(t248987, ({ const Value t248989 = ({ const Value t248988[] = {code_99000}; call(G.codes_4551, undefined, t248988, uint32_t(1)); }); ({ const Value t248990[] = {Value(function(w17510, "", 1, {p_98999, self}, 2))}; invoke(t248989, NM(16), SITE(162101), t248990, uint32_t(1)); }); })); const Value t248987r = invoke(t248986, NM(288), SITE(162102), t248987->a, uint32_t(t248987->n)); keep(t248987); t248987r; }); });
}
if (equal(element(code_99000, 0.0), TX(572))) {
{
Value b_99005 = ({ Value t248993 = get(p_98999, NM(2453), SITE(162103)); element(t248993, num(({ const Value t248991 = code_99000; ({ const Value t248992[] = {Value(1.0)}; invoke(t248991, NM(211), SITE(162104), t248992, uint32_t(1)); }); }))); });
return (truthy(b_99005) ? ({ const Value t248994 = get(b_99005, NM(495), SITE(162105)); truthy(t248994) ? t248994 : Value((truthy(get(b_99005, NM(3818), SITE(162106))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_99001 = num(({ const Value t248995 = code_99000; ({ const Value t248996[] = {Value(1.0), Value((-1.0))}; invoke(t248995, NM(211), SITE(162107), t248996, uint32_t(2)); }); })); Value v_99002 = ({ const Value t248997 = element(get(p_98999, NM(3850), SITE(162108)), i_99001); !t248997.none() ? t248997 : Value(0.0); }); Value r_99003 = ({ const Value t248998 = element(get(self, NM(458), SITE(162109)), i_99001); !t248998.none() ? t248998 : Value(0.0); });
return (truthy(({ const Value t249003 = code_99000; ({ const Value t249004[] = {TX(4795)}; invoke(t249003, NM(1059), SITE(162110), t249004, uint32_t(1)); }); })) ? ({ const Value t248999[] = {Value(({ double t249000 = (num(v_99002) - num(r_99003)); (t249000 / (1.0 - num(r_99003))); }))}; call(G.clamp27_4560, undefined, t248999, uint32_t(1)); }) : ({ const Value t249001[] = {Value(({ double t249002 = (num(r_99003) - num(v_99002)); (t249002 / num(add(Value(1.0), r_99003))); }))}; call(G.clamp27_4560, undefined, t249001, uint32_t(1)); }));
}
// menu 150751
Value w17527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99046 = c[0]; Value dt_99047 = c[1]; 
Value x_99049 = ({ const Value t249152 = element(get(p_99046, NM(3850), SITE(162261)), 0.0); !t249152.none() ? t249152 : Value(0.0); }); Value y_99050 = ({ const Value t249153 = element(get(p_99046, NM(3850), SITE(162262)), 1.0); !t249153.none() ? t249153 : Value(0.0); }); Value dir_99051 = ((f17528(Value(12.0), p_99046) || less(y_99050, Value((-0.6)), 0)) ? TX(790) : ((f17528(Value(13.0), p_99046) || less(y_99050, Value(0.6), 1)) ? TX(2724) : ((f17528(Value(14.0), p_99046) || less(x_99049, Value((-0.6)), 0)) ? TX(12) : ((f17528(Value(15.0), p_99046) || less(x_99049, Value(0.6), 1)) ? TX(9) : null)))); Value m3_99052 = ({ const Value t249154 = get(self, NM(235), SITE(162263)); truthy(t249154) ? t249154 : Value(object()); }); Value n3_99053 = made(SHAPE(2440), {Value(f17528(({ const Value t249155 = self; invoke(t249155, NM(1946), SITE(162264), nullptr, uint32_t(0)); }), p_99046)), Value(f17528(({ const Value t249156 = self; invoke(t249156, NM(1186), SITE(162265), nullptr, uint32_t(0)); }), p_99046)), Value(f17528(Value(4.0), p_99046)), Value(f17528(Value(5.0), p_99046)), Value((f17528(Value(9.0), p_99046) || f17528(Value(8.0), p_99046))), dir_99051});
if (truthy(({ const Value t249157 = dir_99051; !truthy(t249157) ? t249157 : Value(!equal(dir_99051, get(m3_99052, NM(114), SITE(162266)))); }))) {
{
(void)({ const Value t249158 = get(self, NM(182), SITE(162267)); ({ const Value t249159[] = {dir_99051}; invoke(t249158, NM(3856), SITE(162268), t249159, uint32_t(1)); }); });
(void)({ const double t249160 = 0.38; set(self, NM(3843), Value(t249160), SITE(162269)); t249160; });
}
} else {
if (truthy(({ const Value t249165 = dir_99051; !truthy(t249165) ? t249165 : Value((({ const Value t249161 = self; const Value t249163 = get(t249161, NM(3843), SITE(162270)); const double t249164 = (num(t249163) - num(dt_99047)); set(t249161, NM(3843), Value(t249164), SITE(162271)); t249164; }) < 0.0)); }))) {
{
(void)({ const Value t249166 = get(self, NM(182), SITE(162272)); ({ const Value t249167[] = {dir_99051}; invoke(t249166, NM(3856), SITE(162273), t249167, uint32_t(1)); }); });
(void)({ const double t249168 = 0.09; set(self, NM(3843), Value(t249168), SITE(162274)); t249168; });
}
}
}
if (truthy(({ const Value t249169 = get(n3_99053, NM(1946), SITE(162275)); !truthy(t249169) ? t249169 : Value(!truthy(get(m3_99052, NM(1946), SITE(162276)))); }))) {
(void)({ const Value t249170 = get(self, NM(182), SITE(162277)); invoke(t249170, NM(2110), SITE(162278), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t249171 = get(n3_99053, NM(1186), SITE(162279)); !truthy(t249171) ? t249171 : Value(!truthy(get(m3_99052, NM(1186), SITE(162280)))); }))) {
(void)({ const Value t249172 = get(self, NM(182), SITE(162281)); invoke(t249172, NM(533), SITE(162282), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t249173 = get(n3_99053, NM(183), SITE(162283)); !truthy(t249173) ? t249173 : Value(!truthy(get(m3_99052, NM(183), SITE(162284)))); }))) {
(void)({ const Value t249174 = get(self, NM(182), SITE(162285)); ({ const Value t249175[] = {Value((-1.0))}; invoke(t249174, NM(1905), SITE(162286), t249175, uint32_t(1)); }); });
}
if (truthy(({ const Value t249176 = get(n3_99053, NM(126), SITE(162287)); !truthy(t249176) ? t249176 : Value(!truthy(get(m3_99052, NM(126), SITE(162288)))); }))) {
(void)({ const Value t249177 = get(self, NM(182), SITE(162289)); ({ const Value t249178[] = {Value(1.0)}; invoke(t249177, NM(1905), SITE(162290), t249178, uint32_t(1)); }); });
}
if (truthy(({ const Value t249179 = get(n3_99053, NM(179), SITE(162291)); !truthy(t249179) ? t249179 : Value(!truthy(get(m3_99052, NM(179), SITE(162292)))); }))) {
(void)({ const Value t249180 = get(self, NM(182), SITE(162293)); invoke(t249180, NM(533), SITE(162294), nullptr, uint32_t(0)); });
}
(void)({ const Value t249181 = n3_99053; set(self, NM(235), t249181, SITE(162295)); t249181; });
return undefined;
}
// log 151834
Value w17645(const Call& c) { (void)c;     Value x_99206 = c[0]; Value k_99207 = c[1]; 
return glue({TX(14725), (equal(k_99207, TX(2957)) ? TX(14726) : (equal(get(get(x_99206, NM(181), SITE(162530)), NM(1982), SITE(162531)), TX(2958)) ? TX(14727) : TX(14728)))});
}
// lines 151914
Value w17670(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14820)}), listed({TX(2451), TX(14821), TX(14822)}), listed({TX(2), TX(14823)}), listed({TX(2451), TX(14824), TX(6409)}), listed({TX(2451), TX(14825), TX(6409)}), listed({TX(2451), TX(14826), TX(14827)})});
}
// ask 151946
Value w17679(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13980), TX(14845), TX(14846)}), listed({TX(60), TX(14847), TX(14848)})})});
}
// log 152035
Value w17713(const Call& c) { (void)c;     Value x_99262 = c[0]; Value k_99263 = c[1]; 
return glue({TX(14958), (equal(k_99263, TX(2957)) ? TX(14959) : TX(14960))});
}
// with 152226
Value w17756(const Call& c) { (void)c;      
return made(SHAPE(2450), {TX(15133)});
}
// function 152398
Value w17807(const Call& c) { (void)c;     Value x_99358 = c[0]; 
return get(get(x_99358, NM(181), SITE(162764)), NM(74), SITE(162765));
}
// basis 153045
Value w17924(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99568 = c[0]; Value t249852 = c[1]; if (t249852.undef()) t249852 = Value(2.0); Value dist_99569 = t249852; Value t249853 = c[2]; if (t249853.undef()) t249853 = TX(2); Value ground5_99570 = t249853; 
Value n3_99571 = lengthOf(({ const Value t249854[] = {car3_99568, dist_99569, ground5_99570}; call(G.lastRuns_4711, undefined, t249854, uint32_t(3)); }), SITE(162999));
if (truthy(n3_99571)) {
return (less(n3_99571, Value(1.0), 1) ? TX(2896) : TX(2397));
}
return (truthy(({ const Value t249859 = ({ const Value t249855 = listed({dist_99569, Value(2.0), Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t249856[] = {Value(function(w17925, "", 1, {car3_99568}, 2))}; invoke(t249855, NM(55), SITE(163000), t249856, uint32_t(1)); }); }); truthy(t249859) ? t249859 : ({ const Value t249858 = ground5_99570; !truthy(t249858) ? t249858 : lengthOf(({ const Value t249857[] = {car3_99568, dist_99569}; call(G.lastRuns_4711, undefined, t249857, uint32_t(2)); }), SITE(163001)); }); })) ? TX(2775) : TX(14940));
}
// sellsFor 153432
Value w18000(const Call& c) { Globals& G = *now_; (void)c;     Value i_99688 = c[0]; Value l_99689 = c[1]; 
Value c2_99690 = element(G.CARS4_4615, i_99688); Value b_99691 = ({ const Value t250094[] = {i_99688}; call(G.bodyOf_89, undefined, t250094, uint32_t(1)); });
return ({ const bool t250098 = !truthy(element(l_99689, 2.0)); t250098 ? Value(t250098) : ({ const Value t250095 = l_99689; const Value t250096 = element(t250095, Value(2.0)); ({ const Value t250097[] = {made(SHAPE(2466), {b_99691, get(c2_99690, NM(56), SITE(163164)), get(c2_99690, NM(395), SITE(163165)), Value(less(get(c2_99690, NM(1918), SITE(163166)), Value(0.0), 1))})}; call(t250096, t250095, t250097, uint32_t(1)); }); }); });
}
// ok 153600
Value w18027(const Call& c) { (void)c;     Value s2_99732 = c[0]; 
return Value((Jmod(num(get(s2_99732, NM(1901), SITE(163227))), 2.0) == 0.0));
}
// text 153614
Value w18069(const Call& c) { (void)c;      
return TX(15418);
}
// tripFuel 154696
Value w18232(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100128 = c[0]; Value car3_100129 = c[1]; 
return (!equal(get(q2_100128, NM(263), SITE(164309)), TX(2961)) ? Value(0.0) : ({ const Value t251566 = ({ Value t251565 = made(SHAPE(2483), {Value(40.0), Value(35.0), Value(5.0)}); element(t251565, get(({ Value t251564 = G.CARS4_4615; element(t251564, get(car3_100129, NM(110), SITE(164307))); }), NM(56), SITE(164308))); }); truthy(t251566) ? t251566 : Value(10.0); }));
}
// place6 155587
Value w18256(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100186 = c[0]; 
for (Walk t251674(listed({TX(3581), TX(3336), TX(15383)})); t251674.next();) { Value c2_100187 = t251674.now();
{
Value l_100188 = f4997(s2_100186, c2_100187); Value k_100189 = ({ const Value t251675 = l_100188; ({ const Value t251676[] = {Value(function(w18257, "", 1, {}, 2))}; invoke(t251675, NM(500), SITE(164395), t251676, uint32_t(1)); }); });
if (less(k_100189, Value(0.0), 3)) {
return glue({({ const Value t251677[] = {add(k_100189, Value(1.0))}; call(G.nth_4836, undefined, t251677, uint32_t(1)); }), TX(3474), get(element(G.CLASSES_4651, c2_100187), NM(64), SITE(164396))});
}
}
}
return TX(2);
}
// function 155861
Value w18402(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100471 = c.fn->held_()[0];  const Value t253007 = listOf(c[0]); Value id_100472 = element(t253007, 0.0); Value r_100473 = element(t253007, 1.0); 
Value m3_100474 = element(get(s2_100471, NM(1951), SITE(165802)), id_100472);
return made(SHAPE(2547), {TX(4627), get(r_100473, NM(115), SITE(165803)), get(r_100473, NM(115), SITE(165804)), ({ const Value t253008[] = {get(r_100473, NM(110), SITE(165805))}; call(G.carName_4621, undefined, t253008, uint32_t(1)); }), glue({get(r_100473, NM(48), SITE(165806)), TX(197), (truthy(({ Value t253009 = get(m3_100474, NM(4), SITE(165810)); add(t253009, get(m3_100474, NM(183), SITE(165811))); })) ? glue({TX(15756), get(m3_100474, NM(183), SITE(165807)), TX(2680), (equal(get(r_100473, NM(3876), SITE(165808)), TX(1346)) ? TX(15346) : TX(15347)), TX(197), get(m3_100474, NM(4), SITE(165809)), TX(2801)}) : TX(16108)), (({ Value t253011 = get(m3_100474, NM(924), SITE(165812)); less(t253011, ({ const Value t253010[] = {s2_100471}; call(G.stamp2_4718, undefined, t253010, uint32_t(1)); }), 1); }) ? TX(16109) : TX(2)), (less(get(m3_100474, NM(2042), SITE(165813)), Value(3.0), 3) ? glue({TX(197), ({ const Value t253012[] = {({ const Value t253013[] = {r_100473}; call(G.he_4676, undefined, t253013, uint32_t(1)); })}; call(G.cap3_4678, undefined, t253012, uint32_t(1)); }), TX(3083), ({ const Value t253014[] = {r_100473}; call(G.his_4677, undefined, t253014, uint32_t(1)); }), TX(16110)}) : TX(2)), (truthy(get(m3_100474, NM(2045), SITE(165814))) ? glue({TX(197), ({ const Value t253015[] = {({ const Value t253016[] = {r_100473}; call(G.he_4676, undefined, t253016, uint32_t(1)); })}; call(G.cap3_4678, undefined, t253015, uint32_t(1)); }), TX(3115)}) : TX(2))}), get(r_100473, NM(110), SITE(165815)), Value(array())});
}
// rival 156188
Value w18476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t253532 = get(self, NM(3526), SITE(166417)); needObject(t253532); Value S37_100635 = get(t253532, NM(601), SITE(166418)); Value cars6_100636 = get(t253532, NM(1391), SITE(166419)); Value track3_100637 = get(t253532, NM(1433), SITE(166420)); Value describe2_100638 = get(t253532, NM(3555), SITE(166421)); Value run9_100639 = get(get(S37_100635, NM(1784), SITE(166422)), NM(336), SITE(166423)); Value t_100640 = ({ Value t253534; t253534 = ({ const Value t253535 = run9_100639; if (t253535.none()) goto L253533; get(t253535, NM(1983), SITE(166424)); }); L253533: t253534; });
if (!truthy(t_100640)) {
return null;
}
Value c2_100641 = element(cars6_100636, get(t_100640, NM(110), SITE(166425))); Value tr_100642 = ({ const Value t253536[] = {get(t_100640, NM(110), SITE(166426))}; call(track3_100637, undefined, t253536, uint32_t(1)); }); Value car3_100643 = ({ Obj* t253537 = object(1); copyInto(t253537, ({ const Value t253538[] = {get(t_100640, NM(110), SITE(166427)), TX(38)}; call(describe2_100638, undefined, t253538, uint32_t(2)); })); Value{t253537}; }); Value g_100644 = f4773(get(c2_100641, NM(982), SITE(166428)), MISSING); Value end_100645 = ({ Value t253539 = get(tr_100642, NM(1704), SITE(166429)); add(t253539, get(tr_100642, NM(1863), SITE(166430))); }); Value go4_100646 = ({ const Value t253540 = g_100644; ({ const Value t253541[] = {Value(function(w18477, "", 1, {}, 2))}; invoke(t253540, NM(500), SITE(166431), t253541, uint32_t(1)); }); }); double t0_100647 = (less(go4_100646, Value(0.0), 1) ? ((num(go4_100646) - ({ double t253543 = (num(element(g_100644, go4_100646)) - 0.305); (t253543 / Jmax(0.000001, ({ Value t253542 = element(g_100644, go4_100646); (num(t253542) - num(element(g_100644, (num(go4_100646) - 1.0)))); }))); })) / 10.0) : 0.0); double base10_100648 = (num(({ const Value t253544[] = {g_100644, get(tr_100642, NM(1704), SITE(166432))}; call(G.crossing_4366, undefined, t253544, uint32_t(2)); })) - t0_100647); Value et_100649 = ({ const Value t253546 = ({ const Value t253545 = get(t_100640, NM(2052), SITE(166433)); !t253545.none() ? t253545 : get(t_100640, NM(2054), SITE(166434)); }); !t253546.none() ? t253546 : Value(base10_100648); }); double k_100650 = (base10_100648 / num(et_100649)); Value pos_100651 = Value(array());
{ double n3_100658 = 0.0;
for (; (n3_100658 < 1800.0); (n3_100658 = (n3_100658 + 1.0))) {
{
Value p_100659 = ({ const Value t253548[] = {g_100644, Value((Jmax(0.0, (t0_100647 + (({ double t253549 = (n3_100658 / 10.0); (t253549 - num(get(t_100640, NM(1471), SITE(166435)))); }) * k_100650))) * 10.0))}; call(G.along2_4364, undefined, t253548, uint32_t(2)); });
(void)({ const Value t253550 = pos_100651; ({ const Value t253551[] = {p_100659}; invoke(t253550, NM(2), SITE(166436), t253551, uint32_t(1)); }); });
if (less(p_100659, (looseEqual(get(t_100640, NM(2052), SITE(166439)), null) ? Value((num(get(tr_100642, NM(1704), SITE(166437))) * 0.4)) : get(tr_100642, NM(1704), SITE(166438))), 3)) {
break;
}
}
} }
Value all6_100652 = (looseEqual(get(t_100640, NM(2052), SITE(166442)), null) ? f4778(pos_100651, Value((num(get(tr_100642, NM(1704), SITE(166440))) * 0.4)), end_100645) : f4778(pos_100651, get(tr_100642, NM(1704), SITE(166441)), end_100645)); Value own8_100653 = ({ Obj* t253552 = object(3); copyInto(t253552, car3_100643); t253552->put(NM(1865), get(get(c2_100641, NM(1169), SITE(166443)), NM(1865), SITE(166444))); t253552->put(NM(2306), get(c2_100641, NM(2306), SITE(166445))); Value{t253552}; }); Value v_100654 = ({ Value t253553 = get(own8_100653, NM(2306), SITE(166446)); Value t253554 = get(c2_100641, NM(2344), SITE(166447)); f4780(own8_100653, t253553, t253554, all6_100652, get(tr_100642, NM(1704), SITE(166448))); }); Value d_100655 = ({ const Value t253555 = self; ({ const Value t253556[] = {run9_100639}; invoke(t253555, NM(856), SITE(166449), t253556, uint32_t(1)); }); }); Value x_100656 = (looseEqual(get(t_100640, NM(2052), SITE(166451)), null) ? null : add(({ const Value t253557[] = {all6_100652, get(tr_100642, NM(1704), SITE(166450))}; call(G.crossing_4366, undefined, t253557, uint32_t(2)); }), d_100655));
return made(SHAPE(2560), {get(t_100640, NM(64), SITE(166452)), all6_100652, get(t_100640, NM(110), SITE(166453)), d_100655, x_100656, (looseEqual(get(t_100640, NM(2052), SITE(166455)), null) ? Value((num(get(tr_100642, NM(1704), SITE(166454))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2561), {get(t_100640, NM(110), SITE(166456)), ({ Value t253560 = get(own8_100653, NM(1864), SITE(166457)); add(t253560, Value(({ Value t253559 = get(c2_100641, NM(2344), SITE(166458)); (num(t253559) * ({ Value t253558 = get(own8_100653, NM(1845), SITE(166459)); (num(t253558) - num(get(own8_100653, NM(1864), SITE(166460)))); })); }))); }), all6_100652, get(v_100654, NM(0), SITE(166461)), get(v_100654, NM(1866), SITE(166462)), d_100655})});
}
// function 156847
Value w18527(const Call& c) { (void)c;     Value c2_100746 = c[0]; 
if (equal(get(get(c2_100746, NM(77), SITE(166758)), NM(2170), SITE(166759)), TX(3817))) {
return undefined;
}
(void)({ const Value t253795 = c2_100746; ({ const Value t253796[] = {TX(3796), Value(function(w18528, "", 1, {c2_100746}, 2))}; invoke(t253795, NM(2212), SITE(166760), t253796, uint32_t(2)); }); });
return undefined;
}
// function 156885
Value w18540(const Call& c) { (void)c;   const double L3_100769 = num(c.fn->held_()[0]); const Value c2_100767 = c.fn->held_()[1]; const double a2_100768 = num(c.fn->held_()[2]);  Value p_100772 = c[0]; 
return ({ const Value t253850 = p_100772; ({ const Value t253851[] = {Value(0.0), Value(0.0), Value(function(w18541, "", 1, {Value(L3_100769), c2_100767}, 2)), Value(a2_100768)}; invoke(t253850, NM(431), SITE(166836), t253851, uint32_t(4)); }); });
}
// function 156981
Value w18558(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_100806 = c.fn->held_()[0]; const Value i_100799 = c.fn->held_()[1]; const Value s2_100795 = c.fn->held_()[2]; const Value n3_100805 = c.fn->held_()[3];  Value p2_100807 = c[0]; 
return ({ const Value t253974[] = {p2_100807, ({ Obj* t253975 = object(6); t253975->put(NM(126), Value((num(get(w_100806, NM(206), SITE(166977))) * 0.72))); t253975->put(NM(1025), Value((num(get(w_100806, NM(126), SITE(166978))) * 0.98))); t253975->put(NM(535), get(({ const Value t253976[] = {i_100799, get(self, NM(1021), SITE(166979))}; call(G.paintOf2_1263, undefined, t253976, uint32_t(2)); }), NM(535), SITE(166980))); t253975->put(NM(1120), Value(0.0)); t253975->put(NM(1071), Value(equal(get(get(self, NM(236), SITE(166981)), NM(56), SITE(166982)), TX(1226)))); copyInto(t253975, ({ const Value t253980 = ({ Value t253978; t253978 = ({ const Value t253979 = get(s2_100795, NM(2243), SITE(166983)); if (t253979.none()) goto L253977; element(t253979, n3_100805); }); L253977: t253978; }); truthy(t253980) ? t253980 : Value(0.0); })); Value{t253975}; })}; call(G.hub_1508, undefined, t253974, uint32_t(2)); });
}
// function 157115
Value w18571(const Call& c) { (void)c;     Value n3_100891 = c[0]; 
return Value((num(n3_100891) * 100.0));
}
// strokes2 157435
Value w18609(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100985 = c[0]; Value b_100986 = c[1]; 
Value l_100987 = Value(array());
{ double q2_100988 = (M_PI / 18.0);
for (; ({ double t254409 = q2_100988; (t254409 < (num(b_100986) - 0.25)); }); (void)(q2_100988 = ({ double t254407 = q2_100988; (t254407 + G.TICK2_4922); }))) {
if (less(Value(q2_100988), a2_100985, 3)) {
(void)({ const Value t254410 = l_100987; ({ const Value t254411[] = {Value(q2_100988)}; invoke(t254410, NM(2), SITE(167376), t254411, uint32_t(1)); }); });
}
} }
return l_100987;
}
// rest 157518
Value w18648(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_4968;
}
// soles 157575
Value w18666(const Call& c) { (void)c;     Value x_101044 = c[0]; Value t_101045 = c[1]; Value t254485 = c[2]; if (t254485.undef()) t254485 = Value(0.0); Value pull2_101046 = t254485; 
return Value(function(w18667, "", 1, {x_101044, pull2_101046}, 2));
}
// burrow 158109
Value w18696(const Call& c) { (void)c;     Value p_101141 = c[0]; Value V3_101142 = c[1]; Value P14_101143 = c[2]; Value s2_101144 = c[3]; 
return ({ const Value t254786 = p_101141; ({ const Value t254787[] = {({ const Value t254788 = V3_101142; ({ const Value t254789[] = {get(P14_101143, NM(2201), SITE(167598))}; invoke(t254788, NM(83), SITE(167599), t254789, uint32_t(1)); }); }), ({ Value t254790 = get(V3_101142, NM(8), SITE(167600)); add(t254790, Value((0.47 * num(get(V3_101142, NM(135), SITE(167601)))))); }), Value(function(w18697, "", 1, {}, 2))}; invoke(t254786, NM(53), SITE(167602), t254787, uint32_t(3)); }); });
}
// mixc14 158197
Value w18710(const Call& c) { (void)c;     Value a2_101186 = c[0]; Value b_101187 = c[1]; Value u_101188 = c[2]; 
return ({ const Value t254932 = a2_101186; ({ const Value t254933[] = {Value(function(w18711, "", 2, {b_101187, u_101188}, 2))}; invoke(t254932, NM(16), SITE(167676), t254933, uint32_t(1)); }); });
}
// lidAt 158381
Value w18750(const Call& c) { (void)c;     Value shop2_101292 = c[0]; Value x_101293 = c[1]; 
Value L3_101294 = get(get(get(shop2_101292, NM(930), SITE(167890)), NM(1146), SITE(167891)), NM(851), SITE(167892)); Value q2_101295 = ({ const Value t255169 = L3_101294; !truthy(t255169) ? t255169 : (truthy(get(get(shop2_101292, NM(425), SITE(167895)), NM(555), SITE(167896))) ? get(L3_101294, NM(776), SITE(167893)) : get(L3_101294, NM(1279), SITE(167894))); });
Value y_101296 = Value(0.0); double r_101297 = 0.0;
if (truthy(q2_101295)) {
{ double n3_101298 = 1.0;
for (; ({ double t255171 = n3_101298; less(Value(t255171), lengthOf(q2_101295, SITE(167897)), 0); }); (n3_101298 = (n3_101298 + 1.0))) {
{
const Value t255172 = listOf(element(q2_101295, (n3_101298 - 1.0))); Value a2_101299 = element(t255172, 0.0); Value b_101300 = element(t255172, 1.0); const Value t255173 = listOf(element(q2_101295, n3_101298)); Value c2_101301 = element(t255173, 0.0); Value d_101302 = element(t255173, 1.0);
if ((((std::fabs((num(c2_101301) - num(a2_101299))) > 0.01) && less(x_101293, Value(Jmin(num(a2_101299), num(c2_101301))), 3)) && less(x_101293, Value(Jmax(num(a2_101299), num(c2_101301))), 2))) {
{
Value v_101303 = add(b_101300, Value(({ double t255175 = ({ double t255174 = (num(d_101302) - num(b_101300)); (t255174 * (num(x_101293) - num(a2_101299))); }); (t255175 / (num(c2_101301) - num(a2_101299))); })));
if (less(v_101303, y_101296, 1)) {
{
(void)(y_101296 = v_101303);
(void)(r_101297 = std::atan(({ double t255176 = (num(d_101302) - num(b_101300)); (t255176 / (num(c2_101301) - num(a2_101299))); })));
}
}
}
}
}
} }
}
return (less(y_101296, Value(0.3), 1) ? listed({y_101296, Value(r_101297)}) : null);
}
// function 158703
Value w18818(const Call& c) { (void)c;     Value c2_101463 = c[0]; 
return Value((less(get(c2_101463, NM(102), SITE(168228)), Value(1.0), 3) && less(get(c2_101463, NM(102), SITE(168229)), Value(4.0), 0)));
}
// function 159917
Value w18961(const Call& c) { (void)c;     Value c2_101731 = c[0]; 
return ({ const Value t256393 = c2_101731; ({ const Value t256394[] = {TX(4185), Value(function(w18962, "", 1, {c2_101731}, 2))}; invoke(t256393, NM(2212), SITE(168786), t256394, uint32_t(2)); }); });
}
// function 159956
Value w18980(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101758 = c[0]; 
Value d_101759 = ({ const Value t256465[] = {({ const Value t256466 = get(get(c2_101758, NM(77), SITE(168869)), NM(102), SITE(168870)); !t256466.none() ? t256466 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t256465, uint32_t(1)); }); Value x_101760 = get(c2_101758, NM(7), SITE(168871)); Value a2_101761 = ({ const Value t256467 = c2_101758; ({ const Value t256468[] = {get(get(c2_101758, NM(633), SITE(168872)), NM(12), SITE(168873))}; invoke(t256467, NM(83), SITE(168874), t256468, uint32_t(1)); }); }); Value k_101762 = get(get(c2_101758, NM(2206), SITE(168875)), NM(135), SITE(168876));
(void)({ const Value t256469 = glue({TX(16525), Value((0.16 * num(d_101759))), TX(21)}); set(x_101760, NM(25), t256469, SITE(168877)); t256469; });
(void)({ const Value t256470 = x_101760; invoke(t256470, NM(159), SITE(168878), nullptr, uint32_t(0)); });
(void)({ const Value t256471 = x_101760; ({ const Value t256472[] = {Value((num(a2_101761) - 2.0)), Value(({ Value t256473 = get(get(c2_101758, NM(2206), SITE(168879)), NM(8), SITE(168880)); (num(t256473) - (1.9 * num(k_101762))); }))}; invoke(t256471, NM(166), SITE(168881), t256472, uint32_t(2)); }); });
(void)({ const Value t256474 = x_101760; ({ const Value t256475[] = {add(a2_101761, Value((0.7 * num(k_101762)))), get(get(c2_101758, NM(2206), SITE(168882)), NM(8), SITE(168883))}; invoke(t256474, NM(165), SITE(168884), t256475, uint32_t(2)); }); });
(void)({ const Value t256476 = x_101760; ({ const Value t256477[] = {Value((num(a2_101761) - 2.0)), get(get(c2_101758, NM(2206), SITE(168885)), NM(8), SITE(168886))}; invoke(t256476, NM(165), SITE(168887), t256477, uint32_t(2)); }); });
(void)({ const Value t256478 = x_101760; invoke(t256478, NM(164), SITE(168888), nullptr, uint32_t(0)); });
(void)({ const Value t256479 = x_101760; invoke(t256479, NM(161), SITE(168889), nullptr, uint32_t(0)); });
return undefined;
}
// function 160236
Value w19037(const Call& c) { (void)c;      
return Value(1.0);
}
// function 160765
Value w19116(const Call& c) { (void)c;   const Value G16_102133 = c.fn->held_()[0];  Value q2_102143 = c[0]; 
return Value((({ Value t257611 = element(q2_102143, 0.0); less(t257611, get(G16_102133, NM(532), SITE(169590)), 0); }) && less(element(q2_102143, 1.0), Value(0.6), 1)));
}
// function 160886
Value w19150(const Call& c) { (void)c;     Value p3_102200 = c[0]; 
return f5560(p3_102200, made(SHAPE(2614), {Value(0.0)}));
}
// function 160961
Value w19157(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_102221 = c.fn->held_()[0];  Value p2_102222 = c[0]; 
(void)({ const Value t257741 = p2_102222; ({ const Value t257742[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(16657), G.INK13_5087, Value(0.12)}; invoke(t257741, NM(126), SITE(169671), t257742, uint32_t(7)); }); });
(void)({ const Value t257743 = p2_102222; ({ const Value t257744[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(16658), Value(0.0), Value(0.06)}; invoke(t257743, NM(126), SITE(169672), t257744, uint32_t(7)); }); });
{ double a2_102223 = (-0.24);
for (; (a2_102223 < 0.3); (void)(a2_102223 = (a2_102223 + 0.12))) {
{
(void)({ const Value t257746 = p2_102222; ({ const Value t257747[] = {listed({listed({Value(a2_102223), Value((-0.25))}), listed({Value(a2_102223), Value(0.29)})}), TX(16659), Value(0.016)}; invoke(t257746, NM(183), SITE(169673), t257747, uint32_t(3)); }); });
(void)({ const Value t257748 = p2_102222; ({ const Value t257749[] = {listed({listed({Value((-0.29)), Value(a2_102223)}), listed({Value(0.29), Value(a2_102223)})}), TX(16660), Value(0.009)}; invoke(t257748, NM(183), SITE(169674), t257749, uint32_t(3)); }); });
}
} }
(void)({ const Value t257750 = p2_102222; ({ const Value t257751[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(210), G.INK13_5087, Value(0.03)}; invoke(t257750, NM(126), SITE(169675), t257751, uint32_t(7)); }); });
(void)({ const Value t257752 = p2_102222; ({ const Value t257753[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4443), G.INK13_5087, Value(0.01)}; invoke(t257752, NM(126), SITE(169676), t257753, uint32_t(7)); }); });
if (truthy(bottle2_102221)) {
(void)({ const Value t257754 = p2_102222; ({ const Value t257755[] = {Value((-0.02)), Value(0.02), Value(function(w19158, "", 1, {}, 2)), Value(0.4)}; invoke(t257754, NM(431), SITE(169677), t257755, uint32_t(4)); }); });
} else {
(void)({ const Value t257756 = p2_102222; ({ const Value t257757[] = {Value(0.02), Value(0.02), Value(function(w19159, "", 1, {}, 2)), Value(0.5)}; invoke(t257756, NM(431), SITE(169678), t257757, uint32_t(4)); }); });
}
return undefined;
}
// function 162340
Value w19228(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102417 = c[0]; 
const Value t258068 = c2_102417; needObject(t258068); Value P14_102418 = get(t258068, NM(633), SITE(169887)); Value G16_102419 = get(t258068, NM(425), SITE(169888)); double a2_102420 = (({ Value t258069 = get(P14_102418, NM(128), SITE(169889)); (num(t258069) - (num(get(G16_102419, NM(58), SITE(169890))) / 2.0)); }) - 0.15); Value b_102421 = add(({ Value t258070 = get(P14_102418, NM(128), SITE(169891)); add(t258070, Value((num(get(G16_102419, NM(58), SITE(169892))) / 2.0))); }), Value(0.55)); Value w_102422 = ({ const Value t258071[] = {TX(2884), get(P14_102418, NM(447), SITE(169893))}; construct(G.Way2_4929, t258071, uint32_t(2)); });
(void)({ const Value t258076 = ({ const Value t258074 = ({ const Value t258072 = w_102422; ({ const Value t258073[] = {Value((a2_102420 - 0.3))}; invoke(t258072, NM(918), SITE(169894), t258073, uint32_t(1)); }); }); ({ const Value t258075[] = {Value(1.0)}; invoke(t258074, NM(644), SITE(169895), t258075, uint32_t(1)); }); }); ({ const Value t258077[] = {TX(789), Value(1.0)}; invoke(t258076, NM(922), SITE(169896), t258077, uint32_t(2)); }); });
Value t0_102423 = get(w_102422, NM(122), SITE(169897)); double slide4_102424 = Jmax(2.6, ((num(b_102421) - a2_102420) / 1.45)); Value t1_102425 = add(t0_102423, Value(slide4_102424)); Value t2_102426 = add(t1_102425, Value(2.6)); Value t3_102427 = add(t2_102426, Value(slide4_102424));
return made(SHAPE(2624), {({ Value t258078 = add(t3_102427, Value(2.0)); add(t258078, Value((std::fabs(((a2_102420 - 0.3) - num(get(P14_102418, NM(447), SITE(169898))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_102425, Value(0.4)), TX(2884), TX(16683)})}), listed({listed({add(t0_102423, Value(0.1)), TX(3939), Value(0.0), Value(0.35), Value((num(t1_102425) - 0.1))}), listed({add(t2_102426, Value(0.1)), TX(3939), Value(0.0), Value(0.6), Value((num(t3_102427) - 0.1))})}), Value(function(w19229, "at", 1, {t0_102423, w_102422, Value(a2_102420), t2_102426, t1_102425, t3_102427, b_102421, P14_102418}, 0))});
}
// function 162433
Value w19264(const Call& c) { (void)c;   const Value t0_102515 = c.fn->held_()[0];  Value q2_102516 = c[0]; 
return listed({add(t0_102515, q2_102516), TX(3937), Value((-9.0)), Value(0.3)});
}
// function 162441
Value w19267(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102520 = c[0]; 
const Value t258288 = c2_102520; needObject(t258288); Value P14_102521 = get(t258288, NM(633), SITE(170076)); Value G16_102522 = get(t258288, NM(425), SITE(170077)); Value x_102523 = add(get(P14_102521, NM(128), SITE(170078)), Value(0.7)); Value w_102524 = ({ const Value t258289[] = {TX(2886), get(P14_102521, NM(447), SITE(170079))}; construct(G.Way2_4929, t258289, uint32_t(2)); });
(void)({ const Value t258292 = ({ const Value t258290 = w_102524; ({ const Value t258291[] = {x_102523}; invoke(t258290, NM(918), SITE(170080), t258291, uint32_t(1)); }); }); ({ const Value t258293[] = {Value((-1.0))}; invoke(t258292, NM(644), SITE(170081), t258293, uint32_t(1)); }); });
Value t0_102525 = get(w_102524, NM(122), SITE(170082));
(void)({ const Value t258300 = ({ const Value t258298 = ({ const Value t258296 = ({ const Value t258294 = w_102524; ({ const Value t258295[] = {TX(692), Value(3.4), made(SHAPE(107), {TX(781), TX(335)})}; invoke(t258294, NM(922), SITE(170083), t258295, uint32_t(3)); }); }); ({ const Value t258297[] = {TX(762), Value(1.8)}; invoke(t258296, NM(922), SITE(170084), t258297, uint32_t(2)); }); }); ({ const Value t258299[] = {get(P14_102521, NM(447), SITE(170085))}; invoke(t258298, NM(918), SITE(170086), t258299, uint32_t(1)); }); }); invoke(t258300, NM(75), SITE(170087), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102524, NM(122), SITE(170088)), listed({listed({add(t0_102525, Value(3.5)), TX(2886), TX(16693)})}), Value(array()), Value(function(w19268, "at", 1, {w_102524, x_102523, G16_102522, t0_102525}, 2))});
}
// at 162512
Value w19285(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_102582 = c.fn->held_()[0]; const Value h4_102580 = c.fn->held_()[1]; const Value k_102579 = c.fn->held_()[2]; const double a2_102578 = num(c.fn->held_()[3]);  Value t_102583 = c[0]; 
Value f3_102584 = ({ const Value t258464[] = {Value(((num(t_102583) - num(t0_102582)) / 0.34))}; call(G.clamp41_5169, undefined, t258464, uint32_t(1)); }); double b_102585 = (less(t_102583, add(t0_102582, Value(0.34)), 1) ? ({ double t258465 = (std::fabs(std::sin((((num(t_102583) - num(t0_102582)) - 0.34) * 11.0))) * 0.16); (t258465 * std::exp(((-((num(t_102583) - num(t0_102582)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2599), {({ const Value t258466 = h4_102580; ({ const Value t258467[] = {t_102583}; invoke(t258466, NM(53), SITE(170215), t258467, uint32_t(1)); }); }), listed({({ const Value t258468 = k_102579; ({ const Value t258469[] = {t_102583}; invoke(t258468, NM(53), SITE(170216), t258469, uint32_t(1)); }); })}), (truthy(({ const Value t258470[] = {t_102583, t0_102582, add(t0_102582, Value(2.0))}; call(G.on9_5174, undefined, t258470, uint32_t(3)); })) ? listed({Value(function(w19286, "", 1, {Value(a2_102578), f3_102584, Value(b_102585)}, 2))}) : Value(array()))});
}
// lim7 162698
Value w19346(const Call& c) { (void)c;     Value v_102711 = c[0]; Value a2_102712 = c[1]; Value b_102713 = c[2]; 
return Value(Jmax(num(a2_102712), Jmin(num(b_102713), num(v_102711))));
}
// save 163449
Value w19424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t259609; t259609 = ({ const Value t259610 = get(self, NM(2192), SITE(171255)); const Value t259611 = get(t259610, NM(31), SITE(171256)); if (t259611.none()) goto L259608; ({ const Value t259612[] = {get(self, NM(2625), SITE(171257))}; call(t259611, t259610, t259612, uint32_t(1)); }); }); L259608: t259609; });
return undefined;
}
// function 163665
Value w19465(const Call& c) { (void)c;     Value a2_103036 = c[0]; Value b_103037 = c[1]; 
return Value(({ double t260057 = ({ Value t260056 = ({ Value t260055 = get(a2_103036, NM(7), SITE(171709)); add(t260055, Value((num(get(a2_103036, NM(4), SITE(171710))) / 2.0))); }); (num(t260056) - num(get(b_103037, NM(7), SITE(171711)))); }); (t260057 - (num(get(b_103037, NM(4), SITE(171712))) / 2.0)); }));
}
// function 163831
Value w19495(const Call& c) { Globals& G = *now_; (void)c;   const double up6_103101 = num(c.fn->held_()[0]); const Value G16_103093 = c.fn->held_()[1];  Value p3_103152 = c[0]; 
return ({ const Value t260536[] = {p3_103152, add(Value(up6_103101), get(G16_103093, NM(528), SITE(172163)))}; call(G.stand2_1509, undefined, t260536, uint32_t(2)); });
}
// function 163939
Value w19506(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_103207 = c[0]; 
return ({ const Value t260641 = p_103207; ({ const Value t260642[] = {get(get(self, NM(2112), SITE(172298)), NM(1954), SITE(172299)), Value(0.0), Value(0.0), Value(0.085), TX(16754)}; invoke(t260641, NM(122), SITE(172300), t260642, uint32_t(5)); }); });
}
// function 164685
Value w19640(const Call& c) { Globals& G = *now_; (void)c;   const double w_103541 = num(c.fn->held_()[0]); const double l_103540 = num(c.fn->held_()[1]);  Value p3_103542 = c[0]; 
return ({ const Value t261430 = p3_103542; ({ const Value t261431[] = {Value(0.0), Value(((-w_103541) / 2.0)), Value(l_103540), Value(w_103541), TX(4142), G.INK15_5257, Value((w_103541 / 2.0))}; invoke(t261430, NM(126), SITE(172989), t261431, uint32_t(7)); }); });
}
// line7 164932
Value w19684(const Call& c) { (void)c;     Value s2_103628 = c[0]; Value l_103629 = c[1]; 
return ({ const Value t261757 = listed({get(s2_103628, NM(106), SITE(173279)), get(l_103629, NM(8), SITE(173280)), get(l_103629, NM(4), SITE(173281)), ({ const Value t261755 = get(l_103629, NM(122), SITE(173282)); ({ const Value t261756[] = {Value(0.0), Value(24.0)}; invoke(t261755, NM(211), SITE(173283), t261756, uint32_t(2)); }); })}); ({ const Value t261758[] = {TX(488)}; invoke(t261757, NM(17), SITE(173284), t261758, uint32_t(1)); }); });
}
// who3 164962
Value w19692(const Call& c) { Globals& G = *now_; (void)c;     Value p_103648 = c[0]; Value m3_103649 = c[1]; Value look7_103650 = c[2]; Value T4_103651 = c[3]; 
return ({ const Value t261775[] = {p_103648, get(m3_103649, NM(7), SITE(173294)), ({ const Value t261776 = get(m3_103649, NM(8), SITE(173295)); truthy(t261776) ? t261776 : Value(0.0); }), Value(function(w19693, "", 2, {look7_103650, m3_103649, T4_103651}, 2))}; call(G.px2_5295, undefined, t261775, uint32_t(4)); });
}
// function 165127
Value w19715(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_103773 = c.fn->held_()[0]; const Value t_103772 = c.fn->held_()[1]; const Value front6_103771 = c.fn->held_()[2]; const Value p_103769 = c.fn->held_()[3]; const Value c2_103770 = c.fn->held_()[4];  const Value t261999 = listOf(c[0]); Value x_103774 = element(t261999, 0.0); Value y_103775 = element(t261999, 1.0); Value when_103776 = element(t261999, 2.0); Value d_103777 = element(t261999, 3.0); Value hop2_103778 = element(t261999, 4.0); Value col_103779 = element(t261999, 5.0); Value n3_103780 = c[1]; 
Value o_103781 = made(SHAPE(2698), {Value(((num(n3_103780) * 7.0) + 3.0)), T4_103773, null});
(void)({ const Value t262000 = element(element(G.COLS5_5319, col_103779), 0.0); set(o_103781, NM(161), t262000, SITE(173383)); t262000; });
(void)({ const Value t262001 = element(element(G.COLS5_5319, col_103779), 3.0); set(o_103781, NM(541), t262001, SITE(173384)); t262001; });
(void)({ const double t262002 = ((equal(n3_103780, Value(1.0)) || equal(n3_103780, Value(3.0))) ? (-1.0) : 1.0); set(o_103781, NM(114), Value(t262002), SITE(173385)); t262002; });
double u_103782 = (num(t_103772) - num(when_103776));
if (((u_103782 < 0.0) || less(t_103772, Value(0.0), 2))) {
{
if (!equal(front6_103771, Value(less(y_103775, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t262003[] = {p_103769, x_103774, y_103775, ({ Obj* t262004 = object(3); copyInto(t262004, o_103781); t262004->put(NM(634), Value((less(y_103775, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t262004, (less(y_103775, Value(0.0), 0) ? made(SHAPE(1727), {Value((((0.5 + (0.5 * std::sin((num(T4_103773) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t262004}; })}; call(G.hen_5296, undefined, t262003, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t262005 = d_103777; set(o_103781, NM(114), t262005, SITE(173386)); t262005; });
double air_103783 = (less(y_103775, Value(0.0), 1) ? (0.55 + (num(hop2_103778) * 0.5)) : 0.0); double land_103784 = ((-0.55) - (0.24 * Jmod(num(n3_103780), 3.0))); double v_103785 = (2.3 + (0.35 * num(n3_103780)));
if ((u_103782 < air_103783)) {
{
double q2_103789 = (u_103782 / air_103783); Value Y_103790 = ({ Value t262007 = ({ const Value t262006[] = {y_103775, Value(land_103784), Value((q2_103789 * q2_103789))}; call(G.mix34_5286, undefined, t262006, uint32_t(3)); }); add(t262007, Value(((((4.0 * num(hop2_103778)) * q2_103789) * (1.0 - q2_103789)) * 0.55))); });
if (!equal(front6_103771, Value((q2_103789 > 0.3)))) {
return undefined;
}
(void)({ const Value t262008[] = {p_103769, add(x_103774, Value(((num(d_103777) * u_103782) * 1.9))), Y_103790, ({ Obj* t262009 = object(4); copyInto(t262009, o_103781); t262009->put(NM(581), Value(0.95)); t262009->put(NM(820), Value(((u_103782 * num(G.TAU81_5283)) * 6.5))); t262009->put(NM(131), Value((-0.6))); Value{t262009}; })}; call(G.hen_5296, undefined, t262008, uint32_t(4)); });
if (less(n3_103780, Value(3.0), 0)) {
{ double i_103791 = 0.0;
for (; (i_103791 < 3.0); (i_103791 = (i_103791 + 1.0))) {
{
double a2_103792 = (u_103782 - (0.05 * i_103791));
if ((a2_103792 > 0.0)) {
(void)({ const Value t262011 = p_103769; ({ const Value t262012[] = {({ Value t262013 = add(x_103774, Value(((num(d_103777) * a2_103792) * 1.2))); add(t262013, Value((0.1 * i_103791))); }), Value(({ Value t262014 = add(y_103775, Value(0.2)); (num(t262014) - ((a2_103792 * 0.25) * (1.0 + (i_103791 * 0.3)))); })), Value(function(w19716, "", 1, {col_103779}, 2)), Value((std::sin(((a2_103792 * 5.0) + i_103791)) * 0.9))}; invoke(t262011, NM(431), SITE(173387), t262012, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_103786 = (u_103782 - air_103783); Value X_103787 = add(x_103774, Value((num(d_103777) * ((air_103783 * 1.9) + (run9_103786 * v_103785))))); double back5_103788 = (5.2 + (num(n3_103780) * 1.7));
if (!truthy(front6_103771)) {
return undefined;
}
if (((less(t_103772, Value(((G.START4_5312 + back5_103788) - 3.0)), 1) && less(d_103777, Value(0.0), 1)) && !equal(n3_103780, Value(1.0)))) {
{
double w_103794 = (((num(t_103772) - G.START4_5312) - back5_103788) + 3.0); double to_103795 = ({ double t262015 = (num(get(c2_103770, NM(187), SITE(173388))) - 0.75); (t262015 - (num(n3_103780) * 0.34)); }); Value from3_103796 = ({ Value t262016 = add(get(c2_103770, NM(187), SITE(173389)), Value(0.8)); add(t262016, Value((num(n3_103780) * 0.3))); }); double s2_103797 = Jmin((num(from3_103796) - to_103795), (w_103794 * 0.55));
(void)({ const Value t262017[] = {p_103769, Value((num(from3_103796) - s2_103797)), Value(land_103784), ({ Obj* t262018 = object(3); copyInto(t262018, o_103781); t262018->put(NM(114), Value((-1.0))); copyInto(t262018, ((s2_103797 < (num(from3_103796) - to_103795)) ? made(SHAPE(2376), {Value((s2_103797 / 0.1))}) : made(SHAPE(1727), {Value(((std::sin(({ double t262019 = (num(T4_103773) * 0.8); (t262019 + (num(n3_103780) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t262018}; })}; call(G.hen_5296, undefined, t262017, uint32_t(4)); });
return undefined;
}
}
if (({ double t262020 = std::fabs((num(X_103787) - 0.7)); (t262020 < ((num(get(c2_103770, NM(167), SITE(173390))) / 2.0) + 1.0)); })) {
(void)({ const Value t262021[] = {p_103769, X_103787, Value(land_103784), ({ Obj* t262022 = object(4); copyInto(t262022, o_103781); t262022->put(NM(111), Value((num(X_103787) / 0.055))); t262022->put(NM(581), Value(Jmax(0.0, (0.5 - (run9_103786 * 0.6))))); t262022->put(NM(820), Value(((run9_103786 * num(G.TAU81_5283)) * 6.0))); Value{t262022}; })}; call(G.hen_5296, undefined, t262021, uint32_t(4)); });
}
return undefined;
}
// function 165214
Value w19721(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103821 = c[0]; 
(void)({ const Value t262158 = p2_103821; ({ const Value t262159[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU81_5283), TX(1697), Value(0.035)}; invoke(t262158, NM(175), SITE(173447), t262159, uint32_t(7)); }); });
return undefined;
}
// live 165608
Value w19774(const Call& c) { Globals& G = *now_; (void)c;     Value p_104062 = c[0]; Value c2_104063 = c[1]; 
if (({ Value t262766 = get(c2_104063, NM(122), SITE(173801)); less(t262766, Value(G.COME_5327), 2); })) {
return undefined;
}
Value w_104064 = ({ const Value t262767 = G.bank6_5334; ({ const Value t262768[] = {c2_104063}; invoke(t262767, NM(80), SITE(173802), t262768, uint32_t(1)); }); }); double at14_104065 = ({ Value t262769 = get(w_104064, NM(83), SITE(173803)); (num(t262769) - num(get(G.TRUCK2_5332, NM(999), SITE(173804)))); }); double a2_104066 = std::asin(num(({ const Value t262770[] = {Value(({ Value t262771 = get(w_104064, NM(635), SITE(173805)); (num(t262771) / num(get(w_104064, NM(1118), SITE(173806)))); }))}; call(G.clamp46_5285, undefined, t262770, uint32_t(1)); }))); double rear2_104067 = ({ double t262773 = ({ Value t262772 = (truthy(get(w_104064, NM(470), SITE(173809))) ? get(w_104064, NM(118), SITE(173807)) : get(w_104064, NM(83), SITE(173808))); (num(t262772) - num(get(G.TRUCK2_5332, NM(999), SITE(173810)))); }); (t262773 - (num(get(w_104064, NM(1118), SITE(173811))) * std::cos(a2_104066))); }); Value r_104068 = get(element(get(get(w_104064, NM(1385), SITE(173812)), NM(583), SITE(173813)), 0.0), NM(126), SITE(173814)); double y_104069 = (-0.42);
(void)({ const Value t262774 = p_104062; ({ const Value t262775[] = {Value(0.0), Value(y_104069), Value(function(w19775, "", 1, {w_104064, Value(rear2_104067), r_104068, Value(a2_104066), c2_104063}, 2))}; invoke(t262774, NM(431), SITE(173815), t262775, uint32_t(3)); }); });
return undefined;
}
// function 165718
Value w19796(const Call& c) { Globals& G = *now_; (void)c;   const Value p_104120 = c.fn->held_()[0]; const Value a2_104122 = c.fn->held_()[1]; const Value z_104124 = c.fn->held_()[2]; const Value b_104123 = c.fn->held_()[3]; const Value col_104125 = c.fn->held_()[4]; const Value w_104126 = c.fn->held_()[5];  Value c2_104127 = c[0]; Value n3_104128 = c[1]; 
return ({ const Value t262883[] = {p_104120, ({ const Value t262884 = element(G.HAND2_5360, c2_104127); ({ const Value t262885[] = {Value(function(w19797, "", 1, {a2_104122, n3_104128, z_104124, b_104123}, 2))}; invoke(t262884, NM(16), SITE(173887), t262885, uint32_t(1)); }); }), Value(1.0), col_104125, w_104126}; call(G.inked_5357, undefined, t262883, uint32_t(5)); });
}
// function 166357
Value w19852(const Call& c) { (void)c;     Value p2_104427 = c[0]; 
return ({ const Value t263843 = p2_104427; ({ const Value t263844[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(17093), Value(0.0)}; invoke(t263843, NM(126), SITE(174861), t263844, uint32_t(6)); }); });
}
// function 166516
Value w19877(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_104549 = c.fn->held_()[0]; const Value v_104550 = c.fn->held_()[1]; Box* i_104547 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_104544 = c.fn->held_()[3]; const Value r_104548 = c.fn->held_()[4];  Value p_104551 = c[0]; 
return ({ const Value t264152 = p_104551; ({ const Value t264153[] = {u_104549, v_104550, Value(function(w19878, "", 1, {Value(reinterpret_cast<uint64_t>(i_104547), 0), m3_104544, self}, 2)), r_104548}; invoke(t264152, NM(431), SITE(175038), t264153, uint32_t(4)); }); });
}
// function 167030
Value w19963(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_104818 = num(c.fn->held_()[0]); const double H6_104819 = num(c.fn->held_()[1]); const double r_104820 = num(c.fn->held_()[2]); const Value q2_104810 = c.fn->held_()[3]; const Value tip2_104817 = c.fn->held_()[4]; const Value arm3_104811 = c.fn->held_()[5];  Value p3_104824 = c[0]; 
(void)({ const Value t264806 = p3_104824; ({ const Value t264807[] = {Value(W8_104818), Value(0.0), Value(function(w19964, "", 1, {Value(W8_104818), Value(H6_104819), Value(r_104820), q2_104810, tip2_104817, arm3_104811, self}, 2)), Value((((-num(tip2_104817)) * M_PI) / 2.0))}; invoke(t264806, NM(431), SITE(175510), t264807, uint32_t(4)); }); });
return undefined;
}
// j 167233
double f19982(double i_104890, Value n3_104881, Value W8_104885) { Globals& G = *now_; 
return (((num(({ const Value t265036[] = {Value(i_104890), n3_104881, Value(7.0)}; call(G.hash_226, undefined, t265036, uint32_t(3)); })) - 0.5) * num(W8_104885)) * 0.12);
}
// function 167303
Value w19995(const Call& c) { (void)c;     Value q2_104977 = c[0]; 
return Value((less(element(q2_104977, 0.0), Value(0.0), 1) && less(element(q2_104977, 0.0), Value(2.2), 0)));
}
// night10 167514
Value w20023(const Call& c) { (void)c;     Value p_105121 = c[0]; Value w_105122 = c[1]; Value h4_105123 = c[2]; Value a2_105124 = c[3]; Value b_105125 = c[4]; 
(void)({ const Value t265451 = p_105121; ({ const Value t265452[] = {Value((-0.1)), Value((-0.1)), add(w_105122, Value(0.2)), add(h4_105123, Value(0.2)), ({ const Value t265453 = p_105121; ({ const Value t265454[] = {Value(0.0), Value(0.0), Value(0.0), h4_105123, listed({Value(0.0), b_105125}), listed({Value(1.0), a2_105124})}; invoke(t265453, NM(236), SITE(175923), t265454, uint32_t(6)); }); }), Value(0.0)}; invoke(t265451, NM(126), SITE(175924), t265452, uint32_t(6)); }); });
return undefined;
}
// back 168472
Value w20174(const Call& c) { Globals& G = *now_; (void)c;     Value p_105561 = c[0]; Value w_105562 = c[1]; Value h4_105563 = c[2]; 
(void)({ const Value t266684[] = {p_105561, Value((-0.1)), add(w_105562, Value(0.2)), h4_105563, TX(17444), TX(17445), Value(0.11), Value(0.34)}; call(G.block6_5435, undefined, t266684, uint32_t(8)); });
(void)({ const Value t266685 = p_105561; ({ const Value t266686[] = {Value((-0.1)), Value(0.0), add(w_105562, Value(0.2)), Value(0.42), TX(16622), Value(0.0)}; invoke(t266685, NM(126), SITE(176409), t266686, uint32_t(6)); }); });
for (Walk t266687(listed({Value(2.3), Value(4.6), Value(6.9)})); t266687.next();) { Value a2_105564 = t266687.now();
{
(void)({ const Value t266688 = p_105561; ({ const Value t266689[] = {Value((num(a2_105564) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(4117)}; invoke(t266688, NM(126), SITE(176410), t266689, uint32_t(5)); }); });
{ double i_105565 = 0.0;
for (; (i_105565 < 3.0); (i_105565 = (i_105565 + 1.0))) {
(void)({ const Value t266691 = p_105561; ({ const Value t266692[] = {add(a2_105564, Value((i_105565 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t266693 = p_105561; ({ const Value t266694[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(17446)}), listed({Value(1.0), TX(1724)})}; invoke(t266693, NM(236), SITE(176411), t266694, uint32_t(6)); }); }), G.INK20_5413}; invoke(t266691, NM(126), SITE(176412), t266692, uint32_t(6)); }); });
} }
{ Box* i_105566 = box(Value(0.0));
for (bool t266695 = false;; t266695 = true) { if (t266695) { i_105566 = box(i_105566->v); (i_105566->v = Value((num(i_105566->v) + 1.0)));
 } if (!less(i_105566->v, Value(4.0), 0)) break;
(void)({ const Value t266696 = p_105561; ({ const Value t266697[] = {({ Value t266698 = add(a2_105564, Value(0.14)); add(t266698, Value((num(i_105566->v) * 0.42))); }), Value(1.36), Value(function(w20175, "", 1, {Value(reinterpret_cast<uint64_t>(i_105566), 0), a2_105564}, 2))}; invoke(t266696, NM(431), SITE(176413), t266697, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t266699 = p_105561; ({ const Value t266700[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(17447), G.INK20_5413}; invoke(t266699, NM(126), SITE(176414), t266700, uint32_t(6)); }); });
(void)({ const Value t266701 = p_105561; ({ const Value t266702[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(17448), G.INK20_5413}; invoke(t266701, NM(126), SITE(176415), t266702, uint32_t(6)); }); });
(void)({ const Value t266703 = p_105561; ({ const Value t266704[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(17448), G.INK20_5413}; invoke(t266703, NM(126), SITE(176416), t266704, uint32_t(6)); }); });
(void)({ const Value t266705 = p_105561; ({ const Value t266706[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK20_5413, Value(0.02)}; invoke(t266705, NM(183), SITE(176417), t266706, uint32_t(3)); }); });
(void)({ const Value t266707[] = {p_105561, w_105562, TX(17449), Value(0.3)}; call(G.tarmac2_5434, undefined, t266707, uint32_t(4)); });
(void)({ const Value t266708 = p_105561; ({ const Value t266709[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(17450), Value(0.04)}; invoke(t266708, NM(175), SITE(176418), t266709, uint32_t(7)); }); });
return undefined;
}
// function 169631
Value w20338(const Call& c) { (void)c;   const Value q2_106090 = c.fn->held_()[0];  Value p3_106101 = c[0]; 
return ({ const Value t268016 = p3_106101; ({ const Value t268017[] = {({ const Value t268021 = ({ Value t268019; t268019 = ({ const Value t268020 = get(q2_106090, NM(846), SITE(177088)); if (t268020.none()) goto L268018; get(t268020, NM(110), SITE(177089)); }); L268018: t268019; }); !t268021.none() ? t268021 : Value(9.0); }), Value((-0.055)), Value(0.0), Value(0.045), made(SHAPE(829), {({ const Value t268025 = ({ Value t268023; t268023 = ({ const Value t268024 = get(q2_106090, NM(846), SITE(177090)); if (t268024.none()) goto L268022; get(t268024, NM(1021), SITE(177091)); }); L268022: t268023; }); !t268025.none() ? t268025 : Value(0.0); }), Value(2.0)})}; invoke(t268016, NM(930), SITE(177092), t268017, uint32_t(5)); }); });
}
// function 169875
Value w20382(const Call& c) { (void)c;     Value p2_106193 = c[0]; 
(void)({ const Value t268375 = p2_106193; ({ const Value t268376[] = {Value(0.0), Value(0.075), Value(0.1), Value(0.075), TX(17600)}; invoke(t268375, NM(216), SITE(177231), t268376, uint32_t(5)); }); });
(void)({ const Value t268377 = p2_106193; ({ const Value t268378[] = {listed({listed({Value(0.09), Value(0.08)}), listed({Value(0.18), Value(0.14)})}), TX(17600), Value(0.022)}; invoke(t268377, NM(255), SITE(177232), t268378, uint32_t(3)); }); });
(void)({ const Value t268379 = p2_106193; ({ const Value t268380[] = {Value((-0.1)), Value(0.08), Value(0.045), Value(1.2), Value(5.1), TX(17600), Value(0.018)}; invoke(t268379, NM(175), SITE(177233), t268380, uint32_t(7)); }); });
return undefined;
}
// function 170547
Value w20496(const Call& c) { Globals& G = *now_; (void)c;     Value p_106506 = c[0]; Value w_106507 = c[1]; Value h4_106508 = c[2]; 
(void)({ const Value t269224[] = {p_106506, w_106507, h4_106508, made(SHAPE(2831), {Value(0.42), listed({TX(17867), TX(17868)}), listed({TX(17869), TX(17870)}), TX(17871), TX(17872)})}; call(G.FAR13_5519, undefined, t269224, uint32_t(4)); });
return undefined;
}
// live 170560
Value w20500(const Call& c) { Globals& G = *now_; (void)c;     Value p_106518 = c[0]; Value t_106519 = c[1]; Value q3_106520 = c[2]; 
double y_106521 = (num(get(q3_106520, NM(200), SITE(177618))) / 2.0); Value no_106522 = (equal(get(q3_106520, NM(919), SITE(177619)), TX(3231)) ? ({ const Value t269241[] = {({ const Value t269242[] = {q3_106520, t_106519}; call(G.now3_5517, undefined, t269242, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5370, undefined, t269241, uint32_t(3)); }) : Value(0.0)); Value yes_106523 = (equal(get(q3_106520, NM(919), SITE(177620)), TX(14872)) ? ({ const Value t269243[] = {({ const Value t269244[] = {q3_106520, t_106519}; call(G.now3_5517, undefined, t269244, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5370, undefined, t269243, uint32_t(3)); }) : Value(0.0)); double d_106524 = (0.012 * num(({ const Value t269245[] = {Value((num(t_106519) * 0.9))}; call(G.sin11_5471, undefined, t269245, uint32_t(1)); }))); double x_106525 = (0.3 - (0.05 * num(no_106522))); double e_106526 = (0.56 + (0.06 * num(yes_106523)));
(void)({ const Value t269246 = p_106518; ({ const Value t269247[] = {listed({listed({Value((x_106525 + 0.07)), Value((y_106521 - 0.055))}), listed({Value(e_106526), Value(((y_106521 - 0.05) + d_106524))}), listed({Value(e_106526), Value(((y_106521 - 0.025) + d_106524))}), listed({Value((x_106525 + 0.07)), Value((y_106521 - 0.03))})}), TX(17673), G.INK21_5468, Value(0.002)}; invoke(t269246, NM(221), SITE(177621), t269247, uint32_t(4)); }); });
{ double i_106527 = 1.0;
for (; (i_106527 < 12.0); (i_106527 = (i_106527 + 1.0))) {
(void)({ const Value t269249 = p_106518; ({ const Value t269250[] = {listed({listed({({ const Value t269251[] = {Value((x_106525 + 0.08)), Value(e_106526), Value((i_106527 / 12.0))}; call(G.mix39_5470, undefined, t269251, uint32_t(3)); }), Value((y_106521 - 0.03))}), listed({({ const Value t269252[] = {Value((x_106525 + 0.08)), Value(e_106526), Value((i_106527 / 12.0))}; call(G.mix39_5470, undefined, t269252, uint32_t(3)); }), Value(((y_106521 - 0.036) - (truthy(Jmod(i_106527, 2.0)) ? 0.0 : 0.006)))})}), TX(5342), Value(0.0014)}; invoke(t269249, NM(183), SITE(177622), t269250, uint32_t(3)); }); });
} }
(void)({ const Value t269253 = p_106518; ({ const Value t269254[] = {Value((e_106526 - 0.004)), Value(((y_106521 - 0.062) + d_106524)), Value(0.008), Value(0.042), TX(1661), G.INK21_5468, Value(0.001), Value(0.0014)}; invoke(t269253, NM(126), SITE(177623), t269254, uint32_t(8)); }); });
(void)({ double t269255 = (0.13 - (0.05 * num(no_106522))); f5993(p_106518, TX(4680), Value(t269255), Value((y_106521 - 0.02)), Value(0.06), 1.15, get(G.CUFF_5520, NM(2002), SITE(177624))); });
(void)({ const Value t269256 = p_106518; ({ const Value t269257[] = {Value(x_106525), Value(y_106521), Value(0.092), TX(17881), G.INK21_5468, Value(0.003)}; invoke(t269256, NM(112), SITE(177625), t269257, uint32_t(6)); }); });
(void)({ const Value t269258 = p_106518; ({ const Value t269259[] = {Value(x_106525), Value(y_106521), Value(0.07), TX(17882), TX(17883), Value(0.002)}; invoke(t269258, NM(112), SITE(177626), t269259, uint32_t(6)); }); });
(void)({ const Value t269260 = p_106518; ({ const Value t269261[] = {Value(x_106525), Value(y_106521), Value(0.02), TX(1661), G.INK21_5468, Value(0.002)}; invoke(t269260, NM(112), SITE(177627), t269261, uint32_t(6)); }); });
(void)({ const Value t269262 = p_106518; ({ const Value t269263[] = {listed({listed({Value(x_106525), Value(y_106521)}), listed({Value((x_106525 + (0.05 * num(({ const Value t269264[] = {Value((num(t_106519) * 0.2))}; call(G.cos10_5472, undefined, t269264, uint32_t(1)); }))))), Value((y_106521 + 0.05))})}), TX(1661), Value(0.009)}; invoke(t269262, NM(255), SITE(177628), t269263, uint32_t(3)); }); });
(void)({ const Value t269265 = p_106518; ({ const Value t269266[] = {TX(17884), Value(x_106525), Value((y_106521 - 0.05)), Value(0.03), TX(17593)}; invoke(t269265, NM(122), SITE(177629), t269266, uint32_t(5)); }); });
(void)({ Value t269269 = (truthy(yes_106523) ? TX(4712) : TX(205)); double t269270 = ({ double t269267 = (0.77 + (0.1 * num(no_106522))); (t269267 - (0.03 * num(yes_106523))); }); double t269271 = (((y_106521 - 0.05) + d_106524) - (0.04 * num(no_106522))); double t269272 = ((-0.05) + (0.1 * num(no_106522))); f5993(p_106518, t269269, Value(t269270), Value(t269271), Value(t269272), 1.05, ({ Obj* t269268 = object(2); copyInto(t269268, get(G.CUFF_5520, NM(2059), SITE(177630))); t269268->put(NM(114), Value((-1.0))); Value{t269268}; })); });
return undefined;
}
// function 171075
Value w20606(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106863 = c[0]; 
return ({ const Value t270122 = p2_106863; ({ const Value t270123[] = {Value(0.0), Value(0.06), Value(0.012), Value(0.062), TX(1661), G.INK21_5468, Value(0.002)}; invoke(t270122, NM(216), SITE(178032), t270123, uint32_t(7)); }); });
}
// live 171212
Value w20635(const Call& c) { Globals& G = *now_; (void)c;     Value p_106947 = c[0]; Value t_106948 = c[1]; Value q3_106949 = c[2]; 
double y_106950 = (num(get(q3_106949, NM(200), SITE(178112))) * 0.47); double r_106951 = Jmin(0.42, (num(get(q3_106949, NM(200), SITE(178113))) * 0.4));
(void)({ const Value t270305 = p_106947; ({ const Value t270306[] = {Value(0.82), Value((y_106950 - 0.02)), Value((r_106951 * 1.02)), TX(18053), Value(0.0)}; invoke(t270305, NM(112), SITE(178114), t270306, uint32_t(5)); }); });
(void)({ const Value t270307[] = {p_106947, Value(0.8), Value(y_106950), Value(r_106951), Value(10.0), Value(0.0), made(SHAPE(2564), {(truthy(get(q3_106949, NM(523), SITE(178115))) ? Value(5.0) : t_106948)})}; call(G.clockface_5487, undefined, t270307, uint32_t(7)); });
(void)({ const Value t270308 = p_106947; ({ const Value t270309[] = {TX(8756), Value(0.8), Value((y_106950 - (r_106951 * 0.42))), Value((r_106951 * 0.16)), TX(17574), TX(11), Value(500.0)}; invoke(t270308, NM(122), SITE(178116), t270309, uint32_t(7)); }); });
(void)({ const Value t270310[] = {p_106947, t_106948, Value(1.24), Value((y_106950 + 0.12)), Value(0.16), Value(1.9)}; call(G.moth_5465, undefined, t270310, uint32_t(6)); });
(void)({ const Value t270311[] = {p_106947, Value(((num(t_106948) * 0.8) + 5.0)), Value(0.42), Value((y_106950 + 0.2)), Value(0.2), Value(1.6)}; call(G.moth_5465, undefined, t270311, uint32_t(6)); });
return undefined;
}
// constructor 171292
Value w20655(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_107007 = c[0]; Value name_107008 = c[1]; Value t270423 = c[2]; if (t270423.undef()) t270423 = Value(0.62); Value high4_107009 = t270423; 
(void)({ const Value t270424[] = {app_107007, name_107008, Value(array())}; superCall(self, c.fn, t270424, uint32_t(3), fresh); });
(void)({ const Value t270425 = high4_107009; set(self, NM(428), t270425, SITE(178169)); t270425; });
(void)({ const Value t270426 = made(SHAPE(2860), {Value(0.0), Value(array())}); set(self, NM(633), t270426, SITE(178170)); t270426; });
(void)({ const double t270427 = 0.0; set(self, NM(122), Value(t270427), SITE(178171)); t270427; });
return self;
}
// function 171787
Value w20736(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_107173 = c.fn->held_()[0]; const Value app_107158 = c.fn->held_()[1];  Value e_107174 = c[0]; 
Value b_107175 = ({ Value t271112; t271112 = ({ const Value t271113 = get(e_107174, NM(3548), SITE(178878)); const Value t271114 = get(t271113, NM(3549), SITE(178879)); if (t271114.none()) goto L271111; ({ const Value t271115[] = {TX(18122)}; call(t271114, t271113, t271115, uint32_t(1)); }); }); L271111: t271112; });
if (truthy(({ const Value t271116 = b_107175; truthy(t271116) ? t271116 : Value(!equal(n3_107173, TX(4810))); }))) {
(void)({ Value t271118; t271118 = ({ const Value t271119 = app_107158; const Value t271120 = get(t271119, NM(4030), SITE(178880)); if (t271120.none()) goto L271117; ({ const Value t271121[] = {Value(equal(n3_107173, TX(4810)))}; call(t271120, t271119, t271121, uint32_t(1)); }); }); L271117: t271118; });
}
Value o_107176 = ({ Value t271123; t271123 = ({ const Value t271124 = get(e_107174, NM(3548), SITE(178881)); const Value t271125 = get(t271124, NM(3549), SITE(178882)); if (t271125.none()) goto L271122; ({ const Value t271126[] = {TX(18123)}; call(t271125, t271124, t271126, uint32_t(1)); }); }); L271122: t271123; });
if (truthy(({ const Value t271127 = o_107176; truthy(t271127) ? t271127 : Value(!equal(n3_107173, TX(4810))); }))) {
(void)({ Value t271129; t271129 = ({ const Value t271130 = get(G.Runs_4881, NM(939), SITE(178883)); if (t271130.none()) goto L271128; ({ const Value t271131[] = {Value((equal(n3_107173, TX(4810)) ? num(get(get(o_107176, NM(2362), SITE(178884)), NM(787), SITE(178885))) : 0.0))}; invoke(t271130, NM(2683), SITE(178886), t271131, uint32_t(1)); }); }); L271128: t271129; });
}
return undefined;
}
// set 172431
Value w20914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_107550 = c[0]; 
(void)({ const Value t272622 = get(self, NM(167), SITE(180485)); ({ const Value t272623[] = {o_107550}; invoke(t272622, NM(179), SITE(180486), t272623, uint32_t(1)); }); });
return undefined;
}
// once 172451
Value w20918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_107561 = c[0]; Value who4_107562 = c[1]; Value text2_107563 = c[2]; 
Value k_107564 = add(add(scene3_107561, who4_107562), text2_107563);
if (equal(k_107564, get(self, NM(2039), SITE(180502)))) {
return Value(0.0);
}
(void)({ const Value t272649 = k_107564; set(self, NM(2039), t272649, SITE(180503)); t272649; });
return ({ const Value t272650 = self; ({ const Value t272651[] = {scene3_107561, who4_107562, text2_107563}; invoke(t272650, NM(967), SITE(180504), t272651, uint32_t(3)); }); });
}
// function 172620
Value w20947(const Call& c) { (void)c;   const Value c2_107611 = c.fn->held_()[0];  Value b_107612 = c[0]; 
return Value(({ Value t272797 = get(b_107612, NM(110), SITE(180652)); equal(t272797, get(c2_107611, NM(110), SITE(180653))); }));
}
// tick 172720
Value w20953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t272817 = !truthy(get(self, NM(2710), SITE(180678))); t272817 ? Value(t272817) : get(global(NM(5), SITE(180679)), NM(952), SITE(180680)); }))) {
return undefined;
}
Value t_107616 = get(G.host3_5565, NM(939), SITE(180681)); Value still12_107617 = ({ const bool t272819 = ((!less(get(t_107616, NM(2322), SITE(180682)), Value(0.0), 1) && !(std::fabs(num(get(t_107616, NM(1830), SITE(180683)))) > 1.0)) && !truthy(get(G.S36_5584, NM(1784), SITE(180684)))); !t272819 ? Value(t272819) : get(({ const Value t272818[] = {TX(18404)}; call(G.__5557, undefined, t272818, uint32_t(1)); }), NM(952), SITE(180685)); });
if (truthy(({ const Value t272822 = still12_107617; !truthy(t272822) ? t272822 : Value(less(({ const Value t272821 = add(({ const Value t272820 = get(self, NM(760), SITE(180686)); truthy(t272820) ? t272820 : Value(0.0); }), Value(1.0)); set(self, NM(760), t272821, SITE(180687)); t272821; }), Value(2.0), 1)); }))) {
{
(void)f6023();
(void)({ const Value t272823 = global(NM(2581), SITE(180688)); invoke(t272823, NM(4048), SITE(180689), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still12_107617)) {
{
(void)({ const double t272824 = 0.0; set(self, NM(760), Value(t272824), SITE(180690)); t272824; });
if (truthy(({ const Value t272826 = ({ const bool t272825 = !truthy(get(self, NM(2340), SITE(180691))); !t272825 ? Value(t272825) : get(G.S36_5584, NM(2337), SITE(180692)); }); !truthy(t272826) ? t272826 : Value(!(std::fabs(num(get(t_107616, NM(1830), SITE(180693)))) > 1.0)); }))) {
{
(void)({ const bool t272827 = true; set(self, NM(2340), Value(t272827), SITE(180694)); t272827; });
(void)({ const Value t272828[] = {TX(18405), TX(2786), Value(5000.0)}; call(G.say3_6976, undefined, t272828, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// downDown 173834
Value w21072(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.downFoot_5738 = ({ const Value t273635 = call(G.pro_5659, undefined, nullptr, uint32_t(0)); !truthy(t273635) ? t273635 : Value(!truthy(({ const Value t273634 = get(G.S36_5584, NM(1748), SITE(181451)); !truthy(t273634) ? t273634 : Value(equal(get(get(G.host3_5565, NM(939), SITE(181452)), NM(35), SITE(181453)), Value(0.0))); }))); }));
if (!truthy(G.downFoot_5738)) {
return call(G.down4_5736, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t273636 = true; set(G.S36_5584, NM(1722), Value(t273636), SITE(181454)); t273636; });
(void)(G.byDown_5664 = 1.0);
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 174286
Value w21185(const Call& c) { Globals& G = *now_; (void)c;     Value p_107885 = c[0]; Value i_107886 = c[1]; 
return ({ const Value t274237[] = {p_107885, i_107886, TX(9)}; call(G.padPart_5802, undefined, t274237, uint32_t(3)); });
}
// sound 174328
Value w21202(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274302[] = {made(SHAPE(2902), {({ Obj* t274303 = object(1); copyInto(t274303, G.MIX3_5580); Value{t274303}; }), Value(0.9), Value(0.0), ({ Obj* t274304 = object(1); copyInto(t274304, G.TALKS_5583); Value{t274304}; }), Value(0.0)})}; call(G.put5_5816, undefined, t274302, uint32_t(1)); });
(void)({ const Value t274305 = G.pa_5566; ({ const Value t274306[] = {get(G.S36_5584, NM(2286), SITE(182113))}; invoke(t274305, NM(2368), SITE(182114), t274306, uint32_t(1)); }); });
(void)f6025();
return undefined;
}
// function 174991
Value w21339(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_5767, undefined, nullptr, uint32_t(0));
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)f92, "leafwork.js:18 keep4"},
{(const void*)w106, "mould.js:19 plant"},
{(const void*)w118, "mould.js:26 rect"},
{(const void*)w153, "germanykit.js:33 smoke"},
{(const void*)w158, "germanykit.js:50 function"},
{(const void*)f245, "alpsview.js:108 line8"},
{(const void*)w310, "road.js:66 trend"},
{(const void*)w422, "road.js:190 function"},
{(const void*)w453, "road.js:253 function"},
{(const void*)f513, "massif.js:22 X"},
{(const void*)f514, "massif.js:22 t"},
{(const void*)w535, "figure.js:157 function"},
{(const void*)f664, "fauna.js:174 tail3"},
{(const void*)f672, "fauna.js:188 mane"},
{(const void*)w674, "fauna.js:189 function"},
{(const void*)w749, "nature.js:22 function"},
{(const void*)f895, "stationlocal.js:41 local"},
{(const void*)g945, "stationlocal.js:75 function"}, {(const void*)w945, "stationlocal.js:75 function"},
{(const void*)g1097, "stationwild.js:12 takeAway"}, {(const void*)w1097, "stationwild.js:12 takeAway"},
{(const void*)g1103, "stationwild.js:17 function"}, {(const void*)w1103, "stationwild.js:17 function"},
{(const void*)g1292, "stationrest.js:63 function"}, {(const void*)w1292, "stationrest.js:63 function"},
{(const void*)g1305, "stationrest.js:69 function"}, {(const void*)w1305, "stationrest.js:69 function"},
{(const void*)g1335, "stationmoonrest.js:25 function"}, {(const void*)w1335, "stationmoonrest.js:25 function"},
{(const void*)g1387, "stationplays.js:62 walkies"}, {(const void*)w1387, "stationplays.js:62 walkies"},
{(const void*)f1391, "stationmoon.js:11 A3"},
{(const void*)g1394, "stationmoon.js:14 function"}, {(const void*)w1394, "stationmoon.js:14 function"},
{(const void*)w1508, "africabeasts.js:102 function"},
{(const void*)w1583, "carart.js:1218 function"},
{(const void*)f1663, "carart.js:1407 body3"},
{(const void*)f1675, "carart.js:1431 grad"},
{(const void*)f1727, "clouds.js:189 level2"},
{(const void*)w1763, "weatherview.js:22 function"},
{(const void*)w1805, "roadcut.js:30 function"},
{(const void*)w1833, "groundwork.js:25 function"},
{(const void*)w1924, "roadpaint.js:93 function"},
{(const void*)f1948, "light.js:126 put6"},
{(const void*)f2035, "roadview.js:394 grow3"}, {(const void*)w2035, "roadview.js:394 grow3"},
{(const void*)f2162, "roadview.js:642 laneTxt"}, {(const void*)w2162, "roadview.js:642 laneTxt"},
{(const void*)f2176, "roadview.js:667 ride5"}, {(const void*)w2176, "roadview.js:667 ride5"},
{(const void*)w2271, "roadview.js:271 function"},
{(const void*)f2300, "roadview.js:545 back5"}, {(const void*)w2300, "roadview.js:545 back5"},
{(const void*)f2373, "alpsland.js:45 sun"},
{(const void*)f2408, "nevadaview.js:94 r"},
{(const void*)f2477, "nevadaland.js:67 groves"},
{(const void*)w2481, "nevadaland.js:69 function"},
{(const void*)f2519, "nevadaland.js:156 stripFronts"},
{(const void*)f2608, "africahouses.js:36 plant3"},
{(const void*)w2613, "africalittles.js:16 function"},
{(const void*)f2776, "asiaview.js:396 r"}, {(const void*)w2776, "asiaview.js:396 r"},
{(const void*)f2825, "asiaplaces.js:128 railway"},
{(const void*)f2853, "africaplaces.js:62 either3"},
{(const void*)f2908, "floridaview.js:109 grass"},
{(const void*)f3306, "moonlockview.js:131 boardFace"},
{(const void*)w3348, "dreamview.js:78 function"},
{(const void*)f3387, "japankit.js:143 h4"},
{(const void*)w3398, "japankit.js:160 function"},
{(const void*)w3405, "japankit.js:170 function"},
{(const void*)w3417, "japantokyo.js:13 function"},
{(const void*)w3491, "japantokyo.js:165 function"},
{(const void*)w3511, "japantokyo.js:193 function"},
{(const void*)f3626, "japanroad.js:14 farwall"},
{(const void*)w3707, "gallery.js:17 function"},
{(const void*)f3734, "borewall.js:7 at14"},
{(const void*)f3781, "bridges.js:30 q2"},
{(const void*)f3836, "sites.js:317 own8"},
{(const void*)w3930, "form3.js:31 function"},
{(const void*)w3976, "form3.js:146 function"},
{(const void*)w4013, "form3.js:124 function"},
{(const void*)f4033, "form3.js:165 top2"},
{(const void*)w4232, "meet.js:129 function"},
{(const void*)f4242, "lines.js:17 wire"},
{(const void*)f4248, "tokyo.js:6 tokyo"},
{(const void*)f4286, "cliffs.js:16 G16"},
{(const void*)w4350, "skin.js:30 function"},
{(const void*)f4403, "solid.js:42 top2"},
{(const void*)w4437, "solid.js:65 function"},
{(const void*)w4453, "solid.js:72 plan"},
{(const void*)f4469, "solid.js:77 edge5"}, {(const void*)w4469, "solid.js:77 edge5"},
{(const void*)f4488, "solid.js:87 U2"},
{(const void*)w4508, "solid.js:114 function"},
{(const void*)f4524, "solid.js:133 P14"},
{(const void*)w4661, "gl.js:244 lens3"},
{(const void*)f4739, "carbook.js:17 sheet8"},
{(const void*)w4818, "builder.js:31 function"},
{(const void*)w4973, "career.js:73 function"},
{(const void*)w5050, "career.js:426 function"},
{(const void*)f5077, "career.js:658 u"},
{(const void*)f5174, "career.js:902 upgrade"},
{(const void*)w5227, "shopcal.js:15 function"},
{(const void*)w5358, "shopunder.js:49 at"},
{(const void*)f5374, "shopollie.js:64 hang2"},
{(const void*)w5443, "shopdrive.js:33 function"},
{(const void*)w5454, "shopdrive.js:37 function"},
{(const void*)w5575, "shopshed.js:126 shedTruck"},
{(const void*)w5595, "shopshed.js:145 function"},
{(const void*)f5705, "shopshed.js:275 ditched"}, {(const void*)w5705, "shopshed.js:275 ditched"},
{(const void*)w5708, "shopshed.js:277 at"},
{(const void*)w5718, "shopshed.js:285 at"},
{(const void*)w5762, "shopacts.js:18 function"},
{(const void*)w5783, "shopacts.js:46 at"},
{(const void*)w5881, "shopdeal.js:9 function"},
{(const void*)f5998, "storyart.js:152 CRASH"},
{(const void*)w6098, "game:2 __export"},
{(const void*)w6115, "clocks.js:1 reach"},
{(const void*)w6209, "draw.js:189 function"},
{(const void*)w6223, "draw.js:217 draw"},
{(const void*)w6279, "dials2.js:42 back"},
{(const void*)f6336, "dials2.js:205 a2"},
{(const void*)w6361, "dials2.js:268 max"},
{(const void*)w6444, "swaps.js:420 function"},
{(const void*)w6508, "dials.js:128 hue"},
{(const void*)w6550, "dials.js:182 back"},
{(const void*)f6566, "dials.js:217 k"},
{(const void*)w6724, "dials.js:516 function"},
{(const void*)w6790, "clocks.js:91 on"},
{(const void*)w6803, "clocks.js:151 function"},
{(const void*)w6821, "clocks.js:208 function"},
{(const void*)w6911, "report.js:24 event"},
{(const void*)w7014, "motion.js:138 tail"},
{(const void*)w7094, "form.js:38 moveTo"},
{(const void*)w7166, "germanyview.js:71 frisian"},
{(const void*)w7204, "germanchurches.js:7 cross"},
{(const void*)w7251, "germanydom.js:42 function"},
{(const void*)w7258, "germanydom.js:51 wet"},
{(const void*)w7328, "alpsview.js:72 function"},
{(const void*)w7341, "alpsview.js:79 function"},
{(const void*)w7381, "alpsview.js:149 busstop"},
{(const void*)w7439, "germanysights.js:90 panels"},
{(const void*)w7529, "germanyland.js:59 function"},
{(const void*)w7557, "germanyland.js:160 r"},
{(const void*)w7571, "germanyregions.js:7 snowless"},
{(const void*)w7629, "germanylittles.js:67 storknest"},
{(const void*)w7762, "roadhorn.js:66 function"},
{(const void*)w7829, "roadclose.js:16 tail"},
{(const void*)w8152, "figure.js:122 fall"},
{(const void*)w8225, "roadbeasts.js:41 eye"},
{(const void*)w8244, "roadside.js:46 cell"},
{(const void*)f8348, "roadstop.js:48 P14"}, {(const void*)w8348, "roadstop.js:48 P14"},
{(const void*)w8385, "roadstop.js:129 function"},
{(const void*)w8415, "restplace.js:15 function"},
{(const void*)g8593, "stationlife.js:45 step4"}, {(const void*)w8593, "stationlife.js:45 step4"},
{(const void*)w8640, "stationlife.js:105 front"},
{(const void*)w8649, "stationlife.js:111 step"},
{(const void*)w8706, "stationlife.js:184 function"},
{(const void*)w8733, "stationlife.js:218 locked"},
{(const void*)w9090, "shopthings.js:1 wallfan"},
{(const void*)w9174, "roadage.js:137 function"},
{(const void*)w9233, "cloudpaint.js:153 con"},
{(const void*)w9245, "cloudpaint.js:169 mam"},
{(const void*)w9301, "weather.js:68 turn"},
{(const void*)w9318, "weather.js:122 floor"},
{(const void*)w9404, "wild.js:135 function"},
{(const void*)w9516, "shopthings.js:48 caliper"},
{(const void*)w9537, "shopthings.js:95 compressor"},
{(const void*)w9741, "roadview.js:40 function"},
{(const void*)w9760, "roadview.js:93 scale"},
{(const void*)w10048, "alpslittles.js:70 bikers"},
{(const void*)w10069, "alps.js:45 function"},
{(const void*)w10179, "nevadaview.js:235 truckstop"},
{(const void*)w10216, "nevadaview.js:277 locals"},
{(const void*)w10218, "nevadaview.js:279 bikers"},
{(const void*)w10228, "nevadaview.js:293 dino"},
{(const void*)w10338, "nevadaregions.js:22 species"},
{(const void*)w10430, "nevadasights.js:60 skywheel"},
{(const void*)w10462, "nevadasights.js:100 fireview"},
{(const void*)w10599, "nevadalittles.js:100 function"},
{(const void*)w10603, "nevadalittles.js:105 shades"},
{(const void*)w10622, "nevadalittles.js:127 function"},
{(const void*)w10674, "nevadalittles.js:190 blowntire"},
{(const void*)w10675, "nevadacity.js:5 kit4"},
{(const void*)w10770, "africaplants.js:14 function"},
{(const void*)w10937, "africalittles.js:98 function"},
{(const void*)w10948, "africaview.js:12 flatWater"},
{(const void*)w10967, "africaview.js:30 school"},
{(const void*)w10985, "africaview.js:45 function"},
{(const void*)w11112, "africamarket.js:38 coconuts"},
{(const void*)w11292, "asiaview.js:369 lantern"},
{(const void*)w11296, "asiaview.js:409 function"},
{(const void*)w11449, "africaplaces.js:120 function"},
{(const void*)w11667, "asiabazaar.js:57 function"},
{(const void*)f11677, "asiabazaar.js:72 roof4"},
{(const void*)w11759, "floridaview.js:31 slashpine"},
{(const void*)w11891, "floridaview.js:271 gatoreyes"},
{(const void*)f11909, "floridaview.js:293 S_2"},
{(const void*)w12004, "floridaplaces.js:192 function"},
{(const void*)w12089, "floridaplaces.js:274 coffeewindow"},
{(const void*)w12139, "floridacity.js:57 day14"},
{(const void*)w12183, "florida.js:80 species"},
{(const void*)f12318, "moontown.js:30 r"},
{(const void*)w12356, "moontown.js:73 cloth2"},
{(const void*)w12452, "mooncity.js:134 spot3"},
{(const void*)w12510, "moonlockview.js:64 ROOF2"},
{(const void*)w12520, "moonlockview.js:118 height"},
{(const void*)f12644, "dreamview.js:141 g"},
{(const void*)w12691, "japankit.js:15 nanohana"},
{(const void*)w12814, "japantokyo.js:158 cornershrineOr"},
{(const void*)w12827, "japantowns.js:10 komainu"},
{(const void*)w12834, "japantowns.js:43 storehouse"},
{(const void*)w12872, "japanplaces.js:37 factoryhall"},
{(const void*)w12933, "japanplaces.js:100 fire3"},
{(const void*)w12937, "japanroad.js:10 deckAt2"},
{(const void*)w12976, "japanlittles.js:60 dogwalk"},
{(const void*)w13105, "japan.js:5 function"},
{(const void*)w13159, "track.js:40 unbow"},
{(const void*)w13200, "stamps.js:75 function"},
{(const void*)f13263, "rails.js:76 box10"},
{(const void*)w13372, "sites.js:133 bars"},
{(const void*)f13376, "sites.js:137 each4"},
{(const void*)w13514, "close.js:40 dir"},
{(const void*)w13556, "moon.js:56 add10"},
{(const void*)w13579, "moon.js:74 function"},
{(const void*)f13586, "moon.js:78 pipe6"},
{(const void*)w13608, "moon.js:108 own"},
{(const void*)f13772, "moon.js:222 u"},
{(const void*)w13856, "meet.js:1 lights"},
{(const void*)w13876, "loose.js:4 mix9"},
{(const void*)f13881, "loose.js:23 h4"},
{(const void*)w14058, "scene.js:139 function"},
{(const void*)w14070, "scene.js:151 below"},
{(const void*)w14209, "scene.js:323 row"},
{(const void*)w14386, "traffic.js:173 back"},
{(const void*)w14869, "young.js:605 rear"},
{(const void*)f14983, "icons.js:40 p"},
{(const void*)w15047, "cars3.js:8 rocker"},
{(const void*)f15092, "cars3.js:382 q2"},
{(const void*)w15113, "cars2.js:138 draw"},
{(const void*)w15139, "cars2.js:374 dash"},
{(const void*)w15141, "cars2.js:396 rear"},
{(const void*)w15191, "hoods.js:28 two5"},
{(const void*)w15199, "hoods.js:43 draw"},
{(const void*)w15249, "hoods.js:107 draw"},
{(const void*)w15376, "rules.js:45 footOf"},
{(const void*)f15431, "moonview.js:60 one8"},
{(const void*)w15449, "moonview.js:96 function"},
{(const void*)w15554, "hall.js:10 function"},
{(const void*)w15653, "room.js:9 mix11"},
{(const void*)w15804, "cab.js:25 place"},
{(const void*)w15997, "scene.js:425 stuck"},
{(const void*)w16029, "scene.js:598 panelled"},
{(const void*)w16106, "crash.js:116 card"},
{(const void*)w16116, "ride.js:6 clamp20"},
{(const void*)w16198, "carbook.js:14 len"},
{(const void*)f16257, "garage.js:35 tidy"},
{(const void*)w16351, "crowd.js:202 moods"},
{(const void*)w16473, "surroundlife.js:63 function"},
{(const void*)w16527, "surroundlife.js:119 function"},
{(const void*)w16605, "surroundlife.js:199 function"},
{(const void*)w16624, "surroundlife.js:209 function"},
{(const void*)w16694, "surround.js:84 function"},
{(const void*)w16740, "surround.js:133 function"},
{(const void*)w16763, "surround.js:160 function"},
{(const void*)w16810, "surround.js:212 takes"},
{(const void*)w16813, "surround.js:216 far7"},
{(const void*)w17001, "radio.js:46 stop"},
{(const void*)w17024, "announcer.js:39 function"},
{(const void*)w17027, "announcer.js:46 local"},
{(const void*)w17042, "announcer.js:62 function"},
{(const void*)g17043, "announcer.js:64 function"}, {(const void*)w17043, "announcer.js:64 function"},
{(const void*)w17085, "announcer.js:98 function"},
{(const void*)w17090, "announcer.js:103 function"},
{(const void*)f17136, "stage.js:45 act5"},
{(const void*)f17247, "venue.js:107 q_"}, {(const void*)w17247, "venue.js:107 q_"},
{(const void*)w17317, "venue.js:182 text"},
{(const void*)w17509, "pad.js:32 raw"},
{(const void*)w17527, "pad.js:58 menu"},
{(const void*)w17645, "story.js:194 log"},
{(const void*)w17670, "story.js:241 lines"},
{(const void*)w17679, "story.js:257 ask"},
{(const void*)w17713, "story.js:307 log"},
{(const void*)w17756, "story.js:376 with"},
{(const void*)w17807, "story.js:475 function"},
{(const void*)w17924, "career.js:243 basis"},
{(const void*)w18000, "career.js:411 sellsFor"},
{(const void*)w18027, "career.js:487 ok"},
{(const void*)w18069, "career.js:498 text"},
{(const void*)w18232, "career.js:704 tripFuel"},
{(const void*)w18256, "career.js:907 place6"},
{(const void*)w18402, "career.js:1046 function"},
{(const void*)w18476, "careerrun.js:88 rival"},
{(const void*)w18527, "shoprudy.js:68 function"},
{(const void*)w18540, "shoprudy.js:72 function"},
{(const void*)w18558, "shopcar.js:13 function"},
{(const void*)w18571, "shopcar.js:40 function"},
{(const void*)w18609, "shopway.js:13 strokes2"},
{(const void*)w18648, "shopollie.js:1 rest"},
{(const void*)w18666, "shopunder.js:23 soles"},
{(const void*)w18696, "shopollie.js:79 burrow"},
{(const void*)w18710, "shopollie.js:87 mixc14"},
{(const void*)w18750, "shopollie.js:118 lidAt"},
{(const void*)w18818, "shopollie.js:191 function"},
{(const void*)w18961, "shophome.js:91 function"},
{(const void*)w18980, "shophome.js:99 function"},
{(const void*)w19037, "shophome.js:146 function"},
{(const void*)w19116, "shopshed.js:101 function"},
{(const void*)w19150, "shopshed.js:156 function"},
{(const void*)w19157, "shopshed.js:177 function"},
{(const void*)w19228, "shoplife.js:23 function"},
{(const void*)w19264, "shoplife.js:32 function"},
{(const void*)w19267, "shoplife.js:34 function"},
{(const void*)w19285, "shoplife.js:38 at"},
{(const void*)w19346, "shopvoice.js:6 lim7"},
{(const void*)w19424, "shop.js:24 save"},
{(const void*)w19465, "shop.js:61 function"},
{(const void*)w19495, "shop.js:92 function"},
{(const void*)w19506, "shop.js:106 function"},
{(const void*)w19640, "shopbig.js:57 function"},
{(const void*)w19684, "shopfilm.js:57 line7"},
{(const void*)w19692, "firstplaces.js:12 who3"},
{(const void*)w19715, "firstplaces.js:55 function"},
{(const void*)w19721, "firstplaces.js:68 function"},
{(const void*)w19774, "firstplaces.js:156 live"},
{(const void*)w19796, "firstevening.js:32 function"},
{(const void*)w19852, "firstevening.js:148 function"},
{(const void*)w19877, "firstevening.js:176 function"},
{(const void*)w19963, "tin.js:109 function"},
{(const void*)f19982, "lastweek.js:48 j"},
{(const void*)w19995, "lastweek.js:66 function"},
{(const void*)w20023, "weekcard.js:32 night10"},
{(const void*)w20174, "weekcard.js:164 back"},
{(const void*)w20338, "storyart.js:93 function"},
{(const void*)w20382, "storyart.js:115 function"},
{(const void*)w20496, "storyart.js:177 function"},
{(const void*)w20500, "storyart.js:179 live"},
{(const void*)w20606, "storyart.js:214 function"},
{(const void*)w20635, "storyart.js:227 live"},
{(const void*)w20655, "storyart.js:243 constructor"},
{(const void*)w20736, "careerview.js:72 function"},
{(const void*)w20914, "storyvoice.js:16 set"},
{(const void*)w20918, "storyvoice.js:21 once"},
{(const void*)w20947, "main.js:56 function"},
{(const void*)w20953, "main.js:84 tick"},
{(const void*)w21072, "main.js:293 downDown"},
{(const void*)w21185, "main.js:391 function"},
{(const void*)w21202, "main.js:408 sound"},
{(const void*)w21339, "main.js:501 function"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
