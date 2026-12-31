#include "game.hpp"
// of3 10034
Value f52(Value l_7954, double e_7955, Value h4_7945, Value n3_7942, Value land2_7941) { 
return element(l_7954, double(i32(({ Value t572 = f51(Value(e_7955), n3_7942, land2_7941); (num(t572) * num(lengthOf(l_7954, SITE(453)))); })) | i32(0.0)));
}
// function 10529
Value w82(const Call& c) { (void)c;   const Value D10_8161 = c.fn->held_()[0]; const Value ground5_8164 = c.fn->held_()[1]; const Value o_8163 = c.fn->held_()[2]; const Value z_8165 = c.fn->held_()[3]; const double high4_8173 = num(c.fn->held_()[4]); const Value prof_8168 = c.fn->held_()[5]; const double near13_8169 = num(c.fn->held_()[6]); const double reach8_8170 = num(c.fn->held_()[7]); const Value q2_8172 = c.fn->held_()[8]; const double k_8171 = num(c.fn->held_()[9]); const Value S37_8162 = c.fn->held_()[10];  Value e_8178 = c[0]; 
return ({ Value t831 = get(o_8163, NM(114), SITE(672)); Value t832 = get(o_8163, NM(221), SITE(673)); double t833 = ((num(e_8178) * num(get(S37_8162, NM(208), SITE(674)))) * 0.5); f78(D10_8161, ground5_8164, t831, t832, z_8165, high4_8173, prof_8168, near13_8169, reach8_8170, q2_8172, k_8171, t833, ((num(e_8178) * num(get(S37_8162, NM(209), SITE(675)))) / 2.0)); });
}
// function 10726
Value w98(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8292 = c.fn->held_()[0]; Box* nx_8299 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_8293 = c.fn->held_()[2]; Box* ny_8300 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_8303 = c[0]; 
return ({ const Value t1043[] = {t2_8303, Value((num(x_8292) - (num(nx_8299->v) * 0.02))), Value((num(y_8293) - (num(ny_8300->v) * 0.02)))}; call(G.inside2_438, undefined, t1043, uint32_t(3)); });
}
// function 16468
Value w285(const Call& c) { (void)c;   const double up6_9858 = num(c.fn->held_()[0]);  Value v_9861 = c[0]; 
return Value((num(v_9861) * up6_9858));
}
// regionOf 20875
Value f447(Value s2_10680, Box* REG_10108, Box* find2_10146, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { 
return element(REG_10108->v, get(f436(s2_10680, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141), NM(120), SITE(3606)));
}
Value w447(const Call& c) { (void)c; Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f447(c[0], REG_10108, find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); }
// function 21695
Value w518(const Call& c) { (void)c;     Value p_11126 = c[0]; 
return element(p_11126, 0.0);
}
// next 22546
Value f532() { Globals& G = *now_; 
Value q2_11275 = ({ const Value t6284 = G.queue_897; invoke(t6284, NM(272), SITE(4033), nullptr, uint32_t(0)); });
if (truthy(({ const Value t6287 = q2_11275; !truthy(t6287) ? t6287 : Value(!truthy(({ const Value t6285 = G.kept3_896; ({ const Value t6286[] = {get(q2_11275, NM(214), SITE(4034))}; invoke(t6285, NM(58), SITE(4035), t6286, uint32_t(1)); }); }))); }))) {
(void)({ const Value t6288 = q2_11275; ({ const Value t6289[] = {Value(true)}; invoke(t6288, NM(578), SITE(4036), t6289, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_897, SITE(4037)))) {
(void)({ const Value t6290[] = {G.next_6507, Value(60.0)}; call(global(NM(579), SITE(4038)), undefined, t6290, uint32_t(2)); });
} else {
(void)(G.busy2_901 = false);
}
return undefined;
}
Value w532(const Call& c) { (void)c;  return Value(f532()); }
// function 25960
Value w586(const Call& c) { (void)c;     Value x_11812 = c[0]; 
return (truthy(({ const Value t7400[] = {x_11812}; call(global(NM(627), SITE(4673)), undefined, t7400, uint32_t(1)); })) ? x_11812 : Value(num(x_11812)));
}
// pretzel 33876
Value w810(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_13327 = c.fn->held_()[0]; const Value c2_13324 = c.fn->held_()[1]; const Value x_13335 = c.fn->held_()[2]; const Value y_13336 = c.fn->held_()[3];   
(void)({ const Value t11805 = ({ const Value t11804[] = {TX(685)}; call(tint4_13327, undefined, t11804, uint32_t(1)); }); set(c2_13324, NM(179), t11805, SITE(8048)); t11805; });
(void)({ const double t11806 = 0.035; set(c2_13324, NM(183), Value(t11806), SITE(8049)); t11806; });
(void)({ const Value t11807 = c2_13324; invoke(t11807, NM(180), SITE(8050), nullptr, uint32_t(0)); });
(void)({ const Value t11808 = c2_13324; ({ const Value t11809[] = {add(x_13335, Value(0.03)), add(y_13336, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU16_1191)}; invoke(t11808, NM(196), SITE(8051), t11809, uint32_t(5)); }); });
(void)({ const Value t11810 = c2_13324; ({ const Value t11811[] = {Value((num(x_13335) - 0.02)), add(y_13336, Value(0.03))}; invoke(t11810, NM(187), SITE(8052), t11811, uint32_t(2)); }); });
(void)({ const Value t11812 = c2_13324; ({ const Value t11813[] = {add(x_13335, Value(0.08)), add(y_13336, Value(0.1))}; invoke(t11812, NM(186), SITE(8053), t11813, uint32_t(2)); }); });
(void)({ const Value t11814 = c2_13324; invoke(t11814, NM(184), SITE(8054), nullptr, uint32_t(0)); });
return undefined;
}
// skis 33983
Value w839(const Call& c) { (void)c;   const Value S37_13332 = c.fn->held_()[0]; const Value tint4_13327 = c.fn->held_()[1]; const Value line9_13328 = c.fn->held_()[2]; const Value c2_13324 = c.fn->held_()[3]; const Value w_13325 = c.fn->held_()[4];   
for (Walk t11925(listed({Value(0.0), Value(1.0)})); t11925.next();) { Value e_13376 = t11925.now();
{
double u_13377 = ({ double t11926 = (num(element(S37_13332, 0.0)) - 0.55); (t11926 + (0.05 * num(e_13376))); }); double v_13378 = ({ double t11927 = (num(element(S37_13332, 1.0)) - 0.25); (t11927 - (0.07 * num(e_13376))); });
(void)({ Value t11929 = listed({listed({Value(u_13377), Value(v_13378)}), listed({Value((u_13377 + 1.24)), Value((v_13378 + 0.715))}), listed({Value((u_13377 + 1.36)), Value((v_13378 + 0.84))})}); f796(t11929, 0.05, ({ const Value t11928[] = {(truthy(e_13376) ? TX(712) : TX(713))}; call(tint4_13327, undefined, t11928, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
}
}
return undefined;
}
// accordion 34077
Value w864(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13332 = c.fn->held_()[0]; const Value L3_13323 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
Value a2_13389 = listed({add(element(S37_13332, 0.0), Value(0.06)), Value((num(element(S37_13332, 1.0)) - 0.44))}); Value W9_13390 = ({ const Value t12032[] = {Value(0.18), Value(({ Value t12033 = element(L3_13323, 0.0); (num(t12033) - num(element(a2_13389, 0.0))); }))}; call(G.max2_1195, undefined, t12032, uint32_t(2)); });
{ double i_13391 = 0.0;
for (; (i_13391 < 5.0); (i_13391 = (i_13391 + 1.0))) {
(void)({ Value t12038 = ({ Value t12036 = add(element(a2_13389, 0.0), Value(0.06)); add(t12036, Value((({ double t12035 = i_13391; (t12035 * (num(W9_13390) - 0.06)); }) / 5.0))); }); Value t12039 = add(element(a2_13389, 1.0), Value(0.02)); double t12040 = ((num(W9_13390) - 0.06) / 5.0); f795(t12038, t12039, t12040, 0.3, ({ const Value t12037[] = {(truthy(double(i32(i_13391) & i32(1.0))) ? TX(743) : TX(744))}; call(tint4_13327, undefined, t12037, uint32_t(1)); }), Value(false), area5_13330); });
} }
(void)({ Value t12042 = element(a2_13389, 0.0); Value t12043 = element(a2_13389, 1.0); f795(t12042, t12043, 0.08, 0.34, ({ const Value t12041[] = {TX(84)}; call(tint4_13327, undefined, t12041, uint32_t(1)); }), undefined, area5_13330); });
(void)({ Value t12045 = add(element(a2_13389, 0.0), W9_13390); Value t12046 = element(a2_13389, 1.0); f795(t12045, t12046, 0.08, 0.34, ({ const Value t12044[] = {TX(84)}; call(tint4_13327, undefined, t12044, uint32_t(1)); }), undefined, area5_13330); });
return undefined;
}
// leg3 35661
Value f939(bool far7_13872, Value lx2_13834, Value bx3_13808, Value b_13811, Value H6_13785, Value legs_13820, Value q2_13782, Value a2_13810, Value heel_13835, double by3_13815, double hipY_13838, bool step4_13796, Value o_13781, double crouch_13813, Value LEG_13839, Value c2_13776, Value lt_13836, Value chick_13784, double m3_13783, bool fine_13789, Value ct_13817, Value st4_13818) { Globals& G = *now_; 
Value hip_13873 = ({ double t14181 = (num(lx2_13834) - num(bx3_13808)); f936(Value(t14181), Value(((-num(b_13811)) * 0.55)), bx3_13808, ct_13817, st4_13818, by3_13815); });
Value ft_13874 = undefined; Value k_13875 = undefined;
double e_13876 = (far7_13872 ? (0.035 * num(H6_13785)) : 0.0);
if (less(legs_13820, Value(0.5), 1)) {
{
if (!truthy(get(q2_13782, NM(96), SITE(9397)))) {
return undefined;
}
(void)(ft_13874 = listed({Value(({ double t14182 = (num(bx3_13808) - num(a2_13810)); (t14182 - (num(heel_13835) * 1.4)); })), Value(((by3_13815 - (num(b_13811) * 0.1)) - (far7_13872 ? 0.02 : 0.0)))}));
(void)(k_13875 = listed({Value((num(bx3_13808) - (num(a2_13810) * 0.7))), Value((by3_13815 - (num(b_13811) * 0.5)))}));
}
} else {
if (less(legs_13820, Value((-0.05)), 0)) {
{
double n3_13877 = (-num(legs_13820));
(void)(ft_13874 = listed({add(({ Value t14184 = element(hip_13873, 0.0); add(t14184, ({ const Value t14183[] = {Value(0.0), Value((hipY_13838 * 0.62)), Value(n3_13877)}; call(G.mix3_257, undefined, t14183, uint32_t(3)); })); }), Value(e_13876)), Value(({ Value t14186 = element(hip_13873, 1.0); (num(t14186) - num(({ const Value t14185[] = {Value(hipY_13838), Value((hipY_13838 * 0.72)), Value(n3_13877)}; call(G.mix3_257, undefined, t14185, uint32_t(3)); }))); }))}));
(void)(k_13875 = listed({Value(({ Value t14188 = ({ const Value t14187[] = {element(hip_13873, 0.0), element(ft_13874, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14187, uint32_t(3)); }); (num(t14188) - (num(heel_13835) * 0.22)); })), ({ const Value t14189[] = {element(hip_13873, 1.0), element(ft_13874, 1.0), Value(0.45)}; call(G.mix3_257, undefined, t14189, uint32_t(3)); })}));
}
} else {
{
Value sx_13878 = Value(0.0); Value up6_13879 = Value(0.0);
if (step4_13796) {
(void)({ const Value t14190 = ({ const Value t14192[] = {Value((({ Value t14193 = get(o_13781, NM(142), SITE(9398)); (num(t14193) / G.TAU17_1213); }) + (far7_13872 ? 0.5 : 0.0))), Value((num(get(q2_13782, NM(424), SITE(9399))) * 0.5)), Value(0.6), Value((num(heel_13835) * 0.7))}; call(G.foot__1252, undefined, t14192, uint32_t(4)); }); const Value t14191 = listOf(t14190); sx_13878 = element(t14191, 0.0); up6_13879 = element(t14191, 1.0); t14190; });
}
(void)(ft_13874 = listed({({ Value t14194 = add(lx2_13834, Value(e_13876)); add(t14194, sx_13878); }), up6_13879}));
(void)(k_13875 = listed({Value(({ double t14198 = ({ Value t14197 = ({ Value t14195 = add(lx2_13834, Value((e_13876 * 0.6))); add(t14195, Value((num(sx_13878) * 0.45))); }); (num(t14197) - (num(heel_13835) * (0.22 + (num(({ const Value t14196 = get(o_13781, NM(795), SITE(9400)); truthy(t14196) ? t14196 : Value(0.0); })) * 0.8)))); }); (t14198 - (num(up6_13879) * 0.4)); })), Value(({ double t14199 = (num(heel_13835) - (crouch_13813 * 0.6)); (t14199 + (num(up6_13879) * 0.75)); }))}));
}
}
}
(void)({ const Value t14201 = (far7_13872 ? ({ const Value t14200[] = {LEG_13839, TX(786), Value(0.3)}; call(G.blend3_1228, undefined, t14200, uint32_t(3)); }) : LEG_13839); set(c2_13776, NM(179), t14201, SITE(9401)); t14201; });
(void)({ const Value t14203 = ({ const Value t14202[] = {Value((num(lt_13836) * (truthy(chick_13784) ? 1.4 : 1.0))), Value((0.8 / m3_13783))}; call(G.max3_1217, undefined, t14202, uint32_t(2)); }); set(c2_13776, NM(183), t14203, SITE(9402)); t14203; });
(void)({ const Value t14204 = c2_13776; invoke(t14204, NM(180), SITE(9403), nullptr, uint32_t(0)); });
(void)({ const Value t14205 = c2_13776; ({ const Value t14206[] = {element(hip_13873, 0.0), element(hip_13873, 1.0)}; invoke(t14205, NM(187), SITE(9404), t14206, uint32_t(2)); }); });
(void)({ const Value t14207 = c2_13776; ({ const Value t14208[] = {element(k_13875, 0.0), element(k_13875, 1.0)}; invoke(t14207, NM(186), SITE(9405), t14208, uint32_t(2)); }); });
(void)({ const Value t14209 = c2_13776; ({ const Value t14210[] = {element(ft_13874, 0.0), ({ Value t14211 = element(ft_13874, 1.0); add(t14211, Value((num(lt_13836) * 0.3))); })}; invoke(t14209, NM(186), SITE(9406), t14210, uint32_t(2)); }); });
(void)({ const Value t14212 = c2_13776; invoke(t14212, NM(184), SITE(9407), nullptr, uint32_t(0)); });
if (fine_13789) {
{
Value t_13880 = add(Value((num(heel_13835) * 0.5)), lt_13836);
(void)({ const Value t14213 = c2_13776; invoke(t14213, NM(180), SITE(9408), nullptr, uint32_t(0)); });
if (less(legs_13820, Value(0.5), 1)) {
{
(void)({ const Value t14214 = c2_13776; ({ const Value t14215[] = {element(ft_13874, 0.0), element(ft_13874, 1.0)}; invoke(t14214, NM(187), SITE(9409), t14215, uint32_t(2)); }); });
(void)({ const Value t14216 = c2_13776; ({ const Value t14217[] = {Value((num(element(ft_13874, 0.0)) - num(t_13880))), add(element(ft_13874, 1.0), Value(0.01))}; invoke(t14216, NM(186), SITE(9410), t14217, uint32_t(2)); }); });
}
} else {
if (less(legs_13820, Value((-0.05)), 0)) {
{
for (Walk t14218(listed({Value(0.5), Value(1.0), Value(1.4)})); t14218.next();) { Value d_13881 = t14218.now();
{
(void)({ const Value t14219 = c2_13776; ({ const Value t14220[] = {element(ft_13874, 0.0), element(ft_13874, 1.0)}; invoke(t14219, NM(187), SITE(9411), t14220, uint32_t(2)); }); });
(void)({ const Value t14221 = c2_13776; ({ const Value t14222[] = {({ Value t14224 = element(ft_13874, 0.0); add(t14224, Value(((num(({ const Value t14223[] = {d_13881}; call(G.cos3_1215, undefined, t14223, uint32_t(1)); })) * num(t_13880)) * 0.8))); }), ({ Value t14226 = element(ft_13874, 1.0); add(t14226, Value(((num(({ const Value t14225[] = {d_13881}; call(G.sin3_1214, undefined, t14225, uint32_t(1)); })) * num(t_13880)) * 0.8))); })}; invoke(t14221, NM(186), SITE(9412), t14222, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_13882 = (less(element(ft_13874, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t14227(listed({Value(f4_13882), Value((f4_13882 - 0.25))})); t14227.next();) { Value d_13883 = t14227.now();
{
(void)({ const Value t14228 = c2_13776; ({ const Value t14229[] = {element(ft_13874, 0.0), ({ Value t14230 = element(ft_13874, 1.0); add(t14230, Value((num(lt_13836) * 0.3))); })}; invoke(t14228, NM(187), SITE(9413), t14229, uint32_t(2)); }); });
(void)({ const Value t14231 = c2_13776; ({ const Value t14232[] = {({ Value t14234 = element(ft_13874, 0.0); add(t14234, Value((num(({ const Value t14233[] = {d_13883}; call(G.cos3_1215, undefined, t14233, uint32_t(1)); })) * num(t_13880)))); }), ({ const Value t14235[] = {Value(0.0), ({ Value t14238 = ({ Value t14236 = element(ft_13874, 1.0); add(t14236, Value((num(lt_13836) * 0.3))); }); add(t14238, Value(((num(({ const Value t14237[] = {d_13883}; call(G.sin3_1214, undefined, t14237, uint32_t(1)); })) * num(t_13880)) * 0.5))); })}; call(G.max3_1217, undefined, t14235, uint32_t(2)); })}; invoke(t14231, NM(186), SITE(9414), t14232, uint32_t(2)); }); });
}
}
(void)({ const Value t14239 = c2_13776; ({ const Value t14240[] = {element(ft_13874, 0.0), ({ Value t14241 = element(ft_13874, 1.0); add(t14241, Value((num(lt_13836) * 0.3))); })}; invoke(t14239, NM(187), SITE(9415), t14240, uint32_t(2)); }); });
(void)({ const Value t14242 = c2_13776; ({ const Value t14243[] = {Value(({ Value t14244 = element(ft_13874, 0.0); (num(t14244) - (num(t_13880) * 0.4)); })), element(ft_13874, 1.0)}; invoke(t14242, NM(186), SITE(9416), t14243, uint32_t(2)); }); });
}
}
}
(void)({ const Value t14246 = ({ const Value t14245[] = {Value((num(lt_13836) * 0.75)), Value((0.7 / m3_13783))}; call(G.max3_1217, undefined, t14245, uint32_t(2)); }); set(c2_13776, NM(183), t14246, SITE(9417)); t14246; });
(void)({ const Value t14247 = c2_13776; invoke(t14247, NM(184), SITE(9418), nullptr, uint32_t(0)); });
if (truthy(({ const Value t14248 = element(get(q2_13782, NM(679), SITE(9419)), 4.0); !truthy(t14248) ? t14248 : Value(less(legs_13820, Value(0.5), 2)); }))) {
{
(void)({ const Value t14249 = c2_13776; invoke(t14249, NM(180), SITE(9420), nullptr, uint32_t(0)); });
(void)({ const Value t14250 = c2_13776; ({ const Value t14251[] = {Value((num(element(ft_13874, 0.0)) - num(lt_13836))), ({ Value t14252 = element(ft_13874, 1.0); add(t14252, Value((num(lt_13836) * 0.8))); })}; invoke(t14250, NM(187), SITE(9421), t14251, uint32_t(2)); }); });
(void)({ const Value t14253 = c2_13776; ({ const Value t14254[] = {add(element(ft_13874, 0.0), t_13880), ({ Value t14255 = element(ft_13874, 1.0); add(t14255, Value((less(legs_13820, Value(0.0), 0) ? (num(t_13880) * 0.7) : 0.0))); })}; invoke(t14253, NM(186), SITE(9422), t14254, uint32_t(2)); }); });
(void)({ const Value t14256 = c2_13776; ({ const Value t14257[] = {({ Value t14258 = element(ft_13874, 0.0); add(t14258, Value((num(t_13880) * 0.2))); }), Value(({ Value t14259 = element(ft_13874, 1.0); (num(t14259) - (less(legs_13820, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t14256, NM(186), SITE(9423), t14257, uint32_t(2)); }); });
(void)({ const Value t14260 = c2_13776; invoke(t14260, NM(185), SITE(9424), nullptr, uint32_t(0)); });
(void)({ const Value t14261 = get(c2_13776, NM(179), SITE(9425)); set(c2_13776, NM(27), t14261, SITE(9426)); t14261; });
(void)({ const Value t14262 = c2_13776; invoke(t14262, NM(182), SITE(9427), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// hare 36711
Value f970(Value c2_14158, Value x_14159, Value y_14160, Value m0_14161, Value o_14162) { Globals& G = *now_; 
Value K_14163 = f945(c2_14158, x_14159, y_14160, m0_14161, o_14162); const Value t15213 = K_14163; needObject(t15213); Value id_14164 = get(t15213, NM(50), SITE(9894)); Value T5_14165 = get(t15213, NM(562), SITE(9895)); Value base10_14166 = get(t15213, NM(119), SITE(9896)); Value near13_14167 = get(t15213, NM(218), SITE(9897)); Value fine_14168 = get(t15213, NM(980), SITE(9898)); Value close3_14169 = get(t15213, NM(981), SITE(9899)); Value al_14170 = get(t15213, NM(301), SITE(9900)); Value eat_14171 = get(t15213, NM(916), SITE(9901)); Value far7_14172 = get(t15213, NM(363), SITE(9902)); bool go4_14173 = ({ Value t15214 = get(o_14162, NM(142), SITE(9903)); !equal(t15214, ({ 0.0; undefined; })); }); double f3_14174 = (go4_14173 ? Jmod((Jmod(({ Value t15215 = get(o_14162, NM(142), SITE(9904)); (num(t15215) / G.TAU18_1265); }), 1.0) + 1.0), 1.0) : 0.0); double big3_14175 = (truthy(get(o_14162, NM(362), SITE(9905))) ? 1.0 : 0.62); Value tall2_14176 = (truthy(({ const Value t15217 = get(K_14163, NM(915), SITE(9907)); truthy(t15217) ? t15217 : eat_14171; })) ? Value(0.0) : (truthy(get(o_14162, NM(122), SITE(9906))) ? Value(0.0) : ({ const Value t15216[] = {T5_14165, id_14164, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_1253, undefined, t15216, uint32_t(8)); }))); Value belly_14177 = ({ const Value t15218[] = {base10_14166, TX(931), Value(0.7)}; call(G.blend3_1228, undefined, t15218, uint32_t(3)); }); Value tip2_14178 = ({ const Value t15219[] = {base10_14166, TX(932), Value(0.86)}; call(G.blend3_1228, undefined, t15219, uint32_t(3)); });
Value s2_14179 = (go4_14173 ? ({ const Value t15220[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t15221[] = {Value((f3_14174 * G.TAU18_1265))}; call(G.cos4_1267, undefined, t15221, uint32_t(1)); }))))), Value((0.4 + (0.6 * big3_14175)))}; call(G.mix3_257, undefined, t15220, uint32_t(3)); }) : Value(0.0)); double E2_14180 = (go4_14173 ? (0.5 - (0.5 * num(({ const Value t15222[] = {Value((f3_14174 * G.TAU18_1265))}; call(G.cos4_1267, undefined, t15222, uint32_t(1)); })))) : 0.0); double air_14181 = (go4_14173 ? (big3_14175 * (0.05 + (0.034 * num(({ const Value t15223[] = {Value(((f3_14174 * G.TAU18_1265) * 2.0))}; call(G.cos4_1267, undefined, t15223, uint32_t(1)); }))))) : 0.0); Value B13_14182 = ({ const Value t15227 = (go4_14173 ? ({ const Value t15224[] = {get(G.H__1292, NM(864), SITE(9908)), get(G.H__1292, NM(96), SITE(9909)), Value((E2_14180 * (0.45 + (0.55 * big3_14175))))}; call(G.between_1276, undefined, t15224, uint32_t(3)); }) : (truthy(eat_14171) ? ({ const Value t15225[] = {get(G.H__1292, NM(594), SITE(9910)), get(G.H__1292, NM(479), SITE(9911)), eat_14171}; call(G.between_1276, undefined, t15225, uint32_t(3)); }) : ({ const Value t15226[] = {get(G.H__1292, NM(594), SITE(9912)), get(G.H__1292, NM(664), SITE(9913)), tall2_14176}; call(G.between_1276, undefined, t15226, uint32_t(3)); }))); ({ const Value t15228[] = {Value(function(w971, "", 1, {Value(air_14181)}, 2))}; invoke(t15227, NM(16), SITE(9914), t15228, uint32_t(1)); }); }); Value st4_14183 = element(B13_14182, 3.0); Value fr_14184 = element(B13_14182, 7.0);


(void)f973(1.0, c2_14158, go4_14173, B13_14182, fr_14184, tall2_14176, eat_14171, f3_14174, big3_14175);
(void)({ const Value t15229 = K_14163; invoke(t15229, NM(48), SITE(9915), nullptr, uint32_t(0)); });
(void)({ const Value t15230 = K_14163; ({ const Value t15231[] = {far7_14172}; invoke(t15230, NM(182), SITE(9916), t15231, uint32_t(1)); }); });
Value t_14187 = listed({Value((num(({ const Value t15232[] = {element(element(B13_14182, 1.0), 0.0), element(element(B13_14182, 2.0), 0.0), Value(0.3)}; call(G.mix3_257, undefined, t15232, uint32_t(3)); })) - 0.012)), ({ const Value t15233[] = {element(element(B13_14182, 1.0), 1.0), element(element(B13_14182, 2.0), 1.0), Value(0.3)}; call(G.mix3_257, undefined, t15233, uint32_t(3)); })});
(void)({ const Value t15234 = c2_14158; invoke(t15234, NM(180), SITE(9917), nullptr, uint32_t(0)); });
(void)({ const Value t15235 = c2_14158; ({ const Value t15236[] = {element(t_14187, 0.0), element(t_14187, 1.0), Value(0.04), Value(0.024), Value((go4_14173 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU18_1265)}; invoke(t15235, NM(181), SITE(9918), t15236, uint32_t(7)); }); });
(void)({ const Value t15237 = K_14163; invoke(t15237, NM(48), SITE(9919), nullptr, uint32_t(0)); });
(void)({ const Value t15238 = K_14163; ({ const Value t15239[] = {belly_14177}; invoke(t15238, NM(182), SITE(9920), t15239, uint32_t(1)); }); });
(void)({ const Value t15240 = c2_14158; invoke(t15240, NM(180), SITE(9921), nullptr, uint32_t(0)); });
(void)({ const Value t15241 = c2_14158; ({ const Value t15242[] = {Value((num(element(t_14187, 0.0)) - 0.002)), add(element(t_14187, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_14173 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU18_1265)}; invoke(t15241, NM(181), SITE(9922), t15242, uint32_t(7)); }); });
(void)({ const Value t15243 = K_14163; ({ const Value t15244[] = {tip2_14178}; invoke(t15243, NM(182), SITE(9923), t15244, uint32_t(1)); }); });
Value N8_14188 = (go4_14173 ? listed({Value((num(element(fr_14184, 0.0)) - 0.012)), add(element(fr_14184, 1.0), Value(0.015))}) : listed({({ const Value t15245[] = {({ const Value t15246[] = {Value(0.128), Value(0.178), eat_14171}; call(G.mix3_257, undefined, t15246, uint32_t(3)); }), Value(0.042), tall2_14176}; call(G.mix3_257, undefined, t15245, uint32_t(3)); }), ({ const Value t15247[] = {({ const Value t15248[] = {Value(0.275), Value(0.165), eat_14171}; call(G.mix3_257, undefined, t15248, uint32_t(3)); }), Value(0.405), tall2_14176}; call(G.mix3_257, undefined, t15247, uint32_t(3)); })})); Value turn6_14189 = (go4_14173 ? Value(((-0.12) + (0.1 * E2_14180))) : ({ Value t15250 = ({ const Value t15249[] = {Value((-0.12)), Value((-0.72)), eat_14171}; call(G.mix3_257, undefined, t15249, uint32_t(3)); }); add(t15250, Value((0.06 * num(tall2_14176)))); }));
if ((go4_14173 || less(tall2_14176, Value(0.3), 0))) {
{
(void)f973((go4_14173 ? 0.0 : 2.0), c2_14158, go4_14173, B13_14182, fr_14184, tall2_14176, eat_14171, f3_14174, big3_14175);
(void)({ const Value t15251 = K_14163; invoke(t15251, NM(48), SITE(9924), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15252 = c2_14158; invoke(t15252, NM(180), SITE(9925), nullptr, uint32_t(0)); });
(void)({ const Value t15253[] = {c2_14158, B13_14182}; call(G.trace2_1275, undefined, t15253, uint32_t(2)); });
(void)({ const Value t15254 = K_14163; invoke(t15254, NM(48), SITE(9926), nullptr, uint32_t(0)); });
(void)({ const Value t15255 = K_14163; ({ const Value t15256[] = {base10_14166}; invoke(t15255, NM(182), SITE(9927), t15256, uint32_t(1)); }); });
(void)({ const Value t15257 = K_14163; ({ const Value t15258[] = {Value(((0.3 + air_14181) + (num(tall2_14176) * 0.1))), Value(0.2), Value(0.13)}; invoke(t15257, NM(984), SITE(9928), t15258, uint32_t(3)); }); });
if (truthy(fine_14168)) {
{
(void)({ const Value t15259 = c2_14158; invoke(t15259, NM(180), SITE(9929), nullptr, uint32_t(0)); });
(void)({ const Value t15260[] = {c2_14158, listed({element(B13_14182, 9.0), listed({Value((num(({ const Value t15261[] = {element(element(B13_14182, 9.0), 0.0), element(element(B13_14182, 8.0), 0.0), Value(0.5)}; call(G.mix3_257, undefined, t15261, uint32_t(3)); })) - 0.012)), add(({ const Value t15262[] = {element(element(B13_14182, 9.0), 1.0), element(element(B13_14182, 8.0), 1.0), Value(0.5)}; call(G.mix3_257, undefined, t15262, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t15263[] = {element(element(B13_14182, 9.0), 0.0), element(element(B13_14182, 10.0), 0.0), Value(0.4)}; call(G.mix3_257, undefined, t15263, uint32_t(3)); }), add(({ const Value t15264[] = {element(element(B13_14182, 9.0), 1.0), element(element(B13_14182, 10.0), 1.0), Value(0.4)}; call(G.mix3_257, undefined, t15264, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t15265[] = {element(element(B13_14182, 10.0), 0.0), element(element(B13_14182, 11.0), 0.0), Value(0.4)}; call(G.mix3_257, undefined, t15265, uint32_t(3)); }), add(({ const Value t15266[] = {element(element(B13_14182, 10.0), 1.0), element(element(B13_14182, 11.0), 1.0), Value(0.4)}; call(G.mix3_257, undefined, t15266, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B13_14182, 11.0), 0.0)) - 0.05)), add(element(element(B13_14182, 11.0), 1.0), Value(0.012))}), element(B13_14182, 11.0), element(B13_14182, 10.0)})}; call(G.trace2_1275, undefined, t15260, uint32_t(2)); });
(void)({ const Value t15267 = K_14163; ({ const Value t15268[] = {({ const Value t15269[] = {base10_14166, TX(931), Value(0.55)}; call(G.blend3_1228, undefined, t15269, uint32_t(3)); })}; invoke(t15267, NM(182), SITE(9930), t15268, uint32_t(1)); }); });
}
}
if (!go4_14173) {
{
(void)({ const Value t15270 = c2_14158; invoke(t15270, NM(180), SITE(9931), nullptr, uint32_t(0)); });
(void)({ const Value t15271[] = {c2_14158, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace2_1275, undefined, t15271, uint32_t(2)); });
(void)({ const Value t15272 = K_14163; ({ const Value t15273[] = {base10_14166}; invoke(t15272, NM(182), SITE(9932), t15273, uint32_t(1)); }); });
(void)({ const Value t15274 = K_14163; ({ const Value t15275[] = {Value(0.24), Value(0.22)}; invoke(t15274, NM(984), SITE(9933), t15275, uint32_t(2)); }); });
if (truthy(near13_14167)) {
{
(void)({ const Value t15276 = c2_14158; invoke(t15276, NM(180), SITE(9934), nullptr, uint32_t(0)); });
(void)({ const Value t15277 = c2_14158; ({ const Value t15278[] = {Value((-0.2)), Value(0.195)}; invoke(t15277, NM(187), SITE(9935), t15278, uint32_t(2)); }); });
(void)({ const Value t15279 = c2_14158; ({ const Value t15280[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t15279, NM(244), SITE(9936), t15280, uint32_t(6)); }); });
(void)({ const Value t15281 = c2_14158; ({ const Value t15282[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t15281, NM(243), SITE(9937), t15282, uint32_t(4)); }); });
(void)({ const Value t15283 = K_14163; ({ const Value t15284[] = {TX(933), Value(0.006)}; invoke(t15283, NM(334), SITE(9938), t15284, uint32_t(2)); }); });
}
}
}
}
if (!go4_14173) {
{
(void)f973(2.0, c2_14158, go4_14173, B13_14182, fr_14184, tall2_14176, eat_14171, f3_14174, big3_14175);
if (less(tall2_14176, Value(0.3), 3)) {
(void)({ const Value t15285 = K_14163; invoke(t15285, NM(48), SITE(9939), nullptr, uint32_t(0)); });
}
(void)({ const Value t15286 = K_14163; ({ const Value t15287[] = {base10_14166}; invoke(t15286, NM(182), SITE(9940), t15287, uint32_t(1)); }); });
(void)({ const Value t15288 = K_14163; ({ const Value t15289[] = {Value((0.24 + (num(tall2_14176) * 0.16))), Value(0.16)}; invoke(t15288, NM(984), SITE(9941), t15289, uint32_t(2)); }); });
(void)f973(0.0, c2_14158, go4_14173, B13_14182, fr_14184, tall2_14176, eat_14171, f3_14174, big3_14175);
(void)({ const Value t15290 = K_14163; invoke(t15290, NM(48), SITE(9942), nullptr, uint32_t(0)); });
(void)({ const Value t15291 = K_14163; ({ const Value t15292[] = {({ const Value t15293[] = {base10_14166, TX(931), Value(0.12)}; call(G.blend3_1228, undefined, t15293, uint32_t(3)); })}; invoke(t15291, NM(182), SITE(9943), t15292, uint32_t(1)); }); });
if (truthy(({ const Value t15294 = near13_14167; !truthy(t15294) ? t15294 : Value(less(tall2_14176, Value(0.3), 0)); }))) {
{
(void)({ const Value t15295 = c2_14158; invoke(t15295, NM(180), SITE(9944), nullptr, uint32_t(0)); });
(void)({ const Value t15296 = c2_14158; ({ const Value t15297[] = {Value(0.085), Value(0.1)}; invoke(t15296, NM(187), SITE(9945), t15297, uint32_t(2)); }); });
(void)({ const Value t15298 = c2_14158; ({ const Value t15299[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t15298, NM(243), SITE(9946), t15299, uint32_t(4)); }); });
(void)({ const Value t15300 = K_14163; ({ const Value t15301[] = {TX(934), Value(0.006)}; invoke(t15300, NM(334), SITE(9947), t15301, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f973(0.0, c2_14158, go4_14173, B13_14182, fr_14184, tall2_14176, eat_14171, f3_14174, big3_14175);
(void)({ const Value t15302 = K_14163; ({ const Value t15303[] = {base10_14166}; invoke(t15302, NM(182), SITE(9948), t15303, uint32_t(1)); }); });
(void)({ const Value t15304 = K_14163; ({ const Value t15305[] = {Value((0.24 + air_14181)), Value(0.16)}; invoke(t15304, NM(984), SITE(9949), t15305, uint32_t(2)); }); });
}
}
(void)({ const Value t15306 = c2_14158; invoke(t15306, NM(180), SITE(9950), nullptr, uint32_t(0)); });
(void)({ Value t15311 = listed({listed({({ const Value t15307[] = {element(element(B13_14182, 5.0), 0.0), element(element(B13_14182, 7.0), 0.0), Value(0.55)}; call(G.mix3_257, undefined, t15307, uint32_t(3)); }), ({ const Value t15308[] = {element(element(B13_14182, 5.0), 1.0), element(element(B13_14182, 8.0), 1.0), Value(0.4)}; call(G.mix3_257, undefined, t15308, uint32_t(3)); })}), listed({Value((num(({ const Value t15309[] = {element(fr_14184, 0.0), element(N8_14188, 0.0), Value(0.55)}; call(G.mix3_257, undefined, t15309, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t15310[] = {element(fr_14184, 1.0), element(N8_14188, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t15310, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_14188, 0.0), Value(0.004)), add(element(N8_14188, 1.0), Value(0.018))})}); f892(c2_14158, t15311, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t15312 = K_14163; ({ const Value t15313[] = {base10_14166}; invoke(t15312, NM(182), SITE(9951), t15313, uint32_t(1)); }); });
(void)({ const Value t15314 = c2_14158; invoke(t15314, NM(35), SITE(9952), nullptr, uint32_t(0)); });
(void)({ const Value t15315 = c2_14158; ({ const Value t15316[] = {element(N8_14188, 0.0), element(N8_14188, 1.0)}; invoke(t15315, NM(201), SITE(9953), t15316, uint32_t(2)); }); });
(void)({ const Value t15317 = c2_14158; ({ const Value t15318[] = {turn6_14189}; invoke(t15317, NM(650), SITE(9954), t15318, uint32_t(1)); }); });
double hs_14190 = (truthy(get(K_14163, NM(982), SITE(9955))) ? 1.2 : 1.0);
(void)({ const Value t15319 = c2_14158; ({ const Value t15320[] = {Value(hs_14190), Value(hs_14190)}; invoke(t15319, NM(176), SITE(9956), t15320, uint32_t(2)); }); });
double fl_14191 = (truthy(near13_14167) ? (({ Value t15323 = ({ const Value t15321[] = {T5_14165, id_14164, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1253, undefined, t15321, uint32_t(8)); }); (num(t15323) * num(({ const Value t15322[] = {Value((num(T5_14165) * 30.0))}; call(G.sin4_1266, undefined, t15322, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_14193 = (go4_14173 ? (2.62 - (0.25 * E2_14180)) : ({ double t15326 = ({ Value t15325 = ({ const Value t15324[] = {Value(1.92), Value(2.15), eat_14171}; call(G.mix3_257, undefined, t15324, uint32_t(3)); }); (num(t15325) - (0.14 * num(tall2_14176))); }); (t15326 - (num(turn6_14189) * 0.8)); }));
(void)f974(((A3_14193 - 0.26) - fl_14191), 0.016, K_14163, o_14162, c2_14158, base10_14166, fine_14168, tip2_14178, near13_14167);
if (truthy(fine_14168)) {
{
(void)({ const double t15327 = (num(al_14170) * num(get(K_14163, NM(208), SITE(9957)))); set(c2_14158, NM(30), Value(t15327), SITE(9958)); t15327; });
(void)({ const Value t15328 = get(K_14163, NM(49), SITE(9959)); set(c2_14158, NM(179), t15328, SITE(9960)); t15328; });
(void)({ const double t15329 = (num(get(K_14163, NM(979), SITE(9961))) * 2.0); set(c2_14158, NM(183), Value(t15329), SITE(9962)); t15329; });
(void)({ const Value t15330 = c2_14158; ({ const Value t15331[] = {G.HH_1293}; invoke(t15330, NM(184), SITE(9963), t15331, uint32_t(1)); }); });
(void)({ const Value t15332 = al_14170; set(c2_14158, NM(30), t15332, SITE(9964)); t15332; });
}
}
(void)({ const Value t15333 = base10_14166; set(c2_14158, NM(27), t15333, SITE(9965)); t15333; });
(void)({ const Value t15334 = c2_14158; ({ const Value t15335[] = {G.HH_1293}; invoke(t15334, NM(182), SITE(9966), t15335, uint32_t(1)); }); });
if (truthy(fine_14168)) {
{
(void)({ const Value t15336 = c2_14158; invoke(t15336, NM(180), SITE(9967), nullptr, uint32_t(0)); });
(void)({ const Value t15337[] = {c2_14158, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace2_1275, undefined, t15337, uint32_t(2)); });
(void)({ const Value t15338 = K_14163; ({ const Value t15339[] = {belly_14177}; invoke(t15338, NM(182), SITE(9968), t15339, uint32_t(1)); }); });
(void)({ const Value t15340 = c2_14158; invoke(t15340, NM(180), SITE(9969), nullptr, uint32_t(0)); });
(void)({ const Value t15341 = c2_14158; ({ const Value t15342[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU18_1265)}; invoke(t15341, NM(181), SITE(9970), t15342, uint32_t(7)); }); });
(void)({ const Value t15343 = K_14163; ({ const Value t15344[] = {({ const Value t15345[] = {base10_14166, TX(931), Value(0.42)}; call(G.blend3_1228, undefined, t15345, uint32_t(3)); })}; invoke(t15343, NM(182), SITE(9971), t15344, uint32_t(1)); }); });
}
}
(void)f974((A3_14193 + fl_14191), 0.0, K_14163, o_14162, c2_14158, base10_14166, fine_14168, tip2_14178, near13_14167);
(void)({ const Value t15346 = K_14163; ({ const Value t15347[] = {Value(0.052), Value(0.036), Value(0.0132), TX(935)}; invoke(t15346, NM(954), SITE(9972), t15347, uint32_t(4)); }); });
if (truthy(near13_14167)) {
{
(void)({ const Value t15348 = c2_14158; invoke(t15348, NM(180), SITE(9973), nullptr, uint32_t(0)); });
(void)({ const Value t15349 = c2_14158; ({ const Value t15350[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU18_1265)}; invoke(t15349, NM(181), SITE(9974), t15350, uint32_t(7)); }); });
(void)({ const Value t15351 = K_14163; ({ const Value t15352[] = {TX(936)}; invoke(t15351, NM(182), SITE(9975), t15352, uint32_t(1)); }); });
(void)({ const Value t15353 = c2_14158; invoke(t15353, NM(180), SITE(9976), nullptr, uint32_t(0)); });
(void)({ const Value t15354 = c2_14158; ({ const Value t15355[] = {Value(0.119), Value(0.004)}; invoke(t15354, NM(187), SITE(9977), t15355, uint32_t(2)); }); });
(void)({ const Value t15356 = c2_14158; ({ const Value t15357[] = {Value(0.112), Value(((-0.008) - (truthy(eat_14171) ? (0.004 * num(({ const Value t15358[] = {Value((num(T5_14165) * 22.0))}; call(G.sin4_1266, undefined, t15358, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t15356, NM(243), SITE(9978), t15357, uint32_t(4)); }); });
(void)({ const Value t15359 = K_14163; ({ const Value t15360[] = {TX(937), Value(0.004)}; invoke(t15359, NM(334), SITE(9979), t15360, uint32_t(2)); }); });
if (truthy(close3_14169)) {
{
(void)({ const Value t15361 = c2_14158; invoke(t15361, NM(180), SITE(9980), nullptr, uint32_t(0)); });
for (Walk t15362(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t15362.next();) { Value e_14236 = t15362.now();
{
(void)({ const Value t15363 = c2_14158; ({ const Value t15364[] = {Value(0.1), Value((0.0 + (num(e_14236) * 0.3)))}; invoke(t15363, NM(187), SITE(9981), t15364, uint32_t(2)); }); });
(void)({ const Value t15365 = c2_14158; ({ const Value t15366[] = {Value(0.12), add(Value((-0.012)), e_14236), Value(0.15), Value(((-0.016) + (num(e_14236) * 1.8)))}; invoke(t15365, NM(243), SITE(9982), t15366, uint32_t(4)); }); });
}
}
(void)({ const Value t15367 = K_14163; ({ const Value t15368[] = {TX(938), Value(0.0025)}; invoke(t15367, NM(334), SITE(9983), t15368, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t15369 = c2_14158; invoke(t15369, NM(40), SITE(9984), nullptr, uint32_t(0)); });
(void)({ const Value t15370 = c2_14158; invoke(t15370, NM(40), SITE(9985), nullptr, uint32_t(0)); });
return undefined;
}
Value w970(const Call& c) { (void)c;  return Value(f970(c[0], c[1], c[2], c[3], c[4])); }
// function 38281
Value w1035(const Call& c) { (void)c;   const Value x_14661 = c.fn->held_()[0]; const Value w_14663 = c.fn->held_()[1]; const Value m3_14665 = c.fn->held_()[2]; const Value y_14662 = c.fn->held_()[3]; const Value h4_14664 = c.fn->held_()[4];  Value __14666 = c[0]; Value e_14667 = c[1]; 
return listed({listed({add(x_14661, Value(((num(add(e_14667, Value(1.0))) * num(w_14663)) / num(m3_14665)))), y_14662}), listed({add(x_14661, Value(((num(add(e_14667, Value(1.0))) * num(w_14663)) / num(m3_14665)))), add(y_14662, h4_14664)})});
}
// near13 39667
Value f1099(Value X_15064, Value i_15038) { Globals& G = *now_; 
return ({ const Value t17469[] = {Value((num(X_15064) - num(get(i_15038, NM(78), SITE(11433)))))}; call(G.tarmac_1355, undefined, t17469, uint32_t(1)); });
}
Value w1099(const Call& c) { (void)c; const Value i_15038 = c.fn->held_()[0]; return Value(f1099(c[0], i_15038)); }
// stay 39744
Value f1112(Value key7_15119, Value z_15120, double x02_15121, Value x12_15122, double up6_15123, Value draw4_15124, double side7_15125, Value box10_15103, Value out10_15104, Value c2_15095, Value K_15093, Value i_15094, Value ink2_15102) { if (missing(side7_15125)) side7_15125 = 0.5; 
Value B13_15126 = ({ const Value t17551[] = {z_15120}; call(box10_15103, undefined, t17551, uint32_t(1)); }); double x_15127 = (num(add(Value(x02_15121), x12_15122)) / 2.0); double w_15128 = (((num(x12_15122) - x02_15121) / 2.0) + side7_15125);
if (truthy(({ const Value t17552 = B13_15126; ({ const Value t17553[] = {Value((x02_15121 - side7_15125)), add(x12_15122, Value(side7_15125))}; invoke(t17552, NM(1023), SITE(11485), t17553, uint32_t(2)); }); }))) {
(void)({ const Value t17554 = out10_15104; ({ const Value t17555[] = {listed({z_15120, Value(function(w1113, "", 0, {c2_15095, K_15093, i_15094, key7_15119, B13_15126, Value(x_15127), Value(w_15128), Value(up6_15123), draw4_15124, ink2_15102, z_15120}, 2))})}; invoke(t17554, NM(2), SITE(11486), t17555, uint32_t(1)); }); });
}
return undefined;
}
// function 40386
Value w1177(const Call& c) { (void)c;   const Value S37_15373 = c.fn->held_()[0];  Value a2_15380 = c[0]; 
Value p_15381 = ({ const Value t18554 = S37_15373; ({ const Value t18555[] = {TX(1087), TX(1056), TX(1273), TX(998), TX(67), TX(1086)}; invoke(t18554, NM(1063), SITE(12005), t18555, uint32_t(6)); }); });
return ({ const Value t18556 = a2_15380; ({ const Value t18557[] = {p_15381, ({ const Value t18558 = S37_15373; ({ const Value t18559[] = {Value(3.0), Value(7.0)}; invoke(t18558, NM(146), SITE(12006), t18559, uint32_t(2)); }); }), made(SHAPE(140), {(equal(p_15381, TX(1087)) ? TX(1088) : (equal(p_15381, TX(998)) ? TX(949) : ({ 0.0; undefined; })))})}; invoke(t18556, NM(1066), SITE(12007), t18557, uint32_t(3)); }); });
}
// function 40399
Value w1180(const Call& c) { (void)c;   const Value S37_15383 = c.fn->held_()[0];  Value a2_15387 = c[0]; Value i_15388 = c[1]; 
return ({ const Value t18604 = a2_15387; ({ const Value t18605[] = {Value(({ double t18606 = (num(get(S37_15383, NM(7), SITE(12038))) - 3.0); (t18606 + (num(i_15388) * 3.0)); })), get(S37_15383, NM(139), SITE(12039))}; invoke(t18604, NM(1062), SITE(12040), t18605, uint32_t(2)); }); });
}
// function 41077
Value w1303(const Call& c) { (void)c;     Value S38_15634 = c[0]; 
return ({ Obj* t20039 = object(4); copyInto(t20039, ({ const Value t20040 = S38_15634; ({ const Value t20041[] = {({ const Value t20042 = S38_15634; ({ const Value t20043[] = {TX(1219), TX(996), TX(1219)}; invoke(t20042, NM(1063), SITE(13040), t20043, uint32_t(3)); }); })}; invoke(t20040, NM(696), SITE(13041), t20041, uint32_t(1)); }); })); t20039->put(NM(92), TX(761)); t20039->put(NM(95), Value(1.0)); t20039->put(NM(98), TX(1160)); Value{t20039}; });
}
// function 41452
static Sleeper g1361(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15758 = c[0]; 
Value b_15759 = ({ const Value t20848 = S37_15758; ({ const Value t20849[] = {({ Obj* t20850 = object(8); copyInto(t20850, ({ const Value t20851 = S37_15758; ({ const Value t20852[] = {TX(1219)}; invoke(t20851, NM(696), SITE(13544), t20852, uint32_t(1)); }); })); t20850->put(NM(92), TX(1443)); t20850->put(NM(98), TX(1443)); t20850->put(NM(95), Value(1.1)); t20850->put(NM(94), Value(0.0)); t20850->put(NM(104), Value(0.0)); t20850->put(NM(823), Value(0.0)); t20850->put(NM(804), TX(1443)); Value{t20850}; }), TX(13)}; invoke(t20848, NM(1064), SITE(13545), t20849, uint32_t(2)); }); }); Value g_15760 = ({ const Value t20853 = S37_15758; ({ const Value t20854[] = {TX(1245), TX(13)}; invoke(t20853, NM(1064), SITE(13546), t20854, uint32_t(2)); }); }); Value l_15761 = ({ const Value t20855[] = {S37_15758, listed({TX(1245), TX(1219), TX(40), TX(1045)}), Value(4.0), TX(13)}; call(G.group3_1478, undefined, t20855, uint32_t(4)); });
(void)({ const Value t20856 = l_15761; ({ const Value t20857[] = {Value(function(w1362, "", 1, {}, 2))}; invoke(t20856, NM(21), SITE(13547), t20857, uint32_t(1)); }); });
(void)({ const Value t20858 = TX(1444); set(b_15759, NM(58), t20858, SITE(13548)); t20858; });
(void)(co_await Each{({ const Value t20859 = S37_15758; ({ Arr* t20860 = array(3); t20860->push(({ const Value t20861 = g_15760; ({ const Value t20862[] = {add(get(S37_15758, NM(7), SITE(13549)), Value(0.4)), get(S37_15758, NM(139), SITE(13550))}; invoke(t20861, NM(1062), SITE(13551), t20862, uint32_t(2)); }); })); t20860->push(({ const Value t20863 = b_15759; ({ const Value t20864[] = {Value((num(get(S37_15758, NM(7), SITE(13552))) - 0.3)), get(S37_15758, NM(139), SITE(13553))}; invoke(t20863, NM(1062), SITE(13554), t20864, uint32_t(2)); }); })); spread(t20860, ({ const Value t20865 = l_15761; ({ const Value t20866[] = {Value(function(w1363, "", 2, {S37_15758}, 2))}; invoke(t20865, NM(16), SITE(13555), t20866, uint32_t(1)); }); })); const Value t20860r = invoke(t20859, NM(300), SITE(13556), t20860->a, uint32_t(t20860->n)); keep(t20860); t20860r; }); })});
(void)({ const double t20867 = (-1.0); set(g_15760, NM(145), Value(t20867), SITE(13557)); t20867; });
(void)({ const double t20868 = 1.0; set(b_15759, NM(145), Value(t20868), SITE(13558)); t20868; });
(void)(co_await Each{({ const Value t20869 = S37_15758; ({ Arr* t20870 = array(3); t20870->push(({ const Value t20871 = b_15759; ({ const Value t20872[] = {TX(1445), Value(3.0)}; invoke(t20871, NM(1066), SITE(13559), t20872, uint32_t(2)); }); })); t20870->push(({ const Value t20873 = g_15760; ({ const Value t20874[] = {TX(1445), Value(3.0)}; invoke(t20873, NM(1066), SITE(13560), t20874, uint32_t(2)); }); })); spread(t20870, ({ const Value t20875 = l_15761; ({ const Value t20876[] = {Value(function(w1364, "", 1, {}, 2))}; invoke(t20875, NM(16), SITE(13561), t20876, uint32_t(1)); }); })); const Value t20870r = invoke(t20869, NM(300), SITE(13562), t20870->a, uint32_t(t20870->n)); keep(t20870); t20870r; }); })});
(void)({ const Value t20877 = S37_15758; ({ const Value t20878[] = {TX(1113), Value((-14.0)), element(l_15761, 0.0)}; invoke(t20877, NM(1048), SITE(13563), t20878, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20879 = S37_15758; ({ Arr* t20880 = array(3); t20880->push(({ const Value t20881 = b_15759; ({ const Value t20882[] = {TX(1305), Value(6.0)}; invoke(t20881, NM(1066), SITE(13564), t20882, uint32_t(2)); }); })); t20880->push(({ const Value t20883 = g_15760; ({ const Value t20884[] = {TX(1305), Value(6.0)}; invoke(t20883, NM(1066), SITE(13565), t20884, uint32_t(2)); }); })); spread(t20880, ({ const Value t20885 = l_15761; ({ const Value t20886[] = {Value(function(w1365, "", 1, {}, 2))}; invoke(t20885, NM(16), SITE(13566), t20886, uint32_t(1)); }); })); const Value t20880r = invoke(t20879, NM(300), SITE(13567), t20880->a, uint32_t(t20880->n)); keep(t20880); t20880r; }); })});
(void)({ const double t20887 = (-1.0); set(b_15759, NM(145), Value(t20887), SITE(13568)); t20887; });
(void)(co_await Each{({ const Value t20888 = S37_15758; ({ Arr* t20889 = array(2); t20889->push(({ const Value t20890 = b_15759; ({ const Value t20891[] = {TX(1267), Value(1.4)}; invoke(t20890, NM(1066), SITE(13569), t20891, uint32_t(2)); }); })); spread(t20889, ({ const Value t20892 = l_15761; ({ const Value t20893[] = {Value(function(w1366, "", 1, {}, 2))}; invoke(t20892, NM(16), SITE(13570), t20893, uint32_t(1)); }); })); const Value t20889r = invoke(t20888, NM(300), SITE(13571), t20889->a, uint32_t(t20889->n)); keep(t20889); t20889r; }); })});
(void)({ const Value t20894 = ({ 0.0; undefined; }); set(b_15759, NM(58), t20894, SITE(13572)); t20894; });
(void)({ const Value t20895 = TX(1444); set(element(l_15761, 1.0), NM(58), t20895, SITE(13573)); t20895; });
(void)(co_await Each{({ const Value t20896 = element(l_15761, 1.0); ({ const Value t20897[] = {TX(1113), Value(2.4)}; invoke(t20896, NM(1066), SITE(13574), t20897, uint32_t(2)); }); })});
(void)({ const Value t20898 = S37_15758; ({ const Value t20899[] = {TX(1366), Value((-18.0)), element(l_15761, 1.0)}; invoke(t20898, NM(1048), SITE(13575), t20899, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20900 = S37_15758; ({ Arr* t20901 = array(1); spread(t20901, ({ const Value t20903 = ({ Arr* t20902 = array(3); t20902->push(b_15759); t20902->push(g_15760); spread(t20902, l_15761); Value{t20902}; }); ({ const Value t20904[] = {Value(function(w1367, "", 1, {}, 2))}; invoke(t20903, NM(16), SITE(13576), t20904, uint32_t(1)); }); })); const Value t20901r = invoke(t20900, NM(300), SITE(13577), t20901->a, uint32_t(t20901->n)); keep(t20901); t20901r; }); })});
co_return undefined;
}
Value w1361(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1361(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41617
Value w1387(const Call& c) { (void)c;     Value b_15815 = c[0]; 
return ({ const Value t21287 = b_15815; invoke(t21287, NM(581), SITE(13829), nullptr, uint32_t(0)); });
}
// function 41719
static Sleeper g1393(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15838 = c[0]; 
Value v_15839 = (co_await Each{({ const Value t21501 = S37_15838; ({ const Value t21502[] = {made(SHAPE(277), {TX(1439)})}; invoke(t21501, NM(1072), SITE(13974), t21502, uint32_t(1)); }); })});
if (!truthy(v_15839)) {
co_return undefined;
}
Value a2_15840 = ({ const Value t21503 = v_15839; ({ const Value t21504[] = {TX(1008)}; invoke(t21503, NM(581), SITE(13975), t21504, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21505 = a2_15840; ({ const Value t21506[] = {add(get(v_15839, NM(653), SITE(13976)), Value(0.5)), get(v_15839, NM(115), SITE(13977))}; invoke(t21505, NM(1062), SITE(13978), t21506, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21507 = a2_15840; ({ const Value t21508[] = {TX(107), Value(14.0), made(SHAPE(257), {TX(1413), Value((-1.0))})}; invoke(t21507, NM(1066), SITE(13979), t21508, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21509 = a2_15840; ({ const Value t21510[] = {Value(8.0)}; invoke(t21509, NM(388), SITE(13980), t21510, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21511 = v_15839; ({ const Value t21512[] = {a2_15840}; invoke(t21511, NM(1073), SITE(13981), t21512, uint32_t(1)); }); })});
(void)({ const Value t21513 = v_15839; invoke(t21513, NM(1074), SITE(13982), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21514 = S37_15838; ({ const Value t21515[] = {Value(1.0)}; invoke(t21514, NM(1001), SITE(13983), t21515, uint32_t(1)); }); })});
Value b_15841 = ({ const Value t21516 = S37_15838; ({ const Value t21517[] = {TX(1240), TX(250)}; invoke(t21516, NM(1064), SITE(13984), t21517, uint32_t(2)); }); });
(void)({ const Value t21518 = S37_15838; ({ const Value t21519[] = {TX(1384), Value((-10.0)), b_15841}; invoke(t21518, NM(1048), SITE(13985), t21519, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21520 = b_15841; ({ const Value t21521[] = {add(get(v_15839, NM(387), SITE(13986)), Value(1.4)), get(v_15839, NM(115), SITE(13987)), made(SHAPE(240), {Value(true)})}; invoke(t21520, NM(1062), SITE(13988), t21521, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21522 = b_15841; ({ const Value t21523[] = {TX(361), Value(3.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t21522, NM(1066), SITE(13989), t21523, uint32_t(3)); }); })});
Value c2_15842 = ({ const Value t21524 = v_15839; ({ const Value t21525[] = {get(a2_15840, NM(57), SITE(13990))}; invoke(t21524, NM(581), SITE(13991), t21525, uint32_t(1)); }); });
(void)({ const Value t21526 = global(NM(51), SITE(13992)); ({ const Value t21527[] = {c2_15842, made(SHAPE(284), {get(a2_15840, NM(92), SITE(13993)), get(a2_15840, NM(98), SITE(13994)), get(a2_15840, NM(162), SITE(13995)), get(a2_15840, NM(90), SITE(13996)), get(a2_15840, NM(164), SITE(13997)), get(a2_15840, NM(104), SITE(13998)), get(a2_15840, NM(105), SITE(13999)), get(a2_15840, NM(96), SITE(14000)), get(a2_15840, NM(95), SITE(14001))})}; invoke(t21526, NM(454), SITE(14002), t21527, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21528 = c2_15842; ({ const Value t21529[] = {add(get(v_15839, NM(653), SITE(14003)), Value(0.5)), get(v_15839, NM(115), SITE(14004))}; invoke(t21528, NM(1062), SITE(14005), t21529, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21530 = c2_15842; ({ const Value t21531[] = {TX(1259), Value(2.0)}; invoke(t21530, NM(1066), SITE(14006), t21531, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21532 = c2_15842; ({ const Value t21533[] = {TX(107), Value(2.0), made(SHAPE(257), {TX(1413), Value((-1.0))})}; invoke(t21532, NM(1066), SITE(14007), t21533, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21534 = S37_15838; ({ const Value t21535[] = {({ const Value t21536 = c2_15842; ({ const Value t21537[] = {TX(1056), Value(2.0)}; invoke(t21536, NM(1066), SITE(14008), t21537, uint32_t(2)); }); }), ({ const Value t21538 = b_15841; ({ const Value t21539[] = {TX(1006), Value(3.0)}; invoke(t21538, NM(1066), SITE(14009), t21539, uint32_t(2)); }); })}; invoke(t21534, NM(300), SITE(14010), t21535, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21540 = S37_15838; ({ const Value t21541[] = {({ const Value t21542 = v_15839; ({ const Value t21543[] = {c2_15842}; invoke(t21542, NM(1073), SITE(14011), t21543, uint32_t(1)); }); }), ({ const Value t21544 = b_15841; invoke(t21544, NM(476), SITE(14012), nullptr, uint32_t(0)); })}; invoke(t21540, NM(300), SITE(14013), t21541, uint32_t(2)); }); })});
(void)({ const Value t21545 = v_15839; invoke(t21545, NM(1074), SITE(14014), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21546 = S37_15838; ({ const Value t21547[] = {Value(1.2)}; invoke(t21546, NM(1001), SITE(14015), t21547, uint32_t(1)); }); })});
(void)({ const Value t21548 = v_15839; invoke(t21548, NM(1075), SITE(14016), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1393(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1393(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42574
Value w1490(const Call& c) { (void)c;   const Value X_16045 = c.fn->held_()[0]; const Value z_16046 = c.fn->held_()[1];  Value q2_16047 = c[0]; Value i_16048 = c[1]; 
return ({ const Value t23306 = q2_16047; ({ const Value t23307[] = {Value((num(add(X_16045, Value(4.0))) - num(i_16048))), z_16046, made(SHAPE(240), {Value(true)})}; invoke(t23306, NM(1062), SITE(15266), t23307, uint32_t(3)); }); });
}
// resting 42743
Value f1505(Value P15_16087) { Globals& G = *now_; 
Value R5_16088 = made(SHAPE(295), {TX(42)}); Value HOT3_16089 = listed({TX(35), TX(34), TX(62), TX(79)}); Value EU_16090 = listed({TX(36), TX(43)});
(void)({ const Value t23450[] = {TX(1499), Value(0.0), ({ Obj* t23451 = object(3); copyInto(t23451, R5_16088); t23451->put(NM(1047), TX(985)); t23451->put(NM(135), Value(5.0)); Value{t23451}; }), ({ const Value t23452[] = {made(SHAPE(296), {listed({TX(996), TX(1219), TX(1276), TX(1045), TX(1042)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1483, undefined, t23452, uint32_t(1)); })}; call(P15_16087, undefined, t23450, uint32_t(4)); });
(void)({ const Value t23453[] = {TX(1500), Value(0.0), ({ Obj* t23454 = object(3); copyInto(t23454, R5_16088); t23454->put(NM(1047), TX(985)); t23454->put(NM(135), Value(3.0)); Value{t23454}; }), ({ const Value t23455[] = {made(SHAPE(297), {listed({TX(40), TX(995), TX(996), TX(1219)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_1483, undefined, t23455, uint32_t(1)); })}; call(P15_16087, undefined, t23453, uint32_t(4)); });
(void)({ const Value t23456[] = {TX(1501), Value(0.0), ({ Obj* t23457 = object(3); copyInto(t23457, R5_16088); t23457->put(NM(1047), TX(985)); t23457->put(NM(135), Value(0.0)); Value{t23457}; }), ({ const Value t23458[] = {made(SHAPE(298), {listed({TX(1012), TX(1003)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(9)})}; call(G.meal_1483, undefined, t23458, uint32_t(1)); })}; call(P15_16087, undefined, t23456, uint32_t(4)); });
(void)({ const Value t23459[] = {TX(1502), Value(0.0), ({ Obj* t23460 = object(3); copyInto(t23460, R5_16088); t23460->put(NM(1047), TX(985)); t23460->put(NM(135), Value(0.0)); Value{t23460}; }), ({ const Value t23461[] = {made(SHAPE(297), {listed({TX(1003), TX(1319)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1483, undefined, t23461, uint32_t(1)); })}; call(P15_16087, undefined, t23459, uint32_t(4)); });
(void)({ const Value t23462[] = {TX(1503), Value(0.0), ({ Obj* t23463 = object(3); copyInto(t23463, R5_16088); t23463->put(NM(1047), TX(985)); t23463->put(NM(135), Value(12.0)); Value{t23463}; }), ({ const Value t23464[] = {made(SHAPE(299), {listed({TX(1275)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1341), TX(1017)}), listed({TX(1341), TX(949)}), listed({TX(1497), TX(1000), TX(1498)})})})}; call(G.meal_1483, undefined, t23464, uint32_t(1)); })}; call(P15_16087, undefined, t23462, uint32_t(4)); });
(void)({ const Value t23465[] = {TX(1504), Value(0.0), ({ Obj* t23466 = object(3); copyInto(t23466, R5_16088); t23466->put(NM(1047), TX(985)); t23466->put(NM(135), Value(10.0)); Value{t23466}; }), ({ const Value t23467[] = {made(SHAPE(299), {listed({TX(1042)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1497), TX(1000), TX(1498)}), listed({TX(1341), TX(1017)}), listed({TX(1197), TX(68)})})})}; call(G.meal_1483, undefined, t23467, uint32_t(1)); })}; call(P15_16087, undefined, t23465, uint32_t(4)); });
(void)({ const Value t23468[] = {TX(1505), Value(1.0), ({ Obj* t23469 = object(3); copyInto(t23469, R5_16088); t23469->put(NM(1047), TX(985)); t23469->put(NM(135), Value(10.0)); Value{t23469}; }), ({ const Value t23470[] = {made(SHAPE(300), {listed({TX(40), TX(995), TX(996)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1342), TX(1016)}), listed({TX(1197), TX(1016)}), listed({TX(1197), ({ 0.0; undefined; })})}), Value(function(w1506, "each", 2, {}, 0))})}; call(G.meal_1483, undefined, t23470, uint32_t(1)); })}; call(P15_16087, undefined, t23468, uint32_t(4)); });
(void)({ const Value t23471[] = {TX(1506), Value(0.0), ({ Obj* t23472 = object(3); copyInto(t23472, R5_16088); t23472->put(NM(1047), TX(985)); t23472->put(NM(135), Value(4.0)); Value{t23472}; }), ({ const Value t23473[] = {made(SHAPE(301), {listed({Value(1.0), Value(2.0)}), Value(function(w1507, "each", 3, {}, 0))})}; call(G.meal_1483, undefined, t23473, uint32_t(1)); })}; call(P15_16087, undefined, t23471, uint32_t(4)); });
(void)({ const Value t23474[] = {TX(1507), Value(0.0), ({ Obj* t23475 = object(4); copyInto(t23475, R5_16088); t23475->put(NM(1047), TX(348)); t23475->put(NM(1050), Value(1.0)); t23475->put(NM(520), Value(true)); Value{t23475}; }), Value(function(w1511, "", 1, {}, 0))}; call(P15_16087, undefined, t23474, uint32_t(4)); });
(void)({ const Value t23476[] = {TX(1508), Value(0.0), ({ Obj* t23477 = object(5); copyInto(t23477, R5_16088); t23477->put(NM(1047), TX(1022)); t23477->put(NM(1050), Value(1.0)); t23477->put(NM(520), Value(true)); t23477->put(NM(1052), Value(function(w1512, "when", 2, {}, 2))); Value{t23477}; }), Value(function(w1513, "", 1, {}, 0))}; call(P15_16087, undefined, t23476, uint32_t(4)); });
(void)({ const Value t23478[] = {TX(1509), Value(0.0), ({ Obj* t23479 = object(4); copyInto(t23479, R5_16088); t23479->put(NM(1047), TX(1022)); t23479->put(NM(4), Value(3.0)); t23479->put(NM(135), Value(9.0)); Value{t23479}; }), Value(function(w1514, "", 1, {}, 0))}; call(P15_16087, undefined, t23478, uint32_t(4)); });
(void)({ const Value t23480[] = {TX(1510), Value(0.0), ({ Obj* t23481 = object(4); copyInto(t23481, R5_16088); t23481->put(NM(1106), get(G.WC_1448, NM(127), SITE(15372))); t23481->put(NM(1047), TX(71)); t23481->put(NM(1050), Value(1.0)); Value{t23481}; }), Value(function(w1516, "", 1, {}, 0))}; call(P15_16087, undefined, t23480, uint32_t(4)); });
(void)({ const Value t23482[] = {TX(1511), Value(0.0), ({ Obj* t23483 = object(5); copyInto(t23483, R5_16088); t23483->put(NM(1106), Value((num(get(G.WC_1448, NM(1005), SITE(15373))) - 2.0))); t23483->put(NM(1047), TX(71)); t23483->put(NM(1050), Value(1.0)); t23483->put(NM(520), Value(true)); Value{t23483}; }), Value(function(w1517, "", 1, {}, 0))}; call(P15_16087, undefined, t23482, uint32_t(4)); });
(void)({ const Value t23484[] = {TX(1512), Value(0.0), ({ Obj* t23485 = object(5); copyInto(t23485, R5_16088); t23485->put(NM(1106), get(G.WC_1448, NM(1005), SITE(15374))); t23485->put(NM(1047), TX(71)); t23485->put(NM(1050), Value(1.0)); t23485->put(NM(520), Value(true)); Value{t23485}; }), Value(function(w1522, "", 1, {}, 0))}; call(P15_16087, undefined, t23484, uint32_t(4)); });
(void)({ const Value t23486[] = {TX(1513), Value(2.0), ({ Obj* t23487 = object(5); copyInto(t23487, R5_16088); t23487->put(NM(1106), get(G.WC_1448, NM(1005), SITE(15375))); t23487->put(NM(1047), TX(71)); t23487->put(NM(1050), Value(1.0)); t23487->put(NM(520), Value(true)); Value{t23487}; }), Value(function(w1523, "", 1, {}, 0))}; call(P15_16087, undefined, t23486, uint32_t(4)); });
(void)({ const Value t23488[] = {TX(1514), Value(0.0), ({ Obj* t23489 = object(5); copyInto(t23489, R5_16088); t23489->put(NM(1106), Value(G.BOARD2_1451)); t23489->put(NM(1047), TX(71)); t23489->put(NM(1050), Value(1.0)); t23489->put(NM(520), Value(true)); Value{t23489}; }), Value(function(w1524, "", 1, {}, 0))}; call(P15_16087, undefined, t23488, uint32_t(4)); });
(void)({ const Value t23490[] = {TX(1515), Value(0.0), ({ Obj* t23491 = object(5); copyInto(t23491, R5_16088); t23491->put(NM(1106), Value(G.SCOPE_1452)); t23491->put(NM(1047), TX(348)); t23491->put(NM(1050), Value(1.0)); t23491->put(NM(1091), listed({TX(64)})); Value{t23491}; }), Value(function(w1530, "", 1, {}, 0))}; call(P15_16087, undefined, t23490, uint32_t(4)); });
(void)({ const Value t23492[] = {TX(1516), Value(0.0), ({ Obj* t23493 = object(3); copyInto(t23493, R5_16088); t23493->put(NM(1047), TX(348)); t23493->put(NM(4), Value(3.0)); Value{t23493}; }), Value(function(w1531, "", 1, {}, 0))}; call(P15_16087, undefined, t23492, uint32_t(4)); });
(void)({ const Value t23494[] = {TX(1517), Value(0.0), ({ Obj* t23495 = object(4); copyInto(t23495, R5_16088); t23495->put(NM(1047), listed({TX(348), TX(993)})); t23495->put(NM(4), Value(3.4)); t23495->put(NM(135), Value(15.0)); Value{t23495}; }), Value(function(w1533, "", 1, {}, 0))}; call(P15_16087, undefined, t23494, uint32_t(4)); });
(void)({ const Value t23496[] = {TX(1518), Value(0.0), ({ Obj* t23497 = object(4); copyInto(t23497, R5_16088); t23497->put(NM(1047), TX(348)); t23497->put(NM(4), Value(4.4)); t23497->put(NM(135), Value(7.0)); Value{t23497}; }), Value(function(w1534, "", 1, {}, 0))}; call(P15_16087, undefined, t23496, uint32_t(4)); });
(void)({ const Value t23498[] = {TX(1519), Value(0.0), ({ Obj* t23499 = object(4); copyInto(t23499, R5_16088); t23499->put(NM(1047), TX(348)); t23499->put(NM(4), Value(7.0)); t23499->put(NM(135), Value(8.0)); Value{t23499}; }), Value(function(w1540, "", 1, {}, 0))}; call(P15_16087, undefined, t23498, uint32_t(4)); });
(void)({ const Value t23500[] = {TX(1520), Value(0.0), ({ Obj* t23501 = object(4); copyInto(t23501, R5_16088); t23501->put(NM(1047), TX(348)); t23501->put(NM(4), Value(8.0)); t23501->put(NM(135), Value(12.0)); Value{t23501}; }), Value(function(w1543, "", 1, {}, 0))}; call(P15_16087, undefined, t23500, uint32_t(4)); });
(void)({ const Value t23502[] = {TX(1521), Value(0.0), ({ Obj* t23503 = object(3); copyInto(t23503, R5_16088); t23503->put(NM(1047), TX(348)); t23503->put(NM(4), Value(7.0)); Value{t23503}; }), Value(function(w1544, "", 1, {}, 0))}; call(P15_16087, undefined, t23502, uint32_t(4)); });
(void)({ const Value t23504[] = {TX(1522), Value(0.0), ({ Obj* t23505 = object(4); copyInto(t23505, R5_16088); t23505->put(NM(1047), TX(71)); t23505->put(NM(4), Value(3.0)); t23505->put(NM(135), Value(4.0)); Value{t23505}; }), Value(function(w1545, "", 1, {}, 0))}; call(P15_16087, undefined, t23504, uint32_t(4)); });
(void)({ const Value t23506[] = {TX(1523), Value(0.0), ({ Obj* t23507 = object(4); copyInto(t23507, R5_16088); t23507->put(NM(1047), TX(993)); t23507->put(NM(4), Value(4.0)); t23507->put(NM(135), Value(9.0)); Value{t23507}; }), Value(function(w1547, "", 1, {}, 0))}; call(P15_16087, undefined, t23506, uint32_t(4)); });
(void)({ const Value t23508[] = {TX(1524), Value(1.0), ({ Obj* t23509 = object(4); copyInto(t23509, R5_16088); t23509->put(NM(1047), listed({TX(993), TX(348)})); t23509->put(NM(4), Value(4.0)); t23509->put(NM(135), Value(7.0)); Value{t23509}; }), Value(function(w1557, "", 1, {}, 0))}; call(P15_16087, undefined, t23508, uint32_t(4)); });
(void)({ const Value t23510[] = {TX(1525), Value(1.0), ({ Obj* t23511 = object(4); t23511->put(NM(1051), TX(1069)); copyInto(t23511, R5_16088); t23511->put(NM(1047), TX(985)); t23511->put(NM(135), Value(12.0)); Value{t23511}; }), Value(function(w1558, "", 1, {}, 0))}; call(P15_16087, undefined, t23510, uint32_t(4)); });
(void)({ const Value t23512[] = {TX(1526), Value(1.0), ({ Obj* t23513 = object(5); copyInto(t23513, R5_16088); t23513->put(NM(1047), TX(348)); t23513->put(NM(4), Value(3.0)); t23513->put(NM(135), Value(12.0)); t23513->put(NM(224), Value(false)); Value{t23513}; }), Value(function(w1559, "", 1, {}, 0))}; call(P15_16087, undefined, t23512, uint32_t(4)); });
(void)({ const Value t23514[] = {TX(1527), Value(1.0), ({ Obj* t23515 = object(4); copyInto(t23515, R5_16088); t23515->put(NM(1047), TX(348)); t23515->put(NM(4), Value(2.6)); t23515->put(NM(224), Value(false)); Value{t23515}; }), Value(function(w1561, "", 1, {}, 0))}; call(P15_16087, undefined, t23514, uint32_t(4)); });
(void)({ const Value t23516[] = {TX(1528), Value(2.0), ({ Obj* t23517 = object(5); copyInto(t23517, R5_16088); t23517->put(NM(1047), TX(348)); t23517->put(NM(4), Value(3.0)); t23517->put(NM(135), Value(23.0)); t23517->put(NM(1046), HOT3_16089); Value{t23517}; }), Value(function(w1562, "", 1, {}, 0))}; call(P15_16087, undefined, t23516, uint32_t(4)); });
(void)({ const Value t23518[] = {TX(1529), Value(2.0), ({ Obj* t23519 = object(5); copyInto(t23519, R5_16088); t23519->put(NM(1047), listed({TX(71), TX(993)})); t23519->put(NM(4), Value(3.0)); t23519->put(NM(135), Value(13.0)); t23519->put(NM(224), Value(false)); Value{t23519}; }), Value(function(w1563, "", 1, {}, 0))}; call(P15_16087, undefined, t23518, uint32_t(4)); });
(void)({ const Value t23520[] = {TX(1530), Value(2.0), ({ Obj* t23521 = object(3); copyInto(t23521, R5_16088); t23521->put(NM(1047), TX(985)); t23521->put(NM(135), Value(3.0)); Value{t23521}; }), Value(function(w1564, "", 1, {}, 0))}; call(P15_16087, undefined, t23520, uint32_t(4)); });
(void)({ const Value t23522[] = {TX(1531), Value(2.0), ({ Obj* t23523 = object(6); t23523->put(NM(1051), TX(1069)); copyInto(t23523, R5_16088); t23523->put(NM(1046), listed({TX(36), TX(43), TX(35), TX(34)})); t23523->put(NM(1047), TX(348)); t23523->put(NM(4), Value(6.0)); t23523->put(NM(135), Value(6.0)); Value{t23523}; }), Value(function(w1565, "", 1, {}, 0))}; call(P15_16087, undefined, t23522, uint32_t(4)); });
(void)({ const Value t23524[] = {TX(1532), Value(2.0), ({ Obj* t23525 = object(5); copyInto(t23525, R5_16088); t23525->put(NM(1047), TX(985)); t23525->put(NM(135), Value(2.0)); t23525->put(NM(224), Value(false)); t23525->put(NM(1046), ({ Arr* t23526 = array(3); spread(t23526, EU_16090); t23526->push(TX(62)); t23526->push(TX(35)); Value{t23526}; })); Value{t23525}; }), Value(function(w1572, "", 1, {}, 0))}; call(P15_16087, undefined, t23524, uint32_t(4)); });
(void)({ const Value t23527[] = {TX(1533), Value(2.0), ({ Obj* t23528 = object(5); copyInto(t23528, R5_16088); t23528->put(NM(1047), TX(348)); t23528->put(NM(4), Value(6.0)); t23528->put(NM(1046), ({ Arr* t23529 = array(2); spread(t23529, EU_16090); t23529->push(TX(62)); Value{t23529}; })); t23528->put(NM(224), Value(false)); Value{t23528}; }), Value(function(w1575, "", 1, {}, 0))}; call(P15_16087, undefined, t23527, uint32_t(4)); });
(void)({ const Value t23530[] = {TX(1534), Value(0.0), ({ Obj* t23531 = object(3); copyInto(t23531, R5_16088); t23531->put(NM(1047), TX(993)); t23531->put(NM(4), Value(2.6)); Value{t23531}; }), Value(function(w1580, "", 1, {}, 0))}; call(P15_16087, undefined, t23530, uint32_t(4)); });
return undefined;
}
// lob 43354
static Sleeper g1581(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16295 = c[0]; Value p_16296 = c[1]; Value x12_16297 = c[2]; Value up1_16298 = c[3]; Value high4_16299 = c[4]; 
Value x02_16300 = get(p_16296, NM(7), SITE(16220)); Value u0_16301 = ({ const Value t24816 = get(p_16296, NM(664), SITE(16221)); truthy(t24816) ? t24816 : Value(0.0); }); double g_16302 = 1.62; double T1_16303 = std::sqrt(((2.0 * num(high4_16299)) / g_16302)); double T22_16304 = std::sqrt(((2.0 * (num(add(high4_16299, u0_16301)) - num(up1_16298))) / g_16302)); double T5_16305 = (T1_16303 + T22_16304); double v_16306 = (g_16302 * T1_16303);
double t_16307 = 0.0;
while ((t_16307 < T5_16305)) {
{
(void)(t_16307 = Jmin(T5_16305, num(({ double t24817 = t_16307; add(Value(t24817), (co_await Rest{undefined})); }))));
(void)({ const Value t24819 = add(x02_16300, Value((({ double t24818 = (num(x12_16297) - num(x02_16300)); (t24818 * t_16307); }) / T5_16305))); set(p_16296, NM(7), t24819, SITE(16222)); t24819; });
(void)({ const double t24823 = ({ Value t24822 = (less(up1_16298, u0_16301, 0) ? up1_16298 : Value(0.0)); Jmax(num(t24822), ({ Value t24821 = add(u0_16301, Value((v_16306 * t_16307))); (num(t24821) - ({ double t24820 = ((g_16302 / 2.0) * t_16307); (t24820 * t_16307); })); })); }); set(p_16296, NM(664), Value(t24823), SITE(16223)); t24823; });
}
}
(void)({ const Value t24824 = up1_16298; set(p_16296, NM(664), t24824, SITE(16224)); t24824; });
co_return Value(T5_16305);
}
Value w1581(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1581(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43532
static Sleeper g1594(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16372 = c[0]; 
Value r_16373 = ({ const Value t25210 = S37_16372; ({ const Value t25211[] = {TX(1606), Value((num(element(get(S37_16372, NM(348), SITE(16471)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(314), {Value(1.0), TX(1607)})}; invoke(t25210, NM(684), SITE(16472), t25211, uint32_t(4)); }); });
for (Walk t25212(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t25212.next();) { Value x_16374 = t25212.now();
{
if ((less(x_16374, element(get(S37_16372, NM(348), SITE(16473)), 0.0), 0) || less(x_16374, element(get(S37_16372, NM(348), SITE(16474)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t25213 = S37_16372; ({ const Value t25214[] = {r_16373, Value((num(x_16374) - 0.3)), Value(0.9)}; invoke(t25213, NM(1110), SITE(16475), t25214, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25215 = S37_16372; ({ const Value t25216[] = {Value(1.4)}; invoke(t25215, NM(1001), SITE(16476), t25216, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25217 = S37_16372; ({ const Value t25218[] = {r_16373, add(x_16374, Value(0.3)), Value(0.4)}; invoke(t25217, NM(1110), SITE(16477), t25218, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25219 = S37_16372; ({ const Value t25220[] = {Value(2.2)}; invoke(t25219, NM(1001), SITE(16478), t25220, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t25221 = S37_16372; ({ const Value t25222[] = {r_16373, Value((G.BIN_1450 + 0.2)), Value(0.9)}; invoke(t25221, NM(1110), SITE(16479), t25222, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25223 = S37_16372; ({ const Value t25224[] = {Value(2.6)}; invoke(t25223, NM(1001), SITE(16480), t25224, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25225 = S37_16372; ({ const Value t25226[] = {r_16373, add(element(get(S37_16372, NM(348), SITE(16481)), 1.0), Value(2.0)), Value(1.2)}; invoke(t25225, NM(1110), SITE(16482), t25226, uint32_t(3)); }); })});
(void)({ const bool t25227 = true; set(r_16373, NM(1070), Value(t25227), SITE(16483)); t25227; });
co_return undefined;
}
Value w1594(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1594(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43620
Value w1608(const Call& c) { (void)c;     Value a2_16400 = c[0]; 
return ({ const Value t25466 = ({ 0.0; undefined; }); set(a2_16400, NM(58), t25466, SITE(16616)); t25466; });
}
// function 45248
Value w1663(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16603 = c.fn->held_()[0];  Value a2_16608 = c[0]; Value i_16609 = c[1]; 
return ({ const Value t26676 = a2_16608; ({ const Value t26677[] = {Value(({ double t26678 = (num(get(S37_16603, NM(7), SITE(17407))) - 2.4); (t26678 + (num(i_16609) * 0.6)); })), get(S37_16603, NM(139), SITE(17408)), G.slow3_1505}; invoke(t26676, NM(1062), SITE(17409), t26677, uint32_t(3)); }); });
}
// reach4 49040
Value f1787(Value B13_17223) { 
double len2_17224 = 0.0; double wide4_17225 = 0.0;
{ double j_17226 = 0.0;
for (; (j_17226 < 16.0); (void)(j_17226 = (j_17226 + 4.0))) {
{
(void)(len2_17224 = ({ double t28626 = len2_17224; Jmax(t28626, (({ double t28625 = std::fabs(num(element(B13_17223, (j_17226 + 1.0)))); (t28625 + (num(element(B13_17223, (j_17226 + 3.0))) * 1.1)); }) + 0.1)); }));
(void)(wide4_17225 = ({ double t28628 = wide4_17225; Jmax(t28628, (({ double t28627 = std::fabs(num(element(B13_17223, j_17226))); (t28627 + (num(element(B13_17223, (j_17226 + 2.0))) * 1.1)); }) + 0.1)); }));
}
} }
return listed({Value(len2_17224), Value(wide4_17225)});
}
// function 52117
Value w1845(const Call& c) { (void)c;     Value q2_18195 = c[0]; 
return listed({get(q2_18195, NM(120), SITE(19844)), get(q2_18195, NM(527), SITE(19845))});
}
// function 52143
Value w1850(const Call& c) { (void)c;     Value d_18215 = c[0]; 
return ({ Value t30245 = ({ const Value t30243 = d_18215; invoke(t30243, NM(1303), SITE(19854), nullptr, uint32_t(0)); }); add(t30245, Value((num(({ const Value t30244 = d_18215; invoke(t30244, NM(1304), SITE(19855), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 55569
Value w1906(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18441 = c.fn->held_()[0]; const Value m3_18431 = c.fn->held_()[1]; const Value lit7_18558 = c.fn->held_()[2]; const Value dip2_18443 = c.fn->held_()[3]; const Value c2_18420 = c.fn->held_()[4]; const Value PX_18424 = c.fn->held_()[5]; const Value z_18430 = c.fn->held_()[6]; const Value PY_18425 = c.fn->held_()[7]; const Value world_18426 = c.fn->held_()[8];  Value X_18559 = c[0]; Value t_18560 = c[1]; Value i_18561 = c[2]; 
Value u_18562 = ({ const Value t31170[] = {sd_18441, Value(1022.0), i_18561}; call(G.hash_260, undefined, t31170, uint32_t(3)); }); Value g_18563 = ({ const Value t31171[] = {sd_18441, Value(1023.0), i_18561}; call(G.hash_260, undefined, t31171, uint32_t(3)); }); double l_18564 = (0.7 + (1.9 * num(g_18563))); const Value t31172 = listOf(f1904(X_18559, Value((num(t_18560) * (0.25 + (0.65 * num(u_18562))))), PX_18424, z_18430, m3_18431, PY_18425, world_18426)); Value x_18565 = element(t31172, 0.0); Value y_18566 = element(t31172, 1.0); double wd_18567 = ({ double t31173 = ((0.05 + (0.16 * num(u_18562))) * num(m3_18431)); (t31173 * (truthy(lit7_18558) ? (-0.8) : 1.0)); }); double lean5_18568 = ((({ double t31174 = (-num(dip2_18443)); (t31174 + ((num(g_18563) - 0.5) * 0.35)); }) * l_18564) * num(m3_18431));
(void)({ const Value t31175 = c2_18420; ({ const Value t31176[] = {x_18565, y_18566}; invoke(t31175, NM(187), SITE(20271), t31176, uint32_t(2)); }); });
(void)({ const Value t31177 = c2_18420; ({ const Value t31178[] = {add(add(x_18565, Value(wd_18567)), Value((lean5_18568 * 0.4))), add(y_18566, Value(((l_18564 * 0.42) * num(m3_18431))))}; invoke(t31177, NM(186), SITE(20272), t31178, uint32_t(2)); }); });
(void)({ const Value t31179 = c2_18420; ({ const Value t31180[] = {add(x_18565, Value(lean5_18568)), add(y_18566, Value((l_18564 * num(m3_18431))))}; invoke(t31179, NM(186), SITE(20273), t31180, uint32_t(2)); }); });
(void)({ const Value t31181 = c2_18420; ({ const Value t31182[] = {add(x_18565, Value((lean5_18568 * 0.4))), add(y_18566, Value(((l_18564 * 0.45) * num(m3_18431))))}; invoke(t31181, NM(186), SITE(20274), t31182, uint32_t(2)); }); });
(void)({ const Value t31183 = c2_18420; invoke(t31183, NM(185), SITE(20275), nullptr, uint32_t(0)); });
return undefined;
}
// function 56127
Value w1946(const Call& c) { (void)c;   const Value m3_18874 = c.fn->held_()[0];  Value v_18880 = c[0]; Value i_18881 = c[1]; 
return Value(((num(v_18880) * Jround((num(element(get(m3_18874, NM(202), SITE(20683)), i_18881)) * 24.0))) / 24.0));
}
// function 56424
Value w2002(const Call& c) { (void)c;     Value q2_19163 = c[0]; 
return Value((less(get(q2_19163, NM(620), SITE(20923)), Value(0.4), 1) && less(get(q2_19163, NM(535), SITE(20924)), Value(0.4), 0)));
}
// function 57083
Value w2060(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_19406 = c.fn->held_()[0];  Value o_19616 = c[0]; 
return ({ const Value t32974[] = {({ const Value t32975 = L3_19406; ({ const Value t32976[] = {o_19616}; invoke(t32975, NM(297), SITE(21250), t32976, uint32_t(1)); }); }), ({ const Value t32977[] = {({ const Value t32978 = L3_19406; ({ const Value t32979[] = {o_19616}; invoke(t32978, NM(225), SITE(21251), t32979, uint32_t(1)); }); }), get(L3_19406, NM(262), SITE(21252)), Value(0.34)}; call(G.mixc2_1897, undefined, t32977, uint32_t(3)); }), Value((0.85 * num(get(L3_19406, NM(1363), SITE(21253)))))}; call(G.mixc2_1897, undefined, t32974, uint32_t(3)); });
}
// function 58210
Value w2079(const Call& c) { Globals& G = *now_; (void)c;   const Value l_19887 = c.fn->held_()[0];  Value q2_19889 = c[0]; 
return ({ const Value t33369 = ({ const Value t33366 = G.DOGGY_2009; ({ const Value t33367[] = {get(q2_19889, NM(65), SITE(21515))}; invoke(t33366, NM(58), SITE(21516), t33367, uint32_t(1)); }); }); !truthy(t33369) ? t33369 : Value((std::fabs(({ Value t33368 = get(q2_19889, NM(78), SITE(21517)); (num(t33368) - num(get(get(l_19887, NM(748), SITE(21518)), NM(78), SITE(21519)))); })) < 130.0)); });
}
// function 60079
Value w2186(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36743 = c2_19900->v; invoke(t36743, NM(182), SITE(23595), nullptr, uint32_t(0)); });
}
// function 61420
Value w2267(const Call& c) { (void)c;   const double X_21638 = num(c.fn->held_()[0]);  Value i_21639 = c[0]; 
return Value(((equal(get(i_21639, NM(57), SITE(24603)), TX(61)) && less(Value(X_21638), get(i_21639, NM(78), SITE(24604)), 1)) && less(Value(X_21638), get(i_21639, NM(76), SITE(24605)), 0)));
}
// function 66197
Value w2569(const Call& c) { (void)c;     Value q2_23366 = c[0]; 
return Value((truthy(get(q2_23366, NM(625), SITE(26911))) ? 1.0 : 0.0));
}
// at15 67725
Value f2613(Value q2_23659, Value K_23633, Box* x_23653, Value PX_23636) { 
return ({ Value t42697 = get(K_23633, NM(78), SITE(27268)); add(t42697, Value(({ double t42696 = ({ double t42695 = ({ Value t42694 = x_23653->v; (num(t42694) - num(({ const Value t42693[] = {get(K_23633, NM(78), SITE(27269)), Value(30.0)}; call(PX_23636, undefined, t42693, uint32_t(2)); }))); }); (t42695 * num(add(q2_23659, get(K_23633, NM(314), SITE(27270))))); }); (t42696 / num(get(K_23633, NM(202), SITE(27271)))); }))); });
}
// X 67936
Value f2639(Value a2_23893, Value x_23874, Value m3_23876) { 
return add(x_23874, Value((num(a2_23893) * num(m3_23876))));
}
// shop 75327
double f2775(Value K_24753, Value P15_24754, Value r_24755, Value mat5_24756, Value id_24757, Value X_24758) { Globals& G = *now_; 
Value k_24759 = ({ const Value t45031[] = {Value(1.0)}; call(r_24755, undefined, t45031, uint32_t(1)); }); Value lit7_24760 = get(get(K_24753, NM(192), SITE(28690)), NM(224), SITE(28691)); Value col_24761 = ({ Value t45033 = G.STRONG_2427; element(t45033, double(i32((num(({ const Value t45032[] = {Value(2.0)}; call(r_24755, undefined, t45032, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_24762 = ({ Value t45035 = G.STRONG_2427; element(t45035, double(i32((num(({ const Value t45034[] = {Value(3.0)}; call(r_24755, undefined, t45034, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word4_24763 = ({ const Value t45036[] = {({ const Value t45038 = ({ const Value t45037[] = {get(K_24753, NM(150), SITE(28692)), X_24758, TX(2057)}; call(G.wordAt_343, undefined, t45037, uint32_t(3)); }); truthy(t45038) ? t45038 : listed({TX(2058)}); }), id_24757}; call(G.pickOf_345, undefined, t45036, uint32_t(2)); }); bool all6_24764 = less(get(P15_24754, NM(265), SITE(28693)), Value(4.0), 1); double W9_24766 = (less(k_24759, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t45039[] = {Value(5.0)}; call(r_24755, undefined, t45039, uint32_t(1)); })))));
if (less(k_24759, Value(0.2), 0)) {
{
(void)({ const Value t45040 = P15_24754; ({ const Value t45041[] = {Value(0.0), Value(0.15), Value(W9_24766), Value(2.5), ({ const Value t45042[] = {col_24761}; call(mat5_24756, undefined, t45042, uint32_t(1)); })}; invoke(t45040, NM(113), SITE(28694), t45041, uint32_t(5)); }); });
if (all6_24764) {
(void)({ const Value t45043 = P15_24754; ({ const Value t45044[] = {({ const Value t45045 = global(NM(175), SITE(28695)); ({ const Value t45046[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w2780, "", 2, {}, 2))}; invoke(t45045, NM(131), SITE(28696), t45046, uint32_t(2)); }); }), ({ const Value t45047 = K_24753; ({ const Value t45048[] = {G.BLACK9_2426, Value(0.14)}; invoke(t45047, NM(263), SITE(28697), t45048, uint32_t(2)); }); }), Value(0.7)}; invoke(t45043, NM(276), SITE(28698), t45044, uint32_t(3)); }); });
}
(void)f2778(0.6, 2.6, 1.05, 1.1, P15_24754, K_24753, r_24755, lit7_24760, all6_24764);
(void)({ const Value t45049 = P15_24754; ({ const Value t45050[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t45051[] = {col2_24762}; call(mat5_24756, undefined, t45051, uint32_t(1)); })}; invoke(t45049, NM(275), SITE(28699), t45050, uint32_t(2)); }); });
(void)f2779(4.2, P15_24754, mat5_24756, col_24761);
(void)({ const Value t45052 = P15_24754; ({ const Value t45053[] = {Value(0.0), Value(2.65), Value(W9_24766), Value(0.75), ({ const Value t45054[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_24756, undefined, t45054, uint32_t(1)); })}; invoke(t45052, NM(113), SITE(28700), t45053, uint32_t(5)); }); });
(void)({ const Value t45055 = P15_24754; ({ const Value t45056[] = {word4_24763, Value((W9_24766 / 2.0)), Value(2.82), ({ const Value t45057[] = {word4_24763, Value((W9_24766 * 0.9)), Value(0.56)}; call(G.fitOf_352, undefined, t45057, uint32_t(3)); }), ({ const Value t45058 = K_24753; ({ const Value t45059[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t45058, NM(263), SITE(28701), t45059, uint32_t(2)); }); })}; invoke(t45055, NM(39), SITE(28702), t45056, uint32_t(5)); }); });
}
} else {
if (less(k_24759, Value(0.62), 0)) {
{
double H6_24781 = 3.1; double top3_24782 = (4.5 + (0.5 * num(({ const Value t45060[] = {Value(6.0)}; call(r_24755, undefined, t45060, uint32_t(1)); })))); Value step4_24783 = ({ const Value t45061[] = {Value(7.0)}; call(r_24755, undefined, t45061, uint32_t(1)); });
(void)({ const Value t45062 = P15_24754; ({ const Value t45063[] = {Value(0.0), Value(0.0), Value(W9_24766), Value(H6_24781), ({ const Value t45064[] = {col_24761}; call(mat5_24756, undefined, t45064, uint32_t(1)); })}; invoke(t45062, NM(113), SITE(28703), t45063, uint32_t(5)); }); });
(void)({ const Value t45065 = P15_24754; ({ const Value t45066[] = {(less(step4_24783, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H6_24781)}), listed({Value(0.0), Value((top3_24782 - 0.5))}), listed({Value((W9_24766 * 0.25)), Value((top3_24782 - 0.5))}), listed({Value((W9_24766 * 0.25)), Value(top3_24782)}), listed({Value((W9_24766 * 0.75)), Value(top3_24782)}), listed({Value((W9_24766 * 0.75)), Value((top3_24782 - 0.5))}), listed({Value(W9_24766), Value((top3_24782 - 0.5))}), listed({Value(W9_24766), Value(H6_24781)})}) : (less(step4_24783, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H6_24781)}), listed({Value(0.0), Value((top3_24782 - 0.3))}), listed({Value(W9_24766), Value((top3_24782 - 0.3))}), listed({Value(W9_24766), Value(H6_24781)})}) : listed({listed({Value(0.0), Value(H6_24781)}), listed({Value(0.0), Value((top3_24782 - 0.6))}), listed({Value((W9_24766 / 2.0)), Value((top3_24782 + 0.3))}), listed({Value(W9_24766), Value((top3_24782 - 0.6))}), listed({Value(W9_24766), Value(H6_24781)})}))), ({ const Value t45067[] = {col_24761}; call(mat5_24756, undefined, t45067, uint32_t(1)); })}; invoke(t45065, NM(275), SITE(28704), t45066, uint32_t(2)); }); });
(void)({ const Value t45068 = P15_24754; ({ const Value t45069[] = {Value(0.0), Value(0.0), Value(W9_24766), Value(0.6), ({ const Value t45070[] = {col2_24762}; call(mat5_24756, undefined, t45070, uint32_t(1)); }), Value(false)}; invoke(t45068, NM(113), SITE(28705), t45069, uint32_t(6)); }); });
(void)f2778(0.7, (W9_24766 * 0.42), MISSING, MISSING, P15_24754, K_24753, r_24755, lit7_24760, all6_24764);
(void)f2779((W9_24766 * 0.62), P15_24754, mat5_24756, col_24761);
(void)({ const Value t45071 = P15_24754; ({ const Value t45072[] = {Value((W9_24766 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t45073[] = {K_24753, ({ const Value t45074[] = {Value(11.0)}; call(r_24755, undefined, t45074, uint32_t(1)); })}; call(G.pane2_2164, undefined, t45073, uint32_t(2)); })}; invoke(t45071, NM(113), SITE(28706), t45072, uint32_t(5)); }); });
(void)f2777((H6_24781 + 0.35), 0.8, col_24761, P15_24754, word4_24763, W9_24766, K_24753, lit7_24760);
if (less(({ const Value t45075[] = {Value(8.0)}; call(r_24755, undefined, t45075, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t45076 = P15_24754; ({ const Value t45077[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W9_24766), Value(3.0)}), listed({Value((W9_24766 + 0.3)), Value(2.55)})}), ({ const Value t45078[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_24756, undefined, t45078, uint32_t(1)); })}; invoke(t45076, NM(275), SITE(28707), t45077, uint32_t(2)); }); });
(void)({ const Value t45079 = P15_24754; ({ const Value t45080[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W9_24766 * 0.5)), Value(0.0)}), listed({Value((W9_24766 * 0.5)), Value(2.6)})}), listed({listed({Value(W9_24766), Value(0.0)}), listed({Value(W9_24766), Value(2.6)})})}), ({ const Value t45081[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_24756, undefined, t45081, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_24754, NM(265), SITE(28708))))))}; invoke(t45079, NM(276), SITE(28709), t45080, uint32_t(3)); }); });
}
}
if (less(lit7_24760, Value(0.25), 1)) {
(void)({ const Value t45082[] = {K_24753, ({ const Value t45083 = P15_24754; ({ const Value t45084[] = {Value((W9_24766 * 0.35))}; invoke(t45083, NM(114), SITE(28710), t45084, uint32_t(1)); }); }), ({ const Value t45085 = P15_24754; ({ const Value t45086[] = {Value(2.3)}; invoke(t45085, NM(271), SITE(28711), t45086, uint32_t(1)); }); }), Value((3.0 * num(get(P15_24754, NM(265), SITE(28712))))), G.WARM12_2425, Value((0.3 * num(lit7_24760)))}; call(G.glow2_2166, undefined, t45082, uint32_t(6)); });
}
}
} else {
if (less(k_24759, Value(0.8), 0)) {
{
(void)({ const Value t45087[] = {K_24753, P15_24754, mat5_24756, Value(((num(id_24757) * 7.0) + 3.0)), made(SHAPE(463), {Value(W9_24766), Value(2.8), col_24761, ({ const Value t45088[] = {K_24753}; call(G.lampOn2_2454, undefined, t45088, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_6782, undefined, t45087, uint32_t(5)); });
if (less(({ const Value t45089[] = {Value(8.0)}; call(r_24755, undefined, t45089, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t45090 = P15_24754; ({ const Value t45091[] = {Value((W9_24766 * 0.2)), Value(3.1), Value((W9_24766 * 0.6)), Value(0.7), ({ const Value t45092[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_24756, undefined, t45092, uint32_t(1)); })}; invoke(t45090, NM(113), SITE(28713), t45091, uint32_t(5)); }); });
(void)({ const Value t45093 = P15_24754; ({ const Value t45094[] = {word4_24763, Value((W9_24766 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W9_24766 * 0.56) / num(lengthOf(word4_24763, SITE(28714)))) * 1.7))), ({ const Value t45095 = K_24753; ({ const Value t45096[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t45095, NM(263), SITE(28715), t45096, uint32_t(2)); }); })}; invoke(t45093, NM(39), SITE(28716), t45094, uint32_t(5)); }); });
}
}
}
} else {
{
double H6_24784 = 6.2; Value wall5_24785 = ({ const Value t45097[] = {col_24761}; call(mat5_24756, undefined, t45097, uint32_t(1)); });
(void)({ const Value t45098 = P15_24754; ({ const Value t45099[] = {Value(0.0), Value(0.0), Value(W9_24766), Value(H6_24784), wall5_24785}; invoke(t45098, NM(113), SITE(28717), t45099, uint32_t(5)); }); });
(void)({ const Value t45100 = P15_24754; ({ const Value t45101[] = {Value((-0.3)), Value(3.0), Value((W9_24766 + 0.6)), Value(0.3), ({ const Value t45102[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_24756, undefined, t45102, uint32_t(1)); })}; invoke(t45100, NM(113), SITE(28718), t45101, uint32_t(5)); }); });
(void)({ const Value t45103 = P15_24754; ({ const Value t45104[] = {Value((-0.2)), Value(H6_24784), Value((W9_24766 + 0.4)), Value(0.4), ({ const Value t45105[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_24756, undefined, t45105, uint32_t(1)); })}; invoke(t45103, NM(113), SITE(28719), t45104, uint32_t(5)); }); });
{ double e_24786 = 0.0;
for (; (e_24786 < 3.0); (e_24786 = (e_24786 + 1.0))) {
(void)({ const Value t45107 = P15_24754; ({ const Value t45108[] = {Value((W9_24766 * (0.12 + (0.29 * e_24786)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t45109[] = {K_24753, ({ const Value t45110[] = {Value((12.0 + e_24786))}; call(r_24755, undefined, t45110, uint32_t(1)); })}; call(G.pane2_2164, undefined, t45109, uint32_t(2)); })}; invoke(t45107, NM(113), SITE(28720), t45108, uint32_t(5)); }); });
} }
if (all6_24764) {
{
(void)({ const Value t45111 = P15_24754; ({ const Value t45112[] = {({ Arr* t45113 = array(2); t45113->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W9_24766 + 0.2)), Value(4.2)})})); spread(t45113, ({ const Value t45114 = global(NM(175), SITE(28721)); ({ const Value t45115[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w2781, "", 2, {Value(W9_24766)}, 2))}; invoke(t45114, NM(131), SITE(28722), t45115, uint32_t(2)); }); })); Value{t45113}; }), ({ const Value t45116[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_24756, undefined, t45116, uint32_t(1)); }), Value(1.0)}; invoke(t45111, NM(276), SITE(28723), t45112, uint32_t(3)); }); });
(void)({ const Value t45117 = P15_24754; ({ const Value t45118[] = {listed({listed({listed({Value((W9_24766 * 0.2)), Value((H6_24784 + 0.4))}), listed({Value((W9_24766 * 0.2)), Value((H6_24784 + 1.6))})}), listed({listed({Value((W9_24766 * 0.7)), Value((H6_24784 + 0.4))}), listed({Value((W9_24766 * 0.7)), Value((H6_24784 + 1.3))})})}), get(K_24753, NM(269), SITE(28724)), Value(0.8)}; invoke(t45117, NM(276), SITE(28725), t45118, uint32_t(3)); }); });
}
}
(void)f2778(0.6, (W9_24766 * 0.5), MISSING, MISSING, P15_24754, K_24753, r_24755, lit7_24760, all6_24764);
(void)f2779((W9_24766 * 0.7), P15_24754, mat5_24756, col_24761);
(void)f2777(2.5, 0.5, col_24761, P15_24754, word4_24763, W9_24766, K_24753, lit7_24760);
(void)f2751(K_24753, ({ Obj* t45119 = object(5); copyInto(t45119, P15_24754); t45119->put(NM(114), Value(function(w2782, "X", 1, {P15_24754}, 2))); t45119->put(NM(271), Value(function(w2783, "Y", 1, {P15_24754, Value(H6_24784)}, 2))); t45119->put(NM(113), get(P15_24754, NM(113), SITE(28726))); t45119->put(NM(275), get(P15_24754, NM(275), SITE(28727))); Value{t45119}; }), mat5_24756, (W9_24766 * 0.8), 0.0);
}
}
}
}
return W9_24766;
}
// function 76433
Value w2842(const Call& c) { (void)c;   const Value w_25230 = c.fn->held_()[0]; const double H6_25267 = num(c.fn->held_()[1]);  Value __25268 = c[0]; Value e_25269 = c[1]; 
return listed({listed({Value((num(w_25230) * (0.04 + (0.185 * num(e_25269))))), Value((H6_25267 + 0.3))}), listed({Value((num(w_25230) * (0.04 + (0.185 * num(e_25269))))), Value((H6_25267 + (truthy(Jmod(num(e_25269), 2.0)) ? 1.9 : 1.6)))})});
}
// r 77265
Value f2893(double n3_25636, Value sd_25588, Value q2_25630, Box* e_25631) { Globals& G = *now_; 
return ({ const Value t46863[] = {sd_25588, Value((1944.0 + n3_25636)), element(q2_25630, 3.0), e_25631->v}; call(G.hash_260, undefined, t46863, uint32_t(4)); });
}
// dress2 78783
Value f2915(Value K_25820, Value o_25821, Value z_25822, Value H6_25823) { Globals& G = *now_; 
if (!truthy(({ const Value t47195 = G.DRESSED_2578; ({ const Value t47196[] = {get(o_25821, NM(164), SITE(30016))}; invoke(t47195, NM(58), SITE(30017), t47196, uint32_t(1)); }); }))) {
return undefined;
}
Value x_25824 = ({ const Value t47197 = K_25820; ({ const Value t47198[] = {get(o_25821, NM(78), SITE(30018)), z_25822}; invoke(t47197, NM(323), SITE(30019), t47198, uint32_t(2)); }); }); double m3_25825 = ({ Value t47199 = get(K_25820, NM(202), SITE(30020)); (num(t47199) / num(add(z_25822, get(K_25820, NM(314), SITE(30021))))); }); Value y_25826 = ({ const Value t47200 = K_25820; ({ const Value t47201[] = {({ const Value t47202[] = {get(o_25821, NM(78), SITE(30022))}; call(H6_25823, undefined, t47202, uint32_t(1)); }), z_25822}; invoke(t47200, NM(324), SITE(30023), t47201, uint32_t(2)); }); }); const Value t47203 = K_25820; needObject(t47203); Value c2_25827 = get(t47203, NM(160), SITE(30024)); Value L3_25828 = get(t47203, NM(192), SITE(30025)); Value time_25829 = get(t47203, NM(154), SITE(30026));
if (((less(x_25824, Value((num(get(get(K_25820, NM(113), SITE(30027)), NM(7), SITE(30028))) - (9.0 * m3_25825))), 0) || less(x_25824, add(get(K_25820, NM(327), SITE(30029)), Value((9.0 * m3_25825))), 1)) || (m3_25825 < 4.0))) {
return undefined;
}
double id_25830 = std::fabs(num(({ const Value t47204 = get(o_25821, NM(50), SITE(30030)); !t47204.none() ? t47204 : Value(Jround(num(get(o_25821, NM(78), SITE(30031))))); })));
(void)({ const Value t47205 = c2_25827; invoke(t47205, NM(35), SITE(30032), nullptr, uint32_t(0)); });
(void)({ const Value t47206 = c2_25827; ({ const Value t47207[] = {x_25824, y_25826}; invoke(t47206, NM(201), SITE(30033), t47207, uint32_t(2)); }); });
(void)({ const Value t47208 = c2_25827; ({ const Value t47209[] = {Value((-std::atan((({ Value t47212 = ({ const Value t47210[] = {add(get(o_25821, NM(78), SITE(30034)), Value(1.0))}; call(H6_25823, undefined, t47210, uint32_t(1)); }); (num(t47212) - num(({ const Value t47211[] = {Value((num(get(o_25821, NM(78), SITE(30035))) - 1.0))}; call(H6_25823, undefined, t47211, uint32_t(1)); }))); }) / 2.0))))}; invoke(t47208, NM(650), SITE(30036), t47209, uint32_t(1)); }); });
Value ink2_25832 = ({ const Value t47213 = K_25820; ({ const Value t47214[] = {get(K_25820, NM(49), SITE(30037)), Value(0.85)}; invoke(t47213, NM(263), SITE(30038), t47214, uint32_t(2)); }); }); Value P15_25833 = ({ const Value t47215[] = {K_25820, Value(0.0), Value(0.0), Value(m3_25825), ink2_25832, get(o_25821, NM(145), SITE(30039))}; call(G.pen5_2513, undefined, t47215, uint32_t(6)); }); Value on13_25835 = (truthy(get(o_25821, NM(706), SITE(30041))) ? Value(0.0) : get(L3_25828, NM(224), SITE(30040))); Value n12_25836 = ({ Value t47217 = G.NEON3_2508; element(t47217, ({ Value t47216 = G.COLS3_2509; element(t47216, double(i32((num(f2916(1.0, id_25830)) * 7.0)) | i32(0.0))); })); }); Value n22_25837 = ({ Value t47219 = G.NEON3_2508; element(t47219, ({ Value t47218 = G.COLS3_2509; element(t47218, double(i32((num(f2916(2.0, id_25830)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t47220 = 0.9; set(c2_25827, NM(183), Value(t47220), SITE(30042)); t47220; });

if ((equal(get(o_25821, NM(164), SITE(30043)), TX(2074)) || equal(get(o_25821, NM(164), SITE(30044)), TX(2075)))) {
{
Value A3_25845 = (equal(get(o_25821, NM(164), SITE(30045)), TX(2075)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f2916(3.0, id_25830), Value(0.8), 0) && less(on13_25835, Value(0.15), 1))) {
{
(void)({ double t47222 = (({ Value t47221 = element(A3_25845, 1.0); (num(t47221) - num(element(A3_25845, 0.0))); }) * 0.7); f2918(t47222, n22_25837, (0.7 * num(on13_25835)), c2_25827, K_25820, m3_25825); });
(void)({ const Value t47223[] = {K_25820, P15_25833, listed({listed({listed({element(A3_25845, 0.0), element(A3_25845, 2.0)}), listed({element(A3_25845, 1.0), element(A3_25845, 2.0)})})}), n12_25836, Value(1.2), on13_25835}; call(G.tube4_2515, undefined, t47223, uint32_t(6)); });
(void)({ const Value t47224[] = {K_25820, P15_25833, listed({listed({listed({element(A3_25845, 0.0), element(A3_25845, 3.0)}), listed({element(A3_25845, 1.0), element(A3_25845, 3.0)})})}), n22_25837, Value(1.2), on13_25835}; call(G.tube4_2515, undefined, t47224, uint32_t(6)); });
}
}
if (less(on13_25835, Value(0.15), 1)) {
{ double e_25846 = 0.0;
for (; (e_25846 < 7.0); (e_25846 = (e_25846 + 1.0))) {
{
(void)({ const Value t47231 = ({ const Value t47226 = K_25820; ({ const Value t47227[] = {({ Value t47230 = G.NEON3_2508; element(t47230, ({ Value t47229 = G.COLS3_2509; element(t47229, Jmod(({ double t47228 = e_25846; (t47228 + std::floor((num(time_25829) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on13_25835)))}; invoke(t47226, NM(263), SITE(30046), t47227, uint32_t(2)); }); }); set(c2_25827, NM(27), t47231, SITE(30047)); t47231; });
(void)({ const Value t47232 = c2_25827; ({ const Value t47233[] = {Value((num(({ const Value t47234 = P15_25833; ({ const Value t47235[] = {({ const Value t47236[] = {element(A3_25845, 0.0), element(A3_25845, 1.0), Value((e_25846 / 6.0))}; call(G.mix3_257, undefined, t47236, uint32_t(3)); })}; invoke(t47234, NM(114), SITE(30048), t47235, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t47237 = P15_25833; ({ const Value t47238[] = {add(element(A3_25845, 2.0), Value(0.1))}; invoke(t47237, NM(271), SITE(30049), t47238, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t47232, NM(46), SITE(30050), t47233, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_25821, NM(164), SITE(30051)), TX(2074))) {
{
(void)({ const Value t47239 = P15_25833; ({ const Value t47240[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t47241 = K_25820; ({ const Value t47242[] = {({ const Value t47243 = K_25820; ({ const Value t47244[] = {({ const Value t47245 = L3_25828; ({ const Value t47246[] = {n12_25836}; invoke(t47245, NM(297), SITE(30052), t47246, uint32_t(1)); }); }), G.BLACK11_2505, Value(0.25)}; invoke(t47243, NM(264), SITE(30053), t47244, uint32_t(3)); }); }), Value(0.9)}; invoke(t47241, NM(263), SITE(30054), t47242, uint32_t(2)); }); })}; invoke(t47239, NM(513), SITE(30055), t47240, uint32_t(3)); }); });
if (less(f2916(4.0, id_25830), Value(0.45), 0)) {
{
for (Walk t47247(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t47247.next();) { const Value t47248 = listOf(t47247.now()); Value a2_25847 = element(t47248, 0.0); Value w_25848 = element(t47248, 1.0); Value h4_25849 = element(t47248, 2.0); Value q2_25850 = element(t47248, 3.0);
(void)({ const Value t47249 = P15_25833; ({ const Value t47250[] = {a2_25847, Value(2.34), w_25848, h4_25849, f2917(q2_25850, MISSING, K_25820)}; invoke(t47249, NM(113), SITE(30056), t47250, uint32_t(5)); }); });
}
(void)({ const Value t47251 = P15_25833; ({ const Value t47252[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t47251, NM(276), SITE(30057), t47252, uint32_t(1)); }); });
}
} else {
if ((less(f2916(5.0, id_25830), Value(0.16), 0) && !truthy(get(o_25821, NM(706), SITE(30058))))) {
for (Walk t47253(listed({Value((-1.6)), Value((-0.7))})); t47253.next();) { Value a2_25851 = t47253.now();
{
(void)({ const Value t47254 = P15_25833; ({ const Value t47255[] = {listed({listed({Value((num(a2_25851) - 0.2)), Value(2.34)}), listed({Value((num(a2_25851) - 0.16)), Value(2.8)}), listed({add(a2_25851, Value(0.16)), Value(2.8)}), listed({add(a2_25851, Value(0.2)), Value(2.34)})}), f2917((less(a2_25851, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K_25820)}; invoke(t47254, NM(275), SITE(30059), t47255, uint32_t(2)); }); });
(void)({ const Value t47256 = P15_25833; ({ const Value t47257[] = {a2_25851, Value(2.95), Value(0.12), f2917(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_25820)}; invoke(t47256, NM(262), SITE(30060), t47257, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_25821, NM(164), SITE(30061)), TX(2076))) {
{
(void)({ const Value t47258 = P15_25833; ({ const Value t47259[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f2917(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K_25820), Value(Jmax(1.2, (0.1 * m3_25825)))}; invoke(t47258, NM(276), SITE(30062), t47259, uint32_t(3)); }); });
(void)({ const Value t47260 = P15_25833; ({ const Value t47261[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f2917(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K_25820)}; invoke(t47260, NM(113), SITE(30063), t47261, uint32_t(5)); }); });
if ((less(f2916(1.0, id_25830), Value(0.4), 0) && !truthy(get(o_25821, NM(720), SITE(30064))))) {
{
(void)({ const Value t47262 = P15_25833; ({ const Value t47263[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f2917(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K_25820), Value(Jmax(2.0, (0.2 * m3_25825)))}; invoke(t47262, NM(276), SITE(30065), t47263, uint32_t(3)); }); });
(void)({ const Value t47264 = P15_25833; ({ const Value t47265[] = {Value((-2.82)), Value(2.02), Value(0.12), f2917(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_25820)}; invoke(t47264, NM(262), SITE(30066), t47265, uint32_t(4)); }); });
(void)({ const Value t47266 = P15_25833; ({ const Value t47267[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f2917(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_25820), Value(Jmax(1.2, (0.09 * m3_25825)))}; invoke(t47266, NM(276), SITE(30067), t47267, uint32_t(3)); }); });
}
}
if (less(f2916(2.0, id_25830), Value(0.45), 0)) {
{ double e_25852 = 0.0;
for (; (e_25852 < 3.0); (e_25852 = (e_25852 + 1.0))) {
(void)({ const Value t47269 = P15_25833; ({ const Value t47270[] = {Value(((-2.3) + (e_25852 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t47271[] = {Value(id_25830), Value(e_25852)}; call(G.hash_260, undefined, t47271, uint32_t(2)); }))))), f2917(({ Value t47272 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(107.0), Value(127.0), Value(87.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t47272, e_25852); }), MISSING, K_25820)}; invoke(t47269, NM(113), SITE(30068), t47270, uint32_t(5)); }); });
} }
}
if (less(on13_25835, Value(0.15), 1)) {
{
(void)({ const Value t47273[] = {K_25820, P15_25833, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n12_25836, Value(1.2), on13_25835}; call(G.tube4_2515, undefined, t47273, uint32_t(6)); });
(void)({ const Value t47276 = ({ const Value t47274 = K_25820; ({ const Value t47275[] = {G.WARM14_2504, Value((0.2 * num(on13_25835)))}; invoke(t47274, NM(263), SITE(30069), t47275, uint32_t(2)); }); }); set(c2_25827, NM(27), t47276, SITE(30070)); t47276; });
(void)({ const Value t47277 = c2_25827; ({ const Value t47278[] = {Value(({ Value t47283 = ({ const Value t47279 = P15_25833; ({ const Value t47280[] = {Value((-2.5))}; invoke(t47279, NM(114), SITE(30071), t47280, uint32_t(1)); }); }); Jmin(num(t47283), num(({ const Value t47281 = P15_25833; ({ const Value t47282[] = {Value((-0.6))}; invoke(t47281, NM(114), SITE(30072), t47282, uint32_t(1)); }); }))); })), ({ const Value t47284 = P15_25833; ({ const Value t47285[] = {Value(2.05)}; invoke(t47284, NM(271), SITE(30073), t47285, uint32_t(1)); }); }), Value((1.9 * m3_25825)), Value(m3_25825)}; invoke(t47277, NM(46), SITE(30074), t47278, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_25821, NM(164), SITE(30075)), TX(2077))) {
{
(void)({ const Value t47286 = P15_25833; ({ const Value t47287[] = {listed({listed({Value((-2.1)), Value(1.88)}), listed({Value((-1.0)), Value(1.66), Value(0.1), Value(1.88)})}), null, f2917(listed({Value(214.0), Value(172.0), Value(84.0)}), 0.1, K_25820)}; invoke(t47286, NM(513), SITE(30076), t47287, uint32_t(3)); }); });
(void)({ const Value t47288 = P15_25833; ({ const Value t47289[] = {({ const Value t47290 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0)}); ({ const Value t47291[] = {Value(function(w2919, "", 1, {}, 2))}; invoke(t47290, NM(16), SITE(30077), t47291, uint32_t(1)); }); }), f2917(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K_25820), Value(1.0)}; invoke(t47288, NM(276), SITE(30078), t47289, uint32_t(3)); }); });
if (less(on13_25835, Value(0.15), 1)) {
{
(void)({ const Value t47292[] = {K_25820, P15_25833, listed({listed({listed({Value((-2.0)), Value(1.98)}), listed({Value(0.1), Value(1.98)})})}), n12_25836, Value(1.2), on13_25835}; call(G.tube4_2515, undefined, t47292, uint32_t(6)); });
(void)f2918(2.6, n22_25837, (0.6 * num(on13_25835)), c2_25827, K_25820, m3_25825);
}
}
}
} else {
if (equal(get(o_25821, NM(164), SITE(30079)), TX(2078))) {
{
Value q1_25854 = ({ Value t47293 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t47293, double(i32((num(f2916(1.0, id_25830)) * 4.0)) | i32(0.0))); });
(void)({ const Value t47294 = P15_25833; ({ const Value t47295[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f2917(q1_25854, 0.15, K_25820), Value(Jmax(1.2, (0.13 * m3_25825)))}; invoke(t47294, NM(276), SITE(30080), t47295, uint32_t(3)); }); });
{ double e_25855 = 0.0;
for (; (e_25855 < 5.0); (e_25855 = (e_25855 + 1.0))) {
{
double a2_25856 = ((-3.6) + (e_25855 * 1.2));
(void)({ const Value t47297 = P15_25833; ({ const Value t47298[] = {listed({listed({Value((a2_25856 - 0.34)), Value(1.78)}), listed({Value(a2_25856), Value(2.16)}), listed({Value((a2_25856 + 0.34)), Value(1.78)}), listed({Value(a2_25856), Value(1.4)})}), f2917(({ Value t47299 = G.FRUIT3_2571; element(t47299, Jmod((id_25830 + e_25855), 5.0)); }), 0.15, K_25820), Value(false)}; invoke(t47297, NM(275), SITE(30081), t47298, uint32_t(3)); }); });
if ((m3_25825 > 8.0)) {
(void)({ const Value t47300 = P15_25833; ({ const Value t47301[] = {Value(a2_25856), Value(1.78), Value(0.1), f2917(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K_25820), Value(false)}; invoke(t47300, NM(262), SITE(30082), t47301, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t47302 = P15_25833; ({ const Value t47303[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f2917(q1_25854, 0.15, K_25820)}; invoke(t47302, NM(113), SITE(30083), t47303, uint32_t(5)); }); });
if (less(on13_25835, Value(0.15), 1)) {
{ double e_25857 = 0.0;
for (; (e_25857 < 5.0); (e_25857 = (e_25857 + 1.0))) {
{
(void)({ const Value t47308 = ({ const Value t47305 = K_25820; ({ const Value t47306[] = {({ Value t47307 = listed({get(G.NEON3_2508, NM(1042), SITE(30084)), get(G.NEON3_2508, NM(24), SITE(30085)), get(G.NEON3_2508, NM(72), SITE(30086))}); element(t47307, Jmod(e_25857, 3.0)); }), on13_25835}; invoke(t47305, NM(263), SITE(30087), t47306, uint32_t(2)); }); }); set(c2_25827, NM(27), t47308, SITE(30088)); t47308; });
(void)({ const Value t47309 = c2_25827; ({ const Value t47310[] = {Value((num(({ const Value t47311 = P15_25833; ({ const Value t47312[] = {Value((2.4 + (e_25857 * 0.26)))}; invoke(t47311, NM(114), SITE(30089), t47312, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t47313 = P15_25833; ({ const Value t47314[] = {Value(3.02)}; invoke(t47313, NM(271), SITE(30090), t47314, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t47309, NM(46), SITE(30091), t47310, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_25821, NM(720), SITE(30092))) && !truthy(get(o_25821, NM(706), SITE(30093))))) {
{
Value k_25858 = f2916(6.0, id_25830); Value l_25859 = (truthy(get(o_25821, NM(1597), SITE(30094))) ? null : ({ const Value t47315[] = {Value(id_25830)}; call(G.loadOf_852, undefined, t47315, uint32_t(1)); }));
if (equal(l_25859, TX(264))) {
{
(void)({ const Value t47316 = P15_25833; ({ const Value t47317[] = {Value((-0.44)), Value(1.46), Value(0.13), f2917(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K_25820), Value(true)}; invoke(t47316, NM(262), SITE(30095), t47317, uint32_t(5)); }); });
(void)({ const Value t47318 = P15_25833; ({ const Value t47319[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f2917((less(f2916(7.0, id_25830), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K_25820)}; invoke(t47318, NM(275), SITE(30096), t47319, uint32_t(2)); }); });
(void)({ const Value t47320 = P15_25833; ({ const Value t47321[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f2917(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K_25820)}; invoke(t47320, NM(275), SITE(30097), t47321, uint32_t(2)); }); });
(void)({ const Value t47322 = P15_25833; ({ const Value t47323[] = {Value(0.34), Value(1.24), Value(0.11), f2917(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K_25820), Value(true)}; invoke(t47322, NM(262), SITE(30098), t47323, uint32_t(5)); }); });
(void)({ const Value t47324 = P15_25833; ({ const Value t47325[] = {Value((-0.2)), Value(1.3), Value(0.1), f2917(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K_25820), Value(true)}; invoke(t47324, NM(262), SITE(30099), t47325, uint32_t(5)); }); });
}
} else {
if (equal(l_25859, TX(243))) {
for (Walk t47326(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t47326.next();) { const Value t47327 = listOf(t47326.now()); Value a2_25860 = element(t47327, 0.0); Value b_25861 = element(t47327, 1.0); Value w_25862 = element(t47327, 2.0); Value h4_25863 = element(t47327, 3.0); Value q2_25864 = element(t47327, 4.0);
{
(void)({ const Value t47328 = P15_25833; ({ const Value t47329[] = {a2_25860, b_25861, w_25862, h4_25863, f2917(q2_25864, MISSING, K_25820)}; invoke(t47328, NM(113), SITE(30100), t47329, uint32_t(5)); }); });
(void)({ const Value t47330 = P15_25833; ({ const Value t47331[] = {listed({listed({listed({add(a2_25860, Value((num(w_25862) / 2.0))), b_25861}), listed({add(a2_25860, Value((num(w_25862) / 2.0))), add(b_25861, h4_25863)})})}), ({ const Value t47332 = K_25820; ({ const Value t47333[] = {G.BLACK11_2505, Value(0.4)}; invoke(t47332, NM(263), SITE(30101), t47333, uint32_t(2)); }); }), Value(0.7)}; invoke(t47330, NM(276), SITE(30102), t47331, uint32_t(3)); }); });
}
}
} else {
if (equal(l_25859, TX(249))) {
{
(void)({ const Value t47334 = P15_25833; ({ const Value t47335[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f2917(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K_25820)}; invoke(t47334, NM(113), SITE(30103), t47335, uint32_t(5)); }); });
(void)({ const Value t47336 = P15_25833; ({ const Value t47337[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t47338 = K_25820; ({ const Value t47339[] = {G.BLACK11_2505, Value(0.5)}; invoke(t47338, NM(263), SITE(30104), t47339, uint32_t(2)); }); }), Value(0.8)}; invoke(t47336, NM(276), SITE(30105), t47337, uint32_t(3)); }); });
}
} else {
if (equal(l_25859, TX(253))) {
{
(void)({ const Value t47340 = P15_25833; ({ const Value t47341[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f2917(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K_25820)}; invoke(t47340, NM(113), SITE(30106), t47341, uint32_t(5)); }); });
(void)({ const Value t47342 = P15_25833; ({ const Value t47343[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f2917(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K_25820)}; invoke(t47342, NM(513), SITE(30107), t47343, uint32_t(2)); }); });
(void)({ const Value t47344 = P15_25833; ({ const Value t47345[] = {({ const Value t47346 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t47347[] = {Value(function(w2920, "", 1, {}, 2))}; invoke(t47346, NM(16), SITE(30108), t47347, uint32_t(1)); }); }), f2917(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K_25820), Value(1.0)}; invoke(t47344, NM(276), SITE(30109), t47345, uint32_t(3)); }); });
}
} else {
if (equal(l_25859, TX(258))) {
{
Value l2_25867 = Value(array());
{ double e_25869 = 0.0;
for (; (e_25869 < 15.0); (e_25869 = (e_25869 + 1.0))) {
{
const Value t47349 = listOf(f2921(e_25869, id_25830, time_25829)); Value a2_25870 = element(t47349, 0.0); Value b_25871 = element(t47349, 1.0);
(void)({ const Value t47350 = l2_25867; ({ const Value t47351[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_25870, Value((num(b_25871) - 0.16))})})}; invoke(t47350, NM(2), SITE(30110), t47351, uint32_t(1)); }); });
}
} }
(void)({ const Value t47352 = P15_25833; ({ const Value t47353[] = {l2_25867, ink2_25832, Value(0.5)}; invoke(t47352, NM(276), SITE(30111), t47353, uint32_t(3)); }); });
{ double e_25872 = 0.0;
for (; (e_25872 < 15.0); (e_25872 = (e_25872 + 1.0))) {
{
const Value t47355 = listOf(f2921(e_25872, id_25830, time_25829)); Value a2_25873 = element(t47355, 0.0); Value b_25874 = element(t47355, 1.0);
(void)({ const Value t47356 = P15_25833; ({ const Value t47357[] = {a2_25873, b_25874, Value(0.19), ({ const Value t47358 = K_25820; ({ const Value t47359[] = {({ const Value t47360 = K_25820; ({ const Value t47361[] = {({ const Value t47362 = L3_25828; ({ const Value t47363[] = {({ Value t47365 = G.NEON3_2508; element(t47365, ({ Value t47364 = G.COLS3_2509; element(t47364, Jmod(e_25872, 7.0)); })); })}; invoke(t47362, NM(297), SITE(30112), t47363, uint32_t(1)); }); }), G.BLACK11_2505, Value(0.1)}; invoke(t47360, NM(264), SITE(30113), t47361, uint32_t(3)); }); }), Value(0.95)}; invoke(t47358, NM(263), SITE(30114), t47359, uint32_t(2)); }); }), Value(true)}; invoke(t47356, NM(262), SITE(30115), t47357, uint32_t(5)); }); });
}
} }
}
} else {
if (equal(l_25859, TX(256))) {
{

(void)({ const Value t47366 = P15_25833; ({ const Value t47367[] = {f2922(1.0, 13.0, id_25830), f2917(listed({Value(112.0), Value(142.0), Value(76.0)}), 0.15, K_25820), Value(true)}; invoke(t47366, NM(275), SITE(30116), t47367, uint32_t(3)); }); });
{ double e_25882 = 0.0;
for (; (e_25882 < 11.0); (e_25882 = (e_25882 + 1.0))) {
{
double a2_25883 = ((-1.2) + (0.088 * e_25882)); double b_25884 = ({ double t47370 = (truthy(double(i32(e_25882) & i32(1.0))) ? 1.24 : 0.98); (t47370 + (0.1 * num(({ const Value t47369[] = {Value(id_25830), Value(e_25882), Value(6.0)}; call(G.hash_260, undefined, t47369, uint32_t(3)); })))); }); double t_25885 = (0.3 * (a2_25883 + 0.76));
(void)({ const Value t47371 = P15_25833; ({ const Value t47372[] = {listed({listed({Value((a2_25883 - 0.06)), Value(b_25884)}), listed({Value(((a2_25883 - 0.05) + t_25885)), Value((b_25884 + 0.24))}), listed({Value(((a2_25883 + 0.08) + t_25885)), Value((b_25884 + 0.25))}), listed({Value((a2_25883 + 0.06)), Value(b_25884)})}), f2917((truthy(Jmod(e_25882, 3.0)) ? listed({Value(134.0), Value(162.0), Value(92.0)}) : listed({Value(98.0), Value(126.0), Value(66.0)})), 0.15, K_25820), Value(false)}; invoke(t47371, NM(275), SITE(30117), t47372, uint32_t(3)); }); });
if (!(Jmod(e_25882, 3.0) == 1.0)) {
(void)({ const Value t47373 = P15_25833; ({ const Value t47374[] = {Value(((a2_25883 + 0.02) + t_25885)), Value((b_25884 + 0.26)), Value(0.055), f2917(listed({Value(214.0), Value(112.0), Value(122.0)}), 0.1, K_25820), Value(false)}; invoke(t47373, NM(262), SITE(30118), t47374, uint32_t(5)); }); });
}
}
} }
}
} else {
if (truthy(get(o_25821, NM(104), SITE(30119)))) {
(void)({ const Value t47375[] = {K_25820, ({ const Value t47376 = P15_25833; ({ const Value t47377[] = {Value((-0.1))}; invoke(t47376, NM(114), SITE(30120), t47377, uint32_t(1)); }); }), Value(0.0), Value(m3_25825), Value(1.59), Value(0.25), Value(30.0)}; call(G.hat2_2559, undefined, t47375, uint32_t(7)); });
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
(void)({ const Value t47378 = c2_25827; invoke(t47378, NM(40), SITE(30121), nullptr, uint32_t(0)); });
return undefined;
}
Value w2915(const Call& c) { (void)c;  return Value(f2915(c[0], c[1], c[2], c[3])); }
// function 78836
Value w2919(const Call& c) { (void)c;     Value e_25853 = c[0]; 
return listed({listed({Value(((-2.0) + (num(e_25853) * 0.34))), Value((1.86 - (0.1 * std::sin(((num(e_25853) / 6.0) * M_PI)))))}), listed({Value(((-2.0) + (num(e_25853) * 0.34))), Value((1.7 - (0.1 * std::sin(((num(e_25853) / 6.0) * M_PI)))))})});
}
// r 79605
Value f2964(Value n3_26294, Value world_26268, Box* i_26290) { Globals& G = *now_; 
return ({ const Value t48310[] = {get(world_26268, NM(137), SITE(30608)), add(Value(2400.0), n3_26294), i_26290->v}; call(G.hash_260, undefined, t48310, uint32_t(3)); });
}
Value w2964(const Call& c) { (void)c; const Value world_26268 = c.fn->held_()[0]; Box* i_26290 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2964(c[0], world_26268, i_26290)); }
// function 81370
Value w3019(const Call& c) { (void)c;   const double a2_26814 = num(c.fn->held_()[0]);  Value __26816 = c[0]; Value k_26817 = c[1]; 
return listed({listed({Value(((a2_26814 + 0.3) + (num(k_26817) * 0.4))), Value(0.2)}), listed({Value(((a2_26814 + 0.3) + (num(k_26817) * 0.4))), Value(2.6)})});
}
// warmUp 94014
Value f3339() { Globals& G = *now_; 
(void)({ G.queue2_3057; undefined; });
(void)(G.queue2_3057 = Value(array()));
return undefined;
}
// cometAt 94385
Value f3394(Value w_29572, Value s2_29573) { Globals& G = *now_; 
Value c2_29574 = ({ const Value t55739 = w_29572; ({ const Value t55740[] = {s2_29573}; invoke(t55739, NM(118), SITE(35013), t55740, uint32_t(1)); }); }); double n3_29575 = 0.0;
if (truthy(({ const Value t55742 = get(c2_29574, NM(1019), SITE(35014)); !truthy(t55742) ? t55742 : Value(less(s2_29573, Value((num(({ Value t55741 = get(get(c2_29574, NM(1019), SITE(35015)), NM(78), SITE(35016)); add(t55741, get(get(c2_29574, NM(1019), SITE(35017)), NM(76), SITE(35018))); })) / 2.0)), 0)); }))) {
(void)(c2_29574 = ({ const Value t55743 = w_29572; ({ const Value t55744[] = {Value((num(get(c2_29574, NM(129), SITE(35019))) - 1.0))}; invoke(t55743, NM(118), SITE(35020), t55744, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_29574, NM(1019), SITE(35021))) && (({ const double t55745 = n3_29575; n3_29575 = (t55745 + 1.0); t55745; }) < 14.0))) {
(void)(c2_29574 = ({ const Value t55746 = w_29572; ({ const Value t55747[] = {Value((num(get(c2_29574, NM(129), SITE(35022))) - 1.0))}; invoke(t55746, NM(118), SITE(35023), t55747, uint32_t(1)); }); }));
}
return (({ Value t55749 = ({ const Value t55748[] = {get(w_29572, NM(137), SITE(35025)), Value(7990.0), Value(Jround(num(get(c2_29574, NM(129), SITE(35026)))))}; call(G.hash_260, undefined, t55748, uint32_t(3)); }); less(t55749, Value(G.COMET_3073), 0); }) ? made(SHAPE(526), {Value(Jround(num(get(c2_29574, NM(129), SITE(35024)))))}) : null);
}
// at15 94498
Value f3401(double y02_29652, double wide4_29653, double a3_29654, Value col_29655, double streak2_29656, double v_29643, double u_29642, Box* R5_29645, Box* G17_29646, Box* B13_29647) { Globals& G = *now_; 
double q2_29657 = ((v_29643 - y02_29652) / wide4_29653);
double k_29658 = ((a3_29654 * std::exp(((-q2_29657) * q2_29657))) * (1.0 + (streak2_29656 * num(({ const Value t55902[] = {Value(77.0), Value(3.0), Value((q2_29657 * 3.1)), Value((u_29642 * 1.3))}; call(G.noise_261, undefined, t55902, uint32_t(4)); })))));
(void)(R5_29645->v = ({ Value t55903 = R5_29645->v; add(t55903, Value((num(element(col_29655, 0.0)) * k_29658))); }));
(void)(G17_29646->v = ({ Value t55904 = G17_29646->v; add(t55904, Value((num(element(col_29655, 1.0)) * k_29658))); }));
(void)(B13_29647->v = ({ Value t55905 = B13_29647->v; add(t55905, Value((num(element(col_29655, 2.0)) * k_29658))); }));
return undefined;
}
// r 96617
Value w3492(const Call& c) { Globals& G = *now_; (void)c;   const Value o_30443 = c.fn->held_()[0];  Value n3_30466 = c[0]; Value q2_30467 = c[1]; 
return ({ const Value t57622[] = {({ const Value t57623 = get(o_30443, NM(50), SITE(36157)); truthy(t57623) ? t57623 : Value(5.0); }), q2_30467, n3_30466}; call(G.hash_260, undefined, t57622, uint32_t(3)); });
}
// function 99287
Value w3635(const Call& c) { (void)c;     Value v_31530 = c[0]; 
return Value((num(v_31530) * 0.76));
}
// up6 99351
Value f3649(double d_31603, double H6_31548, Value a0_31571, Value b0_31572) { 
return Value(function(w3650, "", 1, {Value(d_31603), Value(H6_31548), a0_31571, b0_31572}, 2));
}
// r 100714
Value f3759(double n3_32491, double s2_32483) { Globals& G = *now_; 
return ({ const Value t62796[] = {Value(s2_32483), Value(n3_32491), Value(83.0)}; call(G.hash_260, undefined, t62796, uint32_t(3)); });
}
// function 104841
Value w3819(const Call& c) { (void)c;   const double sun_32959 = num(c.fn->held_()[0]); Box* e_32953 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_32954 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_32929 = c.fn->held_()[3];  Value v_32962 = c[0]; 
return Value(({ double t63697 = (num(v_32962) * sun_32959); (t63697 * (0.96 + (0.08 * num(({ Value t63696 = add(Value(30.0), e_32953->v); f3816(t63696, i_32954->v, seed2_32929); }))))); }));
}
// function 105744
Value w3971(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_34044 = c[0]; 
return ({ const Value t65514[] = {sc_33970, get(e_34044, NM(1130), SITE(40526))}; call(G.A__3553, undefined, t65514, uint32_t(2)); });
}
// on13 105835
double f4005(Value p_34204, double dx_34139, double dz_34140) { 
return ({ double t65742 = (num(element(p_34204, 0.0)) * dx_34139); (t65742 + (num(element(p_34204, 2.0)) * dz_34140)); });
}
// P15 110318
Value f4224(double x_35953, Value y_35954, Value at15_35941, Value f3_35950, Value p_35940) { 
return ({ const Value t68336[] = {f3_35950, Value(x_35953), add(get(p_35940, NM(221), SITE(41990)), y_35954)}; call(at15_35941, undefined, t68336, uint32_t(3)); });
}
// steps2 112495
Value f4272(Value s2_36384) { Globals& G = *now_; 
if (truthy(({ const Value t69343 = ({ const Value t69342 = get(s2_36384, NM(1781), SITE(42805)); !truthy(t69342) ? t69342 : Value(equal(get(s2_36384, NM(57), SITE(42806)), TX(2491))); }); !truthy(t69343) ? t69343 : Value(less(get(s2_36384, NM(1006), SITE(42807)), Value(3.0), 1)); }))) {
{
double m4_36395 = (num(({ Value t69344 = get(s2_36384, NM(255), SITE(42808)); add(t69344, get(s2_36384, NM(256), SITE(42809))); })) / 2.0); Value a3_36396 = add(get(s2_36384, NM(255), SITE(42810)), Value(0.06)); double b2_36397 = (num(get(s2_36384, NM(256), SITE(42811))) - 0.06);
double y2_36398 = (num(get(s2_36384, NM(258), SITE(42812))) - 0.5);
for (Walk t69345(get(s2_36384, NM(254), SITE(42813))); t69345.next();) { const Value t69346 = listOf(t69345.now()); Value x_36400 = element(t69346, 0.0); Value v_36401 = element(t69346, 1.0);
{
double e_36402 = ({ double t69347 = (num(x_36400) - num(a3_36396)); Jmin(t69347, (b2_36397 - num(x_36400))); });
if (((e_36402 > 0.3) && (e_36402 < ((m4_36395 - num(a3_36396)) - 0.2)))) {
(void)(y2_36398 = ({ double t69351 = y2_36398; Jmin(t69351, num(({ Value t69350 = get(s2_36384, NM(257), SITE(42814)); add(t69350, Value((({ double t69349 = Jmax(0.1, ({ double t69348 = (num(v_36401) - 0.12); (t69348 - num(get(s2_36384, NM(257), SITE(42815)))); })); (t69349 * (m4_36395 - num(a3_36396))); }) / e_36402))); }))); }));
}
}
}
if (({ double t69352 = y2_36398; less(Value(t69352), add(get(s2_36384, NM(257), SITE(42816)), Value(0.5)), 0); })) {
return null;
}
Value D11_36399 = get(s2_36384, NM(1006), SITE(42817));
(void)({ const double t69353 = 0.45; set(s2_36384, NM(1006), Value(t69353), SITE(42818)); t69353; });
(void)({ const double t69354 = 1.0; set(s2_36384, NM(370), Value(t69354), SITE(42819)); t69354; });
return ({ Obj* t69355 = object(15); copyInto(t69355, s2_36384); t69355->put(NM(254), listed({listed({a3_36396, get(s2_36384, NM(257), SITE(42820))}), listed({Value(b2_36397), get(s2_36384, NM(257), SITE(42821))}), listed({Value(m4_36395), Value(y2_36398)})})); t69355->put(NM(255), a3_36396); t69355->put(NM(256), Value(b2_36397)); t69355->put(NM(258), Value(y2_36398)); t69355->put(NM(203), Value(({ double t69356 = y2_36398; (t69356 - num(get(s2_36384, NM(257), SITE(42822)))); }))); t69355->put(NM(13), Value(0.0)); t69355->put(NM(479), Value((b2_36397 - num(a3_36396)))); t69355->put(NM(127), add(get(s2_36384, NM(127), SITE(42823)), Value(0.3))); t69355->put(NM(1006), Value((num(D11_36399) - 0.3))); t69355->put(NM(146), Value((num(get(s2_36384, NM(146), SITE(42824))) - 0.5))); t69355->put(NM(1783), Value(1.0)); t69355->put(NM(370), Value(0.0)); t69355->put(NM(1781), Value(0.0)); t69355->put(NM(284), Value(array())); Value{t69355}; });
}
}
if (truthy(({ const Value t69365 = ({ const Value t69364 = ({ const Value t69363 = ({ const Value t69362 = ({ const Value t69361 = ({ const Value t69359 = ({ const Value t69358 = ({ const bool t69357 = !equal(get(s2_36384, NM(57), SITE(42825)), TX(2491)); t69357 ? Value(t69357) : get(s2_36384, NM(279), SITE(42826)); }); truthy(t69358) ? t69358 : get(s2_36384, NM(1205), SITE(42827)); }); truthy(t69359) ? t69359 : Value(equal(get(s2_36384, NM(1777), SITE(42828)), TX(2489))); }); truthy(t69361) ? t69361 : Value(({ Value t69360 = get(s2_36384, NM(13), SITE(42829)); less(t69360, Value((0.5 * num(get(s2_36384, NM(479), SITE(42830))))), 1); })); }); truthy(t69362) ? t69362 : Value(less(lengthOf(get(s2_36384, NM(254), SITE(42831)), SITE(42832)), Value(8.0), 0)); }); truthy(t69363) ? t69363 : Value(less(get(s2_36384, NM(4), SITE(42833)), Value(3.0), 0)); }); truthy(t69364) ? t69364 : Value(less(get(s2_36384, NM(4), SITE(42834)), Value(30.0), 1)); }); truthy(t69365) ? t69365 : Value(less(get(s2_36384, NM(1006), SITE(42835)), Value(3.0), 0)); }))) {
return null;
}
Value p_36385 = ({ const Value t69366[] = {get(s2_36384, NM(254), SITE(42836))}; call(G.ccw_3803, undefined, t69366, uint32_t(1)); });
double n3_36386 = 0.0;
{ double i_36403 = 0.0;
for (; ({ double t69368 = i_36403; less(Value(t69368), lengthOf(p_36385, SITE(42837)), 0); }); (i_36403 = (i_36403 + 1.0))) {
{
Value a3_36404 = element(p_36385, i_36403); Value b2_36405 = element(p_36385, ({ double t69369 = (i_36403 + 1.0); Jmod(t69369, num(lengthOf(p_36385, SITE(42838)))); }));
if (((less(({ const Value t69370[] = {Value(({ Value t69371 = element(a3_36404, 1.0); (num(t69371) - num(element(b2_36405, 1.0))); }))}; call(G.abs10_3787, undefined, t69370, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t69372[] = {Value(({ Value t69373 = element(a3_36404, 0.0); (num(t69373) - num(element(b2_36405, 0.0))); }))}; call(G.abs10_3787, undefined, t69372, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t69374 = element(a3_36404, 1.0); less(t69374, add(get(s2_36384, NM(257), SITE(42839)), Value(0.1)), 1); }))) {
(n3_36386 = (n3_36386 + 1.0));
}
}
} }
if ((n3_36386 < 4.0)) {
return null;
}
double ya_36387 = (-1000000000.0); double yb_36388 = (-1000000000.0);
for (Walk t69375(p_36385); t69375.next();) { Value q2_36406 = t69375.now();
{
if (less(({ const Value t69376[] = {Value(({ Value t69377 = element(q2_36406, 0.0); (num(t69377) - num(get(s2_36384, NM(255), SITE(42840)))); }))}; call(G.abs10_3787, undefined, t69376, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_36387 = ({ double t69378 = ya_36387; Jmax(t69378, num(element(q2_36406, 1.0))); }));
}
if (less(({ const Value t69379[] = {Value(({ Value t69380 = element(q2_36406, 0.0); (num(t69380) - num(get(s2_36384, NM(256), SITE(42841)))); }))}; call(G.abs10_3787, undefined, t69379, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_36388 = ({ double t69381 = yb_36388; Jmax(t69381, num(element(q2_36406, 1.0))); }));
}
}
}
double y_36389 = (({ double t69382 = ya_36387; Jmin(t69382, yb_36388); }) - 0.25); double m3_36390 = (num(({ Value t69383 = get(s2_36384, NM(255), SITE(42842)); add(t69383, get(s2_36384, NM(256), SITE(42843))); })) / 2.0); Value a2_36391 = add(get(s2_36384, NM(255), SITE(42844)), Value(0.06)); double b_36392 = (num(get(s2_36384, NM(256), SITE(42845))) - 0.06);
if ((less(Value(y_36389), add(get(s2_36384, NM(257), SITE(42846)), Value(0.05)), 0) || (y_36389 > (num(get(s2_36384, NM(258), SITE(42847))) - 1.0)))) {
return null;
}
Value D10_36393 = get(s2_36384, NM(1006), SITE(42848));
(void)({ const double t69384 = 0.5; set(s2_36384, NM(1006), Value(t69384), SITE(42849)); t69384; });
(void)({ const double t69385 = 1.0; set(s2_36384, NM(370), Value(t69385), SITE(42850)); t69385; });
Value h4_36394 = ({ Obj* t69386 = object(10); copyInto(t69386, s2_36384); t69386->put(NM(254), listed({listed({a2_36391, get(s2_36384, NM(257), SITE(42851))}), listed({Value(b_36392), get(s2_36384, NM(257), SITE(42852))}), listed({Value(b_36392), Value(y_36389)}), listed({Value(m3_36390), Value((num(get(s2_36384, NM(258), SITE(42853))) - 0.55))}), listed({a2_36391, Value(y_36389)})})); t69386->put(NM(255), a2_36391); t69386->put(NM(256), Value(b_36392)); t69386->put(NM(258), Value((num(get(s2_36384, NM(258), SITE(42854))) - 0.55))); t69386->put(NM(127), add(get(s2_36384, NM(127), SITE(42855)), Value(0.3))); t69386->put(NM(1006), Value((num(D10_36393) - 0.3))); t69386->put(NM(146), Value((num(get(s2_36384, NM(146), SITE(42856))) - 0.5))); t69386->put(NM(1783), Value(1.0)); t69386->put(NM(370), Value(0.0)); Value{t69386}; });
return h4_36394;
}
// sideWindows 112751
Value f4291(Value s2_36470, Value D10_36471) { Globals& G = *now_; 
Value e_36472 = get(s2_36470, NM(284), SITE(43071)); Value k_36473 = ({ const Value t69571 = e_36472; ({ const Value t69572[] = {Value(function(w4292, "", 1, {}, 2))}; invoke(t69571, NM(53), SITE(43072), t69572, uint32_t(1)); }); }); Value m3_36474 = (less(lengthOf(k_36473, SITE(43073)), Value(1.0), 1) ? k_36473 : e_36472); Value w_36475 = ({ const Value t69573[] = {({ const Value t69574 = m3_36474; ({ const Value t69575[] = {Value(function(w4293, "", 1, {}, 2))}; invoke(t69574, NM(16), SITE(43074), t69575, uint32_t(1)); }); })}; call(G.mid22_3819, undefined, t69573, uint32_t(1)); }); Value h4_36476 = ({ const Value t69576[] = {({ const Value t69577 = m3_36474; ({ const Value t69578[] = {Value(function(w4294, "", 1, {}, 2))}; invoke(t69577, NM(16), SITE(43075), t69578, uint32_t(1)); }); })}; call(G.mid22_3819, undefined, t69576, uint32_t(1)); }); Value ys_36477 = ({ const Value t69585 = ({ Arr* t69579 = array(1); spread(t69579, ({ const Value t69580[] = {({ const Value t69583 = ({ const Value t69581 = e_36472; ({ const Value t69582[] = {Value(function(w4295, "", 1, {h4_36476}, 2))}; invoke(t69581, NM(53), SITE(43076), t69582, uint32_t(1)); }); }); ({ const Value t69584[] = {Value(function(w4296, "", 1, {}, 2))}; invoke(t69583, NM(16), SITE(43077), t69584, uint32_t(1)); }); })}; construct(global(NM(483), SITE(43078)), t69580, uint32_t(1)); })); Value{t69579}; }); ({ const Value t69586[] = {Value(function(w4297, "", 2, {}, 2))}; invoke(t69585, NM(68), SITE(43079), t69586, uint32_t(1)); }); }); Value st4_36478 = ({ const Value t69587 = ys_36477; ({ const Value t69588[] = {Value(function(w4298, "", 2, {ys_36477}, 2))}; invoke(t69587, NM(53), SITE(43080), t69588, uint32_t(1)); }); }); Value xs_36479 = ({ const Value t69591 = ({ const Value t69589 = e_36472; ({ const Value t69590[] = {Value(function(w4299, "", 1, {}, 2))}; invoke(t69589, NM(16), SITE(43081), t69590, uint32_t(1)); }); }); ({ const Value t69592[] = {Value(function(w4300, "", 2, {}, 2))}; invoke(t69591, NM(68), SITE(43082), t69592, uint32_t(1)); }); }); Value g_36480 = ({ const Value t69595 = ({ const Value t69593 = xs_36479; ({ const Value t69594[] = {Value(function(w4301, "", 2, {xs_36479}, 2))}; invoke(t69593, NM(16), SITE(43083), t69594, uint32_t(1)); }); }); ({ const Value t69596[] = {Value(function(w4302, "", 1, {w_36475}, 2))}; invoke(t69595, NM(53), SITE(43084), t69596, uint32_t(1)); }); });
Value dy_36481 = ({ const Value t69597[] = {(less(lengthOf(st4_36478, SITE(43087)), Value(1.0), 1) ? ({ const Value t69598[] = {({ const Value t69601 = ({ const Value t69599 = st4_36478; ({ const Value t69600[] = {Value(1.0)}; invoke(t69599, NM(232), SITE(43085), t69600, uint32_t(1)); }); }); ({ const Value t69602[] = {Value(function(w4303, "", 2, {st4_36478}, 2))}; invoke(t69601, NM(16), SITE(43086), t69602, uint32_t(1)); }); })}; call(G.mid22_3819, undefined, t69598, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_36476) * 1.5))), Value(6.0)}; call(G.clamp4_256, undefined, t69597, uint32_t(3)); });
Value dx_36482 = ({ const Value t69603[] = {(truthy(lengthOf(g_36480, SITE(43088))) ? ({ const Value t69604[] = {g_36480}; call(G.mid22_3819, undefined, t69604, uint32_t(1)); }) : Value(3.0)), Value((num(w_36475) * 1.5)), Value(6.0)}; call(G.clamp4_256, undefined, t69603, uint32_t(3)); });
double nc_36483 = Jmax(1.0, Jround(((num(D10_36471) - 0.8) / num(dx_36482))));
double y02_36484 = ({ Value t69605 = element(ys_36477, 0.0); (num(t69605) - (0.3 * num(dy_36481))); });
return made(SHAPE(635), {Value(y02_36484), dy_36481, Value(nc_36483), listed({Value((255.0 * Jmin(0.8, ((num(w_36475) * nc_36483) / num(D10_36471))))), Value((255.0 * Jmin(0.66, (num(h4_36476) / num(dy_36481))))), Value(Jmax(1.0, Jmin(200.0, Jround(((num(get(s2_36470, NM(258), SITE(43089))) - y02_36484) / num(dy_36481)))))), Value((num(({ const Value t69606[] = {get(s2_36470, NM(146), SITE(43090)), Value(Jround((num(get(s2_36470, NM(4), SITE(43091))) * 9.0)))}; call(G.hash_260, undefined, t69606, uint32_t(2)); })) * 255.0))})});
}
// from3 113094
Value f4385(Value q2_36925, double y_36926, Value o_36927) { Globals& G = *now_; 
return (truthy(get(q2_36925, NM(265), SITE(43629))) ? get(get(q2_36925, NM(265), SITE(43617)), NM(127), SITE(43618)) : Value(({ double t70263 = ({ Value t70262 = (equal(get(get(q2_36925, NM(78), SITE(43621)), NM(57), SITE(43622)), TX(957)) ? Value(1000000000.0) : get(get(q2_36925, NM(78), SITE(43619)), NM(127), SITE(43620))); Jmin(num(t70262), num(({ const Value t70260[] = {get(q2_36925, NM(78), SITE(43623)), ({ const Value t70261[] = {Value(y_36926), element(get(q2_36925, NM(7), SITE(43624)), 1.0), element(get(q2_36925, NM(7), SITE(43625)), 3.0)}; call(G.clamp4_256, undefined, t70261, uint32_t(3)); })}; call(G.lean2_3802, undefined, t70260, uint32_t(2)); }))); }); (t70263 - (truthy(get(o_36927, NM(78), SITE(43628))) ? 0.0 : (truthy(get(get(q2_36925, NM(78), SITE(43626)), NM(279), SITE(43627))) ? 1.5 : 0.2))); })));
}
// function 113358
Value w4411(const Call& c) { (void)c;     Value s2_37100 = c[0]; 
return Value(!truthy(get(s2_37100, NM(1019), SITE(43820))));
}
// function 113576
Value w4453(const Call& c) { (void)c;   const Value at15_37362 = c.fn->held_()[0]; const Value x_37357 = c.fn->held_()[1]; const Value q2_37356 = c.fn->held_()[2];  const Value t70808 = listOf(c[0]); Value b_37373 = element(t70808, 0.0); Value h4_37374 = element(t70808, 1.0); 
return ({ const Value t70809[] = {add(x_37357, get(q2_37356, NM(139), SITE(44120))), h4_37374, b_37373}; call(at15_37362, undefined, t70809, uint32_t(3)); });
}
// function 118598
Value w4671(const Call& c) { (void)c;     Value q2_38729 = c[0]; 
return Value(less(q2_38729, Value(0.0), 3));
}
// function 118898
Value w4734(const Call& c) { (void)c;     Value p_39062 = c[0]; 
return listed({Value((-num(element(p_39062, 0.0)))), element(p_39062, 1.0)});
}
// put_ 119095
Value f4760(double X_39225, double Y_39226, double a3_39227, double b_39228, double wN_39208, Value D10_39214) { Globals& G = *now_; 
double q2_39229 = (((Y_39226 * wN_39208) + X_39225) * 4.0);
(void)({ const Value t74621 = ({ const Value t74620[] = {Value((128.0 + (a3_39227 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t74620, uint32_t(3)); }); put(D10_39214, Value(q2_39229), t74621); t74621; });
(void)({ const Value t74623 = ({ const Value t74622[] = {Value((128.0 + (b_39228 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t74622, uint32_t(3)); }); put(D10_39214, Value((q2_39229 + 1.0)), t74623); t74623; });
return undefined;
}
// function 119398
Value w4831(const Call& c) { (void)c;     Value p_39570 = c[0]; 
return p_39570;
}
// function 119824
Value w4904(const Call& c) { (void)c;   const Value r_40059 = c.fn->held_()[0];  Value q2_40066 = c[0]; 
return ({ Arr* t75208 = array(2); spread(t75208, q2_40066); t75208->push(add(r_40059, Value(1.0))); Value{t75208}; });
}
// car2 119903
Value f4915(Value q2_40116) { Globals& G = *now_; 
Value s2_40117 = get(q2_40116, NM(78), SITE(46722)); Value h4_40118 = element(element(s2_40117, (num(lengthOf(s2_40117, SITE(46723))) - 1.0)), 1.0); double w_40119 = num(({ const Value t75266 = global(NM(14), SITE(46724)); ({ Arr* t75267 = array(1); spread(t75267, ({ const Value t75268 = s2_40117; ({ const Value t75269[] = {Value(function(w4916, "", 1, {}, 2))}; invoke(t75268, NM(16), SITE(46725), t75269, uint32_t(1)); }); })); const Value t75267r = invoke(t75266, NM(251), SITE(46726), t75267->a, uint32_t(t75267->n)); keep(t75267); t75267r; }); })); Value low9_40120 = element(element(s2_40117, 0.0), 1.0); Value open11_40121 = get(q2_40116, NM(399), SITE(46727)); Value W9_40122 = ({ const Value t75270 = get(q2_40116, NM(4), SITE(46728)); truthy(t75270) ? t75270 : Value(Jround((2.0 * w_40119))); }); Value near13_40123 = ({ Value t75272 = get(q2_40116, NM(812), SITE(46729)); add(t75272, ({ const Value t75271 = get(q2_40116, NM(1870), SITE(46730)); !t75271.none() ? t75271 : Value(7.0); })); });
return ({ Obj* t75273 = object(11); t75273->put(NM(4), ({ const Value t75274[] = {W9_40122}; call(G.N4_4022, undefined, t75274, uint32_t(1)); })); t75273->put(NM(203), ({ const Value t75275 = get(q2_40116, NM(203), SITE(46731)); truthy(t75275) ? t75275 : h4_40118; })); t75273->put(NM(812), get(q2_40116, NM(812), SITE(46732))); t75273->put(NM(1854), s2_40117); t75273->put(NM(474), ({ const Value t75276 = get(q2_40116, NM(474), SITE(46733)); truthy(t75276) ? t75276 : G.CAR2_4045; })); t75273->put(NM(581), ({ const Value t75277[] = {({ const Value t75282 = get(q2_40116, NM(581), SITE(46734)); truthy(t75282) ? t75282 : add(Value(w_40119), ({ const Value t75281 = ({ Value t75279; t75279 = ({ const Value t75280 = get(q2_40116, NM(948), SITE(46735)); if (t75280.none()) goto L75278; element(t75280, 0.0); }); L75278: t75279; }); !t75281.none() ? t75281 : Value(14.0); })); })}; call(G.N4_4022, undefined, t75277, uint32_t(1)); })); copyInto(t75273, (truthy(get(q2_40116, NM(664), SITE(46736))) ? made(SHAPE(294), {Value(true)}) : Value(object()))); copyInto(t75273, (truthy(get(q2_40116, NM(741), SITE(46738))) ? made(SHAPE(700), {get(q2_40116, NM(741), SITE(46737))}) : Value(object()))); copyInto(t75273, ({ const Value t75283 = get(q2_40116, NM(1652), SITE(46739)); truthy(t75283) ? t75283 : Value(object()); })); t75273->put(NM(727), Value(function(w4917, "rear", 1, {q2_40116, low9_40120, Value(w_40119), near13_40123, s2_40117}, 0))); t75273->put(NM(387), Value(function(w4919, "front", 1, {q2_40116, low9_40120, s2_40117, open11_40121, Value(w_40119), near13_40123}, 0))); Value{t75273}; });
}
// on13 158411
Value f5171(Value f3_41893, Box* canHave2_41818, Value place9_41883) { 
return ({ const Value t79109 = ({ const Value t79108[] = {place9_41883}; call(canHave2_41818->v, undefined, t79108, uint32_t(1)); }); ({ const Value t79110[] = {f3_41893}; invoke(t79109, NM(306), SITE(49137), t79110, uint32_t(1)); }); });
}
// week2 158699
Value f5183(Value s2_41922, Box* stamp3_41790, Box* die2_41796, Box* own9_41791, Box* fell_41846, Box* note2_41783, Box* cap4_41808, Box* RIVALS2_41782, Box* he2_41806, Box* his2_41807, Box* a2_41804) { Globals& G = *now_; 
Value now4_41923 = ({ const Value t79211[] = {s2_41922}; call(stamp3_41790->v, undefined, t79211, uint32_t(1)); }); Value f3_41924 = get(s2_41922, NM(2006), SITE(49248)); Value d_41925 = get(f3_41924, NM(2009), SITE(49249));
if (truthy(d_41925)) {
{
Value D10_41929 = ({ Value t79212 = G.DOOMED_123; element(t79212, get(d_41925, NM(164), SITE(49250))); }); Value c2_41930 = ({ const Value t79213[] = {s2_41922, get(d_41925, NM(50), SITE(49251))}; call(own9_41791->v, undefined, t79213, uint32_t(2)); });
if (truthy(({ const Value t79218 = ({ const Value t79217 = ({ Value t79215; t79215 = ({ const Value t79216 = c2_41930; if (t79216.none()) goto L79214; get(t79216, NM(2009), SITE(49252)); }); L79214: t79215; }); !truthy(t79217) ? t79217 : Value(equal(get(d_41925, NM(1530), SITE(49253)), TX(348))); }); !truthy(t79218) ? t79218 : Value((less(get(c2_41930, NM(1917), SITE(49254)), Value(0.0), 2) || less(get(c2_41930, NM(1924), SITE(49255)), Value(0.0), 2))); }))) {
(void)f5176(s2_41922, c2_41930, TX(2859), stamp3_41790, note2_41783);
}
if ((!truthy(c2_41930) && !equal(get(d_41925, NM(1530), SITE(49256)), TX(2855)))) {
{
if ((equal(get(d_41925, NM(1530), SITE(49257)), TX(348)) || equal(get(d_41925, NM(1530), SITE(49258)), TX(2825)))) {
(void)f5177(s2_41922, get(d_41925, NM(164), SITE(49259)));
} else {
(void)({ const Value t79219 = null; set(f3_41924, NM(2009), t79219, SITE(49260)); t79219; });
}
}
} else {
if (equal(get(d_41925, NM(1530), SITE(49261)), TX(2825))) {
(void)({ const Value t79220 = made(SHAPE(745), {TX(2854), get(d_41925, NM(164), SITE(49262)), get(D10_41929, NM(2019), SITE(49263)), get(D10_41929, NM(2020), SITE(49264)), listed({TX(2860), TX(2861)}), listed({TX(2862), TX(2863)})}); set(s2_41922, NM(594), t79220, SITE(49265)); t79220; });
} else {
if (truthy(({ const bool t79221 = ((equal(get(d_41925, NM(1530), SITE(49266)), TX(2864)) && less(get(d_41925, NM(54), SITE(49267)), now4_41923, 2)) && !truthy(get(s2_41922, NM(594), SITE(49268)))); !t79221 ? Value(t79221) : f5270(s2_41922, own9_41791, stamp3_41790); }))) {
(void)({ const Value t79222 = made(SHAPE(745), {TX(2839), get(d_41925, NM(164), SITE(49269)), (equal(get(D10_41929, NM(1543), SITE(49270)), TX(2867)) ? TX(2865) : TX(2866)), get(D10_41929, NM(2021), SITE(49271)), listed({TX(2868), get(D10_41929, NM(2022), SITE(49272))}), listed({TX(2869), TX(2870)})}); set(s2_41922, NM(594), t79222, SITE(49273)); t79222; });
} else {
if ((equal(get(d_41925, NM(1530), SITE(49274)), TX(2855)) && less(get(d_41925, NM(54), SITE(49275)), now4_41923, 2))) {
{
Value l_41931 = ({ const Value t79225 = ({ const Value t79223 = global(NM(51), SITE(49276)); ({ const Value t79224[] = {get(s2_41922, NM(2023), SITE(49277))}; invoke(t79223, NM(1333), SITE(49278), t79224, uint32_t(1)); }); }); invoke(t79225, NM(573), SITE(49279), nullptr, uint32_t(0)); }); Value n3_41932 = ({ const Value t79230 = ({ Value t79227; t79227 = ({ const Value t79229 = element(l_41931, std::floor(({ Value t79228 = f5184(Value(5.0), die2_41796, s2_41922, now4_41923); (num(t79228) * num(lengthOf(l_41931, SITE(49280)))); }))); if (t79229.none()) goto L79226; get(t79229, NM(146), SITE(49281)); }); L79226: t79227; }); truthy(t79230) ? t79230 : TX(2871); });
(void)({ const Value t79231[] = {s2_41922, glue({TX(2872), n3_41932, TX(2834), ({ const Value t79232[] = {get(D10_41929, NM(101), SITE(49282))}; call(cap4_41808->v, undefined, t79232, uint32_t(1)); }), TX(231), get(D10_41929, NM(2024), SITE(49283)), TX(2873)})}; call(note2_41783->v, undefined, t79231, uint32_t(2)); });
(void)f5177(s2_41922, get(d_41925, NM(164), SITE(49284)));
}
}
}
}
}
}
}
Value t_41927 = ({ Value t79234; t79234 = ({ const Value t79235 = get(f3_41924, NM(2015), SITE(49285)); if (t79235.none()) goto L79233; ({ const Value t79236[] = {Value(function(w5185, "", 1, {now4_41923}, 2))}; invoke(t79235, NM(381), SITE(49286), t79236, uint32_t(1)); }); }); L79233: t79234; });
if (truthy(t_41927)) {
{
(void)({ const Value t79237[] = {s2_41922, ({ Value t79243 = get(({ Value t79238 = G.DOOMED_123; element(t79238, get(t_41927, NM(164), SITE(49287))); }), NM(2025), SITE(49288)); element(t79243, ({ const Value t79239 = t_41927; const double t79241 = num(get(t79239, NM(146), SITE(49289))); const double t79242 = (t79241 + 1.0); set(t79239, NM(146), Value(t79242), SITE(49290)); t79241; })); })}; call(note2_41783->v, undefined, t79237, uint32_t(2)); });
(void)({ const Value t79245 = ({ Value t79244 = add(now4_41923, Value(5.0)); add(t79244, Value(std::floor((num(f5184(Value(6.0), die2_41796, s2_41922, now4_41923)) * 6.0)))); }); set(t_41927, NM(54), t79245, SITE(49291)); t79245; });
}
}
if ((!truthy(get(s2_41922, NM(594), SITE(49292))) && less(now4_41923, Value(3.0), 1))) {
for (Keys t79246(G.KITS_122); t79246.next();) { Value k_41934 = t79246.now();
{
if (truthy(({ const Value t79253 = ({ const Value t79251 = element(f5218(s2_41922), k_41934); truthy(t79251) ? t79251 : Value(less(({ const Value t79250 = ({ Value t79248; t79248 = ({ const Value t79249 = get(f3_41924, NM(2017), SITE(49293)); if (t79249.none()) goto L79247; element(t79249, k_41934); }); L79247: t79248; }); truthy(t79250) ? t79250 : Value(0.0); }), now4_41923, 1)); }); truthy(t79253) ? t79253 : Value(({ Value t79252 = get(s2_41922, NM(65), SITE(49294)); less(t79252, Value((12.0 * num(get(element(G.KITS_122, k_41934), NM(2026), SITE(49295))))), 0); })); }))) {
continue;
}
Value mine5_41935 = ({ const Value t79254 = get(s2_41922, NM(1431), SITE(49296)); ({ const Value t79255[] = {Value(function(w5186, "", 1, {k_41934}, 2))}; invoke(t79254, NM(56), SITE(49297), t79255, uint32_t(1)); }); });
if (({ Value t79258 = f5184(get(element(G.KITS_122, k_41934), NM(6), SITE(49298)), die2_41796, s2_41922, now4_41923); less(t79258, Value((truthy(mine5_41935) ? 0.4 : (0.25 / num(lengthOf(({ const Value t79256 = global(NM(51), SITE(49299)); ({ const Value t79257[] = {G.KITS_122}; invoke(t79256, NM(469), SITE(49300), t79257, uint32_t(1)); }); }), SITE(49301)))))), 1); })) {
continue;
}
Value r_41936 = ({ const Value t79261 = ({ const Value t79259 = global(NM(51), SITE(49302)); ({ const Value t79260[] = {RIVALS2_41782->v}; invoke(t79259, NM(469), SITE(49303), t79260, uint32_t(1)); }); }); ({ const Value t79262[] = {Value(function(w5187, "", 1, {s2_41922}, 2))}; invoke(t79261, NM(53), SITE(49304), t79262, uint32_t(1)); }); }); Value ways2_41937 = ({ Arr* t79263 = array(4); t79263->push(TX(2495)); spread(t79263, (less(get(get(s2_41922, NM(2027), SITE(49305)), NM(2028), SITE(49306)), Value(0.0), 0) ? listed({TX(1467)}) : Value(array()))); spread(t79263, (truthy(lengthOf(get(s2_41922, NM(1431), SITE(49307)), SITE(49308))) ? listed({TX(238)}) : Value(array()))); spread(t79263, (truthy(lengthOf(r_41936, SITE(49309))) ? listed({TX(2874)}) : Value(array()))); Value{t79263}; }); Value w_41938 = element(ways2_41937, std::floor(({ Value t79264 = f5184(Value(9.0), die2_41796, s2_41922, now4_41923); (num(t79264) * num(lengthOf(ways2_41937, SITE(49310)))); }))); Value R5_41939 = element(RIVALS2_41782->v, element(r_41936, std::floor(({ Value t79265 = f5184(Value(11.0), die2_41796, s2_41922, now4_41923); (num(t79265) * num(lengthOf(r_41936, SITE(49311)))); })))); const Value t79266 = listOf(element(get(element(G.KITS_122, k_41934), NM(1976), SITE(49312)), w_41938)); Value title_41941 = element(t79266, 0.0); Value text2_41942 = element(t79266, 1.0);
(void)({ const Value t79268 = made(SHAPE(747), {TX(2835), k_41934, f5188(title_41941, R5_41939, he2_41806, his2_41807), f5188(text2_41942, R5_41939, he2_41806, his2_41807), listed({TX(2875), (truthy(mine5_41935) ? TX(2876) : glue({TX(2877), ({ const Value t79267[] = {get(element(G.KITS_122, k_41934), NM(6), SITE(49313))}; call(a2_41804->v, undefined, t79267, uint32_t(1)); }), TX(2873)}))}), listed({TX(2878), TX(2879)})}); set(s2_41922, NM(594), t79268, SITE(49314)); t79268; });
break;
}
}
}
return undefined;
}
Value w5183(const Call& c) { (void)c; Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_41796 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_41846 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_41783 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap4_41808 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_41782 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_41806 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_41807 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_41804 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f5183(c[0], stamp3_41790, die2_41796, own9_41791, fell_41846, note2_41783, cap4_41808, RIVALS2_41782, he2_41806, his2_41807, a2_41804)); }
// next3 158365
Value f5216(Value c2_42031) { Globals& G = *now_; 
return ({ const Value t79526 = get(({ Value t79525 = G.KITS_122; element(t79525, get(get(c2_42031, NM(478), SITE(49593)), NM(164), SITE(49594))); }), NM(789), SITE(49595)); ({ const Value t79527[] = {Value(function(w5217, "", 1, {c2_42031}, 2))}; invoke(t79526, NM(381), SITE(49596), t79527, uint32_t(1)); }); });
}
// function 161992
Value w5447(const Call& c) { (void)c;     Value x_42774 = c[0]; 
return element(x_42774, 1.0);
}
// function 162861
Value w5528(const Call& c) { Globals& G = *now_; (void)c;     Value h4_43086 = c[0]; 
return Value(!truthy(({ const Value t83197 = G.GONE_4759; ({ const Value t83198[] = {get(h4_43086, NM(141), SITE(53125))}; invoke(t83197, NM(58), SITE(53126), t83198, uint32_t(1)); }); })));
}
// function 164004
Value w5628(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p2_43412 = c[0]; 
(void)({ const Value t84084[] = {p2_43412, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(3908), (truthy(get(s2_43345, NM(2252), SITE(53766))) ? TX(3923) : TX(3924))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(3925), (truthy(get(s2_43345, NM(2252), SITE(53767))) ? TX(3924) : TX(3923))})})}; call(G.tins_1811, undefined, t84084, uint32_t(2)); });
return undefined;
}
// wall5 166154
Value f5804(Value f3_44066, Value p_44028, Value X_44023, Value a0_44041, Value B13_44027) { 
return ({ const Value t85530 = p_44028; ({ const Value t85531[] = {({ const Value t85532[] = {a0_44041}; call(X_44023, undefined, t85532, uint32_t(1)); }), B13_44027, f3_44066}; invoke(t85530, NM(54), SITE(54620), t85531, uint32_t(3)); }); });
}
// function 168256
Value w5968(const Call& c) { Globals& G = *now_; (void)c;   const Value l_44506 = c.fn->held_()[0];  Value p2_44513 = c[0]; 
(void)({ const Value t87105 = p2_44513; ({ const Value t87106[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4462), G.INK14_5542, Value(0.004)}; invoke(t87105, NM(158), SITE(55430), t87106, uint32_t(7)); }); });
(void)({ const Value t87107 = l_44506; ({ const Value t87108[] = {Value(function(w5969, "", 2, {p2_44513}, 2))}; invoke(t87107, NM(21), SITE(55431), t87108, uint32_t(1)); }); });
(void)({ const Value t87109 = p2_44513; ({ const Value t87110[] = {Value(0.095), Value(0.05), Value(0.02), TX(4211), G.INK14_5542, Value(0.004)}; invoke(t87109, NM(143), SITE(55432), t87110, uint32_t(6)); }); });
return undefined;
}
// folds2 168327
Value f5975(Value c2_44538, Value d_44539) { 
const Value t87136 = c2_44538; needObject(t87136); Value P15_44540 = get(t87136, NM(794), SITE(55441)); Value G17_44541 = get(t87136, NM(452), SITE(55442)); Value X_44542 = add(get(G17_44541, NM(716), SITE(55443)), Value(0.42)); double t0_44543 = 5.0; double t1_44544 = 6.5; double len2_44545 = 15.4; Value f3_44546 = get(G17_44541, NM(387), SITE(55444)); double mid5_44547 = (num(add(add(get(G17_44541, NM(665), SITE(55445)), X_44542), Value(1.05))) / 2.0);
return made(SHAPE(938), {Value(len2_44545), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len2_44545 - 0.1)), Value(function(w5976, "view", 1, {Value(mid5_44547), f3_44546}, 2)), listed({listed({Value(1.4), TX(2848), TX(4468)}), listed({Value(9.0), TX(2848), TX(4469)})}), listed({listed({Value(0.8), TX(4470), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4470), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4470), Value(1.0), Value(0.3)}), listed({Value((t0_44543 - 0.3)), TX(4471), Value(6.0), Value(0.7), Value(t1_44544)}), listed({Value(t1_44544), TX(4472), Value(3.0), Value(0.7)}), listed({Value((t1_44544 + 0.01)), TX(4007), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1347), Value(0.0), Value(0.3)})}), Value(function(w5977, "at", 1, {Value(t0_44543), Value(t1_44544), X_44542, G17_44541, d_44539, f3_44546}, 0))});
}
Value w5975(const Call& c) { (void)c;  return Value(f5975(c[0], c[1])); }
// loses 168447
Value f6017(Value c2_44677, Value d_44678) { 
const Value t87313 = c2_44677; needObject(t87313); Value P15_44679 = get(t87313, NM(794), SITE(55577)); Value G17_44680 = get(t87313, NM(452), SITE(55578)); double t0_44682 = 2.6; double x02_44683 = (num(({ double t87314 = f6018(Value(t0_44682)); add(Value(t87314), get(G17_44680, NM(665), SITE(55579))); })) - 0.3); double len2_44685 = 12.0; Value end_44686 = f6019(Value(99.0), x02_44683, G17_44680, t0_44682);
return made(SHAPE(960), {Value(len2_44685), listed({Value(0.6)}), Value((len2_44685 - 0.2)), Value(function(w6020, "view", 1, {P15_44679, end_44686, G17_44680}, 2)), listed({listed({Value(8.4), TX(4406), TX(4478)})}), listed({listed({Value(t0_44682), TX(344), Value(5.0), Value(0.3)}), listed({Value((t0_44682 + 0.28)), TX(4472), Value(3.0), Value(0.5)}), listed({Value((t0_44682 + 0.29)), TX(4007), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1458)})}), Value(function(w6021, "at", 1, {G17_44680, P15_44679, Value(t0_44682), d_44678, Value(x02_44683)}, 0))});
}
Value w6017(const Call& c) { (void)c;  return Value(f6017(c[0], c[1])); }
// landed 168503
Value f6037(Value c2_44739) { 
const Value t87436 = c2_44739; needObject(t87436); Value P15_44740 = get(t87436, NM(794), SITE(55680)); Value G17_44741 = get(t87436, NM(452), SITE(55681)); Value X_44742 = add(get(P15_44740, NM(160), SITE(55682)), Value(1.0)); double hit3_44743 = 2.6; double half__44744 = 7.4; double len2_44745 = 14.4;
return made(SHAPE(929), {Value(len2_44745), listed({Value(half__44744)}), Value(function(w6039, "view", 1, {Value(half__44744), P15_44740}, 2)), Value(array()), listed({listed({Value(0.0), TX(4483), Value(0.0), Value(0.6), Value(hit3_44743)}), listed({Value(hit3_44743), TX(4484), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(1297), Value(3.0)}), listed({Value((half__44744 + 0.3)), TX(4488), Value(0.0), Value(0.5), Value(len2_44745)}), listed({Value((half__44744 + 2.28)), TX(4489), Value(0.0), Value(0.7), Value((half__44744 + 4.2))})}), Value(function(w6040, "at", 1, {Value(half__44744), P15_44740, X_44742, Value(hit3_44743)}, 0))});
}
Value w6037(const Call& c) { (void)c;  return Value(f6037(c[0])); }
// x 168504
double f6038(Value t_44747, double hit3_44743) { 
return (less(t_44747, Value(hit3_44743), 0) ? ((-9.5) * Jpow((1.0 - (num(t_44747) / hit3_44743)), 1.5)) : 0.0);
}
// at 168739
Value w6099(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44924 = c.fn->held_()[0]; const double D10_44929 = num(c.fn->held_()[1]); const double A3_44926 = num(c.fn->held_()[2]); const Value px3_44932 = c.fn->held_()[3]; const Value from3_44923 = c.fn->held_()[4]; const Value way3_44930 = c.fn->held_()[5]; const double B13_44927 = num(c.fn->held_()[6]); const double C6_44928 = num(c.fn->held_()[7]); const Value col_44925 = c.fn->held_()[8]; const Value drip2_44933 = c.fn->held_()[9]; const double dy_44934 = num(c.fn->held_()[10]);  Value t_44936 = c[0]; 
Value sheet10_44937 = Value(function(w6100, "sheet10", 1, {G17_44924, t_44936, Value(D10_44929), Value(A3_44926)}, 2));
if (less(t_44936, Value(A3_44926), 0)) {
{
Value n3_44951 = ({ const Value t87793[] = {Value((num(t_44936) / 0.82))}; call(G.clamp41_5586, undefined, t87793, uint32_t(1)); }); Value m4_44952 = ({ Value t87794 = listed({listed({Value(0.0), px3_44932, TX(4152)})}); f5679(t_44936, TX(2956), t87794, made(SHAPE(231), {Value((-1.0))})); });
(void)({ double t87797 = ({ double t87795 = (num(px3_44932) - 0.5); (t87795 + (0.1 * std::sin((num(t_44936) * 11.0)))); }); double t87798 = ({ double t87796 = (truthy(get(G17_44924, NM(93), SITE(55949))) ? 0.62 : (num(get(G17_44924, NM(455), SITE(55948))) * 0.8)); (t87796 + (0.05 * std::sin((num(t_44936) * 7.0)))); }); f5680(m4_44952, Value(t87797), Value(t87798), made(SHAPE(987), {Value(1.0), Value(0.12)})); });
return made(SHAPE(988), {made(SHAPE(989), {made(SHAPE(990), {from3_44923, Value(array()), made(SHAPE(991), {add(Value(0.25), n3_44951), Value(1.0)})})}), made(SHAPE(992), {null}), listed({sheet10_44937}), listed({m4_44952})});
}
}
if (less(t_44936, Value(D10_44929), 0)) {
{
Value q2_44953 = ({ Obj* t87799 = object(2); copyInto(t87799, ({ const Value t87800 = way3_44930; ({ const Value t87801[] = {t_44936}; invoke(t87800, NM(54), SITE(55950), t87801, uint32_t(1)); }); })); t87799->put(NM(153), t_44936); Value{t87799}; }); Value m4_44954 = f6095(TX(2956), q2_44953, t_44936, 0.0, made(SHAPE(993), {Value(1.0), TX(4485)})); Value go4_44955 = ({ const Value t87804 = ({ const Value t87802[] = {t_44936, Value((A3_44926 + 0.06)), Value((B13_44927 - 0.02))}; call(G.on7_5589, undefined, t87802, uint32_t(3)); }); truthy(t87804) ? t87804 : ({ const Value t87803[] = {t_44936, Value((C6_44928 + 0.06)), Value((D10_44929 - 0.04))}; call(G.on7_5589, undefined, t87803, uint32_t(3)); }); });
return made(SHAPE(994), {made(SHAPE(989), {made(SHAPE(990), {from3_44923, get(q2_44953, NM(986), SITE(55951)), made(SHAPE(991), {Value(2.0), Value(1.0)})})}), made(SHAPE(995), {Value(true), null}), listed({sheet10_44937}), listed({m4_44954}), listed({({ const Value t87805[] = {m4_44954, Value((num(get(G17_44924, NM(665), SITE(55952))) - 2.4)), Value(0.3), TX(4531)}; call(G.hose_5596, undefined, t87805, uint32_t(4)); })}), (truthy(go4_44955) ? ({ const Value t87806[] = {q2_44953, col_44925, Value(false)}; call(G.mist4_5595, undefined, t87806, uint32_t(3)); }) : null)});
}
}
double u_44938 = (num(t_44936) - D10_44929); Value run9_44939 = ({ const Value t87807[] = {Value(u_44938), Value(0.1), Value(1.0)}; call(G.S20_5588, undefined, t87807, uint32_t(3)); }); Value m3_44940 = ({ Value t87808 = listed({listed({Value(0.0), add(drip2_44933, Value(0.72)), TX(4004), made(SHAPE(140), {TX(1104)})}), listed({Value(0.62), add(drip2_44933, Value(0.72)), TX(1320)})}); f5679(Value(u_44938), TX(2956), t87808, made(SHAPE(996), {Value((-1.0)), Value(0.0)})); });
if ((u_44938 < 0.55)) {
(void)f5680(m3_44940, add(drip2_44933, Value(0.2)), Value((dy_44934 + 0.12)), undefined);
}
Value deep4_44941 = glue({TX(94), ({ const Value t87810 = ({ const Value t87809[] = {col_44925}; call(G.rgb10_5593, undefined, t87809, uint32_t(1)); }); ({ const Value t87811[] = {Value(function(w6102, "", 1, {}, 2))}; invoke(t87810, NM(16), SITE(55953), t87811, uint32_t(1)); }); }), TX(4532)}); Value lit7_44942 = glue({TX(94), ({ const Value t87813 = ({ const Value t87812[] = {col_44925}; call(G.rgb10_5593, undefined, t87812, uint32_t(1)); }); ({ const Value t87814[] = {Value(function(w6103, "", 1, {}, 2))}; invoke(t87813, NM(16), SITE(55954), t87814, uint32_t(1)); }); }), TX(4533)});
return made(SHAPE(997), {made(SHAPE(989), {made(SHAPE(990), {from3_44923, null, made(SHAPE(991), {Value(2.0), Value(1.0)})})}), listed({sheet10_44937}), listed({m3_44940}), listed({Value(function(w6104, "", 1, {Value(dy_44934), run9_44939, G17_44924, drip2_44933, deep4_44941, lit7_44942}, 2))})});
}
// function 169065
Value w6166(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45206 = c.fn->held_()[0]; const double down5_45218 = num(c.fn->held_()[1]);  Value p3_45227 = c[0]; 
return ({ const Value t88323[] = {p3_45227, made(SHAPE(893), {get(G17_45206, NM(147), SITE(56234)), Value((down5_45218 > 0.5))})}; call(G.gearbox_1785, undefined, t88323, uint32_t(2)); });
}
// build8 169257
Value f6211(Value id_45396, Value c2_45397) { Globals& G = *now_; 
Value b_45398 = (truthy(get(c2_45397, NM(371), SITE(56386))) ? ({ const Value t88601[] = {f6214(id_45396, c2_45397)}; call(G.half4_5617, undefined, t88601, uint32_t(1)); }) : f6214(id_45396, c2_45397)); Value a2_45399 = (equal(get(c2_45397, NM(696), SITE(56389)), TX(2952)) ? ({ Obj* t88602 = object(2); copyInto(t88602, b_45398); t88602->put(NM(276), ({ const Value t88603 = get(b_45398, NM(276), SITE(56387)); ({ const Value t88604[] = {Value(function(w6212, "", 1, {}, 2))}; invoke(t88603, NM(53), SITE(56388), t88604, uint32_t(1)); }); })); Value{t88602}; }) : b_45398); Value q2_45400 = ({ const Value t88609 = ({ const Value t88605 = get(get(c2_45397, NM(452), SITE(56390)), NM(93), SITE(56391)); truthy(t88605) ? t88605 : Value((equal(get(get(c2_45397, NM(452), SITE(56392)), NM(57), SITE(56393)), TX(1615)) && equal(id_45396, TX(1441)))); }); !truthy(t88609) ? t88609 : ({ Value t88607; t88607 = ({ const Value t88608 = element(G.FITS_5619, id_45396); if (t88608.none()) goto L88606; element(t88608, get(c2_45397, NM(696), SITE(56394))); }); L88606: t88607; }); });
return (truthy(q2_45400) ? ({ Obj* t88610 = object(2); copyInto(t88610, a2_45399); t88610->put(NM(276), ({ const Value t88611 = get(a2_45399, NM(276), SITE(56395)); ({ const Value t88612[] = {Value(function(w6213, "", 1, {id_45396, q2_45400}, 2))}; invoke(t88611, NM(16), SITE(56396), t88612, uint32_t(1)); }); })); Value{t88610}; }) : a2_45399);
}
// function 172029
Value w6325(const Call& c) { (void)c;   const Value c2_45879 = c.fn->held_()[0];  Value q2_45882 = c[0]; 
return Value(({ Value t89483 = get(q2_45882, NM(50), SITE(57075)); equal(t89483, ({ Value t89481; t89481 = ({ const Value t89482 = c2_45879; if (t89482.none()) goto L89480; get(t89482, NM(50), SITE(57076)); }); L89480: t89481; })); }));
}
// T5 176376
Value f6351(Value q2_46035, double W9_46036, double w_46031, Value p_46022, Value k_46029) { if (missing(W9_46036)) W9_46036 = w_46031; 
return ({ const Value t89838 = p_46022; ({ const Value t89839[] = {q2_46035, k_46029, Value(W9_46036)}; invoke(t89838, NM(285), SITE(57368), t89839, uint32_t(3)); }); });
}
// stoop 654
Value w6551(const Call& c) { Globals& G = *now_; (void)c;     Value race_46638 = c[0]; 
Value B13_46639 = get(get(global(NM(5), SITE(60263)), NM(6), SITE(60264)), NM(18), SITE(60265));
return (((!truthy(get(G.upright_62, NM(2429), SITE(60275))) || !truthy(({ const Value t92552 = B13_46639; ({ const Value t92553[] = {TX(1828)}; invoke(t92552, NM(2414), SITE(60276), t92553, uint32_t(1)); }); }))) || !truthy(({ const Value t92554 = B13_46639; ({ const Value t92555[] = {TX(4885)}; invoke(t92554, NM(2414), SITE(60277), t92555, uint32_t(1)); }); }))) ? Value(0.0) : (less(get(G.HUD_66, NM(249), SITE(60274)), Value(2.0), 1) ? Value((truthy(({ const Value t92546 = B13_46639; ({ const Value t92547[] = {TX(2810)}; invoke(t92546, NM(2414), SITE(60270), t92547, uint32_t(1)); }); })) ? ({ double t92543 = (less(global(NM(10), SITE(60266)), Value(680.0), 2) ? 44.0 : 60.0); (t92543 + Jmin(246.0, Jmax(184.0, (num(global(NM(10), SITE(60267))) * 0.246)))); }) : (truthy(({ const Value t92544 = B13_46639; ({ const Value t92545[] = {TX(4886)}; invoke(t92544, NM(2414), SITE(60269), t92545, uint32_t(1)); }); })) ? 226.0 : (less(global(NM(10), SITE(60268)), Value(680.0), 2) ? 140.0 : 0.0)))) : (truthy(race_46638) ? Value(({ double t92550 = (truthy(get(G.HUD_66, NM(249), SITE(60271))) ? 220.0 : 82.0); (t92550 + (truthy(({ const Value t92548 = B13_46639; ({ const Value t92549[] = {TX(2810)}; invoke(t92548, NM(2414), SITE(60272), t92549, uint32_t(1)); }); })) ? 32.0 : 0.0)); })) : ({ Value t92551 = listed({Value(0.0), Value(156.0), Value(222.0)}); element(t92551, get(G.HUD_66, NM(249), SITE(60273))); }))));
}
// roomy 688
Value w6554(const Call& c) { (void)c;      
return ({ const Value t92572 = get(get(global(NM(5), SITE(60307)), NM(6), SITE(60308)), NM(18), SITE(60309)); ({ const Value t92573[] = {TX(4888)}; invoke(t92572, NM(2414), SITE(60310), t92573, uint32_t(1)); }); });
}
// function 808
Value w6585(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46731 = c.fn->held_()[0]; const Value calm2_46735 = c.fn->held_()[1];  Value c2_46738 = c[0]; 
return ({ const Value t92773[] = {c2_46738, t_46731, calm2_46735}; call(G.value_98, undefined, t92773, uint32_t(3)); });
}
// function 1689
Value w6709(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_47382 = c.fn->held_()[0];  Value f3_47387 = c[0]; Value i_47388 = c[1]; 
return ({ const Value t94121 = p_47382; ({ Arr* t94122 = array(6); spread(t94122, element(get(self, NM(221), SITE(61574)), i_47388)); t94122->push(Value(20.5)); t94122->push(Value((-125.0))); t94122->push(Value(125.0)); t94122->push(f3_47387); t94122->push(TX(5335)); const Value t94122r = invoke(t94121, NM(2588), SITE(61575), t94122->a, uint32_t(t94122->n)); keep(t94122); t94122r; }); });
}
// back 2236
Value w6746(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_47205 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value TAU87_47202 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4]; const Value figured_47222 = c.fn->held_()[5]; const Value LEAN0_47212 = c.fn->held_()[6];  Value p_47641 = c[0]; Value S37_47642 = c[1]; Value D10_47643 = c[2]; 
Value x_47644 = get(p_47641, NM(7), SITE(62007)); Value W9_47645 = TX(5540);
(void)({ const Value t94875 = p_47641; ({ const Value t94876[] = {row({-150.0, 99.5, -150.0, -60.0, -128.0, -96.0, -30.0, -100.0, 30.0, -100.0, 128.0, -96.0, 150.0, -60.0, 150.0, 99.5}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t94877 = p_47641; ({ const Value t94878[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(5430), TX(5541), TX(5542)}; invoke(t94877, NM(618), SITE(62008), t94878, uint32_t(7)); }); }), TX(5280), Value(1.4)}; invoke(t94875, NM(307), SITE(62009), t94876, uint32_t(5)); }); });
for (Walk t94879(listed({Value((-70.0)), Value(70.0)})); t94879.next();) { Value X_47646 = t94879.now();
{
(void)({ const Value t94880 = p_47641; ({ const Value t94881[] = {X_47646, Value((-30.0)), Value(68.0), TX(4615)}; invoke(t94880, NM(262), SITE(62010), t94881, uint32_t(4)); }); });
(void)({ const Value t94882 = p_47641; ({ const Value t94883[] = {X_47646, Value((-30.0)), Value(66.6), Value(2.0), TX(5543)}; invoke(t94882, NM(48), SITE(62011), t94883, uint32_t(5)); }); });
(void)({ const Value t94884 = p_47641; ({ const Value t94885[] = {X_47646, Value((-30.0)), Value(63.0), TX(5544), TX(5263)}; invoke(t94884, NM(838), SITE(62012), t94885, uint32_t(5)); }); });
}
}
(void)({ const Value t94886 = p_47641; ({ const Value t94887[] = {S37_47642, Value(59.0), made(SHAPE(1162), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W9_47645, W9_47645, TX(5545)}), TX(5266)})}; invoke(t94886, NM(2583), SITE(62013), t94887, uint32_t(3)); }); });
(void)({ const Value t94888 = p_47641; ({ const Value t94889[] = {S37_47642, get(S37_47642, NM(24), SITE(62014)), get(S37_47642, NM(251), SITE(62015)), Value(47.5), Value(7.0), TX(5546)}; invoke(t94888, NM(1047), SITE(62016), t94889, uint32_t(6)); }); });
(void)({ const Value t94890 = p_47641; ({ const Value t94891[] = {S37_47642, Value(42.6), Value(9.6), W9_47645, made(SHAPE(1163), {DIN3_47205, TX(5267)})}; invoke(t94890, NM(2584), SITE(62017), t94891, uint32_t(5)); }); });
(void)({ const Value t94892 = p_47641; ({ const Value t94893[] = {add(TX(5517), get(S37_47642, NM(2585), SITE(62018))), Value(70.0), Value((-48.0)), Value(6.6), TX(5269), made(SHAPE(1166), {Value(40.0)})}; invoke(t94892, NM(109), SITE(62019), t94893, uint32_t(6)); }); });
(void)f6692(p_47641, (-70.0), (-30.0), 59.0, f6681(D10_47643, TOP13_47214, bodyOf3_47204), undefined, figured_47222, LEAN0_47212, U2_47203);
(void)({ const Value t94894 = p_47641; ({ const Value t94895[] = {get(U2_47203, NM(146), SITE(62020)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(5269)}; invoke(t94894, NM(109), SITE(62021), t94895, uint32_t(5)); }); });
(void)({ const Value t94896 = p_47641; ({ const Value t94897[] = {Value(70.0), Value(6.0), Value(17.5), TX(5435)}; invoke(t94896, NM(262), SITE(62022), t94897, uint32_t(4)); }); });
(void)({ const Value t94898 = p_47641; ({ const Value t94899[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5547)}; invoke(t94898, NM(48), SITE(62023), t94899, uint32_t(5)); }); });
{ double i_47647 = 0.0;
for (; (i_47647 < 12.0); (i_47647 = (i_47647 + 1.0))) {
{
double a2_47648 = ((i_47647 * num(TAU87_47202)) / 12.0); double c2_47649 = std::cos(a2_47648); double t_47650 = std::sin(a2_47648);
(void)({ const Value t94901 = p_47641; ({ const Value t94902[] = {W9_47645, Value((truthy(Jmod(i_47647, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_47649 * 15.6))), Value((6.0 + (t_47650 * 15.6))), Value((70.0 + (c2_47649 * (truthy(Jmod(i_47647, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_47650 * (truthy(Jmod(i_47647, 3.0)) ? 13.0 : 11.6))))}; invoke(t94901, NM(49), SITE(62024), t94902, uint32_t(6)); }); });
}
} }
(void)({ const Value t94903 = p_47641; ({ const Value t94904[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(48.0), Value(3.0), ({ const Value t94905 = p_47641; ({ const Value t94906[] = {Value(0.0), Value(48.0), Value(0.0), Value(96.0), TX(5548), TX(5549), TX(5550)}; invoke(t94905, NM(618), SITE(62025), t94906, uint32_t(7)); }); }), TX(5263), Value(1.2)}; invoke(t94903, NM(113), SITE(62026), t94904, uint32_t(8)); }); });
(void)({ const Value t94907 = x_47644; invoke(t94907, NM(35), SITE(62027), nullptr, uint32_t(0)); });
(void)({ const Value t94908 = x_47644; invoke(t94908, NM(317), SITE(62028), nullptr, uint32_t(0)); });
{ double i_47651 = 0.0;
for (; (i_47651 < 24.0); (i_47651 = (i_47651 + 1.0))) {
(void)({ const Value t94910 = p_47641; ({ const Value t94911[] = {TX(5551), Value(0.8), Value((-146.0)), Value((49.0 + (i_47651 * 2.2))), Value(146.0), Value((49.0 + (i_47651 * 2.2)))}; invoke(t94910, NM(49), SITE(62029), t94911, uint32_t(6)); }); });
} }
{ double i_47652 = 0.0;
for (; (i_47652 < 134.0); (i_47652 = (i_47652 + 1.0))) {
(void)({ const Value t94913 = p_47641; ({ const Value t94914[] = {TX(5552), Value(0.7), Value(((-146.0) + (i_47652 * 2.2))), Value(48.0), Value(((-146.0) + (i_47652 * 2.2))), Value(100.0)}; invoke(t94913, NM(49), SITE(62030), t94914, uint32_t(6)); }); });
} }
(void)({ const Value t94915 = x_47644; invoke(t94915, NM(40), SITE(62031), nullptr, uint32_t(0)); });
for (Walk t94916(get(self, NM(1191), SITE(62032))); t94916.next();) { const Value t94917 = listOf(t94916.now()); Value X_47653 = element(t94917, 0.0); Value y_47654 = element(t94917, 1.0); Value n3_47655 = element(t94917, 2.0);
{
(void)({ const Value t94918 = p_47641; ({ const Value t94919[] = {X_47653, y_47654, Value(22.6), TX(5263)}; invoke(t94918, NM(262), SITE(62033), t94919, uint32_t(4)); }); });
(void)({ const Value t94920 = p_47641; ({ const Value t94921[] = {X_47653, y_47654, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1164), {Value(4.0), n3_47655, TX(5263), Value(1.6), W9_47645, Value(7.2), Value(0.5), (equal(n3_47655, TX(5230)) ? TX(5266) : null)})}; invoke(t94920, NM(93), SITE(62034), t94921, uint32_t(6)); }); });
}
}
(void)({ const Value t94922 = p_47641; ({ const Value t94923[] = {Value(0.0), Value(72.0), Value(13.0), TX(5509)}; invoke(t94922, NM(262), SITE(62035), t94923, uint32_t(4)); }); });
(void)({ const Value t94924 = p_47641; ({ const Value t94925[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5553)}; invoke(t94924, NM(48), SITE(62036), t94925, uint32_t(5)); }); });
(void)({ const Value t94926 = p_47641; ({ const Value t94927[] = {TX(5554), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t94926, NM(49), SITE(62037), t94927, uint32_t(6)); }); });
return undefined;
}
// function 2754
Value w6788(const Call& c) { (void)c;   const Value p_47954 = c.fn->held_()[0]; const Value l_47960 = c.fn->held_()[1]; const Value m3_47961 = c.fn->held_()[2];  const Value t95693 = listOf(c[0]); Value c2_47966 = element(t95693, 0.0); Value on13_47967 = element(t95693, 1.0); Value i_47968 = c[1]; 
return ({ const Value t95694 = p_47954; ({ const Value t95695[] = {Value(({ double t95696 = (num(l_47960) - 15.0); (t95696 + (num(i_47968) * 15.0)); })), Value((num(m3_47961) - 28.0)), Value(4.8), (truthy(on13_47967) ? c2_47966 : TX(535))}; invoke(t95694, NM(262), SITE(62493), t95695, uint32_t(4)); }); });
}
// constructor 4259
Value w6881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_48572 = c[0]; Value k_48573 = c[1]; 
(void)({ const Value t97032 = x_48572; set(self, NM(7), t97032, SITE(63260)); t97032; });
(void)({ const Value t97033 = k_48573; set(self, NM(164), t97033, SITE(63261)); t97033; });
return self;
}
// back 5285
Value w6996(const Call& c) { Globals& G = *now_; (void)c;     Value p_49221 = c[0]; Value S37_49222 = c[1]; 
(void)({ const Value t98490 = p_49221; ({ const Value t98491[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5542), TX(6023), Value(1.4)}; invoke(t98490, NM(307), SITE(64227), t98491, uint32_t(5)); }); });
(void)({ const Value t98492 = p_49221; ({ const Value t98493[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(5280)}; invoke(t98492, NM(307), SITE(64228), t98493, uint32_t(3)); }); });
(void)({ const Value t98494 = p_49221; ({ const Value t98495[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t98496 = p_49221; ({ const Value t98497[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t98496, NM(1758), SITE(64229), t98497, uint32_t(3)); }); })}; invoke(t98494, NM(262), SITE(64230), t98495, uint32_t(4)); }); });
(void)({ const Value t98498 = p_49221; ({ const Value t98499[] = {Value(73.0), Value(16.0), Value(58.0), TX(6024), TX(6025)}; invoke(t98498, NM(838), SITE(64231), t98499, uint32_t(5)); }); });
(void)({ const Value t98500 = p_49221; ({ const Value t98501[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t98502 = p_49221; ({ const Value t98503[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t98502, NM(1758), SITE(64232), t98503, uint32_t(3)); }); })}; invoke(t98500, NM(262), SITE(64233), t98501, uint32_t(4)); }); });
(void)({ const Value t98504 = p_49221; ({ const Value t98505[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(6026), TX(6027)}; invoke(t98504, NM(838), SITE(64234), t98505, uint32_t(5)); }); });
(void)({ const Value t98506 = p_49221; ({ const Value t98507[] = {S37_49222, get(S37_49222, NM(24), SITE(64235)), get(S37_49222, NM(251), SITE(64236)), Value(84.0), Value(7.0), TX(6028)}; invoke(t98506, NM(1047), SITE(64237), t98507, uint32_t(6)); }); });
(void)({ const Value t98508 = p_49221; ({ const Value t98509[] = {S37_49222, Value(88.0), made(SHAPE(1165), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6029), TX(6029), TX(6030)})})}; invoke(t98508, NM(2583), SITE(64238), t98509, uint32_t(3)); }); });
(void)({ const Value t98510 = p_49221; ({ const Value t98511[] = {S37_49222, Value(62.0), Value(14.0), TX(6029), made(SHAPE(1163), {({ Obj* t98512 = object(2); copyInto(t98512, G.SANS_158); t98512->put(NM(2559), Value(0.14)); Value{t98512}; }), TX(6028)})}; invoke(t98510, NM(2584), SITE(64239), t98511, uint32_t(5)); }); });
(void)({ const Value t98513 = p_49221; ({ const Value t98514[] = {add(add(TX(5996), get(S37_49222, NM(2585), SITE(64240))), TX(5160)), Value((-36.0)), Value(30.0), Value(8.0), TX(5573), made(SHAPE(1106), {Value(1.0)})}; invoke(t98513, NM(109), SITE(64241), t98514, uint32_t(6)); }); });
(void)({ const Value t98515 = p_49221; ({ const Value t98516[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(6031), TX(6032)}; invoke(t98515, NM(299), SITE(64242), t98516, uint32_t(7)); }); });
for (Walk t98517(listed({listed({Value((-12.0)), TX(1970), TX(1264)}), listed({Value(45.0), TX(1710), TX(1972)})})); t98517.next();) { const Value t98518 = listOf(t98517.now()); Value y_49223 = element(t98518, 0.0); Value hi_49224 = element(t98518, 1.0); Value lo_49225 = element(t98518, 2.0);
{
{ double i_49226 = 0.0;
for (; (i_49226 <= 4.0); (i_49226 = (i_49226 + 1.0))) {
{
Value an2_49227 = ({ const Value t98520[] = {Value((62.0 + (i_49226 * 14.0)))}; call(G.clk_129, undefined, t98520, uint32_t(1)); }); double c2_49228 = std::cos(num(an2_49227)); double q2_49229 = std::sin(num(an2_49227));
(void)({ const Value t98521 = p_49221; ({ const Value t98522[] = {(({ double t98523 = i_49226; (t98523 == (less(y_49223, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(6028) : TX(6029)), Value((truthy(Jmod(i_49226, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_49228 * 34.0))), add(y_49223, Value((q2_49229 * 34.0))), Value((75.0 + (c2_49228 * 43.0))), add(y_49223, Value((q2_49229 * 43.0)))}; invoke(t98521, NM(49), SITE(64243), t98522, uint32_t(6)); }); });
}
} }
(void)({ const Value t98524 = p_49221; ({ const Value t98525[] = {hi_49224, Value(91.0), Value((num(y_49223) - 18.0)), Value(7.6), TX(6029), made(SHAPE(1180), {Value(700.0)})}; invoke(t98524, NM(39), SITE(64244), t98525, uint32_t(6)); }); });
(void)({ const Value t98526 = p_49221; ({ const Value t98527[] = {lo_49225, Value(91.0), add(y_49223, Value(18.0)), Value(7.6), TX(6029), made(SHAPE(1180), {Value(700.0)})}; invoke(t98526, NM(39), SITE(64245), t98527, uint32_t(6)); }); });
}
}
return undefined;
}
// live 5644
Value w7019(const Call& c) { Globals& G = *now_; (void)c;     Value p_49356 = c[0]; Value S37_49357 = c[1]; Value D10_49358 = c[2]; Value v_49359 = c[3]; 
(void)({ const Value t99073 = p_49356; ({ const Value t99074[] = {get(v_49359, NM(38), SITE(64591)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t99075 = v_49359; ({ const Value t99076[] = {TX(6123), TX(6133)}; invoke(t99075, NM(269), SITE(64592), t99076, uint32_t(2)); }); }), ({ Obj* t99077 = object(2); copyInto(t99077, G.AIR2_163); t99077->put(NM(2433), Value(15.0)); Value{t99077}; })}; invoke(t99073, NM(2582), SITE(64593), t99074, uint32_t(6)); }); });
(void)({ const Value t99078 = p_49356; ({ const Value t99079[] = {get(v_49359, NM(1045), SITE(64594)), Value(10.0), Value(58.6), Value(11.0), TX(6123), ({ Obj* t99080 = object(2); copyInto(t99080, G.AIR2_163); t99080->put(NM(2433), Value(34.0)); Value{t99080}; })}; invoke(t99078, NM(2582), SITE(64595), t99079, uint32_t(6)); }); });
(void)({ const Value t99081 = p_49356; ({ const Value t99082[] = {get(v_49359, NM(2590), SITE(64596)), Value(10.0), Value(69.4), Value(5.6), TX(6124), made(SHAPE(1168), {Value(1.0), Value(34.0)})}; invoke(t99081, NM(39), SITE(64597), t99082, uint32_t(6)); }); });
(void)({ const Value t99083 = p_49356; ({ const Value t99084[] = {Value(0.0), Value(0.0), ({ const Value t99085 = p_49356; ({ const Value t99086[] = {S37_49357, get(v_49359, NM(0), SITE(64598))}; invoke(t99085, NM(1425), SITE(64599), t99086, uint32_t(2)); }); }), TX(5349), Value(72.0), Value(7.0), TX(6134), Value(15.0)}; invoke(t99083, NM(681), SITE(64600), t99084, uint32_t(8)); }); });
(void)({ const Value t99087 = p_49356; ({ const Value t99088[] = {Value(0.0), Value(0.0), Value(7.0), TX(6135)}; invoke(t99087, NM(262), SITE(64601), t99088, uint32_t(4)); }); });
(void)({ const Value t99089 = p_49356; ({ const Value t99090[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(6136)}; invoke(t99089, NM(48), SITE(64602), t99090, uint32_t(5)); }); });
return undefined;
}
// back 5706
Value w7026(const Call& c) { Globals& G = *now_; (void)c;     Value p_49380 = c[0]; Value S37_49381 = c[1]; 
Value x_49382 = get(p_49380, NM(7), SITE(64640));
Box* s2_49383 = box(Value(9.0));
Value edge5_49385 = Value(array());

(void)f7028((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge5_49385, s2_49383);
(void)f7028(104.0, (-96.0), 111.0, 88.0, 13.0, edge5_49385, s2_49383);
(void)f7028(111.0, 88.0, (-104.0), 95.0, 15.0, edge5_49385, s2_49383);
(void)f7028((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge5_49385, s2_49383);
(void)({ const Value t99150 = p_49380; ({ const Value t99151[] = {({ const Value t99152 = edge5_49385; ({ const Value t99153[] = {Value(function(w7029, "", 2, {}, 2))}; invoke(t99152, NM(16), SITE(64641), t99153, uint32_t(1)); }); }), Value(0.0), TX(6144)}; invoke(t99150, NM(307), SITE(64642), t99151, uint32_t(3)); }); });
(void)({ const Value t99154 = p_49380; ({ const Value t99155[] = {edge5_49385, Value(0.0), TX(6145)}; invoke(t99154, NM(307), SITE(64643), t99155, uint32_t(3)); }); });
(void)({ const Value t99156 = x_49382; invoke(t99156, NM(35), SITE(64644), nullptr, uint32_t(0)); });
(void)({ const Value t99157 = x_49382; invoke(t99157, NM(317), SITE(64645), nullptr, uint32_t(0)); });
{ double i_49397 = (-100.0);
for (; (i_49397 < 100.0); (void)(i_49397 = (i_49397 + 7.0))) {
(void)({ const Value t99159 = p_49380; ({ const Value t99160[] = {TX(6146), Value(1.6), Value((-115.0)), Value(i_49397), Value(115.0), Value((i_49397 + 2.0))}; invoke(t99159, NM(49), SITE(64646), t99160, uint32_t(6)); }); });
} }
(void)({ const Value t99161 = p_49380; ({ const Value t99162[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(6147)}; invoke(t99161, NM(113), SITE(64647), t99162, uint32_t(6)); }); });
(void)({ const Value t99163 = x_49382; invoke(t99163, NM(40), SITE(64648), nullptr, uint32_t(0)); });
for (Walk t99164(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t99164.next();) { const Value t99165 = listOf(t99164.now()); Value a2_49398 = element(t99165, 0.0); Value b_49399 = element(t99165, 1.0); Value r_49400 = element(t99165, 2.0);
{
(void)({ const Value t99166 = x_49382; invoke(t99166, NM(35), SITE(64649), nullptr, uint32_t(0)); });
(void)({ const Value t99167 = x_49382; ({ const Value t99168[] = {a2_49398, b_49399}; invoke(t99167, NM(201), SITE(64650), t99168, uint32_t(2)); }); });
(void)({ const Value t99169 = x_49382; ({ const Value t99170[] = {r_49400}; invoke(t99169, NM(650), SITE(64651), t99170, uint32_t(1)); }); });
(void)({ const Value t99171 = p_49380; ({ const Value t99172[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(6148), TX(6149), Value(0.8)}; invoke(t99171, NM(113), SITE(64652), t99172, uint32_t(8)); }); });
(void)({ const Value t99173 = x_49382; invoke(t99173, NM(40), SITE(64653), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t99174 = TX(91); set(x_49382, NM(178), t99174, SITE(64654)); t99174; });
(void)({ const Value t99175 = p_49380; ({ const Value t99176[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(3930), ({ const Value t99177 = p_49380; ({ const Value t99178[] = {S37_49381, Value(0.0)}; invoke(t99177, NM(1425), SITE(64655), t99178, uint32_t(2)); }); }), ({ const Value t99179 = p_49380; ({ const Value t99180[] = {S37_49381, get(S37_49381, NM(251), SITE(64656))}; invoke(t99179, NM(1425), SITE(64657), t99180, uint32_t(2)); }); })}; invoke(t99175, NM(48), SITE(64658), t99176, uint32_t(7)); }); });
(void)({ const Value t99181 = TX(320); set(x_49382, NM(178), t99181, SITE(64659)); t99181; });
(void)({ const Value t99182 = p_49380; ({ const Value t99183[] = {S37_49381, Value(76.0), made(SHAPE(1206), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(6150), TX(6150), Value(0.0)}), TX(6151)})}; invoke(t99182, NM(2583), SITE(64660), t99183, uint32_t(3)); }); });
(void)({ const Value t99184 = p_49380; ({ const Value t99185[] = {S37_49381, Value(53.0), Value(17.0), TX(6150), made(SHAPE(1163), {made(SHAPE(1230), {Value(0.62), Value(0.13), Value(0.9), TX(91), Value(0.07)}), TX(6151)})}; invoke(t99184, NM(2584), SITE(64661), t99185, uint32_t(5)); }); });
(void)({ const Value t99186 = TX(6151); set(x_49382, NM(179), t99186, SITE(64662)); t99186; });
(void)({ const double t99187 = 2.4; set(x_49382, NM(183), Value(t99187), SITE(64663)); t99187; });
(void)({ const Value t99188 = x_49382; invoke(t99188, NM(180), SITE(64664), nullptr, uint32_t(0)); });
Value A3_49387 = ({ const Value t99189 = p_49380; ({ const Value t99190[] = {S37_49381, get(S37_49381, NM(24), SITE(64665))}; invoke(t99189, NM(1425), SITE(64666), t99190, uint32_t(2)); }); }); Value Z6_49388 = ({ const Value t99191 = p_49380; ({ const Value t99192[] = {S37_49381, get(S37_49381, NM(251), SITE(64667))}; invoke(t99191, NM(1425), SITE(64668), t99192, uint32_t(2)); }); });
{ double i_49401 = 0.0;
for (; (i_49401 <= 22.0); (i_49401 = (i_49401 + 1.0))) {
{
Value q2_49402 = ({ const Value t99194[] = {A3_49387, Z6_49388, Value((i_49401 / 22.0))}; call(G.mix_130, undefined, t99194, uint32_t(3)); }); double k_49403 = (truthy(double(i32(i_49401) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t99195 = x_49382; ({ const Value t99196[] = {Value(((-2.0) + (std::cos(num(q2_49402)) * k_49403))), Value(((-8.0) + (std::sin(num(q2_49402)) * k_49403)))}; invoke(t99195, NM(186), SITE(64669), t99196, uint32_t(2)); }); });
}
} }
(void)({ const Value t99197 = x_49382; invoke(t99197, NM(184), SITE(64670), nullptr, uint32_t(0)); });
(void)({ const Value t99198 = p_49380; ({ const Value t99199[] = {add(TX(6152), get(S37_49381, NM(2585), SITE(64671))), Value((-2.0)), Value(34.0), Value(10.5), TX(6153), made(SHAPE(1208), {TX(4690), Value(700.0), Value(62.0)})}; invoke(t99198, NM(39), SITE(64672), t99199, uint32_t(6)); }); });
for (Walk t99200(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(6154)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(6155)})})); t99200.next();) { const Value t99201 = listOf(t99200.now()); Value a2_49404 = element(t99201, 0.0); Value b_49405 = element(t99201, 1.0); Value w_49406 = element(t99201, 2.0); Value h4_49407 = element(t99201, 3.0); Value r_49408 = element(t99201, 4.0); Value c2_49409 = element(t99201, 5.0);
{
(void)({ const Value t99202 = x_49382; invoke(t99202, NM(35), SITE(64673), nullptr, uint32_t(0)); });
(void)({ const Value t99203 = x_49382; ({ const Value t99204[] = {a2_49404, b_49405}; invoke(t99203, NM(201), SITE(64674), t99204, uint32_t(2)); }); });
(void)({ const Value t99205 = x_49382; ({ const Value t99206[] = {r_49408}; invoke(t99205, NM(650), SITE(64675), t99206, uint32_t(1)); }); });
(void)({ const Value t99207 = p_49380; ({ const Value t99208[] = {Value((((-num(w_49406)) / 2.0) + 1.5)), Value((((-num(h4_49407)) / 2.0) + 2.5)), w_49406, h4_49407, Value(0.0), TX(6156)}; invoke(t99207, NM(113), SITE(64676), t99208, uint32_t(6)); }); });
(void)({ const Value t99209 = p_49380; ({ const Value t99210[] = {Value(((-num(w_49406)) / 2.0)), Value(((-num(h4_49407)) / 2.0)), w_49406, h4_49407, Value(0.0), c2_49409}; invoke(t99209, NM(113), SITE(64677), t99210, uint32_t(6)); }); });
(void)({ const Value t99211 = x_49382; invoke(t99211, NM(40), SITE(64678), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t99212 = p_49380; ({ const Value t99213[] = {TX(6157), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t99212, NM(49), SITE(64679), t99213, uint32_t(10)); }); });
(void)({ const Value t99214 = p_49380; ({ const Value t99215[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(6157)}; invoke(t99214, NM(113), SITE(64680), t99215, uint32_t(6)); }); });
return undefined;
}
// function 6226
Value w7071(const Call& c) { (void)c;   const double top3_49623 = num(c.fn->held_()[0]);  Value q2_49627 = c[0]; 
return Value(((top3_49623 / num(q2_49627)) <= 6.5));
}
// lights 7259
Value w7178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50162 = c[0]; Value L3_50163 = c[1]; Value kind3_50164 = c[2]; Value D10_50165 = c[3]; Value f3_50166 = c[4]; Value now4_50167 = c[5]; Value flash4_50168 = c[6]; Value on13_50169 = c[7]; 
Value one9_50170 = ({ Value t101351; t101351 = ({ const Value t101352 = get(L3_50163, NM(2616), SITE(66444)); if (t101352.none()) goto L101350; element(t101352, 0.0); }); L101350: t101351; }); Value own9_50171 = (truthy(({ Value t101357; t101357 = ({ const Value t101358 = one9_50170; if (t101358.none()) goto L101356; get(t101358, NM(158), SITE(66451)); }); L101356: t101357; })) ? get(one9_50170, NM(265), SITE(66445)) : (truthy(one9_50170) ? ({ Value t101355 = get(one9_50170, NM(7), SITE(66446)); add(t101355, Value(({ Value t101354 = ({ const Value t101353 = get(get(self, NM(766), SITE(66447)), NM(7), SITE(66448)); truthy(t101353) ? t101353 : Value(0.0); }); (num(t101354) * num(get(L3_50163, NM(164), SITE(66449)))); }))); }) : get(L3_50163, NM(613), SITE(66450)))); Value R5_50172 = (truthy(get(L3_50163, NM(1041), SITE(66459))) ? get(L3_50163, NM(371), SITE(66452)) : (truthy(get(self, NM(917), SITE(66458))) ? Value(({ double t101359 = (num(get(L3_50163, NM(924), SITE(66453))) / 2.0); Jmin(t101359, num(get(L3_50163, NM(371), SITE(66454)))); })) : (truthy(get(self, NM(305), SITE(66457))) ? get(L3_50163, NM(371), SITE(66455)) : Value((num(get(L3_50163, NM(371), SITE(66456))) - 52.0))))); double off3_50173 = (num(own9_50171) - num(get(L3_50163, NM(613), SITE(66460)))); Value cx_50174 = ({ Value t101360 = get(L3_50163, NM(613), SITE(66461)); add(t101360, Value(((std::fabs(off3_50173) <= Jmax(0.0, (num(R5_50172) - 34.0))) ? off3_50173 : 0.0))); }); double W9_50175 = ({ double t101362 = Jmin(((num(R5_50172) - std::fabs((num(cx_50174) - num(get(L3_50163, NM(613), SITE(66462)))))) * 2.0), 230.0); (t101362 - (truthy(({ const Value t101361 = get(self, NM(917), SITE(66463)); truthy(t101361) ? t101361 : get(self, NM(305), SITE(66464)); })) ? 12.0 : 0.0)); }); Value y_50176 = ({ Value t101367 = get(L3_50163, NM(13), SITE(66465)); add(t101367, Value((truthy(({ const Value t101366 = ({ Value t101364; t101364 = ({ const Value t101365 = get(L3_50163, NM(1041), SITE(66466)); if (t101365.none()) goto L101363; get(t101365, NM(664), SITE(66467)); }); L101363: t101364; }); !truthy(t101366) ? t101366 : Value(equal(kind3_50164, TX(1662))); })) ? 8.0 : 7.0))); });
if (!truthy(on13_50169)) {
{
(void)(f3_50166 = Value(0.0));
(void)(now4_50167 = Value(false));
}
}
Value bed3_50178 = Value(function(w7180, "bed3", 2, {x_50162, cx_50174, y_50176, self}, 2));
if (equal(kind3_50164, TX(1662))) {
{
(void)({ const Value t101368[] = {Value(8.0), Value(8.0)}; call(bed3_50178, undefined, t101368, uint32_t(2)); });
(void)({ double t101374 = (truthy(({ Value t101370; t101370 = ({ const Value t101371 = get(L3_50163, NM(1041), SITE(66468)); if (t101371.none()) goto L101369; get(t101371, NM(664), SITE(66469)); }); L101369: t101370; })) ? 3.5 : 5.0); f7179(cx_50174, t101374, TX(5232), ({ const Value t101373 = ({ const Value t101372 = now4_50167; !truthy(t101372) ? t101372 : flash4_50168; }); truthy(t101373) ? t101373 : Value(less(f3_50166, Value(1.0), 3)); }), x_50162, y_50176); });
return undefined;
}
}
if (equal(kind3_50164, TX(2045))) {
{
const Value t101376 = listOf(({ const Value t101375 = get(D10_50165, NM(73), SITE(66470)); truthy(t101375) ? t101375 : listed({TX(5232), Value(5.0)}); })); Value c2_50189 = element(t101376, 0.0); Value n4_50190 = element(t101376, 1.0); double g2_50191 = ({ double t101377 = (less(n4_50190, Value(6.0), 1) ? 14.0 : 20.0); Jmin(t101377, (W9_50175 / num(n4_50190))); });
(void)({ const Value t101378[] = {Value((((num(n4_50190) * g2_50191) / 2.0) + 1.0)), Value(7.0)}; call(bed3_50178, undefined, t101378, uint32_t(2)); });
{ double i_50192 = 0.0;
for (; less(Value(i_50192), n4_50190, 0); (i_50192 = (i_50192 + 1.0))) {
(void)({ Value t101382 = add(cx_50174, Value((({ double t101380 = i_50192; (t101380 - ((num(n4_50190) - 1.0) / 2.0)); }) * g2_50191))); f7179(t101382, Jmin(4.0, (g2_50191 * 0.31)), c2_50189, (truthy(now4_50167) ? flash4_50168 : Value(({ Value t101381 = f3_50166; less(t101381, Value(((i_50192 + 0.5) / num(n4_50190))), 1); }))), x_50162, y_50176); });
} }
return undefined;
}
}
if (equal(kind3_50164, TX(5093))) {
{
double n4_50193 = 13.0; double g2_50194 = Jmin(14.0, (W9_50175 / n4_50193));
(void)({ const Value t101383[] = {Value((((n4_50193 * g2_50194) / 2.0) + 1.0)), Value(7.0)}; call(bed3_50178, undefined, t101383, uint32_t(2)); });
{ double i_50195 = 0.0;
for (; (i_50195 < n4_50193); (i_50195 = (i_50195 + 1.0))) {
{
double e_50196 = (({ double t101385 = i_50195; Jmin(t101385, ((n4_50193 - 1.0) - i_50195)); }) / 6.0);
(void)({ Value t101386 = add(cx_50174, Value(((i_50195 - 6.0) * g2_50194))); Value t101387 = (truthy(now4_50167) ? TX(6432) : ((e_50196 < 0.34) ? TX(5972) : ((e_50196 < 0.67) ? TX(6433) : TX(5232)))); f7179(t101386, Jmin(3.6, (g2_50194 * 0.31)), t101387, (truthy(now4_50167) ? flash4_50168 : Value(less(f3_50166, Value(((e_50196 * 0.92) + 0.05)), 1))), x_50162, y_50176); });
}
} }
return undefined;
}
}
double n3_50179 = 15.0; double g_50180 = 3.0; double w_50181 = ((W9_50175 - (g_50180 * (n3_50179 - 1.0))) / n3_50179); double lit7_50182 = Jround((num(f3_50166) * n3_50179));
(void)({ const Value t101388[] = {Value(((W9_50175 / 2.0) + 5.0)), Value(7.0)}; call(bed3_50178, undefined, t101388, uint32_t(2)); });
{ double i_50197 = 0.0;
for (; (i_50197 < n3_50179); (i_50197 = (i_50197 + 1.0))) {
{
(void)({ const Value t101390 = (truthy(now4_50167) ? (truthy(flash4_50168) ? TX(6434) : get(G.C_30, NM(1045), SITE(66471))) : ((i_50197 < lit7_50182) ? ((i_50197 < 6.0) ? get(G.C_30, NM(1943), SITE(66472)) : ((i_50197 < 11.0) ? get(G.C_30, NM(32), SITE(66473)) : get(G.C_30, NM(24), SITE(66474)))) : TX(6435))); set(x_50162, NM(27), t101390, SITE(66475)); t101390; });
(void)({ const Value t101391 = x_50162; ({ const Value t101392[] = {Value(({ double t101393 = (num(cx_50174) - (W9_50175 / 2.0)); (t101393 + (i_50197 * (w_50181 + g_50180))); })), Value((num(y_50176) - 4.0)), Value(w_50181), Value(8.0)}; invoke(t101391, NM(46), SITE(66476), t101392, uint32_t(4)); }); });
}
} }
return undefined;
}
// units 7953
Value w7271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t101978 = get(self, NM(569), SITE(66994)); equal(t101978, ({ Value t101977 = get(G.U_21, NM(146), SITE(66995)); add(t101977, get(self, NM(214), SITE(66996))); })); })) {
return undefined;
}
(void)({ const Value t101980 = ({ Value t101979 = get(G.U_21, NM(146), SITE(66997)); add(t101979, get(self, NM(214), SITE(66998))); }); set(self, NM(569), t101980, SITE(66999)); t101980; });
bool mi_50514 = less(get(G.U_21, NM(164), SITE(67000)), Value(1.0), 0);
for (Walk t101981(get(self, NM(192), SITE(67001))); t101981.next();) { Value c2_50516 = t101981.now();
if (equal(get(c2_50516, NM(164), SITE(67002)), TX(5200))) {
{
const Value t101982 = listOf(get(c2_50516, NM(2625), SITE(67003))); Value a2_50517 = element(t101982, 0.0); Value b_50518 = element(t101982, 1.0); Value d_50519 = element(t101982, 2.0); Value e_50520 = element(t101982, 3.0);
(void)({ const Value t101983 = global(NM(51), SITE(67004)); ({ const Value t101984[] = {c2_50516, made(SHAPE(1257), {(mi_50514 ? d_50519 : a2_50517), (mi_50514 ? e_50520 : b_50518), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_50514 ? (equal(e_50520, Value(10.0)) ? 2.0 : 4.0) : (equal(b_50518, Value(40.0)) ? 4.0 : (truthy(get(c2_50516, NM(2629), SITE(67005))) ? 2.0 : 4.0))))})}; invoke(t101983, NM(454), SITE(67006), t101984, uint32_t(2)); }); });
}
}
}
Value s2_50515 = ({ const Value t101985 = get(self, NM(192), SITE(67007)); ({ const Value t101986[] = {Value(function(w7272, "", 1, {}, 2))}; invoke(t101985, NM(381), SITE(67008), t101986, uint32_t(1)); }); });
(void)({ const double t101987 = (mi_50514 ? 220.0 : 350.0); set(self, NM(765), Value(t101987), SITE(67009)); t101987; });
if (truthy(s2_50515)) {
(void)({ const Value t101988 = get(s2_50515, NM(609), SITE(67010)); set(self, NM(765), t101988, SITE(67011)); t101988; });
}
return undefined;
}
// function 8489
Value w7331(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_50845 = c[0]; 
return ({ const Value t102864 = self; ({ const Value t102865[] = {TX(5039), t_50845}; invoke(t102864, NM(2670), SITE(67852), t102865, uint32_t(2)); }); });
}
// function 8626
Value w7349(const Call& c) { (void)c;     const Value t103057 = listOf(c[0]); Value k_50886 = element(t103057, 0.0); Value v_50887 = element(t103057, 1.0); 
return add(k_50886, Value(Jround(num(v_50887))));
}
// den 9599
Value w7451(const Call& c) { (void)c;     Value k_51486 = c[0]; Value v_51487 = c[1]; Value c2_51488 = c[2]; 
return (less(k_51486, Value(0.0), 1) ? ({ const Value t104258 = v_51487; ({ const Value t104259[] = {Value(function(w7452, "", 2, {c2_51488, k_51486}, 2))}; invoke(t104258, NM(16), SITE(68988), t104259, uint32_t(1)); }); }) : v_51487);
}
// plain 11832
Value w7579(const Call& c) { Globals& G = *now_; (void)c;     Value f3_51889 = c[0]; 
(G.off_480 = (G.off_480 + 1.0));
(void)({ const Value t104800 = global(NM(342), SITE(69367)); ({ const Value t104801[] = {Value(1.0)}; invoke(t104800, NM(706), SITE(69368), t104801, uint32_t(1)); }); });
{ Finally fin_104802([&] {
(G.off_480 = (G.off_480 - 1.0));
(void)({ const Value t104803 = global(NM(342), SITE(69369)); ({ const Value t104804[] = {Value((-1.0))}; invoke(t104803, NM(706), SITE(69370), t104804, uint32_t(1)); }); });
});
{
return call(f3_51889, undefined, nullptr, uint32_t(0));
}
}
}
// hives 12927
Value w7660(const Call& c) { Globals& G = *now_; (void)c;     Value K_52389 = c[0]; Value q2_52390 = c[1]; Value T5_52391 = c[2]; 
double n3_52392 = (5.0 + double(i32((num(({ const Value t105978 = T5_52391; ({ const Value t105979[] = {Value(1.0)}; invoke(t105978, NM(158), SITE(70243), t105979, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_52393 = 0.0;
for (; (e_52393 < n3_52392); (e_52393 = (e_52393 + 1.0))) {
{
const Value t105984 = listOf(({ const Value t105981 = T5_52391; ({ const Value t105982[] = {({ Value t105983 = get(T5_52391, NM(114), SITE(70244)); add(t105983, Value(((e_52393 - (n3_52392 / 2.0)) * 1.05))); })}; invoke(t105981, NM(54), SITE(70245), t105982, uint32_t(1)); }); })); Value x_52394 = element(t105984, 0.0); Value y_52395 = element(t105984, 1.0); Value m3_52396 = get(T5_52391, NM(265), SITE(70246)); Value P15_52397 = ({ const Value t105985[] = {K_52389, x_52394, y_52395, m3_52396, get(T5_52391, NM(269), SITE(70247))}; call(G.pen_531, undefined, t105985, uint32_t(5)); });
(void)({ const double t105986 = 0.9; set(get(K_52389, NM(160), SITE(70248)), NM(183), Value(t105986), SITE(70249)); t105986; });
(void)({ const Value t105987 = P15_52397; ({ const Value t105988[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t105989 = T5_52391; ({ const Value t105990[] = {({ Value t105992 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t105992, double(i32((num(({ const Value t105991[] = {get(q2_52390, NM(141), SITE(70250)), Value(e_52393)}; call(G.hash_260, undefined, t105991, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t105989, NM(182), SITE(70251), t105990, uint32_t(1)); }); })}; invoke(t105987, NM(113), SITE(70252), t105988, uint32_t(5)); }); });
(void)({ const Value t105993 = P15_52397; ({ const Value t105994[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t105995 = T5_52391; ({ const Value t105996[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t105995, NM(182), SITE(70253), t105996, uint32_t(1)); }); })}; invoke(t105993, NM(113), SITE(70254), t105994, uint32_t(5)); }); });
}
} }
return undefined;
}
// on13 13353
Value f7703(double y_52617, double u_52618, Value hue3_52619, Box* g_52613, Value css12_52604, Value mixc17_52605, Value b_52615, double k_52614, Value v_52606) { 
return ({ const Value t106603 = g_52613->v; ({ const Value t106604[] = {Value(y_52617), ({ const Value t106605[] = {({ const Value t106606[] = {b_52615, ({ const Value t106607 = hue3_52619; ({ const Value t106608[] = {Value(function(w7704, "", 1, {Value(k_52614)}, 2))}; invoke(t106607, NM(16), SITE(70566), t106608, uint32_t(1)); }); }), Value((u_52618 * num(v_52606)))}; call(mixc17_52605, undefined, t106606, uint32_t(3)); })}; call(css12_52604, undefined, t106605, uint32_t(1)); })}; invoke(t106603, NM(45), SITE(70567), t106604, uint32_t(2)); }); });
}
// h 13928
Value w7750(const Call& c) { (void)c;     Value o_52914 = c[0]; 
return Value((4.0 + ((16.8 - num(o_52914)) * 0.05)));
}
// roof 14270
Value w7827(const Call& c) { Globals& G = *now_; (void)c;     Value K_53156 = c[0]; Value i_53157 = c[1]; Value B13_53158 = c[2]; Value T5_53159 = c[3]; Value box10_53160 = c[4]; 
Value F7_53161 = ({ const Value t107993[] = {Value(22.0)}; call(box10_53160, undefined, t107993, uint32_t(1)); }); Value P15_53162 = get(T5_53159, NM(794), SITE(71479)); double y_53163 = 4.55; double w_53164 = 6.4;
(void)({ const Value t107994[] = {K_53156, B13_53158, F7_53161, T5_53159, Value(w_53164), Value(y_53163), Value(y_53163), listed({Value(168.0), Value(172.0), Value(170.0)})}; call(G.under2_671, undefined, t107994, uint32_t(8)); });
(void)({ const Value t107995 = B13_53158; ({ const Value t107996[] = {Value((-w_53164)), Value(y_53163), Value((2.0 * w_53164)), Value(0.42), ({ const Value t107997[] = {G.SHEET_663}; call(P15_53162, undefined, t107997, uint32_t(1)); })}; invoke(t107995, NM(245), SITE(71480), t107996, uint32_t(5)); }); });
(void)({ const Value t107998 = B13_53158; ({ const Value t107999[] = {Value((-w_53164)), Value((y_53163 + 0.13)), Value((2.0 * w_53164)), Value(0.16), ({ const Value t108000[] = {G.BARN_622}; call(P15_53162, undefined, t108000, uint32_t(1)); }), Value(false)}; invoke(t107998, NM(245), SITE(71481), t107999, uint32_t(6)); }); });
(void)({ const Value t108001[] = {K_53156, B13_53158, T5_53159, Value((-6.0)), Value((y_53163 + 0.3)), Value(5.4), Value(0.84)}; call(G.shine_669, undefined, t108001, uint32_t(7)); });
(void)({ const Value t108002 = B13_53158; ({ const Value t108003[] = {TX(137), Value((-3.3)), Value((y_53163 + 0.5)), Value(0.58), ({ const Value t108004 = K_53156; ({ const Value t108005[] = {(less(get(get(K_53156, NM(192), SITE(71482)), NM(224), SITE(71483)), Value(0.3), 1) ? G.BARN_622 : ({ const Value t108006[] = {G.BARN_622}; call(P15_53162, undefined, t108006, uint32_t(1)); }))}; invoke(t108004, NM(263), SITE(71484), t108005, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t108002, NM(39), SITE(71485), t108003, uint32_t(7)); }); });
return undefined;
}
// chairlift 15046
Value w7904(const Call& c) { (void)c;     Value K_53560 = c[0]; Value i_53561 = c[1]; Value T5_53562 = c[2]; 
(void)f261(K_53560, i_53561, T5_53562, 1.0);
return undefined;
}
// tourers 16129
Value w7970(const Call& c) { Globals& G = *now_; (void)c;     Value K_54046 = c[0]; Value q2_54047 = c[1]; Value T5_54048 = c[2]; 
const Value t110684 = K_54046; needObject(t110684); Value c2_54049 = get(t110684, NM(160), SITE(73402));
{ double j_54050 = 0.0;
for (; (j_54050 < 4.0); (j_54050 = (j_54050 + 1.0))) {
{
Value a2_54051 = ({ const Value t110686[] = {K_54046, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t110687 = T5_54048; ({ const Value t110688[] = {Value(1.0)}; invoke(t110687, NM(158), SITE(73403), t110688, uint32_t(1)); }); })) * 2.0))}; call(G.loop_686, undefined, t110686, uint32_t(5)); }); double X_54052 = ({ Value t110691 = ({ Value t110689 = get(q2_54047, NM(78), SITE(73404)); add(t110689, get(a2_54051, NM(7), SITE(73405))); }); (num(t110691) - (({ Value t110690 = get(a2_54051, NM(145), SITE(73406)); (num(t110690) * j_54050); }) * 3.4)); }); const Value t110694 = listOf(({ const Value t110692 = T5_54048; ({ const Value t110693[] = {Value(X_54052)}; invoke(t110692, NM(54), SITE(73407), t110693, uint32_t(1)); }); })); Value x_54053 = element(t110694, 0.0); Value y_54054 = element(t110694, 1.0);
(void)({ const Value t110695 = K_54046; ({ const Value t110696[] = {Value(X_54052), get(q2_54047, NM(139), SITE(73408)), ({ Obj* t110697 = object(7); copyInto(t110697, ({ const Value t110698 = K_54046; ({ const Value t110699[] = {({ Value t110700 = get(q2_54047, NM(141), SITE(73409)); add(t110700, Value(j_54050)); })}; invoke(t110698, NM(379), SITE(73410), t110699, uint32_t(1)); }); })); t110697->put(NM(142), Value(({ double t110701 = (num(get(a2_54051, NM(111), SITE(73411))) * 4.0); (t110701 + j_54050); }))); t110697->put(NM(145), get(a2_54051, NM(145), SITE(73412))); t110697->put(NM(58), TX(945)); t110697->put(NM(104), Value(3.0)); t110697->put(NM(105), ({ Value t110702 = G.HATS_693; element(t110702, j_54050); })); t110697->put(NM(169), TX(713)); Value{t110697}; })}; invoke(t110695, NM(157), SITE(73413), t110696, uint32_t(3)); }); });
(void)({ const Value t110705 = ({ const Value t110703 = T5_54048; ({ const Value t110704[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t110703, NM(182), SITE(73414), t110704, uint32_t(1)); }); }); set(c2_54049, NM(179), t110705, SITE(73415)); t110705; });
(void)({ const double t110706 = 1.0; set(c2_54049, NM(183), Value(t110706), SITE(73416)); t110706; });
(void)({ const Value t110707 = c2_54049; invoke(t110707, NM(180), SITE(73417), nullptr, uint32_t(0)); });
(void)({ const Value t110708 = c2_54049; ({ const Value t110709[] = {Value((num(x_54053) - (0.85 * num(get(T5_54048, NM(265), SITE(73418)))))), add(y_54054, Value(0.4))}; invoke(t110708, NM(187), SITE(73419), t110709, uint32_t(2)); }); });
(void)({ const Value t110710 = c2_54049; ({ const Value t110711[] = {add(x_54053, Value((0.85 * num(get(T5_54048, NM(265), SITE(73420)))))), add(y_54054, Value(0.4))}; invoke(t110710, NM(186), SITE(73421), t110711, uint32_t(2)); }); });
(void)({ const Value t110712 = c2_54049; invoke(t110712, NM(184), SITE(73422), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// tollcastle 17443
Value w8041(const Call& c) { Globals& G = *now_; (void)c;     Value K_54697 = c[0]; Value i_54698 = c[1]; Value T5_54699 = c[2]; 
Value R5_54700 = ({ const Value t112624[] = {K_54697}; call(G.river2_708, undefined, t112624, uint32_t(1)); });
if (!truthy(R5_54700)) {
return undefined;
}
Value P15_54701 = ({ Value t112630 = ({ Obj* t112625 = object(2); copyInto(t112625, T5_54699); t112625->put(NM(8), ({ const Value t112626 = K_54697; ({ const Value t112627[] = {get(R5_54700, NM(449), SITE(74598)), get(i_54698, NM(139), SITE(74599))}; invoke(t112626, NM(324), SITE(74600), t112627, uint32_t(2)); }); })); Value{t112625}; }); f139(K_54697, t112630, made(SHAPE(231), {Value((less(({ const Value t112628 = T5_54699; ({ const Value t112629[] = {Value(1.0)}; invoke(t112628, NM(158), SITE(74601), t112629, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_54702 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t112631 = P15_54701; ({ const Value t112632[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t112631, NM(275), SITE(74602), t112632, uint32_t(2)); }); });
(void)({ const Value t112633 = P15_54701; ({ const Value t112634[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_54702}; invoke(t112633, NM(275), SITE(74603), t112634, uint32_t(2)); }); });
(void)({ const Value t112635 = P15_54701; ({ const Value t112636[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t112637 = P15_54701; ({ const Value t112638[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t112637, NM(279), SITE(74604), t112638, uint32_t(1)); }); })}; invoke(t112635, NM(275), SITE(74605), t112636, uint32_t(2)); }); });
for (Walk t112639(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t112639.next();) { Value a2_54703 = t112639.now();
{
(void)({ const Value t112640 = P15_54701; ({ const Value t112641[] = {a2_54703, Value(11.0), Value(3.4), Value(5.0), w_54702}; invoke(t112640, NM(113), SITE(74606), t112641, uint32_t(5)); }); });
(void)({ const Value t112642 = P15_54701; ({ const Value t112643[] = {listed({listed({Value((num(a2_54703) - 0.4)), Value(16.0)}), listed({add(a2_54703, Value(1.7)), Value(20.4)}), listed({add(a2_54703, Value(3.8)), Value(16.0)})}), ({ const Value t112644 = P15_54701; ({ const Value t112645[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t112644, NM(279), SITE(74607), t112645, uint32_t(1)); }); })}; invoke(t112642, NM(275), SITE(74608), t112643, uint32_t(2)); }); });
}
}
(void)({ const Value t112646 = P15_54701; ({ const Value t112647[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_54702}; invoke(t112646, NM(113), SITE(74609), t112647, uint32_t(5)); }); });
(void)({ const Value t112648 = P15_54701; ({ const Value t112649[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t112650 = P15_54701; ({ const Value t112651[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t112650, NM(279), SITE(74610), t112651, uint32_t(1)); }); })}; invoke(t112648, NM(275), SITE(74611), t112649, uint32_t(2)); }); });
(void)({ const Value t112652 = P15_54701; ({ const Value t112653[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_54698, NM(137), SITE(74612)), made(SHAPE(452), {Value(1.0), Value(0.7)})}; invoke(t112652, NM(284), SITE(74613), t112653, uint32_t(10)); }); });
(void)({ const Value t112654 = P15_54701; ({ const Value t112655[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_54698, NM(137), SITE(74614)), Value(1.0))}; invoke(t112654, NM(284), SITE(74615), t112655, uint32_t(9)); }); });
(void)({ const Value t112656 = P15_54701; ({ const Value t112657[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t112656, NM(282), SITE(74616), t112657, uint32_t(3)); }); });
(void)({ const Value t112658 = P15_54701; ({ const Value t112659[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t112658, NM(282), SITE(74617), t112659, uint32_t(3)); }); });
(void)({ const Value t112660 = P15_54701; ({ const Value t112661[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P15_54701, NM(269), SITE(74618)), Value(0.8)}; invoke(t112660, NM(276), SITE(74619), t112661, uint32_t(3)); }); });
(void)({ const Value t112662[] = {K_54697, P15_54701, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror_471, undefined, t112662, uint32_t(5)); });
return undefined;
}
// pigeons 19205
Value w8190(const Call& c) { Globals& G = *now_; (void)c;     Value K_55448 = c[0]; Value q2_55449 = c[1]; Value T5_55450 = c[2]; 
Value P15_55451 = f139(K_55448, T5_55450, undefined);
(void)({ const Value t114377 = P15_55451; ({ const Value t114378[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t114377, NM(283), SITE(75679), t114378, uint32_t(8)); }); });
(void)({ const Value t114379 = P15_55451; ({ const Value t114380[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_55449, NM(141), SITE(75680))}; invoke(t114379, NM(284), SITE(75681), t114380, uint32_t(9)); }); });
if (!truthy(({ const Value t114381[] = {K_55448}; call(G.out_781, undefined, t114381, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t114382[] = {K_55448, q2_55449, Value(3.4), made(SHAPE(1349), {TX(1291), Value((-1.0)), Value(1.0), TX(6713)})}; call(G.one2_783, undefined, t114382, uint32_t(4)); });
const Value t114383 = K_55448; needObject(t114383); Value c2_55452 = get(t114383, NM(160), SITE(75682));
(void)({ const Value t114384 = c2_55452; invoke(t114384, NM(180), SITE(75683), nullptr, uint32_t(0)); });
{ double e_55453 = 0.0;
for (; (e_55453 < 14.0); (e_55453 = (e_55453 + 1.0))) {
{
double a2_55454 = ({ double t114387 = ({ double t114386 = (num(get(K_55448, NM(154), SITE(75684))) * 0.7); (t114386 + (e_55453 * 0.19)); }); (t114387 + (0.3 * std::sin((e_55453 * 3.0)))); }); double R5_55455 = (7.0 + (1.6 * std::sin((e_55453 * 2.1))));
(void)({ const Value t114388 = K_55448; ({ const Value t114389[] = {c2_55452, ({ const Value t114390 = P15_55451; ({ const Value t114391[] = {Value((std::cos(a2_55454) * R5_55455))}; invoke(t114390, NM(114), SITE(75685), t114391, uint32_t(1)); }); }), ({ const Value t114392 = P15_55451; ({ const Value t114393[] = {Value((9.0 + (2.4 * std::sin(((a2_55454 * 1.02) + (e_55453 * 0.1))))))}; invoke(t114392, NM(271), SITE(75686), t114393, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P15_55451, NM(265), SITE(75687)))))), Value(({ double t114394 = (num(get(K_55448, NM(154), SITE(75688))) * 35.0); (t114394 + (e_55453 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t114388, NM(1521), SITE(75689), t114389, uint32_t(8)); }); });
}
} }
(void)({ const Value t114395 = get(T5_55450, NM(269), SITE(75690)); set(c2_55452, NM(179), t114395, SITE(75691)); t114395; });
(void)({ const double t114396 = 1.0; set(c2_55452, NM(183), Value(t114396), SITE(75692)); t114396; });
(void)({ const Value t114397 = c2_55452; invoke(t114397, NM(184), SITE(75693), nullptr, uint32_t(0)); });
return undefined;
}
// quayanglers 19234
Value w8192(const Call& c) { Globals& G = *now_; (void)c;     Value K_55461 = c[0]; Value q2_55462 = c[1]; Value T5_55463 = c[2]; 
Value P15_55464 = f139(K_55461, T5_55463, undefined); Value R5_55465 = ({ const Value t114412 = get(({ Value t114410 = get(K_55461, NM(400), SITE(75702)); element(t114410, get(K_55461, NM(401), SITE(75703))); }), NM(448), SITE(75704)); truthy(t114412) ? t114412 : get(({ Value t114411 = get(K_55461, NM(400), SITE(75705)); element(t114411, get(K_55461, NM(403), SITE(75706))); }), NM(448), SITE(75707)); });
if (((!truthy(({ const Value t114413[] = {K_55461}; call(G.out_781, undefined, t114413, uint32_t(1)); })) || !truthy(R5_55465)) || ({ Value t114416 = ({ const Value t114414 = get(K_55461, NM(79), SITE(75708)); ({ const Value t114415[] = {get(q2_55462, NM(78), SITE(75709)), Value(100.0)}; invoke(t114414, NM(54), SITE(75710), t114415, uint32_t(2)); }); }); less(t114416, add(get(R5_55465, NM(449), SITE(75711)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_55467 = 0.0;
for (; (e_55467 < 3.0); (e_55467 = (e_55467 + 1.0))) {
{
double a2_55468 = ((e_55467 - 1.0) * 4.4);
(void)({ const Value t114418[] = {K_55461, q2_55462, Value(a2_55468), made(SHAPE(1350), {(truthy(double(i32(e_55467) & i32(1.0))) ? TX(107) : TX(1197)), TX(60), Value((-1.0)), Value((1.0 + double(i32(e_55467) & i32(1.0)))), ({ Value t114419 = listed({TX(713), TX(6714), TX(1389)}); element(t114419, e_55467); })}), Value(e_55467)}; call(G.one2_783, undefined, t114418, uint32_t(5)); });
(void)({ const Value t114420 = P15_55464; ({ const Value t114421[] = {listed({listed({listed({Value((a2_55468 - 0.4)), Value(0.9)}), listed({Value((a2_55468 - 2.4)), Value(3.1)}), listed({Value((a2_55468 - 3.6)), Value(3.4)})})}), get(P15_55464, NM(269), SITE(75712)), Value(0.9)}; invoke(t114420, NM(276), SITE(75713), t114421, uint32_t(3)); }); });
(void)({ const Value t114422 = P15_55464; ({ const Value t114423[] = {Value((a2_55468 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t114422, NM(113), SITE(75714), t114423, uint32_t(5)); }); });
}
} }
const Value t114424 = K_55461; needObject(t114424); Value c2_55466 = get(t114424, NM(160), SITE(75715));
(void)({ const Value t114425 = c2_55466; invoke(t114425, NM(180), SITE(75716), nullptr, uint32_t(0)); });
{ double e_55469 = 0.0;
for (; (e_55469 < 4.0); (e_55469 = (e_55469 + 1.0))) {
(void)({ const Value t114427 = K_55461; ({ const Value t114428[] = {c2_55466, ({ const Value t114429 = P15_55464; ({ const Value t114430[] = {Value((std::sin(({ double t114431 = (num(get(K_55461, NM(154), SITE(75717))) * 0.5); (t114431 + (e_55469 * 2.0)); })) * 6.0))}; invoke(t114429, NM(114), SITE(75718), t114430, uint32_t(1)); }); }), ({ const Value t114432 = P15_55464; ({ const Value t114433[] = {Value((6.0 + (1.5 * std::sin(({ double t114434 = (num(get(K_55461, NM(154), SITE(75719))) * 0.8); (t114434 + e_55469); })))))}; invoke(t114432, NM(271), SITE(75720), t114433, uint32_t(1)); }); }), Value((0.55 * num(get(P15_55464, NM(265), SITE(75721))))), Value(({ double t114435 = (num(get(K_55461, NM(154), SITE(75722))) * 19.0); (t114435 + e_55469); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t114427, NM(1521), SITE(75723), t114428, uint32_t(8)); }); });
} }
(void)({ const Value t114436 = get(T5_55463, NM(269), SITE(75724)); set(c2_55466, NM(179), t114436, SITE(75725)); t114436; });
(void)({ const double t114437 = 1.1; set(c2_55466, NM(183), Value(t114437), SITE(75726)); t114437; });
(void)({ const Value t114438 = c2_55466; invoke(t114438, NM(184), SITE(75727), nullptr, uint32_t(0)); });
return undefined;
}
// adcolumn 19566
Value w8219(const Call& c) { Globals& G = *now_; (void)c;     Value K_55651 = c[0]; Value q2_55652 = c[1]; Value T5_55653 = c[2]; 
Value P15_55654 = f139(K_55651, T5_55653, undefined);
(void)({ const Value t114932 = T5_55653; ({ const Value t114933[] = {get(T5_55653, NM(7), SITE(76024)), get(T5_55653, NM(8), SITE(76025)), Value(1.0)}; invoke(t114932, NM(341), SITE(76026), t114933, uint32_t(3)); }); });
(void)({ const Value t114934 = P15_55654; ({ const Value t114935[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t114934, NM(285), SITE(76027), t114935, uint32_t(5)); }); });
{ double e_55655 = 0.0;
for (; (e_55655 < 5.0); (e_55655 = (e_55655 + 1.0))) {
(void)({ const Value t114937 = P15_55654; ({ const Value t114938[] = {Value(((-0.62) + (Jmod(e_55655, 2.0) * 0.6))), Value((0.35 + (double(i32(e_55655) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t114940 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t114940, Jmod(double(i32(num(({ double t114939 = e_55655; add(Value(t114939), get(q2_55652, NM(141), SITE(76028))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t114937, NM(113), SITE(76029), t114938, uint32_t(6)); }); });
} }
(void)({ const Value t114941 = P15_55654; ({ const Value t114942[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t114941, NM(275), SITE(76030), t114942, uint32_t(2)); }); });
if (truthy(({ const Value t114943[] = {K_55651}; call(G.out_781, undefined, t114943, uint32_t(1)); }))) {
(void)({ const Value t114944 = K_55651; ({ const Value t114945[] = {({ Obj* t114946 = object(2); copyInto(t114946, q2_55652); t114946->put(NM(78), add(get(q2_55652, NM(78), SITE(76031)), Value(3.0))); Value{t114946}; }), Value(26.0), Value(1.2), ({ const Value t114947 = K_55651; ({ const Value t114948[] = {get(q2_55652, NM(141), SITE(76032))}; invoke(t114947, NM(379), SITE(76033), t114948, uint32_t(1)); }); }), TX(841), null}; invoke(t114944, NM(1515), SITE(76034), t114945, uint32_t(6)); }); });
}
return undefined;
}
// species 20007
Value w8259(const Call& c) { (void)c;     Value r_55898 = c[0]; 
return (less(r_55898, Value(0.62), 0) ? listed({TX(91), Value(9.0), Value(16.0)}) : (less(r_55898, Value(0.78), 0) ? listed({TX(1857), Value(16.0), Value(25.0)}) : listed({TX(97), Value(1.5), Value(4.0)})));
}
// function 20322
Value w8274(const Call& c) { (void)c;   const Value r_55917 = c.fn->held_()[0]; const Value a2_55913 = c.fn->held_()[1]; const Value b_55914 = c.fn->held_()[2]; const Value c2_55915 = c.fn->held_()[3]; Box* n3_55916 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_55921 = c[0]; 
return Value(less(f8271(a2_55913, b_55914, c2_55915, n3_55916), p_55921, 0));
}
// altaz 21024
Value w8277(const Call& c) { Globals& G = *now_; (void)c;     Value ha_55924 = c[0]; Value dec_55925 = c[1]; Value lat2_55926 = c[2]; 
double s2_55927 = ((std::sin(num(lat2_55926)) * std::sin(num(dec_55925))) + ((std::cos(num(lat2_55926)) * std::cos(num(dec_55925))) * std::cos(num(ha_55924)))); double el2_55928 = std::asin(num(({ const Value t115658[] = {Value(s2_55927), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t115658, uint32_t(3)); })));
return made(SHAPE(1368), {Value(el2_55928), Value(std::atan2(((-std::cos(num(dec_55925))) * std::sin(num(ha_55924))), ((std::sin(num(dec_55925)) * std::cos(num(lat2_55926))) - ((std::cos(num(dec_55925)) * std::sin(num(lat2_55926))) * std::cos(num(ha_55924))))))});
}
// at2 21124
Value w8294(const Call& c) { (void)c;     Value C6_56004 = c[0]; Value u_56005 = c[1]; 
const Value t115750 = listOf(get(C6_56004, NM(160), SITE(76488))); Value c42_56006 = element(t115750, 0.0); Value c5_56007 = element(t115750, 1.0); Value c6_56008 = element(t115750, 2.0); Value c7_56009 = element(t115750, 3.0); Value T5_56010 = get(C6_56004, NM(562), SITE(76489));
return listed({Value((num(u_56005) * num(({ Value t115753 = get(C6_56004, NM(188), SITE(76490)); add(t115753, Value((num(u_56005) * ({ double t115752 = (num(get(C6_56004, NM(126), SITE(76491))) / 2.0); (t115752 + (num(u_56005) * ({ double t115751 = (num(get(C6_56004, NM(382), SITE(76492))) / 6.0); (t115751 + (num(u_56005) * num(add(c42_56006, Value((num(u_56005) * num(add(c5_56007, Value((num(u_56005) * num(add(c6_56008, Value((num(u_56005) * num(c7_56009))))))))))))))); }))); })))); })))), Value((num(({ Value t115759 = get(C6_56004, NM(188), SITE(76493)); add(t115759, Value((num(u_56005) * num(({ Value t115758 = get(C6_56004, NM(126), SITE(76494)); add(t115758, Value((num(u_56005) * ({ double t115757 = (num(get(C6_56004, NM(382), SITE(76495))) / 2.0); (t115757 + (num(u_56005) * ({ double t115756 = (4.0 * num(c42_56006)); (t115756 + (num(u_56005) * ({ double t115755 = (5.0 * num(c5_56007)); (t115755 + (num(u_56005) * ({ double t115754 = (6.0 * num(c6_56008)); (t115754 + ((num(u_56005) * 7.0) * num(c7_56009))); }))); }))); }))); })))); }))))); })) / num(T5_56010))), Value(((num(({ Value t115764 = get(C6_56004, NM(126), SITE(76496)); add(t115764, Value((num(u_56005) * num(({ Value t115763 = get(C6_56004, NM(382), SITE(76497)); add(t115763, Value((num(u_56005) * ({ double t115762 = (12.0 * num(c42_56006)); (t115762 + (num(u_56005) * ({ double t115761 = (20.0 * num(c5_56007)); (t115761 + (num(u_56005) * ({ double t115760 = (30.0 * num(c6_56008)); (t115760 + ((num(u_56005) * 42.0) * num(c7_56009))); }))); }))); })))); }))))); })) / num(T5_56010)) / num(T5_56010))), Value((((num(({ Value t115768 = get(C6_56004, NM(382), SITE(76498)); add(t115768, Value((num(u_56005) * ({ double t115767 = (24.0 * num(c42_56006)); (t115767 + (num(u_56005) * ({ double t115766 = (60.0 * num(c5_56007)); (t115766 + (num(u_56005) * ({ double t115765 = (120.0 * num(c6_56008)); (t115765 + ((num(u_56005) * 210.0) * num(c7_56009))); }))); }))); })))); })) / num(T5_56010)) / num(T5_56010)) / num(T5_56010)))});
}
// tipOf 21128
Value w8295(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56011 = c[0]; Value j_56012 = c[1]; 
return Value(({ double t115771 = (num(j_56012) / G.G3_837); (t115771 / (1.0 + ({ double t115770 = ({ double t115769 = (num(a2_56011) * num(a2_56011)); (t115769 / G.G3_837); }); (t115770 / G.G3_837); }))); }));
}
// function 21313
Value w8314(const Call& c) { (void)c;   const double k_56069 = num(c.fn->held_()[0]);  Value v_56071 = c[0]; 
return Value(Jmin(255.0, (num(v_56071) * (k_56069 + 0.2))));
}
// function 23000
Value w8370(const Call& c) { (void)c;   const Value g_56316 = c.fn->held_()[0];  const Value t116262 = listOf(c[0]); Value c2_56317 = element(t116262, 0.0); Value p_56318 = element(t116262, 1.0); 
return ({ const Value t116263 = g_56316; ({ const Value t116264[] = {p_56318, c2_56317}; invoke(t116263, NM(45), SITE(76712), t116264, uint32_t(2)); }); });
}
// function 26364
Value w8456(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_56579 = c.fn->held_()[0];  Value q2_56583 = c[0]; 
return Value(less(({ const Value t116872[] = {element(q2_56583, 0.0), c2_56579}; call(G.apart2_988, undefined, t116872, uint32_t(2)); }), Value(125.0), 1));
}
// function 28045
Value w8478(const Call& c) { (void)c;     Value col_56653 = c[0]; Value n3_56654 = c[1]; 
return listed({({ const Value t116972 = ({ const Value t116970 = ({ const Value t116968 = ({ Arr* t116965 = array(1); spread(t116965, ({ const Value t116967 = ({ const Value t116966[] = {Value(12.0)}; call(global(NM(175), SITE(77072)), undefined, t116966, uint32_t(1)); }); invoke(t116967, NM(469), SITE(77073), nullptr, uint32_t(0)); })); Value{t116965}; }); ({ const Value t116969[] = {Value(function(w8479, "", 1, {n3_56654}, 2))}; invoke(t116968, NM(53), SITE(77074), t116969, uint32_t(1)); }); }); ({ const Value t116971[] = {Value(function(w8480, "", 1, {}, 2))}; invoke(t116970, NM(16), SITE(77075), t116971, uint32_t(1)); }); }); ({ const Value t116973[] = {TX(2)}; invoke(t116972, NM(17), SITE(77076), t116973, uint32_t(1)); }); }), col_56653});
}
// figureAt 29294
Value w8543(const Call& c) { Globals& G = *now_; (void)c;     Value w_56854 = c[0]; Value s2_56855 = c[1]; 
return (equal(({ const Value t117487[] = {w_56854, s2_56855}; call(G.kitAt_1084, undefined, t117487, uint32_t(2)); }), TX(644)) ? listed({Value(30.0), Value(66.0), Value(160.0)}) : listed({Value(16.0), Value(19.0), Value(22.0)}));
}
// rest 29670
Value w8589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_57061 = c[0]; Value t_57062 = c[1]; 
Value T5_57063 = get(self, NM(562), SITE(78160)); Value S37_57064 = get(self, NM(2786), SITE(78161)); Value M7_57065 = get(self, NM(775), SITE(78162)); Value here3_57067 = ({ const Value t118084[] = {get(T5_57063, NM(204), SITE(78163))}; construct(global(NM(483), SITE(78164)), t118084, uint32_t(1)); }); Value drop4_57068 = Value(function(w8591, "drop4", 1, {M7_57065, t_57062, self}, 2));
for (Walk t118085(({ const Value t118086 = M7_57065; invoke(t118086, NM(469), SITE(78165), nullptr, uint32_t(0)); })); t118085.next();) { Value o_57072 = t118085.now();
if (truthy(({ const Value t118093 = ({ const Value t118092 = ({ const bool t118089 = !truthy(({ const Value t118087 = here3_57067; ({ const Value t118088[] = {o_57072}; invoke(t118087, NM(58), SITE(78166), t118088, uint32_t(1)); }); })); t118089 ? Value(t118089) : get(o_57072, NM(553), SITE(78167)); }); truthy(t118092) ? t118092 : ({ const Value t118090 = S37_57064; ({ const Value t118091[] = {o_57072}; invoke(t118090, NM(58), SITE(78168), t118091, uint32_t(1)); }); }); }); truthy(t118093) ? t118093 : Value((f8590(o_57072, T5_57063) > 470.0)); }))) {
(void)({ const Value t118094[] = {o_57072}; call(drop4_57068, undefined, t118094, uint32_t(1)); });
}
}
Value wait_57069 = ({ const Value t118097 = ({ const Value t118095 = get(T5_57063, NM(204), SITE(78169)); ({ const Value t118096[] = {Value(function(w8592, "", 1, {S37_57064, M7_57065, T5_57063}, 2))}; invoke(t118095, NM(53), SITE(78170), t118096, uint32_t(1)); }); }); ({ const Value t118098[] = {Value(function(w8593, "", 2, {T5_57063}, 2))}; invoke(t118097, NM(68), SITE(78171), t118098, uint32_t(1)); }); });
(void)({ const Value t118101 = ({ const Value t118099 = get(self, NM(12), SITE(78172)); ({ const Value t118100[] = {Value(function(w8594, "", 1, {out10_57061, t_57062, self}, 2))}; invoke(t118099, NM(53), SITE(78173), t118100, uint32_t(1)); }); }); set(self, NM(12), t118101, SITE(78174)); t118101; });
for (Walk t118102(wait_57069); t118102.next();) { Value o_57077 = t118102.now();
{
if (!truthy(lengthOf(get(self, NM(499), SITE(78175)), SITE(78176)))) {
{
Value far7_57078 = null;
for (Walk t118103(({ const Value t118104 = M7_57065; invoke(t118104, NM(469), SITE(78177), nullptr, uint32_t(0)); })); t118103.next();) { Value q2_57079 = t118103.now();
if ((!truthy(far7_57078) || ({ double t118105 = f8590(q2_57079, T5_57063); (t118105 > f8590(far7_57078, T5_57063)); }))) {
(void)(far7_57078 = q2_57079);
}
}
if (truthy(({ const Value t118107 = far7_57078; !truthy(t118107) ? t118107 : Value(({ double t118106 = f8590(far7_57078, T5_57063); (t118106 > (f8590(o_57077, T5_57063) + 40.0)); })); }))) {
(void)({ const Value t118108[] = {far7_57078}; call(drop4_57068, undefined, t118108, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t118109 = M7_57065; ({ const Value t118110[] = {o_57077, ({ const Value t118111 = get(self, NM(499), SITE(78178)); invoke(t118111, NM(272), SITE(78179), nullptr, uint32_t(0)); })}; invoke(t118109, NM(200), SITE(78180), t118110, uint32_t(2)); }); });
}
}
for (Walk t118112(M7_57065); t118112.next();) { const Value t118113 = listOf(t118112.now()); Value o_57080 = element(t118113, 0.0); Value id_57081 = element(t118113, 1.0);
{
double full_57082 = ({ Value t118114 = get(o_57080, NM(756), SITE(78181)); (num(t118114) / Jmax(5.0, num(get(o_57080, NM(188), SITE(78182))))); }); Value pull2_57083 = ({ Value t118117 = ({ const Value t118115 = get(o_57080, NM(126), SITE(78183)); truthy(t118115) ? t118115 : Value(0.0); }); add(t118117, Value((full_57082 * Jpow(({ Value t118116 = get(o_57080, NM(188), SITE(78184)); (num(t118116) / num(get(o_57080, NM(13), SITE(78185)))); }), 3.0)))); });
(void)({ const Value t118118 = out10_57061; ({ const Value t118119[] = {made(SHAPE(1401), {id_57081, ({ const Value t118120[] = {o_57080}; call(G.rush_1058, undefined, t118120, uint32_t(1)); }), Value(({ Value t118121 = get(o_57080, NM(78), SITE(78186)); (num(t118121) - num(get(T5_57063, NM(78), SITE(78187)))); })), ({ const Value t118122 = get(T5_57063, NM(1370), SITE(78188)); ({ const Value t118123[] = {o_57080}; invoke(t118122, NM(115), SITE(78189), t118123, uint32_t(1)); }); }), Value(({ Value t118124 = get(o_57080, NM(188), SITE(78190)); (num(t118124) * num(get(o_57080, NM(145), SITE(78191)))); })), ({ const Value t118125[] = {Value((num(pull2_57083) / full_57082)), Value(0.04), Value(1.0)}; call(G.clamp4_256, undefined, t118125, uint32_t(3)); })})}; invoke(t118118, NM(2), SITE(78192), t118119, uint32_t(1)); }); });
}
}
return undefined;
}
// fresh 30118
Value w8632(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t118661 = 0.0; set(get(self, NM(204), SITE(78811)), NM(55), Value(t118661), SITE(78812)); t118661; });
(void)({ Value t118664 = get(self, NM(2820), SITE(78814)); ({ const double t118663 = ({ const double t118662 = 0.0; put(get(self, NM(2820), SITE(78813)), Value(1.0), Value(t118662)); t118662; }); put(t118664, Value(0.0), Value(t118663)); t118663; }); });
return undefined;
}
// slimmer 31520
Value w8754(const Call& c) { Globals& G = *now_; (void)c;     Value o_58017 = c[0]; 
return Value(less(({ const Value t120571[] = {o_58017}; call(G.halfOf_1136, undefined, t120571, uint32_t(1)); }), Value(0.5), 0));
}
// spray 33204
Value w8910(const Call& c) { Globals& G = *now_; (void)c;     Value t_58662 = c[0]; 
return made(SHAPE(646), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t122727[] = {Value((num(t_58662) * 2.0))}; call(G.sin2_1192, undefined, t122727, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// torque 33276
Value w8957(const Call& c) { Globals& G = *now_; (void)c;     Value t_58716 = c[0]; 
double u_58717 = (0.5 - (0.5 * num(({ const Value t122810[] = {Value((num(t_58716) * 3.0))}; call(G.cos2_1193, undefined, t122810, uint32_t(1)); }))));
return made(SHAPE(1451), {Value(0.5), Value((0.2 + (0.1 * u_58717))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_58717)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// reach_ 34371
Value w8974(const Call& c) { (void)c;     Value q2_58792 = c[0]; Value run9_58793 = c[1]; Value duty_58794 = c[2]; 
return Value(({ double t122961 = ({ Value t122960 = get(q2_58792, NM(424), SITE(83170)); (num(t122960) * (truthy(run9_58793) ? 1.4 : 1.25)); }); (t122961 * num(add(duty_58794, Value(0.36)))); }));
}
// verge_ 37532
Value w9069(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59209 = c[0]; Value side7_59210 = c[1]; 
Value v_59211 = ({ const Value t123698 = self; ({ const Value t123699[] = {s2_59209, side7_59210}; invoke(t123698, NM(2897), SITE(83632), t123699, uint32_t(2)); }); });
if (truthy(({ const Value t123700 = get(get(self, NM(4), SITE(83633)), NM(123), SITE(83634)); truthy(t123700) ? t123700 : Value(less(v_59211, Value(0.2), 2)); }))) {
return v_59211;
}
Value r_59212 = ({ const Value t123701 = self; ({ const Value t123702[] = {Value((num(s2_59209) - 5.0)), add(s2_59209, Value(5.0)), side7_59210}; invoke(t123701, NM(2290), SITE(83635), t123702, uint32_t(3)); }); });
return (equal(r_59212, null) ? v_59211 : Value(Jmax(0.2, Jmin(num(v_59211), (num(r_59212) - 0.2)))));
}
// tube 38543
Value w9156(const Call& c) { Globals& G = *now_; (void)c;     Value K_59546 = c[0]; Value i_59547 = c[1]; Value B13_59548 = c[2]; Value T5_59549 = c[3]; 
Value P15_59550 = get(T5_59549, NM(794), SITE(84355)); Value wall5_59551 = ({ Value t124730 = listed({listed({Value(232.0), Value(200.0), Value(116.0)}), listed({Value(150.0), Value(196.0), Value(186.0)}), listed({Value(226.0), Value(170.0), Value(158.0)}), listed({Value(170.0), Value(190.0), Value(214.0)})}); element(t124730, Jmod(num(get(i_59547, NM(137), SITE(84356))), 4.0)); }); Value white2_59552 = listed({Value(244.0), Value(240.0), Value(228.0)}); Value sheet10_59553 = listed({Value(142.0), Value(150.0), Value(150.0)}); Value C6_59554 = get(get(K_59546, NM(192), SITE(84357)), NM(224), SITE(84358));
(void)({ const Value t124731 = B13_59548; ({ const Value t124732[] = {Value(2.6), Value(0.0), Value(6.6), Value(3.1), ({ const Value t124733[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(P15_59550, undefined, t124733, uint32_t(1)); })}; invoke(t124731, NM(245), SITE(84359), t124732, uint32_t(5)); }); });
(void)({ const Value t124734 = B13_59548; ({ const Value t124735[] = {listed({listed({Value(2.6), Value(3.7)}), listed({Value(2.6), Value(3.0)}), listed({Value(9.8), Value(2.7)}), listed({Value(9.8), Value(3.1)})}), ({ const Value t124736[] = {sheet10_59553}; call(P15_59550, undefined, t124736, uint32_t(1)); })}; invoke(t124734, NM(307), SITE(84360), t124735, uint32_t(2)); }); });
(void)({ const Value t124737 = B13_59548; ({ const Value t124738[] = {Value((-3.0)), Value(0.0), Value(5.6), Value(13.0), ({ const Value t124739[] = {wall5_59551}; call(P15_59550, undefined, t124739, uint32_t(1)); })}; invoke(t124737, NM(245), SITE(84361), t124738, uint32_t(5)); }); });
(void)({ const Value t124740 = T5_59549; ({ const Value t124741[] = {B13_59548}; invoke(t124740, NM(446), SITE(84362), t124741, uint32_t(1)); }); });
(void)({ const Value t124742 = B13_59548; ({ const Value t124743[] = {Value((-3.0)), Value(2.95), Value(5.6), Value(0.8), ({ const Value t124744 = K_59546; ({ const Value t124745[] = {({ const Value t124746[] = {listed({Value(94.0), Value(156.0), Value(138.0)})}; call(P15_59550, undefined, t124746, uint32_t(1)); })}; invoke(t124744, NM(263), SITE(84363), t124745, uint32_t(1)); }); })}; invoke(t124742, NM(245), SITE(84364), t124743, uint32_t(5)); }); });
(void)({ const Value t124747[] = {K_59546, B13_59548, T5_59549, TX(6955), Value((-0.2)), Value(3.16), Value(0.43), listed({Value(250.0), Value(244.0), Value(226.0)})}; call(G.say2_1407, undefined, t124747, uint32_t(8)); });
{ double f3_59555 = 0.0;
for (; (f3_59555 < 3.0); (f3_59555 = (f3_59555 + 1.0))) {
{
double y_59556 = (4.1 + (f3_59555 * 3.0));
(void)({ const Value t124749[] = {B13_59548, Value((-2.3)), Value((y_59556 + 0.1)), Value(1.5), Value(2.1), ({ const Value t124750[] = {K_59546, T5_59549, ({ const Value t124751[] = {get(i_59547, NM(137), SITE(84365)), Value(f3_59555)}; call(G.hash_260, undefined, t124751, uint32_t(2)); })}; call(G.lit4_1406, undefined, t124750, uint32_t(3)); })}; call(G.lone2_1414, undefined, t124749, uint32_t(6)); });
(void)({ const Value t124752[] = {B13_59548, Value(0.2), Value((y_59556 + 0.1)), Value(1.7), Value(2.1), ({ const Value t124753[] = {K_59546, T5_59549, ({ const Value t124754[] = {get(i_59547, NM(137), SITE(84366)), Value((f3_59555 + 5.0))}; call(G.hash_260, undefined, t124754, uint32_t(2)); })}; call(G.lit4_1406, undefined, t124753, uint32_t(3)); })}; call(G.lone2_1414, undefined, t124752, uint32_t(6)); });
(void)({ const Value t124755 = B13_59548; ({ const Value t124756[] = {listed({listed({listed({Value((-1.55)), Value((y_59556 + 0.1))}), listed({Value((-1.55)), Value((y_59556 + 2.2))})}), listed({listed({Value(1.05), Value((y_59556 + 0.1))}), listed({Value(1.05), Value((y_59556 + 2.2))})})}), Value(1.1), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)})}; invoke(t124755, NM(276), SITE(84367), t124756, uint32_t(4)); }); });
(void)({ const Value t124757 = B13_59548; ({ const Value t124758[] = {Value((-3.1)), Value((y_59556 - 0.22)), Value(5.8), Value(0.24), ({ const Value t124759[] = {white2_59552}; call(P15_59550, undefined, t124759, uint32_t(1)); })}; invoke(t124757, NM(245), SITE(84368), t124758, uint32_t(5)); }); });
if (less(get(B13_59548, NM(265), SITE(84369)), Value(5.0), 1)) {
(void)({ const Value t124760 = B13_59548; ({ const Value t124761[] = {({ Arr* t124762 = array(2); spread(t124762, ({ const Value t124763[] = {Value(y_59556), Value((y_59556 + 0.85)), Value((-2.9)), Value(2.5), Value(0.36)}; call(G.cols_1409, undefined, t124763, uint32_t(5)); })); t124762->push(listed({listed({Value((-3.0)), Value((y_59556 + 0.85))}), listed({Value(2.6), Value((y_59556 + 0.85))})})); Value{t124762}; }), Value(0.9), Value(0.95), white2_59552}; invoke(t124760, NM(276), SITE(84370), t124761, uint32_t(4)); }); });
}
{ double e_59557 = 0.0;
for (; (e_59557 < 5.0); (e_59557 = (e_59557 + 1.0))) {
if (less(({ const Value t124765[] = {get(i_59547, NM(137), SITE(84371)), Value(f3_59555), Value((e_59557 + 9.0))}; call(G.hash_260, undefined, t124765, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t124766 = B13_59548; ({ const Value t124767[] = {Value(((-2.6) + (e_59557 * 1.15))), Value(((y_59556 + 0.95) + (0.1 * double(i32(e_59557) & i32(1.0))))), Value(0.26), ({ const Value t124768[] = {((Jmod(e_59557, 3.0) == 1.0) ? listed({Value(206.0), Value(84.0), Value(128.0)}) : listed({Value(96.0), Value(134.0), Value(76.0)}))}; call(P15_59550, undefined, t124768, uint32_t(1)); })}; invoke(t124766, NM(262), SITE(84372), t124767, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t124769 = B13_59548; ({ const Value t124770[] = {listed({listed({Value((-3.2)), Value(12.9)}), listed({Value((-3.2)), Value(13.35)}), listed({Value((-1.4)), Value(13.35)}), listed({Value((-0.2)), Value(14.3)}), listed({Value(1.0), Value(13.35)}), listed({Value(2.8), Value(13.35)}), listed({Value(2.8), Value(12.9)})}), ({ const Value t124771[] = {white2_59552}; call(P15_59550, undefined, t124771, uint32_t(1)); })}; invoke(t124769, NM(307), SITE(84373), t124770, uint32_t(2)); }); });
(void)({ const Value t124772[] = {K_59546, B13_59548, T5_59549, TX(6956), Value(6.2), Value(3.02), Value(0.44), white2_59552}; call(G.say2_1407, undefined, t124772, uint32_t(8)); });
{ double e_59558 = 0.0;
for (; (e_59558 < 4.0); (e_59558 = (e_59558 + 1.0))) {
(void)({ const Value t124774 = B13_59548; ({ const Value t124775[] = {Value(9.6), Value((e_59558 * 0.24)), Value(0.86), Value(0.24), ({ const Value t124776[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_59550, undefined, t124776, uint32_t(1)); })}; invoke(t124774, NM(245), SITE(84374), t124775, uint32_t(5)); }); });
} }
if (!truthy(get(T5_59549, NM(425), SITE(84375)))) {
{
(void)({ const Value t124777 = B13_59548; ({ const Value t124778[] = {Value(1.0), Value(13.35), Value(1.3), Value(1.3), ({ const Value t124779[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(P15_59550, undefined, t124779, uint32_t(1)); })}; invoke(t124777, NM(245), SITE(84376), t124778, uint32_t(5)); }); });
(void)({ const Value t124780 = B13_59548; ({ const Value t124781[] = {Value(10.9), Value(0.3), Value(1.2), Value(0.5), ({ const Value t124782[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; call(P15_59550, undefined, t124782, uint32_t(1)); })}; invoke(t124780, NM(245), SITE(84377), t124781, uint32_t(5)); }); });
(void)({ const Value t124783 = B13_59548; ({ const Value t124784[] = {Value(11.1), Value(0.2), Value(0.2), ({ const Value t124785[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_59550, undefined, t124785, uint32_t(1)); })}; invoke(t124783, NM(262), SITE(84378), t124784, uint32_t(4)); }); });
(void)({ const Value t124786 = B13_59548; ({ const Value t124787[] = {Value(11.9), Value(0.2), Value(0.2), ({ const Value t124788[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_59550, undefined, t124788, uint32_t(1)); })}; invoke(t124786, NM(262), SITE(84379), t124787, uint32_t(4)); }); });
{ double e_59559 = 0.0;
for (; (e_59559 < 4.0); (e_59559 = (e_59559 + 1.0))) {
{
double x_59560 = ((-4.4) - (e_59559 * 0.62)); Value q2_59561 = ({ const Value t124790[] = {(truthy(double(i32(e_59559) & i32(1.0))) ? listed({Value(56.0), Value(104.0), Value(170.0)}) : listed({Value(196.0), Value(58.0), Value(48.0)}))}; call(P15_59550, undefined, t124790, uint32_t(1)); });
(void)({ const Value t124791 = B13_59548; ({ const Value t124792[] = {listed({listed({Value(x_59560), Value(0.0)}), listed({Value((x_59560 + 0.06)), Value(0.42)}), listed({Value((x_59560 + 0.4)), Value(0.42)}), listed({Value((x_59560 + 0.46)), Value(0.0)})}), q2_59561}; invoke(t124791, NM(307), SITE(84380), t124792, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t124793 = B13_59548; ({ const Value t124794[] = {listed({listed({Value(2.24), Value(0.0)}), listed({Value(2.24), Value(0.55)}), listed({Value(2.14), Value(0.55)}), listed({Value(2.52), Value(0.86)}), listed({Value(2.9), Value(0.55)}), listed({Value(2.8), Value(0.55)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t124795[] = {listed({Value(190.0), Value(60.0), Value(46.0)})}; call(P15_59550, undefined, t124795, uint32_t(1)); })}; invoke(t124793, NM(307), SITE(84381), t124794, uint32_t(2)); }); });
(void)({ const Value t124796 = B13_59548; ({ const Value t124797[] = {Value(2.36), Value(0.12), Value(0.32), Value(0.34), ({ const Value t124798 = K_59546; ({ const Value t124799[] = {({ const Value t124800 = K_59546; ({ const Value t124801[] = {({ const Value t124802[] = {listed({Value(222.0), Value(168.0), Value(60.0)})}; call(P15_59550, undefined, t124802, uint32_t(1)); }), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.7 * num(C6_59554)))}; invoke(t124800, NM(264), SITE(84382), t124801, uint32_t(3)); }); })}; invoke(t124798, NM(263), SITE(84383), t124799, uint32_t(1)); }); }), Value(false)}; invoke(t124796, NM(245), SITE(84384), t124797, uint32_t(6)); }); });
(void)({ const Value t124803 = B13_59548; ({ const Value t124804[] = {listed({listed({listed({Value(2.6), Value(0.4)}), listed({Value(2.6), Value(1.05)})})}), Value(0.8), Value(0.8), listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t124803, NM(276), SITE(84385), t124804, uint32_t(4)); }); });
(void)({ const Value t124805[] = {B13_59548, T5_59549, Value((-3.6)), Value(0.5), listed({Value(186.0), Value(104.0), Value(70.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}; call(G.pot_1412, undefined, t124805, uint32_t(6)); });
return undefined;
}
// function 40014
static Sleeper g9264(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_60019 = c.fn->held_()[0]; const Value c2_60035 = c.fn->held_()[1]; const Value v_60025 = c.fn->held_()[2];  
(void)({ const double t126380 = (truthy(({ const Value t126378 = S37_60019; ({ const Value t126379[] = {Value(0.6)}; invoke(t126378, NM(254), SITE(85645), t126379, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_60035, NM(916), Value(t126380), SITE(85646)); t126380; });
(void)(co_await Each{({ const Value t126381 = S37_60019; ({ const Value t126382[] = {({ const Value t126383 = S37_60019; ({ const Value t126384[] = {Value(2.0), Value(5.0)}; invoke(t126383, NM(146), SITE(85647), t126384, uint32_t(2)); }); })}; invoke(t126381, NM(1001), SITE(85648), t126382, uint32_t(1)); }); })});
(void)({ const double t126385 = 0.0; set(c2_60035, NM(916), Value(t126385), SITE(85649)); t126385; });
if (truthy(({ const Value t126386 = S37_60019; ({ const Value t126387[] = {Value(0.5)}; invoke(t126386, NM(254), SITE(85650), t126387, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t126388 = c2_60035; ({ const Value t126389[] = {({ Value t126392 = get(c2_60035, NM(7), SITE(85651)); add(t126392, ({ const Value t126390 = S37_60019; ({ const Value t126391[] = {Value((-0.8)), Value(0.8)}; invoke(t126390, NM(146), SITE(85652), t126391, uint32_t(2)); }); })); }), get(c2_60035, NM(139), SITE(85653)), made(SHAPE(229), {Value((num(v_60025) * 0.6))})}; invoke(t126388, NM(1062), SITE(85654), t126389, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w9264(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9264(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stall 40068
Value w9270(const Call& c) { (void)c;     Value o_60048 = c[0]; Value t126467 = c[1]; if (t126467.undef()) t126467 = TX(999); Value eat_60049 = t126467; 
return Value(function(w9271, "", 1, {o_60048, eat_60049}, 0));
}
// still 45963
Value w9435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t129287 = ({ 0.0; undefined; }); set(self, NM(142), t129287, SITE(87758)); t129287; });
(void)({ const bool t129288 = false; set(self, NM(362), Value(t129288), SITE(87759)); t129288; });
(void)({ const Value t129289 = null; set(self, NM(1125), t129289, SITE(87760)); t129289; });
return undefined;
}
// now 46120
Value w9446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1015), SITE(87917)), NM(577), SITE(87918));
}
// function 46219
Value w9459(const Call& c) { Globals& G = *now_; (void)c;   Box* X_60629 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P15_60628 = c.fn->held_()[1]; const Value z_60625 = c.fn->held_()[2];  Value g_60634 = c[0]; 
return ({ const Value t129645[] = {g_60634, ({ Value t129646 = X_60629->v; add(t129646, get(P15_60628, NM(78), SITE(88048))); }), z_60625, Value(((num(({ const Value t129647[] = {g_60634}; call(G.width_1359, undefined, t129647, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_1548, undefined, t129645, uint32_t(5)); });
}
// dash 46320
Value w9484(const Call& c) { (void)c; Value self = c.self;  const Value g_60669 = c.fn->held_()[0]; const Value L3_60670 = c.fn->held_()[1];   
(void)({ const bool t129766 = false; set(g_60669, NM(530), Value(t129766), SITE(88151)); t129766; });
(void)({ const Value t129767 = get(g_60669, NM(153), SITE(88152)); set(g_60669, NM(76), t129767, SITE(88153)); t129767; });
(void)({ const bool t129768 = true; set(g_60669, NM(1090), Value(t129768), SITE(88154)); t129768; });
(void)({ const Value t129769 = L3_60670; ({ const Value t129770[] = {TX(4793), Value((-10.0)), self}; invoke(t129769, NM(1048), SITE(88155), t129770, uint32_t(3)); }); });
return undefined;
}
// end 46564
Value w9509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_60778 = c[0]; 
if (equal(S37_60778, get(self, NM(1799), SITE(88567)))) {
(void)({ const Value t130173 = null; set(self, NM(1799), t130173, SITE(88568)); t130173; });
}
for (Walk t130174(({ const Value t130175 = get(self, NM(1583), SITE(88569)); truthy(t130175) ? t130175 : Value(array()); })); t130174.next();) { Value t_60780 = t130174.now();
if (equal(get(t_60780, NM(1543), SITE(88570)), S37_60778)) {
(void)({ const Value t130176 = null; set(t_60780, NM(1543), t130176, SITE(88571)); t130176; });
}
}
Value i_60779 = ({ const Value t130177 = get(self, NM(2930), SITE(88572)); ({ const Value t130178[] = {S37_60778}; invoke(t130177, NM(383), SITE(88573), t130178, uint32_t(1)); }); });
if (less(i_60779, Value(0.0), 3)) {
(void)({ const Value t130179 = get(self, NM(2930), SITE(88574)); ({ const Value t130180[] = {i_60779, Value(1.0)}; invoke(t130179, NM(344), SITE(88575), t130180, uint32_t(2)); }); });
}
for (Walk t130181(get(S37_60778, NM(1431), SITE(88576))); t130181.next();) { Value g_60781 = t130181.now();
if (truthy(get(g_60781, NM(530), SITE(88577)))) {
{
(void)({ const bool t130182 = false; set(g_60781, NM(530), Value(t130182), SITE(88578)); t130182; });
(void)({ const Value t130185 = ({ const Value t130183[] = {({ const Value t130184 = get(g_60781, NM(76), SITE(88579)); !t130184.none() ? t130184 : Value(0.0); }), get(g_60781, NM(153), SITE(88580))}; call(G.min8_1530, undefined, t130183, uint32_t(2)); }); set(g_60781, NM(76), t130185, SITE(88581)); t130185; });
}
}
}
for (Walk t130186(({ Arr* t130187 = array(1); spread(t130187, get(self, NM(2927), SITE(88582))); Value{t130187}; })); t130186.next();) { Value q2_60782 = t130186.now();
if (equal(get(q2_60782, NM(2067), SITE(88583)), S37_60778)) {
(void)({ const Value t130188 = get(self, NM(2927), SITE(88584)); ({ const Value t130189[] = {q2_60782}; invoke(t130188, NM(528), SITE(88585), t130189, uint32_t(1)); }); });
}
}
(void)({ Value t130191; t130191 = ({ const Value t130192 = self; const Value t130193 = get(t130192, NM(1993), SITE(88586)); if (t130193.none()) goto L130190; ({ const Value t130194[] = {made(SHAPE(1541), {get(self, NM(153), SITE(88587)), get(get(S37_60778, NM(1037), SITE(88588)), NM(50), SITE(88589)), get(S37_60778, NM(153), SITE(88590))})}; call(t130193, t130192, t130194, uint32_t(1)); }); }); L130190: t130191; });
return undefined;
}
// pen2 46939
Value w9590(const Call& c) { (void)c;     Value K_61031 = c[0]; Value a2_61032 = c[1]; Value x_61033 = c[2]; Value y_61034 = c[3]; Value m3_61035 = c[4]; Value line9_61036 = c[5]; 
Value c2_61037 = get(K_61031, NM(160), SITE(89167)); Value d_61038 = ({ const Value t130823 = get(a2_61032, NM(145), SITE(89168)); truthy(t130823) ? t130823 : Value(1.0); }); Value X_61039 = Value(function(w9591, "X", 1, {x_61033, m3_61035, d_61038}, 2)); Value Y_61040 = Value(function(w9592, "Y", 1, {y_61034, m3_61035}, 2));
return made(SHAPE(1553), {c2_61037, X_61039, Y_61040, m3_61035, Value(function(w9593, "box", 5, {c2_61037, X_61039, Y_61040, m3_61035, line9_61036, x_61033, d_61038, y_61034}, 0)), Value(function(w9594, "poly", 2, {c2_61037, X_61039, Y_61040, line9_61036, x_61033, m3_61035, d_61038, y_61034}, 0)), Value(function(w9596, "disc", 4, {c2_61037, X_61039, Y_61040, m3_61035, line9_61036, x_61033, d_61038, y_61034}, 0)), Value(function(w9597, "line", 2, {c2_61037, X_61039, Y_61040, m3_61035, x_61033, d_61038, y_61034}, 0)), Value(function(w9599, "oval", 5, {c2_61037, X_61039, Y_61040, m3_61035, x_61033, d_61038, y_61034}, 0))});
}
// lounger 47114
Value w9618(const Call& c) { Globals& G = *now_; (void)c;     Value K_61229 = c[0]; Value a2_61230 = c[1]; Value x_61231 = c[2]; Value y_61232 = c[3]; Value m3_61233 = c[4]; Value t_61234 = c[5]; Value line9_61235 = c[6]; 
Value P15_61236 = ({ const Value t131081[] = {K_61229, a2_61230, x_61231, y_61232, m3_61233, line9_61235}; call(G.pen2_1554, undefined, t131081, uint32_t(6)); }); Value q2_61237 = ({ const Value t131082[] = {({ const Value t131083 = get(a2_61230, NM(171), SITE(89286)); truthy(t131083) ? t131083 : TX(743); })}; call(t_61234, undefined, t131082, uint32_t(1)); });
(void)({ const Value t131084 = P15_61236; ({ const Value t131085[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_61237, Value(0.06)}; invoke(t131084, NM(49), SITE(89287), t131085, uint32_t(3)); }); });
(void)({ const Value t131086 = P15_61236; ({ const Value t131087[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_61237}; invoke(t131086, NM(49), SITE(89288), t131087, uint32_t(2)); }); });
(void)({ const Value t131088 = P15_61236; ({ const Value t131089[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_61237}; invoke(t131088, NM(49), SITE(89289), t131089, uint32_t(2)); }); });
return undefined;
}
// function 49142
Value w9809(const Call& c) { (void)c;     Value i_61920 = c[0]; 
return Value((equal(get(i_61920, NM(57), SITE(90451)), TX(41)) || (equal(get(i_61920, NM(57), SITE(90452)), TX(42)) && ({ Value t132609 = get(i_61920, NM(137), SITE(90453)); !equal(t132609, ({ 0.0; undefined; })); }))));
}
// calm 49915
Value w9930(const Call& c) { Globals& G = *now_; (void)c;     Value a2_62604 = c[0]; Value y_62605 = c[1]; 
return ({ const Value t133787[] = {y_62605, Value(0.52), Value(0.74)}; call(G.ease_259, undefined, t133787, uint32_t(3)); });
}
// arc 49982
Value w9933(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62634 = c[0]; Value seed2_62635 = c[1]; Value ph_62636 = c[2]; 
Value r_62637 = ({ const Value t133836[] = {seed2_62635, Value(19.0)}; call(G.dice3_1638, undefined, t133836, uint32_t(2)); }); Value s2_62638 = ({ const Value t133837[] = {seed2_62635, Value(6.0)}; call(G.hash_260, undefined, t133837, uint32_t(2)); }); double mid5_62639 = (num(W9_62634) * num(({ const Value t133838[] = {Value(0.35), Value(0.65)}; call(r_62637, undefined, t133838, uint32_t(2)); }))); Value bow4_62640 = ({ const Value t133839[] = {Value(0.24), Value(0.36)}; call(r_62637, undefined, t133839, uint32_t(2)); }); Value tilt2_62641 = ({ const Value t133840[] = {Value((-0.1)), Value(0.1)}; call(r_62637, undefined, t133840, uint32_t(2)); }); Value steps3_62642 = ({ const Value t133841[] = {Value(2.2), Value(3.4)}; call(r_62637, undefined, t133841, uint32_t(2)); });
return Value(function(w9934, "", 2, {Value(mid5_62639), W9_62634, s2_62638, ph_62636, bow4_62640, tilt2_62641, steps3_62642}, 2));
}
// bell2 50644
Value w9976(const Call& c) { (void)c;     Value x_63050 = c[0]; const Value t134346 = listOf(c[1]); Value m3_63051 = element(t134346, 0.0); Value w_63052 = element(t134346, 1.0); 
return Value(std::exp((-Jpow(((num(x_63050) - num(m3_63051)) / num(w_63052)), 2.0))));
}
// tell 52067
Value w10054(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_63466 = c[0]; Value t135812 = c[1]; if (t135812.undef()) t135812 = Value(object()); const Value t135813 = t135812; needObject(t135813); Value t135814 = get(t135813, NM(279), SITE(92324)); if (t135814.undef()) t135814 = Value(0.0); Value roof5_63467 = t135814; Value t135815 = get(t135813, NM(2852), SITE(92325)); if (t135815.undef()) t135815 = Value(false); Value easy2_63468 = t135815; Value volume_63469 = get(t135813, NM(2398), SITE(92326)); Value t135816 = get(t135813, NM(2244), SITE(92327)); if (t135816.undef()) t135816 = null; Value as_63470 = t135816; 
Value o_63471 = ({ const Value t135817 = as_63470; truthy(t135817) ? t135817 : get(self, NM(1311), SITE(92328)); });
if (!truthy(o_63471)) {
return undefined;
}
Value g_63472 = (truthy(as_63470) ? Value(0.0) : ({ const Value t135818 = self; invoke(t135818, NM(2994), SITE(92329), nullptr, uint32_t(0)); })); Value L3_63473 = listed({listed({Value(90.0), Value(({ Value t135820 = ({ const Value t135819 = get(o_63471, NM(1307), SITE(92330)); truthy(t135819) ? t135819 : Value(0.0); }); (num(t135820) * (1.0 - (0.45 * num(g_63472)))); })), Value(0.01)}), listed({Value(91.0), Value(({ Value t135822 = ({ const Value t135821 = get(o_63471, NM(2959), SITE(92331)); truthy(t135821) ? t135821 : Value(0.0); }); (num(t135822) * (1.0 - (0.8 * num(g_63472)))); })), Value(0.01)}), listed({Value(92.0), ({ const Value t135823 = (truthy(as_63470) ? get(as_63470, NM(1934), SITE(92332)) : get(self, NM(2990), SITE(92333))); truthy(t135823) ? t135823 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t135826 = ({ const Value t135824 = get(o_63471, NM(134), SITE(92334)); truthy(t135824) ? t135824 : Value(0.0); }); (num(t135826) * (1.0 - num(({ const Value t135825 = get(o_63471, NM(1036), SITE(92335)); truthy(t135825) ? t135825 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t135827 = get(o_63471, NM(1291), SITE(92336)); truthy(t135827) ? t135827 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t135828 = get(o_63471, NM(210), SITE(92337)); truthy(t135828) ? t135828 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t135829 = get(o_63471, NM(115), SITE(92338)); truthy(t135829) ? t135829 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t135830[] = {Value(({ Value t135834 = ({ const Value t135831 = get(o_63471, NM(1292), SITE(92339)); truthy(t135831) ? t135831 : Value(0.0); }); (num(t135834) * num(({ const Value t135832[] = {Value((num(({ const Value t135833 = get(o_63471, NM(345), SITE(92340)); truthy(t135833) ? t135833 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp4_256, undefined, t135832, uint32_t(3)); }))); }))}; call(G.clamp4_256, undefined, t135830, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_63471, NM(482), SITE(92341))) ? Value(1.0) : roof5_63467), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_63468) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_63470) ? Value(0.0) : ({ const Value t135835 = self; invoke(t135835, NM(2993), SITE(92342), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t135838 = ({ const Value t135836 = get(o_63471, NM(134), SITE(92343)); truthy(t135836) ? t135836 : Value(0.0); }); (num(t135838) * num(({ const Value t135837 = get(o_63471, NM(1036), SITE(92344)); truthy(t135837) ? t135837 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(305), SITE(92346))) ? Value(0.0) : ({ const Value t135839 = get(o_63471, NM(345), SITE(92345)); truthy(t135839) ? t135839 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_63470) ? Value(0.0) : ({ const Value t135840 = get(self, NM(2386), SITE(92347)); truthy(t135840) ? t135840 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_63470) ? Value(0.0) : ({ const Value t135841 = get(self, NM(2992), SITE(92348)); truthy(t135841) ? t135841 : Value(0.0); })), Value(0.04)})});
if (truthy(as_63470)) {
(void)({ const Value t135842 = L3_63473; ({ const Value t135843[] = {listed({Value(102.0), ({ const Value t135844 = get(as_63470, NM(667), SITE(92349)); truthy(t135844) ? t135844 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t135845 = get(as_63470, NM(522), SITE(92350)); !t135845.none() ? t135845 : Value(20.0); }), Value(0.5)})}; invoke(t135842, NM(2), SITE(92351), t135843, uint32_t(2)); }); });
}
if (!equal(volume_63469, ({ 0.0; undefined; }))) {
(void)({ const Value t135846 = L3_63473; ({ const Value t135847[] = {listed({Value(98.0), volume_63469, Value(0.01)})}; invoke(t135846, NM(2), SITE(92352), t135847, uint32_t(1)); }); });
}
for (Walk t135848(L3_63473); t135848.next();) { const Value t135849 = listOf(t135848.now()); Value k_63474 = element(t135849, 0.0); Value v_63475 = element(t135849, 1.0); Value e_63476 = element(t135849, 2.0);
if (((({ Value t135850 = element(G.TOLD2_1723, k_63474); equal(t135850, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD2_1723, k_63474)) - num(v_63475)))), e_63476, 3)) || (equal(v_63475, Value(0.0)) && !equal(element(G.TOLD2_1723, k_63474), Value(0.0))))) {
{
(void)({ const Value t135851 = v_63475; put(G.TOLD2_1723, k_63474, t135851); t135851; });
(void)({ const Value t135852[] = {k_63474, Value(num(({ const Value t135853 = v_63475; ({ const Value t135854[] = {Value(3.0)}; invoke(t135853, NM(195), SITE(92353), t135854, uint32_t(1)); }); })))}; call(send2_63466, undefined, t135852, uint32_t(2)); });
}
}
}
return undefined;
}
// bend 53316
Value w10155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_63974 = c[0]; Value i_63975 = c[1]; Value name_63976 = c[2]; 
Value W9_63977 = get(self, NM(924), SITE(93623));
if ((!truthy(get(W9_63977, NM(2986), SITE(93624))) || !truthy(get(self, NM(2341), SITE(93625))))) {
return Value(0.0);
}
double d_63978 = (truthy(get(self, NM(1417), SITE(93630))) ? ({ Value t137465 = ({ double t137464 = ({ double t137463 = (num(x_63974) - num(get(self, NM(620), SITE(93626)))); (t137463 / num(get(self, NM(1417), SITE(93627)))); }); add(Value(t137464), get(self, NM(78), SITE(93628))); }); (num(t137465) - num(get(W9_63977, NM(78), SITE(93629)))); }) : 0.0); Value own9_63979 = ({ const Value t137466[] = {Value((num(i_63975) * 0.618034))}; call(G.frac2_1746, undefined, t137466, uint32_t(1)); }); double u_63980 = ({ Value t137470 = get(W9_63977, NM(1308), SITE(93631)); (num(t137470) * (1.0 + ({ Value t137469 = get(W9_63977, NM(1827), SITE(93632)); (num(t137469) * num(({ const Value t137467 = W9_63977; ({ const Value t137468[] = {Value((d_63978 * num(get(self, NM(919), SITE(93633)))))}; invoke(t137467, NM(2986), SITE(93634), t137468, uint32_t(1)); }); }))); }))); }); double q2_63981 = ((0.0006 * u_63980) * u_63980); double l_63982 = (q2_63981 / (1.0 + (3.6 * q2_63981))); Value soft_2_63983 = ({ const Value t137471 = element(G.STIFF_1751, name_63976); !t137471.none() ? t137471 : Value(0.8); }); double t_63984 = ({ double t137473 = ({ Value t137472 = get(self, NM(154), SITE(93635)); (num(t137472) * (less(soft_2_63983, Value(0.52), 0) ? 2.8 : 1.7)); }); (t137473 * (0.85 + (0.3 * num(own9_63979)))); });
if (((q2_63981 * num(soft_2_63983)) < 0.0004)) {
return Value(0.0);
}
return Value(({ double t137476 = ({ double t137474 = (l_63982 * num(soft_2_63983)); (t137474 * num(get(self, NM(2974), SITE(93636)))); }); (t137476 * ({ double t137475 = (1.0 + ((0.42 - (0.6 * l_63982)) * std::sin((t_63984 + (num(i_63975) * 2.4))))); (t137475 + (0.06 * std::sin(((t_63984 * 2.3) + (num(i_63975) * 5.1))))); })); }));
}
// look 53820
Value w10195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64444 = c[0]; 
double m3_64445 = ({ Value t138319 = get(K_64444, NM(202), SITE(94381)); (num(t138319) / num(add(Value(30.0), get(K_64444, NM(314), SITE(94382))))); }); Value X_64446 = ({ Value t138324 = get(K_64444, NM(78), SITE(94383)); add(t138324, Value((({ Value t138323 = ({ Value t138320 = get(get(K_64444, NM(113), SITE(94384)), NM(7), SITE(94385)); add(t138320, Value((num(get(get(K_64444, NM(113), SITE(94386)), NM(4), SITE(94387))) / 2.0))); }); (num(t138323) - num(({ const Value t138321 = K_64444; ({ const Value t138322[] = {get(K_64444, NM(78), SITE(94388)), Value(30.0)}; invoke(t138321, NM(323), SITE(94389), t138322, uint32_t(2)); }); }))); }) / m3_64445))); }); Value own9_64447 = ({ const Value t138325 = get(get(K_64444, NM(152), SITE(94390)), NM(188), SITE(94391)); truthy(t138325) ? t138325 : Value(0.0); }); double d_64448 = ((({ Value t138327 = get(self, NM(3019), SITE(94394)); equal(t138327, ({ 0.0; undefined; })); }) || !less(get(self, NM(2481), SITE(94395)), Value(0.002), 1)) ? 0.0 : (({ double t138326 = (num(X_64446) - num(get(self, NM(3019), SITE(94392)))); (t138326 / num(get(self, NM(2481), SITE(94393)))); }) - num(own9_64447)));
(void)({ const Value t138328 = X_64446; set(self, NM(3019), t138328, SITE(94396)); t138328; });
(void)({ const Value t138333 = ((std::fabs(d_64448) > 25.0) ? Value(0.0) : ({ Value t138332 = ({ const Value t138329 = get(self, NM(1069), SITE(94397)); truthy(t138329) ? t138329 : Value(0.0); }); add(t138332, Value(({ double t138331 = (d_64448 - num(({ const Value t138330 = get(self, NM(1069), SITE(94398)); truthy(t138330) ? t138330 : Value(0.0); }))); (t138331 * Jmin(1.0, (num(get(self, NM(2481), SITE(94399))) * 10.0))); }))); })); set(self, NM(1069), t138333, SITE(94400)); t138333; });
return undefined;
}
// seen 53825
Value w10196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_64449 = c[0]; 
return add(own9_64449, ({ const Value t138334 = get(self, NM(1069), SITE(94401)); truthy(t138334) ? t138334 : Value(0.0); }));
}
// drops 53903
Value w10205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64537 = c[0]; Value A3_64538 = c[1]; 
const Value t138463 = K_64537; needObject(t138463); Value c2_64539 = get(t138463, NM(160), SITE(94552)); Value box10_64540 = get(t138463, NM(113), SITE(94553)); Value t138464 = get(t138463, NM(4), SITE(94554)); if (t138464.undef()) t138464 = get(box10_64540, NM(4), SITE(94555)); Value w_64541 = t138464; Value css12_64542 = get(t138463, NM(263), SITE(94556)); Value mixc17_64543 = get(t138463, NM(264), SITE(94557)); Value L3_64544 = get(t138463, NM(192), SITE(94558)); Value here3_64545 = get(t138463, NM(151), SITE(94559)); Value f3_64546 = get(t138463, NM(202), SITE(94560)); Value dz_64547 = get(t138463, NM(314), SITE(94561)); Value vel_64548 = get(t138463, NM(1442), SITE(94562)); Value WHITE34_64549 = get(t138463, NM(1162), SITE(94563)); Value LAMP9_64550 = get(t138463, NM(1367), SITE(94564)); Value PX_64551 = get(t138463, NM(323), SITE(94565)); Value PY_64552 = get(t138463, NM(324), SITE(94566)); Value world_64553 = get(t138463, NM(150), SITE(94567)); Value time_64554 = get(t138463, NM(154), SITE(94568)); Value v_64555 = get(t138463, NM(188), SITE(94569)); Value r_64556 = get(here3_64545, NM(134), SITE(94570)); Value q2_64557 = get(here3_64545, NM(1036), SITE(94571)); Value W_2_64558 = get(box10_64540, NM(4), SITE(94572)); Value H6_64559 = get(box10_64540, NM(203), SITE(94573)); double big3_64560 = ({ double t138465 = std::sqrt(((num(W_2_64558) * num(H6_64559)) / 100000.0)); (t138465 * num(get(self, NM(1041), SITE(94574)))); });
(void)({ w_64541; undefined; });
(void)({ v_64555; undefined; });
Value own9_64561 = ({ const Value t138466 = get(get(K_64537, NM(152), SITE(94575)), NM(188), SITE(94576)); truthy(t138466) ? t138466 : Value(0.0); }); Value speed_64562 = ({ Value t138469 = ({ const Value t138467 = self; ({ const Value t138468[] = {own9_64561}; invoke(t138467, NM(709), SITE(94577), t138468, uint32_t(1)); }); }); add(t138469, get(here3_64545, NM(302), SITE(94578))); }); double climb_64563 = (num(own9_64561) * num(({ const Value t138470 = get(here3_64545, NM(418), SITE(94579)); truthy(t138470) ? t138470 : Value(0.0); }))); Value sky2_64564 = ({ const Value t138471 = self; ({ const Value t138472[] = {K_64537}; invoke(t138471, NM(3024), SITE(94580), t138472, uint32_t(1)); }); });
(void)({ vel_64548; undefined; });
(void)({ W_2_64558; undefined; });
if (less(q2_64557, Value(0.97), 0)) {
{
double a2_64568 = (num(r_64556) * (1.0 - num(q2_64557))); double fall3_64569 = 8.5; Value expo_64570 = ({ const Value t138475 = ({ const Value t138473[] = {Value((1.15 * num(({ const Value t138474 = get(self, NM(1099), SITE(94581)); truthy(t138474) ? t138474 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp4_256, undefined, t138473, uint32_t(3)); }); set(self, NM(3025), t138475, SITE(94582)); t138475; });
for (Walk t138476(listed({listed({Value(((40.0 + (200.0 * a2_64568)) * big3_64560)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_64568)) * big3_64560) * num(({ const Value t138478[] = {Value(a2_64568), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t138478, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_64568))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_64568)) * big3_64560) * num(({ const Value t138479[] = {Value(a2_64568), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t138479, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_64568))), Value(1.3)})})); t138476.next();) { const Value t138477 = listOf(t138476.now()); Value n4_64573 = element(t138477, 0.0); Value z0_64574 = element(t138477, 1.0); Value z1_64575 = element(t138477, 2.0); Value al_64576 = element(t138477, 3.0); Value lw_64577 = element(t138477, 4.0);
{
(void)({ const Value t138480 = c2_64539; invoke(t138480, NM(180), SITE(94583), nullptr, uint32_t(0)); });
double N8_64578 = Jround((num(n4_64573) * num(({ const Value t138481 = sky2_64564; ({ const Value t138482[] = {Value((num(add(z0_64574, z1_64575)) / 2.0))}; invoke(t138481, NM(1652), SITE(94584), t138482, uint32_t(1)); }); }))));
{ double i_64579 = 0.0;
for (; (i_64579 < N8_64578); (i_64579 = (i_64579 + 1.0))) {
{
double k_64580 = (0.78 + (0.44 * num(({ const Value t138484[] = {Value(14.0), Value(i_64579), z0_64574}; call(G.hash_260, undefined, t138484, uint32_t(3)); })))); Value p_64581 = ({ const Value t138485 = sky2_64564; ({ const Value t138486[] = {add(z0_64574, Value(({ double t138488 = (num(z1_64575) - num(z0_64574)); (t138488 * num(({ const Value t138487[] = {Value(12.0), Value(i_64579), z0_64574}; call(G.hash_260, undefined, t138487, uint32_t(3)); }))); }))), ({ const Value t138489[] = {Value(13.0), Value(i_64579), z0_64574}; call(G.hash_260, undefined, t138489, uint32_t(3)); }), add(Value((i_64579 * 200.0)), z0_64574), Value(k_64580), Value(0.0), Value(0.0)}; invoke(t138485, NM(54), SITE(94585), t138486, uint32_t(6)); }); });
if (!truthy(p_64581)) {
continue;
}
double dx_64582 = ({ double t138490 = (num(speed_64562) * num(expo_64570)); (t138490 * num(get(p_64581, NM(265), SITE(94586)))); }); double dy_64583 = ({ double t138491 = (((fall3_64569 * k_64580) + climb_64563) * num(expo_64570)); (t138491 * num(get(p_64581, NM(265), SITE(94587)))); }); Value q3_64584 = ({ const Value t138492[] = {Value(dx_64582), Value(dy_64583), Value(84.0)}; call(G.cut_1747, undefined, t138492, uint32_t(3)); });
(void)({ const Value t138493 = c2_64539; ({ const Value t138494[] = {get(p_64581, NM(7), SITE(94588)), get(p_64581, NM(8), SITE(94589))}; invoke(t138493, NM(187), SITE(94590), t138494, uint32_t(2)); }); });
(void)({ const Value t138495 = c2_64539; ({ const Value t138496[] = {({ Value t138497 = get(p_64581, NM(7), SITE(94591)); add(t138497, Value((dx_64582 * num(q3_64584)))); }), Value(({ Value t138498 = get(p_64581, NM(8), SITE(94592)); (num(t138498) - (dy_64583 * num(q3_64584))); }))}; invoke(t138495, NM(186), SITE(94593), t138496, uint32_t(2)); }); });
}
} }
(void)({ const Value t138501 = ({ const Value t138499[] = {({ const Value t138500[] = {get(L3_64544, NM(49), SITE(94594)), WHITE34_64549, Value(0.4)}; call(mixc17_64543, undefined, t138500, uint32_t(3)); }), Value((num(al_64576) * (0.65 + (0.5 * a2_64568))))}; call(css12_64542, undefined, t138499, uint32_t(2)); }); set(c2_64539, NM(179), t138501, SITE(94595)); t138501; });
(void)({ const Value t138502 = lw_64577; set(c2_64539, NM(183), t138502, SITE(94596)); t138502; });
(void)({ const Value t138503 = c2_64539; invoke(t138503, NM(184), SITE(94597), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_64538, NM(288), SITE(94598)), Value(0.02), 1) && less(get(L3_64544, NM(224), SITE(94599)), Value(0.02), 1))) {
{
double n4_64585 = Jround((230.0 * a2_64568)); Value X_64586 = ({ Value t138504 = get(K_64537, NM(994), SITE(94600)); add(t138504, Value((num(get(A3_64538, NM(59), SITE(94601))) * 0.5))); }); double G17_64587 = 22.0; double U2_64588 = 3.2;
(void)({ const Value t138505 = c2_64539; invoke(t138505, NM(180), SITE(94602), nullptr, uint32_t(0)); });
{ double i_64589 = 0.0;
for (; (i_64589 < n4_64585); (i_64589 = (i_64589 + 1.0))) {
{
const Value t138509 = listOf(({ const Value t138507[] = {({ const Value t138508[] = {Value(15.0), Value(i_64589)}; call(G.hash_260, undefined, t138508, uint32_t(2)); }), Value(G17_64587), add(get(self, NM(1228), SITE(94603)), X_64586)}; call(G.pass_1745, undefined, t138507, uint32_t(3)); })); Value d_64590 = element(t138509, 0.0); Value j_64591 = element(t138509, 1.0); double k_64592 = (0.78 + (0.44 * num(({ const Value t138510[] = {Value(16.0), Value(i_64589)}; call(G.hash_260, undefined, t138510, uint32_t(2)); })))); const Value t138513 = listOf(({ const Value t138511[] = {({ const Value t138512[] = {Value(17.0), Value(i_64589), j_64591}; call(G.hash_260, undefined, t138512, uint32_t(3)); }), Value(U2_64588), Value((num(get(self, NM(1721), SITE(94604))) * k_64592))}; call(G.pass_1745, undefined, t138511, uint32_t(3)); })); Value u_64593 = element(t138513, 0.0);
if (((less(d_64590, Value(0.3), 0) || ({ Value t138516 = ({ const Value t138514[] = {Value(19.0), Value(i_64589)}; call(G.hash_260, undefined, t138514, uint32_t(2)); }); less(t138516, ({ const Value t138515[] = {d_64590, Value(5.0), Value(G17_64587)}; call(G.ease_259, undefined, t138515, uint32_t(3)); }), 0); })) || less(u_64593, Value((0.7 + (0.1 * num(d_64590)))), 1))) {
continue;
}
Value z_64594 = ({ Value t138518 = get(A3_64538, NM(1441), SITE(94605)); add(t138518, Value((3.0 * (num(({ const Value t138517[] = {Value(18.0), Value(i_64589)}; call(G.hash_260, undefined, t138517, uint32_t(2)); })) - 0.5)))); }); double m3_64595 = (num(f3_64546) / num(add(z_64594, dz_64547))); Value x_64596 = ({ const Value t138519[] = {add(X_64586, d_64590), z_64594}; call(PX_64551, undefined, t138519, uint32_t(2)); }); Value y_64597 = ({ const Value t138520[] = {add(({ const Value t138521 = world_64553; ({ const Value t138522[] = {add(X_64586, d_64590)}; invoke(t138521, NM(42), SITE(94606), t138522, uint32_t(1)); }); }), u_64593), z_64594}; call(PY_64552, undefined, t138520, uint32_t(2)); }); double dx_64598 = ((num(speed_64562) * 0.014) * m3_64595); double dy_64599 = (((fall3_64569 * k_64592) * 0.014) * m3_64595); Value q3_64600 = ({ const Value t138523[] = {Value(dx_64598), Value(dy_64599), Value(15.0)}; call(G.cut_1747, undefined, t138523, uint32_t(3)); });
(void)({ const Value t138524 = c2_64539; ({ const Value t138525[] = {x_64596, y_64597}; invoke(t138524, NM(187), SITE(94607), t138525, uint32_t(2)); }); });
(void)({ const Value t138526 = c2_64539; ({ const Value t138527[] = {add(x_64596, Value((dx_64598 * num(q3_64600)))), Value((num(y_64597) - (dy_64599 * num(q3_64600))))}; invoke(t138526, NM(186), SITE(94608), t138527, uint32_t(2)); }); });
}
} }
(void)({ const Value t138530 = ({ const Value t138528[] = {LAMP9_64550, Value(({ double t138529 = (0.5 * num(get(L3_64544, NM(224), SITE(94609)))); (t138529 * Jmin(1.0, num(get(A3_64538, NM(288), SITE(94610))))); }))}; call(css12_64542, undefined, t138528, uint32_t(2)); }); set(c2_64539, NM(179), t138530, SITE(94611)); t138530; });
(void)({ const double t138531 = 1.0; set(c2_64539, NM(183), Value(t138531), SITE(94612)); t138531; });
(void)({ const Value t138532 = c2_64539; invoke(t138532, NM(184), SITE(94613), nullptr, uint32_t(0)); });
}
}
double P15_64571 = (((num(w_64541) * 62.0) / num(f3_64546)) + 6.0); double n3_64572 = Jround((((74.0 * a2_64568) * big3_64560) * Jmax(1.0, (P15_64571 / ({ Value t138533 = get(K_64537, NM(149), SITE(94614)); (num(t138533) - num(get(K_64537, NM(148), SITE(94615)))); })))));
if ((n3_64572 > 2.0)) {
{
(void)({ const Value t138534 = c2_64539; invoke(t138534, NM(180), SITE(94616), nullptr, uint32_t(0)); });
{ double i_64601 = 0.0;
for (; (i_64601 < n3_64572); (i_64601 = (i_64601 + 1.0))) {
{
Value u_64602 = ({ double t138537 = (num(time_64554) * 7.0); add(Value(t138537), ({ const Value t138536[] = {Value(18.0), Value(i_64601)}; call(G.hash_260, undefined, t138536, uint32_t(2)); })); }); double j_64603 = std::floor(num(u_64602)); double e_64604 = (num(u_64602) - j_64603); double z_64605 = (27.0 + (8.4 * num(({ const Value t138538[] = {Value(19.0), Value(i_64601), Value(j_64603)}; call(G.hash_260, undefined, t138538, uint32_t(3)); })))); Value X_64606 = ({ Value t138541 = get(K_64537, NM(148), SITE(94617)); add(t138541, Value(Jmod((Jmod(({ double t138540 = (num(({ const Value t138539[] = {Value(20.0), Value(i_64601), Value(j_64603)}; call(G.hash_260, undefined, t138539, uint32_t(3)); })) * P15_64571); (t138540 - num(get(K_64537, NM(148), SITE(94618)))); }), P15_64571) + P15_64571), P15_64571))); }); Value x_64607 = ({ const Value t138542[] = {X_64606, Value(z_64605)}; call(PX_64551, undefined, t138542, uint32_t(2)); }); Value y_64608 = (truthy(get(K_64537, NM(450), SITE(94622))) ? ({ const Value t138543[] = {element(get(K_64537, NM(450), SITE(94619)), 1.0), element(get(K_64537, NM(450), SITE(94620)), 0.0), Value(((z_64605 - 27.0) / 8.4))}; call(G.mix3_257, undefined, t138543, uint32_t(3)); }) : ({ const Value t138544[] = {({ const Value t138545 = world_64553; ({ const Value t138546[] = {X_64606}; invoke(t138545, NM(42), SITE(94621), t138546, uint32_t(1)); }); }), Value(z_64605)}; call(PY_64552, undefined, t138544, uint32_t(2)); }));
(void)({ const Value t138547 = c2_64539; ({ const Value t138548[] = {Value((num(x_64607) - (1.6 * e_64604))), Value((num(y_64608) - (1.8 * e_64604)))}; invoke(t138547, NM(187), SITE(94623), t138548, uint32_t(2)); }); });
(void)({ const Value t138549 = c2_64539; ({ const Value t138550[] = {Value((num(x_64607) - 0.4)), y_64608}; invoke(t138549, NM(186), SITE(94624), t138550, uint32_t(2)); }); });
(void)({ const Value t138551 = c2_64539; ({ const Value t138552[] = {add(x_64607, Value((1.6 * e_64604))), Value((num(y_64608) - (1.8 * e_64604)))}; invoke(t138551, NM(186), SITE(94625), t138552, uint32_t(2)); }); });
}
} }
(void)({ const Value t138555 = ({ const Value t138553[] = {({ const Value t138554[] = {get(L3_64544, NM(49), SITE(94626)), WHITE34_64549, Value(0.5)}; call(mixc17_64543, undefined, t138554, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_64568))))}; call(css12_64542, undefined, t138553, uint32_t(2)); }); set(c2_64539, NM(179), t138555, SITE(94627)); t138555; });
(void)({ const double t138556 = 0.7; set(c2_64539, NM(183), Value(t138556), SITE(94628)); t138556; });
(void)({ const Value t138557 = c2_64539; invoke(t138557, NM(184), SITE(94629), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_64557, Value(0.03), 1)) {
{
double a2_64609 = (num(r_64556) * num(q2_64557)); Value st4_64610 = get(here3_64545, NM(1217), SITE(94630)); Value expo_64611 = ({ const Value t138560 = ({ const Value t138558[] = {Value((1.05 * num(({ const Value t138559 = get(self, NM(1099), SITE(94631)); truthy(t138559) ? t138559 : Value(0.0); })))), Value((0.015 + (0.003 * num(st4_64610)))), Value(0.036)}; call(G.clamp4_256, undefined, t138558, uint32_t(3)); }); set(self, NM(3025), t138560, SITE(94632)); t138560; }); double fall3_64612 = (less(q2_64557, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_64557)) * num(st4_64610))) : 8.5);
Value snow2_64613 = ({ const Value t138561[] = {({ const Value t138562[] = {get(L3_64544, NM(303), SITE(94633)), WHITE34_64549, Value(0.5)}; call(mixc17_64543, undefined, t138562, uint32_t(3)); }), WHITE34_64549, Value((0.3 + (0.5 * num(get(L3_64544, NM(293), SITE(94634))))))}; call(mixc17_64543, undefined, t138561, uint32_t(3)); }); double lit7_64614 = (0.55 + (0.45 * Jmax(num(get(L3_64544, NM(293), SITE(94635))), 0.4)));
(void)({ const Value t138563 = TX(91); set(c2_64539, NM(178), t138563, SITE(94636)); t138563; });
for (Walk t138564(listed({listed({Value(((60.0 + (270.0 * a2_64609)) * big3_64560)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_64609)) * big3_64560)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_64609)) * big3_64560)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t138564.next();) { const Value t138565 = listOf(t138564.now()); Value n3_64615 = element(t138565, 0.0); Value z0_64616 = element(t138565, 1.0); Value z1_64617 = element(t138565, 2.0); Value size2_64618 = element(t138565, 3.0); Value al_64619 = element(t138565, 4.0);
{
double N8_64620 = Jround((num(n3_64615) * num(({ const Value t138566 = sky2_64564; ({ const Value t138567[] = {Value((num(add(z0_64616, z1_64617)) / 2.0))}; invoke(t138566, NM(1652), SITE(94637), t138567, uint32_t(1)); }); })))); double len2_64621 = ({ double t138568 = ((Jhypot(num(speed_64562), (fall3_64612 + climb_64563)) * num(expo_64611)) * num(f3_64546)); (t138568 / num(add(Value((num(add(z0_64616, z1_64617)) / 2.0)), dz_64547))); });
{ double e_64622 = 0.0;
for (; (e_64622 < 3.0); (e_64622 = (e_64622 + 1.0))) {
{
double w2_64623 = (num(size2_64618) * num(({ Value t138570 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t138570, e_64622); })));
(void)({ const Value t138571 = c2_64539; invoke(t138571, NM(180), SITE(94638), nullptr, uint32_t(0)); });
{ double i_64624 = e_64622;
for (; (i_64624 < N8_64620); (void)(i_64624 = (i_64624 + 3.0))) {
{
Value k_64625 = ({ Value t138575 = ({ Value t138573 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t138573, e_64622); }); add(t138575, Value((0.2 * (num(({ const Value t138574[] = {Value(35.0), Value(i_64624)}; call(G.hash_260, undefined, t138574, uint32_t(2)); })) - 0.5)))); }); Value p_64626 = ({ const Value t138576 = sky2_64564; ({ const Value t138577[] = {add(z0_64616, Value(({ double t138579 = (num(z1_64617) - num(z0_64616)); (t138579 * num(({ const Value t138578[] = {Value(32.0), Value(i_64624), z0_64616}; call(G.hash_260, undefined, t138578, uint32_t(3)); }))); }))), ({ const Value t138580[] = {Value(33.0), Value(i_64624), z0_64616}; call(G.hash_260, undefined, t138580, uint32_t(3)); }), add(add(Value((i_64624 * 200.0)), z0_64616), Value(7.0)), k_64625, Value((std::sin(({ double t138582 = (num(time_64554) * (0.8 + (0.6 * num(({ const Value t138581[] = {Value(36.0), Value(i_64624)}; call(G.hash_260, undefined, t138581, uint32_t(2)); }))))); (t138582 + i_64624); })) * 0.5)), Value((std::sin(({ double t138584 = (num(time_64554) * (0.7 + (0.5 * num(({ const Value t138583[] = {Value(37.0), Value(i_64624)}; call(G.hash_260, undefined, t138583, uint32_t(2)); }))))); (t138584 + (i_64624 * 1.7)); })) * 0.3))}; invoke(t138576, NM(54), SITE(94639), t138577, uint32_t(6)); }); });
if (!truthy(p_64626)) {
continue;
}
double dx_64627 = ({ double t138585 = (num(speed_64562) * num(expo_64611)); (t138585 * num(get(p_64626, NM(265), SITE(94640)))); }); double dy_64628 = ({ double t138586 = (((fall3_64612 * num(k_64625)) + climb_64563) * num(expo_64611)); (t138586 * num(get(p_64626, NM(265), SITE(94641)))); }); Value l_64629 = ({ const Value t138587[] = {Value(dx_64627), Value(dy_64628), Value(42.0)}; call(G.cut_1747, undefined, t138587, uint32_t(3)); });
(void)({ const Value t138588 = c2_64539; ({ const Value t138589[] = {Value((num(get(p_64626, NM(7), SITE(94642))) - 0.01)), get(p_64626, NM(8), SITE(94643))}; invoke(t138588, NM(187), SITE(94644), t138589, uint32_t(2)); }); });
(void)({ const Value t138590 = c2_64539; ({ const Value t138591[] = {({ Value t138592 = get(p_64626, NM(7), SITE(94645)); add(t138592, Value((dx_64627 * num(l_64629)))); }), Value(({ Value t138593 = get(p_64626, NM(8), SITE(94646)); (num(t138593) - (dy_64628 * num(l_64629))); }))}; invoke(t138590, NM(186), SITE(94647), t138591, uint32_t(2)); }); });
}
} }
(void)({ const Value t138596 = ({ const Value t138594[] = {snow2_64613, Value(({ double t138595 = (num(al_64619) * lit7_64614); (t138595 * f10206(w2_64623, len2_64621)); }))}; call(css12_64542, undefined, t138594, uint32_t(2)); }); set(c2_64539, NM(179), t138596, SITE(94648)); t138596; });
(void)({ const double t138597 = w2_64623; set(c2_64539, NM(183), Value(t138597), SITE(94649)); t138597; });
(void)({ const Value t138598 = c2_64539; invoke(t138598, NM(184), SITE(94650), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t138599 = TX(320); set(c2_64539, NM(178), t138599, SITE(94651)); t138599; });
if ((less(get(A3_64538, NM(288), SITE(94652)), Value(0.02), 1) && less(get(L3_64544, NM(224), SITE(94653)), Value(0.02), 1))) {
{
double n3_64630 = Jround((260.0 * a2_64609)); Value X02_64631 = ({ Value t138600 = get(K_64537, NM(994), SITE(94654)); add(t138600, Value((num(get(A3_64538, NM(59), SITE(94655))) * 0.5))); }); double G17_64632 = 26.0; double U2_64633 = 3.4; double trail2_64634 = ({ double t138601 = (num(speed_64562) * num(expo_64611)); (t138601 * num(get(A3_64538, NM(994), SITE(94656)))); });
(void)({ const Value t138602 = TX(91); set(c2_64539, NM(178), t138602, SITE(94657)); t138602; });
for (Walk t138603(listed({Value(0.0), Value(1.0)})); t138603.next();) { Value far7_64635 = t138603.now();
{
(void)({ const Value t138604 = c2_64539; invoke(t138604, NM(180), SITE(94658), nullptr, uint32_t(0)); });
{ double i_64637 = 0.0;
for (; (i_64637 < n3_64630); (i_64637 = (i_64637 + 1.0))) {
{
const Value t138610 = listOf(({ const Value t138606[] = {({ const Value t138607[] = {Value(15.0), Value(i_64637)}; call(G.hash_260, undefined, t138607, uint32_t(2)); }), Value(G17_64632), add(Value(({ Value t138609 = get(self, NM(1228), SITE(94659)); (num(t138609) - (std::sin(({ double t138608 = (num(time_64554) * 1.1); (t138608 + i_64637); })) * 0.3)); })), X02_64631)}; call(G.pass_1745, undefined, t138606, uint32_t(3)); })); Value d_64638 = element(t138610, 0.0); Value j_64639 = element(t138610, 1.0);
if ((({ bool t138611 = less(d_64638, Value(11.0), 1); !(t138611 == !!truthy(far7_64635)); }) || less(d_64638, Value(0.3), 0))) {
continue;
}
if (({ Value t138614 = ({ const Value t138612[] = {Value(19.0), Value(i_64637)}; call(G.hash_260, undefined, t138612, uint32_t(2)); }); less(t138614, Value((0.5 * num(({ const Value t138613[] = {d_64638, Value(3.0), Value(24.0)}; call(G.ease_259, undefined, t138613, uint32_t(3)); })))), 0); })) {
continue;
}
double k_64640 = (0.8 + (0.4 * num(({ const Value t138615[] = {Value(18.0), Value(i_64637)}; call(G.hash_260, undefined, t138615, uint32_t(2)); })))); const Value t138618 = listOf(({ const Value t138616[] = {({ const Value t138617[] = {Value(17.0), Value(i_64637), j_64639}; call(G.hash_260, undefined, t138617, uint32_t(3)); }), Value(U2_64633), Value((num(get(self, NM(1721), SITE(94660))) * k_64640))}; call(G.pass_1745, undefined, t138616, uint32_t(3)); })); Value u_64641 = element(t138618, 0.0);
if (less(u_64641, Value((0.75 + (0.1 * num(d_64638)))), 1)) {
continue;
}
Value z_64642 = ({ Value t138620 = get(A3_64538, NM(1441), SITE(94661)); add(t138620, Value((3.0 * (num(({ const Value t138619[] = {Value(16.0), Value(i_64637)}; call(G.hash_260, undefined, t138619, uint32_t(2)); })) - 0.5)))); }); double m3_64643 = (num(f3_64546) / num(add(z_64642, dz_64547))); Value x_64644 = ({ const Value t138621[] = {add(X02_64631, d_64638), z_64642}; call(PX_64551, undefined, t138621, uint32_t(2)); }); Value y_64645 = ({ const Value t138622[] = {add(({ const Value t138623 = world_64553; ({ const Value t138624[] = {add(X02_64631, d_64638)}; invoke(t138623, NM(42), SITE(94662), t138624, uint32_t(1)); }); }), u_64641), z_64642}; call(PY_64552, undefined, t138622, uint32_t(2)); });
double dx_64646 = ((num(speed_64562) * num(expo_64611)) * m3_64643); double dy_64647 = (((fall3_64612 * k_64640) * num(expo_64611)) * m3_64643); Value l_64648 = ({ const Value t138625[] = {Value(dx_64646), Value(dy_64647), Value(26.0)}; call(G.cut_1747, undefined, t138625, uint32_t(3)); });
(void)({ const Value t138626 = c2_64539; ({ const Value t138627[] = {Value((num(x_64644) - 0.01)), y_64645}; invoke(t138626, NM(187), SITE(94663), t138627, uint32_t(2)); }); });
(void)({ const Value t138628 = c2_64539; ({ const Value t138629[] = {add(x_64644, Value((dx_64646 * num(l_64648)))), Value((num(y_64645) - (dy_64647 * num(l_64648))))}; invoke(t138628, NM(186), SITE(94664), t138629, uint32_t(2)); }); });
}
} }
double w2_64636 = (truthy(far7_64635) ? 0.8 : 1.15);
(void)({ const Value t138635 = ({ const Value t138630[] = {({ const Value t138631[] = {LAMP9_64550, WHITE34_64549, Value(0.35)}; call(mixc17_64543, undefined, t138631, uint32_t(3)); }), Value(({ double t138634 = ({ double t138633 = ({ double t138632 = (truthy(far7_64635) ? 0.55 : 0.95); (t138632 * num(get(L3_64544, NM(224), SITE(94665)))); }); (t138633 * Jmin(1.0, num(get(A3_64538, NM(288), SITE(94666))))); }); (t138634 * f10206(w2_64636, trail2_64634)); }))}; call(css12_64542, undefined, t138630, uint32_t(2)); }); set(c2_64539, NM(179), t138635, SITE(94667)); t138635; });
(void)({ const double t138636 = w2_64636; set(c2_64539, NM(183), Value(t138636), SITE(94668)); t138636; });
(void)({ const Value t138637 = c2_64539; invoke(t138637, NM(184), SITE(94669), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t138638 = TX(320); set(c2_64539, NM(178), t138638, SITE(94670)); t138638; });
}
}
if (less(st4_64610, Value(0.25), 1)) {
{
Value col_64649 = ({ const Value t138639[] = {get(L3_64544, NM(303), SITE(94671)), WHITE34_64549, Value((0.35 * num(get(L3_64544, NM(293), SITE(94672)))))}; call(mixc17_64543, undefined, t138639, uint32_t(3)); }); double a22_64650 = (a2_64609 * num(({ const Value t138640[] = {st4_64610, Value(0.25), Value(0.8)}; call(G.ease_259, undefined, t138640, uint32_t(3)); })));
{ double i_64651 = 0.0;
for (; (i_64651 < 6.0); (i_64651 = (i_64651 + 1.0))) {
{
double G17_64652 = (70.0 + (40.0 * num(({ const Value t138642[] = {Value(43.0), Value(i_64651)}; call(G.hash_260, undefined, t138642, uint32_t(2)); })))); const Value t138646 = listOf(({ const Value t138643[] = {({ const Value t138644[] = {Value(42.0), Value(i_64651)}; call(G.hash_260, undefined, t138644, uint32_t(2)); }), Value(G17_64652), ({ Value t138645 = get(self, NM(78), SITE(94673)); add(t138645, get(self, NM(1228), SITE(94674))); })}; call(G.pass_1745, undefined, t138643, uint32_t(3)); })); Value d_64653 = element(t138646, 0.0); Value j_64654 = element(t138646, 1.0); double X_64655 = (num(d_64653) - (G17_64652 * 0.4)); double z_64656 = (24.0 + (18.0 * num(({ const Value t138647[] = {Value(41.0), Value(i_64651), j_64654}; call(G.hash_260, undefined, t138647, uint32_t(3)); })))); double m3_64657 = (num(f3_64546) / num(add(Value(z_64656), dz_64547))); Value q3_64658 = ({ const Value t138648[] = {Value(44.0), Value(i_64651), j_64654}; call(G.hash_260, undefined, t138648, uint32_t(3)); });
(void)({ Value t138652 = add(get(A3_64538, NM(1223), SITE(94675)), Value((X_64655 * m3_64657))); Value t138653 = ({ const Value t138649[] = {({ Value t138650 = add(get(here3_64545, NM(42), SITE(94676)), Value(0.3)); add(t138650, Value((0.5 * num(q3_64658)))); }), Value(z_64656)}; call(PY_64552, undefined, t138649, uint32_t(2)); }); double t138654 = ((7.0 + (11.0 * num(q3_64658))) * m3_64657); f1856(c2_64539, t138652, t138653, Value(t138654), Value(((0.6 + (0.8 * num(({ const Value t138651[] = {Value(45.0), Value(i_64651), j_64654}; call(G.hash_260, undefined, t138651, uint32_t(3)); })))) * m3_64657)), col_64649, Value((0.5 * a22_64650))); });
}
} }
}
}
}
}
return undefined;
}
// hub 54382
Value w10244(const Call& c) { Globals& G = *now_; (void)c;     Value p_64967 = c[0]; Value t139096 = c[1]; if (t139096.undef()) t139096 = Value(object()); Value s2_64968 = t139096; 
if (truthy(get(s2_64968, NM(629), SITE(95000)))) {
{
(void)({ const Value t139097 = p_64967; ({ const Value t139098[] = {Value(0.0), Value(0.0), Value(0.02), TX(7132), Value(0.8)}; invoke(t139097, NM(143), SITE(95001), t139098, uint32_t(5)); }); });
(void)({ const Value t139099 = p_64967; ({ const Value t139100[] = {Value(0.0), Value(0.0), Value(0.008), TX(535), Value(0.0)}; invoke(t139099, NM(143), SITE(95002), t139100, uint32_t(5)); }); });
(void)({ const Value t139101[] = {p_64967, Value(0.105), Value(0.1)}; call(G.caliper_1774, undefined, t139101, uint32_t(3)); });
return undefined;
}
}
Value R5_64969 = ({ const Value t139102 = get(s2_64968, NM(158), SITE(95003)); truthy(t139102) ? t139102 : Value(0.14); });
if (truthy(get(s2_64968, NM(571), SITE(95004)))) {
{
(void)({ const Value t139103 = p_64967; ({ const Value t139104[] = {Value(0.0), Value(0.0), get(s2_64968, NM(571), SITE(95005)), TX(472), Value(0.0)}; invoke(t139103, NM(143), SITE(95006), t139104, uint32_t(5)); }); });
(void)({ const Value t139105 = get(p_64967, NM(7), SITE(95007)); invoke(t139105, NM(35), SITE(95008), nullptr, uint32_t(0)); });
(void)({ const Value t139106 = get(p_64967, NM(7), SITE(95009)); invoke(t139106, NM(180), SITE(95010), nullptr, uint32_t(0)); });
(void)({ const Value t139107 = get(p_64967, NM(7), SITE(95011)); ({ const Value t139108[] = {Value(0.0), Value(0.0), get(s2_64968, NM(571), SITE(95012)), Value(0.0), Value(G.TAU29_1756)}; invoke(t139107, NM(196), SITE(95013), t139108, uint32_t(5)); }); });
(void)({ const Value t139109 = get(p_64967, NM(7), SITE(95014)); invoke(t139109, NM(317), SITE(95015), nullptr, uint32_t(0)); });
(void)({ const Value t139110 = p_64967; ({ const Value t139111[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_64968, NM(571), SITE(95016))) * 1.05))})}), TX(7133), Value(0.045)}; invoke(t139110, NM(285), SITE(95017), t139111, uint32_t(3)); }); });
{ double n3_64970 = 0.0;
for (; (n3_64970 < 5.0); (n3_64970 = (n3_64970 + 1.0))) {
(void)({ const Value t139113 = p_64967; ({ const Value t139114[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_64970 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_64970 * 0.042)))})}), TX(3908), Value(0.017)}; invoke(t139113, NM(204), SITE(95018), t139114, uint32_t(3)); }); });
} }
(void)({ const Value t139115 = p_64967; ({ const Value t139116[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(7134), Value(0.035)}; invoke(t139115, NM(285), SITE(95019), t139116, uint32_t(3)); }); });
(void)({ const Value t139117 = get(p_64967, NM(7), SITE(95020)); invoke(t139117, NM(40), SITE(95021), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t139118 = p_64967; ({ const Value t139119[] = {Value(0.0), Value(0.0), Value(0.075), TX(1723)}; invoke(t139118, NM(143), SITE(95022), t139119, uint32_t(4)); }); });
if (!equal(get(s2_64968, NM(262), SITE(95023)), Value(0.0))) {
(void)({ const Value t139120 = p_64967; ({ const Value t139121[] = {Value(0.0), ({ const Value t139122 = get(s2_64968, NM(1486), SITE(95024)); truthy(t139122) ? t139122 : Value(0.0); }), Value(function(w10245, "", 1, {s2_64968, R5_64969}, 2))}; invoke(t139120, NM(458), SITE(95025), t139121, uint32_t(3)); }); });
}
(void)({ const Value t139123 = p_64967; ({ const Value t139124[] = {Value(0.0), Value(0.0), Value(0.034), TX(7134)}; invoke(t139123, NM(143), SITE(95026), t139124, uint32_t(4)); }); });
{ double n3_64974 = 0.0;
for (; (n3_64974 < 5.0); (n3_64974 = (n3_64974 + 1.0))) {
(void)({ const Value t139126 = p_64967; ({ const Value t139127[] = {Value((std::cos(((({ double t139128 = n3_64974; (t139128 * G.TAU29_1756); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t139129 = n3_64974; (t139129 * G.TAU29_1756); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(7132), Value(0.6)}; invoke(t139126, NM(143), SITE(95027), t139127, uint32_t(5)); }); });
} }
if (!equal(get(s2_64968, NM(703), SITE(95028)), null)) {
{
Value u_64975 = ({ const Value t139130 = get(s2_64968, NM(703), SITE(95029)); truthy(t139130) ? t139130 : Value(0.0); }); Value a2_64976 = ({ const Value t139131[] = {Value(0.0), Value(1.05), u_64975}; call(G.mix6_1758, undefined, t139131, uint32_t(3)); });
(void)({ const Value t139132 = p_64967; ({ const Value t139133[] = {Value(({ double t139134 = (((-std::cos(0.35)) * num(R5_64969)) * 0.78); (t139134 - (num(u_64975) * 0.02)); })), Value(({ double t139135 = ((std::sin(0.35) * num(R5_64969)) * 0.78); (t139135 + (num(u_64975) * 0.17)); })), Value(function(w10247, "", 1, {s2_64968}, 2)), add(Value(0.35), a2_64976)}; invoke(t139132, NM(458), SITE(95030), t139133, uint32_t(4)); }); });
if (less(u_64975, Value(0.5), 1)) {
(void)({ const Value t139136 = p_64967; ({ const Value t139137[] = {listed({listed({Value((((-std::cos(0.35)) * num(R5_64969)) * 0.78)), Value(((num(R5_64969) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t139138 = get(s2_64968, NM(571), SITE(95031)); truthy(t139138) ? t139138 : Value(0.34); })) * 0.96))})}), TX(7132), Value(0.009)}; invoke(t139136, NM(204), SITE(95032), t139137, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 54904
Value w10297(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65148 = c.fn->held_()[0]; const Value f3_65149 = c.fn->held_()[1]; const Value d_65150 = c.fn->held_()[2]; const Value w_65151 = c.fn->held_()[3];  Value p2_65161 = c[0]; 
return ({ const Value t139812[] = {p2_65161, s2_65148, f3_65149, d_65150, w_65151}; call(G.head2_1815, undefined, t139812, uint32_t(5)); });
}
// blown 55204
Value w10344(const Call& c) { (void)c;     Value p_65267 = c[0]; Value G17_65268 = c[1]; Value t140058 = c[2]; if (t140058.undef()) t140058 = Value(0.0); Value pitch_65269 = t140058; Value t140059 = c[3]; if (t140059.undef()) t140059 = Value(0.0); Value j_65270 = t140059; Value t140060 = c[4]; if (t140060.undef()) t140060 = Value(object()); Value o_65271 = t140060; 
return ({ const Value t140061 = p_65267; ({ const Value t140062[] = {Value(0.0), get(G17_65268, NM(158), SITE(95520)), Value(function(w10345, "", 1, {G17_65268, j_65270, o_65271}, 2)), pitch_65269}; invoke(t140061, NM(458), SITE(95521), t140062, uint32_t(4)); }); });
}
// crown 57974
Value w10502(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66086 = c[0]; Value w_66087 = c[1]; Value lo_66088 = c[2]; 
Value l_66089 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_66088, Value(0.08))})}); Value cy_66090 = add(lo_66088, Value(((1.0 - num(lo_66088)) * 0.46))); double ry_66091 = ((1.0 - num(lo_66088)) * 0.54); double nb_66092 = (6.0 + Jmod(num(s2_66086), 3.0)); Value B13_66093 = Value(array());
{ double i_66094 = 0.0;
for (; (i_66094 < nb_66092); (i_66094 = (i_66094 + 1.0))) {
{
double a2_66095 = (({ double t141741 = G.TAU34_1959; (t141741 * ({ double t141740 = i_66094; (t141740 + (0.6 * num(({ const Value t141739[] = {s2_66086, Value(i_66094)}; call(G.hash_260, undefined, t141739, uint32_t(2)); })))); })); }) / nb_66092); double d_66096 = (0.42 + (0.16 * num(({ const Value t141742[] = {s2_66086, Value(i_66094), Value(2.0)}; call(G.hash_260, undefined, t141742, uint32_t(3)); }))));
(void)({ const Value t141743 = B13_66093; ({ const Value t141744[] = {listed({Value((std::cos(a2_66095) * d_66096)), Value(((std::sin(a2_66095) * d_66096) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t141745[] = {s2_66086, Value(i_66094), Value(3.0)}; call(G.hash_260, undefined, t141745, uint32_t(3)); })))))})}; invoke(t141743, NM(2), SITE(96641), t141744, uint32_t(1)); }); });
}
} }
{ double i_66097 = 0.0;
for (; (i_66097 <= 30.0); (i_66097 = (i_66097 + 1.0))) {
{
double a2_66098 = ((((-M_PI) / 2.0) - 0.16) - (({ double t141747 = (G.TAU34_1959 - 0.32); (t141747 * i_66097); }) / 30.0)); double u_66099 = std::cos(a2_66098); double v_66100 = std::sin(a2_66098);
double r_66101 = 0.5;
for (Walk t141748(B13_66093); t141748.next();) { const Value t141749 = listOf(t141748.now()); Value x_66102 = element(t141749, 0.0); Value y_66103 = element(t141749, 1.0); Value q2_66104 = element(t141749, 2.0);
{
double p_66105 = ({ double t141750 = (num(x_66102) * u_66099); (t141750 + (num(y_66103) * v_66100)); }); double e_66106 = ({ double t141752 = (num(q2_66104) * num(q2_66104)); (t141752 - (({ double t141751 = (num(x_66102) * num(x_66102)); (t141751 + (num(y_66103) * num(y_66103))); }) - (p_66105 * p_66105))); });
if ((e_66106 > 0.0)) {
(void)(r_66101 = Jmax(r_66101, (p_66105 + std::sqrt(e_66106))));
}
}
}
(void)({ const Value t141753 = l_66089; ({ const Value t141754[] = {listed({Value((({ double t141755 = (u_66099 * num(w_66087)); (t141755 * r_66101); }) * 1.05)), add(cy_66090, Value((((v_66100 * ry_66091) * r_66101) * ((v_66100 < 0.0) ? 0.86 : 1.0))))})}; invoke(t141753, NM(2), SITE(96642), t141754, uint32_t(1)); }); });
}
} }
(void)({ const Value t141756 = l_66089; ({ const Value t141757[] = {listed({Value(0.02), add(lo_66088, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t141756, NM(2), SITE(96643), t141757, uint32_t(3)); }); });
(void)({ const Value t141758 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_66088, Value(0.05))}), listed({Value(0.02), add(lo_66088, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_66089, NM(230), t141758, SITE(96644)); t141758; });
return l_66089;
}
// spiky 58076
Value w10513(const Call& c) { Globals& G = *now_; (void)c;     Value x_66170 = c[0]; Value y_66171 = c[1]; Value r_66172 = c[2]; Value s2_66173 = c[3]; Value t141845 = c[4]; if (t141845.undef()) t141845 = Value(9.0); Value n3_66174 = t141845; 
Value l_66175 = Value(array());
{ double i_66176 = 0.0;
for (; ({ double t141847 = i_66176; (t141847 < (num(n3_66174) * 2.0)); }); (i_66176 = (i_66176 + 1.0))) {
{
double a2_66177 = ((i_66176 / num(n3_66174)) * M_PI); double q2_66178 = (truthy(double(i32(i_66176) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t141848[] = {s2_66173, Value(i_66176)}; call(G.hash_260, undefined, t141848, uint32_t(2)); })))));
(void)({ const Value t141849 = l_66175; ({ const Value t141850[] = {listed({add(x_66170, Value(((std::cos(a2_66177) * num(r_66172)) * q2_66178))), add(y_66171, Value(((std::sin(a2_66177) * num(r_66172)) * q2_66178)))})}; invoke(t141849, NM(2), SITE(96675), t141850, uint32_t(1)); }); });
}
} }
return l_66175;
}
// function 62955
Value w10551(const Call& c) { (void)c;   const Value h4_66354 = c.fn->held_()[0]; const Value a2_66352 = c.fn->held_()[1]; const double lean5_66356 = num(c.fn->held_()[2]); const Value b_66353 = c.fn->held_()[3];  Value __66362 = c[0]; Value e_66363 = c[1]; 
double u_66364 = ({ Value t142234 = add(e_66363, Value(0.6)); (num(t142234) / (num(h4_66354) * 2.2)); }); Value x_66365 = add(a2_66352, Value((lean5_66356 * u_66364))); double w_66366 = (0.24 - (0.08 * u_66364));
return listed({listed({Value((num(x_66365) - w_66366)), add(add(b_66353, Value((num(h4_66354) * u_66364))), Value(0.05))}), listed({x_66365, Value((num(add(b_66353, Value((num(h4_66354) * u_66364)))) - 0.05))}), listed({add(x_66365, Value(w_66366)), add(add(b_66353, Value((num(h4_66354) * u_66364))), Value(0.05))})});
}
// sailboats 63744
Value w10608(const Call& c) { Globals& G = *now_; (void)c;     Value K_66870 = c[0]; Value i_66871 = c[1]; Value T5_66872 = c[2]; 
(void)({ const Value t143691 = get(K_66870, NM(160), SITE(97752)); invoke(t143691, NM(35), SITE(97753), nullptr, uint32_t(0)); });
(void)({ const Value t143692 = G.sights3_716; ({ const Value t143693[] = {K_66870, i_66871, T5_66872}; invoke(t143692, NM(3056), SITE(97754), t143693, uint32_t(3)); }); });
(void)({ const Value t143694 = get(K_66870, NM(160), SITE(97755)); invoke(t143694, NM(40), SITE(97756), nullptr, uint32_t(0)); });
return undefined;
}
// regions3 64138
Value w10664(const Call& c) { Globals& G = *now_; (void)c;     Value village_67107 = c[0]; 
return made(SHAPE(1651), {({ Obj* t144334 = object(15); copyInto(t144334, village_67107); t144334->put(NM(65), TX(7395)); t144334->put(NM(475), TX(7396)); t144334->put(NM(1546), Value(true)); t144334->put(NM(1882), G.shape5_2060); t144334->put(NM(812), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t144334->put(NM(117), Value(0.0)); t144334->put(NM(250), Value(0.3)); t144334->put(NM(1449), Value(0.0)); t144334->put(NM(1394), Value(0.02)); t144334->put(NM(450), Value(60.0)); t144334->put(NM(468), Value(6.0)); t144334->put(NM(486), listed({Value(1000.0), Value(1400.0)})); t144334->put(NM(484), listed({listed({TX(7393), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7394), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(7397), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(7398), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(7399), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(7393), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7394), Value(94.0), Value(94.5), Value(1.0)})})); t144334->put(NM(93), listed({listed({TX(7400), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2081}), listed({TX(7401), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2081}), listed({TX(7402), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2081}), listed({TX(7403), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_2081}), listed({TX(7404), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_2081}), listed({TX(7405), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2081}), listed({TX(7406), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2081}), listed({TX(7407), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2080}), listed({TX(6610), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2080}), listed({TX(6611), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2080}), listed({TX(3704), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_2080}), listed({TX(6615), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7408), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1892), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2204), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7409), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_2080}), listed({TX(1897), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1894), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2080})})); Value{t144334}; })});
}
// share 64263
Value w10690(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_67221 = c.fn->held_()[0]; const Value K_67212 = c.fn->held_()[1];  Value X_67229 = c[0]; 
return Value(({ Value t144617 = ({ const Value t144613[] = {({ const Value t144614[] = {sd_67221, Value(1671.0), Value((num(X_67229) / 640.0))}; call(G.noise_261, undefined, t144614, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_259, undefined, t144613, uint32_t(3)); }); (num(t144617) * num(({ const Value t144615 = get(K_67212, NM(150), SITE(98310)); ({ const Value t144616[] = {X_67229, Value(function(w10691, "", 1, {}, 2))}; invoke(t144615, NM(329), SITE(98311), t144616, uint32_t(2)); }); }))); }));
}
// r 65068
Value f10774(double a2_67569, double b_67570, double t_67565, double up6_67564) { 
return listed({Value(((0.5 + (a2_67569 * std::cos(t_67565))) - (b_67570 * std::sin(t_67565)))), Value(((up6_67564 + ((a2_67569 * std::sin(t_67565)) * 0.8)) + ((b_67570 * std::cos(t_67565)) * 0.8)))});
}
// Y 65731
double f10839(Value b_67814, Value y_67806, Value m3_67807) { 
return (num(y_67806) - (num(b_67814) * num(m3_67807)));
}
Value w10839(const Call& c) { (void)c; const Value y_67806 = c.fn->held_()[0]; const Value m3_67807 = c.fn->held_()[1]; return Value(f10839(c[0], y_67806, m3_67807)); }
// creosote 65930
Value w10867(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145969[] = {Value(6.0), G.creosote_2182}; call(G.set4_2170, undefined, t145969, uint32_t(2)); });
}
// dusk2 66074
Value w10880(const Call& c) { Globals& G = *now_; (void)c;     Value K_68001 = c[0]; 
double e_68002 = (num(get(get(get(K_68001, NM(347), SITE(99146)), NM(292), SITE(99147)), NM(350), SITE(99148))) / 0.01745);
return Value(({ double t146005 = ({ Value t146004 = ({ const Value t146002[] = {Value(e_68002), Value((-2.5)), Value(1.0)}; call(G.ease_259, undefined, t146002, uint32_t(3)); }); (num(t146004) * (1.0 - num(({ const Value t146003[] = {Value(e_68002), Value(5.0), Value(13.0)}; call(G.ease_259, undefined, t146003, uint32_t(3)); })))); }); (t146005 * (1.0 - (num(get(get(K_68001, NM(151), SITE(99149)), NM(207), SITE(99150))) * 0.8))); }));
}
// cells2 68219
Value w11058(const Call& c) { Globals& G = *now_; (void)c;     Value K_68980 = c[0]; Value type_68981 = c[1]; Value z_68982 = c[2]; Value G17_68983 = c[3]; Value key7_68984 = c[4]; Value f3_68985 = c[5]; 
double m3_68986 = ({ Value t148735 = get(K_68980, NM(202), SITE(100866)); (num(t148735) / num(add(z_68982, get(K_68980, NM(314), SITE(100867))))); }); Value sd_68987 = get(get(K_68980, NM(150), SITE(100868)), NM(137), SITE(100869)); Value xl_68988 = ({ const Value t148736 = K_68980; ({ const Value t148737[] = {get(K_68980, NM(78), SITE(100870)), z_68982}; invoke(t148736, NM(323), SITE(100871), t148737, uint32_t(2)); }); }); double a2_68989 = (std::floor((({ Value t148738 = get(K_68980, NM(78), SITE(100872)); (num(t148738) - ((num(xl_68988) - num(get(get(K_68980, NM(113), SITE(100873)), NM(7), SITE(100874)))) / m3_68986)); }) / num(G17_68983))) - 1.0); double b_68990 = std::ceil((num(({ Value t148739 = get(K_68980, NM(78), SITE(100875)); add(t148739, Value(((num(get(K_68980, NM(327), SITE(100876))) - num(xl_68988)) / m3_68986))); })) / num(G17_68983))); Value ink2_68991 = ({ const Value t148740 = K_68980; ({ const Value t148741[] = {get(K_68980, NM(49), SITE(100877)), Value(0.75)}; invoke(t148740, NM(263), SITE(100878), t148741, uint32_t(2)); }); });
{ Box* i_68992 = box(Value(a2_68989));
for (bool t148742 = false;; t148742 = true) { if (t148742) { i_68992 = box(i_68992->v); (i_68992->v = Value((num(i_68992->v) + 1.0)));
 } if (!less(i_68992->v, Value(b_68990), 2)) break;
{
double X_68993 = (num(i_68992->v) * num(G17_68983)); Value t_68994 = ({ const Value t148743[] = {K_68980, Value(X_68993), add(Value(X_68993), G17_68983)}; call(G.homeAt_374, undefined, t148743, uint32_t(3)); });
if (truthy(({ const bool t148749 = ((!truthy(t_68994) || !equal(({ const Value t148744[] = {K_68980, t_68994}; call(G.typeOf_2261, undefined, t148744, uint32_t(2)); }), type_68981)) || !truthy(({ const Value t148745 = K_68980; ({ const Value t148746[] = {Value((X_68993 + (num(G17_68983) / 2.0))), Value(((num(G17_68983) / 2.0) + 18.0))}; invoke(t148745, NM(332), SITE(100879), t148746, uint32_t(2)); }); }))); t148749 ? Value(t148749) : ({ const Value t148747 = get(K_68980, NM(218), SITE(100880)); ({ const Value t148748[] = {Value(function(w11059, "", 1, {Value(X_68993), G17_68983}, 2))}; invoke(t148747, NM(56), SITE(100881), t148748, uint32_t(1)); }); }); }))) {
continue;
}
Value r_68995 = Value(function(w11060, "r", 1, {sd_68987, key7_68984, Value(reinterpret_cast<uint64_t>(i_68992), 0)}, 2)); Value x_68996 = ({ const Value t148750 = K_68980; ({ const Value t148751[] = {Value(X_68993), z_68982}; invoke(t148750, NM(323), SITE(100882), t148751, uint32_t(2)); }); }); Value y_68997 = add(({ const Value t148752 = K_68980; ({ const Value t148753[] = {({ const Value t148754 = get(K_68980, NM(150), SITE(100883)); ({ const Value t148755[] = {Value((X_68993 + (num(G17_68983) / 2.0)))}; invoke(t148754, NM(42), SITE(100884), t148755, uint32_t(1)); }); }), z_68982}; invoke(t148752, NM(324), SITE(100885), t148753, uint32_t(2)); }); }), Value(2.0));
Value on13_68998 = ({ const Value t148756[] = {K_68980, i_68992->v}; call(G.flick_2169, undefined, t148756, uint32_t(2)); });
(void)({ const Value t148757 = K_68980; ({ const Value t148758[] = {glue({type_68981, on13_68998, TX(129), i_68992->v}), x_68996, y_68997, Value(m3_68986), listed({Value((-4.0)), Value(26.0), add(G17_68983, Value(5.0)), Value(2.5)}), Value(function(w11061, "", 2, {f3_68985, r_68995, Value(reinterpret_cast<uint64_t>(i_68992), 0), Value(X_68993), on13_68998}, 2)), Value(function(w11062, "", 1, {x_68996, y_68997, Value(m3_68986), ink2_68991, r_68995}, 2))}; invoke(t148757, NM(673), SITE(100886), t148758, uint32_t(7)); }); });
}
} }
return undefined;
}
// dip 68947
Value w11098(const Call& c) { Globals& G = *now_; (void)c;     Value z_69065 = c[0]; 
return Value((232.0 * num(({ const Value t148851[] = {z_69065, Value(5000.0), Value(14500.0)}; call(G.ease_259, undefined, t148851, uint32_t(3)); }))));
}
// shorehouses 70400
Value w11223(const Call& c) { Globals& G = *now_; (void)c;     Value K_69797 = c[0]; Value i_69798 = c[1]; Value T5_69799 = c[2]; 
Value o_69800 = ({ const Value t150731[] = {K_69797, i_69798, T5_69799, Value(16.0)}; call(G.across_2039, undefined, t150731, uint32_t(4)); });
if (!truthy(o_69800)) {
return undefined;
}
Value P15_69801 = ({ const Value t150732[] = {K_69797, get(o_69800, NM(562), SITE(102080)), made(SHAPE(850), {Value(Jmax(1.0, (0.9 / num(get(get(o_69800, NM(562), SITE(102081)), NM(265), SITE(102082))))))})}; call(G.kit3_2317, undefined, t150732, uint32_t(3)); });
{ double e_69802 = 0.0;
for (; (e_69802 < 13.0); (e_69802 = (e_69802 + 1.0))) {
(void)({ const Value t150734 = P15_69801; ({ const Value t150735[] = {Value(((-70.0) + (e_69802 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t150736[] = {get(i_69798, NM(137), SITE(102083)), Value(e_69802), Value(8.0)}; call(G.hash_260, undefined, t150736, uint32_t(3)); }))))), TX(119), Value(e_69802)}; invoke(t150734, NM(291), SITE(102084), t150735, uint32_t(5)); }); });
} }
{ double e_69803 = 0.0;
for (; (e_69803 < 4.0); (e_69803 = (e_69803 + 1.0))) {
{
double a2_69804 = ({ double t150739 = ((-58.0) + (e_69803 * 32.0)); (t150739 + (8.0 * num(({ const Value t150738[] = {get(i_69798, NM(137), SITE(102085)), Value(e_69803)}; call(G.hash_260, undefined, t150738, uint32_t(2)); })))); }); double w_69805 = (13.0 + (6.0 * num(({ const Value t150740[] = {get(i_69798, NM(137), SITE(102086)), Value(e_69803), Value(1.0)}; call(G.hash_260, undefined, t150740, uint32_t(3)); })))); Value q2_69806 = ({ Value t150742 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t150742, Jmod(num(({ double t150741 = e_69803; add(Value(t150741), get(i_69798, NM(137), SITE(102087))); })), 4.0)); });
(void)({ const Value t150743 = P15_69801; ({ const Value t150744[] = {Value(a2_69804), Value((-1.0)), Value(w_69805), Value(6.4), Value((w_69805 * 0.36)), q2_69806, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t150743, NM(283), SITE(102088), t150744, uint32_t(8)); }); });
(void)({ const Value t150745 = P15_69801; ({ const Value t150746[] = {listed({listed({Value((a2_69804 + (w_69805 * 0.3))), Value(0.0)}), listed({Value((a2_69804 + (w_69805 * 0.3))), Value(6.0)}), listed({Value((a2_69804 + (w_69805 / 2.0))), Value((6.0 + (w_69805 * 0.2)))}), listed({Value((a2_69804 + (w_69805 * 0.7))), Value(6.0)}), listed({Value((a2_69804 + (w_69805 * 0.7))), Value(0.0)})}), ({ const Value t150747 = K_69797; ({ const Value t150748[] = {({ const Value t150749 = K_69797; ({ const Value t150750[] = {({ const Value t150751 = get(K_69797, NM(192), SITE(102089)); ({ const Value t150752[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t150751, NM(297), SITE(102090), t150752, uint32_t(1)); }); }), G.WARM4_460, Value((0.8 * num(({ const Value t150753 = get(K_69797, NM(192), SITE(102091)); ({ const Value t150754[] = {({ const Value t150755[] = {get(i_69798, NM(137), SITE(102092)), Value(e_69803), Value(5.0)}; call(G.hash_260, undefined, t150755, uint32_t(3)); }), ({ const Value t150756[] = {get(i_69798, NM(137), SITE(102093)), Value(e_69803), Value(6.0)}; call(G.hash_260, undefined, t150756, uint32_t(3)); })}; invoke(t150753, NM(299), SITE(102094), t150754, uint32_t(2)); }); }))))}; invoke(t150749, NM(264), SITE(102095), t150750, uint32_t(3)); }); })}; invoke(t150747, NM(263), SITE(102096), t150748, uint32_t(1)); }); })}; invoke(t150745, NM(275), SITE(102097), t150746, uint32_t(2)); }); });
(void)({ const Value t150757 = P15_69801; ({ const Value t150758[] = {Value((a2_69804 + (w_69805 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t150757, NM(113), SITE(102098), t150758, uint32_t(5)); }); });
(void)({ const Value t150759 = P15_69801; ({ const Value t150760[] = {Value(((a2_69804 + (w_69805 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t150759, NM(113), SITE(102099), t150760, uint32_t(5)); }); });
}
} }
(void)({ const Value t150761[] = {K_69797, P15_69801, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror_471, undefined, t150761, uint32_t(6)); });
return undefined;
}
// y 70551
double f11237(double u_69901) { 
return ((-40.0) + (250.0 * u_69901));
}
// guitar 71148
Value w11311(const Call& c) { Globals& G = *now_; (void)c;     Value K_70315 = c[0]; Value q2_70316 = c[1]; Value T5_70317 = c[2]; 
Value P15_70318 = f139(K_70315, T5_70317, undefined);
(void)({ const Value t152069[] = {P15_70318, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_70316, NM(141), SITE(102910))}; call(G.rockOf_2354, undefined, t152069, uint32_t(6)); });
(void)({ const Value t152070[] = {K_70315, q2_70316, Value(0.0), made(SHAPE(1723), {Value(1.0), TX(1078), TX(1077), Value(1.0), Value(2.0), TX(7944)})}; call(G.doer_2345, undefined, t152070, uint32_t(4)); });
(void)({ const Value t152071[] = {K_70315, q2_70316, Value(2.6), made(SHAPE(4), {TX(1197), Value((-1.0))}), Value(1.0)}; call(G.one4_2343, undefined, t152071, uint32_t(5)); });
if (less(get(get(K_70315, NM(192), SITE(102911)), NM(224), SITE(102912)), Value(0.5), 1)) {
(void)({ const Value t152072[] = {K_70315, P15_70318, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_2355, undefined, t152072, uint32_t(5)); });
}
return undefined;
}
// blast 71858
Value w11391(const Call& c) { Globals& G = *now_; (void)c;     Value K_70736 = c[0]; Value q2_70737 = c[1]; Value T5_70738 = c[2]; 
double t_70739 = Jmod(num(({ Value t153108 = get(K_70736, NM(154), SITE(103538)); add(t153108, Value((num(({ const Value t153106 = T5_70738; ({ const Value t153107[] = {Value(1.0)}; invoke(t153106, NM(158), SITE(103539), t153107, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_70740 = get(T5_70738, NM(7), SITE(103540)); Value m3_70741 = get(T5_70738, NM(265), SITE(103541));
if ((t_70739 > 30.0)) {
return undefined;
}
Value col_70742 = ({ const Value t153109 = K_70736; ({ const Value t153110[] = {get(get(K_70736, NM(192), SITE(103542)), NM(303), SITE(103543)), ({ const Value t153111 = get(K_70736, NM(192), SITE(103544)); ({ const Value t153112[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t153111, NM(297), SITE(103545), t153112, uint32_t(1)); }); }), Value(0.7)}; invoke(t153109, NM(264), SITE(103546), t153110, uint32_t(3)); }); });
{ double e_70743 = 0.0;
for (; (e_70743 < 9.0); (e_70743 = (e_70743 + 1.0))) {
{
Value u_70744 = ({ const Value t153114[] = {Value(((t_70739 - (e_70743 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t153114, uint32_t(3)); });
if (less(u_70744, Value(0.0), 2)) {
continue;
}
double h4_70745 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_70744) * 3.4))), 3.0))); double a2_70746 = ((e_70743 - 4.0) * 15.0);
(void)({ Value t153119 = get(K_70736, NM(160), SITE(103547)); Value t153120 = add(x_70740, Value(((a2_70746 + (26.0 * num(u_70744))) * num(m3_70741)))); double t153121 = ({ Value t153116 = get(T5_70738, NM(8), SITE(103548)); (num(t153116) - ((6.0 + (h4_70745 * (0.7 + (0.5 * num(({ const Value t153115[] = {Value(e_70743), Value(3.0)}; call(G.hash_260, undefined, t153115, uint32_t(2)); })))))) * num(m3_70741))); }); double t153122 = ((9.0 + (22.0 * num(u_70744))) * num(m3_70741)); double t153123 = ({ double t153118 = (0.62 * (1.0 - num(u_70744))); (t153118 * num(({ const Value t153117[] = {u_70744, Value(0.0), Value(0.02)}; call(G.ease_259, undefined, t153117, uint32_t(3)); }))); }); f69(t153119, t153120, Value(t153121), t153122, col_70742, Value(t153123), Value(e_70743)); });
}
} }
return undefined;
}
// rvbreak 72084
Value w11418(const Call& c) { Globals& G = *now_; (void)c;     Value K_70900 = c[0]; Value q2_70901 = c[1]; Value T5_70902 = c[2]; 
Value P15_70903 = f139(K_70900, T5_70902, undefined);
(void)({ const Value t153536 = T5_70902; ({ const Value t153537[] = {get(T5_70902, NM(7), SITE(103809)), get(T5_70902, NM(8), SITE(103810)), Value(5.4)}; invoke(t153536, NM(341), SITE(103811), t153537, uint32_t(3)); }); });
(void)({ const Value t153538 = P15_70903; ({ const Value t153539[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t153538, NM(275), SITE(103812), t153539, uint32_t(2)); }); });
(void)({ const Value t153540 = P15_70903; ({ const Value t153541[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t153542 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t153542, Jmod(std::fabs(num(get(q2_70901, NM(141), SITE(103813)))), 3.0)); }), Value(false)}; invoke(t153540, NM(275), SITE(103814), t153541, uint32_t(3)); }); });
(void)({ const Value t153543 = P15_70903; ({ const Value t153544[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_70901, NM(141), SITE(103815)), made(SHAPE(455), {Value(1.0)})}; invoke(t153543, NM(284), SITE(103816), t153544, uint32_t(10)); }); });
(void)({ const Value t153545 = P15_70903; ({ const Value t153546[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t153545, NM(275), SITE(103817), t153546, uint32_t(2)); }); });
for (Walk t153547(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t153547.next();) { Value a2_70904 = t153547.now();
{
(void)({ const Value t153548 = P15_70903; ({ const Value t153549[] = {a2_70904, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t153548, NM(262), SITE(103818), t153549, uint32_t(4)); }); });
(void)({ const Value t153550 = P15_70903; ({ const Value t153551[] = {a2_70904, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t153550, NM(262), SITE(103819), t153551, uint32_t(4)); }); });
}
}
(void)({ const Value t153552 = P15_70903; ({ const Value t153553[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t153552, NM(275), SITE(103820), t153553, uint32_t(2)); }); });
if (less(get(get(K_70900, NM(151), SITE(103821)), NM(134), SITE(103822)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t153554[] = {K_70900, q2_70901, Value((-3.6)), made(SHAPE(4), {TX(1197), Value(1.0)})}; call(G.one4_2343, undefined, t153554, uint32_t(4)); });
(void)({ const Value t153555[] = {K_70900, q2_70901, Value((-1.6)), made(SHAPE(1663), {TX(1197), Value((-1.0)), TX(949)}), Value(1.0)}; call(G.one4_2343, undefined, t153555, uint32_t(5)); });
(void)({ const Value t153556 = K_70900; ({ const Value t153557[] = {TX(841), add(get(q2_70901, NM(78), SITE(103823)), Value(0.6)), Value((num(get(q2_70901, NM(139), SITE(103824))) - 0.5)), made(SHAPE(1767), {Value((-1.0)), Value(0.6), TX(54), Value((num(get(K_70900, NM(154), SITE(103825))) * 8.0))})}; invoke(t153556, NM(1087), SITE(103826), t153557, uint32_t(4)); }); });
return undefined;
}
// species 73372
Value w11502(const Call& c) { (void)c;     Value r_71402 = c[0]; 
return (less(r_71402, Value(0.6), 0) ? listed({TX(7687), Value(0.8), Value(2.0)}) : (less(r_71402, Value(0.82), 0) ? listed({TX(7865), Value(2.0), Value(4.6)}) : listed({TX(7688), Value(0.8), Value(1.8)})));
}
// function 74731
Value w11711(const Call& c) { (void)c;   const Value T5_72359 = c.fn->held_()[0]; const Value K_72357 = c.fn->held_()[1]; const Value i_72358 = c.fn->held_()[2];  const Value t156855 = listOf(c[0]); Value k_72365 = element(t156855, 0.0); Value x_72366 = element(t156855, 1.0); Value d_72367 = element(t156855, 2.0); Value j_72368 = c[1]; 
if (less(({ const Value t156856 = T5_72359; ({ const Value t156857[] = {add(Value(20.0), j_72368)}; invoke(t156856, NM(158), SITE(105741), t156857, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t156858 = K_72357; ({ const Value t156859[] = {k_72365, add(get(i_72358, NM(78), SITE(105742)), x_72366), ({ Value t156860 = get(i_72358, NM(139), SITE(105743)); add(t156860, Value((equal(k_72365, TX(1671)) ? 5.0 : (Jmod(num(j_72368), 3.0) * 1.4)))); }), made(SHAPE(1811), {d_72367, Value(((std::sin(({ double t156861 = (num(get(K_72357, NM(154), SITE(105744))) * 0.16); (t156861 + (num(j_72368) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K_72357, NM(154), SITE(105745)), j_72368), Value((equal(k_72365, TX(1671)) ? 1.0 : 0.4))})}; invoke(t156858, NM(1087), SITE(105746), t156859, uint32_t(4)); }); });
}
return undefined;
}
// function 75864
Value w11809(const Call& c) { (void)c;   const Value K2_72889 = c.fn->held_()[0]; const Value n3_72885 = c.fn->held_()[1]; const Value X_72886 = c.fn->held_()[2]; const Value z_72887 = c.fn->held_()[3]; const Value o_72888 = c.fn->held_()[4];   
return ({ const Value t158561 = K2_72889; ({ const Value t158562[] = {n3_72885, X_72886, z_72887, o_72888}; invoke(t158561, NM(1087), SITE(106915), t158562, uint32_t(4)); }); });
}
// board5 75926
Value w11814(const Call& c) { (void)c;     Value S37_72906 = c[0]; Value x_72907 = c[1]; Value w_72908 = c[2]; Value t158613 = c[3]; if (t158613.undef()) t158613 = Value(0.68); Value h4_72909 = t158613; Value col_72910 = c[4]; 
const Value t158614 = S37_72906; needObject(t158614); Value P15_72911 = get(t158614, NM(794), SITE(106933));
(void)({ const Value t158615 = P15_72911; ({ const Value t158616[] = {Value((num(x_72907) - (num(w_72908) / 2.0))), Value((num(h4_72909) - 0.09)), w_72908, Value(0.11), (truthy(col_72910) ? ({ const Value t158617 = S37_72906; ({ const Value t158618[] = {col_72910}; invoke(t158617, NM(270), SITE(106934), t158618, uint32_t(1)); }); }) : get(S37_72906, NM(785), SITE(106935)))}; invoke(t158615, NM(113), SITE(106936), t158616, uint32_t(5)); }); });
(void)({ const Value t158619 = P15_72911; ({ const Value t158620[] = {listed({listed({listed({Value(((num(x_72907) - (num(w_72908) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_72907) - (num(w_72908) / 2.0)) + 0.12)), Value((num(h4_72909) - 0.08))})}), listed({listed({Value((num(add(x_72907, Value((num(w_72908) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_72907, Value((num(w_72908) / 2.0)))) - 0.12)), Value((num(h4_72909) - 0.08))})})}), get(S37_72906, NM(785), SITE(106937)), get(S37_72906, NM(679), SITE(106938))}; invoke(t158619, NM(276), SITE(106939), t158620, uint32_t(3)); }); });
return undefined;
}
// turned 76637
Value w11910(const Call& c) { (void)c;     Value l_73230 = c[0]; 
double a2_73231 = 0.0;
{ double i_73232 = 0.0;
for (; ({ double t159542 = i_73232; less(Value(t159542), lengthOf(l_73230, SITE(107494)), 0); }); (i_73232 = (i_73232 + 1.0))) {
{
Value p_73233 = element(l_73230, i_73232); Value q2_73234 = element(l_73230, ({ double t159543 = (i_73232 + 1.0); Jmod(t159543, num(lengthOf(l_73230, SITE(107495)))); }));
(void)(a2_73231 = ({ double t159547 = a2_73231; (t159547 + ({ double t159546 = ({ Value t159544 = element(p_73233, 0.0); (num(t159544) * num(element(q2_73234, 1.0))); }); (t159546 - ({ Value t159545 = element(q2_73234, 0.0); (num(t159545) * num(element(p_73233, 1.0))); })); })); }));
}
} }
return ((a2_73231 < 0.0) ? ({ const Value t159549 = ({ const Value t159548 = l_73230; invoke(t159548, NM(232), SITE(107496), nullptr, uint32_t(0)); }); invoke(t159549, NM(222), SITE(107497), nullptr, uint32_t(0)); }) : l_73230);
}
// ohi 76833
Value w11930(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73398 = c[0]; 
double y02_73399 = (0.17 + (0.05 * num(({ const Value t159779[] = {s2_73398, Value(1.0)}; call(G.hash_260, undefined, t159779, uint32_t(2)); })))); Value C6_73400 = listed({listed({Value((-0.31)), Value(0.5)}), listed({Value(0.3), Value(0.54)}), listed({Value((-0.36)), Value(0.68)}), listed({Value(0.35), Value(0.72)}), listed({Value((-0.13)), Value(0.62)}), listed({Value(0.12), Value(0.66)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.19), Value(0.87)}), listed({Value(0.0), Value(0.95)})}); Value bark2_73401 = listed({({ const Value t159780[] = {Value(0.0), Value(0.0), Value(0.0), Value((y02_73399 + 0.02)), Value(0.026), Value(0.02)}; call(G.stick3_2524, undefined, t159780, uint32_t(6)); })}); Value m3_73402 = Value(array());
(void)({ const Value t159781 = C6_73400; ({ const Value t159782[] = {Value(function(w11931, "", 2, {s2_73398, Value(y02_73399), bark2_73401, m3_73402}, 2))}; invoke(t159781, NM(21), SITE(107555), t159782, uint32_t(1)); }); });
Value g_73403 = ({ const Value t159783[] = {({ Arr* t159784 = array(2); spread(t159784, bark2_73401); spread(t159784, m3_73402); Value{t159784}; })}; call(G.many3_2523, undefined, t159783, uint32_t(1)); });
(void)({ const Value t159785 = listed({listed({Value((-0.026)), Value(0.0)}), listed({Value((-0.02)), Value(y02_73399)}), listed({Value((-0.17)), Value(0.45)}), listed({Value((-0.155)), Value(0.455)}), listed({Value((-0.012)), Value((y02_73399 + 0.1))}), listed({Value((-0.09)), Value(0.56)}), listed({Value((-0.075)), Value(0.565)}), listed({Value(0.004), Value((y02_73399 + 0.12))}), listed({Value(0.08), Value(0.58)}), listed({Value(0.095), Value(0.575)}), listed({Value(0.014), Value((y02_73399 + 0.09))}), listed({Value(0.16), Value(0.47)}), listed({Value(0.175), Value(0.465)}), listed({Value(0.022), Value(y02_73399)}), listed({Value(0.026), Value(0.0)})}); set(g_73403, NM(230), t159785, SITE(107556)); t159785; });
(void)({ const double t159786 = 13.0; set(g_73403, NM(1459), Value(t159786), SITE(107557)); t159786; });
(void)({ const Value t159787 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.36)), Value(0.44)}), listed({Value((-0.44)), Value(0.64)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.06)), Value(0.99)}), listed({Value(0.12), Value(0.99)}), listed({Value(0.33), Value(0.86)}), listed({Value(0.44), Value(0.68)}), listed({Value(0.34), Value(0.48)}), listed({Value(0.018), Value(0.3)}), listed({Value(0.022), Value(0.0)})}); set(g_73403, NM(363), t159787, SITE(107558)); t159787; });
return g_73403;
}
// function 76866
Value w11951(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73422 = c[0]; 
return ({ const Value t159847[] = {add(s2_73422, Value(9.0))}; call(G.thicket_2539, undefined, t159847, uint32_t(1)); });
}
// function 76880
Value w11954(const Call& c) { (void)c;     const Value t159858 = listOf(c[0]); Value x_73427 = element(t159858, 0.0); Value y_73428 = element(t159858, 1.0); 
return glue({TX(260), Value((num(x_73427) - 0.17)), TX(231), Value((num(y_73428) - 0.62)), TX(1709), Value((num(y_73428) - 0.24)), TX(462), x_73427, TX(231), Value((num(y_73428) - 0.1)), TX(231), add(x_73427, Value(0.17)), TX(231), Value((num(y_73428) - 0.24)), TX(1709), Value((num(y_73428) - 0.62)), TX(8173), add(x_73427, Value(0.12)), TX(231), y_73428, TX(8174), add(x_73427, Value(0.12)), TX(231), add(y_73428, Value(0.01)), TX(3766)});
}
// hat2 77460
Value w11959(const Call& c) { (void)c;     Value K_73455 = c[0]; Value x_73456 = c[1]; Value y_73457 = c[2]; Value m3_73458 = c[3]; Value up6_73459 = c[4]; Value w_73460 = c[5]; Value z_73461 = c[6]; 
const Value t159909 = K_73455; needObject(t159909); Value c2_73462 = get(t159909, NM(160), SITE(107619));
(void)({ const Value t159910 = c2_73462; invoke(t159910, NM(180), SITE(107620), nullptr, uint32_t(0)); });
(void)({ const Value t159911 = c2_73462; ({ const Value t159912[] = {Value((num(x_73456) - (num(w_73460) * num(m3_73458)))), Value((num(y_73457) - ((num(up6_73459) - 0.1) * num(m3_73458))))}; invoke(t159911, NM(187), SITE(107621), t159912, uint32_t(2)); }); });
(void)({ const Value t159913 = c2_73462; ({ const Value t159914[] = {add(x_73456, Value((0.02 * num(m3_73458)))), Value((num(y_73457) - (num(add(up6_73459, Value(0.13))) * num(m3_73458))))}; invoke(t159913, NM(186), SITE(107622), t159914, uint32_t(2)); }); });
(void)({ const Value t159915 = c2_73462; ({ const Value t159916[] = {add(x_73456, Value((num(add(w_73460, Value(0.03))) * num(m3_73458)))), Value((num(y_73457) - ((num(up6_73459) - 0.1) * num(m3_73458))))}; invoke(t159915, NM(186), SITE(107623), t159916, uint32_t(2)); }); });
(void)({ const Value t159917 = c2_73462; ({ const Value t159918[] = {x_73456, Value((num(y_73457) - ((num(up6_73459) - 0.15) * num(m3_73458)))), Value((num(x_73456) - (num(w_73460) * num(m3_73458)))), Value((num(y_73457) - ((num(up6_73459) - 0.1) * num(m3_73458))))}; invoke(t159917, NM(243), SITE(107624), t159918, uint32_t(4)); }); });
(void)({ const Value t159927 = ({ const Value t159919 = K_73455; ({ const Value t159920[] = {({ const Value t159921 = K_73455; ({ const Value t159922[] = {({ const Value t159923 = K_73455; ({ const Value t159924[] = {z_73461, ({ const Value t159925 = get(K_73455, NM(192), SITE(107625)); ({ const Value t159926[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t159925, NM(297), SITE(107626), t159926, uint32_t(1)); }); })}; invoke(t159923, NM(313), SITE(107627), t159924, uint32_t(2)); }); }), get(get(K_73455, NM(192), SITE(107628)), NM(79), SITE(107629)), Value((0.3 * num(get(get(K_73455, NM(192), SITE(107630)), NM(224), SITE(107631)))))}; invoke(t159921, NM(264), SITE(107632), t159922, uint32_t(3)); }); })}; invoke(t159919, NM(263), SITE(107633), t159920, uint32_t(1)); }); }); set(c2_73462, NM(27), t159927, SITE(107634)); t159927; });
(void)({ const Value t159928 = c2_73462; invoke(t159928, NM(182), SITE(107635), nullptr, uint32_t(0)); });
(void)({ const Value t159931 = ({ const Value t159929 = K_73455; ({ const Value t159930[] = {get(K_73455, NM(49), SITE(107636)), Value(0.6)}; invoke(t159929, NM(263), SITE(107637), t159930, uint32_t(2)); }); }); set(c2_73462, NM(179), t159931, SITE(107638)); t159931; });
(void)({ const double t159932 = 0.7; set(c2_73462, NM(183), Value(t159932), SITE(107639)); t159932; });
(void)({ const Value t159933 = c2_73462; invoke(t159933, NM(184), SITE(107640), nullptr, uint32_t(0)); });
return undefined;
}
// mirrorOf 77531
Value w11968(const Call& c) { Globals& G = *now_; (void)c;     Value K_73511 = c[0]; Value x_73512 = c[1]; Value y_73513 = c[2]; Value w_73514 = c[3]; Value h4_73515 = c[4]; Value t160004 = c[5]; if (t160004.undef()) t160004 = Value(0.3); Value a2_73516 = t160004; 
const Value t160005 = K_73511; needObject(t160005); Value c2_73517 = get(t160005, NM(160), SITE(107689)); double r_73518 = (num(w_73514) / 2.0);
(void)(h4_73515 = Value(Jmax(1.0, num(h4_73515))));
(void)({ const Value t160010 = ({ const Value t160006 = K_73511; ({ const Value t160007[] = {({ const Value t160008 = K_73511; ({ const Value t160009[] = {get(get(K_73511, NM(192), SITE(107690)), NM(79), SITE(107691)), G.BLACK11_2505, Value(0.2)}; invoke(t160008, NM(264), SITE(107692), t160009, uint32_t(3)); }); }), a2_73516}; invoke(t160006, NM(263), SITE(107693), t160007, uint32_t(2)); }); }); set(c2_73517, NM(27), t160010, SITE(107694)); t160010; });
(void)({ const Value t160011 = c2_73517; invoke(t160011, NM(180), SITE(107695), nullptr, uint32_t(0)); });
(void)({ const Value t160012 = c2_73517; ({ const Value t160013[] = {Value((num(x_73512) - r_73518)), y_73513}; invoke(t160012, NM(187), SITE(107696), t160013, uint32_t(2)); }); });
(void)({ const Value t160014 = c2_73517; ({ const Value t160015[] = {Value((num(x_73512) - (r_73518 * 0.94))), add(y_73513, Value((num(h4_73515) * 0.9))), Value((num(x_73512) - (r_73518 * 0.62))), add(y_73513, h4_73515)}; invoke(t160014, NM(243), SITE(107697), t160015, uint32_t(4)); }); });
(void)({ const Value t160016 = c2_73517; ({ const Value t160017[] = {add(x_73512, Value((r_73518 * 0.62))), add(y_73513, h4_73515)}; invoke(t160016, NM(186), SITE(107698), t160017, uint32_t(2)); }); });
(void)({ const Value t160018 = c2_73517; ({ const Value t160019[] = {add(x_73512, Value((r_73518 * 0.94))), add(y_73513, Value((num(h4_73515) * 0.9))), add(x_73512, Value(r_73518)), y_73513}; invoke(t160018, NM(243), SITE(107699), t160019, uint32_t(4)); }); });
(void)({ const Value t160020 = c2_73517; invoke(t160020, NM(185), SITE(107700), nullptr, uint32_t(0)); });
(void)({ const Value t160021 = c2_73517; invoke(t160021, NM(182), SITE(107701), nullptr, uint32_t(0)); });
return undefined;
}
// tarp2 78229
Value w12014(const Call& c) { (void)c;     Value K_74017 = c[0]; Value P15_74018 = c[1]; Value a2_74019 = c[2]; Value w_74020 = c[3]; Value h4_74021 = c[4]; Value col_74022 = c[5]; Value t161656 = c[6]; if (t161656.undef()) t161656 = Value(0.25); Value sag_74023 = t161656; 
(void)({ const Value t161657 = P15_74018; ({ const Value t161658[] = {listed({listed({a2_74019, h4_74021}), listed({add(a2_74019, Value((num(w_74020) / 2.0))), Value((num(h4_74021) - num(sag_74023))), add(a2_74019, w_74020), add(h4_74021, Value(0.15))}), listed({add(a2_74019, Value((num(w_74020) * 0.96))), add(h4_74021, Value(0.32))}), listed({add(a2_74019, Value((num(w_74020) / 2.0))), add(h4_74021, Value(0.06)), add(a2_74019, Value((num(w_74020) * 0.04))), add(h4_74021, Value(0.18))})}), col_74022}; invoke(t161657, NM(513), SITE(108757), t161658, uint32_t(2)); }); });
return undefined;
}
// liondance 78766
Value w12059(const Call& c) { Globals& G = *now_; (void)c;     Value K_74436 = c[0]; Value q2_74437 = c[1]; Value T5_74438 = c[2]; 
Value P15_74439 = ({ const Value t162795[] = {K_74436, get(T5_74438, NM(7), SITE(109602)), get(T5_74438, NM(8), SITE(109603)), get(T5_74438, NM(265), SITE(109604)), get(T5_74438, NM(269), SITE(109605))}; call(G.pen5_2513, undefined, t162795, uint32_t(5)); }); Value f3_74440 = get(T5_74438, NM(182), SITE(109606)); Value t_74441 = get(K_74436, NM(154), SITE(109607)); double hop2_74442 = (std::fabs(std::sin((num(t_74441) * 2.4))) * 0.3); Value red_74443 = ({ const Value t162796[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_74440, undefined, t162796, uint32_t(1)); }); Value gold2_74444 = ({ const Value t162797[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_74440, undefined, t162797, uint32_t(1)); });
for (Walk t162798(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t162798.next();) { Value a2_74446 = t162798.now();
(void)({ const Value t162799 = P15_74439; ({ const Value t162800[] = {listed({listed({listed({a2_74446, Value(0.85)}), listed({add(a2_74446, Value((0.12 * std::sin(({ double t162801 = (num(t_74441) * 7.0); (t162801 + (num(a2_74446) * 5.0)); }))))), Value(0.0)})})}), gold2_74444, Value(Jmax(2.0, (0.16 * num(get(T5_74438, NM(265), SITE(109608))))))}; invoke(t162799, NM(276), SITE(109609), t162800, uint32_t(3)); }); });
}
(void)({ const Value t162802 = P15_74439; ({ const Value t162803[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_74442 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_74442)), Value(0.9), Value((1.5 + hop2_74442))}), listed({Value(0.9), Value((0.8 + hop2_74442))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_74443}; invoke(t162802, NM(513), SITE(109610), t162803, uint32_t(2)); }); });
(void)({ const Value t162804 = P15_74439; ({ const Value t162805[] = {({ const Value t162806 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t162807[] = {Value(function(w12060, "", 1, {Value(hop2_74442)}, 2))}; invoke(t162806, NM(16), SITE(109611), t162807, uint32_t(1)); }); }), gold2_74444, Value(1.4)}; invoke(t162804, NM(276), SITE(109612), t162805, uint32_t(3)); }); });
Value h4_74445 = ({ const Value t162808[] = {K_74436, ({ const Value t162809 = P15_74439; ({ const Value t162810[] = {Value(1.15)}; invoke(t162809, NM(114), SITE(109613), t162810, uint32_t(1)); }); }), ({ const Value t162811 = P15_74439; ({ const Value t162812[] = {Value((1.3 + hop2_74442))}; invoke(t162811, NM(271), SITE(109614), t162812, uint32_t(1)); }); }), get(T5_74438, NM(265), SITE(109615)), get(T5_74438, NM(269), SITE(109616))}; call(G.pen5_2513, undefined, t162808, uint32_t(5)); });
(void)({ const Value t162813 = h4_74445; ({ const Value t162814[] = {Value(0.0), Value(0.15), Value(0.52), red_74443, Value(true)}; invoke(t162813, NM(262), SITE(109617), t162814, uint32_t(5)); }); });
(void)({ const Value t162815 = h4_74445; ({ const Value t162816[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t162817[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_74440, undefined, t162817, uint32_t(1)); }), Value(true)}; invoke(t162815, NM(262), SITE(109618), t162816, uint32_t(5)); }); });
(void)({ const Value t162818 = h4_74445; ({ const Value t162819[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t162820[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_74440, undefined, t162820, uint32_t(1)); })}; invoke(t162818, NM(262), SITE(109619), t162819, uint32_t(4)); }); });
(void)({ const Value t162821 = h4_74445; ({ const Value t162822[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_74441) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold2_74444}; invoke(t162821, NM(275), SITE(109620), t162822, uint32_t(2)); }); });
(void)({ const Value t162823 = h4_74445; ({ const Value t162824[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold2_74444, Value(1.6)}; invoke(t162823, NM(276), SITE(109621), t162824, uint32_t(3)); }); });
(void)({ const Value t162825 = K_74436; ({ const Value t162826[] = {add(get(q2_74437, NM(78), SITE(109622)), Value(3.4)), get(q2_74437, NM(139), SITE(109623)), ({ Obj* t162827 = object(3); copyInto(t162827, ({ const Value t162828 = K_74436; ({ const Value t162829[] = {get(q2_74437, NM(141), SITE(109624))}; invoke(t162828, NM(379), SITE(109625), t162829, uint32_t(1)); }); })); t162827->put(NM(144), TX(951)); t162827->put(NM(145), Value(1.0)); Value{t162827}; })}; invoke(t162825, NM(157), SITE(109626), t162826, uint32_t(3)); }); });
(void)({ const Value t162830 = P15_74439; ({ const Value t162831[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_74443}; invoke(t162830, NM(113), SITE(109627), t162831, uint32_t(5)); }); });
{ double e_74448 = 0.0;
for (; (e_74448 < 6.0); (e_74448 = (e_74448 + 1.0))) {
(void)({ const Value t162833 = K_74436; ({ const Value t162834[] = {Value(({ double t162835 = (num(get(q2_74437, NM(78), SITE(109628))) - 3.0); (t162835 - (e_74448 * 0.7)); })), add(get(q2_74437, NM(139), SITE(109629)), Value(0.3)), ({ Obj* t162836 = object(4); copyInto(t162836, ({ const Value t162837 = K_74436; ({ const Value t162838[] = {({ Value t162839 = get(q2_74437, NM(141), SITE(109630)); add(t162839, Value(e_74448)); })}; invoke(t162837, NM(379), SITE(109631), t162838, uint32_t(1)); }); })); t162836->put(NM(164), Value(((Jmod(e_74448, 3.0) == 2.0) ? 0.64 : 1.0))); t162836->put(NM(145), Value(1.0)); t162836->put(NM(144), (truthy(double(i32(e_74448) & i32(1.0))) ? TX(1291) : TX(70))); Value{t162836}; })}; invoke(t162833, NM(157), SITE(109632), t162834, uint32_t(3)); }); });
} }
return undefined;
}
// tinlake 80370
Value w12148(const Call& c) { Globals& G = *now_; (void)c;     Value K_75024 = c[0]; Value i_75025 = c[1]; Value T5_75026 = c[2]; 
const Value t164543 = K_75024; needObject(t164543); Value c2_75027 = get(t164543, NM(160), SITE(110608)); Value L3_75028 = get(t164543, NM(192), SITE(110609)); Value css12_75029 = get(t164543, NM(263), SITE(110610)); Value mixc17_75030 = get(t164543, NM(264), SITE(110611)); const Value t164544 = T5_75026; needObject(t164544); Value r_75031 = get(t164544, NM(158), SITE(110612)); Value X_75032 = get(i_75025, NM(78), SITE(110613)); double zf_75033 = 118.0; double zn_75034 = 57.0; Value H6_75035 = ({ const Value t164545 = get(K_75024, NM(79), SITE(110614)); ({ const Value t164546[] = {X_75032, Value(72.0)}; invoke(t164545, NM(54), SITE(110615), t164546, uint32_t(2)); }); }); Value sd_75036 = get(get(K_75024, NM(150), SITE(110616)), NM(137), SITE(110617)); Value pale2_75039 = ({ const Value t164547 = T5_75026; ({ const Value t164548[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t164547, NM(270), SITE(110618), t164548, uint32_t(1)); }); }); Value y02_75040 = element(f12149(0.0, Value(zf_75033), K_75024, X_75032, H6_75035), 1.0); Value y12_75041 = element(f12149(0.0, Value(zn_75034), K_75024, X_75032, H6_75035), 1.0); double m3_75042 = ({ Value t164549 = get(K_75024, NM(202), SITE(110619)); (num(t164549) / num(add(Value(zf_75033), get(K_75024, NM(314), SITE(110620))))); });
{
Value Q6_75058 = ({ const Value t164550[] = {K_75024, ({ const Value t164551 = K_75024; ({ const Value t164552[] = {X_75032, Value(zf_75033)}; invoke(t164551, NM(323), SITE(110621), t164552, uint32_t(2)); }); }), y02_75040, Value(m3_75042), get(T5_75026, NM(49), SITE(110622))}; call(G.pen5_2513, undefined, t164550, uint32_t(5)); });
(void)({ const double t164553 = 0.8; set(c2_75027, NM(183), Value(t164553), SITE(110623)); t164553; });
for (Walk t164554(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t164554.next();) { const Value t164555 = listOf(t164554.now()); Value a2_75059 = element(t164555, 0.0); Value w_75060 = element(t164555, 1.0); Value h4_75061 = element(t164555, 2.0);
{
double h1_75062 = (num(h4_75061) * (0.7 + (0.5 * num(({ const Value t164556[] = {add(a2_75059, Value(90.0))}; call(r_75031, undefined, t164556, uint32_t(1)); })))));
(void)({ const Value t164557 = Q6_75058; ({ const Value t164558[] = {listed({listed({Value((num(a2_75059) - num(w_75060))), Value((-1.0))}), listed({Value((num(a2_75059) - (num(w_75060) * 0.3))), Value((h1_75062 * 0.8))}), listed({a2_75059, Value(h1_75062)}), listed({add(a2_75059, Value((num(w_75060) * 0.4))), Value((h1_75062 * 0.7))}), listed({add(a2_75059, w_75060), Value((-1.0))})}), pale2_75039}; invoke(t164557, NM(275), SITE(110624), t164558, uint32_t(2)); }); });
(void)({ const Value t164559 = Q6_75058; ({ const Value t164560[] = {listed({listed({a2_75059, Value(h1_75062)}), listed({add(a2_75059, Value((num(w_75060) * 0.4))), Value((h1_75062 * 0.7))}), listed({add(a2_75059, w_75060), Value((-1.0))}), listed({add(a2_75059, Value((num(w_75060) * 0.3))), Value((-1.0))}), listed({add(a2_75059, Value((num(w_75060) * 0.16))), Value((h1_75062 * 0.5))})}), ({ const Value t164561[] = {K_75024, Value(0.1)}; call(G.shade5_2590, undefined, t164561, uint32_t(2)); }), Value(false)}; invoke(t164559, NM(275), SITE(110625), t164560, uint32_t(3)); }); });
(void)({ const Value t164562 = Q6_75058; ({ const Value t164563[] = {listed({listed({listed({Value((num(a2_75059) - (num(w_75060) * 0.2))), Value((h1_75062 * 0.7))}), listed({Value((num(a2_75059) - (num(w_75060) * 0.4))), Value((h1_75062 * 0.2))})}), listed({listed({add(a2_75059, Value((num(w_75060) * 0.1))), Value((h1_75062 * 0.75))}), listed({a2_75059, Value((h1_75062 * 0.25))})})}), ({ const Value t164564[] = {K_75024, Value(0.16)}; call(G.shade5_2590, undefined, t164564, uint32_t(2)); }), Value(0.7)}; invoke(t164562, NM(276), SITE(110626), t164563, uint32_t(3)); }); });
}
}
}
(void)f12150(1.1, c2_75027, sd_75036, i_75025, zn_75034, zf_75033, K_75024, X_75032, H6_75035);
(void)({ const Value t164565 = pale2_75039; set(c2_75027, NM(27), t164565, SITE(110627)); t164565; });
(void)({ const Value t164566 = c2_75027; invoke(t164566, NM(182), SITE(110628), nullptr, uint32_t(0)); });
(void)f12150(1.0, c2_75027, sd_75036, i_75025, zn_75034, zf_75033, K_75024, X_75032, H6_75035);
Value g_75043 = ({ const Value t164567 = c2_75027; ({ const Value t164568[] = {Value(0.0), y02_75040, Value(0.0), y12_75041}; invoke(t164567, NM(295), SITE(110629), t164568, uint32_t(4)); }); }); Value deep4_75044 = ({ const Value t164569[] = {({ const Value t164570 = L3_75028; ({ const Value t164571[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t164570, NM(297), SITE(110630), t164571, uint32_t(1)); }); }), get(L3_75028, NM(79), SITE(110631)), Value((0.1 + (0.6 * (1.0 - num(get(L3_75028, NM(293), SITE(110632)))))))}; call(mixc17_75030, undefined, t164569, uint32_t(3)); });
(void)({ const Value t164572 = g_75043; ({ const Value t164573[] = {Value(0.0), ({ const Value t164574[] = {({ const Value t164575[] = {deep4_75044, get(L3_75028, NM(303), SITE(110633)), Value(0.4)}; call(mixc17_75030, undefined, t164575, uint32_t(3)); })}; call(css12_75029, undefined, t164574, uint32_t(1)); })}; invoke(t164572, NM(45), SITE(110634), t164573, uint32_t(2)); }); });
(void)({ const Value t164576 = g_75043; ({ const Value t164577[] = {Value(1.0), ({ const Value t164578[] = {deep4_75044}; call(css12_75029, undefined, t164578, uint32_t(1)); })}; invoke(t164576, NM(45), SITE(110635), t164577, uint32_t(2)); }); });
(void)({ const Value t164579 = g_75043; set(c2_75027, NM(27), t164579, SITE(110636)); t164579; });
(void)({ const Value t164580 = c2_75027; invoke(t164580, NM(182), SITE(110637), nullptr, uint32_t(0)); });
(void)({ const Value t164582 = ({ const Value t164581[] = {get(K_75024, NM(49), SITE(110638)), Value(0.4)}; call(css12_75029, undefined, t164581, uint32_t(2)); }); set(c2_75027, NM(179), t164582, SITE(110639)); t164582; });
(void)({ const Value t164583 = c2_75027; invoke(t164583, NM(184), SITE(110640), nullptr, uint32_t(0)); });
{ double e_75063 = 0.0;
for (; (e_75063 < 14.0); (e_75063 = (e_75063 + 1.0))) {
{
const Value t164589 = listOf(({ double t164588 = ((num(({ const Value t164585[] = {Value(e_75063)}; call(r_75031, undefined, t164585, uint32_t(1)); })) - 0.5) * 80.0); f12149(t164588, ({ const Value t164586[] = {Value((zn_75034 + 9.0)), Value((zf_75033 - 16.0)), ({ const Value t164587[] = {Value((e_75063 + 10.0))}; call(r_75031, undefined, t164587, uint32_t(1)); })}; call(G.mix3_257, undefined, t164586, uint32_t(3)); }), K_75024, X_75032, H6_75035); })); Value px4_75064 = element(t164589, 0.0); Value py3_75065 = element(t164589, 1.0);
(void)({ const Value t164592 = ({ const Value t164590[] = {({ const Value t164591[] = {get(L3_75028, NM(49), SITE(110641)), G.WHITE14_2585, Value((0.5 * num(get(L3_75028, NM(293), SITE(110642)))))}; call(mixc17_75030, undefined, t164591, uint32_t(3)); }), Value(0.34)}; call(css12_75029, undefined, t164590, uint32_t(2)); }); set(c2_75027, NM(27), t164592, SITE(110643)); t164592; });
(void)({ const Value t164593 = c2_75027; ({ const Value t164594[] = {add(px4_75064, Value((2.0 * std::sin(({ double t164595 = (num(get(K_75024, NM(154), SITE(110644))) * 0.6); (t164595 + e_75063); }))))), py3_75065, Value((6.0 + (9.0 * num(({ const Value t164596[] = {Value((e_75063 + 20.0))}; call(r_75031, undefined, t164596, uint32_t(1)); }))))), Value(0.9)}; invoke(t164593, NM(46), SITE(110645), t164594, uint32_t(4)); }); });
}
} }
double zz_75045 = 84.0; const Value t164598 = listOf(f12149(((num(({ const Value t164597[] = {Value(30.0)}; call(r_75031, undefined, t164597, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_75045), K_75024, X_75032, H6_75035)); Value px3_75046 = element(t164598, 0.0); Value py2_75047 = element(t164598, 1.0); Value P15_75048 = ({ const Value t164599[] = {K_75024, px3_75046, py2_75047, Value(({ Value t164600 = get(K_75024, NM(202), SITE(110646)); (num(t164600) / num(add(Value(zz_75045), get(K_75024, NM(314), SITE(110647))))); })), get(T5_75026, NM(49), SITE(110648)), Value((less(({ const Value t164601[] = {Value(31.0)}; call(r_75031, undefined, t164601, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t164599, uint32_t(6)); }); Value rust2_75049 = ({ const Value t164602 = T5_75026; ({ const Value t164603[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t164602, NM(270), SITE(110649), t164603, uint32_t(1)); }); });
(void)({ const Value t164604[] = {K_75024, px3_75046, py2_75047, Value((10.0 * num(get(P15_75048, NM(265), SITE(110650))))), Value((1.6 * num(get(P15_75048, NM(265), SITE(110651)))))}; call(G.mirrorOf_2566, undefined, t164604, uint32_t(5)); });
(void)({ const Value t164605 = P15_75048; ({ const Value t164606[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_75049}; invoke(t164605, NM(113), SITE(110652), t164606, uint32_t(5)); }); });
(void)({ const Value t164607 = P15_75048; ({ const Value t164608[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t164609 = T5_75026; ({ const Value t164610[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t164609, NM(270), SITE(110653), t164610, uint32_t(1)); }); })}; invoke(t164607, NM(113), SITE(110654), t164608, uint32_t(5)); }); });
(void)({ const Value t164611 = P15_75048; ({ const Value t164612[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_75049}; invoke(t164611, NM(275), SITE(110655), t164612, uint32_t(2)); }); });
(void)({ const Value t164613 = P15_75048; ({ const Value t164614[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_75049, Value(Jmax(1.1, (0.36 * num(get(P15_75048, NM(265), SITE(110656))))))}; invoke(t164613, NM(276), SITE(110657), t164614, uint32_t(3)); }); });
{ double e_75066 = 0.0;
for (; (e_75066 < 4.0); (e_75066 = (e_75066 + 1.0))) {
(void)({ const Value t164616 = P15_75048; ({ const Value t164617[] = {Value(((-5.0) + (e_75066 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t164618[] = {K_75024, Value(0.5)}; call(G.shade5_2590, undefined, t164618, uint32_t(2)); }), Value(false)}; invoke(t164616, NM(113), SITE(110658), t164617, uint32_t(6)); }); });
} }
if (less(get(L3_75028, NM(224), SITE(110659)), Value(0.01), 1)) {
(void)({ const Value t164619[] = {K_75024, P15_75048, listed({listed({Value(0.0), Value(6.0)})}), G.WARM15_2586, Value(0.7), Value(2.0)}; call(G.lampRow_2569, undefined, t164619, uint32_t(6)); });
}
return undefined;
}
// function 80511
Value w12158(const Call& c) { (void)c;     const Value t164902 = listOf(c[0]); Value x_75137 = element(t164902, 0.0); Value b_75138 = element(t164902, 1.0); 
return listed({x_75137, Value(Jmax((-0.2), num(b_75138)))});
}
// steamworks 81638
Value w12235(const Call& c) { Globals& G = *now_; (void)c;     Value K_75684 = c[0]; Value i_75685 = c[1]; Value T5_75686 = c[2]; 
Value P15_75687 = ({ const Value t166271[] = {K_75684, T5_75686, ({ const Value t166272[] = {T5_75686}; call(G.flip_2630, undefined, t166272, uint32_t(1)); })}; call(G.P02_2627, undefined, t166271, uint32_t(3)); }); const Value t166273 = K_75684; needObject(t166273); Value c2_75688 = get(t166273, NM(160), SITE(111641)); Value L3_75689 = get(t166273, NM(192), SITE(111642)); Value time_75690 = get(t166273, NM(154), SITE(111643)); Value tin_75691 = ({ const Value t166274 = T5_75686; ({ const Value t166275[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t166274, NM(270), SITE(111644), t166275, uint32_t(1)); }); }); Value pipe6_75692 = ({ const Value t166276 = T5_75686; ({ const Value t166277[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t166276, NM(270), SITE(111645), t166277, uint32_t(1)); }); });
(void)({ const Value t166278 = P15_75687; ({ const Value t166279[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_75691}; invoke(t166278, NM(113), SITE(111646), t166279, uint32_t(5)); }); });
(void)({ const Value t166280 = P15_75687; ({ const Value t166281[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t166282 = T5_75686; ({ const Value t166283[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t166282, NM(270), SITE(111647), t166283, uint32_t(1)); }); })}; invoke(t166280, NM(113), SITE(111648), t166281, uint32_t(5)); }); });
{ double e_75693 = 0.0;
for (; (e_75693 < 5.0); (e_75693 = (e_75693 + 1.0))) {
(void)({ const Value t166285 = P15_75687; ({ const Value t166286[] = {Value(((-22.0) + (e_75693 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t166287[] = {K_75684, Value((0.1 + (e_75693 * 0.17)))}; call(G.pane3_2512, undefined, t166287, uint32_t(2)); })}; invoke(t166285, NM(113), SITE(111649), t166286, uint32_t(5)); }); });
} }
{ double e_75694 = 0.0;
for (; (e_75694 < 5.0); (e_75694 = (e_75694 + 1.0))) {
{
double a2_75695 = (7.0 + (e_75694 * 6.4));
(void)({ const Value t166289 = P15_75687; ({ const Value t166290[] = {listed({listed({Value(a2_75695), Value(0.0)}), listed({Value((a2_75695 + 0.7)), Value(9.0)}), listed({Value((a2_75695 + 5.0)), Value(9.0)}), listed({Value((a2_75695 + 5.7)), Value(0.0)})}), ({ const Value t166291 = T5_75686; ({ const Value t166292[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t166291, NM(270), SITE(111650), t166292, uint32_t(1)); }); })}; invoke(t166289, NM(275), SITE(111651), t166290, uint32_t(2)); }); });
{ double q2_75696 = 0.0;
for (; (q2_75696 < 6.0); (q2_75696 = (q2_75696 + 1.0))) {
{
Value u_75697 = ({ double t166294 = q2_75696; f61(time_75690, 0.1, t166294, Value(6.0), Value((e_75694 * 0.17))); });
(void)({ Value t166304 = ({ const Value t166295 = P15_75687; ({ const Value t166296[] = {Value(((a2_75695 + 2.8) + ((12.0 * num(u_75697)) * num(u_75697))))}; invoke(t166295, NM(114), SITE(111652), t166296, uint32_t(1)); }); }); Value t166305 = ({ const Value t166297 = P15_75687; ({ const Value t166298[] = {Value((9.6 + (18.0 * num(u_75697))))}; invoke(t166297, NM(271), SITE(111653), t166298, uint32_t(1)); }); }); double t166306 = ({ double t166299 = (1.6 + (6.0 * num(u_75697))); (t166299 * num(get(T5_75686, NM(265), SITE(111654)))); }); Value t166307 = ({ const Value t166300 = K_75684; ({ const Value t166301[] = {get(L3_75689, NM(303), SITE(111655)), G.WHITE15_2622, Value((0.3 + (0.4 * num(get(L3_75689, NM(293), SITE(111656))))))}; invoke(t166300, NM(264), SITE(111657), t166301, uint32_t(3)); }); }); double t166308 = ({ double t166303 = (0.5 * (1.0 - num(u_75697))); (t166303 * num(({ const Value t166302[] = {u_75697, Value(0.0), Value(0.08)}; call(G.ease_259, undefined, t166302, uint32_t(3)); }))); }); f69(c2_75688, t166304, t166305, t166306, t166307, Value(t166308), Value(q2_75696)); });
}
} }
}
} }
(void)({ const Value t166309 = P15_75687; ({ const Value t166310[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_75692, Value(Jmax(1.4, (0.8 * num(get(T5_75686, NM(265), SITE(111658))))))}; invoke(t166309, NM(276), SITE(111659), t166310, uint32_t(3)); }); });
(void)({ const Value t166311 = P15_75687; ({ const Value t166312[] = {({ const Value t166313 = global(NM(175), SITE(111660)); ({ const Value t166314[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12236, "", 2, {}, 2))}; invoke(t166313, NM(131), SITE(111661), t166314, uint32_t(2)); }); }), ({ const Value t166315 = T5_75686; ({ const Value t166316[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t166315, NM(270), SITE(111662), t166316, uint32_t(1)); }); }), Value(1.0)}; invoke(t166311, NM(276), SITE(111663), t166312, uint32_t(3)); }); });
if (less(get(L3_75689, NM(224), SITE(111664)), Value(0.01), 1)) {
(void)({ const Value t166317[] = {K_75684, P15_75687, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2569, undefined, t166317, uint32_t(6)); });
}
return undefined;
}
// bootdancers 82371
Value w12312(const Call& c) { Globals& G = *now_; (void)c;     Value K_76228 = c[0]; Value q2_76229 = c[1]; Value T5_76230 = c[2]; 
double w_76231 = (num(get(K_76228, NM(154), SITE(112689))) * 5.0);
{ double j_76232 = 0.0;
for (; (j_76232 < 5.0); (j_76232 = (j_76232 + 1.0))) {
{
Value X_76233 = ({ Value t167965 = get(q2_76229, NM(78), SITE(112690)); add(t167965, Value(((j_76232 - 2.0) * 1.3))); }); double up6_76234 = (Jmax(0.0, std::sin((w_76231 + ((truthy(double(i32(j_76232) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t167967 = listOf(({ const Value t167966[] = {K_76228, X_76233, get(q2_76229, NM(139), SITE(112691))}; call(G.foot4_2560, undefined, t167966, uint32_t(3)); })); Value x_76235 = element(t167967, 0.0); Value y_76236 = element(t167967, 1.0); Value m3_76237 = element(t167967, 2.0); const Value t167968 = K_76228; needObject(t167968); Value c2_76238 = get(t167968, NM(160), SITE(112692));
(void)({ const Value t167969 = c2_76238; invoke(t167969, NM(35), SITE(112693), nullptr, uint32_t(0)); });
(void)({ const Value t167970 = c2_76238; ({ const Value t167971[] = {Value(0.0), Value(((-up6_76234) * num(m3_76237)))}; invoke(t167970, NM(201), SITE(112694), t167971, uint32_t(2)); }); });
(void)({ const Value t167972 = K_76228; ({ const Value t167973[] = {X_76233, get(q2_76229, NM(139), SITE(112695)), ({ Obj* t167974 = object(4); copyInto(t167974, ({ const Value t167975 = K_76228; ({ const Value t167976[] = {({ Value t167977 = get(q2_76229, NM(141), SITE(112696)); add(t167977, Value(j_76232)); })}; invoke(t167975, NM(379), SITE(112697), t167976, uint32_t(1)); }); })); t167974->put(NM(92), ({ Value t167978 = listed({TX(8260), TX(8261)}); element(t167978, double(i32(num(get(q2_76229, NM(141), SITE(112698)))) & i32(1.0))); })); t167974->put(NM(144), ((std::sin((w_76231 * 0.5)) > 0.0) ? TX(951) : TX(1291))); t167974->put(NM(145), Value(((std::sin((w_76231 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t167974}; })}; invoke(t167972, NM(157), SITE(112699), t167973, uint32_t(3)); }); });
Value P15_76239 = ({ const Value t167979[] = {K_76228, x_76235, y_76236, m3_76237, get(T5_76230, NM(269), SITE(112700))}; call(G.pen5_2513, undefined, t167979, uint32_t(5)); });
(void)({ const Value t167980 = P15_76239; ({ const Value t167981[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t167982 = T5_76230; ({ const Value t167983[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t167982, NM(182), SITE(112701), t167983, uint32_t(1)); }); })}; invoke(t167980, NM(113), SITE(112702), t167981, uint32_t(5)); }); });
(void)({ const Value t167984 = P15_76239; ({ const Value t167985[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t167986 = T5_76230; ({ const Value t167987[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t167986, NM(182), SITE(112703), t167987, uint32_t(1)); }); })}; invoke(t167984, NM(113), SITE(112704), t167985, uint32_t(5)); }); });
(void)({ const Value t167988 = c2_76238; invoke(t167988, NM(40), SITE(112705), nullptr, uint32_t(0)); });
}
} }
{ double j_76240 = 0.0;
for (; (j_76240 < 4.0); (j_76240 = (j_76240 + 1.0))) {
(void)({ const Value t167990 = K_76228; ({ const Value t167991[] = {({ Value t167993 = get(q2_76229, NM(78), SITE(112706)); add(t167993, Value(({ double t167992 = (truthy(double(i32(j_76240) & i32(1.0))) ? 1.0 : (-1.0)); (t167992 * (4.4 + (j_76240 * 0.5))); }))); }), get(q2_76229, NM(139), SITE(112707)), ({ Obj* t167994 = object(3); copyInto(t167994, ({ const Value t167995 = K_76228; ({ const Value t167996[] = {({ Value t167997 = add(get(q2_76229, NM(141), SITE(112708)), Value(9.0)); add(t167997, Value(j_76240)); })}; invoke(t167995, NM(379), SITE(112709), t167996, uint32_t(1)); }); })); t167994->put(NM(145), Value((truthy(double(i32(j_76240) & i32(1.0))) ? (-1.0) : 1.0))); t167994->put(NM(58), ((j_76240 == 2.0) ? TX(950) : ({ 0.0; undefined; }))); Value{t167994}; })}; invoke(t167990, NM(157), SITE(112710), t167991, uint32_t(3)); }); });
} }
return undefined;
}
// species 82825
Value w12354(const Call& c) { (void)c;     Value r_76380 = c[0]; 
return (less(r_76380, Value(0.26), 0) ? listed({TX(8132), Value(1.6), Value(3.4)}) : (less(r_76380, Value(0.5), 0) ? listed({TX(8275), Value(1.0), Value(2.4)}) : (less(r_76380, Value(0.74), 0) ? listed({TX(8269), Value(1.6), Value(3.4)}) : (less(r_76380, Value(0.86), 0) ? listed({TX(8131), Value(4.0), Value(8.0)}) : listed({TX(124), Value(0.7), Value(2.6)})))));
}
// condos 85908
Value w12570(const Call& c) { Globals& G = *now_; (void)c;     Value K_77188 = c[0]; Value i_77189 = c[1]; Value T5_77190 = c[2]; 
const Value t169977 = T5_77190; needObject(t169977); Value r_77191 = get(t169977, NM(158), SITE(113774)); const Value t169978 = K_77188; needObject(t169978); Value c2_77192 = get(t169978, NM(160), SITE(113775)); Value css12_77193 = get(t169978, NM(263), SITE(113776)); Value L3_77194 = get(t169978, NM(192), SITE(113777)); Value m3_77195 = get(T5_77190, NM(265), SITE(113778)); Value P15_77196 = ({ const Value t169979[] = {K_77188, i_77189, T5_77190}; call(G.begin_2758, undefined, t169979, uint32_t(3)); }); Value l_77197 = Value(array());
{ double e_77198 = 0.0;
for (; (e_77198 < 11.0); (e_77198 = (e_77198 + 1.0))) {
{
double h4_77199 = ({ double t169982 = (26.0 + (92.0 * Jpow(num(({ const Value t169981[] = {get(i_77189, NM(137), SITE(113779)), Value(e_77198), Value(1.0)}; call(G.hash_260, undefined, t169981, uint32_t(3)); })), 1.4))); (t169982 * (1.0 - (0.05 * std::fabs((e_77198 - 5.0))))); }); double w_77200 = (14.0 + (12.0 * num(({ const Value t169983[] = {get(i_77189, NM(137), SITE(113780)), Value(e_77198), Value(2.0)}; call(G.hash_260, undefined, t169983, uint32_t(3)); })))); double x_77201 = ({ double t169985 = ((e_77198 - 5.5) * 21.0); (t169985 + (9.0 * num(({ const Value t169984[] = {get(i_77189, NM(137), SITE(113781)), Value(e_77198), Value(3.0)}; call(G.hash_260, undefined, t169984, uint32_t(3)); })))); });
(void)({ const Value t169986 = l_77197; ({ const Value t169987[] = {listed({({ const Value t169988[] = {get(i_77189, NM(137), SITE(113782)), Value(e_77198), Value(4.0)}; call(G.hash_260, undefined, t169988, uint32_t(3)); }), Value(x_77201), Value(w_77200), Value(h4_77199), Value(e_77198)})}; invoke(t169986, NM(2), SITE(113783), t169987, uint32_t(1)); }); });
}
} }
(void)({ const Value t169989 = l_77197; ({ const Value t169990[] = {Value(function(w12571, "", 2, {}, 2))}; invoke(t169989, NM(68), SITE(113784), t169990, uint32_t(1)); }); });
for (Walk t169991(l_77197); t169991.next();) { const Value t169992 = listOf(t169991.now()); Value k_77204 = element(t169992, 0.0); Value x_77205 = element(t169992, 1.0); Value w_77206 = element(t169992, 2.0); Value h4_77207 = element(t169992, 3.0); Value e_77208 = element(t169992, 4.0);
{
bool glass3_77209 = less(k_77204, Value(0.4), 0); Value q2_77210 = ({ const Value t169993 = T5_77190; ({ const Value t169994[] = {(glass3_77209 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t169995 = G.PASTEL_2751; element(t169995, Jmod(num(e_77208), 8.0)); }))}; invoke(t169993, NM(270), SITE(113785), t169994, uint32_t(1)); }); });
(void)({ const Value t169996 = P15_77196; ({ const Value t169997[] = {x_77205, Value((-2.0)), w_77206, add(h4_77207, Value(2.0)), q2_77210}; invoke(t169996, NM(113), SITE(113786), t169997, uint32_t(5)); }); });
if (less(k_77204, Value(0.7), 1)) {
(void)({ const Value t169998 = P15_77196; ({ const Value t169999[] = {add(x_77205, Value((num(w_77206) * 0.25))), h4_77207, Value((num(w_77206) * 0.5)), Value(5.0), q2_77210}; invoke(t169998, NM(113), SITE(113787), t169999, uint32_t(5)); }); });
} else {
if (less(k_77204, Value(0.5), 1)) {
(void)({ const Value t170000 = P15_77196; ({ const Value t170001[] = {listed({listed({x_77205, h4_77207}), listed({add(x_77205, Value((num(w_77206) * 0.5))), add(h4_77207, Value(9.0))}), listed({add(x_77205, w_77206), h4_77207})}), q2_77210}; invoke(t170000, NM(275), SITE(113788), t170001, uint32_t(2)); }); });
}
}
if (less(m3_77195, Value(0.5), 1)) {
(void)({ const Value t170002 = P15_77196; ({ const Value t170003[] = {({ const Value t170004 = global(NM(175), SITE(113789)); ({ const Value t170005[] = {made(SHAPE(12), {Value(Jmin(12.0, double(i32((num(h4_77207) / 6.0)) | i32(0.0))))}), Value(function(w12572, "", 2, {x_77205, w_77206}, 2))}; invoke(t170004, NM(131), SITE(113790), t170005, uint32_t(2)); }); }), ({ const Value t170006[] = {get(K_77188, NM(49), SITE(113791)), Value(0.28)}; call(css12_77193, undefined, t170006, uint32_t(2)); }), Value(0.7)}; invoke(t170002, NM(276), SITE(113792), t170003, uint32_t(3)); }); });
}
if (less(get(L3_77194, NM(224), SITE(113793)), Value(0.01), 1)) {
{
double n3_77213 = Jmin(46.0, double(i32(((num(h4_77207) * num(w_77206)) / 26.0)) | i32(0.0)));
{ double v_77214 = 0.0;
for (; (v_77214 < n3_77213); (v_77214 = (v_77214 + 1.0))) {
{
Value on13_77215 = ({ const Value t170008 = L3_77194; ({ const Value t170009[] = {({ const Value t170010[] = {e_77208, Value(v_77214), Value(1.0)}; call(G.hash_260, undefined, t170010, uint32_t(3)); }), ({ const Value t170011[] = {e_77208, Value(v_77214), Value(2.0)}; call(G.hash_260, undefined, t170011, uint32_t(3)); })}; invoke(t170008, NM(299), SITE(113794), t170009, uint32_t(2)); }); });
if (less(on13_77215, Value(0.03), 0)) {
continue;
}
(void)({ const Value t170014 = ({ const Value t170012[] = {(less(({ const Value t170013[] = {e_77208, Value(v_77214), Value(5.0)}; call(G.hash_260, undefined, t170013, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM17_2748), Value((0.85 * num(on13_77215)))}; call(css12_77193, undefined, t170012, uint32_t(2)); }); set(c2_77192, NM(27), t170014, SITE(113795)); t170014; });
(void)({ const Value t170015 = c2_77192; ({ const Value t170016[] = {({ const Value t170017 = P15_77196; ({ const Value t170018[] = {({ Value t170021 = add(x_77205, Value(1.5)); add(t170021, Value(({ double t170020 = (num(w_77206) - 3.0); (t170020 * num(({ const Value t170019[] = {e_77208, Value(v_77214), Value(3.0)}; call(G.hash_260, undefined, t170019, uint32_t(3)); }))); }))); })}; invoke(t170017, NM(114), SITE(113796), t170018, uint32_t(1)); }); }), ({ const Value t170022 = P15_77196; ({ const Value t170023[] = {Value((4.0 + ({ double t170025 = (num(h4_77207) - 6.0); (t170025 * num(({ const Value t170024[] = {e_77208, Value(v_77214), Value(4.0)}; call(G.hash_260, undefined, t170024, uint32_t(3)); }))); })))}; invoke(t170022, NM(271), SITE(113797), t170023, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t170015, NM(46), SITE(113798), t170016, uint32_t(4)); }); });
}
} }
if (less(k_77204, Value(0.5), 1)) {
(void)({ const Value t170026[] = {K_77188, P15_77196, listed({listed({listed({x_77205, h4_77207}), listed({add(x_77205, w_77206), h4_77207})})}), ({ Value t170028 = G.NEON3_2508; element(t170028, ({ Value t170027 = G.TUBES_2753; element(t170027, Jmod(num(e_77208), 7.0)); })); }), Value(1.2)}; call(G.tube4_2515, undefined, t170026, uint32_t(5)); });
}
}
}
}
}
(void)({ r_77191; undefined; });
return undefined;
}
// function 86017
Value w12581(const Call& c) { (void)c;     Value x_77279 = c[0]; 
return listed({listed({listed({x_77279, Value(2.3)}), listed({Value((num(x_77279) - 1.2)), Value(1.7)}), listed({Value((num(x_77279) - 1.0)), Value(0.6)})}), listed({listed({add(x_77279, Value(0.4)), Value(2.3)}), listed({add(x_77279, Value(1.0)), Value(1.5)}), listed({add(x_77279, Value(1.4)), Value(0.6)})})});
}
// gator 86880
Value w12658(const Call& c) { (void)c;     Value K_77868 = c[0]; Value q2_77869 = c[1]; Value T5_77870 = c[2]; 
double n3_77871 = (1.0 + double(i32((num(({ const Value t172261 = T5_77870; ({ const Value t172262[] = {Value(1.0)}; invoke(t172261, NM(158), SITE(115164), t172262, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_77872 = 0.0;
for (; (j_77872 < n3_77871); (j_77872 = (j_77872 + 1.0))) {
(void)({ const Value t172264 = K_77868; ({ const Value t172265[] = {TX(1328), ({ Value t172266 = get(q2_77869, NM(78), SITE(115165)); add(t172266, Value((j_77872 * 3.6))); }), ({ Value t172267 = get(q2_77869, NM(139), SITE(115166)); add(t172267, Value((0.5 * j_77872))); }), made(SHAPE(1881), {Value((less(({ const Value t172268 = T5_77870; ({ const Value t172269[] = {Value((3.0 + j_77872))}; invoke(t172268, NM(158), SITE(115167), t172269, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t172270 = listed({TX(8489), TX(8490), TX(8491)}); element(t172270, Jmod(j_77872, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t172271 = T5_77870; ({ const Value t172272[] = {Value((6.0 + j_77872))}; invoke(t172271, NM(158), SITE(115168), t172272, uint32_t(1)); }); })))))})}; invoke(t172264, NM(1087), SITE(115169), t172265, uint32_t(4)); }); });
} }
return undefined;
}
// function 86994
Value w12677(const Call& c) { (void)c;     Value y_77986 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_77986) * 0.294))), y_77986}), listed({Value((num(y_77986) * 0.294)), y_77986})});
}
// function 87309
Value w12692(const Call& c) { (void)c;   const Value g_78078 = c.fn->held_()[0];   
return call(g_78078, undefined, nullptr, uint32_t(0));
}
// roof 87338
Value w12698(const Call& c) { Globals& G = *now_; (void)c;     Value K_78092 = c[0]; Value i_78093 = c[1]; Value B13_78094 = c[2]; Value T5_78095 = c[3]; Value box10_78096 = c[4]; 
Value P15_78097 = ({ const Value t172925[] = {K_78092, ({ const Value t172926 = B13_78094; ({ const Value t172927[] = {Value(0.0)}; invoke(t172926, NM(114), SITE(115638), t172927, uint32_t(1)); }); }), ({ const Value t172928 = B13_78094; ({ const Value t172929[] = {Value(0.0)}; invoke(t172928, NM(271), SITE(115639), t172929, uint32_t(1)); }); }), get(B13_78094, NM(265), SITE(115640)), get(T5_78095, NM(269), SITE(115641))}; call(G.pen5_2513, undefined, t172925, uint32_t(5)); }); Value F7_78098 = ({ const Value t172930[] = {Value(22.0)}; call(box10_78096, undefined, t172930, uint32_t(1)); }); double y_78099 = 4.9; const Value t172931 = K_78092; needObject(t172931); Value c2_78101 = get(t172931, NM(160), SITE(115642)); Value L3_78102 = get(t172931, NM(192), SITE(115643));
for (Walk t172932(listed({Value((-11.5)), Value(11.5)})); t172932.next();) { Value a2_78104 = t172932.now();
(void)({ const Value t172933 = P15_78097; ({ const Value t172934[] = {Value((num(a2_78104) - 0.3)), Value(0.0), Value(0.6), Value(y_78099), f12699(listed({Value(238.0), Value(236.0), Value(228.0)}), K_78092, T5_78095)}; invoke(t172933, NM(113), SITE(115644), t172934, uint32_t(5)); }); });
}
(void)({ const Value t172935 = c2_78101; invoke(t172935, NM(180), SITE(115645), nullptr, uint32_t(0)); });
(void)({ const Value t172936 = c2_78101; ({ const Value t172937[] = {({ const Value t172938 = B13_78094; ({ const Value t172939[] = {Value((-13.0))}; invoke(t172938, NM(114), SITE(115646), t172939, uint32_t(1)); }); }), ({ const Value t172940 = B13_78094; ({ const Value t172941[] = {Value(y_78099)}; invoke(t172940, NM(271), SITE(115647), t172941, uint32_t(1)); }); })}; invoke(t172936, NM(187), SITE(115648), t172937, uint32_t(2)); }); });
(void)({ const Value t172942 = c2_78101; ({ const Value t172943[] = {({ const Value t172944 = B13_78094; ({ const Value t172945[] = {Value(13.0)}; invoke(t172944, NM(114), SITE(115649), t172945, uint32_t(1)); }); }), ({ const Value t172946 = B13_78094; ({ const Value t172947[] = {Value(y_78099)}; invoke(t172946, NM(271), SITE(115650), t172947, uint32_t(1)); }); })}; invoke(t172942, NM(186), SITE(115651), t172943, uint32_t(2)); }); });
(void)({ const Value t172948 = c2_78101; ({ const Value t172949[] = {({ const Value t172950 = F7_78098; ({ const Value t172951[] = {Value(13.0)}; invoke(t172950, NM(114), SITE(115652), t172951, uint32_t(1)); }); }), ({ const Value t172952 = F7_78098; ({ const Value t172953[] = {Value(y_78099)}; invoke(t172952, NM(271), SITE(115653), t172953, uint32_t(1)); }); })}; invoke(t172948, NM(186), SITE(115654), t172949, uint32_t(2)); }); });
(void)({ const Value t172954 = c2_78101; ({ const Value t172955[] = {({ const Value t172956 = F7_78098; ({ const Value t172957[] = {Value((-13.0))}; invoke(t172956, NM(114), SITE(115655), t172957, uint32_t(1)); }); }), ({ const Value t172958 = F7_78098; ({ const Value t172959[] = {Value(y_78099)}; invoke(t172958, NM(271), SITE(115656), t172959, uint32_t(1)); }); })}; invoke(t172954, NM(186), SITE(115657), t172955, uint32_t(2)); }); });
(void)({ const Value t172960 = c2_78101; invoke(t172960, NM(185), SITE(115658), nullptr, uint32_t(0)); });
(void)({ const Value t172967 = ({ const Value t172961 = K_78092; ({ const Value t172962[] = {({ const Value t172963 = K_78092; ({ const Value t172964[] = {({ const Value t172965 = T5_78095; ({ const Value t172966[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t172965, NM(794), SITE(115659), t172966, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L3_78102, NM(224), SITE(115660)))))}; invoke(t172963, NM(264), SITE(115661), t172964, uint32_t(3)); }); })}; invoke(t172961, NM(263), SITE(115662), t172962, uint32_t(1)); }); }); set(c2_78101, NM(27), t172967, SITE(115663)); t172967; });
(void)({ const Value t172968 = c2_78101; invoke(t172968, NM(182), SITE(115664), nullptr, uint32_t(0)); });
(void)({ const Value t172969 = P15_78097; ({ const Value t172970[] = {Value((-13.6)), Value((y_78099 - 0.1)), Value(27.2), Value(1.4), f12699(listed({Value(242.0), Value(240.0), Value(232.0)}), K_78092, T5_78095)}; invoke(t172969, NM(113), SITE(115665), t172970, uint32_t(5)); }); });
(void)({ const Value t172971 = P15_78097; ({ const Value t172972[] = {Value((-13.6)), Value((y_78099 + 0.1)), Value(27.2), Value(0.28), ({ const Value t172973 = K_78092; ({ const Value t172974[] = {({ const Value t172975 = T5_78095; ({ const Value t172976[] = {get(T5_78095, NM(1011), SITE(115666))}; invoke(t172975, NM(794), SITE(115667), t172976, uint32_t(1)); }); })}; invoke(t172973, NM(263), SITE(115668), t172974, uint32_t(1)); }); }), Value(false)}; invoke(t172971, NM(113), SITE(115669), t172972, uint32_t(6)); }); });
(void)({ const Value t172977 = P15_78097; ({ const Value t172978[] = {Value((-13.6)), Value((y_78099 + 0.5)), Value(27.2), Value(0.28), f12699(listed({Value(92.0), Value(160.0), Value(164.0)}), K_78092, T5_78095), Value(false)}; invoke(t172977, NM(113), SITE(115670), t172978, uint32_t(6)); }); });
(void)({ const Value t172979 = P15_78097; ({ const Value t172980[] = {TX(133), Value(0.0), Value((y_78099 + 0.16)), Value(0.9), ({ const Value t172981 = K_78092; ({ const Value t172982[] = {({ const Value t172983 = K_78092; ({ const Value t172984[] = {({ const Value t172985 = T5_78095; ({ const Value t172986[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t172985, NM(794), SITE(115671), t172986, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t172987[] = {get(L3_78102, NM(224), SITE(115672)), Value(0.02), Value(0.5)}; call(G.ease_259, undefined, t172987, uint32_t(3)); })}; invoke(t172983, NM(264), SITE(115673), t172984, uint32_t(3)); }); })}; invoke(t172981, NM(263), SITE(115674), t172982, uint32_t(1)); }); })}; invoke(t172979, NM(39), SITE(115675), t172980, uint32_t(5)); }); });
(void)({ const Value t172988[] = {K_78092, P15_78097, listed({listed({listed({Value((-13.6)), Value((y_78099 + 1.32))}), listed({Value(13.6), Value((y_78099 + 1.32))})})}), ({ Value t172990 = G.NEON3_2508; element(t172990, ({ Value t172989 = G.TUBES_2753; element(t172989, Jmod(num(get(i_78093, NM(137), SITE(115676))), 3.0)); })); }), Value(1.3)}; call(G.tube4_2515, undefined, t172988, uint32_t(5)); });
if (less(get(L3_78102, NM(224), SITE(115677)), Value(0.01), 1)) {
{
(void)({ const Value t172994 = ({ const Value t172991 = K_78092; ({ const Value t172992[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t172993[] = {get(L3_78102, NM(224), SITE(115678)), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t172993, uint32_t(3)); }))))}; invoke(t172991, NM(263), SITE(115679), t172992, uint32_t(2)); }); }); set(c2_78101, NM(27), t172994, SITE(115680)); t172994; });
{ double e_78105 = (-10.0);
for (; (e_78105 <= 10.0); (void)(e_78105 = (e_78105 + 4.0))) {
(void)({ const Value t172996 = c2_78101; ({ const Value t172997[] = {({ const Value t172998 = B13_78094; ({ const Value t172999[] = {Value(e_78105)}; invoke(t172998, NM(114), SITE(115681), t172999, uint32_t(1)); }); }), ({ const Value t173000 = B13_78094; ({ const Value t173001[] = {Value((y_78099 - 0.16))}; invoke(t173000, NM(271), SITE(115682), t173001, uint32_t(1)); }); }), Value((1.8 * num(get(B13_78094, NM(265), SITE(115683))))), Value(1.7)}; invoke(t172996, NM(46), SITE(115684), t172997, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 88794
Value w12794(const Call& c) { (void)c;     Value __78748 = c[0]; Value e_78749 = c[1]; 
return listed({Value((truthy(double(i32(num(e_78749)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_78749) * 2.5))});
}
// x 89405
double f12860(double u2_79198, double d_79193) { 
return (u2_79198 * d_79193);
}
// dockers 89601
Value w12881(const Call& c) { Globals& G = *now_; (void)c;     Value K_79332 = c[0]; Value q2_79333 = c[1]; Value T5_79334 = c[2]; 
Value P15_79335 = ({ const Value t176683[] = {K_79332, T5_79334}; call(G.S0_2864, undefined, t176683, uint32_t(2)); }); Value f3_79336 = get(T5_79334, NM(182), SITE(117649)); double u_79337 = (2.4 * std::sin((num(get(K_79332, NM(154), SITE(117650))) * 0.3)));
(void)({ const Value t176684 = P15_79335; ({ const Value t176685[] = {Value((u_79337 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t176686[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_79336, undefined, t176686, uint32_t(1)); })}; invoke(t176684, NM(113), SITE(117651), t176685, uint32_t(5)); }); });
(void)({ const Value t176687 = P15_79335; ({ const Value t176688[] = {listed({listed({listed({Value((u_79337 - 1.0)), Value(1.2)}), listed({Value((u_79337 - 0.9)), Value(2.2)}), listed({Value((u_79337 + 0.3)), Value(2.2)}), listed({Value((u_79337 + 0.5)), Value(1.2)})})}), ({ const Value t176689[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_79336, undefined, t176689, uint32_t(1)); }), Value(1.4)}; invoke(t176687, NM(276), SITE(117652), t176688, uint32_t(3)); }); });
(void)({ const Value t176690[] = {K_79332, P15_79335, Value((u_79337 - 0.3)), Value(0.95), ({ const Value t176691[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_79336, undefined, t176691, uint32_t(1)); }), ({ const Value t176692[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_79336, undefined, t176692, uint32_t(1)); })}; call(G.body_2832, undefined, t176690, uint32_t(6)); });
(void)({ const Value t176693 = P15_79335; ({ const Value t176694[] = {listed({listed({listed({Value((u_79337 + 1.0)), Value(0.1)}), listed({Value((u_79337 + 1.0)), Value(2.4)})})}), ({ const Value t176695[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_79336, undefined, t176695, uint32_t(1)); }), Value(1.7)}; invoke(t176693, NM(276), SITE(117653), t176694, uint32_t(3)); }); });
(void)({ const Value t176696 = P15_79335; ({ const Value t176697[] = {Value((u_79337 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t176698[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_79336, undefined, t176698, uint32_t(1)); })}; invoke(t176696, NM(113), SITE(117654), t176697, uint32_t(5)); }); });
(void)({ const Value t176699 = P15_79335; ({ const Value t176700[] = {({ const Value t176701[] = {Value(double(i32(num(get(q2_79333, NM(141), SITE(117655)))) & i32(255.0))), Value((u_79337 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2527, undefined, t176701, uint32_t(7)); }), ({ const Value t176702[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_79336, undefined, t176702, uint32_t(1)); })}; invoke(t176699, NM(275), SITE(117656), t176700, uint32_t(2)); }); });
for (Walk t176703(listed({Value((-0.7)), Value(0.5)})); t176703.next();) { Value a2_79338 = t176703.now();
(void)({ const Value t176704 = P15_79335; ({ const Value t176705[] = {add(Value(u_79337), a2_79338), Value(0.3), Value(0.3), ({ const Value t176706[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_79336, undefined, t176706, uint32_t(1)); })}; invoke(t176704, NM(262), SITE(117657), t176705, uint32_t(4)); }); });
}
{ double e_79339 = 0.0;
for (; (e_79339 < 3.0); (e_79339 = (e_79339 + 1.0))) {
(void)({ const Value t176708 = K_79332; ({ const Value t176709[] = {({ Value t176710 = add(get(q2_79333, NM(78), SITE(117658)), Value(5.0)); add(t176710, Value((e_79339 * 1.4))); }), get(q2_79333, NM(139), SITE(117659)), ({ Obj* t176711 = object(5); copyInto(t176711, ({ const Value t176712 = K_79332; ({ const Value t176713[] = {({ Value t176714 = get(q2_79333, NM(141), SITE(117660)); add(t176714, Value(e_79339)); })}; invoke(t176712, NM(379), SITE(117661), t176713, uint32_t(1)); }); })); t176711->put(NM(145), Value((truthy(double(i32(e_79339) & i32(1.0))) ? (-1.0) : 1.0))); t176711->put(NM(104), Value(1.0)); t176711->put(NM(105), ({ Value t176715 = listed({TX(8261), TX(7987), TX(8260)}); element(t176715, e_79339); })); t176711->put(NM(144), ((e_79339 == 1.0) ? TX(951) : TX(70))); Value{t176711}; })}; invoke(t176708, NM(157), SITE(117662), t176709, uint32_t(3)); }); });
} }
return undefined;
}
// function 91213
Value w13005(const Call& c) { (void)c;     Value q2_79655 = c[0]; 
return Value(equal(get(q2_79655, NM(57), SITE(118029)), TX(188)));
}
// levelled 91287
Value w13023(const Call& c) { Globals& G = *now_; (void)c;     Value w_79728 = c[0]; Value X_79729 = c[1]; Value z_79730 = c[2]; 
double q2_79731 = 0.0;
for (Walk t177340(listed({X_79729, Value((num(X_79729) - 1200.0)), add(X_79729, Value(1200.0))})); t177340.next();) { Value s2_79732 = t177340.now();
{
Value d_79733 = get(({ const Value t177341[] = {w_79728, s2_79732}; call(G.chapter_2943, undefined, t177341, uint32_t(2)); }), NM(992), SITE(118122));
if (truthy(d_79733)) {
(void)(q2_79731 = ({ double t177344 = q2_79731; Jmax(t177344, (1.0 - num(({ const Value t177342[] = {Value(({ double t177343 = (num(X_79729) - num(get(d_79733, NM(613), SITE(118123)))); Jhypot(t177343, (num(z_79730) - num(get(d_79733, NM(1659), SITE(118124))))); })), add(get(d_79733, NM(121), SITE(118125)), Value(10.0)), add(get(d_79733, NM(121), SITE(118126)), Value(260.0))}; call(G.ease_259, undefined, t177342, uint32_t(3)); })))); }));
}
}
}
return Value(q2_79731);
}
// r 91647
Value f13064(double i_79945, Value sd_79939) { Globals& G = *now_; 
return ({ const Value t177738[] = {sd_79939, Value(8.0), Value(i_79945)}; call(G.hash_260, undefined, t177738, uint32_t(3)); });
}
// garden 92037
Value w13102(const Call& c) { (void)c;     Value r_80219 = c[0]; 
return Value((less(r_80219, Value(0.45), 0) ? 8.0 : 5.2));
}
// pumps 94890
Value w13271(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80761 = c[0]; Value w_80762 = c[1]; Value h4_80763 = c[2]; Value sd_80764 = c[3]; 
(void)({ const Value t179468[] = {B13_80761, G.HULL2_3102, G.DADO_3103}; call(G.base5_3101, undefined, t179468, uint32_t(3)); });
(void)({ const Value t179469 = B13_80761; ({ const Value t179470[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t179471 = B13_80761; ({ const Value t179472[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t179471, NM(132), SITE(119299), t179472, uint32_t(3)); }); }), Value(0.7)}; invoke(t179469, NM(113), SITE(119300), t179470, uint32_t(6)); }); });
for (Walk t179473(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t179473.next();) { Value x_80765 = t179473.now();
{
(void)({ const Value t179474 = B13_80761; ({ const Value t179475[] = {listed({listed({Value((num(x_80765) - 1.2)), Value(1.5)}), listed({Value((num(x_80765) - 1.2)), Value(2.6)}), listed({Value((num(x_80765) - 1.2)), Value(3.4), x_80765, Value(3.4)}), listed({add(x_80765, Value(1.2)), Value(3.4), add(x_80765, Value(1.2)), Value(2.6)}), listed({add(x_80765, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t179474, NM(275), SITE(119301), t179475, uint32_t(3)); }); });
(void)({ const Value t179476 = B13_80761; ({ const Value t179477[] = {x_80765, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t179476, NM(262), SITE(119302), t179477, uint32_t(5)); }); });
(void)({ const Value t179478 = B13_80761; ({ const Value t179479[] = {x_80765, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t179478, NM(262), SITE(119303), t179479, uint32_t(4)); }); });
(void)({ const Value t179480 = B13_80761; ({ const Value t179481[] = {listed({listed({x_80765, Value(3.4)}), listed({x_80765, Value(4.3)}), listed({add(x_80765, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t179480, NM(49), SITE(119304), t179481, uint32_t(3)); }); });
}
}
for (Walk t179482(listed({Value((-1.7)), Value(1.7)})); t179482.next();) { Value x_80766 = t179482.now();
(void)({ const Value t179483 = B13_80761; ({ const Value t179484[] = {listed({listed({x_80766, Value(1.5)}), listed({x_80766, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t179483, NM(49), SITE(119305), t179484, uint32_t(3)); }); });
}
(void)({ const Value t179485 = B13_80761; ({ const Value t179486[] = {TX(8697), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t179485, NM(39), SITE(119306), t179486, uint32_t(5)); }); });
(void)({ const Value t179487[] = {B13_80761, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_3104, undefined, t179487, uint32_t(4)); });
(void)({ const Value t179488[] = {B13_80761, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3100, undefined, t179488, uint32_t(2)); });
(void)({ sd_80764; undefined; });
return undefined;
}
// FAKE 95431
Value w13289(const Call& c) { (void)c;     Value c2_80851 = c[0]; Value w_80852 = c[1]; Value t179722 = c[2]; if (t179722.undef()) t179722 = Value(3.0); Value time_80853 = t179722; Value t179723 = c[3]; if (t179723.undef()) t179723 = Value(20.0); Value S37_80854 = t179723; Value t179724 = c[4]; if (t179724.undef()) t179724 = Value(0.0); Value X_80855 = t179724; Value t179725 = c[5]; if (t179725.undef()) t179725 = Value(1.0); Value z_80856 = t179725; 
return made(SHAPE(1939), {c2_80851, Value((num(S37_80854) * num(z_80856))), Value(0.0), Value(0.0), time_80853, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w13290, "PX", 1, {X_80855, S37_80854}, 2)), Value(function(w13291, "PY", 1, {S37_80854}, 2)), made(SHAPE(93), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w13292, "F", 1, {}, 2)), Value(function(w13293, "css", 1, {}, 2)), Value(function(w13294, "mixc", 3, {}, 2)), ({ const Value t179726 = w_80852; truthy(t179726) ? t179726 : made(SHAPE(1933), {Value(function(w13295, "height", 0, {}, 2))}); }), made(SHAPE(1934), {Value(function(w13296, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// oden 102479
Value w13797(const Call& c) { Globals& G = *now_; (void)c;     Value K_83904 = c[0]; Value q2_83905 = c[1]; Value T5_83906 = c[2]; 
Value P15_83907 = ({ const Value t187294[] = {K_83904, T5_83906}; call(G.at8_3388, undefined, t187294, uint32_t(2)); });
(void)({ const Value t187295 = T5_83906; ({ const Value t187296[] = {get(T5_83906, NM(7), SITE(123521)), get(T5_83906, NM(8), SITE(123522)), Value(1.8)}; invoke(t187295, NM(341), SITE(123523), t187296, uint32_t(3)); }); });
(void)({ const Value t187297[] = {K_83904, P15_83907, Value(3.0), TX(2293), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_83905, NM(141), SITE(123524))}; call(G.stand4_3395, undefined, t187297, uint32_t(7)); });
(void)({ const Value t187298[] = {K_83904, P15_83907, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(2), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_3255, undefined, t187298, uint32_t(8)); });
(void)({ const Value t187299[] = {K_83904, P15_83907, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_83905, NM(141), SITE(123525))}; call(G.steam_3291, undefined, t187299, uint32_t(8)); });
(void)({ const Value t187300 = K_83904; ({ const Value t187301[] = {Value((num(get(q2_83905, NM(78), SITE(123526))) - 0.2)), add(get(q2_83905, NM(139), SITE(123527)), Value(0.4)), ({ Obj* t187302 = object(4); copyInto(t187302, ({ const Value t187303 = K_83904; ({ const Value t187304[] = {get(q2_83905, NM(141), SITE(123528))}; invoke(t187303, NM(379), SITE(123529), t187304, uint32_t(1)); }); })); t187302->put(NM(92), TX(2172)); t187302->put(NM(104), Value(1.0)); t187302->put(NM(105), TX(2172)); Value{t187302}; })}; invoke(t187300, NM(157), SITE(123530), t187301, uint32_t(3)); }); });
{ double e_83908 = 0.0;
for (; (e_83908 < 2.0); (e_83908 = (e_83908 + 1.0))) {
(void)({ const Value t187306 = K_83904; ({ const Value t187307[] = {Value(({ double t187308 = (num(get(q2_83905, NM(78), SITE(123531))) - 1.0); (t187308 + (e_83908 * 1.3)); })), Value((num(get(q2_83905, NM(139), SITE(123532))) - 0.4)), ({ Obj* t187309 = object(4); copyInto(t187309, ({ const Value t187310 = K_83904; ({ const Value t187311[] = {({ Value t187312 = add(get(q2_83905, NM(141), SITE(123533)), Value(2.0)); add(t187312, Value(e_83908)); })}; invoke(t187310, NM(379), SITE(123534), t187311, uint32_t(1)); }); })); t187309->put(NM(144), TX(1197)); t187309->put(NM(718), TX(1375)); t187309->put(NM(145), Value((truthy(e_83908) ? (-1.0) : 1.0))); Value{t187309}; })}; invoke(t187306, NM(157), SITE(123535), t187307, uint32_t(3)); }); });
} }
return undefined;
}
// drummers 102579
Value w13808(const Call& c) { Globals& G = *now_; (void)c;     Value K_83969 = c[0]; Value q2_83970 = c[1]; Value T5_83971 = c[2]; 
Value f3_83972 = ({ const Value t187535[] = {K_83969}; call(G.near6_2510, undefined, t187535, uint32_t(1)); }); Value P15_83973 = ({ const Value t187536[] = {K_83969, T5_83971}; call(G.at8_3388, undefined, t187536, uint32_t(2)); });
(void)({ const Value t187537 = T5_83971; ({ const Value t187538[] = {get(T5_83971, NM(7), SITE(123694)), get(T5_83971, NM(8), SITE(123695)), Value(4.0)}; invoke(t187537, NM(341), SITE(123696), t187538, uint32_t(3)); }); });
{ double e_83974 = 0.0;
for (; (e_83974 < 3.0); (e_83974 = (e_83974 + 1.0))) {
{
double a2_83975 = ((e_83974 - 1.0) * 2.6); bool big3_83976 = (e_83974 == 1.0); double r_83977 = (big3_83976 ? 0.75 : 0.5); double hit3_83978 = Jpow(Jmax(0.0, std::sin(({ double t187540 = (num(get(K_83969, NM(154), SITE(123697))) * 8.4); (t187540 + (e_83974 * 2.1)); }))), 6.0);
(void)({ const Value t187541 = P15_83973; ({ const Value t187542[] = {listed({listed({listed({Value((a2_83975 - 0.5)), Value(0.0)}), listed({Value(a2_83975), Value((r_83977 + 0.5))})}), listed({listed({Value((a2_83975 + 0.5)), Value(0.0)}), listed({Value(a2_83975), Value((r_83977 + 0.5))})})}), ({ const Value t187543[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_83972, undefined, t187543, uint32_t(1)); }), Value(1.6)}; invoke(t187541, NM(276), SITE(123698), t187542, uint32_t(3)); }); });
(void)({ const Value t187544 = P15_83973; ({ const Value t187545[] = {Value(a2_83975), Value((r_83977 + 0.6)), Value(r_83977), ({ const Value t187546[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_83972, undefined, t187546, uint32_t(1)); })}; invoke(t187544, NM(262), SITE(123699), t187545, uint32_t(4)); }); });
(void)({ const Value t187547 = P15_83973; ({ const Value t187548[] = {Value(a2_83975), Value((r_83977 + 0.6)), Value((r_83977 * 0.86)), ({ const Value t187549[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_83972, undefined, t187549, uint32_t(1)); }), Value(false)}; invoke(t187547, NM(262), SITE(123700), t187548, uint32_t(5)); }); });
(void)({ const Value t187550 = K_83969; ({ const Value t187551[] = {Value(((num(add(get(q2_83970, NM(78), SITE(123701)), Value(a2_83975))) - r_83977) - 0.5)), get(q2_83970, NM(139), SITE(123702)), ({ Obj* t187552 = object(5); copyInto(t187552, ({ const Value t187553 = K_83969; ({ const Value t187554[] = {({ Value t187555 = get(q2_83970, NM(141), SITE(123703)); add(t187555, Value(e_83974)); })}; invoke(t187553, NM(379), SITE(123704), t187554, uint32_t(1)); }); })); t187552->put(NM(92), TX(8825)); t187552->put(NM(98), TX(89)); t187552->put(NM(145), Value(1.0)); t187552->put(NM(144), TX(107)); Value{t187552}; })}; invoke(t187550, NM(157), SITE(123705), t187551, uint32_t(3)); }); });
(void)({ const Value t187556 = P15_83973; ({ const Value t187557[] = {listed({listed({listed({Value(((a2_83975 - r_83977) - 0.1)), Value(1.2)}), listed({Value((a2_83975 - 0.2)), Value(((r_83977 + 0.75) + (0.5 * (1.0 - hit3_83978))))})})}), ({ const Value t187558[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_83972, undefined, t187558, uint32_t(1)); }), Value(1.4)}; invoke(t187556, NM(276), SITE(123706), t187557, uint32_t(3)); }); });
}
} }
(void)({ const Value t187559[] = {K_83969, add(get(q2_83970, NM(78), SITE(123707)), Value(6.0)), get(q2_83970, NM(139), SITE(123708)), Value(5.0), get(q2_83970, NM(141), SITE(123709)), Value(4.0), made(SHAPE(231), {Value((-1.0))})}; call(G.crowd_3351, undefined, t187559, uint32_t(7)); });
return undefined;
}
// kamakura 102881
Value w13844(const Call& c) { Globals& G = *now_; (void)c;     Value K_84207 = c[0]; Value q2_84208 = c[1]; Value T5_84209 = c[2]; 
Value P15_84210 = ({ const Value t188157[] = {K_84207, T5_84209}; call(G.at8_3388, undefined, t188157, uint32_t(2)); }); Value w_84211 = ({ const Value t188158 = K_84207; ({ const Value t188159[] = {({ const Value t188160 = K_84207; ({ const Value t188161[] = {({ const Value t188162 = get(K_84207, NM(192), SITE(124016)); ({ const Value t188163[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t188162, NM(297), SITE(124017), t188163, uint32_t(1)); }); }), get(get(K_84207, NM(192), SITE(124018)), NM(79), SITE(124019)), Value(0.1)}; invoke(t188160, NM(264), SITE(124020), t188161, uint32_t(3)); }); })}; invoke(t188158, NM(263), SITE(124021), t188159, uint32_t(1)); }); }); double n3_84212 = Jmax(0.25, num(({ const Value t188164[] = {K_84207}; call(G.eve3_3242, undefined, t188164, uint32_t(1)); })));
(void)({ const Value t188165 = T5_84209; ({ const Value t188166[] = {get(T5_84209, NM(7), SITE(124022)), get(T5_84209, NM(8), SITE(124023)), Value(1.7)}; invoke(t188165, NM(341), SITE(124024), t188166, uint32_t(3)); }); });
(void)({ const Value t188167 = P15_84210; ({ const Value t188168[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_84211}; invoke(t188167, NM(513), SITE(124025), t188168, uint32_t(2)); }); });
(void)({ const Value t188169 = P15_84210; ({ const Value t188170[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t188171 = K_84207; ({ const Value t188172[] = {({ const Value t188173 = K_84207; ({ const Value t188174[] = {({ const Value t188175 = get(K_84207, NM(192), SITE(124026)); ({ const Value t188176[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t188175, NM(297), SITE(124027), t188176, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_84212)}; invoke(t188173, NM(264), SITE(124028), t188174, uint32_t(3)); }); })}; invoke(t188171, NM(263), SITE(124029), t188172, uint32_t(1)); }); }), Value(false)}; invoke(t188169, NM(513), SITE(124030), t188170, uint32_t(3)); }); });
(void)({ const Value t188177[] = {K_84207, ({ const Value t188178 = P15_84210; ({ const Value t188179[] = {Value(0.0)}; invoke(t188178, NM(114), SITE(124031), t188179, uint32_t(1)); }); }), ({ const Value t188180 = P15_84210; ({ const Value t188181[] = {Value(0.6)}; invoke(t188180, NM(271), SITE(124032), t188181, uint32_t(1)); }); }), Value((2.6 * num(get(P15_84210, NM(265), SITE(124033))))), G.WARM24_3223, Value(((0.6 * n3_84212) * num(({ const Value t188182[] = {K_84207}; call(G.eve3_3242, undefined, t188182, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t188177, uint32_t(6)); });
(void)({ const Value t188183[] = {K_84207, get(q2_84208, NM(78), SITE(124034)), get(q2_84208, NM(139), SITE(124035)), ({ Obj* t188184 = object(4); copyInto(t188184, ({ const Value t188185 = K_84207; ({ const Value t188186[] = {get(q2_84208, NM(141), SITE(124036))}; invoke(t188185, NM(379), SITE(124037), t188186, uint32_t(1)); }); })); t188184->put(NM(164), Value(0.62)); t188184->put(NM(144), TX(8672)); t188184->put(NM(92), TX(8882)); Value{t188184}; })}; call(G.onFloor_3387, undefined, t188183, uint32_t(4)); });
return undefined;
}
// city3 103377
Value w13890(const Call& c) { Globals& G = *now_; (void)c;     Value X_84397 = c[0]; Value z_84398 = c[1]; Value base10_84399 = c[2]; Value k_84400 = c[3]; Value sd_84401 = c[4]; 
return Value(({ double t188574 = (num(base10_84399) - 0.5); (t188574 + (less(z_84398, Value(9000.0), 1) ? (260.0 * num(({ const Value t188573[] = {sd_84401, add(k_84400, Value(100.0)), X_84397, Value((num(z_84398) * 0.3))}; call(G.ribs2_3439, undefined, t188573, uint32_t(4)); }))) : 0.0)); }));
}
// shore4 103414
Value w13899(const Call& c) { Globals& G = *now_; (void)c;     Value X_84449 = c[0]; Value z_84450 = c[1]; Value base10_84451 = c[2]; Value k_84452 = c[3]; Value sd_84453 = c[4]; 
Value s2_84454 = ({ const Value t188624[] = {sd_84453, X_84449}; call(G.SHORE2_3449, undefined, t188624, uint32_t(2)); }); Value n3_84455 = ({ const Value t188625[] = {sd_84453, k_84452, X_84449, Value(((num(z_84450) * 0.42) + 230.0)), Value(((num(z_84450) * 0.15) + 70.0)), Value(((num(z_84450) * 0.05) + 22.0))}; call(G.N34_3437, undefined, t188625, uint32_t(6)); });
if (less(z_84450, s2_84454, 0)) {
return ({ Value t188630 = ({ const Value t188626[] = {Value((num(base10_84451) - 0.6)), ({ const Value t188627[] = {Value(Jmax(2.2, (num(base10_84451) - 3.4))), Value(0.9), ({ const Value t188628[] = {z_84450, Value(58.0), s2_84454}; call(G.ease_259, undefined, t188628, uint32_t(3)); })}; call(G.mix3_257, undefined, t188627, uint32_t(3)); }), ({ const Value t188629[] = {z_84450, Value(40.0), Value(57.0)}; call(G.ease_259, undefined, t188629, uint32_t(3)); })}; call(G.mix3_257, undefined, t188626, uint32_t(3)); }); add(t188630, Value((0.2 * num(n3_84455)))); });
}
double cape2_84456 = (less(z_84450, Value(420.0), 1) ? (num(({ const Value t188631[] = {sd_84453, add(k_84452, Value(200.0)), Value((num(X_84449) / ((num(z_84450) * 0.5) + 500.0)))}; call(G.noise_261, undefined, t188631, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_84456 > 0.0) ? ({ double t188633 = ((1.0 - std::exp(((-cape2_84456) * 4.4))) * (110.0 + (num(z_84450) * 0.035))); (t188633 * (0.55 + (0.7 * num(({ const Value t188632[] = {sd_84453, add(k_84452, Value(100.0)), X_84449, Value(((num(z_84450) * 0.2) + 200.0))}; call(G.ribs2_3439, undefined, t188632, uint32_t(4)); }))))); }) : (-8.0)));
}
// put7 104421
Value f13968(Value n3_84724, Box* text2_84666, bool left_84722, Value own9_84721, Value out10_84662) { 
return Value(function(w13969, "", 3, {Value(reinterpret_cast<uint64_t>(text2_84666), 0), Value(left_84722), own9_84721, n3_84724, out10_84662}, 2));
}
// one 104580
Value w13983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84786 = c[0]; 
Value c2_84787 = get(get(self, NM(250), SITE(124717)), NM(160), SITE(124718)); double z_84788 = 150.0; double n3_84789 = 8.0; double T5_84790 = ({ double t189234 = G.TREE_3478; (t189234 * num(get(q2_84786, NM(198), SITE(124719)))); }); double high4_84791 = 10.0; double k_84792 = 2.0; double m3_84793 = ((T5_84790 / k_84792) / high4_84791); Value hour_84794 = get(self, NM(133), SITE(124720));
(void)({ const double t189235 = 12.4; set(self, NM(133), Value(t189235), SITE(124721)); t189235; });
(void)({ const Value t189236 = c2_84787; ({ const Value t189237[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t189236, NM(568), SITE(124722), t189237, uint32_t(6)); }); });
(void)({ const Value t189238 = c2_84787; ({ const Value t189239[] = {Value(0.0), Value(0.0), Value(G.TREE_3478), Value(G.TREE_3478)}; invoke(t189238, NM(1835), SITE(124723), t189239, uint32_t(4)); }); });
(void)({ const Value t189240 = c2_84787; invoke(t189240, NM(35), SITE(124724), nullptr, uint32_t(0)); });
(void)({ const Value t189241 = Value(function(w13984, "", 0, {}, 2)); set(c2_84787, NM(317), t189241, SITE(124725)); t189241; });
{ Finally fin_189242([&] {
(void)eraseName(c2_84787, NM(317));
(void)({ const Value t189243 = c2_84787; invoke(t189243, NM(40), SITE(124726), nullptr, uint32_t(0)); });
(void)({ const Value t189244 = hour_84794; set(self, NM(133), t189244, SITE(124727)); t189244; });
});
try {
(void)({ const Value t189246 = self; ({ const Value t189247[] = {c2_84787, Value(1200.0), Value(100000.0), made(SHAPE(1998), {({ const Value t189248 = get(self, NM(54), SITE(124728)); !t189248.none() ? t189248 : Value(0.0); }), Value(((m3_84793 * z_84788) / 30.0)), Value(0.5), Value(1.0)}), Value(function(w13985, "", 1, {c2_84787, Value(n3_84789), Value(z_84788), q2_84786, Value(high4_84791), Value(k_84792)}, 2))}; invoke(t189246, NM(2088), SITE(124729), t189247, uint32_t(5)); }); });
}
 catch (Thrown& t189245) { (void)t189245; Value e_84828 = t189245.v;
(void)({ const Value t189249 = global(NM(2352), SITE(124730)); ({ const Value t189250[] = {TX(572), get(q2_84786, NM(65), SITE(124731)), get(e_84828, NM(2667), SITE(124732))}; invoke(t189249, NM(32), SITE(124733), t189250, uint32_t(3)); }); });
} }
(void)({ const Value t189251 = get(self, NM(339), SITE(124734)); ({ const Value t189252[] = {get(self, NM(2705), SITE(124735)), get(c2_84787, NM(1535), SITE(124736)), Value(({ double t189253 = Jmod(num(get(q2_84786, NM(146), SITE(124737))), 8.0); (t189253 * G.TREE_3478); })), Value(({ double t189254 = double(i32(num(get(q2_84786, NM(146), SITE(124738)))) >> (u32(3.0) & 31)); (t189254 * G.TREE_3478); })), Value(false)}; invoke(t189251, NM(182), SITE(124739), t189252, uint32_t(5)); }); });
return undefined;
}
// p 106080
Value f14078(double x_85263, double y_85264, Value a2_85202, double s2_85215, double d_85257, double o_85216, Value g_85217) { 
return ({ const Value t189951[] = {Value((s2_85215 + d_85257)), Value((o_85216 + x_85263)), add(g_85217, Value(y_85264))}; call(a2_85202, undefined, t189951, uint32_t(3)); });
}
// build 108887
Value w14302(const Call& c) { Globals& G = *now_; (void)c;     Value K_86671 = c[0]; Value X_86672 = c[1]; Value near13_86673 = c[2]; Value s2_86674 = c[3]; 
(void)({ const Value t192359 = K_86671; ({ const Value t192360[] = {add(X_86672, Value(12.0)), Value(5.0)}; invoke(t192359, NM(54), SITE(126394), t192360, uint32_t(2)); }); });
if (less(near13_86673, Value(0.04), 1)) {
(void)({ const Value t192361[] = {K_86671, Value((num(X_86672) - 4.0)), add(X_86672, Value(30.0)), Value(9.0)}; call(G.rope2_3682, undefined, t192361, uint32_t(4)); });
}
Value x_86675 = add(X_86672, Value(1.0));
if ((less(s2_86674, Value(0.0), 0) && equal(get(K_86671, NM(146), SITE(126395)), Value(0.0)))) {
{
(void)({ const Value t192362 = K_86671; ({ const Value t192363[] = {add(x_86675, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_3670, NM(1535), SITE(126396)), Value(3.0)}; invoke(t192362, NM(1754), SITE(126397), t192363, uint32_t(5)); }); });
(void)({ const Value t192364 = K_86671; ({ const Value t192365[] = {add(x_86675, Value(2.0)), add(x_86675, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_3670, NM(358), SITE(126398))}; invoke(t192364, NM(113), SITE(126399), t192365, uint32_t(7)); }); });
(void)({ const Value t192366 = K_86671; ({ const Value t192367[] = {add(x_86675, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t192366, NM(1692), SITE(126400), t192367, uint32_t(4)); }); });
(void)({ const Value t192368 = K_86671; ({ const Value t192369[] = {add(x_86675, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t192368, NM(1692), SITE(126401), t192369, uint32_t(4)); }); });
(void)({ const Value t192370 = K_86671; ({ const Value t192371[] = {add(x_86675, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t192370, NM(939), SITE(126402), t192371, uint32_t(3)); }); });
(void)({ const Value t192372 = K_86671; ({ const Value t192373[] = {add(x_86675, Value(10.0)), Value(13.0)}; invoke(t192372, NM(1756), SITE(126403), t192373, uint32_t(2)); }); });
(void)(x_86675 = add(x_86675, Value(18.0)));
}
}
while (({ Value t192374 = x_86675; less(t192374, add(X_86672, Value(22.0)), 0); })) {
{
Value q2_86676 = ({ const Value t192375 = K_86671; invoke(t192375, NM(158), SITE(126404), nullptr, uint32_t(0)); });
if (({ Value t192377 = ({ const Value t192376 = K_86671; invoke(t192376, NM(158), SITE(126405), nullptr, uint32_t(0)); }); less(t192377, Value((0.25 + (0.75 * num(near13_86673)))), 1); })) {
{
(void)(x_86675 = add(x_86675, Value(6.0)));
continue;
}
}
if (less(q2_86676, Value(0.3), 0)) {
{
(void)({ const Value t192378 = K_86671; ({ const Value t192379[] = {x_86675, Value((11.0 + (3.0 * num(({ const Value t192380 = K_86671; invoke(t192380, NM(158), SITE(126406), nullptr, uint32_t(0)); }))))), ({ const Value t192381 = K_86671; ({ const Value t192382[] = {G.CARS2_3673}; invoke(t192381, NM(1063), SITE(126407), t192382, uint32_t(1)); }); }), Value(3.0)}; invoke(t192378, NM(1757), SITE(126408), t192379, uint32_t(4)); }); });
(void)(x_86675 = add(x_86675, Value(6.4)));
}
} else {
if (less(q2_86676, Value(0.55), 0)) {
{
double d_86677 = (11.0 + (2.0 * num(({ const Value t192383 = K_86671; invoke(t192383, NM(158), SITE(126409), nullptr, uint32_t(0)); }))));
(void)({ const Value t192384 = K_86671; ({ const Value t192385[] = {x_86675, Value(d_86677), Value(3.4), ({ const Value t192386 = K_86671; ({ const Value t192387[] = {G.TENTS_3671}; invoke(t192386, NM(1063), SITE(126410), t192387, uint32_t(1)); }); })}; invoke(t192384, NM(1754), SITE(126411), t192385, uint32_t(4)); }); });
{ double i_86678 = 0.0;
for (; (i_86678 < 3.0); (i_86678 = (i_86678 + 1.0))) {
(void)({ const Value t192389 = K_86671; ({ const Value t192390[] = {({ Value t192391 = add(x_86675, Value(0.6)); add(t192391, Value(i_86678)); }), Value((d_86677 + 0.9))}; invoke(t192389, NM(3188), SITE(126412), t192390, uint32_t(2)); }); });
} }
(void)(x_86675 = add(x_86675, Value(4.6)));
}
} else {
if (less(q2_86676, Value(0.72), 0)) {
{
(void)({ const Value t192392 = K_86671; ({ const Value t192393[] = {x_86675, Value((15.0 + (4.0 * num(({ const Value t192394 = K_86671; invoke(t192394, NM(158), SITE(126413), nullptr, uint32_t(0)); })))))}; invoke(t192392, NM(1756), SITE(126414), t192393, uint32_t(2)); }); });
(void)({ const Value t192395 = K_86671; ({ const Value t192396[] = {add(x_86675, Value(5.4)), Value(12.6), ({ const Value t192397 = K_86671; ({ const Value t192398[] = {G.TENTS_3671}; invoke(t192397, NM(1063), SITE(126415), t192398, uint32_t(1)); }); })}; invoke(t192395, NM(1752), SITE(126416), t192396, uint32_t(3)); }); });
(void)({ const Value t192399 = K_86671; ({ const Value t192400[] = {add(x_86675, Value(4.5)), Value(12.8)}; invoke(t192399, NM(3188), SITE(126417), t192400, uint32_t(2)); }); });
(void)(x_86675 = add(x_86675, Value(8.0)));
}
} else {
if (less(q2_86676, Value(0.86), 0)) {
{
(void)({ const Value t192401 = K_86671; ({ const Value t192402[] = {x_86675, Value(14.0), ({ const Value t192403 = K_86671; ({ const Value t192404[] = {G.CARS2_3673}; invoke(t192403, NM(1063), SITE(126418), t192404, uint32_t(1)); }); })}; invoke(t192401, NM(1753), SITE(126419), t192402, uint32_t(3)); }); });
(void)(x_86675 = add(x_86675, Value(6.6)));
}
} else {
{
(void)({ const Value t192405 = K_86671; ({ const Value t192406[] = {x_86675, Value(12.0)}; invoke(t192405, NM(54), SITE(126420), t192406, uint32_t(2)); }); });
(void)({ const Value t192407 = K_86671; ({ const Value t192408[] = {add(x_86675, Value(1.4)), Value(12.0), ({ const Value t192409 = K_86671; ({ const Value t192410[] = {G.TENTS_3671}; invoke(t192409, NM(1063), SITE(126421), t192410, uint32_t(1)); }); })}; invoke(t192407, NM(1752), SITE(126422), t192408, uint32_t(3)); }); });
(void)({ const Value t192411 = K_86671; ({ const Value t192412[] = {add(x_86675, Value(0.7)), Value(12.2)}; invoke(t192411, NM(3188), SITE(126423), t192412, uint32_t(2)); }); });
(void)({ const Value t192413 = K_86671; ({ const Value t192414[] = {add(x_86675, Value(2.0)), Value(12.2)}; invoke(t192413, NM(3188), SITE(126424), t192414, uint32_t(2)); }); });
(void)(x_86675 = add(x_86675, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K_86671, NM(146), SITE(126425))), 3.0) == 0.0) && less(X_86672, Value(420.0), 0))) {
(void)({ const Value t192415 = K_86671; ({ const Value t192416[] = {Value((num(X_86672) - 2.6)), Value(3.4)}; invoke(t192415, NM(3186), SITE(126426), t192416, uint32_t(2)); }); });
}
if ((Jmod(num(get(K_86671, NM(146), SITE(126427))), 3.0) == 1.0)) {
(void)({ const Value t192417 = K_86671; ({ const Value t192418[] = {Value((num(X_86672) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t192417, NM(3187), SITE(126428), t192418, uint32_t(4)); }); });
}
return undefined;
}
// one9 109712
Value f14342(double a2_86896, double l_86897, double w_86898) { 
double s2_86899 = std::sin(a2_86896); double c2_86900 = std::cos(a2_86896);
return ({ const Value t193402 = listed({listed({Value((-0.16)), Value((-w_86898))}), listed({Value((-0.16)), Value(w_86898)}), listed({Value(l_86897), Value((w_86898 * 0.6))}), listed({Value(l_86897), Value(((-w_86898) * 0.6))})}); ({ const Value t193403[] = {Value(function(w14343, "", 1, {Value(s2_86899), Value(c2_86900)}, 2))}; invoke(t193402, NM(16), SITE(126949), t193403, uint32_t(1)); }); });
}
// puffs3 109718
Value w14344(const Call& c) { Globals& G = *now_; (void)c;     Value e_86903 = c[0]; Value time_86904 = c[1]; Value t193407 = c[2]; if (t193407.undef()) t193407 = Value(0.0); Value wind_86905 = t193407; 
Value l_86906 = Value(array());
{ double i_86907 = 0.0;
for (; (i_86907 < 7.0); (i_86907 = (i_86907 + 1.0))) {
{
double u_86908 = Jmod(({ double t193410 = ({ double t193409 = (num(time_86904) * (0.32 + (0.04 * num(get(e_86903, NM(664), SITE(126950)))))); (t193409 + (i_86907 / 7.0)); }); (t193410 + (num(get(e_86903, NM(114), SITE(126951))) * 0.13)); }), 1.0);
(void)({ const Value t193411 = l_86906; ({ const Value t193412[] = {listed({Value(({ double t193418 = ({ double t193416 = (((({ double t193415 = (0.1 * std::sin(num(({ double t193413 = (i_86907 * 2.4); add(Value(t193413), get(e_86903, NM(114), SITE(126952))); })))); (t193415 + (num(({ const Value t193414[] = {wind_86905, Value((-5.0)), Value(5.0)}; call(G.clamp4_256, undefined, t193414, uint32_t(3)); })) * 0.22)); }) + 0.12) * u_86908) * u_86908); (t193416 * num(get(e_86903, NM(664), SITE(126953)))); }); (t193418 + (0.04 * std::sin(({ double t193417 = (num(time_86904) * 1.7); (t193417 + i_86907); })))); })), ({ Value t193419 = get(e_86903, NM(8), SITE(126954)); add(t193419, Value((u_86908 * num(get(e_86903, NM(664), SITE(126955)))))); }), Value((num(get(e_86903, NM(158), SITE(126956))) * (0.6 + (3.2 * u_86908)))), Value(((num(get(e_86903, NM(126), SITE(126957))) * Jpow((1.0 - u_86908), 1.4)) * Jmin(1.0, (u_86908 * 9.0))))})}; invoke(t193411, NM(2), SITE(126958), t193412, uint32_t(1)); }); });
}
} }
return l_86906;
}
// idOf2 109972
Value w14346(const Call& c) { Globals& G = *now_; (void)c;     Value w_86910 = c[0]; 
return (truthy(({ Value t193443 = G.SITES_3684; element(t193443, ({ Value t193441; t193441 = ({ const Value t193442 = w_86910; if (t193442.none()) goto L193440; get(t193442, NM(1810), SITE(126969)); }); L193440: t193441; })); })) ? get(w_86910, NM(1810), SITE(126966)) : ({ const Value t193439 = ({ Value t193438 = G.LANDS3_3685; element(t193438, ({ Value t193436; t193436 = get(({ const Value t193437 = w_86910; if (t193437.none()) goto L193435; get(t193437, NM(79), SITE(126967)); }), NM(50), SITE(126968)); L193435: t193436; })); }); truthy(t193439) ? t193439 : TX(3406); }));
}
// see3 110833
Value f14400(Value q2_87094, Box* see3_87089, Box* W9_87088) { 
if (truthy(get(q2_87094, NM(229), SITE(127202)))) {
return ({ const Value t193765 = get(q2_87094, NM(229), SITE(127203)); ({ const Value t193766[] = {see3_87089->v}; invoke(t193765, NM(21), SITE(127204), t193766, uint32_t(1)); }); });
}
for (Walk t193767(q2_87094); t193767.next();) { Value p_87095 = t193767.now();
(void)(W9_87088->v = Value(({ Value t193768 = W9_87088->v; double t193769 = (std::fabs(num(element(p_87095, 0.0))) * 2.2); Jmax(Jmax(num(t193768), t193769), (num(element(p_87095, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w14400(const Call& c) { (void)c; Box* see3_87089 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W9_87088 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f14400(c[0], see3_87089, W9_87088)); }
// function 111043
Value w14426(const Call& c) { (void)c;   const Value a2_87254 = c.fn->held_()[0]; const Value b_87255 = c.fn->held_()[1];  Value d_87264 = c[0]; 
return Value((({ Value t194073 = ({ Value t194072 = get(d_87264, NM(613), SITE(127442)); add(t194072, get(d_87264, NM(121), SITE(127443))); }); less(t194073, Value((num(a2_87254) - 60.0)), 1); }) && ({ double t194075 = ({ Value t194074 = get(d_87264, NM(613), SITE(127444)); (num(t194074) - num(get(d_87264, NM(121), SITE(127445)))); }); less(Value(t194075), add(b_87255, Value(60.0)), 0); })));
}
// pt 111134
Value f14446(Value f3_87350, Value o_87351, Value u_87352, Value out10_87330) { Globals& G = *now_; 
Value b_87353 = ({ const Value t194225[] = {f3_87350, o_87351}; call(G.bow2_3475, undefined, t194225, uint32_t(2)); });
return listed({({ Value t194226 = get(f3_87350, NM(7), SITE(127607)); add(t194226, Value((num(get(f3_87350, NM(160), SITE(127608))) * num(b_87353)))); }), add(Value(({ Value t194227 = get(f3_87350, NM(221), SITE(127609)); (num(t194227) - num(get(out10_87330, NM(8), SITE(127610)))); })), u_87352), ({ Value t194228 = get(f3_87350, NM(139), SITE(127611)); add(t194228, Value((num(get(f3_87350, NM(146), SITE(127612))) * num(b_87353)))); })});
}
Value w14446(const Call& c) { (void)c; const Value out10_87330 = c.fn->held_()[0]; return Value(f14446(c[0], c[1], c[2], out10_87330)); }
// function 111169
Value w14456(const Call& c) { (void)c;     Value p_87402 = c[0]; Value q2_87403 = c[1]; 
return Value(({ Value t194268 = get(p_87402, NM(126), SITE(127635)); (num(t194268) - num(get(q2_87403, NM(126), SITE(127636)))); }));
}
// function 111420
Value w14514(const Call& c) { (void)c;     Value f3_87734 = c[0]; 
return Value((-num(get(f3_87734, NM(1698), SITE(127866)))));
}
// add10 111537
Value f14543(Value p_87888, Value q2_87889, double k2_87890) { 
return listed({({ Value t195039 = element(p_87888, 0.0); add(t195039, Value((num(element(q2_87889, 0.0)) * k2_87890))); }), ({ Value t195040 = element(p_87888, 1.0); add(t195040, Value((num(element(q2_87889, 1.0)) * k2_87890))); }), ({ Value t195041 = element(p_87888, 2.0); add(t195041, Value((num(element(q2_87889, 2.0)) * k2_87890))); })});
}
// at15 111659
Value f14572(Value p_88050, Value o2_88051, Value y_88052, Value pt_88040) { 
return ({ const Value t195241[] = {p_88050, o2_88051, Value((num(y_88052) - num(get(p_88050, NM(221), SITE(128116)))))}; call(pt_88040, undefined, t195241, uint32_t(3)); });
}
Value w14572(const Call& c) { (void)c; const Value pt_88040 = c.fn->held_()[0]; return Value(f14572(c[0], c[1], c[2], pt_88040)); }
// o 111691
Value w14588(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_88108 = c.fn->held_()[0]; const Value z_88110 = c.fn->held_()[1];  Value f3_88121 = c[0]; 
return ({ const Value t195312 = self; ({ const Value t195313[] = {get(Q6_88108, NM(115), SITE(128165)), f3_88121, z_88110}; invoke(t195312, NM(421), SITE(128166), t195313, uint32_t(3)); }); });
}
// function 111738
Value w14617(const Call& c) { (void)c;   const Value o_88195 = c.fn->held_()[0];  Value f3_88200 = c[0]; 
return add(({ const Value t195382[] = {f3_88200}; call(o_88195, undefined, t195382, uint32_t(1)); }), Value(1.15));
}
// half 112685
Value w14714(const Call& c) { Globals& G = *now_; (void)c;     Value p_88712 = c[0]; Value a2_88713 = c[1]; Value b_88714 = c[2]; Value keep4_88715 = c[3]; 
Value out10_88716 = Value(array());
{ double i_88719 = 0.0; double j_88720 = (num(lengthOf(p_88712, SITE(128925))) - 1.0);
for (; ({ double t196145 = i_88719; less(Value(t196145), lengthOf(p_88712, SITE(128926)), 0); }); (void)(j_88720 = ({ const double t196143 = i_88719; i_88719 = (t196143 + 1.0); t196143; }))) {
{
double e_88721 = f14715(element(p_88712, j_88720), b_88714, a2_88713, keep4_88715); double f3_88722 = f14715(element(p_88712, i_88719), b_88714, a2_88713, keep4_88715);
if (!((e_88721 >= 0.0) == (f3_88722 >= 0.0))) {
{
double t_88723 = (e_88721 / (e_88721 - f3_88722));
(void)({ const Value t196146 = out10_88716; ({ const Value t196147[] = {listed({({ const Value t196148[] = {element(element(p_88712, j_88720), 0.0), element(element(p_88712, i_88719), 0.0), Value(t_88723)}; call(G.mix3_257, undefined, t196148, uint32_t(3)); }), ({ const Value t196149[] = {element(element(p_88712, j_88720), 1.0), element(element(p_88712, i_88719), 1.0), Value(t_88723)}; call(G.mix3_257, undefined, t196149, uint32_t(3)); })})}; invoke(t196146, NM(2), SITE(128927), t196147, uint32_t(1)); }); });
}
}
if ((f3_88722 >= 0.0)) {
(void)({ const Value t196150 = out10_88716; ({ const Value t196151[] = {element(p_88712, i_88719)}; invoke(t196150, NM(2), SITE(128928), t196151, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out10_88716, SITE(128929)), Value(2.0), 1) && less(({ const Value t196152[] = {({ const Value t196153[] = {out10_88716}; call(G.area4_3788, undefined, t196153, uint32_t(1)); })}; call(G.abs10_3787, undefined, t196152, uint32_t(1)); }), Value(0.001), 1)) ? out10_88716 : null);
}
// key2 113306
Value w14734(const Call& c) { (void)c;     Value q2_88793 = c[0]; 
return ({ const Value t196293 = ({ const Value t196291 = listed({get(q2_88793, NM(255), SITE(129023)), get(q2_88793, NM(257), SITE(129024)), get(q2_88793, NM(256), SITE(129025)), get(q2_88793, NM(258), SITE(129026))}); ({ const Value t196292[] = {Value(function(w14735, "", 1, {}, 2))}; invoke(t196291, NM(16), SITE(129027), t196292, uint32_t(1)); }); }); invoke(t196293, NM(17), SITE(129028), nullptr, uint32_t(0)); });
}
// canopy 113644
Value w14754(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy2_3919;
}
// colsOf 116074
Value w14898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89369 = c[0]; 
return (truthy(({ const Value t197659 = self; ({ const Value t197660[] = {k_89369}; invoke(t197659, NM(1718), SITE(130033), t197660, uint32_t(1)); }); })) ? G.DALED_3967 : G.NEARD_3965);
}
// function 116392
Value w14950(const Call& c) { (void)c;     Value i_89720 = c[0]; 
return Value(equal(get(i_89720, NM(57), SITE(130868)), TX(204)));
}
// span7 116398
Value w14954(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value M7_89675 = c.fn->held_()[0]; const Value w_89662 = c.fn->held_()[1]; const Value fine_89661 = c.fn->held_()[2]; const Value D10_89660 = c.fn->held_()[3]; const Value side7_89727 = c.fn->held_()[4]; const Value lines5_89690 = c.fn->held_()[5]; const Value at15_89689 = c.fn->held_()[6]; const Value k_89657 = c.fn->held_()[7]; const Value seen2_89691 = c.fn->held_()[8]; const Value oy_89667 = c.fn->held_()[9];  Value p_89735 = c[0]; 
Value l_89736 = Value(array()); Value cut3_89737 = (truthy(M7_89675) ? null : ({ const Value t198648[] = {w_89662, get(p_89735, NM(78), SITE(130875))}; call(G.front4_3635, undefined, t198648, uint32_t(2)); })); Value dale_89738 = ({ const Value t198649[] = {w_89662, get(p_89735, NM(78), SITE(130876))}; call(G.at9_3533, undefined, t198649, uint32_t(2)); }); Value Q6_89739 = (truthy(fine_89661) ? ({ const Value t198650 = self; ({ const Value t198651[] = {get(p_89735, NM(78), SITE(130877)), D10_89660}; invoke(t198650, NM(3281), SITE(130878), t198651, uint32_t(2)); }); }) : null);
double j__89740 = 0.0;
for (Walk t198652(D10_89660); t198652.next();) { Value d0_89742 = t198652.now();
{
Value d_89743 = ((equal(d0_89742, Value(1.7)) && !equal(cut3_89737, null)) ? ({ const Value t198653[] = {cut3_89737}; call(G.wing_3634, undefined, t198653, uint32_t(1)); }) : d0_89742);
Value e_89744 = (less(side7_89727, Value(0.0), 0) ? get(p_89735, NM(1698), SITE(130879)) : get(p_89735, NM(1699), SITE(130880))); Value z_89745 = ({ const Value t198654 = self; ({ const Value t198655[] = {p_89735, Value((num(side7_89727) * num(add(e_89744, d_89743))))}; invoke(t198654, NM(1707), SITE(130881), t198655, uint32_t(2)); }); });
Value h4_89746 = (truthy(({ const bool t198659 = (less(d_89743, Value(0.6), 0) && !truthy(dale_89738)); !t198659 ? Value(t198659) : ({ const Value t198658 = M7_89675; truthy(t198658) ? t198658 : Value(!truthy(get(p_89735, NM(1710), SITE(130884)))); }); })) ? Value((num(get(p_89735, NM(221), SITE(130882))) - 0.02)) : ({ const Value t198656 = self; ({ const Value t198657[] = {Q6_89739, side7_89727, Value(j__89740), p_89735, add(e_89744, d_89743), z_89745}; invoke(t198656, NM(695), SITE(130883), t198657, uint32_t(6)); }); })); Value wet7_89747 = null;
(j__89740 = (j__89740 + 1.0));
if (({ Value t198660 = h4_89746; less(t198660, Value((num(get(p_89735, NM(221), SITE(130885))) - 890.0)), 0); })) {
(void)(h4_89746 = Value((num(get(p_89735, NM(221), SITE(130886))) - 890.0)));
}
if (less(side7_89727, Value(0.0), 0)) {
{
(void)(wet7_89747 = ({ const Value t198661 = self; ({ const Value t198662[] = {get(p_89735, NM(78), SITE(130887)), z_89745, h4_89746, Value(true)}; invoke(t198661, NM(1509), SITE(130888), t198662, uint32_t(4)); }); }));
if (truthy(({ const bool t198664 = (!equal(wet7_89747, null) && less(z_89745, Value(90.0), 0)); !t198664 ? Value(t198664) : ({ const Value t198663[] = {w_89662, get(p_89735, NM(78), SITE(130889))}; call(G.ditch_3948, undefined, t198663, uint32_t(2)); }); }))) {
(void)(wet7_89747 = null);
}
if (!equal(wet7_89747, null)) {
(void)(h4_89746 = wet7_89747);
}
}
} else {
if ((!truthy(M7_89675) && less(({ const Value t198665 = get(self, NM(79), SITE(130890)); ({ const Value t198666[] = {get(p_89735, NM(78), SITE(130891)), z_89745, Value(1.0)}; invoke(t198665, NM(333), SITE(130892), t198666, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet7_89747 = ({ const Value t198667 = self; ({ const Value t198668[] = {get(p_89735, NM(78), SITE(130893)), z_89745, h4_89746, Value(true)}; invoke(t198667, NM(1509), SITE(130894), t198668, uint32_t(4)); }); }));
if (!equal(wet7_89747, null)) {
(void)(h4_89746 = wet7_89747);
}
}
}
}
if (truthy(({ const Value t198669 = get(p_89735, NM(1710), SITE(130895)); !truthy(t198669) ? t198669 : M7_89675; }))) {
{
(void)(h4_89746 = ({ const Value t198670 = get(self, NM(351), SITE(130896)); ({ const Value t198671[] = {M7_89675, p_89735, z_89745, d_89743, h4_89746}; invoke(t198670, NM(1385), SITE(130897), t198671, uint32_t(5)); }); }));
(void)(wet7_89747 = null);
}
} else {
if (truthy(({ const Value t198672 = get(p_89735, NM(1710), SITE(130898)); !truthy(t198672) ? t198672 : Value(less(d_89743, Value(60.0), 0)); }))) {
(void)(wet7_89747 = null);
} else {
if (truthy(({ const Value t198673 = M7_89675; !truthy(t198673) ? t198673 : Value(less(d_89743, Value(0.4), 1)); }))) {
{
(void)(h4_89746 = ({ const Value t198674 = get(self, NM(351), SITE(130899)); ({ const Value t198675[] = {M7_89675, p_89735, d_89743, h4_89746}; invoke(t198674, NM(408), SITE(130900), t198675, uint32_t(4)); }); }));
for (Walk t198676(get(M7_89675, NM(3210), SITE(130901))); t198676.next();) { Value q2_89751 = t198676.now();
if (({ double t198680 = ({ double t198679 = ({ Value t198677 = get(p_89735, NM(78), SITE(130902)); (num(t198677) - num(get(q2_89751, NM(613), SITE(130903)))); }); Jhypot(t198679, ({ Value t198678 = (less(side7_89727, Value(0.0), 0) ? z_89745 : Value((63.7 - num(z_89745)))); (num(t198678) - num(get(q2_89751, NM(1659), SITE(130904)))); })); }); (t198680 < (num(get(q2_89751, NM(121), SITE(130905))) - 5.0)); })) {
(void)(h4_89746 = Value((({ Value t198681 = h4_89746; Jmin(num(t198681), num(get(p_89735, NM(221), SITE(130906)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_89748 = ((((equal(wet7_89747, null) && !truthy(get(w_89662, NM(123), SITE(130914)))) && less(z_89745, Value(78.0), 1)) && !(less(side7_89727, Value(0.0), 0) && !equal(({ const Value t198688 = self; ({ const Value t198689[] = {get(p_89735, NM(78), SITE(130915)), z_89745, h4_89746}; invoke(t198688, NM(1509), SITE(130916), t198689, uint32_t(3)); }); }), null))) ? ({ Value t198687 = ({ const Value t198682 = self; ({ const Value t198683[] = {get(p_89735, NM(78), SITE(130907)), z_89745, h4_89746, side7_89727}; invoke(t198682, NM(1044), SITE(130908), t198683, uint32_t(4)); }); }); (num(t198687) * (less(side7_89727, Value(0.0), 0) ? ({ double t198686 = f14953(get(p_89735, NM(78), SITE(130909)), z_89745, seen2_89691); (t198686 * num((truthy(lengthOf(lines5_89690, SITE(130913))) ? ({ const Value t198684 = get(self, NM(625), SITE(130910)); ({ const Value t198685[] = {lines5_89690, get(p_89735, NM(78), SITE(130911)), z_89745}; invoke(t198684, NM(305), SITE(130912), t198685, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if (((wo2_89748 > 0.0) && !truthy(M7_89675))) {
(void)(wo2_89748 = ({ double t198696 = wo2_89748; (t198696 * (1.0 - num(({ const Value t198690[] = {Value(({ Value t198695 = ({ const Value t198691 = get(self, NM(79), SITE(130917)); ({ const Value t198692[] = {Value((num(get(p_89735, NM(78), SITE(130918))) - 9.0)), z_89745, side7_89727}; invoke(t198691, NM(333), SITE(130919), t198692, uint32_t(3)); }); }); Jmax(num(t198695), num(({ const Value t198693 = get(self, NM(79), SITE(130920)); ({ const Value t198694[] = {add(get(p_89735, NM(78), SITE(130921)), Value(9.0)), z_89745, side7_89727}; invoke(t198693, NM(333), SITE(130922), t198694, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_259, undefined, t198690, uint32_t(3)); })))); }));
}
if ((wo2_89748 > 0.0)) {
(void)(h4_89746 = ({ Value t198699 = h4_89746; add(t198699, Value(({ double t198698 = wo2_89748; (t198698 * (6.5 + (7.0 * num(({ const Value t198697[] = {get(w_89662, NM(137), SITE(130923)), Value(78.0), Value(Jround(num(get(p_89735, NM(78), SITE(130924))))), Value(double(i32(num(z_89745)) | i32(0.0)))}; call(G.hash_260, undefined, t198697, uint32_t(4)); }))))); }))); }));
}
Value G17_89749 = ((equal(D10_89660, G.DALED_3967) && less(d_89743, Value(420.0), 0)) ? ({ const Value t198700 = self; ({ const Value t198701[] = {Q6_89739, side7_89727, Value((j__89740 - 1.0)), get(p_89735, NM(78), SITE(130925)), z_89745, d_89743}; invoke(t198700, NM(990), SITE(130926), t198701, uint32_t(6)); }); }) : null); Value v_89750 = (truthy(G17_89749) ? element(G17_89749, 0.0) : (equal(D10_89660, G.DALED_3967) ? ({ const Value t198702 = get(self, NM(79), SITE(130927)); ({ const Value t198703[] = {get(p_89735, NM(78), SITE(130928)), z_89745, side7_89727}; invoke(t198702, NM(333), SITE(130929), t198703, uint32_t(3)); }); }) : Value(0.0)));
(void)({ const Value t198704 = l_89736; ({ const Value t198705[] = {made(SHAPE(2077), {({ double t198706 = (num(side7_89727) * num(add(e_89744, d_89743))); f14949(p_89735, Value(t198706), h4_89746, oy_89667); }), h4_89746, wet7_89747, z_89745, d_89743, get(p_89735, NM(78), SITE(130930)), Value(wo2_89748), v_89750, (truthy(G17_89749) ? element(G17_89749, 5.0) : Value(0.0)), G17_89749})}; invoke(t198704, NM(2), SITE(130931), t198705, uint32_t(1)); }); });
if ((equal(d0_89742, Value(1.7)) && !equal(cut3_89737, null))) {
{
Value q2_89752 = element(l_89736, (num(lengthOf(l_89736, SITE(130932))) - 1.0));
(void)({ const Value t198709 = ({ Obj* t198707 = object(3); copyInto(t198707, q2_89752); t198707->put(NM(203), Value((num(get(p_89735, NM(221), SITE(130933))) - 0.04))); t198707->put(NM(254), ({ double t198708 = (num(side7_89727) * num(add(e_89744, d_89743))); f14949(p_89735, Value(t198708), Value((num(get(p_89735, NM(221), SITE(130934))) - 0.04)), oy_89667); })); Value{t198707}; }); set(q2_89752, NM(479), t198709, SITE(130935)); t198709; });
}
}
}
}
Value m__89741 = (equal(D10_89660, G.DALED_3967) ? ({ const Value t198710 = self; ({ const Value t198711[] = {get(p_89735, NM(78), SITE(130936)), k_89657}; invoke(t198710, NM(1906), SITE(130937), t198711, uint32_t(2)); }); }) : Value(0.0));
if (less(m__89741, Value(0.0), 1)) {
{
{ double j_89753 = 0.0;
for (; ({ double t198713 = j_89753; less(Value(t198713), lengthOf(D10_89660, SITE(130938)), 0); }); (j_89753 = (j_89753 + 1.0))) {
if (truthy(({ Value t198714 = G.MORE_3968; element(t198714, j_89753); }))) {
{
const Value t198716 = listOf(({ Value t198715 = G.MORE_3968; element(t198715, j_89753); })); Value i0_89754 = element(t198716, 0.0); Value i1_89755 = element(t198716, 1.0); Value u_89756 = element(t198716, 2.0); Value a2_89757 = element(l_89736, i0_89754); Value b_89758 = element(l_89736, i1_89755); Value q2_89759 = element(l_89736, j_89753);
if ((less(m__89741, Value(1.0), 0) && ((!equal(get(q2_89759, NM(520), SITE(130939)), null) || !equal(get(a2_89757, NM(520), SITE(130940)), null)) || !equal(get(b_89758, NM(520), SITE(130941)), null)))) {
continue;
}
(void)({ const Value t198719 = ({ const Value t198717[] = {get(q2_89759, NM(203), SITE(130942)), ({ const Value t198718[] = {get(a2_89757, NM(203), SITE(130943)), get(b_89758, NM(203), SITE(130944)), u_89756}; call(G.mix3_257, undefined, t198718, uint32_t(3)); }), m__89741}; call(G.mix3_257, undefined, t198717, uint32_t(3)); }); set(q2_89759, NM(203), t198719, SITE(130945)); t198719; });
(void)({ const Value t198722 = ({ const Value t198720 = get(q2_89759, NM(254), SITE(130946)); ({ const Value t198721[] = {Value(function(w14955, "", 2, {a2_89757, b_89758, u_89756, m__89741}, 2))}; invoke(t198720, NM(16), SITE(130947), t198721, uint32_t(1)); }); }); set(q2_89759, NM(254), t198722, SITE(130948)); t198722; });
(void)({ const Value t198725 = ({ const Value t198723[] = {get(q2_89759, NM(616), SITE(130949)), ({ const Value t198724[] = {get(a2_89757, NM(616), SITE(130950)), get(b_89758, NM(616), SITE(130951)), u_89756}; call(G.mix3_257, undefined, t198724, uint32_t(3)); }), m__89741}; call(G.mix3_257, undefined, t198723, uint32_t(3)); }); set(q2_89759, NM(616), t198725, SITE(130952)); t198725; });
if (equal(m__89741, Value(1.0))) {
(void)({ const Value t198726 = ((equal(get(a2_89757, NM(520), SITE(130954)), null) || equal(get(b_89758, NM(520), SITE(130955)), null)) ? null : get(a2_89757, NM(520), SITE(130953))); set(q2_89759, NM(520), t198726, SITE(130956)); t198726; });
}
}
}
} }
}
}
(void)({ Value t198728 = (less(side7_89727, Value(0.0), 0) ? TX(6923) : TX(8986)); ({ const Value t198727 = get(element(l_89736, 0.0), NM(203), SITE(130957)); put(p_89735, t198728, t198727); t198727; }); });
(void)({ Value t198730 = (less(side7_89727, Value(0.0), 0) ? TX(8987) : TX(8988)); ({ const bool t198729 = !equal(get(element(l_89736, 0.0), NM(520), SITE(130958)), null); put(p_89735, t198730, Value(t198729)); t198729; }); });
return l_89736;
}
// function 116581
Value w14978(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_89876 = c.fn->held_()[0]; const double f3_89877 = num(c.fn->held_()[1]);  Value v_89878 = c[0]; Value i2_89879 = c[1]; 
return ({ const Value t198808[] = {v_89878, element(get(B13_89876, NM(254), SITE(131049)), i2_89879), Value(f3_89877)}; call(G.mix3_257, undefined, t198808, uint32_t(3)); });
}
// function 116649
Value w14987(const Call& c) { (void)c;     Value v_89922 = c[0]; 
return Value((num(v_89922) * 0.8));
}
// function 116910
Value w15040(const Call& c) { (void)c;   const Value L3_90080 = c.fn->held_()[0]; const Value R02_90092 = c.fn->held_()[1]; const Value p_90115 = c.fn->held_()[2]; const Value col_90118 = c.fn->held_()[3];  Value A3_90148 = c[0]; Value B13_90149 = c[1]; Value C6_90150 = c[2]; Value D10_90151 = c[3]; 
return ({ const Value t199308 = L3_90080; ({ const Value t199309[] = {({ Arr* t199310 = array(2); t199310->push(p_90115); spread(t199310, A3_90148); const Value t199310r = call(R02_90092, undefined, t199310->a, uint32_t(t199310->n)); keep(t199310); t199310r; }), ({ Arr* t199311 = array(2); t199311->push(p_90115); spread(t199311, B13_90149); const Value t199311r = call(R02_90092, undefined, t199311->a, uint32_t(t199311->n)); keep(t199311); t199311r; }), ({ Arr* t199312 = array(2); t199312->push(p_90115); spread(t199312, C6_90150); const Value t199312r = call(R02_90092, undefined, t199312->a, uint32_t(t199312->n)); keep(t199312); t199312r; }), ({ Arr* t199313 = array(2); t199313->push(p_90115); spread(t199313, D10_90151); const Value t199313r = call(R02_90092, undefined, t199313->a, uint32_t(t199313->n)); keep(t199313); t199313r; }), col_90118, Value(3.0)}; invoke(t199308, NM(1663), SITE(131454), t199309, uint32_t(6)); }); });
}
// one9 118022
Value w15199(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_91209 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_91205 = c.fn->held_()[1]; const Value c2_91199 = c.fn->held_()[2]; const Value W9_91201 = c.fn->held_()[3]; const Value H6_91202 = c.fn->held_()[4]; const Value q2_91198 = c.fn->held_()[5]; const Value F7_91203 = c.fn->held_()[6]; const Value a2_91200 = c.fn->held_()[7]; const double low9_91206 = num(c.fn->held_()[8]); Box* r_91207 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_91219 = c[0]; 
Value was_91220 = get(kind3_91209->v, NM(1090), SITE(133786));
(void)({ const bool t201449 = true; set(kind3_91209->v, NM(1090), Value(t201449), SITE(133787)); t201449; });
(void)({ const double t201450 = 0.0; set(get(stay_91205, NM(75), SITE(133788)), NM(55), Value(t201450), SITE(133789)); t201450; });
(void)({ const Value t201451 = c2_91199; invoke(t201451, NM(35), SITE(133790), nullptr, uint32_t(0)); });
{ Finally fin_201452([&] {
(void)({ const Value t201453 = c2_91199; invoke(t201453, NM(40), SITE(133791), nullptr, uint32_t(0)); });
(void)({ const Value t201454 = was_91220; set(kind3_91209->v, NM(1090), t201454, SITE(133792)); t201454; });
});
{
(void)({ const Value t201455 = c2_91199; ({ const Value t201456[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t201455, NM(568), SITE(133793), t201456, uint32_t(6)); }); });
if (truthy(dry6_91219)) {
{
(void)({ const Value t201457 = c2_91199; invoke(t201457, NM(180), SITE(133794), nullptr, uint32_t(0)); });
(void)({ const Value t201458 = c2_91199; ({ const Value t201459[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t201458, NM(245), SITE(133795), t201459, uint32_t(4)); }); });
(void)({ const Value t201460 = c2_91199; invoke(t201460, NM(317), SITE(133796), nullptr, uint32_t(0)); });
}
}
(void)(r_91207->v = ({ Value t201466 = made(SHAPE(1990), {Value(0.0), Value(0.0), W9_91201, H6_91202}); Value t201467 = get(self, NM(4), SITE(133797)); f2082(c2_91199, t201466, t201467, ({ Obj* t201461 = object(14); copyInto(t201461, get(q2_91198, NM(152), SITE(133798))); t201461->put(NM(154), ({ const Value t201462 = self; const Value t201464 = get(t201462, NM(2077), SITE(133799)); const Value t201465 = add(t201464, Value(0.2)); set(t201462, NM(2077), t201465, SITE(133800)); t201465; })); t201461->put(NM(1376), null); t201461->put(NM(54), Value(0.5)); t201461->put(NM(176), Value((num(F7_91203) / 30.0))); t201461->put(NM(1377), Value(1.0)); t201461->put(NM(218), Value(0.0)); t201461->put(NM(122), Value(0.0)); t201461->put(NM(706), Value(0.0)); t201461->put(NM(348), a2_91200); t201461->put(NM(322), TX(1597)); t201461->put(NM(479), Value(low9_91206)); t201461->put(NM(15), Value(true)); t201461->put(NM(1058), stay_91205); Value{t201461}; })); }));
}
}
return undefined;
}
// lid 120728
Value w15358(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91786 = c[0]; 
(void)({ const Value t203092 = P15_91786; ({ const Value t203093[] = {({ const Value t203094[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx2_4025, undefined, t203094, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t203092, NM(202), SITE(134736), t203093, uint32_t(3)); }); });
(void)({ const Value t203095 = P15_91786; ({ const Value t203096[] = {({ const Value t203097[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx2_4025, undefined, t203097, uint32_t(4)); }), TX(2632), Value(0.6)}; invoke(t203095, NM(202), SITE(134737), t203096, uint32_t(3)); }); });
return undefined;
}
// nose 122323
Value w15473(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92042 = c[0]; 
(void)f4945(P15_92042, made(SHAPE(2129), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(387)}), Value(function(w15474, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t204778 = P15_92042; ({ const Value t204779[] = {TX(9160), Value(0.7), TX(2576), Value(0.6)}; invoke(t204778, NM(570), SITE(135206), t204779, uint32_t(4)); }); });
(void)({ const Value t204780 = P15_92042; ({ const Value t204781[] = {TX(9161), Value(0.7), TX(2576), Value(0.6)}; invoke(t204780, NM(204), SITE(135207), t204781, uint32_t(4)); }); });
(void)({ const Value t204782 = P15_92042; ({ const Value t204783[] = {({ const Value t204784[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_4027, undefined, t204784, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.4), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t204782, NM(266), SITE(135208), t204783, uint32_t(4)); }); });
(void)({ const Value t204785 = P15_92042; ({ const Value t204786[] = {({ const Value t204787[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_4027, undefined, t204787, uint32_t(7)); }), Value(0.5), TX(2576), Value(0.5)}; invoke(t204785, NM(204), SITE(135209), t204786, uint32_t(4)); }); });
for (Walk t204788(listed({Value(82.0), Value(100.0)})); t204788.next();) { Value x_92044 = t204788.now();
(void)({ const Value t204789 = P15_92042; ({ const Value t204790[] = {({ const Value t204791[] = {Value((num(x_92044) - 5.0)), Value(370.0), add(x_92044, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx2_4025, undefined, t204791, uint32_t(5)); }), TX(365)}; invoke(t204789, NM(127), SITE(135210), t204790, uint32_t(2)); }); });
}
(void)({ const Value t204792 = P15_92042; ({ const Value t204793[] = {({ const Value t204794[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx2_4025, undefined, t204794, uint32_t(5)); }), TX(242), Value(0.6)}; invoke(t204792, NM(127), SITE(135211), t204793, uint32_t(3)); }); });
(void)({ const Value t204795 = P15_92042; ({ const Value t204796[] = {({ const Value t204797[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx2_4025, undefined, t204797, uint32_t(5)); }), TX(1681), Value(0.7)}; invoke(t204795, NM(127), SITE(135212), t204796, uint32_t(3)); }); });
for (Walk t204798(listed({Value(52.0), Value(82.0)})); t204798.next();) { Value y_92045 = t204798.now();
(void)({ const Value t204799 = P15_92042; ({ const Value t204800[] = {({ const Value t204801[] = {Value(119.0), y_92045, Value(125.0), add(y_92045, Value(5.0)), Value(1.0)}; call(G.bx2_4025, undefined, t204801, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t204799, NM(127), SITE(135213), t204800, uint32_t(3)); }); });
}
return undefined;
}
// back 122547
Value w15489(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92089 = c[0]; 
Value d_92090 = ({ const Value t205039[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx2_4025, undefined, t205039, uint32_t(5)); });
(void)({ const Value t205040 = P15_92089; ({ const Value t205041[] = {d_92090, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t205040, NM(202), SITE(135290), t205041, uint32_t(2)); }); });
{ double y_92091 = 90.0;
for (; (y_92091 < 218.0); (void)(y_92091 = (y_92091 + 11.0))) {
{
(void)({ const Value t205043 = P15_92089; ({ const Value t205044[] = {glue({TX(9179), Value(y_92091), TX(9180), Value(y_92091)}), Value(1.0), TX(242), Value(0.3)}; invoke(t205043, NM(204), SITE(135291), t205044, uint32_t(4)); }); });
(void)({ const Value t205045 = P15_92089; ({ const Value t205046[] = {glue({TX(9179), Value((y_92091 - 1.4)), TX(9180), Value((y_92091 - 1.4))}), Value(0.7), TX(263), Value(0.4)}; invoke(t205045, NM(204), SITE(135292), t205046, uint32_t(4)); }); });
}
} }
(void)({ const Value t205047 = P15_92089; ({ const Value t205048[] = {d_92090, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(0.5), TX(242), Value(0.0)})})}; invoke(t205047, NM(266), SITE(135293), t205048, uint32_t(4)); }); });
(void)({ const Value t205049 = P15_92089; ({ const Value t205050[] = {d_92090, Value(1.4), TX(2581), Value(0.8)}; invoke(t205049, NM(204), SITE(135294), t205050, uint32_t(4)); }); });
(void)({ const Value t205051 = P15_92089; ({ const Value t205052[] = {({ const Value t205053[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx2_4025, undefined, t205053, uint32_t(5)); }), TX(2581)}; invoke(t205051, NM(202), SITE(135295), t205052, uint32_t(2)); }); });
(void)f4946(P15_92089, 74.0, made(SHAPE(2135), {Value(94.0), Value(66.0), TX(644), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t205054[] = {P15_92089, Value(34.0), Value(45.0), TX(2603), Value(92.0), Value(88.0)}; call(G.bump2_7255, undefined, t205054, uint32_t(6)); });
(void)({ const Value t205055[] = {P15_92089, Value(88.0), Value(278.0)}; call(G.tops_4104, undefined, t205055, uint32_t(3)); });
(void)({ const Value t205056 = P15_92089; ({ const Value t205057[] = {TX(362), ({ const Value t205058[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx2_4025, undefined, t205058, uint32_t(5)); })}; invoke(t205056, NM(287), SITE(135296), t205057, uint32_t(2)); }); });
return undefined;
}
// back 122832
Value w15507(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92147 = c[0]; 
(void)({ const Value t205292 = P15_92147; ({ const Value t205293[] = {({ const Value t205294[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx2_4025, undefined, t205294, uint32_t(5)); }), Value(0.7), TX(2576), Value(0.5)}; invoke(t205292, NM(204), SITE(135375), t205293, uint32_t(4)); }); });
(void)({ const Value t205295[] = {P15_92147, ({ const Value t205296[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx2_4025, undefined, t205296, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one6_4068, undefined, t205295, uint32_t(5)); });
for (Walk t205297(listed({Value(60.0)})); t205297.next();) { Value x_92148 = t205297.now();
(void)({ const Value t205298 = P15_92147; ({ const Value t205299[] = {glue({TX(260), x_92148, TX(9156), x_92148, TX(9195)}), Value(0.8), TX(2576), Value(0.4)}; invoke(t205298, NM(570), SITE(135376), t205299, uint32_t(4)); }); });
}
(void)({ const Value t205300[] = {P15_92147}; call(G.bare3_4117, undefined, t205300, uint32_t(1)); });
(void)({ const Value t205301[] = {P15_92147, Value(92.0), Value(390.0)}; call(G.tops_4104, undefined, t205301, uint32_t(3)); });
(void)({ const Value t205302 = P15_92147; ({ const Value t205303[] = {TX(9158), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t205302, NM(204), SITE(135377), t205303, uint32_t(4)); }); });
return undefined;
}
// nose 124428
Value w15628(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92473 = c[0]; 
(void)({ Value t207281 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4930(P15_92473, t207281, made(SHAPE(702), {Value(1.0), Value(2.8)})); });
Value d_92474 = ({ const Value t207282[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan2_4027, undefined, t207282, uint32_t(5)); });
(void)({ const Value t207283 = P15_92473; ({ const Value t207284[] = {d_92474, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t207283, NM(202), SITE(136071), t207284, uint32_t(2)); }); });
(void)({ const Value t207285[] = {P15_92473, TX(212), ({ const Value t207286[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx2_4025, undefined, t207286, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207285, uint32_t(3)); });
(void)({ const Value t207287[] = {P15_92473, TX(1937), ({ const Value t207288[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx2_4025, undefined, t207288, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207287, uint32_t(3)); });
(void)({ const Value t207289[] = {P15_92473, ({ const Value t207290[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx2_4025, undefined, t207290, uint32_t(4)); }), Value(function(w15629, "", 0, {P15_92473}, 2))}; call(G.inside9_4032, undefined, t207289, uint32_t(3)); });
(void)({ const Value t207291 = P15_92473; ({ const Value t207292[] = {({ const Value t207293[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx2_4025, undefined, t207293, uint32_t(5)); }), TX(2632)}; invoke(t207291, NM(202), SITE(136072), t207292, uint32_t(2)); }); });
for (Walk t207294(listed({Value(58.0)})); t207294.next();) { Value x_92475 = t207294.now();
(void)({ const Value t207295 = P15_92473; ({ const Value t207296[] = {glue({TX(260), x_92475, TX(9215), add(x_92475, Value(18.0)), TX(9321)}), Value(5.0), TX(2603), Value(1.0)}; invoke(t207295, NM(570), SITE(136073), t207296, uint32_t(4)); }); });
}
(void)f4962(P15_92473);
return undefined;
}
// lid 124601
Value w15645(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92504 = c[0]; 
(void)({ const Value t207458 = P15_92504; ({ const Value t207459[] = {({ const Value t207460[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx2_4025, undefined, t207460, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t207458, NM(202), SITE(136121), t207459, uint32_t(3)); }); });
return undefined;
}
// draw 126614
Value w15727(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93007 = c[0]; 
(void)({ const Value t211418 = P15_93007; ({ const Value t211419[] = {({ const Value t211420[] = {TX(10121)}; call(G.s_4156, undefined, t211420, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t211418, NM(202), SITE(137496), t211419, uint32_t(2)); }); });
(void)({ const Value t211421 = P15_93007; ({ const Value t211422[] = {({ const Value t211423[] = {TX(10121)}; call(G.s_4156, undefined, t211423, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t211421, NM(266), SITE(137497), t211422, uint32_t(4)); }); });
(void)({ const Value t211424 = P15_93007; ({ const Value t211425[] = {({ const Value t211426[] = {TX(10122)}; call(G.s_4156, undefined, t211426, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t211424, NM(204), SITE(137498), t211425, uint32_t(4)); }); });
(void)({ const Value t211427 = P15_93007; ({ const Value t211428[] = {TX(10123), Value(0.4), TX(242), Value(0.7)}; invoke(t211427, NM(570), SITE(137499), t211428, uint32_t(4)); }); });
(void)({ const Value t211429 = P15_93007; ({ const Value t211430[] = {TX(10124), Value(0.4), TX(242), Value(0.7)}; invoke(t211429, NM(204), SITE(137500), t211430, uint32_t(4)); }); });
(void)({ const Value t211431 = P15_93007; ({ const Value t211432[] = {({ const Value t211433[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring4_4159, undefined, t211433, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211431, NM(202), SITE(137501), t211432, uint32_t(2)); }); });
(void)({ const Value t211434 = P15_93007; ({ const Value t211435[] = {({ const Value t211436[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring4_4159, undefined, t211436, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t211434, NM(204), SITE(137502), t211435, uint32_t(4)); }); });
(void)({ const Value t211437 = P15_93007; ({ const Value t211438[] = {({ const Value t211439[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring4_4159, undefined, t211439, uint32_t(3)); }), TX(242)}; invoke(t211437, NM(202), SITE(137503), t211438, uint32_t(2)); }); });
(void)({ const Value t211440 = P15_93007; ({ const Value t211441[] = {({ const Value t211442[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring4_4159, undefined, t211442, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t211440, NM(266), SITE(137504), t211441, uint32_t(4)); }); });
{ double q2_93009 = 0.0;
for (; (q2_93009 < 6.0); (q2_93009 = (q2_93009 + 1.0))) {
{
double a2_93010 = ((((q2_93009 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t211444 = P15_93007; ({ const Value t211445[] = {({ const Value t211446[] = {Value((std::cos(a2_93010) * 4.5)), Value((std::sin(a2_93010) * 4.5)), Value(0.36)}; call(G.ring4_4159, undefined, t211446, uint32_t(3)); }), TX(2619), Value(0.8)}; invoke(t211444, NM(202), SITE(137505), t211445, uint32_t(3)); }); });
}
} }
Value R5_93008 = ({ const Value t211447[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring4_4159, undefined, t211447, uint32_t(3)); });
(void)({ const Value t211448 = P15_93007; ({ const Value t211449[] = {R5_93008, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t211448, NM(204), SITE(137506), t211449, uint32_t(4)); }); });
(void)({ const Value t211450 = P15_93007; ({ const Value t211451[] = {({ const Value t211452[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring4_4159, undefined, t211452, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t211450, NM(204), SITE(137507), t211451, uint32_t(4)); }); });
(void)({ const Value t211453 = P15_93007; ({ const Value t211454[] = {({ const Value t211455[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring4_4159, undefined, t211455, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t211453, NM(204), SITE(137508), t211454, uint32_t(4)); }); });
return undefined;
}
// function 127014
Value w15767(const Call& c) { (void)c;   const Value L3_93219 = c.fn->held_()[0]; const Value u_93221 = c.fn->held_()[1]; const Value Q6_93220 = c.fn->held_()[2];  const Value t212229 = listOf(c[0]); Value x_93229 = element(t212229, 0.0); Value y_93230 = element(t212229, 1.0); Value r_93231 = element(t212229, 2.0); Value i_93232 = c[1]; 
(void)({ const Value t212230 = L3_93219; ({ const Value t212231[] = {listed({Value((num(x_93229) - (num(element(element(u_93221, i_93232), 1.0)) * num(r_93231)))), add(y_93230, Value((num(element(element(u_93221, i_93232), 0.0)) * num(r_93231))))})}; invoke(t212230, NM(2), SITE(137759), t212231, uint32_t(1)); }); });
(void)({ const Value t212232 = Q6_93220; ({ const Value t212233[] = {listed({add(x_93229, Value((num(element(element(u_93221, i_93232), 1.0)) * num(r_93231)))), Value((num(y_93230) - (num(element(element(u_93221, i_93232), 0.0)) * num(r_93231))))})}; invoke(t212232, NM(1116), SITE(137760), t212233, uint32_t(1)); }); });
return undefined;
}
// dash 127820
Value w15795(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93399 = c[0]; 
(void)({ const Value t213902 = P15_93399; ({ const Value t213903[] = {({ const Value t213904[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_4186, undefined, t213904, uint32_t(5)); }), TX(242)}; invoke(t213902, NM(202), SITE(138329), t213903, uint32_t(2)); }); });
(void)({ const Value t213905 = P15_93399; ({ const Value t213906[] = {({ const Value t213907[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_4186, undefined, t213907, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t213905, NM(266), SITE(138330), t213906, uint32_t(4)); }); });
(void)({ const Value t213908 = P15_93399; ({ const Value t213909[] = {({ const Value t213910[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_4186, undefined, t213910, uint32_t(4)); }), TX(242)}; invoke(t213908, NM(202), SITE(138331), t213909, uint32_t(2)); }); });
Value d_93400 = ({ const Value t213911[] = {TX(10564)}; call(G.shut_4183, undefined, t213911, uint32_t(1)); });
(void)({ const Value t213912 = P15_93399; ({ const Value t213913[] = {d_93400, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t213912, NM(202), SITE(138332), t213913, uint32_t(2)); }); });
(void)({ const Value t213914 = P15_93399; ({ const Value t213915[] = {d_93400, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t213914, NM(266), SITE(138333), t213915, uint32_t(4)); }); });
(void)({ const Value t213916 = P15_93399; ({ const Value t213917[] = {({ const Value t213918[] = {TX(10565)}; call(G.shut_4183, undefined, t213918, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t213916, NM(266), SITE(138334), t213917, uint32_t(4)); }); });
(void)({ const Value t213919 = P15_93399; ({ const Value t213920[] = {({ const Value t213921[] = {TX(10566)}; call(G.shut_4183, undefined, t213921, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t213919, NM(266), SITE(138335), t213920, uint32_t(4)); }); });
(void)({ const Value t213922 = P15_93399; ({ const Value t213923[] = {({ const Value t213924[] = {TX(10567)}; call(G.run4_4184, undefined, t213924, uint32_t(1)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t213922, NM(204), SITE(138336), t213923, uint32_t(4)); }); });
(void)({ const Value t213925 = P15_93399; ({ const Value t213926[] = {({ const Value t213927[] = {TX(10568)}; call(G.run4_4184, undefined, t213927, uint32_t(1)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t213925, NM(204), SITE(138337), t213926, uint32_t(4)); }); });
(void)({ const Value t213928 = P15_93399; ({ const Value t213929[] = {({ const Value t213930[] = {TX(10569)}; call(G.shut_4183, undefined, t213930, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t213928, NM(202), SITE(138338), t213929, uint32_t(2)); }); });
(void)({ const Value t213931 = P15_93399; ({ const Value t213932[] = {({ const Value t213933[] = {TX(10570)}; call(G.run4_4184, undefined, t213933, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t213931, NM(204), SITE(138339), t213932, uint32_t(4)); }); });
(void)({ const Value t213934[] = {P15_93399, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent3_4194, undefined, t213934, uint32_t(7)); });
(void)({ const Value t213935 = P15_93399; ({ const Value t213936[] = {({ const Value t213937[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box6_4186, undefined, t213937, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t213935, NM(202), SITE(138340), t213936, uint32_t(2)); }); });
(void)({ const Value t213938 = P15_93399; ({ const Value t213939[] = {({ const Value t213940[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov3_4185, undefined, t213940, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t213938, NM(202), SITE(138341), t213939, uint32_t(2)); }); });
(void)({ const Value t213941 = P15_93399; ({ const Value t213942[] = {TX(10571), Value(0.7), TX(2619), Value(0.8)}; invoke(t213941, NM(204), SITE(138342), t213942, uint32_t(4)); }); });
(void)({ const Value t213943 = P15_93399; ({ const Value t213944[] = {({ const Value t213945[] = {TX(10572)}; call(G.shut_4183, undefined, t213945, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t213943, NM(266), SITE(138343), t213944, uint32_t(4)); }); });
(void)({ const Value t213946[] = {P15_93399, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent3_4194, undefined, t213946, uint32_t(7)); });
(void)({ const Value t213947[] = {P15_93399, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent3_4194, undefined, t213947, uint32_t(7)); });
(void)({ const Value t213948 = P15_93399; ({ const Value t213949[] = {({ const Value t213950[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box6_4186, undefined, t213950, uint32_t(5)); }), TX(242)}; invoke(t213948, NM(202), SITE(138344), t213949, uint32_t(2)); }); });
(void)({ const Value t213951 = P15_93399; ({ const Value t213952[] = {({ const Value t213953[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box6_4186, undefined, t213953, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t213951, NM(202), SITE(138345), t213952, uint32_t(3)); }); });
(void)({ const Value t213954 = P15_93399; ({ const Value t213955[] = {({ const Value t213956[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov3_4185, undefined, t213956, uint32_t(3)); }), TX(2603), Value(0.8)}; invoke(t213954, NM(202), SITE(138346), t213955, uint32_t(3)); }); });
(void)({ const Value t213957 = P15_93399; ({ const Value t213958[] = {({ const Value t213959[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov3_4185, undefined, t213959, uint32_t(3)); }), TX(2603), Value(0.8)}; invoke(t213957, NM(202), SITE(138347), t213958, uint32_t(3)); }); });
(void)({ const Value t213960 = P15_93399; ({ const Value t213961[] = {({ const Value t213962[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box6_4186, undefined, t213962, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t213960, NM(202), SITE(138348), t213961, uint32_t(2)); }); });
for (Walk t213963(listed({Value(33.4), Value(41.8), Value(50.2)})); t213963.next();) { Value x_93401 = t213963.now();
{
(void)({ const Value t213964 = P15_93399; ({ const Value t213965[] = {({ const Value t213966[] = {x_93401, Value((-46.2)), Value(3.0)}; call(G.ov3_4185, undefined, t213966, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t213964, NM(202), SITE(138349), t213965, uint32_t(2)); }); });
(void)({ const Value t213967 = P15_93399; ({ const Value t213968[] = {glue({TX(260), x_93401, TX(10573)}), Value(0.7), TX(2619), Value(0.8)}; invoke(t213967, NM(204), SITE(138350), t213968, uint32_t(4)); }); });
}
}
(void)({ const Value t213969 = P15_93399; ({ const Value t213970[] = {({ const Value t213971[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box6_4186, undefined, t213971, uint32_t(5)); }), TX(46), Value(0.85)}; invoke(t213969, NM(202), SITE(138351), t213970, uint32_t(3)); }); });
return undefined;
}
// sec2 129299
Value w15850(const Call& c) { Globals& G = *now_; (void)c;     Value d_93651 = c[0]; Value n3_93652 = c[1]; 
Value s2_93653 = ({ const Value t216813[] = {d_93651}; call(G.cut2_4231, undefined, t216813, uint32_t(1)); }); Value out10_93654 = Value(array());
{ Value i_93655 = n3_93652;
for (; ({ Value t216815 = i_93655; less(t216815, lengthOf(s2_93653, SITE(139290)), 0); }); (i_93655 = Value((num(i_93655) + 1.0)))) {
{
Value p_93656 = ({ Arr* t216816 = array(2); spread(t216816, ({ const Value t216817 = element(element(s2_93653, (num(i_93655) - 1.0)), 1.0); ({ const Value t216818[] = {Value((-2.0))}; invoke(t216817, NM(232), SITE(139291), t216818, uint32_t(1)); }); })); spread(t216816, element(element(s2_93653, i_93655), 1.0)); Value{t216816}; }); Value c2_93657 = element(element(s2_93653, i_93655), 0.0); double N8_93658 = (equal(c2_93657, TX(1973)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out10_93654, SITE(139292)))) {
(void)({ const Value t216819 = out10_93654; ({ const Value t216820[] = {listed({element(p_93656, 0.0), element(p_93656, 1.0)})}; invoke(t216819, NM(2), SITE(139293), t216820, uint32_t(1)); }); });
}
{ double k_93659 = 1.0;
for (; (k_93659 <= N8_93658); (k_93659 = (k_93659 + 1.0))) {
{
double t_93660 = (k_93659 / N8_93658); double u_93661 = (1.0 - t_93660); Value w_93662 = (equal(c2_93657, TX(1973)) ? listed({Value(u_93661), Value(t_93660)}) : (equal(c2_93657, TX(462)) ? listed({Value((u_93661 * u_93661)), Value(((2.0 * u_93661) * t_93660)), Value((t_93660 * t_93660))}) : listed({Value(((u_93661 * u_93661) * u_93661)), Value((((3.0 * u_93661) * u_93661) * t_93660)), Value((((3.0 * u_93661) * t_93660) * t_93660)), Value(((t_93660 * t_93660) * t_93660))})));
(void)({ const Value t216822 = out10_93654; ({ const Value t216823[] = {({ const Value t216824 = listed({Value(0.0), Value(1.0)}); ({ const Value t216825[] = {Value(function(w15851, "", 1, {w_93662, p_93656}, 2))}; invoke(t216824, NM(16), SITE(139294), t216825, uint32_t(1)); }); })}; invoke(t216822, NM(2), SITE(139295), t216823, uint32_t(1)); }); });
}
} }
}
} }
return out10_93654;
}
// bonnet 130583
Value w15905(const Call& c) { (void)c;     Value P15_93954 = c[0]; 
Value N8_93955 = TX(11584);
(void)({ const Value t218926 = P15_93954; ({ const Value t218927[] = {N8_93955, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t218926, NM(266), SITE(140143), t218927, uint32_t(4)); }); });
(void)({ const Value t218928 = P15_93954; ({ const Value t218929[] = {TX(11585), Value(0.4), TX(2576), Value(0.6)}; invoke(t218928, NM(204), SITE(140144), t218929, uint32_t(4)); }); });
(void)({ const Value t218930 = P15_93954; ({ const Value t218931[] = {TX(11586)}; invoke(t218930, NM(202), SITE(140145), t218931, uint32_t(1)); }); });
(void)({ const Value t218932 = P15_93954; ({ const Value t218933[] = {TX(11586), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t218932, NM(266), SITE(140146), t218933, uint32_t(4)); }); });
(void)({ const Value t218934 = P15_93954; ({ const Value t218935[] = {TX(11587), Value(0.9), TX(242), Value(1.0)}; invoke(t218934, NM(204), SITE(140147), t218935, uint32_t(4)); }); });
(void)({ const Value t218936 = P15_93954; ({ const Value t218937[] = {TX(11588), Value(0.9), TX(242), Value(1.0)}; invoke(t218936, NM(204), SITE(140148), t218937, uint32_t(4)); }); });
return undefined;
}
// dim15 130648
Value f15909(Value d_93973, double y02_93974, double y12_93975, Value s2_93976, Value P15_93967) { 
return ({ const Value t219126 = P15_93967; ({ const Value t219127[] = {d_93973, Value(y02_93974), Value(y12_93975), ({ const Value t219128 = s2_93976; ({ const Value t219129[] = {Value(function(w15910, "", 1, {}, 2))}; invoke(t219128, NM(16), SITE(140228), t219129, uint32_t(1)); }); })}; invoke(t219126, NM(266), SITE(140229), t219127, uint32_t(4)); }); });
}
// box10 131671
Value f15966(double x02_94268, double x12_94269, double y02_94270, double y12_94271, Value P15_94263) { Globals& G = *now_; 
return ({ const Value t220893 = P15_94263; ({ const Value t220894[] = {({ const Value t220895[] = {Value(x02_94268), Value(y02_94270), Value((x12_94269 - x02_94268)), Value((y12_94271 - y02_94270)), Value(0.6)}; call(G.rr_4266, undefined, t220895, uint32_t(5)); }), Value(0.35), TX(242), Value(0.8)}; invoke(t220893, NM(204), SITE(140899), t220894, uint32_t(4)); }); });
}
// function 136190
Value w16140(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95473 = c[0]; 
return glue({({ const Value t229011[] = {element(q2_95473, 0.0)}; call(G.N5_4351, undefined, t229011, uint32_t(1)); }), TX(1), ({ const Value t229012[] = {element(q2_95473, 1.0)}; call(G.N5_4351, undefined, t229012, uint32_t(1)); })});
}
// draw 136597
Value w16197(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95773 = c[0]; Value L3_95774 = c[1]; Value X_95775 = c[2]; 
const Value t229662 = listOf(({ const Value t229661[] = {P15_95773, L3_95774, X_95775, made(SHAPE(2154), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap2_4355, undefined, t229661, uint32_t(4)); })); Value x_95776 = element(t229662, 0.0); Value y_95777 = element(t229662, 1.0);
(void)({ const Value t229663[] = {P15_95773, ({ const Value t229664[] = {Value((num(x_95776) * 0.52)), Value(0.0), Value((num(x_95776) * 0.42)), Value((num(y_95777) - 3.0)), Value(4.0)}; call(G.between4_4366, undefined, t229664, uint32_t(5)); }), Value(0.0), y_95777, Value(0.1)}; call(G.raise_4358, undefined, t229663, uint32_t(5)); });
(void)({ const Value t229665[] = {P15_95773, ({ const Value t229666[] = {Value((num(x_95776) * 0.52)), Value(0.0), Value((num(x_95776) * 0.42)), Value((num(y_95777) - 3.0)), Value(4.0)}; call(G.two7_4364, undefined, t229666, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_4357, undefined, t229665, uint32_t(4)); });
Value q2_95778 = ({ const Value t229667[] = {Value((num(L3_95774) - 40.0))}; call(X_95775, undefined, t229667, uint32_t(1)); });
(void)({ const Value t229668[] = {P15_95773, Value((num(({ const Value t229669[] = {Value(4.0)}; call(X_95775, undefined, t229669, uint32_t(1)); })) * 0.84)), Value((num(q2_95778) * 0.78)), Value(0.0), add(L3_95774, Value(20.0)), Value(3.2), Value(26.0), made(SHAPE(2150), {Value(3.0)})}; call(G.wing2_4353, undefined, t229668, uint32_t(8)); });
(void)({ const Value t229670[] = {P15_95773, Value((num(q2_95778) * 0.5)), Value((num(q2_95778) * 0.84)), Value((num(L3_95774) - 56.0)), Value((num(L3_95774) - 28.0))}; call(G.lid4_4362, undefined, t229670, uint32_t(5)); });
return undefined;
}
// function 137105
Value w16288(const Call& c) { (void)c;   const Value set8_96136 = c.fn->held_()[0];  Value l_96139 = c[0]; 
return Value(({ Value t230295 = get(l_96139, NM(50), SITE(144333)); equal(t230295, get(set8_96136, NM(79), SITE(144334))); }));
}
// done 137520
Value w16327(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96256 = c[0]; Value t230806 = c[1]; if (t230806.undef()) t230806 = Value(260.0); Value far7_96257 = t230806; 
{ double k_96258 = std::floor(((num(s2_96256) - 30.0) / 100.0));
for (; ({ double t230808 = k_96258; (t230808 < std::floor((num(add(s2_96256, far7_96257)) / 100.0))); }); (k_96258 = (k_96258 + 1.0))) {
{
Value q2_96259 = ({ const Value t230809 = get(self, NM(218), SITE(144920)); ({ const Value t230810[] = {Value(k_96258)}; invoke(t230809, NM(197), SITE(144921), t230810, uint32_t(1)); }); });
if (!truthy(q2_96259)) {
return Value(false);
}
double n3_96260 = 0.0;
for (Walk t230811(get(q2_96259, NM(467), SITE(144922))); t230811.next();) { Value i_96261 = t230811.now();
if (!equal(i_96261, ({ 0.0; undefined; }))) {
(n3_96260 = (n3_96260 + 1.0));
}
}
if (({ double t230813 = n3_96260; less(Value(t230813), ({ const Value t230812 = get(q2_96259, NM(146), SITE(144923)); truthy(t230812) ? t230812 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// beat 137634
Value w16346(const Call& c) { (void)c;     Value q2_96296 = c[0]; 
return Value(({ double t230868 = (less(get(q2_96296, NM(1881), SITE(144957)), Value(260.0), 1) ? 1.0 : (less(get(q2_96296, NM(1881), SITE(144956)), Value(110.0), 1) ? 2.0 : (less(get(q2_96296, NM(1881), SITE(144955)), Value(45.0), 1) ? 3.0 : 6.0))); (t230868 * (truthy(get(q2_96296, NM(1089), SITE(144958))) ? 2.0 : 1.0)); }));
}
// function 137869
Value w16379(const Call& c) { (void)c;     Value c2_96515 = c[0]; 
return Value((num(c2_96515) / 255.0));
}
// past 138442
Value w16428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96861 = c[0]; Value g_96862 = c[1]; Value st4_96863 = c[2]; Value s2_96864 = c[3]; 
Value off3_96865 = ({ const Value t232152 = get(st4_96863, NM(706), SITE(145999)); truthy(t232152) ? t232152 : Value(0.0); }); Value len2_96866 = ({ const Value t232153 = get(st4_96863, NM(59), SITE(146000)); truthy(t232153) ? t232153 : Value(4.5); });
if ((less(({ const Value t232154[] = {({ const Value t232155 = get(st4_96863, NM(188), SITE(146001)); truthy(t232155) ? t232155 : Value(0.0); })}; call(G.abs11_4440, undefined, t232154, uint32_t(1)); }), Value(0.3), 3) || less(off3_96865, Value(5.0), 0))) {
return g_96862;
}
double X_96867 = (num(s2_96864) - num(get(get(self, NM(54), SITE(146002)), NM(78), SITE(146003)))); double L3_96868 = ((num(len2_96866) / 2.0) + 0.45); double W9_96869 = 1.25; double e_96870 = (num(get(q2_96861, NM(7), SITE(146004))) - X_96867); double u_96871 = (num(get(q2_96861, NM(143), SITE(146005))) - num(off3_96865)); double side7_96872 = ((u_96871 < 0.0) ? (-1.0) : 1.0); const Value t232156 = listOf(g_96862); Value gx_96873 = element(t232156, 0.0); Value go4_96874 = element(t232156, 1.0);
if (((less(({ const Value t232157[] = {get(q2_96861, NM(7), SITE(146006)), gx_96873}; call(G.min11_4442, undefined, t232157, uint32_t(2)); }), Value((X_96867 + L3_96868)), 1) || less(({ const Value t232158[] = {get(q2_96861, NM(7), SITE(146007)), gx_96873}; call(G.max11_4443, undefined, t232158, uint32_t(2)); }), Value((X_96867 - L3_96868)), 0)) || (((num(go4_96874) - num(off3_96865)) * side7_96872) > W9_96869))) {
return g_96862;
}
if (less(({ const Value t232159[] = {Value(e_96870)}; call(G.abs11_4440, undefined, t232159, uint32_t(1)); }), Value(L3_96868), 0)) {
return ((less(({ const Value t232165[] = {Value((num(go4_96874) - num(off3_96865)))}; call(G.abs11_4440, undefined, t232165, uint32_t(1)); }), Value(W9_96869), 0) && less(({ const Value t232166[] = {Value((num(gx_96873) - X_96867))}; call(G.abs11_4440, undefined, t232166, uint32_t(1)); }), Value(L3_96868), 0)) ? listed({gx_96873, add(off3_96865, Value((side7_96872 * W9_96869)))}) : ((less(({ const Value t232160[] = {Value(u_96871)}; call(G.abs11_4440, undefined, t232160, uint32_t(1)); }), Value(W9_96869), 0) && ({ double t232164 = ({ double t232162 = ((num(len2_96866) / 2.0) + 0.1); (t232162 - num(({ const Value t232161[] = {Value(e_96870)}; call(G.abs11_4440, undefined, t232161, uint32_t(1)); }))); }); (t232164 > (W9_96869 - num(({ const Value t232163[] = {Value(u_96871)}; call(G.abs11_4440, undefined, t232163, uint32_t(1)); })))); })) ? listed({get(q2_96861, NM(7), SITE(146008)), add(off3_96865, Value((side7_96872 * W9_96869)))}) : listed({Value((X_96867 + ((((e_96870 + ((num(gx_96873) - X_96867) * 0.01)) < 0.0) ? (-1.0) : 1.0) * (L3_96868 + 0.05)))), get(q2_96861, NM(143), SITE(146009))})));
}
return listed({get(q2_96861, NM(7), SITE(146010)), ((less(({ const Value t232167[] = {Value((num(go4_96874) - num(off3_96865)))}; call(G.abs11_4440, undefined, t232167, uint32_t(1)); }), Value(W9_96869), 0) && less(({ const Value t232168[] = {Value((num(gx_96873) - X_96867))}; call(G.abs11_4440, undefined, t232168, uint32_t(1)); }), Value(L3_96868), 0)) ? add(off3_96865, Value((side7_96872 * W9_96869))) : go4_96874)});
}
// function 139503
Value w16482(const Call& c) { Globals& G = *now_; (void)c;   const Value o_97208 = c.fn->held_()[0]; const Value H6_97197 = c.fn->held_()[1];   
return ({ const Value t233238[] = {o_97208, H6_97197}; call(G.stands2_4509, undefined, t233238, uint32_t(2)); });
}
// function 140658
Value w16587(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_97683 = c.fn->held_()[0]; const Value st4_97648 = c.fn->held_()[1]; const Value s2_97652 = c.fn->held_()[2];   
return ({ const Value t234979 = get(self, NM(2179), SITE(148516)); ({ const Value t234980[] = {self, K_97683, st4_97648, s2_97652}; invoke(t234979, NM(75), SITE(148517), t234980, uint32_t(4)); }); });
}
// g 141295
Value w16661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98279 = c[0]; Value stops2_98280 = c[1]; Value t236008 = c[2]; if (t236008.undef()) t236008 = Value(0.0); Value o_98281 = t236008; 
const Value t236011 = listOf(({ const Value t236009 = self; ({ const Value t236010[] = {t_98279, o_98281}; invoke(t236009, NM(455), SITE(149327), t236010, uint32_t(2)); }); })); Value a2_98282 = element(t236011, 0.0); Value b_98283 = element(t236011, 1.0);
(void)({ const Value t236012 = get(self, NM(794), SITE(149328)); ({ const Value t236013[] = {({ const Value t236014 = self; ({ const Value t236015[] = {t_98279, Value(true), o_98281}; invoke(t236014, NM(248), SITE(149329), t236015, uint32_t(3)); }); }), a2_98282, b_98283, stops2_98280}; invoke(t236012, NM(266), SITE(149330), t236013, uint32_t(4)); }); });
return undefined;
}
// tube7 142158
Value f16735(Value t_98591, double w_98592, Value P15_98579, Value D10_98578) { 
(void)({ const Value t237215 = P15_98579; ({ const Value t237216[] = {({ const Value t237217 = D10_98578; ({ const Value t237218[] = {t_98591, Value(false)}; invoke(t237217, NM(254), SITE(149943), t237218, uint32_t(2)); }); }), Value((w_98592 + 0.7)), TX(242), Value(0.6)}; invoke(t237215, NM(204), SITE(149944), t237216, uint32_t(4)); }); });
(void)({ const Value t237219 = P15_98579; ({ const Value t237220[] = {({ const Value t237221 = D10_98578; ({ const Value t237222[] = {t_98591, Value(false)}; invoke(t237221, NM(254), SITE(149945), t237222, uint32_t(2)); }); }), Value(w_98592), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t237219, NM(204), SITE(149946), t237220, uint32_t(4)); }); });
(void)({ const Value t237223 = P15_98579; ({ const Value t237224[] = {({ const Value t237225 = D10_98578; ({ const Value t237226[] = {({ const Value t237227 = t_98591; ({ const Value t237228[] = {Value(function(w16736, "", 1, {Value(w_98592)}, 2))}; invoke(t237227, NM(16), SITE(149947), t237228, uint32_t(1)); }); }), Value(false)}; invoke(t237225, NM(254), SITE(149948), t237226, uint32_t(2)); }); }), Value((w_98592 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t237223, NM(204), SITE(149949), t237224, uint32_t(4)); }); });
return undefined;
}
// door 142679
Value w16767(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98697 = c[0]; 
(void)({ const Value t237865 = D10_98697; ({ const Value t237866[] = {TX(13802), TX(387)}; invoke(t237865, NM(202), SITE(150250), t237866, uint32_t(2)); }); });
(void)({ const Value t237867 = D10_98697; ({ const Value t237868[] = {TX(13803), Value(0.5), TX(242), Value(0.7)}; invoke(t237867, NM(204), SITE(150251), t237868, uint32_t(4)); }); });
Value I2_98698 = TX(13804);
(void)({ const Value t237869 = D10_98697; ({ const Value t237870[] = {I2_98698, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t237869, NM(202), SITE(150252), t237870, uint32_t(2)); }); });
(void)({ const Value t237871 = D10_98697; ({ const Value t237872[] = {I2_98698, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t237871, NM(48), SITE(150253), t237872, uint32_t(4)); }); });
for (Walk t237873(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t237873.next();) { const Value t237874 = listOf(t237873.now()); Value b_98699 = element(t237874, 0.0); Value h4_98700 = element(t237874, 1.0);
{
(void)({ const Value t237875 = D10_98697; ({ const Value t237876[] = {({ const Value t237877 = D10_98697; ({ const Value t237878[] = {b_98699, h4_98700, Value(1.0)}; invoke(t237877, NM(15), SITE(150254), t237878, uint32_t(3)); }); }), TX(242), Value(1.0), Value(1.0)}; invoke(t237875, NM(202), SITE(150255), t237876, uint32_t(4)); }); });
(void)({ const Value t237879 = D10_98697; ({ const Value t237880[] = {({ const Value t237881 = D10_98697; ({ const Value t237882[] = {b_98699, h4_98700, Value(1.0)}; invoke(t237881, NM(15), SITE(150256), t237882, uint32_t(3)); }); }), Value(0.3), TX(2603), Value(0.6), Value(1.0)}; invoke(t237879, NM(48), SITE(150257), t237880, uint32_t(5)); }); });
}
}
(void)({ const Value t237883[] = {D10_98697, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_4588, undefined, t237883, uint32_t(6)); });
(void)({ const Value t237884 = D10_98697; ({ const Value t237885[] = {({ const Value t237886 = D10_98697; ({ const Value t237887[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t237886, NM(113), SITE(150258), t237887, uint32_t(5)); }); }), TX(242)}; invoke(t237884, NM(202), SITE(150259), t237885, uint32_t(2)); }); });
(void)({ const Value t237888 = D10_98697; ({ const Value t237889[] = {({ const Value t237890 = D10_98697; ({ const Value t237891[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t237890, NM(113), SITE(150260), t237891, uint32_t(5)); }); }), TX(2619), Value(0.8), Value(1.0)}; invoke(t237888, NM(202), SITE(150261), t237889, uint32_t(4)); }); });
(void)({ const Value t237892 = D10_98697; ({ const Value t237893[] = {TX(13805), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t237892, NM(202), SITE(150262), t237893, uint32_t(2)); }); });
(void)({ const Value t237894 = D10_98697; ({ const Value t237895[] = {TX(13806), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t237894, NM(204), SITE(150263), t237895, uint32_t(4)); }); });
(void)({ const Value t237896 = D10_98697; ({ const Value t237897[] = {TX(13807), Value(0.4), TX(242), Value(0.6)}; invoke(t237896, NM(204), SITE(150264), t237897, uint32_t(4)); }); });
return undefined;
}
// constructor 144225
Value w16910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_99297 = c[0]; Value x_99298 = c[1]; Value layer_99299 = c[2]; 
(void)({ const Value t239445 = ({ const Value t239444 = element(G.LOOKS4_4686, what_99297); set(self, NM(119), t239444, SITE(151366)); t239444; }); set(self, NM(122), t239445, SITE(151367)); t239445; });
(void)({ const Value t239446 = what_99297; set(self, NM(116), t239446, SITE(151368)); t239446; });
(void)({ const Value t239448 = ({ const Value t239447[] = {Value((G.N7_4679 + 1.0))}; construct(global(NM(540), SITE(151369)), t239447, uint32_t(1)); }); set(self, NM(78), t239448, SITE(151370)); t239448; });
(void)({ const Value t239450 = ({ const Value t239449[] = {Value((G.N7_4679 + 1.0))}; construct(global(NM(540), SITE(151371)), t239449, uint32_t(1)); }); set(self, NM(143), t239450, SITE(151372)); t239450; });
(void)({ const Value t239452 = ({ const Value t239451[] = {Value((G.N7_4679 + 1.0))}; construct(global(NM(540), SITE(151373)), t239451, uint32_t(1)); }); set(self, NM(146), t239452, SITE(151374)); t239452; });
(void)({ const Value t239453 = x_99298; set(self, NM(7), t239453, SITE(151375)); t239453; });
(void)({ const double t239454 = 0.0; set(self, NM(8), Value(t239454), SITE(151376)); t239454; });
(void)({ const double t239455 = 0.0; set(self, NM(801), Value(t239455), SITE(151377)); t239455; });
(void)({ const Value t239456 = layer_99299; set(self, NM(2538), t239456, SITE(151378)); t239456; });
(void)({ const Value t239457 = TX(2); set(self, NM(58), t239457, SITE(151379)); t239457; });
(void)({ const bool t239458 = true; set(self, NM(599), Value(t239458), SITE(151380)); t239458; });
(void)({ const Value t239459 = Value(array()); set(self, NM(726), t239459, SITE(151381)); t239459; });
(void)({ const double t239460 = (-1.0); set(self, NM(164), Value(t239460), SITE(151382)); t239460; });
(void)({ const double t239462 = ({ const double t239461 = 0.0; set(self, NM(1173), Value(t239461), SITE(151383)); t239461; }); set(self, NM(153), Value(t239462), SITE(151384)); t239462; });
(void)({ const bool t239463 = false; set(self, NM(1004), Value(t239463), SITE(151385)); t239463; });
(void)({ const double t239465 = ({ const double t239464 = 0.0; set(self, NM(1123), Value(t239464), SITE(151386)); t239464; }); set(self, NM(3518), Value(t239465), SITE(151387)); t239465; });
(void)({ const double t239467 = ({ const double t239466 = 0.0; set(self, NM(772), Value(t239466), SITE(151388)); t239466; }); set(self, NM(1905), Value(t239467), SITE(151389)); t239467; });
(void)({ const Value t239468 = G.DO_4684; ({ const Value t239469[] = {get(self, NM(78), SITE(151390)), Value(0.0)}; invoke(t239468, NM(793), SITE(151391), t239469, uint32_t(2)); }); });
return self;
}
// getUp 145026
Value w16955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_99505 = c[0]; 
return listed({({ const Value t240153[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4662), Value(34.0)}), listed({Value(0.44), Value(G.AN_4662), Value(6.0)}), TX(13850), TX(13850), Value(180.0)}; call(G.key3_4688, undefined, t240153, uint32_t(10)); }), ({ const Value t240154[] = {Value((0.45 / num(w_99505))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_4662), Value(0.0)}), listed({Value(0.3), Value(G.AN_4662), Value(0.0)}), TX(13846), TX(13850), Value(180.0)}; call(G.key3_4688, undefined, t240154, uint32_t(10)); }), ({ const Value t240155[] = {Value((1.0 / num(w_99505))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_4662), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(13846), TX(13846), Value(180.0)}; call(G.key3_4688, undefined, t240155, uint32_t(10)); }), ({ const Value t240156[] = {Value((1.6 / num(w_99505))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_4662), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(13846), TX(13847), Value(180.0)}; call(G.key3_4688, undefined, t240156, uint32_t(10)); }), ({ const Value t240157[] = {Value((2.1 / num(w_99505))), Value((-0.4)), Value(G.STAND2_4666), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_4662), Value(0.0)}), listed({Value(0.0), Value(G.AN_4662), Value(0.0)}), TX(2186), TX(2186), Value(180.0)}; call(G.key3_4688, undefined, t240157, uint32_t(10)); })});
}
// suit 145030
Value w16956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Obj* t240158 = object(2); copyInto(t240158, get(G.LOOKS4_4686, NM(676), SITE(152067))); copyInto(t240158, ({ const Value t240159[] = {get(self, NM(141), SITE(152068)), ({ const Value t240164 = get(self, NM(1664), SITE(152069)); truthy(t240164) ? t240164 : ({ Value t240161; t240161 = ({ const Value t240163 = ({ const Value t240162[] = {get(self, NM(696), SITE(152070))}; call(G.worn_924, undefined, t240162, uint32_t(1)); }); if (t240163.none()) goto L240160; get(t240163, NM(160), SITE(152071)); }); L240160: t240161; }); })}; call(G.dress_989, undefined, t240159, uint32_t(2)); })); Value{t240158}; });
}
// function 145159
Value w16971(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_99598 = c[0]; 
return ({ const Value t240525 = self; ({ const Value t240526[] = {s2_99598}; invoke(t240525, NM(3571), SITE(152225), t240526, uint32_t(1)); }); });
}
// body3 146107
Value f17015(Value x_100055, Value l_100069, Value r_100070) { 
(void)({ const Value t242098 = x_100055; invoke(t242098, NM(180), SITE(153711), nullptr, uint32_t(0)); });
for (Walk t242099(l_100069); t242099.next();) { Value p_100077 = t242099.now();
(void)({ const Value t242100 = x_100055; ({ const Value t242101[] = {element(p_100077, 0.0), element(p_100077, 1.0)}; invoke(t242100, NM(186), SITE(153712), t242101, uint32_t(2)); }); });
}
{ Value i_100078 = lengthOf(r_100070, SITE(153713));
for (; truthy(({ const double t242103 = num(i_100078); i_100078 = Value((t242103 - 1.0)); t242103; })); ) {
(void)({ const Value t242104 = x_100055; ({ const Value t242105[] = {element(element(r_100070, i_100078), 0.0), element(element(r_100070, i_100078), 1.0)}; invoke(t242104, NM(186), SITE(153714), t242105, uint32_t(2)); }); });
} }
(void)({ const Value t242106 = x_100055; invoke(t242106, NM(185), SITE(153715), nullptr, uint32_t(0)); });
return undefined;
}
// bits 146279
Value w17039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100190 = c[0]; Value v_100191 = c[1]; Value layer_100192 = c[2]; 
Value B13_100193 = get(self, NM(644), SITE(153864)); Value k_100194 = get(v_100191, NM(164), SITE(153865)); Value y_100195 = get(v_100191, NM(8), SITE(153866));
(void)({ const double t242276 = 1.0; set(x_100190, NM(183), Value(t242276), SITE(153867)); t242276; });
(void)({ const Value t242277 = TX(91); set(x_100190, NM(177), t242277, SITE(153868)); t242277; });
{ double i_100196 = 0.0;
for (; ({ double t242279 = i_100196; less(Value(t242279), lengthOf(B13_100193, SITE(153869)), 0); }); (void)(i_100196 = (i_100196 + 11.0))) {
if (less(element(B13_100193, (i_100196 + 9.0)), Value(0.0), 1)) {
{
Value X_100197 = ({ const Value t242280 = v_100191; ({ const Value t242281[] = {element(B13_100193, i_100196)}; invoke(t242280, NM(114), SITE(153870), t242281, uint32_t(1)); }); }); Value ty_100198 = element(B13_100193, (i_100196 + 8.0));
if (((less(X_100197, Value((-20.0)), 0) || less(X_100197, add(get(v_100191, NM(4), SITE(153871)), Value(20.0)), 1)) || !equal(Value((equal(ty_100198, get(G.BIT_3862, NM(905), SITE(153872))) ? 0.0 : 1.0)), layer_100192))) {
continue;
}
double Y_100199 = (num(y_100195) - (num(element(B13_100193, (i_100196 + 1.0))) * num(k_100194))); double a2_100200 = Jmax(1.0, (num(element(B13_100193, (i_100196 + 6.0))) * num(k_100194))); double b_100201 = Jmax(0.8, (num(element(B13_100193, (i_100196 + 7.0))) * num(k_100194)));
(void)({ const Value t242282 = x_100190; invoke(t242282, NM(35), SITE(153873), nullptr, uint32_t(0)); });
(void)({ const Value t242283 = x_100190; ({ const Value t242284[] = {X_100197, Value(Y_100199)}; invoke(t242283, NM(201), SITE(153874), t242284, uint32_t(2)); }); });
Value T5_100202 = ({ const Value t242285 = get(self, NM(313), SITE(153875)); truthy(t242285) ? t242285 : Value(function(w17040, "", 1, {}, 2)); });
(void)({ const Value t242286 = G.EDGE4_4685; set(x_100190, NM(179), t242286, SITE(153876)); t242286; });
(void)({ const double t242287 = 0.8; set(x_100190, NM(183), Value(t242287), SITE(153877)); t242287; });
(void)({ const Value t242291 = ((((equal(ty_100198, get(G.BIT_3862, NM(3234), SITE(153879))) || equal(ty_100198, get(G.BIT_3862, NM(662), SITE(153880)))) || equal(ty_100198, get(G.BIT_3862, NM(107), SITE(153881)))) || equal(ty_100198, get(G.BIT_3862, NM(3239), SITE(153882)))) ? ({ const Value t242288 = get(self, NM(1160), SITE(153878)); truthy(t242288) ? t242288 : TX(4081); }) : ({ const Value t242289[] = {({ const Value t242290 = element(G.BITCOL_4711, ty_100198); truthy(t242290) ? t242290 : TX(4081); })}; call(T5_100202, undefined, t242289, uint32_t(1)); })); set(x_100190, NM(27), t242291, SITE(153883)); t242291; });
(void)({ const Value t242292 = x_100190; invoke(t242292, NM(180), SITE(153884), nullptr, uint32_t(0)); });
if (((equal(ty_100198, get(G.BIT_3862, NM(109), SITE(153885))) || equal(ty_100198, get(G.BIT_3862, NM(38), SITE(153886)))) || equal(ty_100198, get(G.BIT_3862, NM(719), SITE(153887))))) {
{
Value st4_100204 = element(B13_100193, (i_100196 + 9.0)); Value left_100205 = (equal(st4_100204, Value(2.0)) ? ({ const Value t242293[] = {Value(((2.3 - num(element(B13_100193, (i_100196 + 10.0)))) / 2.3))}; call(G.clamp19_4647, undefined, t242293, uint32_t(1)); }) : Value((equal(st4_100204, Value(3.0)) ? 0.0 : 1.0))); double tilt2_100206 = (equal(st4_100204, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_100205)) * 0.9))); Value q2_100207 = element(B13_100193, (i_100196 + 4.0));
if (less(st4_100204, Value(1.0), 1)) {
{
if (equal(st4_100204, Value(2.0))) {
(void)({ const Value t242294 = x_100190; ({ const Value t242295[] = {Value(0.0), Value((a2_100200 * (1.0 - tilt2_100206)))}; invoke(t242294, NM(201), SITE(153888), t242295, uint32_t(2)); }); });
}
(void)({ const Value t242296 = x_100190; ({ const Value t242297[] = {Value((((std::cos(num(q2_100207)) * 0.5) * (1.0 - tilt2_100206)) * num(left_100205)))}; invoke(t242296, NM(650), SITE(153889), t242297, uint32_t(1)); }); });
}
}
if (equal(ty_100198, get(G.BIT_3862, NM(38), SITE(153890)))) {
{
(void)({ const Value t242298 = x_100190; ({ const Value t242299[] = {Value(1.0), Value(tilt2_100206)}; invoke(t242298, NM(176), SITE(153891), t242299, uint32_t(2)); }); });
(void)f5071(x_100190, Value(0.0), 0.0, a2_100200, (equal(st4_100204, Value(1.0)) ? (-num(q2_100207)) : (num(q2_100207) * 0.15)));
(void)({ const Value t242300 = x_100190; ({ const Value t242301[] = {TX(284)}; invoke(t242300, NM(182), SITE(153892), t242301, uint32_t(1)); }); });
(void)({ const Value t242302 = x_100190; invoke(t242302, NM(184), SITE(153893), nullptr, uint32_t(0)); });
(void)({ const Value t242303 = x_100190; invoke(t242303, NM(40), SITE(153894), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_100198, get(G.BIT_3862, NM(719), SITE(153895)))) {
{
(void)({ const Value t242304 = x_100190; ({ const Value t242305[] = {Value(0.0), Value(0.0), Value(a2_100200), Value((a2_100200 * tilt2_100206)), Value(0.0), Value(0.0), Value(G.TAU62_4642)}; invoke(t242304, NM(181), SITE(153896), t242305, uint32_t(7)); }); });
(void)({ const Value t242307 = ({ const Value t242306[] = {TX(512)}; call(T5_100202, undefined, t242306, uint32_t(1)); }); set(x_100190, NM(27), t242307, SITE(153897)); t242307; });
(void)({ const Value t242308 = x_100190; invoke(t242308, NM(182), SITE(153898), nullptr, uint32_t(0)); });
(void)({ const Value t242309 = x_100190; invoke(t242309, NM(184), SITE(153899), nullptr, uint32_t(0)); });
(void)({ const Value t242310 = x_100190; invoke(t242310, NM(180), SITE(153900), nullptr, uint32_t(0)); });
(void)({ const Value t242312 = ({ const Value t242311[] = {TX(3959)}; call(T5_100202, undefined, t242311, uint32_t(1)); }); set(x_100190, NM(27), t242312, SITE(153901)); t242312; });
(void)({ const Value t242313 = x_100190; ({ const Value t242314[] = {Value(0.66), Value(0.66)}; invoke(t242313, NM(176), SITE(153902), t242314, uint32_t(2)); }); });
}
}
(void)({ const Value t242315 = x_100190; ({ const Value t242316[] = {Value(0.0), Value(0.0), Value(a2_100200), Value((a2_100200 * tilt2_100206)), Value(0.0), Value(0.0), Value(G.TAU62_4642)}; invoke(t242315, NM(181), SITE(153903), t242316, uint32_t(7)); }); });
(void)({ const Value t242317 = x_100190; invoke(t242317, NM(182), SITE(153904), nullptr, uint32_t(0)); });
(void)({ const Value t242318 = x_100190; invoke(t242318, NM(184), SITE(153905), nullptr, uint32_t(0)); });
(void)({ const Value t242319 = x_100190; invoke(t242319, NM(180), SITE(153906), nullptr, uint32_t(0)); });
{ double n3_100208 = 0.0;
for (; (n3_100208 < 5.0); (n3_100208 = (n3_100208 + 1.0))) {
{
double e_100209 = ({ double t242322 = (equal(st4_100204, Value(1.0)) ? (-num(q2_100207)) : (num(q2_100207) * 0.15)); (t242322 + (({ double t242321 = n3_100208; (t242321 * G.TAU62_4642); }) / 5.0)); });
(void)({ const Value t242323 = x_100190; ({ const Value t242324[] = {Value(0.0), Value(0.0)}; invoke(t242323, NM(187), SITE(153907), t242324, uint32_t(2)); }); });
(void)({ const Value t242325 = x_100190; ({ const Value t242326[] = {Value(((std::cos(e_100209) * a2_100200) * 0.8)), Value((((std::sin(e_100209) * a2_100200) * 0.8) * tilt2_100206))}; invoke(t242325, NM(186), SITE(153908), t242326, uint32_t(2)); }); });
}
} }
(void)({ const double t242327 = 0.7; set(x_100190, NM(30), Value(t242327), SITE(153909)); t242327; });
(void)({ const Value t242328 = x_100190; invoke(t242328, NM(184), SITE(153910), nullptr, uint32_t(0)); });
(void)({ const Value t242329 = x_100190; invoke(t242329, NM(40), SITE(153911), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t242330 = x_100190; ({ const Value t242331[] = {Value((-num(element(B13_100193, (i_100196 + 4.0)))))}; invoke(t242330, NM(650), SITE(153912), t242331, uint32_t(1)); }); });
if (equal(ty_100198, get(G.BIT_3862, NM(905), SITE(153913)))) {
{
(void)({ const Value t242332 = x_100190; ({ const Value t242333[] = {Value(0.0), Value(0.0), Value(a2_100200), Value(0.0), Value(G.TAU62_4642)}; invoke(t242332, NM(196), SITE(153914), t242333, uint32_t(5)); }); });
(void)({ const Value t242334 = x_100190; ({ const Value t242335[] = {Value((a2_100200 * 0.55)), Value(0.0)}; invoke(t242334, NM(187), SITE(153915), t242335, uint32_t(2)); }); });
(void)({ const Value t242336 = x_100190; ({ const Value t242337[] = {Value(0.0), Value(0.0), Value((a2_100200 * 0.55)), Value(0.0), Value(G.TAU62_4642)}; invoke(t242336, NM(196), SITE(153916), t242337, uint32_t(5)); }); });
}
} else {
if (equal(ty_100198, get(G.BIT_3862, NM(296), SITE(153917)))) {
{
(void)({ const Value t242338 = x_100190; ({ const Value t242339[] = {Value((-a2_100200)), Value(0.0)}; invoke(t242338, NM(187), SITE(153918), t242339, uint32_t(2)); }); });
(void)({ const Value t242340 = x_100190; ({ const Value t242341[] = {Value((a2_100200 * 0.4)), Value((-b_100201))}; invoke(t242340, NM(186), SITE(153919), t242341, uint32_t(2)); }); });
(void)({ const Value t242342 = x_100190; ({ const Value t242343[] = {Value(a2_100200), Value((b_100201 * 0.6))}; invoke(t242342, NM(186), SITE(153920), t242343, uint32_t(2)); }); });
(void)({ const Value t242344 = x_100190; invoke(t242344, NM(185), SITE(153921), nullptr, uint32_t(0)); });
(void)({ const Value t242345 = TX(13886); set(x_100190, NM(179), t242345, SITE(153922)); t242345; });
(void)({ const double t242346 = 0.5; set(x_100190, NM(183), Value(t242346), SITE(153923)); t242346; });
}
} else {
if (equal(ty_100198, get(G.BIT_3862, NM(3234), SITE(153924)))) {
{
(void)({ const Value t242347 = x_100190; ({ const Value t242348[] = {Value((-a2_100200)), Value((-b_100201))}; invoke(t242347, NM(187), SITE(153925), t242348, uint32_t(2)); }); });
(void)({ const Value t242349 = x_100190; ({ const Value t242350[] = {Value((a2_100200 * 0.5)), Value(((-b_100201) * 0.7))}; invoke(t242349, NM(186), SITE(153926), t242350, uint32_t(2)); }); });
(void)({ const Value t242351 = x_100190; ({ const Value t242352[] = {Value(a2_100200), Value((b_100201 * 0.4))}; invoke(t242351, NM(186), SITE(153927), t242352, uint32_t(2)); }); });
(void)({ const Value t242353 = x_100190; ({ const Value t242354[] = {Value(((-a2_100200) * 0.4)), Value(b_100201)}; invoke(t242353, NM(186), SITE(153928), t242354, uint32_t(2)); }); });
(void)({ const Value t242355 = x_100190; invoke(t242355, NM(185), SITE(153929), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_100198, get(G.BIT_3862, NM(870), SITE(153930)))) {
{
(void)({ const Value t242356 = x_100190; ({ const Value t242357[] = {Value(((-a2_100200) * 0.5)), Value(0.0), Value((a2_100200 * 0.16)), Value(0.0), Value(G.TAU62_4642)}; invoke(t242356, NM(196), SITE(153931), t242357, uint32_t(5)); }); });
(void)({ const Value t242358 = x_100190; ({ const Value t242359[] = {Value(((-a2_100200) * 0.34)), Value(0.0)}; invoke(t242358, NM(187), SITE(153932), t242359, uint32_t(2)); }); });
(void)({ const Value t242360 = x_100190; ({ const Value t242361[] = {Value((a2_100200 * 0.3)), Value(0.0)}; invoke(t242360, NM(186), SITE(153933), t242361, uint32_t(2)); }); });
(void)({ const Value t242362 = x_100190; ({ const Value t242363[] = {Value(((a2_100200 * 0.52) + ((a2_100200 * 0.24) * std::cos((-0.8))))), Value(((a2_100200 * 0.24) * std::sin((-0.8))))}; invoke(t242362, NM(187), SITE(153934), t242363, uint32_t(2)); }); });
(void)({ const Value t242364 = x_100190; ({ const Value t242365[] = {Value((a2_100200 * 0.52)), Value(0.0), Value((a2_100200 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t242364, NM(196), SITE(153935), t242365, uint32_t(6)); }); });
}
} else {
if (equal(ty_100198, get(G.BIT_3862, NM(3554), SITE(153936)))) {
{
(void)({ const Value t242366 = x_100190; ({ const Value t242367[] = {Value(((-a2_100200) * 0.5)), Value(((-b_100201) * 0.5)), Value(a2_100200), Value(b_100201)}; invoke(t242366, NM(245), SITE(153937), t242367, uint32_t(4)); }); });
(void)({ const Value t242368 = x_100190; ({ const Value t242369[] = {Value(((-a2_100200) * 0.5)), Value(((-b_100201) * 0.2))}; invoke(t242368, NM(187), SITE(153938), t242369, uint32_t(2)); }); });
(void)({ const Value t242370 = x_100190; ({ const Value t242371[] = {Value((a2_100200 * 0.5)), Value(((-b_100201) * 0.2))}; invoke(t242370, NM(186), SITE(153939), t242371, uint32_t(2)); }); });
}
} else {
if (equal(ty_100198, get(G.BIT_3862, NM(3239), SITE(153940)))) {
{
(void)({ const Value t242372 = x_100190; ({ const Value t242373[] = {Value(((-a2_100200) * 0.5)), Value((b_100201 * 0.5))}; invoke(t242372, NM(187), SITE(153941), t242373, uint32_t(2)); }); });
(void)({ const Value t242374 = x_100190; ({ const Value t242375[] = {Value(0.0), Value(((-b_100201) * 1.4)), Value((a2_100200 * 0.5)), Value((b_100201 * 0.5))}; invoke(t242374, NM(243), SITE(153942), t242375, uint32_t(4)); }); });
(void)({ const Value t242376 = x_100190; ({ const Value t242377[] = {Value(0.0), Value(((-b_100201) * 0.3)), Value(((-a2_100200) * 0.5)), Value((b_100201 * 0.5))}; invoke(t242376, NM(243), SITE(153943), t242377, uint32_t(4)); }); });
}
} else {
if (equal(ty_100198, get(G.BIT_3862, NM(107), SITE(153944)))) {
{
(void)({ const Value t242378 = x_100190; ({ const Value t242379[] = {Value(((-a2_100200) * 0.5)), Value(((-b_100201) * 0.5))}; invoke(t242378, NM(187), SITE(153945), t242379, uint32_t(2)); }); });
(void)({ const Value t242380 = x_100190; ({ const Value t242381[] = {Value((a2_100200 * 0.5)), Value(((-b_100201) * 0.05))}; invoke(t242380, NM(186), SITE(153946), t242381, uint32_t(2)); }); });
(void)({ const Value t242382 = x_100190; ({ const Value t242383[] = {Value((a2_100200 * 0.5)), Value((b_100201 * 0.2))}; invoke(t242382, NM(186), SITE(153947), t242383, uint32_t(2)); }); });
(void)({ const Value t242384 = x_100190; ({ const Value t242385[] = {Value(((-a2_100200) * 0.5)), Value((b_100201 * 0.5))}; invoke(t242384, NM(186), SITE(153948), t242385, uint32_t(2)); }); });
(void)({ const Value t242386 = x_100190; invoke(t242386, NM(185), SITE(153949), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_100198, get(G.BIT_3862, NM(1447), SITE(153950)))) {
{
(void)({ const Value t242387 = x_100190; ({ const Value t242388[] = {Value(((-a2_100200) * 0.5)), Value(0.0)}; invoke(t242387, NM(187), SITE(153951), t242388, uint32_t(2)); }); });
(void)({ const Value t242389 = x_100190; ({ const Value t242390[] = {Value(0.0), Value((-b_100201)), Value((a2_100200 * 0.5)), Value(((-b_100201) * 0.3))}; invoke(t242389, NM(243), SITE(153952), t242390, uint32_t(4)); }); });
(void)({ const Value t242391 = x_100190; ({ const Value t242392[] = {Value((a2_100200 * 0.42)), Value((b_100201 * 0.3))}; invoke(t242391, NM(186), SITE(153953), t242392, uint32_t(2)); }); });
(void)({ const Value t242393 = x_100190; ({ const Value t242394[] = {Value(0.0), Value((b_100201 * 0.5)), Value(((-a2_100200) * 0.5)), Value(0.0)}; invoke(t242393, NM(243), SITE(153954), t242394, uint32_t(4)); }); });
}
} else {
if (equal(ty_100198, get(G.BIT_3862, NM(1205), SITE(153955)))) {
{
(void)({ Value t242395 = element(B13_100193, (i_100196 + 4.0)); double t242396 = i_100196; f5068(x_100190, a2_100200, b_100201, t242395, t242396, k_100194, T5_100202, get(self, NM(1234), SITE(153956))); });
(void)({ const Value t242397 = x_100190; invoke(t242397, NM(40), SITE(153957), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_100198, get(G.BIT_3862, NM(3555), SITE(153958)))) {
{
(void)({ const Value t242398 = x_100190; ({ const Value t242399[] = {Value(((-a2_100200) * 0.5)), Value(0.0)}; invoke(t242398, NM(187), SITE(153959), t242399, uint32_t(2)); }); });
(void)({ const Value t242400 = x_100190; ({ const Value t242401[] = {Value(((-a2_100200) * 0.1)), Value(((-a2_100200) * 0.3)), Value((a2_100200 * 0.1)), Value(0.0)}; invoke(t242400, NM(243), SITE(153960), t242401, uint32_t(4)); }); });
(void)({ const Value t242402 = x_100190; ({ const Value t242403[] = {Value((a2_100200 * 0.3)), Value((a2_100200 * 0.2)), Value((a2_100200 * 0.5)), Value(((-a2_100200) * 0.05))}; invoke(t242402, NM(243), SITE(153961), t242403, uint32_t(4)); }); });
(void)({ const Value t242404 = TX(91); set(x_100190, NM(178), t242404, SITE(153962)); t242404; });
(void)({ const double t242405 = 1.4; set(x_100190, NM(183), Value(t242405), SITE(153963)); t242405; });
(void)({ const Value t242407 = ({ const Value t242406[] = {TX(1720)}; call(T5_100202, undefined, t242406, uint32_t(1)); }); set(x_100190, NM(179), t242407, SITE(153964)); t242407; });
(void)({ const Value t242408 = x_100190; invoke(t242408, NM(184), SITE(153965), nullptr, uint32_t(0)); });
(void)({ const Value t242409 = x_100190; invoke(t242409, NM(40), SITE(153966), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t242410 = x_100190; ({ const Value t242411[] = {Value(((-a2_100200) * 0.5)), Value(((-b_100201) * 0.5)), Value(a2_100200), Value(b_100201)}; invoke(t242410, NM(245), SITE(153967), t242411, uint32_t(4)); }); });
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
(void)({ const Value t242412 = x_100190; invoke(t242412, NM(182), SITE(153968), nullptr, uint32_t(0)); });
(void)({ const Value t242413 = x_100190; invoke(t242413, NM(184), SITE(153969), nullptr, uint32_t(0)); });
(void)({ const Value t242414 = x_100190; invoke(t242414, NM(40), SITE(153970), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// clocks 147431
Value w17119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box10_100801 = c[0]; 
Value i_100802 = get(self, NM(1072), SITE(155243));
if (!truthy(({ Value t243837; t243837 = ({ const Value t243838 = element(G.ENDS2_4370, i_100802); if (t243838.none()) goto L243836; get(t243838, NM(1489), SITE(155244)); }); L243836: t243837; }))) {
return listed({Value(0.0), Value(0.0)});
}
Value k_100803 = ({ const Value t243839[] = {box10_100801}; call(G.scaleOf_4737, undefined, t243839, uint32_t(1)); }); Value m3_100804 = ({ const Value t243840[] = {i_100802, box10_100801, k_100803}; call(G.aside4_4598, undefined, t243840, uint32_t(3)); }); Value D10_100805 = ({ const Value t243841[] = {i_100802, get(element(G.ENDS2_4370, i_100802), NM(1489), SITE(155245))}; call(G.chief_228, undefined, t243841, uint32_t(2)); }); Value l_100806 = ({ const Value t243843 = ({ const Value t243842[] = {i_100802}; call(G.reach_220, undefined, t243842, uint32_t(1)); }); truthy(t243843) ? t243843 : listed({get(D10_100805, NM(7), SITE(155246)), get(D10_100805, NM(7), SITE(155247))}); });
return listed({Value(f17120(({ Value t243845 = element(l_100806, 0.0); Jmin(num(t243845), ({ Value t243844 = get(D10_100805, NM(7), SITE(155248)); (num(t243844) - num(get(D10_100805, NM(158), SITE(155249)))); })); }), box10_100801, m3_100804, k_100803)), Value(f17120(({ Value t243847 = element(l_100806, 1.0); Jmax(num(t243847), num(({ Value t243846 = get(D10_100805, NM(7), SITE(155250)); add(t243846, get(D10_100805, NM(158), SITE(155251))); }))); }), box10_100801, m3_100804, k_100803))});
}
// function 148711
Value w17265(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_101366 = c.fn->held_()[0]; Box* was_101367 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now4_101368 = ({ Value t245794 = add(get(t2_101366, NM(3625), SITE(157241)), TX(2564)); add(t245794, get(t2_101366, NM(3671), SITE(157242))); });
if (truthy(({ const bool t245795 = !equal(now4_101368, was_101367->v); !t245795 ? Value(t245795) : get(t2_101366, NM(3625), SITE(157243)); }))) {
{
(void)(was_101367->v = now4_101368);
(void)({ const Value t245796 = self; invoke(t245796, NM(115), SITE(157244), nullptr, uint32_t(0)); });
(void)({ Value t245798; t245798 = ({ const Value t245801 = ({ const Value t245799 = get(self, NM(75), SITE(157245)); ({ const Value t245800[] = {TX(13981)}; invoke(t245799, NM(2437), SITE(157246), t245800, uint32_t(1)); }); }); if (t245801.none()) goto L245797; ({ const Value t245802[] = {made(SHAPE(2333), {TX(13982), TX(11)})}; invoke(t245801, NM(3667), SITE(157247), t245802, uint32_t(1)); }); }); L245797: t245798; });
}
}
return undefined;
}
// function 148727
Value w17268(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_101371 = num(c.fn->held_()[0]); const Value inp_101369 = c.fn->held_()[1]; const Value t_101340 = c.fn->held_()[2]; const Value k_101370 = c.fn->held_()[3];   
if ((g_101371 >= 0.0)) {
(void)({ Value t245810 = get(t_101340, NM(2383), SITE(157257)); ({ const double t245809 = num(get(inp_101369, NM(527), SITE(157256))); put(t245810, Value(g_101371), Value(t245809)); t245809; }); });
} else {
(void)({ const double t245811 = num(get(inp_101369, NM(527), SITE(157258))); put(t_101340, k_101370, Value(t245811)); t245811; });
}
(void)({ const Value t245812 = self; invoke(t245812, NM(35), SITE(157259), nullptr, uint32_t(0)); });
return undefined;
}
// decode 149983
Value w17390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_101736 = c[0]; 
return ({ const Value t247350 = ({ const Value t247348 = ({ const Value t247346 = self; ({ const Value t247347[] = {id_101736}; invoke(t247346, NM(1244), SITE(158753), t247347, uint32_t(1)); }); }); ({ const Value t247349[] = {Value(function(w17391, "", 1, {self}, 2))}; invoke(t247348, NM(1255), SITE(158754), t247349, uint32_t(1)); }); }); ({ const Value t247351[] = {Value(function(w17393, "", 0, {}, 2))}; invoke(t247350, NM(2666), SITE(158755), t247351, uint32_t(1)); }); });
}
// function 150170
Value w17421(const Call& c) { Globals& G = *now_; (void)c;     Value e_101819 = c[0]; 
return Value(({ double t247685 = ({ double t247684 = ({ Value t247681 = ({ const Value t247678[] = {e_101819, TX(2097), TX(14140), TX(6626), TX(6693), TX(198)}; call(G.at13_4830, undefined, t247678, uint32_t(6)); }); (num(t247681) * num(({ const Value t247679 = e_101819; ({ const Value t247680[] = {Value((-3.0)), Value(2.0)}; invoke(t247679, NM(405), SITE(159048), t247680, uint32_t(2)); }); }))); }); (t247684 * num(({ const Value t247682 = e_101819; ({ const Value t247683[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t247682, NM(422), SITE(159049), t247683, uint32_t(3)); }); }))); }); (t247685 * (truthy(get(e_101819, NM(1794), SITE(159050))) ? 0.5 : 1.0)); }));
}
// function 150232
Value w17480(const Call& c) { Globals& G = *now_; (void)c;     Value e_101878 = c[0]; 
return Value(({ double t248149 = ({ Value t248146 = ({ const Value t248144[] = {e_101878, TX(7860), TX(14150), TX(14152)}; call(G.at13_4830, undefined, t248144, uint32_t(4)); }); (num(t248146) * ({ double t248145 = (num(get(e_101878, NM(3773), SITE(159278))) * 1.3); (t248145 + (0.4 * num(get(e_101878, NM(293), SITE(159279))))); })); }); (t248149 * num(({ const Value t248147 = e_101878; ({ const Value t248148[] = {Value(58.0), Value(215.0)}; invoke(t248147, NM(422), SITE(159280), t248148, uint32_t(2)); }); }))); }));
}
// up4 150413
Value w17635(const Call& c) { Globals& G = *now_; (void)c;     Value x_102038 = c[0]; Value a2_102039 = c[1]; Value b_102040 = c[2]; 
Value t_102041 = ({ const Value t249068[] = {Value(({ double t249069 = (num(x_102038) - num(a2_102039)); (t249069 / (num(b_102040) - num(a2_102039))); }))}; call(G.lim4_4849, undefined, t249068, uint32_t(1)); });
return Value(({ double t249070 = (num(t_102041) * num(t_102041)); (t249070 * (3.0 - (2.0 * num(t_102041)))); }));
}
// function 150476
Value w17657(const Call& c) { (void)c;     Value e_102063 = c[0]; 
return Value((({ double t249241 = ({ double t249238 = ({ bool t249235 = less(get(e_102063, NM(203), SITE(159782)), Value(1500.0), 1); (double(t249235) * num(({ const Value t249233 = e_102063; ({ const Value t249234[] = {TX(14144)}; invoke(t249233, NM(54), SITE(159783), t249234, uint32_t(1)); }); }))); }); (t249238 * num(({ const Value t249236 = e_102063; ({ const Value t249237[] = {Value(4.0), Value(12.0)}; invoke(t249236, NM(405), SITE(159784), t249237, uint32_t(2)); }); }))); }); (t249241 * num(({ const Value t249239 = e_102063; ({ const Value t249240[] = {Value(118.0), Value(272.0)}; invoke(t249239, NM(422), SITE(159785), t249240, uint32_t(2)); }); }))); }) * 1.5));
}
// function 150496
Value w17676(const Call& c) { (void)c;     Value e_102082 = c[0]; 
return Value((({ bool t249393 = equal(get(e_102082, NM(404), SITE(159871)), TX(6947)); (double(t249393) * num(({ const Value t249391 = e_102082; ({ const Value t249392[] = {Value(0.0), Value(5.0)}; invoke(t249391, NM(405), SITE(159872), t249392, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150509
Value w17687(const Call& c) { (void)c;     Value e_102093 = c[0]; 
return Value(({ Value t249473 = ({ const Value t249469 = e_102093; ({ const Value t249470[] = {TX(61), TX(214), TX(8137), TX(1882)}; invoke(t249469, NM(54), SITE(159912), t249470, uint32_t(4)); }); }); (num(t249473) * num(({ const Value t249471 = e_102093; ({ const Value t249472[] = {Value((-2.0)), Value(3.0)}; invoke(t249471, NM(405), SITE(159913), t249472, uint32_t(2)); }); }))); }));
}
// function 150530
Value w17708(const Call& c) { (void)c;     Value e_102114 = c[0]; 
return Value(({ Value t249599 = ({ double t249595 = (0.25 * num(({ const Value t249591 = e_102114; ({ const Value t249592[] = {TX(214), TX(1882), TX(61)}; invoke(t249591, NM(54), SITE(159980), t249592, uint32_t(3)); }); }))); add(Value(t249595), ({ const Value t249593 = e_102114; ({ const Value t249594[] = {Value(1500.0)}; invoke(t249593, NM(218), SITE(159981), t249594, uint32_t(1)); }); })); }); (num(t249599) * ({ double t249598 = ({ double t249596 = (num(get(e_102114, NM(3773), SITE(159982))) * 1.8); (t249596 + (0.35 * num(get(e_102114, NM(293), SITE(159983))))); }); (t249598 + ({ double t249597 = (equal(get(e_102114, NM(79), SITE(159984)), TX(2476)) ? 0.4 : 0.12); (t249597 * num(get(e_102114, NM(352), SITE(159985)))); })); })); }));
}
// function 150552
Value w17727(const Call& c) { (void)c;     Value e_102133 = c[0]; 
return Value(({ Value t249710 = ({ Value t249705 = ({ const Value t249701 = e_102133; ({ const Value t249702[] = {TX(61), TX(214)}; invoke(t249701, NM(54), SITE(160049), t249702, uint32_t(2)); }); }); add(t249705, Value((0.4 * num(({ const Value t249703 = e_102133; ({ const Value t249704[] = {TX(1934), TX(3405), TX(233)}; invoke(t249703, NM(54), SITE(160050), t249704, uint32_t(3)); }); }))))); }); (num(t249710) * ({ double t249709 = (0.75 * num(({ const Value t249706 = e_102133; ({ const Value t249707[] = {Value((-7.0)), Value((-1.0))}; invoke(t249706, NM(405), SITE(160051), t249707, uint32_t(2)); }); }))); (t249709 * num(({ Value t249708 = add(Value(0.6), get(e_102133, NM(3773), SITE(160052))); add(t249708, Value((0.8 * num(get(e_102133, NM(3774), SITE(160053)))))); }))); })); }));
}
// gem 151051
Value w17844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102426 = c[0]; 
Value t_102427 = get(self, NM(153), SITE(161087)); Value e_102428 = get(self, NM(247), SITE(161088));
if (truthy(({ const Value t250981 = ({ const bool t250980 = less(get(self, NM(553), SITE(161089)), Value(1.0), 0); t250980 ? Value(t250980) : get(o_102426, NM(2391), SITE(161090)); }); truthy(t250981) ? t250981 : get(e_102428, NM(482), SITE(161091)); }))) {
{
(void)({ const Value t250982 = null; set(self, NM(3782), t250982, SITE(161092)); t250982; });
return undefined;
}
}
if (equal(get(self, NM(3782), SITE(161093)), null)) {
(void)({ const Value t250986 = ({ Value t250985 = add(add(t_102427, Value(Jmax(0.0, (num(add(({ const Value t250983 = get(self, NM(3804), SITE(161094)); !t250983.none() ? t250983 : Value((-1000000000.0)); }), Value(420.0))) - num(t_102427))))), Value(280.0)); add(t250985, Value((300.0 * num(({ const Value t250984 = self; invoke(t250984, NM(1305), SITE(161095), nullptr, uint32_t(0)); }))))); }); set(self, NM(3782), t250986, SITE(161096)); t250986; });
}
if (less(t_102427, get(self, NM(3782), SITE(161097)), 0)) {
return undefined;
}
Value W9_102429 = Value(array());
Value sum5_102430 = Value(0.0);
for (Keys t250987(G.VOX_4856); t250987.next();) { Value v_102432 = t250987.now();
if (truthy(({ const Value t250991 = get(element(element(G.VOX_4856, v_102432), 7.0), NM(3794), SITE(161098)); !truthy(t250991) ? t250991 : Value(((num(t_102427) - num(({ const Value t250990 = ({ const Value t250988 = get(self, NM(12), SITE(161099)); ({ const Value t250989[] = {v_102432}; invoke(t250988, NM(197), SITE(161100), t250989, uint32_t(1)); }); }); !t250990.none() ? t250990 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_102433 = ({ const Value t250992 = self; ({ const Value t250993[] = {v_102432}; invoke(t250992, NM(1969), SITE(161101), t250993, uint32_t(1)); }); });
if (less(w_102433, Value(0.1), 1)) {
{
(void)({ const Value t250994 = W9_102429; ({ const Value t250995[] = {listed({v_102432, w_102433})}; invoke(t250994, NM(2), SITE(161102), t250995, uint32_t(1)); }); });
(void)(sum5_102430 = add(sum5_102430, w_102433));
}
}
}
}
}
(void)({ const Value t250997 = add(t_102427, Value((truthy(lengthOf(W9_102429, SITE(161104))) ? (420.0 + (480.0 * num(({ const Value t250996 = self; invoke(t250996, NM(1305), SITE(161103), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(3782), t250997, SITE(161105)); t250997; });
if (!truthy(lengthOf(W9_102429, SITE(161106)))) {
return undefined;
}
double q2_102431 = ({ Value t250999 = ({ const Value t250998 = self; invoke(t250998, NM(1305), SITE(161107), nullptr, uint32_t(0)); }); (num(t250999) * num(sum5_102430)); });
for (Walk t251000(W9_102429); t251000.next();) { const Value t251001 = listOf(t251000.now()); Value v_102434 = element(t251001, 0.0); Value w_102435 = element(t251001, 1.0);
if (((q2_102431 = (q2_102431 - num(w_102435))) <= 0.0)) {
{
(void)({ const Value t251002 = get(self, NM(12), SITE(161108)); ({ const Value t251003[] = {v_102434, t_102427}; invoke(t251002, NM(200), SITE(161109), t251003, uint32_t(2)); }); });
(void)({ const Value t251004 = t_102427; set(self, NM(3804), t251004, SITE(161110)); t251004; });
(void)({ const Value t251005 = self; ({ const Value t251006[] = {v_102434, Value(1.0)}; invoke(t251005, NM(17), SITE(161111), t251006, uint32_t(2)); }); });
(void)({ Value t251008; t251008 = ({ const Value t251009 = self; const Value t251010 = get(t251009, NM(1993), SITE(161112)); if (t251010.none()) goto L251007; ({ const Value t251011[] = {made(SHAPE(2376), {t_102427, v_102434})}; call(t251010, t251009, t251011, uint32_t(1)); }); }); L251007: t251008; });
break;
}
}
}
return undefined;
}
// hall 152089
Value w17948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_102849 = ({ const Value t252602 = ({ Value t252600; t252600 = ({ const Value t252601 = get(get(self, NM(3820), SITE(162664)), NM(247), SITE(162665)); if (t252601.none()) goto L252599; get(t252601, NM(3787), SITE(162666)); }); L252599: t252600; }); truthy(t252602) ? t252602 : TX(239); }); Value H6_102850 = ({ const Value t252604 = self; Value t252603 = get(t252604, NM(77), SITE(162667)); if (!truthy(t252603)) { t252603 = Value(object()); set(t252604, NM(77), t252603, SITE(162668)); } t252603; });
if ((({ Value t252605 = get(H6_102850, NM(329), SITE(162669)); equal(t252605, get(self, NM(2070), SITE(162670))); }) && equal(get(H6_102850, NM(57), SITE(162671)), kind3_102849))) {
return get(H6_102850, NM(458), SITE(162672));
}
Value c2_102851 = get(self, NM(2070), SITE(162673));
if (truthy(({ const bool t252607 = ({ Value t252606 = get(H6_102850, NM(329), SITE(162674)); equal(t252606, get(self, NM(2070), SITE(162675))); }); !t252607 ? Value(t252607) : get(H6_102850, NM(581), SITE(162676)); }))) {
{
Value old3_102856 = get(H6_102850, NM(581), SITE(162677)); Value o2_102857 = get(H6_102850, NM(458), SITE(162678));
(void)({ const Value t252608 = get(old3_102856, NM(790), SITE(162679)); ({ const Value t252609[] = {Value(0.0), get(c2_102851, NM(3735), SITE(162680)), Value(0.8)}; invoke(t252608, NM(3737), SITE(162681), t252609, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(203), SITE(162682)), NM(3835), SITE(162683)))) {
(void)({ const Value t252610[] = {Value(function(w17949, "", 0, {old3_102856, o2_102857}, 2)), Value(5000.0)}; call(global(NM(579), SITE(162684)), undefined, t252610, uint32_t(2)); });
}
}
}
Value b_102852 = ({ const Value t252612 = ({ const Value t252615 = H6_102850; Value t252614 = get(t252615, NM(67), SITE(162685)); if (!truthy(t252614)) { t252614 = Value(object()); set(t252615, NM(67), t252614, SITE(162686)); } t252614; }); const Value t252613 = add(kind3_102849, get(c2_102851, NM(3854), SITE(162687))); Value t252611 = element(t252612, t252613); if (!truthy(t252611)) { t252611 = ({ const Value t252616 = self; ({ const Value t252617[] = {c2_102851, element(G.ECHO_4854, kind3_102849)}; invoke(t252616, NM(48), SITE(162688), t252617, uint32_t(2)); }); }); put(t252612, t252613, t252611); } t252611; });
Value v_102853 = ({ const Value t252618 = c2_102851; invoke(t252618, NM(3857), SITE(162689), nullptr, uint32_t(0)); }); Value low9_102854 = ({ const Value t252619 = c2_102851; invoke(t252619, NM(3754), SITE(162690), nullptr, uint32_t(0)); }); Value out10_102855 = ({ const Value t252620 = c2_102851; invoke(t252620, NM(3753), SITE(162691), nullptr, uint32_t(0)); });
(void)({ const bool t252621 = false; set(v_102853, NM(3858), Value(t252621), SITE(162692)); t252621; });
(void)({ const Value t252622 = b_102852; set(v_102853, NM(1695), t252622, SITE(162693)); t252622; });
(void)({ const Value t252623 = TX(14136); set(low9_102854, NM(120), t252623, SITE(162694)); t252623; });
(void)({ const double t252624 = 180.0; set(get(low9_102854, NM(3755), SITE(162695)), NM(527), Value(t252624), SITE(162696)); t252624; });
(void)({ const Value t252625 = low9_102854; ({ const Value t252626[] = {v_102853}; invoke(t252625, NM(3745), SITE(162697), t252626, uint32_t(1)); }); });
(void)({ const Value t252627 = v_102853; ({ const Value t252628[] = {out10_102855}; invoke(t252627, NM(3745), SITE(162698), t252628, uint32_t(1)); }); });
(void)({ const Value t252629 = out10_102855; ({ const Value t252630[] = {get(self, NM(2230), SITE(162699))}; invoke(t252629, NM(3745), SITE(162700), t252630, uint32_t(1)); }); });
(void)({ const Value t252631 = c2_102851; set(H6_102850, NM(329), t252631, SITE(162701)); t252631; });
(void)({ const Value t252632 = kind3_102849; set(H6_102850, NM(57), t252632, SITE(162702)); t252632; });
(void)({ const Value t252633 = low9_102854; set(H6_102850, NM(458), t252633, SITE(162703)); t252633; });
(void)({ const Value t252634 = out10_102855; set(H6_102850, NM(581), t252634, SITE(162704)); t252634; });
return low9_102854;
}
// make6 152247
Value f17965(double sec7_102943, Value f3_102944, Value c2_102922) { 
double n3_102945 = double(i32((num(get(c2_102922, NM(3854), SITE(162902))) * sec7_102943)) | i32(0.0)); double h4_102946 = double(i32((num(get(c2_102922, NM(3854), SITE(162903))) * 0.4)) | i32(0.0)); Value b_102947 = ({ const Value t252876 = c2_102922; ({ const Value t252877[] = {Value(2.0), Value(n3_102945), get(c2_102922, NM(3854), SITE(162904))}; invoke(t252876, NM(3855), SITE(162905), t252877, uint32_t(3)); }); });
{ double ch2_102949 = 0.0;
for (; (ch2_102949 < 2.0); (ch2_102949 = (ch2_102949 + 1.0))) {
{
Value x_102950 = ({ const Value t252879 = b_102947; ({ const Value t252880[] = {Value(ch2_102949)}; invoke(t252879, NM(3856), SITE(162906), t252880, uint32_t(1)); }); });
(void)({ const Value t252881[] = {x_102950, Value(n3_102945)}; call(f3_102944, undefined, t252881, uint32_t(2)); });
{ double i_102951 = 0.0;
for (; (i_102951 < h4_102946); (i_102951 = (i_102951 + 1.0))) {
{
double w_102952 = (i_102951 / h4_102946);
(void)({ double t252885 = i_102951; ({ const double t252884 = ({ double t252883 = (num(element(x_102950, i_102951)) * std::sqrt(w_102952)); (t252883 + (num(element(x_102950, ((n3_102945 - h4_102946) + i_102951))) * std::sqrt((1.0 - w_102952)))); }); put(x_102950, Value(t252885), Value(t252884)); t252884; }); });
}
} }
}
} }
Value s2_102948 = ({ const Value t252886 = c2_102922; invoke(t252886, NM(3758), SITE(162907), nullptr, uint32_t(0)); });
(void)({ const Value t252887 = b_102947; set(s2_102948, NM(1695), t252887, SITE(162908)); t252887; });
(void)({ const bool t252888 = true; set(s2_102948, NM(1079), Value(t252888), SITE(162909)); t252888; });
(void)({ const double t252889 = (sec7_102943 - 0.4); set(s2_102948, NM(3768), Value(t252889), SITE(162910)); t252889; });
(void)({ const Value t252890 = s2_102948; invoke(t252890, NM(1074), SITE(162911), nullptr, uint32_t(0)); });
return s2_102948;
}
// turn 152442
Value w17981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t253090 = c[0]; if (t253090.undef()) t253090 = Value(0.25); Value s2_103012 = t253090; 
if (truthy(({ const Value t253092 = get(self, NM(581), SITE(163116)); !truthy(t253092) ? t253092 : Value(({ Value t253091 = get(self, NM(2070), SITE(163117)); equal(t253091, get(get(self, NM(203), SITE(163118)), NM(2070), SITE(163119))); })); }))) {
{ try {
(void)({ const Value t253094 = get(get(self, NM(581), SITE(163120)), NM(790), SITE(163121)); ({ const Value t253095[] = {({ const Value t253096 = self; invoke(t253096, NM(790), SITE(163122), nullptr, uint32_t(0)); }), get(get(self, NM(2070), SITE(163123)), NM(3735), SITE(163124)), s2_103012}; invoke(t253094, NM(3737), SITE(163125), t253095, uint32_t(3)); }); });
(void)({ const Value t253097 = get(get(self, NM(367), SITE(163126)), NM(3755), SITE(163127)); ({ const Value t253098[] = {element(({ Value t253099 = G.PLACE3_4881; element(t253099, get(self, NM(881), SITE(163128))); }), 1.0), get(get(self, NM(2070), SITE(163129)), NM(3735), SITE(163130)), Value((num(s2_103012) / 3.0))}; invoke(t253097, NM(3737), SITE(163131), t253098, uint32_t(3)); }); });
}
 catch (Thrown& t253093) { (void)t253093; 
} }
}
return undefined;
}
// news 152795
Value w18041(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value lim9_103189 = c.fn->held_()[0];  Value q2_103194 = c[0]; 
return Value(({ Value t253670 = ({ const Value t253668 = element(q2_103194, 2.0); ({ const Value t253669[] = {Value(function(w18042, "", 2, {q2_103194, lim9_103189, self}, 2)), Value(0.0)}; invoke(t253668, NM(470), SITE(163610), t253669, uint32_t(2)); }); }); (num(t253670) / num(lengthOf(element(q2_103194, 2.0), SITE(163611)))); }));
}
// function 152990
Value w18107(const Call& c) { (void)c;     Value x_103365 = c[0]; 
return (equal(Value(kindOf(x_103365)), TX(112)) ? add(TX(7294), x_103365) : x_103365);
}
// function 153324
Value w18139(const Call& c) { (void)c;   const Value n3_103478 = c.fn->held_()[0];  Value m3_103479 = c[0]; Value kw_103480 = c[1]; Value i_103481 = c[2]; 
Value v_103482 = (truthy(n3_103478) ? Value(({ double t254475 = ((num(kw_103480) * 30000.0) / M_PI); (t254475 / (num(i_103481) * 100.0)); })) : kw_103480);
return ((less(i_103481, Value(3.0), 1) && less(v_103482, element(m3_103479, 1.0), 1)) ? listed({Value((num(i_103481) * 100.0)), v_103482}) : m3_103479);
}
// PY 154447
double f18224(Value H7_103983, Value z_103984, Box* yh_103943, double up6_103959, double f3_103955, double dz_103956) { 
return ({ Value t256166 = yh_103943->v; (num(t256166) - ({ double t256165 = ((num(H7_103983) - up6_103959) * f3_103955); (t256165 / num(add(z_103984, Value(dz_103956)))); })); });
}
Value w18224(const Call& c) { (void)c; Box* yh_103943 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double up6_103959 = num(c.fn->held_()[1]); const double f3_103955 = num(c.fn->held_()[2]); const double dz_103956 = num(c.fn->held_()[3]); return Value(f18224(c[0], c[1], yh_103943, up6_103959, f3_103955, dz_103956)); }
// skin 154884
Value w18278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_104361 = c[0]; Value y12_104362 = c[1]; 
Value K_104363 = get(self, NM(1130), SITE(166274)); const Value t256872 = K_104363; needObject(t256872); Value c2_104364 = get(t256872, NM(160), SITE(166275)); Value box10_104365 = get(t256872, NM(113), SITE(166276)); Value right_104366 = get(t256872, NM(327), SITE(166277)); Value s2_104367 = get(t256872, NM(78), SITE(166278)); Value k_104368 = get(t256872, NM(164), SITE(166279)); Value S37_104369 = get(t256872, NM(1810), SITE(166280)); Value here3_104370 = get(t256872, NM(151), SITE(166281));
if ((!truthy(get(S37_104369, NM(515), SITE(166282))) || less(get(here3_104370, NM(1307), SITE(166283)), Value(0.5), 1))) {
return undefined;
}
Value at15_104371 = listed({({ const Value t256873 = get(self, NM(363), SITE(166284)); !t256873.none() ? t256873 : add(y02_104361, Value(14.0)); }), ({ const Value t256874 = get(self, NM(218), SITE(166285)); !t256874.none() ? t256874 : add(y02_104361, Value(60.0)); })}); double a2_104374 = (num(s2_104367) - (({ Value t256875 = get(box10_104365, NM(4), SITE(166286)); (num(t256875) * num(get(K_104363, NM(54), SITE(166287)))); }) / num(k_104368))); double b_104375 = (a2_104374 + (num(get(box10_104365, NM(4), SITE(166288))) / num(k_104368))); double n0_104376 = std::floor((a2_104374 / 50.0)); double n12_104377 = std::floor((b_104375 / 50.0)); bool old3_104378 = equal(get(S37_104369, NM(515), SITE(166289)), TX(788)); double thin2_104379 = (1.0 - (num(({ const Value t256876[] = {get(K_104363, NM(188), SITE(166290)), Value(25.0), Value(70.0)}; call(G.ease_259, undefined, t256876, uint32_t(3)); })) * (old3_104378 ? 0.3 : 0.6))); Value by3_104380 = construct(global(NM(423), SITE(166291)), nullptr, uint32_t(0));
if (old3_104378) {
{
(void)({ const Value t256881 = ({ const Value t256877[] = {({ const Value t256878[] = {get(self, NM(1342), SITE(166292)), ({ const Value t256879 = self; ({ const Value t256880[] = {get(S37_104369, NM(811), SITE(166293))}; invoke(t256879, NM(3886), SITE(166294), t256880, uint32_t(1)); }); }), Value(0.92)}; call(G.mixc2_1897, undefined, t256878, uint32_t(3)); })}; call(G.css2_1896, undefined, t256877, uint32_t(1)); }); set(c2_104364, NM(27), t256881, SITE(166295)); t256881; });
(void)({ const Value t256882 = c2_104364; ({ const Value t256883[] = {get(box10_104365, NM(7), SITE(166296)), f18280(Value(3.25), at15_104371, y02_104361, y12_104362), get(box10_104365, NM(4), SITE(166297)), Value((num(y12_104362) - num(f18280(Value(3.25), at15_104371, y02_104361, y12_104362))))}; invoke(t256882, NM(46), SITE(166298), t256883, uint32_t(4)); }); });
}
}
{ double n3_104383 = n0_104376;
for (; (n3_104383 <= n12_104377); (n3_104383 = (n3_104383 + 1.0))) {
for (Walk t256885(({ const Value t256886 = self; ({ const Value t256887[] = {Value(n3_104383), S37_104369}; invoke(t256886, NM(216), SITE(166299), t256887, uint32_t(2)); }); })); t256885.next();) { Value q2_104384 = t256885.now();
{
if (truthy(({ const Value t256894 = ({ const Value t256891 = ({ const Value t256890 = ({ const Value t256889 = ({ const Value t256888 = get(q2_104384, NM(160), SITE(166300)); !truthy(t256888) ? t256888 : Value(less(element(element(get(q2_104384, NM(254), SITE(166301)), 0.0), 1.0), Value(0.0), 1)); }); !truthy(t256889) ? t256889 : Value(!old3_104378); }); !truthy(t256890) ? t256890 : Value(!truthy(get(S37_104369, NM(279), SITE(166302)))); }); truthy(t256891) ? t256891 : get(q2_104384, NM(1760), SITE(166303)); }); truthy(t256894) ? t256894 : ({ const Value t256893 = ({ const Value t256892 = get(q2_104384, NM(204), SITE(166304)); !truthy(t256892) ? t256892 : Value(old3_104378); }); !truthy(t256893) ? t256893 : Value(((num(get(q2_104384, NM(4), SITE(166305))) * num(k_104368)) < 0.9)); }); }))) {
continue;
}
if (truthy(({ const Value t256897 = ({ const Value t256896 = ({ const bool t256895 = old3_104378; !t256895 ? Value(t256895) : get(q2_104384, NM(254), SITE(166306)); }); !truthy(t256896) ? t256896 : get(q2_104384, NM(202), SITE(166307)); }); !truthy(t256897) ? t256897 : Value(!truthy(get(q2_104384, NM(572), SITE(166308)))); }))) {
{
(void)({ const double t256898 = 1.0; set(q2_104384, NM(572), Value(t256898), SITE(166309)); t256898; });
(void)({ const Value t256901 = ({ const Value t256899 = get(q2_104384, NM(202), SITE(166310)); ({ const Value t256900[] = {Value(function(w18281, "", 1, {}, 2))}; invoke(t256899, NM(16), SITE(166311), t256900, uint32_t(1)); }); }); set(q2_104384, NM(202), t256901, SITE(166312)); t256901; });
}
}
Value id_104385 = ({ const Value t256903 = q2_104384; Value t256902 = get(t256903, NM(50), SITE(166313)); if (!truthy(t256902)) { t256902 = ({ Value t256912 = ({ Value t256910 = ({ const Value t256909 = ({ const Value t256907 = ({ const Value t256906 = get(q2_104384, NM(160), SITE(166315)); truthy(t256906) ? t256906 : ({ const Value t256904 = get(q2_104384, NM(202), SITE(166316)); ({ const Value t256905[] = {Value(function(w18282, "", 1, {}, 2))}; invoke(t256904, NM(16), SITE(166317), t256905, uint32_t(1)); }); }); }); ({ const Value t256908[] = {get(global(NM(14), SITE(166318)), NM(15), SITE(166319))}; invoke(t256907, NM(16), SITE(166320), t256908, uint32_t(1)); }); }); invoke(t256909, NM(17), SITE(166321), nullptr, uint32_t(0)); }); add(t256910, Value(!!truthy(get(q2_104384, NM(160), SITE(166322))))); }); add(t256912, ({ const Value t256911 = get(q2_104384, NM(139), SITE(166323)); truthy(t256911) ? t256911 : TX(2); })); }); set(t256903, NM(50), t256902, SITE(166314)); } t256902; });
Value l_104386 = ({ const Value t256913 = by3_104380; ({ const Value t256914[] = {id_104385}; invoke(t256913, NM(197), SITE(166324), t256914, uint32_t(1)); }); });
if (!truthy(l_104386)) {
(void)({ const Value t256915 = by3_104380; ({ const Value t256916[] = {id_104385, (l_104386 = made(SHAPE(2469), {get(q2_104384, NM(202), SITE(166325)), get(q2_104384, NM(160), SITE(166326)), Value(array()), ({ const Value t256917 = get(q2_104384, NM(139), SITE(166327)); truthy(t256917) ? t256917 : Value(0.0); })}))}; invoke(t256915, NM(200), SITE(166328), t256916, uint32_t(2)); }); });
}
(void)({ const Value t256918 = get(l_104386, NM(204), SITE(166329)); ({ const Value t256919[] = {q2_104384}; invoke(t256918, NM(2), SITE(166330), t256919, uint32_t(1)); }); });
}
}
} }
for (Walk t256920((old3_104378 ? ({ const Value t256924 = ({ Arr* t256922 = array(1); spread(t256922, ({ const Value t256923 = by3_104380; invoke(t256923, NM(1333), SITE(166334), nullptr, uint32_t(0)); })); Value{t256922}; }); ({ const Value t256925[] = {Value(function(w18283, "", 2, {}, 2))}; invoke(t256924, NM(68), SITE(166335), t256925, uint32_t(1)); }); }) : ({ const Value t256926 = by3_104380; invoke(t256926, NM(1333), SITE(166336), nullptr, uint32_t(0)); }))); t256920.next();) { const Value t256921 = t256920.now(); needObject(t256921); Value f3_104391 = get(t256921, NM(202), SITE(166331)); Value l_104392 = get(t256921, NM(204), SITE(166332)); Value own9_104393 = get(t256921, NM(160), SITE(166333));
{
(void)({ const Value t256937 = (truthy(own9_104393) ? ({ const Value t256927[] = {({ const Value t256928[] = {get(self, NM(1342), SITE(166337)), ({ const Value t256929[] = {({ const Value t256930 = get(K_104363, NM(192), SITE(166338)); ({ const Value t256931[] = {own9_104393}; invoke(t256930, NM(297), SITE(166339), t256931, uint32_t(1)); }); }), own9_104393, Value((0.2 * num(get(K_104363, NM(225), SITE(166340)))))}; call(G.mixc2_1897, undefined, t256929, uint32_t(3)); }), Value(((old3_104378 ? 0.94 : 0.8) * thin2_104379))}; call(G.mixc2_1897, undefined, t256928, uint32_t(3)); })}; call(G.css2_1896, undefined, t256927, uint32_t(1)); }) : ({ const Value t256932[] = {({ const Value t256933[] = {get(self, NM(1342), SITE(166341)), ({ const Value t256934 = get(self, NM(1342), SITE(166342)); ({ const Value t256935[] = {Value(function(w18284, "", 2, {f3_104391}, 2))}; invoke(t256934, NM(16), SITE(166343), t256935, uint32_t(1)); }); }), Value((thin2_104379 * (truthy(({ const Value t256936 = get(element(l_104392, 0.0), NM(254), SITE(166344)); !truthy(t256936) ? t256936 : Value(!old3_104378); })) ? 0.7 : 1.0)))}; call(G.mixc2_1897, undefined, t256933, uint32_t(3)); })}; call(G.css2_1896, undefined, t256932, uint32_t(1)); })); set(c2_104364, NM(27), t256937, SITE(166345)); t256937; });
(void)({ const Value t256938 = c2_104364; invoke(t256938, NM(180), SITE(166346), nullptr, uint32_t(0)); });
for (Walk t256939(l_104392); t256939.next();) { Value q2_104396 = t256939.now();
{
if (truthy(get(q2_104396, NM(254), SITE(166347)))) {
{
if ((less(f18279(element(element(get(q2_104396, NM(254), SITE(166348)), 0.0), 0.0), box10_104365, K_104363, s2_104367, k_104368), right_104366, 1) || ({ Value t256940 = f18279(element(element(get(q2_104396, NM(254), SITE(166349)), 2.0), 0.0), box10_104365, K_104363, s2_104367, k_104368); less(t256940, get(box10_104365, NM(7), SITE(166350)), 0); }))) {
continue;
}
if (equal(lengthOf(get(q2_104396, NM(254), SITE(166351)), SITE(166352)), Value(4.0))) {
{
const Value t256941 = listOf(get(q2_104396, NM(254), SITE(166353))); Value e_104397 = element(t256941, 0.0); Value g_104398 = element(t256941, 1.0); Value h4_104399 = element(t256941, 2.0); Value u_104400 = element(t256941, 3.0);
(void)({ const Value t256942[] = {c2_104364, f18279(element(e_104397, 0.0), box10_104365, K_104363, s2_104367, k_104368), f18280(element(e_104397, 1.0), at15_104371, y02_104361, y12_104362), f18279(element(g_104398, 0.0), box10_104365, K_104363, s2_104367, k_104368), f18280(element(g_104398, 1.0), at15_104371, y02_104361, y12_104362), f18279(element(h4_104399, 0.0), box10_104365, K_104363, s2_104367, k_104368), f18280(element(h4_104399, 1.0), at15_104371, y02_104361, y12_104362), f18279(element(u_104400, 0.0), box10_104365, K_104363, s2_104367, k_104368), f18280(element(u_104400, 1.0), at15_104371, y02_104361, y12_104362)}; call(G.four2_4930, undefined, t256942, uint32_t(9)); });
continue;
}
}
(void)({ const Value t256943 = get(q2_104396, NM(254), SITE(166354)); ({ const Value t256944[] = {Value(function(w18285, "", 2, {c2_104364, box10_104365, K_104363, s2_104367, k_104368, at15_104371, y02_104361, y12_104362}, 2))}; invoke(t256943, NM(21), SITE(166355), t256944, uint32_t(1)); }); });
(void)({ const Value t256945 = c2_104364; invoke(t256945, NM(185), SITE(166356), nullptr, uint32_t(0)); });
}
} else {
{ double i_104403 = 1.0;
for (; ({ double t256947 = i_104403; less(Value(t256947), lengthOf(get(q2_104396, NM(204), SITE(166357)), SITE(166358)), 0); }); (i_104403 = (i_104403 + 1.0))) {
{
Value u_104404 = ({ Value t256948 = get(q2_104396, NM(204), SITE(166359)); element(t256948, (i_104403 - 1.0)); }); Value v_104405 = ({ Value t256949 = get(q2_104396, NM(204), SITE(166360)); element(t256949, i_104403); }); Value x02_104406 = f18279(element(u_104404, 0.0), box10_104365, K_104363, s2_104367, k_104368); Value x12_104407 = f18279(element(v_104405, 0.0), box10_104365, K_104363, s2_104367, k_104368);
if ((less(Value(Jmin(num(x02_104406), num(x12_104407))), right_104366, 1) || less(Value(Jmax(num(x02_104406), num(x12_104407))), get(box10_104365, NM(7), SITE(166361)), 0))) {
continue;
}
bool up6_104408 = ({ double t256952 = std::fabs(({ Value t256950 = element(v_104405, 1.0); (num(t256950) - num(element(u_104404, 1.0))); })); (t256952 > std::fabs(({ Value t256951 = element(v_104405, 0.0); (num(t256951) - num(element(u_104404, 0.0))); }))); }); double w_104409 = (up6_104408 ? (Jmax(1.0, (num(get(q2_104396, NM(4), SITE(166362))) * num(k_104368))) / 2.0) : (Jmax(1.0, ((num(get(q2_104396, NM(4), SITE(166363))) * num(k_104368)) * 0.5)) / 2.0)); Value y2_104410 = (less(element(u_104404, 1.0), Value((-6.9)), 2) ? y02_104361 : f18280(element(u_104404, 1.0), at15_104371, y02_104361, y12_104362)); Value y3_104411 = ((less(element(v_104405, 1.0), Value(3.2), 3) && !old3_104378) ? y12_104362 : f18280(element(v_104405, 1.0), at15_104371, y02_104361, y12_104362));
if (up6_104408) {
(void)({ const Value t256953[] = {c2_104364, Value((num(x02_104406) - w_104409)), y2_104410, add(x02_104406, Value(w_104409)), y2_104410, add(x12_104407, Value(w_104409)), y3_104411, Value((num(x12_104407) - w_104409)), y3_104411}; call(G.four2_4930, undefined, t256953, uint32_t(9)); });
} else {
(void)({ const Value t256954[] = {c2_104364, x02_104406, Value((num(y2_104410) - w_104409)), x12_104407, Value((num(y3_104411) - w_104409)), x12_104407, add(y3_104411, Value(w_104409)), x02_104406, add(y2_104410, Value(w_104409))}; call(G.four2_4930, undefined, t256954, uint32_t(9)); });
}
}
} }
}
}
}
(void)({ const Value t256955 = c2_104364; invoke(t256955, NM(182), SITE(166364), nullptr, uint32_t(0)); });
}
}
if (truthy(get(S37_104369, NM(279), SITE(166365)))) {
{
Value y_104412 = f18280(Value(3.25), at15_104371, y02_104361, y12_104362); double t_104413 = Jmax(2.0, (0.09 * num(k_104368))); Value q2_104414 = listed({Value(186.0), Value(150.0), Value(54.0)});
(void)({ const Value t256959 = ({ const Value t256956[] = {({ const Value t256957 = get(K_104363, NM(192), SITE(166366)); ({ const Value t256958[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; invoke(t256957, NM(297), SITE(166367), t256958, uint32_t(1)); }); })}; call(G.css2_1896, undefined, t256956, uint32_t(1)); }); set(c2_104364, NM(27), t256959, SITE(166368)); t256959; });
(void)({ const Value t256960 = c2_104364; ({ const Value t256961[] = {get(box10_104365, NM(7), SITE(166369)), y_104412, get(box10_104365, NM(4), SITE(166370)), Value((num(y12_104362) - num(y_104412)))}; invoke(t256960, NM(46), SITE(166371), t256961, uint32_t(4)); }); });
(void)({ const Value t256966 = ({ const Value t256962[] = {({ const Value t256963[] = {({ const Value t256964 = get(K_104363, NM(192), SITE(166372)); ({ const Value t256965[] = {q2_104414}; invoke(t256964, NM(297), SITE(166373), t256965, uint32_t(1)); }); }), q2_104414, Value((0.2 * num(get(K_104363, NM(225), SITE(166374)))))}; call(G.mixc2_1897, undefined, t256963, uint32_t(3)); })}; call(G.css2_1896, undefined, t256962, uint32_t(1)); }); set(c2_104364, NM(27), t256966, SITE(166375)); t256966; });
(void)({ const Value t256967 = c2_104364; ({ const Value t256968[] = {get(box10_104365, NM(7), SITE(166376)), y_104412, get(box10_104365, NM(4), SITE(166377)), Value(t_104413)}; invoke(t256967, NM(46), SITE(166378), t256968, uint32_t(4)); }); });
(void)({ const Value t256973 = ({ const Value t256969[] = {({ const Value t256970 = get(K_104363, NM(192), SITE(166379)); ({ const Value t256971[] = {({ const Value t256972[] = {q2_104414, Value(0.55)}; call(G.dim14_4928, undefined, t256972, uint32_t(2)); })}; invoke(t256970, NM(297), SITE(166380), t256971, uint32_t(1)); }); })}; call(G.css2_1896, undefined, t256969, uint32_t(1)); }); set(c2_104364, NM(27), t256973, SITE(166381)); t256973; });
(void)({ const Value t256974 = c2_104364; ({ const Value t256975[] = {get(box10_104365, NM(7), SITE(166382)), add(y_104412, Value(t_104413)), get(box10_104365, NM(4), SITE(166383)), Value((t_104413 * 0.7))}; invoke(t256974, NM(46), SITE(166384), t256975, uint32_t(4)); }); });
}
}
return undefined;
}
// step 155593
Value w18341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257810 = c[0]; needObject(t257810); Value v_104705 = get(t257810, NM(188), SITE(167177)); Value dt_104706 = get(t257810, NM(2481), SITE(167178)); Value lead_104707 = get(t257810, NM(1069), SITE(167179)); Value t257811 = get(t257810, NM(1943), SITE(167180)); if (t257811.undef()) t257811 = Value(0.0); Value gas_104708 = t257811; Value t257812 = get(t257810, NM(209), SITE(167181)); if (t257812.undef()) t257812 = Value(0.0); Value foot8_104709 = t257812; Value t257813 = get(t257810, NM(2450), SITE(167182)); if (t257813.undef()) t257813 = Value(0.0); Value cruise_104710 = t257813; Value pedal2_104711 = get(t257810, NM(722), SITE(167183)); Value t257814 = get(t257810, NM(2467), SITE(167184)); if (t257814.undef()) t257814 = Value(Jmax(num(foot8_104709), num(get(self, NM(127), SITE(167185))))); Value brakes2_104712 = t257814; Value t257815 = get(t257810, NM(1678), SITE(167186)); if (t257815.undef()) t257815 = Value(0.05); Value late3_104713 = t257815; 
if (!less(dt_104706, Value(0.0), 1)) {
return (truthy(get(self, NM(132), SITE(167188))) ? get(self, NM(581), SITE(167187)) : null);
}
(void)({ const Value t257816 = self; ({ const Value t257817[] = {v_104705, dt_104706, ({ const Value t257818 = pedal2_104711; !t257818.none() ? t257818 : get(self, NM(266), SITE(167189)); }), brakes2_104712}; invoke(t257816, NM(2051), SITE(167190), t257817, uint32_t(4)); }); });
Value again4_104714 = get(self, NM(1416), SITE(167191)); Value stop2_104715 = Value(function(w18342, "stop2", 0, {again4_104714, foot8_104709, self}, 2));
Value waits_104716 = ({ const Value t257820 = ({ const Value t257819 = get(self, NM(132), SITE(167192)); !truthy(t257819) ? t257819 : Value(less(get(self, NM(1416), SITE(167193)), Value(0.0), 1)); }); !truthy(t257820) ? t257820 : lead_104707; });
if (((((less(foot8_104709, Value(0.05), 1) || less(gas_104708, Value(0.5), 3)) || (less(v_104705, Value(0.5), 0) && !truthy(waits_104716))) || (less(v_104705, Value((truthy(get(self, NM(132), SITE(167194))) ? 23.0 : 21.0)), 1) && !truthy(({ Value t257822; t257822 = ({ const Value t257823 = lead_104707; if (t257823.none()) goto L257821; get(t257823, NM(367), SITE(167195)); }); L257821: t257822; })))) || !truthy(lead_104707))) {
return (truthy(get(self, NM(132), SITE(167198))) ? (less(foot8_104709, Value(0.05), 1) ? ({ ({ const double t257824 = 0.0; set(self, NM(1416), Value(t257824), SITE(167196)); t257824; }); ({ const Value t257825 = self; invoke(t257825, NM(199), SITE(167197), nullptr, uint32_t(0)); }); (null); }) : call(stop2_104715, undefined, nullptr, uint32_t(0))) : null);
}
double rel_104717 = (num(v_104705) - num(get(lead_104707, NM(188), SITE(167199)))); double air_104718 = Jmax(4.0, (2.5 + (num(v_104705) * 1.5))); Value d_104719 = get(lead_104707, NM(248), SITE(167200)); double from3_104720 = ((air_104718 + (Jmax(0.0, rel_104717) * 3.2)) + ((rel_104717 * rel_104717) / 5.0));
if (!truthy(get(self, NM(132), SITE(167201)))) {
{
if (((!(less(gas_104708, Value(0.05), 1) || less(cruise_104710, Value(0.0), 1)) || ((rel_104717 < 0.3) && less(d_104719, Value(((num(v_104705) * 0.8) + 2.0)), 1))) || less(d_104719, Value(from3_104720), 1))) {
return null;
}
(void)({ const bool t257826 = true; set(self, NM(132), Value(t257826), SITE(167202)); t257826; });
(void)({ const Value t257827 = cruise_104710; set(self, NM(1416), t257827, SITE(167203)); t257827; });
(void)({ const double t257828 = Jmax(num(v_104705), (num(cruise_104710) / 3.6)); set(self, NM(1436), Value(t257828), SITE(167204)); t257828; });
(void)({ const Value t257830 = (less(gas_104708, Value(0.05), 1) ? gas_104708 : Value(Jmin(0.3, num(({ const Value t257829 = pedal2_104711; !t257829.none() ? t257829 : Value(0.15); }))))); set(self, NM(266), t257830, SITE(167205)); t257830; });
(void)({ const Value t257834 = ({ Value t257833 = get(self, NM(266), SITE(167206)); add(t257833, ({ const Value t257831[] = {Value(({ double t257832 = (num(get(self, NM(3902), SITE(167207))) * 0.8); (t257832 / num(get(self, NM(2944), SITE(167208)))); })), Value((-0.35)), Value(0.0)}; call(G.clamp25_4951, undefined, t257831, uint32_t(3)); })); }); set(self, NM(141), t257834, SITE(167209)); t257834; });
(void)({ const double t257835 = 0.0; set(self, NM(127), Value(t257835), SITE(167210)); t257835; });
if (less(cruise_104710, Value(0.0), 1)) {
{
(void)({ const Value t257836 = listed({TX(4966)}); set(self, NM(2055), t257836, SITE(167211)); t257836; });
}
}
}
} else {
if ((less(d_104719, Value(Jmax(((air_104718 * 1.7) + 6.0), (from3_104720 + 12.0))), 1) || (!truthy(get(self, NM(1416), SITE(167212))) && less(gas_104708, Value(0.05), 0)))) {
return call(stop2_104715, undefined, nullptr, uint32_t(0));
}
}
double need3_104721 = ((rel_104717 > 0.0) ? ((rel_104717 * rel_104717) / (2.0 * Jmax(0.5, (num(d_104719) - 2.5)))) : 0.0); double soon2_104722 = (rel_104717 + (num(get(self, NM(126), SITE(167213))) * num(late3_104713))); double P15_104723 = Jmin(0.3, (1.3 / num(get(self, NM(2944), SITE(167214))))); Value hold4_104724 = ({ const Value t257837[] = {Value(({ double t257838 = ((-num(get(self, NM(3902), SITE(167215)))) * 0.8); (t257838 / num(get(self, NM(2944), SITE(167216)))); })), Value(0.0), Value(0.35)}; call(G.clamp25_4951, undefined, t257837, uint32_t(3)); }); Value a2_104725 = ({ const Value t257839[] = {Value((((num(d_104719) - air_104718) * 0.16) - (soon2_104722 * 0.62))), Value((-2.6)), Value(1.3)}; call(G.clamp25_4951, undefined, t257839, uint32_t(3)); }); Value want_104726 = ((need3_104721 > 1.4) ? Value((-Jmin(7.0, (need3_104721 * 1.15)))) : a2_104725); double slow5_104727 = (num(get(self, NM(3902), SITE(167217))) - num(want_104726));
if ((less(want_104726, Value((-0.5)), 0) || (((slow5_104727 > 0.1) && less(get(self, NM(266), SITE(167218)), Value(0.005), 0)) && less(want_104726, Value(0.0), 0)))) {
{
(void)({ const Value t257840 = self; const Value t257842 = get(t257840, NM(127), SITE(167219)); const Value t257843 = add(t257842, ({ const Value t257844[] = {Value(({ Value t257846 = ({ const Value t257845[] = {Value(Jmax((((-num(want_104726)) - 0.4) * 0.1), (slow5_104727 * 0.1)))}; call(G.clamp25_4951, undefined, t257845, uint32_t(1)); }); (num(t257846) - num(get(self, NM(127), SITE(167220)))); })), Value(((-num(dt_104706)) * 1.6)), Value((num(dt_104706) * ((need3_104721 > 3.0) ? 3.0 : 1.0)))}; call(G.clamp25_4951, undefined, t257844, uint32_t(3)); })); set(t257840, NM(127), t257843, SITE(167221)); t257843; });
(void)({ const double t257848 = Jmax(0.0, ({ Value t257847 = get(self, NM(266), SITE(167222)); (num(t257847) - (num(dt_104706) * 2.5)); })); set(self, NM(266), Value(t257848), SITE(167223)); t257848; });
(void)({ const double t257850 = Jmax(0.0, ({ Value t257849 = get(self, NM(141), SITE(167224)); (num(t257849) - (num(dt_104706) * 0.25)); })); set(self, NM(141), Value(t257850), SITE(167225)); t257850; });
}
} else {
{
(void)({ const double t257852 = Jmax(0.0, ({ Value t257851 = get(self, NM(127), SITE(167226)); (num(t257851) - (num(dt_104706) * 1.6)); })); set(self, NM(127), Value(t257852), SITE(167227)); t257852; });
(void)({ const Value t257855 = ({ const Value t257853[] = {({ Value t257854 = get(self, NM(141), SITE(167228)); add(t257854, Value((((num(want_104726) * num(dt_104706)) * P15_104723) * 0.3))); }), Value((-num(hold4_104724))), Value(0.5)}; call(G.clamp25_4951, undefined, t257853, uint32_t(3)); }); set(self, NM(141), t257855, SITE(167229)); t257855; });
Value g_104729 = ({ const Value t257856[] = {({ Value t257857 = add(hold4_104724, get(self, NM(141), SITE(167230))); add(t257857, Value((num(want_104726) * P15_104723))); }), Value(0.0), Value((truthy(get(self, NM(1416), SITE(167231))) ? 0.6 : Jmax(num(gas_104708), 0.05)))}; call(G.clamp25_4951, undefined, t257856, uint32_t(3)); });
(void)({ const Value t257858 = self; const Value t257860 = get(t257858, NM(266), SITE(167232)); const Value t257861 = add(t257860, ({ const Value t257862[] = {Value((num(g_104729) - num(get(self, NM(266), SITE(167233))))), Value(((-num(dt_104706)) * 1.8)), Value((num(dt_104706) * Jmax(0.15, (P15_104723 * 4.1))))}; call(G.clamp25_4951, undefined, t257862, uint32_t(3)); })); set(t257858, NM(266), t257861, SITE(167234)); t257861; });
}
}
if (truthy(({ const Value t257864 = ({ const Value t257863 = waits_104716; !truthy(t257863) ? t257863 : Value(less(get(lead_104707, NM(188), SITE(167235)), Value(1.0), 0)); }); !truthy(t257864) ? t257864 : Value(((less(v_104705, Value(4.0), 0) && less(d_104719, Value(7.0), 0)) || (less(v_104705, Value(0.3), 0) && less(d_104719, Value(14.0), 0)))); }))) {
{
Value p_104730 = (less(v_104705, Value(0.3), 0) ? Value(0.35) : ({ const Value t257865[] = {Value((0.12 + ((6.5 - num(d_104719)) * 0.16))), Value(0.12), Value(0.7)}; call(G.clamp25_4951, undefined, t257865, uint32_t(3)); }));
(void)({ const double t257868 = ({ Value t257867 = get(self, NM(127), SITE(167236)); Jmax(num(t257867), Jmin(num(p_104730), num(({ Value t257866 = get(self, NM(127), SITE(167237)); add(t257866, Value((num(dt_104706) * 2.0))); })))); }); set(self, NM(127), Value(t257868), SITE(167238)); t257868; });
(void)({ const double t257870 = ({ const double t257869 = 0.0; set(self, NM(141), Value(t257869), SITE(167239)); t257869; }); set(self, NM(266), Value(t257870), SITE(167240)); t257870; });
}
}
Value act5_104728 = ({ const Value t257871 = get(self, NM(2055), SITE(167241)); truthy(t257871) ? t257871 : Value(array()); });
(void)({ const Value t257872 = null; set(self, NM(2055), t257872, SITE(167242)); t257872; });
return ({ const Value t257873 = made(SHAPE(2476), {get(self, NM(127), SITE(167243)), get(self, NM(266), SITE(167244)), Value(true), act5_104728}); set(self, NM(581), t257873, SITE(167245)); t257873; });
}
// put 155845
Value w18365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_104808 = c[0]; Value v_104809 = c[1]; 
if (truthy(({ const bool t258109 = equal(k_104808, TX(14351)); !t258109 ? Value(t258109) : get(self, NM(150), SITE(167472)); }))) {
{
Value a2_104810 = ({ const Value t258111 = ({ Value t258110 = G.SHARE3_4964; element(t258110, get(get(self, NM(200), SITE(167473)), NM(748), SITE(167474))); }); !t258111.none() ? t258111 : Value(0.85); }); Value b_104811 = ({ const Value t258112 = element(G.SHARE3_4964, v_104809); !t258112.none() ? t258112 : Value(0.85); });
if (less(b_104811, a2_104810, 0)) {
(void)({ const Value t258114 = get(({ const Value t258113[] = {get(self, NM(150), SITE(167475))}; call(G.liveOf_2010, undefined, t258113, uint32_t(1)); }), NM(748), SITE(167476)); ({ const Value t258115[] = {Value((num(b_104811) / num(a2_104810)))}; invoke(t258114, NM(370), SITE(167477), t258115, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t258116 = (equal(k_104808, TX(1847)) && !equal(v_104809, get(get(self, NM(200), SITE(167478)), NM(79), SITE(167479)))); !t258116 ? Value(t258116) : get(self, NM(150), SITE(167480)); }))) {
(void)({ const Value t258117 = self; ({ const Value t258118[] = {Value(true)}; invoke(t258117, NM(35), SITE(167481), t258118, uint32_t(1)); }); });
}
(void)({ const Value t258119 = v_104809; put(get(self, NM(200), SITE(167482)), k_104808, t258119); t258119; });
if (truthy(({ const Value t258122 = get(self, NM(476), SITE(167483)); !truthy(t258122) ? t258122 : Value(!truthy(({ const Value t258120 = listed({TX(1847), TX(14344), TX(14346), TX(14347)}); ({ const Value t258121[] = {k_104808}; invoke(t258120, NM(306), SITE(167484), t258121, uint32_t(1)); }); }))); }))) {
(void)({ const Value t258123 = v_104809; put(get(get(self, NM(476), SITE(167485)), NM(200), SITE(167486)), k_104808, t258123); t258123; });
}
(void)({ const Value t258124 = get(get(self, NM(3636), SITE(167487)), NM(1555), SITE(167488)); ({ const Value t258125[] = {TX(14343), get(self, NM(200), SITE(167489))}; invoke(t258124, NM(200), SITE(167490), t258125, uint32_t(2)); }); });
if (isIn(k_104808, G.TOUR_4963)) {
(void)({ const Value t258126 = null; set(self, NM(653), t258126, SITE(167491)); t258126; });
}
if (equal(k_104808, TX(14344))) {
{
Value go4_104812 = ({ const Value t258132 = ({ const Value t258131 = ({ const Value t258130 = get(self, NM(1760), SITE(167492)); !truthy(t258130) ? t258130 : ({ Value t258128; t258128 = ({ const Value t258129 = get(self, NM(1512), SITE(167493)); if (t258129.none()) goto L258127; get(t258129, NM(1425), SITE(167494)); }); L258127: t258128; }); }); !truthy(t258131) ? t258131 : get(self, NM(150), SITE(167495)); }); !truthy(t258132) ? t258132 : Value(!looseEqual(get(self, NM(133), SITE(167496)), null)); });
(void)({ const Value t258133 = null; set(self, NM(1159), t258133, SITE(167497)); t258133; });
if (truthy(go4_104812)) {
{
Value h4_104813 = get(self, NM(133), SITE(167498));
(void)({ const Value t258138 = made(SHAPE(2480), {Value(Jmod((Jmod(num(h4_104813), 24.0) + 24.0), 24.0)), ({ Value t258137 = ({ const Value t258134 = self; invoke(t258134, NM(1074), SITE(167499), nullptr, uint32_t(0)); }); add(t258137, Value((num(({ const Value t258136 = add(({ const Value t258135 = get(self, NM(3907), SITE(167500)); truthy(t258135) ? t258135 : Value(0.0); }), Value(1.0)); set(self, NM(3907), t258136, SITE(167501)); t258136; })) * 0.000001))); }), Value(0.0)}); set(self, NM(1159), t258138, SITE(167502)); t258138; });
}
} else {
(void)({ const Value t258139 = null; set(self, NM(133), t258139, SITE(167503)); t258139; });
}
}
}
if (equal(k_104808, TX(14346))) {
{
(void)({ Value t258141; t258141 = ({ const Value t258142 = get(self, NM(2315), SITE(167504)); if (t258142.none()) goto L258140; ({ const Value t258143[] = {v_104809}; invoke(t258142, NM(477), SITE(167505), t258143, uint32_t(1)); }); }); L258140: t258141; });
(void)({ const Value t258144 = self; invoke(t258144, NM(1254), SITE(167506), nullptr, uint32_t(0)); });
if ((equal(v_104809, Value(G.LIVE2_1697)) && !truthy(get(get(self, NM(200), SITE(167507)), NM(133), SITE(167508))))) {
(void)({ const Value t258145 = null; set(self, NM(133), t258145, SITE(167509)); t258145; });
}
}
}
if (isIn(k_104808, G.OWN4_1700)) {
(void)({ Value t258147; t258147 = ({ const Value t258148 = get(self, NM(2315), SITE(167510)); if (t258148.none()) goto L258146; ({ const Value t258149[] = {get(self, NM(200), SITE(167511))}; invoke(t258148, NM(1799), SITE(167512), t258149, uint32_t(1)); }); }); L258146: t258147; });
}
if (equal(k_104808, TX(14347))) {
{
(void)({ const Value t258150 = ({ 0.0; undefined; }); set(self, NM(1050), t258150, SITE(167513)); t258150; });
(void)({ const Value t258151 = null; set(self, NM(150), t258151, SITE(167514)); t258151; });
}
}
if (equal(k_104808, TX(1847))) {
{
if (!truthy(element(G.LANDS2_3465, v_104809))) {
(void)({ const double t258152 = 0.0; set(get(self, NM(200), SITE(167515)), NM(79), Value(t258152), SITE(167516)); t258152; });
}
(void)({ const Value t258155 = ({ const Value t258154 = ({ Value t258153 = get(self, NM(1416), SITE(167517)); element(t258153, get(self, NM(50), SITE(167518))); }); truthy(t258154) ? t258154 : Value(object()); }); set(self, NM(673), t258155, SITE(167519)); t258155; });
(void)({ const Value t258157 = ({ const Value t258156 = get(get(self, NM(673), SITE(167520)), NM(78), SITE(167521)); !t258156.none() ? t258156 : Value(1200.0); }); set(self, NM(1819), t258157, SITE(167522)); t258157; });
(void)({ const Value t258159 = ({ const Value t258158 = get(get(self, NM(673), SITE(167523)), NM(2643), SITE(167524)); !t258158.none() ? t258158 : Value(0.0); }); set(self, NM(2643), t258159, SITE(167525)); t258159; });
(void)({ const Value t258160 = null; set(self, NM(150), t258160, SITE(167526)); t258160; });
(void)({ const Value t258161 = null; set(self, NM(133), t258161, SITE(167527)); t258161; });
(void)({ const Value t258162 = null; set(self, NM(1159), t258162, SITE(167528)); t258162; });
(void)({ const Value t258163 = self; ({ const Value t258164[] = {Value(true)}; invoke(t258163, NM(35), SITE(167529), t258164, uint32_t(1)); }); });
}
}
return undefined;
}
// draw 156526
Value w18429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105036 = c[0]; 
(void)({ const Value t259129 = get(self, NM(78), SITE(168827)); ({ const Value t259130[] = {Value(!truthy(({ const Value t259134 = get(self, NM(1760), SITE(168828)); !truthy(t259134) ? t259134 : ({ Value t259132; t259132 = ({ const Value t259133 = get(self, NM(1512), SITE(168829)); if (t259133.none()) goto L259131; get(t259133, NM(554), SITE(168830)); }); L259131: t259132; }); })))}; invoke(t259129, NM(2482), SITE(168831), t259130, uint32_t(1)); }); });
{ Finally fin_259135([&] {
(void)({ const Value t259136 = get(self, NM(78), SITE(168832)); invoke(t259136, NM(76), SITE(168833), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t259137 = self; ({ const Value t259138[] = {t_105036}; invoke(t259137, NM(297), SITE(168834), t259138, uint32_t(1)); }); });
}
}
return undefined;
}
// function 156991
Value w18488(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t259966 = self; invoke(t259966, NM(2492), SITE(169779), nullptr, uint32_t(0)); });
}
// take 157177
Value w18502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_105366 = c[0]; 
if (!truthy(k_105366)) {
return Value(0.0);
}
if (less(get(self, NM(146), SITE(169949)), k_105366, 0)) {
(void)({ const Value t260147 = self; invoke(t260147, NM(1652), SITE(169950), nullptr, uint32_t(0)); });
}
(void)({ const Value t260148 = self; const Value t260150 = get(t260148, NM(146), SITE(169951)); const double t260151 = (num(t260150) - num(k_105366)); set(t260148, NM(146), Value(t260151), SITE(169952)); t260151; });
double v_105367 = ({ double t260153 = ({ Value t260152 = get(self, NM(3031), SITE(169953)); double(i32(num(t260152)) >> (u32(num(get(self, NM(146), SITE(169954)))) & 31)); }); double(i32(t260153) & i32((double(int32_t(u32(1.0) << (u32(num(k_105366)) & 31))) - 1.0))); });
return Value(((v_105367 < double(int32_t(u32(1.0) << (u32((num(k_105366) - 1.0)) & 31)))) ? ((v_105367 - double(int32_t(u32(1.0) << (u32(num(k_105366)) & 31)))) + 1.0) : v_105367));
}
// function 158235
Value w18616(const Call& c) { (void)c;      
return undefined;
}
// ask 158921
Value w18648(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(8962), TX(14645), TX(14646)}), listed({TX(14647), TX(14648), TX(14649)})})});
}
// lines 159197
Value w18734(const Call& c) { Globals& G = *now_; (void)c;     Value x_105952 = c[0]; 
return ({ Arr* t261461 = array(7); t261461->push(listed({TX(2528), TX(14637), TX(194)})); t261461->push(listed({TX(2), glue({TX(15015), ({ const Value t261462[] = {G.FOOT3_5031}; call(G.cap2_5033, undefined, t261462, uint32_t(1)); }), TX(2873)})})); t261461->push(listed({TX(2), TX(15016)})); t261461->push(listed({TX(2528), TX(14939), TX(14757)})); t261461->push(listed({TX(2528), TX(15017), TX(14757)})); spread(t261461, (equal(get(get(x_105952, NM(248), SITE(171146)), NM(1505), SITE(171147)), TX(14647)) ? listed({listed({TX(2528), TX(15018), TX(6500)})}) : listed({listed({TX(2528), TX(15019), TX(6500)})}))); t261461->push(listed({TX(2528), TX(15020), TX(6500)})); Value{t261461}; });
}
// log 159293
Value w18770(const Call& c) { Globals& G = *now_; (void)c;     Value x_105981 = c[0]; Value k_105982 = c[1]; 
return (equal(k_105982, TX(15088)) ? glue({TX(15100), G.FOOT3_5031, TX(15101)}) : TX(15102));
}
// none 159321
Value w18779(const Call& c) { (void)c;      
return TX(15145);
}
// tease 159567
Value w18837(const Call& c) { (void)c;      
return TX(15398);
}
// ollieDoes 160143
Value w18950(const Call& c) { Globals& G = *now_; (void)c;     Value i_106205 = c[0]; Value part2_106206 = c[1]; 
return Value(((equal(part2_106206, TX(60)) || equal(part2_106206, TX(2980))) || (less(get(element(G.CARS4_5070, i_106205), NM(422), SITE(171472)), Value(1996.0), 0) && !equal(part2_106206, TX(2824)))));
}
// trapOf 160329
Value w18983(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106267 = c[0]; Value et_106268 = c[1]; Value t261816 = c[2]; if (t261816.undef()) t261816 = Value(2.0); Value dist_106269 = t261816; 
return Value((({ Value t261819 = element(get(({ Value t261817 = G.T4_5075; element(t261817, get(car3_106267, NM(141), SITE(171554))); }), NM(1939), SITE(171555)), dist_106269); (num(t261819) * num(element(get(({ Value t261818 = G.T4_5075; element(t261818, get(car3_106267, NM(141), SITE(171556))); }), NM(1938), SITE(171557)), dist_106269))); }) / num(et_106268)));
}
// ok 160920
Value w19139(const Call& c) { (void)c;     Value s2_106487 = c[0]; 
return Value((less(get(s2_106487, NM(1981), SITE(171854)), Value(3.0), 1) && looseEqual(get(get(s2_106487, NM(2006), SITE(171855)), NM(2155), SITE(171856)), null)));
}
// net3 161857
Value w19284(const Call& c) { (void)c;     Value v_106824 = c[0]; 
return (less(v_106824, Value(0.0), 0) ? made(SHAPE(2562), {Value((-num(v_106824))), Value(true)}) : made(SHAPE(2563), {v_106824}));
}
// place6 162893
Value w19328(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106918 = c[0]; 
for (Walk t263707(listed({TX(3651), TX(3407), TX(15598)})); t263707.next();) { Value c2_106919 = t263707.now();
{
Value l_106920 = f5354(s2_106918, c2_106919); Value k_106921 = ({ const Value t263708 = l_106920; ({ const Value t263709[] = {Value(function(w19329, "", 1, {}, 2))}; invoke(t263708, NM(471), SITE(172991), t263709, uint32_t(1)); }); });
if (less(k_106921, Value(0.0), 3)) {
return glue({({ const Value t263710[] = {add(k_106921, Value(1.0))}; call(G.nth_5291, undefined, t263710, uint32_t(1)); }), TX(3544), get(element(G.CLASSES_5106, c2_106919), NM(65), SITE(172992))});
}
}
}
return TX(2);
}
// still 163594
Value w19572(const Call& c) { Globals& G = *now_; (void)c;      
return G.still6_7425;
}
// coated 164292
Value w19631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107540 = c[0]; Value V5_107541 = c[1]; Value s2_107542 = c[2]; 
Value q2_107543 = get(s2_107542, NM(1725), SITE(175580)); Value to2_107544 = get(self, NM(1160), SITE(175581)); Value rest5_107545 = ({ Obj* t266014 = object(2); copyInto(t266014, s2_107542); t266014->put(NM(1725), null); Value{t266014}; }); Value M7_107546 = ({ const Value t266019 = get(q2_107543, NM(986), SITE(175582)); !truthy(t266019) ? t266019 : ({ Value t266016; t266016 = ({ const Value t266017 = x_107540; const Value t266018 = get(t266017, NM(246), SITE(175583)); if (t266018.none()) goto L266015; call(t266018, t266017, nullptr, uint32_t(0)); }); L266015: t266016; }); }); Value k_107547 = get(V5_107541, NM(164), SITE(175584)); Value X_107548 = ({ const Value t266020 = V5_107541; ({ const Value t266021[] = {get(get(self, NM(1183), SITE(175585)), NM(255), SITE(175586))}; invoke(t266020, NM(114), SITE(175587), t266021, uint32_t(1)); }); });
if (truthy(get(q2_107543, NM(986), SITE(175588)))) {
{
(void)({ const Value t266022 = get(q2_107543, NM(131), SITE(175589)); set(self, NM(1160), t266022, SITE(175590)); t266022; });
(void)({ const Value t266023 = self; ({ const Value t266024[] = {x_107540, V5_107541, rest5_107545}; invoke(t266023, NM(334), SITE(175591), t266024, uint32_t(3)); }); });
(void)({ const Value t266025 = to2_107544; set(self, NM(1160), t266025, SITE(175592)); t266025; });
}
} else {
(void)({ const Value t266026 = self; ({ const Value t266027[] = {x_107540, V5_107541, rest5_107545}; invoke(t266026, NM(334), SITE(175593), t266027, uint32_t(3)); }); });
}
if (truthy(({ const Value t266028 = M7_107546; !truthy(t266028) ? t266028 : lengthOf(get(q2_107543, NM(986), SITE(175594)), SITE(175595)); }))) {
{
Value W9_107549 = get(get(x_107540, NM(1535), SITE(175596)), NM(29), SITE(175597)); Value H6_107550 = get(get(x_107540, NM(1535), SITE(175598)), NM(42), SITE(175599)); Value page4_107551 = Value(function(w19632, "page4", 1, {W9_107549, H6_107550, M7_107546, self}, 2)); Value a2_107552 = ({ const Value t266029[] = {Value(0.0)}; call(page4_107551, undefined, t266029, uint32_t(1)); }); Value b_107553 = ({ const Value t266030[] = {Value(1.0)}; call(page4_107551, undefined, t266030, uint32_t(1)); });
(void)({ const Value t266031 = self; ({ const Value t266032[] = {a2_107552, V5_107541, rest5_107545}; invoke(t266031, NM(334), SITE(175600), t266032, uint32_t(3)); }); });
(void)({ const Value t266033 = TX(15); set(b_107553, NM(27), t266033, SITE(175601)); t266033; });
(void)({ const double t266034 = 0.34; set(b_107553, NM(30), Value(t266034), SITE(175602)); t266034; });
for (Walk t266035(get(q2_107543, NM(986), SITE(175603))); t266035.next();) { const Value t266036 = listOf(t266035.now()); Value x02_107556 = element(t266036, 0.0); Value x12_107557 = element(t266036, 1.0); Value y02_107558 = element(t266036, 2.0); Value y12_107559 = element(t266036, 3.0);
{ double n3_107560 = 0.0;
for (; (n3_107560 < 8.0); (n3_107560 = (n3_107560 + 1.0))) {
{
double e_107561 = (((n3_107560 - 5.0) * 0.022) * num(k_107547));
(void)({ const Value t266038 = b_107553; ({ const Value t266039[] = {Value((num(add(X_107548, Value((num(x02_107556) * num(k_107547))))) - e_107561)), Value((({ Value t266040 = get(V5_107541, NM(8), SITE(175604)); (num(t266040) - (num(y12_107559) * num(k_107547))); }) - e_107561)), Value((((num(x12_107557) - num(x02_107556)) * num(k_107547)) + (2.0 * e_107561))), Value((((num(y12_107559) - num(y02_107558)) * num(k_107547)) + (2.0 * e_107561)))}; invoke(t266038, NM(46), SITE(175605), t266039, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t266041 = a2_107552; ({ const Value t266042[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t266041, NM(568), SITE(175606), t266042, uint32_t(6)); }); });
(void)({ const Value t266043 = TX(1949); set(a2_107552, NM(238), t266043, SITE(175607)); t266043; });
(void)({ const Value t266044 = a2_107552; ({ const Value t266045[] = {get(b_107553, NM(1535), SITE(175608)), Value(0.0), Value(0.0)}; invoke(t266044, NM(47), SITE(175609), t266045, uint32_t(3)); }); });
(void)({ const Value t266046 = x_107540; invoke(t266046, NM(35), SITE(175610), nullptr, uint32_t(0)); });
(void)({ const Value t266047 = x_107540; ({ const Value t266048[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t266047, NM(568), SITE(175611), t266048, uint32_t(6)); }); });
(void)({ const Value t266049 = x_107540; ({ const Value t266050[] = {get(a2_107552, NM(1535), SITE(175612)), Value(0.0), Value(0.0)}; invoke(t266049, NM(47), SITE(175613), t266050, uint32_t(3)); }); });
(void)({ const Value t266051 = x_107540; invoke(t266051, NM(40), SITE(175614), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_107543, NM(995), SITE(175615)))) {
(void)({ const Value t266052 = self; ({ const Value t266053[] = {x_107540, V5_107541, get(q2_107543, NM(995), SITE(175616))}; invoke(t266052, NM(995), SITE(175617), t266053, uint32_t(3)); }); });
}
return undefined;
}
// function 164616
Value w19654(const Call& c) { (void)c;     Value c2_107662 = c[0]; 
return ({ const Value t266315 = c2_107662; ({ const Value t266316[] = {TX(965), Value(function(w19655, "", 1, {c2_107662}, 2))}; invoke(t266315, NM(2286), SITE(175828), t266316, uint32_t(2)); }); });
}
// host 164817
Value w19713(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_5408;
}
// function 165647
Value w19814(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107986 = c.fn->held_()[0];  Value p2_107992 = c[0]; 
(void)({ const Value t267148[] = {p2_107992, made(SHAPE(814), {get(c2_107986, NM(153), SITE(176447))})}; call(G.mouse_1816, undefined, t267148, uint32_t(2)); });
(void)({ const Value t267149 = p2_107992; ({ const Value t267150[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(4330), TX(4057), Value(0.003)}; invoke(t267149, NM(158), SITE(176448), t267150, uint32_t(7)); }); });
return undefined;
}
// function 166003
Value w19887(const Call& c) { (void)c;     Value c2_108194 = c[0]; 
return ({ const Value t267657 = get(c2_108194, NM(1119), SITE(176821)); truthy(t267657) ? t267657 : get(get(c2_108194, NM(452), SITE(176822)), NM(93), SITE(176823)); });
}
// S18 166587
Value w19977(const Call& c) { Globals& G = *now_; (void)c;     Value t_108314 = c[0]; Value a2_108315 = c[1]; Value b_108316 = c[2]; 
return ({ const Value t267933[] = {Value(({ double t267934 = (num(t_108314) - num(a2_108315)); (t267934 / (num(b_108316) - num(a2_108315))); }))}; call(G.ease16_5492, undefined, t267933, uint32_t(1)); });
}
// has9 166600
Value w19986(const Call& c) { Globals& G = *now_; (void)c;     Value H6_108326 = c[0]; Value k_108327 = c[1]; 
return Value(({ Value t267964 = ({ const Value t267961 = ({ Value t267959; t267959 = ({ const Value t267960 = H6_108326; if (t267960.none()) goto L267958; get(t267960, NM(2050), SITE(177116)); }); L267958: t267959; }); !t267961.none() ? t267961 : Value(25.0); }); less(t267964, element(({ const Value t267962 = G.OWNED_5506; ({ const Value t267963[] = {Value(function(w19987, "", 1, {k_108327}, 2))}; invoke(t267962, NM(381), SITE(177117), t267963, uint32_t(1)); }); }), 0.0), 3); }));
}
// function 167213
Value w20031(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108452 = c[0]; 
const Value t268411 = c2_108452; needObject(t268411); Value P15_108453 = get(t268411, NM(794), SITE(177366)); Value V5_108454 = get(t268411, NM(561), SITE(177367)); Value X_108455 = get(t268411, NM(114), SITE(177368)); Value s2_108456 = get(t268411, NM(78), SITE(177369)); Value t_108457 = get(t268411, NM(153), SITE(177370));
if (truthy(({ const Value t268414 = get(s2_108456, NM(4070), SITE(177371)); truthy(t268414) ? t268414 : Value(less(({ const Value t268412[] = {({ const Value t268413 = get(s2_108456, NM(133), SITE(177372)); !t268413.none() ? t268413 : Value(14.0); })}; call(G.dayOf4_5343, undefined, t268412, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_108458 = (num(t_108457) * 3.1); Value tube7_108459 = ({ const Value t268415[] = {get(P15_108453, NM(221), SITE(177373)), TX(4264)}; call(G.has9_5507, undefined, t268415, uint32_t(2)); }); Value m3_108460 = (truthy(tube7_108459) ? Value((num(get(P15_108453, NM(160), SITE(177374))) - 1.15)) : get(P15_108453, NM(287), SITE(177375)));
(void)({ const Value t268416 = get(c2_108452, NM(254), SITE(177376)); ({ const Value t268417[] = {({ const Value t268418[] = {add(m3_108460, Value(((0.22 * std::sin(a2_108458)) * std::cos((num(t_108457) * 0.7)))))}; call(X_108455, undefined, t268418, uint32_t(1)); }), Value(({ Value t268421 = get(V5_108454, NM(119), SITE(177377)); (num(t268421) - ({ double t268420 = (({ double t268419 = G.HIGH8_5499; (t268419 - (truthy(tube7_108459) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_108458 * 1.7)))); (t268420 * num(get(V5_108454, NM(164), SITE(177378)))); })); })), Value(function(w20032, "", 1, {t_108457}, 2))}; invoke(t268416, NM(54), SITE(177379), t268417, uint32_t(3)); }); });
return undefined;
}
// function 167253
Value w20048(const Call& c) { (void)c;   const Value c2_108483 = c.fn->held_()[0];  Value p_108484 = c[0]; 
(void)({ const Value t268483 = p_108484; ({ const Value t268484[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(16734), Value(1.0), Value(0.02)}; invoke(t268483, NM(158), SITE(177440), t268484, uint32_t(7)); }); });
(void)({ const Value t268485 = p_108484; ({ const Value t268486[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_108483, NM(153), SITE(177441))), 8.0) < 0.14) ? TX(6284) : TX(16735)), Value(0.0)}; invoke(t268485, NM(143), SITE(177442), t268486, uint32_t(5)); }); });
return undefined;
}
// fumes2 168385
Value w20238(const Call& c) { (void)c;     Value x_108980 = c[0]; Value V5_108981 = c[1]; Value G17_108982 = c[2]; Value t_108983 = c[3]; Value a2_108984 = c[4]; Value t269839 = c[5]; if (t269839.undef()) t269839 = Value(0.0); Value dx_108985 = t269839; 
{ double q2_108986 = 0.0;
for (; (q2_108986 < 9.0); (q2_108986 = (q2_108986 + 1.0))) {
{
Value f3_108987 = f61(t_108983, 0.42, q2_108986, Value(9.0), undefined);
(void)({ Value t269849 = ({ const Value t269841 = V5_108981; ({ const Value t269842[] = {Value(({ Value t269844 = ({ Value t269843 = add(Value((num(get(G17_108982, NM(716), SITE(178296))) - 0.1)), dx_108985); add(t269843, Value((0.14 * std::sin((q2_108986 * 5.0))))); }); (num(t269844) - (num(f3_108987) * 0.3)); }))}; invoke(t269841, NM(114), SITE(178297), t269842, uint32_t(1)); }); }); double t269850 = ({ Value t269847 = get(V5_108981, NM(8), SITE(178298)); (num(t269847) - ({ double t269846 = ({ double t269845 = (0.5 + (Jmod(q2_108986, 4.0) * 0.24)); (t269845 + (num(f3_108987) * 0.9)); }); (t269846 * num(get(V5_108981, NM(164), SITE(178299)))); })); }); double t269851 = ({ double t269848 = (0.07 + (num(f3_108987) * 0.3)); (t269848 * num(get(V5_108981, NM(164), SITE(178300)))); }); Value t269852 = (truthy(double(i32(q2_108986) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t269853 = (num(a2_108984) * (1.0 - num(f3_108987))); f69(x_108980, t269849, Value(t269850), t269851, t269852, Value(t269853), Value(q2_108986)); });
}
} }
return undefined;
}
// function 169723
Value w20330(const Call& c) { (void)c;     Value c2_109231 = c[0]; 
return get(get(c2_109231, NM(452), SITE(178640)), NM(1072), SITE(178641));
}
// function 170116
Value w20429(const Call& c) { (void)c;   const Value file2_109465 = c.fn->held_()[0];  Value r_109469 = c[0]; 
if (!truthy(get(r_109469, NM(1251), SITE(179142)))) {
throw Thrown{({ Value t270885 = add(file2_109465, TX(231)); add(t270885, get(r_109469, NM(2704), SITE(179143))); })};
}
return ({ const Value t270886 = r_109469; invoke(t270886, NM(3740), SITE(179144), nullptr, uint32_t(0)); });
}
// function 170661
Value w20485(const Call& c) { (void)c;      
return Value(0.22);
}
// function 170690
Value w20491(const Call& c) { (void)c;   const Value x_109663 = c.fn->held_()[0]; const Value f3_109664 = c.fn->held_()[1];  Value text2_109665 = c[0]; Value X_109666 = c[1]; Value Y_109667 = c[2]; Value max12_109668 = c[3]; 
Value w_109669 = ({ const Value t271553 = get(({ const Value t271551 = x_109663; ({ const Value t271552[] = {text2_109665}; invoke(t271551, NM(28), SITE(179748), t271552, uint32_t(1)); }); }), NM(29), SITE(179749)); truthy(t271553) ? t271553 : Value(0.0); }); Value a2_109670 = get(x_109663, NM(31), SITE(179750)); Value c2_109671 = add(X_109666, Value((equal(a2_109670, TX(11)) ? 0.0 : ((equal(a2_109670, TX(9)) || equal(a2_109670, TX(255))) ? ((-num(w_109669)) / 2.0) : (num(w_109669) / 2.0)))));
(void)({ const Value t271554 = x_109663; invoke(t271554, NM(35), SITE(179751), nullptr, uint32_t(0)); });
(void)({ const Value t271555 = x_109663; ({ const Value t271556[] = {Value((2.0 * num(c2_109671))), Value(0.0)}; invoke(t271555, NM(201), SITE(179752), t271556, uint32_t(2)); }); });
(void)({ const Value t271557 = x_109663; ({ const Value t271558[] = {Value((-1.0)), Value(1.0)}; invoke(t271557, NM(176), SITE(179753), t271558, uint32_t(2)); }); });
(void)({ const Value t271559 = f3_109664; ({ const Value t271560[] = {x_109663, text2_109665, X_109666, Y_109667}; invoke(t271559, NM(237), SITE(179754), t271560, uint32_t(4)); }); });
(void)({ const Value t271561 = x_109663; invoke(t271561, NM(40), SITE(179755), nullptr, uint32_t(0)); });
return undefined;
}
// ends 170802
Value w20504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_109699 = c[0]; 
Value r_109700 = get(self, NM(362), SITE(179938)); Value w_109701 = ({ const Value t271728[] = {get(self, NM(446), SITE(179939))}; call(G.HOST_5674, undefined, t271728, uint32_t(1)); });
if (truthy(get(r_109700, NM(1074), SITE(179940)))) {
(void)({ Value t271730; t271730 = ({ const Value t271731 = get(r_109700, NM(143), SITE(179941)); const Value t271732 = get(t271731, NM(1917), SITE(179942)); if (t271732.none()) goto L271729; ({ const Value t271733[] = {Value(false)}; call(t271732, t271731, t271733, uint32_t(1)); }); }); L271729: t271730; });
}
if (truthy(({ const Value t271734 = get(r_109700, NM(12), SITE(179943)); !truthy(t271734) ? t271734 : get(self, NM(2435), SITE(179944)); }))) {
{
(void)({ const Value t271735 = null; set(self, NM(362), t271735, SITE(179945)); t271735; });
(void)({ const Value t271740 = made(SHAPE(2741), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(2956), ({ const Value t271739 = ({ Value t271738 = ({ const Value t271737 = get(self, NM(2694), SITE(179948)); Value t271736 = get(t271737, NM(2117), SITE(179946)); if (!truthy(t271736)) { t271736 = Value(object()); set(t271737, NM(2117), t271736, SITE(179947)); } t271736; }); f6219(t271738, TX(2956), TX(13), get(get(self, NM(188), SITE(179949)), NM(146), SITE(179950)), undefined); }); truthy(t271739) ? t271739 : TX(16941); })})}), Value(array()), Value(function(w20505, "view", 0, {self}, 2)), Value(function(w20506, "at", 1, {self}, 2))}); set(self, NM(2190), t271740, SITE(179951)); t271740; });
}
} else {
{
(void)({ const Value t271741 = null; set(self, NM(2190), t271741, SITE(179952)); t271741; });
Value l_109705 = (truthy(({ const Value t271745 = get(r_109700, NM(34), SITE(179958)); truthy(t271745) ? t271745 : get(get(r_109700, NM(143), SITE(179959)), NM(4099), SITE(179960)); })) ? null : ({ Value t271744 = ({ const Value t271743 = get(self, NM(2694), SITE(179955)); Value t271742 = get(t271743, NM(2117), SITE(179953)); if (!truthy(t271742)) { t271742 = Value(object()); set(t271743, NM(2117), t271742, SITE(179954)); } t271742; }); f6219(t271744, w_109701, TX(3414), get(get(self, NM(188), SITE(179956)), NM(146), SITE(179957)), undefined); }));
if (truthy(({ const Value t271746 = l_109705; !truthy(t271746) ? t271746 : Value(!truthy(cut3_109699)); }))) {
(void)({ const Value t271747 = self; ({ const Value t271748[] = {w_109701, l_109705, Value(0.3)}; invoke(t271747, NM(4064), SITE(179961), t271748, uint32_t(3)); }); });
}
}
}
(void)({ const Value t271749 = get(self, NM(153), SITE(179962)); set(self, NM(3699), t271749, SITE(179963)); t271749; });
(void)({ const Value t271750 = self; invoke(t271750, NM(35), SITE(179964), nullptr, uint32_t(0)); });
(void)({ const Value t271751 = r_109700; invoke(t271751, NM(1062), SITE(179965), nullptr, uint32_t(0)); });
return undefined;
}
// state 171029
Value w20545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_109796 = ({ const Value t272186 = ({ Value t272183; t272183 = ({ const Value t272184 = get(self, NM(2267), SITE(180416)); const Value t272185 = get(t272184, NM(577), SITE(180417)); if (t272185.none()) goto L272182; call(t272185, t272184, nullptr, uint32_t(0)); }); L272182: t272183; }); truthy(t272186) ? t272186 : construct(global(NM(541), SITE(180418)), nullptr, uint32_t(0)); }); Value q2_109797 = get(self, NM(726), SITE(180419)); Value v_109798 = get(self, NM(188), SITE(180420)); Value w_109799 = get(self, NM(621), SITE(180421)); Value r_109800 = get(v_109798, NM(1469), SITE(180422)); Value t_109801 = get(self, NM(153), SITE(180423)); Value touch2_109802 = Value(function(w20546, "touch2", 1, {t_109801, self}, 2)); Value s2_109803 = ({ Obj* t272187 = object(8); t272187->put(NM(153), t_109801); t272187->put(NM(2299), d_109796); t272187->put(NM(133), ({ Value t272190 = ({ const Value t272188 = d_109796; invoke(t272188, NM(1303), SITE(180424), nullptr, uint32_t(0)); }); add(t272190, Value((num(({ const Value t272189 = d_109796; invoke(t272189, NM(1304), SITE(180425), nullptr, uint32_t(0)); })) / 60.0))); })); t272187->put(NM(520), ({ const Value t272191[] = {({ const Value t272192 = get(q2_109797, NM(1379), SITE(180426)); truthy(t272192) ? t272192 : Value(1.0); }), get(q2_109797, NM(1981), SITE(180427))}; call(G.wetOf_5637, undefined, t272191, uint32_t(2)); })); t272187->put(NM(1384), ({ const Value t272193[] = {get(q2_109797, NM(1981), SITE(180428))}; call(G.season4_5636, undefined, t272193, uint32_t(1)); })); t272187->put(NM(146), get(v_109798, NM(146), SITE(180429))); t272187->put(NM(2249), get(v_109798, NM(2249), SITE(180430))); copyInto(t272187, w_109799); Value{t272187}; });
if (truthy(({ Value t272194 = G.PLACE5_5584; element(t272194, get(self, NM(446), SITE(180431))); }))) {
(void)({ const Value t272195 = global(NM(51), SITE(180432)); ({ const Value t272196[] = {s2_109803, ({ Value t272198; t272198 = ({ const Value t272200 = ({ Value t272199 = G.PLACE5_5584; element(t272199, get(self, NM(446), SITE(180433))); }); const Value t272201 = get(t272200, NM(550), SITE(180434)); if (t272201.none()) goto L272197; ({ const Value t272202[] = {self, s2_109803, r_109800, touch2_109802, Value(function(w20547, "", 1, {self}, 2))}; call(t272201, t272200, t272202, uint32_t(5)); }); }); L272197: t272198; })}; invoke(t272195, NM(454), SITE(180435), t272196, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(446), SITE(180436)), TX(2956))) {
(void)({ const Value t272203 = global(NM(51), SITE(180437)); ({ const Value t272204[] = {s2_109803, made(SHAPE(2750), {({ const Value t272205[] = {get(q2_109797, NM(141), SITE(180438))}; call(G.fires_1783, undefined, t272205, uint32_t(1)); }), Value(equal(r_109800, TX(3860))), (equal(r_109800, TX(16946)) ? TX(984) : null), Value(equal(r_109800, TX(2064))), (equal(r_109800, TX(16947)) ? get(q2_109797, NM(2251), SITE(180439)) : null), (equal(r_109800, TX(16949)) ? TX(16948) : get(w_109799, NM(113), SITE(180440))), (equal(r_109800, TX(16950)) ? ({ Obj* t272206 = object(2); copyInto(t272206, get(q2_109797, NM(486), SITE(180441))); t272206->put(NM(153), Value(14.0)); Value{t272206}; }) : null), ({ Obj* t272207 = object(4); t272207->put(NM(126), get(q2_109797, NM(141), SITE(180442))); t272207->put(NM(2946), get(q2_109797, NM(1160), SITE(180443))); t272207->put(NM(127), Value((equal(get(q2_109797, NM(141), SITE(180444)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t272207, (truthy(({ const bool t272208 = equal(r_109800, TX(16951)); !t272208 ? Value(t272208) : get(q2_109797, NM(1311), SITE(180446)); })) ? made(SHAPE(2751), {get(q2_109797, NM(1311), SITE(180445))}) : Value(0.0))); Value{t272207}; }), Value(equal(r_109800, TX(16952))), Value(equal(r_109800, TX(16952))), Value(equal(r_109800, TX(16953))), Value((less(({ const Value t272209[] = {TX(3867)}; call(touch2_109802, undefined, t272209, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t272210[] = {TX(3867)}; call(touch2_109802, undefined, t272210, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t272211[] = {TX(3867)}; call(touch2_109802, undefined, t272211, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t272212[] = {TX(3863)}; call(touch2_109802, undefined, t272212, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t272216 = ({ Value t272214; t272214 = ({ const Value t272215 = get(get(self, NM(1363), SITE(180447)), NM(2401), SITE(180448)); if (t272215.none()) goto L272213; get(t272215, NM(146), SITE(180449)); }); L272213: t272214; }); truthy(t272216) ? t272216 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t272221 = ({ Value t272219; t272219 = ({ const Value t272220 = get(get(self, NM(1363), SITE(180450)), NM(4107), SITE(180451)); if (t272220.none()) goto L272218; get(t272220, NM(146), SITE(180452)); }); L272218: t272219; }); truthy(t272221) ? t272221 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t272217[] = {TX(16954)}; call(touch2_109802, undefined, t272217, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_109801) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t272225 = ({ Value t272223; t272223 = ({ const Value t272224 = get(get(self, NM(1363), SITE(180453)), NM(4108), SITE(180454)); if (t272224.none()) goto L272222; get(t272224, NM(146), SITE(180455)); }); L272222: t272223; }); truthy(t272225) ? t272225 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t272226[] = {TX(16943)}; call(touch2_109802, undefined, t272226, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t272230 = ({ Value t272228; t272228 = ({ const Value t272229 = get(get(self, NM(1363), SITE(180456)), NM(1584), SITE(180457)); if (t272229.none()) goto L272227; get(t272229, NM(146), SITE(180458)); }); L272227: t272228; }); truthy(t272230) ? t272230 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t272231[] = {TX(3850)}; call(touch2_109802, undefined, t272231, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2835), SITE(180459)), (({ Value t272237 = ({ Value t272234; t272234 = ({ const Value t272235 = get(get(self, NM(2694), SITE(180467)), NM(511), SITE(180468)); if (t272235.none()) goto L272233; get(t272235, NM(1379), SITE(180469)); }); L272233: t272234; }); equal(t272237, ({ const Value t272236 = get(q2_109797, NM(1379), SITE(180470)); truthy(t272236) ? t272236 : Value(0.0); })); }) ? get(({ const Value t272232[] = {get(get(get(self, NM(2694), SITE(180460)), NM(511), SITE(180461)), NM(141), SITE(180462)), get(get(get(self, NM(2694), SITE(180463)), NM(511), SITE(180464)), NM(1160), SITE(180465))}; call(G.paintOf_919, undefined, t272232, uint32_t(2)); }), NM(160), SITE(180466)) : null)})}; invoke(t272203, NM(454), SITE(180471), t272204, uint32_t(2)); }); });
} else {
(void)({ const Value t272238 = global(NM(51), SITE(180472)); ({ const Value t272239[] = {s2_109803, made(SHAPE(2752), {(equal(r_109800, TX(16955)) ? get(q2_109797, NM(1311), SITE(180473)) : null), Value((equal(r_109800, TX(16956)) ? 1.0 : 0.0)), (equal(r_109800, TX(16957)) ? Value(1.0) : get(w_109799, NM(1898), SITE(180474))), Value(equal(r_109800, TX(3853))), Value(equal(r_109800, TX(1138))), Value(equal(r_109800, TX(6700))), Value(equal(r_109800, TX(16958))), Value(equal(r_109800, TX(16959))), Value(equal(r_109800, TX(16958))), Value(equal(r_109800, TX(16959))), Value(!truthy(double(i32(num(({ const Value t272243 = ({ Value t272241; t272241 = ({ const Value t272242 = get(get(self, NM(1363), SITE(180475)), NM(2401), SITE(180476)); if (t272242.none()) goto L272240; get(t272242, NM(146), SITE(180477)); }); L272240: t272241; }); truthy(t272243) ? t272243 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t272244[] = {TX(1243)}; call(touch2_109802, undefined, t272244, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t272246; t272246 = ({ const Value t272247 = get(self, NM(3164), SITE(180478)); if (t272247.none()) goto L272245; ({ const Value t272248[] = {Value(function(w20548, "", 1, {}, 2))}; invoke(t272247, NM(56), SITE(180479), t272248, uint32_t(1)); }); }); L272245: t272246; })) ? 0.06 : 0.0))})}; invoke(t272238, NM(454), SITE(180480), t272239, uint32_t(2)); }); });
}
}
return s2_109803;
}
// engineOf 171346
Value w20602(const Call& c) { Globals& G = *now_; (void)c;     Value k_110004 = c[0]; 
return ({ Value t272834; t272834 = ({ const Value t272835 = element(G.KITS_122, k_110004); if (t272835.none()) goto L272833; get(t272835, NM(1917), SITE(181043)); }); L272833: t272834; });
}
// pipe5 171529
Value w20647(const Call& c) { Globals& G = *now_; (void)c;     Value G17_110100 = c[0]; 
return ({ const Value t273156 = ({ Value t273153; t273153 = ({ const Value t273155 = get(({ Value t273154 = G.ART_971; element(t273154, get(G17_110100, NM(141), SITE(181362))); }), NM(603), SITE(181363)); if (t273155.none()) goto L273152; element(t273155, 0.0); }); L273152: t273153; }); truthy(t273156) ? t273156 : made(SHAPE(93), {add(get(G17_110100, NM(665), SITE(181364)), Value(0.1)), Value(0.3)}); });
}
// function 171638
Value w20663(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110149 = c[0]; 
(void)({ const Value t273243 = p2_110149; ({ const Value t273244[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4384), G.INK15_5686, Value(0.02)}; invoke(t273243, NM(158), SITE(181433), t273244, uint32_t(7)); }); });
(void)({ const Value t273245 = p2_110149; ({ const Value t273246[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(17013), G.INK15_5686, Value(0.01)}; invoke(t273245, NM(158), SITE(181434), t273246, uint32_t(7)); }); });
return undefined;
}
// function 172159
Value w20744(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_110345 = c[0]; 
return ({ const Value t273687 = G.Film_5732; ({ const Value t273688[] = {q2_110345, ({ const Value t273689 = self; ({ const Value t273690[] = {q2_110345}; invoke(t273689, NM(1072), SITE(181780), t273690, uint32_t(1)); }); })}; invoke(t273687, NM(2978), SITE(181781), t273688, uint32_t(2)); }); });
}
// taken 173098
Value w20877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110872 = c[0]; 
(void)({ const Value t275015 = null; set(self, NM(1350), t275015, SITE(182573)); t275015; });
(void)({ const Value t275016 = self; invoke(t275016, NM(2181), SITE(182574), nullptr, uint32_t(0)); });
(void)({ Value t275018; t275018 = ({ const Value t275019 = self; const Value t275020 = get(t275019, NM(134), SITE(182575)); if (t275020.none()) goto L275017; call(t275020, t275019, nullptr, uint32_t(0)); }); L275017: t275018; });
(void)({ const Value t275021 = null; set(self, NM(134), t275021, SITE(182576)); t275021; });
(void)({ const Value t275022 = self; ({ const Value t275023[] = {id_110872}; invoke(t275022, NM(596), SITE(182577), t275023, uint32_t(1)); }); });
return undefined;
}
// function 173629
Value w20918(const Call& c) { Globals& G = *now_; (void)c;   const Value T5_111126 = c.fn->held_()[0];  Value p2_111130 = c[0]; 
(void)({ const Value t275833 = p2_111130; ({ const Value t275834[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t275835 = p2_111130; ({ const Value t275836[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17294)}), listed({Value(0.5), TX(17295)}), listed({Value(1.0), TX(17296)})}; invoke(t275835, NM(266), SITE(183427), t275836, uint32_t(7)); }); })}; invoke(t275833, NM(254), SITE(183428), t275834, uint32_t(2)); }); });
(void)({ const Value t275837 = p2_111130; ({ const Value t275838[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(17297)}; invoke(t275837, NM(158), SITE(183429), t275838, uint32_t(5)); }); });
{ double i_111131 = 0.0;
for (; (i_111131 < 11.0); (i_111131 = (i_111131 + 1.0))) {
{
double a2_111132 = ({ double t275841 = ((-1.0) + (i_111131 * 0.2)); (t275841 + (0.02 * std::sin(({ double t275840 = (num(T5_111126) * 0.6); (t275840 + i_111131); })))); }); double l_111133 = (0.07 + (0.05 * num(({ const Value t275842[] = {Value(4.0), Value(i_111131)}; call(G.hash_260, undefined, t275842, uint32_t(2)); })))); Value e_111134 = listed({Value((std::sin(a2_111132) * l_111133)), Value((0.1 + (std::cos(a2_111132) * l_111133)))});
(void)({ const Value t275843 = p2_111130; ({ const Value t275844[] = {listed({listed({Value((std::sin(a2_111132) * 0.015)), Value(0.095)}), e_111134}), TX(17298), Value(0.006)}; invoke(t275843, NM(204), SITE(183430), t275844, uint32_t(3)); }); });
for (Walk t275845(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t275845.next();) { const Value t275846 = listOf(t275845.now()); Value u_111135 = element(t275846, 0.0); Value v_111136 = element(t275846, 1.0);
(void)({ const Value t275847 = p2_111130; ({ const Value t275848[] = {add(element(e_111134, 0.0), u_111135), add(element(e_111134, 1.0), v_111136), Value(0.0125), ({ Value t275849 = listed({TX(17299), TX(17300), TX(17301)}); element(t275849, Jmod(i_111131, 3.0)); }), Value(0.0)}; invoke(t275847, NM(143), SITE(183431), t275848, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// spot 173733
Value w20931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_111206 = c[0]; Value u_111207 = c[1]; Value v_111208 = c[2]; Value z_111209 = c[3]; 
const Value t276007 = self; needObject(t276007); Value L3_111210 = get(t276007, NM(192), SITE(183551)); Value k_111211 = get(L3_111210, NM(164), SITE(183552)); Value cx_111212 = element(get(L3_111210, NM(613), SITE(183553)), n3_111206); double sh3_111213 = ({ double t276011 = ({ double t276010 = ({ double t276008 = G.F6_5800; (t276008 * ((num(get(self, NM(4), SITE(183554))) / 2.0) - num(cx_111212))); }); (t276010 / Jmax(60.0, ({ Value t276009 = get(L3_111210, NM(612), SITE(183555)); (num(t276009) - num(get(L3_111210, NM(2535), SITE(183556)))); }))); }); (t276011 * num(get(L3_111210, NM(617), SITE(183557)))); });
return listed({add(cx_111212, Value((num(k_111211) * num(add(u_111207, Value((sh3_111213 * num(v_111208)))))))), Value(({ double t276014 = ({ Value t276012 = get(L3_111210, NM(612), SITE(183558)); (num(t276012) - ((num(k_111211) * G.F6_5800) * num(v_111208))); }); (t276014 - ({ double t276013 = (num(z_111209) * num(k_111211)); (t276013 * G.UP2_5801); })); }))});
}
// key 173762
Value w20936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_111237 = ({ const Value t276057 = get(get(self, NM(3702), SITE(183584)), NM(2101), SITE(183585)); truthy(t276057) ? t276057 : Value(0.0); }); double turn6_111238 = (truthy(get(self, NM(4122), SITE(183586))) ? 1.0 : 0.0);
(void)({ const Value t276061 = (truthy(get(self, NM(553), SITE(183589))) ? Value(0.0) : ({ Value t276060 = ({ const Value t276058 = get(self, NM(3501), SITE(183587)); truthy(t276058) ? t276058 : Value(0.0); }); add(t276060, Value(((turn6_111238 - num(({ const Value t276059 = get(self, NM(3501), SITE(183588)); truthy(t276059) ? t276059 : Value(0.0); }))) * 0.3))); })); set(self, NM(3501), t276061, SITE(183590)); t276061; });
Value q2_111239 = get(self, NM(3501), SITE(183591)); double z_111240 = (0.012 * num(a2_111237));
(void)({ const Value t276062 = self; ({ const Value t276063[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t276062, NM(4133), SITE(183592), t276063, uint32_t(6)); }); });
(void)({ const Value t276064 = self; ({ const Value t276065[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t276064, NM(4133), SITE(183593), t276065, uint32_t(6)); }); });
for (Walk t276066(listed({Value(0.0), Value(0.004), Value(0.008)})); t276066.next();) { Value e_111241 = t276066.now();
(void)({ const Value t276067 = self; ({ const Value t276068[] = {Value(0.0), add(e_111241, Value(z_111240)), Value(function(w20937, "", 1, {e_111241, q2_111239}, 2))}; invoke(t276067, NM(1229), SITE(183594), t276068, uint32_t(3)); }); });
}
(void)({ const Value t276069 = self; ({ const Value t276070[] = {Value(0.0), Value((0.006 + z_111240)), Value(function(w20939, "", 1, {}, 2))}; invoke(t276069, NM(1229), SITE(183595), t276070, uint32_t(3)); }); });
(void)({ const Value t276071 = self; ({ const Value t276072[] = {Value(0.0), Value((0.007 + z_111240)), Value(function(w20940, "", 1, {q2_111239}, 2))}; invoke(t276071, NM(1229), SITE(183596), t276072, uint32_t(3)); }); });
return undefined;
}
// function 174249
Value w21017(const Call& c) { (void)c;   const Value q2_111486 = c.fn->held_()[0];  Value o2_111493 = c[0]; 
return ({ const Value t276691 = o2_111493; ({ const Value t276692[] = {get(q2_111486, NM(141), SITE(184020)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(719), {get(q2_111486, NM(1160), SITE(184021))})}; invoke(t276691, NM(1072), SITE(184022), t276692, uint32_t(5)); }); });
}
// trailer 174976
Value w21117(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111973 = c[0]; 
bool big3_111974 = less(({ const Value t277764[] = {get(q2_111973, NM(2772), SITE(184639))}; call(G.long3_5880, undefined, t277764, uint32_t(1)); }), Value(7.0), 1); double T5_111975 = (big3_111974 ? 1.1 : 3.3); double V5_111976 = (big3_111974 ? 3.5 : 6.95); double C6_111977 = (big3_111974 ? 0.0 : 1.0);
return made(SHAPE(2802), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big3_111974 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(7108), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(4793), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1844), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(4793), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w21118, "back", 3, {}, 2)), Value(function(w21119, "live", 2, {Value(T5_111975), Value(C6_111977), q2_111973, Value(big3_111974), Value(V5_111976)}, 2)), Value(function(w21122, "over", 2, {Value(V5_111976)}, 2))});
}
// live 175464
Value w21191(const Call& c) { Globals& G = *now_; (void)c;     Value p_112172 = c[0]; Value t_112173 = c[1]; 
(void)({ const Value t278308[] = {p_112172, Value(1.9), TX(1045), ({ Obj* t278309 = object(3); t278309->put(NM(153), t_112173); t278309->put(NM(145), Value(1.0)); copyInto(t278309, (less(t_112173, Value(1.8), 0) ? made(SHAPE(927), {made(SHAPE(1444), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t278310[] = {Value((num(t_112173) * 11.0))}; call(G.sin9_5873, undefined, t278310, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_112173, Value(5.4), 0) ? made(SHAPE(578), {TX(1056)}) : made(SHAPE(927), {made(SHAPE(1444), {listed({Value(0.34), Value((0.02 + ({ double t278312 = (0.05 * Jmax(0.0, num(({ const Value t278311[] = {Value(((num(t_112173) - 5.4) * 6.0))}; call(G.sin9_5873, undefined, t278311, uint32_t(1)); })))); (t278312 * (less(t_112173, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t278309}; })}; call(G.man2_5878, undefined, t278308, uint32_t(4)); });
(void)({ const Value t278313[] = {p_112172, Value(5.0), Value(0.6)}; call(G.bar2_5897, undefined, t278313, uint32_t(3)); });
(void)({ const Value t278314[] = {p_112172, Value(2.55)}; call(G.till_5898, undefined, t278314, uint32_t(2)); });
(void)({ const Value t278315 = p_112172; ({ const Value t278316[] = {Value(4.1), Value(0.99), Value(function(w21192, "", 1, {}, 2))}; invoke(t278315, NM(458), SITE(184878), t278316, uint32_t(3)); }); });
return undefined;
}
// oil 175521
Value w21202(const Call& c) { (void)c;     Value q2_112196 = c[0]; 
return made(SHAPE(2811), {Value(10.2), Value(8.6), listed({TX(3406), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4444), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(1316), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4587), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4466), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w21203, "live", 2, {q2_112196}, 2))});
}
// back 175774
Value w21246(const Call& c) { Globals& G = *now_; (void)c;     Value p_112298 = c[0]; Value w_112299 = c[1]; Value h4_112300 = c[2]; 
(void)({ const Value t278718[] = {p_112298, Value((-0.1)), add(w_112299, Value(0.2)), h4_112300, TX(17654), TX(17655), Value(0.11), Value(0.34)}; call(G.block6_5890, undefined, t278718, uint32_t(8)); });
(void)({ const Value t278719 = p_112298; ({ const Value t278720[] = {Value((-0.1)), Value(0.0), add(w_112299, Value(0.2)), Value(0.42), TX(16834), Value(0.0)}; invoke(t278719, NM(158), SITE(185014), t278720, uint32_t(6)); }); });
for (Walk t278721(listed({Value(2.3), Value(4.6), Value(6.9)})); t278721.next();) { Value a2_112301 = t278721.now();
{
(void)({ const Value t278722 = p_112298; ({ const Value t278723[] = {Value((num(a2_112301) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(4186)}; invoke(t278722, NM(158), SITE(185015), t278723, uint32_t(5)); }); });
{ double i_112302 = 0.0;
for (; (i_112302 < 3.0); (i_112302 = (i_112302 + 1.0))) {
(void)({ const Value t278725 = p_112298; ({ const Value t278726[] = {add(a2_112301, Value((i_112302 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t278727 = p_112298; ({ const Value t278728[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(17656)}), listed({Value(1.0), TX(1810)})}; invoke(t278727, NM(266), SITE(185016), t278728, uint32_t(6)); }); }), G.INK21_5868}; invoke(t278725, NM(158), SITE(185017), t278726, uint32_t(6)); }); });
} }
{ Box* i_112303 = box(Value(0.0));
for (bool t278729 = false;; t278729 = true) { if (t278729) { i_112303 = box(i_112303->v); (i_112303->v = Value((num(i_112303->v) + 1.0)));
 } if (!less(i_112303->v, Value(4.0), 0)) break;
(void)({ const Value t278730 = p_112298; ({ const Value t278731[] = {({ Value t278732 = add(a2_112301, Value(0.14)); add(t278732, Value((num(i_112303->v) * 0.42))); }), Value(1.36), Value(function(w21247, "", 1, {Value(reinterpret_cast<uint64_t>(i_112303), 0), a2_112301}, 2))}; invoke(t278730, NM(458), SITE(185018), t278731, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t278733 = p_112298; ({ const Value t278734[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(17657), G.INK21_5868}; invoke(t278733, NM(158), SITE(185019), t278734, uint32_t(6)); }); });
(void)({ const Value t278735 = p_112298; ({ const Value t278736[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(17658), G.INK21_5868}; invoke(t278735, NM(158), SITE(185020), t278736, uint32_t(6)); }); });
(void)({ const Value t278737 = p_112298; ({ const Value t278738[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(17658), G.INK21_5868}; invoke(t278737, NM(158), SITE(185021), t278738, uint32_t(6)); }); });
(void)({ const Value t278739 = p_112298; ({ const Value t278740[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK21_5868, Value(0.02)}; invoke(t278739, NM(204), SITE(185022), t278740, uint32_t(3)); }); });
(void)({ const Value t278741[] = {p_112298, w_112299, TX(17659), Value(0.3)}; call(G.tarmac2_5889, undefined, t278741, uint32_t(4)); });
(void)({ const Value t278742 = p_112298; ({ const Value t278743[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(17660), Value(0.04)}; invoke(t278742, NM(196), SITE(185023), t278743, uint32_t(7)); }); });
return undefined;
}
// lamp 176140
Value w21310(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_112469 = c[0]; Value more8_112470 = c[1]; 
Value E2_112471 = get(self, NM(453), SITE(185272)); Value y_112472 = ({ const Value t279220 = l_112469; ({ const Value t279221[] = {TX(20)}; invoke(t279220, NM(43), SITE(185273), t279221, uint32_t(1)); }); }); Value M7_112473 = get(self, NM(1338), SITE(185274));
(void)({ const Value t279222 = TX(110); set(y_112472, NM(238), t279222, SITE(185275)); t279222; });
(void)({ const Value t279223 = glue({TX(2477), get(E2_112471, NM(1181), SITE(185276)), TX(22)}); set(y_112472, NM(27), t279223, SITE(185277)); t279223; });
(void)({ const Value t279224 = y_112472; ({ const Value t279225[] = {Value(0.0), Value(0.0), get(l_112469, NM(29), SITE(185278)), get(l_112469, NM(42), SITE(185279))}; invoke(t279224, NM(46), SITE(185280), t279225, uint32_t(4)); }); });
(void)({ const Value t279226 = TX(623); set(y_112472, NM(238), t279226, SITE(185281)); t279226; });
for (Walk t279227(({ Arr* t279229 = array(2); spread(t279229, ({ const Value t279230 = get(E2_112471, NM(288), SITE(185282)); truthy(t279230) ? t279230 : Value(array()); })); spread(t279229, more8_112470); Value{t279229}; })); t279227.next();) { const Value t279228 = listOf(t279227.now()); Value a2_112474 = element(t279228, 0.0); Value b_112475 = element(t279228, 1.0); Value r_112476 = element(t279228, 2.0); Value q2_112477 = element(t279228, 3.0); Value c2_112478 = element(t279228, 4.0); Value al_112479 = element(t279228, 5.0);
(void)({ double t279232 = (num(a2_112474) * num(M7_112473)); double t279233 = ({ Value t279231 = get(self, NM(257), SITE(185283)); (num(t279231) - (num(b_112475) * num(M7_112473))); }); double t279234 = (num(r_112476) * num(M7_112473)); f1856(y_112472, Value(t279232), Value(t279233), Value(t279234), Value((num(q2_112477) * num(M7_112473))), c2_112478, al_112479); });
}
return undefined;
}
// function 176942
Value w21413(const Call& c) { Globals& G = *now_; (void)c;     Value p_112840 = c[0]; Value w_112841 = c[1]; Value h4_112842 = c[2]; Value q2_112843 = c[3]; 
(void)({ const Value t280065 = p_112840; ({ const Value t280066[] = {Value((-0.1)), Value((-0.2)), add(w_112841, Value(0.2)), add(h4_112842, Value(0.3)), TX(5789), Value(0.0)}; invoke(t280065, NM(158), SITE(185700), t280066, uint32_t(6)); }); });
{ double i_112844 = 0.0;
for (; (i_112844 < 700.0); (i_112844 = (i_112844 + 1.0))) {
(void)({ const Value t280068 = p_112840; ({ const Value t280069[] = {Value((num(({ const Value t280070[] = {Value(1.0), Value(i_112844)}; call(G.hash_260, undefined, t280070, uint32_t(2)); })) * num(w_112841))), Value(((-0.1) + ({ Value t280072 = ({ const Value t280071[] = {Value(2.0), Value(i_112844)}; call(G.hash_260, undefined, t280071, uint32_t(2)); }); (num(t280072) * num(add(h4_112842, Value(0.1)))); }))), Value(0.008), Value(0.005), (truthy(Jmod(i_112844, 2.0)) ? TX(17879) : TX(17880)), Value(0.0)}; invoke(t280068, NM(158), SITE(185701), t280069, uint32_t(6)); }); });
} }
(void)({ const Value t280073 = p_112840; ({ const Value t280074[] = {Value((-0.1)), Value(0.41), add(w_112841, Value(0.2)), Value(0.1), TX(17881), Value(0.0)}; invoke(t280073, NM(158), SITE(185702), t280074, uint32_t(6)); }); });
{ double i_112845 = 0.0;
for (; (i_112845 < 30.0); (i_112845 = (i_112845 + 1.0))) {
(void)({ const Value t280076 = p_112840; ({ const Value t280077[] = {Value((num(({ const Value t280078[] = {Value(i_112845), Value(3.0)}; call(G.hash_260, undefined, t280078, uint32_t(2)); })) * num(w_112841))), Value((0.41 + (0.1 * num(({ const Value t280079[] = {Value(i_112845), Value(4.0)}; call(G.hash_260, undefined, t280079, uint32_t(2)); }))))), Value(0.02), Value(0.008), TX(5789), Value(0.0)}; invoke(t280076, NM(247), SITE(185703), t280077, uint32_t(6)); }); });
} }
if (truthy(({ const Value t280080 = q2_112843; ({ const Value t280081[] = {TX(3042), TX(214)}; invoke(t280080, NM(4140), SITE(185704), t280081, uint32_t(2)); }); }))) {
(void)({ const Value t280082 = p_112840; ({ const Value t280083[] = {Value((-0.1)), Value(0.13), Value(function(w21414, "", 1, {}, 2)), Value(0.012)}; invoke(t280082, NM(458), SITE(185705), t280083, uint32_t(4)); }); });
} else {
(void)({ const Value t280084 = p_112840; ({ const Value t280085[] = {Value((-0.1)), Value(0.13), Value(function(w21415, "", 1, {}, 2)), Value(0.012)}; invoke(t280084, NM(458), SITE(185706), t280085, uint32_t(4)); }); });
}
(void)({ const Value t280086 = p_112840; ({ const Value t280087[] = {listed({listed({Value(0.72), Value(0.05)}), listed({Value(0.735), Value(0.33)})}), TX(4093), Value(0.016)}; invoke(t280086, NM(204), SITE(185707), t280087, uint32_t(3)); }); });
(void)({ const Value t280088[] = {p_112840, TX(17882), Value(0.8), Value(0.25), Value(0.11), TX(4093), Value(0.06)}; call(G.hand5_5967, undefined, t280088, uint32_t(7)); });
for (Walk t280089(listed({listed({Value(1.12), Value(0.6)}), listed({Value(1.36), Value(0.6)}), listed({Value(1.12), Value(0.73)}), listed({Value(1.36), Value(0.73)})})); t280089.next();) { const Value t280090 = listOf(t280089.now()); Value a2_112853 = element(t280090, 0.0); Value b_112854 = element(t280090, 1.0);
{
(void)({ const Value t280091 = p_112840; ({ const Value t280092[] = {a2_112853, b_112854, Value(0.03), TX(17784), G.INK22_5923, Value(0.003)}; invoke(t280091, NM(143), SITE(185708), t280092, uint32_t(6)); }); });
(void)({ const Value t280093 = p_112840; ({ const Value t280094[] = {a2_112853, b_112854, Value(0.02), TX(17785), Value(0.0)}; invoke(t280093, NM(143), SITE(185709), t280094, uint32_t(5)); }); });
}
}
(void)({ const Value t280095 = p_112840; ({ const Value t280096[] = {Value(1.36), Value(0.6), Value(function(w21416, "", 1, {}, 2))}; invoke(t280095, NM(458), SITE(185710), t280096, uint32_t(3)); }); });
return undefined;
}
// over 177189
Value w21456(const Call& c) { (void)c;     Value p_112934 = c[0]; 
return ({ const Value t280421 = p_112934; ({ const Value t280422[] = {Value(3.85), Value(0.3), Value(0.55), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t280421, NM(240), SITE(185841), t280422, uint32_t(5)); }); });
}
// live 177317
Value w21480(const Call& c) { Globals& G = *now_; (void)c;     Value p_112988 = c[0]; Value t_112989 = c[1]; Value q3_112990 = c[2]; 
(void)({ const Value t280576[] = {p_112988, G.BERTS_5963, Value(2.9), Value(1.0), listed({listed({Value(1.14), TX(14581), made(SHAPE(2824), {t_112989, TX(951), made(SHAPE(2883), {Value(0.47), listed({Value(0.26), Value(((-0.3) + (0.02 * num(({ const Value t280577[] = {Value((num(t_112989) * 6.0))}; call(G.sin11_5926, undefined, t280577, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.02 * num(({ const Value t280578[] = {Value((num(t_112989) * 6.0))}; call(G.cos10_5927, undefined, t280578, uint32_t(1)); })))))})})})}), listed({Value(0.8), TX(2527), ({ Obj* t280579 = object(2); t280579->put(NM(153), t_112989); copyInto(t280579, (truthy(({ const Value t280580 = q3_112990; ({ const Value t280581[] = {TX(2527), t_112989}; invoke(t280580, NM(2357), SITE(185906), t280581, uint32_t(2)); }); })) ? made(SHAPE(578), {TX(1342)}) : made(SHAPE(1683), {TX(1341), TX(949)}))); Value{t280579}; })})}), made(SHAPE(579), {Value(1.0)})}; call(G.inside11_5951, undefined, t280576, uint32_t(6)); });
return undefined;
}
// live 177406
Value w21496(const Call& c) { Globals& G = *now_; (void)c;     Value p_113029 = c[0]; Value t_113030 = c[1]; Value q3_113031 = c[2]; 
(void)({ const Value t280707[] = {p_113029, Value(4.42), Value(0.1)}; call(G.eye3_5937, undefined, t280707, uint32_t(3)); });
for (Walk t280708(listed({Value(4.32), Value(4.54)})); t280708.next();) { Value a2_113032 = t280708.now();
(void)({ const Value t280709[] = {p_113029, a2_113032, Value(0.1), Value(1.0)}; call(G.hole4_5946, undefined, t280709, uint32_t(4)); });
}
(void)({ const Value t280710 = q3_113031; ({ const Value t280711[] = {p_113029, t_113030, TX(2526), Value(5.05), made(SHAPE(1092), {Value((-1.0)), TX(1112), Value(1.0)})}; invoke(t280710, NM(2055), SITE(185955), t280711, uint32_t(5)); }); });
(void)({ const Value t280712 = q3_113031; ({ const Value t280713[] = {p_113029, t_113030, TX(2957), Value(2.35), made(SHAPE(1683), {TX(998), TX(949)})}; invoke(t280712, NM(2055), SITE(185956), t280713, uint32_t(5)); }); });
(void)({ const Value t280714 = q3_113031; ({ const Value t280715[] = {p_113029, t_113030, TX(14769), Value(1.35), made(SHAPE(1683), {TX(1258), TX(1016)})}; invoke(t280714, NM(2055), SITE(185957), t280715, uint32_t(5)); }); });
(void)({ const Value t280716 = q3_113031; ({ const Value t280717[] = {p_113029, t_113030, TX(2848), Value(3.6), made(SHAPE(2888), {Value((-1.0)), TX(1112)})}; invoke(t280716, NM(2055), SITE(185958), t280717, uint32_t(5)); }); });
(void)({ const Value t280718 = q3_113031; ({ const Value t280719[] = {p_113029, t_113030, TX(3032), Value(5.95), made(SHAPE(2889), {Value((-1.0)), TX(6988), TX(6988), Value(8.0)})}; invoke(t280718, NM(2055), SITE(185959), t280719, uint32_t(5)); }); });
(void)({ const Value t280720[] = {p_113029, t_113030, Value(7.0), Value(4.0), Value(90.0)}; call(G.drops_5945, undefined, t280720, uint32_t(5)); });
return undefined;
}
// function 177842
Value w21566(const Call& c) { (void)c;     Value p2_113241 = c[0]; 
(void)({ const Value t281253 = p2_113241; ({ const Value t281254[] = {Value(61.0), Value(0.0), Value(0.0), Value(0.13), made(SHAPE(872), {Value(0.0), Value(1.0)})}; invoke(t281253, NM(1072), SITE(186213), t281254, uint32_t(5)); }); });
(void)({ const Value t281255 = p2_113241; ({ const Value t281256[] = {Value(0.2), Value(0.12), Value(0.16), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.3)}; invoke(t281255, NM(240), SITE(186214), t281256, uint32_t(5)); }); });
return undefined;
}
// wrist 178115
Value w21623(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113426 = c[0]; 
return ({ const Value t281734[] = {Value(0.86), Value(0.0), Value(function(w21624, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(92.0), Value(98.0), Value(120.0)}), listed({listed({Value(0.44), Value(0.28), Value(0.42), Value(0.34), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(1.0), TX(4784), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w21626, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281734, uint32_t(4)); });
}
// skip 178651
Value w21736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(false);
}
// bake 178705
Value w21743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_113789 = get(self, NM(453), SITE(186916)); bool flat11_113790 = (less(get(self, NM(455), SITE(186917)), Value(0.5), 0) && !truthy(get(E2_113789, NM(980), SITE(186918)))); Value low9_113791 = (flat11_113790 ? Value(Jmin(num(({ const Value t282607 = get(E2_113789, NM(479), SITE(186919)); !t282607.none() ? t282607 : Value(0.5); })), 0.2)) : ({ const Value t282608 = get(E2_113789, NM(479), SITE(186920)); !t282608.none() ? t282608 : Value(0.5); })); Value W9_113792 = (flat11_113790 ? Value(({ Value t282613 = get(E2_113789, NM(4), SITE(186921)); Jmax(num(t282613), ({ Value t282612 = add(({ const Value t282611 = ({ const Value t282610 = get(E2_113789, NM(13), SITE(186922)); truthy(t282610) ? t282610 : ({ Value t282609 = G.TOPS4_5987; element(t282609, get(self, NM(65), SITE(186923))); }); }); truthy(t282611) ? t282611 : Value(1.88); }), low9_113791); (num(t282612) / num(get(self, NM(455), SITE(186924)))); })); })) : (truthy(({ const bool t282618 = less(get(self, NM(455), SITE(186929)), Value(0.5), 0); !t282618 ? Value(t282618) : ({ Value t282617 = G.TOPS4_5987; element(t282617, get(self, NM(65), SITE(186930))); }); })) ? Value(({ Value t282616 = get(E2_113789, NM(4), SITE(186925)); Jmax(num(t282616), ({ Value t282615 = add(({ Value t282614 = G.TOPS4_5987; element(t282614, get(self, NM(65), SITE(186926))); }), low9_113791); (num(t282615) / num(get(self, NM(455), SITE(186927)))); })); })) : get(E2_113789, NM(4), SITE(186928)))); const Value t282621 = listOf(({ const Value t282619 = self; ({ const Value t282620[] = {get(self, NM(455), SITE(186931)), Value(0.0)}; invoke(t282619, NM(2646), SITE(186932), t282620, uint32_t(2)); }); })); Value b_113793 = element(t282621, 0.0); Value l_113794 = element(t282621, 1.0); double M7_113795 = ({ const double t282622 = (num(get(get(self, NM(160), SITE(186933)), NM(29), SITE(186934))) / num(W9_113792)); set(self, NM(1338), Value(t282622), SITE(186935)); t282622; }); double h4_113796 = ({ const double t282623 = ((num(get(get(self, NM(160), SITE(186936)), NM(42), SITE(186937))) / M7_113795) - num(low9_113791)); set(self, NM(221), Value(t282623), SITE(186938)); t282623; });
(void)({ const double t282625 = Jround(({ Value t282624 = get(get(self, NM(160), SITE(186939)), NM(42), SITE(186940)); (num(t282624) - (num(low9_113791) * M7_113795)); })); set(self, NM(257), Value(t282625), SITE(186941)); t282625; });
Value p_113797 = ({ const Value t282626[] = {({ const Value t282627 = b_113793; ({ const Value t282628[] = {TX(20)}; invoke(t282627, NM(43), SITE(186942), t282628, uint32_t(1)); }); }), Value(M7_113795)}; construct(G.Pen9_5921, t282626, uint32_t(2)); });
if (truthy(get(E2_113789, NM(980), SITE(186943)))) {
(void)({ const bool t282629 = true; set(p_113797, NM(980), Value(t282629), SITE(186944)); t282629; });
}
(void)({ const Value t282630 = p_113797; ({ const Value t282631[] = {Value(0.0), get(self, NM(257), SITE(186945)), Value(function(w21744, "", 1, {E2_113789, W9_113792, Value(h4_113796), self}, 2))}; invoke(t282630, NM(54), SITE(186946), t282631, uint32_t(3)); }); });
Value y_113798 = ({ const Value t282632 = l_113794; ({ const Value t282633[] = {TX(20)}; invoke(t282632, NM(43), SITE(186947), t282633, uint32_t(1)); }); });
(void)({ const Value t282634 = glue({TX(2477), get(E2_113789, NM(1181), SITE(186948)), TX(22)}); set(y_113798, NM(27), t282634, SITE(186949)); t282634; });
(void)({ const Value t282635 = y_113798; ({ const Value t282636[] = {Value(0.0), Value(0.0), get(l_113794, NM(29), SITE(186950)), get(l_113794, NM(42), SITE(186951))}; invoke(t282635, NM(46), SITE(186952), t282636, uint32_t(4)); }); });
(void)({ const Value t282637 = TX(623); set(y_113798, NM(238), t282637, SITE(186953)); t282637; });
for (Walk t282638(({ const Value t282640 = get(E2_113789, NM(288), SITE(186954)); truthy(t282640) ? t282640 : Value(array()); })); t282638.next();) { const Value t282639 = listOf(t282638.now()); Value a2_113800 = element(t282639, 0.0); Value b2_113801 = element(t282639, 1.0); Value r_113802 = element(t282639, 2.0); Value q2_113803 = element(t282639, 3.0); Value c2_113804 = element(t282639, 4.0); Value al_113805 = element(t282639, 5.0);
(void)({ double t282642 = (num(a2_113800) * M7_113795); double t282643 = ({ Value t282641 = get(self, NM(257), SITE(186955)); (num(t282641) - (num(b2_113801) * M7_113795)); }); double t282644 = (num(r_113802) * M7_113795); f1856(y_113798, Value(t282642), Value(t282643), Value(t282644), Value((num(q2_113803) * M7_113795)), c2_113804, al_113805); });
}
return undefined;
}
// frame 178737
Value w21749(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113814 = c[0]; 
if (truthy(({ const Value t282678 = ({ const Value t282677 = ({ const bool t282672 = !truthy(get(get(self, NM(113), SITE(186985)), NM(1933), SITE(186986))); t282672 ? Value(t282672) : get(global(NM(5), SITE(186987)), NM(1093), SITE(186988)); }); truthy(t282677) ? t282677 : ({ Value t282674; t282674 = ({ const Value t282675 = get(self, NM(3636), SITE(186989)); const Value t282676 = get(t282675, NM(2937), SITE(186990)); if (t282676.none()) goto L282673; call(t282676, t282675, nullptr, uint32_t(0)); }); L282673: t282674; }); }); truthy(t282678) ? t282678 : Value(!truthy(get(self, NM(248), SITE(186991)))); }))) {
return undefined;
}
Value w_113815 = get(get(self, NM(160), SITE(186992)), NM(3625), SITE(186993));
if (!truthy(w_113815)) {
return undefined;
}
if ((!equal(w_113815, get(self, NM(4), SITE(186994))) || ({ Value t282679 = get(self, NM(2661), SITE(186995)); !equal(t282679, global(NM(694), SITE(186996))); }))) {
{
(void)({ const Value t282680 = w_113815; set(self, NM(4), t282680, SITE(186997)); t282680; });
(void)({ const Value t282681 = global(NM(694), SITE(186998)); set(self, NM(2661), t282681, SITE(186999)); t282681; });
(void)({ const Value t282682 = null; set(self, NM(119), t282682, SITE(187000)); t282682; });
(void)({ const bool t282683 = true; set(self, NM(1313), Value(t282683), SITE(187001)); t282683; });
}
}
if (!truthy(get(self, NM(1067), SITE(187002)))) {
{
if (truthy(get(self, NM(1313), SITE(187003)))) {
{
(void)({ const bool t282684 = false; set(self, NM(1313), Value(t282684), SITE(187004)); t282684; });
(void)({ const Value t282685 = self; invoke(t282685, NM(334), SITE(187005), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value s2_113816 = ({ const Value t282687 = add(({ const Value t282686 = get(self, NM(1001), SITE(187006)); truthy(t282686) ? t282686 : Value(0.0); }), dt_113814); set(self, NM(1001), t282687, SITE(187007)); t282687; });
if (less(s2_113816, Value(0.03), 0)) {
return undefined;
}
(void)({ const double t282688 = 0.0; set(self, NM(1001), Value(t282688), SITE(187008)); t282688; });
(void)({ const Value t282689 = self; const Value t282691 = get(t282689, NM(153), SITE(187009)); const Value t282692 = add(t282691, Value(Jmin(num(s2_113816), 0.1))); set(t282689, NM(153), t282692, SITE(187010)); t282692; });
(void)({ const Value t282693 = self; const Value t282695 = get(t282693, NM(1941), SITE(187011)); const Value t282696 = add(t282695, Value(Jmin(num(s2_113816), 0.1))); set(t282693, NM(1941), t282696, SITE(187012)); t282696; });
Value snd_113817 = get(get(self, NM(3636), SITE(187013)), NM(1048), SITE(187014));
(void)({ Value t282698; t282698 = ({ const Value t282699 = snd_113817; if (t282699.none()) goto L282697; ({ const Value t282700[] = {TX(4156), get(self, NM(1976), SITE(187015))}; invoke(t282699, NM(399), SITE(187016), t282700, uint32_t(2)); }); }); L282697: t282698; });
while ((({ Value t282701 = get(self, NM(3732), SITE(187017)); less(t282701, lengthOf(get(get(self, NM(794), SITE(187018)), NM(2194), SITE(187019)), SITE(187020)), 0); }) && ({ Value t282703 = element(({ Value t282702 = get(get(self, NM(794), SITE(187021)), NM(2194), SITE(187022)); element(t282702, get(self, NM(3732), SITE(187023))); }), 0.0); less(t282703, get(self, NM(153), SITE(187024)), 2); }))) {
{
const Value t282709 = listOf(({ Value t282708 = get(get(self, NM(794), SITE(187025)), NM(2194), SITE(187026)); element(t282708, ({ const Value t282704 = self; const double t282706 = num(get(t282704, NM(3732), SITE(187027))); const double t282707 = (t282706 + 1.0); set(t282704, NM(3732), Value(t282707), SITE(187028)); t282706; })); })); Value k_113818 = element(t282709, 1.0); Value dB_113819 = element(t282709, 2.0); Value t282710 = element(t282709, 3.0); if (t282710.undef()) t282710 = Value(0.5); Value side7_113820 = t282710; Value t282711 = element(t282709, 4.0); if (t282711.undef()) t282711 = Value(0.0); Value behind6_113821 = t282711;
if (truthy(snd_113817)) {
{
(void)({ const Value t282712 = (truthy(behind6_113821) ? TX(2920) : TX(4156)); set(snd_113817, NM(446), t282712, SITE(187029)); t282712; });
(void)({ const Value t282713 = snd_113817; ({ const Value t282714[] = {k_113818, Value((num(dB_113819) - 3.0)), side7_113820, Value(function(w21750, "", 0, {}, 2)), null, made(SHAPE(2790), {behind6_113821})}; invoke(t282713, NM(1037), SITE(187030), t282714, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t282716; t282716 = ({ const Value t282717 = snd_113817; if (t282717.none()) goto L282715; ({ const Value t282718[] = {Value(array())}; invoke(t282717, NM(2478), SITE(187031), t282718, uint32_t(1)); }); }); L282715: t282716; });
(void)({ const Value t282719 = self; invoke(t282719, NM(334), SITE(187032), nullptr, uint32_t(0)); });
return undefined;
}
// heard 178847
Value w21759(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_113845 = c[0]; 
Value h4_113846 = get(self, NM(203), SITE(187141));
(void)({ Value t282817; t282817 = ({ const Value t282818 = get(get(self, NM(3636), SITE(187142)), NM(2235), SITE(187143)); if (t282818.none()) goto L282816; ({ const Value t282819[] = {q2_113845}; invoke(t282818, NM(511), SITE(187144), t282819, uint32_t(1)); }); }); L282816: t282817; });
return glue({TX(18290), ({ const Value t282820[] = {get(q2_113845, NM(2089), SITE(187145))}; call(h4_113846, undefined, t282820, uint32_t(1)); }), TX(18291), ({ const Value t282823 = ({ const Value t282821 = get(q2_113845, NM(276), SITE(187146)); ({ const Value t282822[] = {Value(function(w21760, "", 1, {h4_113846}, 2))}; invoke(t282821, NM(16), SITE(187147), t282822, uint32_t(1)); }); }); ({ const Value t282824[] = {TX(2)}; invoke(t282823, NM(17), SITE(187148), t282824, uint32_t(1)); }); }), TX(2767)});
}
// function 178863
Value w21763(const Call& c) { (void)c;     Value q2_113852 = c[0]; 
return element(q2_113852, 0.0);
}
// back 179143
Value w21815(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(539), SITE(187552)), NM(132), SITE(187553)))) {
{
(void)({ const Value t283209 = get(self, NM(539), SITE(187554)); invoke(t283209, NM(981), SITE(187555), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(get(get(self, NM(2409), SITE(187556)), NM(132), SITE(187557)))) {
return ({ const Value t283210 = get(self, NM(2409), SITE(187558)); invoke(t283210, NM(653), SITE(187559), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t283212 = !truthy(get(self, NM(78), SITE(187560))); !t283212 ? Value(t283212) : ({ const Value t283211 = get(self, NM(4150), SITE(187561)); invoke(t283211, NM(4154), SITE(187562), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_113917 = ({ const Value t283213 = get(self, NM(350), SITE(187563)); ({ const Value t283214[] = {TX(18335)}; invoke(t283213, NM(2437), SITE(187564), t283214, uint32_t(1)); }); });
(void)({ Value t283216; t283216 = ({ const Value t283217 = b_113917; if (t283217.none()) goto L283215; invoke(t283217, NM(4152), SITE(187565), nullptr, uint32_t(0)); }); L283215: t283216; });
return Value(!!truthy(b_113917));
}
// function 179222
Value w21824(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(526), SITE(187678))) ? ({ const Value t283327 = self; invoke(t283327, NM(1037), SITE(187676), nullptr, uint32_t(0)); }) : ({ const Value t283328 = self; ({ const Value t283329[] = {Value(true)}; invoke(t283328, NM(334), SITE(187677), t283329, uint32_t(1)); }); }));
}
// function 179558
Value w21908(const Call& c) { (void)c;     Value c2_114122 = c[0]; 
return get(c2_114122, NM(2040), SITE(188578));
}
// function 179653
Value w21957(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_114231 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_114235 = c[0]; 
return glue({(truthy(({ const bool t284398 = ({ Value t284397 = get(l_114235, NM(8), SITE(188848)); !equal(t284397, y_114231->v); }); !t284398 ? Value(t284398) : (y_114231->v = get(l_114235, NM(8), SITE(188849))); })) ? glue({TX(18559), get(l_114235, NM(8), SITE(188847)), TX(2767)}) : TX(2)), TX(18560), get(l_114235, NM(164), SITE(188850)), TX(18561), get(l_114235, NM(4), SITE(188851)), TX(18562), ({ const Value t284399[] = {get(l_114235, NM(153), SITE(188852))}; call(G.h3_5999, undefined, t284399, uint32_t(1)); }), ({ const Value t284403 = ({ const Value t284401 = ({ const Value t284400[] = {get(get(self, NM(3636), SITE(188853)), NM(1555), SITE(188854)), get(self, NM(78), SITE(188855)), l_114235}; call(G.kept15_5737, undefined, t284400, uint32_t(3)); }); ({ const Value t284402[] = {Value(function(w21958, "", 1, {self}, 2))}; invoke(t284401, NM(16), SITE(188856), t284402, uint32_t(1)); }); }); ({ const Value t284404[] = {TX(2)}; invoke(t284403, NM(17), SITE(188857), t284404, uint32_t(1)); }); }), TX(18446)});
}
// function 179676
Value w21972(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value more8_114253 = c.fn->held_()[0];   
return ({ const Value t284502 = ({ const Value t284500 = more8_114253; ({ const Value t284501[] = {Value(function(w21973, "", 1, {self}, 2))}; invoke(t284500, NM(16), SITE(188945), t284501, uint32_t(1)); }); }); ({ const Value t284503[] = {TX(2)}; invoke(t284502, NM(17), SITE(188946), t284503, uint32_t(1)); }); });
}
// curveOf 179921
Value w22016(const Call& c) { Globals& G = *now_; (void)c;     Value i_114345 = c[0]; 
Value t_114346 = ({ const Value t284809[] = {i_114345}; call(G.tuneOf_6047, undefined, t284809, uint32_t(1)); }); Value k_114347 = glue({get(t_114346, NM(1994), SITE(189233)), TX(333), get(t_114346, NM(1923), SITE(189234))});
Value s2_114348 = ({ const Value t284810 = G.store4_4778; ({ const Value t284811[] = {add(TX(13972), i_114345), null}; invoke(t284810, NM(197), SITE(189235), t284811, uint32_t(2)); }); });
return (truthy(({ const Value t284812 = s2_114348; !truthy(t284812) ? t284812 : Value(equal(get(s2_114348, NM(214), SITE(189237)), k_114347)); })) ? get(s2_114348, NM(2003), SITE(189236)) : null);
}
// fitted 180200
Value w22044(const Call& c) { Globals& G = *now_; (void)c;     Value p_114371 = c[0]; 
Value k_114372 = ({ Value t284906 = get(G.SAY_39, NM(4), SITE(189349)); add(t284906, get(p_114371, NM(84), SITE(189350))); });
if (equal(get(p_114371, NM(164), SITE(189351)), k_114372)) {
return undefined;
}
(void)({ const Value t284907 = k_114372; set(p_114371, NM(164), t284907, SITE(189352)); t284907; });
double z_114373 = 15.0;
if (truthy(get(G.SAY_39, NM(4), SITE(189353)))) {
{
(void)({ const Value t284908 = TX(18620); set(G.ruler2_6074, NM(26), t284908, SITE(189354)); t284908; });
(void)(z_114373 = Jmax(12.5, Jmin(15.0, (std::floor(({ double t284911 = (30.0 * (num(get(G.SAY_39, NM(4), SITE(189355))) - 4.0)); (t284911 / Jmax(1.0, num(get(({ const Value t284909 = G.ruler2_6074; ({ const Value t284910[] = {get(p_114371, NM(84), SITE(189356))}; invoke(t284909, NM(28), SITE(189357), t284910, uint32_t(1)); }); }), NM(29), SITE(189358))))); })) / 2.0))));
}
}
(void)({ const Value t284912 = get(p_114371, NM(22), SITE(189359)); ({ const Value t284913[] = {TX(18621), add(Value(z_114373), TX(8))}; invoke(t284912, NM(23), SITE(189360), t284913, uint32_t(2)); }); });
return undefined;
}
// far6 180591
Value w22062(const Call& c) { Globals& G = *now_; (void)c;      
return Value(({ Value t285260 = element(G.FULL2_6092, 0.0); Jmax(num(t285260), num(({ const Value t285254 = global(NM(14), SITE(189635)); ({ Arr* t285255 = array(2); t285255->push(element(G.FULL2_6092, 1.0)); spread(t285255, ({ const Value t285258 = listed({({ const Value t285256[] = {TX(4874)}; call(G.__6012, undefined, t285256, uint32_t(1)); }), ({ const Value t285257[] = {TX(4875)}; call(G.__6012, undefined, t285257, uint32_t(1)); })}); ({ const Value t285259[] = {Value(function(w22063, "", 1, {}, 2))}; invoke(t285258, NM(16), SITE(189636), t285259, uint32_t(1)); }); })); const Value t285255r = invoke(t285254, NM(252), SITE(189637), t285255->a, uint32_t(t285255->n)); keep(t285255); t285255r; }); }))); }));
}
// function 181281
Value w22180(const Call& c) { Globals& G = *now_; (void)c;   const Value e_114517 = c.fn->held_()[0]; const Value s2_114515 = c.fn->held_()[1];   
return ({ const bool t285799 = equal(get(e_114517, NM(84), SITE(190170)), s2_114515); !t285799 ? Value(t285799) : ({ const Value t285798[] = {e_114517}; call(G.atLine_6211, undefined, t285798, uint32_t(1)); }); });
}
// here3 181620
Value f22240(Value v_114607, bool many4_114599, Value q2_114598) { Globals& G = *now_; 
return (many4_114599 ? ({ const Value t286035 = get(q2_114598, NM(132), SITE(190381)); ({ const Value t286036[] = {v_114607}; invoke(t286035, NM(306), SITE(190382), t286036, uint32_t(1)); }); }) : ({ const Value t286037[] = {v_114607, get(q2_114598, NM(132), SITE(190383))}; call(G.isOn_6258, undefined, t286037, uint32_t(2)); }));
}
// function 183481
Value w22528(const Call& c) { (void)c;     Value b_114931 = c[0]; 
(void)({ const bool t287560 = false; set(b_114931, NM(2458), Value(t287560), SITE(191722)); t287560; });
return undefined;
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)f52, "townfolk.js:57 of3"},
{(const void*)w82, "shadows.js:37 function"},
{(const void*)w98, "leafwork.js:28 function"},
{(const void*)w285, "window.js:20 function"},
{(const void*)f447, "road.js:191 regionOf"}, {(const void*)w447, "road.js:191 regionOf"},
{(const void*)w518, "carlines.js:81 function"},
{(const void*)f532, "bodylight.js:21 next"}, {(const void*)w532, "bodylight.js:21 next"},
{(const void*)w586, "carart.js:1235 function"},
{(const void*)w810, "figure.js:207 pretzel"},
{(const void*)w839, "figure.js:211 skis"},
{(const void*)w864, "figure.js:213 accordion"},
{(const void*)f939, "fauna.js:283 leg3"},
{(const void*)f970, "wildkin.js:114 hare"}, {(const void*)w970, "wildkin.js:114 hare"},
{(const void*)w1035, "stationroom.js:106 function"},
{(const void*)f1099, "restplace.js:23 near13"}, {(const void*)w1099, "restplace.js:23 near13"},
{(const void*)f1112, "restplace.js:41 stay"},
{(const void*)w1177, "stationlocal.js:61 function"},
{(const void*)w1180, "stationlocal.js:62 function"},
{(const void*)w1303, "stationlocal.js:139 function"},
{(const void*)g1361, "stationwild.js:17 function"}, {(const void*)w1361, "stationwild.js:17 function"},
{(const void*)w1387, "stationwild.js:24 function"},
{(const void*)g1393, "stationwild.js:29 function"}, {(const void*)w1393, "stationwild.js:29 function"},
{(const void*)w1490, "stationwild.js:64 function"},
{(const void*)f1505, "stationrest.js:39 resting"},
{(const void*)g1581, "stationmoonrest.js:9 lob"}, {(const void*)w1581, "stationmoonrest.js:9 lob"},
{(const void*)g1594, "stationmoonrest.js:27 function"}, {(const void*)w1594, "stationmoonrest.js:27 function"},
{(const void*)w1608, "stationmoonrest.js:35 function"},
{(const void*)w1663, "stationmoon.js:17 function"},
{(const void*)f1787, "blobs.js:8 reach4"},
{(const void*)w1845, "weather.js:247 function"},
{(const void*)w1850, "weather.js:257 function"},
{(const void*)w1906, "roadcut.js:37 function"},
{(const void*)w1946, "roadpaint.js:27 function"},
{(const void*)w2002, "roadpaint.js:77 function"},
{(const void*)w2060, "light.js:129 function"},
{(const void*)w2079, "roadview.js:166 function"},
{(const void*)w2186, "roadview.js:491 function"},
{(const void*)w2267, "roadview.js:662 function"},
{(const void*)w2569, "nevadaview.js:116 function"},
{(const void*)f2613, "nevadaland.js:47 at15"},
{(const void*)f2639, "nevadaland.js:90 X"},
{(const void*)f2775, "africaview.js:86 shop"},
{(const void*)w2842, "africamarket.js:67 function"},
{(const void*)f2893, "asiaview.js:148 r"},
{(const void*)f2915, "asiaview.js:381 dress2"}, {(const void*)w2915, "asiaview.js:381 dress2"},
{(const void*)w2919, "asiaview.js:386 function"},
{(const void*)f2964, "asiaplaces.js:104 r"}, {(const void*)w2964, "asiaplaces.js:104 r"},
{(const void*)w3019, "africaplaces.js:101 function"},
{(const void*)f3339, "mooncity.js:197 warmUp"},
{(const void*)f3394, "moonsky.js:26 cometAt"},
{(const void*)f3401, "moonsky.js:48 at15"},
{(const void*)w3492, "dreamview.js:58 r"},
{(const void*)w3635, "japantokyo.js:164 function"},
{(const void*)f3649, "japantokyo.js:176 up6"},
{(const void*)f3759, "japanplaces.js:6 r"},
{(const void*)w3819, "coarse.js:52 function"},
{(const void*)w3971, "earth.js:85 function"},
{(const void*)f4005, "earth.js:124 on13"},
{(const void*)f4224, "stakes.js:11 P15"},
{(const void*)f4272, "form3.js:60 steps2"},
{(const void*)f4291, "form3.js:102 sideWindows"},
{(const void*)f4385, "form3.js:177 from3"},
{(const void*)w4411, "houses.js:13 function"},
{(const void*)w4453, "houses.js:52 function"},
{(const void*)w4671, "skin.js:15 function"},
{(const void*)w4734, "solid.js:23 function"},
{(const void*)f4760, "solid.js:48 put_"},
{(const void*)w4831, "solid.js:84 function"},
{(const void*)w4904, "traffic.js:26 function"},
{(const void*)f4915, "traffic.js:46 car2"},
{(const void*)f5171, "builder.js:30 on13"},
{(const void*)f5183, "builder.js:81 week2"}, {(const void*)w5183, "builder.js:81 week2"},
{(const void*)f5216, "builder.js:14 next3"},
{(const void*)w5447, "career.js:699 function"},
{(const void*)w5528, "career.js:898 function"},
{(const void*)w5628, "shoprudy.js:39 function"},
{(const void*)f5804, "shopdrive.js:34 wall5"},
{(const void*)w5968, "shopshed.js:173 function"},
{(const void*)f5975, "shopshed.js:189 folds2"}, {(const void*)w5975, "shopshed.js:189 folds2"},
{(const void*)f6017, "shopshed.js:236 loses"}, {(const void*)w6017, "shopshed.js:236 loses"},
{(const void*)f6037, "shopshed.js:257 landed"}, {(const void*)w6037, "shopshed.js:257 landed"},
{(const void*)f6038, "shopshed.js:258 x"},
{(const void*)w6099, "shoppaint.js:31 at"},
{(const void*)w6166, "shopacts.js:76 function"},
{(const void*)f6211, "shopacts.js:174 build8"},
{(const void*)w6325, "shopbig.js:72 function"},
{(const void*)f6351, "storynear.js:89 T5"},
{(const void*)w6551, "draw.js:168 stoop"},
{(const void*)w6554, "draw.js:175 roomy"},
{(const void*)w6585, "draw.js:219 function"},
{(const void*)w6709, "dials2.js:57 function"},
{(const void*)w6746, "dials2.js:164 back"},
{(const void*)w6788, "dials2.js:276 function"},
{(const void*)w6881, "dials.js:36 constructor"},
{(const void*)w6996, "dials.js:241 back"},
{(const void*)w7019, "dials.js:305 live"},
{(const void*)w7026, "dials.js:316 back"},
{(const void*)w7071, "dials.js:401 function"},
{(const void*)w7178, "dials.js:602 lights"},
{(const void*)w7271, "clocks.js:234 units"},
{(const void*)w7331, "report.js:17 function"},
{(const void*)w7349, "report.js:37 function"},
{(const void*)w7451, "shelter.js:18 den"},
{(const void*)w7579, "form.js:55 plain"},
{(const void*)w7660, "germanyview.js:127 hives"},
{(const void*)f7703, "germanydom.js:20 on13"},
{(const void*)w7750, "slabs.js:8 h"},
{(const void*)w7827, "germanystation.js:53 roof"},
{(const void*)w7904, "alpsview.js:77 chairlift"},
{(const void*)w7970, "alpsview.js:166 tourers"},
{(const void*)w8041, "germanysights.js:126 tollcastle"},
{(const void*)w8190, "germanylittles.js:22 pigeons"},
{(const void*)w8192, "germanylittles.js:28 quayanglers"},
{(const void*)w8219, "germanylittles.js:78 adcolumn"},
{(const void*)w8259, "europe.js:29 species"},
{(const void*)w8274, "road.js:7 function"},
{(const void*)w8277, "road.js:242 altaz"},
{(const void*)w8294, "roadlean.js:13 at2"},
{(const void*)w8295, "roadlean.js:14 tipOf"},
{(const void*)w8314, "loads.js:24 function"},
{(const void*)w8370, "paint.js:82 function"},
{(const void*)w8456, "carart.js:1340 function"},
{(const void*)w8478, "roadcars.js:10 function"},
{(const void*)w8543, "roadkit.js:72 figureAt"},
{(const void*)w8589, "roadfast.js:80 rest"},
{(const void*)w8632, "roadknown.js:7 fresh"},
{(const void*)w8754, "traffic.js:14 slimmer"},
{(const void*)w8910, "figure.js:88 spray"},
{(const void*)w8957, "figure.js:136 torque"},
{(const void*)w8974, "fauna.js:108 reach_"},
{(const void*)w9069, "roadside.js:98 verge_"},
{(const void*)w9156, "stationkinds.js:74 tube"},
{(const void*)g9264, "stationlocal.js:10 function"}, {(const void*)w9264, "stationlocal.js:10 function"},
{(const void*)w9270, "stationlocal.js:20 stall"},
{(const void*)w9435, "stationlife.js:47 still"},
{(const void*)w9446, "stationlife.js:72 now"},
{(const void*)w9459, "stationlife.js:88 function"},
{(const void*)w9484, "stationlife.js:106 dash"},
{(const void*)w9509, "stationlife.js:146 end"},
{(const void*)w9590, "stationlife.js:246 pen2"},
{(const void*)w9618, "stationlife.js:262 lounger"},
{(const void*)w9809, "roadage.js:53 function"},
{(const void*)w9930, "cloudpaint.js:94 calm"},
{(const void*)w9933, "cloudpaint.js:119 arc"},
{(const void*)w9976, "clouds.js:50 bell2"},
{(const void*)w10054, "weather.js:219 tell"},
{(const void*)w10155, "weatherview.js:42 bend"},
{(const void*)w10195, "weatherview.js:135 look"},
{(const void*)w10196, "weatherview.js:136 seen"},
{(const void*)w10205, "weatherview.js:159 drops"},
{(const void*)w10244, "shopthings.js:51 hub"},
{(const void*)w10297, "shopthings.js:127 function"},
{(const void*)w10344, "shopwrecks.js:78 blown"},
{(const void*)w10502, "roadview.js:131 crown"},
{(const void*)w10513, "roadview.js:145 spiky"},
{(const void*)w10551, "alpssights.js:13 function"},
{(const void*)w10608, "alpssights.js:105 sailboats"},
{(const void*)w10664, "alpsvillage.js:84 regions3"},
{(const void*)w10690, "alpsland.js:30 share"},
{(const void*)f10774, "alpslittles.js:47 r"},
{(const void*)f10839, "nevadaview.js:12 Y"}, {(const void*)w10839, "nevadaview.js:12 Y"},
{(const void*)w10867, "nevadaview.js:42 creosote"},
{(const void*)w10880, "nevadaview.js:91 dusk2"},
{(const void*)w11058, "nevadaland.js:148 cells2"},
{(const void*)w11098, "nevadacanyon.js:10 dip"},
{(const void*)w11223, "nevadasights.js:117 shorehouses"},
{(const void*)f11237, "nevadasights.js:133 y"},
{(const void*)w11311, "nevadalittles.js:55 guitar"},
{(const void*)w11391, "nevadalittles.js:151 blast"},
{(const void*)w11418, "nevadalittles.js:186 rvbreak"},
{(const void*)w11502, "nevada.js:57 species"},
{(const void*)w11711, "africaview.js:30 function"},
{(const void*)w11809, "stalls.js:22 function"},
{(const void*)w11814, "stalls.js:38 board5"},
{(const void*)w11910, "asiaview.js:33 turned"},
{(const void*)w11930, "asiaview.js:57 ohi"},
{(const void*)w11951, "asiaview.js:61 function"},
{(const void*)w11954, "asiaview.js:76 function"},
{(const void*)w11959, "asiaview.js:188 hat2"},
{(const void*)w11968, "asiaview.js:204 mirrorOf"},
{(const void*)w12014, "asiaview.js:304 tarp2"},
{(const void*)w12059, "asiaview.js:376 liondance"},
{(const void*)w12148, "asiaplaces.js:203 tinlake"},
{(const void*)w12158, "asiaplaces.js:214 function"},
{(const void*)w12235, "africaplaces.js:142 steamworks"},
{(const void*)w12312, "africaplaces.js:235 bootdancers"},
{(const void*)w12354, "africa.js:80 species"},
{(const void*)w12570, "floridaview.js:166 condos"},
{(const void*)w12581, "floridaview.js:176 function"},
{(const void*)w12658, "floridaview.js:264 gator"},
{(const void*)w12677, "floridaview.js:283 function"},
{(const void*)w12692, "floridaview.js:350 function"},
{(const void*)w12698, "floridaview.js:354 roof"},
{(const void*)w12794, "floridaplaces.js:206 function"},
{(const void*)f12860, "floridaplaces.js:272 x"},
{(const void*)w12881, "floridaplaces.js:296 dockers"},
{(const void*)w13005, "moonplace.js:14 function"},
{(const void*)w13023, "moonplace.js:46 levelled"},
{(const void*)f13064, "moonstamp.js:68 r"},
{(const void*)w13102, "moontown.js:46 garden"},
{(const void*)w13271, "moonlockview.js:24 pumps"},
{(const void*)w13289, "moonlockview.js:118 FAKE"},
{(const void*)w13797, "japanlittles.js:100 oden"},
{(const void*)w13808, "japanlittles.js:110 drummers"},
{(const void*)w13844, "japanlittles.js:147 kamakura"},
{(const void*)w13890, "japan.js:11 city3"},
{(const void*)w13899, "japan.js:26 shore4"},
{(const void*)f13968, "stamps.js:30 put7"},
{(const void*)w13983, "stamps.js:54 one"},
{(const void*)f14078, "roofs.js:64 p"},
{(const void*)w14302, "sites.js:184 build"},
{(const void*)f14342, "sites.js:306 one9"},
{(const void*)w14344, "sites.js:308 puffs3"},
{(const void*)w14346, "sites.js:358 idOf2"},
{(const void*)f14400, "close.js:19 see3"}, {(const void*)w14400, "close.js:19 see3"},
{(const void*)w14426, "moon.js:23 function"},
{(const void*)f14446, "moon.js:46 pt"}, {(const void*)w14446, "moon.js:46 pt"},
{(const void*)w14456, "moon.js:53 function"},
{(const void*)w14514, "moon.js:112 function"},
{(const void*)f14543, "moon.js:130 add10"},
{(const void*)f14572, "moon.js:152 at15"}, {(const void*)w14572, "moon.js:152 at15"},
{(const void*)w14588, "moon.js:157 o"},
{(const void*)w14617, "moon.js:161 function"},
{(const void*)w14714, "form3.js:90 half"},
{(const void*)w14734, "houses.js:4 key2"},
{(const void*)w14754, "meet.js:1 canopy"},
{(const void*)w14898, "scene.js:106 colsOf"},
{(const void*)w14950, "scene.js:185 function"},
{(const void*)w14954, "scene.js:187 span7"},
{(const void*)w14978, "scene.js:201 function"},
{(const void*)w14987, "scene.js:211 function"},
{(const void*)w15040, "scene.js:266 function"},
{(const void*)w15199, "sky.js:16 one9"},
{(const void*)w15358, "traffic.js:184 lid"},
{(const void*)w15473, "traffic.js:401 nose"},
{(const void*)w15489, "traffic.js:424 back"},
{(const void*)w15507, "traffic.js:463 back"},
{(const void*)w15628, "traffic.js:655 nose"},
{(const void*)w15645, "traffic.js:670 lid"},
{(const void*)w15727, "eight.js:649 draw"},
{(const void*)w15767, "young.js:32 function"},
{(const void*)w15795, "young.js:311 dash"},
{(const void*)w15850, "street.js:5 sec2"},
{(const void*)w15905, "street.js:463 bonnet"},
{(const void*)f15909, "street.js:485 dim15"},
{(const void*)f15966, "icons.js:365 box10"},
{(const void*)w16140, "hoods.js:16 function"},
{(const void*)w16197, "hoods.js:96 draw"},
{(const void*)w16288, "maker.js:15 function"},
{(const void*)w16327, "mirror.js:41 done"},
{(const void*)w16346, "herd.js:6 beat"},
{(const void*)w16379, "moonview.js:23 function"},
{(const void*)w16428, "yard.js:22 past"},
{(const void*)w16482, "others.js:53 function"},
{(const void*)w16587, "view.js:78 function"},
{(const void*)w16661, "room.js:30 g"},
{(const void*)f16735, "eight.js:76 tube7"},
{(const void*)w16767, "cars2.js:9 door"},
{(const void*)w16910, "scene.js:158 constructor"},
{(const void*)w16955, "scene.js:352 getUp"},
{(const void*)w16956, "scene.js:355 suit"},
{(const void*)w16971, "scene.js:397 function"},
{(const void*)f17015, "scene.js:603 body3"},
{(const void*)w17039, "scene.js:635 bits"},
{(const void*)w17119, "ride.js:47 clocks"},
{(const void*)w17265, "garage.js:62 function"},
{(const void*)w17268, "garage.js:65 function"},
{(const void*)w17390, "crowd.js:278 decode"},
{(const void*)w17421, "surroundlife.js:19 function"},
{(const void*)w17480, "surroundlife.js:80 function"},
{(const void*)w17635, "surround.js:6 up4"},
{(const void*)w17657, "surround.js:56 function"},
{(const void*)w17676, "surround.js:76 function"},
{(const void*)w17687, "surround.js:88 function"},
{(const void*)w17708, "surround.js:109 function"},
{(const void*)w17727, "surround.js:130 function"},
{(const void*)w17844, "surround.js:266 gem"},
{(const void*)w17948, "station.js:199 hall"},
{(const void*)f17965, "station.js:225 make6"},
{(const void*)w17981, "radio.js:31 turn"},
{(const void*)w18041, "announcer.js:69 news"},
{(const void*)w18107, "announcer.js:126 function"},
{(const void*)w18139, "stage.js:75 function"},
{(const void*)f18224, "venue.js:76 PY"}, {(const void*)w18224, "venue.js:76 PY"},
{(const void*)w18278, "venue.js:155 skin"},
{(const void*)w18341, "roadaid.js:64 step"},
{(const void*)w18365, "tour.js:34 put"},
{(const void*)w18429, "tour.js:183 draw"},
{(const void*)w18488, "tilt.js:10 function"},
{(const void*)w18502, "jpg.js:33 take"},
{(const void*)w18616, "rumble.js:41 function"},
{(const void*)w18648, "story.js:67 ask"},
{(const void*)w18734, "story.js:229 lines"},
{(const void*)w18770, "story.js:280 log"},
{(const void*)w18779, "story.js:296 none"},
{(const void*)w18837, "story.js:391 tease"},
{(const void*)w18950, "career.js:128 ollieDoes"},
{(const void*)w18983, "career.js:232 trapOf"},
{(const void*)w19139, "career.js:498 ok"},
{(const void*)w19284, "career.js:647 net3"},
{(const void*)w19328, "career.js:907 place6"},
{(const void*)w19572, "shoprudy.js:1 still"},
{(const void*)w19631, "shopcar.js:16 coated"},
{(const void*)w19654, "shopmarta.js:35 function"},
{(const void*)w19713, "shopollie.js:1 host"},
{(const void*)w19814, "shopollie.js:110 function"},
{(const void*)w19887, "shopollie.js:188 function"},
{(const void*)w19977, "shophome.js:5 S18"},
{(const void*)w19986, "shophome.js:12 has9"},
{(const void*)w20031, "shophome.js:90 function"},
{(const void*)w20048, "shophome.js:97 function"},
{(const void*)w20238, "shopshed.js:211 fumes2"},
{(const void*)w20330, "shoplife.js:30 function"},
{(const void*)w20429, "shopvoice.js:46 function"},
{(const void*)w20485, "shopsound.js:66 function"},
{(const void*)w20491, "shop.js:14 function"},
{(const void*)w20504, "shop.js:33 ends"},
{(const void*)w20545, "shop.js:71 state"},
{(const void*)w20602, "shopview.js:18 engineOf"},
{(const void*)w20647, "shopdeal.js:17 pipe5"},
{(const void*)w20663, "shopdeal.js:48 function"},
{(const void*)w20744, "shopfilm.js:41 function"},
{(const void*)w20877, "firstevening.js:46 taken"},
{(const void*)w20918, "firstevening.js:143 function"},
{(const void*)w20931, "firstevening.js:162 spot"},
{(const void*)w20936, "firstevening.js:166 key"},
{(const void*)w21017, "tin.js:87 function"},
{(const void*)w21117, "weekcard.js:63 trailer"},
{(const void*)w21191, "weekcard.js:127 live"},
{(const void*)w21202, "weekcard.js:134 oil"},
{(const void*)w21246, "weekcard.js:164 back"},
{(const void*)w21310, "weekcard.js:212 lamp"},
{(const void*)w21413, "storyart.js:94 function"},
{(const void*)w21456, "storyart.js:116 over"},
{(const void*)w21480, "storyart.js:126 live"},
{(const void*)w21496, "storyart.js:133 live"},
{(const void*)w21566, "storyart.js:175 function"},
{(const void*)w21623, "storyart.js:196 wrist"},
{(const void*)w21736, "storyart.js:250 skip"},
{(const void*)w21743, "storyart.js:262 bake"},
{(const void*)w21749, "storyart.js:270 frame"},
{(const void*)w21759, "storyview.js:40 heard"},
{(const void*)w21763, "storyview.js:43 function"},
{(const void*)w21815, "careerview.js:81 back"},
{(const void*)w21824, "careerview.js:101 function"},
{(const void*)w21908, "careerview.js:198 function"},
{(const void*)w21957, "careerview.js:251 function"},
{(const void*)w21972, "careerview.js:259 function"},
{(const void*)w22016, "main.js:44 curveOf"},
{(const void*)w22044, "main.js:121 fitted"},
{(const void*)w22062, "main.js:206 far6"},
{(const void*)w22180, "main.js:306 function"},
{(const void*)f22240, "main.js:375 here3"},
{(const void*)w22528, "main.js:722 function"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
