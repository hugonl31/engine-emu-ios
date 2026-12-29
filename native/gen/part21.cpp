#include "game.hpp"
// h4 558
Value f9(double e_6268, Value seed2_6254, Value id_6255, Value i_6262) { Globals& G = *now_; 
return ({ const Value t95[] = {seed2_6254, Value((970.0 + e_6268)), id_6255, i_6262}; call(G.hash_29, undefined, t95, uint32_t(4)); });
}
// num 1472
Value f19(Value x_6314, Value text2_6315, Value right_6316, Value y_6317, Value font_6318, Value color_6319, Value align_6320) { if (missing(align_6320)) align_6320 = TX(32); 
(void)({ const Value t145 = font_6318; set(x_6314, NM(48), t145, SITE(104)); t145; });
(void)({ const Value t146 = color_6319; set(x_6314, NM(49), t146, SITE(105)); t146; });
Value w_6321 = get(({ const Value t147 = x_6314; ({ const Value t148[] = {TX(33)}; invoke(t147, NM(50), SITE(106), t148, uint32_t(1)); }); }), NM(51), SITE(107));
(void)(text2_6315 = Value(toStr(text2_6315)));

Value total2_6323 = Value(0.0);
for (Walk t149(text2_6315); t149.next();) { Value c2_6326 = t149.now();
(void)(total2_6323 = ({ Value t150 = total2_6323; add(t150, f20(c2_6326, w_6321, x_6314)); }));
}
Value p_6324 = (equal(align_6320, TX(32)) ? Value((num(right_6316) - num(total2_6323))) : (equal(align_6320, TX(34)) ? Value((num(right_6316) - (num(total2_6323) / 2.0))) : right_6316));
(void)({ const Value t151 = TX(34); set(x_6314, NM(52), t151, SITE(108)); t151; });
for (Walk t152(text2_6315); t152.next();) { Value c2_6327 = t152.now();
{
Value k_6328 = f20(c2_6327, w_6321, x_6314);
(void)({ const Value t153 = x_6314; ({ const Value t154[] = {c2_6327, ({ Value t155 = p_6324; add(t155, Value((num(k_6328) / 2.0))); }), y_6317}; invoke(t153, NM(53), SITE(109), t154, uint32_t(3)); }); });
(void)(p_6324 = add(p_6324, k_6328));
}
}
(void)({ const Value t156 = TX(35); set(x_6314, NM(52), t156, SITE(110)); t156; });
return total2_6323;
}
// of2 7382
Value f36(Value l_6448, double e_6449, Value n3_6436, Value land_6435) { 
return element(l_6448, double(i32(({ Value t340 = f35(e_6449, n3_6436, land_6435); (num(t340) * num(lengthOf(l_6448, SITE(266)))); })) | i32(0.0)));
}
// function 16965
Value w302(const Call& c) { (void)c;     Value a2_8612 = c[0]; Value b_8613 = c[1]; 
return Value((num(a2_8612) - num(b_8613)));
}
// function 16979
Value w306(const Call& c) { (void)c;     Value a2_8624 = c[0]; Value b_8625 = c[1]; 
return Value(({ Value t4419 = get(a2_8624, NM(0), SITE(2820)); (num(t4419) - num(get(b_8625, NM(0), SITE(2821)))); }));
}
// could 16625
Value f341(Value j_8730, Value key7_8731, Box* REG_8278, Box* journeys9_8285, Box* JOURNEYS_8279, Box* seed2_8275) { 
return ({ const Value t4579 = f316(j_8730, journeys9_8285, JOURNEYS_8279, seed2_8275); ({ const Value t4580[] = {Value(function(w342, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8278), 0), key7_8731}, 2))}; invoke(t4579, NM(4), SITE(2957), t4580, uint32_t(1)); }); });
}
// orbit 17220
Value w398(const Call& c) { Globals& G = *now_; (void)c;   const double d_8914 = num(c.fn->held_()[0]);  const Value t4803 = listOf(c[0]); Value l0_8933 = element(t4803, 0.0); Value n3_8934 = element(t4803, 1.0); Value a2_8935 = element(t4803, 2.0); Value k_8936 = element(t4803, 3.0); Value w_8937 = element(t4803, 4.0); Value i_8938 = element(t4803, 5.0); Value N8_8939 = element(t4803, 6.0); 
double M__8940 = f397(Value((num(add(l0_8933, Value((num(n3_8934) * d_8914)))) - num(w_8937)))); double v_8941 = ({ double t4805 = ({ double t4804 = f397(add(l0_8933, Value((num(n3_8934) * d_8914)))); (t4804 + ((2.0 * num(k_8936)) * std::sin(M__8940))); }); (t4805 + (((1.25 * num(k_8936)) * num(k_8936)) * std::sin((2.0 * M__8940)))); }); double r_8942 = ({ double t4806 = (num(a2_8935) * (1.0 - (num(k_8936) * num(k_8936)))); (t4806 / (1.0 + (num(k_8936) * std::cos((v_8941 - (num(w_8937) * G.RAD2_514)))))); });
return listed({Value((r_8942 * std::cos(v_8941))), Value((r_8942 * std::sin(v_8941))), Value(({ double t4807 = (r_8942 * std::sin((num(i_8938) * G.RAD2_514))); (t4807 * std::sin((v_8941 - (num(N8_8939) * G.RAD2_514)))); })), Value(r_8942)});
}
// glasses 17408
Value f406(Value c2_9026, Value q2_9027, Value T4_9028, Value o_9029) { Globals& G = *now_; 
if (!truthy(({ const Value t4968[] = {q2_9027}; call(G.glazed_552, undefined, t4968, uint32_t(1)); }))) {
return undefined;
}
const Value t4970 = listOf(({ const Value t4969 = get(q2_9027, NM(217), SITE(3252)); truthy(t4969) ? t4969 : listed({Value(0.0), Value(0.0)}); })); Value x_9030 = element(t4970, 0.0); Value y_9031 = element(t4970, 1.0); const Value t4972 = listOf(({ const Value t4971 = get(q2_9027, NM(509), SITE(3253)); truthy(t4971) ? t4971 : listed({Value(0.0), Value(0.0)}); })); Value a2_9032 = element(t4972, 0.0); Value b_9033 = element(t4972, 1.0); bool old2_9034 = less(get(q2_9027, NM(401), SITE(3254)), Value(2.2), 1); Value e_9035 = ({ const Value t4973[] = {Value(0.3), Value(((num(get(q2_9027, NM(507), SITE(3255))) - num(x_9030)) + 0.01))}; call(G.min_535, undefined, t4973, uint32_t(2)); });
(void)({ const Value t4974 = c2_9026; invoke(t4974, NM(54), SITE(3256), nullptr, uint32_t(0)); });
(void)({ const Value t4975 = c2_9026; ({ const Value t4976[] = {get(q2_9027, NM(169), SITE(3257))}; invoke(t4975, NM(254), SITE(3258), t4976, uint32_t(1)); }); });
if (truthy(get(q2_9027, NM(217), SITE(3259)))) {
{
(void)({ const Value t4978 = ({ const Value t4977[] = {TX(213)}; call(T4_9028, undefined, t4977, uint32_t(1)); }); set(c2_9026, NM(49), t4978, SITE(3260)); t4978; });
(void)({ const Value t4979 = c2_9026; invoke(t4979, NM(132), SITE(3261), nullptr, uint32_t(0)); });
(void)({ const Value t4980 = c2_9026; ({ const Value t4981[] = {add(x_9030, e_9035), add(y_9031, Value(0.1))}; invoke(t4980, NM(139), SITE(3262), t4981, uint32_t(2)); }); });
(void)({ const Value t4982 = c2_9026; ({ const Value t4983[] = {Value((num(x_9030) - (old2_9034 ? 0.1 : 0.27))), add(y_9031, Value(0.085))}; invoke(t4982, NM(138), SITE(3263), t4983, uint32_t(2)); }); });
(void)({ const Value t4984 = c2_9026; ({ const Value t4985[] = {Value((num(x_9030) - (old2_9034 ? 0.1 : 0.16))), Value((num(y_9031) - 0.09))}; invoke(t4984, NM(138), SITE(3264), t4985, uint32_t(2)); }); });
(void)({ const Value t4986 = c2_9026; ({ const Value t4987[] = {add(x_9030, e_9035), Value((num(y_9031) - 0.1))}; invoke(t4986, NM(138), SITE(3265), t4987, uint32_t(2)); }); });
(void)({ const Value t4988 = c2_9026; invoke(t4988, NM(134), SITE(3266), nullptr, uint32_t(0)); });
(void)({ const Value t4990 = (truthy(get(o_9029, NM(206), SITE(3267))) ? TX(214) : ({ const Value t4989[] = {TX(215)}; call(T4_9028, undefined, t4989, uint32_t(1)); })); set(c2_9026, NM(49), t4990, SITE(3268)); t4990; });
(void)({ const Value t4991 = c2_9026; invoke(t4991, NM(132), SITE(3269), nullptr, uint32_t(0)); });
(void)({ const Value t4992 = c2_9026; ({ const Value t4993[] = {add(x_9030, e_9035), add(y_9031, Value(0.075))}; invoke(t4992, NM(139), SITE(3270), t4993, uint32_t(2)); }); });
(void)({ const Value t4994 = c2_9026; ({ const Value t4995[] = {Value((num(x_9030) - (old2_9034 ? 0.07 : 0.2))), add(y_9031, Value(0.06))}; invoke(t4994, NM(138), SITE(3271), t4995, uint32_t(2)); }); });
(void)({ const Value t4996 = c2_9026; ({ const Value t4997[] = {Value((num(x_9030) - (old2_9034 ? 0.07 : 0.13))), Value((num(y_9031) - 0.062))}; invoke(t4996, NM(138), SITE(3272), t4997, uint32_t(2)); }); });
(void)({ const Value t4998 = c2_9026; ({ const Value t4999[] = {add(x_9030, e_9035), Value((num(y_9031) - 0.075))}; invoke(t4998, NM(138), SITE(3273), t4999, uint32_t(2)); }); });
(void)({ const Value t5000 = c2_9026; invoke(t5000, NM(134), SITE(3274), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9027, NM(509), SITE(3275)))) {
{
(void)({ const Value t5002 = ({ const Value t5001[] = {(truthy(get(o_9029, NM(510), SITE(3276))) ? TX(216) : TX(217))}; call(T4_9028, undefined, t5001, uint32_t(1)); }); set(c2_9026, NM(49), t5002, SITE(3277)); t5002; });
(void)({ const Value t5003 = c2_9026; ({ const Value t5004[] = {Value((num(a2_9032) - 0.1)), Value((num(b_9033) - 0.14)), Value((0.1 + (old2_9034 ? 0.07 : 0.15))), Value(0.28)}; invoke(t5003, NM(235), SITE(3278), t5004, uint32_t(4)); }); });
(void)({ const Value t5006 = ({ const Value t5005[] = {TX(218)}; call(T4_9028, undefined, t5005, uint32_t(1)); }); set(c2_9026, NM(49), t5006, SITE(3279)); t5006; });
(void)({ const Value t5007 = c2_9026; ({ const Value t5008[] = {Value((num(a2_9032) - 0.1)), add(b_9033, Value(0.06)), Value((0.1 + (old2_9034 ? 0.07 : 0.15))), Value(0.06)}; invoke(t5007, NM(235), SITE(3280), t5008, uint32_t(4)); }); });
}
}
(void)({ const Value t5009 = c2_9026; invoke(t5009, NM(61), SITE(3281), nullptr, uint32_t(0)); });
return undefined;
}
// function 23637
Value w625(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9855 = c.fn->held_()[0]; const bool near11_9865 = truthy(c.fn->held_()[1]); const double px3_9859 = num(c.fn->held_()[2]); const bool blink2_9882 = truthy(c.fn->held_()[3]); Box* c2_9849 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink_9876 = c.fn->held_()[5]; const Value hcol_9875 = c.fn->held_()[6]; const Value pat_9873 = c.fn->held_()[7]; const Value face4_9923 = c.fn->held_()[8]; const bool fine_9864 = truthy(c.fn->held_()[9]); const Value al_9887 = c.fn->held_()[10]; const Value line8_9868 = c.fn->held_()[11]; const double lw_9867 = num(c.fn->held_()[12]); const double hs_9914 = num(c.fn->held_()[13]); const Value id_9861 = c.fn->held_()[14]; const Value o_9854 = c.fn->held_()[15]; const Value pale2_9877 = c.fn->held_()[16]; const Value other2_9874 = c.fn->held_()[17]; const Value base9_9872 = c.fn->held_()[18]; const Value chew_9883 = c.fn->held_()[19]; const bool young_9860 = truthy(c.fn->held_()[20]); const Value suit2_9869 = c.fn->held_()[21]; const Value T4_9862 = c.fn->held_()[22]; const Value itch_9881 = c.fn->held_()[23]; const Value eat_9888 = c.fn->held_()[24]; const Value name_9850 = c.fn->held_()[25]; const Value given2_9871 = c.fn->held_()[26]; const double m3_9858 = num(c.fn->held_()[27]); const bool close3_9866 = truthy(c.fn->held_()[28]); const double flick22_9885 = num(c.fn->held_()[29]); const double flick3_9884 = num(c.fn->held_()[30]); const Value ha_9917 = c.fn->held_()[31]; const bool step3_9863 = truthy(c.fn->held_()[32]); const double ph_9889 = num(c.fn->held_()[33]);   
Value iris_10162 = (truthy(get(q2_9855, NM(771), SITE(5534))) ? TX(487) : (truthy(({ const Value t8481 = ({ const Value t8479 = ({ const Value t8478 = get(q2_9855, NM(753), SITE(5529)); !truthy(t8478) ? t8478 : Value(!truthy(get(q2_9855, NM(770), SITE(5530)))); }); !truthy(t8479) ? t8479 : Value(!truthy(get(q2_9855, NM(754), SITE(5531)))); }); truthy(t8481) ? t8481 : ({ const Value t8480 = get(q2_9855, NM(111), SITE(5532)); !truthy(t8480) ? t8480 : Value(!truthy(get(q2_9855, NM(754), SITE(5533)))); }); })) ? TX(488) : TX(489))); Value eyeAt_10163 = Value(function(w626, "eyeAt", 3, {Value(near11_9865), Value(px3_9859), Value(blink2_9882), Value(reinterpret_cast<uint64_t>(c2_9849), 0), ink_9876, hcol_9875, iris_10162, q2_9855}, 2)); bool wmark_10164 = (((((equal(pat_9873, TX(433)) || equal(pat_9873, TX(490))) || equal(pat_9873, TX(440))) || equal(pat_9873, TX(491))) || equal(pat_9873, TX(492))) || equal(pat_9873, TX(426))); Value white2_10165 = (wmark_10164 ? (less(element(({ const Value t8482[] = {hcol_9875}; call(G.rgb_700, undefined, t8482, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(493)) : Value(0.0));
if (truthy(face4_9923)) {
{
const Value t8483 = listOf(get(q2_9855, NM(613), SITE(5535))); Value a2_10169 = element(t8483, 0.0); Value b_10170 = element(t8483, 1.0); Value l_10171 = element(t8483, 2.0); Value dy_10172 = element(get(q2_9855, NM(772), SITE(5536)), 1.0);
(void)f597(true, q2_9855, young_9860, o_9854, near11_9865, m3_9858, c2_9849, close3_9866, face4_9923, id_9861);
(void)f597(false, q2_9855, young_9860, o_9854, near11_9865, m3_9858, c2_9849, close3_9866, face4_9923, id_9861);
Value E2_10173 = get(q2_9855, NM(764), SITE(5537));
for (Walk t8484(listed({Value((-1.0)), Value(1.0)})); t8484.next();) { Value sg_10176 = t8484.now();
{
bool flap_10177 = (equal(element(E2_10173, 5.0), TX(450)) || equal(element(E2_10173, 5.0), TX(451))); bool up6_10178 = (equal(element(E2_10173, 5.0), TX(452)) || equal(element(E2_10173, 5.0), TX(70)));
(void)f596(listed({Value(((num(sg_10176) * num(a2_10169)) * (up6_10178 ? 0.62 : 0.9))), Value((up6_10178 ? 0.13 : 0.075)), Value((num(element(E2_10173, 2.0)) * (up6_10178 ? 0.95 : 0.92))), element(E2_10173, 3.0), Value((up6_10178 ? 1.25 : (flap_10177 ? (-1.15) : (truthy(get(q2_9855, NM(746), SITE(5538))) ? 1.25 : (0.12 + (less(element(E2_10173, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_10173, 5.0)}), false, sg_10176, undefined, hcol_9875, flick22_9885, flick3_9884, face4_9923, ha_9917, step3_9863, ph_9889, eat_9888, c2_9849, near11_9865, al_9887, line8_9868, lw_9867, hs_9914);
}
}
(void)({ const Value t8485 = c2_9849->v; invoke(t8485, NM(132), SITE(5539), nullptr, uint32_t(0)); });
(void)({ const Value t8486 = c2_9849->v; ({ const Value t8487[] = {Value(0.0), Value(0.15)}; invoke(t8486, NM(139), SITE(5540), t8487, uint32_t(2)); }); });
(void)({ const Value t8488 = c2_9849->v; ({ const Value t8489[] = {Value((num(a2_10169) * 1.05)), Value(0.16), Value((num(a2_10169) * 1.25)), Value(0.04), Value((num(a2_10169) * 0.95)), Value((-0.06))}; invoke(t8488, NM(334), SITE(5541), t8489, uint32_t(6)); }); });
(void)({ const Value t8490 = c2_9849->v; ({ const Value t8491[] = {Value((num(a2_10169) * 0.75)), Value(((-num(l_10171)) * 0.4)), Value((num(b_10170) * 1.25)), Value(((-num(l_10171)) * 0.5)), Value((num(b_10170) * 1.15)), Value(((-num(l_10171)) * 0.68))}; invoke(t8490, NM(334), SITE(5542), t8491, uint32_t(6)); }); });
(void)({ const Value t8492 = c2_9849->v; ({ const Value t8493[] = {Value((num(b_10170) * 1.05)), Value(((-num(l_10171)) * 0.86)), Value((num(b_10170) * 0.5)), Value(((-num(l_10171)) * 0.88)), Value(0.0), Value(((-num(l_10171)) * 0.88))}; invoke(t8492, NM(334), SITE(5543), t8493, uint32_t(6)); }); });
(void)({ const Value t8494 = c2_9849->v; ({ const Value t8495[] = {Value(((-num(b_10170)) * 0.5)), Value(((-num(l_10171)) * 0.88)), Value(((-num(b_10170)) * 1.05)), Value(((-num(l_10171)) * 0.86)), Value(((-num(b_10170)) * 1.15)), Value(((-num(l_10171)) * 0.68))}; invoke(t8494, NM(334), SITE(5544), t8495, uint32_t(6)); }); });
(void)({ const Value t8496 = c2_9849->v; ({ const Value t8497[] = {Value(((-num(b_10170)) * 1.25)), Value(((-num(l_10171)) * 0.5)), Value(((-num(a2_10169)) * 0.75)), Value(((-num(l_10171)) * 0.4)), Value(((-num(a2_10169)) * 0.95)), Value((-0.06))}; invoke(t8496, NM(334), SITE(5545), t8497, uint32_t(6)); }); });
(void)({ const Value t8498 = c2_9849->v; ({ const Value t8499[] = {Value(((-num(a2_10169)) * 1.25)), Value(0.04), Value(((-num(a2_10169)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t8498, NM(334), SITE(5546), t8499, uint32_t(6)); }); });
(void)({ const Value t8500 = c2_9849->v; invoke(t8500, NM(137), SITE(5547), nullptr, uint32_t(0)); });
if (fine_9864) {
{
(void)({ Value t8502 = c2_9849->v; ({ const double t8501 = (num(al_9887) * 0.72); set(t8502, NM(151), Value(t8501), SITE(5548)); t8501; }); });
(void)({ const Value t8503 = line8_9868; set(c2_9849->v, NM(131), t8503, SITE(5549)); t8503; });
(void)({ const double t8504 = ((lw_9867 * 2.0) / hs_9914); set(c2_9849->v, NM(135), Value(t8504), SITE(5550)); t8504; });
(void)({ const Value t8505 = c2_9849->v; invoke(t8505, NM(136), SITE(5551), nullptr, uint32_t(0)); });
(void)({ const Value t8506 = al_9887; set(c2_9849->v, NM(151), t8506, SITE(5552)); t8506; });
}
}
(void)({ const Value t8507 = hcol_9875; set(c2_9849->v, NM(49), t8507, SITE(5553)); t8507; });
(void)({ const Value t8508 = c2_9849->v; invoke(t8508, NM(134), SITE(5554), nullptr, uint32_t(0)); });
(void)({ const Value t8509 = c2_9849->v; invoke(t8509, NM(54), SITE(5555), nullptr, uint32_t(0)); });
(void)({ const Value t8510 = c2_9849->v; invoke(t8510, NM(254), SITE(5556), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8513 = ({ const Value t8512 = get(q2_9855, NM(773), SITE(5557)); !truthy(t8512) ? t8512 : Value(less(({ const Value t8511[] = {id_9861, Value(45.0)}; call(G.hash_29, undefined, t8511, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t8513) ? t8513 : white2_10165; }))) {
{
(void)({ const Value t8514 = c2_9849->v; invoke(t8514, NM(132), SITE(5558), nullptr, uint32_t(0)); });
(void)({ const Value t8515 = c2_9849->v; ({ const Value t8516[] = {Value((-0.02)), Value(0.16)}; invoke(t8515, NM(139), SITE(5559), t8516, uint32_t(2)); }); });
(void)({ const Value t8517 = c2_9849->v; ({ const Value t8518[] = {Value(0.02), Value(0.16)}; invoke(t8517, NM(138), SITE(5560), t8518, uint32_t(2)); }); });
(void)({ const Value t8519 = c2_9849->v; ({ const Value t8520[] = {Value((num(b_10170) * 0.5)), Value(((-num(l_10171)) * 0.8))}; invoke(t8519, NM(138), SITE(5561), t8520, uint32_t(2)); }); });
(void)({ const Value t8521 = c2_9849->v; ({ const Value t8522[] = {Value(((-num(b_10170)) * 0.5)), Value(((-num(l_10171)) * 0.8))}; invoke(t8521, NM(138), SITE(5562), t8522, uint32_t(2)); }); });
(void)({ const Value t8523 = c2_9849->v; invoke(t8523, NM(137), SITE(5563), nullptr, uint32_t(0)); });
(void)({ Value t8528 = c2_9849->v; ({ const Value t8527 = (truthy(({ const Value t8526 = white2_10165; !truthy(t8526) ? t8526 : get(o_9854, NM(255), SITE(5565)); })) ? ({ const Value t8524 = o_9854; ({ const Value t8525[] = {white2_10165}; invoke(t8524, NM(255), SITE(5564), t8525, uint32_t(1)); }); }) : pale2_9877); set(t8528, NM(49), t8527, SITE(5566)); t8527; }); });
(void)({ const Value t8529 = c2_9849->v; invoke(t8529, NM(134), SITE(5567), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8530 = get(q2_9855, NM(754), SITE(5568)); truthy(t8530) ? t8530 : get(q2_9855, NM(162), SITE(5569)); }))) {
{
(void)({ const Value t8531 = c2_9849->v; invoke(t8531, NM(132), SITE(5570), nullptr, uint32_t(0)); });
(void)({ const Value t8532 = c2_9849->v; ({ const Value t8533[] = {Value(0.0), Value(((-num(l_10171)) * 0.74)), Value((num(b_10170) * 1.3)), Value((num(l_10171) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8532, NM(133), SITE(5571), t8533, uint32_t(7)); }); });
(void)({ Value t8537 = c2_9849->v; ({ const Value t8536 = (truthy(get(q2_9855, NM(162), SITE(5572))) ? pale2_9877 : (equal(pat_9873, TX(433)) ? ({ const Value t8534[] = {pale2_9877, TX(454), Value(0.5)}; call(G.blend2_702, undefined, t8534, uint32_t(3)); }) : ({ const Value t8535[] = {hcol_9875, TX(468), Value(0.55)}; call(G.blend2_702, undefined, t8535, uint32_t(3)); }))); set(t8537, NM(49), t8536, SITE(5573)); t8536; }); });
(void)({ const Value t8538 = c2_9849->v; invoke(t8538, NM(134), SITE(5574), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t8539 = equal(pat_9873, TX(494)); t8539 ? Value(t8539) : get(q2_9855, NM(636), SITE(5575)); }))) {
{
(void)({ Value t8542 = c2_9849->v; ({ const Value t8541 = ({ const Value t8540[] = {hcol_9875, TX(427), Value(0.72)}; call(G.blend2_702, undefined, t8540, uint32_t(3)); }); set(t8542, NM(49), t8541, SITE(5576)); t8541; }); });
for (Walk t8543(listed({Value((-1.0)), Value(1.0)})); t8543.next();) { Value sg_10179 = t8543.now();
{
(void)({ const Value t8544 = c2_9849->v; invoke(t8544, NM(132), SITE(5577), nullptr, uint32_t(0)); });
(void)({ const Value t8545 = c2_9849->v; ({ const Value t8546[] = {Value(((num(sg_10179) * num(a2_10169)) * 0.5)), Value(0.1)}; invoke(t8545, NM(139), SITE(5578), t8546, uint32_t(2)); }); });
(void)({ const Value t8547 = c2_9849->v; ({ const Value t8548[] = {Value(((num(sg_10179) * num(a2_10169)) * 0.95)), Value(0.02)}; invoke(t8547, NM(138), SITE(5579), t8548, uint32_t(2)); }); });
(void)({ const Value t8549 = c2_9849->v; ({ const Value t8550[] = {Value(((num(sg_10179) * num(b_10170)) * 0.95)), Value(((-num(l_10171)) * 0.6))}; invoke(t8549, NM(138), SITE(5580), t8550, uint32_t(2)); }); });
(void)({ const Value t8551 = c2_9849->v; ({ const Value t8552[] = {Value(((num(sg_10179) * num(b_10170)) * 0.4)), Value(((-num(l_10171)) * 0.55))}; invoke(t8551, NM(138), SITE(5581), t8552, uint32_t(2)); }); });
(void)({ const Value t8553 = c2_9849->v; invoke(t8553, NM(137), SITE(5582), nullptr, uint32_t(0)); });
(void)({ const Value t8554 = c2_9849->v; invoke(t8554, NM(134), SITE(5583), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t8556 = ((((equal(pat_9873, TX(441)) || equal(pat_9873, TX(442))) || equal(pat_9873, TX(495))) || equal(pat_9873, TX(443))) || equal(pat_9873, TX(496))); t8556 ? Value(t8556) : ({ const bool t8555 = equal(pat_9873, TX(477)); !t8555 ? Value(t8555) : get(q2_9855, NM(732), SITE(5584)); }); }))) {
{
(void)({ const Value t8557 = c2_9849->v; invoke(t8557, NM(132), SITE(5585), nullptr, uint32_t(0)); });
(void)({ const Value t8558 = c2_9849->v; ({ const Value t8559[] = {Value(0.0), Value(((-num(l_10171)) * 0.7)), Value((num(a2_10169) * 0.8)), Value((num(l_10171) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8558, NM(133), SITE(5586), t8559, uint32_t(7)); }); });
(void)({ const Value t8560 = other2_9874; set(c2_9849->v, NM(49), t8560, SITE(5587)); t8560; });
(void)({ const Value t8561 = c2_9849->v; invoke(t8561, NM(134), SITE(5588), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t8563 = (equal(pat_9873, TX(443)) || equal(pat_9873, TX(497))); t8563 ? Value(t8563) : ({ const Value t8562 = get(q2_9855, NM(774), SITE(5589)); !truthy(t8562) ? t8562 : Value(equal(pat_9873, TX(26))); }); }))) {
{
(void)({ const Value t8564 = c2_9849->v; invoke(t8564, NM(132), SITE(5590), nullptr, uint32_t(0)); });
(void)({ const Value t8565 = c2_9849->v; ({ const Value t8566[] = {Value(0.0), Value(-0.0), Value((num(a2_10169) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8565, NM(133), SITE(5591), t8566, uint32_t(7)); }); });
(void)({ Value t8569 = c2_9849->v; ({ const Value t8568 = ({ const Value t8567[] = {base9_9872, TX(427), Value(0.75)}; call(G.blend2_702, undefined, t8567, uint32_t(3)); }); set(t8569, NM(49), t8568, SITE(5592)); t8568; }); });
(void)({ const Value t8570 = c2_9849->v; invoke(t8570, NM(134), SITE(5593), nullptr, uint32_t(0)); });
if (equal(pat_9873, TX(497))) {
{
(void)({ const Value t8571 = c2_9849->v; invoke(t8571, NM(132), SITE(5594), nullptr, uint32_t(0)); });
(void)({ const Value t8572 = c2_9849->v; ({ const Value t8573[] = {Value(0.0), Value(((-num(l_10171)) * 0.55)), Value((num(b_10170) * 1.3)), Value((num(l_10171) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8572, NM(133), SITE(5595), t8573, uint32_t(7)); }); });
(void)({ const Value t8574 = c2_9849->v; invoke(t8574, NM(134), SITE(5596), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t8575 = c2_9849->v; invoke(t8575, NM(61), SITE(5597), nullptr, uint32_t(0)); });
double ex_10174 = (num(a2_10169) * (truthy(get(q2_9855, NM(732), SITE(5598))) ? 0.5 : 0.82)); double ey_10175 = (truthy(get(q2_9855, NM(732), SITE(5599))) ? 0.02 : 0.025);
(void)({ const Value t8576[] = {Value((-ex_10174)), Value(ey_10175), Value((num(element(get(q2_9855, NM(772), SITE(5600)), 2.0)) * 1.05))}; call(eyeAt_10163, undefined, t8576, uint32_t(3)); });
(void)({ const Value t8577[] = {Value(ex_10174), Value(ey_10175), Value((num(element(get(q2_9855, NM(772), SITE(5601)), 2.0)) * 1.05))}; call(eyeAt_10163, undefined, t8577, uint32_t(3)); });
if (near11_9865) {
{
double ny_10180 = ({ double t8578 = (-num(l_10171)); (t8578 * (truthy(get(q2_9855, NM(732), SITE(5602))) ? 0.52 : 0.7)); });
(void)({ Value t8580 = c2_9849->v; ({ const Value t8579 = (truthy(get(q2_9855, NM(775), SITE(5603))) ? TX(498) : TX(468)); set(t8580, NM(49), t8579, SITE(5604)); t8579; }); });
if (truthy(({ const Value t8582 = ({ const Value t8581 = get(q2_9855, NM(770), SITE(5605)); truthy(t8581) ? t8581 : get(q2_9855, NM(775), SITE(5606)); }); truthy(t8582) ? t8582 : get(q2_9855, NM(732), SITE(5607)); }))) {
{
(void)({ const Value t8583 = c2_9849->v; invoke(t8583, NM(132), SITE(5608), nullptr, uint32_t(0)); });
(void)({ const Value t8584 = c2_9849->v; ({ const Value t8585[] = {Value(0.0), Value(ny_10180), Value((num(b_10170) * 0.42)), Value((num(b_10170) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8584, NM(133), SITE(5609), t8585, uint32_t(7)); }); });
(void)({ const Value t8586 = c2_9849->v; invoke(t8586, NM(134), SITE(5610), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_9855, NM(207), SITE(5611)))) {
{
(void)({ const Value t8587 = c2_9849->v; invoke(t8587, NM(132), SITE(5612), nullptr, uint32_t(0)); });
(void)({ const Value t8588 = c2_9849->v; ({ const Value t8589[] = {Value(0.0), Value(ny_10180), Value((num(b_10170) * 0.8)), Value((num(b_10170) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8588, NM(133), SITE(5613), t8589, uint32_t(7)); }); });
(void)({ Value t8592 = c2_9849->v; ({ const Value t8591 = ({ const Value t8590[] = {base9_9872, TX(499), Value(0.5)}; call(G.blend2_702, undefined, t8590, uint32_t(3)); }); set(t8592, NM(49), t8591, SITE(5614)); t8591; }); });
(void)({ const Value t8593 = c2_9849->v; invoke(t8593, NM(134), SITE(5615), nullptr, uint32_t(0)); });
(void)({ const Value t8594 = TX(500); set(c2_9849->v, NM(49), t8594, SITE(5616)); t8594; });
}
}
for (Walk t8595(listed({Value((-1.0)), Value(1.0)})); t8595.next();) { Value sg_10182 = t8595.now();
{
(void)({ const Value t8596 = c2_9849->v; invoke(t8596, NM(132), SITE(5617), nullptr, uint32_t(0)); });
(void)({ const Value t8597 = c2_9849->v; ({ const Value t8598[] = {Value(((num(sg_10182) * num(b_10170)) * 0.42)), Value(ny_10180), Value((num(b_10170) * 0.17)), Value((num(b_10170) * 0.22)), Value((num(sg_10182) * 0.5)), Value(0.0), Value(G.TAU15_687)}; invoke(t8597, NM(133), SITE(5618), t8598, uint32_t(7)); }); });
(void)({ const Value t8599 = c2_9849->v; invoke(t8599, NM(134), SITE(5619), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t8600 = c2_9849->v; invoke(t8600, NM(132), SITE(5620), nullptr, uint32_t(0)); });
(void)({ const Value t8601 = c2_9849->v; ({ const Value t8602[] = {Value(0.0), Value((ny_10180 - (num(b_10170) * 0.3)))}; invoke(t8601, NM(139), SITE(5621), t8602, uint32_t(2)); }); });
(void)({ const Value t8603 = c2_9849->v; ({ const Value t8604[] = {Value(0.0), Value((ny_10180 - (num(b_10170) * 0.55)))}; invoke(t8603, NM(138), SITE(5622), t8604, uint32_t(2)); }); });
double w_10181 = (num(chew_9883) * 0.01);
(void)({ const Value t8605 = c2_9849->v; ({ const Value t8606[] = {Value((((-num(b_10170)) * 0.5) + w_10181)), Value((ny_10180 - (num(b_10170) * 0.8)))}; invoke(t8605, NM(139), SITE(5623), t8606, uint32_t(2)); }); });
(void)({ const Value t8607 = c2_9849->v; ({ const Value t8608[] = {Value(w_10181), Value((ny_10180 - (num(b_10170) * 0.52))), Value(((num(b_10170) * 0.5) + w_10181)), Value((ny_10180 - (num(b_10170) * 0.8)))}; invoke(t8607, NM(322), SITE(5624), t8608, uint32_t(4)); }); });
(void)({ const Value t8609 = TX(501); set(c2_9849->v, NM(131), t8609, SITE(5625)); t8609; });
(void)({ const double t8610 = 0.01; set(c2_9849->v, NM(135), Value(t8610), SITE(5626)); t8610; });
(void)({ const Value t8611 = c2_9849->v; invoke(t8611, NM(136), SITE(5627), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8612 = get(q2_9855, NM(111), SITE(5628)); !truthy(t8612) ? t8612 : Value(!young_9860); }))) {
{
(void)({ const Value t8613 = c2_9849->v; invoke(t8613, NM(132), SITE(5629), nullptr, uint32_t(0)); });
(void)({ const Value t8614 = c2_9849->v; ({ const Value t8615[] = {Value(((-num(b_10170)) * 0.5)), Value(((-num(l_10171)) * 0.84))}; invoke(t8614, NM(139), SITE(5630), t8615, uint32_t(2)); }); });
(void)({ const Value t8616 = c2_9849->v; ({ const Value t8617[] = {Value(((-num(b_10170)) * 0.3)), Value(({ double t8618 = ((-num(l_10171)) * 0.84); (t8618 - (num(get(q2_9855, NM(111), SITE(5631))) * 0.8)); })), Value((num(b_10170) * 0.15)), Value(({ double t8619 = ((-num(l_10171)) * 0.84); (t8619 - num(get(q2_9855, NM(111), SITE(5632)))); }))}; invoke(t8616, NM(322), SITE(5633), t8617, uint32_t(4)); }); });
(void)({ const Value t8620 = c2_9849->v; ({ const Value t8621[] = {Value((num(b_10170) * 0.6)), Value(((-num(l_10171)) * 0.9)), Value((num(b_10170) * 0.5)), Value(((-num(l_10171)) * 0.84))}; invoke(t8620, NM(322), SITE(5634), t8621, uint32_t(4)); }); });
(void)({ const Value t8622 = c2_9849->v; invoke(t8622, NM(137), SITE(5635), nullptr, uint32_t(0)); });
(void)({ Value t8624 = c2_9849->v; ({ const Value t8623 = (truthy(get(q2_9855, NM(754), SITE(5636))) ? ink_9876 : pale2_9877); set(t8624, NM(49), t8623, SITE(5637)); t8623; }); });
(void)({ const Value t8625 = c2_9849->v; invoke(t8625, NM(134), SITE(5638), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_9869)) {
{
(void)({ const Value t8626 = c2_9849->v; invoke(t8626, NM(132), SITE(5639), nullptr, uint32_t(0)); });
(void)({ const Value t8627 = c2_9849->v; ({ const Value t8628[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU15_687)}; invoke(t8627, NM(146), SITE(5640), t8628, uint32_t(5)); }); });
(void)({ const Value t8629 = TX(502); set(c2_9849->v, NM(49), t8629, SITE(5641)); t8629; });
(void)({ const Value t8630 = c2_9849->v; invoke(t8630, NM(134), SITE(5642), nullptr, uint32_t(0)); });
(void)({ const Value t8631 = TX(310); set(c2_9849->v, NM(131), t8631, SITE(5643)); t8631; });
(void)({ const double t8632 = 0.012; set(c2_9849->v, NM(135), Value(t8632), SITE(5644)); t8632; });
(void)({ const Value t8633 = c2_9849->v; invoke(t8633, NM(136), SITE(5645), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t8635 = ({ const Value t8634 = get(q2_9855, NM(111), SITE(5646)); !truthy(t8634) ? t8634 : Value(!young_9860); }); !truthy(t8635) ? t8635 : Value(!truthy(get(q2_9855, NM(724), SITE(5647)))); }))) {
{
double s1_10183 = (0.02 * num(({ const Value t8636[] = {add(Value((num(T4_9862) * 1.9)), id_9861)}; call(G.sin3_688, undefined, t8636, uint32_t(1)); })));
(void)({ const Value t8637 = c2_9849->v; invoke(t8637, NM(132), SITE(5648), nullptr, uint32_t(0)); });
(void)({ const Value t8638 = c2_9849->v; ({ const Value t8639[] = {Value(0.13), Value((-0.09))}; invoke(t8638, NM(139), SITE(5649), t8639, uint32_t(2)); }); });
(void)({ const Value t8640 = c2_9849->v; ({ const Value t8641[] = {Value((0.13 + s1_10183)), Value(((-0.09) - (num(get(q2_9855, NM(111), SITE(5650))) * 0.7))), Value((0.19 + (s1_10183 * 2.0))), Value(((-0.1) - num(get(q2_9855, NM(111), SITE(5651)))))}; invoke(t8640, NM(322), SITE(5652), t8641, uint32_t(4)); }); });
(void)({ const Value t8642 = c2_9849->v; ({ const Value t8643[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t8642, NM(322), SITE(5653), t8643, uint32_t(4)); }); });
(void)({ const Value t8644 = c2_9849->v; invoke(t8644, NM(137), SITE(5654), nullptr, uint32_t(0)); });
(void)({ Value t8646 = c2_9849->v; ({ const Value t8645 = (truthy(get(q2_9855, NM(754), SITE(5655))) ? ink_9876 : pale2_9877); set(t8646, NM(49), t8645, SITE(5656)); t8645; }); });
(void)({ const Value t8647 = c2_9849->v; invoke(t8647, NM(134), SITE(5657), nullptr, uint32_t(0)); });
if (fine_9864) {
{
(void)({ Value t8649 = c2_9849->v; ({ const double t8648 = (num(al_9887) * 0.5); set(t8649, NM(151), Value(t8648), SITE(5658)); t8648; }); });
(void)({ const Value t8650 = line8_9868; set(c2_9849->v, NM(131), t8650, SITE(5659)); t8650; });
(void)({ const double t8651 = lw_9867; set(c2_9849->v, NM(135), Value(t8651), SITE(5660)); t8651; });
(void)({ const Value t8652 = c2_9849->v; invoke(t8652, NM(136), SITE(5661), nullptr, uint32_t(0)); });
(void)({ const Value t8653 = al_9887; set(c2_9849->v, NM(151), t8653, SITE(5662)); t8653; });
}
}
}
}
if (truthy(({ const bool t8659 = near11_9865; !t8659 ? Value(t8659) : ({ const Value t8658 = chew_9883; truthy(t8658) ? t8658 : ({ const Value t8657 = ({ const Value t8655 = ({ const Value t8654 = get(q2_9855, NM(758), SITE(5663)); !truthy(t8654) ? t8654 : Value(!truthy(itch_9881)); }); !truthy(t8655) ? t8655 : Value(!truthy(eat_9888)); }); !truthy(t8657) ? t8657 : Value(less(({ const Value t8656[] = {T4_9862, id_9861, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_727, undefined, t8656, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_10184 = (truthy(chew_9883) ? (0.012 + (0.012 * num(chew_9883))) : 0.035); const Value t8660 = listOf(get(q2_9855, NM(776), SITE(5664))); Value a2_10185 = element(t8660, 0.0); Value b_10186 = element(t8660, 1.0); Value d_10187 = element(t8660, 2.0); Value e_10188 = element(t8660, 3.0);
(void)({ const Value t8661 = c2_9849->v; invoke(t8661, NM(132), SITE(5665), nullptr, uint32_t(0)); });
(void)({ const Value t8662 = c2_9849->v; ({ const Value t8663[] = {d_10187, add(e_10188, Value(0.01))}; invoke(t8662, NM(139), SITE(5666), t8663, uint32_t(2)); }); });
(void)({ const Value t8664 = c2_9849->v; ({ const Value t8665[] = {Value((num(a2_10185) - 0.02)), Value(((num(b_10186) - 0.05) - j_10184)), Value((num(a2_10185) - 0.012)), Value((num(b_10186) - (j_10184 * 0.6)))}; invoke(t8664, NM(322), SITE(5667), t8665, uint32_t(4)); }); });
(void)({ const Value t8666 = c2_9849->v; ({ const Value t8667[] = {Value((num(a2_10185) - 0.02)), add(b_10186, Value(0.01))}; invoke(t8666, NM(138), SITE(5668), t8667, uint32_t(2)); }); });
(void)({ const Value t8668 = c2_9849->v; invoke(t8668, NM(137), SITE(5669), nullptr, uint32_t(0)); });
(void)({ Value t8671 = c2_9849->v; ({ const Value t8670 = ({ const Value t8669[] = {hcol_9875, TX(453), Value(0.16)}; call(G.blend2_702, undefined, t8669, uint32_t(3)); }); set(t8671, NM(49), t8670, SITE(5670)); t8670; }); });
(void)({ const Value t8672 = c2_9849->v; invoke(t8672, NM(134), SITE(5671), nullptr, uint32_t(0)); });
if (!truthy(chew_9883)) {
{
(void)({ const Value t8673 = c2_9849->v; invoke(t8673, NM(132), SITE(5672), nullptr, uint32_t(0)); });
(void)({ const Value t8674 = c2_9849->v; ({ const Value t8675[] = {Value((num(a2_10185) - 0.06)), Value(({ double t8677 = (num(b_10186) - 0.045); (t8677 - (0.008 * num(({ const Value t8676[] = {Value((num(T4_9862) * 16.0))}; call(G.sin3_688, undefined, t8676, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU15_687)}; invoke(t8674, NM(133), SITE(5673), t8675, uint32_t(7)); }); });
(void)({ const Value t8678 = TX(503); set(c2_9849->v, NM(49), t8678, SITE(5674)); t8678; });
(void)({ const Value t8679 = c2_9849->v; invoke(t8679, NM(134), SITE(5675), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t8680[] = {c2_9849->v, glue({TX(504), name_9850, TX(470), hcol_9875, TX(470), base9_9872, TX(470), other2_9874, TX(470), pat_9873, TX(470), ({ const Value t8681 = white2_10165; truthy(t8681) ? t8681 : TX(26); }), TX(470), Value(fine_9864), Value(near11_9865), TX(470), Value((truthy(given2_9871) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f618(Value(function(w627, "", 0, {hcol_9875, Value(reinterpret_cast<uint64_t>(c2_9849), 0), q2_9855, Value(fine_9864), white2_10165, o_9854, pat_9873, other2_9874, pale2_9877, base9_9872, Value(near11_9865), suit2_9869}, 2)), c2_9849)}; call(G.still3_708, undefined, t8680, uint32_t(4)); });
(void)({ Arr* t8682 = array(1); spread(t8682, get(q2_9855, NM(772), SITE(5676))); const Value t8682r = call(eyeAt_10163, undefined, t8682->a, uint32_t(t8682->n)); keep(t8682); t8682r; });
if (near11_9865) {
{
const Value t8683 = listOf(get(q2_9855, NM(507), SITE(5677))); Value nx_10201 = element(t8683, 0.0); Value ny_10202 = element(t8683, 1.0); double n3_10203 = 0.014;
(void)({ Value t8686 = c2_9849->v; ({ const Value t8685 = (truthy(get(q2_9855, NM(775), SITE(5679))) ? TX(498) : (truthy(get(q2_9855, NM(207), SITE(5678))) ? ({ const Value t8684[] = {base9_9872, TX(499), Value(0.5)}; call(G.blend2_702, undefined, t8684, uint32_t(3)); }) : TX(505))); set(t8686, NM(49), t8685, SITE(5680)); t8685; }); });
(void)({ const Value t8687 = c2_9849->v; invoke(t8687, NM(132), SITE(5681), nullptr, uint32_t(0)); });
if (truthy(get(q2_9855, NM(207), SITE(5682)))) {
{
(void)({ const Value t8688 = c2_9849->v; ({ const Value t8689[] = {add(nx_10201, Value(0.015)), Value((num(ny_10202) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU15_687)}; invoke(t8688, NM(133), SITE(5683), t8689, uint32_t(7)); }); });
(void)({ const Value t8690 = c2_9849->v; invoke(t8690, NM(134), SITE(5684), nullptr, uint32_t(0)); });
(void)({ const Value t8691 = c2_9849->v; invoke(t8691, NM(132), SITE(5685), nullptr, uint32_t(0)); });
(void)({ const Value t8692 = TX(500); set(c2_9849->v, NM(49), t8692, SITE(5686)); t8692; });
(void)({ const Value t8693 = c2_9849->v; ({ const Value t8694[] = {add(nx_10201, Value(0.02)), add(ny_10202, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8693, NM(133), SITE(5687), t8694, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t8696 = ({ const Value t8695 = get(q2_9855, NM(770), SITE(5688)); truthy(t8695) ? t8695 : get(q2_9855, NM(775), SITE(5689)); }); truthy(t8696) ? t8696 : get(q2_9855, NM(732), SITE(5690)); }))) {
(void)({ const Value t8697 = c2_9849->v; ({ const Value t8698[] = {Value((num(nx_10201) - 0.004)), ny_10202, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8697, NM(133), SITE(5691), t8698, uint32_t(7)); }); });
} else {
(void)({ const Value t8699 = c2_9849->v; ({ const Value t8700[] = {Value((num(nx_10201) - 0.012)), ny_10202, Value((n3_10203 * 1.3)), Value((n3_10203 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU15_687)}; invoke(t8699, NM(133), SITE(5692), t8700, uint32_t(7)); }); });
}
}
(void)({ const Value t8701 = c2_9849->v; invoke(t8701, NM(134), SITE(5693), nullptr, uint32_t(0)); });
const Value t8702 = listOf(get(q2_9855, NM(776), SITE(5694))); Value a2_10204 = element(t8702, 0.0); Value b_10205 = element(t8702, 1.0); Value d_10206 = element(t8702, 2.0); Value e_10207 = element(t8702, 3.0);
(void)({ const Value t8703 = c2_9849->v; invoke(t8703, NM(132), SITE(5695), nullptr, uint32_t(0)); });
(void)({ const Value t8704 = c2_9849->v; ({ const Value t8705[] = {a2_10204, b_10205}; invoke(t8704, NM(139), SITE(5696), t8705, uint32_t(2)); }); });
(void)({ const Value t8706 = c2_9849->v; ({ const Value t8707[] = {Value((num(add(a2_10204, d_10206)) / 2.0)), Value(({ double t8708 = (num(b_10205) - 0.012); (t8708 - (0.01 * num(chew_9883))); })), d_10206, e_10207}; invoke(t8706, NM(322), SITE(5697), t8707, uint32_t(4)); }); });
(void)({ const Value t8709 = TX(506); set(c2_9849->v, NM(131), t8709, SITE(5698)); t8709; });
(void)({ Value t8712 = c2_9849->v; ({ const Value t8711 = ({ const Value t8710[] = {Value(0.008), Value((0.6 / m3_9858))}; call(G.max3_691, undefined, t8710, uint32_t(2)); }); set(t8712, NM(135), t8711, SITE(5699)); t8711; }); });
(void)({ const Value t8713 = c2_9849->v; invoke(t8713, NM(136), SITE(5700), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8714 = get(q2_9855, NM(771), SITE(5701)); !truthy(t8714) ? t8714 : Value(close3_9866); }))) {
{
(void)({ const Value t8715 = c2_9849->v; invoke(t8715, NM(132), SITE(5702), nullptr, uint32_t(0)); });
for (Walk t8716(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t8716.next();) { Value e2_10208 = t8716.now();
{
(void)({ const Value t8717 = c2_9849->v; ({ const Value t8718[] = {Value(0.2), Value((0.0 + (num(e2_10208) * 0.4)))}; invoke(t8717, NM(139), SITE(5703), t8718, uint32_t(2)); }); });
(void)({ const Value t8719 = c2_9849->v; ({ const Value t8720[] = {Value(0.34), e2_10208}; invoke(t8719, NM(138), SITE(5704), t8720, uint32_t(2)); }); });
}
}
(void)({ const Value t8721 = TX(507); set(c2_9849->v, NM(131), t8721, SITE(5705)); t8721; });
(void)({ const double t8722 = 0.005; set(c2_9849->v, NM(135), Value(t8722), SITE(5706)); t8722; });
(void)({ const Value t8723 = c2_9849->v; invoke(t8723, NM(136), SITE(5707), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t8724 = get(q2_9855, NM(777), SITE(5708)); !truthy(t8724) ? t8724 : Value(near11_9865); }))) {
{
(void)({ const Value t8725 = c2_9849->v; invoke(t8725, NM(132), SITE(5709), nullptr, uint32_t(0)); });
(void)({ const Value t8726 = c2_9849->v; ({ const Value t8727[] = {Value(0.27), Value((-0.08))}; invoke(t8726, NM(139), SITE(5710), t8727, uint32_t(2)); }); });
(void)({ const Value t8728 = c2_9849->v; ({ const Value t8729[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t8728, NM(322), SITE(5711), t8729, uint32_t(4)); }); });
(void)({ const Value t8730 = TX(508); set(c2_9849->v, NM(131), t8730, SITE(5712)); t8730; });
(void)({ const double t8731 = 0.02; set(c2_9849->v, NM(135), Value(t8731), SITE(5713)); t8731; });
(void)({ const Value t8732 = c2_9849->v; invoke(t8732, NM(136), SITE(5714), nullptr, uint32_t(0)); });
}
}
(void)f597(false, q2_9855, young_9860, o_9854, near11_9865, m3_9858, c2_9849, close3_9866, face4_9923, id_9861);
if (truthy(get(q2_9855, NM(764), SITE(5715)))) {
(void)({ Value t8733 = get(q2_9855, NM(764), SITE(5716)); f596(t8733, false, Value(1.0), ((equal(pat_9873, TX(492)) || (equal(pat_9873, TX(509)) && !equal(element(get(q2_9855, NM(764), SITE(5717)), 5.0), TX(452)))) ? other2_9874 : (equal(pat_9873, TX(433)) ? hcol_9875 : hcol_9875)), hcol_9875, flick22_9885, flick3_9884, face4_9923, ha_9917, step3_9863, ph_9889, eat_9888, c2_9849, near11_9865, al_9887, line8_9868, lw_9867, hs_9914); });
}
if (truthy(({ const Value t8735 = ({ const Value t8734 = get(q2_9855, NM(746), SITE(5718)); !truthy(t8734) ? t8734 : Value(fine_9864); }); !truthy(t8735) ? t8735 : Value(!truthy(suit2_9869)); }))) {
{
(void)({ const Value t8736 = c2_9849->v; invoke(t8736, NM(132), SITE(5719), nullptr, uint32_t(0)); });
(void)({ const Value t8737 = c2_9849->v; ({ const Value t8738[] = {Value((-0.03)), Value(0.12)}; invoke(t8737, NM(139), SITE(5720), t8738, uint32_t(2)); }); });
(void)({ const Value t8739 = c2_9849->v; ({ const Value t8740[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t8739, NM(322), SITE(5721), t8740, uint32_t(4)); }); });
(void)({ const Value t8741 = c2_9849->v; ({ const Value t8742[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t8741, NM(322), SITE(5722), t8742, uint32_t(4)); }); });
(void)({ const Value t8743 = c2_9849->v; invoke(t8743, NM(137), SITE(5723), nullptr, uint32_t(0)); });
(void)({ Value t8746 = c2_9849->v; ({ const Value t8745 = (equal(pat_9873, TX(447)) ? other2_9874 : ({ const Value t8744[] = {base9_9872, TX(446), Value((equal(pat_9873, TX(432)) ? 0.15 : 0.72))}; call(G.blend2_702, undefined, t8744, uint32_t(3)); })); set(t8746, NM(49), t8745, SITE(5724)); t8745; }); });
(void)({ const Value t8747 = c2_9849->v; invoke(t8747, NM(134), SITE(5725), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_9869)) {
{
(void)({ const Value t8748 = c2_9849->v; invoke(t8748, NM(132), SITE(5726), nullptr, uint32_t(0)); });
(void)({ const Value t8749 = c2_9849->v; ({ const Value t8750[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU15_687)}; invoke(t8749, NM(146), SITE(5727), t8750, uint32_t(5)); }); });
(void)({ const Value t8751 = TX(502); set(c2_9849->v, NM(49), t8751, SITE(5728)); t8751; });
(void)({ const Value t8752 = c2_9849->v; invoke(t8752, NM(134), SITE(5729), nullptr, uint32_t(0)); });
(void)({ const Value t8753 = TX(310); set(c2_9849->v, NM(131), t8753, SITE(5730)); t8753; });
(void)({ Value t8756 = c2_9849->v; ({ const Value t8755 = ({ const Value t8754[] = {Value(0.012), Value((0.8 / m3_9858))}; call(G.max3_691, undefined, t8754, uint32_t(2)); }); set(t8756, NM(135), t8755, SITE(5731)); t8755; }); });
(void)({ const Value t8757 = c2_9849->v; invoke(t8757, NM(136), SITE(5732), nullptr, uint32_t(0)); });
if (near11_9865) {
{
(void)({ const Value t8758 = c2_9849->v; invoke(t8758, NM(132), SITE(5733), nullptr, uint32_t(0)); });
(void)({ const Value t8759 = c2_9849->v; ({ const Value t8760[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t8759, NM(146), SITE(5734), t8760, uint32_t(5)); }); });
(void)({ const Value t8761 = TX(311); set(c2_9849->v, NM(131), t8761, SITE(5735)); t8761; });
(void)({ const Value t8762 = c2_9849->v; invoke(t8762, NM(136), SITE(5736), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// mirrorRow 25683
double f678(Value w_10753, Value l_10754, Value X_10755, Value z_10756, Value moon3_10757) { Globals& G = *now_; 
Value B8_10758 = ({ const Value t10954 = w_10753; ({ const Value t10955[] = {X_10755}; invoke(t10954, NM(373), SITE(7038), t10955, uint32_t(1)); }); }); double z1_10759 = Jmax(53.0, num(z_10756)); double r_10760 = Jmin((z1_10759 * 0.5), 2600.0); Value base9_10761 = ((z1_10759 < 100.0) ? ({ const Value t10956 = w_10753; ({ const Value t10957[] = {X_10755}; invoke(t10956, NM(338), SITE(7039), t10957, uint32_t(1)); }); }) : Value((num(({ Value t10965 = ({ Value t10962 = ({ const Value t10958 = w_10753; ({ const Value t10959[] = {Value((num(X_10755) - r_10760))}; invoke(t10958, NM(338), SITE(7040), t10959, uint32_t(1)); }); }); add(t10962, ({ const Value t10960 = w_10753; ({ const Value t10961[] = {add(X_10755, Value(r_10760))}; invoke(t10960, NM(338), SITE(7041), t10961, uint32_t(1)); }); })); }); add(t10965, Value((2.0 * num(({ const Value t10963 = w_10753; ({ const Value t10964[] = {X_10755}; invoke(t10963, NM(338), SITE(7042), t10964, uint32_t(1)); }); }))))); })) / 4.0))); double k_10762 = ((z1_10759 > 100.0) ? 706.0 : 711.0); Value X2_10763 = (truthy(moon3_10757) ? X_10755 : add(X_10755, Value(40000.0)));
Value h4_10764 = ({ const Value t10966 = l_10754; ({ const Value t10967[] = {element(B8_10758, 0.0), X2_10763, Value(z1_10759), base9_10761, Value(k_10762)}; invoke(t10966, NM(817), SITE(7043), t10967, uint32_t(5)); }); });
if (less(element(B8_10758, 2.0), Value(0.002), 1)) {
(void)(h4_10764 = ({ const Value t10968[] = {h4_10764, ({ const Value t10969 = l_10754; ({ const Value t10970[] = {element(B8_10758, 1.0), X2_10763, Value(z1_10759), base9_10761, Value(k_10762)}; invoke(t10969, NM(817), SITE(7044), t10970, uint32_t(5)); }); }), element(B8_10758, 2.0)}; call(G.mix_26, undefined, t10968, uint32_t(3)); }));
}
Value R3_10765 = ({ Value t10971 = get(l_10754, NM(344), SITE(7045)); element(t10971, element(B8_10758, 0.0)); }); Value Q_10766 = ({ Value t10972 = get(l_10754, NM(344), SITE(7046)); element(t10972, element(B8_10758, 1.0)); });
if (truthy(({ const Value t10973 = get(R3_10765, NM(434), SITE(7047)); truthy(t10973) ? t10973 : get(Q_10766, NM(434), SITE(7048)); }))) {
(void)(h4_10764 = Value(Jmax(num(h4_10764), (1.5 + (z1_10759 * 0.012)))));
}
return ({ double t10979 = ({ Value t10976 = h4_10764; Jmin(num(t10976), num(add(add(({ const Value t10974 = w_10753; ({ const Value t10975[] = {X_10755}; invoke(t10974, NM(338), SITE(7049), t10975, uint32_t(1)); }); }), Value(5.0)), Value(((z1_10759 - 45.0) * 0.85))))); }); (t10979 - num(({ const Value t10977 = l_10754; ({ const Value t10978[] = {X_10755, Value(z1_10759)}; invoke(t10977, NM(270), SITE(7050), t10978, uint32_t(2)); }); }))); });
}
// function 26746
Value w729(const Call& c) { (void)c;   const Value near11_11090 = c.fn->held_()[0]; const Value i_11074 = c.fn->held_()[1];  Value X_11111 = c[0]; 
return add(f725(X_11111, i_11074), Value(0.25));
}
// shopCard 26844
Value f748(Value K_11203, Value i_11204, bool shop2_11205) { Globals& G = *now_; 
const Value t12007 = K_11203; needObject(t12007); Value css11_11206 = get(t12007, NM(188), SITE(7696)); Value mixc12_11207 = get(t12007, NM(189), SITE(7697)); Value L2_11208 = get(t12007, NM(190), SITE(7698)); Value line8_11209 = get(t12007, NM(195), SITE(7699)); Value c2_11210 = get(t12007, NM(99), SITE(7700)); Value world_11211 = get(t12007, NM(90), SITE(7701)); Value ink_11212 = ({ const Value t12008[] = {({ const Value t12009[] = {line8_11209, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc12_11207, undefined, t12009, uint32_t(3)); }), Value(0.9)}; call(css11_11206, undefined, t12008, uint32_t(2)); }); Value box10_11213 = f735(K_11203, i_11204, ink_11212); Value look7_11214 = ({ const Value t12010 = get(get(world_11211, NM(62), SITE(7702)), NM(496), SITE(7703)); truthy(t12010) ? t12010 : Value(object()); }); Value own8_11215 = ({ const Value t12012 = ({ Value t12011 = G.LOOK3_887; element(t12011, get(i_11204, NM(351), SITE(7704))); }); truthy(t12012) ? t12012 : get(G.LOOK3_887, NM(496), SITE(7705)); }); Value T4_11216 = ({ const Value t12013[] = {K_11203, i_11204, look7_11214, ink_11212}; call(G.tint_872, undefined, t12013, uint32_t(4)); });
(void)({ const Value t12014 = Value(function(w749, "", 1, {world_11211, i_11204, K_11203, T4_11216, box10_11213}, 2)); set(T4_11216, NM(392), t12014, SITE(7706)); t12014; });
(void)({ const Value t12015 = c2_11210; invoke(t12015, NM(54), SITE(7707), nullptr, uint32_t(0)); });
if (shop2_11205) {
(void)({ const Value t12017 = ({ const Value t12016 = get(look7_11214, NM(331), SITE(7708)); truthy(t12016) ? t12016 : get(own8_11215, NM(331), SITE(7709)); }); ({ const Value t12018[] = {K_11203, i_11204, ({ const Value t12019[] = {get(G.AT_869, NM(331), SITE(7710))}; call(box10_11213, undefined, t12019, uint32_t(1)); }), T4_11216}; call(t12017, undefined, t12018, uint32_t(4)); }); });
} else {
(void)({ const Value t12021 = ({ const Value t12020 = get(look7_11214, NM(452), SITE(7711)); truthy(t12020) ? t12020 : G.price_5341; }); ({ const Value t12022[] = {K_11203, i_11204, ({ const Value t12023[] = {Value(26.3)}; call(box10_11213, undefined, t12023, uint32_t(1)); }), T4_11216, Value((-58.0))}; call(t12021, undefined, t12022, uint32_t(5)); }); });
}
(void)({ const Value t12024 = c2_11210; invoke(t12024, NM(61), SITE(7712), nullptr, uint32_t(0)); });
return undefined;
}
// restBack 27461
Value f766(Value K_11301, Value i_11302) { Globals& G = *now_; 
const Value t12250 = K_11301; needObject(t12250); Value c2_11303 = get(t12250, NM(99), SITE(7889)); Value world_11304 = get(t12250, NM(90), SITE(7890)); Value css11_11305 = get(t12250, NM(188), SITE(7891)); Value mixc12_11306 = get(t12250, NM(189), SITE(7892)); Value L2_11307 = get(t12250, NM(190), SITE(7893)); Value PX_11308 = get(t12250, NM(260), SITE(7894)); Value PY_11309 = get(t12250, NM(261), SITE(7895)); Value X02_11310 = get(t12250, NM(88), SITE(7896)); Value X12_11311 = get(t12250, NM(89), SITE(7897)); Value white2_11312 = get(t12250, NM(300), SITE(7898)); double a2_11313 = Jmax((({ Value t12251 = get(i_11302, NM(81), SITE(7899)); (num(t12251) - num(get(G.STOP_527, NM(127), SITE(7900)))); }) - 30.0), num(X02_11310)); double b_11314 = Jmin(num(add(({ Value t12252 = get(i_11302, NM(81), SITE(7901)); add(t12252, get(G.STOP_527, NM(127), SITE(7902))); }), Value(30.0))), num(X12_11311));
if ((b_11314 <= a2_11313)) {
return undefined;
}
Value XS_11315 = ({ const Value t12253 = K_11301; ({ const Value t12254[] = {Value(a2_11313), Value(b_11314), Value(3.0)}; invoke(t12253, NM(339), SITE(7903), t12254, uint32_t(3)); }); }); double n3_11316 = (num(lengthOf(XS_11315, SITE(7904))) - 1.0);
Value near11_11317 = Value(function(w767, "near11", 1, {i_11302}, 2)); Value far6_11318 = Value(function(w768, "far6", 1, {i_11302}, 2));
(void)f680(K_11301, i_11302, XS_11315);
Value tar5_11321 = ({ const Value t12255[] = {({ const Value t12256 = L2_11307; ({ const Value t12257[] = {({ const Value t12261 = ({ Value t12259; t12259 = ({ const Value t12260 = get(get(world_11304, NM(62), SITE(7905)), NM(496), SITE(7906)); if (t12260.none()) goto L12258; get(t12260, NM(336), SITE(7907)); }); L12258: t12259; }); truthy(t12261) ? t12261 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t12256, NM(229), SITE(7908), t12257, uint32_t(1)); }); }), get(L2_11307, NM(195), SITE(7909)), Value(0.08)}; call(mixc12_11306, undefined, t12255, uint32_t(3)); });
(void)({ const Value t12262 = c2_11303; invoke(t12262, NM(132), SITE(7910), nullptr, uint32_t(0)); });
(void)f770(near11_11317, undefined, n3_11316, XS_11315, c2_11303, PX_11308, PY_11309, world_11304);
(void)f770(far6_11318, Value(true), n3_11316, XS_11315, c2_11303, PX_11308, PY_11309, world_11304);
(void)({ const Value t12263 = c2_11303; invoke(t12263, NM(137), SITE(7911), nullptr, uint32_t(0)); });
(void)({ const Value t12268 = ({ const Value t12264[] = {(less(white2_11312, Value(0.3), 1) ? ({ const Value t12265[] = {tar5_11321, ({ const Value t12266 = L2_11307; ({ const Value t12267[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t12266, NM(229), SITE(7912), t12267, uint32_t(1)); }); }), Value((0.25 * num(white2_11312)))}; call(mixc12_11306, undefined, t12265, uint32_t(3)); }) : tar5_11321)}; call(css11_11305, undefined, t12264, uint32_t(1)); }); set(c2_11303, NM(49), t12268, SITE(7913)); t12268; });
(void)({ const Value t12269[] = {Value(function(w771, "", 0, {c2_11303}, 2))}; call(G.plain_308, undefined, t12269, uint32_t(1)); });
if (less(get(get(K_11301, NM(91), SITE(7914)), NM(463), SITE(7915)), Value(0.05), 1)) {
{
(void)({ const Value t12272 = ({ const Value t12270[] = {({ const Value t12271[] = {get(L2_11307, NM(238), SITE(7916)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc12_11306, undefined, t12271, uint32_t(3)); }), Value((0.24 * num(get(get(K_11301, NM(91), SITE(7917)), NM(463), SITE(7918)))))}; call(css11_11305, undefined, t12270, uint32_t(2)); }); set(c2_11303, NM(49), t12272, SITE(7919)); t12272; });
(void)({ const Value t12273 = c2_11303; invoke(t12273, NM(134), SITE(7920), nullptr, uint32_t(0)); });
}
}
Value mark_11322 = ({ const Value t12274[] = {get(L2_11307, NM(195), SITE(7921)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc12_11306, undefined, t12274, uint32_t(3)); }); Value P14_11323 = ({ const Value t12275[] = {K_11301}; call(G.paintOf_907, undefined, t12275, uint32_t(1)); }); Value slab2_11324 = Value(function(w772, "slab2", 5, {X02_11310, X12_11311, c2_11303, css11_11305, PX_11308, PY_11309, world_11304}, 2));

(void)f774(Value(function(w775, "", 1, {near11_11317, i_11302}, 2)), 0.7, 1.4, c2_11303, n3_11316, XS_11315, css11_11305, mark_11322, PX_11308, PY_11309, world_11304);
Value own8_11326 = ({ const Value t12276[] = {world_11304, i_11302}; call(G.lookOf2_904, undefined, t12276, uint32_t(2)); }); Value lawn_11327 = (equal(get(own8_11326, NM(854), SITE(7930)), Value(false)) ? null : (truthy(get(own8_11326, NM(854), SITE(7929))) ? ({ const Value t12277[] = {get(own8_11326, NM(854), SITE(7922))}; call(P14_11323, undefined, t12277, uint32_t(1)); }) : (truthy(get(K_11301, NM(336), SITE(7928))) ? ({ const Value t12278[] = {get(K_11301, NM(336), SITE(7923)), ({ const Value t12279 = L2_11307; ({ const Value t12280[] = {({ const Value t12281 = get(get(get(K_11301, NM(62), SITE(7924)), NM(841), SITE(7925)), NM(855), SITE(7926)); truthy(t12281) ? t12281 : listed({Value(96.0), Value(118.0), Value(72.0)}); })}; invoke(t12279, NM(229), SITE(7927), t12280, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_11312) * 1.4)))))}; call(mixc12_11306, undefined, t12278, uint32_t(3)); }) : null)));
if (truthy(lawn_11327)) {
(void)({ double t12282 = (num(get(i_11302, NM(81), SITE(7931))) - 40.0); Value t12283 = add(get(i_11302, NM(81), SITE(7932)), Value(40.0)); f772(Value(t12282), t12283, Value((G.KERB2_906 + 0.1)), Value(27.9), lawn_11327, Value(0.85), X02_11310, X12_11311, c2_11303, css11_11305, PX_11308, PY_11309, world_11304); });
}
(void)({ double t12286 = (num(get(i_11302, NM(81), SITE(7933))) - 22.0); Value t12287 = add(get(i_11302, NM(81), SITE(7934)), Value(16.0)); double t12288 = G.KERB2_906; double t12289 = (G.KERB2_906 + 0.95); f772(Value(t12286), t12287, Value(t12288), Value(t12289), ({ const Value t12284[] = {({ const Value t12285[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_11312) * 0.6))}; call(G.mix32_908, undefined, t12285, uint32_t(3)); })}; call(P14_11323, undefined, t12284, uint32_t(1)); }), undefined, X02_11310, X12_11311, c2_11303, css11_11305, PX_11308, PY_11309, world_11304); });
(void)({ double t12294 = (num(({ Value t12290 = get(i_11302, NM(81), SITE(7935)); add(t12290, get(G.WC_898, NM(100), SITE(7936))); })) - 0.4); Value t12295 = add(({ Value t12291 = get(i_11302, NM(81), SITE(7937)); add(t12291, get(G.WC_898, NM(169), SITE(7938))); }), Value(0.4)); double t12296 = G.KERB2_906; Value t12297 = add(get(G.WC_898, NM(74), SITE(7939)), Value(0.1)); f772(Value(t12294), t12295, Value(t12296), t12297, ({ const Value t12292[] = {({ const Value t12293[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_11312) * 0.6))}; call(G.mix32_908, undefined, t12293, uint32_t(3)); })}; call(P14_11323, undefined, t12292, uint32_t(1)); }), undefined, X02_11310, X12_11311, c2_11303, css11_11305, PX_11308, PY_11309, world_11304); });
for (Walk t12298(G.TABLES_895); t12298.next();) { Value x_11349 = t12298.now();
(void)({ double t12301 = (num(add(get(i_11302, NM(81), SITE(7940)), x_11349)) - 1.9); Value t12302 = add(add(get(i_11302, NM(81), SITE(7941)), x_11349), Value(1.9)); double t12303 = (G.TZ_897 - 0.75); double t12304 = (G.TZ_897 + 0.75); f772(Value(t12301), t12302, Value(t12303), Value(t12304), ({ const Value t12299[] = {({ const Value t12300[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_11312) * 0.7))}; call(G.mix32_908, undefined, t12300, uint32_t(3)); })}; call(P14_11323, undefined, t12299, uint32_t(1)); }), Value(0.8), X02_11310, X12_11311, c2_11303, css11_11305, PX_11308, PY_11309, world_11304); });
}
(void)({ double t12306 = (num(get(i_11302, NM(81), SITE(7942))) - 40.0); Value t12307 = add(get(i_11302, NM(81), SITE(7943)), Value(40.0)); double t12308 = (G.KERB2_906 - 0.14); double t12309 = G.KERB2_906; f772(Value(t12306), t12307, Value(t12308), Value(t12309), ({ const Value t12305[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P14_11323, undefined, t12305, uint32_t(1)); }), undefined, X02_11310, X12_11311, c2_11303, css11_11305, PX_11308, PY_11309, world_11304); });
{ double q2_11350 = (-3.0);
for (; (q2_11350 <= 3.0); (q2_11350 = (q2_11350 + 1.0))) {
{
Value X_11351 = ({ Value t12311 = get(i_11302, NM(81), SITE(7944)); add(t12311, Value((q2_11350 * 6.6))); });
(void)({ double t12312 = (num(X_11351) - 0.06); f772(Value(t12312), add(X_11351, Value(0.06)), Value(14.5), Value(17.2), mark_11322, Value(0.5), X02_11310, X12_11311, c2_11303, css11_11305, PX_11308, PY_11309, world_11304); });
(void)({ double t12313 = (num(X_11351) - 0.06); f772(Value(t12313), add(X_11351, Value(0.06)), Value(19.8), Value(22.1), mark_11322, Value(0.4), X02_11310, X12_11311, c2_11303, css11_11305, PX_11308, PY_11309, world_11304); });
}
} }
(void)({ Value t12314 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f732(K_11301, i_11302, slab2_11324, mark_11322, t12314, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L2_11307, NM(179), SITE(7945)), Value(0.01), 1)) {
for (Walk t12315(G.LAMPS_899); t12315.next();) { Value x_11352 = t12315.now();
{
const Value t12316 = listOf(f769(add(get(i_11302, NM(81), SITE(7946)), x_11352), Value(24.2), PX_11308, PY_11309, world_11304)); Value X_11353 = element(t12316, 0.0); Value Y_11354 = element(t12316, 1.0); double m3_11355 = ({ Value t12317 = get(K_11301, NM(154), SITE(7947)); (num(t12317) / num(add(Value(24.2), get(K_11301, NM(249), SITE(7948))))); }); Value g_11356 = ({ const Value t12318 = c2_11303; ({ const Value t12319[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t12318, NM(236), SITE(7949), t12319, uint32_t(6)); }); });
(void)({ const Value t12320 = g_11356; ({ const Value t12321[] = {Value(0.0), ({ const Value t12322[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L2_11307, NM(179), SITE(7950)))))}; call(css11_11305, undefined, t12322, uint32_t(2)); })}; invoke(t12320, NM(226), SITE(7951), t12321, uint32_t(2)); }); });
(void)({ const Value t12323 = g_11356; ({ const Value t12324[] = {Value(1.0), ({ const Value t12325[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css11_11305, undefined, t12325, uint32_t(2)); })}; invoke(t12323, NM(226), SITE(7952), t12324, uint32_t(2)); }); });
(void)({ const Value t12326 = c2_11303; invoke(t12326, NM(54), SITE(7953), nullptr, uint32_t(0)); });
(void)({ const Value t12327 = c2_11303; ({ const Value t12328[] = {X_11353, Y_11354}; invoke(t12327, NM(153), SITE(7954), t12328, uint32_t(2)); }); });
(void)({ const Value t12329 = c2_11303; ({ const Value t12330[] = {Value((7.5 * m3_11355)), Value((1.9 * m3_11355))}; invoke(t12329, NM(128), SITE(7955), t12330, uint32_t(2)); }); });
(void)({ const Value t12331 = g_11356; set(c2_11303, NM(49), t12331, SITE(7956)); t12331; });
(void)({ const Value t12332 = c2_11303; ({ const Value t12333[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t12332, NM(235), SITE(7957), t12333, uint32_t(4)); }); });
(void)({ const Value t12334 = c2_11303; invoke(t12334, NM(61), SITE(7958), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w766(const Call& c) { (void)c;  return Value(f766(c[0], c[1])); }
// function 28159
Value w841(const Call& c) { (void)c;   const Value S37_11622 = c.fn->held_()[0];  Value a2_11624 = c[0]; Value i_11625 = c[1]; 
return ({ const Value t13395 = a2_11624; ({ const Value t13396[] = {add(Value((num(get(S37_11622, NM(0), SITE(8510))) - 1.5)), i_11625), get(S37_11622, NM(74), SITE(8511))}; invoke(t13395, NM(886), SITE(8512), t13396, uint32_t(2)); }); });
}
// function 28631
static Sleeper g923(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_11791 = c.fn->held_()[0]; const Value a2_11793 = c.fn->held_()[1];  
while (less(get(t_11791, NM(603), SITE(9197)), Value(0.0), 1)) {
{
(void)({ const Value t14386 = ({ Value t14385 = get(a2_11793, NM(0), SITE(9198)); add(t14385, Value((num(get(a2_11793, NM(85), SITE(9199))) * 0.42))); }); set(t_11791, NM(0), t14386, SITE(9200)); t14386; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w923(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g923(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29204
Value w1023(const Call& c) { (void)c;   const Value S37_11996 = c.fn->held_()[0]; const Value v_11999 = c.fn->held_()[1];  Value r_12000 = c[0]; Value i_12001 = c[1]; 
return ({ const Value t15635 = Value(function(w1024, "", 0, {S37_11996, i_12001, r_12000, v_11999}, 0)); call(t15635, undefined, nullptr, uint32_t(0)); });
}
// function 29395
static Sleeper g1051(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12057 = c[0]; 
Value a2_12058 = ({ const Value t16128 = S37_12057; ({ const Value t16129[] = {TX(699), TX(35)}; invoke(t16128, NM(888), SITE(10337), t16129, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16130 = a2_12058; ({ const Value t16131[] = {get(S37_12057, NM(0), SITE(10338)), get(S37_12057, NM(74), SITE(10339))}; invoke(t16130, NM(886), SITE(10340), t16131, uint32_t(2)); }); })});
(void)({ const Value t16132 = S37_12057; ({ const Value t16133[] = {({ const Value t16134 = a2_12058; ({ const Value t16135[] = {TX(954), Value(26.0)}; invoke(t16134, NM(890), SITE(10341), t16135, uint32_t(2)); }); })}; invoke(t16132, NM(283), SITE(10342), t16133, uint32_t(1)); }); });
Value l_12059 = Value(array());
{ double i_12060 = 0.0;
for (; (i_12060 < 5.0); (i_12060 = (i_12060 + 1.0))) {
{
Value b_12061 = ({ const Value t16137 = S37_12057; ({ const Value t16138[] = {TX(665), ({ const Value t16139 = S37_12057; ({ const Value t16140[] = {TX(35), TX(32)}; invoke(t16139, NM(887), SITE(10343), t16140, uint32_t(2)); }); })}; invoke(t16137, NM(888), SITE(10344), t16138, uint32_t(2)); }); });
(void)({ const Value t16141 = l_12059; ({ const Value t16142[] = {b_12061}; invoke(t16141, NM(5), SITE(10345), t16142, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16143 = b_12061; ({ const Value t16144[] = {({ Value t16146 = get(S37_12057, NM(0), SITE(10346)); add(t16146, Value(({ double t16145 = (truthy(double(i32(i_12060) & i32(1.0))) ? 1.0 : (-1.0)); (t16145 * (0.9 + (double(i32(i_12060) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S37_12057, NM(74), SITE(10347))}; invoke(t16143, NM(886), SITE(10348), t16144, uint32_t(2)); }); })});
(void)({ const double t16147 = 1.0; set(b_12061, NM(85), Value(t16147), SITE(10349)); t16147; });
(void)({ const Value t16148 = S37_12057; ({ const Value t16149[] = {({ const Value t16150 = b_12061; ({ const Value t16151[] = {TX(954), Value((26.0 - (i_12060 * 3.0)))}; invoke(t16150, NM(890), SITE(10350), t16151, uint32_t(2)); }); })}; invoke(t16148, NM(283), SITE(10351), t16149, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t16152 = S37_12057; ({ const Value t16153[] = {Value(4.0)}; invoke(t16152, NM(822), SITE(10352), t16153, uint32_t(1)); }); })});
for (Walk t16154(listed({TX(956), TX(955), TX(771)})); t16154.next();) { Value p_12062 = t16154.now();
(void)(co_await Each{({ const Value t16155 = S37_12057; ({ Arr* t16156 = array(1); spread(t16156, ({ const Value t16157 = l_12059; ({ const Value t16158[] = {Value(function(w1052, "", 1, {p_12062}, 2))}; invoke(t16157, NM(41), SITE(10353), t16158, uint32_t(1)); }); })); const Value t16156r = invoke(t16155, NM(232), SITE(10354), t16156->a, uint32_t(t16156->n)); keep(t16156); t16156r; }); })});
}
(void)({ const Value t16159 = S37_12057; ({ const Value t16160[] = {TX(772), Value((-14.0)), a2_12058}; invoke(t16159, NM(870), SITE(10355), t16160, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16161 = S37_12057; ({ Arr* t16162 = array(2); t16162->push(({ const Value t16163 = a2_12058; ({ const Value t16164[] = {TX(889), Value(2.0)}; invoke(t16163, NM(890), SITE(10356), t16164, uint32_t(2)); }); })); spread(t16162, ({ const Value t16165 = l_12059; ({ const Value t16166[] = {Value(function(w1053, "", 1, {}, 2))}; invoke(t16165, NM(41), SITE(10357), t16166, uint32_t(1)); }); })); const Value t16162r = invoke(t16161, NM(232), SITE(10358), t16162->a, uint32_t(t16162->n)); keep(t16162); t16162r; }); })});
(void)(co_await Each{({ const Value t16167 = S37_12057; ({ Arr* t16168 = array(2); t16168->push(({ const Value t16169 = a2_12058; ({ const Value t16170[] = {Value(1.0)}; invoke(t16169, NM(892), SITE(10359), t16170, uint32_t(1)); }); })); spread(t16168, ({ const Value t16171 = l_12059; ({ const Value t16172[] = {Value(function(w1054, "", 1, {}, 2))}; invoke(t16171, NM(41), SITE(10360), t16172, uint32_t(1)); }); })); const Value t16168r = invoke(t16167, NM(232), SITE(10361), t16168->a, uint32_t(t16168->n)); keep(t16168); t16168r; }); })});
co_return undefined;
}
Value w1051(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1051(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30891
static Sleeper g1225(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12472 = c[0]; 
Value T4_12473 = ({ const Value t19178 = get(S37_12472, NM(839), SITE(12406)); ({ const Value t19179[] = {S37_12472, get(S37_12472, NM(0), SITE(12407))}; invoke(t19178, NM(926), SITE(12408), t19179, uint32_t(2)); }); });
if (!truthy(T4_12473)) {
co_return undefined;
}
const Value t19181 = listOf(({ const Value t19180[] = {T4_12473}; call(G.seats_926, undefined, t19180, uint32_t(1)); })); Value p_12474 = element(t19181, 0.0); Value q2_12475 = element(t19181, 1.0); Value a2_12476 = ({ const Value t19182 = S37_12472; ({ const Value t19183[] = {({ const Value t19184 = S37_12472; ({ const Value t19185[] = {TX(699), TX(653)}; invoke(t19184, NM(887), SITE(12409), t19185, uint32_t(2)); }); }), TX(35)}; invoke(t19182, NM(888), SITE(12410), t19183, uint32_t(2)); }); }); Value b_12477 = ({ const Value t19186 = S37_12472; ({ const Value t19187[] = {TX(867), TX(35)}; invoke(t19186, NM(888), SITE(12411), t19187, uint32_t(2)); }); });
(void)({ const Value t19188 = b_12477; const Value t19190 = get(t19188, NM(0), SITE(12412)); const double t19191 = (num(t19190) - 0.9); set(t19188, NM(0), Value(t19191), SITE(12413)); t19191; });
(void)(co_await Each{({ const Value t19192 = S37_12472; ({ const Value t19193[] = {({ const Value t19194 = a2_12476; ({ const Value t19195[] = {element(p_12474, 0.0), element(p_12474, 1.0)}; invoke(t19194, NM(886), SITE(12414), t19195, uint32_t(2)); }); }), ({ const Value t19196 = b_12477; ({ const Value t19197[] = {element(q2_12475, 0.0), element(q2_12475, 1.0)}; invoke(t19196, NM(886), SITE(12415), t19197, uint32_t(2)); }); })}; invoke(t19192, NM(232), SITE(12416), t19193, uint32_t(2)); }); })});
(void)({ const Value t19198 = element(p_12474, 2.0); set(a2_12476, NM(85), t19198, SITE(12417)); t19198; });
(void)({ const Value t19199 = element(q2_12475, 2.0); set(b_12477, NM(85), t19199, SITE(12418)); t19199; });
(void)({ const Value t19201 = ({ const Value t19200 = TX(735); set(a2_12476, NM(84), t19200, SITE(12419)); t19200; }); set(a2_12476, NM(433), t19201, SITE(12420)); t19201; });
(void)({ const Value t19202 = TX(734); set(a2_12476, NM(10), t19202, SITE(12421)); t19202; });
(void)({ const Value t19204 = ({ const Value t19203 = TX(847); set(b_12477, NM(84), t19203, SITE(12422)); t19203; }); set(b_12477, NM(433), t19204, SITE(12423)); t19204; });
Value off3_12478 = ({ const Value t19205 = S37_12472; ({ const Value t19206[] = {TX(734), a2_12476, Value((-19.0))}; invoke(t19205, NM(905), SITE(12424), t19206, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19207 = b_12477; ({ const Value t19208[] = {TX(991), Value(8.0)}; invoke(t19207, NM(890), SITE(12425), t19208, uint32_t(2)); }); })});
Value c2_12479 = ({ const Value t19209 = S37_12472; ({ const Value t19210[] = {TX(665), TX(32)}; invoke(t19209, NM(888), SITE(12426), t19210, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19211 = c2_12479; ({ const Value t19212[] = {add(get(T4_12473, NM(0), SITE(12427)), Value(2.4)), Value(24.0)}; invoke(t19211, NM(886), SITE(12428), t19212, uint32_t(2)); }); })});
(void)({ const double t19213 = (-1.0); set(c2_12479, NM(85), Value(t19213), SITE(12429)); t19213; });
(void)(co_await Each{({ const Value t19214 = c2_12479; ({ const Value t19215[] = {TX(955), Value(6.0)}; invoke(t19214, NM(890), SITE(12430), t19215, uint32_t(2)); }); })});
if (truthy(({ const Value t19216 = S37_12472; ({ const Value t19217[] = {Value(0.6)}; invoke(t19216, NM(571), SITE(12431), t19217, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19218 = c2_12479; ({ const Value t19219[] = {TX(954), Value(9.0)}; invoke(t19218, NM(890), SITE(12432), t19219, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19220 = c2_12479; ({ const Value t19221[] = {TX(797), Value(1.6)}; invoke(t19220, NM(890), SITE(12433), t19221, uint32_t(2)); }); })});
(void)({ const Value t19222 = S37_12472; ({ const Value t19223[] = {({ const Value t19224 = c2_12479; ({ const Value t19225[] = {Value(1.0)}; invoke(t19224, NM(892), SITE(12434), t19225, uint32_t(1)); }); })}; invoke(t19222, NM(283), SITE(12435), t19223, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19226 = b_12477; ({ const Value t19227[] = {TX(847), ({ const Value t19228 = S37_12472; ({ const Value t19229[] = {Value(12.0), Value(26.0)}; invoke(t19228, NM(86), SITE(12436), t19229, uint32_t(2)); }); })}; invoke(t19226, NM(890), SITE(12437), t19227, uint32_t(2)); }); })});
(void)call(off3_12478, undefined, nullptr, uint32_t(0));
(void)({ const Value t19230 = ({ 0.0; undefined; }); set(a2_12476, NM(10), t19230, SITE(12438)); t19230; });
(void)({ const double t19232 = ({ const double t19231 = 0.0; set(b_12477, NM(433), Value(t19231), SITE(12439)); t19231; }); set(a2_12476, NM(433), Value(t19232), SITE(12440)); t19232; });
(void)({ const Value t19233 = S37_12472; ({ const Value t19234[] = {TX(946), Value((-24.0)), b_12477}; invoke(t19233, NM(870), SITE(12441), t19234, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19235 = S37_12472; ({ const Value t19236[] = {({ const Value t19237 = a2_12476; ({ const Value t19238[] = {TX(711), Value(2.0)}; invoke(t19237, NM(890), SITE(12442), t19238, uint32_t(2)); }); }), ({ const Value t19239 = b_12477; ({ const Value t19240[] = {TX(955), Value(2.0)}; invoke(t19239, NM(890), SITE(12443), t19240, uint32_t(2)); }); })}; invoke(t19235, NM(232), SITE(12444), t19236, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19241 = S37_12472; ({ const Value t19242[] = {({ const Value t19243 = a2_12476; ({ const Value t19244[] = {Value((-1.0))}; invoke(t19243, NM(892), SITE(12445), t19244, uint32_t(1)); }); }), ({ const Value t19245 = b_12477; ({ const Value t19246[] = {Value((-1.0))}; invoke(t19245, NM(892), SITE(12446), t19246, uint32_t(1)); }); })}; invoke(t19241, NM(232), SITE(12447), t19242, uint32_t(2)); }); })});
co_return undefined;
}
Value w1225(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1225(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sniff 31586
static Sleeper g1297(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12702 = c[0]; Value d_12703 = c[1]; Value t20709 = c[2]; if (t20709.undef()) t20709 = Value(2.0); Value n3_12704 = t20709; 
(void)({ const bool t20710 = true; set(d_12703, NM(891), Value(t20710), SITE(13384)); t20710; });
{ double i_12705 = 0.0;
for (; less(Value(i_12705), n3_12704, 0); (i_12705 = (i_12705 + 1.0))) {
{
(void)(co_await Each{({ const Value t20712 = d_12703; ({ const Value t20713[] = {({ Value t20716 = get(d_12703, NM(0), SITE(13385)); add(t20716, ({ const Value t20714 = S37_12702; ({ const Value t20715[] = {Value((-0.9)), Value(0.9)}; invoke(t20714, NM(86), SITE(13386), t20715, uint32_t(2)); }); })); }), ({ Value t20719 = get(d_12703, NM(74), SITE(13387)); add(t20719, ({ const Value t20717 = S37_12702; ({ const Value t20718[] = {Value((-0.2)), Value(0.2)}; invoke(t20717, NM(86), SITE(13388), t20718, uint32_t(2)); }); })); }), made(SHAPE(169), {Value(0.7)})}; invoke(t20712, NM(886), SITE(13389), t20713, uint32_t(3)); }); })});
(void)({ const double t20720 = 1.0; set(d_12703, NM(727), Value(t20720), SITE(13390)); t20720; });
(void)(co_await Each{({ const Value t20721 = S37_12702; ({ const Value t20722[] = {({ const Value t20723 = S37_12702; ({ const Value t20724[] = {Value(0.8), Value(2.2)}; invoke(t20723, NM(86), SITE(13391), t20724, uint32_t(2)); }); })}; invoke(t20721, NM(822), SITE(13392), t20722, uint32_t(1)); }); })});
(void)({ const double t20725 = 0.0; set(d_12703, NM(727), Value(t20725), SITE(13393)); t20725; });
}
} }
co_return undefined;
}
Value w1297(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1297(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33276
Value w1376(const Call& c) { (void)c;     Value a2_12956 = c[0]; 
return ({ const Value t22181 = a2_12956; ({ const Value t22182[] = {Value((-1.0))}; invoke(t22181, NM(892), SITE(14348), t22182, uint32_t(1)); }); });
}
// function 37343
Value w1453(const Call& c) { (void)c;   const double x02_13423 = num(c.fn->held_()[0]); const double s2_13422 = num(c.fn->held_()[1]); const Value high4_13424 = c.fn->held_()[2];  Value l_13438 = c[0]; 
return ({ const Value t23462 = l_13438; ({ const Value t23463[] = {Value(function(w1454, "", 1, {Value(x02_13423), Value(s2_13422), high4_13424}, 2))}; invoke(t23462, NM(41), SITE(15490), t23463, uint32_t(1)); }); });
}
// dir 41136
double f1536(Value i_14209, Value q2_14194) { 
Value a2_14210 = element(q2_14194, Jmax(0.0, (num(i_14209) - 1.0))); Value b_14211 = element(q2_14194, ({ double t24857 = (num(lengthOf(q2_14194, SITE(16278))) - 1.0); Jmin(t24857, num(add(i_14209, Value(1.0)))); }));
return ({ double t24860 = ({ Value t24858 = element(b_14211, 1.0); (num(t24858) - num(element(a2_14210, 1.0))); }); std::atan2(t24860, ({ Value t24859 = element(b_14211, 0.0); (num(t24859) - num(element(a2_14210, 0.0))); })); });
}
// function 41174
Value w1541(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14223 = c.fn->held_()[0];  Value l_14234 = c[0]; 
return ({ const Value t24934 = ({ const Value t24933[] = {l_14234}; call(G.split_1083, undefined, t24933, uint32_t(1)); }); ({ const Value t24935[] = {Value(function(w1542, "", 1, {ax2_14223}, 2))}; invoke(t24934, NM(41), SITE(16338), t24935, uint32_t(1)); }); });
}
// function 41333
Value w1565(const Call& c) { (void)c;     Value h4_14368 = c[0]; 
return ({ const Value t25284[] = {h4_14368, Value(16.0)}; call(global(NM(1075), SITE(16680)), undefined, t25284, uint32_t(2)); });
}
// lane3 43746
Value f1683(double l_15178, double n3_15174, Value world_15079) { 
return ((l_15178 < n3_15174) ? Value(function(w1684, "", 0, {Value(l_15178)}, 2)) : Value(function(w1685, "", 1, {world_15079, Value(l_15178), Value(n3_15174)}, 2)));
}
// function 43944
Value w1737(const Call& c) { (void)c;     Value q2_15423 = c[0]; 
return Value(less(get(q2_15423, NM(480), SITE(18370)), Value(0.3), 1));
}
// range 44418
Value f1771(Value l_15762, Value r_15763, double x_15764, double foot7_15765, Value tall_15766, double wa_15767, double n3_15768, Value lean5_15769, Value W6_15770, double steep2_15771) { Globals& G = *now_; if (missing(steep2_15771)) steep2_15771 = 0.0; 
(void)f1770(l_15762, r_15763, Value(x_15764), Value(foot7_15765), tall_15766, wa_15767, add(({ const Value t28242[] = {Value(1.5), Value(2.6)}; call(r_15763, undefined, t28242, uint32_t(2)); }), Value(steep2_15771)), lean5_15769, undefined);
{ double i_15772 = 0.0;
for (; (i_15772 < n3_15768); (i_15772 = (i_15772 + 1.0))) {
{
double d_15773 = (less(call(r_15763, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_15774 = ({ Value t28245 = ({ const Value t28244[] = {Value(0.25), Value(0.82)}; call(r_15763, undefined, t28244, uint32_t(2)); }); (num(t28245) * (1.0 - (0.1 * i_15772))); }); double off3_15775 = (wa_15767 * num(({ const Value t28246[] = {Value(0.45), Value(1.25)}; call(r_15763, undefined, t28246, uint32_t(2)); })));
(void)({ Value t28252 = ({ const Value t28247[] = {Value((x_15764 + (d_15773 * off3_15775))), Value((num(W6_15770) * 0.14)), Value((num(W6_15770) * 0.86))}; call(G.clamp_25, undefined, t28247, uint32_t(3)); }); double t28253 = ((num(tall_15766) * k_15774) * (1.0 - ((0.35 * off3_15775) / wa_15767))); double t28254 = (wa_15767 * num(({ const Value t28248[] = {Value(0.32), Value(0.62)}; call(r_15763, undefined, t28248, uint32_t(2)); }))); Value t28255 = ({ const Value t28249[] = {Value(1.3), Value(2.4)}; call(r_15763, undefined, t28249, uint32_t(2)); }); double t28256 = (num(lean5_15769) * num(({ const Value t28250[] = {Value(0.6), Value(1.3)}; call(r_15763, undefined, t28250, uint32_t(2)); }))); f1770(l_15762, r_15763, t28252, Value(foot7_15765), Value(t28253), t28254, t28255, Value(t28256), ({ const Value t28251[] = {Value((-0.04)), Value(0.12)}; call(r_15763, undefined, t28251, uint32_t(2)); })); });
}
} }
return undefined;
}
// spot6 45732
Value f1791(Value r_16249, double gen_16250, Value stay_16233, Value STILL_16236, Value da_16235, Value dz_16220, Value H5_16227) { Globals& G = *now_; if (missing(gen_16250)) gen_16250 = 0.0; 
if (truthy(({ const bool t29222 = !truthy(stay_16233); t29222 ? Value(t29222) : get(r_16249, NM(1172), SITE(19054)); }))) {
{
(void)({ const Value t29223 = get(r_16249, NM(74), SITE(19055)); set(STILL_16236, NM(585), t29223, SITE(19056)); t29223; });
(void)({ const double t29225 = (num(da_16235) * num(add(({ const Value t29224 = get(r_16249, NM(74), SITE(19057)); truthy(t29224) ? t29224 : Value(0.0); }), dz_16220))); set(STILL_16236, NM(80), Value(t29225), SITE(19058)); t29225; });
return STILL_16236;
}
}
double span6_16251 = (num(get(r_16249, NM(74), SITE(19059))) * 0.5); Value u_16252 = ({ double t29229 = ({ double t29227 = (num(({ Value t29226 = get(stay_16233, NM(1204), SITE(19060)); add(t29226, element(get(H5_16227, NM(1197), SITE(19061)), 2.0)); })) / span6_16251); (t29227 + (num(get(r_16249, NM(1192), SITE(19062))) * 0.618)); }); add(Value(t29229), ({ const Value t29228[] = {get(H5_16227, NM(72), SITE(19063)), Value(3150.0)}; call(G.hash_29, undefined, t29228, uint32_t(2)); })); }); double n3_16253 = (std::floor(num(u_16252)) + gen_16250); double p_16254 = (num(u_16252) - n3_16253); double Z5_16255 = (num(get(r_16249, NM(74), SITE(19064))) * (1.25 - (0.5 * p_16254))); double key7_16256 = ((num(get(r_16249, NM(1192), SITE(19065))) * 4.0) + double(i32(n3_16253) & i32(3.0)));
Value q2_16257 = ({ const Value t29230 = get(stay_16233, NM(573), SITE(19066)); ({ const Value t29231[] = {Value(key7_16256)}; invoke(t29230, NM(147), SITE(19067), t29231, uint32_t(1)); }); });
if ((!truthy(q2_16257) || !equal(get(q2_16257, NM(86), SITE(19068)), Value(n3_16253)))) {
(void)({ const Value t29232 = get(stay_16233, NM(573), SITE(19069)); ({ const Value t29233[] = {Value(key7_16256), (q2_16257 = made(SHAPE(314), {Value(n3_16253), Value(Z5_16255), Value(0.0), Value(span6_16251)}))}; invoke(t29232, NM(150), SITE(19070), t29233, uint32_t(2)); }); });
}
if (!equal(get(q2_16257, NM(585), SITE(19071)), Value(Z5_16255))) {
{
(void)({ const Value t29234 = q2_16257; const Value t29236 = get(t29234, NM(1205), SITE(19072)); const Value t29237 = add(t29236, Value((num(da_16235) * (num(get(q2_16257, NM(585), SITE(19073))) - Z5_16255)))); set(t29234, NM(1205), t29237, SITE(19074)); t29237; });
(void)({ const double t29238 = Z5_16255; set(q2_16257, NM(585), Value(t29238), SITE(19075)); t29238; });
}
}
(void)({ Value t29241 = q2_16257; ({ const Value t29240 = ({ Value t29239 = get(q2_16257, NM(1205), SITE(19076)); add(t29239, Value((num(da_16235) * num(add(Value(Z5_16255), dz_16220))))); }); set(t29241, NM(80), t29240, SITE(19077)); t29240; }); });
(void)({ const double t29242 = p_16254; set(q2_16257, NM(571), Value(t29242), SITE(19078)); t29242; });
return q2_16257;
}
// weatherOn 47561
Value f1831(Value world_16599, Value here3_16600, Value L2_16601, Value time_16602, Value s2_16603) { Globals& G = *now_; 
Value W6_16604 = get(world_16599, NM(383), SITE(19408));
if ((!truthy(get(world_16599, NM(465), SITE(19409))) || !truthy(({ Value t29667; t29667 = ({ const Value t29668 = W6_16604; if (t29668.none()) goto L29666; get(t29668, NM(1276), SITE(19410)); }); L29666: t29667; })))) {
return null;
}
Value q2_16605 = ({ const Value t29669 = G.views_1300; ({ const Value t29670[] = {world_16599}; invoke(t29669, NM(147), SITE(19411), t29670, uint32_t(1)); }); });
if (!truthy(q2_16605)) {
(void)({ const Value t29671 = G.views_1300; ({ const Value t29672[] = {world_16599, (q2_16605 = ({ const Value t29673[] = {world_16599}; construct(G.View_1303, t29673, uint32_t(1)); }))}; invoke(t29671, NM(150), SITE(19412), t29672, uint32_t(2)); }); });
}
(void)({ const Value t29674 = q2_16605; ({ const Value t29675[] = {here3_16600, L2_16601, time_16602, s2_16603}; invoke(t29674, NM(1193), SITE(19413), t29675, uint32_t(4)); }); });
return q2_16605;
}
// function 48828
Value w1853(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_16646 = c.fn->held_()[0];  Value r_16866 = c[0]; Value t30267 = c[1]; if (t30267.undef()) t30267 = Value(0.0); Value from3_16867 = t30267; Value t30268 = c[2]; if (t30268.undef()) t30268 = Value((-4.0)); Value to_16868 = t30268; Value t30269 = c[3]; if (t30269.undef()) t30269 = Value(0.8); Value soft9_16869 = t30269; 
return ({ const Value t30270[] = {get(L2_16646, NM(321), SITE(19535)), r_16866, from3_16867, to_16868, soft9_16869}; call(G.lampAt_1348, undefined, t30270, uint32_t(5)); });
}
// function 51060
Value w1924(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33027 = c2_17118->v; invoke(t33027, NM(134), SITE(21381), nullptr, uint32_t(0)); });
}
// function 51401
Value w1955(const Call& c) { (void)c;     Value w2_18011 = c[0]; 
return get(w2_18011, NM(183), SITE(21706));
}
// dim6 52185
Value f1994(Value q2_18368, Box* tone3_17211, Value z_18362, Box* L2_17171, Box* ground4_17204, Box* airy2_17209, Value st4_17121, Box* here3_17142) { Globals& G = *now_; 
return ({ const Value t34786 = q2_18368; !truthy(t34786) ? t34786 : ({ const Value t34781[] = {({ const Value t34782[] = {f2114(z_18362, ({ const Value t34783 = L2_17171->v; ({ const Value t34784[] = {({ const Value t34785[] = {q2_18368}; call(G.hex2_1311, undefined, t34785, uint32_t(1)); })}; invoke(t34783, NM(229), SITE(22416), t34784, uint32_t(1)); }); }), ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142), get(L2_17171->v, NM(62), SITE(22417)), Value((0.3 * num(get(L2_17171->v, NM(179), SITE(22418)))))}; call(G.mixc_1313, undefined, t34782, uint32_t(3)); })}; call(G.css_1312, undefined, t34781, uint32_t(1)); }); });
}
// herd 52236
Value f2000(Value q2_18398, Value name_18399, Value more7_18400, Box* L2_17171, Box* c2_17118, Box* WX_17172, Box* here3_17142, Box* time_17133, Box* s2_17141, Box* v_17128, Box* land_17136, Box* animal_17314, Box* lampK_17181, Box* glare_17186, Box* PX_17150, Box* PY_17151, Box* f3_17139, Box* dz_17131, Box* note2_17216, Value box10_17119, Box* right_17149, Value world_17120, Box* tone3_17211, Box* airy2_17209, Box* line8_17207, Box* carX_17145, Box* yh_17147, Box* H0_17144, Value st4_17121, Box* keep4_17222, Box* big3_17215, Box* turn4_17135, Box* sunX_17156, Box* view10_17152, Box* along3_17319, Box* inTunnel_17228, Box* vel_17127, Box* k_17138, Box* bot_17148, Box* X02_17246, Box* X12_17247, Box* pale2_17206, Box* white2_17165, Box* sky2_17153, Box* lamps3_17184, Box* thick_17188, Box* win3_17191, Box* hour_17187, Box* dew_17214, Box* doy_17160, Box* sunEl_17154, Box* bare6_17162, Box* autumn2_17161, Box* snow2_17163, Box* ra_17166, Box* rb_17167, Box* rt_17168, Box* RG_17132, Box* now3_17193, Box* own8_17126, Box* len_17137, Box* water5_17227, Box* seaNow_17236, Box* FARS2_17241, Box* motor_17242, Box* across2_17280, Box* frost_17201, Box* dry6_17202, Box* ground4_17204, Box* rock2_17205, Box* smear_17212, Box* ride4_17354, Box* veh_17356, Box* folk3_17312, Box* lives_17308, Box* herd_17316, Box* stroll2_17313, Box* looks_17311, Box* dust2_17317, Box* blinkOn_17318, Box* headlamp_17358, Box* near11_17254, Box* clearOf_17261, Box* kit__17218) { Globals& G = *now_; if (missing(more7_18400)) more7_18400 = Value(object()); 
const Value t34860 = q2_18398; needObject(t34860); Value r_18401 = get(t34860, NM(97), SITE(22472)); Value z_18402 = get(t34860, NM(74), SITE(22473)); double up__18403 = ((equal(name_18399, TX(1675)) || equal(name_18399, TX(1676))) ? 1.0 : (1.0 - num(({ const Value t34861[] = {get(L2_17171->v, NM(321), SITE(22474)), ({ const Value t34862[] = {Value(12.0)}; call(r_18401, undefined, t34862, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_1348, undefined, t34861, uint32_t(5)); }))));
if ((up__18403 <= 0.0)) {
return undefined;
}
(void)({ const double t34863 = up__18403; set(c2_17118->v, NM(151), Value(t34863), SITE(22475)); t34863; });
Value k2_18404 = ({ const Value t34864 = element(G.HERD_1425, name_18399); truthy(t34864) ? t34864 : name_18399; }); bool few_18405 = (((equal(name_18399, TX(1675)) || equal(name_18399, TX(1677))) || equal(name_18399, TX(461))) || equal(name_18399, TX(1676))); Value n3_18406 = ({ const Value t34869 = get(more7_18400, NM(86), SITE(22476)); truthy(t34869) ? t34869 : Value((few_18405 ? double(i32((2.0 + (num(({ const Value t34865[] = {Value(1.0)}; call(r_18401, undefined, t34865, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_18399, TX(958)) ? double(i32((1.0 + (num(({ const Value t34866[] = {Value(1.0)}; call(r_18401, undefined, t34866, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_18399, TX(1678)) ? double(i32((5.0 + (num(({ const Value t34867[] = {Value(1.0)}; call(r_18401, undefined, t34867, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t34868[] = {Value(1.0)}; call(r_18401, undefined, t34868, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_18407 = ({ const Value t34871 = ({ const Value t34870 = get(more7_18400, NM(1417), SITE(22477)); truthy(t34870) ? t34870 : element(G.HIDE_1426, name_18399); }); truthy(t34871) ? t34871 : get(G.HIDE_1426, NM(1418), SITE(22478)); }); Value wide4_18408 = ({ const Value t34872 = get(more7_18400, NM(263), SITE(22479)); truthy(t34872) ? t34872 : Value((few_18405 ? 14.0 : (equal(name_18399, TX(1678)) ? 5.0 : ((equal(name_18399, TX(1679)) || equal(name_18399, TX(1680))) ? 9.0 : 24.0)))); }); Value one7_18409 = element(hide_18407, double(i32(({ Value t34874 = ({ const Value t34873[] = {Value(2.0)}; call(r_18401, undefined, t34873, uint32_t(1)); }); (num(t34874) * num(lengthOf(hide_18407, SITE(22480)))); })) | i32(0.0))); Value base9_18410 = get(element(G.BEASTS_772, k2_18404), NM(401), SITE(22481)); Value HD_18411 = ({ const Value t34877 = WX_17172->v; !truthy(t34877) ? t34877 : ({ const Value t34875 = WX_17172->v; ({ const Value t34876[] = {here3_17142->v}; invoke(t34875, NM(1419), SITE(22482), t34876, uint32_t(1)); }); }); });
{ Box* j_18412 = box(Value(0.0));
for (bool t34878 = false;; t34878 = true) { if (t34878) { j_18412 = box(j_18412->v); (j_18412->v = Value((num(j_18412->v) + 1.0)));
 } if (!less(j_18412->v, n3_18406, 0)) break;
{
double T5_18414 = (26.0 + (30.0 * num(f2001(4.0, j_18412, q2_18398)))); double u_18415 = Jmod(({ double t34879 = (num(time_17133->v) / T5_18414); (t34879 + (num(f2001(5.0, j_18412, q2_18398)) * 2.0)); }), 2.0); double half5_18416 = Jmod(u_18415, 1.0); Value step3_18417 = ({ const Value t34880[] = {Value(half5_18416), Value(0.78), Value(0.97)}; call(G.ease_28, undefined, t34880, uint32_t(3)); }); double D__18418 = (1.1 * Jmax(0.5, num(base9_18410))); double to_18419 = ((u_18415 < 1.0) ? 1.0 : (-1.0)); double X13_18420 = (num(({ Value t34883 = ({ Value t34882 = get(q2_18398, NM(81), SITE(22483)); add(t34882, Value(({ double t34881 = (((num(f2001(0.0, j_18412, q2_18398)) - 0.5) * 2.0) * num(wide4_18408)); (t34881 * (truthy(HD_18411) ? (1.0 - (0.74 * num(get(HD_18411, NM(119), SITE(22484))))) : 1.0)); }))); }); add(t34883, Value(((num(((u_18415 < 1.0) ? step3_18417 : Value((1.0 - num(step3_18417))))) * D__18418) * 2.0))); })) - D__18418); bool walk4_18421 = ((half5_18416 > 0.78) && (half5_18416 < 0.97)); bool wary_18422 = (((few_18405 && (std::fabs((X13_18420 - num(s2_17141->v))) < 90.0)) && less(v_17128->v, Value(8.0), 1)) || ((({ double t34885 = (num(time_17133->v) - num(({ const Value t34884 = get(land_17136->v, NM(1297), SITE(22485)); !t34884.none() ? t34884 : Value((-99.0)); }))); (t34885 > (0.3 * num(f2001(0.0, j_18412, q2_18398)))); }) && ({ double t34887 = (num(time_17133->v) - num(({ const Value t34886 = get(land_17136->v, NM(1297), SITE(22486)); !t34886.none() ? t34886 : Value((-99.0)); }))); (t34887 < (4.0 + (4.0 * num(f2001(3.0, j_18412, q2_18398))))); })) && (std::fabs((X13_18420 - num(s2_17141->v))) < 130.0))); Value col_18423 = (less(f2001(6.0, j_18412, q2_18398), Value(0.65), 0) ? one7_18409 : element(hide_18407, double(i32(({ Value t34888 = f2001(7.0, j_18412, q2_18398); (num(t34888) * num(lengthOf(hide_18407, SITE(22487)))); })) | i32(0.0))));
(void)({ Value t34902 = (truthy(({ const Value t34891 = ({ const Value t34890 = j_18412->v; !truthy(t34890) ? t34890 : Value(equal(k2_18404, TX(433))); }); !truthy(t34891) ? t34891 : Value(less(f2001(8.0, j_18412, q2_18398), Value(0.16), 0)); })) ? TX(1681) : (truthy(({ const bool t34889 = equal(k2_18404, TX(1683)); !t34889 ? Value(t34889) : j_18412->v; })) ? TX(1682) : k2_18404)); f1996(t34902, Value(X13_18420), z_18402, made(SHAPE(384), {(truthy(({ const Value t34894 = ({ const Value t34893 = HD_18411; !truthy(t34893) ? t34893 : Value(({ Value t34892 = get(HD_18411, NM(119), SITE(22489)); less(t34892, Value((0.35 + (0.3 * num(f2001(12.0, j_18412, q2_18398))))), 1); })); }); !truthy(t34894) ? t34894 : Value(!walk4_18421); })) ? get(HD_18411, NM(1420), SITE(22488)) : Value((to_18419 * ((less(f2001(1.0, j_18412, q2_18398), Value(0.5), 0) && !walk4_18421) ? (-1.0) : 1.0)))), (walk4_18421 ? Value((({ double t34895 = ((num(step3_18417) * D__18418) * 2.0); (t34895 / (num(base9_18410) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk4_18421 || wary_18422) ? 0.0 : ({ double t34899 = (truthy(HD_18411) ? (0.42 * num(get(HD_18411, NM(119), SITE(22490)))) : 0.0); Jmax(t34899, ({ double t34898 = (truthy(HD_18411) ? (1.0 - num(get(HD_18411, NM(119), SITE(22491)))) : 1.0); (t34898 * num(({ const Value t34896[] = {Value(std::sin(({ double t34897 = (num(time_17133->v) * (0.1 + (0.08 * num(f2001(9.0, j_18412, q2_18398))))); (t34897 + (num(f2001(3.0, j_18412, q2_18398)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_28, undefined, t34896, uint32_t(3)); }))); })); }))), element(col_18423, 0.0), element(col_18423, 1.0), ({ double t34900 = (num(time_17133->v) * num(add(Value(1.0), f2001(2.0, j_18412, q2_18398)))); add(Value(t34900), j_18412->v); }), ({ const Value t34901 = get(more7_18400, NM(751), SITE(22492)); !truthy(t34901) ? t34901 : Value(less(f2001(10.0, j_18412, q2_18398), Value(0.6), 0)); })}), note2_17216, c2_17118, PX_17150, box10_17119, right_17149, f3_17139, dz_17131, PY_17151, world_17120, land_17136, tone3_17211, L2_17171, airy2_17209, time_17133, line8_17207, WX_17172, here3_17142, carX_17145, s2_17141, yh_17147, H0_17144, st4_17121, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, v_17128, vel_17127, k_17138, bot_17148, X02_17246, X12_17247, pale2_17206, white2_17165, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); });
if ((equal(name_18399, TX(1675)) && ((num(lampK_17181->v) * num(glare_17186->v)) > 0.02))) {
{
const Value t34905 = listOf(listed({f2094(Value(X13_18420), z_18402, carX_17145, s2_17141, f3_17139, dz_17131), Value(f2095(({ const Value t34903 = land_17136->v; ({ const Value t34904[] = {Value(X13_18420), z_18402}; invoke(t34903, NM(6), SITE(22493), t34904, uint32_t(2)); }); }), z_18402, yh_17147, H0_17144, f3_17139, dz_17131))})); Value x12_18425 = element(t34905, 0.0); Value y12_18426 = element(t34905, 1.0); double m3_18427 = (num(f3_17139->v) / num(add(z_18402, dz_17131->v)));
(void)({ Value t34908 = c2_17118->v; ({ const Value t34907 = ({ const Value t34906[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_17181->v)) * num(glare_17186->v)))}; call(G.css_1312, undefined, t34906, uint32_t(2)); }); set(t34908, NM(49), t34907, SITE(22494)); t34907; }); });
(void)({ const Value t34909 = c2_17118->v; ({ const Value t34910[] = {add(x12_18425, Value((0.8 * m3_18427))), Value((num(y12_18426) - (1.5 * m3_18427))), Value(1.3), Value(1.3)}; invoke(t34909, NM(235), SITE(22495), t34910, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2000(const Call& c) { (void)c; Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_17172 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_17216 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box10_17119 = c.fn->held_()[16]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_17120 = c.fn->held_()[18]; Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_17121 = c.fn->held_()[25]; Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2000(c[0], c[1], c[2], L2_17171, c2_17118, WX_17172, here3_17142, time_17133, s2_17141, v_17128, land_17136, animal_17314, lampK_17181, glare_17186, PX_17150, PY_17151, f3_17139, dz_17131, note2_17216, box10_17119, right_17149, world_17120, tone3_17211, airy2_17209, line8_17207, carX_17145, yh_17147, H0_17144, st4_17121, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, vel_17127, k_17138, bot_17148, X02_17246, X12_17247, pale2_17206, white2_17165, sky2_17153, lamps3_17184, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218)); }
// bays2 52677
Value f2030(Box* inTunnel_17228, Box* land_17136, Box* X02_17246, Box* X12_17247, Box* along3_17319, Box* c2_17118, Box* PX_17150, Box* PY_17151, Value world_17120, Box* frost_17201, Value asphalt_17321, Box* L2_17171, Box* ground4_17204, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131, Box* yh_17147, Box* H0_17144, Box* snowy7_17200, Box* white2_17165) { Globals& G = *now_; 
if (truthy(inTunnel_17228->v)) {
return undefined;
}
for (Walk t35308(({ const Value t35309 = get(land_17136->v, NM(77), SITE(22712)); ({ const Value t35310[] = {Value((num(X02_17246->v) - 10.0)), add(X12_17247->v, Value(10.0)), Value((-1.0))}; invoke(t35309, NM(1402), SITE(22713), t35310, uint32_t(3)); }); })); t35308.next();) { Value q2_18588 = t35308.now();
{
if (truthy(get(q2_18588, NM(66), SITE(22714)))) {
continue;
}
Value XS_18589 = ({ Value t35311 = get(q2_18588, NM(100), SITE(22715)); f2004(t35311, get(q2_18588, NM(169), SITE(22716)), Value(3.0)); });
(void)({ const Value t35312 = c2_17118->v; invoke(t35312, NM(132), SITE(22717), nullptr, uint32_t(0)); });
(void)({ const Value t35313 = XS_18589; ({ const Value t35314[] = {Value(function(w2033, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), world_17120, Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0)}, 2))}; invoke(t35313, NM(12), SITE(22718), t35314, uint32_t(1)); }); });
{ double i_18596 = (num(lengthOf(XS_18589, SITE(22719))) - 1.0);
for (; (i_18596 >= 0.0); (i_18596 = (i_18596 - 1.0))) {
{
Value X_18597 = element(XS_18589, i_18596); double e_18598 = ({ double t35316 = f2031(X_18597, world_17120); (t35316 + f2032(X_18597, q2_18588)); });
(void)({ const Value t35317 = c2_17118->v; ({ const Value t35318[] = {f2094(X_18597, Value(e_18598), carX_17145, s2_17141, f3_17139, dz_17131), Value(f2095(({ const Value t35319 = world_17120; ({ const Value t35320[] = {X_18597}; invoke(t35319, NM(338), SITE(22720), t35320, uint32_t(1)); }); }), Value(e_18598), yh_17147, H0_17144, f3_17139, dz_17131))}; invoke(t35317, NM(138), SITE(22721), t35318, uint32_t(2)); }); });
}
} }
(void)({ const Value t35321 = c2_17118->v; invoke(t35321, NM(137), SITE(22722), nullptr, uint32_t(0)); });
(void)({ Value t35327 = c2_17118->v; ({ const Value t35326 = ({ const Value t35322[] = {f2110((truthy(get(q2_18588, NM(1355), SITE(22724))) ? asphalt_17321 : ({ const Value t35323[] = {({ const Value t35324 = L2_17171->v; ({ const Value t35325[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t35324, NM(229), SITE(22723), t35325, uint32_t(1)); }); }), ground4_17204->v, Value(0.3)}; call(G.mixc_1313, undefined, t35323, uint32_t(3)); })), Value(0.5), snowy7_17200, white2_17165)}; call(G.css_1312, undefined, t35322, uint32_t(1)); }); set(t35327, NM(49), t35326, SITE(22725)); t35326; }); });
(void)({ const Value t35328 = c2_17118->v; invoke(t35328, NM(134), SITE(22726), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// X 53225
double f2191(Value x_19477, Box* s2_17141, Box* carX_17145, Box* dz_17131, Box* f3_17139, Value at11_19473) { 
return ({ Value t37090 = add(s2_17141->v, Value((({ double t37085 = (num(x_19477) - num(carX_17145->v)); (t37085 * num(add(Value(21.5), dz_17131->v))); }) / num(f3_17139->v)))); (num(t37090) - num(({ const Value t37089 = ({ Value t37087; t37087 = ({ const Value t37088 = at11_19473; if (t37088.none()) goto L37086; get(t37088, NM(81), SITE(23754)); }); L37086: t37087; }); truthy(t37089) ? t37089 : Value(0.0); }))); });
}
// function 54816
Value w2222(const Call& c) { (void)c;   const Value R3_19653 = c.fn->held_()[0]; Box* u_19673 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_19650 = c.fn->held_()[2]; const Value K_19647 = c.fn->held_()[3];  Value z_19674 = c[0]; Value n3_19675 = c[1]; 
Value X_19676 = ({ Value t37617 = ({ const Value t37612 = R3_19653; ({ const Value t37613[] = {z_19674}; invoke(t37612, NM(76), SITE(24177), t37613, uint32_t(1)); }); }); add(t37617, Value((({ Value t37616 = u_19673->v; (num(t37616) * num(({ const Value t37614 = R3_19653; ({ const Value t37615[] = {z_19674}; invoke(t37614, NM(32), SITE(24178), t37615, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t37618 = c2_19650; const Value t37619 = element(t37618, (truthy(n3_19675) ? TX(87) : TX(88))); ({ const Value t37620[] = {({ const Value t37621 = K_19647; ({ const Value t37622[] = {X_19676, z_19674}; invoke(t37621, NM(260), SITE(24179), t37622, uint32_t(2)); }); }), ({ const Value t37623 = K_19647; ({ const Value t37624[] = {({ const Value t37625 = get(K_19647, NM(62), SITE(24180)); ({ const Value t37626[] = {X_19676, z_19674}; invoke(t37625, NM(6), SITE(24181), t37626, uint32_t(2)); }); }), z_19674}; invoke(t37623, NM(261), SITE(24182), t37624, uint32_t(2)); }); })}; call(t37619, t37618, t37620, uint32_t(2)); }); });
return undefined;
}
// at11 57089
Value f2279(double e_20061, Value Y_20049, Value K_20041, Value i0_20044, Value dx_20047, Value z_20043, Value n3_20042) { 
return ({ const Value t38324 = element(Y_20049, e_20061); !t38324.none() ? t38324 : ({ const Value t38320 = K_20041; ({ const Value t38321[] = {element(({ const Value t38322 = get(K_20041, NM(62), SITE(24654)); ({ const Value t38323[] = {Value((num(add(i0_20044, Value(e_20061))) * num(dx_20047))), z_20043, add(Value(700.0), n3_20042)}; invoke(t38322, NM(338), SITE(24655), t38323, uint32_t(3)); }); }), 0.0), z_20043}; invoke(t38320, NM(261), SITE(24656), t38321, uint32_t(2)); }); }); });
}
// function 58935
Value w2360(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_20606 = c.fn->held_()[0]; const Value W6_20635 = c.fn->held_()[1]; const Value H5_20636 = c.fn->held_()[2]; const double s2_20639 = num(c.fn->held_()[3]); const Value world_20607 = c.fn->held_()[4]; const double X_20634 = num(c.fn->held_()[5]); const Value towns2_20610 = c.fn->held_()[6]; const Value G14_20622 = c.fn->held_()[7]; Box* g_20632 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_20608 = c.fn->held_()[9];  Value K2_20642 = c[0]; Value P14_20643 = c[1]; 
if (equal(zr_20606, Value(150.0))) {
(void)f2362(K2_20642, P14_20643, W6_20635, H5_20636, s2_20639);
} else {
{
Value l_20644 = (equal(zr_20606, Value(480.0)) ? ({ const Value t39420[] = {world_20607, ({ const Value t39422 = ({ const Value t39421[] = {K2_20642, Value((X_20634 + (num(W6_20635) / 2.0)))}; call(G.townAt_250, undefined, t39421, uint32_t(2)); }); truthy(t39422) ? t39422 : element(towns2_20610, 0.0); }), G14_20622, Value(5.0), Value(3.0)}; call(G.once_249, undefined, t39420, uint32_t(5)); }) : Value(array())); Value o_20645 = ({ const Value t39423 = l_20644; ({ const Value t39424[] = {g_20632->v}; invoke(t39423, NM(328), SITE(25309), t39424, uint32_t(1)); }); });
(void)({ Value t39427 = (equal(o_20645, Value(4.0)) ? Value(4.0) : (less(o_20645, Value(0.0), 3) ? Value(0.0) : ({ Value t39426 = G.TOWER_1660; element(t39426, Jmod((Jmod(num(({ Value t39425 = add(g_20632->v, sd_20608); add(t39425, Value((equal(zr_20606, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2343(K2_20642, P14_20643, W6_20635, H5_20636, t39427, s2_20639, element(listed({TX(1769), TX(1770), TX(1771), TX(1772)}), o_20645)); });
}
}
return undefined;
}
// function 58999
Value w2368(const Call& c) { Globals& G = *now_; (void)c;   const Value K_20677 = c.fn->held_()[0];  Value q2_20680 = c[0]; 
return ({ const Value t39529[] = {K_20677, q2_20680}; call(G.typeOf_1662, undefined, t39529, uint32_t(2)); });
}
// mist2 67976
Value f2594(Value K_22291, Value n3_22292, Value z_22293, Value i0_22294, Value N8_22295, Value x02_22296, Value dx_22297, Value SP_22298, Value Y_22299, bool high4_22300) { Globals& G = *now_; 
const Value t42979 = K_22291; needObject(t42979); Value c2_22301 = get(t42979, NM(99), SITE(27510)); Value L2_22302 = get(t42979, NM(190), SITE(27511)); Value css11_22303 = get(t42979, NM(188), SITE(27512)); Value mixc12_22304 = get(t42979, NM(189), SITE(27513)); Value here3_22305 = get(t42979, NM(91), SITE(27514)); double t_22306 = Jmod((Jmod(num(get(get(K_22291, NM(92), SITE(27515)), NM(93), SITE(27516))), 24.0) + 24.0), 24.0); double dawn_22307 = ({ Value t42982 = ({ const Value t42980[] = {Value(t_22306), Value(3.5), Value(5.6)}; call(G.ease_28, undefined, t42980, uint32_t(3)); }); (num(t42982) * (1.0 - num(({ const Value t42981[] = {Value(t_22306), Value(7.4), Value(10.0)}; call(G.ease_28, undefined, t42981, uint32_t(3)); })))); }); Value sd_22308 = get(get(K_22291, NM(90), SITE(27517)), NM(72), SITE(27518)); double G14_22309 = (num(z_22293) * (high4_22300 ? 0.75 : 0.55)); double T4_22310 = (num(get(K_22291, NM(94), SITE(27519))) * (high4_22300 ? 3.0 : 0.8)); Value col_22311 = ({ const Value t42983[] = {({ const Value t42984[] = {get(L2_22302, NM(238), SITE(27520)), ({ const Value t42985[] = {get(L2_22302, NM(195), SITE(27521)), G.WHITE12_1906, Value((0.8 * num(get(L2_22302, NM(223), SITE(27522)))))}; call(mixc12_22304, undefined, t42985, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L2_22302, NM(223), SITE(27523))))))}; call(mixc12_22304, undefined, t42984, uint32_t(3)); }), Value(1.0)}; call(css11_22303, undefined, t42983, uint32_t(2)); });
(void)({ const Value t42986 = col_22311; set(c2_22301, NM(49), t42986, SITE(27524)); t42986; });
(void)({ const Value t42987 = c2_22301; invoke(t42987, NM(54), SITE(27525), nullptr, uint32_t(0)); });
{ Box* i_22312 = box(Value((std::floor((((num(i0_22294) * num(dx_22297)) - T4_22310) / G14_22309)) - 1.0)));
for (bool t42988 = false;; t42988 = true) { if (t42988) { i_22312 = box(i_22312->v); (i_22312->v = Value((num(i_22312->v) + 1.0)));
 } if (!({ Value t42989 = i_22312->v; less(t42989, Value((std::ceil((((num(add(i0_22294, N8_22295)) * num(dx_22297)) - T4_22310) / G14_22309)) + 1.0)), 2); })) break;
{
double X_22314 = ((num(({ Value t42990 = i_22312->v; add(t42990, f2595(1.0, sd_22308, n3_22292, i_22312)); })) * G14_22309) + T4_22310); double a2_22315 = ({ double t42997 = ({ double t42996 = ({ Value t42994 = ({ const Value t42991 = get(K_22291, NM(90), SITE(27526)); ({ const Value t42992[] = {Value(X_22314), Value(function(w2596, "", 1, {}, 2))}; invoke(t42991, NM(266), SITE(27527), t42992, uint32_t(2)); }); }); (num(t42994) * ({ double t42993 = (((high4_22300 ? 0.3 : 0.08) + (0.62 * dawn_22307)) + (0.34 * num(get(here3_22305, NM(463), SITE(27528))))); (t42993 + (0.24 * num(get(here3_22305, NM(159), SITE(27529))))); })); }); (t42996 * ({ double t42995 = (0.4 + (0.6 * num(get(L2_22302, NM(223), SITE(27530))))); (t42995 + (0.2 * num(get(L2_22302, NM(291), SITE(27531))))); })); }); (t42997 - (num(f2595(0.0, sd_22308, n3_22292, i_22312)) * 0.55)); });
if ((a2_22315 < 0.04)) {
continue;
}
Value x_22316 = ({ const Value t42998 = K_22291; ({ const Value t42999[] = {Value(X_22314), z_22293}; invoke(t42998, NM(260), SITE(27532), t42999, uint32_t(2)); }); }); Value j_22317 = ({ const Value t43000[] = {Value(Jround(((num(x_22316) - num(x02_22296)) / num(SP_22298)))), Value(0.0), Value((num(N8_22295) - 1.0))}; call(G.clamp_25, undefined, t43000, uint32_t(3)); }); double foot7_22318 = ({ Value t43005 = get(K_22291, NM(258), SITE(27533)); Jmin(num(t43005), num(({ const Value t43001 = K_22291; ({ const Value t43002[] = {Value((num(({ const Value t43003 = get(K_22291, NM(90), SITE(27534)); ({ const Value t43004[] = {Value(X_22314)}; invoke(t43003, NM(338), SITE(27535), t43004, uint32_t(1)); }); })) - 1.0)), z_22293}; invoke(t43001, NM(261), SITE(27536), t43002, uint32_t(2)); }); }))); }); Value y_22319 = (high4_22300 ? ({ const Value t43006[] = {element(Y_22299, j_22317), Value(foot7_22318), Value((0.12 + (0.4 * num(f2595(2.0, sd_22308, n3_22292, i_22312)))))}; call(G.mix_26, undefined, t43006, uint32_t(3)); }) : ({ const Value t43007[] = {Value(foot7_22318), element(Y_22299, j_22317), Value((0.12 + (0.2 * num(f2595(2.0, sd_22308, n3_22292, i_22312)))))}; call(G.mix_26, undefined, t43007, uint32_t(3)); })); double w_22320 = ((46.0 + (90.0 * num(f2595(3.0, sd_22308, n3_22292, i_22312)))) * (high4_22300 ? 0.8 : 1.0)); double h4_22321 = ((high4_22300 ? 5.0 : 3.0) + (5.0 * num(f2595(4.0, sd_22308, n3_22292, i_22312))));
if (((less(x_22316, Value((num(get(get(K_22291, NM(204), SITE(27537)), NM(0), SITE(27538))) - w_22320)), 0) || less(x_22316, add(get(K_22291, NM(264), SITE(27539)), Value(w_22320)), 1)) || (high4_22300 && ((foot7_22318 - num(element(Y_22299, j_22317))) < 16.0)))) {
continue;
}
double A3_22322 = Jmin(0.5, a2_22315);
for (Walk t43008(listed({Value(1.0), Value(0.72), Value(0.46)})); t43008.next();) { Value q2_22325 = t43008.now();
{
(void)({ const double t43009 = (A3_22322 * 0.42); set(c2_22301, NM(151), Value(t43009), SITE(27540)); t43009; });
(void)({ const Value t43010 = c2_22301; invoke(t43010, NM(132), SITE(27541), nullptr, uint32_t(0)); });
(void)({ const Value t43011 = c2_22301; ({ const Value t43012[] = {Value((num(x_22316) - (w_22320 * num(q2_22325)))), y_22319}; invoke(t43011, NM(139), SITE(27542), t43012, uint32_t(2)); }); });
(void)({ const Value t43013 = c2_22301; ({ const Value t43014[] = {Value((num(x_22316) - ((w_22320 * 0.5) * num(q2_22325)))), Value((num(y_22319) - ({ double t43015 = (h4_22321 * num(q2_22325)); (t43015 * (1.1 + (0.5 * num(f2595(5.0, sd_22308, n3_22292, i_22312))))); }))), add(x_22316, Value(((w_22320 * 0.1) * num(q2_22325)))), Value((num(y_22319) - ({ double t43016 = (h4_22321 * num(q2_22325)); (t43016 * (0.7 + (0.7 * num(f2595(6.0, sd_22308, n3_22292, i_22312))))); }))), add(x_22316, Value((w_22320 * num(q2_22325)))), add(y_22319, Value((h4_22321 * 0.15)))}; invoke(t43013, NM(334), SITE(27543), t43014, uint32_t(6)); }); });
(void)({ const Value t43017 = c2_22301; ({ const Value t43018[] = {add(x_22316, Value(((w_22320 * 0.4) * num(q2_22325)))), add(y_22319, Value(((h4_22321 * 0.7) * num(q2_22325)))), Value((num(x_22316) - ((w_22320 * 0.5) * num(q2_22325)))), add(y_22319, Value(((h4_22321 * 0.6) * num(q2_22325)))), Value((num(x_22316) - (w_22320 * num(q2_22325)))), y_22319}; invoke(t43017, NM(334), SITE(27544), t43018, uint32_t(6)); }); });
(void)({ const Value t43019 = c2_22301; invoke(t43019, NM(134), SITE(27545), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t43020 = c2_22301; invoke(t43020, NM(61), SITE(27546), nullptr, uint32_t(0)); });
return undefined;
}
// function 68027
Value w2601(const Call& c) { (void)c;   const Value c2_22335 = c.fn->held_()[0];  Value p_22364 = c[0]; Value i_22365 = c[1]; 
return ({ const Value t43127 = c2_22335; const Value t43128 = element(t43127, (truthy(i_22365) ? TX(87) : TX(88))); ({ const Value t43129[] = {element(p_22364, 0.0), element(p_22364, 1.0)}; call(t43128, t43127, t43129, uint32_t(2)); }); });
}
// function 71707
Value w2689(const Call& c) { (void)c;     Value q2_23172 = c[0]; 
return ({ const Value t44967 = get(q2_23172, NM(1536), SITE(28635)); truthy(t44967) ? t44967 : Value(0.0); });
}
// function 71959
Value w2711(const Call& c) { (void)c;   const Value w_23391 = c.fn->held_()[0];  Value __23408 = c[0]; Value e_23409 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_23409) * (num(w_23391) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_23409) * (num(w_23391) - 0.6)) / 11.0))), Value(4.6)})});
}
// function 72054
Value w2723(const Call& c) { Globals& G = *now_; (void)c;   const Value ink_23489 = c.fn->held_()[0]; const Value draw4_23470 = c.fn->held_()[1]; const Value r_23492 = c.fn->held_()[2]; Box* i_23490 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G14_23469 = num(c.fn->held_()[4]); const double X_23491 = num(c.fn->held_()[5]);  Value K2_23499 = c[0]; Value P14_23500 = c[1]; 
(void)({ const double t45595 = 0.9; set(get(K2_23499, NM(99), SITE(28951)), NM(135), Value(t45595), SITE(28952)); t45595; });
(void)({ const Value t45596 = ink_23489; set(get(K2_23499, NM(99), SITE(28953)), NM(131), t45596, SITE(28954)); t45596; });
(void)({ const Value t45597[] = {K2_23499, P14_23500, r_23492, ({ const Value t45598[] = {K2_23499}; call(G.near6_1913, undefined, t45598, uint32_t(1)); }), i_23490->v, Value(G14_23469), Value(X_23491)}; call(draw4_23470, undefined, t45597, uint32_t(7)); });
return undefined;
}
// r 75995
Value f2743(double e_23674, Value world_23653, Value n3_23638, Box* i_23665) { Globals& G = *now_; 
return ({ const Value t46011[] = {get(world_23653, NM(72), SITE(29179)), Value(((1660.0 + e_23674) + (num(n3_23638) * 9.0))), i_23665->v}; call(G.hash_29, undefined, t46011, uint32_t(3)); });
}
// put 83332
Value f2892(Value K_24995, Value Q_24996, Value D9_24997, Value X_24998, Value z_24999, Value g_25000, Value o_25001) { Globals& G = *now_; if (missing(o_25001)) o_25001 = Value(object()); 
double pad2_25002 = ({ Value t48939 = get(D9_24997, NM(32), SITE(30925)); (num(t48939) * num(({ const Value t48938 = ({ Value t48937 = G.PAD2_2426; element(t48937, get(D9_24997, NM(9), SITE(30926))); }); truthy(t48938) ? t48938 : Value(1.06); }))); }); double m3_25003 = ({ Value t48940 = get(K_24995, NM(154), SITE(30927)); (num(t48940) / num(add(z_24999, get(K_24995, NM(249), SITE(30928))))); }); double hi_25004 = ({ Value t48942 = add(get(D9_24997, NM(155), SITE(30929)), Value(18.0)); Jmin(num(t48942), num(({ const Value t48941[] = {K_24995, z_24999}; call(G.up2_2427, undefined, t48941, uint32_t(2)); }))); });
(void)({ const Value t48943[] = {K_24995, glue({get(D9_24997, NM(9), SITE(30930)), TX(470), get(D9_24997, NM(32), SITE(30931)), TX(470), get(D9_24997, NM(155), SITE(30932)), TX(470), get(D9_24997, NM(1561), SITE(30933)), TX(470), Value(hi_25004)}), Value(pad2_25002), Value((-2.0)), Value(hi_25004), ({ const Value t48944 = K_24995; ({ const Value t48945[] = {X_24998, z_24999}; invoke(t48944, NM(260), SITE(30934), t48945, uint32_t(2)); }); }), ({ const Value t48946 = K_24995; ({ const Value t48947[] = {g_25000, z_24999}; invoke(t48946, NM(261), SITE(30935), t48947, uint32_t(2)); }); }), Value(m3_25003), Value(function(w2893, "", 1, {D9_24997}, 2)), ({ const Value t48948 = get(o_25001, NM(86), SITE(30936)); !t48948.none() ? t48948 : get(get(K_24995, NM(190), SITE(30937)), NM(179), SITE(30938)); }), o_25001}; call(G.lay_5644, undefined, t48943, uint32_t(11)); });
return undefined;
}
// function 84408
Value w3017(const Call& c) { Globals& G = *now_; (void)c;   const double sd_25763 = num(c.fn->held_()[0]);  Value B8_25764 = c[0]; 
return ({ const Value t50786 = G.TOWER2_2374; ({ const Value t50787[] = {B8_25764, Value(6.0), Value(9.0), Value(sd_25763)}; invoke(t50786, NM(221), SITE(32020), t50787, uint32_t(4)); }); });
}
// function 90082
Value w3357(const Call& c) { (void)c;     Value q2_28291 = c[0]; 
return Value(equal(({ Value t56545; t56545 = ({ const Value t56546 = q2_28291; if (t56546.none()) goto L56544; get(t56546, NM(351), SITE(35384)); }); L56544: t56545; }), TX(2064)));
}
// has8 90335
Value w3375(const Call& c) { (void)c;   const Value l_28476 = c.fn->held_()[0];  Value q2_28479 = restArgs(c, 0); 
return ({ const Value t56966 = l_28476; ({ const Value t56967[] = {Value(function(w3376, "", 1, {q2_28479}, 2))}; invoke(t56966, NM(8), SITE(35638), t56967, uint32_t(1)); }); });
}
// koinobori 91386
Value f3457(Value K_29118, Value P14_29119, double a2_29120, double h4_29121, Value s2_29122) { Globals& G = *now_; 
Value f3_29123 = ({ const Value t58952[] = {K_29118}; call(G.near6_1913, undefined, t58952, uint32_t(1)); }); Value w_29124 = ({ const Value t58953[] = {Value((num(({ const Value t58954 = get(get(K_29118, NM(91), SITE(36563)), NM(237), SITE(36564)); truthy(t58954) ? t58954 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp_25, undefined, t58953, uint32_t(3)); }); Value wheel5_29125 = ({ const Value t58955 = K_29118; ({ const Value t58956[] = {add(TX(2214), Value(Jmod(num(s2_29122), 9.0))), Value((0.6 + (num(w_29124) * 4.0)))}; invoke(t58955, NM(335), SITE(36565), t58956, uint32_t(2)); }); });
(void)({ const Value t58957 = P14_29119; ({ const Value t58958[] = {listed({listed({listed({Value(a2_29120), Value(0.0)}), listed({Value(a2_29120), Value(h4_29121)})})}), ({ const Value t58959[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_29123, undefined, t58959, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_29119, NM(191), SITE(36566))))))}; invoke(t58957, NM(205), SITE(36567), t58958, uint32_t(3)); }); });
(void)({ const Value t58960 = P14_29119; ({ const Value t58961[] = {({ const Value t58962 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t58963[] = {Value(function(w3458, "", 1, {Value(a2_29120), wheel5_29125, Value(h4_29121)}, 2))}; invoke(t58962, NM(41), SITE(36568), t58963, uint32_t(1)); }); }), ({ const Value t58964[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_29123, undefined, t58964, uint32_t(1)); }), Value(1.0)}; invoke(t58960, NM(205), SITE(36569), t58961, uint32_t(3)); }); });
(void)({ const Value t58965 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t58966[] = {Value(function(w3459, "", 2, {Value(h4_29121), w_29124, K_29118, s2_29122, Value(a2_29120), P14_29119, f3_29123}, 2))}; invoke(t58965, NM(12), SITE(36570), t58966, uint32_t(1)); }); });
return undefined;
}
// note2 94860
Value f3490(Value l_29385, Value c2_29386, Value X_29363, Value Y_29364, Value out7_29366, Box* n3_29372) { Globals& G = *now_; 
if (truthy(({ const Value t59564 = ({ const bool t59563 = !truthy(l_29385); t59563 ? Value(t59563) : get(l_29385, NM(1545), SITE(36902)); }); truthy(t59564) ? t59564 : Value(less(lengthOf(l_29385, SITE(36903)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t59566 = listOf(({ const Value t59565[] = {get(c2_29386, NM(49), SITE(36904))}; call(G.colourOf_2871, undefined, t59565, uint32_t(1)); })); Value q2_29387 = element(t59566, 0.0); Value a2_29388 = element(t59566, 1.0); double al_29389 = (num(a2_29388) * num(get(c2_29386, NM(151), SITE(36905))));
if (((al_29389 < 0.6) || !equal(get(c2_29386, NM(273), SITE(36906)), TX(98)))) {
return undefined;
}
Value x02_29390 = Value(1000000000.0); Value x12_29391 = Value((-1000000000.0)); Value y02_29392 = Value(1000000000.0); Value y12_29393 = Value((-1000000000.0));
{ double i_29395 = 0.0;
for (; ({ double t59568 = i_29395; less(Value(t59568), lengthOf(l_29385, SITE(36907)), 0); }); (i_29395 = (i_29395 + 1.0))) {
{
Value X__29396 = ({ const Value t59569[] = {element(element(l_29385, i_29395), 0.0)}; call(X_29363, undefined, t59569, uint32_t(1)); }); Value Y__29397 = ({ const Value t59570[] = {element(element(l_29385, i_29395), 1.0)}; call(Y_29364, undefined, t59570, uint32_t(1)); });
if (less(X__29396, x02_29390, 0)) {
(void)(x02_29390 = X__29396);
}
if (less(X__29396, x12_29391, 1)) {
(void)(x12_29391 = X__29396);
}
if (less(Y__29397, y02_29392, 0)) {
(void)(y02_29392 = Y__29397);
}
if (less(Y__29397, y12_29393, 1)) {
(void)(y12_29393 = Y__29397);
}
}
} }
if ((({ double t59573 = ({ Value t59571 = x12_29391; (num(t59571) - num(x02_29390)); }); (t59573 * ({ Value t59572 = y12_29393; (num(t59572) - num(y02_29392)); })); }) < 0.06)) {
return undefined;
}
Value p_29394 = Value(array());
for (Walk t59574(l_29385); t59574.next();) { const Value t59575 = listOf(t59574.now()); Value x_29398 = element(t59575, 0.0); Value y_29399 = element(t59575, 1.0);
{
Value X__29400 = ({ const Value t59576[] = {x_29398}; call(X_29363, undefined, t59576, uint32_t(1)); }); Value Y__29401 = ({ const Value t59577[] = {y_29399}; call(Y_29364, undefined, t59577, uint32_t(1)); }); Value o_29402 = element(p_29394, (num(lengthOf(p_29394, SITE(36908))) - 1.0));
if ((!truthy(o_29402) || (({ double t59578 = std::fabs((num(element(o_29402, 0.0)) - num(X__29400))); (t59578 + std::fabs((num(element(o_29402, 1.0)) - num(Y__29401)))); }) > 0.02))) {
(void)({ const Value t59579 = p_29394; ({ const Value t59580[] = {listed({X__29400, Y__29401})}; invoke(t59579, NM(5), SITE(36909), t59580, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_29394, SITE(36910)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t59581 = out7_29366; ({ const Value t59582[] = {made(SHAPE(547), {p_29394, q2_29387, Value(al_29389), Value(({ const double t59583 = num(n3_29372->v); n3_29372->v = Value((t59583 + 1.0)); t59583; })), get(l_29385, NM(40), SITE(36911)), x02_29390, x12_29391, y02_29392, y12_29393})}; invoke(t59581, NM(5), SITE(36912), t59582, uint32_t(1)); }); });
return undefined;
}
// function 94915
Value w3498(const Call& c) { (void)c;   const Value t_29426 = c.fn->held_()[0]; const Value o_29422 = c.fn->held_()[1]; const Value m3_29423 = c.fn->held_()[2]; const Value q2_29424 = c.fn->held_()[3]; const Value z_29425 = c.fn->held_()[4];  Value i_29427 = c[0]; 
return Value(({ double t59632 = ({ double t59630 = ({ double t59627 = ({ double t59624 = Jpow((1.0 - num(t_29426)), 3.0); (t59624 * num(element(o_29422, i_29427))); }); (t59627 + ({ double t59626 = ({ double t59625 = (3.0 * num(t_29426)); (t59625 * Jpow((1.0 - num(t_29426)), 2.0)); }); (t59626 * num(element(m3_29423, i_29427))); })); }); (t59630 + ({ double t59629 = ({ double t59628 = ((3.0 * num(t_29426)) * num(t_29426)); (t59628 * (1.0 - num(t_29426))); }); (t59629 * num(element(q2_29424, i_29427))); })); }); (t59632 + ({ double t59631 = Jpow(num(t_29426), 3.0); (t59631 * num(element(z_29425, i_29427))); })); }));
}
// arc 94921
Value w3499(const Call& c) { (void)c; Value self = c.self;  Box* NEW_29376 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29367 = c.fn->held_()[1];  Value x_29428 = c[0]; Value y_29429 = c[1]; Value r_29430 = c[2]; Value a2_29431 = c[3]; Value b_29432 = c[4]; Value q2_29433 = c[5]; 
(void)({ const Value t59633 = get(get(NEW_29376->v, NM(133), SITE(36937)), NM(171), SITE(36938)); ({ const Value t59634[] = {self, x_29428, y_29429, r_29430, r_29430, Value(0.0), a2_29431, b_29432, q2_29433}; invoke(t59633, NM(272), SITE(36939), t59634, uint32_t(9)); }); });
(void)({ const Value t59635 = get(own8_29367, NM(146), SITE(36940)); ({ const Value t59636[] = {self, x_29428, y_29429, r_29430, a2_29431, b_29432, q2_29433}; invoke(t59635, NM(272), SITE(36941), t59636, uint32_t(7)); }); });
return undefined;
}
// function 98202
Value w3598(const Call& c) { (void)c;     Value q2_30132 = c[0]; 
return element(q2_30132, 0.0);
}
// hold2 98442
Value f3663(Value f3_30452, Value lumps_30453, double near11_30454, double near24_30455) { Globals& G = *now_; 

Value all6_30459 = ({ Arr* t61470 = array(2); spread(t61470, ({ const Value t61471 = get(f3_30452, NM(156), SITE(38349)); ({ const Value t61472[] = {Value(function(w3668, "", 1, {}, 2))}; invoke(t61471, NM(41), SITE(38350), t61472, uint32_t(1)); }); })); spread(t61470, ({ const Value t61473 = lumps_30453; ({ const Value t61474[] = {Value(function(w3669, "", 1, {}, 2))}; invoke(t61473, NM(41), SITE(38351), t61474, uint32_t(1)); }); })); Value{t61470}; });



Value free4_30467 = ({ const Value t61475 = all6_30459; ({ const Value t61476[] = {Value(function(w3677, "", 1, {}, 2))}; invoke(t61475, NM(4), SITE(38352), t61476, uint32_t(1)); }); }); Value T4_30468 = construct(global(NM(369), SITE(38353)), nullptr, uint32_t(0));
for (Walk t61477(free4_30467); t61477.next();) { Value p_30495 = t61477.now();
(void)({ const Value t61478 = T4_30468; ({ const Value t61479[] = {p_30495, Value(array())}; invoke(t61478, NM(150), SITE(38354), t61479, uint32_t(2)); }); });
}
for (Walk t61480(free4_30467); t61480.next();) { Value p_30496 = t61480.now();
for (Walk t61481(all6_30459); t61481.next();) { Value q2_30497 = t61481.now();
if ((!equal(p_30496, q2_30497) && !truthy(({ const Value t61488 = ({ const Value t61482 = T4_30468; ({ const Value t61483[] = {q2_30497}; invoke(t61482, NM(10), SITE(38355), t61483, uint32_t(1)); }); }); !truthy(t61488) ? t61488 : ({ const Value t61486 = ({ const Value t61484 = T4_30468; ({ const Value t61485[] = {q2_30497}; invoke(t61484, NM(147), SITE(38356), t61485, uint32_t(1)); }); }); ({ const Value t61487[] = {Value(function(w3678, "", 1, {p_30496}, 2))}; invoke(t61486, NM(8), SITE(38357), t61487, uint32_t(1)); }); }); })))) {
{
double g_30499 = f3673(p_30496, q2_30497, near24_30455, near11_30454);
if ((g_30499 < 1000000000.0)) {
{
(void)({ const Value t61491 = ({ const Value t61489 = T4_30468; ({ const Value t61490[] = {p_30496}; invoke(t61489, NM(147), SITE(38358), t61490, uint32_t(1)); }); }); ({ const Value t61492[] = {listed({q2_30497, Value(g_30499)})}; invoke(t61491, NM(5), SITE(38359), t61492, uint32_t(1)); }); });
(void)({ Value t61494; t61494 = ({ const Value t61497 = ({ const Value t61495 = T4_30468; ({ const Value t61496[] = {q2_30497}; invoke(t61495, NM(147), SITE(38360), t61496, uint32_t(1)); }); }); if (t61497.none()) goto L61493; ({ const Value t61498[] = {listed({p_30496, Value(g_30499)})}; invoke(t61497, NM(5), SITE(38361), t61498, uint32_t(1)); }); }); L61493: t61494; });
}
}
}
}
}
}
for (Walk t61499(({ const Value t61500 = T4_30468; invoke(t61500, NM(1114), SITE(38362), nullptr, uint32_t(0)); })); t61499.next();) { Value l_30500 = t61499.now();
{
double g_30501 = num(add(({ const Value t61501 = global(NM(39), SITE(38363)); ({ Arr* t61502 = array(1); spread(t61502, ({ const Value t61503 = l_30500; ({ const Value t61504[] = {Value(function(w3679, "", 1, {}, 2))}; invoke(t61503, NM(41), SITE(38364), t61504, uint32_t(1)); }); })); const Value t61502r = invoke(t61501, NM(251), SITE(38365), t61502->a, uint32_t(t61502->n)); keep(t61502); t61502r; }); }), Value(0.8)));
for (Walk t61505(l_30500); t61505.next();) { Value e_30503 = t61505.now();
(void)({ const bool t61506 = less(element(e_30503, 1.0), Value(g_30501), 2); put(e_30503, Value(2.0), Value(t61506)); t61506; });
}
}
}

{ (void)f3680(free4_30467, T4_30468);
for (; ; ) {
{
Value best2_30508 = null;
for (Walk t61508(free4_30467); t61508.next();) { Value p2_30517 = t61508.now();
if (!truthy(get(p2_30517, NM(1220), SITE(38366)))) {
{
for (Walk t61509(({ const Value t61511 = T4_30468; ({ const Value t61512[] = {p2_30517}; invoke(t61511, NM(147), SITE(38367), t61512, uint32_t(1)); }); })); t61509.next();) { const Value t61510 = listOf(t61509.now()); Value q3_30518 = element(t61510, 0.0); Value g_30519 = element(t61510, 1.0);
if (truthy(get(q3_30518, NM(1220), SITE(38368)))) {
{
double k_30520 = ({ Value t61514 = add(g_30519, Value((f3676(p2_30517, q3_30518) * 0.002))); (num(t61514) - Jmin(0.05, (({ Value t61513 = element(get(q3_30518, NM(0), SITE(38369)), 2.0); (num(t61513) - num(element(get(q3_30518, NM(0), SITE(38370)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_30508) || less(Value(k_30520), element(best2_30508, 0.0), 0))) {
(void)(best2_30508 = listed({Value(k_30520), p2_30517, q3_30518}));
}
}
}
}
}
}
}
if (!truthy(best2_30508)) {
break;
}
const Value t61515 = listOf(best2_30508); Value p_30509 = element(t61515, 1.0); Value q2_30510 = element(t61515, 2.0); Value D9_30511 = (truthy(get(p_30509, NM(81), SITE(38373))) ? get(get(p_30509, NM(81), SITE(38371)), NM(827), SITE(38372)) : Value(0.0)); double y_30512 = (num(({ Value t61516 = element(get(p_30509, NM(0), SITE(38374)), 1.0); add(t61516, element(get(p_30509, NM(0), SITE(38375)), 3.0)); })) / 2.0); Value s2_30513 = get(q2_30510, NM(81), SITE(38376));
Value to_30514 = undefined;
if (!truthy(s2_30513)) {
(void)(to_30514 = Value(({ Value t61517 = get(get(q2_30510, NM(191), SITE(38377)), NM(169), SITE(38378)); (num(t61517) - (num(D9_30511) / 2.0)); })));
} else {
if (((equal(get(s2_30513, NM(9), SITE(38379)), TX(1711)) || equal(get(s2_30513, NM(9), SITE(38380)), TX(2243))) || ({ Value t61518 = element(get(p_30509, NM(0), SITE(38381)), 1.0); less(t61518, Value((num(element(get(q2_30510, NM(0), SITE(38382)), 3.0)) - near11_30454)), 1); }))) {
(void)(to_30514 = ({ Value t61519 = get(s2_30513, NM(169), SITE(38383)); add(t61519, Value(((num(get(s2_30513, NM(827), SITE(38384))) - num(D9_30511)) / 2.0))); }));
} else {
{
Value face4_30521 = ({ const Value t61520[] = {s2_30513, ({ const Value t61521[] = {Value(y_30512), element(get(q2_30510, NM(0), SITE(38385)), 1.0), element(get(q2_30510, NM(0), SITE(38386)), 3.0)}; call(G.clamp_25, undefined, t61521, uint32_t(3)); })}; call(G.lean2_2992, undefined, t61520, uint32_t(2)); });
(void)(to_30514 = (truthy(({ const Value t61525 = D9_30511; !truthy(t61525) ? t61525 : Value(({ Value t61524 = ({ const Value t61522[] = {element(get(p_30509, NM(0), SITE(38387)), 0.0), element(get(p_30509, NM(0), SITE(38388)), 2.0), get(s2_30513, NM(297), SITE(38389)), get(s2_30513, NM(597), SITE(38390))}; call(G.cross2_2987, undefined, t61522, uint32_t(4)); }); less(t61524, Value((0.5 * ({ Value t61523 = element(get(p_30509, NM(0), SITE(38391)), 2.0); (num(t61523) - num(element(get(p_30509, NM(0), SITE(38392)), 0.0))); }))), 0); })); })) ? add(face4_30521, Value(0.07)) : Value((num(face4_30521) - (truthy(D9_30511) ? (num(D9_30511) - 0.02) : 0.1)))));
}
}
}
double by2_30515 = ({ Value t61526 = to_30514; (num(t61526) - num(f3671(p_30509))); }); Value group6_30516 = ({ const Value t61527[] = {listed({p_30509})}; construct(global(NM(428), SITE(38393)), t61527, uint32_t(1)); });
for (Walk t61528(group6_30516); t61528.next();) { Value e_30522 = t61528.now();
for (Walk t61529(({ const Value t61531 = T4_30468; ({ const Value t61532[] = {e_30522}; invoke(t61531, NM(147), SITE(38394), t61532, uint32_t(1)); }); })); t61529.next();) { const Value t61530 = listOf(t61529.now()); Value o_30523 = element(t61530, 0.0);
if ((!truthy(get(o_30523, NM(1220), SITE(38395))) && (f3676(e_30522, o_30523) < 0.7))) {
(void)({ const Value t61533 = group6_30516; ({ const Value t61534[] = {o_30523}; invoke(t61533, NM(432), SITE(38396), t61534, uint32_t(1)); }); });
}
}
}
for (Walk t61535(group6_30516); t61535.next();) { Value e_30524 = t61535.now();
{
(void)({ const bool t61536 = true; set(e_30524, NM(1220), Value(t61536), SITE(38397)); t61536; });
if (truthy(get(e_30524, NM(81), SITE(38398)))) {
{
(void)({ const Value t61537 = get(e_30524, NM(81), SITE(38399)); const Value t61539 = get(t61537, NM(169), SITE(38400)); const Value t61540 = add(t61539, Value(by2_30515)); set(t61537, NM(169), t61540, SITE(38401)); t61540; });
}
} else {
{
(void)({ const Value t61541 = get(e_30524, NM(191), SITE(38402)); const Value t61543 = get(t61541, NM(169), SITE(38403)); const Value t61544 = add(t61543, Value(by2_30515)); set(t61541, NM(169), t61544, SITE(38404)); t61544; });
for (Walk t61545(get(get(e_30524, NM(191), SITE(38405)), NM(156), SITE(38406))); t61545.next();) { Value l_30525 = t61545.now();
(void)({ const Value t61546 = l_30525; const Value t61547 = Value(4.0); const Value t61548 = element(t61546, t61547); const Value t61549 = add(t61548, Value(by2_30515)); put(t61546, t61547, t61549); t61549; });
}
}
}
}
}
(void)f3680(free4_30467, T4_30468);
}
} }
for (Walk t61550(all6_30459); t61550.next();) { Value p_30526 = t61550.now();
if (truthy(get(p_30526, NM(191), SITE(38407)))) {
{
for (Walk t61551(all6_30459); t61551.next();) { Value q2_30527 = t61551.now();
if (truthy(({ const Value t61554 = ({ const Value t61553 = get(q2_30527, NM(81), SITE(38408)); !truthy(t61553) ? t61553 : Value(less(({ const Value t61552[] = {get(p_30526, NM(0), SITE(38409)), get(q2_30527, NM(0), SITE(38410))}; call(G.apartX_3009, undefined, t61552, uint32_t(2)); }), Value(near11_30454), 0)); }); !truthy(t61554) ? t61554 : Value((f3676(p_30526, q2_30527) < 1.0)); }))) {
for (Walk t61555(get(get(p_30526, NM(191), SITE(38411)), NM(156), SITE(38412))); t61555.next();) { Value l_30528 = t61555.now();
for (Walk t61556(listed({get(get(q2_30527, NM(81), SITE(38413)), NM(571), SITE(38414)), ({ Value t61558; t61558 = ({ const Value t61559 = get(get(q2_30527, NM(81), SITE(38415)), NM(209), SITE(38416)); if (t61559.none()) goto L61557; get(t61559, NM(571), SITE(38417)); }); L61557: t61558; })})); t61556.next();) { Value e_30529 = t61556.now();
{
if (!truthy(e_30529)) {
continue;
}
Value g_30530 = ({ const bool t61562 = equal(element(l_30528, 5.0), null); !t61562 ? Value(t61562) : ({ const Value t61560[] = {e_30529, Value((num(({ Value t61561 = element(l_30528, 1.0); add(t61561, element(l_30528, 3.0)); })) / 2.0))}; call(G.span5_2980, undefined, t61560, uint32_t(2)); }); });
if (truthy(g_30530)) {
{
if ((({ Value t61563 = element(l_30528, 0.0); less(t61563, element(g_30530, 1.0), 3); }) && (({ Value t61564 = element(l_30528, 0.0); (num(t61564) - num(element(g_30530, 1.0))); }) < near11_30454))) {
(void)({ const double t61565 = (num(element(g_30530, 1.0)) - 0.03); put(l_30528, Value(0.0), Value(t61565)); t61565; });
} else {
if ((({ Value t61566 = element(l_30528, 2.0); less(t61566, element(g_30530, 0.0), 2); }) && (({ Value t61567 = element(g_30530, 0.0); (num(t61567) - num(element(l_30528, 2.0))); }) < near11_30454))) {
(void)({ const Value t61568 = add(element(g_30530, 0.0), Value(0.03)); put(l_30528, Value(2.0), t61568); t61568; });
}
}
}
}
Value h4_30531 = ({ const Value t61569[] = {e_30529, ({ const Value t61570[] = {Value((num(({ Value t61571 = element(l_30528, 0.0); add(t61571, element(l_30528, 2.0)); })) / 2.0)), add(element(get(q2_30527, NM(0), SITE(38418)), 0.0), Value(0.02)), Value((num(element(get(q2_30527, NM(0), SITE(38419)), 2.0)) - 0.02))}; call(G.clamp_25, undefined, t61570, uint32_t(3)); })}; call(G.span22_2981, undefined, t61569, uint32_t(2)); });
if (truthy(h4_30531)) {
{
if ((({ Value t61572 = element(l_30528, 1.0); less(t61572, element(h4_30531, 1.0), 3); }) && (({ Value t61573 = element(l_30528, 1.0); (num(t61573) - num(element(h4_30531, 1.0))); }) < near11_30454))) {
(void)({ const double t61574 = (num(element(h4_30531, 1.0)) - 0.05); put(l_30528, Value(1.0), Value(t61574)); t61574; });
} else {
if ((({ Value t61575 = element(l_30528, 3.0); less(t61575, element(h4_30531, 0.0), 2); }) && (({ Value t61576 = element(h4_30531, 0.0); (num(t61576) - num(element(l_30528, 3.0))); }) < near11_30454))) {
(void)({ const Value t61577 = add(element(h4_30531, 0.0), Value(0.05)); put(l_30528, Value(3.0), t61577); t61577; });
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
(void)({ const Value t61582 = ({ const Value t61578 = global(NM(39), SITE(38420)); ({ Arr* t61579 = array(2); t61579->push(Value(0.0)); spread(t61579, ({ const Value t61580 = get(f3_30452, NM(156), SITE(38421)); ({ const Value t61581[] = {Value(function(w3682, "", 1, {}, 2))}; invoke(t61580, NM(41), SITE(38422), t61581, uint32_t(1)); }); })); const Value t61579r = invoke(t61578, NM(251), SITE(38423), t61579->a, uint32_t(t61579->n)); keep(t61579); t61579r; }); }); set(f3_30452, NM(1641), t61582, SITE(38424)); t61582; });
(void)({ const Value t61587 = ({ const Value t61583 = global(NM(39), SITE(38425)); ({ Arr* t61584 = array(2); t61584->push(Value(0.0)); spread(t61584, ({ const Value t61585 = get(f3_30452, NM(156), SITE(38426)); ({ const Value t61586[] = {Value(function(w3683, "", 1, {}, 2))}; invoke(t61585, NM(41), SITE(38427), t61586, uint32_t(1)); }); })); const Value t61584r = invoke(t61583, NM(252), SITE(38428), t61584->a, uint32_t(t61584->n)); keep(t61584); t61584r; }); }); set(f3_30452, NM(1642), t61587, SITE(38429)); t61587; });
return undefined;
}
// ring5 98823
Value f3724(double more7_30816, double y_30817, double n3_30804, double cx_30805, Value at11_30801, Value f3_30800, double cb_30806) { 
return ({ const Value t62014 = global(NM(126), SITE(38837)); ({ const Value t62015[] = {made(SHAPE(9), {Value(n3_30804)}), Value(function(w3725, "", 2, {Value(n3_30804), Value(more7_30816), Value(cx_30805), at11_30801, f3_30800, Value(y_30817), Value(cb_30806)}, 2))}; invoke(t62014, NM(127), SITE(38838), t62015, uint32_t(2)); }); });
}
// poly2 98915
Value f3739(Value p_30911, Value col_30912, Value L2_30883) { 
return ({ const Value t62140 = L2_30883; ({ const Value t62141[] = {listed({Value(2.0), p_30911, Value(0.0), col_30912})}; invoke(t62140, NM(5), SITE(38916), t62141, uint32_t(1)); }); });
}
// function 102315
Value w3921(const Call& c) { (void)c;   const Value u_32036 = c.fn->held_()[0];  Value v_32037 = c[0]; 
return Value((std::fabs((num(v_32037) - num(u_32036))) > 0.003));
}
// prof 102324
Value f3924(Value z_32045, Value O2_31995, Value len_31791, Box* topH_31823, Value base9_31997, Value roof4_31998, Value E2_31780, Value bay4_31999) { Globals& G = *now_; 
const Value t64243 = listOf(({ const Value t64240 = O2_31995; ({ const Value t64241[] = {({ const Value t64242[] = {z_32045, Value(1.0), Value((num(len_31791) - 1.0))}; call(G.clamp_25, undefined, t64242, uint32_t(3)); })}; invoke(t64240, NM(6), SITE(40092), t64241, uint32_t(1)); }); })); Value t_32046 = element(t64243, 0.0); Value b_32047 = element(t64243, 1.0);
(void)(t_32046 = ({ const Value t64248 = ({ Value t64245; t64245 = ({ const Value t64246 = topH_31823->v; if (t64246.none()) goto L64244; ({ const Value t64247[] = {z_32045}; call(t64246, undefined, t64247, uint32_t(1)); }); }); L64244: t64245; }); !t64248.none() ? t64248 : t_32046; }));
(void)(b_32047 = Value(Jmax(num(base9_31997), ({ Value t64249 = b_32047; Jmin(num(t64249), (num(t_32046) - 6.0)); }))));
(void)(t_32046 = Value(Jmin(({ Value t64250 = t_32046; Jmax(num(t64250), num(add(b_32047, Value(5.0)))); }), num(roof4_31998))));
if (truthy(({ const Value t64253 = get(E2_31780, NM(1152), SITE(40093)); !truthy(t64253) ? t64253 : Value(less(z_32045, element(({ const Value t64251 = get(E2_31780, NM(1152), SITE(40094)); ({ const Value t64252[] = {Value((-1.0))}; invoke(t64251, NM(6), SITE(40095), t64252, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_32046 = Value(({ Value t64256 = t_32046; Jmin(num(t64256), ({ Value t64255 = add(b_32047, Value(5.0)); Jmax(num(t64255), num(({ const Value t64254[] = {get(E2_31780, NM(1152), SITE(40096)), z_32045}; call(G.line4_3155, undefined, t64254, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t64258 = ({ const Value t64257 = get(E2_31780, NM(161), SITE(40097)); !truthy(t64257) ? t64257 : Value(less(z_32045, element(get(E2_31780, NM(161), SITE(40098)), 0.0), 1)); }); !truthy(t64258) ? t64258 : Value(less(z_32045, element(get(E2_31780, NM(161), SITE(40099)), 1.0), 0)); }))) {
(void)(t_32046 = Value(({ Value t64259 = t_32046; Jmax(num(t64259), num(element(get(E2_31780, NM(161), SITE(40100)), 2.0))); })));
}
if (truthy(({ const Value t64261 = ({ const Value t64260 = bay4_31999; !truthy(t64260) ? t64260 : Value(less(z_32045, element(bay4_31999, 0.0), 1)); }); !truthy(t64261) ? t64261 : Value(less(z_32045, element(bay4_31999, 1.0), 0)); }))) {
(void)(t_32046 = Value(({ Value t64262 = t_32046; Jmin(num(t64262), num(get(get(E2_31780, NM(1700), SITE(40101)), NM(38), SITE(40102)))); })));
}
return listed({t_32046, b_32047});
}
// Q 102533
Value f3986(Value q2_32306, double k_32307, Value n4_32308, Value V3_31827, Value len_31791) { 
for (Walk t64519(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t64519.next();) { Value i_32309 = t64519.now();
(void)({ Value t64520 = element(q2_32306, i_32309); f3917(t64520, listed({Value(0.0), Value(0.0)}), Value(k_32307), 0.0, n4_32308, V3_31827, len_31791); });
}
return undefined;
}
// moonFolk 120693
Value f4110(Value w_32939, Value a2_32940, Value b_32941, Value time_32942, Value hour_32943) { Globals& G = *now_; 
Value out7_32944 = Value(array()); Value T4_32945 = ({ const Value t65848 = get(({ const Value t65844 = w_32939; ({ const Value t65845[] = {Value((num(add(a2_32940, b_32941)) / 2.0))}; invoke(t65844, NM(64), SITE(40810), t65845, uint32_t(1)); }); }), NM(1108), SITE(40811)); truthy(t65848) ? t65848 : get(({ const Value t65846 = w_32939; ({ const Value t65847[] = {b_32941}; invoke(t65846, NM(64), SITE(40812), t65847, uint32_t(1)); }); }), NM(1108), SITE(40813)); }); double day17_32946 = (0.25 + ({ double t65851 = (0.75 * num(({ const Value t65849[] = {hour_32943, Value(5.5), Value(8.5)}; call(G.ease_28, undefined, t65849, uint32_t(3)); }))); (t65851 * (1.0 - num(({ const Value t65850[] = {hour_32943, Value(20.0), Value(24.0)}; call(G.ease_28, undefined, t65850, uint32_t(3)); })))); })); Value places2_32947 = ({ Arr* t65852 = array(2); spread(t65852, ({ const Value t65855 = ({ const Value t65853 = (truthy(T4_32945) ? get(T4_32945, NM(1348), SITE(40814)) : Value(array())); ({ const Value t65854[] = {Value(function(w4111, "", 1, {b_32941, a2_32940}, 2))}; invoke(t65853, NM(4), SITE(40815), t65854, uint32_t(1)); }); }); ({ const Value t65856[] = {Value(function(w4112, "", 1, {w_32939}, 2))}; invoke(t65855, NM(41), SITE(40816), t65856, uint32_t(1)); }); })); spread(t65852, ({ const Value t65858 = ({ const Value t65857[] = {w_32939, a2_32940, b_32941}; call(G.domesNear_2350, undefined, t65857, uint32_t(3)); }); ({ const Value t65859[] = {Value(function(w4113, "", 1, {w_32939}, 2))}; invoke(t65858, NM(41), SITE(40817), t65859, uint32_t(1)); }); })); Value{t65852}; });
for (Walk t65860(places2_32947); t65860.next();) { const Value t65861 = listOf(t65860.now()); Value x_32951 = element(t65861, 0.0); Value y_32952 = element(t65861, 1.0); Value many4_32953 = element(t65861, 2.0); Value tram2_32954 = element(t65861, 3.0);
{ Box* f3_32955 = box(Value((std::floor((Jmax(num(a2_32940), num(x_32951)) / 60.0)) - 1.0)));
for (bool t65862 = false;; t65862 = true) { if (t65862) { f3_32955 = box(f3_32955->v); (f3_32955->v = Value((num(f3_32955->v) + 1.0)));
 } if (!((num(f3_32955->v) * 60.0) < (Jmin(num(b_32941), num(y_32952)) + 60.0))) break;
for (Walk t65863(listed({Value((-1.0)), Value(1.0)})); t65863.next();) { Value side7_32956 = t65863.now();
{
double e_32957 = (less(side7_32956, Value(0.0), 1) ? 40.0 : 0.0); double n3_32958 = std::floor(num(({ double t65867 = ({ double t65865 = (num(many4_32953) * day17_32946); (t65865 * (0.4 + (1.2 * num(({ const Value t65864[] = {get(w_32939, NM(72), SITE(40818)), Value((7840.0 + e_32957)), f3_32955->v}; call(G.hash_29, undefined, t65864, uint32_t(3)); }))))); }); add(Value(t65867), ({ const Value t65866[] = {get(w_32939, NM(72), SITE(40819)), Value((7841.0 + e_32957)), f3_32955->v}; call(G.hash_29, undefined, t65866, uint32_t(3)); })); })));
{ Box* j_32959 = box(Value(0.0));
for (bool t65868 = false;; t65868 = true) { if (t65868) { j_32959 = box(j_32959->v); (j_32959->v = Value((num(j_32959->v) + 1.0)));
 } if (!less(j_32959->v, Value(n3_32958), 0)) break;
{
double L2_32961 = (40.0 + (90.0 * Jpow(num(f4114(0.0, w_32939, e_32957, f3_32955, j_32959)), 2.0))); double x02_32962 = (({ double t65869 = (num(f3_32955->v) * 60.0); (t65869 + (60.0 * num(f4114(1.0, w_32939, e_32957, f3_32955, j_32959)))); }) - (L2_32961 / 2.0)); double x12_32963 = (x02_32962 + L2_32961);
if (truthy(({ const Value t65877 = ({ const bool t65871 = (((less(Value(x02_32962), x_32951, 0) || less(Value(x12_32963), y_32952, 1)) || less(Value(x12_32963), a2_32940, 0)) || less(Value(x02_32962), b_32941, 1)); t65871 ? Value(t65871) : lengthOf(({ const Value t65870[] = {w_32939, Value((x02_32962 - 4.0)), Value((x12_32963 + 4.0))}; call(G.locksNear_2323, undefined, t65870, uint32_t(3)); }), SITE(40820)); }); truthy(t65877) ? t65877 : ({ const bool t65876 = less(side7_32956, Value(0.0), 1); !t65876 ? Value(t65876) : ({ const Value t65874 = ({ const Value t65872 = w_32939; ({ const Value t65873[] = {Value((x02_32962 - 200.0)), Value((x12_32963 + 200.0))}; invoke(t65872, NM(83), SITE(40821), t65873, uint32_t(2)); }); }); ({ const Value t65875[] = {Value(function(w4115, "", 1, {Value(x02_32962), Value(x12_32963), Value(L2_32961)}, 2))}; invoke(t65874, NM(8), SITE(40822), t65875, uint32_t(1)); }); }); }); }))) {
continue;
}
double n1_32964 = std::floor((num(f4114(2.0, w_32939, e_32957, f3_32955, j_32959)) * 16.0)); bool kid3_32965 = (Jmod(n1_32964, 8.0) == 7.0); Value v_32966 = (kid3_32965 ? Value(1.1) : ({ const Value t65878[] = {Value(1.0), Value(1.5), f4114(3.0, w_32939, e_32957, f3_32955, j_32959)}; call(G.mix_26, undefined, t65878, uint32_t(3)); })); double u_32967 = Jmod(({ double t65879 = ((num(time_32942) * num(v_32966)) / L2_32961); (t65879 + (num(f4114(4.0, w_32939, e_32957, f3_32955, j_32959)) * 2.0)); }), 2.0); double dir_32968 = ((u_32967 < 1.0) ? 1.0 : (-1.0)); double X_32969 = (x02_32962 + (L2_32961 * ((u_32967 < 1.0) ? u_32967 : (2.0 - u_32967)))); Value m3_32970 = f4114(5.0, w_32939, e_32957, f3_32955, j_32959); double z_32971 = (truthy(({ const Value t65880 = tram2_32954; !truthy(t65880) ? t65880 : Value(less(side7_32956, Value(0.0), 0)); })) ? (less(m3_32970, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_32970))) : (50.4 + (4.0 * (num(m3_32970) - 0.7)))) : (41.0 + (9.5 * num(m3_32970)))); double id_32972 = num(({ Value t65882 = ({ double t65881 = (num(f3_32955->v) * 16.0); add(Value(t65881), j_32959->v); }); add(t65882, Value((less(side7_32956, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_32969), a2_32940, 0) || less(Value(X_32969), b_32941, 1))) {
continue;
}
double walk4_32974 = ((((Jmod(u_32967, 1.0) * L2_32961) / (0.72 * (kid3_32965 ? 0.66 : 1.0))) * M_PI) + (num(f4114(6.0, w_32939, e_32957, f3_32955, j_32959)) * 6.0));
(void)f4116(X_32969, z_32971, made(SHAPE(602), {Value(n1_32964), Value(walk4_32974), TX(49)}), side7_32956, w_32939, out7_32944, id_32972, dir_32968);
if (less(f4114(7.0, w_32939, e_32957, f3_32955, j_32959), Value(0.72), 1)) {
(void)f4116((X_32969 - (dir_32968 * 0.2)), (z_32971 + 0.75), made(SHAPE(603), {Value(Jmod((n1_32964 + 5.0), 16.0)), Value((walk4_32974 + 1.1)), TX(49), Value((id_32972 + 0.5))}), side7_32956, w_32939, out7_32944, id_32972, dir_32968);
}
}
} }
}
}
} }
}
return out7_32944;
}
// useCars 139935
Value f4380(Value list4_34287, Value mixed_34288) { Globals& G = *now_; if (missing(mixed_34288)) mixed_34288 = Value(array()); 
(void)(G.T3_4166 = ({ const Value t68775 = global(NM(2), SITE(42960)); ({ const Value t68776[] = {({ const Value t68778 = ({ Arr* t68777 = array(2); spread(t68777, list4_34287); spread(t68777, mixed_34288); Value{t68777}; }); ({ const Value t68779[] = {Value(function(w4381, "", 1, {}, 2))}; invoke(t68778, NM(41), SITE(42961), t68779, uint32_t(1)); }); })}; invoke(t68775, NM(1053), SITE(42962), t68776, uint32_t(1)); }); }));
for (Keys t68780(G.LATER_4162); t68780.next();) { Value i_34293 = t68780.now();
if (truthy(element(G.T3_4166, i_34293))) {
{
(void)({ Value t68782 = G.CARS3_4161; ({ const Value t68781 = element(G.LATER_4162, i_34293); put(t68782, i_34293, t68781); t68781; }); });
Value g_34294 = ({ Value t68784; t68784 = ({ const Value t68786 = ({ Value t68785 = G.GROUPS2_4189; element(t68785, element(G.LATERGROUP_4164, i_34293)); }); if (t68786.none()) goto L68783; get(t68786, NM(1363), SITE(42963)); }); L68783: t68784; });
if (truthy(({ const Value t68789 = g_34294; !truthy(t68789) ? t68789 : Value(!truthy(({ const Value t68787 = g_34294; ({ const Value t68788[] = {Value(num(i_34293))}; invoke(t68787, NM(241), SITE(42964), t68788, uint32_t(1)); }); }))); }))) {
(void)({ const Value t68790 = g_34294; ({ const Value t68791[] = {Value(num(i_34293))}; invoke(t68790, NM(5), SITE(42965), t68791, uint32_t(1)); }); });
}
}
}
}
for (Keys t68792(G.LATERGUESTS_4163); t68792.next();) { Value i_34295 = t68792.now();
if (truthy(element(G.T3_4166, i_34295))) {
(void)({ Value t68794 = G.GUESTS_4165; ({ const Value t68793 = element(G.LATERGUESTS_4163, i_34295); put(t68794, i_34295, t68793); t68793; }); });
}
}
for (Walk t68795(mixed_34288); t68795.next();) { const Value t68796 = t68795.now(); needObject(t68796); Value i_34296 = get(t68796, NM(78), SITE(42966));
{
Value b_34297 = ({ Value t68798 = G.CARS3_4161; element(t68798, ({ const Value t68797[] = {i_34296}; call(G.bodyOf_158, undefined, t68797, uint32_t(1)); })); }); Value k_34298 = ({ const Value t68799[] = {i_34296}; call(G.kitOf_163, undefined, t68799, uint32_t(1)); }); Value q2_34299 = element(G.KITS_161, k_34298); bool d_34300 = !truthy(q2_34299);
if (!truthy(b_34297)) {
continue;
}
double more7_34301 = (truthy(({ Value t68802; t68802 = ({ const Value t68803 = q2_34299; if (t68803.none()) goto L68801; get(t68803, NM(1875), SITE(42968)); }); L68801: t68802; })) ? ((-num(get(b_34297, NM(1874), SITE(42967)))) * 0.4) : (truthy(q2_34299) ? Jround((num(({ const Value t68800[] = {k_34298}; call(G.partsOf_4141, undefined, t68800, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_34302 = ({ Value t68805; t68805 = ({ const Value t68806 = q2_34299; if (t68806.none()) goto L68804; get(t68806, NM(1345), SITE(42969)); }); L68804: t68805; }); bool keep4_34303 = equal(({ Value t68808; t68808 = ({ const Value t68809 = q2_34299; if (t68809.none()) goto L68807; get(t68809, NM(1344), SITE(42970)); }); L68807: t68808; }), i_34296);
(void)({ const Value t68810 = global(NM(2), SITE(42971)); ({ const Value t68811[] = {G.CARS3_4161, i_34296, made(SHAPE(663), {Value(false), Value(true), (d_34300 ? ({ const Value t68812[] = {get(b_34297, NM(1878), SITE(42972)), Value((num(get(b_34297, NM(1874), SITE(42973))) * 0.3)), get(b_34297, NM(1805), SITE(42974)), get(b_34297, NM(204), SITE(42975)), get(b_34297, NM(1879), SITE(42976)), get(b_34297, NM(1807), SITE(42977)), get(b_34297, NM(716), SITE(42978)), Value(9.0), get(b_34297, NM(368), SITE(42979)), get(b_34297, NM(9), SITE(42980)), get(b_34297, NM(1115), SITE(42981)), get(b_34297, NM(1880), SITE(42982)), Value(1.0), Value(0.0)}; call(G.row5_4160, undefined, t68812, uint32_t(14)); }) : ({ const Value t68813[] = {add(get(b_34297, NM(1878), SITE(42983)), Value(more7_34301)), add(get(b_34297, NM(1874), SITE(42984)), Value(more7_34301)), get(x_34302, NM(1805), SITE(42985)), (keep4_34303 ? (truthy(({ Value t68815; t68815 = get(({ const Value t68818 = ({ const Value t68816 = get(q2_34299, NM(589), SITE(42988)); ({ const Value t68817[] = {Value(function(w4385, "", 1, {}, 2))}; invoke(t68816, NM(326), SITE(42989), t68817, uint32_t(1)); }); }); if (t68818.none()) goto L68814; get(t68818, NM(606), SITE(42990)); }), NM(1861), SITE(42991)); L68814: t68815; })) ? Value(Jround((num(get(x_34302, NM(204), SITE(42986))) * 0.6))) : get(b_34297, NM(204), SITE(42987))) : get(x_34302, NM(204), SITE(42992))), get(x_34302, NM(1879), SITE(42993)), get(x_34302, NM(1807), SITE(42994)), get(b_34297, NM(716), SITE(42995)), Value(9.0), get(b_34297, NM(368), SITE(42996)), get(b_34297, NM(9), SITE(42997)), get(b_34297, NM(1115), SITE(42998)), get(x_34302, NM(1880), SITE(42999)), Value(1.0), Value(0.0)}; call(G.row5_4160, undefined, t68813, uint32_t(14)); }))})}; invoke(t68810, NM(1456), SITE(43000), t68811, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_34288, SITE(43001)))) {
(void)({ Value t68824 = G.GROUPS2_4189; ({ const Value t68823 = made(SHAPE(664), {TX(2784), ({ const Value t68821 = ({ const Value t68819 = mixed_34288; ({ const Value t68820[] = {Value(function(w4386, "", 1, {}, 2))}; invoke(t68819, NM(4), SITE(43002), t68820, uint32_t(1)); }); }); ({ const Value t68822[] = {Value(function(w4387, "", 1, {}, 2))}; invoke(t68821, NM(41), SITE(43003), t68822, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t68824, NM(1883), t68823, SITE(43004)); t68823; }); });
}
return undefined;
}
// roadJob 140361
Value f4414(Value s2_34432, Value kind3_34433) { Globals& G = *now_; 
Value wheels2_34434 = ({ const Value t69187 = get(s2_34432, NM(1363), SITE(43276)); ({ const Value t69188[] = {Value(function(w4415, "", 1, {s2_34432}, 2))}; invoke(t69187, NM(4), SITE(43277), t69188, uint32_t(1)); }); });
(void)({ Value t69189 = kind3_34433; if (!truthy(t69189)) { t69189 = (truthy(({ const bool t69191 = less(get(s2_34432, NM(18), SITE(43278)), Value(12.0), 3); !t69191 ? Value(t69191) : ({ const Value t69190[] = {s2_34432, Value(0.4)}; call(G.hit_4157, undefined, t69190, uint32_t(2)); }); })) ? TX(2311) : TX(2290)); kind3_34433 = t69189; } t69189; });
double total2_34435 = (Jround((num(({ const Value t69192[] = {s2_34432, Value(180.0), Value(380.0)}; call(G.between5_4156, undefined, t69192, uint32_t(3)); })) / 10.0)) * 10.0); double km_34436 = Jround((total2_34435 / 32.0)); double k_34437 = ({ double t69194 = (1.0 + (num(get(s2_34432, NM(18), SITE(43279))) / 250.0)); (t69194 * num(({ const Value t69193[] = {s2_34432}; call(G.asked3_4286, undefined, t69193, uint32_t(1)); }))); });
if (equal(kind3_34433, TX(2311))) {
{
Value i_34440 = ({ const Value t69195[] = {s2_34432, ({ const Value t69200 = ({ const Value t69198 = ({ const Value t69196 = global(NM(2), SITE(43280)); ({ const Value t69197[] = {G.CARS3_4161}; invoke(t69196, NM(415), SITE(43281), t69197, uint32_t(1)); }); }); ({ const Value t69199[] = {global(NM(1012), SITE(43282))}; invoke(t69198, NM(41), SITE(43283), t69199, uint32_t(1)); }); }); ({ const Value t69201[] = {Value(function(w4416, "", 1, {s2_34432}, 2))}; invoke(t69200, NM(4), SITE(43284), t69201, uint32_t(1)); }); })}; call(G.pick4_4155, undefined, t69195, uint32_t(2)); });
return made(SHAPE(680), {Value(({ const Value t69202 = s2_34432; const double t69204 = num(get(t69202, NM(1), SITE(43285))); const double t69205 = (t69204 + 1.0); set(t69202, NM(1), Value(t69205), SITE(43286)); t69204; })), TX(2311), i_34440, ({ const Value t69206[] = {s2_34432, made(SHAPE(681), {i_34440, ({ const Value t69207[] = {Value(Jmin(2500.0, (num(get(element(G.CARS3_4161, i_34440), NM(1878), SITE(43287))) * 0.02)))}; call(G.round52_4151, undefined, t69207, uint32_t(1)); })})}; call(G.lent_4331, undefined, t69206, uint32_t(2)); }), Value(km_34436), Value(total2_34435), ({ const Value t69208[] = {Value(((55.0 + (0.25 * total2_34435)) * k_34437))}; call(G.round52_4151, undefined, t69208, uint32_t(1)); }), ({ const Value t69209[] = {s2_34432, G.OWNERS_4285}; call(G.pick4_4155, undefined, t69209, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_34434, SITE(43288)))) {
return null;
}
Value id_34438 = ({ const Value t69210[] = {s2_34432, ({ const Value t69213 = ({ const Value t69211 = global(NM(2), SITE(43289)); ({ const Value t69212[] = {G.RIVALS_4204}; invoke(t69211, NM(415), SITE(43290), t69212, uint32_t(1)); }); }); ({ const Value t69214[] = {Value(function(w4418, "", 1, {s2_34432}, 2))}; invoke(t69213, NM(4), SITE(43291), t69214, uint32_t(1)); }); })}; call(G.pick4_4155, undefined, t69210, uint32_t(2)); });
return made(SHAPE(682), {Value(({ const Value t69215 = s2_34432; const double t69217 = num(get(t69215, NM(1), SITE(43292))); const double t69218 = (t69217 + 1.0); set(t69215, NM(1), Value(t69218), SITE(43293)); t69217; })), TX(2290), id_34438, ({ const Value t69219[] = {s2_34432, (truthy(({ const Value t69220 = wheels2_34434; ({ const Value t69221[] = {Value(function(w4419, "", 1, {}, 2))}; invoke(t69220, NM(268), SITE(43294), t69221, uint32_t(1)); }); })) ? G.SMALL6_4284 : G.LOADS2_4283)}; call(G.pick4_4155, undefined, t69219, uint32_t(2)); }), Value(km_34436), Value(total2_34435), ({ const Value t69222[] = {Value(((105.0 + (0.24 * total2_34435)) * k_34437))}; call(G.round52_4151, undefined, t69222, uint32_t(1)); })});
}
// function 141642
Value w4479(const Call& c) { Globals& G = *now_; (void)c;     Value i_34659 = c[0]; 
return ({ const Value t69987 = ({ Value t69985; t69985 = element(({ const Value t69986 = element(G.T3_4166, i_34659); if (t69986.none()) goto L69984; get(t69986, NM(1774), SITE(43992)); }), 2.0); L69984: t69985; }); !t69987.none() ? t69987 : Value(99.0); });
}
// eventsNow 141667
Value f4480(Value s2_34662) { Globals& G = *now_; 
Value out7_34663 = Value(array());
if ((!truthy(get(s2_34662, NM(1888), SITE(43993))) && !truthy(get(s2_34662, NM(1889), SITE(43994))))) {
{
(void)({ const Value t69988 = out7_34663; ({ const Value t69989[] = {TX(3027), TX(3028)}; invoke(t69988, NM(5), SITE(43995), t69989, uint32_t(2)); }); });
(void)({ const Value t69990 = get(s2_34662, NM(1825), SITE(43996)); ({ const Value t69991[] = {Value(function(w4481, "", 2, {out7_34663}, 2))}; invoke(t69990, NM(12), SITE(43997), t69991, uint32_t(1)); }); });
}
}
if (truthy(get(s2_34662, NM(1889), SITE(43998)))) {
return out7_34663;
}
if ((equal(get(s2_34662, NM(1789), SITE(43999)), Value(1.0)) && equal(get(s2_34662, NM(368), SITE(44000)), Value(1.0)))) {
(void)({ const Value t69992 = out7_34663; ({ const Value t69993[] = {TX(3000)}; invoke(t69992, NM(5), SITE(44001), t69993, uint32_t(1)); }); });
}
for (Walk t69994(({ const Value t69995[] = {get(s2_34662, NM(1789), SITE(44002))}; call(G.SATURDAY_4196, undefined, t69995, uint32_t(1)); })); t69994.next();) { Value k_34666 = t69994.now();
{
if (equal(k_34666, TX(511))) {
(void)({ const Value t69996 = out7_34663; ({ Arr* t69997 = array(1); spread(t69997, ({ const Value t70000 = ({ const Value t69998 = global(NM(2), SITE(44003)); ({ const Value t69999[] = {G.CLASSES_4187}; invoke(t69998, NM(415), SITE(44004), t69999, uint32_t(1)); }); }); ({ const Value t70001[] = {Value(function(w4482, "", 1, {}, 2))}; invoke(t70000, NM(41), SITE(44005), t70001, uint32_t(1)); }); })); const Value t69997r = invoke(t69996, NM(5), SITE(44006), t69997->a, uint32_t(t69997->n)); keep(t69997); t69997r; }); });
}
if (equal(k_34666, TX(2928))) {
(void)({ const Value t70002 = out7_34663; ({ Arr* t70003 = array(1); spread(t70003, ({ const Value t70008 = ({ const Value t70006 = ({ const Value t70004 = global(NM(2), SITE(44007)); ({ const Value t70005[] = {G.GROUPS2_4189}; invoke(t70004, NM(415), SITE(44008), t70005, uint32_t(1)); }); }); ({ const Value t70007[] = {Value(function(w4483, "", 1, {s2_34662}, 2))}; invoke(t70006, NM(4), SITE(44009), t70007, uint32_t(1)); }); }); ({ const Value t70009[] = {Value(function(w4485, "", 1, {}, 2))}; invoke(t70008, NM(41), SITE(44010), t70009, uint32_t(1)); }); })); const Value t70003r = invoke(t70002, NM(5), SITE(44011), t70003->a, uint32_t(t70003->n)); keep(t70003); t70003r; }); });
}
if (equal(k_34666, TX(2799))) {
(void)({ const Value t70010 = out7_34663; ({ const Value t70011[] = {TX(2799)}; invoke(t70010, NM(5), SITE(44012), t70011, uint32_t(1)); }); });
}
if (equal(k_34666, TX(3005))) {
(void)({ const Value t70012 = out7_34663; ({ const Value t70013[] = {TX(3005)}; invoke(t70012, NM(5), SITE(44013), t70013, uint32_t(1)); }); });
}
if (truthy(({ const bool t70014 = equal(k_34666, TX(2278)); !t70014 ? Value(t70014) : get(s2_34662, NM(1420), SITE(44014)); }))) {
(void)({ const Value t70015 = out7_34663; ({ const Value t70016[] = {add(TX(3029), get(s2_34662, NM(1420), SITE(44015)))}; invoke(t70015, NM(5), SITE(44016), t70016, uint32_t(1)); }); });
}
if ((equal(k_34666, TX(3030)) && less(get(s2_34662, NM(18), SITE(44017)), Value(45.0), 3))) {
(void)({ const Value t70017 = out7_34663; ({ const Value t70018[] = {TX(3031)}; invoke(t70017, NM(5), SITE(44018), t70018, uint32_t(1)); }); });
}
if (equal(k_34666, TX(3012))) {
(void)({ const Value t70019 = out7_34663; ({ const Value t70020[] = {TX(3032), TX(3033)}; invoke(t70019, NM(5), SITE(44019), t70020, uint32_t(2)); }); });
}
if ((equal(k_34666, TX(2937)) && less(get(s2_34662, NM(18), SITE(44020)), Value(50.0), 3))) {
(void)({ const Value t70021 = out7_34663; ({ const Value t70022[] = {add(TX(3034), ({ const Value t70023[] = {s2_34662}; call(G.guestFor_4327, undefined, t70023, uint32_t(1)); }))}; invoke(t70021, NM(5), SITE(44021), t70022, uint32_t(1)); }); });
}
}
}
return out7_34663;
}
// function 141699
Value w4487(const Call& c) { (void)c;     Value l_34685 = c[0]; 
return Value(equal(get(l_34685, NM(755), SITE(44095)), Value(2.0)));
}
// function 143230
Value w4616(const Call& c) { (void)c;     Value __35102 = c[0]; Value k_35103 = c[1]; 
return k_35103;
}
// rick 143377
Value f4624(Value p_35167, double g_35168, bool out7_35169, Value dim6_35170) { Globals& G = *now_; 
double k_35171 = 0.13; double x_35172 = ((out7_35169 ? 0.17 : 0.05) - (num(get(element(G.ART_1119, 22.0), NM(509), SITE(45953))) * k_35171)); double y_35173 = (g_35168 * 0.55); double tail3_35174 = (x_35172 + (num(get(element(G.ART_1119, 22.0), NM(509), SITE(45954))) * k_35171));
(void)({ const Value t72004 = p_35167; ({ const Value t72005[] = {Value(22.0), Value(x_35172), Value(y_35173), Value(k_35171), made(SHAPE(741), {Value(0.0), Value(1.0)})}; invoke(t72004, NM(898), SITE(45955), t72005, uint32_t(5)); }); });
if (!out7_35169) {
return undefined;
}
(void)({ const Value t72006 = p_35167; ({ const Value t72007[] = {listed({listed({Value((tail3_35174 - 0.002)), Value((y_35173 + 0.034))}), listed({Value((tail3_35174 + 0.012)), Value((y_35173 + 0.034))}), listed({Value((tail3_35174 + 0.01)), Value((y_35173 + 0.088))}), listed({Value((tail3_35174 + 0.002)), Value((y_35173 + 0.092))})}), TX(1510), Value(0.0)}; invoke(t72006, NM(571), SITE(45956), t72007, uint32_t(3)); }); });
(void)({ const Value t72008 = p_35167; ({ const Value t72009[] = {listed({listed({Value((tail3_35174 + 0.003)), Value((y_35173 + 0.092))}), listed({Value((tail3_35174 - 0.05)), Value((y_35173 + 0.112))})}), ({ const Value t72010[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim6_35170, undefined, t72010, uint32_t(1)); }), Value(0.008)}; invoke(t72008, NM(156), SITE(45957), t72009, uint32_t(3)); }); });
(void)({ const Value t72011 = p_35167; ({ const Value t72012[] = {listed({listed({Value((tail3_35174 + 0.012)), Value((y_35173 + 0.088))}), listed({Value((tail3_35174 - 0.03)), Value((y_35173 + 0.105))})}), TX(1525), Value(0.003)}; invoke(t72011, NM(156), SITE(45958), t72012, uint32_t(3)); }); });
(void)({ const Value t72013 = p_35167; ({ const Value t72014[] = {Value((tail3_35174 - 0.115)), Value((y_35173 - 0.004)), Value(0.085), Value(0.012), ({ const Value t72015[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim6_35170, undefined, t72015, uint32_t(1)); }), Value(0.0)}; invoke(t72013, NM(97), SITE(45959), t72014, uint32_t(6)); }); });
(void)({ const Value t72016 = p_35167; ({ const Value t72017[] = {Value((tail3_35174 - 0.073)), Value((y_35173 + 0.008)), Value(function(w4625, "", 1, {}, 2)), Value(0.0), Value(k_35171)}; invoke(t72016, NM(404), SITE(45960), t72017, uint32_t(5)); }); });
return undefined;
}
// aim 144284
Value f4710(Value m3_35463, Value X_35464, Value Y_35465, Value o_35466) { Globals& G = *now_; if (missing(o_35466)) o_35466 = Value(object()); 
Value P14_35467 = ({ const Value t72636 = ({ const Value t72635 = ({ Value t72634 = G.POSES_683; element(t72634, get(m3_35463, NM(84), SITE(46378))); }); truthy(t72635) ? t72635 : get(G.POSES_683, NM(600), SITE(46379)); }); ({ const Value t72637[] = {({ const Value t72638 = get(m3_35463, NM(93), SITE(46380)); truthy(t72638) ? t72638 : Value(0.0); }), m3_35463}; call(t72636, undefined, t72637, uint32_t(2)); }); }); Value h4_35468 = ({ const Value t72639 = get(P14_35467, NM(155), SITE(46381)); !t72639.none() ? t72639 : Value(0.9); }); Value a2_35469 = ({ const Value t72640 = get(P14_35467, NM(607), SITE(46382)); truthy(t72640) ? t72640 : Value(0.0); }); double k_35470 = (equal(get(m3_35463, NM(877), SITE(46383)), TX(2710)) ? 0.98 : 1.0); Value sx_35471 = add(({ const Value t72641 = get(P14_35467, NM(0), SITE(46384)); truthy(t72641) ? t72641 : Value(0.0); }), Value((std::sin(num(a2_35469)) * 0.52))); Value sy_35472 = add(h4_35468, Value((std::cos(num(a2_35469)) * 0.52))); Value R3_35473 = listed({Value(((({ double t72643 = (num(X_35464) - num(get(m3_35463, NM(0), SITE(46385)))); (t72643 * num(({ const Value t72642 = get(m3_35463, NM(85), SITE(46386)); truthy(t72642) ? t72642 : Value(1.0); }))); }) / k_35470) - num(sx_35471))), Value((((num(Y_35465) - num(({ const Value t72644 = get(m3_35463, NM(33), SITE(46387)); truthy(t72644) ? t72644 : Value(0.0); }))) / k_35470) - num(sy_35472)))});
(void)({ const Value t72648 = ({ Obj* t72645 = object(3); copyInto(t72645, get(m3_35463, NM(601), SITE(46388))); t72645->put(NM(65), R3_35473); copyInto(t72645, (truthy(get(o_35466, NM(27), SITE(46390))) ? made(SHAPE(759), {listed({Value((num(element(R3_35473, 0.0)) - 0.05)), ({ Value t72647 = element(R3_35473, 1.0); add(t72647, ({ const Value t72646 = get(o_35466, NM(2048), SITE(46389)); !t72646.none() ? t72646 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t72645}; }); set(m3_35463, NM(601), t72648, SITE(46391)); t72648; });
return m3_35463;
}
// function 145062
Value w4788(const Call& c) { Globals& G = *now_; (void)c;   const double w_35719 = num(c.fn->held_()[0]); const double h4_35720 = num(c.fn->held_()[1]); const Value lo_35727 = c.fn->held_()[2]; const Value up6_35726 = c.fn->held_()[3]; const Value wet6_35724 = c.fn->held_()[4]; const Value z_35728 = c.fn->held_()[5]; const Value t_35722 = c.fn->held_()[6]; const Value s2_35721 = c.fn->held_()[7]; const Value d_35723 = c.fn->held_()[8];  Value p2_35733 = c[0]; 
(void)({ const Value t73233 = p2_35733; ({ const Value t73234[] = {Value(0.0), Value(0.0), Value(w_35719), Value(h4_35720), ({ const Value t73235 = p2_35733; ({ const Value t73236[] = {Value(0.0), Value((h4_35720 * 0.3)), Value(0.0), Value(h4_35720), listed({Value(0.0), ({ const Value t73237[] = {lo_35727}; call(G.css9_4484, undefined, t73237, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t73238[] = {up6_35726}; call(G.css9_4484, undefined, t73238, uint32_t(1)); })})}; invoke(t73235, NM(192), SITE(46687), t73236, uint32_t(6)); }); }), Value(0.0)}; invoke(t73233, NM(97), SITE(46688), t73234, uint32_t(6)); }); });
(void)({ const Value t73239 = p2_35733; ({ const Value t73240[] = {glue({TX(3771), Value((h4_35720 * 0.34)), TX(1501), Value((w_35719 * 0.4)), TX(183), Value((h4_35720 * 0.52)), TX(183), Value(w_35719), TX(183), Value((h4_35720 * 0.36)), TX(3772)}), f4784((equal(wet6_35724, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_35723), Value(0.0)}; invoke(t73239, NM(755), SITE(46689), t73240, uint32_t(3)); }); });
(void)({ const Value t73241 = p2_35733; ({ const Value t73242[] = {glue({TX(3771), Value((h4_35720 * 0.25)), TX(1501), Value((w_35719 * 0.6)), TX(183), Value((h4_35720 * 0.33)), TX(183), Value(w_35719), TX(183), Value((h4_35720 * 0.22)), TX(3772)}), f4784((equal(wet6_35724, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_35728, TX(3773)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_35723), Value(0.0)}; invoke(t73241, NM(755), SITE(46690), t73242, uint32_t(3)); }); });
(void)({ const Value t73243 = p2_35733; ({ const Value t73244[] = {Value((w_35719 * 0.72)), Value((h4_35720 * 0.2)), Value(function(w4789, "", 1, {z_35728, t_35722, d_35723}, 2))}; invoke(t73243, NM(404), SITE(46691), t73244, uint32_t(3)); }); });
(void)({ const Value t73245 = p2_35733; ({ const Value t73246[] = {listed({listed({Value(0.0), Value((h4_35720 * 0.47))}), listed({Value((w_35719 * 0.62)), Value((h4_35720 * 0.46))})}), f4784(listed({Value(200.0), Value(200.0), Value(196.0)}), d_35723), Value(0.006)}; invoke(t73245, NM(156), SITE(46692), t73246, uint32_t(3)); }); });
if (!truthy(wet6_35724)) {
(void)({ const Value t73247 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t73248[] = {Value(function(w4790, "", 2, {p2_35733, Value(h4_35720), t_35722, d_35723}, 2))}; invoke(t73247, NM(12), SITE(46693), t73248, uint32_t(1)); }); });
}
(void)({ const Value t73249 = p2_35733; ({ const Value t73250[] = {({ const Value t73251[] = {Value((w_35719 * 0.1)), Value((w_35719 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_35722) * 0.11)))))}; call(G.mix22_4441, undefined, t73251, uint32_t(3)); }), Value((h4_35720 * 0.1)), Value(function(w4792, "", 1, {t_35722, d_35723}, 2)), Value(0.0), Value(((std::cos((num(t_35722) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t73249, NM(404), SITE(46694), t73250, uint32_t(6)); }); });
if (({ Value t73252 = get(s2_35721, NM(2065), SITE(46695)); !equal(t73252, ({ 0.0; undefined; })); })) {
{
double u_35746 = (Jmod(num(t_35722), 26.0) / 9.0);
if ((u_35746 < 1.0)) {
(void)({ const Value t73253 = p2_35733; ({ const Value t73254[] = {({ const Value t73255[] = {Value((-0.2)), Value((w_35719 + 0.2)), Value(u_35746)}; call(G.mix22_4441, undefined, t73255, uint32_t(3)); }), Value(((h4_35720 * 0.8) + (0.03 * std::sin((num(t_35722) * 1.3))))), Value(function(w4793, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_35722) * 3.0))))}; invoke(t73253, NM(404), SITE(46696), t73254, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t73256 = get(s2_35721, NM(2066), SITE(46697)); !truthy(t73256) ? t73256 : Value(!equal(wet6_35724, Value(1.0))); }))) {
(void)({ const Value t73257 = p2_35733; ({ const Value t73258[] = {Value((w_35719 * 0.3)), Value((h4_35720 * 0.15)), Value(function(w4794, "", 1, {}, 2))}; invoke(t73257, NM(404), SITE(46698), t73258, uint32_t(3)); }); });
}
if ((less(d_35723, Value(0.35), 0) && !truthy(wet6_35724))) {
{ double n3_35751 = 0.0;
for (; (n3_35751 < 8.0); (n3_35751 = (n3_35751 + 1.0))) {
(void)({ const Value t73260 = p2_35733; ({ const Value t73261[] = {Value(((Jmod((n3_35751 * 37.0), 100.0) / 100.0) * w_35719)), Value((h4_35720 * (0.6 + (Jmod((n3_35751 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3484), Value(((0.35 - num(d_35723)) * 2.0)), TX(74)}), Value(0.0)}; invoke(t73260, NM(97), SITE(46699), t73261, uint32_t(6)); }); });
} }
}
if (equal(wet6_35724, Value(1.0))) {
{ double n3_35752 = 0.0;
for (; (n3_35752 < 30.0); (n3_35752 = (n3_35752 + 1.0))) {
{
double a2_35753 = ((Jmod((n3_35752 * 61.0), 100.0) / 100.0) * w_35719); double b_35754 = (h4_35720 - Jmod(({ double t73263 = ((Jmod((n3_35752 * 37.0), 100.0) / 100.0) * h4_35720); (t73263 + (num(t_35722) * 2.6)); }), h4_35720));
(void)({ const Value t73264 = p2_35733; ({ const Value t73265[] = {listed({listed({Value(a2_35753), Value(b_35754)}), listed({Value((a2_35753 - 0.008)), Value((b_35754 - 0.05))})}), TX(3486), Value(0.004)}; invoke(t73264, NM(156), SITE(46700), t73265, uint32_t(3)); }); });
}
} }
}
if (equal(wet6_35724, Value(2.0))) {
{ double n3_35755 = 0.0;
for (; (n3_35755 < 30.0); (n3_35755 = (n3_35755 + 1.0))) {
(void)({ const Value t73267 = p2_35733; ({ const Value t73268[] = {Value(Jmod(({ double t73270 = ((Jmod((n3_35755 * 61.0), 100.0) / 100.0) * w_35719); (t73270 + (0.03 * std::sin(({ double t73269 = (num(t_35722) * 0.8); (t73269 + n3_35755); })))); }), w_35719)), Value((h4_35720 - Jmod(({ double t73271 = ((Jmod((n3_35755 * 37.0), 100.0) / 100.0) * h4_35720); (t73271 + (num(t_35722) * 0.22)); }), h4_35720))), Value(0.012), Value(0.012), TX(3487), Value(0.0)}; invoke(t73267, NM(97), SITE(46701), t73268, uint32_t(6)); }); });
} }
}
if (equal(wet6_35724, Value(3.0))) {
(void)({ const Value t73272 = p2_35733; ({ const Value t73273[] = {Value(0.0), Value(0.0), Value(w_35719), Value(h4_35720), ({ const Value t73274[] = {({ const Value t73275[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_35723}; call(G.mixc10_4483, undefined, t73275, uint32_t(3)); }), Value(0.6)}; call(G.css9_4484, undefined, t73274, uint32_t(2)); }), Value(0.0)}; invoke(t73272, NM(97), SITE(46702), t73273, uint32_t(6)); }); });
}
return undefined;
}
// function 145066
Value w4789(const Call& c) { (void)c;   const Value z_35728 = c.fn->held_()[0]; const Value t_35722 = c.fn->held_()[1]; const Value d_35723 = c.fn->held_()[2];  Value p3_35734 = c[0]; 
(void)({ const Value t73276 = p3_35734; ({ const Value t73277[] = {TX(3774), Value(0.0), f4784(listed({Value(84.0), Value(64.0), Value(48.0)}), d_35723), Value(0.03)}; invoke(t73276, NM(755), SITE(46703), t73277, uint32_t(4)); }); });
if (!equal(z_35728, TX(3775))) {
for (Walk t73278(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t73278.next();) { const Value t73279 = listOf(t73278.now()); Value a2_35735 = element(t73279, 0.0); Value b_35736 = element(t73279, 1.0); Value r_35737 = element(t73279, 2.0);
(void)({ const Value t73280 = p3_35734; ({ const Value t73281[] = {add(a2_35735, Value((0.005 * std::sin(num(add(t_35722, Value((num(b_35736) * 9.0)))))))), b_35736, r_35737, f4784((equal(z_35728, TX(3776)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_35728, TX(3773)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_35723), Value(0.0)}; invoke(t73280, NM(80), SITE(46704), t73281, uint32_t(5)); }); });
}
}
if ((equal(z_35728, TX(3773)) || equal(z_35728, TX(3777)))) {
{ double n3_35738 = 0.0;
for (; (n3_35738 < 6.0); (n3_35738 = (n3_35738 + 1.0))) {
(void)({ const Value t73283 = p3_35734; ({ const Value t73284[] = {Value(((-0.16) + (n3_35738 * 0.06))), Value((0.44 + (Jmod((n3_35738 * 5.0), 4.0) * 0.045))), Value(0.014), f4784(listed({Value(190.0), Value(52.0), Value(38.0)}), d_35723), Value(0.0)}; invoke(t73283, NM(80), SITE(46705), t73284, uint32_t(5)); }); });
} }
}
return undefined;
}
// idle2 145300
Value f4796(Value t_35758, Value P14_35759, Value s2_35760) { 
Value l_35761 = listed({listed({TX(655), made(SHAPE(95), {TX(606), TX(3786)})}), listed({TX(906), made(SHAPE(92), {TX(674)})}), listed({TX(743)}), listed({TX(48), made(SHAPE(92), {TX(762)})}), listed({TX(47)}), listed({TX(1035)}), listed({TX(969)})}); double q2_35762 = (num(t_35758) / 7.4); double i_35763 = std::floor(q2_35762); const Value t73320 = listOf(element(l_35761, ({ Value t73319 = add(Value((i_35763 * 3.0)), ({ const Value t73318 = get(s2_35760, NM(86), SITE(46721)); truthy(t73318) ? t73318 : Value(0.0); })); Jmod(num(t73319), num(lengthOf(l_35761, SITE(46722)))); }))); Value pose3_35764 = element(t73320, 0.0); Value o_35765 = element(t73320, 1.0);
return ({ Obj* t73321 = object(6); t73321->put(NM(877), TX(2709)); t73321->put(NM(0), get(P14_35759, NM(420), SITE(46723))); t73321->put(NM(84), pose3_35764); t73321->put(NM(93), Value(((q2_35762 - i_35763) * 7.4))); t73321->put(NM(85), Value(1.0)); copyInto(t73321, o_35765); Value{t73321}; });
}
Value w4796(const Call& c) { (void)c;  return Value(f4796(c[0], c[1], c[2])); }
// function 145313
Value w4799(const Call& c) { (void)c;     Value p2_35778 = c[0]; 
(void)({ const Value t73347 = p2_35778; ({ const Value t73348[] = {Value(0.06), Value(0.02), Value(function(w4800, "", 1, {}, 2)), Value((-0.5))}; invoke(t73347, NM(404), SITE(46763), t73348, uint32_t(4)); }); });
return undefined;
}
// function 145322
Value w4803(const Call& c) { (void)c;     Value p2_35785 = c[0]; 
return ({ const Value t73354 = p2_35785; ({ const Value t73355[] = {Value(0.19), Value(0.79), Value(function(w4804, "", 1, {}, 2))}; invoke(t73354, NM(404), SITE(46767), t73355, uint32_t(3)); }); });
}
// function 145690
Value w4828(const Call& c) { (void)c;   const double L2_35901 = num(c.fn->held_()[0]); const Value dim6_35898 = c.fn->held_()[1]; const bool sn_35902 = truthy(c.fn->held_()[2]); const Value d_35897 = c.fn->held_()[3]; const Value R3_35895 = c.fn->held_()[4]; const Value hz_35903 = c.fn->held_()[5];  Value p2_35913 = c[0]; 
Value roofs_35914 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(3815)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(3816)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(3817)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(3815)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(3816)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(3817)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(3815)})});
for (Walk t73636(roofs_35914); t73636.next();) { const Value t73637 = listOf(t73636.now()); Value a2_35916 = element(t73637, 0.0); Value b_35917 = element(t73637, 1.0); Value z_35918 = element(t73637, 2.0); Value c2_35919 = element(t73637, 3.0);
if (less(a2_35916, Value(L2_35901), 0)) {
{
(void)({ const Value t73638 = p2_35913; ({ const Value t73639[] = {a2_35916, Value(0.0), b_35917, Value((num(z_35918) * 0.62)), ({ const Value t73640[] = {c2_35919}; call(dim6_35898, undefined, t73640, uint32_t(1)); }), Value(0.0)}; invoke(t73638, NM(97), SITE(46932), t73639, uint32_t(6)); }); });
(void)({ const Value t73641 = p2_35913; ({ const Value t73642[] = {listed({listed({Value((num(a2_35916) - 0.1)), Value((num(z_35918) * 0.62))}), listed({add(a2_35916, Value((num(b_35917) * 0.5))), z_35918}), listed({add(add(a2_35916, b_35917), Value(0.1)), Value((num(z_35918) * 0.62))})}), ({ const Value t73643[] = {(sn_35902 ? TX(3818) : TX(3819))}; call(dim6_35898, undefined, t73643, uint32_t(1)); }), Value(0.0)}; invoke(t73641, NM(571), SITE(46933), t73642, uint32_t(3)); }); });
{ double n3_35920 = 0.0;
for (; (n3_35920 < 2.0); (n3_35920 = (n3_35920 + 1.0))) {
(void)({ const Value t73645 = p2_35913; ({ const Value t73646[] = {({ Value t73648 = add(a2_35916, Value(0.2)); add(t73648, Value(({ double t73647 = n3_35920; (t73647 * (num(b_35917) - 0.65)); }))); }), Value((num(z_35918) * 0.3)), Value(0.22), Value(0.26), ((less(d_35897, Value(0.5), 0) && less(call(R3_35895, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(3485) : ({ const Value t73649[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim6_35898, undefined, t73649, uint32_t(1)); })), Value(0.0)}; invoke(t73645, NM(97), SITE(46934), t73646, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_35915 = (equal(hz_35903, TX(3775)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_35903, TX(3776)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_35903, TX(3773)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_35921 = 0.0;
for (; (a2_35921 < L2_35901); (void)(a2_35921 = (a2_35921 + 0.16))) {
{
double y_35922 = ({ double t73651 = (0.88 + (0.05 * std::sin((a2_35921 * 9.0)))); (t73651 + (0.04 * num(call(R3_35895, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t73652 = p2_35913; ({ const Value t73653[] = {Value(a2_35921), Value((y_35922 - 0.1)), Value(0.14), ({ const Value t73654[] = {({ const Value t73655 = leaf4_35915; ({ const Value t73656[] = {Value(function(w4829, "", 1, {R3_35895}, 2))}; invoke(t73655, NM(41), SITE(46935), t73656, uint32_t(1)); }); })}; call(dim6_35898, undefined, t73654, uint32_t(1)); }), Value(0.0)}; invoke(t73652, NM(80), SITE(46936), t73653, uint32_t(5)); }); });
}
} }
(void)({ const Value t73657 = p2_35913; ({ const Value t73658[] = {Value(0.0), Value(0.0), Value(L2_35901), Value(0.82), ({ const Value t73659[] = {({ const Value t73660 = leaf4_35915; ({ const Value t73661[] = {Value(function(w4830, "", 1, {}, 2))}; invoke(t73660, NM(41), SITE(46937), t73661, uint32_t(1)); }); })}; call(dim6_35898, undefined, t73659, uint32_t(1)); }), Value(0.0)}; invoke(t73657, NM(97), SITE(46938), t73658, uint32_t(6)); }); });
{ double n3_35925 = 0.0;
for (; (n3_35925 < (L2_35901 * 12.0)); (n3_35925 = (n3_35925 + 1.0))) {
(void)({ const Value t73663 = p2_35913; ({ const Value t73664[] = {Value((num(call(R3_35895, undefined, nullptr, uint32_t(0))) * L2_35901)), Value((0.1 + (num(call(R3_35895, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R3_35895, undefined, nullptr, uint32_t(0)))))), ({ const Value t73665[] = {({ const Value t73666 = leaf4_35915; ({ const Value t73667[] = {Value(function(w4831, "", 1, {R3_35895}, 2))}; invoke(t73666, NM(41), SITE(46939), t73667, uint32_t(1)); }); })}; call(dim6_35898, undefined, t73665, uint32_t(1)); }), Value(0.0)}; invoke(t73663, NM(80), SITE(46940), t73664, uint32_t(5)); }); });
} }
if (sn_35902) {
{ double a2_35927 = 0.0;
for (; (a2_35927 < L2_35901); (void)(a2_35927 = (a2_35927 + 0.16))) {
(void)({ const Value t73669 = p2_35913; ({ const Value t73670[] = {Value(a2_35927), Value((0.86 + (0.05 * std::sin((a2_35927 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t73671[] = {TX(3784)}; call(dim6_35898, undefined, t73671, uint32_t(1)); }), Value(0.0)}; invoke(t73669, NM(586), SITE(46941), t73670, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 145955
Value w4866(const Call& c) { (void)c;   const double L2_35901 = num(c.fn->held_()[0]); const Value R3_35895 = c.fn->held_()[1]; const Value dim6_35898 = c.fn->held_()[2]; const bool sn_35902 = truthy(c.fn->held_()[3]);  Value p2_36014 = c[0]; 
{ double a2_36015 = 0.0;
for (; (a2_36015 < L2_35901); (void)(a2_36015 = (a2_36015 + 0.05))) {
if (less(call(R3_35895, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t74115 = p2_36014; ({ const Value t74116[] = {listed({listed({Value(a2_36015), Value((-0.01))}), listed({Value(({ double t74117 = a2_36015; (t74117 + (0.02 * (num(call(R3_35895, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R3_35895, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t74118[] = {(sn_35902 ? TX(3818) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim6_35898, undefined, t74118, uint32_t(1)); }), Value(0.008)}; invoke(t74115, NM(156), SITE(47130), t74116, uint32_t(3)); }); });
}
} }
return undefined;
}
// x 147762
double f4988(double t_36347, double run9_36339, double t1_36338) { Globals& G = *now_; 
return ((-run9_36339) * ({ double t75184 = (1.0 - (num(({ const Value t75182[] = {Value(t_36347), Value(0.0), Value(t1_36338)}; call(G.S19_4582, undefined, t75182, uint32_t(3)); })) * 0.25)); (t75184 - (0.75 * num(({ const Value t75183[] = {Value((t_36347 / t1_36338))}; call(G.clamp37_4578, undefined, t75183, uint32_t(1)); })))); }));
}
// function 147935
Value w5023(const Call& c) { Globals& G = *now_; (void)c;   const bool v_36460 = truthy(c.fn->held_()[0]); const Value G14_36459 = c.fn->held_()[1]; const Value t_36465 = c.fn->held_()[2];  Value p_36470 = c[0]; 
if (v_36460) {
(void)({ const Value t75359[] = {p_36470, Value((num(get(G14_36459, NM(1805), SITE(47846))) - 0.52)), ({ const Value t75360[] = {t_36465, Value(0.3), Value(4.0)}; call(G.S19_4582, undefined, t75360, uint32_t(3)); }), t_36465}; call(G.glitter_4613, undefined, t75359, uint32_t(4)); });
}
return undefined;
}
// function 147960
Value w5029(const Call& c) { (void)c;   const Value G14_36474 = c.fn->held_()[0];  Value q2_36491 = c[0]; 
return Value(function(w5030, "", 1, {G14_36474}, 2));
}
// function 148651
Value w5208(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37128 = c[0]; 
return ({ const Value t76530[] = {p2_37128, made(SHAPE(763), {Value(1.0)})}; call(G.silencer_3738, undefined, t76530, uint32_t(2)); });
}
// function 148824
Value w5246(const Call& c) { (void)c;     Value q2_37275 = c[0]; 
return (truthy(element(q2_37275, 4.0)) ? ({ Arr* t76779 = array(2); spread(t76779, ({ const Value t76780 = q2_37275; ({ const Value t76781[] = {Value(0.0), Value(4.0)}; invoke(t76780, NM(187), SITE(48736), t76781, uint32_t(2)); }); })); t76779->push(Value(4.0)); Value{t76779}; }) : q2_37275);
}
// function 151518
Value w5349(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37711 = c.fn->held_()[0]; const double B8_37707 = num(c.fn->held_()[1]); const Value d_37700 = c.fn->held_()[2];  Value p2_37730 = c[0]; 
(void)({ const Value t77525 = p2_37730; ({ const Value t77526[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t77525, NM(281), SITE(49298), t77526, uint32_t(3)); }); });
(void)({ const Value t77527 = p2_37730; ({ const Value t77528[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4328), G.INK16_4751, Value(0.012)}; invoke(t77527, NM(97), SITE(49299), t77528, uint32_t(7)); }); });
for (Walk t77529(listed({Value(0.12), Value(0.26), Value(0.4)})); t77529.next();) { Value y_37731 = t77529.now();
(void)({ const Value t77530 = p2_37730; ({ const Value t77531[] = {listed({listed({Value((-0.24)), y_37731}), listed({Value(0.24), y_37731})}), TX(4329), Value(0.012)}; invoke(t77530, NM(156), SITE(49300), t77531, uint32_t(3)); }); });
}
(void)({ const Value t77532 = p2_37730; ({ const Value t77533[] = {TX(4330), Value(0.0), Value(0.3), Value(0.07), TX(4331)}; invoke(t77532, NM(93), SITE(49301), t77533, uint32_t(5)); }); });
(void)({ const Value t77534 = p2_37730; ({ const Value t77535[] = {Value(0.0), Value(0.5), Value(function(w5350, "", 1, {t_37711, Value(B8_37707), d_37700}, 2))}; invoke(t77534, NM(404), SITE(49302), t77535, uint32_t(3)); }); });
if (less(t_37711, Value(B8_37707), 1)) {
(void)({ const Value t77536 = p2_37730; ({ const Value t77537[] = {Value(0.02), Value(0.0), Value(function(w5351, "", 1, {t_37711}, 2))}; invoke(t77536, NM(404), SITE(49303), t77537, uint32_t(3)); }); });
}
return undefined;
}
// set7 156992
Value f5406(Value v_37949, Value key7_37945, Value el2_37944) { Globals& G = *now_; 
(void)({ const Value t78230 = v_37949; put(G.S36_4984, key7_37945, t78230); t78230; });
(void)({ const Value t78231 = get(el2_37944, NM(43), SITE(50050)); ({ const Value t78232[] = {TX(4424), Value(less(v_37949, Value(0.0), 1))}; invoke(t78231, NM(44), SITE(50051), t78232, uint32_t(2)); }); });
(void)({ Value t78234 = get(get(el2_37944, NM(2215), SITE(50052)), NM(46), SITE(50053)); ({ const Value t78233 = add(Value((num(v_37949) * 100.0)), TX(4425)); set(t78234, NM(338), t78233, SITE(50054)); t78233; }); });
(void)({ const Value t78235 = el2_37944; ({ const Value t78236[] = {TX(4426), Value(Jround((num(v_37949) * 100.0)))}; invoke(t78235, NM(2216), SITE(50055), t78236, uint32_t(2)); }); });
(void)call(G.pedals_5021, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w5406(const Call& c) { (void)c; const Value key7_37945 = c.fn->held_()[0]; const Value el2_37944 = c.fn->held_()[1]; return Value(f5406(c[0], key7_37945, el2_37944)); }
// front4 157974
Value f5421() { Globals& G = *now_; 
(void)({ Value t78409 = ({ const Value t78407[] = {TX(4449)}; call(G.__4957, undefined, t78407, uint32_t(1)); }); ({ const Value t78408 = get(get(G.drivers_3943, NM(907), SITE(50248)), NM(18), SITE(50249)); set(t78409, NM(2172), t78408, SITE(50250)); t78408; }); });
return undefined;
}
// way 62
Value w5470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(1866), SITE(51351))) ? TX(4621) : (truthy(({ const Value t79371 = ({ const Value t79370 = ({ const Value t79366 = regex(TX(4623), ""); ({ const Value t79367[] = {get(global(NM(2298), SITE(51343)), NM(363), SITE(51344))}; invoke(t79366, NM(186), SITE(51345), t79367, uint32_t(1)); }); }); !truthy(t79370) ? t79370 : ({ const Value t79368 = get(global(NM(2298), SITE(51346)), NM(2299), SITE(51347)); ({ const Value t79369[] = {TX(4624)}; invoke(t79368, NM(325), SITE(51348), t79369, uint32_t(1)); }); }); }); !truthy(t79371) ? t79371 : Value(!equal(get(global(NM(2298), SITE(51349)), NM(2300), SITE(51350)), TX(4625))); })) ? TX(4622) : (truthy(get(global(NM(1080), SITE(51341)), NM(2297), SITE(51342))) ? TX(2984) : TX(26))));
}
// function 246
Value w5500(const Call& c) { (void)c;   const Value b_38175 = c.fn->held_()[0]; const Value a2_38177 = c.fn->held_()[1]; const Value i_38176 = c.fn->held_()[2];  Value v_38178 = c[0]; 
return Value((less(v_38178, b_38175, 2) && less(v_38178, ({ const Value t79683 = element(a2_38177, (num(i_38176) - 1.0)); truthy(t79683) ? t79683 : Value(0.0); }), 1)));
}
// read 1565
Value w5624(const Call& c) { Globals& G = *now_; (void)c;     const Value t81145 = listOf(c[0]); Value k_38817 = element(t81145, 0.0); Value name_38818 = element(t81145, 1.0); Value unit2_38819 = element(t81145, 2.0); Value dec_38820 = element(t81145, 3.0); Value top2_38821 = element(t81145, 4.0); Value t81146 = element(t81145, 5.0); if (t81146.undef()) t81146 = Value(0.0); Value warn_38822 = t81146; Value t81147 = element(t81145, 6.0); if (t81147.undef()) t81147 = Value(0.0); Value alarm_38823 = t81147; Value t81148 = element(t81145, 7.0); if (t81148.undef()) t81148 = Value(0.0); Value low9_38824 = t81148; Value t81149 = element(t81145, 8.0); if (t81149.undef()) t81149 = Value(1.0); Value mul_38825 = t81149; 
if (!truthy(element(get(G.U_107, NM(524), SITE(52939)), unit2_38819))) {
return listed({k_38817, name_38818, unit2_38819, dec_38820, top2_38821, warn_38822, alarm_38823, low9_38824, mul_38825, Value(0.0)});
}

return listed({k_38817, name_38818, ({ const Value t81150 = G.U_107; ({ const Value t81151[] = {unit2_38819}; invoke(t81150, NM(18), SITE(52940), t81151, uint32_t(1)); }); }), ({ const Value t81152 = G.U_107; ({ const Value t81153[] = {unit2_38819, dec_38820}; invoke(t81152, NM(2381), SITE(52941), t81153, uint32_t(2)); }); }), f5625(top2_38821, unit2_38819), ({ const Value t81154 = warn_38822; !truthy(t81154) ? t81154 : f5625(warn_38822, unit2_38819); }), ({ const Value t81155 = alarm_38823; !truthy(t81155) ? t81155 : f5625(alarm_38823, unit2_38819); }), (truthy(({ const Value t81156 = low9_38824; truthy(t81156) ? t81156 : element(element(get(G.U_107, NM(524), SITE(52942)), unit2_38819), 2.0); })) ? f5625(low9_38824, unit2_38819) : Value(0.0)), Value((num(mul_38825) * num(element(element(get(G.U_107, NM(524), SITE(52943)), unit2_38819), 0.0)))), ({ const Value t81157 = element(element(get(G.U_107, NM(524), SITE(52944)), unit2_38819), 2.0); truthy(t81157) ? t81157 : Value(0.0); })});
}
// speedo 2079
Value f5714(Value p_39245, double x_39246, double y_39247, double r_39248, double max13_39249, Value o_39250, Value figured_39202, Value LEAN0_39193, Value U2_39185) { if (missing(o_39250)) o_39250 = Value(object()); 
Value top2_39251 = f5711(Value(max13_39249), U2_39185); Value a0_39252 = ({ const Value t81887 = get(o_39250, NM(2428), SITE(53558)); !t81887.none() ? t81887 : Value((-130.0)); }); Value a1_39253 = ({ const Value t81888 = get(o_39250, NM(2429), SITE(53559)); !t81888.none() ? t81888 : Value(130.0); }); double q2_39254 = 0.6; double h4_39255 = Jmax((r_39248 * 0.15), (7.0 / num(get(p_39245, NM(107), SITE(53560))))); double room7_39256 = (((((num(a1_39253) - num(a0_39252)) / 180.0) * M_PI) * r_39248) * q2_39254); Value every_39257 = ({ const Value t81891 = ({ const Value t81889 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t81890[] = {Value(function(w5715, "", 1, {Value(room7_39256), top2_39251, Value(h4_39255)}, 2))}; invoke(t81889, NM(326), SITE(53561), t81890, uint32_t(1)); }); }); truthy(t81891) ? t81891 : Value(100.0); });
(void)({ const Value t81892[] = {p_39245, Value(x_39246), Value(y_39247), Value((r_39248 * 0.92)), Value(max13_39249), made(SHAPE(1021), {a0_39252, a1_39253, every_39257, Value(h4_39255), ({ const Value t81893 = get(o_39250, NM(196), SITE(53562)); truthy(t81893) ? t81893 : TX(4792); }), LEAN0_39193, Value((q2_39254 / 0.92)), get(o_39250, NM(1600), SITE(53563)), listed({Value(0.14), Value(0.08)}), listed({Value((r_39248 * 0.042)), Value((r_39248 * 0.024))}), Value(0.38)})}; call(figured_39202, undefined, t81892, uint32_t(6)); });
return undefined;
}
// back 2090
Value w5716(const Call& c) { (void)c;   const Value DIN3_39186 = c.fn->held_()[0]; const Value U2_39185 = c.fn->held_()[1]; const Value figured_39202 = c.fn->held_()[2]; const Value LEAN0_39193 = c.fn->held_()[3];  Value p_39259 = c[0]; Value S37_39260 = c[1]; Value D9_39261 = c[2]; 
Value x_39262 = get(p_39259, NM(0), SITE(53564));
(void)({ const Value t81894 = p_39259; ({ const Value t81895[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(4793), TX(205), Value(1.4)}; invoke(t81894, NM(242), SITE(53565), t81895, uint32_t(5)); }); });
(void)({ const Value t81896 = p_39259; ({ const Value t81897[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t81898 = p_39259; ({ const Value t81899[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(4794), TX(4795), TX(4796), TX(4797)}; invoke(t81898, NM(1031), SITE(53566), t81899, uint32_t(8)); }); })}; invoke(t81896, NM(204), SITE(53567), t81897, uint32_t(6)); }); });
(void)({ const Value t81900 = x_39262; invoke(t81900, NM(54), SITE(53568), nullptr, uint32_t(0)); });
(void)({ const Value t81901 = x_39262; invoke(t81901, NM(254), SITE(53569), nullptr, uint32_t(0)); });
{ double i_39263 = 0.0;
for (; (i_39263 < 90.0); (i_39263 = (i_39263 + 1.0))) {
(void)({ const Value t81903 = p_39259; ({ const Value t81904[] = {(truthy(Jmod(i_39263, 3.0)) ? TX(2255) : TX(1463)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_39263 * 2.05))), Value(143.0), Value(((-90.0) + (i_39263 * 2.05)))}; invoke(t81903, NM(195), SITE(53570), t81904, uint32_t(6)); }); });
} }
(void)({ const Value t81905 = x_39262; invoke(t81905, NM(61), SITE(53571), nullptr, uint32_t(0)); });
for (Walk t81906(listed({Value((-69.0)), Value(69.0)})); t81906.next();) { Value m3_39264 = t81906.now();
{
(void)({ const Value t81907 = p_39259; ({ const Value t81908[] = {m3_39264, Value(27.0), Value(68.0), TX(4798)}; invoke(t81907, NM(207), SITE(53572), t81908, uint32_t(4)); }); });
(void)({ const Value t81909 = p_39259; ({ const Value t81910[] = {m3_39264, Value(27.0), Value(66.8), Value(2.6), ({ const Value t81911 = p_39259; ({ const Value t81912[] = {m3_39264, Value(27.0), Value(67.0)}; invoke(t81911, NM(1016), SITE(53573), t81912, uint32_t(3)); }); })}; invoke(t81909, NM(306), SITE(53574), t81910, uint32_t(5)); }); });
(void)({ const Value t81913 = p_39259; ({ const Value t81914[] = {m3_39264, Value(27.0), Value(63.5), TX(2461), TX(4265)}; invoke(t81913, NM(650), SITE(53575), t81914, uint32_t(5)); }); });
}
}
(void)({ const Value t81915 = p_39259; ({ const Value t81916[] = {S37_39260, Value(61.0), made(SHAPE(1022), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(4799), TX(4799), TX(4800)}), TX(4801)})}; invoke(t81915, NM(2433), SITE(53576), t81916, uint32_t(3)); }); });
(void)({ const Value t81917 = p_39259; ({ const Value t81918[] = {S37_39260, get(S37_39260, NM(1067), SITE(53577)), get(S37_39260, NM(252), SITE(53578)), Value(61.6), Value(2.4), TX(4801)}; invoke(t81917, NM(869), SITE(53579), t81918, uint32_t(6)); }); });
(void)({ const Value t81919 = p_39259; ({ const Value t81920[] = {S37_39260, Value(42.0), Value(12.5), TX(4799), made(SHAPE(1023), {DIN3_39186, TX(4802)})}; invoke(t81919, NM(2434), SITE(53580), t81920, uint32_t(5)); }); });
(void)({ const Value t81921 = p_39259; ({ const Value t81922[] = {TX(4803), Value((-69.0)), Value(46.0), Value(8.0), TX(4804)}; invoke(t81921, NM(565), SITE(53581), t81922, uint32_t(5)); }); });
(void)({ const Value t81923 = p_39259; ({ const Value t81924[] = {add(TX(4805), get(S37_39260, NM(2435), SITE(53582))), Value((-69.0)), Value(12.0), Value(7.0), TX(4804)}; invoke(t81923, NM(565), SITE(53583), t81924, uint32_t(5)); }); });
(void)f5714(p_39259, 69.0, 27.0, 65.0, f5708(D9_39261), undefined, figured_39202, LEAN0_39193, U2_39185);
(void)({ const Value t81925 = p_39259; ({ const Value t81926[] = {get(U2_39185, NM(86), SITE(53584)), Value(69.0), Value(46.0), Value(8.0), TX(4804)}; invoke(t81925, NM(565), SITE(53585), t81926, uint32_t(5)); }); });
for (Walk t81927(({ const Value t81929 = listed({TX(4762), TX(3549), TX(4763)}); invoke(t81929, NM(3), SITE(53586), nullptr, uint32_t(0)); })); t81927.next();) { const Value t81928 = listOf(t81927.now()); Value i_39265 = element(t81928, 0.0); Value n3_39266 = element(t81928, 1.0);
{
double X_39267 = ((num(i_39265) - 1.0) * 60.0);
(void)({ const Value t81930 = p_39259; ({ const Value t81931[] = {Value(X_39267), Value((-65.0)), Value(22.0), TX(4798)}; invoke(t81930, NM(207), SITE(53587), t81931, uint32_t(4)); }); });
(void)({ const Value t81932 = p_39259; ({ const Value t81933[] = {Value(X_39267), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1024), {Value(4.0), n3_39266, TX(4806), Value(1.4), TX(4799), Value(7.4), Value(0.5), (truthy(i_39265) ? TX(4801) : null)})}; invoke(t81932, NM(1140), SITE(53588), t81933, uint32_t(6)); }); });
}
}
return undefined;
}
// live 3781
Value w5851(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39180 = c.fn->held_()[0]; const Value water5_39179 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2]; const Value clamp50_39176 = c.fn->held_()[3]; const Value SANS3_39187 = c.fn->held_()[4]; const Value SOFT7_39191 = c.fn->held_()[5]; const Value U2_39185 = c.fn->held_()[6];  Value p_40209 = c[0]; Value S37_40210 = c[1]; Value D9_40211 = c[2]; Value v_40212 = c[3]; 
Value t_40213 = get(v_40212, NM(93), SITE(55025)); Value N8_40214 = TX(5329); Value hub2_40215 = TX(2480);
(void)({ const Value t84445 = listed({({ const Value t84443[] = {t_40213, D9_40211}; call(fuel2_39180, undefined, t84443, uint32_t(2)); }), ({ const Value t84444[] = {t_40213}; call(water5_39179, undefined, t84444, uint32_t(1)); })}); ({ const Value t84446[] = {Value(function(w5852, "", 2, {p_40209, clk2_39174, clamp50_39176, N8_40214, hub2_40215, self}, 2))}; invoke(t84445, NM(12), SITE(55026), t84446, uint32_t(1)); }); });
(void)({ const Value t84452 = listed({listed({TX(5103), ({ const Value t84447 = get(v_40212, NM(171), SITE(55027)); !truthy(t84447) ? t84447 : Value(!truthy(get(t_40213, NM(2178), SITE(55028)))); })}), listed({TX(5103), ({ const Value t84450 = ({ const Value t84448 = get(v_40212, NM(171), SITE(55029)); !truthy(t84448) ? t84448 : get(t_40213, NM(2178), SITE(55030)); }); !truthy(t84450) ? t84450 : Value(less(({ const Value t84449 = get(t_40213, NM(2421), SITE(55031)); truthy(t84449) ? t84449 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4829), ({ const Value t84451 = get(v_40212, NM(171), SITE(55032)); !truthy(t84451) ? t84451 : Value(!!truthy(get(t_40213, NM(2447), SITE(55033)))); })}), listed({TX(5103), Value(!!truthy(get(t_40213, NM(522), SITE(55034))))})}); ({ const Value t84453[] = {Value(function(w5853, "", 2, {p_40209}, 2))}; invoke(t84452, NM(12), SITE(55035), t84453, uint32_t(1)); }); });
(void)f5707(p_40209, get(v_40212, NM(867), SITE(55036)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT7_39191);
(void)({ const Value t84454 = p_40209; ({ const Value t84455[] = {get(v_40212, NM(57), SITE(55037)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t84456 = v_40212; ({ const Value t84457[] = {TX(5314), TX(5114)}; invoke(t84456, NM(196), SITE(55038), t84457, uint32_t(2)); }); }), ({ Obj* t84458 = object(2); copyInto(t84458, SANS3_39187); t84458->put(NM(2402), Value(14.0)); Value{t84458}; })}; invoke(t84454, NM(2432), SITE(55039), t84455, uint32_t(6)); }); });
for (Walk t84459(listed({listed({Value((-54.0)), ({ const Value t84461[] = {Value(((-112.0) + (224.0 * num(f5712(v_40212, f5708(D9_40211), clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t84461, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t84462 = p_40209; ({ const Value t84463[] = {S37_40210, get(v_40212, NM(28), SITE(55040))}; invoke(t84462, NM(1353), SITE(55041), t84463, uint32_t(2)); }); })})})); t84459.next();) { const Value t84460 = listOf(t84459.now()); Value X_40224 = element(t84460, 0.0); Value w_40225 = element(t84460, 1.0);
{
(void)({ const Value t84464 = p_40209; ({ const Value t84465[] = {X_40224, Value(12.0), w_40225, TX(4837), Value(48.0), Value(3.0), N8_40214, Value(0.0)}; invoke(t84464, NM(522), SITE(55042), t84465, uint32_t(8)); }); });
(void)({ const Value t84466 = p_40209; ({ const Value t84467[] = {X_40224, Value(12.0), Value(10.0), hub2_40215}; invoke(t84466, NM(207), SITE(55043), t84467, uint32_t(4)); }); });
(void)({ const Value t84468 = p_40209; ({ const Value t84469[] = {X_40224, Value(12.0), Value(10.0), Value(0.8), TX(5330)}; invoke(t84468, NM(306), SITE(55044), t84469, uint32_t(5)); }); });
}
}
return undefined;
}
// function 4001
Value w5875(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_39174 = c.fn->held_()[0]; const Value clamp50_39176 = c.fn->held_()[1]; const Value p_40364 = c.fn->held_()[2]; const Value N8_40369 = c.fn->held_()[3];  Value f3_40372 = c[0]; Value i_40373 = c[1]; 
const Value t84809 = listOf(element(get(self, NM(1121), SITE(55244)), i_40373)); Value X_40374 = element(t84809, 0.0); Value y_40375 = element(t84809, 1.0); Value d_40376 = element(t84809, 2.0); Value w_40377 = ({ const Value t84810[] = {Value((num(d_40376) * (134.0 - (88.0 * num(({ const Value t84811[] = {f3_40372, Value((-0.02)), Value(1.02)}; call(clamp50_39176, undefined, t84811, uint32_t(3)); }))))))}; call(clk2_39174, undefined, t84810, uint32_t(1)); }); double c2_40378 = std::cos(num(w_40377)); double s2_40379 = std::sin(num(w_40377));
(void)({ const Value t84812 = p_40364; ({ const Value t84813[] = {N8_40369, Value(1.9), add(X_40374, Value((c2_40378 * 17.0))), add(y_40375, Value((s2_40379 * 17.0))), add(X_40374, Value((c2_40378 * 31.5))), add(y_40375, Value((s2_40379 * 31.5)))}; invoke(t84812, NM(195), SITE(55245), t84813, uint32_t(6)); }); });
return undefined;
}
// clk 4653
Value w5893(const Call& c) { Globals& G = *now_; (void)c;     Value d_40459 = c[0]; 
return Value((({ double t85003 = (num(d_40459) - 90.0); (t85003 * G.PI_165); }) / 180.0));
}
// back 5366
Value w5965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_40918 = c[0]; Value S37_40919 = c[1]; Value D9_40920 = c[2]; 
Value x_40921 = get(p_40918, NM(0), SITE(55978)); Value W6_40922 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t85937 = p_40918; ({ const Value t85938[] = {W6_40922, Value(13.0)}; invoke(t85937, NM(202), SITE(55979), t85938, uint32_t(2)); }); });
(void)({ const Value t85939 = p_40918; ({ const Value t85940[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t85939, NM(2456), SITE(55980), t85940, uint32_t(5)); }); });
(void)({ const Value t85941 = p_40918; ({ const Value t85942[] = {W6_40922, Value(13.0)}; invoke(t85941, NM(202), SITE(55981), t85942, uint32_t(2)); }); });
(void)({ const Value t85943 = TX(2407); set(x_40921, NM(131), t85943, SITE(55982)); t85943; });
(void)({ const double t85944 = 1.6; set(x_40921, NM(135), Value(t85944), SITE(55983)); t85944; });
(void)({ const Value t85945 = x_40921; invoke(t85945, NM(136), SITE(55984), nullptr, uint32_t(0)); });
for (Walk t85946(listed({Value((-1.0)), Value(1.0)})); t85946.next();) { Value m3_40923 = t85946.now();
(void)({ const Value t85947 = p_40918; ({ const Value t85948[] = {listed({Value((num(m3_40923) * 104.0)), Value((-84.0)), Value((num(m3_40923) * 127.0)), Value((-72.0)), Value((num(m3_40923) * 130.0)), Value((-22.0)), Value((num(m3_40923) * 111.0)), Value(4.0), Value((num(m3_40923) * 101.0)), Value((-8.0))}), Value(8.0), TX(5068), TX(5490), Value(1.0)}; invoke(t85947, NM(242), SITE(55985), t85948, uint32_t(5)); }); });
}
(void)({ const Value t85949 = p_40918; ({ const Value t85950[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(4815), TX(5491)}; invoke(t85949, NM(204), SITE(55986), t85950, uint32_t(7)); }); });
(void)({ const Value t85951 = p_40918; ({ const Value t85952[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(102.0), Value(5.0), TX(5060), TX(5153), Value(1.2)}; invoke(t85951, NM(204), SITE(55987), t85952, uint32_t(8)); }); });
(void)({ const Value t85953 = p_40918; ({ const Value t85954[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(92.0), Value(3.0), ({ const Value t85955 = p_40918; ({ const Value t85956[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(31.0), TX(5492), TX(5493)}; invoke(t85955, NM(1031), SITE(55988), t85956, uint32_t(6)); }); })}; invoke(t85953, NM(204), SITE(55989), t85954, uint32_t(6)); }); });
{ double i_40924 = 0.0;
for (; (i_40924 < 44.0); (i_40924 = (i_40924 + 1.0))) {
(void)({ const Value t85958 = p_40918; ({ const Value t85959[] = {({ const Value t85960 = self; ({ const Value t85961[] = {Value((i_40924 / 44.0))}; invoke(t85960, NM(76), SITE(55990), t85961, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(5494)}; invoke(t85958, NM(227), SITE(55991), t85959, uint32_t(5)); }); });
} }
{ Value v_40925 = Value(0.0);
for (; ({ Value t85964 = v_40925; less(t85964, get(S37_40919, NM(252), SITE(55993)), 2); }); (void)(v_40925 = ({ Value t85962 = v_40925; add(t85962, get(S37_40919, NM(2454), SITE(55992))); }))) {
if ((({ double t85967 = ({ Value t85965 = v_40925; (num(t85965) / num(get(S37_40919, NM(2454), SITE(55994)))); }); Jmod(t85967, ((({ Value t85966 = get(S37_40919, NM(252), SITE(55995)); (num(t85966) / num(get(S37_40919, NM(2454), SITE(55996)))); }) > 8.0) ? 2.0 : 1.0)); }) == 0.0)) {
(void)({ const Value t85968 = p_40918; ({ const Value t85969[] = {Value(toStr(Value(({ Value t85970 = v_40925; (num(t85970) / num(get(S37_40919, NM(2435), SITE(55997)))); })))), ({ const Value t85971[] = {({ const Value t85972 = self; ({ const Value t85973[] = {Value(({ Value t85974 = v_40925; (num(t85974) / num(get(S37_40919, NM(252), SITE(55998)))); }))}; invoke(t85972, NM(76), SITE(55999), t85973, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp3_167, undefined, t85971, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(5149), made(SHAPE(1069), {Value(700.0), TX(5246)})}; invoke(t85968, NM(60), SITE(56000), t85969, uint32_t(6)); }); });
}
} }
(void)({ const Value t85975 = p_40918; ({ const Value t85976[] = {({ const Value t85978 = ({ const Value t85977 = D9_40920; invoke(t85977, NM(2441), SITE(56001), nullptr, uint32_t(0)); }); invoke(t85978, NM(1525), SITE(56002), nullptr, uint32_t(0)); }), Value((-55.0)), Value(21.0), Value(7.6), TX(5149), made(SHAPE(1069), {Value(700.0), TX(5246)})}; invoke(t85975, NM(60), SITE(56003), t85976, uint32_t(6)); }); });
(void)({ const Value t85979 = p_40918; ({ const Value t85980[] = {TX(4803), Value(55.0), Value(21.0), Value(7.6), TX(5149), made(SHAPE(1069), {Value(700.0), TX(5246)})}; invoke(t85979, NM(60), SITE(56004), t85980, uint32_t(6)); }); });
for (Walk t85981(listed({listed({Value((-72.0)), Value(57.0), TX(5495)}), listed({Value((-37.0)), Value(65.0), TX(5496)}), listed({Value(0.0), Value(68.0), TX(5497)}), listed({Value(37.0), Value(65.0), TX(5498)}), listed({Value(72.0), Value(57.0), TX(5499)})})); t85981.next();) { const Value t85982 = listOf(t85981.now()); Value px3_40926 = element(t85982, 0.0); Value py2_40927 = element(t85982, 1.0); Value c2_40928 = element(t85982, 2.0);
{
(void)({ const Value t85983 = p_40918; ({ const Value t85984[] = {px3_40926, py2_40927, Value(12.4), TX(4815)}; invoke(t85983, NM(207), SITE(56005), t85984, uint32_t(4)); }); });
{ double i_40929 = 0.0;
for (; (i_40929 < 9.0); (i_40929 = (i_40929 + 1.0))) {
{
Value a2_40930 = ({ const Value t85986[] = {Value(((-120.0) + (i_40929 * 30.0)))}; call(G.clk_168, undefined, t85986, uint32_t(1)); });
(void)({ const Value t85987 = p_40918; ({ const Value t85988[] = {TX(5500), Value(1.0), add(px3_40926, Value((std::cos(num(a2_40930)) * 10.4))), add(py2_40927, Value((std::sin(num(a2_40930)) * 10.4))), add(px3_40926, Value((std::cos(num(a2_40930)) * 12.6))), add(py2_40927, Value((std::sin(num(a2_40930)) * 12.6)))}; invoke(t85987, NM(195), SITE(56006), t85988, uint32_t(6)); }); });
}
} }
(void)({ const Value t85989 = p_40918; ({ const Value t85990[] = {px3_40926, py2_40927, Value(7.8), c2_40928}; invoke(t85989, NM(207), SITE(56007), t85990, uint32_t(4)); }); });
(void)({ const Value t85991 = p_40918; ({ const Value t85992[] = {Value((num(px3_40926) - 1.3)), Value((num(py2_40927) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5117)}; invoke(t85991, NM(204), SITE(56008), t85992, uint32_t(6)); }); });
}
}
return undefined;
}
// back 5586
Value w5978(const Call& c) { Globals& G = *now_; (void)c;     Value p_41012 = c[0]; Value S37_41013 = c[1]; 
(void)({ const Value t86281 = p_41012; ({ const Value t86282[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(5565), TX(5566), Value(1.4)}; invoke(t86281, NM(242), SITE(56179), t86282, uint32_t(5)); }); });
for (Walk t86283(listed({Value((-1.0)), Value(1.0)})); t86283.next();) { Value m3_41014 = t86283.now();
{
(void)({ const Value t86284 = p_41012; ({ const Value t86285[] = {Value((num(m3_41014) * 84.0)), Value(40.0), Value(50.0), ({ const Value t86286 = p_41012; ({ const Value t86287[] = {Value((num(m3_41014) * 84.0)), Value(40.0), Value(50.0)}; invoke(t86286, NM(1016), SITE(56180), t86287, uint32_t(3)); }); })}; invoke(t86284, NM(207), SITE(56181), t86285, uint32_t(4)); }); });
(void)({ const Value t86288 = p_41012; ({ const Value t86289[] = {Value((num(m3_41014) * 84.0)), Value(40.0), Value(46.0), TX(5567)}; invoke(t86288, NM(207), SITE(56182), t86289, uint32_t(4)); }); });
{ double i_41015 = 0.0;
for (; (i_41015 <= 8.0); (i_41015 = (i_41015 + 1.0))) {
{
Value a2_41016 = ({ const Value t86291[] = {Value((less(m3_41014, Value(0.0), 1) ? (28.0 + (i_41015 * 16.5)) : (332.0 - (i_41015 * 16.5))))}; call(G.clk_168, undefined, t86291, uint32_t(1)); }); double c2_41017 = std::cos(num(a2_41016)); double s2_41018 = std::sin(num(a2_41016));
(void)({ const Value t86292 = p_41012; ({ const Value t86293[] = {TX(5247), Value((truthy(Jmod(i_41015, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_41014) * 84.0) + (c2_41017 * 43.0))), Value((40.0 + (s2_41018 * 43.0))), Value(({ double t86294 = (num(m3_41014) * 84.0); (t86294 + (c2_41017 * (truthy(Jmod(i_41015, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_41018 * (truthy(Jmod(i_41015, 2.0)) ? 38.0 : 35.0))))}; invoke(t86292, NM(195), SITE(56183), t86293, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t86295 = p_41012; ({ const Value t86296[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t86297 = p_41012; ({ const Value t86298[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t86297, NM(1016), SITE(56184), t86298, uint32_t(3)); }); })}; invoke(t86295, NM(207), SITE(56185), t86296, uint32_t(4)); }); });
(void)({ const Value t86299 = p_41012; ({ const Value t86300[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(5568)}; invoke(t86299, NM(207), SITE(56186), t86300, uint32_t(4)); }); });
(void)({ const Value t86301 = p_41012; ({ const Value t86302[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(5569), TX(5567)}; invoke(t86301, NM(650), SITE(56187), t86302, uint32_t(5)); }); });
(void)({ const Value t86303 = p_41012; ({ const Value t86304[] = {S37_41013, get(S37_41013, NM(1067), SITE(56188)), get(S37_41013, NM(252), SITE(56189)), Value(80.0), Value(6.0), TX(5570)}; invoke(t86303, NM(869), SITE(56190), t86304, uint32_t(6)); }); });
(void)({ const Value t86305 = p_41012; ({ const Value t86306[] = {S37_41013, Value(83.0), made(SHAPE(1025), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(5571), TX(5571), TX(5572)})})}; invoke(t86305, NM(2433), SITE(56191), t86306, uint32_t(3)); }); });
(void)({ const Value t86307 = p_41012; ({ const Value t86308[] = {S37_41013, Value(58.0), Value(15.0), TX(5571), made(SHAPE(1023), {({ Obj* t86309 = object(3); copyInto(t86309, G.SANS_189); t86309->put(NM(93), Value(0.16)); t86309->put(NM(2425), Value(0.14)); Value{t86309}; }), TX(4860)})}; invoke(t86307, NM(2434), SITE(56192), t86308, uint32_t(5)); }); });
(void)({ const Value t86310 = p_41012; ({ const Value t86311[] = {add(add(TX(5525), get(S37_41013, NM(2435), SITE(56193))), TX(4713)), Value(0.0), Value(22.0), Value(8.0), TX(5573), made(SHAPE(958), {Value(1.0)})}; invoke(t86310, NM(565), SITE(56194), t86311, uint32_t(6)); }); });
(void)({ const Value t86312 = p_41012; ({ const Value t86313[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(5574), TX(5575)}; invoke(t86312, NM(204), SITE(56195), t86313, uint32_t(7)); }); });
return undefined;
}
// live 5901
Value w5999(const Call& c) { Globals& G = *now_; (void)c;     Value p_41134 = c[0]; Value S37_41135 = c[1]; Value D9_41136 = c[2]; Value v_41137 = c[3]; 
(void)({ const Value t86794 = p_41134; ({ const Value t86795[] = {get(v_41137, NM(57), SITE(56499)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t86796 = v_41137; ({ const Value t86797[] = {TX(5652), TX(5662)}; invoke(t86796, NM(196), SITE(56500), t86797, uint32_t(2)); }); }), ({ Obj* t86798 = object(2); copyInto(t86798, G.AIR2_194); t86798->put(NM(2402), Value(15.0)); Value{t86798}; })}; invoke(t86794, NM(2432), SITE(56501), t86795, uint32_t(6)); }); });
(void)({ const Value t86799 = p_41134; ({ const Value t86800[] = {get(v_41137, NM(867), SITE(56502)), Value(10.0), Value(58.6), Value(11.0), TX(5652), ({ Obj* t86801 = object(2); copyInto(t86801, G.AIR2_194); t86801->put(NM(2402), Value(34.0)); Value{t86801}; })}; invoke(t86799, NM(2432), SITE(56503), t86800, uint32_t(6)); }); });
(void)({ const Value t86802 = p_41134; ({ const Value t86803[] = {get(v_41137, NM(2441), SITE(56504)), Value(10.0), Value(69.4), Value(5.6), TX(5653), made(SHAPE(1028), {Value(1.0), Value(34.0)})}; invoke(t86802, NM(60), SITE(56505), t86803, uint32_t(6)); }); });
(void)({ const Value t86804 = p_41134; ({ const Value t86805[] = {Value(0.0), Value(0.0), ({ const Value t86806 = p_41134; ({ const Value t86807[] = {S37_41135, get(v_41137, NM(28), SITE(56506))}; invoke(t86806, NM(1353), SITE(56507), t86807, uint32_t(2)); }); }), TX(4884), Value(72.0), Value(7.0), TX(5663), Value(15.0)}; invoke(t86804, NM(522), SITE(56508), t86805, uint32_t(8)); }); });
(void)({ const Value t86808 = p_41134; ({ const Value t86809[] = {Value(0.0), Value(0.0), Value(7.0), TX(5664)}; invoke(t86808, NM(207), SITE(56509), t86809, uint32_t(4)); }); });
(void)({ const Value t86810 = p_41134; ({ const Value t86811[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(5665)}; invoke(t86810, NM(306), SITE(56510), t86811, uint32_t(5)); }); });
return undefined;
}
// cell 6823
Value w6096(const Call& c) { (void)c; Value self = c.self;    Value p_41559 = c[0]; Value f3_41560 = c[1]; Value c2_41561 = c[2]; 
(void)({ const Value t88098 = p_41559; ({ const Value t88099[] = {Value((num(({ const Value t88100 = self; ({ const Value t88101[] = {f3_41560}; invoke(t88100, NM(76), SITE(57344), t88101, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_41561}; invoke(t88098, NM(227), SITE(57345), t88099, uint32_t(5)); }); });
return undefined;
}
// save 8795
Value w6202(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t89048 = G.stack_286; ({ const Value t89049[] = {G.kx_284, G.ky_285}; invoke(t89048, NM(5), SITE(58107), t89049, uint32_t(2)); }); });
(void)({ const Value t89050 = get(G.P_274, NM(54), SITE(58108)); ({ const Value t89051[] = {self}; invoke(t89050, NM(272), SITE(58109), t89051, uint32_t(1)); }); });
return undefined;
}
// view 9101
Value w6228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_42156 = c[0]; Value z_42157 = c[1]; 
if (((({ Value t89298 = get(self, NM(100), SITE(58350)); equal(t89298, ({ 0.0; undefined; })); }) || less(X_42156, get(self, NM(100), SITE(58351)), 0)) || less(X_42156, get(self, NM(169), SITE(58352)), 1))) {
(void)({ const Value t89299 = self; ({ const Value t89300[] = {X_42156, X_42156}; invoke(t89299, NM(83), SITE(58353), t89300, uint32_t(2)); }); });
}
for (Walk t89301(get(self, NM(156), SITE(58354))); t89301.next();) { Value b_42158 = t89301.now();
if ((less(z_42157, get(b_42158, NM(173), SITE(58355)), 0) && ({ double t89303 = std::fabs((num(X_42156) - num(get(b_42158, NM(81), SITE(58356))))); (t89303 < ({ double t89302 = (num(get(b_42158, NM(314), SITE(58357))) * 0.92); (t89302 + (num(z_42157) * 0.42)); })); }))) {
return Value((less(get(b_42158, NM(173), SITE(58358)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// stall 9586
Value w6254(const Call& c) { Globals& G = *now_; (void)c;     Value K_42329 = c[0]; Value i_42330 = c[1]; Value T4_42331 = c[2]; 
const Value t89783 = T4_42331; needObject(t89783); Value r_42332 = get(t89783, NM(97), SITE(58664)); Value m3_42333 = get(T4_42331, NM(191), SITE(58665)); Value P14_42334 = ({ const Value t89784[] = {K_42329, get(T4_42331, NM(76), SITE(58666)), add(get(T4_42331, NM(33), SITE(58667)), Value(1.0)), m3_42333, get(T4_42331, NM(195), SITE(58668))}; call(G.pen_333, undefined, t89784, uint32_t(5)); }); Value wood4_42335 = ({ const Value t89785 = T4_42331; ({ const Value t89786[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t89785, NM(197), SITE(58669), t89786, uint32_t(1)); }); }); double w_42336 = (17.0 + (5.0 * num(({ const Value t89787[] = {Value(1.0)}; call(r_42332, undefined, t89787, uint32_t(1)); }))));
(void)({ Value t89789 = get(K_42329, NM(99), SITE(58670)); ({ const double t89788 = (less(m3_42333, Value(2.5), 1) ? 1.0 : 0.8); set(t89789, NM(135), Value(t89788), SITE(58671)); t89788; }); });
(void)({ const Value t89790 = P14_42334; ({ const Value t89791[] = {Value(0.0), Value((-0.3)), Value(w_42336), Value(2.2), wood4_42335}; invoke(t89790, NM(204), SITE(58672), t89791, uint32_t(5)); }); });
if (less(m3_42333, Value(2.0), 1)) {
{
Value l_42337 = Value(array());
{ double a2_42338 = 0.8;
for (; (a2_42338 < w_42336); (void)(a2_42338 = (a2_42338 + 0.8))) {
(void)({ const Value t89793 = l_42337; ({ const Value t89794[] = {listed({listed({Value(a2_42338), Value(0.0)}), listed({Value(a2_42338), Value(1.7)})})}; invoke(t89793, NM(5), SITE(58673), t89794, uint32_t(1)); }); });
} }
(void)({ const Value t89795 = P14_42334; ({ const Value t89796[] = {l_42337, ({ const Value t89797 = K_42329; ({ const Value t89798[] = {G.BLACK4_331, Value(0.22)}; invoke(t89797, NM(188), SITE(58674), t89798, uint32_t(2)); }); }), Value(0.6)}; invoke(t89795, NM(205), SITE(58675), t89796, uint32_t(3)); }); });
}
}
(void)({ const Value t89799 = P14_42334; ({ const Value t89800[] = {Value((w_42336 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t89801 = T4_42331; ({ const Value t89802[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t89801, NM(197), SITE(58676), t89802, uint32_t(1)); }); })}; invoke(t89799, NM(204), SITE(58677), t89800, uint32_t(5)); }); });
(void)({ const Value t89803[] = {K_42329, P14_42334, Value((-0.8)), Value((w_42336 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K_42329, NM(300), SITE(58680)), Value(0.4), 1) ? ({ const Value t89804 = T4_42331; ({ const Value t89805[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t89804, NM(197), SITE(58678), t89805, uint32_t(1)); }); }) : ({ const Value t89806 = T4_42331; ({ const Value t89807[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t89806, NM(197), SITE(58679), t89807, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_335, undefined, t89803, uint32_t(9)); });
(void)({ const Value t89808 = P14_42334; ({ const Value t89809[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_42336 - 2.4)), Value(7.9)}), listed({Value((w_42336 - 2.6)), Value(7.2)})}), ({ const Value t89810 = T4_42331; ({ const Value t89811[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t89810, NM(197), SITE(58681), t89811, uint32_t(1)); }); })}; invoke(t89808, NM(203), SITE(58682), t89809, uint32_t(2)); }); });
if (less(({ const Value t89812[] = {Value(2.0)}; call(r_42332, undefined, t89812, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_42339 = 0.0;
for (; (e_42339 < 9.0); (e_42339 = (e_42339 + 1.0))) {
(void)({ const Value t89814 = P14_42334; ({ const Value t89815[] = {listed({listed({listed({Value(((w_42336 + 2.0) + (e_42339 * 1.8))), Value(0.0)}), listed({Value(((w_42336 + 2.0) + (e_42339 * 1.8))), Value(1.1)})})}), get(T4_42331, NM(195), SITE(58683)), Value(0.9)}; invoke(t89814, NM(205), SITE(58684), t89815, uint32_t(3)); }); });
} }
}
return undefined;
}
// frisian 9601
Value w6255(const Call& c) { Globals& G = *now_; (void)c;     Value K_42340 = c[0]; Value i_42341 = c[1]; Value T4_42342 = c[2]; 
const Value t89816 = T4_42342; needObject(t89816); Value r_42343 = get(t89816, NM(97), SITE(58685)); Value m3_42344 = get(T4_42342, NM(191), SITE(58686)); Value P14_42345 = ({ const Value t89817[] = {K_42340, get(T4_42342, NM(76), SITE(58687)), add(get(T4_42342, NM(33), SITE(58688)), Value(1.0)), m3_42344, get(T4_42342, NM(195), SITE(58689)), Value((less(({ const Value t89818[] = {Value(1.0)}; call(r_42343, undefined, t89818, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_333, undefined, t89817, uint32_t(6)); }); Value brick2_42346 = ({ const Value t89819 = T4_42342; ({ const Value t89820[] = {(less(({ const Value t89821[] = {Value(2.0)}; call(r_42343, undefined, t89821, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t89819, NM(197), SITE(58690), t89820, uint32_t(1)); }); }); Value reed3_42347 = (less(get(K_42340, NM(300), SITE(58693)), Value(0.4), 1) ? ({ const Value t89822 = T4_42342; ({ const Value t89823[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t89822, NM(197), SITE(58691), t89823, uint32_t(1)); }); }) : ({ const Value t89824 = T4_42342; ({ const Value t89825[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t89824, NM(197), SITE(58692), t89825, uint32_t(1)); }); })); double w_42348 = 19.0;
(void)({ Value t89827 = get(K_42340, NM(99), SITE(58694)); ({ const double t89826 = (less(m3_42344, Value(2.5), 1) ? 1.0 : 0.8); set(t89827, NM(135), Value(t89826), SITE(58695)); t89826; }); });
(void)({ const Value t89828 = P14_42345; ({ const Value t89829[] = {Value(0.0), Value((-0.3)), Value(w_42348), Value(3.0), brick2_42346}; invoke(t89828, NM(204), SITE(58696), t89829, uint32_t(5)); }); });
(void)({ const Value t89830[] = {K_42340, P14_42345, Value(0.0), Value(w_42348), Value(2.5), Value(8.6), Value(2.6), reed3_42347, Value(0.0)}; call(G.longRoof_335, undefined, t89830, uint32_t(9)); });
(void)({ const Value t89831 = P14_42345; ({ const Value t89832[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_42346}; invoke(t89831, NM(203), SITE(58697), t89832, uint32_t(2)); }); });
(void)({ const Value t89833 = P14_42345; ({ const Value t89834[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_42347}; invoke(t89833, NM(203), SITE(58698), t89834, uint32_t(2)); }); });
if (less(m3_42344, Value(0.9), 1)) {
{
(void)({ const Value t89835 = P14_42345; ({ const Value t89836[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t89837 = T4_42342; ({ const Value t89838[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t89837, NM(197), SITE(58699), t89838, uint32_t(1)); }); })}; invoke(t89835, NM(204), SITE(58700), t89836, uint32_t(5)); }); });
for (Walk t89839(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t89839.next();) { Value a2_42349 = t89839.now();
(void)({ const Value t89840 = P14_42345; ({ const Value t89841[] = {a2_42349, Value(0.9), Value(1.4), Value(1.2), ({ const Value t89842[] = {K_42340, ({ const Value t89843[] = {Value(double(i32((num(a2_42349) * 9.0)) | i32(0.0)))}; call(r_42343, undefined, t89843, uint32_t(1)); })}; call(G.pane_334, undefined, t89842, uint32_t(2)); })}; invoke(t89840, NM(204), SITE(58701), t89841, uint32_t(5)); }); });
}
(void)({ const Value t89844 = P14_42345; ({ const Value t89845[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t89846[] = {K_42340, ({ const Value t89847[] = {Value(40.0)}; call(r_42343, undefined, t89847, uint32_t(1)); })}; call(G.pane_334, undefined, t89846, uint32_t(2)); })}; invoke(t89844, NM(204), SITE(58702), t89845, uint32_t(5)); }); });
}
}
(void)({ const Value t89848 = P14_42345; ({ const Value t89849[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_42346}; invoke(t89848, NM(204), SITE(58703), t89849, uint32_t(5)); }); });
if (less(({ const Value t89850[] = {Value(6.0)}; call(r_42343, undefined, t89850, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t89851 = K_42340; needObject(t89851); Value c2_42350 = get(t89851, NM(99), SITE(58704));
(void)({ const Value t89856 = ({ const Value t89852 = T4_42342; ({ const Value t89853[] = {({ const Value t89854 = K_42340; ({ const Value t89855[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t89854, NM(245), SITE(58705), t89855, uint32_t(2)); }); })}; invoke(t89852, NM(197), SITE(58706), t89853, uint32_t(1)); }); }); set(c2_42350, NM(49), t89856, SITE(58707)); t89856; });
(void)({ const Value t89857 = c2_42350; invoke(t89857, NM(132), SITE(58708), nullptr, uint32_t(0)); });
{ double e_42351 = 0.0;
for (; (e_42351 < 6.0); (e_42351 = (e_42351 + 1.0))) {
(void)({ const Value t89859 = c2_42350; ({ const Value t89860[] = {({ const Value t89861 = P14_42345; ({ const Value t89862[] = {Value(((-3.0) - (e_42351 * 2.3)))}; invoke(t89861, NM(76), SITE(58709), t89862, uint32_t(1)); }); }), ({ const Value t89863 = P14_42345; ({ const Value t89864[] = {add(Value(1.6), ({ const Value t89865[] = {Value((20.0 + e_42351))}; call(r_42343, undefined, t89865, uint32_t(1)); }))}; invoke(t89863, NM(198), SITE(58710), t89864, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t89866[] = {Value((30.0 + e_42351))}; call(r_42343, undefined, t89866, uint32_t(1)); }))) * num(m3_42344))), Value(0.0), Value(G.TAU9_328)}; invoke(t89859, NM(146), SITE(58711), t89860, uint32_t(5)); }); });
} }
(void)({ const Value t89867 = c2_42350; invoke(t89867, NM(134), SITE(58712), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mirror2 9681
Value w6262(const Call& c) { Globals& G = *now_; (void)c;     Value K_42396 = c[0]; Value a2_42397 = c[1]; Value b_42398 = c[2]; Value y_42399 = c[3]; Value h4_42400 = c[4]; 
return ({ const Value t89997[] = {K_42396, Value(Jmin(num(a2_42397), num(b_42398))), Value(Jmax(num(a2_42397), num(b_42398))), y_42399, Value(Jmax(1.0, num(h4_42400))), Value(Jmax(1.0, (num(h4_42400) / 5.0)))}; call(G.mirrorPx_272, undefined, t89997, uint32_t(6)); });
}
// shopstreet 10728
Value w6366(const Call& c) { Globals& G = *now_; (void)c;     Value K_42968 = c[0]; Value i_42969 = c[1]; Value T4_42970 = c[2]; 
Value P14_42971 = f89(K_42968, T4_42970, undefined); const Value t91330 = K_42968; needObject(t91330); Value c2_42972 = get(t91330, NM(99), SITE(59632)); Value L2_42973 = get(t91330, NM(190), SITE(59633)); double W6_42974 = 8.4; double D9_42975 = 13.0;
(void)({ const Value t91331 = P14_42971; ({ const Value t91332[] = {listed({listed({Value((-W6_42974)), Value(0.0)}), f6368(Value((-W6_42974)), 0.0, Value(f6367(Value(D9_42975)))), f6368(Value(W6_42974), 0.0, Value(f6367(Value(D9_42975)))), listed({Value(W6_42974), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t91331, NM(203), SITE(59634), t91332, uint32_t(2)); }); });
{
double u_42984 = f6367(Value(D9_42975)); const Value t91333 = listOf(f6368(Value((-W6_42974)), 0.0, Value(u_42984))); Value a2_42985 = element(t91333, 0.0); Value b_42986 = element(t91333, 1.0); const Value t91334 = listOf(f6368(Value(W6_42974), 0.0, Value(u_42984))); Value d_42987 = element(t91334, 0.0);
(void)({ const Value t91335 = P14_42971; ({ const Value t91336[] = {listed({listed({a2_42985, b_42986}), listed({a2_42985, add(b_42986, Value(4.0))}), listed({d_42987, add(b_42986, Value(4.0))}), listed({d_42987, b_42986})}), ({ const Value t91337 = K_42968; ({ const Value t91338[] = {get(get(K_42968, NM(190), SITE(59635)), NM(238), SITE(59636))}; invoke(t91337, NM(188), SITE(59637), t91338, uint32_t(1)); }); })}; invoke(t91335, NM(203), SITE(59638), t91336, uint32_t(2)); }); });
(void)({ const Value t91339 = P14_42971; ({ const Value t91340[] = {listed({listed({Value((-0.7)), b_42986}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_42986})}), ({ const Value t91341[] = {Value(0.86)}; call(G.stone_388, undefined, t91341, uint32_t(1)); })}; invoke(t91339, NM(203), SITE(59639), t91340, uint32_t(2)); }); });
(void)({ const Value t91342 = P14_42971; ({ const Value t91343[] = {Value((-0.35)), b_42986, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t91342, NM(204), SITE(59640), t91343, uint32_t(6)); }); });
for (Walk t91344(listed({Value((-1.35)), Value(0.55)})); t91344.next();) { Value q2_42988 = t91344.now();
{
(void)({ const Value t91345 = P14_42971; ({ const Value t91346[] = {q2_42988, b_42986, Value(0.9), Value((6.2 - num(b_42986))), ({ const Value t91347[] = {Value(0.94)}; call(G.stone_388, undefined, t91347, uint32_t(1)); })}; invoke(t91345, NM(204), SITE(59641), t91346, uint32_t(5)); }); });
(void)({ const Value t91348 = P14_42971; ({ const Value t91349[] = {add(q2_42988, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t91348, NM(204), SITE(59642), t91349, uint32_t(6)); }); });
(void)({ const Value t91350 = P14_42971; ({ const Value t91351[] = {listed({listed({q2_42988, Value(6.2)}), listed({add(q2_42988, Value(0.45)), Value(9.4)}), listed({add(q2_42988, Value(0.9)), Value(6.2)})}), ({ const Value t91352[] = {Value(0.8)}; call(G.stone_388, undefined, t91352, uint32_t(1)); })}; invoke(t91350, NM(203), SITE(59643), t91351, uint32_t(2)); }); });
}
}
}
{ double e_42989 = (D9_42975 - 1.0);
for (; (e_42989 >= 0.0); (e_42989 = (e_42989 - 1.0))) {
for (Walk t91354(listed({Value((-1.0)), Value(1.0)})); t91354.next();) { Value d_42990 = t91354.now();
{
double u0_42991 = f6367(Value(e_42989)); double u1_42992 = f6367(Value((e_42989 + 1.0))); double h4_42993 = (12.0 + (5.0 * num(({ const Value t91355[] = {get(i_42969, NM(72), SITE(59644)), Value(e_42989), add(d_42990, Value(2.0))}; call(G.hash_29, undefined, t91355, uint32_t(3)); })))); Value q2_42994 = ({ Value t91357 = G.TINTS_389; element(t91357, double(i32((num(({ const Value t91356[] = {get(i_42969, NM(72), SITE(59645)), Value(e_42989), add(d_42990, Value(5.0))}; call(G.hash_29, undefined, t91356, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_42995 = f6368(Value((num(d_42990) * W6_42974)), 0.0, Value(u0_42991)); Value B8_42996 = f6368(Value((num(d_42990) * W6_42974)), h4_42993, Value(u0_42991)); Value C3_42997 = f6368(Value((num(d_42990) * W6_42974)), h4_42993, Value(u1_42992)); Value E2_42998 = f6368(Value((num(d_42990) * W6_42974)), 0.0, Value(u1_42992));
(void)({ const Value t91358 = P14_42971; ({ const Value t91359[] = {listed({A3_42995, B8_42996, C3_42997, E2_42998}), q2_42994}; invoke(t91358, NM(203), SITE(59646), t91359, uint32_t(2)); }); });
(void)({ const Value t91360 = P14_42971; ({ const Value t91361[] = {listed({A3_42995, B8_42996, C3_42997, E2_42998}), Value((less(d_42990, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t91360, NM(210), SITE(59647), t91361, uint32_t(2)); }); });
Value s2_42999 = listed({({ double t91363 = (num(d_42990) * W6_42974); f6368(Value(t91363), 0.3, ({ const Value t91362[] = {Value(u0_42991), Value(u1_42992), Value(0.1)}; call(G.mix_26, undefined, t91362, uint32_t(3)); })); }), ({ double t91365 = (num(d_42990) * W6_42974); f6368(Value(t91365), 3.2, ({ const Value t91364[] = {Value(u0_42991), Value(u1_42992), Value(0.1)}; call(G.mix_26, undefined, t91364, uint32_t(3)); })); }), ({ double t91367 = (num(d_42990) * W6_42974); f6368(Value(t91367), 3.2, ({ const Value t91366[] = {Value(u0_42991), Value(u1_42992), Value(0.9)}; call(G.mix_26, undefined, t91366, uint32_t(3)); })); }), ({ double t91369 = (num(d_42990) * W6_42974); f6368(Value(t91369), 0.3, ({ const Value t91368[] = {Value(u0_42991), Value(u1_42992), Value(0.9)}; call(G.mix_26, undefined, t91368, uint32_t(3)); })); })});
(void)({ const Value t91370 = P14_42971; ({ const Value t91371[] = {s2_42999, ({ const Value t91372 = K_42968; ({ const Value t91373[] = {({ const Value t91374 = K_42968; ({ const Value t91375[] = {({ const Value t91376 = L2_42973; ({ const Value t91377[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t91376, NM(229), SITE(59648), t91377, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t91380 = (0.85 * num(({ const Value t91378 = L2_42973; ({ const Value t91379[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t91378, NM(171), SITE(59649), t91379, uint32_t(4)); }); }))); (t91380 * ((less(get(K_42968, NM(68), SITE(59650)), Value(21.5), 1) || less(get(K_42968, NM(68), SITE(59651)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t91374, NM(189), SITE(59652), t91375, uint32_t(3)); }); })}; invoke(t91372, NM(188), SITE(59653), t91373, uint32_t(1)); }); }), Value((e_42989 < 4.0))}; invoke(t91370, NM(203), SITE(59654), t91371, uint32_t(3)); }); });
(void)({ const Value t91381 = P14_42971; ({ const Value t91382[] = {listed({({ double t91384 = (num(d_42990) * W6_42974); f6368(Value(t91384), 3.3, ({ const Value t91383[] = {Value(u0_42991), Value(u1_42992), Value(0.06)}; call(G.mix_26, undefined, t91383, uint32_t(3)); })); }), ({ double t91386 = (num(d_42990) * W6_42974); f6368(Value(t91386), 4.0, ({ const Value t91385[] = {Value(u0_42991), Value(u1_42992), Value(0.06)}; call(G.mix_26, undefined, t91385, uint32_t(3)); })); }), ({ double t91388 = (num(d_42990) * W6_42974); f6368(Value(t91388), 4.0, ({ const Value t91387[] = {Value(u0_42991), Value(u1_42992), Value(0.94)}; call(G.mix_26, undefined, t91387, uint32_t(3)); })); }), ({ double t91390 = (num(d_42990) * W6_42974); f6368(Value(t91390), 3.3, ({ const Value t91389[] = {Value(u0_42991), Value(u1_42992), Value(0.94)}; call(G.mix_26, undefined, t91389, uint32_t(3)); })); })}), ({ Value t91391 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t91391, Jmod(num(add(add(Value((e_42989 * 2.0)), d_42990), Value(7.0))), 5.0)); }), Value(false)}; invoke(t91381, NM(203), SITE(59655), t91382, uint32_t(3)); }); });
if ((e_42989 < 6.0)) {
{ double f3_43000 = 0.0;
for (; (f3_43000 < 3.0); (f3_43000 = (f3_43000 + 1.0))) {
{ double k_43001 = 0.0;
for (; (k_43001 < 2.0); (k_43001 = (k_43001 + 1.0))) {
{
Value g_43002 = ({ const Value t91394[] = {Value(u0_42991), Value(u1_42992), Value((0.2 + (k_43001 * 0.42)))}; call(G.mix_26, undefined, t91394, uint32_t(3)); }); Value g2_43003 = ({ const Value t91395[] = {Value(u0_42991), Value(u1_42992), Value((0.4 + (k_43001 * 0.42)))}; call(G.mix_26, undefined, t91395, uint32_t(3)); }); double y_43004 = (5.0 + (f3_43000 * 3.0));
if (((y_43004 + 1.8) > h4_42993)) {
continue;
}
(void)({ const Value t91396 = P14_42971; ({ const Value t91397[] = {listed({f6368(Value((num(d_42990) * W6_42974)), y_43004, g_43002), f6368(Value((num(d_42990) * W6_42974)), (y_43004 + 1.7), g_43002), f6368(Value((num(d_42990) * W6_42974)), (y_43004 + 1.7), g2_43003), f6368(Value((num(d_42990) * W6_42974)), y_43004, g2_43003)}), ({ const Value t91398 = K_42968; ({ const Value t91399[] = {({ const Value t91400 = K_42968; ({ const Value t91401[] = {({ const Value t91402 = L2_42973; ({ const Value t91403[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t91402, NM(229), SITE(59656), t91403, uint32_t(1)); }); }), G.WARM3_262, Value((0.85 * num(({ const Value t91404 = L2_42973; ({ const Value t91405[] = {({ const Value t91406[] = {get(i_42969, NM(72), SITE(59657)), Value(e_42989), Value(f3_43000)}; call(G.hash_29, undefined, t91406, uint32_t(3)); }), ({ const Value t91407[] = {get(i_42969, NM(72), SITE(59658)), Value(e_42989), Value((f3_43000 + 4.0))}; call(G.hash_29, undefined, t91407, uint32_t(3)); })}; invoke(t91404, NM(231), SITE(59659), t91405, uint32_t(2)); }); }))))}; invoke(t91400, NM(189), SITE(59660), t91401, uint32_t(3)); }); })}; invoke(t91398, NM(188), SITE(59661), t91399, uint32_t(1)); }); }), Value(false)}; invoke(t91396, NM(203), SITE(59662), t91397, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_42978 = ({ const Value t91408[] = {K_42968}; call(G.doyOf_270, undefined, t91408, uint32_t(1)); }); bool xmas_42979 = (less(doy_42978, Value(328.0), 1) || less(doy_42978, Value(6.0), 0));
for (Walk t91409(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t91409.next();) { Value e_43005 = t91409.now();
{
double u_43006 = f6367(e_43005); Value l_43007 = Value(array());
{ double k_43008 = 0.0;
for (; (k_43008 <= 12.0); (k_43008 = (k_43008 + 1.0))) {
(void)({ const Value t91411 = l_43007; ({ const Value t91412[] = {({ double t91413 = ((-W6_42974) + (((2.0 * W6_42974) * k_43008) / 12.0)); f6368(Value(t91413), (8.6 - (1.4 * std::sin(((k_43008 / 12.0) * M_PI)))), Value(u_43006)); })}; invoke(t91411, NM(5), SITE(59663), t91412, uint32_t(1)); }); });
} }
(void)({ const Value t91414 = P14_42971; ({ const Value t91415[] = {listed({l_43007}), get(P14_42971, NM(196), SITE(59664)), Value(0.8)}; invoke(t91414, NM(205), SITE(59665), t91415, uint32_t(3)); }); });
if (xmas_42979) {
{ double k_43009 = 1.0;
for (; (k_43009 < 12.0); (k_43009 = (k_43009 + 1.0))) {
{
(void)({ const Value t91417 = P14_42971; ({ Arr* t91418 = array(4); spread(t91418, element(l_43007, k_43009)); t91418->push(Value(Jmax(1.2, ((0.3 * num(get(P14_42971, NM(191), SITE(59666)))) * (1.0 - u_43006))))); t91418->push(({ Value t91419 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t91419, Jmod(k_43009, 3.0)); })); t91418->push(Value(0.95)); const Value t91418r = invoke(t91417, NM(217), SITE(59667), t91418->a, uint32_t(t91418->n)); keep(t91418); t91418r; }); });
}
} }
}
}
}
if (less(get(get(K_42968, NM(190), SITE(59668)), NM(321), SITE(59669)), Value((-12.0)), 1)) {
{ double e_43010 = 0.0;
for (; (e_43010 < 16.0); (e_43010 = (e_43010 + 1.0))) {
{
double u_43011 = f6367(Value(((6.4 * (1.0 - (e_43010 / 16.0))) + 0.1))); Value v_43012 = ({ const Value t91421[] = {K_42968, Value(0.8), Value(0.3), ({ const Value t91422[] = {Value(e_43010), Value(4.0)}; call(G.hash_29, undefined, t91422, uint32_t(2)); })}; call(G.toFro_269, undefined, t91421, uint32_t(4)); }); const Value t91425 = listOf(f6368(({ double t91424 = (((num(({ const Value t91423[] = {Value(e_43010), get(i_42969, NM(72), SITE(59670))}; call(G.hash_29, undefined, t91423, uint32_t(2)); })) - 0.5) * W6_42974) * 1.7); add(Value(t91424), get(v_43012, NM(0), SITE(59671))); }), 0.0, Value(u_43011))); Value x_43013 = element(t91425, 0.0); Value y_43014 = element(t91425, 1.0); double k_43015 = (1.0 - u_43011); const Value t91428 = listOf(listed({({ const Value t91426 = P14_42971; ({ const Value t91427[] = {x_43013}; invoke(t91426, NM(76), SITE(59672), t91427, uint32_t(1)); }); })})); Value X_43016 = element(t91428, 0.0); double h4_43017 = ((1.72 * k_43015) * num(get(P14_42971, NM(191), SITE(59673))));
for (Walk t91429(listed({Value((-1.0)), Value(1.0)})); t91429.next();) { Value q2_43018 = t91429.now();
{
(void)({ const Value t91430 = c2_42972; invoke(t91430, NM(132), SITE(59674), nullptr, uint32_t(0)); });
(void)({ const Value t91431 = c2_42972; ({ const Value t91432[] = {add(X_43016, Value(((num(q2_43018) * h4_43017) * 0.02))), Value((num(({ const Value t91433 = P14_42971; ({ const Value t91434[] = {y_43014}; invoke(t91433, NM(198), SITE(59675), t91434, uint32_t(1)); }); })) - (h4_43017 * 0.5)))}; invoke(t91431, NM(139), SITE(59676), t91432, uint32_t(2)); }); });
(void)({ const Value t91435 = c2_42972; ({ const Value t91436[] = {add(X_43016, Value(({ double t91438 = (num(q2_43018) * h4_43017); (t91438 * (0.05 + (0.05 * std::fabs(std::sin(({ double t91437 = (num(get(K_42968, NM(94), SITE(59677))) * 2.6); (t91437 + e_43010); })))))); }))), ({ const Value t91439 = P14_42971; ({ const Value t91440[] = {y_43014}; invoke(t91439, NM(198), SITE(59678), t91440, uint32_t(1)); }); })}; invoke(t91435, NM(138), SITE(59679), t91436, uint32_t(2)); }); });
(void)({ const Value t91443 = ({ const Value t91441 = P14_42971; ({ const Value t91442[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t91441, NM(199), SITE(59680), t91442, uint32_t(1)); }); }); set(c2_42972, NM(131), t91443, SITE(59681)); t91443; });
(void)({ const double t91444 = Jmax(0.8, (h4_43017 * 0.085)); set(c2_42972, NM(135), Value(t91444), SITE(59682)); t91444; });
(void)({ const Value t91445 = c2_42972; invoke(t91445, NM(136), SITE(59683), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t91446 = c2_42972; invoke(t91446, NM(132), SITE(59684), nullptr, uint32_t(0)); });
(void)({ const Value t91447 = c2_42972; ({ const Value t91448[] = {X_43016, Value((num(({ const Value t91449 = P14_42971; ({ const Value t91450[] = {y_43014}; invoke(t91449, NM(198), SITE(59685), t91450, uint32_t(1)); }); })) - (h4_43017 * 0.65))), Value((h4_43017 * 0.12)), Value((h4_43017 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t91447, NM(133), SITE(59686), t91448, uint32_t(7)); }); });
(void)({ const Value t91454 = ({ const Value t91451 = P14_42971; ({ const Value t91452[] = {({ Value t91453 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t91453, Jmod(e_43010, 5.0)); })}; invoke(t91451, NM(199), SITE(59687), t91452, uint32_t(1)); }); }); set(c2_42972, NM(49), t91454, SITE(59688)); t91454; });
(void)({ const Value t91455 = c2_42972; invoke(t91455, NM(134), SITE(59689), nullptr, uint32_t(0)); });
(void)({ const Value t91456 = c2_42972; invoke(t91456, NM(132), SITE(59690), nullptr, uint32_t(0)); });
(void)({ const Value t91457 = c2_42972; ({ const Value t91458[] = {X_43016, Value((num(({ const Value t91459 = P14_42971; ({ const Value t91460[] = {y_43014}; invoke(t91459, NM(198), SITE(59691), t91460, uint32_t(1)); }); })) - (h4_43017 * 0.92))), Value((h4_43017 * 0.085)), Value(0.0), Value(G.TAU6_260)}; invoke(t91457, NM(146), SITE(59692), t91458, uint32_t(5)); }); });
(void)({ const Value t91463 = ({ const Value t91461 = P14_42971; ({ const Value t91462[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t91461, NM(199), SITE(59693), t91462, uint32_t(1)); }); }); set(c2_42972, NM(49), t91463, SITE(59694)); t91463; });
(void)({ const Value t91464 = c2_42972; invoke(t91464, NM(134), SITE(59695), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t91465[] = {K_42968, i_42969, Value((num(get(i_42969, NM(74), SITE(59696))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(92), {TX(606)})}), listed({Value((-1.0)), made(SHAPE(1116), {Value(1.0), Value((num(get(K_42968, NM(94), SITE(59697))) * 5.0))})}), listed({Value(3.4), made(SHAPE(532), {TX(46)})}), listed({Value(6.0), made(SHAPE(171), {Value((-1.0))})})})}; call(G.people_395, undefined, t91465, uint32_t(4)); });
(void)({ const Value t91466 = P14_42971; ({ const Value t91467[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t91466, NM(219), SITE(59698), t91467, uint32_t(5)); }); });
for (Walk t91468(listed({Value((-1.0)), Value(1.0)})); t91468.next();) { Value d_43019 = t91468.now();
{
double a2_43020 = (less(d_43019, Value(0.0), 0) ? ((-W6_42974) - 15.0) : W6_42974);
(void)({ double t91469 = (16.5 + (2.0 * num(d_43019))); double t91470 = double(i32(num(add(get(i_42969, NM(72), SITE(59699)), d_43019))) & i32(1023.0)); f189(P14_42971, a2_43020, 15.0, t91469, t91470, get(P14_42971, NM(191), SITE(59700)), Value(true)); });
(void)({ const Value t91471 = P14_42971; ({ const Value t91472[] = {Value((a2_43020 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t91473 = K_42968; ({ const Value t91474[] = {({ const Value t91475 = K_42968; ({ const Value t91476[] = {({ const Value t91477 = L2_42973; ({ const Value t91478[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t91477, NM(229), SITE(59701), t91478, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t91479 = L2_42973; ({ const Value t91480[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t91479, NM(171), SITE(59702), t91480, uint32_t(4)); }); }))))}; invoke(t91475, NM(189), SITE(59703), t91476, uint32_t(3)); }); })}; invoke(t91473, NM(188), SITE(59704), t91474, uint32_t(1)); }); })}; invoke(t91471, NM(204), SITE(59705), t91472, uint32_t(5)); }); });
(void)({ const Value t91481 = P14_42971; ({ const Value t91482[] = {Value(a2_43020), Value(3.1), Value(15.0), Value(1.3), (less(d_43019, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t91481, NM(204), SITE(59706), t91482, uint32_t(5)); }); });
(void)({ const Value t91483 = P14_42971; ({ const Value t91484[] = {(less(d_43019, Value(0.0), 0) ? TX(5985) : TX(5986)), Value((a2_43020 + 7.5)), Value(3.34), Value(1.12)}; invoke(t91483, NM(60), SITE(59707), t91484, uint32_t(4)); }); });
}
}
return undefined;
}
// lakes 14054
Value w6575(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44599 = c[0]; Value X_44600 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t96404[] = {({ Value t96407 = ({ const Value t96405[] = {sd_44599, Value(1422.0), Value((num(X_44600) / 2300.0))}; call(G.noise_30, undefined, t96405, uint32_t(3)); }); add(t96407, Value((0.3 * num(({ const Value t96406[] = {sd_44599, Value(1423.0), Value((num(X_44600) / 700.0))}; call(G.noise_30, undefined, t96406, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_28, undefined, t96404, uint32_t(3)); })))));
}
// share 14439
Value w6629(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_44894 = c.fn->held_()[0]; const Value K_44885 = c.fn->held_()[1];  Value X_44931 = c[0]; Value zz_44932 = c[1]; 
return Value(({ Value t97073 = ({ const Value t97069[] = {({ const Value t97070[] = {sd_44894, Value((1670.0 + (less(zz_44932, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_44931) / 420.0))}; call(G.noise_30, undefined, t97070, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_28, undefined, t97069, uint32_t(3)); }); (num(t97073) * num(({ const Value t97071 = get(K_44885, NM(90), SITE(63439)); ({ const Value t97072[] = {X_44931, Value(function(w6630, "", 1, {}, 2))}; invoke(t97071, NM(266), SITE(63440), t97072, uint32_t(2)); }); }))); }));
}
// function 14853
Value w6649(const Call& c) { Globals& G = *now_; (void)c;     Value K_45017 = c[0]; Value i_45018 = c[1]; Value T4_45019 = c[2]; 
Value key7_45020 = ({ Value t97243 = add(get(get(K_45017, NM(90), SITE(63556)), NM(72), SITE(63557)), TX(102)); add(t97243, get(i_45018, NM(81), SITE(63558))); });
Value g_45021 = ({ const Value t97244 = G.capes_486; ({ const Value t97245[] = {key7_45020}; invoke(t97244, NM(147), SITE(63559), t97245, uint32_t(1)); }); });
if (!truthy(g_45021)) {
{
(void)(g_45021 = made(SHAPE(754), {Value(1.0)}));
Value eye3_45023 = add(({ const Value t97246 = get(K_45017, NM(90), SITE(63560)); ({ const Value t97247[] = {get(i_45018, NM(81), SITE(63561))}; invoke(t97246, NM(338), SITE(63562), t97247, uint32_t(1)); }); }), Value(4.6));
{ double e_45024 = 0.0;
for (; truthy(({ const bool t97249 = (e_45024 < 60.0); !t97249 ? Value(t97249) : get(g_45021, NM(1192), SITE(63563)); })); (e_45024 = (e_45024 + 1.0))) {
{
Value X_45025 = ({ Value t97251 = get(i_45018, NM(81), SITE(63564)); add(t97251, Value((({ double t97250 = (truthy(double(i32(e_45024) & i32(1.0))) ? 1.0 : (-1.0)); (t97250 * double(i32(e_45024) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_45026 = ({ Value t97252 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t97252, Jmod(double(i32(e_45024) >> (u32(1.0) & 31)), 4.0)); }); Value h4_45027 = ({ const Value t97253 = get(K_45017, NM(62), SITE(63565)); ({ const Value t97254[] = {X_45025, z_45026}; invoke(t97253, NM(6), SITE(63566), t97254, uint32_t(2)); }); });
if (less(h4_45027, Value(22.0), 0)) {
continue;
}
bool ok2_45028 = true;
{ double p_45029 = 54.0;
for (; (({ double t97256 = p_45029; (t97256 < (num(z_45026) - 30.0)); }) && ok2_45028); (void)(p_45029 = (p_45029 * 1.1))) {
if (({ double t97260 = ({ double t97259 = (num(({ const Value t97257 = get(K_45017, NM(62), SITE(63567)); ({ const Value t97258[] = {X_45025, Value(p_45029)}; invoke(t97257, NM(6), SITE(63568), t97258, uint32_t(2)); }); })) - num(eye3_45023)); (t97259 / p_45029); }); (t97260 > (((num(h4_45027) - num(eye3_45023)) / num(z_45026)) + 0.004)); })) {
(void)(ok2_45028 = false);
}
} }
if (ok2_45028) {
(void)(g_45021 = made(SHAPE(1161), {X_45025, z_45026}));
}
}
} }
if (less(get(G.capes_486, NM(148), SITE(63569)), Value(200.0), 1)) {
(void)({ const Value t97261 = G.capes_486; invoke(t97261, NM(149), SITE(63570), nullptr, uint32_t(0)); });
}
(void)({ const Value t97262 = G.capes_486; ({ const Value t97263[] = {key7_45020, g_45021}; invoke(t97262, NM(150), SITE(63571), t97263, uint32_t(2)); }); });
}
}
if (truthy(get(g_45021, NM(1192), SITE(63572)))) {
return undefined;
}
double m3_45022 = ({ Value t97265 = get(K_45017, NM(154), SITE(63573)); (num(t97265) / num(({ Value t97264 = get(g_45021, NM(74), SITE(63574)); add(t97264, get(K_45017, NM(249), SITE(63575))); }))); });
(void)({ const Value t97266 = G.sights2_436; ({ const Value t97267[] = {K_45017, ({ Obj* t97268 = object(3); copyInto(t97268, i_45018); t97268->put(NM(81), get(g_45021, NM(76), SITE(63576))); t97268->put(NM(74), get(g_45021, NM(74), SITE(63577))); Value{t97268}; }), ({ Obj* t97269 = object(5); copyInto(t97269, T4_45019); t97269->put(NM(76), ({ const Value t97270 = K_45017; ({ const Value t97271[] = {get(g_45021, NM(76), SITE(63578)), get(g_45021, NM(74), SITE(63579))}; invoke(t97270, NM(260), SITE(63580), t97271, uint32_t(2)); }); })); t97269->put(NM(33), add(({ const Value t97272 = K_45017; ({ const Value t97273[] = {({ const Value t97274 = get(K_45017, NM(62), SITE(63581)); ({ const Value t97275[] = {get(g_45021, NM(76), SITE(63582)), get(g_45021, NM(74), SITE(63583))}; invoke(t97274, NM(6), SITE(63584), t97275, uint32_t(2)); }); }), get(g_45021, NM(74), SITE(63585))}; invoke(t97272, NM(261), SITE(63586), t97273, uint32_t(2)); }); }), Value(1.0))); t97269->put(NM(191), Value(m3_45022)); t97269->put(NM(197), ({ const Value t97276[] = {K_45017, get(g_45021, NM(74), SITE(63587))}; call(G.near22_458, undefined, t97276, uint32_t(2)); })); Value{t97269}; })}; invoke(t97266, NM(2486), SITE(63588), t97267, uint32_t(3)); }); });
return undefined;
}
// tram 15750
Value w6718(const Call& c) { Globals& G = *now_; (void)c;     Value K_45323 = c[0]; Value q2_45324 = c[1]; Value T4_45325 = c[2]; 
Value g_45326 = ({ const Value t97930[] = {K_45323, Value(190.0), Value(8.5), Value((num(({ const Value t97931 = T4_45325; ({ const Value t97932[] = {Value(1.0)}; invoke(t97931, NM(97), SITE(63986), t97932, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t97930, uint32_t(4)); }); Value X_45327 = ({ Value t97933 = get(q2_45324, NM(81), SITE(63987)); add(t97933, get(g_45326, NM(0), SITE(63988))); }); Value q1_45328 = ({ Value t97934 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t97934, Jmod(std::fabs(num(get(q2_45324, NM(78), SITE(63989)))), 3.0)); }); const Value t97935 = K_45323; needObject(t97935); Value c2_45329 = get(t97935, NM(99), SITE(63990)); double n3_45330 = 3.0; Value hold4_45331 = get(g_45326, NM(85), SITE(63991));
{ double e_45336 = 0.0;
for (; (e_45336 < n3_45330); (e_45336 = (e_45336 + 1.0))) {
{
double Xm_45337 = (num(X_45327) - ((e_45336 - 1.0) * 9.6)); const Value t97939 = listOf(({ const Value t97937 = T4_45325; ({ const Value t97938[] = {Value(Xm_45337)}; invoke(t97937, NM(6), SITE(63992), t97938, uint32_t(1)); }); })); Value x_45338 = element(t97939, 0.0); Value y_45339 = element(t97939, 1.0);
if ((less(x_45338, Value((num(get(get(K_45323, NM(204), SITE(63993)), NM(0), SITE(63994))) - 60.0)), 0) || less(x_45338, add(get(K_45323, NM(264), SITE(63995)), Value(60.0)), 1))) {
continue;
}
Value P14_45340 = ({ Value t97941 = ({ Obj* t97940 = object(3); copyInto(t97940, T4_45325); t97940->put(NM(0), x_45338); t97940->put(NM(33), y_45339); Value{t97940}; }); f89(K_45323, t97941, made(SHAPE(171), {hold4_45331})); }); bool front5_45341 = (e_45336 == 0.0);
(void)({ const Value t97942 = P14_45340; ({ const Value t97943[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front5_45341 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front5_45341 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front5_45341 ? 4.7 : 4.6)), Value(0.35)})}), q1_45328}; invoke(t97942, NM(203), SITE(63996), t97943, uint32_t(2)); }); });
(void)({ const Value t97944 = P14_45340; ({ const Value t97945[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t97944, NM(204), SITE(63997), t97945, uint32_t(6)); }); });
(void)({ const Value t97946 = P14_45340; ({ const Value t97947[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(408), {Value(1.0)})}; invoke(t97946, NM(214), SITE(63998), t97947, uint32_t(10)); }); });
if (front5_45341) {
{
(void)({ const Value t97948 = P14_45340; ({ const Value t97949[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t97948, NM(203), SITE(63999), t97949, uint32_t(2)); }); });
(void)({ const Value t97950 = P14_45340; ({ const Value t97951[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t97950, NM(217), SITE(64000), t97951, uint32_t(6)); }); });
}
}
if ((e_45336 == 1.0)) {
(void)({ const Value t97952 = P14_45340; ({ const Value t97953[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P14_45340, NM(196), SITE(64001)), Value(1.0)}; invoke(t97952, NM(205), SITE(64002), t97953, uint32_t(3)); }); });
}
}
} }
(void)({ c2_45329; undefined; });
const Value t97956 = listOf(({ const Value t97954 = T4_45325; ({ const Value t97955[] = {Value((num(get(q2_45324, NM(81), SITE(64003))) - 40.0))}; invoke(t97954, NM(6), SITE(64004), t97955, uint32_t(1)); }); })); Value a2_45332 = element(t97956, 0.0); Value y02_45333 = element(t97956, 1.0); const Value t97959 = listOf(({ const Value t97957 = T4_45325; ({ const Value t97958[] = {add(get(q2_45324, NM(81), SITE(64005)), Value(40.0))}; invoke(t97957, NM(6), SITE(64006), t97958, uint32_t(1)); }); })); Value b_45334 = element(t97959, 0.0); Value y12_45335 = element(t97959, 1.0);
(void)({ const Value t97960 = c2_45329; invoke(t97960, NM(132), SITE(64007), nullptr, uint32_t(0)); });
(void)({ const Value t97961 = c2_45329; ({ const Value t97962[] = {a2_45332, add(y02_45333, Value(0.5))}; invoke(t97961, NM(139), SITE(64008), t97962, uint32_t(2)); }); });
(void)({ const Value t97963 = c2_45329; ({ const Value t97964[] = {b_45334, add(y12_45335, Value(0.5))}; invoke(t97963, NM(138), SITE(64009), t97964, uint32_t(2)); }); });
(void)({ const Value t97967 = ({ const Value t97965 = T4_45325; ({ const Value t97966[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t97965, NM(134), SITE(64010), t97966, uint32_t(1)); }); }); set(c2_45329, NM(131), t97967, SITE(64011)); t97967; });
(void)({ const double t97968 = 1.0; set(c2_45329, NM(135), Value(t97968), SITE(64012)); t97968; });
(void)({ const Value t97969 = c2_45329; invoke(t97969, NM(136), SITE(64013), nullptr, uint32_t(0)); });
return undefined;
}
// species 16295
Value w6762(const Call& c) { (void)c;     Value r_45597 = c[0]; 
return (less(r_45597, Value(0.6), 0) ? listed({TX(70), Value(9.0), Value(18.0)}) : (less(r_45597, Value(0.82), 0) ? listed({TX(90), Value(12.0), Value(20.0)}) : listed({TX(77), Value(1.5), Value(4.0)})));
}
// gate 19209
Value w6911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46096 = c[0]; Value v_46097 = c[1]; Value hit2_46098 = c[2]; Value t_46099 = c[3]; 
Value T4_46100 = get(self, NM(798), SITE(65686));
if (truthy(({ const bool t99986 = !truthy(hit2_46098); t99986 ? Value(t99986) : get(self, NM(1153), SITE(65687)); }))) {
return Value(true);
}
double half5_46101 = (num(({ Value t99987 = get(hit2_46098, NM(11), SITE(65688)); add(t99987, get(T4_46100, NM(11), SITE(65689))); })) / 2.0); Value need3_46102 = add(({ const Value t99988 = self; ({ const Value t99989[] = {Value(((num(get(hit2_46098, NM(81), SITE(65690))) - num(s2_46096)) - half5_46101)), Value(half5_46101), Value((num(v_46097) - num(get(hit2_46098, NM(141), SITE(65691)))))}; invoke(t99988, NM(509), SITE(65692), t99989, uint32_t(3)); }); }), Value(1.0));
for (Walk t99990(get(T4_46100, NM(156), SITE(65693))); t99990.next();) { Value o_46103 = t99990.now();
if (((less(get(o_46103, NM(85), SITE(65694)), Value(0.0), 0) && !truthy(get(o_46103, NM(497), SITE(65695)))) && less(get(o_46103, NM(141), SITE(65696)), Value(3.0), 1))) {
{
double d_46104 = (num(get(o_46103, NM(81), SITE(65697))) - num(s2_46096));
if (((d_46104 < 0.0) || less(Value(d_46104), add(Value(G.FAR_625), v_46097), 1))) {
continue;
}
double tm_46105 = ({ double t99992 = (d_46104 - (num(({ Value t99991 = get(o_46103, NM(11), SITE(65698)); add(t99991, get(T4_46100, NM(11), SITE(65699))); })) / 2.0)); (t99992 / num(add(v_46097, get(o_46103, NM(141), SITE(65700))))); });
if ((less(Value(tm_46105), need3_46102, 0) && (tm_46105 > (-0.2)))) {
{
if ((({ Value t99994 = get(T4_46100, NM(94), SITE(65701)); (num(t99994) - num(({ const Value t99993 = get(self, NM(1416), SITE(65702)); truthy(t99993) ? t99993 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t99995 = get(self, NM(2147), SITE(65703)); const Value t99997 = get(t99995, NM(822), SITE(65704)); const double t99998 = (num(t99997) + 1.0); set(t99995, NM(822), Value(t99998), SITE(65705)); t99998; });
}
(void)({ const Value t99999 = get(T4_46100, NM(94), SITE(65706)); set(self, NM(1416), t99999, SITE(65707)); t99999; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// step 19585
Value w6942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46287 = c[0]; Value s2_46288 = c[1]; Value v_46289 = c[2]; Value R3_46290 = c[3]; Value back4_46291 = c[4]; 
Value T4_46292 = get(self, NM(798), SITE(66236)); Value l_46293 = get(self, NM(156), SITE(66237));
if (!truthy(lengthOf(l_46293, SITE(66238)))) {
return undefined;
}
{ double i_46294 = (num(lengthOf(l_46293, SITE(66239))) - 1.0);
for (; (i_46294 >= 0.0); (i_46294 = (i_46294 - 1.0))) {
{
Value o_46295 = element(l_46293, i_46294);
if ((({ const Value t100459 = o_46295; const Value t100461 = get(t100459, NM(2273), SITE(66240)); const double t100462 = (num(t100461) - num(dt_46287)); set(t100459, NM(2273), Value(t100462), SITE(66241)); t100462; }) <= 0.0)) {
{
(void)({ const double t100463 = 0.4; set(o_46295, NM(2273), Value(t100463), SITE(66242)); t100463; });
(void)({ const Value t100466 = ({ const Value t100464 = T4_46292; ({ const Value t100465[] = {o_46295, get(o_46295, NM(81), SITE(66243))}; invoke(t100464, NM(2567), SITE(66244), t100465, uint32_t(2)); }); }); set(o_46295, NM(2169), t100466, SITE(66245)); t100466; });
}
}
(void)({ const Value t100467 = o_46295; const Value t100469 = get(t100467, NM(141), SITE(66246)); const Value t100470 = add(t100469, ({ const Value t100471[] = {Value(({ Value t100472 = get(o_46295, NM(2169), SITE(66247)); (num(t100472) - num(get(o_46295, NM(141), SITE(66248)))); })), Value(((-2.4) * num(dt_46287))), Value((0.9 * num(dt_46287)))}; call(G.clamp_25, undefined, t100471, uint32_t(3)); })); set(t100467, NM(141), t100470, SITE(66249)); t100470; });
(void)({ const Value t100473 = o_46295; const Value t100475 = get(t100473, NM(81), SITE(66250)); const Value t100476 = add(t100475, Value((num(get(o_46295, NM(141), SITE(66251))) * num(dt_46287)))); set(t100473, NM(81), t100476, SITE(66252)); t100476; });
(void)({ const Value t100477 = o_46295; const Value t100479 = get(t100477, NM(516), SITE(66253)); const Value t100480 = add(t100479, Value((num(get(o_46295, NM(141), SITE(66254))) * num(dt_46287)))); set(t100477, NM(516), t100480, SITE(66255)); t100480; });
(void)({ const Value t100481 = o_46295; const Value t100483 = get(t100481, NM(1143), SITE(66256)); const Value t100484 = add(t100483, dt_46287); set(t100481, NM(1143), t100484, SITE(66257)); t100484; });
double d_46296 = (num(get(o_46295, NM(81), SITE(66258))) - num(s2_46288));
if ((std::fabs(d_46296) > G.REACH_631)) {
{
(void)({ const Value t100485 = l_46293; ({ const Value t100486[] = {Value(i_46294), Value(1.0)}; invoke(t100485, NM(284), SITE(66259), t100486, uint32_t(2)); }); });
continue;
}
}
double dv2_46297 = (num(get(o_46295, NM(141), SITE(66260))) - num(v_46289)); bool ahead2_46298 = (d_46296 > 0.0); double edge5_46299 = (ahead2_46298 ? ({ Value t100488 = add(R3_46290, Value(20.0)); Jmax(num(t100488), (num(({ const Value t100487 = get(o_46295, NM(305), SITE(66261)); truthy(t100487) ? t100487 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back4_46291) - 6.0), ((dv2_46297 > 14.0) ? (40.0 + (dv2_46297 * 9.0)) : 0.0))));
if ((ahead2_46298 ? (d_46296 > edge5_46299) : (d_46296 < edge5_46299))) {
continue;
}
Value q2_46300 = ({ const Value t100489 = get(T4_46292, NM(32), SITE(66262)); ({ const Value t100490[] = {get(o_46295, NM(81), SITE(66263))}; invoke(t100489, NM(87), SITE(66264), t100490, uint32_t(1)); }); });
(void)({ const Value t100491 = q2_46300; set(o_46295, NM(524), t100491, SITE(66265)); t100491; });
(void)({ const Value t100493 = ({ const Value t100492[] = {q2_46300, Value(1.0)}; call(G.lanesOf_44, undefined, t100492, uint32_t(2)); }); set(o_46295, NM(2568), t100493, SITE(66266)); t100493; });
(void)({ const double t100494 = 0.0; set(o_46295, NM(493), Value(t100494), SITE(66267)); t100494; });
(void)({ const Value t100498 = ({ const Value t100497 = ({ const Value t100495 = T4_46292; ({ const Value t100496[] = {o_46295, Value(0.0), q2_46300}; invoke(t100495, NM(420), SITE(66268), t100496, uint32_t(3)); }); }); set(o_46295, NM(479), t100497, SITE(66269)); t100497; }); set(o_46295, NM(6), t100498, SITE(66270)); t100498; });
(void)({ const Value t100501 = ({ const Value t100499 = T4_46292; ({ const Value t100500[] = {o_46295, get(o_46295, NM(81), SITE(66271))}; invoke(t100499, NM(2567), SITE(66272), t100500, uint32_t(2)); }); }); set(o_46295, NM(2169), t100501, SITE(66273)); t100501; });
(void)({ const double t100503 = ({ Value t100502 = get(o_46295, NM(141), SITE(66274)); Jmin(num(t100502), num(get(o_46295, NM(2169), SITE(66275)))); }); set(o_46295, NM(141), Value(t100503), SITE(66276)); t100503; });
if (!truthy(({ const Value t100504 = T4_46292; ({ const Value t100505[] = {o_46295}; invoke(t100504, NM(2569), SITE(66277), t100505, uint32_t(1)); }); }))) {
{
(void)({ const double t100506 = 1.0; set(o_46295, NM(493), Value(t100506), SITE(66278)); t100506; });
if ((less(get(o_46295, NM(2568), SITE(66279)), Value(2.0), 0) || ({ ({ const Value t100510 = ({ const Value t100509 = ({ const Value t100507 = T4_46292; ({ const Value t100508[] = {o_46295, Value(1.0), q2_46300}; invoke(t100507, NM(420), SITE(66280), t100508, uint32_t(3)); }); }); set(o_46295, NM(479), t100509, SITE(66281)); t100509; }); set(o_46295, NM(6), t100510, SITE(66282)); t100510; }); (!truthy(({ const Value t100511 = T4_46292; ({ const Value t100512[] = {o_46295}; invoke(t100511, NM(2569), SITE(66283), t100512, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t100513 = add(add(s2_46288, Value(edge5_46299)), Value((ahead2_46298 ? 1.0 : (-1.0)))); set(o_46295, NM(81), t100513, SITE(66284)); t100513; });
continue;
}
}
}
}
if ((!ahead2_46298 && (dv2_46297 > 14.0))) {
(void)({ const double t100515 = Jmax(num(({ const Value t100514 = get(o_46295, NM(305), SITE(66285)); truthy(t100514) ? t100514 : Value(0.0); })), (90.0 + (dv2_46297 * 9.0))); set(o_46295, NM(305), Value(t100515), SITE(66286)); t100515; });
}
(void)({ const Value t100516 = global(NM(2), SITE(66287)); ({ const Value t100517[] = {o_46295, made(SHAPE(1210), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_46295, NM(2568), SITE(66288))) - 1.0)), Value(false)})}; invoke(t100516, NM(400), SITE(66289), t100517, uint32_t(2)); }); });
(void)({ const Value t100518 = l_46293; ({ const Value t100519[] = {Value(i_46294), Value(1.0)}; invoke(t100518, NM(284), SITE(66290), t100519, uint32_t(2)); }); });
(void)({ const Value t100520 = get(T4_46292, NM(156), SITE(66291)); ({ const Value t100521[] = {o_46295}; invoke(t100520, NM(5), SITE(66292), t100521, uint32_t(1)); }); });
(void)({ Value t100523 = get(self, NM(2566), SITE(66294)); ({ const double t100522 = Jmin(6.0, num(add(element(get(self, NM(2566), SITE(66293)), (ahead2_46298 ? 0.0 : 1.0)), Value(1.0)))); put(t100523, Value((ahead2_46298 ? 0.0 : 1.0)), Value(t100522)); t100522; }); });
({ const Value t100524 = self; const Value t100526 = get(t100524, NM(508), SITE(66295)); const double t100527 = (num(t100526) + 1.0); set(t100524, NM(508), Value(t100527), SITE(66296)); t100527; });
}
} }
return undefined;
}
// z 19654
Value w6949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46311 = c[0]; 
return ({ const Value t100550 = get(get(self, NM(798), SITE(66316)), NM(32), SITE(66317)); ({ const Value t100551[] = {get(o_46311, NM(81), SITE(66318)), get(o_46311, NM(6), SITE(66319)), get(o_46311, NM(85), SITE(66320))}; invoke(t100550, NM(74), SITE(66321), t100551, uint32_t(3)); }); });
}
// under 21716
Value w7099(const Call& c) { Globals& G = *now_; (void)c;     Value t_47180 = c[0]; 
return made(SHAPE(1245), {Value(0.14), Value(((-num(G.PI3_673)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t103078[] = {Value((num(t_47180) * 5.0))}; call(G.sin2_668, undefined, t103078, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// juggle 21815
Value w7159(const Call& c) { Globals& G = *now_; (void)c;     Value t_47248 = c[0]; 
return made(SHAPE(1235), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t103199[] = {Value((num(t_47248) * 9.0))}; call(G.sin2_668, undefined, t103199, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t103200[] = {Value((num(t_47248) * 9.0))}; call(G.sin2_668, undefined, t103200, uint32_t(1)); })))))}), Value((-0.3))});
}
// g 25761
Value w7256(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H5_47606 = c.fn->held_()[0]; const Value X_47598 = c.fn->held_()[1]; const Value side7_47599 = c.fn->held_()[2];  Value z_47611 = c[0]; 
return Value((num(H5_47606) - num(({ const Value t103818 = self; ({ const Value t103819[] = {X_47598, z_47611, side7_47599}; invoke(t103818, NM(336), SITE(69468), t103819, uint32_t(3)); }); }))));
}
// function 27270
Value w7407(const Call& c) { (void)c;   const Value q2_48158 = c.fn->held_()[0];  Value e_48160 = c[0]; 
return Value(!equal(e_48160, q2_48158));
}
// group 27981
Value w7464(const Call& c) { (void)c;     Value S37_48342 = c[0]; Value who4_48343 = c[1]; Value n3_48344 = c[2]; Value t106333 = c[3]; if (t106333.undef()) t106333 = TX(35); Value from3_48345 = t106333; Value t106334 = c[4]; if (t106334.undef()) t106334 = Value(0.9); Value gap3_48346 = t106334; 
return ({ const Value t106335 = global(NM(126), SITE(71570)); ({ const Value t106336[] = {made(SHAPE(9), {n3_48344}), Value(function(w7465, "", 2, {S37_48342, who4_48343, from3_48345, gap3_48346}, 2))}; invoke(t106335, NM(127), SITE(71571), t106336, uint32_t(2)); }); });
}
// flight 31156
Value w7488(const Call& c) { (void)c;     Value u0_48402 = c[0]; Value up1_48403 = c[1]; Value high4_48404 = c[2]; 
return Value(({ double t106532 = std::sqrt(((2.0 * num(high4_48404)) / 1.62)); (t106532 + std::sqrt(((2.0 * (num(add(high4_48404, u0_48402)) - num(up1_48403))) / 1.62))); }));
}
// function 32222
static Sleeper g7517(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48496 = c[0]; 
Value s2_48497 = ({ const Value t107155 = S37_48496; ({ const Value t107156[] = {TX(35), TX(32)}; invoke(t107155, NM(887), SITE(72179), t107156, uint32_t(2)); }); }); Value a2_48498 = ({ const Value t107157 = S37_48496; ({ const Value t107158[] = {({ const Value t107159 = S37_48496; ({ const Value t107160[] = {TX(653), TX(867), TX(16)}; invoke(t107159, NM(887), SITE(72180), t107160, uint32_t(3)); }); }), s2_48497}; invoke(t107157, NM(888), SITE(72181), t107158, uint32_t(2)); }); }); Value b_48499 = ({ const Value t107161 = S37_48496; ({ const Value t107162[] = {TX(1209), get(a2_48498, NM(0), SITE(72182)), add(get(S37_48496, NM(74), SITE(72183)), Value(0.08)), made(SHAPE(245), {({ const Value t107163 = S37_48496; ({ const Value t107164[] = {TX(412), TX(921), TX(68), TX(816)}; invoke(t107163, NM(887), SITE(72184), t107164, uint32_t(4)); }); }), ({ const Value t107165 = S37_48496; ({ const Value t107166[] = {Value(0.4)}; invoke(t107165, NM(571), SITE(72185), t107166, uint32_t(1)); }); })})}; invoke(t107161, NM(895), SITE(72186), t107162, uint32_t(4)); }); });
(void)({ const double t107167 = 4.0; set(a2_48498, NM(115), Value(t107167), SITE(72187)); t107167; });
(void)({ const Value t107170 = ({ const Value t107168 = S37_48496; ({ const Value t107169[] = {TX(68), TX(412)}; invoke(t107168, NM(887), SITE(72188), t107169, uint32_t(2)); }); }); set(a2_48498, NM(116), t107170, SITE(72189)); t107170; });
(void)({ const double t107171 = 1.0; set(a2_48498, NM(113), Value(t107171), SITE(72190)); t107171; });
Value roll4_48500 = Value(function(w7518, "roll4", 2, {a2_48498, b_48499, S37_48496}, 0));
if (truthy(({ const Value t107172 = S37_48496; ({ const Value t107173[] = {Value(0.3)}; invoke(t107172, NM(571), SITE(72191), t107173, uint32_t(1)); }); }))) {
(void)({ const Value t107174 = S37_48496; ({ const Value t107175[] = {TX(930), Value((-20.0)), a2_48498}; invoke(t107174, NM(870), SITE(72192), t107175, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t107176[] = {get(S37_48496, NM(0), SITE(72193))}; call(roll4_48500, undefined, t107176, uint32_t(1)); })});
(void)({ const double t107177 = 0.0; set(a2_48498, NM(433), Value(t107177), SITE(72194)); t107177; });
(void)(co_await Each{({ const Value t107178 = a2_48498; ({ const Value t107179[] = {TX(47), Value(1.0)}; invoke(t107178, NM(890), SITE(72195), t107179, uint32_t(2)); }); })});
(void)({ const Value t107180 = a2_48498; const Value t107182 = get(t107180, NM(0), SITE(72196)); const Value t107183 = add(t107182, Value(0.5)); set(t107180, NM(0), t107183, SITE(72197)); t107183; });
(void)(co_await Each{({ const Value t107184 = a2_48498; ({ const Value t107185[] = {TX(655), ({ const Value t107186 = S37_48496; ({ const Value t107187[] = {Value(6.0), Value(10.0)}; invoke(t107186, NM(86), SITE(72198), t107187, uint32_t(2)); }); }), made(SHAPE(92), {TX(795)})}; invoke(t107184, NM(890), SITE(72199), t107185, uint32_t(3)); }); })});
if (truthy(({ const Value t107188 = S37_48496; ({ const Value t107189[] = {Value(0.4)}; invoke(t107188, NM(571), SITE(72200), t107189, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107190 = a2_48498; ({ const Value t107191[] = {TX(1096), ({ const Value t107192 = S37_48496; ({ const Value t107193[] = {Value(5.0), Value(12.0)}; invoke(t107192, NM(86), SITE(72201), t107193, uint32_t(2)); }); }), made(SHAPE(198), {TX(1107), Value((-1.0))})}; invoke(t107190, NM(890), SITE(72202), t107191, uint32_t(3)); }); })});
(void)({ const Value t107194 = S37_48496; ({ const Value t107195[] = {TX(1958), Value((-26.0)), a2_48498}; invoke(t107194, NM(870), SITE(72203), t107195, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t107196 = S37_48496; ({ const Value t107197[] = {Value(0.3)}; invoke(t107196, NM(571), SITE(72204), t107197, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t107198 = a2_48498; ({ const Value t107199[] = {TX(656), Value(7.0), made(SHAPE(92), {TX(1017)})}; invoke(t107198, NM(890), SITE(72205), t107199, uint32_t(3)); }); })});
}
(void)({ const Value t107200 = get(b_48499, NM(0), SITE(72206)); set(a2_48498, NM(0), t107200, SITE(72207)); t107200; });
(void)(co_await Each{({ const Value t107201[] = {(equal(s2_48497, TX(35)) ? add(element(get(S37_48496, NM(288), SITE(72208)), 1.0), Value(3.0)) : Value((num(element(get(S37_48496, NM(288), SITE(72209)), 0.0)) - 3.0)))}; call(roll4_48500, undefined, t107201, uint32_t(1)); })});
co_return undefined;
}
Value w7517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34087
Value w7657(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_48918 = c.fn->held_()[0];   
return ({ const Value t109308 = get(get(self, NM(839), SITE(73782)), NM(2644), SITE(73783)); ({ const Value t109309[] = {q2_48918}; invoke(t109308, NM(471), SITE(73784), t109309, uint32_t(1)); }); });
}
// function 34411
Value w7706(const Call& c) { (void)c;   const Value H5_49056 = c.fn->held_()[0]; const Value base9_49059 = c.fn->held_()[1];  Value p_49070 = c[0]; 
return made(SHAPE(1339), {p_49070, ({ const Value t109864 = element(H5_49056, get(p_49070, NM(1), SITE(74341))); truthy(t109864) ? t109864 : listed({base9_49059, Value(0.0)}); })});
}
// herds 36445
Value w7881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50085 = c[0]; Value b_50086 = c[1]; 
Value l_50087 = Value(array());
for (Walk t111945(({ const Value t111946 = get(self, NM(757), SITE(75859)); invoke(t111946, NM(1114), SITE(75860), nullptr, uint32_t(0)); })); t111945.next();) { Value g_50088 = t111945.now();
if (truthy(({ const Value t111951 = ({ const Value t111949 = ({ const Value t111947 = get(g_50088, NM(71), SITE(75861)); truthy(t111947) ? t111947 : get(g_50088, NM(1556), SITE(75862)); }); !truthy(t111949) ? t111949 : Value(less(({ Value t111948 = get(g_50088, NM(81), SITE(75863)); add(t111948, get(g_50088, NM(314), SITE(75864))); }), a2_50085, 1)); }); !truthy(t111951) ? t111951 : Value(less(Value(({ Value t111950 = get(g_50088, NM(81), SITE(75865)); (num(t111950) - num(get(g_50088, NM(314), SITE(75866)))); })), b_50086, 0)); }))) {
(void)({ const Value t111952 = l_50087; ({ const Value t111953[] = {made(SHAPE(1356), {get(g_50088, NM(81), SITE(75867)), get(g_50088, NM(314), SITE(75868)), get(g_50088, NM(71), SITE(75869)), get(g_50088, NM(1556), SITE(75870))})}; invoke(t111952, NM(5), SITE(75871), t111953, uint32_t(1)); }); });
}
}
return l_50087;
}
// function 37844
Value w7909(const Call& c) { (void)c;     Value l_50186 = c[0]; 
return ({ const Value t112130 = l_50186; ({ const Value t112131[] = {Value(function(w7910, "", 1, {}, 2))}; invoke(t112130, NM(41), SITE(75997), t112131, uint32_t(1)); }); });
}
// tailAt 41266
Value w7985(const Call& c) { Globals& G = *now_; (void)c;     Value i_50504 = c[0]; 
if (truthy(element(G.TAILS_1123, i_50504))) {
return element(G.TAILS_1123, i_50504);
}
Value best2_50505 = null;
for (Walk t112748(({ const Value t112749 = get(element(G.D3_1098, i_50504), NM(509), SITE(76321)); ({ const Value t112750[] = {TX(1371)}; invoke(t112749, NM(45), SITE(76322), t112750, uint32_t(1)); }); })); t112748.next();) { Value part_50506 = t112748.now();
{
Value b_50507 = ({ const Value t112757 = ({ const Value t112751 = regex(TX(6427), ""); ({ const Value t112752[] = {part_50506}; invoke(t112751, NM(186), SITE(76323), t112752, uint32_t(1)); }); }); !truthy(t112757) ? t112757 : ({ const Value t112755 = ({ const Value t112753 = part_50506; ({ const Value t112754[] = {regex(TX(6330), "g")}; invoke(t112753, NM(1014), SITE(76324), t112754, uint32_t(1)); }); }); ({ const Value t112756[] = {global(NM(1012), SITE(76325))}; invoke(t112755, NM(41), SITE(76326), t112756, uint32_t(1)); }); }); });
if (truthy(b_50507)) {
{
Value q2_50511 = listed({({ Value t112758 = element(b_50507, 0.0); add(t112758, Value((num(element(b_50507, 2.0)) / 2.0))); }), ({ Value t112759 = element(b_50507, 1.0); add(t112759, Value((num(element(b_50507, 3.0)) / 2.0))); })});
if ((!truthy(best2_50505) || ({ Value t112760 = element(q2_50511, 0.0); less(t112760, element(best2_50505, 0.0), 0); }))) {
(void)(best2_50505 = q2_50511);
}
continue;
}
}
Value n3_50508 = ({ const Value t112764 = ({ const Value t112763 = ({ const Value t112761 = part_50506; ({ const Value t112762[] = {regex(TX(1382), "g")}; invoke(t112761, NM(1014), SITE(76327), t112762, uint32_t(1)); }); }); truthy(t112763) ? t112763 : Value(array()); }); ({ const Value t112765[] = {Value(function(w7986, "", 1, {}, 2))}; invoke(t112764, NM(41), SITE(76328), t112765, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_50508, SITE(76329)))) {
continue;
}
double x_50509 = ({ Value t112768 = ({ const Value t112766 = n3_50508; ({ const Value t112767[] = {Value(function(w7987, "", 2, {}, 2)), Value(0.0)}; invoke(t112766, NM(473), SITE(76330), t112767, uint32_t(2)); }); }); (num(t112768) / num(lengthOf(n3_50508, SITE(76331)))); }); double y_50510 = ({ Value t112771 = ({ const Value t112769 = n3_50508; ({ const Value t112770[] = {Value(function(w7988, "", 2, {}, 2)), Value(0.0)}; invoke(t112769, NM(473), SITE(76332), t112770, uint32_t(2)); }); }); (num(t112771) / num(lengthOf(n3_50508, SITE(76333)))); });
if ((!truthy(best2_50505) || less(Value(x_50509), element(best2_50505, 0.0), 0))) {
(void)(best2_50505 = listed({Value(x_50509), Value(y_50510)}));
}
}
}
return ({ Value t112773 = G.TAILS_1123; ({ const Value t112772 = best2_50505; put(t112773, i_50504, t112772); t112772; }); });
}
// function 42965
Value w8001(const Call& c) { (void)c;   Box* seed2_50534 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_50534->v = Value(({ Value t112841 = seed2_50534->v; double(i32(num(t112841)) ^ i32(double(int32_t(u32(num(seed2_50534->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_50534->v = Value(({ Value t112842 = seed2_50534->v; double(i32(num(t112842)) ^ i32(double(u32(num(seed2_50534->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_50534->v = Value(({ Value t112843 = seed2_50534->v; double(i32(num(t112843)) ^ i32(double(int32_t(u32(num(seed2_50534->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_50534->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 44714
Value w8168(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51610 = c.fn->held_()[0]; const Value s1_51611 = c.fn->held_()[1]; const Value ph_51604 = c.fn->held_()[2]; const double ca_51607 = num(c.fn->held_()[3]); const double sa_51608 = num(c.fn->held_()[4]); const Value k_51609 = c.fn->held_()[5];  Value U2_51612 = c[0]; Value Z5_51613 = c[1]; Value lod_51614 = c[2]; 
Value m3_51615 = ({ const Value t114580[] = {add(Value((num(U2_51612) * 0.1)), s0_51610), ({ Value t114581 = add(Value((num(Z5_51613) * 0.1)), s1_51611); add(t114581, Value((num(ph_51604) * 0.004))); })}; call(G.fb_1196, undefined, t114580, uint32_t(2)); }); double w_51616 = (0.06 * num(m3_51615)); double x_51617 = (({ double t114582 = (num(U2_51612) * ca_51607); (t114582 + (num(Z5_51613) * sa_51608)); }) + w_51616); double y_51618 = (({ double t114583 = ((-num(U2_51612)) * sa_51608); (t114583 + (num(Z5_51613) * ca_51607)); }) + w_51616); Value g_51619 = ({ const Value t114584[] = {add(Value(((x_51617 * num(k_51609)) * 0.16)), s0_51610), add(Value(((y_51618 * num(k_51609)) * 0.085)), s1_51611)}; call(G.wo_1197, undefined, t114584, uint32_t(2)); }); double wave_51620 = (0.5 + (0.5 * std::sin(({ double t114585 = ((y_51618 * num(k_51609)) * 1.55); (t114585 + (5.0 * num(m3_51615))); })))); double q2_51621 = ({ double t114586 = (((num(g_51619) * 0.8) + (0.2 * wave_51620)) - 0.5); (t114586 + (0.14 * num(m3_51615))); }); Value big3_51622 = ({ const Value t114587[] = {({ Value t114590 = ({ const Value t114588[] = {add(Value((num(U2_51612) * 0.16)), s1_51611), add(Value((num(Z5_51613) * 0.16)), s0_51610)}; call(G.fb_1196, undefined, t114588, uint32_t(2)); }); add(t114590, Value((0.25 * num(({ const Value t114589[] = {Value((num(U2_51612) * 0.6)), add(Value((num(Z5_51613) * 0.6)), s1_51611)}; call(G.fb_1196, undefined, t114589, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_28, undefined, t114587, uint32_t(3)); });
(void)(G.A_1198 = Value((num(({ const Value t114591[] = {Value(0.36), ({ const Value t114592[] = {Value(q2_51621), Value((-0.04)), Value(0.34)}; call(G.ease_28, undefined, t114592, uint32_t(3)); }), lod_51614}; call(G.mix_26, undefined, t114591, uint32_t(3)); })) * num(big3_51622))));
(void)(G.H2_1199 = Value((0.012 * q2_51621)));
(void)(G.O_1200 = Value((0.16 * (1.0 - num(g_51619)))));
return undefined;
}
// blend_ 45402
Value w8204(const Call& c) { (void)c;   const Value world_51827 = c.fn->held_()[0]; const Value s2_51828 = c.fn->held_()[1];  Value k_51836 = c[0]; 
return ({ const Value t114911 = world_51827; ({ const Value t114912[] = {s2_51828, Value(function(w8205, "", 1, {k_51836}, 2))}; invoke(t114911, NM(266), SITE(77174), t114912, uint32_t(2)); }); });
}
// track3 47785
Value f8362(Value z_52776, double w_52777, Value c2_52756, Value R3_52755) { 
(void)({ const Value t117988 = c2_52756; invoke(t117988, NM(132), SITE(79916), nullptr, uint32_t(0)); });
(void)({ const Value t117989 = R3_52755; ({ const Value t117990[] = {({ const Value t117991 = z_52776; ({ const Value t117992[] = {Value(function(w8363, "", 1, {Value(w_52777)}, 2))}; invoke(t117991, NM(41), SITE(79917), t117992, uint32_t(1)); }); })}; invoke(t117989, NM(160), SITE(79918), t117990, uint32_t(1)); }); });
(void)({ const Value t117993 = R3_52755; ({ const Value t117994[] = {({ const Value t117995 = z_52776; ({ const Value t117996[] = {Value(function(w8364, "", 1, {Value(w_52777)}, 2))}; invoke(t117995, NM(41), SITE(79919), t117996, uint32_t(1)); }); })}; invoke(t117993, NM(508), SITE(79920), t117994, uint32_t(1)); }); });
(void)({ const Value t117997 = c2_52756; invoke(t117997, NM(137), SITE(79921), nullptr, uint32_t(0)); });
return undefined;
}
// function 47846
Value w8369(const Call& c) { (void)c;   const Value R3_52755 = c.fn->held_()[0];  Value i_52808 = c[0]; 
return Value((num(element(get(R3_52755, NM(1353), SITE(79943)), i_52808)) - 0.1));
}
// flood 47944
Value w8378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52907 = c[0]; Value R3_52908 = c[1]; 
const Value t118143 = K_52907; needObject(t118143); Value c2_52909 = get(t118143, NM(99), SITE(80022)); Value css11_52910 = get(t118143, NM(188), SITE(80023)); Value mixc12_52911 = get(t118143, NM(189), SITE(80024)); Value L2_52912 = get(t118143, NM(190), SITE(80025)); Value PX_52913 = get(t118143, NM(260), SITE(80026)); Value PY_52914 = get(t118143, NM(261), SITE(80027)); Value world_52915 = get(t118143, NM(90), SITE(80028)); Value f3_52916 = get(t118143, NM(154), SITE(80029)); Value dz_52917 = get(t118143, NM(249), SITE(80030)); Value WHITE30_52918 = get(t118143, NM(992), SITE(80031)); Value time_52919 = get(t118143, NM(94), SITE(80032)); Value l_52920 = ({ const Value t118146 = ({ const Value t118144 = get(self, NM(736), SITE(80033)); ({ const Value t118145[] = {Value((num(get(K_52907, NM(88), SITE(80034))) - 90.0)), add(get(K_52907, NM(89), SITE(80035)), Value(90.0))}; invoke(t118144, NM(2705), SITE(80036), t118145, uint32_t(2)); }); }); set(self, NM(2369), t118146, SITE(80037)); t118146; });
if (!truthy(lengthOf(l_52920, SITE(80038)))) {
return undefined;
}
for (Walk t118147(l_52920); t118147.next();) { Value q2_52921 = t118147.now();
{
if ((({ Value t118148 = get(q2_52921, NM(479), SITE(80039)); less(t118148, get(K_52907, NM(88), SITE(80040)), 0); }) || ({ Value t118149 = get(q2_52921, NM(127), SITE(80041)); less(t118149, get(K_52907, NM(89), SITE(80042)), 1); }))) {
continue;
}
Value back4_52922 = add(get(R3_52908, NM(1359), SITE(80043)), Value(9.0)); double low9_52923 = 23.0; Value y02_52924 = ({ const Value t118150[] = {get(q2_52921, NM(38), SITE(80044)), back4_52922}; call(PY_52914, undefined, t118150, uint32_t(2)); }); Value y12_52925 = ({ const Value t118151[] = {get(q2_52921, NM(38), SITE(80045)), Value(low9_52923)}; call(PY_52914, undefined, t118151, uint32_t(2)); }); Value g_52926 = ({ const Value t118152 = c2_52909; ({ const Value t118153[] = {Value(0.0), y02_52924, Value(0.0), y12_52925}; invoke(t118152, NM(225), SITE(80046), t118153, uint32_t(4)); }); }); Value mud_52927 = ({ const Value t118154[] = {({ const Value t118155 = L2_52912; ({ const Value t118156[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t118155, NM(229), SITE(80047), t118156, uint32_t(1)); }); }), get(L2_52912, NM(238), SITE(80048)), Value(0.3)}; call(mixc12_52911, undefined, t118154, uint32_t(3)); });
(void)({ const Value t118157 = g_52926; ({ const Value t118158[] = {Value(0.0), ({ const Value t118159[] = {({ const Value t118160[] = {get(L2_52912, NM(238), SITE(80049)), WHITE30_52918, Value((0.12 * num(get(L2_52912, NM(223), SITE(80050)))))}; call(mixc12_52911, undefined, t118160, uint32_t(3)); }), Value(0.95)}; call(css11_52910, undefined, t118159, uint32_t(2)); })}; invoke(t118157, NM(226), SITE(80051), t118158, uint32_t(2)); }); });
(void)({ const Value t118161 = g_52926; ({ const Value t118162[] = {Value(0.45), ({ const Value t118163[] = {({ const Value t118164[] = {mud_52927, get(L2_52912, NM(238), SITE(80052)), Value(0.45)}; call(mixc12_52911, undefined, t118164, uint32_t(3)); }), Value(0.94)}; call(css11_52910, undefined, t118163, uint32_t(2)); })}; invoke(t118161, NM(226), SITE(80053), t118162, uint32_t(2)); }); });
(void)({ const Value t118165 = g_52926; ({ const Value t118166[] = {Value(0.66), ({ const Value t118167[] = {mud_52927, Value(0.88)}; call(css11_52910, undefined, t118167, uint32_t(2)); })}; invoke(t118165, NM(226), SITE(80054), t118166, uint32_t(2)); }); });
(void)({ const Value t118168 = g_52926; ({ const Value t118169[] = {Value(1.0), ({ const Value t118170[] = {mud_52927, Value(0.0)}; call(css11_52910, undefined, t118170, uint32_t(2)); })}; invoke(t118168, NM(226), SITE(80055), t118169, uint32_t(2)); }); });
Value a2_52928 = get(q2_52921, NM(127), SITE(80056)); Value b_52929 = get(q2_52921, NM(479), SITE(80057)); double e_52930 = 5.0;
(void)({ const Value t118171 = c2_52909; invoke(t118171, NM(132), SITE(80058), nullptr, uint32_t(0)); });
(void)({ const Value t118172 = c2_52909; ({ const Value t118173[] = {({ const Value t118174[] = {a2_52928, Value(32.0)}; call(PX_52913, undefined, t118174, uint32_t(2)); }), ({ const Value t118175[] = {get(q2_52921, NM(38), SITE(80059)), Value(32.0)}; call(PY_52914, undefined, t118175, uint32_t(2)); })}; invoke(t118172, NM(139), SITE(80060), t118173, uint32_t(2)); }); });
(void)({ const Value t118176 = c2_52909; ({ const Value t118177[] = {({ const Value t118178[] = {add(a2_52928, Value(e_52930)), back4_52922}; call(PX_52913, undefined, t118178, uint32_t(2)); }), y02_52924, ({ const Value t118179[] = {add(a2_52928, Value((e_52930 * 3.0))), back4_52922}; call(PX_52913, undefined, t118179, uint32_t(2)); }), y02_52924}; invoke(t118176, NM(322), SITE(80061), t118177, uint32_t(4)); }); });
(void)({ const Value t118180 = c2_52909; ({ const Value t118181[] = {({ const Value t118182[] = {Value((num(b_52929) - (e_52930 * 3.0))), back4_52922}; call(PX_52913, undefined, t118182, uint32_t(2)); }), y02_52924}; invoke(t118180, NM(138), SITE(80062), t118181, uint32_t(2)); }); });
(void)({ const Value t118183 = c2_52909; ({ const Value t118184[] = {({ const Value t118185[] = {Value((num(b_52929) - e_52930)), back4_52922}; call(PX_52913, undefined, t118185, uint32_t(2)); }), y02_52924, ({ const Value t118186[] = {b_52929, Value(32.0)}; call(PX_52913, undefined, t118186, uint32_t(2)); }), ({ const Value t118187[] = {get(q2_52921, NM(38), SITE(80063)), Value(32.0)}; call(PY_52914, undefined, t118187, uint32_t(2)); })}; invoke(t118183, NM(322), SITE(80064), t118184, uint32_t(4)); }); });
(void)({ const Value t118188 = c2_52909; ({ const Value t118189[] = {({ const Value t118190[] = {Value((num(b_52929) - e_52930)), Value(low9_52923)}; call(PX_52913, undefined, t118190, uint32_t(2)); }), y12_52925, ({ const Value t118191[] = {Value((num(b_52929) - (e_52930 * 3.0))), Value(low9_52923)}; call(PX_52913, undefined, t118191, uint32_t(2)); }), y12_52925}; invoke(t118188, NM(322), SITE(80065), t118189, uint32_t(4)); }); });
(void)({ const Value t118192 = c2_52909; ({ const Value t118193[] = {({ const Value t118194[] = {add(a2_52928, Value((e_52930 * 3.0))), Value(low9_52923)}; call(PX_52913, undefined, t118194, uint32_t(2)); }), y12_52925}; invoke(t118192, NM(138), SITE(80066), t118193, uint32_t(2)); }); });
(void)({ const Value t118195 = c2_52909; ({ const Value t118196[] = {({ const Value t118197[] = {add(a2_52928, Value(e_52930)), Value(low9_52923)}; call(PX_52913, undefined, t118197, uint32_t(2)); }), y12_52925, ({ const Value t118198[] = {a2_52928, Value(32.0)}; call(PX_52913, undefined, t118198, uint32_t(2)); }), ({ const Value t118199[] = {get(q2_52921, NM(38), SITE(80067)), Value(32.0)}; call(PY_52914, undefined, t118199, uint32_t(2)); })}; invoke(t118195, NM(322), SITE(80068), t118196, uint32_t(4)); }); });
(void)({ const Value t118200 = g_52926; set(c2_52909, NM(49), t118200, SITE(80069)); t118200; });
(void)({ const Value t118201 = c2_52909; invoke(t118201, NM(134), SITE(80070), nullptr, uint32_t(0)); });
(void)({ const Value t118202 = c2_52909; invoke(t118202, NM(132), SITE(80071), nullptr, uint32_t(0)); });
{ double i_52931 = 0.0;
for (; (i_52931 < 26.0); (i_52931 = (i_52931 + 1.0))) {
{
Value z_52932 = ({ const Value t118204[] = {Value((low9_52923 + 1.0)), Value((num(back4_52922) - 1.0)), ({ const Value t118205[] = {Value(5.0), Value(i_52931)}; call(G.hash_29, undefined, t118205, uint32_t(2)); })}; call(G.mix_26, undefined, t118204, uint32_t(3)); }); Value X_52933 = ({ Value t118209 = ({ const Value t118206[] = {add(a2_52928, Value(6.0)), Value((num(b_52929) - 6.0)), ({ const Value t118207[] = {Value(6.0), Value(i_52931)}; call(G.hash_29, undefined, t118207, uint32_t(2)); })}; call(G.mix_26, undefined, t118206, uint32_t(3)); }); add(t118209, Value((std::sin(({ double t118208 = (num(time_52919) * 0.7); (t118208 + i_52931); })) * 0.8))); }); double w_52934 = ({ double t118211 = ((0.5 + (1.4 * num(({ const Value t118210[] = {Value(7.0), Value(i_52931)}; call(G.hash_29, undefined, t118210, uint32_t(2)); })))) * num(f3_52916)); (t118211 / num(add(z_52932, dz_52917))); }); Value x_52935 = ({ const Value t118212[] = {X_52933, z_52932}; call(PX_52913, undefined, t118212, uint32_t(2)); }); Value y_52936 = ({ const Value t118213[] = {get(q2_52921, NM(38), SITE(80072)), z_52932}; call(PY_52914, undefined, t118213, uint32_t(2)); });
(void)({ const Value t118214 = c2_52909; ({ const Value t118215[] = {Value((num(x_52935) - w_52934)), y_52936}; invoke(t118214, NM(139), SITE(80073), t118215, uint32_t(2)); }); });
(void)({ const Value t118216 = c2_52909; ({ const Value t118217[] = {x_52935, Value((num(y_52936) - 0.9)), add(x_52935, Value(w_52934)), y_52936}; invoke(t118216, NM(322), SITE(80074), t118217, uint32_t(4)); }); });
}
} }
(void)({ const Value t118220 = ({ const Value t118218[] = {({ const Value t118219[] = {get(L2_52912, NM(238), SITE(80075)), WHITE30_52918, Value(0.5)}; call(mixc12_52911, undefined, t118219, uint32_t(3)); }), Value(0.4)}; call(css11_52910, undefined, t118218, uint32_t(2)); }); set(c2_52909, NM(131), t118220, SITE(80076)); t118220; });
(void)({ const double t118221 = 0.8; set(c2_52909, NM(135), Value(t118221), SITE(80077)); t118221; });
(void)({ const Value t118222 = c2_52909; invoke(t118222, NM(136), SITE(80078), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// open 49413
Value w8466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53690 = c[0]; Value z_53691 = c[1]; 
Value seen2_53692 = ({ const Value t119541 = get(self, NM(302), SITE(81087)); ({ const Value t119542[] = {X_53690, z_53691}; invoke(t119541, NM(288), SITE(81088), t119542, uint32_t(2)); }); });
if (less(seen2_53692, Value(1.0), 0)) {
return seen2_53692;
}
(void)({ const Value t119543 = self; ({ const Value t119544[] = {X_53690, Value(1000000000.0), Value(0.0)}; invoke(t119543, NM(311), SITE(81089), t119544, uint32_t(3)); }); });
for (Walk t119545(get(self, NM(149), SITE(81090))); t119545.next();) { Value i_53693 = t119545.now();
if ((less(z_53691, get(i_53693, NM(74), SITE(81091)), 0) && ({ double t119547 = std::fabs((num(X_53690) - num(get(i_53693, NM(81), SITE(81092))))); (t119547 < ({ double t119546 = (equal(get(i_53693, NM(140), SITE(81093)), TX(167)) ? 230.0 : 45.0); (t119546 + (num(z_53691) * 0.42)); })); }))) {
return Value((((equal(get(i_53693, NM(140), SITE(81094)), TX(167)) || equal(get(i_53693, NM(140), SITE(81095)), TX(6463))) || equal(get(i_53693, NM(140), SITE(81096)), TX(6464))) ? 0.12 : 0.3));
}
}
return Value(1.0);
}
// lake2 55065
Value w8645(const Call& c) { (void)c;     Value V3_54819 = c[0]; Value low9_54820 = c[1]; Value more7_54821 = c[2]; Value soft9_54822 = c[3]; 
return Value(function(w8646, "", 6, {V3_54819, soft9_54822, low9_54820, more7_54821}, 2));
}
// at11 55191
Value f8670(double X_54963, Value K_54902) { 
return ({ const Value t122631 = get(K_54902, NM(90), SITE(82935)); ({ const Value t122632[] = {Value(X_54963), Value(function(w8671, "", 1, {}, 2))}; invoke(t122631, NM(266), SITE(82936), t122632, uint32_t(2)); }); });
}
// function 56335
Value w8780(const Call& c) { Globals& G = *now_; (void)c;     Value e_55395 = c[0]; 
return ({ const Value t123477 = ({ const Value t123476[] = {e_55395}; call(G.day3_1546, undefined, t123476, uint32_t(1)); }); !truthy(t123477) ? t123477 : Value(less(get(get(e_55395, NM(91), SITE(83484)), NM(338), SITE(83485)), Value(1300.0), 1)); });
}
// add 56818
Value w8844(const Call& c) { Globals& G = *now_; (void)c;     Value name_55651 = c[0]; Value q2_55652 = c[1]; 
for (Walk t123951(listed({TX(555), TX(6149), TX(1340), TX(6150), TX(2069), TX(6151), TX(6152)})); t123951.next();) { Value k_55653 = t123951.now();
if (equal(Value(kindOf(element(q2_55652, k_55653))), TX(86))) {
(void)({ const Value t123953 = ({ const Value t123952[] = {element(q2_55652, k_55653)}; call(G.P23_1565, undefined, t123952, uint32_t(1)); }); put(q2_55652, k_55653, t123953); t123953; });
}
}
(void)({ const Value t123955 = G.CARS_574; const Value t123956 = name_55651; Value t123954 = element(t123955, t123956); if (!truthy(t123954)) { t123954 = q2_55652; put(t123955, t123956, t123954); } t123954; });
return undefined;
}
// motel 57199
Value w8852(const Call& c) { Globals& G = *now_; (void)c;     Value K_55681 = c[0]; Value i_55682 = c[1]; Value T4_55683 = c[2]; 
const Value t123985 = T4_55683; needObject(t123985); Value r_55684 = get(t123985, NM(97), SITE(83756)); Value P14_55685 = ({ const Value t123986[] = {K_55681, get(T4_55683, NM(76), SITE(83757)), add(get(T4_55683, NM(33), SITE(83758)), Value(1.0)), get(T4_55683, NM(191), SITE(83759)), get(T4_55683, NM(195), SITE(83760))}; call(G.pen3_1569, undefined, t123986, uint32_t(5)); }); Value mat5_55686 = ({ const Value t123987[] = {K_55681}; call(G.near5_1567, undefined, t123987, uint32_t(1)); }); double n3_55687 = 7.0; Value wall4_55688 = ({ const Value t123988[] = {({ Value t123990 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t123990, double(i32((num(({ const Value t123989[] = {Value(1.0)}; call(r_55684, undefined, t123989, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_55686, undefined, t123988, uint32_t(1)); }); Value door4_55689 = ({ const Value t123991[] = {({ Value t123993 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t123993, double(i32((num(({ const Value t123992[] = {Value(2.0)}; call(r_55684, undefined, t123992, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_55686, undefined, t123991, uint32_t(1)); }); Value roof4_55690 = ({ const Value t123994[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_55686, undefined, t123994, uint32_t(1)); }); const Value t123995 = K_55681; needObject(t123995); Value c2_55691 = get(t123995, NM(99), SITE(83761));
(void)({ const double t123996 = 0.9; set(c2_55691, NM(135), Value(t123996), SITE(83762)); t123996; });
(void)({ const Value t123997 = P14_55685; ({ const Value t123998[] = {Value(4.0), Value(0.0), Value((n3_55687 * 4.3)), Value(2.9), wall4_55688}; invoke(t123997, NM(204), SITE(83763), t123998, uint32_t(5)); }); });
{ double e_55693 = 0.0;
for (; (e_55693 < n3_55687); (e_55693 = (e_55693 + 1.0))) {
{
double a2_55694 = (4.0 + (e_55693 * 4.3));
(void)({ const Value t124000 = P14_55685; ({ const Value t124001[] = {Value((a2_55694 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door4_55689}; invoke(t124000, NM(204), SITE(83764), t124001, uint32_t(5)); }); });
(void)({ const Value t124002 = P14_55685; ({ const Value t124003[] = {Value((a2_55694 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t124004[] = {K_55681, ({ const Value t124005[] = {Value((20.0 + e_55693))}; call(r_55684, undefined, t124005, uint32_t(1)); })}; call(G.pane2_1568, undefined, t124004, uint32_t(2)); }), Value(true)}; invoke(t124002, NM(204), SITE(83765), t124003, uint32_t(6)); }); });
(void)({ const Value t124006 = P14_55685; ({ const Value t124007[] = {Value((a2_55694 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t124008[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_55686, undefined, t124008, uint32_t(1)); }), Value(false)}; invoke(t124006, NM(204), SITE(83766), t124007, uint32_t(6)); }); });
if (less(get(get(K_55681, NM(190), SITE(83767)), NM(179), SITE(83768)), Value(0.01), 1)) {
{
(void)({ const Value t124011 = ({ const Value t124009 = K_55681; ({ const Value t124010[] = {G.WARM8_1563, get(get(K_55681, NM(190), SITE(83769)), NM(179), SITE(83770))}; invoke(t124009, NM(188), SITE(83771), t124010, uint32_t(2)); }); }); set(c2_55691, NM(49), t124011, SITE(83772)); t124011; });
(void)({ const Value t124012 = c2_55691; ({ const Value t124013[] = {Value((num(({ const Value t124014 = P14_55685; ({ const Value t124015[] = {Value((a2_55694 + 1.62))}; invoke(t124014, NM(76), SITE(83773), t124015, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t124016 = P14_55685; ({ const Value t124017[] = {Value(2.2)}; invoke(t124016, NM(198), SITE(83774), t124017, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t124012, NM(235), SITE(83775), t124013, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t124018 = P14_55685; ({ const Value t124019[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_55687 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_55687 * 4.3))), Value(2.8)})}), roof4_55690}; invoke(t124018, NM(203), SITE(83776), t124019, uint32_t(2)); }); });
if (less(get(get(K_55681, NM(190), SITE(83777)), NM(179), SITE(83778)), Value(0.01), 1)) {
(void)({ const Value t124020[] = {K_55681, P14_55685, listed({listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_55687 * 4.3))), Value(3.3)})})}), ({ Value t124022 = G.NEON2_1566; element(t124022, ({ Value t124021 = G.COLS2_1598; element(t124021, Jmod(num(get(i_55682, NM(72), SITE(83779))), 6.0)); })); }), Value(1.0)}; call(G.tube3_1571, undefined, t124020, uint32_t(5)); });
}
(void)({ const Value t124023 = P14_55685; ({ const Value t124024[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall4_55688}; invoke(t124023, NM(203), SITE(83780), t124024, uint32_t(2)); }); });
(void)({ const Value t124025 = P14_55685; ({ const Value t124026[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof4_55690}; invoke(t124025, NM(203), SITE(83781), t124026, uint32_t(2)); }); });
(void)({ const Value t124027 = P14_55685; ({ const Value t124028[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t124029 = K_55681; ({ const Value t124030[] = {({ const Value t124031 = K_55681; ({ const Value t124032[] = {({ const Value t124033 = get(K_55681, NM(190), SITE(83782)); ({ const Value t124034[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t124033, NM(229), SITE(83783), t124034, uint32_t(1)); }); }), G.WARM8_1563, Value((0.75 * num(get(get(K_55681, NM(190), SITE(83784)), NM(179), SITE(83785)))))}; invoke(t124031, NM(189), SITE(83786), t124032, uint32_t(3)); }); })}; invoke(t124029, NM(188), SITE(83787), t124030, uint32_t(1)); }); })}; invoke(t124027, NM(203), SITE(83788), t124028, uint32_t(2)); }); });
(void)({ const Value t124035 = P14_55685; ({ const Value t124036[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t124035, NM(205), SITE(83789), t124036, uint32_t(1)); }); });
(void)({ const Value t124037 = P14_55685; ({ const Value t124038[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door4_55689}; invoke(t124037, NM(204), SITE(83790), t124038, uint32_t(5)); }); });
(void)({ const Value t124039 = P14_55685; ({ const Value t124040[] = {TX(6640), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t124041 = K_55681; ({ const Value t124042[] = {G.WHITE9_1562, Value(0.8)}; invoke(t124041, NM(188), SITE(83791), t124042, uint32_t(2)); }); })}; invoke(t124039, NM(60), SITE(83792), t124040, uint32_t(5)); }); });
if (less(({ const Value t124043[] = {Value(3.0)}; call(r_55684, undefined, t124043, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t124044 = P14_55685; ({ const Value t124045[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t124046[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_55686, undefined, t124046, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T4_55683, NM(191), SITE(83793))))))}; invoke(t124044, NM(205), SITE(83794), t124045, uint32_t(3)); }); });
Value l2_55695 = Value(array());
{ double e_55696 = 0.0;
for (; (e_55696 < 11.0); (e_55696 = (e_55696 + 1.0))) {
{
double t_55697 = ((-0.35) + ((e_55696 / 10.0) * 3.85));
(void)({ const Value t124048 = l2_55695; ({ const Value t124049[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_55697) * 1.4))), Value((8.3 + (std::sin(t_55697) * 1.2)))}), listed({Value((37.2 + (std::cos(t_55697) * 2.3))), Value((7.9 + (std::sin(t_55697) * 1.0)))})})}; invoke(t124048, NM(5), SITE(83795), t124049, uint32_t(1)); }); });
}
} }
(void)({ const Value t124050 = P14_55685; ({ const Value t124051[] = {l2_55695, ({ const Value t124052[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; call(mat5_55686, undefined, t124052, uint32_t(1)); }), Value(1.5)}; invoke(t124050, NM(205), SITE(83796), t124051, uint32_t(3)); }); });
}
}
(void)f2292(K_55681, P14_55685, (-17.0), made(SHAPE(1470), {get(i_55682, NM(72), SITE(83797)), ({ Value t124053 = get(G.NAMES4_1597, NM(2773), SITE(83798)); element(t124053, Jmod(num(get(i_55682, NM(72), SITE(83799))), 6.0)); })}));
Value l_55692 = Value(array());
{ double e_55698 = 0.0;
for (; (e_55698 < 4.0); (e_55698 = (e_55698 + 1.0))) {
if (less(({ const Value t124055[] = {Value((40.0 + e_55698))}; call(r_55684, undefined, t124055, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t124056 = l_55692; ({ const Value t124057[] = {listed({Value((7.0 + (e_55698 * 8.2))), ({ Value t124059 = listed({TX(1267), TX(1816), TX(1913), TX(6059), TX(299)}); element(t124059, double(i32((num(({ const Value t124058[] = {Value((44.0 + e_55698))}; call(r_55684, undefined, t124058, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t124061 = listed({TX(1820), TX(1817), TX(344), TX(6641), TX(6642)}); element(t124061, double(i32((num(({ const Value t124060[] = {Value((48.0 + e_55698))}; call(r_55684, undefined, t124060, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t124062[] = {Value((52.0 + e_55698))}; call(r_55684, undefined, t124062, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t124056, NM(5), SITE(83800), t124057, uint32_t(1)); }); });
}
} }
(void)({ const Value t124063[] = {K_55681, i_55682, Value((num(get(i_55682, NM(74), SITE(83801))) - 6.0)), l_55692}; call(G.cars_1599, undefined, t124063, uint32_t(4)); });
if (less(({ const Value t124064[] = {Value(6.0)}; call(r_55684, undefined, t124064, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t124065[] = {K_55681, Value((1.0 - num(({ const Value t124066[] = {K_55681, ({ const Value t124067[] = {Value(61.0)}; call(r_55684, undefined, t124067, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__1600, undefined, t124066, uint32_t(4)); })))), Value(function(w8853, "", 0, {K_55681, i_55682, r_55684}, 2))}; call(G.shown_1601, undefined, t124065, uint32_t(3)); });
}
return undefined;
}
// lights 58074
Value w8941(const Call& c) { Globals& G = *now_; (void)c;     Value K_56271 = c[0]; Value q2_56272 = c[1]; Value T4_56273 = c[2]; 
const Value t126045 = K_56271; needObject(t126045); Value c2_56274 = get(t126045, NM(99), SITE(85105)); const Value t126046 = T4_56273; needObject(t126046); Value x_56275 = get(t126046, NM(0), SITE(85106)); Value y_56276 = get(t126046, NM(33), SITE(85107)); Value m3_56277 = get(t126046, NM(191), SITE(85108)); double t_56278 = Jmod(num(get(K_56271, NM(94), SITE(85109))), 40.0); double n3_56279 = 3.0; Value go4_56280 = ({ const Value t126047[] = {Value(t_56278), Value(30.0), Value(31.2)}; call(G.ease_28, undefined, t126047, uint32_t(3)); }); double a2_56281 = ({ double t126050 = ({ Value t126048 = get(get(K_56271, NM(190), SITE(85110)), NM(292), SITE(85111)); (num(t126048) * (1.0 - num(go4_56280))); }); (t126050 * num(({ const Value t126049[] = {Value(t_56278), Value(0.0), Value(4.0)}; call(G.ease_28, undefined, t126049, uint32_t(3)); }))); });
if ((a2_56281 < 0.02)) {
return undefined;
}
{ double j_56282 = 0.0;
for (; (j_56282 < n3_56279); (j_56282 = (j_56282 + 1.0))) {
{
Value X_56283 = ({ Value t126054 = ({ Value t126053 = add(x_56275, Value(((j_56282 - 1.0) * 13.0))); add(t126053, Value((5.0 * std::sin(({ double t126052 = (num(get(K_56271, NM(94), SITE(85112))) * 0.4); (t126052 + j_56282); }))))); }); add(t126054, Value((num(go4_56280) * 300.0))); }); double Y_56284 = ({ double t126057 = ({ double t126056 = (num(y_56276) - 34.0); (t126056 - (8.0 * std::sin(({ double t126055 = (num(get(K_56271, NM(94), SITE(85113))) * 0.3); (t126055 + (j_56282 * 2.0)); })))); }); (t126057 - (num(go4_56280) * 60.0)); });
(void)({ const Value t126058[] = {K_56271, X_56283, Value(Y_56284), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_56281))}; call(G.glow_1570, undefined, t126058, uint32_t(6)); });
(void)({ const Value t126061 = ({ const Value t126059 = K_56271; ({ const Value t126060[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_56281)}; invoke(t126059, NM(188), SITE(85114), t126060, uint32_t(2)); }); }); set(c2_56274, NM(49), t126061, SITE(85115)); t126061; });
(void)({ const Value t126062 = c2_56274; invoke(t126062, NM(132), SITE(85116), nullptr, uint32_t(0)); });
(void)({ const Value t126063 = c2_56274; ({ const Value t126064[] = {X_56283, Value(Y_56284), Value(1.7), Value(0.0), Value(G.TAU31_1561)}; invoke(t126063, NM(146), SITE(85117), t126064, uint32_t(5)); }); });
(void)({ const Value t126065 = c2_56274; invoke(t126065, NM(134), SITE(85118), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_56277; undefined; });
return undefined;
}
// species 59526
Value w9054(const Call& c) { (void)c;     Value r_56684 = c[0]; 
return (less(r_56684, Value(0.74), 0) ? listed({TX(6957), Value(17.0), Value(34.0)}) : (less(r_56684, Value(0.86), 0) ? listed({TX(90), Value(12.0), Value(24.0)}) : listed({TX(95), Value(0.8), Value(3.6)})));
}
// day8 62902
Value w9383(const Call& c) { (void)c;     Value K_58535 = c[0]; 
return Value((less(get(get(K_58535, NM(190), SITE(88385)), NM(321), SITE(88386)), Value((-3.0)), 1) && less(get(get(K_58535, NM(91), SITE(88387)), NM(69), SITE(88388)), Value(0.3), 0)));
}
// function 62933
Value w9391(const Call& c) { (void)c;   const Value n3_58573 = c.fn->held_()[0]; const Value a2_58569 = c.fn->held_()[1]; const Value d_58571 = c.fn->held_()[2]; const Value b_58570 = c.fn->held_()[3]; const Value e_58572 = c.fn->held_()[4]; const Value v_58576 = c.fn->held_()[5]; const Value r_58575 = c.fn->held_()[6]; const Value q2_58574 = c.fn->held_()[7];  Value K2_58577 = c[0]; Value P15_58578 = c[1]; 
return ({ const Value t131492 = P15_58578; ({ const Value t131493[] = {n3_58573, Value(function(w9392, "", 1, {n3_58573, a2_58569, d_58571, b_58570, e_58572, K2_58577, v_58576}, 2)), Value(Jmax(1.0, num(r_58575))), q2_58574}; invoke(t131492, NM(218), SITE(88436), t131493, uint32_t(4)); }); });
}
// mulecorral 63449
Value w9433(const Call& c) { Globals& G = *now_; (void)c;     Value K_58897 = c[0]; Value i_58898 = c[1]; Value T4_58899 = c[2]; 
Value P14_58900 = ({ const Value t132447[] = {K_58897, ({ const Value t132448[] = {K_58897, i_58898, T4_58899}; call(G.atRoad_1761, undefined, t132448, uint32_t(3)); })}; call(G.kit4_1759, undefined, t132447, uint32_t(2)); });
(void)({ const Value t132449 = P14_58900; ({ const Value t132450[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t132449, NM(204), SITE(88981), t132450, uint32_t(5)); }); });
(void)({ const Value t132451 = P14_58900; ({ const Value t132452[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t132453 = P14_58900; ({ const Value t132454[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t132453, NM(209), SITE(88982), t132454, uint32_t(1)); }); })}; invoke(t132451, NM(203), SITE(88983), t132452, uint32_t(2)); }); });
(void)({ const Value t132455 = P14_58900; ({ const Value t132456[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t132455, NM(204), SITE(88984), t132456, uint32_t(5)); }); });
Value l_58901 = Value(array());
for (Walk t132457(listed({Value(0.5), Value(1.0), Value(1.45)})); t132457.next();) { Value b_58902 = t132457.now();
(void)({ const Value t132458 = l_58901; ({ const Value t132459[] = {listed({listed({Value((-10.0)), b_58902}), listed({Value(16.0), b_58902})})}; invoke(t132458, NM(5), SITE(88985), t132459, uint32_t(1)); }); });
}
{ double e_58903 = 0.0;
for (; (e_58903 < 11.0); (e_58903 = (e_58903 + 1.0))) {
(void)({ const Value t132461 = l_58901; ({ const Value t132462[] = {listed({listed({Value(((-10.0) + (e_58903 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_58903 * 2.6))), Value(1.6)})})}; invoke(t132461, NM(5), SITE(88986), t132462, uint32_t(1)); }); });
} }
{ double e_58904 = 0.0;
for (; (e_58904 < 7.0); (e_58904 = (e_58904 + 1.0))) {
{
Value h4_58905 = ({ const Value t132464[] = {get(i_58898, NM(72), SITE(88987)), Value(e_58904)}; call(G.hash_29, undefined, t132464, uint32_t(2)); });
(void)({ const Value t132465 = K_58897; ({ const Value t132466[] = {TX(752), add(Value(({ double t132467 = (num(get(i_58898, NM(81), SITE(88988))) - 7.0); (t132467 + (e_58904 * 3.1)); })), h4_58905), Value((num(get(i_58898, NM(74), SITE(88989))) - 0.1)), made(SHAPE(1559), {Value((less(h4_58905, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t132468[] = {Value(std::sin(({ double t132469 = (num(get(K_58897, NM(94), SITE(88990))) * 0.15); (t132469 + (e_58904 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_28, undefined, t132468, uint32_t(3)); }), ({ Value t132470 = get(K_58897, NM(94), SITE(88991)); add(t132470, Value(e_58904)); }), ({ Value t132471 = listed({TX(7022), TX(7140), TX(6001), TX(6681)}); element(t132471, double(i32((num(h4_58905) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t132465, NM(914), SITE(88992), t132466, uint32_t(4)); }); });
}
} }
(void)({ const Value t132472 = P14_58900; ({ const Value t132473[] = {l_58901, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P14_58900, NM(191), SITE(88993))))))}; invoke(t132472, NM(205), SITE(88994), t132473, uint32_t(3)); }); });
{ double e_58906 = 0.0;
for (; (e_58906 < 4.0); (e_58906 = (e_58906 + 1.0))) {
(void)({ const Value t132475 = P14_58900; ({ const Value t132476[] = {listed({listed({Value(((-9.0) + (e_58906 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_58906 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_58906 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_58906 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_58906 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t132475, NM(203), SITE(88995), t132476, uint32_t(2)); }); });
} }
(void)({ const Value t132477 = P14_58900; ({ const Value t132478[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t132477, NM(204), SITE(88996), t132478, uint32_t(5)); }); });
(void)({ const Value t132479[] = {K_58897, i_58898, Value((num(get(i_58898, NM(74), SITE(88997))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1450), {Value(1.0), Value(2.0), TX(7141), TX(608)})}), listed({Value(8.0), made(SHAPE(1447), {Value((-1.0)), Value(2.0), TX(7039)})}), listed({Value(12.0), made(SHAPE(1494), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_1762, undefined, t132479, uint32_t(4)); });
(void)({ const Value t132480 = P14_58900; ({ const Value t132481[] = {Value(22.0), Value(0.0), Value(5.0), TX(94), Value(3.0)}; invoke(t132480, NM(221), SITE(88998), t132481, uint32_t(5)); }); });
return undefined;
}
// lobe 64212
Value w9470(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59037 = c[0]; Value x_59038 = c[1]; Value y_59039 = c[2]; Value rx_59040 = c[3]; Value ry_59041 = c[4]; Value t132694 = c[5]; if (t132694.undef()) t132694 = Value(14.0); Value n3_59042 = t132694; Value t132695 = c[6]; if (t132695.undef()) t132695 = Value(0.16); Value rough_59043 = t132695; 
Value l_59044 = Value(array());
{ double e_59045 = 0.0;
for (; less(Value(e_59045), n3_59042, 0); (e_59045 = (e_59045 + 1.0))) {
{
double a2_59046 = ({ double t132697 = (e_59045 / num(n3_59042)); (t132697 * G.TAU33_1791); }); double k_59047 = ({ double t132701 = (1.0 - num(rough_59043)); (t132701 + ({ double t132700 = ({ double t132699 = (2.0 * num(rough_59043)); (t132699 * num(({ const Value t132698[] = {s2_59037, Value(e_59045), n3_59042}; call(G.hash_29, undefined, t132698, uint32_t(3)); }))); }); (t132700 * (truthy(double(i32(e_59045) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t132702 = l_59044; ({ const Value t132703[] = {listed({add(x_59038, Value(((std::cos(a2_59046) * num(rx_59040)) * k_59047))), Value(Jmax(0.01, num(add(y_59039, Value(((std::sin(a2_59046) * num(ry_59041)) * k_59047))))))})}; invoke(t132702, NM(5), SITE(89159), t132703, uint32_t(1)); }); });
}
} }
return l_59044;
}
// camel 64419
Value w9504(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132966[] = {Value(6.0), G.camel_1803}; call(G.set5_1792, undefined, t132966, uint32_t(2)); });
}
// guineas 64839
Value w9576(const Call& c) { Globals& G = *now_; (void)c;     Value K_59493 = c[0]; Value q2_59494 = c[1]; Value T4_59495 = c[2]; 
(void)({ Value t133335 = ({ const Value t133334[] = {T4_59495, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_1837, undefined, t133334, uint32_t(4)); }); f2461(K_59493, q2_59494, T4_59495, TX(852), t133335, 0.55, 0.55, 26.0, made(SHAPE(1565), {Value(function(w9577, "each", 1, {K_59493}, 2))})); });
return undefined;
}
// handcart 65129
Value w9628(const Call& c) { Globals& G = *now_; (void)c;     Value K_59735 = c[0]; Value q2_59736 = c[1]; Value T4_59737 = c[2]; 
const Value t134024 = listOf(({ const Value t134023[] = {K_59735, q2_59736, T4_59737, Value(26.0), Value(1.0)}; call(G.walkOf_1844, undefined, t134023, uint32_t(5)); })); Value X_59738 = element(t134024, 0.0); Value dir_59739 = element(t134024, 1.0); Value walk4_59740 = element(t134024, 2.0); Value P14_59741 = ({ const Value t134025[] = {K_59735, add(X_59738, Value((num(dir_59739) * 1.3))), get(q2_59736, NM(74), SITE(89842)), get(T4_59737, NM(196), SITE(89843)), dir_59739}; call(G.spot_1830, undefined, t134025, uint32_t(5)); }); Value wood4_59742 = ({ const Value t134026 = T4_59737; ({ const Value t134027[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t134026, NM(134), SITE(89844), t134027, uint32_t(1)); }); });
(void)({ const Value t134028 = K_59735; ({ const Value t134029[] = {X_59738, get(q2_59736, NM(74), SITE(89845)), ({ Obj* t134030 = object(4); copyInto(t134030, ({ const Value t134031 = K_59735; ({ const Value t134032[] = {get(q2_59736, NM(78), SITE(89846))}; invoke(t134031, NM(323), SITE(89847), t134032, uint32_t(1)); }); })); t134030->put(NM(84), TX(49)); t134030->put(NM(79), walk4_59740); t134030->put(NM(85), dir_59739); Value{t134030}; })}; invoke(t134028, NM(96), SITE(89848), t134029, uint32_t(3)); }); });
(void)({ const Value t134033 = P14_59741; ({ const Value t134034[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood4_59742, Value(Jmax(1.6, (0.08 * num(get(P14_59741, NM(191), SITE(89849))))))}; invoke(t134033, NM(205), SITE(89850), t134034, uint32_t(3)); }); });
(void)({ const Value t134035 = P14_59741; ({ const Value t134036[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood4_59742}; invoke(t134035, NM(203), SITE(89851), t134036, uint32_t(2)); }); });
(void)({ const Value t134037[] = {T4_59737, P14_59741, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_1849, undefined, t134037, uint32_t(7)); });
(void)({ const Value t134038 = P14_59741; ({ const Value t134039[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t134040 = T4_59737; ({ const Value t134041[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t134040, NM(134), SITE(89852), t134041, uint32_t(1)); }); }), Value(true)}; invoke(t134038, NM(207), SITE(89853), t134039, uint32_t(5)); }); });
(void)({ const Value t134042 = P14_59741; ({ const Value t134043[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t134044 = T4_59737; ({ const Value t134045[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t134044, NM(134), SITE(89854), t134045, uint32_t(1)); }); })}; invoke(t134042, NM(207), SITE(89855), t134043, uint32_t(4)); }); });
return undefined;
}
// nest 65549
Value w9681(const Call& c) { Globals& G = *now_; (void)c;     Value K_60017 = c[0]; Value i_60018 = c[1]; Value T4_60019 = c[2]; 
if (!truthy(({ const Value t134846[] = {K_60017, i_60018, Value((-9.0)), Value(9.0)}; call(G.wide2_1857, undefined, t134846, uint32_t(4)); }))) {
return undefined;
}
Value P14_60020 = ({ const Value t134847[] = {K_60017, i_60018, T4_60019}; call(G.at5_1856, undefined, t134847, uint32_t(3)); });
(void)({ Value t134850 = get(i_60018, NM(81), SITE(90378)); Value t134851 = get(i_60018, NM(74), SITE(90379)); double t134852 = (10.0 + (2.0 * num(({ const Value t134848 = T4_60019; ({ const Value t134849[] = {Value(1.0)}; invoke(t134848, NM(97), SITE(90380), t134849, uint32_t(1)); }); })))); Value t134853 = get(i_60018, NM(72), SITE(90381)); f2458(K_60017, TX(1829), t134850, t134851, Value(t134852), t134853, get(T4_60019, NM(197), SITE(90382)), undefined, undefined); });
(void)({ Value t134854 = get(T4_60019, NM(197), SITE(90383)); f2468(K_60017, P14_60020, t134854, (-0.9), 4.4, 2.7, 2.0, get(i_60018, NM(72), SITE(90384))); });
if (less(({ const Value t134855 = T4_60019; ({ const Value t134856[] = {Value(2.0)}; invoke(t134855, NM(97), SITE(90385), t134856, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t134857 = get(T4_60019, NM(197), SITE(90386)); f2468(K_60017, P14_60020, t134857, 3.0, 4.9, 1.3, 1.1, add(get(i_60018, NM(72), SITE(90387)), Value(1.0))); });
}
if (less(({ const Value t134858 = T4_60019; ({ const Value t134859[] = {Value(3.0)}; invoke(t134858, NM(97), SITE(90388), t134859, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t134860[] = {K_60017, ({ const Value t134861[] = {K_60017, get(i_60018, NM(72), SITE(90389)), Value(0.0)}; call(G.day10_1819, undefined, t134861, uint32_t(3)); }), Value(function(w9682, "", 0, {K_60017, i_60018}, 2))}; call(G.show_1821, undefined, t134860, uint32_t(3)); });
}
return undefined;
}
// function 65964
Value w9718(const Call& c) { (void)c;   const double x_60266 = num(c.fn->held_()[0]); const double w_60268 = num(c.fn->held_()[1]); const double h4_60267 = num(c.fn->held_()[2]);  Value u_60269 = c[0]; 
return listed({listed({Value((x_60266 - (w_60268 * 0.84))), Value((h4_60267 * num(u_60269)))}), listed({Value((x_60266 + (w_60268 * 0.74))), Value((h4_60267 * (num(u_60269) - 0.02)))})});
}
// roof 66502
Value w9741(const Call& c) { Globals& G = *now_; (void)c;     Value K_60394 = c[0]; Value i_60395 = c[1]; Value B8_60396 = c[2]; Value T4_60397 = c[3]; Value box10_60398 = c[4]; 
Value k_60399 = ({ const Value t136132[] = {i_60395}; call(G.look2_1871, undefined, t136132, uint32_t(1)); }); Value P14_60400 = ({ const Value t136133[] = {K_60394, ({ const Value t136134 = B8_60396; ({ const Value t136135[] = {Value(0.0)}; invoke(t136134, NM(76), SITE(91269), t136135, uint32_t(1)); }); }), ({ const Value t136136 = B8_60396; ({ const Value t136137[] = {Value(0.0)}; invoke(t136136, NM(198), SITE(91270), t136137, uint32_t(1)); }); }), get(B8_60396, NM(191), SITE(91271)), get(T4_60397, NM(196), SITE(91272))}; call(G.pen3_1569, undefined, t136133, uint32_t(5)); }); Value F6_60401 = ({ const Value t136138[] = {Value(22.0)}; call(box10_60398, undefined, t136138, uint32_t(1)); }); double y_60402 = 4.5; const Value t136139 = K_60394; needObject(t136139); Value c2_60404 = get(t136139, NM(99), SITE(91273)); Value L2_60405 = get(t136139, NM(190), SITE(91274));
if (equal(k_60399, TX(7259))) {
{
Value wood4_60412 = f9742(listed({Value(116.0), Value(86.0), Value(64.0)}), K_60394, T4_60397);
(void)f9744(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_60404, B8_60396, y_60402, F6_60401, K_60394, T4_60397, L2_60405);
for (Walk t136140(listed({Value((-11.5)), Value(11.5)})); t136140.next();) { Value a2_60414 = t136140.now();
(void)({ const Value t136141 = P14_60400; ({ const Value t136142[] = {Value((num(a2_60414) - 0.2)), Value(0.0), Value(0.4), Value(y_60402), wood4_60412}; invoke(t136141, NM(204), SITE(91275), t136142, uint32_t(5)); }); });
}
Value l_60413 = listed({listed({Value((-13.6)), Value((y_60402 - 0.35))}), listed({Value((-8.6)), Value((y_60402 + 2.6))}), listed({Value(0.0), Value((y_60402 + 3.5))}), listed({Value(8.6), Value((y_60402 + 2.6))}), listed({Value(13.6), Value((y_60402 - 0.35))})});
{ double e_60415 = 0.0;
for (; (e_60415 <= 26.0); (e_60415 = (e_60415 + 1.0))) {
(void)({ const Value t136144 = l_60413; ({ const Value t136145[] = {listed({Value((13.2 - (e_60415 * 1.02))), Value(((y_60402 - 0.1) - (truthy(double(i32(e_60415) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t136144, NM(5), SITE(91276), t136145, uint32_t(1)); }); });
} }
(void)({ const Value t136146 = P14_60400; ({ const Value t136147[] = {l_60413, f9742(listed({Value(176.0), Value(146.0), Value(96.0)}), K_60394, T4_60397)}; invoke(t136146, NM(203), SITE(91277), t136147, uint32_t(2)); }); });
(void)({ const Value t136148 = P14_60400; ({ const Value t136149[] = {({ const Value t136150 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t136151[] = {Value(function(w9745, "", 1, {Value(y_60402)}, 2))}; invoke(t136150, NM(41), SITE(91278), t136151, uint32_t(1)); }); }), ({ const Value t136152 = K_60394; ({ const Value t136153[] = {G.BLACK8_1826, Value(0.15)}; invoke(t136152, NM(188), SITE(91279), t136153, uint32_t(2)); }); }), Value(0.8)}; invoke(t136148, NM(205), SITE(91280), t136149, uint32_t(3)); }); });
(void)({ const Value t136154 = P14_60400; ({ const Value t136155[] = {listed({listed({Value((-3.0)), Value((y_60402 + 3.1))}), listed({Value((-2.6)), Value((y_60402 + 3.7))}), listed({Value(2.6), Value((y_60402 + 3.7))}), listed({Value(3.0), Value((y_60402 + 3.1))})}), f9742(listed({Value(134.0), Value(104.0), Value(70.0)}), K_60394, T4_60397)}; invoke(t136154, NM(203), SITE(91281), t136155, uint32_t(2)); }); });
}
} else {
if (equal(k_60399, TX(1654))) {
{
(void)f9744(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_60404, B8_60396, y_60402, F6_60401, K_60394, T4_60397, L2_60405);
for (Walk t136156(listed({Value((-11.5)), Value(11.5)})); t136156.next();) { Value a2_60418 = t136156.now();
(void)({ const Value t136157 = P14_60400; ({ const Value t136158[] = {Value((num(a2_60418) - 0.16)), Value(0.0), Value(0.32), Value(y_60402), f9742(listed({Value(214.0), Value(206.0), Value(186.0)}), K_60394, T4_60397)}; invoke(t136157, NM(204), SITE(91282), t136158, uint32_t(5)); }); });
}
(void)({ const Value t136159 = P14_60400; ({ const Value t136160[] = {listed({listed({Value((-13.4)), Value((y_60402 - 0.1))}), listed({Value((-12.2)), Value((y_60402 + 1.5))}), listed({Value(12.2), Value((y_60402 + 1.5))}), listed({Value(13.4), Value((y_60402 - 0.1))})}), f9742(listed({Value(150.0), Value(82.0), Value(62.0)}), K_60394, T4_60397)}; invoke(t136159, NM(203), SITE(91283), t136160, uint32_t(2)); }); });
Value l_60417 = Value(array());
{ double a2_60419 = (-12.6);
for (; (a2_60419 < 12.8); (void)(a2_60419 = (a2_60419 + 0.9))) {
(void)({ const Value t136162 = l_60417; ({ const Value t136163[] = {listed({listed({Value((a2_60419 * 1.03)), Value(y_60402)}), listed({Value((a2_60419 * 0.95)), Value((y_60402 + 1.45))})})}; invoke(t136162, NM(5), SITE(91284), t136163, uint32_t(1)); }); });
} }
(void)({ const Value t136164 = P14_60400; ({ const Value t136165[] = {l_60417, ({ const Value t136166 = K_60394; ({ const Value t136167[] = {G.BLACK8_1826, Value(0.16)}; invoke(t136166, NM(188), SITE(91285), t136167, uint32_t(2)); }); }), Value(0.7)}; invoke(t136164, NM(205), SITE(91286), t136165, uint32_t(3)); }); });
}
} else {
{
Value w_60420 = f9742(listed({Value(232.0), Value(224.0), Value(202.0)}), K_60394, T4_60397);
for (Walk t136168(listed({Value((-11.5)), Value(11.5)})); t136168.next();) { Value a2_60422 = t136168.now();
{
(void)({ const Value t136169 = P14_60400; ({ const Value t136170[] = {Value((num(a2_60422) - 0.3)), Value(0.0), Value(0.6), Value(y_60402), w_60420}; invoke(t136169, NM(204), SITE(91287), t136170, uint32_t(5)); }); });
(void)({ const Value t136171 = P14_60400; ({ const Value t136172[] = {Value((num(a2_60422) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f9742(get(T4_60397, NM(833), SITE(91288)), K_60394, T4_60397), Value(false)}; invoke(t136171, NM(204), SITE(91289), t136172, uint32_t(6)); }); });
}
}
(void)f9744(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_60404, B8_60396, y_60402, F6_60401, K_60394, T4_60397, L2_60405);
(void)({ const Value t136173 = P14_60400; ({ const Value t136174[] = {Value((-13.5)), Value((y_60402 - 0.1)), Value(27.0), Value(1.35), w_60420}; invoke(t136173, NM(204), SITE(91290), t136174, uint32_t(5)); }); });
(void)({ const Value t136175 = P14_60400; ({ const Value t136176[] = {Value((-13.5)), Value((y_60402 - 0.1)), Value(27.0), Value(0.34), f9742(get(T4_60397, NM(833), SITE(91291)), K_60394, T4_60397), Value(false)}; invoke(t136175, NM(204), SITE(91292), t136176, uint32_t(6)); }); });
double n3_60421 = 18.0;
{ double e_60423 = 0.0;
for (; (e_60423 < n3_60421); (e_60423 = (e_60423 + 1.0))) {
{
double a2_60424 = ((-13.5) + ((27.0 * e_60423) / n3_60421));
(void)({ const Value t136178 = P14_60400; ({ const Value t136179[] = {listed({listed({Value(a2_60424), Value((y_60402 + 0.34))}), listed({Value((a2_60424 + 0.75)), Value((y_60402 + 1.02))}), listed({Value((a2_60424 + 1.5)), Value((y_60402 + 0.34))})}), f9742(((Jmod(e_60423, 3.0) == 0.0) ? listed({Value(58.0), Value(116.0), Value(120.0)}) : ((Jmod(e_60423, 3.0) == 1.0) ? listed({Value(220.0), Value(158.0), Value(56.0)}) : listed({Value(190.0), Value(76.0), Value(56.0)}))), K_60394, T4_60397), Value(false)}; invoke(t136178, NM(203), SITE(91293), t136179, uint32_t(3)); }); });
}
} }
}
}
}
if (less(get(L2_60405, NM(179), SITE(91294)), Value(0.01), 1)) {
for (Walk t136180(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t136180.next();) { Value a2_60425 = t136180.now();
(void)({ const Value t136181[] = {K_60394, ({ const Value t136182 = P14_60400; ({ const Value t136183[] = {a2_60425}; invoke(t136182, NM(76), SITE(91295), t136183, uint32_t(1)); }); }), ({ const Value t136184 = P14_60400; ({ const Value t136185[] = {Value((y_60402 - 0.3))}; invoke(t136184, NM(198), SITE(91296), t136185, uint32_t(1)); }); }), Value((5.0 * num(get(B8_60396, NM(191), SITE(91297))))), G.WARM9_1825, Value((0.34 * num(get(L2_60405, NM(179), SITE(91298)))))}; call(G.glow_1570, undefined, t136181, uint32_t(6)); });
}
}
return undefined;
}
// function 66938
Value w9811(const Call& c) { (void)c;   const Value P14_60619 = c.fn->held_()[0]; const Value S37_60618 = c.fn->held_()[1]; const Value K_60621 = c.fn->held_()[2];   
(void)({ const Value t136768 = P14_60619; ({ const Value t136769[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S37_60618, NM(583), SITE(91669))}; invoke(t136768, NM(204), SITE(91670), t136769, uint32_t(5)); }); });
{ double e_60622 = 0.0;
for (; (e_60622 < 3.0); (e_60622 = (e_60622 + 1.0))) {
(void)({ const Value t136771 = K_60621; ({ const Value t136772[] = {({ Value t136773 = add(get(S37_60618, NM(76), SITE(91671)), Value(0.5)); add(t136773, Value((e_60622 * 0.62))); }), Value((num(get(S37_60618, NM(74), SITE(91672))) - 0.1)), ({ Obj* t136774 = object(5); copyInto(t136774, ({ const Value t136775 = K_60621; ({ const Value t136776[] = {Value(double(i32(num(({ Value t136777 = get(S37_60618, NM(78), SITE(91673)); add(t136777, Value(e_60622)); }))) & i32(1023.0)))}; invoke(t136775, NM(323), SITE(91674), t136776, uint32_t(1)); }); })); t136774->put(NM(84), TX(847)); t136774->put(NM(512), TX(909)); t136774->put(NM(85), Value((truthy(double(i32(e_60622) & i32(1.0))) ? 1.0 : (-1.0)))); t136774->put(NM(10), (truthy(e_60622) ? TX(606) : ({ 0.0; undefined; }))); Value{t136774}; })}; invoke(t136771, NM(96), SITE(91675), t136772, uint32_t(3)); }); });
} }
(void)({ const Value t136778 = S37_60618; ({ const Value t136779[] = {Value((-1.3)), made(SHAPE(1618), {Value((-0.2)), TX(608), Value(1.0)}), Value(5.0)}; invoke(t136778, NM(96), SITE(91676), t136779, uint32_t(3)); }); });
return undefined;
}
// pot 66948
Value f9813(double x_60628, double y_60629, double w_60630, Value q2_60631, Value P14_60624, Value mat5_60625) { 
return ({ const Value t136796 = P14_60624; ({ const Value t136797[] = {listed({listed({Value((x_60628 - (w_60630 * 0.24))), Value(y_60629)}), listed({Value((x_60628 - (w_60630 * 0.5))), Value((y_60629 + (w_60630 * 0.36)))}), listed({Value((x_60628 - (w_60630 * 0.36))), Value((y_60629 + (w_60630 * 0.74)))}), listed({Value((x_60628 - (w_60630 * 0.2))), Value((y_60629 + (w_60630 * 0.84)))}), listed({Value((x_60628 - (w_60630 * 0.27))), Value((y_60629 + (w_60630 * 0.95)))}), listed({Value((x_60628 + (w_60630 * 0.27))), Value((y_60629 + (w_60630 * 0.95)))}), listed({Value((x_60628 + (w_60630 * 0.2))), Value((y_60629 + (w_60630 * 0.84)))}), listed({Value((x_60628 + (w_60630 * 0.36))), Value((y_60629 + (w_60630 * 0.74)))}), listed({Value((x_60628 + (w_60630 * 0.5))), Value((y_60629 + (w_60630 * 0.36)))}), listed({Value((x_60628 + (w_60630 * 0.24))), Value(y_60629)})}), ({ const Value t136798[] = {q2_60631}; call(mat5_60625, undefined, t136798, uint32_t(1)); })}; invoke(t136796, NM(203), SITE(91683), t136797, uint32_t(2)); }); });
}
// tinhouses 68554
Value w9927(const Call& c) { Globals& G = *now_; (void)c;     Value K_61259 = c[0]; Value i_61260 = c[1]; Value T4_61261 = c[2]; 
const Value t138393 = T4_61261; needObject(t138393); Value r_61262 = get(t138393, NM(97), SITE(92609)); Value sea_61263 = get(({ Value t138396 = get(K_61259, NM(344), SITE(92610)); element(t138396, get(({ const Value t138394 = get(K_61259, NM(90), SITE(92611)); ({ const Value t138395[] = {get(i_61260, NM(81), SITE(92612)), Value(12.0)}; invoke(t138394, NM(6), SITE(92613), t138395, uint32_t(2)); }); }), NM(348), SITE(92614))); }), NM(434), SITE(92615)); Value lev_61264 = (less(({ Value t138398; t138398 = ({ const Value t138402 = get(({ Value t138401 = get(K_61259, NM(344), SITE(92616)); element(t138401, get(({ const Value t138399 = get(K_61259, NM(90), SITE(92617)); ({ const Value t138400[] = {get(i_61260, NM(81), SITE(92618)), Value(12.0)}; invoke(t138399, NM(6), SITE(92619), t138400, uint32_t(2)); }); }), NM(348), SITE(92620))); }), NM(394), SITE(92621)); if (t138402.none()) goto L138397; get(t138402, NM(395), SITE(92622)); }); L138397: t138398; }), Value(1.0), 1) ? Value(3.0) : null); Value B8_61265 = (truthy(({ const Value t138404 = lev_61264; !truthy(t138404) ? t138404 : Value(less(get(i_61260, NM(74), SITE(92626)), Value(150.0), 1)); })) ? Value((num(({ const Value t138403[] = {get(K_61259, NM(90), SITE(92623)), get(i_61260, NM(81), SITE(92624))}; call(G.far2_345, undefined, t138403, uint32_t(2)); })) - 5.0)) : get(i_61260, NM(74), SITE(92625))); Value y_61266 = (!equal(B8_61265, get(i_61260, NM(74), SITE(92629))) ? ({ const Value t138405 = K_61259; ({ const Value t138406[] = {lev_61264, B8_61265}; invoke(t138405, NM(261), SITE(92627), t138406, uint32_t(2)); }); }) : get(T4_61261, NM(33), SITE(92628))); Value P14_61267 = ({ const Value t138407[] = {K_61259, (!equal(B8_61265, get(i_61260, NM(74), SITE(92633))) ? ({ const Value t138408 = K_61259; ({ const Value t138409[] = {get(i_61260, NM(81), SITE(92630)), B8_61265}; invoke(t138408, NM(260), SITE(92631), t138409, uint32_t(2)); }); }) : get(T4_61261, NM(76), SITE(92632))), y_61266, Value(({ Value t138410 = get(K_61259, NM(154), SITE(92634)); (num(t138410) / num(add(B8_61265, get(K_61259, NM(249), SITE(92635))))); })), get(T4_61261, NM(195), SITE(92636))}; call(G.pen4_1916, undefined, t138407, uint32_t(5)); }); double n3_61268 = (5.0 + double(i32((num(({ const Value t138411[] = {Value(1.0)}; call(r_61262, undefined, t138411, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t138412 = K_61259; needObject(t138412); Value c2_61269 = get(t138412, NM(99), SITE(92637));
(void)({ const double t138413 = 0.9; set(c2_61269, NM(135), Value(t138413), SITE(92638)); t138413; });
double a2_61270 = ((-n3_61268) * 4.6);
(void)({ const Value t138414[] = {K_61259, P14_61267, Value((a2_61270 - 3.0)), Value(12.0), Value(4.0), ({ const Value t138415 = T4_61261; ({ const Value t138416[] = {listed({Value(74.0), Value(106.0), Value(56.0)})}; invoke(t138415, NM(197), SITE(92639), t138416, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t138414, uint32_t(6)); });
(void)({ const Value t138417[] = {K_61259, P14_61267, Value((a2_61270 + (n3_61268 * 5.0))), Value(14.0), Value(6.0), ({ const Value t138418 = T4_61261; ({ const Value t138419[] = {listed({Value(80.0), Value(112.0), Value(58.0)})}; invoke(t138418, NM(197), SITE(92640), t138419, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t138417, uint32_t(6)); });
{ Box* j_61271 = box(Value(0.0));
for (bool t138420 = false;; t138420 = true) { if (t138420) { j_61271 = box(j_61271->v); (j_61271->v = Value((num(j_61271->v) + 1.0)));
 } if (!less(j_61271->v, Value(n3_61268), 0)) break;
{
double w_61272 = (5.4 + (2.6 * num(({ const Value t138421[] = {add(Value(10.0), j_61271->v)}; call(r_61262, undefined, t138421, uint32_t(1)); })))); double up6_61273 = (2.5 + (0.5 * num(({ const Value t138422[] = {add(Value(16.0), j_61271->v)}; call(r_61262, undefined, t138422, uint32_t(1)); }))));
if (less(({ const Value t138423[] = {add(Value(80.0), j_61271->v)}; call(r_61262, undefined, t138423, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t138424[] = {K_61259, P14_61267, Value((a2_61270 + (w_61272 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t138425[] = {add(Value(84.0), j_61271->v)}; call(r_61262, undefined, t138425, uint32_t(1)); }))))), add(Value(2.0), j_61271->v), ({ const Value t138426 = T4_61261; ({ const Value t138427[] = {listed({Value(72.0), Value(104.0), Value(54.0)})}; invoke(t138426, NM(197), SITE(92641), t138427, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t138424, uint32_t(6)); });
}
(void)({ double t138430 = a2_61270; Value t138431 = ({ const Value t138428 = Value(function(w9928, "", 1, {Value(reinterpret_cast<uint64_t>(j_61271), 0)}, 2)); ({ const Value t138429[] = {r_61262}; call(t138428, undefined, t138429, uint32_t(1)); }); }); Value t138432 = get(T4_61261, NM(197), SITE(92642)); f2614(K_61259, P14_61267, t138430, w_61272, up6_61273, t138431, 30.0, t138432, made(SHAPE(533), {Value(0.6)})); });
if (truthy(({ const Value t138434 = lev_61264; !truthy(t138434) ? t138434 : Value(less(({ const Value t138433[] = {add(Value(60.0), j_61271->v)}; call(r_61262, undefined, t138433, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t138435[] = {K_61259, P14_61267, Value((a2_61270 + (w_61272 * 0.5))), Value(4.4), ({ const Value t138436 = T4_61261; ({ const Value t138437[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t138436, NM(197), SITE(92643), t138437, uint32_t(1)); }); })}; call(G.boat_1962, undefined, t138435, uint32_t(5)); });
}
(void)(a2_61270 = ({ double t138439 = a2_61270; (t138439 + ((w_61272 + 1.0) + (1.6 * num(({ const Value t138438[] = {add(Value(70.0), j_61271->v)}; call(r_61262, undefined, t138438, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_61264)) {
(void)({ const Value t138440[] = {K_61259, ({ const Value t138441 = P14_61267; ({ const Value t138442[] = {Value((((-n3_61268) * 4.6) + (n3_61268 * 4.0)))}; invoke(t138441, NM(76), SITE(92644), t138442, uint32_t(1)); }); }), add(y_61266, Value(1.0)), Value(((n3_61268 * 8.4) * num(get(P14_61267, NM(191), SITE(92645))))), Value((2.0 * num(get(P14_61267, NM(191), SITE(92646))))), Value(0.22)}; call(G.mirrorOf_1963, undefined, t138440, uint32_t(6)); });
}
if (less(get(get(K_61259, NM(190), SITE(92647)), NM(179), SITE(92648)), Value(0.01), 1)) {
{
Value l_61277 = Value(array());
{ double j_61278 = 0.0;
for (; (j_61278 < n3_61268); (j_61278 = (j_61278 + 1.0))) {
(void)({ const Value t138444 = l_61277; ({ const Value t138445[] = {listed({Value(((((-n3_61268) * 4.6) + 3.0) + (j_61278 * 8.0))), Value(4.2)})}; invoke(t138444, NM(5), SITE(92649), t138445, uint32_t(1)); }); });
} }
(void)({ const Value t138446[] = {K_61259, P14_61267, l_61277, G.KEROSENE_1953, Value(0.9), Value(2.6)}; call(G.lampRow_1966, undefined, t138446, uint32_t(6)); });
(void)({ const Value t138449 = ({ const Value t138447 = K_61259; ({ const Value t138448[] = {G.KEROSENE_1953, Value((0.2 * num(get(get(K_61259, NM(190), SITE(92650)), NM(179), SITE(92651)))))}; invoke(t138447, NM(188), SITE(92652), t138448, uint32_t(2)); }); }); set(c2_61269, NM(49), t138449, SITE(92653)); t138449; });
for (Walk t138450(l_61277); t138450.next();) { const Value t138451 = listOf(t138450.now()); Value x_61279 = element(t138451, 0.0);
(void)({ const Value t138452 = c2_61269; ({ const Value t138453[] = {Value((num(({ const Value t138454 = P14_61267; ({ const Value t138455[] = {x_61279}; invoke(t138454, NM(76), SITE(92654), t138455, uint32_t(1)); }); })) - 0.6)), add(y_61266, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t138452, NM(235), SITE(92655), t138453, uint32_t(4)); }); });
}
}
}
(void)({ sea_61263; undefined; });
return undefined;
}
// skyscrapers 68836
Value w9947(const Call& c) { Globals& G = *now_; (void)c;     Value K_61473 = c[0]; Value i_61474 = c[1]; Value T4_61475 = c[2]; 
const Value t139101 = T4_61475; needObject(t139101); Value r_61476 = get(t139101, NM(97), SITE(93079)); const Value t139102 = K_61473; needObject(t139102); Value c2_61477 = get(t139102, NM(99), SITE(93080)); Value css11_61478 = get(t139102, NM(188), SITE(93081)); Value L2_61479 = get(t139102, NM(190), SITE(93082)); double m3_61480 = Jmax(num(get(T4_61475, NM(191), SITE(93083))), 0.3); Value P14_61481 = ({ const Value t139103[] = {K_61473, get(T4_61475, NM(76), SITE(93084)), add(get(T4_61475, NM(33), SITE(93085)), Value(2.0)), Value(m3_61480), get(T4_61475, NM(195), SITE(93086))}; call(G.pen4_1916, undefined, t139103, uint32_t(5)); }); Value l_61482 = Value(array());
(void)({ const double t139104 = 0.8; set(c2_61477, NM(135), Value(t139104), SITE(93087)); t139104; });
{ double j_61483 = 0.0;
for (; (j_61483 < 13.0); (j_61483 = (j_61483 + 1.0))) {
{
double a2_61484 = ({ double t139107 = ((j_61483 - 6.5) * 24.0); (t139107 + (12.0 * num(({ const Value t139106[] = {Value(1.0), Value(j_61483)}; call(r_61476, undefined, t139106, uint32_t(2)); })))); }); double mid6_61485 = (1.0 - (std::fabs((j_61483 - 6.0)) / 7.0)); double h4_61486 = ({ double t139110 = (18.0 + (30.0 * num(({ const Value t139108[] = {Value(2.0), Value(j_61483)}; call(r_61476, undefined, t139108, uint32_t(2)); })))); (t139110 + ((120.0 * mid6_61485) * num(({ const Value t139109[] = {Value(3.0), Value(j_61483)}; call(r_61476, undefined, t139109, uint32_t(2)); })))); }); double w_61487 = (13.0 + (9.0 * num(({ const Value t139111[] = {Value(4.0), Value(j_61483)}; call(r_61476, undefined, t139111, uint32_t(2)); })))); Value q2_61488 = ({ const Value t139112 = T4_61475; ({ const Value t139113[] = {({ Value t139115 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t139115, double(i32((num(({ const Value t139114[] = {Value(5.0), Value(j_61483)}; call(r_61476, undefined, t139114, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t139112, NM(197), SITE(93088), t139113, uint32_t(1)); }); });
(void)({ const Value t139116 = P14_61481; ({ const Value t139117[] = {Value(a2_61484), Value(0.0), Value(w_61487), Value(h4_61486), q2_61488}; invoke(t139116, NM(204), SITE(93089), t139117, uint32_t(5)); }); });
if (less(({ const Value t139118[] = {Value(6.0), Value(j_61483)}; call(r_61476, undefined, t139118, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t139119 = P14_61481; ({ const Value t139120[] = {Value((a2_61484 + (w_61487 * 0.14))), Value(h4_61486), Value((w_61487 * 0.72)), Value(5.0), q2_61488}; invoke(t139119, NM(204), SITE(93090), t139120, uint32_t(5)); }); });
(void)({ const Value t139121 = P14_61481; ({ const Value t139122[] = {Value((a2_61484 + (w_61487 * 0.3))), Value((h4_61486 + 5.0)), Value((w_61487 * 0.4)), Value(4.0), q2_61488}; invoke(t139121, NM(204), SITE(93091), t139122, uint32_t(5)); }); });
}
}
if ((h4_61486 > 80.0)) {
{
(void)({ const Value t139123 = P14_61481; ({ const Value t139124[] = {listed({listed({listed({Value((a2_61484 + (w_61487 / 2.0))), Value((less(({ const Value t139125[] = {Value(6.0), Value(j_61483)}; call(r_61476, undefined, t139125, uint32_t(2)); }), Value(0.35), 0) ? (h4_61486 + 9.0) : h4_61486))}), listed({Value((a2_61484 + (w_61487 / 2.0))), Value((h4_61486 + 16.0))})})})}; invoke(t139123, NM(205), SITE(93092), t139124, uint32_t(1)); }); });
if (truthy(get(T4_61475, NM(1067), SITE(93093)))) { (void)({ const Value t139126 = l_61482; ({ const Value t139127[] = {listed({Value((a2_61484 + (w_61487 / 2.0))), Value((h4_61486 + 16.0))})}; invoke(t139126, NM(5), SITE(93094), t139127, uint32_t(1)); }); });
 }
}
}
double rows2_61489 = Jmin(9.0, double(i32(((h4_61486 * m3_61480) / 5.0)) | i32(0.0))); double cols_61490 = Jmin(4.0, double(i32(((w_61487 * m3_61480) / 3.0)) | i32(0.0)));
if (less(get(L2_61479, NM(179), SITE(93095)), Value(0.01), 1)) {
{
(void)({ const Value t139129 = ({ const Value t139128[] = {G.WARM11_1907, Value((0.8 * num(get(L2_61479, NM(179), SITE(93096)))))}; call(css11_61478, undefined, t139128, uint32_t(2)); }); set(c2_61477, NM(49), t139129, SITE(93097)); t139129; });
{ double e_61491 = 0.0;
for (; (e_61491 < rows2_61489); (e_61491 = (e_61491 + 1.0))) {
{ double k_61492 = 0.0;
for (; (k_61492 < cols_61490); (k_61492 = (k_61492 + 1.0))) {
if (less(({ const Value t139132[] = {({ Value t139133 = get(i_61474, NM(72), SITE(93098)); add(t139133, Value(j_61483)); }), Value(e_61491), Value(k_61492)}; call(G.hash_29, undefined, t139132, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t139134 = c2_61477; ({ const Value t139135[] = {({ const Value t139136 = P14_61481; ({ const Value t139137[] = {Value((a2_61484 + ((w_61487 * (k_61492 + 0.4)) / cols_61490)))}; invoke(t139136, NM(76), SITE(93099), t139137, uint32_t(1)); }); }), ({ const Value t139138 = P14_61481; ({ const Value t139139[] = {Value(((h4_61486 * (e_61491 + 0.7)) / rows2_61489))}; invoke(t139138, NM(198), SITE(93100), t139139, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t139134, NM(235), SITE(93101), t139135, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t139140[] = {Value(7.0), Value(j_61483)}; call(r_61476, undefined, t139140, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t139145 = ({ const Value t139141[] = {({ Value t139144 = G.NEON3_1911; element(t139144, ({ Value t139143 = G.COLS3_1912; element(t139143, Jmod(({ double t139142 = j_61483; (t139142 + std::floor((num(get(K_61473, NM(94), SITE(93102))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L2_61479, NM(179), SITE(93103)))))}; call(css11_61478, undefined, t139141, uint32_t(2)); }); set(c2_61477, NM(49), t139145, SITE(93104)); t139145; });
(void)({ const Value t139146 = c2_61477; ({ const Value t139147[] = {({ const Value t139148 = P14_61481; ({ const Value t139149[] = {Value(a2_61484)}; invoke(t139148, NM(76), SITE(93105), t139149, uint32_t(1)); }); }), ({ const Value t139150 = P14_61481; ({ const Value t139151[] = {Value(h4_61486)}; invoke(t139150, NM(198), SITE(93106), t139151, uint32_t(1)); }); }), Value((w_61487 * m3_61480)), Value(1.5)}; invoke(t139146, NM(235), SITE(93107), t139147, uint32_t(4)); }); });
(void)({ const Value t139152 = c2_61477; ({ const Value t139153[] = {({ const Value t139154 = P14_61481; ({ const Value t139155[] = {Value(a2_61484)}; invoke(t139154, NM(76), SITE(93108), t139155, uint32_t(1)); }); }), ({ const Value t139156 = P14_61481; ({ const Value t139157[] = {Value(h4_61486)}; invoke(t139156, NM(198), SITE(93109), t139157, uint32_t(1)); }); }), Value(1.2), Value(((h4_61486 * m3_61480) * 0.7))}; invoke(t139152, NM(235), SITE(93110), t139153, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_61480 > 0.5)) {
{
Value n3_61493 = ({ const Value t139158[] = {Value(double(i32((h4_61486 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp_25, undefined, t139158, uint32_t(3)); });
(void)({ const Value t139159 = P14_61481; ({ const Value t139160[] = {({ const Value t139161 = global(NM(126), SITE(93111)); ({ const Value t139162[] = {made(SHAPE(9), {Value((num(n3_61493) - 1.0))}), Value(function(w9948, "", 2, {Value(a2_61484), Value(w_61487), Value(h4_61486), n3_61493}, 2))}; invoke(t139161, NM(127), SITE(93112), t139162, uint32_t(2)); }); }), ({ const Value t139163[] = {G.BLACK10_1908, Value(0.14)}; call(css11_61478, undefined, t139163, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_61480)))}; invoke(t139159, NM(205), SITE(93113), t139160, uint32_t(3)); }); });
(void)({ const Value t139164 = P14_61481; ({ const Value t139165[] = {Value((a2_61484 + (w_61487 * 0.62))), Value(0.0), Value((w_61487 * 0.38)), Value(h4_61486), ({ const Value t139166[] = {G.BLACK10_1908, Value(0.09)}; call(css11_61478, undefined, t139166, uint32_t(2)); }), Value(false)}; invoke(t139164, NM(204), SITE(93114), t139165, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t139167(l_61482); t139167.next();) { const Value t139168 = listOf(t139167.now()); Value a2_61496 = element(t139168, 0.0); Value b_61497 = element(t139168, 1.0);
{
(void)({ const Value t139170 = ({ const Value t139169[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L2_61479, NM(179), SITE(93115))}; call(css11_61478, undefined, t139169, uint32_t(2)); }); set(c2_61477, NM(49), t139170, SITE(93116)); t139170; });
(void)({ const Value t139171 = c2_61477; ({ const Value t139172[] = {Value((num(({ const Value t139173 = P14_61481; ({ const Value t139174[] = {a2_61496}; invoke(t139173, NM(76), SITE(93117), t139174, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t139175 = P14_61481; ({ const Value t139176[] = {b_61497}; invoke(t139175, NM(198), SITE(93118), t139176, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t139171, NM(235), SITE(93119), t139172, uint32_t(4)); }); });
}
}
return undefined;
}
// ricedry 69223
Value w9979(const Call& c) { Globals& G = *now_; (void)c;     Value K_61769 = c[0]; Value q2_61770 = c[1]; Value T4_61771 = c[2]; 
double z_61772 = (num(get(K_61769, NM(1359), SITE(93652))) - 0.2); const Value t139954 = K_61769; needObject(t139954); Value c2_61773 = get(t139954, NM(99), SITE(93653)); Value css11_61774 = get(t139954, NM(188), SITE(93654)); double w_61775 = (7.0 + (5.0 * num(({ const Value t139955 = T4_61771; ({ const Value t139956[] = {Value(1.0)}; invoke(t139955, NM(97), SITE(93655), t139956, uint32_t(1)); }); })))); double a2_61776 = (num(get(q2_61770, NM(81), SITE(93656))) - w_61775); Value b_61777 = add(get(q2_61770, NM(81), SITE(93657)), Value(w_61775));
(void)({ const Value t139957 = c2_61773; invoke(t139957, NM(132), SITE(93658), nullptr, uint32_t(0)); });
{ double e_61780 = 0.0;
for (; (e_61780 <= 10.0); (e_61780 = (e_61780 + 1.0))) {
{
Value X_61781 = ({ const Value t139959[] = {Value(a2_61776), b_61777, Value((e_61780 / 10.0))}; call(G.mix_26, undefined, t139959, uint32_t(3)); });
(void)({ const Value t139960 = c2_61773; ({ const Value t139961[] = {({ const Value t139962 = K_61769; ({ const Value t139963[] = {X_61781, Value((z_61772 + 2.2))}; invoke(t139962, NM(260), SITE(93659), t139963, uint32_t(2)); }); }), ({ const Value t139964 = K_61769; ({ const Value t139965[] = {f9980(X_61781, K_61769), Value((z_61772 + 2.2))}; invoke(t139964, NM(261), SITE(93660), t139965, uint32_t(2)); }); })}; invoke(t139960, NM(138), SITE(93661), t139961, uint32_t(2)); }); });
}
} }
{ double e_61782 = 10.0;
for (; (e_61782 >= 0.0); (e_61782 = (e_61782 - 1.0))) {
{
Value X_61783 = ({ const Value t139967[] = {Value(a2_61776), b_61777, Value((e_61782 / 10.0))}; call(G.mix_26, undefined, t139967, uint32_t(3)); });
(void)({ const Value t139968 = c2_61773; ({ const Value t139969[] = {({ const Value t139970 = K_61769; ({ const Value t139971[] = {X_61783, Value(z_61772)}; invoke(t139970, NM(260), SITE(93662), t139971, uint32_t(2)); }); }), ({ const Value t139972 = K_61769; ({ const Value t139973[] = {f9980(X_61783, K_61769), Value(z_61772)}; invoke(t139972, NM(261), SITE(93663), t139973, uint32_t(2)); }); })}; invoke(t139968, NM(138), SITE(93664), t139969, uint32_t(2)); }); });
}
} }
(void)({ const Value t139974 = c2_61773; invoke(t139974, NM(137), SITE(93665), nullptr, uint32_t(0)); });
(void)({ const Value t139980 = ({ const Value t139975[] = {({ const Value t139976 = K_61769; ({ const Value t139977[] = {({ const Value t139978 = get(K_61769, NM(190), SITE(93666)); ({ const Value t139979[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t139978, NM(229), SITE(93667), t139979, uint32_t(1)); }); }), get(get(K_61769, NM(190), SITE(93668)), NM(62), SITE(93669)), Value(0.08)}; invoke(t139976, NM(189), SITE(93670), t139977, uint32_t(3)); }); })}; call(css11_61774, undefined, t139975, uint32_t(1)); }); set(c2_61773, NM(49), t139980, SITE(93671)); t139980; });
(void)({ const Value t139981 = c2_61773; invoke(t139981, NM(134), SITE(93672), nullptr, uint32_t(0)); });
(void)({ const Value t139983 = ({ const Value t139982[] = {get(K_61769, NM(195), SITE(93673)), Value(0.4)}; call(css11_61774, undefined, t139982, uint32_t(2)); }); set(c2_61773, NM(131), t139983, SITE(93674)); t139983; });
(void)({ const double t139984 = 0.8; set(c2_61773, NM(135), Value(t139984), SITE(93675)); t139984; });
(void)({ const Value t139985 = c2_61773; invoke(t139985, NM(136), SITE(93676), nullptr, uint32_t(0)); });
(void)({ const Value t139986 = c2_61773; invoke(t139986, NM(132), SITE(93677), nullptr, uint32_t(0)); });
{ double e_61784 = 1.0;
for (; (e_61784 < 6.0); (e_61784 = (e_61784 + 1.0))) {
{
double zz_61785 = (z_61772 + ((2.2 * e_61784) / 6.0));
(void)({ const Value t139988 = c2_61773; ({ const Value t139989[] = {({ const Value t139990 = K_61769; ({ const Value t139991[] = {Value((a2_61776 + 0.4)), Value(zz_61785)}; invoke(t139990, NM(260), SITE(93678), t139991, uint32_t(2)); }); }), ({ const Value t139992 = K_61769; ({ const Value t139993[] = {f9980(Value(a2_61776), K_61769), Value(zz_61785)}; invoke(t139992, NM(261), SITE(93679), t139993, uint32_t(2)); }); })}; invoke(t139988, NM(139), SITE(93680), t139989, uint32_t(2)); }); });
(void)({ const Value t139994 = c2_61773; ({ const Value t139995[] = {({ const Value t139996 = K_61769; ({ const Value t139997[] = {Value((num(b_61777) - 0.4)), Value(zz_61785)}; invoke(t139996, NM(260), SITE(93681), t139997, uint32_t(2)); }); }), ({ const Value t139998 = K_61769; ({ const Value t139999[] = {f9980(b_61777, K_61769), Value(zz_61785)}; invoke(t139998, NM(261), SITE(93682), t139999, uint32_t(2)); }); })}; invoke(t139994, NM(138), SITE(93683), t139995, uint32_t(2)); }); });
}
} }
(void)({ const Value t140003 = ({ const Value t140000[] = {({ const Value t140001 = get(K_61769, NM(190), SITE(93684)); ({ const Value t140002[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t140001, NM(229), SITE(93685), t140002, uint32_t(1)); }); }), Value(0.5)}; call(css11_61774, undefined, t140000, uint32_t(2)); }); set(c2_61773, NM(131), t140003, SITE(93686)); t140003; });
(void)({ const double t140004 = 0.7; set(c2_61773, NM(135), Value(t140004), SITE(93687)); t140004; });
(void)({ const Value t140005 = c2_61773; invoke(t140005, NM(136), SITE(93688), nullptr, uint32_t(0)); });
(void)({ const Value t140006[] = {K_61769, ({ Value t140007 = get(q2_61770, NM(81), SITE(93689)); add(t140007, Value(((w_61775 - 1.0) * std::sin((num(get(K_61769, NM(94), SITE(93690))) * 0.08))))); }), Value((z_61772 + 1.4)), get(q2_61770, NM(78), SITE(93691)), made(SHAPE(1630), {Value((num(get(K_61769, NM(94), SITE(93692))) * 1.8)), Value(((std::cos((num(get(K_61769, NM(94), SITE(93693))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(609)})}; call(G.farmer_1959, undefined, t140006, uint32_t(5)); });
return undefined;
}
// shade5 69870
Value w10017(const Call& c) { Globals& G = *now_; (void)c;     Value K_62040 = c[0]; Value a2_62041 = c[1]; 
return ({ const Value t140725 = K_62040; ({ const Value t140726[] = {G.BLACK11_1984, a2_62041}; invoke(t140725, NM(188), SITE(94239), t140726, uint32_t(2)); }); });
}
// coneAt 69920
Value w10029(const Call& c) { (void)c;     Value d_62077 = c[0]; Value h4_62078 = c[1]; Value n3_62079 = c[2]; 
return Value(({ double t140786 = (num(h4_62078) * (less(d_62077, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_62077)))) : ({ double t140785 = std::exp(((-(num(d_62077) - 300.0)) / 1750.0)); (t140785 * (1.0 - (0.05 * num(n3_62079)))); }))); (t140786 - (num(h4_62078) * 0.05)); }));
}
// at11 71074
Value f10089(double a2_62575, Value z_62576, Value K_62549, Value X_62557, Value H5_62560) { 
return listed({({ const Value t142290 = K_62549; ({ const Value t142291[] = {add(X_62557, Value(a2_62575)), z_62576}; invoke(t142290, NM(260), SITE(95131), t142291, uint32_t(2)); }); }), add(({ const Value t142292 = K_62549; ({ const Value t142293[] = {H5_62560, z_62576}; invoke(t142292, NM(261), SITE(95132), t142293, uint32_t(2)); }); }), Value(1.0))});
}
// nightmarket 71173
Value w10094(const Call& c) { Globals& G = *now_; (void)c;     Value K_62625 = c[0]; Value i_62626 = c[1]; Value T4_62627 = c[2]; 
const Value t142422 = T4_62627; needObject(t142422); Value r_62628 = get(t142422, NM(97), SITE(95190)); Value P14_62629 = ({ const Value t142423[] = {K_62625, i_62626, T4_62627}; call(G.PT_1988, undefined, t142423, uint32_t(3)); }); const Value t142424 = K_62625; needObject(t142424); Value L2_62630 = get(t142424, NM(190), SITE(95191)); Value c2_62631 = get(t142424, NM(99), SITE(95192)); Value time_62632 = get(t142424, NM(94), SITE(95193)); double t_62633 = Jmod((Jmod(num(get(get(K_62625, NM(92), SITE(95194)), NM(93), SITE(95195))), 24.0) + 24.0), 24.0); Value open10_62634 = ({ Value t142427 = ({ const Value t142425[] = {Value(t_62633), Value(16.2), Value(17.6)}; call(G.ease_28, undefined, t142425, uint32_t(3)); }); add(t142427, Value(((1.0 - num(({ const Value t142426[] = {Value(t_62633), Value(1.0), Value(2.4)}; call(G.ease_28, undefined, t142426, uint32_t(3)); }))) * ((t_62633 < 12.0) ? 1.0 : 0.0)))); }); Value q2_62635 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_62636 = 2.0;
for (; (y_62636 >= 0.0); (y_62636 = (y_62636 - 1.0))) {
{ double e_62637 = 0.0;
for (; (e_62637 < 11.0); (e_62637 = (e_62637 + 1.0))) {
{
double a2_62638 = ({ double t142430 = ((-24.0) + (e_62637 * 4.4)); (t142430 + (double(i32(y_62636) & i32(1.0)) * 2.2)); }); double b_62639 = (y_62636 * 0.5);
(void)({ const Value t142431 = P14_62629; ({ const Value t142432[] = {listed({listed({Value(a2_62638), Value((b_62639 + 2.1))}), listed({Value((a2_62638 + 2.0)), Value((b_62639 + 3.3))}), listed({Value((a2_62638 + 4.0)), Value((b_62639 + 2.1))})}), ({ const Value t142433 = T4_62627; ({ const Value t142434[] = {element(q2_62635, Jmod(num(({ double t142436 = ({ double t142435 = (e_62637 * 3.0); (t142435 + y_62636); }); add(Value(t142436), get(i_62626, NM(72), SITE(95196))); })), 5.0))}; invoke(t142433, NM(197), SITE(95197), t142434, uint32_t(1)); }); })}; invoke(t142431, NM(203), SITE(95198), t142432, uint32_t(2)); }); });
(void)({ const Value t142437 = P14_62629; ({ const Value t142438[] = {listed({listed({listed({Value((a2_62638 + 0.1)), Value(b_62639)}), listed({Value((a2_62638 + 0.1)), Value((b_62639 + 2.1))})}), listed({listed({Value((a2_62638 + 3.9)), Value(b_62639)}), listed({Value((a2_62638 + 3.9)), Value((b_62639 + 2.1))})})}), ({ const Value t142439 = T4_62627; ({ const Value t142440[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t142439, NM(197), SITE(95199), t142440, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T4_62627, NM(191), SITE(95200))))))}; invoke(t142437, NM(205), SITE(95201), t142438, uint32_t(3)); }); });
if ((y_62636 == 0.0)) {
{
(void)({ const Value t142441 = P14_62629; ({ const Value t142442[] = {Value((a2_62638 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t142443 = T4_62627; ({ const Value t142444[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t142443, NM(197), SITE(95202), t142444, uint32_t(1)); }); })}; invoke(t142441, NM(204), SITE(95203), t142442, uint32_t(5)); }); });
if (less(open10_62634, Value(0.5), 1)) {
{ double k_62640 = 0.0;
for (; (k_62640 < 6.0); (k_62640 = (k_62640 + 1.0))) {
(void)({ const Value t142446 = P14_62629; ({ const Value t142447[] = {Value(((a2_62638 + 0.7) + (k_62640 * 0.5))), Value(1.05), Value(0.18), ({ const Value t142448 = T4_62627; ({ const Value t142449[] = {({ Value t142451 = G.FRUIT3_1968; element(t142451, Jmod(({ double t142450 = e_62637; (t142450 + k_62640); }), 5.0)); })}; invoke(t142448, NM(197), SITE(95204), t142449, uint32_t(1)); }); }), Value(false)}; invoke(t142446, NM(207), SITE(95205), t142447, uint32_t(5)); }); });
} }
}
}
}
if ((less(open10_62634, Value(0.02), 1) && less(get(L2_62630, NM(179), SITE(95206)), Value(0.01), 1))) {
{
(void)({ const Value t142455 = ({ const Value t142452 = K_62625; ({ const Value t142453[] = {G.WARM12_1983, Value(({ double t142454 = (0.34 * num(open10_62634)); (t142454 * num(get(L2_62630, NM(179), SITE(95207)))); }))}; invoke(t142452, NM(188), SITE(95208), t142453, uint32_t(2)); }); }); set(c2_62631, NM(49), t142455, SITE(95209)); t142455; });
(void)({ const Value t142456 = c2_62631; invoke(t142456, NM(132), SITE(95210), nullptr, uint32_t(0)); });
(void)({ const Value t142457 = c2_62631; ({ const Value t142458[] = {({ const Value t142459 = P14_62629; ({ const Value t142460[] = {Value(a2_62638)}; invoke(t142459, NM(76), SITE(95211), t142460, uint32_t(1)); }); }), ({ const Value t142461 = P14_62629; ({ const Value t142462[] = {Value((b_62639 + 2.1))}; invoke(t142461, NM(198), SITE(95212), t142462, uint32_t(1)); }); })}; invoke(t142457, NM(139), SITE(95213), t142458, uint32_t(2)); }); });
(void)({ const Value t142463 = c2_62631; ({ const Value t142464[] = {({ const Value t142465 = P14_62629; ({ const Value t142466[] = {Value((a2_62638 + 4.0))}; invoke(t142465, NM(76), SITE(95214), t142466, uint32_t(1)); }); }), ({ const Value t142467 = P14_62629; ({ const Value t142468[] = {Value((b_62639 + 2.1))}; invoke(t142467, NM(198), SITE(95215), t142468, uint32_t(1)); }); })}; invoke(t142463, NM(138), SITE(95216), t142464, uint32_t(2)); }); });
(void)({ const Value t142469 = c2_62631; ({ const Value t142470[] = {({ const Value t142471 = P14_62629; ({ const Value t142472[] = {Value((a2_62638 + 4.0))}; invoke(t142471, NM(76), SITE(95217), t142472, uint32_t(1)); }); }), ({ const Value t142473 = P14_62629; ({ const Value t142474[] = {Value(b_62639)}; invoke(t142473, NM(198), SITE(95218), t142474, uint32_t(1)); }); })}; invoke(t142469, NM(138), SITE(95219), t142470, uint32_t(2)); }); });
(void)({ const Value t142475 = c2_62631; ({ const Value t142476[] = {({ const Value t142477 = P14_62629; ({ const Value t142478[] = {Value(a2_62638)}; invoke(t142477, NM(76), SITE(95220), t142478, uint32_t(1)); }); }), ({ const Value t142479 = P14_62629; ({ const Value t142480[] = {Value(b_62639)}; invoke(t142479, NM(198), SITE(95221), t142480, uint32_t(1)); }); })}; invoke(t142475, NM(138), SITE(95222), t142476, uint32_t(2)); }); });
(void)({ const Value t142481 = c2_62631; invoke(t142481, NM(134), SITE(95223), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open10_62634, Value(0.3), 1)) {
{
{ double e_62641 = 0.0;
for (; (e_62641 < 9.0); (e_62641 = (e_62641 + 1.0))) {
(void)({ const Value t142483 = K_62625; ({ const Value t142484[] = {Value(({ double t142487 = ({ double t142485 = (num(get(i_62626, NM(81), SITE(95224))) - 22.0); (t142485 + (e_62641 * 5.2)); }); (t142487 + (2.0 * std::sin(({ double t142486 = (num(time_62632) * 0.15); (t142486 + (e_62641 * 2.0)); })))); })), Value((num(get(i_62626, NM(74), SITE(95225))) - 1.8)), ({ Obj* t142488 = object(5); copyInto(t142488, ({ const Value t142489 = K_62625; ({ const Value t142490[] = {Value(({ double t142491 = Jmod(num(get(i_62626, NM(72), SITE(95226))), 60.0); (t142491 + e_62641); }))}; invoke(t142489, NM(323), SITE(95227), t142490, uint32_t(1)); }); })); t142488->put(NM(85), Value(((std::cos(({ double t142492 = (num(time_62632) * 0.15); (t142492 + (e_62641 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t142488->put(NM(79), (truthy(Jmod(e_62641, 3.0)) ? Value(({ double t142493 = (num(time_62632) * 2.4); (t142493 + e_62641); })) : ({ 0.0; undefined; }))); t142488->put(NM(10), ((Jmod(e_62641, 4.0) == 0.0) ? TX(606) : ({ 0.0; undefined; }))); t142488->put(NM(107), Value(((Jmod(e_62641, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t142488}; })}; invoke(t142483, NM(96), SITE(95228), t142484, uint32_t(3)); }); });
} }
{ double j_62642 = 0.0;
for (; (j_62642 < 3.0); (j_62642 = (j_62642 + 1.0))) {
{ double e_62643 = 0.0;
for (; (e_62643 < 4.0); (e_62643 = (e_62643 + 1.0))) {
{
Value u_62644 = ({ double t142496 = e_62643; f45(time_62632, 0.2, t142496, Value(4.0), Value((j_62642 * 0.1))); });
(void)({ Value t142505 = ({ const Value t142497 = P14_62629; ({ const Value t142498[] = {add(Value(((-15.0) + (j_62642 * 14.0))), u_62644)}; invoke(t142497, NM(76), SITE(95229), t142498, uint32_t(1)); }); }); Value t142506 = ({ const Value t142499 = P14_62629; ({ const Value t142500[] = {Value((1.4 + (4.4 * num(u_62644))))}; invoke(t142499, NM(198), SITE(95230), t142500, uint32_t(1)); }); }); double t142507 = ({ double t142501 = (0.3 + (1.2 * num(u_62644))); (t142501 * num(get(T4_62627, NM(191), SITE(95231)))); }); Value t142508 = ({ const Value t142502 = K_62625; ({ const Value t142503[] = {get(L2_62630, NM(238), SITE(95232)), G.WARM12_1983, Value((0.3 * num(get(L2_62630, NM(179), SITE(95233)))))}; invoke(t142502, NM(189), SITE(95234), t142503, uint32_t(3)); }); }); double t142509 = ({ double t142504 = (0.34 * num(open10_62634)); (t142504 * (1.0 - num(u_62644))); }); f52(c2_62631, t142505, t142506, t142507, t142508, Value(t142509), Value(e_62643)); });
}
} }
} }
if (less(get(L2_62630, NM(179), SITE(95235)), Value(0.01), 1)) {
{
(void)({ const Value t142510[] = {K_62625, P14_62629, ({ const Value t142511 = global(NM(126), SITE(95236)); ({ const Value t142512[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w10095, "", 2, {}, 2))}; invoke(t142511, NM(127), SITE(95237), t142512, uint32_t(2)); }); }), G.WARM12_1983, open10_62634, Value(2.2)}; call(G.lampRow_1966, undefined, t142510, uint32_t(6)); });
(void)({ const Value t142513[] = {K_62625, ({ const Value t142514 = P14_62629; ({ const Value t142515[] = {Value(0.0)}; invoke(t142514, NM(76), SITE(95238), t142515, uint32_t(1)); }); }), ({ const Value t142516 = P14_62629; ({ const Value t142517[] = {Value(3.0)}; invoke(t142516, NM(198), SITE(95239), t142517, uint32_t(1)); }); }), Value((27.0 * num(get(T4_62627, NM(191), SITE(95240))))), G.WARM12_1983, Value(((0.3 * num(get(L2_62630, NM(179), SITE(95241)))) * num(open10_62634)))}; call(G.glow2_1917, undefined, t142513, uint32_t(6)); });
}
}
}
}
(void)({ r_62628; undefined; });
return undefined;
}
// dhows 72556
Value w10199(const Call& c) { Globals& G = *now_; (void)c;     Value K_63403 = c[0]; Value i_63404 = c[1]; Value T4_63405 = c[2]; 
const Value t144600 = K_63403; needObject(t144600); Value c2_63406 = get(t144600, NM(99), SITE(96473));
{ double j_63407 = 0.0;
for (; (j_63407 < 2.0); (j_63407 = (j_63407 + 1.0))) {
{
double v_63408 = (2.6 - (j_63407 * 0.6)); const Value t144607 = listOf(({ const Value t144602[] = {({ Value t144606 = ({ Value t144605 = get(K_63403, NM(94), SITE(96474)); add(t144605, Value((130.0 * num(({ const Value t144603 = T4_63405; ({ const Value t144604[] = {Value(91.0)}; invoke(t144603, NM(97), SITE(96475), t144604, uint32_t(1)); }); }))))); }); add(t144606, Value((j_63407 * 60.0))); }), Value(v_63408), Value(160.0), Value(14.0)}; call(G.lap_1712, undefined, t144602, uint32_t(4)); })); Value u_63409 = element(t144607, 0.0); Value off3_63410 = element(t144607, 1.0); Value h4_63411 = element(t144607, 2.0); Value z_63412 = add(Value(({ Value t144608 = get(i_63404, NM(74), SITE(96476)); (num(t144608) * (1.0 + (0.3 * j_63407))); })), off3_63410); Value dir_63413 = ({ const Value t144609[] = {h4_63411, Value(0.3)}; call(G.broad_1713, undefined, t144609, uint32_t(2)); }); double m3_63414 = ({ Value t144610 = get(K_63403, NM(154), SITE(96477)); (num(t144610) / num(add(z_63412, get(K_63403, NM(249), SITE(96478))))); }); Value x_63415 = ({ const Value t144611 = K_63403; ({ const Value t144612[] = {add(get(i_63404, NM(81), SITE(96479)), u_63409), z_63412}; invoke(t144611, NM(260), SITE(96480), t144612, uint32_t(2)); }); }); Value y_63416 = ({ const Value t144613 = K_63403; ({ const Value t144614[] = {Value(0.0), z_63412}; invoke(t144613, NM(261), SITE(96481), t144614, uint32_t(2)); }); }); Value P14_63417 = ({ const Value t144615[] = {K_63403, x_63415, y_63416, Value(m3_63414), get(T4_63405, NM(195), SITE(96482)), dir_63413}; call(G.pen4_1916, undefined, t144615, uint32_t(6)); }); Value g_63418 = get(c2_63406, NM(151), SITE(96483));
if ((less(x_63415, Value((num(get(get(K_63403, NM(204), SITE(96484)), NM(0), SITE(96485))) - (20.0 * m3_63414))), 0) || less(x_63415, add(get(K_63403, NM(264), SITE(96486)), Value((20.0 * m3_63414))), 1))) {
continue;
}
(void)({ const double t144616 = 0.9; set(c2_63406, NM(135), Value(t144616), SITE(96487)); t144616; });
(void)({ const Value t144617[] = {K_63403, x_63415, y_63416, Value((16.0 * m3_63414)), Value((2.0 * m3_63414)), Value(0.24)}; call(G.mirrorOf_1963, undefined, t144617, uint32_t(6)); });
(void)({ const Value t144618 = P14_63417; ({ const Value t144619[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t144620 = T4_63405; ({ const Value t144621[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t144620, NM(197), SITE(96488), t144621, uint32_t(1)); }); })}; invoke(t144618, NM(456), SITE(96489), t144619, uint32_t(2)); }); });
(void)({ const Value t144622 = P14_63417; ({ const Value t144623[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t144624 = T4_63405; ({ const Value t144625[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t144624, NM(197), SITE(96490), t144625, uint32_t(1)); }); }), Value(1.0)}; invoke(t144622, NM(205), SITE(96491), t144623, uint32_t(3)); }); });
(void)({ const Value t144626 = P14_63417; ({ const Value t144627[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t144628 = T4_63405; ({ const Value t144629[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t144628, NM(197), SITE(96492), t144629, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_63414)))}; invoke(t144626, NM(205), SITE(96493), t144627, uint32_t(3)); }); });
(void)({ const Value t144630 = P14_63417; ({ const Value t144631[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t144632 = T4_63405; ({ const Value t144633[] = {(truthy(j_63407) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t144632, NM(197), SITE(96494), t144633, uint32_t(1)); }); })}; invoke(t144630, NM(456), SITE(96495), t144631, uint32_t(2)); }); });
{ double e_63419 = 0.0;
for (; (e_63419 < 3.0); (e_63419 = (e_63419 + 1.0))) {
(void)({ const Value t144635 = P14_63417; ({ const Value t144636[] = {Value(((-4.0) + (e_63419 * 2.6))), Value(2.3), Value(0.28), ({ const Value t144637 = T4_63405; ({ const Value t144638[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t144637, NM(197), SITE(96496), t144638, uint32_t(1)); }); }), Value(false)}; invoke(t144635, NM(207), SITE(96497), t144636, uint32_t(5)); }); });
} }
if (less(get(get(K_63403, NM(190), SITE(96498)), NM(179), SITE(96499)), Value(0.01), 1)) {
(void)({ const Value t144639[] = {K_63403, P14_63417, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_2023, Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t144639, uint32_t(6)); });
}
(void)({ const Value t144640 = g_63418; set(c2_63406, NM(151), t144640, SITE(96500)); t144640; });
}
} }
return undefined;
}
// night4 73053
Value w10257(const Call& c) { (void)c;     Value e_63775 = c[0]; 
return Value(less(get(e_63775, NM(179), SITE(97180)), Value(0.75), 1));
}
// season 74304
Value w10317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_63925 = c[0]; Value d_63926 = c[1]; 
double k_63927 = Jround(num(d_63926));
if (equal(({ Value t145807; t145807 = ({ const Value t145808 = get(self, NM(2818), SITE(97202)); if (t145808.none()) goto L145806; get(t145808, NM(107), SITE(97203)); }); L145806: t145807; }), Value(k_63927))) {
return get(get(self, NM(2818), SITE(97204)), NM(156), SITE(97205));
}
Value g_63928 = ({ const Value t145809[] = {d_63926}; call(G.green2_2058, undefined, t145809, uint32_t(1)); }); Value l_63929 = ({ Obj* t145810 = object(1); copyInto(t145810, leaf4_63925); Value{t145810}; });
(void)f10318(TX(7360), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_63929, g_63928);
(void)f10318(TX(7228), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_63929, g_63928);
(void)f10318(TX(61), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_63929, g_63928);
(void)f10318(TX(1894), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_63929, g_63928);
(void)f10318(TX(1829), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_63929, g_63928);
(void)f10318(TX(7363), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_63929, g_63928);
(void)f10318(TX(7203), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_63929, g_63928);
(void)f10318(TX(7365), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_63929, g_63928);
(void)f10318(TX(7359), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_63929, g_63928);
(void)f10318(TX(7364), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_63929, g_63928);
(void)f10318(TX(7362), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_63929, g_63928);
(void)f10318(TX(1665), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_63929, g_63928);
(void)f10318(TX(77), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_63929, g_63928);
if (truthy(get(l_63929, NM(756), SITE(97206)))) {
(void)({ const Value t145812 = ({ const Value t145811[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_63928}; call(G.rgb3_2059, undefined, t145811, uint32_t(3)); }); set(l_63929, NM(756), t145812, SITE(97207)); t145812; });
}
if (truthy(({ const Value t145814 = ({ const Value t145813 = get(l_63929, NM(2819), SITE(97208)); !truthy(t145813) ? t145813 : Value(less(d_63926, Value(268.0), 1)); }); !truthy(t145814) ? t145814 : Value(less(d_63926, Value(322.0), 0)); }))) {
(void)({ const Value t145816 = ({ const Value t145815[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_63929, NM(2819), SITE(97209)), Value(((std::fabs((num(d_63926) - 295.0)) / 27.0) * 0.5))}; call(G.rgb3_2059, undefined, t145815, uint32_t(3)); }); set(l_63929, NM(2819), t145816, SITE(97210)); t145816; });
}
(void)({ const Value t145817 = made(SHAPE(686), {Value(k_63927), l_63929}); set(self, NM(2818), t145817, SITE(97211)); t145817; });
return l_63929;
}
// clouds 74880
Value w10405(const Call& c) { Globals& G = *now_; (void)c;     Value X_64241 = c[0]; Value z_64242 = c[1]; Value base9_64243 = c[2]; Value k_64244 = c[3]; Value sd_64245 = c[4]; 
Value n3_64246 = ({ const Value t146655[] = {sd_64245, k_64244, X_64241, Value(((num(z_64242) * 0.42) + 230.0)), Value(((num(z_64242) * 0.15) + 70.0)), Value(((num(z_64242) * 0.05) + 22.0))}; call(G.N3_2123, undefined, t146655, uint32_t(6)); }); double off3_64247 = Jmax(0.0, (num(z_64242) - 38.0)); Value open10_64248 = ({ const Value t146656[] = {z_64242, Value(function(w10406, "", 1, {sd_64245, X_64241}, 2))}; call(G.softly_2129, undefined, t146656, uint32_t(2)); }); Value r_64249 = ({ const Value t146657[] = {sd_64245, add(k_64244, Value(100.0)), X_64241, Value(((num(z_64242) * 0.28) + 700.0))}; call(G.ridge4_2124, undefined, t146657, uint32_t(4)); });
if (less(z_64242, Value(60.0), 0)) {
return Value((num(base9_64243) - ((off3_64247 * 0.5) * num(open10_64248))));
}
Value hill_64250 = ({ Value t146658 = add(base9_64243, Value(((Jmin(off3_64247, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_64246)))))); add(t146658, Value((Jmax(0.0, (num(z_64242) - 2200.0)) * 0.02))); }); double cape2_64251 = (num(({ const Value t146659[] = {sd_64245, add(k_64244, Value(200.0)), Value((num(X_64241) / ((num(z_64242) * 0.5) + 800.0)))}; call(G.noise_30, undefined, t146659, uint32_t(3)); })) - 0.06); Value out7_64252 = (less(z_64242, Value(2000.0), 0) ? Value(({ Value t146661 = ({ const Value t146660[] = {Value(20.0), z_64242}; call(G.deep2_2128, undefined, t146660, uint32_t(2)); }); Jmax(num(t146661), (num(base9_64243) - (off3_64247 * (0.62 + (0.35 * num(n3_64246)))))); })) : ((cape2_64251 > 0.0) ? Value(({ double t146662 = ((1.0 - std::exp(((-cape2_64251) * 4.2))) * (less(z_64242, Value(20000.0), 1) ? 900.0 : 620.0)); (t146662 * (0.55 + (0.6 * num(r_64249)))); })) : ({ const Value t146663[] = {Value(25.0), z_64242}; call(G.deep2_2128, undefined, t146663, uint32_t(2)); })));
return ({ const Value t146664[] = {hill_64250, out7_64252, open10_64248}; call(G.mix_26, undefined, t146664, uint32_t(3)); });
}
// snow 74925
Value w10411(const Call& c) { (void)c;      
return Value(9000.0);
}
// blimp 76807
Value w10528(const Call& c) { Globals& G = *now_; (void)c;     Value K_64877 = c[0]; Value i_64878 = c[1]; Value T4_64879 = c[2]; 
const Value t148309 = K_64877; needObject(t148309); Value c2_64880 = get(t148309, NM(99), SITE(98620)); Value css11_64881 = get(t148309, NM(188), SITE(98621)); Value L2_64882 = get(t148309, NM(190), SITE(98622)); Value time_64883 = get(t148309, NM(94), SITE(98623)); Value z_64884 = get(i_64878, NM(74), SITE(98624)); const Value t148313 = listOf(({ const Value t148310[] = {add(time_64883, Value((num(({ const Value t148311 = T4_64879; ({ const Value t148312[] = {Value(2.0)}; invoke(t148311, NM(97), SITE(98625), t148312, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_1712, undefined, t148310, uint32_t(4)); })); Value u_64885 = element(t148313, 0.0); Value off3_64886 = element(t148313, 1.0); Value h4_64887 = element(t148313, 2.0); double dir_64888 = (less(h4_64887, Value(0.0), 0) ? (-1.0) : 1.0); double m3_64889 = ({ Value t148315 = get(K_64877, NM(154), SITE(98626)); (num(t148315) / num(({ Value t148314 = add(z_64884, off3_64886); add(t148314, get(K_64877, NM(249), SITE(98627))); }))); }); Value x_64890 = ({ const Value t148316 = K_64877; ({ const Value t148317[] = {add(get(i_64878, NM(81), SITE(98628)), u_64885), add(z_64884, off3_64886)}; invoke(t148316, NM(260), SITE(98629), t148317, uint32_t(2)); }); }); double calm2_64891 = (1.0 - num(({ const Value t148318[] = {get(get(K_64877, NM(91), SITE(98630)), NM(285), SITE(98631)), Value(13.0), Value(15.0)}; call(G.ease_28, undefined, t148318, uint32_t(3)); }))); double y_64892 = ({ Value t148324 = add(get(get(K_64877, NM(204), SITE(98632)), NM(33), SITE(98633)), Value(104.0)); Jmax(num(t148324), ({ Value t148323 = ({ const Value t148319 = K_64877; ({ const Value t148320[] = {add(({ const Value t148321 = get(K_64877, NM(90), SITE(98634)); ({ const Value t148322[] = {get(i_64878, NM(81), SITE(98635))}; invoke(t148321, NM(338), SITE(98636), t148322, uint32_t(1)); }); }), Value(10.0)), z_64884}; invoke(t148319, NM(261), SITE(98637), t148320, uint32_t(2)); }); }); (num(t148323) - ((0.062 * num(z_64884)) * m3_64889)); })); }); Value P14_64893 = ({ const Value t148325[] = {K_64877, Value(0.0), Value(0.0), Value(Jmax((m3_64889 * 1.5), 1.0)), get(T4_64879, NM(195), SITE(98638)), Value(dir_64888)}; call(G.pen4_1916, undefined, t148325, uint32_t(6)); });
if (((less(x_64890, Value(({ Value t148326 = get(get(K_64877, NM(204), SITE(98639)), NM(0), SITE(98640)); (num(t148326) - (40.0 * num(get(P14_64893, NM(191), SITE(98641))))); })), 0) || less(x_64890, ({ Value t148327 = get(K_64877, NM(264), SITE(98642)); add(t148327, Value((40.0 * num(get(P14_64893, NM(191), SITE(98643)))))); }), 1)) || (calm2_64891 < 0.02))) {
return undefined;
}
(void)({ const Value t148328 = c2_64880; invoke(t148328, NM(54), SITE(98644), nullptr, uint32_t(0)); });
(void)({ const Value t148329 = c2_64880; ({ const Value t148330[] = {x_64890, Value((y_64892 + (2.0 * std::sin((num(time_64883) * 0.3)))))}; invoke(t148329, NM(153), SITE(98645), t148330, uint32_t(2)); }); });
(void)({ const Value t148331 = c2_64880; ({ const Value t148332[] = {Value(Jmax(0.3, std::fabs(num(h4_64887)))), Value(1.0)}; invoke(t148331, NM(128), SITE(98646), t148332, uint32_t(2)); }); });
(void)({ const double t148333 = calm2_64891; set(c2_64880, NM(151), Value(t148333), SITE(98647)); t148333; });
(void)({ const double t148334 = 0.9; set(c2_64880, NM(135), Value(t148334), SITE(98648)); t148334; });
for (Walk t148335(listed({Value((-1.0)), Value(1.0)})); t148335.next();) { Value d_64895 = t148335.now();
(void)({ const Value t148336 = P14_64893; ({ const Value t148337[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_64895)))}), listed({Value((-27.0)), Value((10.6 * num(d_64895)))}), listed({Value((-33.0)), Value((10.6 * num(d_64895)))}), listed({Value((-30.5)), Value((2.0 * num(d_64895)))}), listed({Value((-22.0)), Value((2.0 * num(d_64895)))})}), ({ const Value t148338 = T4_64879; ({ const Value t148339[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t148338, NM(197), SITE(98649), t148339, uint32_t(1)); }); })}; invoke(t148336, NM(203), SITE(98650), t148337, uint32_t(2)); }); });
}
(void)({ const Value t148340 = c2_64880; invoke(t148340, NM(132), SITE(98651), nullptr, uint32_t(0)); });
(void)({ const Value t148341 = c2_64880; ({ const Value t148342[] = {({ const Value t148343 = P14_64893; ({ const Value t148344[] = {Value(0.0)}; invoke(t148343, NM(76), SITE(98652), t148344, uint32_t(1)); }); }), ({ const Value t148345 = P14_64893; ({ const Value t148346[] = {Value(0.0)}; invoke(t148345, NM(198), SITE(98653), t148346, uint32_t(1)); }); }), Value((30.0 * num(get(P14_64893, NM(191), SITE(98654))))), Value((8.4 * num(get(P14_64893, NM(191), SITE(98655))))), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t148341, NM(133), SITE(98656), t148342, uint32_t(7)); }); });
Value g_64894 = ({ const Value t148347 = c2_64880; ({ const Value t148348[] = {Value(0.0), ({ const Value t148349 = P14_64893; ({ const Value t148350[] = {Value(8.0)}; invoke(t148349, NM(198), SITE(98657), t148350, uint32_t(1)); }); }), Value(0.0), ({ const Value t148351 = P14_64893; ({ const Value t148352[] = {Value((-8.0))}; invoke(t148351, NM(198), SITE(98658), t148352, uint32_t(1)); }); })}; invoke(t148347, NM(225), SITE(98659), t148348, uint32_t(4)); }); });
(void)({ const Value t148353 = g_64894; ({ const Value t148354[] = {Value(0.0), ({ const Value t148355 = T4_64879; ({ const Value t148356[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t148355, NM(197), SITE(98660), t148356, uint32_t(1)); }); })}; invoke(t148353, NM(226), SITE(98661), t148354, uint32_t(2)); }); });
(void)({ const Value t148357 = g_64894; ({ const Value t148358[] = {Value(1.0), ({ const Value t148359[] = {({ const Value t148360 = K_64877; ({ const Value t148361[] = {({ const Value t148362 = L2_64882; ({ const Value t148363[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t148362, NM(229), SITE(98662), t148363, uint32_t(1)); }); }), get(L2_64882, NM(62), SITE(98663)), Value(0.25)}; invoke(t148360, NM(189), SITE(98664), t148361, uint32_t(3)); }); })}; call(css11_64881, undefined, t148359, uint32_t(1)); })}; invoke(t148357, NM(226), SITE(98665), t148358, uint32_t(2)); }); });
(void)({ const Value t148364 = g_64894; set(c2_64880, NM(49), t148364, SITE(98666)); t148364; });
(void)({ const Value t148365 = c2_64880; invoke(t148365, NM(134), SITE(98667), nullptr, uint32_t(0)); });
(void)({ const Value t148366 = get(P14_64893, NM(196), SITE(98668)); set(c2_64880, NM(131), t148366, SITE(98669)); t148366; });
(void)({ const Value t148367 = c2_64880; invoke(t148367, NM(136), SITE(98670), nullptr, uint32_t(0)); });
(void)({ const Value t148368 = P14_64893; ({ const Value t148369[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t148370 = T4_64879; ({ const Value t148371[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t148370, NM(197), SITE(98671), t148371, uint32_t(1)); }); })}; invoke(t148368, NM(204), SITE(98672), t148369, uint32_t(5)); }); });
(void)({ const Value t148372 = P14_64893; ({ const Value t148373[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t148374[] = {get(K_64877, NM(195), SITE(98673)), Value(0.25)}; call(css11_64881, undefined, t148374, uint32_t(2)); }), Value(0.7)}; invoke(t148372, NM(205), SITE(98674), t148373, uint32_t(3)); }); });
if (less(get(L2_64882, NM(179), SITE(98675)), Value(0.1), 1)) {
(void)({ const Value t148375[] = {K_64877, P14_64893, ({ Value t148377 = listed({TX(7484), TX(7485), TX(7486)}); element(t148377, Jmod(std::floor(num(({ double t148376 = (num(time_64883) / 6.0); add(Value(t148376), get(i_64878, NM(72), SITE(98676))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_1911, NM(864), SITE(98677))}; call(G.neonText2_1919, undefined, t148375, uint32_t(7)); });
}
(void)({ const Value t148378[] = {K_64877, P14_64893, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_1966, undefined, t148378, uint32_t(4)); });
(void)({ const Value t148379 = c2_64880; invoke(t148379, NM(61), SITE(98678), nullptr, uint32_t(0)); });
return undefined;
}
// function 77397
Value w10577(const Call& c) { (void)c;   const Value K_65297 = c.fn->held_()[0]; const Value q2_65298 = c.fn->held_()[1];  Value X_65301 = c[0]; 
return ({ const Value t149628 = get(K_65297, NM(62), SITE(99449)); ({ const Value t149629[] = {X_65301, get(q2_65298, NM(74), SITE(99450))}; invoke(t149628, NM(6), SITE(99451), t149629, uint32_t(2)); }); });
}
// glass 78151
Value w10644(const Call& c) { Globals& G = *now_; (void)c;     Value K_65660 = c[0]; Value h4_65661 = c[1]; 
return ({ const Value t150714 = K_65660; ({ const Value t150715[] = {({ const Value t150716 = K_65660; ({ const Value t150717[] = {({ const Value t150718 = get(K_65660, NM(190), SITE(100212)); ({ const Value t150719[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t150718, NM(229), SITE(100213), t150719, uint32_t(1)); }); }), G.WARM15_2210, Value(({ double t150720 = (0.75 * num(get(get(K_65660, NM(190), SITE(100214)), NM(179), SITE(100215)))); (t150720 * (less(h4_65661, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t150716, NM(189), SITE(100216), t150717, uint32_t(3)); }); })}; invoke(t150714, NM(188), SITE(100217), t150715, uint32_t(1)); }); });
}
// function 81500
Value w10912(const Call& c) { Globals& G = *now_; (void)c;     Value K0_67096 = c[0]; 
Value K_67097 = ({ const Value t154768[] = {K0_67096}; call(G.onPavement_1882, undefined, t154768, uint32_t(1)); });
(void)({ const Value t154769 = G.more6_2264; ({ const Value t154770[] = {K_67097}; invoke(t154769, NM(1332), SITE(102415), t154770, uint32_t(1)); }); });
if (truthy(({ const Value t154773 = get(({ Value t154771 = get(K_67097, NM(344), SITE(102416)); element(t154771, get(K_67097, NM(345), SITE(102417))); }), NM(2827), SITE(102418)); truthy(t154773) ? t154773 : get(({ Value t154772 = get(K_67097, NM(344), SITE(102419)); element(t154772, get(K_67097, NM(347), SITE(102420))); }), NM(2827), SITE(102421)); }))) {
(void)({ const Value t154774[] = {K_67097}; call(G.front2_2285, undefined, t154774, uint32_t(1)); });
}
return undefined;
}
// class 82985
Value w11082(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67911 = c[0]; 
if ((!truthy(get(E2_67911, NM(223), SITE(103294))) || less(get(E2_67911, NM(891), SITE(103295)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t156421 = E2_67911; ({ const Value t156422[] = {Value(1.0), Value((-2.2)), made(SHAPE(1693), {TX(452), Value(1.0), Value(0.0)})}; invoke(t156421, NM(877), SITE(103296), t156422, uint32_t(3)); }); });
{ double k_67912 = 0.0;
for (; (k_67912 < 6.0); (k_67912 = (k_67912 + 1.0))) {
(void)({ const Value t156424[] = {E2_67911, Value((2.0 + k_67912)), Value(((-0.8) + (k_67912 * 0.62))), made(SHAPE(1703), {({ Value t156425 = listed({TX(47), TX(771), TX(45), TX(47), TX(771), TX(901)}); element(t156425, k_67912); }), Value((-1.0)), TX(818)})}; call(G.kid2_2403, undefined, t156424, uint32_t(4)); });
} }
return undefined;
}
// stall 82991
Value w11083(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67913 = c[0]; 
(void)({ const Value t156426 = E2_67913; ({ const Value t156427[] = {TX(6806), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_67913, NM(78), SITE(103297)))), 5.0))}; invoke(t156426, NM(421), SITE(103298), t156427, uint32_t(6)); }); });
if (less(get(E2_67913, NM(891), SITE(103299)), Value(0.2), 1)) {
{
(void)({ const Value t156428 = E2_67913; ({ const Value t156429[] = {Value(1.0), Value(0.5), made(SHAPE(1704), {({ Value t156430 = listed({TX(3647), TX(45), TX(900)}); element(t156430, Jmod(std::fabs(num(get(E2_67913, NM(78), SITE(103300)))), 3.0)); }), Value((-1.0)), TX(413), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t156428, NM(877), SITE(103301), t156429, uint32_t(5)); }); });
if (less(({ const Value t156431 = E2_67913; ({ const Value t156432[] = {Value(4.0)}; invoke(t156431, NM(97), SITE(103302), t156432, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t156433 = E2_67913; ({ const Value t156434[] = {Value(2.0), Value((-1.4)), made(SHAPE(1693), {TX(47), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t156433, NM(877), SITE(103303), t156434, uint32_t(5)); }); });
}
if (less(({ const Value t156435 = E2_67913; ({ const Value t156436[] = {Value(5.0)}; invoke(t156435, NM(97), SITE(103304), t156436, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156437 = E2_67913; ({ const Value t156438[] = {Value(3.0), Value(1.5), made(SHAPE(2), {TX(452), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t156437, NM(877), SITE(103305), t156438, uint32_t(5)); }); });
}
}
}
(void)({ const Value t156439[] = {E2_67913, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp4_2400, undefined, t156439, uint32_t(4)); });
return undefined;
}
// css 84019
Value w11154(const Call& c) { (void)c;     Value q2_68135 = c[0]; Value t156861 = c[1]; if (t156861.undef()) t156861 = Value(1.0); Value a2_68136 = t156861; 
return glue({TX(73), Value(double(i32(num(element(q2_68135, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_68135, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_68135, 2.0))) | i32(0.0))), TX(25), a2_68136, TX(74)});
}
// function 86160
Value w11243(const Call& c) { Globals& G = *now_; (void)c;   const Value k_68436 = c.fn->held_()[0]; const double wm_68438 = num(c.fn->held_()[1]); const double hm_68437 = num(c.fn->held_()[2]); Box* e_68431 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B8_68439 = c[0]; 
return ({ const Value t157512 = G.TOWER2_2374; const Value t157513 = element(t157512, k_68436); ({ const Value t157514[] = {B8_68439, Value(wm_68438), Value(hm_68437), Value((11.0 + Jmod(num(e_68431->v), 5.0)))}; call(t157513, t157512, t157514, uint32_t(4)); }); });
}
// bright 86606
Value w11266(const Call& c) { (void)c;     Value L2_68626 = c[0]; Value k_68627 = c[1]; 
return (less(get(L2_68626, NM(179), SITE(104362)), k_68627, 3) ? L2_68626 : ({ const Value t158125 = global(NM(2), SITE(104360)); ({ const Value t158126[] = {L2_68626, made(SHAPE(1736), {made(SHAPE(1737), {k_68627})})}; invoke(t158125, NM(1454), SITE(104361), t158126, uint32_t(2)); }); }));
}
// L_ 87647
Value f11341(Value u_69067, Value A3_69062, Value B8_69063) { Globals& G = *now_; 
return listed({({ const Value t159385[] = {element(A3_69062, 0.0), element(B8_69063, 0.0), u_69067}; call(G.mix_26, undefined, t159385, uint32_t(3)); }), Value(({ Value t159388 = add(({ const Value t159386[] = {element(A3_69062, 1.0), element(B8_69063, 1.0), u_69067}; call(G.mix_26, undefined, t159386, uint32_t(3)); }), Value(1.0)); (num(t159388) - ({ double t159387 = (20.0 * num(u_69067)); (t159387 * (1.0 - num(u_69067))); })); }))});
}
// panes4 88441
Value w11427(const Call& c) { Globals& G = *now_; (void)c;     Value K_69452 = c[0]; Value P14_69453 = c[1]; Value a2_69454 = c[2]; Value b_69455 = c[3]; Value w_69456 = c[4]; Value h4_69457 = c[5]; Value cols_69458 = c[6]; Value rows2_69459 = c[7]; Value seed2_69460 = c[8]; Value t160178 = c[9]; if (t160178.undef()) t160178 = Value(object()); Value o_69461 = t160178; 
const Value t160179 = K_69452; needObject(t160179); Value c2_69462 = get(t160179, NM(99), SITE(105539)); Value L2_69463 = get(t160179, NM(190), SITE(105540)); Value q2_69464 = Value(object()); double ww_69465 = (num(w_69456) / num(cols_69458)); double hh_69466 = (num(h4_69457) / num(rows2_69459)); double W6_69467 = ({ double t160181 = (ww_69465 * num(({ const Value t160180 = get(o_69461, NM(32), SITE(105541)); truthy(t160180) ? t160180 : Value(0.66); }))); (t160181 * num(get(P14_69453, NM(191), SITE(105542)))); }); double H5_69468 = ({ double t160183 = (hh_69466 * num(({ const Value t160182 = get(o_69461, NM(155), SITE(105543)); truthy(t160182) ? t160182 : Value(0.52); }))); (t160183 * num(get(P14_69453, NM(191), SITE(105544)))); });
if (((W6_69467 < 0.6) || (H5_69468 < 0.5))) {
return undefined;
}
{ double e_69471 = 0.0;
for (; less(Value(e_69471), rows2_69459, 0); (e_69471 = (e_69471 + 1.0))) {
{ double k_69472 = 0.0;
for (; less(Value(k_69472), cols_69458, 0); (k_69472 = (k_69472 + 1.0))) {
{
Value v_69473 = ({ const Value t160186[] = {seed2_69460, Value(((e_69471 * 31.0) + 7.0)), Value(k_69472)}; call(G.hash_29, undefined, t160186, uint32_t(3)); }); double g_69474 = std::floor((num(v_69473) * 6.0));
(void)({ const Value t160190 = ({ const Value t160188 = q2_69464; const Value t160189 = Value(g_69474); Value t160187 = element(t160188, t160189); if (!truthy(t160187)) { t160187 = Value(array()); put(t160188, t160189, t160187); } t160187; }); ({ const Value t160191[] = {Value((num(({ const Value t160192 = P14_69453; ({ const Value t160193[] = {add(a2_69454, Value((ww_69465 * (k_69472 + 0.5))))}; invoke(t160192, NM(76), SITE(105545), t160193, uint32_t(1)); }); })) - (W6_69467 / 2.0))), ({ const Value t160194 = P14_69453; ({ const Value t160195[] = {add(b_69455, Value((hh_69466 * ({ double t160197 = (e_69471 + 0.5); (t160197 + (num(({ const Value t160196 = get(o_69461, NM(155), SITE(105546)); truthy(t160196) ? t160196 : Value(0.52); })) / 2.0)); }))))}; invoke(t160194, NM(198), SITE(105547), t160195, uint32_t(1)); }); })}; invoke(t160190, NM(5), SITE(105548), t160191, uint32_t(2)); }); });
}
} }
} }
Value dark4_69469 = ({ const Value t160198 = get(o_69461, NM(179), SITE(105549)); truthy(t160198) ? t160198 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late_69470 = ({ const Value t160199 = get(o_69461, NM(1607), SITE(105550)); !t160199.none() ? t160199 : Value(0.5); });
for (Keys t160200(q2_69464); t160200.next();) { Value g_69475 = t160200.now();
{
Value on13_69476 = ({ const Value t160201[] = {K_69452, Value(((num(g_69475) + 0.5) / 6.0)), Value((0.1 + (num(late_69470) * (0.2 + (0.13 * num(g_69475))))))}; call(G.windows2_2640, undefined, t160201, uint32_t(3)); });
(void)({ const Value t160202 = c2_69462; invoke(t160202, NM(132), SITE(105551), nullptr, uint32_t(0)); });
{ double i_69477 = 0.0;
for (; ({ double t160204 = i_69477; less(Value(t160204), lengthOf(element(q2_69464, g_69475), SITE(105552)), 0); }); (void)(i_69477 = (i_69477 + 2.0))) {
(void)({ const Value t160205 = c2_69462; ({ const Value t160206[] = {({ Value t160207 = element(q2_69464, g_69475); element(t160207, i_69477); }), ({ Value t160208 = element(q2_69464, g_69475); element(t160208, (i_69477 + 1.0)); }), Value(W6_69467), Value(H5_69468)}; invoke(t160205, NM(227), SITE(105553), t160206, uint32_t(4)); }); });
} }
(void)({ const Value t160219 = ({ const Value t160209 = K_69452; ({ const Value t160210[] = {({ const Value t160211 = K_69452; ({ const Value t160212[] = {({ const Value t160213 = K_69452; ({ const Value t160214[] = {({ const Value t160215 = L2_69463; ({ const Value t160216[] = {dark4_69469}; invoke(t160215, NM(229), SITE(105554), t160216, uint32_t(1)); }); }), get(L2_69463, NM(238), SITE(105555)), ({ Value t160218 = ({ const Value t160217 = get(o_69461, NM(287), SITE(105556)); !t160217.none() ? t160217 : Value(0.2); }); add(t160218, Value((0.06 * num(g_69475)))); })}; invoke(t160213, NM(189), SITE(105557), t160214, uint32_t(3)); }); }), ((Jmod(num(g_69475), 3.0) == 1.0) ? G.COOL4_2621 : (looseEqual(g_69475, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM21_2620)), Value((0.92 * num(on13_69476)))}; invoke(t160211, NM(189), SITE(105558), t160212, uint32_t(3)); }); })}; invoke(t160209, NM(188), SITE(105559), t160210, uint32_t(1)); }); }); set(c2_69462, NM(49), t160219, SITE(105560)); t160219; });
(void)({ const Value t160220[] = {Value(function(w11428, "", 0, {c2_69462}, 2))}; call(G.plain_308, undefined, t160220, uint32_t(1)); });
}
}
return undefined;
}
// shade7 88457
Value w11429(const Call& c) { Globals& G = *now_; (void)c;     Value K_69478 = c[0]; Value t160222 = c[1]; if (t160222.undef()) t160222 = Value(0.3); Value a2_69479 = t160222; 
return ({ const Value t160223 = K_69478; ({ const Value t160224[] = {G.BLACK19_2622, a2_69479}; invoke(t160223, NM(188), SITE(105562), t160224, uint32_t(2)); }); });
}
// function 88538
Value w11438(const Call& c) { (void)c;   const Value x_69558 = c.fn->held_()[0]; const Value w_69560 = c.fn->held_()[1]; const Value y_69559 = c.fn->held_()[2]; const Value h4_69561 = c.fn->held_()[3];  Value u_69568 = c[0]; 
return listed({listed({Value((num(x_69558) - ({ double t160404 = (num(w_69560) * 0.5); (t160404 * std::sqrt((1.0 - (((4.0 * num(u_69568)) * num(u_69568)) * 0.9)))); }))), add(y_69559, Value((num(u_69568) * num(h4_69561))))}), listed({add(x_69558, Value(({ double t160405 = (num(w_69560) * 0.5); (t160405 * std::sqrt((1.0 - (((4.0 * num(u_69568)) * num(u_69568)) * 0.9)))); }))), add(y_69559, Value((num(u_69568) * num(h4_69561))))})});
}
// fl 89833
Value f11507(double q2_69967, double n3_69965) { Globals& G = *now_; 
return made(SHAPE(1754), {Value((5.0 + double(i32((num(({ const Value t161027[] = {Value(n3_69965), Value(q2_69967)}; call(G.hash_29, undefined, t161027, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// line3 91403
Value w11554(const Call& c) { Globals& G = *now_; (void)c;     Value K_70213 = c[0]; Value i_70214 = c[1]; Value T4_70215 = c[2]; Value low9_70216 = c[3]; 
Value P14_70217 = ({ const Value t161443[] = {K_70213, T4_70215}; call(G.at6_2743, undefined, t161443, uint32_t(2)); }); Value m3_70218 = get(T4_70215, NM(191), SITE(106117)); const Value t161444 = K_70213; needObject(t161444); Value c2_70219 = get(t161444, NM(99), SITE(106118)); Value L2_70220 = get(t161444, NM(190), SITE(106119)); double H5_70221 = 9.5; double A3_70222 = 1500.0; Value f3_70223 = get(T4_70215, NM(197), SITE(106120)); double P05_70224 = Jmax((-A3_70222), (truthy(get(P14_70217, NM(2866), SITE(106124))) ? 0.0 : ((({ Value t161445 = get(get(K_70213, NM(204), SITE(106121)), NM(0), SITE(106122)); (num(t161445) - num(get(T4_70215, NM(76), SITE(106123)))); }) / num(m3_70218)) - 30.0))); double P1_70225 = Jmin(A3_70222, ((({ Value t161446 = get(K_70213, NM(264), SITE(106125)); (num(t161446) - num(get(T4_70215, NM(76), SITE(106126)))); }) / num(m3_70218)) + 30.0));
if ((P1_70225 > P05_70224)) {
{
(void)({ const Value t161447 = c2_70219; invoke(t161447, NM(132), SITE(106127), nullptr, uint32_t(0)); });
{ double e_70228 = std::floor((P05_70224 / 25.0));
for (; (e_70228 <= (P1_70225 / 25.0)); (e_70228 = (e_70228 + 1.0))) {
(void)({ const Value t161449 = c2_70219; ({ const Value t161450[] = {({ const Value t161451 = P14_70217; ({ const Value t161452[] = {Value(((e_70228 * 25.0) - 1.6))}; invoke(t161451, NM(76), SITE(106128), t161452, uint32_t(1)); }); }), ({ const Value t161453 = P14_70217; ({ const Value t161454[] = {Value((H5_70221 - 1.8))}; invoke(t161453, NM(198), SITE(106129), t161454, uint32_t(1)); }); }), Value((3.2 * num(m3_70218))), Value((((H5_70221 - 1.8) - num(({ const Value t161455[] = {Value((e_70228 * 25.0))}; call(low9_70216, undefined, t161455, uint32_t(1)); }))) * num(m3_70218)))}; invoke(t161449, NM(227), SITE(106130), t161450, uint32_t(4)); }); });
} }
(void)({ const Value t161457 = ({ const Value t161456[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_70223, undefined, t161456, uint32_t(1)); }); set(c2_70219, NM(49), t161457, SITE(106131)); t161457; });
(void)({ const Value t161458 = c2_70219; invoke(t161458, NM(134), SITE(106132), nullptr, uint32_t(0)); });
(void)({ const Value t161459 = P14_70217; ({ const Value t161460[] = {Value(P05_70224), Value((H5_70221 - 1.9)), Value((P1_70225 - P05_70224)), Value(1.9), ({ const Value t161461[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_70223, undefined, t161461, uint32_t(1)); }), Value(false)}; invoke(t161459, NM(204), SITE(106133), t161460, uint32_t(6)); }); });
(void)({ const Value t161462 = P14_70217; ({ const Value t161463[] = {Value(P05_70224), Value(H5_70221), Value((P1_70225 - P05_70224)), Value(1.1), ({ const Value t161464[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_70223, undefined, t161464, uint32_t(1)); }), Value(false)}; invoke(t161462, NM(204), SITE(106134), t161463, uint32_t(6)); }); });
(void)({ const Value t161465 = P14_70217; ({ const Value t161466[] = {listed({listed({listed({Value(P05_70224), Value((H5_70221 + 1.1))}), listed({Value(P1_70225), Value((H5_70221 + 1.1))})}), listed({listed({Value(P05_70224), Value((H5_70221 - 1.9))}), listed({Value(P1_70225), Value((H5_70221 - 1.9))})})}), get(T4_70215, NM(195), SITE(106135)), Value(0.8)}; invoke(t161465, NM(205), SITE(106136), t161466, uint32_t(3)); }); });
Value po_70226 = Value(array());
{ double e_70229 = std::floor((P05_70224 / 50.0));
for (; (e_70229 <= (P1_70225 / 50.0)); (e_70229 = (e_70229 + 1.0))) {
(void)({ const Value t161468 = po_70226; ({ const Value t161469[] = {listed({listed({Value((e_70229 * 50.0)), Value((H5_70221 + 1.0))}), listed({Value((e_70229 * 50.0)), Value((H5_70221 + 7.6))}), listed({Value(((e_70229 * 50.0) + 3.0)), Value((H5_70221 + 7.4))})})}; invoke(t161468, NM(5), SITE(106137), t161469, uint32_t(1)); }); });
} }
(void)({ const Value t161470 = P14_70217; ({ const Value t161471[] = {po_70226, ({ const Value t161472[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_70223, undefined, t161472, uint32_t(1)); }), Value(1.0)}; invoke(t161470, NM(205), SITE(106138), t161471, uint32_t(3)); }); });
(void)({ const Value t161473 = P14_70217; ({ const Value t161474[] = {listed({listed({listed({Value(P05_70224), Value((H5_70221 + 6.6))}), listed({Value(P1_70225), Value((H5_70221 + 6.6))})}), listed({listed({Value(P05_70224), Value((H5_70221 + 7.6))}), listed({Value(P1_70225), Value((H5_70221 + 7.6))})})}), get(T4_70215, NM(195), SITE(106139)), Value(0.5)}; invoke(t161473, NM(205), SITE(106140), t161474, uint32_t(3)); }); });
Value t_70227 = f50(i_70214, get(K_70213, NM(94), SITE(106141)));
if (truthy(t_70227)) {
{
Value d_70230 = get(t_70227, NM(85), SITE(106142)); double x_70231 = ({ Value t161475 = get(t_70227, NM(0), SITE(106143)); (num(t161475) - num(get(i_70214, NM(81), SITE(106144)))); }); Value L__70232 = get(t_70227, NM(11), SITE(106145)); double a2_70233 = (less(d_70230, Value(0.0), 1) ? (x_70231 - num(L__70232)) : x_70231); Value b_70234 = (less(d_70230, Value(0.0), 1) ? Value(x_70231) : add(Value(x_70231), L__70232)); double a1_70235 = Jmax(a2_70233, P05_70224); double b1_70236 = Jmin(num(b_70234), P1_70225);
if ((b1_70236 > a1_70235)) {
{
double N8_70237 = 13.0; Value w_70238 = ({ const Value t161476[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_70223, undefined, t161476, uint32_t(1)); }); Value body3_70239 = listed({listed({Value((a2_70233 + (less(d_70230, Value(0.0), 1) ? 0.0 : N8_70237))), Value((H5_70221 + 4.4))}), listed({Value((num(b_70234) - (less(d_70230, Value(0.0), 1) ? N8_70237 : 0.0))), Value((H5_70221 + 4.4))})});
(void)({ const Value t161477 = c2_70219; invoke(t161477, NM(54), SITE(106146), nullptr, uint32_t(0)); });
(void)({ const Value t161478 = c2_70219; invoke(t161478, NM(132), SITE(106147), nullptr, uint32_t(0)); });
(void)({ const Value t161479 = c2_70219; ({ const Value t161480[] = {({ const Value t161481 = P14_70217; ({ const Value t161482[] = {Value(P05_70224)}; invoke(t161481, NM(76), SITE(106148), t161482, uint32_t(1)); }); }), Value(0.0), Value(((P1_70225 - P05_70224) * num(m3_70218))), Value(9999.0)}; invoke(t161479, NM(227), SITE(106149), t161480, uint32_t(4)); }); });
(void)({ const Value t161483 = c2_70219; invoke(t161483, NM(254), SITE(106150), nullptr, uint32_t(0)); });

(void)({ const Value t161484 = P14_70217; ({ const Value t161485[] = {element(element(body3_70239, 0.0), 0.0), Value((H5_70221 + 0.9)), Value(({ Value t161486 = element(element(body3_70239, 1.0), 0.0); (num(t161486) - num(element(element(body3_70239, 0.0), 0.0))); })), Value(3.5), w_70238, Value(false)}; invoke(t161484, NM(204), SITE(106151), t161485, uint32_t(6)); }); });
(void)f11555((num(b_70234) - N8_70237), 1.0, P14_70217, H5_70221, N8_70237, w_70238);
(void)f11555((a2_70233 + N8_70237), (-1.0), P14_70217, H5_70221, N8_70237, w_70238);
(void)({ const Value t161487 = P14_70217; ({ const Value t161488[] = {Value((a2_70233 + 3.0)), Value((H5_70221 + 1.5)), Value((num(L__70232) - 6.0)), Value(0.5), ({ const Value t161489[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_70223, undefined, t161489, uint32_t(1)); }), Value(false)}; invoke(t161487, NM(204), SITE(106152), t161488, uint32_t(6)); }); });
(void)({ const Value t161490 = c2_70219; invoke(t161490, NM(132), SITE(106153), nullptr, uint32_t(0)); });
{ double q2_70244 = std::floor((a1_70235 / 1.3));
for (; (q2_70244 <= (b1_70236 / 1.3)); (q2_70244 = (q2_70244 + 1.0))) {
{
double X_70245 = (q2_70244 * 1.3);
if ((((X_70245 > (a2_70233 + (N8_70237 * 0.8))) && (X_70245 < (num(b_70234) - (N8_70237 * 0.8)))) && (std::fabs(Jmod((X_70245 - a2_70233), 25.0)) > 2.4))) {
(void)({ const Value t161492 = c2_70219; ({ const Value t161493[] = {({ const Value t161494 = P14_70217; ({ const Value t161495[] = {Value(X_70245)}; invoke(t161494, NM(76), SITE(106154), t161495, uint32_t(1)); }); }), ({ const Value t161496 = P14_70217; ({ const Value t161497[] = {Value((H5_70221 + 3.5))}; invoke(t161496, NM(198), SITE(106155), t161497, uint32_t(1)); }); }), Value((0.75 * num(m3_70218))), Value(Jmax(1.0, (0.75 * num(m3_70218))))}; invoke(t161492, NM(227), SITE(106156), t161493, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t161505 = ({ const Value t161498 = K_70213; ({ const Value t161499[] = {({ const Value t161500 = K_70213; ({ const Value t161501[] = {({ const Value t161502 = L2_70220; ({ const Value t161503[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t161502, NM(229), SITE(106157), t161503, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t161504[] = {K_70213}; call(G.eve3_2639, undefined, t161504, uint32_t(1)); })}; invoke(t161500, NM(189), SITE(106158), t161501, uint32_t(3)); }); })}; invoke(t161498, NM(188), SITE(106159), t161499, uint32_t(1)); }); }); set(c2_70219, NM(49), t161505, SITE(106160)); t161505; });
(void)({ const Value t161506 = c2_70219; invoke(t161506, NM(134), SITE(106161), nullptr, uint32_t(0)); });
double hx7_70241 = (less(d_70230, Value(0.0), 1) ? (num(b_70234) - 2.0) : (a2_70233 + 2.0));
if (less(({ const Value t161507[] = {K_70213}; call(G.eve3_2639, undefined, t161507, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t161508[] = {K_70213, ({ const Value t161509 = P14_70217; ({ const Value t161510[] = {Value(hx7_70241)}; invoke(t161509, NM(76), SITE(106162), t161510, uint32_t(1)); }); }), ({ const Value t161511 = P14_70217; ({ const Value t161512[] = {Value((H5_70221 + 1.7))}; invoke(t161511, NM(198), SITE(106163), t161512, uint32_t(1)); }); }), Value((9.0 * num(m3_70218))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t161513[] = {K_70213}; call(G.eve3_2639, undefined, t161513, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t161508, uint32_t(6)); });
}
(void)({ const Value t161514 = c2_70219; invoke(t161514, NM(61), SITE(106164), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t161515(listed({Value((-1.0)), Value(1.0)})); t161515.next();) { Value e_70246 = t161515.now();
if ((({ Value t161519 = ({ const Value t161516 = P14_70217; ({ const Value t161517[] = {Value((num(e_70246) * A3_70222))}; invoke(t161516, NM(76), SITE(106165), t161517, uint32_t(1)); }); }); less(t161519, Value(({ Value t161518 = get(get(K_70213, NM(204), SITE(106166)), NM(0), SITE(106167)); (num(t161518) - (90.0 * num(m3_70218))); })), 1); }) && ({ Value t161523 = ({ const Value t161520 = P14_70217; ({ const Value t161521[] = {Value((num(e_70246) * A3_70222))}; invoke(t161520, NM(76), SITE(106168), t161521, uint32_t(1)); }); }); less(t161523, ({ Value t161522 = get(K_70213, NM(264), SITE(106169)); add(t161522, Value((90.0 * num(m3_70218)))); }), 0); }))) {
{
double y02_70247 = ({ Value t161526 = ({ const Value t161524[] = {Value(((num(e_70246) * A3_70222) - 60.0))}; call(low9_70216, undefined, t161524, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t161526)), num(({ const Value t161525[] = {Value(((num(e_70246) * A3_70222) + 60.0))}; call(low9_70216, undefined, t161525, uint32_t(1)); }))); });
(void)({ const Value t161527 = P14_70217; ({ const Value t161528[] = {listed({listed({Value(((num(e_70246) * A3_70222) - 60.0)), Value(y02_70247)}), listed({Value(((num(e_70246) * A3_70222) - 46.0)), Value(14.0), Value(((num(e_70246) * A3_70222) - 20.0)), Value(22.0)}), listed({Value((num(e_70246) * A3_70222)), Value(30.0), Value(((num(e_70246) * A3_70222) + 24.0)), Value(21.0)}), listed({Value(((num(e_70246) * A3_70222) + 50.0)), Value(14.0), Value(((num(e_70246) * A3_70222) + 62.0)), Value(y02_70247)})}), ({ const Value t161529[] = {listed({Value(62.0), Value(92.0), Value(54.0)})}; call(f3_70223, undefined, t161529, uint32_t(1)); })}; invoke(t161527, NM(456), SITE(106170), t161528, uint32_t(2)); }); });
(void)({ const Value t161530 = P14_70217; ({ const Value t161531[] = {listed({listed({Value((({ double t161532 = (num(e_70246) * A3_70222); (t161532 - (num(e_70246) * 34.0)); }) - 5.0)), Value((H5_70221 - 0.5))}), listed({Value((({ double t161533 = (num(e_70246) * A3_70222); (t161533 - (num(e_70246) * 34.0)); }) - 5.0)), Value((H5_70221 + 5.0))}), listed({Value(({ double t161534 = (num(e_70246) * A3_70222); (t161534 - (num(e_70246) * 34.0)); })), Value((H5_70221 + 7.4))}), listed({Value((({ double t161535 = (num(e_70246) * A3_70222); (t161535 - (num(e_70246) * 34.0)); }) + 5.0)), Value((H5_70221 + 5.0))}), listed({Value((({ double t161536 = (num(e_70246) * A3_70222); (t161536 - (num(e_70246) * 34.0)); }) + 5.0)), Value((H5_70221 - 0.5))})}), ({ const Value t161537[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_70223, undefined, t161537, uint32_t(1)); })}; invoke(t161530, NM(203), SITE(106171), t161531, uint32_t(2)); }); });
{ double k_70248 = 0.0;
for (; (k_70248 < 16.0); (k_70248 = (k_70248 + 1.0))) {
(void)({ const Value t161539[] = {K_70213, P14_70217, Value(({ double t161540 = ((num(e_70246) * A3_70222) - 54.0); (t161540 + (k_70248 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t161541 = T4_70215; ({ const Value t161542[] = {Value((50.0 + k_70248))}; invoke(t161541, NM(97), SITE(106172), t161542, uint32_t(1)); }); }))))), (truthy(Jmod(k_70248, 3.0)) ? TX(2187) : TX(7786)), ({ const Value t161543[] = {({ Value t161544 = get(i_70214, NM(72), SITE(106173)); add(t161544, Value(k_70248)); }), Value(6.0)}; call(G.mod2_2693, undefined, t161543, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_70248 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_2680, undefined, t161539, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// blue 92564
Value w11661(const Call& c) { Globals& G = *now_; (void)c;     Value K_71002 = c[0]; Value P14_71003 = c[1]; Value a2_71004 = c[2]; Value b_71005 = c[3]; Value w_71006 = c[4]; Value h4_71007 = c[5]; Value t163685 = c[6]; if (t163685.undef()) t163685 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_71008 = t163685; 
(void)({ const Value t163686 = P14_71003; ({ const Value t163687[] = {a2_71004, b_71005, w_71006, h4_71007, ({ const Value t163689 = ({ const Value t163688[] = {K_71002}; call(G.near6_1913, undefined, t163688, uint32_t(1)); }); ({ const Value t163690[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t163689, undefined, t163690, uint32_t(1)); }); })}; invoke(t163686, NM(204), SITE(107289), t163687, uint32_t(5)); }); });
(void)({ const Value t163691 = P14_71003; ({ const Value t163692[] = {add(a2_71004, Value(0.05)), add(b_71005, Value(0.05)), Value((num(w_71006) - 0.1)), Value((num(h4_71007) - 0.1)), ({ const Value t163693 = K_71002; ({ const Value t163694[] = {({ const Value t163695 = K_71002; ({ const Value t163696[] = {({ const Value t163697 = get(K_71002, NM(190), SITE(107290)); ({ const Value t163698[] = {q2_71008}; invoke(t163697, NM(229), SITE(107291), t163698, uint32_t(1)); }); }), q2_71008, Value(({ double t163701 = (0.5 * Jmax(0.0, num(({ const Value t163699 = get(K_71002, NM(218), SITE(107292)); truthy(t163699) ? t163699 : Value(0.0); })))); (t163701 * num(({ const Value t163700[] = {K_71002}; call(G.eve3_2639, undefined, t163700, uint32_t(1)); }))); }))}; invoke(t163695, NM(189), SITE(107293), t163696, uint32_t(3)); }); })}; invoke(t163693, NM(188), SITE(107294), t163694, uint32_t(1)); }); }), Value(false)}; invoke(t163691, NM(204), SITE(107295), t163692, uint32_t(6)); }); });
return undefined;
}
// luckycat 93165
Value w11727(const Call& c) { Globals& G = *now_; (void)c;     Value K_71432 = c[0]; Value q2_71433 = c[1]; Value T4_71434 = c[2]; 
Value P14_71435 = ({ const Value t165048[] = {K_71432, T4_71434}; call(G.at7_2782, undefined, t165048, uint32_t(2)); }); Value f3_71436 = ({ const Value t165049[] = {K_71432}; call(G.near6_1913, undefined, t165049, uint32_t(1)); }); Value w_71437 = ({ const Value t165050[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_71436, undefined, t165050, uint32_t(1)); }); Value r_71438 = ({ const Value t165051[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_71436, undefined, t165051, uint32_t(1)); }); Value g_71439 = ({ const Value t165052[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_71436, undefined, t165052, uint32_t(1)); }); double up6_71440 = (0.14 * std::sin((num(get(K_71432, NM(94), SITE(108078))) * 2.6)));
(void)({ const Value t165053 = T4_71434; ({ const Value t165054[] = {get(T4_71434, NM(0), SITE(108079)), get(T4_71434, NM(33), SITE(108080)), Value(0.7)}; invoke(t165053, NM(281), SITE(108081), t165054, uint32_t(3)); }); });
(void)({ const Value t165055 = P14_71435; ({ const Value t165056[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t165057[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_71436, undefined, t165057, uint32_t(1)); })}; invoke(t165055, NM(204), SITE(108082), t165056, uint32_t(5)); }); });
(void)({ const Value t165058 = P14_71435; ({ const Value t165059[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_71437}; invoke(t165058, NM(456), SITE(108083), t165059, uint32_t(2)); }); });
(void)({ const Value t165060 = P14_71435; ({ const Value t165061[] = {Value(0.0), Value(1.62), Value(0.44), w_71437}; invoke(t165060, NM(207), SITE(108084), t165061, uint32_t(4)); }); });
(void)({ const Value t165062 = P14_71435; ({ const Value t165063[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_71437}; invoke(t165062, NM(203), SITE(108085), t165063, uint32_t(2)); }); });
(void)({ const Value t165064 = P14_71435; ({ const Value t165065[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_71437}; invoke(t165064, NM(203), SITE(108086), t165065, uint32_t(2)); }); });
(void)({ const Value t165066 = P14_71435; ({ const Value t165067[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_71440))})})}), w_71437, Value(Jmax(2.4, (0.2 * num(get(P14_71435, NM(191), SITE(108087))))))}; invoke(t165066, NM(205), SITE(108088), t165067, uint32_t(3)); }); });
(void)({ const Value t165068 = P14_71435; ({ const Value t165069[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r_71438, Value(Jmax(1.6, (0.1 * num(get(P14_71435, NM(191), SITE(108089))))))}; invoke(t165068, NM(205), SITE(108090), t165069, uint32_t(3)); }); });
(void)({ const Value t165070 = P14_71435; ({ const Value t165071[] = {Value(0.0), Value(1.18), Value(0.1), g_71439, Value(false)}; invoke(t165070, NM(207), SITE(108091), t165071, uint32_t(5)); }); });
(void)({ const Value t165072 = P14_71435; ({ const Value t165073[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_71439}; invoke(t165072, NM(204), SITE(108092), t165073, uint32_t(5)); }); });
(void)({ const Value t165074 = P14_71435; ({ const Value t165075[] = {TX(7914), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t165076[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_71436, undefined, t165076, uint32_t(1)); })}; invoke(t165074, NM(60), SITE(108093), t165075, uint32_t(5)); }); });
(void)({ const Value t165077 = P14_71435; ({ const Value t165078[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t165079[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_71436, undefined, t165079, uint32_t(1)); }), Value(1.1)}; invoke(t165077, NM(205), SITE(108094), t165078, uint32_t(3)); }); });
return undefined;
}
// deers 93393
Value w11751(const Call& c) { (void)c;     Value K_71597 = c[0]; Value q2_71598 = c[1]; Value T4_71599 = c[2]; 
double n3_71600 = (2.0 + double(i32((num(({ const Value t165527 = T4_71599; ({ const Value t165528[] = {Value(1.0)}; invoke(t165527, NM(97), SITE(108357), t165528, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_71601 = 0.0;
for (; (j_71601 < n3_71600); (j_71601 = (j_71601 + 1.0))) {
(void)({ const Value t165530 = K_71597; ({ const Value t165531[] = {TX(7931), ({ Value t165535 = ({ Value t165532 = get(q2_71598, NM(81), SITE(108358)); add(t165532, Value(((j_71601 - (n3_71600 / 2.0)) * 2.0))); }); add(t165535, ({ const Value t165533 = T4_71599; ({ const Value t165534[] = {Value((3.0 + j_71601))}; invoke(t165533, NM(97), SITE(108359), t165534, uint32_t(1)); }); })); }), Value(({ Value t165536 = get(q2_71598, NM(74), SITE(108360)); (num(t165536) - (0.6 * double(i32(j_71601) & i32(1.0)))); })), made(SHAPE(1777), {Value((less(({ const Value t165537 = T4_71599; ({ const Value t165538[] = {Value((8.0 + j_71601))}; invoke(t165537, NM(97), SITE(108361), t165538, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t165539 = (num(get(K_71597, NM(94), SITE(108362))) * 0.23); (t165539 + (j_71601 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(7932), TX(7933), Value(((j_71601 == (n3_71600 - 1.0)) ? 0.7 : 1.0)), Value(({ double t165540 = (num(get(K_71597, NM(94), SITE(108363))) * 3.0); (t165540 + j_71601); }))})}; invoke(t165530, NM(914), SITE(108364), t165531, uint32_t(4)); }); });
} }
return undefined;
}
// fair4 93977
Value w11802(const Call& c) { Globals& G = *now_; (void)c;     Value e_71851 = c[0]; 
return ({ const Value t166157 = ({ const Value t166156[] = {e_71851}; call(G.day16_2823, undefined, t166156, uint32_t(1)); }); !truthy(t166157) ? t166157 : Value(less(get(get(e_71851, NM(91), SITE(108705)), NM(69), SITE(108706)), Value(0.15), 0)); });
}
// plain7 93991
Value w11812(const Call& c) { Globals& G = *now_; (void)c;     Value X_71875 = c[0]; Value z_71876 = c[1]; Value base9_71877 = c[2]; Value k_71878 = c[3]; Value sd_71879 = c[4]; 
Value n3_71880 = ({ const Value t166172[] = {sd_71879, k_71878, X_71875, Value(((num(z_71876) * 0.42) + 230.0)), Value(((num(z_71876) * 0.15) + 70.0)), Value(((num(z_71876) * 0.05) + 22.0))}; call(G.N34_2830, undefined, t166172, uint32_t(6)); }); double low9_71881 = ({ double t166173 = (num(base9_71877) - 0.8); (t166173 + ((Jmin(num(z_71876), 900.0) * 0.001) * num(n3_71880))); });
if (less(z_71876, Value(1500.0), 0)) {
return Value(low9_71881);
}
Value on13_71882 = ({ const Value t166174[] = {({ const Value t166175[] = {sd_71879, add(k_71878, Value(160.0)), Value((num(X_71875) / 11000.0))}; call(G.noise_30, undefined, t166175, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_28, undefined, t166174, uint32_t(3)); });
return Value((low9_71881 + ({ double t166178 = (num(on13_71882) * (less(z_71876, Value(2500.0), 0) ? 60.0 : (less(z_71876, Value(5000.0), 0) ? 230.0 : (less(z_71876, Value(9000.0), 0) ? 480.0 : (less(z_71876, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t166178 * ({ double t166177 = (0.2 + (1.0 * num(({ const Value t166176[] = {sd_71879, add(k_71878, Value(100.0)), X_71875, Value(((num(z_71876) * 0.24) + 500.0))}; call(G.ribs2_2832, undefined, t166176, uint32_t(4)); })))); (t166177 + (0.16 * num(n3_71880))); })); })));
}
// dim3 96540
Value w12012(const Call& c) { (void)c;     Value q2_72829 = c[0]; Value k_72830 = c[1]; 
return listed({Value((num(element(q2_72829, 0.0)) * num(k_72830))), Value((num(element(q2_72829, 1.0)) * num(k_72830))), Value((num(element(q2_72829, 2.0)) * num(k_72830)))});
}
// function 97115
Value w12157(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_73552 = c.fn->held_()[0]; const Value flat9_73553 = c.fn->held_()[1]; const Value X2_73551 = c.fn->held_()[2];  Value K_73554 = c[0]; 
(void)({ const Value t168759 = get(get(K_73554, NM(190), SITE(110431)), NM(179), SITE(110432)); set(self, NM(179), t168759, SITE(110433)); t168759; });
(void)f3082(({ Obj* t168760 = object(2); copyInto(t168760, K_73554); t168760->put(NM(90), ({ Obj* t168761 = object(2); copyInto(t168761, get(K_73554, NM(90), SITE(110434))); t168761->put(NM(338), Value(function(w12158, "height", 0, {g_73552}, 2))); Value{t168761}; })); Value{t168760}; }), flat9_73553, X2_73551, 50.0);
return undefined;
}
// tram 97197
Value w12201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73710 = c[0]; Value h4_73711 = c[1]; Value Q_73712 = c[2]; Value l_73713 = c[3]; const Value t168938 = c[4]; needObject(t168938); Value z_73714 = get(t168938, NM(74), SITE(110540)); 
if (less(get(Q_73712, NM(77), SITE(110541)), Value(0.0), 1)) {
return undefined;
}
const Value t168939 = k_73710; needObject(t168939); Value band5_73715 = get(t168939, NM(537), SITE(110542)); Value fine_73716 = get(t168939, NM(801), SITE(110543)); Value m3_73717 = ({ const Value t168940 = l_73713; ({ const Value t168941[] = {Value(function(w12202, "", 1, {h4_73711}, 2))}; invoke(t168940, NM(4), SITE(110544), t168941, uint32_t(1)); }); });
if (less(lengthOf(m3_73717, SITE(110545)), Value(2.0), 0)) {
return undefined;
}
for (Walk t168942(listed({Value((-G.TRACK2_2973)), Value(G.TRACK2_2973)})); t168942.next();) { Value e_73719 = t168942.now();
{
Value o_73720 = Value(function(w12203, "o", 1, {Q_73712, z_73714, e_73719, self}, 2));
if (!truthy(fine_73716)) {
{
(void)({ const Value t168943[] = {m3_73717, Value(function(w12204, "", 1, {o_73720}, 2)), Value(0.14), Value(function(w12205, "", 1, {o_73720}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(2913), SITE(110546))}; call(band5_73715, undefined, t168943, uint32_t(7)); });
continue;
}
}
(void)({ const Value t168944[] = {m3_73717, Value(function(w12206, "", 1, {o_73720}, 2)), Value(0.13), Value(function(w12207, "", 1, {o_73720}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(2913), SITE(110547))}; call(band5_73715, undefined, t168944, uint32_t(7)); });
for (Walk t168945(listed({Value((-0.72)), Value(0.72)})); t168945.next();) { Value x_73726 = t168945.now();
(void)({ const Value t168946[] = {m3_73717, Value(function(w12208, "", 1, {o_73720, x_73726}, 2)), Value(0.15), Value(function(w12209, "", 1, {o_73720, x_73726}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(2913), SITE(110548))}; call(band5_73715, undefined, t168946, uint32_t(7)); });
}
}
}
return undefined;
}
// rails 97211
Value w12210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73729 = c[0]; Value h4_73730 = c[1]; Value Q_73731 = c[2]; Value l_73732 = c[3]; const Value t168955 = c[4]; needObject(t168955); Value z_73733 = get(t168955, NM(74), SITE(110553)); 
const Value t168956 = k_73729; needObject(t168956); Value band5_73734 = get(t168956, NM(537), SITE(110554)); Value fine_73735 = get(t168956, NM(801), SITE(110555)); Value m3_73736 = ({ const Value t168957 = l_73732; ({ const Value t168958[] = {Value(function(w12211, "", 1, {h4_73730}, 2))}; invoke(t168957, NM(4), SITE(110556), t168958, uint32_t(1)); }); });
if ((!truthy(fine_73735) || less(lengthOf(m3_73736, SITE(110557)), Value(2.0), 0))) {
return undefined;
}
Value o_73737 = Value(function(w12212, "o", 1, {Q_73731, z_73733, self}, 2));
for (Walk t168959(listed({Value(0.85), Value(1.35)})); t168959.next();) { Value u_73740 = t168959.now();
(void)({ const Value t168960[] = {m3_73736, o_73737, u_73740, o_73737, add(u_73740, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(2913), SITE(110558))}; call(band5_73734, undefined, t168960, uint32_t(7)); });
}
(void)({ const Value t168961[] = {m3_73736, o_73737, Value(0.1), o_73737, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(2913), SITE(110559))}; call(band5_73734, undefined, t168961, uint32_t(7)); });
{ double s2_73741 = (std::ceil((num(element(m3_73736, 0.0)) / 5.0)) * 5.0);
for (; ({ double t168965 = s2_73741; less(Value(t168965), ({ const Value t168963 = m3_73736; ({ const Value t168964[] = {Value((-1.0))}; invoke(t168963, NM(6), SITE(110560), t168964, uint32_t(1)); }); }), 0); }); (void)(s2_73741 = (s2_73741 + 5.0))) {
(void)({ const Value t168966 = get(k_73729, NM(1153), SITE(110561)); ({ const Value t168967[] = {get(k_73729, NM(190), SITE(110562)), ({ const Value t168968 = k_73729; ({ const Value t168969[] = {Value(s2_73741)}; invoke(t168968, NM(247), SITE(110563), t168969, uint32_t(1)); }); }), Value(function(w12213, "", 3, {k_73729}, 2)), ({ const Value t168970[] = {({ const Value t168971 = k_73729; ({ const Value t168972[] = {Value(s2_73741)}; invoke(t168971, NM(247), SITE(110564), t168972, uint32_t(1)); }); })}; call(o_73737, undefined, t168970, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(2913), SITE(110565))}; invoke(t168966, NM(849), SITE(110566), t168967, uint32_t(10)); }); });
} }
return undefined;
}
// lake 97238
Value w12216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73776 = c[0]; Value l_73777 = c[1]; Value o_73778 = c[2]; Value z0_73779 = c[3]; Value z1_73780 = c[4]; Value U2_73781 = c[5]; 
const Value t169009 = k_73776; needObject(t169009); Value band5_73782 = get(t169009, NM(537), SITE(110596)); Value fine_73783 = get(t169009, NM(801), SITE(110597));
(void)({ const Value t169010[] = {l_73777, ({ const Value t169011[] = {z0_73779}; call(o_73778, undefined, t169011, uint32_t(1)); }), Value(0.02), ({ const Value t169012[] = {z0_73779}; call(o_73778, undefined, t169012, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_73781, Value(3.0))}; call(band5_73782, undefined, t169010, uint32_t(7)); });
Value n3_73784 = (truthy(fine_73783) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_73785 = 0.0;
for (; ({ double t169014 = (i_73785 + 1.0); less(Value(t169014), lengthOf(n3_73784, SITE(110598)), 0); }); (i_73785 = (i_73785 + 1.0))) {
(void)({ const Value t169015[] = {l_73777, ({ const Value t169016[] = {element(n3_73784, i_73785)}; call(o_73778, undefined, t169016, uint32_t(1)); }), Value((-2.6)), ({ const Value t169017[] = {element(n3_73784, (i_73785 + 1.0))}; call(o_73778, undefined, t169017, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_73781, Value(1.0))}; call(band5_73782, undefined, t169015, uint32_t(7)); });
} }
(void)({ const Value t169018[] = {l_73777, ({ const Value t169019[] = {z1_73780}; call(o_73778, undefined, t169019, uint32_t(1)); }), Value((-2.7)), ({ const Value t169020[] = {z1_73780}; call(o_73778, undefined, t169020, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_73781, Value(3.0))}; call(band5_73782, undefined, t169018, uint32_t(7)); });
return undefined;
}
// grove 100421
Value w12456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_74831 = c[0]; 
Value w_74832 = get(self, NM(32), SITE(112288)); double S03_74833 = (num(k_74831) * G.WOOD3_3105); Value o_74834 = ({ const Value t171019 = get(self, NM(93), SITE(112289)); ({ const Value t171020[] = {Value(S03_74833), Value(object())}; invoke(t171019, NM(6), SITE(112290), t171020, uint32_t(2)); }); }); Value out7_74835 = made(SHAPE(1827), {Value(S03_74833), Value(G.WOOD3_3105), get(o_74834, NM(0), SITE(112291)), get(o_74834, NM(33), SITE(112292)), get(o_74834, NM(74), SITE(112293)), Value(array()), get(self, NM(300), SITE(112294)), ({ const Value t171021 = w_74832; ({ const Value t171022[] = {Value((S03_74833 - 700.0)), Value(((S03_74833 + G.WOOD3_3105) + 700.0))}; invoke(t171021, NM(83), SITE(112295), t171022, uint32_t(2)); }); })}); Value list4_74836 = get(out7_74835, NM(83), SITE(112296));
{ double q2_74839 = S03_74833;
for (; ({ double t171024 = q2_74839; (t171024 < (S03_74833 + G.WOOD3_3105)); }); (void)(q2_74839 = (q2_74839 + 100.0))) {
(void)({ const Value t171025 = self; ({ const Value t171026[] = {out7_74835, Value(q2_74839), made(SHAPE(1825), {({ const Value t171027 = list4_74836; ({ const Value t171028[] = {Value(function(w12457, "", 1, {}, 2))}; invoke(t171027, NM(4), SITE(112297), t171028, uint32_t(1)); }); }), ({ const Value t171029 = list4_74836; ({ const Value t171030[] = {Value(function(w12458, "", 1, {}, 2))}; invoke(t171029, NM(4), SITE(112298), t171030, uint32_t(1)); }); }), ({ const Value t171031 = list4_74836; ({ const Value t171032[] = {Value(function(w12459, "", 1, {}, 2))}; invoke(t171031, NM(4), SITE(112299), t171032, uint32_t(1)); }); }), ({ const Value t171033 = list4_74836; ({ const Value t171034[] = {Value(function(w12460, "", 1, {}, 2))}; invoke(t171033, NM(4), SITE(112300), t171034, uint32_t(1)); }); })})}; invoke(t171025, NM(2896), SITE(112301), t171026, uint32_t(3)); }); });
} }
Value all6_74837 = ({ const Value t171035 = get(out7_74835, NM(232), SITE(112302)); truthy(t171035) ? t171035 : Value(array()); });
(void)({ const Value t171036 = all6_74837; ({ const Value t171037[] = {Value(function(w12461, "", 2, {}, 2))}; invoke(t171036, NM(21), SITE(112303), t171037, uint32_t(1)); }); });
Value V3_74838 = Value(array());
for (Walk t171038(all6_74837); t171038.next();) { Value q2_74846 = t171038.now();
(void)({ const Value t171039 = V3_74838; ({ Arr* t171040 = array(1); spread(t171040, element(q2_74846, 1.0)); const Value t171040r = invoke(t171039, NM(5), SITE(112304), t171040->a, uint32_t(t171040->n)); keep(t171040); t171040r; }); });
}
(void)({ const Value t171041 = null; set(out7_74835, NM(232), t171041, SITE(112305)); t171041; });
if (truthy(lengthOf(V3_74838, SITE(112306)))) {
(void)({ const Value t171045 = ({ const Value t171042 = get(self, NM(278), SITE(112307)); ({ const Value t171043[] = {TX(2248), ({ const Value t171044[] = {V3_74838}; construct(global(NM(485), SITE(112308)), t171044, uint32_t(1)); })}; invoke(t171042, NM(1659), SITE(112309), t171043, uint32_t(2)); }); }); set(out7_74835, NM(859), t171045, SITE(112310)); t171045; });
}
if (truthy(get(out7_74835, NM(2936), SITE(112311)))) {
{
(void)({ const Value t171049 = ({ const Value t171046 = get(self, NM(278), SITE(112312)); ({ const Value t171047[] = {TX(1338), ({ const Value t171048[] = {get(out7_74835, NM(2936), SITE(112313))}; construct(global(NM(485), SITE(112314)), t171048, uint32_t(1)); })}; invoke(t171046, NM(1659), SITE(112315), t171047, uint32_t(2)); }); }); set(out7_74835, NM(2936), t171049, SITE(112316)); t171049; });
}
}
return out7_74835;
}
// at11 101044
Value w12565(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out7_75461 = c.fn->held_()[0]; const double Y02_75476 = num(c.fn->held_()[1]); const Value up6_75475 = c.fn->held_()[2];  Value X_75485 = c[0]; Value l_75486 = c[1]; 
Value p_75487 = ({ const Value t172385 = self; ({ const Value t172386[] = {X_75485, out7_75461}; invoke(t172385, NM(199), SITE(113670), t172386, uint32_t(2)); }); }); Value o_75488 = ({ const Value t172387[] = {p_75487, l_75486}; call(G.bow2_2864, undefined, t172387, uint32_t(2)); });
return listed({({ Value t172388 = get(p_75487, NM(0), SITE(113671)); add(t172388, Value((num(get(p_75487, NM(99), SITE(113672))) * num(o_75488)))); }), ({ Value t172389 = get(p_75487, NM(74), SITE(113673)); add(t172389, Value((num(get(p_75487, NM(86), SITE(113674))) * num(o_75488)))); }), add(Value(Y02_75476), ({ const Value t172390[] = {X_75485}; call(up6_75475, undefined, t172390, uint32_t(1)); }))});
}
// one7 101286
Value w12599(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_75713 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_75709 = c.fn->held_()[1]; const Value c2_75703 = c.fn->held_()[2]; const Value W6_75705 = c.fn->held_()[3]; const Value H5_75706 = c.fn->held_()[4]; const Value q2_75702 = c.fn->held_()[5]; const Value F6_75707 = c.fn->held_()[6]; const Value a2_75704 = c.fn->held_()[7]; const double low9_75710 = num(c.fn->held_()[8]); Box* r_75711 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_75722 = c[0]; 
Value was_75723 = get(kind3_75713->v, NM(916), SITE(114153));
(void)({ const bool t172832 = true; set(kind3_75713->v, NM(916), Value(t172832), SITE(114154)); t172832; });
(void)({ const double t172833 = 0.0; set(get(stay_75709, NM(83), SITE(114155)), NM(7), Value(t172833), SITE(114156)); t172833; });
(void)({ const Value t172834 = c2_75703; invoke(t172834, NM(54), SITE(114157), nullptr, uint32_t(0)); });
{ Finally fin_172835([&] {
(void)({ const Value t172836 = c2_75703; invoke(t172836, NM(61), SITE(114158), nullptr, uint32_t(0)); });
(void)({ const Value t172837 = was_75723; set(kind3_75713->v, NM(916), t172837, SITE(114159)); t172837; });
});
{
(void)({ const Value t172838 = c2_75703; ({ const Value t172839[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t172838, NM(1008), SITE(114160), t172839, uint32_t(6)); }); });
if (truthy(dry6_75722)) {
{
(void)({ const Value t172840 = c2_75703; invoke(t172840, NM(132), SITE(114161), nullptr, uint32_t(0)); });
(void)({ const Value t172841 = c2_75703; ({ const Value t172842[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t172841, NM(227), SITE(114162), t172842, uint32_t(4)); }); });
(void)({ const Value t172843 = c2_75703; invoke(t172843, NM(254), SITE(114163), nullptr, uint32_t(0)); });
}
}
(void)(r_75711->v = ({ Value t172849 = made(SHAPE(1781), {Value(0.0), Value(0.0), W6_75705, H5_75706}); Value t172850 = get(self, NM(32), SITE(114164)); f1872(c2_75703, t172849, t172850, ({ Obj* t172844 = object(14); copyInto(t172844, get(q2_75702, NM(92), SITE(114165))); t172844->put(NM(94), ({ const Value t172845 = self; const Value t172847 = get(t172845, NM(2459), SITE(114166)); const Value t172848 = add(t172847, Value(0.2)); set(t172845, NM(2459), t172848, SITE(114167)); t172848; })); t172844->put(NM(1302), null); t172844->put(NM(6), Value(0.5)); t172844->put(NM(128), Value((num(F6_75707) / 30.0))); t172844->put(NM(1303), Value(1.0)); t172844->put(NM(173), Value(0.0)); t172844->put(NM(351), Value(0.0)); t172844->put(NM(820), Value(0.0)); t172844->put(NM(288), a2_75704); t172844->put(NM(259), TX(1251)); t172844->put(NM(423), Value(low9_75710)); t172844->put(NM(40), Value(true)); t172844->put(NM(882), stay_75709); Value{t172844}; })); }));
}
}
return undefined;
}
// cut3 101589
Value f12618(Value e_75835, Value yaw_75799) { Globals& G = *now_; 
return listed({({ const Value t173232[] = {Value((num(yaw_75799) - num(get(e_75835, NM(100), SITE(114563)))))}; call(G.wrap_3129, undefined, t173232, uint32_t(1)); }), Value(0.0), Value(({ Value t173233 = get(e_75835, NM(247), SITE(114564)); (num(t173233) / num(get(e_75835, NM(736), SITE(114565)))); })), Value(({ Value t173234 = get(e_75835, NM(247), SITE(114566)); (num(t173234) / num(get(e_75835, NM(2969), SITE(114567)))); }))});
}
// stand4 102699
Value w12661(const Call& c) { (void)c;     Value h4_75981 = c[0]; Value low9_75982 = c[1]; 
Value y02_75983 = element(get(h4_75981, NM(377), SITE(114693)), 0.0); Value F6_75984 = ({ Value t173473 = get(h4_75981, NM(377), SITE(114694)); element(t173473, ({ double t173472 = (num(lengthOf(get(h4_75981, NM(377), SITE(114695)), SITE(114696))) - 1.0); Jmin(t173472, Jmax(0.0, Jround((num(get(h4_75981, NM(161), SITE(114697))) * 20.0)))); })); });
Value b_75986 = get(h4_75981, NM(508), SITE(114698)); Value a2_75987 = Value(0.3);
{ double i_75992 = 0.0;
for (; (i_75992 < 9.0); (i_75992 = (i_75992 + 1.0))) {
{
(void)(a2_75987 = ({ double t173477 = ({ double t173475 = Jmin(Jmax(0.15, f12662(0.37, b_75986, h4_75981, y02_75983)), 0.34); double t173476 = f12662(0.13, b_75986, h4_75981, y02_75983); Jmax(Jmax(t173475, t173476), ((0.15 * num(low9_75982)) + 0.02)); }); add(Value(t173477), get(h4_75981, NM(603), SITE(114699))); }));
(void)(b_75986 = Value(({ Value t173479 = get(h4_75981, NM(508), SITE(114700)); Jmin(num(t173479), (({ double t173478 = ((num(add(a2_75987, y02_75983)) - num(F6_75984)) / num(low9_75982)); (t173478 - num(get(h4_75981, NM(161), SITE(114701)))); }) - 0.05)); })));
}
} }
return listed({({ Value t173480 = get(h4_75981, NM(74), SITE(114702)); add(t173480, b_75986); }), add(y02_75983, a2_75987)});
}
// face 103451
Value w12728(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76193 = c[0]; 
if (equal(({ const Value t174106 = get(get(P14_76193, NM(80), SITE(114884)), NM(533), SITE(114885)); truthy(t174106) ? t174106 : TX(272); }), TX(272))) {
(void)({ const Value t174107[] = {P14_76193, G.PATOKA_3202, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_3195, undefined, t174107, uint32_t(3)); });
}
return undefined;
}
// nose 104114
Value w12774(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76323 = c[0]; 
Value v_76324 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f4056(P14_76323, v_76324, TX(35), made(SHAPE(596), {Value(192.0), Value(66.0), Value(1.25), Value(0.0), Value(2.4)}));
(void)({ const Value t174902[] = {P14_76323, ({ Arr* t174903 = array(1); spread(t174903, v_76324); const Value t174903r = call(G.pan_3164, undefined, t174903->a, uint32_t(t174903->n)); keep(t174903); t174903r; }), Value(function(w12775, "", 0, {P14_76323}, 2))}; call(G.inside7_3169, undefined, t174902, uint32_t(3)); });
(void)({ const Value t174904[] = {P14_76323, Value(136.0), Value(112.0)}; call(G.wipe2_3179, undefined, t174904, uint32_t(3)); });
(void)({ Value t174906 = ({ const Value t174905[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_3161, undefined, t174905, uint32_t(4)); }); f4036(P14_76323, t174906, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t174907 = P14_76323; ({ const Value t174908[] = {({ const Value t174909[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov_3163, undefined, t174909, uint32_t(3)); }), Value(0.8), TX(2336), Value(0.7)}; invoke(t174907, NM(1709), SITE(115103), t174908, uint32_t(4)); }); });
(void)({ const Value t174910 = P14_76323; ({ const Value t174911[] = {TX(1711), ({ const Value t174912[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_3161, undefined, t174912, uint32_t(4)); })}; invoke(t174910, NM(217), SITE(115104), t174911, uint32_t(2)); }); });
(void)({ const Value t174913[] = {P14_76323, ({ const Value t174914[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan_3164, undefined, t174914, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole2_3187, undefined, t174913, uint32_t(4)); });
(void)({ const Value t174915[] = {P14_76323, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_3186, undefined, t174915, uint32_t(6)); });
(void)({ const Value t174916[] = {P14_76323, Value(42.0), Value(70.0), TX(1430), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_5903, undefined, t174916, uint32_t(7)); });
(void)({ const Value t174917[] = {P14_76323, Value(57.0), TX(1685)}; call(G.plate3_5904, undefined, t174917, uint32_t(3)); });
(void)({ const Value t174918 = P14_76323; ({ const Value t174919[] = {({ const Value t174920[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov_3163, undefined, t174920, uint32_t(4)); }), TX(1408)}; invoke(t174918, NM(169), SITE(115105), t174919, uint32_t(2)); }); });
(void)f4048(P14_76323, 88.0, 57.0, 4.6);
(void)({ const Value t174921 = P14_76323; ({ const Value t174922[] = {({ const Value t174923[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx_3162, undefined, t174923, uint32_t(5)); }), TX(1410)}; invoke(t174921, NM(169), SITE(115106), t174922, uint32_t(2)); }); });
return undefined;
}
// function 104216
Value w12782(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76333 = c.fn->held_()[0];   
for (Walk t174979(listed({Value((-40.0)), Value((-6.0)), Value(18.0), Value(52.0)})); t174979.next();) { Value x_76334 = t174979.now();
(void)({ const Value t174980 = P14_76333; ({ const Value t174981[] = {({ const Value t174982[] = {Value((num(x_76334) - 12.0)), Value(138.0), add(x_76334, Value(12.0)), Value(162.0), Value(5.0)}; call(G.bx_3162, undefined, t174982, uint32_t(5)); }), listed({Value(15.0), Value(19.0), Value(22.0)}), Value(0.6)}; invoke(t174980, NM(154), SITE(115120), t174981, uint32_t(3)); }); });
}
return undefined;
}
// function 106366
Value w12949(const Call& c) { (void)c;   const Value draw4_76716 = c.fn->held_()[0];  Value P14_76717 = c[0]; 
Value o_76718 = get(P14_76717, NM(80), SITE(115793));
(void)({ const Value t177223 = ({ Obj* t177222 = object(2); copyInto(t177222, o_76718); t177222->put(NM(514), Value(true)); Value{t177222}; }); set(P14_76717, NM(80), t177223, SITE(115794)); t177223; });
(void)({ const Value t177224[] = {P14_76717}; call(draw4_76716, undefined, t177224, uint32_t(1)); });
(void)({ const Value t177225 = o_76718; set(P14_76717, NM(80), t177225, SITE(115795)); t177225; });
return undefined;
}
// first 106918
Value w12979(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76843 = c[0]; Value back4_76844 = c[1]; 
(void)({ const Value t178025 = P14_76843; ({ const Value t178026[] = {({ const Value t178027[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx_3162, undefined, t178027, uint32_t(5)); }), TX(2336)}; invoke(t178025, NM(169), SITE(116081), t178026, uint32_t(2)); }); });
(void)({ const Value t178028 = P14_76843; ({ const Value t178029[] = {TX(8313), Value(0.7), TX(1408), Value(0.4)}; invoke(t178028, NM(1709), SITE(116082), t178029, uint32_t(4)); }); });
if (!truthy(back4_76844)) {
{
(void)({ const Value t178030 = P14_76843; ({ const Value t178031[] = {({ const Value t178032[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx_3162, undefined, t178032, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t178030, NM(154), SITE(116083), t178031, uint32_t(2)); }); });
(void)({ Value t178033 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t178034 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4049(P14_76843, Value(0.0), Value(160.0), 1.0, t178033, t178034, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t178035 = P14_76843; ({ const Value t178036[] = {({ const Value t178037[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx_3162, undefined, t178037, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t178035, NM(169), SITE(116084), t178036, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t178038 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t178039 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4049(P14_76843, Value(0.0), Value(160.0), 1.0, t178038, t178039, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_76846 = ({ const Value t178040[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx_3162, undefined, t178040, uint32_t(5)); });
(void)({ const Value t178041 = P14_76843; ({ const Value t178042[] = {d_76846, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t178041, NM(154), SITE(116085), t178042, uint32_t(2)); }); });
(void)({ const Value t178043 = P14_76843; ({ const Value t178044[] = {d_76846, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t178043, NM(192), SITE(116086), t178044, uint32_t(4)); }); });
(void)({ const Value t178045 = P14_76843; ({ const Value t178046[] = {d_76846, Value(0.6), TX(1408), Value(0.7)}; invoke(t178045, NM(156), SITE(116087), t178046, uint32_t(4)); }); });
}
}
Value r_76845 = ({ const Value t178047[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan_3164, undefined, t178047, uint32_t(7)); });
(void)({ const Value t178048 = P14_76843; ({ const Value t178049[] = {r_76845, TX(2349)}; invoke(t178048, NM(154), SITE(116088), t178049, uint32_t(2)); }); });
(void)({ const Value t178050 = P14_76843; ({ const Value t178051[] = {r_76845, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t178050, NM(192), SITE(116089), t178051, uint32_t(4)); }); });
(void)({ const Value t178052 = P14_76843; ({ const Value t178053[] = {r_76845, Value(0.5), TX(1408), Value(0.5)}; invoke(t178052, NM(156), SITE(116090), t178053, uint32_t(4)); }); });
return undefined;
}
// function 109961
Value w13142(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77583 = c[0]; 
Value a2_77584 = ({ const Value t183433[] = {s2_77583}; call(G.list_3313, undefined, t183433, uint32_t(1)); }); Value m3_77585 = ({ const Value t183434[] = {a2_77584}; call(G.flip2_3315, undefined, t183434, uint32_t(1)); });
if (equal(element(element(m3_77585, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t183435 = m3_77585; invoke(t183435, NM(200), SITE(117901), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_77585, (num(lengthOf(m3_77585, SITE(117902))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t183436 = m3_77585; invoke(t183436, NM(178), SITE(117903), nullptr, uint32_t(0)); });
}
return ({ const Value t183437[] = {({ Arr* t183438 = array(2); spread(t183438, a2_77584); spread(t183438, m3_77585); Value{t183438}; }), Value(true)}; call(G.curve2_3314, undefined, t183437, uint32_t(2)); });
}
// draw 113541
Value w13302(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78414 = c[0]; 
(void)({ const Value t190226 = P14_78414; ({ const Value t190227[] = {({ const Value t190228[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_3370, undefined, t190228, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t190226, NM(156), SITE(120287), t190227, uint32_t(4)); }); });
(void)({ const Value t190229 = P14_78414; ({ const Value t190230[] = {({ const Value t190231[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3370, undefined, t190231, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t190229, NM(156), SITE(120288), t190230, uint32_t(4)); }); });
for (Walk t190232(listed({Value(1.0), Value((-1.0))})); t190232.next();) { Value s2_78415 = t190232.now();
{
Value S37_78416 = glue({TX(2295), Value((num(s2_78415) * 3.0)), TX(10581), Value((num(s2_78415) * 7.0)), TX(10582), Value((num(s2_78415) * 12.0)), TX(10583), Value((num(s2_78415) * 18.4)), TX(10584), Value((num(s2_78415) * 18.8)), TX(10585), Value((num(s2_78415) * 12.0)), TX(10586), Value((num(s2_78415) * 7.0)), TX(10587), Value((num(s2_78415) * 3.0)), TX(10588)});
(void)({ const Value t190233 = P14_78414; ({ const Value t190234[] = {S37_78416, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t190233, NM(154), SITE(120289), t190234, uint32_t(2)); }); });
(void)({ const Value t190235 = P14_78414; ({ const Value t190236[] = {glue({TX(2295), Value((num(s2_78415) * 4.0)), TX(10589), Value((num(s2_78415) * 8.0)), TX(10590), Value((num(s2_78415) * 12.0)), TX(10591), Value((num(s2_78415) * 17.6)), TX(10592)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t190235, NM(156), SITE(120290), t190236, uint32_t(4)); }); });
(void)({ const Value t190237 = P14_78414; ({ const Value t190238[] = {S37_78416, Value(0.3), TX(1408), Value(0.7)}; invoke(t190237, NM(156), SITE(120291), t190238, uint32_t(4)); }); });
}
}
(void)({ const Value t190239 = P14_78414; ({ const Value t190240[] = {({ const Value t190241[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3370, undefined, t190241, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t190239, NM(154), SITE(120292), t190240, uint32_t(2)); }); });
(void)({ const Value t190242 = P14_78414; ({ const Value t190243[] = {({ const Value t190244[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3370, undefined, t190244, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t190242, NM(156), SITE(120293), t190243, uint32_t(4)); }); });
(void)({ const Value t190245 = P14_78414; ({ const Value t190246[] = {({ const Value t190247[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_3370, undefined, t190247, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.7)}; invoke(t190245, NM(156), SITE(120294), t190246, uint32_t(4)); }); });
(void)({ const Value t190248 = P14_78414; ({ const Value t190249[] = {({ const Value t190250[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_3370, undefined, t190250, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t190248, NM(192), SITE(120295), t190249, uint32_t(4)); }); });
return undefined;
}
// lid4 119313
Value w13531(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79968 = c[0]; Value x02_79969 = c[1]; Value x12_79970 = c[2]; Value y02_79971 = c[3]; Value y12_79972 = c[4]; 
return ({ const Value t200674 = P14_79968; ({ const Value t200675[] = {({ const Value t200676[] = {x02_79969, y02_79971, x12_79970, y12_79972, Value(3.0)}; call(G.box7_3488, undefined, t200676, uint32_t(5)); }), Value(0.6), TX(1408), Value(0.85)}; invoke(t200674, NM(1709), SITE(124189), t200675, uint32_t(4)); }); });
}
// COLOUR 119847
Value w13596(const Call& c) { Globals& G = *now_; (void)c;     Value i_80314 = c[0]; Value v_80315 = c[1]; 
Value p_80316 = ({ const Value t201527 = ({ const Value t201526[] = {i_80314, v_80315}; call(G.paintOf2_1073, undefined, t201526, uint32_t(2)); }); truthy(t201527) ? t201527 : Value(object()); });
return listed({({ const Value t201528[] = {(truthy(({ const Value t201529 = regex(TX(12600), ""); ({ const Value t201530[] = {({ const Value t201531 = get(p_80316, NM(99), SITE(124306)); truthy(t201531) ? t201531 : TX(26); })}; invoke(t201529, NM(186), SITE(124307), t201530, uint32_t(1)); }); })) ? get(p_80316, NM(99), SITE(124305)) : TX(12599))}; call(G.hex6_3498, undefined, t201528, uint32_t(1)); }), (truthy(get(p_80316, NM(38), SITE(124311))) ? ({ const Value t201532[] = {get(p_80316, NM(38), SITE(124308))}; call(G.hex6_3498, undefined, t201532, uint32_t(1)); }) : (truthy(get(p_80316, NM(472), SITE(124310))) ? ({ const Value t201533[] = {get(p_80316, NM(472), SITE(124309))}; call(G.hex6_3498, undefined, t201533, uint32_t(1)); }) : null))});
}
// car 120200
Value w13637(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_80421 = c[0]; Value spec_80422 = c[1]; 
Value q2_80423 = ({ const Value t201889 = get(self, NM(1363), SITE(124755)); ({ const Value t201890[] = {key7_80421}; invoke(t201889, NM(147), SITE(124756), t201890, uint32_t(1)); }); });
if (!truthy(q2_80423)) {
{
(void)({ const Value t201891 = get(self, NM(1363), SITE(124757)); ({ const Value t201892[] = {key7_80421, (q2_80423 = made(SHAPE(1923), {null}))}; invoke(t201891, NM(150), SITE(124758), t201892, uint32_t(2)); }); });
Value m3_80424 = ({ Obj* t201893 = object(2); t201893->put(NM(167), key7_80421); copyInto(t201893, spec_80422); Value{t201893}; });
if (truthy(get(self, NM(107), SITE(124759)))) {
(void)({ const Value t201894 = get(self, NM(107), SITE(124760)); ({ const Value t201895[] = {made(SHAPE(1924), {m3_80424})}; invoke(t201894, NM(2302), SITE(124761), t201895, uint32_t(1)); }); });
} else {
(void)({ const Value t201896 = get(self, NM(191), SITE(124762)); ({ const Value t201897[] = {m3_80424}; invoke(t201896, NM(898), SITE(124763), t201897, uint32_t(1)); }); });
}
}
}
(void)({ Value t201900 = q2_80423; ({ const Value t201899 = ({ const Value t201898 = global(NM(997), SITE(124764)); invoke(t201898, NM(907), SITE(124765), nullptr, uint32_t(0)); }); set(t201900, NM(1094), t201899, SITE(124766)); t201899; }); });
return get(q2_80423, NM(506), SITE(124767));
}
// function 120529
Value w13670(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_80502 = c.fn->held_()[0]; const Value p_80532 = c.fn->held_()[1]; const Value b_80531 = c.fn->held_()[2]; const Value id_80537 = c.fn->held_()[3]; const Value g_80529 = c.fn->held_()[4];   
return ({ const Value t202314 = K_80502; ({ const Value t202315[] = {get(p_80532, NM(107), SITE(125144)), get(b_80531, NM(76), SITE(125145)), get(b_80531, NM(74), SITE(125146)), ({ Obj* t202316 = object(2); copyInto(t202316, get(p_80532, NM(80), SITE(125147))); t202316->put(NM(85), ({ const Value t202323 = ({ Value t202318; t202318 = ({ const Value t202321 = ({ const Value t202319 = get(self, NM(524), SITE(125148)); ({ const Value t202320[] = {id_80537}; invoke(t202319, NM(147), SITE(125149), t202320, uint32_t(1)); }); }); if (t202321.none()) goto L202317; get(t202321, NM(479), SITE(125150)); }); L202317: t202318; }); truthy(t202323) ? t202323 : Value(({ double t202322 = (less(get(g_80529, NM(127), SITE(125151)), Value(0.0), 1) ? 1.0 : (-1.0)); (t202322 * ((Jmod(num(get(b_80531, NM(327), SITE(125152))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t202316}; })}; invoke(t202314, NM(914), SITE(125153), t202315, uint32_t(4)); }); });
}
// gates 120843
Value w13712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_80771 = get(self, NM(1353), SITE(125489)); Value gl_80772 = get(self, NM(278), SITE(125490)); Value s2_80773 = get(A3_80771, NM(1205), SITE(125491)); Value w_80774 = get(self, NM(32), SITE(125492)); Value l_80775 = ({ const Value t202727 = ({ const Value t202725 = ({ const Value t202724[] = {w_80774, Value((num(s2_80773) - 40.0)), add(s2_80773, Value(1500.0))}; call(G.locksNear_2323, undefined, t202724, uint32_t(3)); }); ({ const Value t202726[] = {Value(function(w13713, "", 2, {}, 2))}; invoke(t202725, NM(21), SITE(125493), t202726, uint32_t(1)); }); }); set(self, NM(83), t202727, SITE(125494)); t202727; });
if (!truthy(lengthOf(l_80775, SITE(125495)))) {
return undefined;
}
Value t_80776 = ({ const Value t202728 = self; invoke(t202728, NM(1172), SITE(125496), nullptr, uint32_t(0)); }); Value v_80777 = get(self, NM(951), SITE(125497));
Box* n3_80778 = box(Value(0.0));

double paints_80780 = 0.0;
for (Walk t202729(l_80775); t202729.next();) { Value q2_80795 = t202729.now();
{
Value S37_80796 = ({ const Value t202730[] = {w_80774, q2_80795}; call(G.lockState_2330, undefined, t202730, uint32_t(2)); }); double jr_80797 = ((30.0 - num(({ const Value t202731[] = {({ const Value t202732 = w_80774; ({ const Value t202733[] = {get(q2_80795, NM(100), SITE(125498))}; invoke(t202732, NM(87), SITE(125499), t202733, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t202731, uint32_t(1)); }))) + 0.7); double jl_80798 = (-7.7); double T4_80799 = 0.27; bool first3_80800 = equal(q2_80795, ({ const Value t202734 = l_80775; ({ const Value t202735[] = {Value((-1.0))}; invoke(t202734, NM(6), SITE(125500), t202735, uint32_t(1)); }); }));
if ((first3_80800 && ((num(get(q2_80795, NM(100), SITE(125501))) - num(s2_80773)) < 500.0))) {
{
if (({ Value t202736 = get(self, NM(266), SITE(125502)); !equal(t202736, get(q2_80795, NM(1), SITE(125503))); })) {
{
(void)({ const Value t202737 = get(q2_80795, NM(1), SITE(125504)); set(self, NM(266), t202737, SITE(125505)); t202737; });
(void)({ const Value t202738 = get(self, NM(1625), SITE(125506)); invoke(t202738, NM(149), SITE(125507), nullptr, uint32_t(0)); });
}
}
Value all6_80801 = ({ const Value t202740 = self; Value t202739 = get(t202740, NM(1408), SITE(125508)); if (!truthy(t202739)) { t202739 = construct(global(NM(369), SITE(125510)), nullptr, uint32_t(0)); set(t202740, NM(1408), t202739, SITE(125509)); } t202739; });
Value list4_80802 = ({ const Value t202741 = all6_80801; ({ const Value t202742[] = {get(q2_80795, NM(1), SITE(125511))}; invoke(t202741, NM(147), SITE(125512), t202742, uint32_t(1)); }); });
if (!truthy(list4_80802)) {
{
(void)({ const Value t202743 = all6_80801; invoke(t202743, NM(149), SITE(125513), nullptr, uint32_t(0)); });
(void)({ const Value t202744 = all6_80801; ({ const Value t202745[] = {get(q2_80795, NM(1), SITE(125514)), (list4_80802 = ({ const Value t202746 = f3148(q2_80795); ({ const Value t202747[] = {Value(function(w13715, "", 1, {}, 2))}; invoke(t202746, NM(4), SITE(125515), t202747, uint32_t(1)); }); }))}; invoke(t202744, NM(150), SITE(125516), t202745, uint32_t(2)); }); });
}
}
for (Walk t202748(list4_80802); t202748.next();) { Value e_80804 = t202748.now();
{
if (({ Value t202749 = get(e_80804, NM(76), SITE(125517)); less(t202749, Value((num(s2_80773) - 30.0)), 0); })) {
continue;
}
double col_80805 = (equal(get(e_80804, NM(107), SITE(125518)), TX(2025)) ? 0.0 : 1.0); Value box10_80806 = ({ Value t202750 = G.BOARD2_2515; element(t202750, get(e_80804, NM(107), SITE(125519))); }); double W6_80807 = 512.0; double H5_80808 = 176.0; Value word3_80809 = ({ const Value t202751[] = {q2_80795, S37_80796, get(e_80804, NM(78), SITE(125520)), get(e_80804, NM(107), SITE(125521)), get(A3_80771, NM(1276), SITE(125522))}; call(G.boardWord_2516, undefined, t202751, uint32_t(5)); }); Value id_80810 = ({ Value t202752 = get(e_80804, NM(107), SITE(125523)); add(t202752, get(e_80804, NM(78), SITE(125524))); }); double d_80811 = std::fabs((num(get(e_80804, NM(76), SITE(125525))) - num(s2_80773)));
if ((!equal(({ const Value t202753 = get(self, NM(1625), SITE(125526)); ({ const Value t202754[] = {id_80810}; invoke(t202753, NM(147), SITE(125527), t202754, uint32_t(1)); }); }), word3_80809) && (!truthy(({ const Value t202755 = get(self, NM(1625), SITE(125528)); ({ const Value t202756[] = {id_80810}; invoke(t202755, NM(10), SITE(125529), t202756, uint32_t(1)); }); })) || (((paints_80780 < 2.0) && (d_80811 < 160.0)) && ({ double t202757 = Jmod(num(get(A3_80771, NM(86), SITE(125530))), 4.0); (t202757 == double(i32(num(get(e_80804, NM(78), SITE(125531)))) & i32(3.0))); }))))) {
{
(void)({ const Value t202758 = get(self, NM(1625), SITE(125532)); ({ const Value t202759[] = {id_80810, word3_80809}; invoke(t202758, NM(150), SITE(125533), t202759, uint32_t(2)); }); });
(paints_80780 = (paints_80780 + 1.0));
Value c2_80821 = get(self, NM(99), SITE(125534));
(void)({ const double t202760 = W6_80807; set(get(c2_80821, NM(1461), SITE(125535)), NM(51), Value(t202760), SITE(125536)); t202760; });
(void)({ const double t202761 = H5_80808; set(get(c2_80821, NM(1461), SITE(125537)), NM(338), Value(t202761), SITE(125538)); t202761; });
(void)({ const Value t202762 = c2_80821; ({ const Value t202763[] = {Value((W6_80807 / ({ Value t202764 = element(box10_80806, 2.0); (num(t202764) - num(element(box10_80806, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H5_80808) / ({ Value t202765 = element(box10_80806, 3.0); (num(t202765) - num(element(box10_80806, 1.0))); }))), Value(({ double t202767 = ((-num(element(box10_80806, 0.0))) * W6_80807); (t202767 / ({ Value t202766 = element(box10_80806, 2.0); (num(t202766) - num(element(box10_80806, 0.0))); })); })), Value(({ double t202769 = (num(element(box10_80806, 3.0)) * H5_80808); (t202769 / ({ Value t202768 = element(box10_80806, 3.0); (num(t202768) - num(element(box10_80806, 1.0))); })); }))}; invoke(t202762, NM(1008), SITE(125539), t202763, uint32_t(6)); }); });
(void)({ Value t202771 = ({ const Value t202770[] = {c2_80821, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2367, t202770, uint32_t(3)); }); Value t202772 = get(e_80804, NM(78), SITE(125540)); Value t202773 = get(e_80804, NM(107), SITE(125541)); f3155(t202771, w_80774, q2_80795, S37_80796, t202772, t202773, get(A3_80771, NM(1276), SITE(125542))); });
(void)({ const Value t202774 = gl_80772; ({ const Value t202775[] = {t_80776, get(c2_80821, NM(1461), SITE(125543)), Value((col_80805 * 512.0)), Value((num(get(e_80804, NM(78), SITE(125544))) * 184.0)), Value(false)}; invoke(t202774, NM(134), SITE(125545), t202775, uint32_t(5)); }); });
(void)({ const bool t202776 = true; set(self, NM(2227), Value(t202776), SITE(125546)); t202776; });
}
}
double u0_80812 = (((col_80805 * 512.0) + 1.0) / 1024.0); double u1_80813 = (((col_80805 * 512.0) + 511.0) / 1024.0); double v0_80814 = (((num(get(e_80804, NM(78), SITE(125547))) * 184.0) + 175.0) / 1024.0); double v1_80815 = (((num(get(e_80804, NM(78), SITE(125548))) * 184.0) + 1.0) / 1024.0); double k_80816 = (num(get(e_80804, NM(736), SITE(125549))) / 12.0); Value a2_80817 = ({ Value t202777 = get(e_80804, NM(76), SITE(125550)); add(t202777, Value((num(element(box10_80806, 0.0)) * k_80816))); }); Value b_80818 = ({ Value t202778 = get(e_80804, NM(76), SITE(125551)); add(t202778, Value((num(element(box10_80806, 2.0)) * k_80816))); });
(void)({ Value t202787 = ({ const Value t202779 = self; ({ const Value t202780[] = {a2_80817, Value((jl_80798 - 0.46)), element(box10_80806, 1.0)}; invoke(t202779, NM(6), SITE(125552), t202780, uint32_t(3)); }); }); Value t202788 = ({ const Value t202781 = self; ({ const Value t202782[] = {b_80818, Value((jl_80798 - 0.46)), element(box10_80806, 1.0)}; invoke(t202781, NM(6), SITE(125553), t202782, uint32_t(3)); }); }); Value t202789 = ({ const Value t202783 = self; ({ const Value t202784[] = {b_80818, Value((jl_80798 - 0.46)), element(box10_80806, 3.0)}; invoke(t202783, NM(6), SITE(125554), t202784, uint32_t(3)); }); }); f13714(t202787, t202788, t202789, ({ const Value t202785 = self; ({ const Value t202786[] = {a2_80817, Value((jl_80798 - 0.46)), element(box10_80806, 3.0)}; invoke(t202785, NM(6), SITE(125555), t202786, uint32_t(3)); }); }), u0_80812, v0_80814, u1_80813, v1_80815, 0.96, n3_80778, v_80777); });
double a22_80819 = ({ Value t202790 = get(e_80804, NM(76), SITE(125556)); (num(t202790) - (num(element(box10_80806, 2.0)) * k_80816)); }); double b2_80820 = ({ Value t202791 = get(e_80804, NM(76), SITE(125557)); (num(t202791) - (num(element(box10_80806, 0.0)) * k_80816)); });
(void)({ Value t202800 = ({ const Value t202792 = self; ({ const Value t202793[] = {Value(b2_80820), Value((jr_80797 + 0.46)), element(box10_80806, 1.0)}; invoke(t202792, NM(6), SITE(125558), t202793, uint32_t(3)); }); }); Value t202801 = ({ const Value t202794 = self; ({ const Value t202795[] = {Value(a22_80819), Value((jr_80797 + 0.46)), element(box10_80806, 1.0)}; invoke(t202794, NM(6), SITE(125559), t202795, uint32_t(3)); }); }); Value t202802 = ({ const Value t202796 = self; ({ const Value t202797[] = {Value(a22_80819), Value((jr_80797 + 0.46)), element(box10_80806, 3.0)}; invoke(t202796, NM(6), SITE(125560), t202797, uint32_t(3)); }); }); f13714(t202800, t202801, t202802, ({ const Value t202798 = self; ({ const Value t202799[] = {Value(b2_80820), Value((jr_80797 + 0.46)), element(box10_80806, 3.0)}; invoke(t202798, NM(6), SITE(125561), t202799, uint32_t(3)); }); }), u0_80812, v0_80814, u1_80813, v1_80815, 0.96, n3_80778, v_80777); });
}
}
}
}
{ Value k_80822 = lengthOf(get(q2_80795, NM(1547), SITE(125562)), SITE(125563));
for (; truthy(({ const double t202804 = num(k_80822); k_80822 = Value((t202804 - 1.0)); t202804; })); ) {
{
Value g_80823 = ({ Value t202805 = get(q2_80795, NM(1547), SITE(125564)); element(t202805, k_80822); }); Value o_80824 = ({ Value t202806 = get(S37_80796, NM(80), SITE(125565)); element(t202806, k_80822); }); double up6_80825 = (2.8 * num(o_80824));
if ((less(o_80824, Value(0.999), 1) || less(g_80823, Value((num(s2_80773) - 30.0)), 0))) {
continue;
}
double inner2_80826 = (truthy(({ const Value t202809 = get(q2_80795, NM(77), SITE(125566)); !truthy(t202809) ? t202809 : Value(equal(({ const Value t202807[] = {q2_80795, Value(({ double t202808 = (num(get(q2_80795, NM(1548), SITE(125567))) - 1.0); Jmin(t202808, num(k_80822)); }))}; call(G.role_2492, undefined, t202807, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_80827 = (((inner2_80826 * 512.0) + 1.0) / 1024.0); double U1_80828 = (((inner2_80826 * 512.0) + 511.0) / 1024.0);
for (Walk t202810((less(g_80823, s2_80773, 1) ? listed({Value(T4_80799), Value((-T4_80799))}) : listed({Value((-T4_80799)), Value(T4_80799)}))); t202810.next();) { Value d_80831 = t202810.now();
for (Walk t202811(listed({listed({Value(up6_80825), Value(2.8), Value((-up6_80825))}), listed({Value(2.8), Value((5.6 - up6_80825)), Value(up6_80825)})})); t202811.next();) { const Value t202812 = listOf(t202811.now()); Value y02_80832 = element(t202812, 0.0); Value y12_80833 = element(t202812, 1.0); Value dy_80834 = element(t202812, 2.0);
if (((num(y12_80833) - num(y02_80832)) > 0.01)) {
(void)({ Value t202821 = ({ const Value t202813 = self; ({ const Value t202814[] = {add(g_80823, d_80831), Value(jl_80798), add(y02_80832, dy_80834)}; invoke(t202813, NM(6), SITE(125568), t202814, uint32_t(3)); }); }); Value t202822 = ({ const Value t202815 = self; ({ const Value t202816[] = {add(g_80823, d_80831), Value(jr_80797), add(y02_80832, dy_80834)}; invoke(t202815, NM(6), SITE(125569), t202816, uint32_t(3)); }); }); Value t202823 = ({ const Value t202817 = self; ({ const Value t202818[] = {add(g_80823, d_80831), Value(jr_80797), add(y12_80833, dy_80834)}; invoke(t202817, NM(6), SITE(125570), t202818, uint32_t(3)); }); }); Value t202824 = ({ const Value t202819 = self; ({ const Value t202820[] = {add(g_80823, d_80831), Value(jl_80798), add(y12_80833, dy_80834)}; invoke(t202819, NM(6), SITE(125571), t202820, uint32_t(3)); }); }); double t202825 = f13716(y02_80832); double t202826 = f13716(y12_80833); f13714(t202821, t202822, t202823, t202824, U0_80827, t202825, U1_80828, t202826, (less(d_80831, Value(0.0), 0) ? 0.95 : 0.82), n3_80778, v_80777); });
}
}
}
for (Walk t202827(listed({Value((2.8 - up6_80825)), Value((2.8 + up6_80825))})); t202827.next();) { Value y_80835 = t202827.now();
if (less(o_80824, Value(0.004), 1)) {
(void)({ Value t202836 = ({ const Value t202828 = self; ({ const Value t202829[] = {Value((num(g_80823) - T4_80799)), Value(jl_80798), y_80835}; invoke(t202828, NM(6), SITE(125572), t202829, uint32_t(3)); }); }); Value t202837 = ({ const Value t202830 = self; ({ const Value t202831[] = {Value((num(g_80823) - T4_80799)), Value(jr_80797), y_80835}; invoke(t202830, NM(6), SITE(125573), t202831, uint32_t(3)); }); }); Value t202838 = ({ const Value t202832 = self; ({ const Value t202833[] = {add(g_80823, Value(T4_80799)), Value(jr_80797), y_80835}; invoke(t202832, NM(6), SITE(125574), t202833, uint32_t(3)); }); }); Value t202839 = ({ const Value t202834 = self; ({ const Value t202835[] = {add(g_80823, Value(T4_80799)), Value(jl_80798), y_80835}; invoke(t202834, NM(6), SITE(125575), t202835, uint32_t(3)); }); }); double t202840 = f13716(Value(2.72)); f13714(t202836, t202837, t202838, t202839, (U0_80827 + 0.01), t202840, (U0_80827 + 0.012), f13716(Value(2.7)), 0.9, n3_80778, v_80777); });
}
}
}
} }
}
}
if (truthy(({ const Value t202841 = get(self, NM(2227), SITE(125576)); !truthy(t202841) ? t202841 : Value((Jmod(num(get(A3_80771, NM(86), SITE(125577))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t202842 = gl_80772; ({ const Value t202843[] = {t_80776}; invoke(t202842, NM(2880), SITE(125578), t202843, uint32_t(1)); }); });
(void)({ const bool t202844 = false; set(self, NM(2227), Value(t202844), SITE(125579)); t202844; });
}
}
if (truthy(n3_80778->v)) {
{
(void)({ const Value t202845 = gl_80772; ({ const Value t202846[] = {t_80776}; invoke(t202845, NM(887), SITE(125580), t202846, uint32_t(1)); }); });
(void)({ const Value t202847 = gl_80772; ({ const Value t202848[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t202847, NM(150), SITE(125581), t202848, uint32_t(2)); }); });
(void)({ const Value t202849 = gl_80772; ({ const Value t202850[] = {TX(7741), v_80777, n3_80778->v}; invoke(t202849, NM(757), SITE(125582), t202850, uint32_t(3)); }); });
}
}
return undefined;
}
// function 122440
Value w13839(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_81604 = c.fn->held_()[0]; const Value st4_81570 = c.fn->held_()[1]; const Value s2_81573 = c.fn->held_()[2];   
return ({ const Value t205445 = get(self, NM(1969), SITE(127851)); ({ const Value t205446[] = {self, K_81604, st4_81570, s2_81573}; invoke(t205445, NM(83), SITE(127852), t205446, uint32_t(4)); }); });
}
// farSpot 122761
Value w13871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_81896 = c[0]; Value e_81897 = c[1]; 
Value T4_81898 = get(self, NM(1405), SITE(128320));
if ((!equal(get(q2_81896, NM(171), SITE(128321)), T4_81898) || ({ Value t205932 = get(q2_81896, NM(324), SITE(128322)); !equal(t205932, get(T4_81898, NM(324), SITE(128323))); }))) {
{
Value p_81899 = ({ const Value t205933 = T4_81898; ({ const Value t205934[] = {get(q2_81896, NM(76), SITE(128324)), Value(object())}; invoke(t205933, NM(6), SITE(128325), t205934, uint32_t(2)); }); }); Value l_81900 = ({ const Value t205935[] = {({ const Value t205936 = T4_81898; ({ const Value t205937[] = {get(q2_81896, NM(76), SITE(128326)), Value(object())}; invoke(t205936, NM(949), SITE(128327), t205937, uint32_t(2)); }); }), Value((30.0 - num(get(q2_81896, NM(74), SITE(128328)))))}; call(G.bow2_2864, undefined, t205935, uint32_t(2)); });
(void)({ const Value t205938 = T4_81898; set(q2_81896, NM(171), t205938, SITE(128329)); t205938; });
(void)({ const Value t205939 = get(T4_81898, NM(324), SITE(128330)); set(q2_81896, NM(324), t205939, SITE(128331)); t205939; });
(void)({ const Value t205940 = get(p_81899, NM(100), SITE(128332)); set(q2_81896, NM(100), t205940, SITE(128333)); t205940; });
(void)({ const Value t205942 = ({ Value t205941 = get(p_81899, NM(0), SITE(128334)); add(t205941, Value((std::cos(num(get(p_81899, NM(100), SITE(128335)))) * num(l_81900)))); }); set(q2_81896, NM(0), t205942, SITE(128336)); t205942; });
(void)({ const Value t205944 = ({ Value t205943 = get(p_81899, NM(74), SITE(128337)); add(t205943, Value((std::sin(num(get(p_81899, NM(100), SITE(128338)))) * num(l_81900)))); }); set(q2_81896, NM(1105), t205944, SITE(128339)); t205944; });
if (truthy(get(q2_81896, NM(605), SITE(128340)))) {
{
double R3_81901 = Jmax(400.0, (({ Value t205945 = get(q2_81896, NM(597), SITE(128341)); (num(t205945) - num(get(q2_81896, NM(297), SITE(128342)))); }) * 0.4)); Value A3_81902 = ({ const Value t205946 = T4_81898; ({ const Value t205947[] = {Value((num(get(q2_81896, NM(76), SITE(128343))) - R3_81901)), Value(object())}; invoke(t205946, NM(6), SITE(128344), t205947, uint32_t(2)); }); }); Value B8_81903 = ({ const Value t205948 = T4_81898; ({ const Value t205949[] = {add(get(q2_81896, NM(76), SITE(128345)), Value(R3_81901)), Value(object())}; invoke(t205948, NM(6), SITE(128346), t205949, uint32_t(2)); }); }); double a2_81904 = ({ const double t205953 = ({ double t205952 = ({ Value t205950 = get(B8_81903, NM(0), SITE(128347)); (num(t205950) - num(get(A3_81902, NM(0), SITE(128348)))); }); std::atan2(t205952, ({ Value t205951 = get(A3_81902, NM(74), SITE(128349)); (num(t205951) - num(get(B8_81903, NM(74), SITE(128350)))); })); }); set(q2_81896, NM(100), Value(t205953), SITE(128351)); t205953; });
double far6_81905 = 0.0;
{ double e2_81907 = (-1.0);
for (; (e2_81907 <= 1.0); (void)(e2_81907 = (e2_81907 + 0.1))) {
{
Value w_81908 = ({ const Value t205955 = T4_81898; ({ const Value t205956[] = {({ Value t205957 = get(q2_81896, NM(76), SITE(128352)); add(t205957, Value((e2_81907 * R3_81901))); }), Value(object())}; invoke(t205955, NM(6), SITE(128353), t205956, uint32_t(2)); }); });
(void)(far6_81905 = ({ double t205961 = far6_81905; Jmin(t205961, ({ double t205960 = (({ Value t205958 = get(w_81908, NM(0), SITE(128354)); (num(t205958) - num(get(p_81899, NM(0), SITE(128355)))); }) * std::cos(a2_81904)); (t205960 + (({ Value t205959 = get(w_81908, NM(74), SITE(128356)); (num(t205959) - num(get(p_81899, NM(74), SITE(128357)))); }) * std::sin(a2_81904))); })); }));
}
} }
double o_81906 = ({ double t205962 = (30.0 - num(get(q2_81896, NM(74), SITE(128358)))); Jmin(t205962, (far6_81905 - 300.0)); });
(void)({ const Value t205963 = add(get(p_81899, NM(0), SITE(128359)), Value((std::cos(a2_81904) * o_81906))); set(q2_81896, NM(0), t205963, SITE(128360)); t205963; });
(void)({ const Value t205964 = add(get(p_81899, NM(74), SITE(128361)), Value((std::sin(a2_81904) * o_81906))); set(q2_81896, NM(1105), t205964, SITE(128362)); t205964; });
}
}
}
}
return listed({Value(({ Value t205965 = get(q2_81896, NM(0), SITE(128363)); (num(t205965) - num(element(e_81897, 0.0))); })), Value(({ Value t205966 = get(q2_81896, NM(176), SITE(128364)); (num(t205966) - num(element(e_81897, 1.0))); })), Value(({ Value t205967 = get(q2_81896, NM(1105), SITE(128365)); (num(t205967) - num(element(e_81897, 2.0))); }))});
}
// box 126090
Value w14205(const Call& c) { Globals& G = *now_; (void)c;      
return G.box8_3760;
}
// compressor 126099
Value w14214(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_3743;
}
// function 126816
Value w14326(const Call& c) { (void)c;     Value p3_83532 = c[0]; 
return ({ const Value t210667 = p3_83532; ({ const Value t210668[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(13103), Value(0.0)}; invoke(t210667, NM(586), SITE(131478), t210668, uint32_t(6)); }); });
}
// function 127641
Value w14428(const Call& c) { (void)c;   const double belt2_83894 = num(c.fn->held_()[0]);  Value p_83899 = c[0]; 
return Value(less(element(p_83899, 1.0), Value(belt2_83894), 0));
}
// hold 128040
Value w14472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_84029 = c[0]; Value what_84030 = c[1]; 
if (((((equal(what_84030, TX(675)) || equal(what_84030, TX(46))) || equal(what_84030, TX(1267))) || equal(what_84030, TX(747))) || equal(what_84030, TX(610)))) {
return undefined;
}
if (equal(get(self, NM(10), SITE(132135)), TX(675))) {
{
(void)({ const double t211858 = ((num(element(n3_84029, 11.0)) * 0.2) + 0.02); put(n3_84029, Value(11.0), Value(t211858)); t211858; });
(void)({ const double t211859 = (-0.655); put(n3_84029, Value(12.0), Value(t211859)); t211859; });
if (equal(what_84030, TX(49))) {
(void)({ const double t211860 = ((-3.0) * G.D5_3811); put(n3_84029, Value(1.0), Value(t211860)); t211860; });
}
}
} else {
if ((equal(get(self, NM(10), SITE(132136)), TX(2513)) || equal(get(self, NM(10), SITE(132137)), TX(1389)))) {
{
if ((!equal(what_84030, TX(940)) && !equal(what_84030, TX(773)))) {
{
(void)({ const double t211861 = ((num(element(n3_84029, 9.0)) * 0.25) + 0.02); put(n3_84029, Value(9.0), Value(t211861)); t211861; });
(void)({ const double t211862 = (-0.6); put(n3_84029, Value(10.0), Value(t211862)); t211862; });
}
}
}
} else {
if (equal(get(self, NM(10), SITE(132138)), TX(2524))) {
{
(void)({ const Value t211863[] = {n3_84029, Value(0.0), TX(900)}; call(G.hand_3852, undefined, t211863, uint32_t(3)); });
(void)({ const Value t211864[] = {n3_84029, Value(1.0), TX(900)}; call(G.hand_3852, undefined, t211864, uint32_t(3)); });
}
}
}
}
return undefined;
}
// spraying 129137
Value w14544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_84445 = c[0]; Value dt_84446 = c[1]; 
Value e_84447 = ({ Value t213405 = get(self, NM(297), SITE(133376)); add(t213405, get(get(self, NM(99), SITE(133377)), NM(1805), SITE(133378))); }); double d_84448 = ((std::cos(num(get(a2_84445, NM(613), SITE(133379)))) < 0.0) ? (-1.0) : 1.0); Value from3_84449 = add(get(a2_84445, NM(0), SITE(133380)), Value((d_84448 * 0.62)));
if ((less(get(a2_84445, NM(93), SITE(133381)), Value(0.4), 2) || less(get(a2_84445, NM(93), SITE(133382)), Value(7.0), 3))) {
return undefined;
}
double high4_84450 = (equal(get(self, NM(9), SITE(133386)), TX(7993)) ? 1.5 : (0.8 - (truthy(get(self, NM(2003), SITE(133385))) ? (num(get(get(self, NM(2003), SITE(133383)), NM(2694), SITE(133384))) * 0.5) : 0.0))); double to_84451 = ((d_84448 > 0.0) ? Jmax(num(add(from3_84449, Value(0.45))), num(e_84447)) : Jmin((num(from3_84449) - 0.45), num(e_84447)));
(void)({ const Value t213406 = listed({from3_84449, Value(1.12), Value(to_84451), Value(high4_84450)}); set(self, NM(1377), t213406, SITE(133387)); t213406; });
{ Value n3_84452 = ({ const Value t213408 = self; ({ const Value t213409[] = {Value(4.0), Value(34.0), dt_84446}; invoke(t213408, NM(2600), SITE(133388), t213409, uint32_t(3)); }); });
for (; truthy(({ const double t213410 = num(n3_84452); n3_84452 = Value((t213410 - 1.0)); t213410; })); ) {
{
Value f3_84453 = (less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_3051, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t213411 = self; ({ const Value t213412[] = {Value(6.0), ({ Value t213414 = ({ const Value t213413[] = {from3_84449, Value(to_84451), f3_84453}; call(G.mix13_3817, undefined, t213413, uint32_t(3)); }); add(t213414, Value(((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_84453)))); }), ({ Value t213416 = ({ const Value t213415[] = {Value(1.12), Value(high4_84450), f3_84453}; call(G.mix13_3817, undefined, t213415, uint32_t(3)); }); add(t213416, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t213418 = (d_84448 * num(({ const Value t213417[] = {Value(0.2), Value(1.5)}; call(G.between3_3053, undefined, t213417, uint32_t(2)); }))); (t213418 * (1.3 - (num(f3_84453) * 0.5))); })), ({ const Value t213419[] = {Value((-0.4)), Value(0.7)}; call(G.between3_3053, undefined, t213419, uint32_t(2)); }), ({ const Value t213420[] = {Value(0.9), Value(2.2)}; call(G.between3_3053, undefined, t213420, uint32_t(2)); }), ({ const Value t213421[] = {Value(0.35), ({ const Value t213422[] = {Value(0.7), Value(1.3)}; call(G.between3_3053, undefined, t213422, uint32_t(2)); }), f3_84453}; call(G.mix13_3817, undefined, t213421, uint32_t(3)); })}; invoke(t213411, NM(762), SITE(133389), t213412, uint32_t(7)); }); });
}
} }
(void)({ const double t213424 = Jmin(1.0, num(({ Value t213423 = get(self, NM(3194), SITE(133390)); add(t213423, Value((num(dt_84446) / 5.5))); }))); set(self, NM(3194), Value(t213424), SITE(133391)); t213424; });
(void)({ const double t213425 = 1.0; set(self, NM(2106), Value(t213425), SITE(133392)); t213425; });
return undefined;
}
// function 130622
Value w14633(const Call& c) { (void)c;   const Value k_85258 = c.fn->held_()[0];  Value n3_85259 = c[0]; 
return Value((num(n3_85259) * num(k_85258)));
}
// skip 131168
Value w14679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t216242 = get(self, NM(2108), SITE(136051)); invoke(t216242, NM(1600), SITE(136052), nullptr, uint32_t(0)); });
return undefined;
}
// X 131520
double f14703(Value m3_85686, double P14_85679, Value FIN_85675, Value end_85674, double W6_85680) { Globals& G = *now_; 
return (P14_85679 + ((less(m3_85686, FIN_85675, 2) ? (num(({ const Value t216876[] = {Value((num(m3_85686) / num(FIN_85675)))}; call(G.clamp21_3915, undefined, t216876, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t216877[] = {Value(({ double t216878 = (num(m3_85686) - num(FIN_85675)); (t216878 / (num(end_85674) - num(FIN_85675))); }))}; call(G.clamp21_3915, undefined, t216877, uint32_t(1)); })) * 0.2))) * W6_85680));
}
// function 131962
Value w14783(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t217378 = self; invoke(t217378, NM(3316), SITE(137228), nullptr, uint32_t(0)); });
}
// unhurt 132697
Value w14841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t218088 = c[0]; if (t218088.undef()) t218088 = Value(object()); const Value t218089 = t218088; needObject(t218089); Value t218090 = get(t218089, NM(3229), SITE(137946)); if (t218090.undef()) t218090 = Value(false); Value hurt_86009 = t218090; Value t218091 = get(t218089, NM(1094), SITE(137947)); if (t218091.undef()) t218091 = Value(false); Value seen2_86010 = t218091; 
Value n3_86011 = get(self, NM(907), SITE(137948));
if (truthy(({ const Value t218092 = hurt_86009; truthy(t218092) ? t218092 : get(n3_86011, NM(1915), SITE(137949)); }))) {
return undefined;
}
if (truthy(({ const Value t218095 = get(n3_86011, NM(823), SITE(137950)); !truthy(t218095) ? t218095 : Value(({ double t218094 = ({ Value t218093 = get(self, NM(93), SITE(137951)); (num(t218093) - num(get(n3_86011, NM(823), SITE(137952)))); }); (t218094 < G.CALM4_3971); })); }))) {
{
(void)({ const Value t218097 = n3_86011; Value t218096 = get(t218097, NM(3363), SITE(137953)); if (t218096.none()) { t218096 = ({ Value t218100 = add(({ Value t218098 = get(n3_86011, NM(823), SITE(137955)); add(t218098, Value(G.CALM4_3971)); }), Value(0.1)); add(t218100, Value((0.6 * num(({ const Value t218099 = self; invoke(t218099, NM(1274), SITE(137956), nullptr, uint32_t(0)); }))))); }); set(t218097, NM(3363), t218096, SITE(137954)); } t218096; });
return undefined;
}
}
(void)({ const Value t218101 = null; set(n3_86011, NM(3363), t218101, SITE(137957)); t218101; });
Value bad_86012 = ({ const Value t218103 = ({ const bool t218102 = less(get(self, NM(1999), SITE(137958)), Value(0.0), 1); t218102 ? Value(t218102) : get(n3_86011, NM(921), SITE(137959)); }); truthy(t218103) ? t218103 : get(n3_86011, NM(1211), SITE(137960)); });
(void)({ const bool t218104 = true; set(n3_86011, NM(1915), Value(t218104), SITE(137961)); t218104; });
(void)({ const Value t218105 = null; set(n3_86011, NM(3364), t218105, SITE(137962)); t218105; });
Value was_86013 = get(self, NM(1999), SITE(137963));
(void)({ const double t218106 = 0.0; set(self, NM(1999), Value(t218106), SITE(137964)); t218106; });
(void)({ const Value t218107 = self; ({ const Value t218108[] = {Value(0.35)}; invoke(t218107, NM(3099), SITE(137965), t218108, uint32_t(1)); }); });
if (!truthy(bad_86012)) {
return ({ const Value t218109 = self; ({ const Value t218110[] = {Value(0.4), Value(1.0), TX(955), made(SHAPE(2064), {Value(0.2)})}; invoke(t218109, NM(3348), SITE(137966), t218110, uint32_t(4)); }); });
}
(void)({ const Value t218111 = self; ({ const Value t218112[] = {Value((truthy(({ const Value t218113 = was_86013; truthy(t218113) ? t218113 : get(n3_86011, NM(823), SITE(137967)); })) ? 3.0 : 2.0)), listed({TX(13485), TX(955), TX(13485)}), made(SHAPE(2069), {Value(0.8), Value(0.3)})}; invoke(t218111, NM(2579), SITE(137968), t218112, uint32_t(3)); }); });
if (truthy(({ const Value t218114 = get(n3_86011, NM(823), SITE(137969)); truthy(t218114) ? t218114 : get(n3_86011, NM(1211), SITE(137970)); }))) {
(void)({ const Value t218115 = self; ({ const Value t218116[] = {Value(0.8), Value(3.0), TX(13486), made(SHAPE(2066), {add(Value(0.8), ({ const Value t218117 = self; invoke(t218117, NM(1274), SITE(137971), nullptr, uint32_t(0)); }))})}; invoke(t218115, NM(3348), SITE(137972), t218116, uint32_t(4)); }); });
}
(void)({ const Value t218118 = self; ({ const Value t218119[] = {Value(0.7), Value(2.0), listed({TX(772), TX(955)}), made(SHAPE(2069), {Value(0.7), Value(2.2)})}; invoke(t218118, NM(3348), SITE(137973), t218119, uint32_t(4)); }); });
(void)({ const Value t218120 = self; ({ const Value t218121[] = {Value((0.25 + (num(get(self, NM(1010), SITE(137974))) * 0.5))), Value(2.0), listed({TX(1203), TX(13471)}), made(SHAPE(2066), {Value(3.4)})}; invoke(t218120, NM(3348), SITE(137975), t218121, uint32_t(4)); }); });
return undefined;
}
// young 132958
Value w14874(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_86133 = truthy(c.fn->held_()[0]);  Value v2_86138 = c[0]; 
return Value((!shock_86133 && (({ Value t218650 = get(self, NM(93), SITE(138488)); (num(t218650) - num(get(v2_86138, NM(127), SITE(138489)))); }) < 1.6)));
}
// function 133041
Value w14889(const Call& c) { (void)c;     Value r_86179 = c[0]; 
return (truthy(get(r_86179, NM(1220), SITE(138589))) ? ({ const Value t218753 = r_86179; invoke(t218753, NM(3383), SITE(138588), nullptr, uint32_t(0)); }) : null);
}
// F6 133091
Value f14899(Value type_86206, double f3_86207, Value c2_86189) { 
Value b2_86208 = ({ const Value t218870 = c2_86189; invoke(t218870, NM(3397), SITE(138710), nullptr, uint32_t(0)); });
(void)({ const Value t218871 = type_86206; set(b2_86208, NM(67), t218871, SITE(138711)); t218871; });
(void)({ const double t218872 = f3_86207; set(get(b2_86208, NM(3398), SITE(138712)), NM(470), Value(t218872), SITE(138713)); t218872; });
return b2_86208;
}
// hours 133306
Value w14919(const Call& c) { Globals& G = *now_; (void)c;     Value e_86275 = c[0]; Value a2_86276 = c[1]; Value b_86277 = c[2]; Value t219127 = c[3]; if (t219127.undef()) t219127 = Value(0.25); Value f3_86278 = t219127; 
return Value(({ Value t219130 = ({ const Value t219128[] = {get(e_86275, NM(68), SITE(138969)), Value((num(a2_86276) - num(f3_86278))), a2_86276}; call(G.up3_3981, undefined, t219128, uint32_t(3)); }); (num(t219130) * (1.0 - num(({ const Value t219129[] = {get(e_86275, NM(68), SITE(138970)), b_86277, add(b_86277, f3_86278)}; call(G.up3_3981, undefined, t219129, uint32_t(3)); })))); }));
}
// function 133323
Value w14933(const Call& c) { (void)c;     Value e_86294 = c[0]; 
return Value((({ double t219237 = ({ Value t219234 = ({ Value t219232 = ({ Value t219228 = ({ const Value t219224 = e_86294; ({ const Value t219225[] = {TX(97)}; invoke(t219224, NM(6), SITE(139016), t219225, uint32_t(1)); }); }); add(t219228, Value((0.6 * num(({ const Value t219226 = e_86294; ({ const Value t219227[] = {Value(700.0)}; invoke(t219226, NM(173), SITE(139017), t219227, uint32_t(1)); }); }))))); }); add(t219232, Value(({ double t219231 = (0.4 * num(({ const Value t219229 = e_86294; ({ const Value t219230[] = {TX(1617)}; invoke(t219229, NM(6), SITE(139018), t219230, uint32_t(1)); }); }))); (t219231 * double(equal(get(e_86294, NM(62), SITE(139019)), TX(19)))); }))); }); (num(t219234) * ({ double t219233 = (num(get(e_86294, NM(3416), SITE(139020))) * 1.6); (t219233 + (0.5 * num(get(e_86294, NM(223), SITE(139021))))); })); }); (t219237 * num(({ const Value t219235 = e_86294; ({ const Value t219236[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t219235, NM(368), SITE(139022), t219236, uint32_t(3)); }); }))); }) * 0.8));
}
// function 133341
Value w14951(const Call& c) { Globals& G = *now_; (void)c;     Value e_86312 = c[0]; 
return Value(({ double t219395 = (({ double t219394 = ({ Value t219391 = ({ Value t219389 = ({ const Value t219386 = e_86312; ({ const Value t219387[] = {TX(1617)}; invoke(t219386, NM(6), SITE(139099), t219387, uint32_t(1)); }); }); add(t219389, Value((0.5 * num(({ const Value t219388[] = {e_86312, TX(6079), TX(13503), TX(13499)}; call(G.at9_3983, undefined, t219388, uint32_t(4)); }))))); }); (num(t219391) * num(({ Value t219390 = get(e_86312, NM(292), SITE(139100)); add(t219390, Value((0.7 * num(get(e_86312, NM(3417), SITE(139101)))))); }))); }); (t219394 * num(add(Value(0.15), ({ const Value t219392 = e_86312; ({ const Value t219393[] = {Value(335.0), Value(100.0)}; invoke(t219392, NM(368), SITE(139102), t219393, uint32_t(2)); }); })))); }) * 0.8); (t219395 * double(less(get(e_86312, NM(155), SITE(139103)), Value(1700.0), 0))); }));
}
// function 133389
Value w14995(const Call& c) { Globals& G = *now_; (void)c;     Value e_86356 = c[0]; 
return Value((({ Value t219706 = ({ const Value t219703[] = {e_86356, TX(1760), TX(7226), TX(162), TX(13523)}; call(G.at9_3983, undefined, t219703, uint32_t(5)); }); (num(t219706) * num(({ const Value t219704 = e_86356; ({ const Value t219705[] = {Value((-2.0)), Value(3.0)}; invoke(t219704, NM(350), SITE(139253), t219705, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133396
Value w15002(const Call& c) { Globals& G = *now_; (void)c;     Value e_86363 = c[0]; 
return Value((({ double t219751 = ({ Value t219748 = ({ Value t219745 = ({ const Value t219743[] = {e_86363, TX(1760), TX(13520), TX(7226), TX(13523)}; call(G.at9_3983, undefined, t219743, uint32_t(5)); }); add(t219745, Value((0.5 * num(({ const Value t219744[] = {e_86363, TX(13521), TX(97)}; call(G.at9_3983, undefined, t219744, uint32_t(3)); }))))); }); (num(t219748) * num(({ const Value t219746 = e_86363; ({ const Value t219747[] = {Value((-1.0)), Value(4.0)}; invoke(t219746, NM(350), SITE(139272), t219747, uint32_t(2)); }); }))); }); (t219751 * num(({ const Value t219749 = e_86363; ({ const Value t219750[] = {Value(235.0), Value(95.0)}; invoke(t219749, NM(368), SITE(139273), t219750, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133437
Value w15039(const Call& c) { (void)c;     Value e_86400 = c[0]; 
return Value((({ double t219982 = ({ double t219979 = ({ Value t219976 = ({ const Value t219974 = e_86400; ({ const Value t219975[] = {TX(1708), TX(168), TX(97)}; invoke(t219974, NM(6), SITE(139390), t219975, uint32_t(3)); }); }); (num(t219976) * (equal(get(e_86400, NM(348), SITE(139391)), TX(13538)) ? 0.2 : 1.0)); }); (t219979 * num(({ const Value t219977 = e_86400; ({ const Value t219978[] = {Value((-2.0)), Value(3.0)}; invoke(t219977, NM(350), SITE(139392), t219978, uint32_t(2)); }); }))); }); (t219982 * (0.5 + (0.5 * num(({ const Value t219980 = e_86400; ({ const Value t219981[] = {Value(60.0), Value(290.0)}; invoke(t219980, NM(368), SITE(139393), t219981, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 133447
Value w15048(const Call& c) { Globals& G = *now_; (void)c;     Value e_86409 = c[0]; 
return Value((({ Value t220061 = (equal(get(e_86409, NM(62), SITE(139425)), TX(10)) ? ({ const Value t220053 = e_86409; ({ const Value t220054[] = {TX(185), TX(97)}; invoke(t220053, NM(6), SITE(139422), t220054, uint32_t(2)); }); }) : (equal(get(e_86409, NM(62), SITE(139424)), TX(13540)) ? ({ const Value t220058 = ({ const Value t220055 = e_86409; ({ const Value t220056[] = {TX(185)}; invoke(t220055, NM(6), SITE(139423), t220056, uint32_t(1)); }); }); truthy(t220058) ? t220058 : ({ const Value t220057[] = {e_86409, TX(13532)}; call(G.at9_3983, undefined, t220057, uint32_t(2)); }); }) : ({ const Value t220059[] = {e_86409, TX(13522), TX(13539), TX(1896)}; call(G.at9_3983, undefined, t220059, uint32_t(4)); }))); (num(t220061) * num(({ const Value t220060[] = {e_86409, Value(1.8), Value(4.0)}; call(G.airy_3988, undefined, t220060, uint32_t(3)); }))); }) * 0.8));
}
// function 133541
Value w15130(const Call& c) { (void)c;     Value e_86494 = c[0]; 
return Value(1.0);
}
// function 133646
Value w15185(const Call& c) { (void)c;     Value e_86554 = c[0]; 
return Value((({ double t220917 = ({ bool t220914 = equal(get(e_86554, NM(348), SITE(139829)), TX(7142)); (double(t220914) * num(({ const Value t220912 = e_86554; ({ const Value t220913[] = {Value((-3.0)), Value(2.0)}; invoke(t220912, NM(350), SITE(139830), t220913, uint32_t(2)); }); }))); }); (t220917 * num(({ const Value t220915 = e_86554; ({ const Value t220916[] = {Value(105.0), Value(245.0)}; invoke(t220915, NM(368), SITE(139831), t220916, uint32_t(2)); }); }))); }) * 1.2));
}
// function 133693
Value w15229(const Call& c) { (void)c;     Value e_86598 = c[0]; 
return Value(({ double t221185 = ({ double t221182 = (truthy(get(e_86598, NM(1290), SITE(139980))) ? 1.6 : 0.15); (t221182 * num(({ Value t221181 = ({ Value t221180 = get(e_86598, NM(292), SITE(139981)); add(t221180, get(e_86598, NM(3417), SITE(139982))); }); add(t221181, Value((0.3 * num(get(e_86598, NM(223), SITE(139983)))))); }))); }); (t221185 * num(({ const Value t221183 = e_86598; ({ const Value t221184[] = {TX(13183), TX(168), TX(97), TX(44)}; invoke(t221183, NM(6), SITE(139984), t221184, uint32_t(4)); }); }))); }));
}
// function 133734
Value w15271(const Call& c) { Globals& G = *now_; (void)c;     Value e_86640 = c[0]; 
return Value(({ double t221505 = ({ double t221502 = ({ Value t221500 = ({ const Value t221497 = e_86640; ({ const Value t221498[] = {Value(140.0), Value(300.0)}; invoke(t221497, NM(368), SITE(140153), t221498, uint32_t(2)); }); }); (num(t221500) * num(({ Value t221499 = get(e_86640, NM(292), SITE(140154)); add(t221499, Value((0.7 * num(get(e_86640, NM(3417), SITE(140155)))))); }))); }); (t221502 * num(({ const Value t221501[] = {get(e_86640, NM(70), SITE(140156)), Value(12.0), Value(18.0)}; call(G.up4_4003, undefined, t221501, uint32_t(3)); }))); }); (t221505 * num(({ const Value t221503 = e_86640; ({ const Value t221504[] = {TX(13505), TX(97), TX(177), TX(1684)}; invoke(t221503, NM(6), SITE(140157), t221504, uint32_t(4)); }); }))); }));
}
// function 133989
Value w15322(const Call& c) { (void)c;   const Value g_86774 = c.fn->held_()[0];  Value r4_86775 = c[0]; 
return Value(equal(get(r4_86775, NM(877), SITE(140671)), g_86774));
}
// function 134838
Value w15415(const Call& c) { (void)c;   const Value H5_87141 = c.fn->held_()[0];  Value k2_87156 = c[0]; 
return element(element(H5_87141, k2_87156), 0.0);
}
// function 135958
Value w15568(const Call& c) { (void)c;     Value x_87713 = c[0]; 
return Value(!equal(x_87713, ({ 0.0; undefined; })));
}
// constructor 137463
Value w15674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_88430 = c[0]; 
(void)({ const Value t227227 = world_88430; set(self, NM(32), t227227, SITE(145354)); t227227; });
(void)({ const double t227228 = 0.0; set(self, NM(820), Value(t227228), SITE(145355)); t227228; });
(void)({ const double t227229 = 0.0; set(self, NM(799), Value(t227229), SITE(145356)); t227229; });
(void)({ const Value t227230 = construct(G.Aside_842, nullptr, uint32_t(0)); set(self, NM(2096), t227230, SITE(145357)); t227230; });
(void)({ const bool t227231 = false; set(self, NM(404), Value(t227231), SITE(145358)); t227231; });
(void)({ const bool t227232 = false; set(self, NM(1192), Value(t227232), SITE(145359)); t227232; });
(void)({ const bool t227233 = false; set(self, NM(335), Value(t227233), SITE(145360)); t227233; });
(void)({ const bool t227234 = false; set(self, NM(1205), Value(t227234), SITE(145361)); t227234; });
(void)({ const double t227235 = 0.0; set(self, NM(93), Value(t227235), SITE(145362)); t227235; });
(void)({ const Value t227236 = null; set(self, NM(1276), t227236, SITE(145363)); t227236; });
(void)({ const Value t227237 = made(SHAPE(2183), {TX(189), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(414), t227237, SITE(145364)); t227237; });
return self;
}
// reset 138683
Value w15792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228870 = null; set(self, NM(523), t228870, SITE(147335)); t228870; });
(void)({ const double t228871 = 0.0; set(self, NM(892), Value(t228871), SITE(147336)); t228871; });
(void)({ const double t228872 = 0.0; set(self, NM(141), Value(t228872), SITE(147337)); t228872; });
(void)({ const double t228873 = 0.0; set(self, NM(93), Value(t228873), SITE(147338)); t228873; });
(void)({ const Value t228874 = null; set(self, NM(3131), t228874, SITE(147339)); t228874; });
return undefined;
}
// rumble 139116
Value w15842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_89039 = c[0]; Value t229388 = c[1]; if (t229388.undef()) t229388 = Value(0.7); Value strong_89040 = t229388; Value t229389 = c[2]; if (t229389.undef()) t229389 = Value(0.5); Value weak2_89041 = t229389; 
if (!truthy(get(self, NM(171), SITE(147770)))) {
return undefined;
}
Value p_89042 = ({ const Value t229390 = self; invoke(t229390, NM(326), SITE(147771), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t229393; t229393 = ({ const Value t229398 = ({ const Value t229395 = ({ const Value t229394 = p_89042; if (t229394.none()) goto L229392; get(t229394, NM(3587), SITE(147772)); }); if (t229395.none()) goto L229392; const Value t229396 = get(t229395, NM(3588), SITE(147773)); if (t229396.none()) goto L229392; ({ const Value t229397[] = {TX(13828), made(SHAPE(2221), {Value(Jmin(1500.0, num(ms_89039))), strong_89040, weak2_89041})}; call(t229396, t229395, t229397, uint32_t(2)); }); }); if (t229398.none()) goto L229392; const Value t229399 = get(t229398, NM(2313), SITE(147774)); if (t229399.none()) goto L229392; ({ const Value t229400[] = {Value(function(w15843, "", 0, {}, 2))}; call(t229399, t229398, t229400, uint32_t(1)); }); }); L229392: t229393; });
}
 catch (Thrown& t229391) { (void)t229391; 
} }
return undefined;
}
// app 139157
Value w15846(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t229414; t229414 = ({ const Value t229416 = ({ const Value t229415 = get(global(NM(1080), SITE(147785)), NM(2295), SITE(147786)); if (t229415.none()) goto L229413; get(t229415, NM(2296), SITE(147787)); }); if (t229416.none()) goto L229413; get(t229416, NM(3591), SITE(147788)); }); L229413: t229414; });
}
// his 140046
Value w15898(const Call& c) { (void)c;     Value r_89170 = c[0]; 
return (equal(get(r_89170, NM(3597), SITE(147951)), TX(1330)) ? TX(13836) : TX(13840));
}
// note 140071
Value w15901(const Call& c) { (void)c;     Value s2_89173 = c[0]; Value text2_89174 = c[1]; Value t229660 = c[2]; if (t229660.undef()) t229660 = TX(26); Value tone3_89175 = t229660; 
(void)({ const Value t229661 = get(s2_89173, NM(1901), SITE(147956)); ({ const Value t229662[] = {made(SHAPE(2226), {get(s2_89173, NM(368), SITE(147957)), get(s2_89173, NM(1789), SITE(147958)), text2_89174, tone3_89175})}; invoke(t229661, NM(5), SITE(147959), t229662, uint32_t(1)); }); });
if (less(lengthOf(get(s2_89173, NM(1901), SITE(147960)), SITE(147961)), Value(900.0), 1)) {
(void)({ const Value t229663 = get(s2_89173, NM(1901), SITE(147962)); invoke(t229663, NM(200), SITE(147963), nullptr, uint32_t(0)); });
}
return undefined;
}
// own7 140197
Value w15936(const Call& c) { (void)c;     Value s2_89245 = c[0]; Value id_89246 = c[1]; 
return ({ const Value t229777 = get(s2_89245, NM(1363), SITE(148062)); ({ const Value t229778[] = {Value(function(w15937, "", 1, {id_89246}, 2))}; invoke(t229777, NM(326), SITE(148063), t229778, uint32_t(1)); }); });
}
// function 140288
Value w15951(const Call& c) { (void)c;     Value h4_89280 = c[0]; 
return ({ const bool t229829 = less(get(h4_89280, NM(86), SITE(148090)), Value(0.0), 1); !t229829 ? Value(t229829) : get(h4_89280, NM(18), SITE(148091)); });
}
// title 140706
Value w16032(const Call& c) { (void)c;      
return TX(13891);
}
// text 140708
Value w16039(const Call& c) { Globals& G = *now_; (void)c;     Value r_89382 = c[0]; 
return glue({TX(13896), ({ const Value t230046[] = {({ const Value t230047[] = {r_89382}; call(G.he_4212, undefined, t230047, uint32_t(1)); })}; call(G.cap2_4214, undefined, t230046, uint32_t(1)); }), TX(13897)});
}
// spray 140923
Value w16104(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89466 = c[0]; Value id_89467 = c[1]; Value v_89468 = c[2]; 
(void)({ const Value t230252[] = {s2_89466}; call(G.free2_4308, undefined, t230252, uint32_t(1)); });
Value c2_89469 = ({ const Value t230253[] = {s2_89466, id_89467}; call(G.own7_4244, undefined, t230253, uint32_t(2)); });
(void)({ const Value t230254[] = {({ const Value t230258 = ({ const Value t230255 = c2_89469; !truthy(t230255) ? t230255 : Value(!truthy(get(c2_89469, NM(1804), SITE(148432)))); }); !truthy(t230258) ? t230258 : Value(({ Value t230257 = get(c2_89469, NM(892), SITE(148433)); less(t230257, ({ const Value t230256[] = {s2_89466}; call(G.stamp2_4243, undefined, t230256, uint32_t(1)); }), 2); })); }), TX(2634)}; call(G.need2_4307, undefined, t230254, uint32_t(2)); });
(void)({ const Value t230259[] = {(equal(Value(kindOf(v_89468)), TX(1581)) ? element(({ Value t230260 = G.PAINTS_1068; element(t230260, get(c2_89469, NM(78), SITE(148434))); }), v_89468) : (truthy(({ const Value t230266 = v_89468; ({ const Value t230267[] = {TX(4177)}; invoke(t230266, NM(325), SITE(148437), t230267, uint32_t(1)); }); })) ? ({ Value t230263 = G.WILD3_1071; element(t230263, ({ const Value t230261 = v_89468; ({ const Value t230262[] = {Value(2.0)}; invoke(t230261, NM(187), SITE(148435), t230262, uint32_t(1)); }); })); }) : ({ const Value t230264 = G.PLAIN3_1072; ({ const Value t230265[] = {Value(function(w16105, "", 1, {v_89468}, 2))}; invoke(t230264, NM(8), SITE(148436), t230265, uint32_t(1)); }); }))), TX(13932)}; call(G.need2_4307, undefined, t230259, uint32_t(2)); });
(void)({ const Value t230268[] = {Value(!equal(v_89468, ({ const Value t230269[] = {c2_89469}; call(G.coatOf_4230, undefined, t230269, uint32_t(1)); }))), TX(13933)}; call(G.need2_4307, undefined, t230268, uint32_t(2)); });
Value p_89470 = ({ const Value t230270[] = {get(c2_89469, NM(78), SITE(148438)), v_89468}; call(G.sprayPrice_4231, undefined, t230270, uint32_t(2)); }); Value n3_89471 = get(({ const Value t230271[] = {get(c2_89469, NM(78), SITE(148439)), v_89468}; call(G.paintOf2_1073, undefined, t230271, uint32_t(2)); }), NM(86), SITE(148440));
(void)({ const Value t230272[] = {s2_89466, p_89470}; call(G.cash_4310, undefined, t230272, uint32_t(2)); });
(void)f4391(s2_89466, Value((-num(p_89470))), TX(3897));
(void)({ const Value t230273 = v_89468; set(c2_89469, NM(990), t230273, SITE(148441)); t230273; });
(void)({ const Value t230274[] = {s2_89466, TX(13934), get(c2_89469, NM(78), SITE(148442)), n3_89471, listed({TX(3897), TX(4179)}), Value(6.0), Value(false)}; call(G.show2_4304, undefined, t230274, uint32_t(7)); });
(void)({ const Value t230275[] = {s2_89466, (truthy(({ const bool t230282 = equal(Value(kindOf(v_89468)), TX(86)); !t230282 ? Value(t230282) : ({ const Value t230280 = v_89468; ({ const Value t230281[] = {TX(4177)}; invoke(t230280, NM(325), SITE(148446), t230281, uint32_t(1)); }); }); })) ? glue({({ const Value t230276[] = {get(c2_89469, NM(78), SITE(148443))}; call(G.The_4172, undefined, t230276, uint32_t(1)); }), TX(13935), n3_89471, TX(13936)}) : glue({({ const Value t230277[] = {get(c2_89469, NM(78), SITE(148444))}; call(G.The_4172, undefined, t230277, uint32_t(1)); }), TX(13937), ({ const Value t230278 = n3_89471; invoke(t230278, NM(1872), SITE(148445), nullptr, uint32_t(0)); }), TX(13938), ({ const Value t230279[] = {p_89470}; call(G.money_4150, undefined, t230279, uint32_t(1)); }), TX(13939)}))}; call(G.note_4217, undefined, t230275, uint32_t(2)); });
return undefined;
}
// function 141301
Value w16142(const Call& c) { (void)c;     Value l_89608 = c[0]; 
return get(l_89608, NM(1919), SITE(148993));
}
// carOf 141627
Value w16184(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89701 = c[0]; 
Value e_89702 = get(s2_89701, NM(1899), SITE(149184));
return (equal(get(e_89702, NM(1965), SITE(149188)), TX(3040)) ? get(s2_89701, NM(1890), SITE(149185)) : ({ const Value t231263 = get(e_89702, NM(878), SITE(149186)); truthy(t231263) ? t231263 : ({ const Value t231262[] = {s2_89701, get(e_89702, NM(1965), SITE(149187))}; call(G.own7_4244, undefined, t231262, uint32_t(2)); }); }));
}
// function 141664
Value w16188(const Call& c) { Globals& G = *now_; (void)c;     Value i_89710 = c[0]; 
return element(G.T3_4166, i_89710);
}
// ran 142613
Value w16220(const Call& c) { Globals& G = *now_; (void)c;     Value e_89781 = c[0]; 
Value l_89782 = ({ const Value t231404 = get(e_89781, NM(1802), SITE(149348)); ({ const Value t231405[] = {Value((-1.0))}; invoke(t231404, NM(6), SITE(149349), t231405, uint32_t(1)); }); });
return (truthy(l_89782) ? ({ Arr* t231406 = array(3); t231406->push(listed({TX(14148), (truthy(({ const Value t231408 = get(l_89782, NM(1438), SITE(149351)); truthy(t231408) ? t231408 : Value(!looseEqual(get(l_89782, NM(1919), SITE(149352)), null)); })) ? ({ const Value t231407[] = {get(l_89782, NM(1438), SITE(149350)), Value(3.0)}; call(G.sec4_4152, undefined, t231407, uint32_t(2)); }) : TX(3158))})); t231406->push(listed({TX(14149), (looseEqual(get(l_89782, NM(1919), SITE(149354)), null) ? TX(3158) : ({ const Value t231409[] = {get(l_89782, NM(1919), SITE(149353)), Value(3.0)}; call(G.sec4_4152, undefined, t231409, uint32_t(2)); }))})); spread(t231406, (truthy(get(l_89782, NM(1921), SITE(149356))) ? listed({listed({TX(14150), ({ const Value t231410[] = {get(l_89782, NM(1921), SITE(149355))}; call(G.sec4_4152, undefined, t231410, uint32_t(1)); })})}) : Value(array()))); Value{t231406}; }) : Value(array()));
}
// function 142753
Value w16306(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89935 = c.fn->held_()[0]; const Value j_89952 = c.fn->held_()[1];  const Value t232309 = c[0]; needObject(t232309); Value h4_89958 = get(t232309, NM(155), SITE(150272)); Value q2_89959 = get(t232309, NM(524), SITE(150273)); 
return ({ const Value t232310[] = {get(element(G.HANDS_4185, h4_89958), NM(18), SITE(150274)), listed({TX(608), get(c2_89935, NM(1), SITE(150275)), j_89952, h4_89958}), made(SHAPE(645), {get(q2_89959, NM(500), SITE(150276)), get(q2_89959, NM(1849), SITE(150277)), Value(1.0), get(q2_89959, NM(820), SITE(150278)), (equal(h4_89958, TX(2704)) ? glue({get(q2_89959, NM(1849), SITE(150279)), TX(2775), (less(get(q2_89959, NM(1849), SITE(150280)), Value(1.0), 1) ? TX(476) : TX(26)), TX(14422), Value(Jround((num(get(q2_89959, NM(884), SITE(150281))) * 100.0))), TX(14423)}) : glue({get(element(G.HANDS_4185, h4_89958), NM(195), SITE(150282)), (less(get(q2_89959, NM(1853), SITE(150283)), Value(1.0), 1) ? TX(14424) : TX(26))}))})}; call(G.ch_4359, undefined, t232310, uint32_t(3)); });
}
// one7 142782
Value f16325(Value v_89990, Value n3_89991, Value c2_89987, Value now3_89988, Value s2_89985) { Globals& G = *now_; 
return ({ const Value t232384[] = {n3_89991, listed({TX(747), get(c2_89987, NM(1), SITE(150368)), v_89990}), made(SHAPE(2302), {({ const Value t232385[] = {get(c2_89987, NM(78), SITE(150369)), v_89990}; call(G.sprayPrice_4231, undefined, t232385, uint32_t(2)); }), v_89990, (equal(v_89990, now3_89988) ? TX(13933) : (truthy(({ const Value t232388 = get(c2_89987, NM(1804), SITE(150370)); truthy(t232388) ? t232388 : Value(({ Value t232387 = get(c2_89987, NM(892), SITE(150371)); less(t232387, ({ const Value t232386[] = {s2_89985}; call(G.stamp2_4243, undefined, t232386, uint32_t(1)); }), 1); })); })) ? TX(2634) : TX(26)))})}; call(G.ch_4359, undefined, t232384, uint32_t(3)); });
}
// function 142804
Value w16346(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_90026 = c.fn->held_()[0];  Value c2_90027 = c[0]; 
return made(SHAPE(2310), {get(element(G.CLASSES_4187, c2_90027), NM(18), SITE(150564)), ({ const Value t232551 = ({ const Value t232549 = f4407(s2_90026, c2_90027); ({ const Value t232550[] = {Value(0.0), Value(10.0)}; invoke(t232549, NM(187), SITE(150565), t232550, uint32_t(2)); }); }); ({ const Value t232552[] = {Value(function(w16347, "", 2, {}, 2))}; invoke(t232551, NM(41), SITE(150566), t232552, uint32_t(1)); }); })});
}
// function 143735
Value w16463(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90270 = c.fn->held_()[0];  Value p2_90272 = c[0]; 
return ({ const Value t233224[] = {p2_90272, made(SHAPE(2331), {get(c2_90270, NM(93), SITE(151426)), ({ const Value t233225 = get(get(c2_90270, NM(81), SITE(151427)), NM(3654), SITE(151428)); truthy(t233225) ? t233225 : Value((Jmod(num(get(c2_90270, NM(93), SITE(151429))), 14.0) > 12.6)); }), ({ const Value t233226 = get(get(c2_90270, NM(81), SITE(151430)), NM(3655), SITE(151431)); truthy(t233226) ? t233226 : Value(0.0); }), (truthy(get(get(c2_90270, NM(81), SITE(151432)), NM(3656), SITE(151433))) ? TX(771) : ({ 0.0; undefined; })), get(get(c2_90270, NM(81), SITE(151434)), NM(3654), SITE(151435)), Value(equal(get(get(c2_90270, NM(81), SITE(151436)), NM(2030), SITE(151437)), TX(495)))})}; call(G.dog2_3764, undefined, t233224, uint32_t(2)); });
}
// function 144209
Value w16517(const Call& c) { (void)c;   const Value c2_90455 = c.fn->held_()[0];  Value p_90456 = c[0]; 
return ({ Value t233726 = get(c2_90455, NM(93), SITE(151916)); f4708(p_90456, t233726, get(c2_90455, NM(81), SITE(151917))); });
}
// covered 144676
Value w16610(const Call& c) { Globals& G = *now_; (void)c;     Value p_90613 = c[0]; Value t234070 = c[1]; if (t234070.undef()) t234070 = Value(object()); Value s2_90614 = t234070; 
(void)({ const Value t234071 = p_90613; ({ const Value t234072[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t234071, NM(281), SITE(152163), t234072, uint32_t(3)); }); });
for (Walk t234073(listed({Value(0.24), Value(0.92)})); t234073.next();) { Value a2_90615 = t234073.now();
{
(void)({ const Value t234074 = p_90613; ({ const Value t234075[] = {listed({listed({a2_90615, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(3781), Value(0.05)}; invoke(t234074, NM(215), SITE(152164), t234075, uint32_t(3)); }); });
(void)({ const Value t234076 = p_90613; ({ const Value t234077[] = {a2_90615, Value(0.04), Value(0.04), G.IRON_4459}; invoke(t234076, NM(80), SITE(152165), t234077, uint32_t(4)); }); });
}
}
if (truthy(get(s2_90614, NM(240), SITE(152166)))) {
{
(void)({ const Value t234078 = p_90613; ({ const Value t234079[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(3781), Value(0.07)}; invoke(t234078, NM(215), SITE(152167), t234079, uint32_t(3)); }); });
(void)({ const Value t234080 = p_90613; ({ const Value t234081[] = {Value(0.58), Value(0.92), Value(function(w16611, "", 1, {}, 2))}; invoke(t234080, NM(404), SITE(152168), t234081, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t234082 = p_90613; ({ const Value t234083[] = {TX(14672), ({ const Value t234084 = p_90613; ({ const Value t234085[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(14673)}), listed({Value(0.5), G.SHEET2_4458}), listed({Value(1.0), TX(5748)})}; invoke(t234084, NM(192), SITE(152169), t234085, uint32_t(7)); }); })}; invoke(t234082, NM(755), SITE(152170), t234083, uint32_t(2)); }); });
(void)({ const Value t234086[] = {p_90613, listed({TX(14674), TX(14675), TX(14676), TX(14677), TX(14678)})}; call(G.folds_4468, undefined, t234086, uint32_t(2)); });
(void)({ const Value t234087 = p_90613; ({ const Value t234088[] = {Value(0.58), Value(0.9), Value(function(w16612, "", 1, {}, 2)), Value(0.03)}; invoke(t234087, NM(404), SITE(152171), t234088, uint32_t(4)); }); });
return undefined;
}
// function 145163
Value w16658(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90745 = c[0]; 
return ({ const Value t234441[] = {p2_90745, made(SHAPE(789), {TX(3786)})}; call(G.mug_3750, undefined, t234441, uint32_t(2)); });
}
// rings2 145428
Value w16697(const Call& c) { Globals& G = *now_; (void)c;     Value m3_90877 = c[0]; Value t_90878 = c[1]; 
if (truthy(({ const Value t234667 = m3_90877; !truthy(t234667) ? t234667 : Value(less(t_90878, Value(3.4), 0)); }))) {
(void)({ const Value t234670 = ({ Obj* t234668 = object(2); copyInto(t234668, get(m3_90877, NM(601), SITE(152609))); t234668->put(NM(65), listed({Value(0.24), add(Value(0.08), ({ const Value t234669[] = {t_90878, G.RING_4501, Value(0.1)}; call(G.blow2_4421, undefined, t234669, uint32_t(3)); }))})); Value{t234668}; }); set(m3_90877, NM(601), t234670, SITE(152610)); t234670; });
}
return m3_90877;
}
// OWNED 145583
Value w16757(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_4545;
}
// piston 146316
Value w16859(const Call& c) { (void)c;     Value p_91157 = c[0]; 
(void)({ const Value t235526 = p_91157; ({ const Value t235527[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3743)}; invoke(t235526, NM(97), SITE(153250), t235527, uint32_t(5)); }); });
(void)({ const Value t235528 = p_91157; ({ const Value t235529[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t235530 = p_91157; ({ const Value t235531[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(3693)}), listed({Value(0.4), TX(3865)}), listed({Value(1.0), TX(14867)})}; invoke(t235530, NM(192), SITE(153251), t235531, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t235528, NM(97), SITE(153252), t235529, uint32_t(7)); }); });
for (Walk t235532(listed({Value(0.1), Value(0.088), Value(0.076)})); t235532.next();) { Value y_91158 = t235532.now();
(void)({ const Value t235533 = p_91157; ({ const Value t235534[] = {listed({listed({Value(0.02), y_91158}), listed({Value(0.176), y_91158})}), TX(209), Value(0.004)}; invoke(t235533, NM(156), SITE(153253), t235534, uint32_t(3)); }); });
}
(void)({ const Value t235535 = p_91157; ({ const Value t235536[] = {Value(0.098), Value(0.052), Value(0.018), TX(209)}; invoke(t235535, NM(80), SITE(153254), t235536, uint32_t(4)); }); });
(void)({ const Value t235537 = p_91157; ({ const Value t235538[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(14868), Value(0.008)}; invoke(t235537, NM(156), SITE(153255), t235538, uint32_t(3)); }); });
(void)({ const Value t235539 = p_91157; ({ const Value t235540[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(14868), Value(0.006)}; invoke(t235539, NM(156), SITE(153256), t235540, uint32_t(3)); }); });
(void)({ const Value t235541 = p_91157; ({ const Value t235542[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(3831)}; invoke(t235541, NM(586), SITE(153257), t235542, uint32_t(5)); }); });
(void)({ const Value t235543 = p_91157; ({ const Value t235544[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(3854), Value(1.0), Value(0.008)}; invoke(t235543, NM(97), SITE(153258), t235544, uint32_t(7)); }); });
(void)({ const Value t235545 = p_91157; ({ const Value t235546[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(3854), Value(0.007)}; invoke(t235545, NM(146), SITE(153259), t235546, uint32_t(7)); }); });
(void)({ const Value t235547 = p_91157; ({ const Value t235548[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(3942), Value(1.0), Value(0.004)}; invoke(t235547, NM(97), SITE(153260), t235548, uint32_t(7)); }); });
(void)({ const Value t235549 = p_91157; ({ const Value t235550[] = {TX(14869), Value(0.26), Value(0.063), Value(0.026), TX(4025)}; invoke(t235549, NM(93), SITE(153261), t235550, uint32_t(5)); }); });
(void)({ const Value t235551 = p_91157; ({ const Value t235552[] = {TX(14870), Value(0.26), Value(0.034), Value(0.026), TX(4025)}; invoke(t235551, NM(93), SITE(153262), t235552, uint32_t(5)); }); });
return undefined;
}
// key 147508
Value w17021(const Call& c) { (void)c;      
return TX(15013);
}
// arch2 148570
Value w17114(const Call& c) { Globals& G = *now_; (void)c;     Value G14_91835 = c[0]; 
Value d_91836 = ({ const Value t237299[] = {G14_91835}; call(G.side6_4647, undefined, t237299, uint32_t(1)); }); double post2_91837 = (truthy(get(G14_91835, NM(525), SITE(154398))) ? ({ double t237300 = (num(get(G14_91835, NM(1805), SITE(154394))) - 1.32); Jmin(t237300, (num(get(G14_91835, NM(509), SITE(154395))) - 0.14)); }) : ({ Value t237301 = add(get(G14_91835, NM(1805), SITE(154396)), Value(1.32)); Jmax(num(t237301), num(add(get(G14_91835, NM(507), SITE(154397)), Value(0.14)))); })); double out7_91838 = std::fabs((post2_91837 - num(get(G14_91835, NM(1805), SITE(154399)))));
return made(SHAPE(2381), {d_91836, Value(post2_91837), Value(out7_91838)});
}
// function 149205
Value w17156(const Call& c) { (void)c;   const double a2_91931 = num(c.fn->held_()[0]);  Value p_91943 = c[0]; 
return ({ const Value t237471 = p_91943; ({ const Value t237472[] = {Value((a2_91931 - 0.7)), Value(0.0), Value(function(w17157, "", 1, {}, 2))}; invoke(t237471, NM(404), SITE(154520), t237472, uint32_t(3)); }); });
}
// function 149487
Value w17245(const Call& c) { (void)c;     Value q2_92198 = c[0]; 
return listed({q2_92198, TX(3645), Value((-3.0)), Value(0.15)});
}
// function 149648
Value w17280(const Call& c) { (void)c;     Value r_92238 = c[0]; 
if (!truthy(get(r_92238, NM(1220), SITE(155143)))) {
throw Thrown{get(r_92238, NM(2353), SITE(155144))};
}
return ({ const Value t238218 = r_92238; invoke(t238218, NM(1221), SITE(155145), nullptr, uint32_t(0)); });
}
// takes 149928
Value w17300(const Call& c) { Globals& G = *now_; (void)c;     Value I2_92310 = c[0]; Value k_92311 = c[1]; 
return (truthy(element(G.NAMES11_4700, k_92311)) ? ({ const Value t238442 = element(G.NAMES11_4700, k_92311); ({ const Value t238443[] = {Value(function(w17301, "", 1, {I2_92310}, 2))}; invoke(t238442, NM(4), SITE(155335), t238443, uint32_t(1)); }); }) : ({ const Value t238446 = ({ const Value t238444 = global(NM(2), SITE(155336)); ({ const Value t238445[] = {I2_92310}; invoke(t238444, NM(415), SITE(155337), t238445, uint32_t(1)); }); }); ({ const Value t238447[] = {Value(function(w17302, "", 1, {k_92311}, 2))}; invoke(t238446, NM(4), SITE(155338), t238447, uint32_t(1)); }); }));
}
// frame 151747
Value w17604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93116 = c[0]; 
if (truthy(({ const Value t241092 = ({ const bool t241087 = !truthy(get(self, NM(171), SITE(157839))); t241087 ? Value(t241087) : get(global(NM(30), SITE(157840)), NM(919), SITE(157841)); }); truthy(t241092) ? t241092 : ({ Value t241089; t241089 = ({ const Value t241090 = get(self, NM(3285), SITE(157842)); const Value t241091 = get(t241090, NM(2653), SITE(157843)); if (t241091.none()) goto L241088; call(t241091, t241090, nullptr, uint32_t(0)); }); L241088: t241089; }); }))) {
return undefined;
}
Value w_93117 = ({ const Value t241094 = add(({ const Value t241093 = get(self, NM(822), SITE(157844)); truthy(t241093) ? t241093 : Value(0.0); }), dt_93116); set(self, NM(822), t241094, SITE(157845)); t241094; });
if (less(w_93117, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t241095 = 0.0; set(self, NM(822), Value(t241095), SITE(157846)); t241095; });
(void)({ const Value t241096 = get(self, NM(484), SITE(157847)); ({ const Value t241097[] = {w_93117}; invoke(t241096, NM(370), SITE(157848), t241097, uint32_t(1)); }); });
if (truthy(({ const Value t241098 = get(self, NM(171), SITE(157849)); !truthy(t241098) ? t241098 : get(get(self, NM(484), SITE(157850)), NM(304), SITE(157851)); }))) {
(void)({ const Value t241099 = get(self, NM(484), SITE(157852)); invoke(t241099, NM(271), SITE(157853), nullptr, uint32_t(0)); });
}
return undefined;
}
// lamps 152136
Value w17654(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93361 = c[0]; 
Value L2_93362 = ({ const Value t241577 = G.barn_4813; ({ const Value t241578[] = {c2_93361}; invoke(t241577, NM(233), SITE(158067), t241578, uint32_t(1)); }); }); double o_93363 = (truthy(get(c2_93361, NM(171), SITE(158068))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM23_4785, Value((1.25 * num(L2_93362)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM23_4785, Value((0.5 * num(L2_93362)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM23_4785, Value((0.62 * num(L2_93362)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL5_4786, Value((0.75 * o_93363))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL5_4786, Value((0.5 * o_93363))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_93363))})});
}
// function 152180
Value w17661(const Call& c) { (void)c;   const double say5_93374 = num(c.fn->held_()[0]); const Value c2_93365 = c.fn->held_()[1];  Value x_93410 = c[0]; 
return f4245(x_93410, TX(15333), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say5_93374 * 5.0)), ((4.4 - say5_93374) * 4.0)), Value((truthy(get(c2_93365, NM(423), SITE(158096))) ? 150.0 : 128.0)));
}
// shop2 152381
Value f17694(double a2_93524, double w_93525, double h4_93526, Value c2_93527, Value name_93528, Value d_93529, Value p_93520) { 
(void)({ const Value t242073 = p_93520; ({ const Value t242074[] = {Value(a2_93524), Value(0.12), Value(w_93525), Value(h4_93526), c2_93527}; invoke(t242073, NM(97), SITE(158355), t242074, uint32_t(5)); }); });
{ double y_93530 = 3.2;
for (; (y_93530 < (h4_93526 - 0.6)); (void)(y_93530 = (y_93530 + 1.5))) {
{ double q2_93531 = 0.5;
for (; (q2_93531 < (w_93525 - 0.8)); (void)(q2_93531 = (q2_93531 + 1.3))) {
{
(void)({ const Value t242077 = p_93520; ({ const Value t242078[] = {Value(((a2_93524 + q2_93531) - 0.06)), Value((y_93530 - 0.1)), Value(0.92), Value(0.08), TX(15413), Value(0.0)}; invoke(t242077, NM(97), SITE(158356), t242078, uint32_t(6)); }); });
(void)({ const Value t242079 = p_93520; ({ const Value t242080[] = {Value((a2_93524 + q2_93531)), Value(y_93530), Value(0.8), Value(1.05), TX(15267), TX(15422), Value(0.0), Value(0.03)}; invoke(t242079, NM(97), SITE(158357), t242080, uint32_t(8)); }); });
(void)({ const Value t242081 = p_93520; ({ const Value t242082[] = {listed({listed({Value(((a2_93524 + q2_93531) + 0.4)), Value(y_93530)}), listed({Value(((a2_93524 + q2_93531) + 0.4)), Value((y_93530 + 1.05))})}), TX(15405), Value(0.035)}; invoke(t242081, NM(156), SITE(158358), t242082, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t242083 = p_93520; ({ const Value t242084[] = {Value((a2_93524 + 0.25)), Value(2.35), Value((w_93525 - 0.5)), Value(0.42), d_93529}; invoke(t242083, NM(97), SITE(158359), t242084, uint32_t(5)); }); });
(void)({ const Value t242085 = p_93520; ({ const Value t242086[] = {name_93528, Value((a2_93524 + (w_93525 / 2.0))), Value(2.45), Value(0.27), TX(3711)}; invoke(t242085, NM(93), SITE(158360), t242086, uint32_t(5)); }); });
(void)({ const Value t242087 = p_93520; ({ const Value t242088[] = {Value((a2_93524 + 0.35)), Value(0.5), Value((w_93525 - 1.6)), Value(1.75), TX(15423)}; invoke(t242087, NM(97), SITE(158361), t242088, uint32_t(5)); }); });
{ double y_93532 = 0.62;
for (; (y_93532 < 2.2); (void)(y_93532 = (y_93532 + 0.13))) {
(void)({ const Value t242090 = p_93520; ({ const Value t242091[] = {listed({listed({Value((a2_93524 + 0.35)), Value(y_93532)}), listed({Value(((a2_93524 + w_93525) - 1.25)), Value(y_93532)})}), TX(15424), Value(0.016)}; invoke(t242090, NM(156), SITE(158362), t242091, uint32_t(3)); }); });
} }
(void)({ const Value t242092 = p_93520; ({ const Value t242093[] = {Value(((a2_93524 + w_93525) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(15425)}; invoke(t242092, NM(97), SITE(158363), t242093, uint32_t(5)); }); });
return undefined;
}
// function 152527
Value w17712(const Call& c) { (void)c;     Value q2_93594 = c[0]; 
return element(q2_93594, 1.0);
}
// function 152595
Value w17723(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_93631 = c[0]; 
(void)({ const Value t242296 = e_93631; invoke(t242296, NM(3324), SITE(158512), nullptr, uint32_t(0)); });
Value q2_93632 = ({ const Value t242297 = get(e_93631, NM(3301), SITE(158513)); ({ const Value t242298[] = {TX(13341)}; invoke(t242297, NM(3302), SITE(158514), t242298, uint32_t(1)); }); });
if (truthy(q2_93632)) {
(void)({ const Value t242299 = self; ({ const Value t242300[] = {get(get(q2_93632, NM(2223), SITE(158515)), NM(1193), SITE(158516))}; invoke(t242299, NM(3736), SITE(158517), t242300, uint32_t(1)); }); });
} else {
(void)({ const Value t242301 = self; invoke(t242301, NM(1600), SITE(158518), nullptr, uint32_t(0)); });
}
return undefined;
}
// calendar 153184
Value w17773(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t243170 = self; needObject(t243170); Value x_93914 = get(t243170, NM(0), SITE(159410)); Value L2_93915 = get(t243170, NM(190), SITE(159411)); Value T4_93916 = get(t243170, NM(798), SITE(159412)); Value c2_93917 = get(L2_93915, NM(1089), SITE(159413)); Value k_93918 = get(c2_93917, NM(32), SITE(159414)); Value p_93919 = ({ const Value t243171[] = {x_93914, k_93918}; construct(G.Pen5_4830, t243171, uint32_t(2)); }); Value on13_93920 = (equal(get(self, NM(171), SITE(159416)), TX(2788)) ? get(self, NM(93), SITE(159415)) : Value((-1.0))); double z_93921 = (num(k_93918) * num(get(get(self, NM(1305), SITE(159417)), NM(81), SITE(159418))));
(void)({ const Value t243172 = p_93919; ({ const Value t243173[] = {add(get(c2_93917, NM(0), SITE(159419)), Value(2.0)), add(get(c2_93917, NM(33), SITE(159420)), Value(4.0)), Value(function(w17774, "", 1, {}, 2))}; invoke(t243172, NM(6), SITE(159421), t243173, uint32_t(3)); }); });
(void)({ const Value t243174 = p_93919; ({ const Value t243175[] = {get(c2_93917, NM(0), SITE(159422)), get(c2_93917, NM(33), SITE(159423)), Value(function(w17775, "", 1, {Value(z_93921), on13_93920, T4_93916, self}, 2))}; invoke(t243174, NM(6), SITE(159424), t243175, uint32_t(3)); }); });
return undefined;
}
// slips 153808
Value w17870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94259 = c[0]; 
Value l_94260 = (truthy(lengthOf(get(get(self, NM(601), SITE(160010)), NM(1900), SITE(160011)), SITE(160012))) ? get(get(self, NM(601), SITE(160004)), NM(1900), SITE(160005)) : (truthy(get(get(self, NM(755), SITE(160008)), NM(3550), SITE(160009))) ? listed({listed({Value((-9.0)), TX(15598), Value((-num(get(get(self, NM(755), SITE(160006)), NM(3550), SITE(160007)))))})}) : Value(array()))); Value n3_94261 = lengthOf(l_94260, SITE(160013)); double gap3_94262 = Jmin(0.185, ((G.WIDE11_4863 - 0.03) / Jmax(1.0, num(n3_94261)))); Value size2_94263 = ({ const Value t244020[] = {Value(({ double t244022 = (14.0 * Jmin(2.0, num(({ const Value t244021 = get(self, NM(2308), SITE(160014)); truthy(t244021) ? t244021 : Value(1.0); })))); (t244022 / num(get(self, NM(107), SITE(160015)))); })), Value(0.03), Value(0.042)}; call(G.clamp47_4858, undefined, t244020, uint32_t(3)); });
(void)({ const Value t244023 = l_94260; ({ const Value t244024[] = {Value(function(w17871, "", 2, {n3_94261, Value(gap3_94262), p_94259, size2_94263, self}, 2))}; invoke(t244023, NM(12), SITE(160016), t244024, uint32_t(1)); }); });
return undefined;
}
// function 154256
Value w17931(const Call& c) { Globals& G = *now_; (void)c;   const Value u_94539 = c.fn->held_()[0];  const Value t244693 = listOf(c[0]); Value a2_94540 = element(t244693, 0.0); 
return Value((less(u_94539, a2_94540, 1) ? ({ Value t244696 = ({ const Value t244694[] = {Value((num(u_94539) - num(a2_94540))), Value(0.0), Value(0.14)}; call(G.st3_4861, undefined, t244694, uint32_t(3)); }); (num(t244696) * (1.0 - num(({ const Value t244695[] = {Value((num(u_94539) - num(a2_94540))), Value(0.3), Value(1.8)}; call(G.st3_4861, undefined, t244695, uint32_t(3)); })))); }) : 0.0));
}
// function 154302
Value w17935(const Call& c) { (void)c;   const Value q2_94551 = c.fn->held_()[0];  Value x_94552 = c[0]; Value k_94553 = c[1]; 
return f465(x_94552, Value(0.0), Value(0.0), k_94553, q2_94551);
}
// back 154685
Value w17988(const Call& c) { Globals& G = *now_; (void)c;     Value p_94790 = c[0]; 
for (Walk t245275(listed({Value(1.35), Value(3.05)})); t245275.next();) { Value a2_94791 = t245275.now();
(void)({ const Value t245276 = p_94790; ({ const Value t245277[] = {a2_94791, Value(0.0), Value(0.09), Value(1.7), TX(3547)}; invoke(t245276, NM(97), SITE(160678), t245277, uint32_t(5)); }); });
}
(void)({ const Value t245278 = p_94790; ({ const Value t245279[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(3443), G.INK21_4904, Value(0.02)}; invoke(t245278, NM(97), SITE(160679), t245279, uint32_t(7)); }); });
(void)({ const Value t245280 = p_94790; ({ const Value t245281[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(15757), G.INK21_4904, Value(0.01)}; invoke(t245280, NM(97), SITE(160680), t245281, uint32_t(7)); }); });
for (Walk t245282(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(2508), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(3942), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(15758), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(15759), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(2508), Value((-0.05))})})); t245282.next();) { const Value t245283 = listOf(t245282.now()); Value a2_94792 = element(t245283, 0.0); Value y_94793 = element(t245283, 1.0); Value w_94794 = element(t245283, 2.0); Value h4_94795 = element(t245283, 3.0); Value c2_94796 = element(t245283, 4.0); Value r_94797 = element(t245283, 5.0);
(void)({ const Value t245284 = p_94790; ({ const Value t245285[] = {a2_94792, y_94793, Value(function(w17989, "", 1, {w_94794, h4_94795, c2_94796}, 2)), r_94797}; invoke(t245284, NM(404), SITE(160681), t245285, uint32_t(4)); }); });
}
return undefined;
}
// ptip 154821
Value w18020(const Call& c) { (void)c;     Value q2_94862 = c[0]; 
return made(SHAPE(2504), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4222), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4118), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4118), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(932), Value((-12.0)), Value(0.4)})}), Value(function(w18021, "back", 3, {}, 2)), Value(function(w18022, "live", 2, {}, 2))});
}
// function 154988
Value w18044(const Call& c) { (void)c;   const Value x_94929 = c.fn->held_()[0]; const double r_94930 = num(c.fn->held_()[1]); const Value t_94928 = c.fn->held_()[2];  Value p2_94932 = c[0]; 
(void)({ const Value t245601 = p2_94932; ({ const Value t245602[] = {Value(0.0), Value(0.0), Value(function(w18045, "", 1, {}, 2)), Value(({ double t245603 = ((-num(x_94929)) / r_94930); (t245603 * (less(t_94928, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t245601, NM(404), SITE(160823), t245602, uint32_t(4)); }); });
return undefined;
}
// function 155154
Value w18072(const Call& c) { Globals& G = *now_; (void)c;     Value p3_95003 = c[0]; 
return ({ const Value t245832[] = {p3_95003, Value(3.0)}; call(G.lying2_3723, undefined, t245832, uint32_t(2)); });
}
// tint 155313
Value w18101(const Call& c) { (void)c;     Value c2_95073 = c[0]; 
return c2_95073;
}
// live 155440
Value w18119(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_95110 = c.fn->held_()[0]; const bool T4_95111 = truthy(c.fn->held_()[1]); const Value y02_95113 = c.fn->held_()[2]; const Value draw4_95112 = c.fn->held_()[3]; const Value big3_95114 = c.fn->held_()[4]; const double foot7_95117 = num(c.fn->held_()[5]); const Value bw_95115 = c.fn->held_()[6]; const Value bh_95116 = c.fn->held_()[7];  Value p_95127 = c[0]; Value t_95128 = c[1]; 
(void)({ const Value t246227 = p_95127; ({ const Value t246228[] = {Value(3.3), Value(0.0), Value(function(w18120, "", 1, {q2_95110, Value(T4_95111), y02_95113, draw4_95112, big3_95114, t_95128, Value(foot7_95117), bw_95115, bh_95116}, 2))}; invoke(t246227, NM(404), SITE(161033), t246228, uint32_t(3)); }); });
(void)({ const Value t246229[] = {p_95127, Value(4.75), TX(2599), ({ Obj* t246230 = object(3); t246230->put(NM(93), t_95128); t246230->put(NM(85), Value((-1.0))); copyInto(t246230, (T4_95111 ? ({ Obj* t246231 = object(2); t246231->put(NM(84), (less(t_95128, Value(3.0), 0) ? TX(922) : TX(452))); copyInto(t246231, (less(t_95128, Value(3.0), 3) ? made(SHAPE(795), {made(SHAPE(1235), {listed({({ const Value t246232[] = {Value(0.2), Value(0.52), ({ const Value t246233[] = {t_95128, Value(3.0), Value(3.5)}; call(G.st3_4861, undefined, t246233, uint32_t(3)); })}; call(G.mix38_4906, undefined, t246232, uint32_t(3)); }), ({ const Value t246234[] = {Value((-0.22)), Value((-0.26)), ({ const Value t246235[] = {t_95128, Value(3.0), Value(3.5)}; call(G.st3_4861, undefined, t246235, uint32_t(3)); })}; call(G.mix38_4906, undefined, t246234, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t246231}; }) : (less(t_95128, Value(4.4), 0) ? made(SHAPE(795), {made(SHAPE(566), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t246236[] = {Value(((num(t_95128) - 2.4) / 2.0))}; call(G.clamp49_4905, undefined, t246236, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(532), {TX(922)})))); Value{t246230}; })}; call(G.man2_4914, undefined, t246229, uint32_t(4)); });
(void)({ const Value t246237[] = {p_95127, Value(1.95), TX(2704), made(SHAPE(2502), {add(t_95128, Value(1.0)), TX(47)})}; call(G.man2_4914, undefined, t246237, uint32_t(4)); });
return undefined;
}
// function 155450
Value w18121(const Call& c) { (void)c;     Value p3_95131 = c[0]; 
return f4947(p3_95131, undefined);
}
// doomtruth 155471
Value w18126(const Call& c) { (void)c;     Value q2_95137 = c[0]; 
return made(SHAPE(2497), {Value(8.4), Value(8.0), listed({TX(3799), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(13572), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4131), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4123), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4123), Value((-4.0)), Value(0.4)})}), Value(function(w18127, "live", 2, {}, 2))});
}
// function 155622
Value w18155(const Call& c) { (void)c;   const Value E2_95192 = c.fn->held_()[0]; const Value W6_95193 = c.fn->held_()[1]; const double h4_95199 = num(c.fn->held_()[2]);  Value p2_95210 = c[0]; 
return ({ const Value t246462 = E2_95192; ({ const Value t246463[] = {p2_95210, W6_95193, Value(h4_95199)}; invoke(t246462, NM(508), SITE(161199), t246463, uint32_t(3)); }); });
}
// function 155722
Value w18180(const Call& c) { Globals& G = *now_; (void)c;     Value l_95256 = c[0]; 
return ({ const Value t246602 = l_95256; !truthy(t246602) ? t246602 : ({ const Value t246601[] = {l_95256}; call(G.useHorns2_4255, undefined, t246601, uint32_t(1)); }); });
}
// goto 155809
Value w18194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at11_95270 = restArgs(c, 0); 
(void)({ const Value t246685 = self; invoke(t246685, NM(1971), SITE(161401), nullptr, uint32_t(0)); });
(void)({ const Value t246686 = self; invoke(t246686, NM(868), SITE(161402), nullptr, uint32_t(0)); });
(void)({ const Value t246687 = at11_95270; set(self, NM(6), t246687, SITE(161403)); t246687; });
(void)({ const Value t246688 = null; set(self, NM(265), t246688, SITE(161404)); t246688; });
(void)({ const Value t246689 = self; invoke(t246689, NM(271), SITE(161405), nullptr, uint32_t(0)); });
return undefined;
}
// function 156294
Value w18337(const Call& c) { (void)c;   const Value main_95569 = c.fn->held_()[0];  Value c2_95579 = c[0]; 
return Value((!equal(c2_95579, main_95569) && !equal(({ Value t247872; t247872 = ({ const Value t247873 = get(c2_95579, NM(890), SITE(162686)); if (t247873.none()) goto L247871; element(t247873, 0.0); }); L247871: t247872; }), TX(14477))));
}
// freshTune 156400
Value w18351(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95600 = c[0]; 
return made(SHAPE(2558), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_95600, NM(2206), SITE(162727))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t247914[] = {get(c2_95600, NM(1175), SITE(162728))}; call(G.tankOf_112, undefined, t247914, uint32_t(1)); }), NM(2385), SITE(162729)), ({ const Value t247915 = get(get(c2_95600, NM(1175), SITE(162730)), NM(1750), SITE(162731)); ({ const Value t247916[] = {Value(function(w18352, "", 0, {}, 2))}; invoke(t247915, NM(41), SITE(162732), t247916, uint32_t(1)); }); })});
}
// mutedHere 156557
Value w18370(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_4984, NM(288), SITE(162832)), TX(178)) && !truthy(get(G.S36_4984, NM(2197), SITE(162833)))));
}
// easy 157268
Value w18438(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S36_4984, NM(2184), SITE(163212)), NM(483), SITE(163213)), Value(2.0), 0));
}
// function 157586
Value w18502(const Call& c) { (void)c;     Value d_95751 = c[0]; 
return get(d_95751, NM(18), SITE(163471));
}
// race 157680
Value w18556(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t249051[] = {made(SHAPE(2562), {Value(2.0), TX(4358), Value(1.0), Value(0.0)})}; call(G.put4_5140, undefined, t249051, uint32_t(1)); });
(void)({ const double t249052 = 0.0; set(G.strip3_4976, NM(1664), Value(t249052), SITE(163805)); t249052; });
(void)f5385();
(void)f5377(undefined);
return undefined;
}
// hold3 158274
Value w18663(const Call& c) { (void)c;     Value down5_95932 = c[0]; Value up6_95933 = c[1]; 
return made(SHAPE(2571), {down5_95932, up6_95933});
}
// function 158304
Value w18675(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_5094, undefined, nullptr, uint32_t(0));
}
// function 159013
Value w18733(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249827 = get(G.S36_4984, NM(2198), SITE(164504)); !truthy(t249827) ? t249827 : ({ const Value t249826 = G.host3_4965; invoke(t249826, NM(1430), SITE(164505), nullptr, uint32_t(0)); }); });
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)f9, "roadshape.js:70 h4"},
{(const void*)f19, "draw.js:67 num"},
{(const void*)f36, "townfolk.js:54 of2"},
{(const void*)w302, "road.js:155 function"},
{(const void*)w306, "road.js:158 function"},
{(const void*)f341, "road.js:49 could"},
{(const void*)w398, "road.js:227 orbit"},
{(const void*)f406, "roadfine.js:28 glasses"},
{(const void*)w625, "fauna.js:221 function"},
{(const void*)f678, "roadside.js:18 mirrorRow"},
{(const void*)w729, "roadstop.js:20 function"},
{(const void*)f748, "roadstop.js:43 shopCard"},
{(const void*)f766, "restplace.js:18 restBack"}, {(const void*)w766, "restplace.js:18 restBack"},
{(const void*)w841, "stationlocal.js:60 function"},
{(const void*)g923, "stationlocal.js:113 function"}, {(const void*)w923, "stationlocal.js:113 function"},
{(const void*)w1023, "stationwild.js:12 function"},
{(const void*)g1051, "stationwild.js:24 function"}, {(const void*)w1051, "stationwild.js:24 function"},
{(const void*)g1225, "stationrest.js:65 function"}, {(const void*)w1225, "stationrest.js:65 function"},
{(const void*)g1297, "stationplays.js:17 sniff"}, {(const void*)w1297, "stationplays.js:17 sniff"},
{(const void*)w1376, "stationmoon.js:33 function"},
{(const void*)w1453, "carforms.js:384 function"},
{(const void*)f1536, "carart.js:1288 dir"},
{(const void*)w1541, "carart.js:1296 function"},
{(const void*)w1565, "carart.js:1343 function"},
{(const void*)f1683, "roadpaint.js:36 lane3"},
{(const void*)w1737, "roadpaint.js:81 function"},
{(const void*)f1771, "cloudpaint.js:79 range"},
{(const void*)f1791, "clouds.js:185 spot6"},
{(const void*)f1831, "weatherview.js:24 weatherOn"},
{(const void*)w1853, "light.js:134 function"},
{(const void*)w1924, "roadview.js:355 function"},
{(const void*)w1955, "roadview.js:405 function"},
{(const void*)f1994, "roadview.js:485 dim6"},
{(const void*)f2000, "roadview.js:491 herd"}, {(const void*)w2000, "roadview.js:491 herd"},
{(const void*)f2030, "roadview.js:573 bays2"},
{(const void*)f2191, "roadview.js:650 X"},
{(const void*)w2222, "alpsvillage.js:37 function"},
{(const void*)f2279, "nevadaview.js:122 at11"},
{(const void*)w2360, "nevadaland.js:127 function"},
{(const void*)w2368, "nevadaland.js:142 function"},
{(const void*)f2594, "asiaview.js:145 mist2"},
{(const void*)w2601, "asiaview.js:155 function"},
{(const void*)w2689, "africaplaces.js:35 function"},
{(const void*)w2711, "africaplaces.js:86 function"},
{(const void*)w2723, "africaplaces.js:104 function"},
{(const void*)f2743, "floridaview.js:78 r"},
{(const void*)f2892, "mooncity.js:28 put"},
{(const void*)w3017, "mooncity.js:178 function"},
{(const void*)w3357, "japantokyo.js:194 function"},
{(const void*)w3375, "japantokyo.js:223 has8"},
{(const void*)f3457, "japanplaces.js:11 koinobori"},
{(const void*)f3490, "mould.js:12 note2"},
{(const void*)w3498, "mould.js:16 function"},
{(const void*)w3499, "mould.js:17 arc"},
{(const void*)w3598, "form3.js:100 function"},
{(const void*)f3663, "form3.js:150 hold2"},
{(const void*)f3724, "houses.js:38 ring5"},
{(const void*)f3739, "fans.js:11 poly2"},
{(const void*)w3921, "solid.js:57 function"},
{(const void*)f3924, "solid.js:59 prof"},
{(const void*)f3986, "solid.js:88 Q"},
{(const void*)f4110, "moonview.js:27 moonFolk"},
{(const void*)f4380, "career.js:71 useCars"},
{(const void*)f4414, "career.js:326 roadJob"},
{(const void*)w4479, "career.js:614 function"},
{(const void*)f4480, "career.js:625 eventsNow"},
{(const void*)w4487, "career.js:633 function"},
{(const void*)w4616, "shopcal.js:15 function"},
{(const void*)f4624, "shopyard.js:23 rick"},
{(const void*)f4710, "shopway.js:9 aim"},
{(const void*)w4788, "shopollie.js:89 function"},
{(const void*)w4789, "shopollie.js:91 function"},
{(const void*)f4796, "shopollie.js:127 idle2"}, {(const void*)w4796, "shopollie.js:127 idle2"},
{(const void*)w4799, "shopollie.js:129 function"},
{(const void*)w4803, "shopollie.js:132 function"},
{(const void*)w4828, "shopdrive.js:31 function"},
{(const void*)w4866, "shopdrive.js:52 function"},
{(const void*)f4988, "shopshed.js:163 x"},
{(const void*)w5023, "shopshed.js:208 function"},
{(const void*)w5029, "shopshed.js:219 function"},
{(const void*)w5208, "shopacts.js:91 function"},
{(const void*)w5246, "shopacts.js:176 function"},
{(const void*)w5349, "shopbig.js:54 function"},
{(const void*)f5406, "main.js:196 set7"}, {(const void*)w5406, "main.js:196 set7"},
{(const void*)f5421, "main.js:382 front4"},
{(const void*)w5470, "report.js:13 way"},
{(const void*)w5500, "report.js:42 function"},
{(const void*)w5624, "draw.js:104 read"},
{(const void*)f5714, "dials2.js:13 speedo"},
{(const void*)w5716, "dials2.js:17 back"},
{(const void*)w5851, "dials2.js:367 live"},
{(const void*)w5875, "dials2.js:417 function"},
{(const void*)w5893, "dials.js:6 clk"},
{(const void*)w5965, "dials.js:165 back"},
{(const void*)w5978, "dials.js:208 back"},
{(const void*)w5999, "dials.js:264 live"},
{(const void*)w6096, "dials.js:398 cell"},
{(const void*)w6202, "form.js:45 save"},
{(const void*)w6228, "water.js:83 view"},
{(const void*)w6254, "germanyview.js:69 stall"},
{(const void*)w6255, "germanyview.js:71 frisian"},
{(const void*)w6262, "germanyview.js:83 mirror2"},
{(const void*)w6366, "germanydom.js:80 shopstreet"},
{(const void*)w6575, "germanyland.js:6 lakes"},
{(const void*)w6629, "germanyland.js:67 share"},
{(const void*)w6649, "germanyland.js:162 function"},
{(const void*)w6718, "germanylittles.js:74 tram"},
{(const void*)w6762, "europe.js:39 species"},
{(const void*)w6911, "roadclose.js:18 gate"},
{(const void*)w6942, "roadknown.js:12 step"},
{(const void*)w6949, "roadroom.js:16 z"},
{(const void*)w7099, "figure.js:49 under"},
{(const void*)w7159, "figure.js:109 juggle"},
{(const void*)w7256, "roadside.js:42 g"},
{(const void*)w7407, "roadstop.js:159 function"},
{(const void*)w7464, "stationlocal.js:39 group"},
{(const void*)w7488, "stationmoonrest.js:10 flight"},
{(const void*)g7517, "stationplays.js:86 function"}, {(const void*)w7517, "stationplays.js:86 function"},
{(const void*)w7657, "stationlife.js:109 function"},
{(const void*)w7706, "stationlife.js:174 function"},
{(const void*)w7881, "roadherd.js:56 herds"},
{(const void*)w7909, "paint.js:69 function"},
{(const void*)w7985, "carart.js:1329 tailAt"},
{(const void*)w8001, "roaddust.js:6 function"},
{(const void*)w8168, "cloudpaint.js:163 function"},
{(const void*)w8204, "clouds.js:119 blend_"},
{(const void*)f8362, "weatherview.js:77 track3"},
{(const void*)w8369, "weatherview.js:83 function"},
{(const void*)w8378, "weatherview.js:96 flood"},
{(const void*)w8466, "roadview.js:55 open"},
{(const void*)w8645, "alpsland.js:10 lake2"},
{(const void*)f8670, "alpsland.js:34 at11"},
{(const void*)w8780, "alps.js:45 function"},
{(const void*)w8844, "nevadaview.js:61 add"},
{(const void*)w8852, "nevadaview.js:151 motel"},
{(const void*)w8941, "nevadaview.js:294 lights"},
{(const void*)w9054, "nevadaregions.js:45 species"},
{(const void*)w9383, "nevadacity.js:5 day8"},
{(const void*)w9391, "nevadacity.js:11 function"},
{(const void*)w9433, "nevadacity.js:105 mulecorral"},
{(const void*)w9470, "africaplants.js:5 lobe"},
{(const void*)w9504, "africaplants.js:32 camel"},
{(const void*)w9576, "africalittles.js:43 guineas"},
{(const void*)w9628, "africalittles.js:81 handcart"},
{(const void*)w9681, "africaview.js:35 nest"},
{(const void*)w9718, "africaview.js:68 function"},
{(const void*)w9741, "africaview.js:159 roof"},
{(const void*)w9811, "africamarket.js:31 function"},
{(const void*)f9813, "africamarket.js:33 pot"},
{(const void*)w9927, "asiaview.js:249 tinhouses"},
{(const void*)w9947, "asiaview.js:288 skyscrapers"},
{(const void*)w9979, "asiaview.js:336 ricedry"},
{(const void*)w10017, "asiaplaces.js:7 shade5"},
{(const void*)w10029, "asiaplaces.js:24 coneAt"},
{(const void*)f10089, "asiaplaces.js:203 at11"},
{(const void*)w10094, "asiaplaces.js:212 nightmarket"},
{(const void*)w10199, "africaplaces.js:166 dhows"},
{(const void*)w10257, "africa.js:9 night4"},
{(const void*)w10317, "africa.js:193 season"},
{(const void*)w10405, "asia.js:18 clouds"},
{(const void*)w10411, "asia.js:31 snow"},
{(const void*)w10528, "floridaview.js:188 blimp"},
{(const void*)w10577, "floridaview.js:245 function"},
{(const void*)w10644, "floridaplaces.js:14 glass"},
{(const void*)w10912, "florida.js:154 function"},
{(const void*)w11082, "moontown.js:97 class"},
{(const void*)w11083, "moontown.js:99 stall"},
{(const void*)w11154, "mooncity.js:127 css"},
{(const void*)w11243, "moonsights.js:11 function"},
{(const void*)w11266, "moonstation.js:5 bright"},
{(const void*)f11341, "dreamview.js:120 L_"},
{(const void*)w11427, "japankit.js:53 panes4"},
{(const void*)w11429, "japankit.js:56 shade7"},
{(const void*)w11438, "japankit.js:82 function"},
{(const void*)f11507, "japantokyo.js:152 fl"},
{(const void*)w11554, "japanplaces.js:12 line3"},
{(const void*)w11661, "japanlittles.js:32 blue"},
{(const void*)w11727, "japanlittles.js:105 luckycat"},
{(const void*)w11751, "japanlittles.js:130 deers"},
{(const void*)w11802, "japan.js:4 fair4"},
{(const void*)w11812, "japan.js:10 plain7"},
{(const void*)w12012, "moon.js:4 dim3"},
{(const void*)w12157, "moon.js:138 function"},
{(const void*)w12201, "moon.js:149 tram"},
{(const void*)w12210, "moon.js:150 rails"},
{(const void*)w12216, "moon.js:153 lake"},
{(const void*)w12456, "scene.js:95 grove"},
{(const void*)w12565, "scene.js:213 at11"},
{(const void*)w12599, "sky.js:16 one7"},
{(const void*)f12618, "sky.js:67 cut3"},
{(const void*)w12661, "solid.js:128 stand4"},
{(const void*)w12728, "traffic.js:141 face"},
{(const void*)w12774, "traffic.js:237 nose"},
{(const void*)w12782, "traffic.js:253 function"},
{(const void*)w12949, "traffic.js:528 function"},
{(const void*)w12979, "traffic.js:595 first"},
{(const void*)w13142, "young.js:12 function"},
{(const void*)w13302, "street.js:422 draw"},
{(const void*)w13531, "hoods.js:18 lid4"},
{(const void*)w13596, "ends.js:5 COLOUR"},
{(const void*)w13637, "mirror.js:19 car"},
{(const void*)w13670, "herd.js:16 function"},
{(const void*)w13712, "moonview.js:71 gates"},
{(const void*)w13839, "view.js:66 function"},
{(const void*)w13871, "view.js:122 farSpot"},
{(const void*)w14205, "shopthings.js:1 box"},
{(const void*)w14214, "shopthings.js:1 compressor"},
{(const void*)w14326, "shopthings.js:114 function"},
{(const void*)w14428, "scene.js:87 function"},
{(const void*)w14472, "scene.js:178 hold"},
{(const void*)w14544, "scene.js:475 spraying"},
{(const void*)w14633, "crash.js:95 function"},
{(const void*)w14679, "strip.js:15 skip"},
{(const void*)f14703, "strip.js:77 X"},
{(const void*)w14783, "garage.js:65 function"},
{(const void*)w14841, "crowd.js:148 unhurt"},
{(const void*)w14874, "crowd.js:241 young"},
{(const void*)w14889, "crowd.js:260 function"},
{(const void*)f14899, "crowd.js:271 F6"},
{(const void*)w14919, "surroundlife.js:7 hours"},
{(const void*)w14933, "surroundlife.js:21 function"},
{(const void*)w14951, "surroundlife.js:39 function"},
{(const void*)w14995, "surroundlife.js:86 function"},
{(const void*)w15002, "surroundlife.js:93 function"},
{(const void*)w15039, "surroundlife.js:132 function"},
{(const void*)w15048, "surroundlife.js:142 function"},
{(const void*)w15130, "surroundlife.js:210 function"},
{(const void*)w15185, "surround.js:75 function"},
{(const void*)w15229, "surround.js:121 function"},
{(const void*)w15271, "surround.js:162 function"},
{(const void*)w15322, "surround.js:222 function"},
{(const void*)w15415, "station.js:127 function"},
{(const void*)w15568, "announcer.js:87 function"},
{(const void*)w15674, "roaddock.js:18 constructor"},
{(const void*)w15792, "tilt.js:11 reset"},
{(const void*)w15842, "pad.js:63 rumble"},
{(const void*)w15846, "rumble.js:8 app"},
{(const void*)w15898, "career.js:160 his"},
{(const void*)w15901, "career.js:175 note"},
{(const void*)w15936, "career.js:229 own7"},
{(const void*)w15951, "career.js:278 function"},
{(const void*)w16032, "career.js:454 title"},
{(const void*)w16039, "career.js:456 text"},
{(const void*)w16104, "career.js:520 spray"},
{(const void*)w16142, "career.js:557 function"},
{(const void*)w16184, "career.js:608 carOf"},
{(const void*)w16188, "career.js:624 function"},
{(const void*)w16220, "career.js:862 ran"},
{(const void*)w16306, "career.js:925 function"},
{(const void*)f16325, "career.js:938 one7"},
{(const void*)w16346, "career.js:950 function"},
{(const void*)w16463, "shoprudy.js:71 function"},
{(const void*)w16517, "shopmarta.js:39 function"},
{(const void*)w16610, "shopollie.js:35 covered"},
{(const void*)w16658, "shopollie.js:107 function"},
{(const void*)w16697, "shopollie.js:174 rings2"},
{(const void*)w16757, "shophome.js:1 OWNED"},
{(const void*)w16859, "shophome.js:34 piston"},
{(const void*)w17021, "shopshed.js:80 key"},
{(const void*)w17114, "shopacts.js:60 arch2"},
{(const void*)w17156, "shoplife.js:23 function"},
{(const void*)w17245, "shoplife.js:49 function"},
{(const void*)w17280, "shopvoice.js:40 function"},
{(const void*)w17300, "shopsound.js:18 takes"},
{(const void*)w17604, "shopfilm.js:46 frame"},
{(const void*)w17654, "firstplaces.js:86 lamps"},
{(const void*)w17661, "firstplaces.js:95 function"},
{(const void*)f17694, "firstplaces.js:144 shop2"},
{(const void*)w17712, "firstevening.js:26 function"},
{(const void*)w17723, "firstevening.js:40 function"},
{(const void*)w17773, "firstevening.js:145 calendar"},
{(const void*)w17870, "tin.js:94 slips"},
{(const void*)w17931, "lastweek.js:91 function"},
{(const void*)w17935, "weekcard.js:24 function"},
{(const void*)w17988, "weekcard.js:91 back"},
{(const void*)w18020, "weekcard.js:108 ptip"},
{(const void*)w18044, "weekcard.js:124 function"},
{(const void*)w18072, "weekcard.js:140 function"},
{(const void*)w18101, "weekcard.js:163 tint"},
{(const void*)w18119, "weekcard.js:175 live"},
{(const void*)w18121, "weekcard.js:175 function"},
{(const void*)w18126, "weekcard.js:178 doomtruth"},
{(const void*)w18155, "weekcard.js:203 function"},
{(const void*)w18180, "careerview.js:68 function"},
{(const void*)w18194, "careerview.js:81 goto"},
{(const void*)w18337, "careerview.js:249 function"},
{(const void*)w18351, "main.js:37 freshTune"},
{(const void*)w18370, "main.js:89 mutedHere"},
{(const void*)w18438, "main.js:240 easy"},
{(const void*)w18502, "main.js:300 function"},
{(const void*)w18556, "main.js:345 race"},
{(const void*)w18663, "main.js:435 hold3"},
{(const void*)w18675, "main.js:439 function"},
{(const void*)w18733, "main.js:584 function"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
