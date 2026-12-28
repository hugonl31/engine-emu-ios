#include "game.hpp"
// function 8318
Value w64(const Call& c) { (void)c;   const Value c2_6517 = c.fn->held_()[0];  Value q2_6544 = c[0]; Value i_6545 = c[1]; 
return ({ const Value t833 = c2_6517; const Value t834 = element(t833, (truthy(i_6545) ? TX(56) : TX(57))); ({ const Value t835[] = {element(q2_6544, 0.0), element(q2_6544, 1.0)}; call(t834, t833, t835, uint32_t(2)); }); });
}
// plug 8617
Value w139(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value line8_6521 = c.fn->held_()[3]; const Value c2_6517 = c.fn->held_()[4]; const Value w_6518 = c.fn->held_()[5];   
(void)({ Value t1187 = listed({listed({x_6528, Value((num(y_6529) - 0.02))}), listed({add(x_6528, Value(0.03)), add(y_6529, Value(0.07))})}); f63(t1187, 0.03, ({ const Value t1186[] = {TX(156)}; call(tint4_6520, undefined, t1186, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
(void)({ Value t1189 = listed({listed({add(x_6528, Value(0.03)), add(y_6529, Value(0.07))}), listed({add(x_6528, Value(0.04)), add(y_6529, Value(0.1))})}); f63(t1189, 0.02, ({ const Value t1188[] = {TX(103)}; call(tint4_6520, undefined, t1188, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
return undefined;
}
// path 9836
Value w233(const Call& c) { (void)c;   const Value c2_7195 = c.fn->held_()[0]; const Value X_7206 = c.fn->held_()[1]; const Value Y_7207 = c.fn->held_()[2]; const Value x_7202 = c.fn->held_()[3]; Box* ox_7212 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_7200 = num(c.fn->held_()[5]); const Value dir_7201 = c.fn->held_()[6]; const double y_7203 = num(c.fn->held_()[7]);  Value l_7219 = c[0]; 
(void)({ const Value t2193 = c2_7195; invoke(t2193, NM(148), SITE(1310), nullptr, uint32_t(0)); });
{ double i_7220 = 0.0;
for (; ({ double t2195 = i_7220; less(Value(t2195), lengthOf(l_7219, SITE(1311)), 0); }); (i_7220 = (i_7220 + 1.0))) {
(void)({ const Value t2196 = c2_7195; const Value t2197 = element(t2196, (truthy(i_7220) ? TX(56) : TX(57))); ({ const Value t2198[] = {f229(element(element(l_7219, i_7220), 0.0), x_7202, ox_7212, m3_7200, dir_7201), Value(f230(element(element(l_7219, i_7220), 1.0), y_7203, m3_7200))}; call(t2197, t2196, t2198, uint32_t(2)); }); });
} }
(void)({ const Value t2199 = c2_7195; invoke(t2199, NM(158), SITE(1312), nullptr, uint32_t(0)); });
return undefined;
}
// function 10476
Value w273(const Call& c) { (void)c;   const Value sun_7601 = c.fn->held_()[0]; const Value lo_7602 = c.fn->held_()[1]; const Value hi_7603 = c.fn->held_()[2];  Value g_7604 = c[0]; 
return Value(((equal(element(g_7604, 5.0), sun_7601) && less(element(g_7604, 4.0), lo_7602, 1)) && less(element(g_7604, 4.0), hi_7603, 2)));
}
// hold 10485
Value f275(Value K_7613, Value H5_7614, Value far6_7615, Value y02_7616, double keep4_7617, Value own8_7618, Value id_7619) { Globals& G = *now_; 
if ((keep4_7617 <= 0.04)) {
return undefined;
}
const Value t2918 = K_7613; needObject(t2918); Value c2_7620 = get(t2918, NM(127), SITE(1756)); Value css11_7621 = get(t2918, NM(359), SITE(1757)); Value mixc12_7622 = get(t2918, NM(360), SITE(1758)); Value L2_7623 = get(t2918, NM(97), SITE(1759)); Value PY_7624 = get(t2918, NM(420), SITE(1760)); Value box10_7625 = get(t2918, NM(259), SITE(1761)); Value right_7626 = get(t2918, NM(422), SITE(1762)); Value f3_7627 = get(t2918, NM(101), SITE(1763)); Value dz_7628 = get(t2918, NM(409), SITE(1764)); Value time_7629 = get(t2918, NM(90), SITE(1765)); Value land_7630 = get(t2918, NM(287), SITE(1766)); Value rough_7631 = ({ const Value t2919[] = {K_7613}; call(G.roughOf_366, undefined, t2919, uint32_t(1)); });
for (Walk t2920(get(land_7630, NM(440), SITE(1767))); t2920.next();) { Value R3_7632 = t2920.now();
{
if (((!truthy(R3_7632) || ({ Value t2921 = get(R3_7632, NM(298), SITE(1768)); less(t2921, Value((num(far6_7615) * 1.02)), 2); })) || less(get(R3_7632, NM(298), SITE(1769)), Value(16000.0), 1))) {
continue;
}
double base9_7633 = (2.0 * num(({ const Value t2922[] = {H5_7614, get(R3_7632, NM(298), SITE(1770))}; call(PY_7624, undefined, t2922, uint32_t(2)); }))); double grow3_7634 = (1.0 + (0.5 * num(rough_7631))); double shake_7635 = (num(rough_7631) * 1.6);
(void)({ const Value t2923 = c2_7620; invoke(t2923, NM(148), SITE(1771), nullptr, uint32_t(0)); });
(void)({ const Value t2924 = c2_7620; ({ const Value t2925[] = {Value((num(get(box10_7625, NM(0), SITE(1772))) - 4.0)), Value((num(y02_7616) - 2.0))}; invoke(t2924, NM(149), SITE(1773), t2925, uint32_t(2)); }); });
{ double i_7636 = 0.0;
for (; ({ double t2927 = i_7636; less(Value(t2927), get(R3_7632, NM(441), SITE(1774)), 0); }); (i_7636 = (i_7636 + 1.0))) {
{
Value x_7637 = ({ Value t2929 = get(R3_7632, NM(442), SITE(1775)); add(t2929, Value(({ double t2928 = i_7636; (t2928 * num(get(R3_7632, NM(443), SITE(1776)))); }))); }); double y_7638 = ({ double t2932 = (base9_7633 - num(({ Value t2930 = get(R3_7632, NM(367), SITE(1777)); element(t2930, i_7636); }))); (t2932 + (truthy(get(R3_7632, NM(387), SITE(1780))) ? ({ double t2931 = (num(get(R3_7632, NM(387), SITE(1778))) * num(f3_7627)); (t2931 / num(add(get(R3_7632, NM(298), SITE(1779)), dz_7628))); }) : 0.0)); });
(void)({ const Value t2933 = c2_7620; ({ const Value t2934[] = {x_7637, Value(({ double t2939 = (num(y02_7616) - 2.0); Jmax(t2939, num(({ Value t2938 = add(y02_7616, Value(((y_7638 - num(y02_7616)) * grow3_7634))); add(t2938, Value((truthy(shake_7635) ? (shake_7635 * num(({ const Value t2935[] = {id_7619, Value(3111.0), Value(({ double t2937 = (num(({ Value t2936 = get(R3_7632, NM(444), SITE(1781)); add(t2936, Value(i_7636)); })) * 1.7); (t2937 + (num(time_7629) * 0.8)); }))}; call(G.noise_29, undefined, t2935, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t2933, NM(62), SITE(1782), t2934, uint32_t(2)); }); });
}
} }
(void)({ const Value t2940 = c2_7620; ({ const Value t2941[] = {add(right_7626, Value(4.0)), Value((num(y02_7616) - 2.0))}; invoke(t2940, NM(62), SITE(1783), t2941, uint32_t(2)); }); });
(void)({ const Value t2942 = c2_7620; invoke(t2942, NM(158), SITE(1784), nullptr, uint32_t(0)); });
(void)({ const Value t2946 = ({ const Value t2943[] = {({ const Value t2944[] = {get(R3_7632, NM(368), SITE(1785)), ({ const Value t2945[] = {get(L2_7623, NM(287), SITE(1786)), own8_7618, get(L2_7623, NM(389), SITE(1787))}; call(mixc12_7622, undefined, t2945, uint32_t(3)); }), Value(0.3)}; call(mixc12_7622, undefined, t2944, uint32_t(3)); }), Value(keep4_7617)}; call(css11_7621, undefined, t2943, uint32_t(2)); }); set(c2_7620, NM(49), t2946, SITE(1788)); t2946; });
(void)({ const Value t2947 = c2_7620; invoke(t2947, NM(74), SITE(1789), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hold4 17984
Value f397(double q2_8701, double m3_8629, double lim9_8617, Value X_8627, Value H5_8633) { Globals& G = *now_; 
{ double i_8702 = 2.0;
for (; (i_8702 < (m3_8629 - 1.0)); (i_8702 = (i_8702 + 1.0))) {
{
double d_8703 = ((lim9_8617 * q2_8701) * ({ Value t5484 = element(X_8627, i_8702); (num(t5484) - num(element(X_8627, (i_8702 - 1.0)))); }));
(void)({ double t5487 = i_8702; ({ const Value t5486 = ({ const Value t5485[] = {element(H5_8633, i_8702), Value((num(element(H5_8633, (i_8702 - 1.0))) - d_8703)), add(element(H5_8633, (i_8702 - 1.0)), Value(d_8703))}; call(G.clamp_24, undefined, t5485, uint32_t(3)); }); put(H5_8633, Value(t5487), t5486); t5486; }); });
}
} }
{ double i_8704 = (m3_8629 - 2.0);
for (; (i_8704 > 1.0); (i_8704 = (i_8704 - 1.0))) {
{
double d_8705 = ((lim9_8617 * q2_8701) * ({ Value t5489 = element(X_8627, (i_8704 + 1.0)); (num(t5489) - num(element(X_8627, i_8704))); }));
(void)({ double t5492 = i_8704; ({ const Value t5491 = ({ const Value t5490[] = {element(H5_8633, i_8704), Value((num(element(H5_8633, (i_8704 + 1.0))) - d_8705)), add(element(H5_8633, (i_8704 + 1.0)), Value(d_8705))}; call(G.clamp_24, undefined, t5490, uint32_t(3)); }); put(H5_8633, Value(t5492), t5491); t5491; }); });
}
} }
return undefined;
}
// function 18171
Value w421(const Call& c) { (void)c;   const Value seen2_8657 = c.fn->held_()[0]; Box* x2_8831 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__8660 = c.fn->held_()[2];  Value q2_8840 = c[0]; 
return Value((!truthy(({ const Value t5610 = seen2_8657; ({ const Value t5611[] = {element(q2_8840, 0.0)}; invoke(t5610, NM(10), SITE(3432), t5611, uint32_t(1)); }); })) && !truthy(({ Value t5612 = element(q2_8840, 0.0); f418(t5612, x2_8831->v, put__8660); }))));
}
// function 18245
Value w431(const Call& c) { (void)c;     Value i_8868 = c[0]; 
return Value(equal(get(i_8868, NM(9), SITE(3443)), TX(212)));
}
// beach4 17903
Value f462(Value q2_8975, Box* REG_8544) { 
return ({ const Value t5770 = f461(q2_8975, REG_8544); !truthy(t5770) ? t5770 : Value(!truthy(f443(q2_8975, TX(338), REG_8544))); });
}
// heavens 18506
Value f529(Value year_9167, Value day0_9168, Value t_9169, double lat2_9170, double lon_9171, double zone_9172) { Globals& G = *now_; if (missing(lon_9171)) lon_9171 = 10.0; if (missing(zone_9172)) zone_9172 = 1.0; 
Value day17_9173 = add(day0_9168, Value(std::floor((num(t_9169) / 24.0)))); double hr_9174 = (num(t_9169) - (std::floor((num(t_9169) / 24.0)) * 24.0)); double y_9175 = ({ double t6014 = ((2.0 * G.PI3_556) / 365.0); (t6014 * ((num(day17_9173) - 1.0) + ((hr_9174 - 12.0) / 24.0))); });
double eq_9176 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_9175))) - (0.032077 * std::sin(y_9175))) - (0.014615 * std::cos((2.0 * y_9175)))) - (0.040849 * std::sin((2.0 * y_9175)))));
double dec_9177 = ((((((0.006918 - (0.399912 * std::cos(y_9175))) + (0.070257 * std::sin(y_9175))) - (0.006758 * std::cos((2.0 * y_9175)))) + (0.000907 * std::sin((2.0 * y_9175)))) - (0.002697 * std::cos((3.0 * y_9175)))) + (0.00148 * std::sin((3.0 * y_9175))));
double ha_9178 = (((((((hr_9174 * 60.0) + eq_9176) + (4.0 * lon_9171)) - (60.0 * zone_9172)) / 4.0) - 180.0) * G.RAD2_557); Value sun_9179 = ({ const Value t6015[] = {Value(ha_9178), Value(dec_9177), Value(lat2_9170)}; call(G.altaz_568, undefined, t6015, uint32_t(3)); });
double d_9180 = ((num(add(Value(((num(({ const Value t6016 = global(NM(625), SITE(3781)); ({ const Value t6017[] = {year_9167, Value(0.0), Value(1.0)}; invoke(t6016, NM(626), SITE(3782), t6017, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_9173)) - 1.0) + ((hr_9174 - zone_9172) / 24.0)); double L2_9182 = f530(Value((218.316 + (13.176396 * d_9180)))); double M6_9183 = f530(Value((134.963 + (13.064993 * d_9180)))); double F6_9184 = f530(Value((93.272 + (13.22935 * d_9180)))); double lam2_9185 = (L2_9182 + ((6.289 * G.RAD2_557) * std::sin(M6_9183))); double bet_9186 = ((5.128 * G.RAD2_557) * std::sin(F6_9184)); double e_9187 = (23.439 * G.RAD2_557);
double ra_9188 = std::atan2(((std::sin(lam2_9185) * std::cos(e_9187)) - (std::tan(bet_9186) * std::sin(e_9187))), std::cos(lam2_9185)); double md_9189 = std::asin(((std::sin(bet_9186) * std::cos(e_9187)) + ((std::cos(bet_9186) * std::sin(e_9187)) * std::sin(lam2_9185)))); double lst_9190 = f530(Value(((280.46062 + (360.98564737 * d_9180)) + lon_9171)));
double g_9191 = f530(Value((357.528 + (0.9856003 * d_9180)))); double slon_9192 = ({ double t6019 = ({ double t6018 = f530(Value((280.46 + (0.9856474 * d_9180)))); (t6018 + ((1.915 * G.RAD2_557) * std::sin(g_9191))); }); (t6019 + ((0.02 * G.RAD2_557) * std::sin((2.0 * g_9191)))); }); double el2_9193 = std::acos(num(({ const Value t6020[] = {Value((std::cos(bet_9186) * std::cos((lam2_9185 - slon_9192)))), Value((-1.0)), Value(1.0)}; call(G.clamp_24, undefined, t6020, uint32_t(3)); }))); bool wax_9194 = (std::sin((lam2_9185 - slon_9192)) > 0.0);
Value orbit_9195 = Value(function(w531, "orbit", 1, {Value(d_9180)}, 2)); Value E2_9196 = ({ const Value t6021[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_9195, undefined, t6021, uint32_t(1)); });
Value planets_9197 = ({ const Value t6022 = G.PLANETS_567; ({ const Value t6023[] = {Value(function(w532, "", 1, {orbit_9195, E2_9196, Value(e_9187), Value(lst_9190), Value(lat2_9170)}, 2))}; invoke(t6022, NM(41), SITE(3783), t6023, uint32_t(1)); }); });
return made(SHAPE(66), {sun_9179, ({ Obj* t6024 = object(3); copyInto(t6024, ({ const Value t6025[] = {Value((lst_9190 - ra_9188)), Value(md_9189), Value(lat2_9170)}; call(G.altaz_568, undefined, t6025, uint32_t(3)); })); t6024->put(NM(351), Value(((1.0 - std::cos(el2_9193)) / 2.0))); t6024->put(NM(629), Value(wax_9194)); Value{t6024}; }), planets_9197, Value(lst_9190), Value(lat2_9170)});
}
// orbit 18514
Value w531(const Call& c) { Globals& G = *now_; (void)c;   const double d_9180 = num(c.fn->held_()[0]);  const Value t6027 = listOf(c[0]); Value l0_9199 = element(t6027, 0.0); Value n3_9200 = element(t6027, 1.0); Value a2_9201 = element(t6027, 2.0); Value k_9202 = element(t6027, 3.0); Value w_9203 = element(t6027, 4.0); Value i_9204 = element(t6027, 5.0); Value N8_9205 = element(t6027, 6.0); 
double M__9206 = f530(Value((num(add(l0_9199, Value((num(n3_9200) * d_9180)))) - num(w_9203)))); double v_9207 = ({ double t6029 = ({ double t6028 = f530(add(l0_9199, Value((num(n3_9200) * d_9180)))); (t6028 + ((2.0 * num(k_9202)) * std::sin(M__9206))); }); (t6029 + (((1.25 * num(k_9202)) * num(k_9202)) * std::sin((2.0 * M__9206)))); }); double r_9208 = ({ double t6030 = (num(a2_9201) * (1.0 - (num(k_9202) * num(k_9202)))); (t6030 / (1.0 + (num(k_9202) * std::cos((v_9207 - (num(w_9203) * G.RAD2_557)))))); });
return listed({Value((r_9208 * std::cos(v_9207))), Value((r_9208 * std::sin(v_9207))), Value(({ double t6031 = (r_9208 * std::sin((num(i_9204) * G.RAD2_557))); (t6031 * std::sin((v_9207 - (num(N8_9205) * G.RAD2_557)))); })), Value(r_9208)});
}
// under 19409
Value f571(Value c2_9542, Value o_9543, Value x_9544, double y_9545, double m3_9546, double a2_9547, Value dark4_9548, Value time_9549, bool lit6_9550) { Globals& G = *now_; 
if ((!truthy(get(o_9543, NM(678), SITE(4413))) && !truthy(({ const Value t6814 = get(o_9543, NM(679), SITE(4414)); !truthy(t6814) ? t6814 : get(o_9543, NM(26), SITE(4415)); })))) {
return undefined;
}
(void)({ const Value t6815 = c2_9542; invoke(t6815, NM(54), SITE(4416), nullptr, uint32_t(0)); });
(void)({ const Value t6816 = c2_9542; ({ const Value t6817[] = {x_9544, Value(y_9545)}; invoke(t6816, NM(120), SITE(4417), t6817, uint32_t(2)); }); });
(void)({ const Value t6818 = c2_9542; ({ const Value t6819[] = {Value((-a2_9547))}; invoke(t6818, NM(124), SITE(4418), t6819, uint32_t(1)); }); });
(void)({ const Value t6820 = TX(434); set(c2_9542, NM(65), t6820, SITE(4419)); t6820; });

if (truthy(get(o_9543, NM(678), SITE(4420)))) {
{
(void)({ const Value t6821 = TX(41); set(c2_9542, NM(65), t6821, SITE(4421)); t6821; });
Value q2_9559 = ({ const Value t6822[] = {get(o_9543, NM(678), SITE(4422))}; call(G.hexOf_630, undefined, t6822, uint32_t(1)); }); double A3_9560 = (0.1 + (0.62 * num(dark4_9548))); double L2_9561 = (num(get(o_9543, NM(11), SITE(4423))) * m3_9546);
(void)f572(0.0, (0.1 * m3_9546), (L2_9561 * 0.62), (0.85 * m3_9546), q2_9559, A3_9560, c2_9542);
(void)({ const Value t6824 = ({ const Value t6823[] = {q2_9559, Value((0.25 + (0.7 * num(dark4_9548))))}; call(G.rgba_629, undefined, t6823, uint32_t(2)); }); set(c2_9542, NM(49), t6824, SITE(4424)); t6824; });
(void)({ const Value t6825 = c2_9542; ({ const Value t6826[] = {Value(((-L2_9561) * 0.27)), Value(((-0.17) * m3_9546)), Value((L2_9561 * 0.54)), Value(Jmax(1.2, (0.05 * m3_9546)))}; invoke(t6825, NM(73), SITE(4425), t6826, uint32_t(4)); }); });
(void)({ const Value t6827 = TX(434); set(c2_9542, NM(65), t6827, SITE(4426)); t6827; });
}
}
if (truthy(({ const Value t6828 = get(o_9543, NM(679), SITE(4427)); !truthy(t6828) ? t6828 : get(o_9543, NM(26), SITE(4428)); }))) {
{
Value C22_9562 = ({ Value t6829 = G.COLS_628; element(t6829, get(o_9543, NM(26), SITE(4429))); }); double t_9563 = ({ double t6830 = (num(time_9549) * 2.0); (t6830 * G.TAU14_604); }); double s2_9564 = (0.5 + (0.5 * std::sin(num(add(Value(t_9563), ({ const Value t6831 = get(o_9543, NM(1), SITE(4430)); truthy(t6831) ? t6831 : Value(0.0); })))))); double A3_9565 = (0.05 + ((lit6_9550 ? 0.13 : (truthy(get(o_9543, NM(636), SITE(4431))) ? 0.2 : 0.32)) * num(dark4_9548)));
(void)({ double t6832 = (((-num(get(o_9543, NM(121), SITE(4432)))) * 1.2) * m3_9546); f572(t6832, ((-0.2) * m3_9546), (9.0 * m3_9546), (2.6 * m3_9546), element(C22_9562, 0.0), (A3_9565 * (0.35 + (0.65 * s2_9564))), c2_9542); });
(void)({ double t6833 = ((num(get(o_9543, NM(121), SITE(4433))) * 1.2) * m3_9546); f572(t6833, ((-0.2) * m3_9546), (9.0 * m3_9546), (2.6 * m3_9546), element(C22_9562, 1.0), (A3_9565 * (1.0 - (0.65 * s2_9564))), c2_9542); });
}
}
(void)({ const Value t6834 = c2_9542; invoke(t6834, NM(61), SITE(4434), nullptr, uint32_t(0)); });
return undefined;
}
// patch 22877
Value w596(const Call& c) { Globals& G = *now_; (void)c;     const Value t7545 = c[0]; needObject(t7545); Value Z5_9836 = get(t7545, NM(716), SITE(4977)); Value e_9837 = get(t7545, NM(284), SITE(4978)); Value f3_9838 = get(t7545, NM(101), SITE(4979)); Value dir_9839 = get(t7545, NM(121), SITE(4980)); Value hi_9840 = get(t7545, NM(717), SITE(4981)); Value reach5_9841 = get(t7545, NM(347), SITE(4982)); Value gap3_9842 = get(t7545, NM(425), SITE(4983)); Value edges_9843 = get(t7545, NM(718), SITE(4984)); Value rough_9844 = get(t7545, NM(19), SITE(4985)); Value steps3_9845 = get(t7545, NM(719), SITE(4986)); Value warm14_9846 = get(t7545, NM(622), SITE(4987)); Value gain2_9847 = get(t7545, NM(720), SITE(4988)); 
double near11_9848 = Jmin(10.0, (num(Z5_9836) - 8.0)); Value key7_9849 = ({ const Value t7548 = ({ const Value t7546 = listed({Value((num(Z5_9836) * 2.0)), Value((num(e_9837) * 10.0)), Value((num(f3_9838) / 8.0)), dir_9839, Value((num(hi_9840) * 5.0)), reach5_9841, Value((num(gap3_9842) * 4.0)), Value((num(element(edges_9843, 0.0)) * 2.0)), Value((num(element(edges_9843, 1.0)) * 2.0)), Value((num(rough_9844) * 10.0)), steps3_9845, Value((num(warm14_9846) * 10.0)), Value((num(gain2_9847) * 5.0))}); ({ const Value t7547[] = {get(global(NM(39), SITE(4989)), NM(40), SITE(4990))}; invoke(t7546, NM(41), SITE(4991), t7547, uint32_t(1)); }); }); invoke(t7548, NM(42), SITE(4992), nullptr, uint32_t(0)); });
Value q2_9850 = ({ const Value t7549 = G.have_709; ({ const Value t7550[] = {key7_9849}; invoke(t7549, NM(325), SITE(4993), t7550, uint32_t(1)); }); });
if (truthy(q2_9850)) {
{
(void)({ const Value t7551 = G.have_709; ({ const Value t7552[] = {key7_9849}; invoke(t7551, NM(611), SITE(4994), t7552, uint32_t(1)); }); });
(void)({ const Value t7553 = G.have_709; ({ const Value t7554[] = {key7_9849, q2_9850}; invoke(t7553, NM(328), SITE(4995), t7554, uint32_t(2)); }); });
return q2_9850;
}
}
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
double y02_9852 = f597(G.FAR3_707, e_9837, f3_9838, Z5_9836); double y12_9853 = f597((-near11_9848), e_9837, f3_9838, Z5_9836); double x12_9854 = ({ double t7555 = (num(reach5_9841) * num(f3_9838)); (t7555 / (num(Z5_9836) - 3.0)); }); Value cv_9855 = ({ const Value t7556 = global(NM(30), SITE(4996)); ({ const Value t7557[] = {TX(453)}; invoke(t7556, NM(721), SITE(4997), t7557, uint32_t(1)); }); });
(void)({ const double t7558 = G.NX_705; set(cv_9855, NM(51), Value(t7558), SITE(4998)); t7558; });
(void)({ const double t7559 = G.NY_706; set(cv_9855, NM(481), Value(t7559), SITE(4999)); t7559; });
Value x_9856 = ({ const Value t7560 = cv_9855; ({ const Value t7561[] = {TX(454)}; invoke(t7560, NM(722), SITE(5000), t7561, uint32_t(1)); }); }); Value im_9857 = ({ Value t7563; t7563 = ({ const Value t7564 = x_9856; const Value t7565 = get(t7564, NM(723), SITE(5001)); if (t7565.none()) goto L7562; ({ const Value t7566[] = {Value(G.NX_705), Value(G.NY_706)}; call(t7565, t7564, t7566, uint32_t(2)); }); }); L7562: t7563; });
if (!truthy(({ Value t7568; t7568 = ({ const Value t7569 = im_9857; if (t7569.none()) goto L7567; get(t7569, NM(724), SITE(5002)); }); L7567: t7568; }))) {
return null;
}
Value D9_9858 = get(im_9857, NM(724), SITE(5003)); Value tint4_9859 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_9863 = 0.0;
for (; ({ double t7571 = j_9863; (t7571 < G.NY_706); }); (j_9863 = (j_9863 + 1.0))) {
{
double y_9864 = (y02_9852 + ({ double t7572 = ((y12_9853 - y02_9852) * j_9863); (t7572 / (G.NY_706 - 1.0)); })); double z_9865 = (1.0 / ({ double t7573 = (1.0 / num(Z5_9836)); (t7573 + (y_9864 / (num(e_9837) * num(f3_9838)))); })); double u_9866 = (z_9865 - num(Z5_9836)); double side7_9867 = ({ Value t7576 = ({ const Value t7574[] = {Value((G.FAR3_707 - u_9866)), Value(0.0), Value(6.0)}; call(G.ease_27, undefined, t7574, uint32_t(3)); }); (num(t7576) * num(({ const Value t7575[] = {Value((u_9866 + near11_9848)), Value(0.0), Value(2.5)}; call(G.ease_27, undefined, t7575, uint32_t(3)); }))); }); double off3_9868 = ({ double t7577 = (num(element(edges_9843, 0.0)) - u_9866); Jmax(t7577, (u_9866 - num(element(edges_9843, 1.0)))); }); double k_9869 = (side7_9867 * (1.0 - ({ double t7579 = (1.0 - num(rough_9844)); (t7579 * num(({ const Value t7578[] = {Value(off3_9868), Value((-0.3)), Value(0.8)}; call(G.ease_27, undefined, t7578, uint32_t(3)); }))); })));
{ double i_9870 = 0.0;
for (; ({ double t7581 = i_9870; (t7581 < G.NX_705); }); (i_9870 = (i_9870 + 1.0))) {
{
double s2_9871 = ({ double t7582 = i_9870; (t7582 / (G.NX_705 - 1.0)); }); double X_9872 = ((x12_9854 * s2_9871) * s2_9871); double a2_9873 = ((X_9872 * z_9865) / num(f3_9838)); double b_9874 = ((-u_9866) * num(dir_9839)); double E2_9875 = ({ double t7588 = ({ double t7584 = (num(gain2_9847) * k_9869); (t7584 * (1.0 - num(({ const Value t7583[] = {Value(s2_9871), Value(0.9), Value(1.0)}; call(G.ease_27, undefined, t7583, uint32_t(3)); })))); }); (t7588 * ({ double t7587 = ({ double t7585 = (1.0 - (0.3 * num(hi_9840))); (t7585 * f594(a2_9873, b_9874, (-0.66), gap3_9842)); }); (t7587 + ({ double t7586 = (0.8 * num(hi_9840)); (t7586 * f595(a2_9873, b_9874, (-0.66), gap3_9842)); })); })); }); double o_9876 = (({ double t7590 = ({ double t7589 = j_9863; (t7589 * G.NX_705); }); (t7590 + i_9870); }) * 4.0);
{ double n3_9877 = 0.0;
for (; (n3_9877 < 3.0); (n3_9877 = (n3_9877 + 1.0))) {
{
double G14_9878 = (1.0 + (E2_9875 * Jpow(num(element(tint4_9859, n3_9877)), ((E2_9875 > 1.0) ? 1.0 : E2_9875))));
(void)({ double t7593 = (o_9876 + n3_9877); ({ const double t7592 = (truthy(steps3_9845) ? (255.0 * (Jpow(G14_9878, (1.0 / num(steps3_9845))) - 1.0)) : (255.0 * (1.0 - (1.0 / G14_9878)))); put(D9_9858, Value(t7593), Value(t7592)); t7592; }); });
}
} }
(void)({ const double t7594 = 255.0; put(D9_9858, Value((o_9876 + 3.0)), Value(t7594)); t7594; });
}
} }
}
} }
(void)({ const Value t7595 = x_9856; ({ const Value t7596[] = {im_9857, Value(0.0), Value(0.0)}; invoke(t7595, NM(725), SITE(5004), t7596, uint32_t(3)); }); });
Value wide3_9860 = ({ const Value t7597 = global(NM(30), SITE(5005)); ({ const Value t7598[] = {TX(453)}; invoke(t7597, NM(721), SITE(5006), t7598, uint32_t(1)); }); });
(void)({ const double t7599 = 320.0; set(wide3_9860, NM(51), Value(t7599), SITE(5007)); t7599; });
(void)({ const double t7600 = G.NY_706; set(wide3_9860, NM(481), Value(t7600), SITE(5008)); t7600; });
Value w_9861 = ({ const Value t7601 = wide3_9860; ({ const Value t7602[] = {TX(454)}; invoke(t7601, NM(722), SITE(5009), t7602, uint32_t(1)); }); });
{ double i_9879 = 0.0;
for (; (i_9879 < 320.0); (i_9879 = (i_9879 + 1.0))) {
{
double s2_9880 = ({ double t7604 = std::sqrt(((i_9879 + 0.5) / 320.0)); (t7604 * (G.NX_705 - 1.0)); });
(void)({ const Value t7605 = w_9861; ({ const Value t7606[] = {cv_9855, ({ const Value t7607[] = {Value(s2_9880), Value(0.0), Value((G.NX_705 - 1.0))}; call(G.clamp_24, undefined, t7607, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_706), Value(i_9879), Value(0.0), Value(1.0), Value(G.NY_706)}; invoke(t7605, NM(329), SITE(5010), t7606, uint32_t(9)); }); });
}
} }
(void)(q2_9850 = made(SHAPE(76), {wide3_9860, Value(0.0), Value(x12_9854), Value(y02_9852), Value(y12_9853)}));
(void)({ const Value t7608 = G.have_709; ({ const Value t7609[] = {key7_9849, q2_9850}; invoke(t7608, NM(328), SITE(5011), t7609, uint32_t(2)); }); });
if (({ Value t7610 = get(G.have_709, NM(326), SITE(5012)); less(t7610, Value(G.KEEP_708), 1); })) {
(void)({ const Value t7611 = G.have_709; ({ const Value t7612[] = {get(({ const Value t7614 = ({ const Value t7613 = G.have_709; invoke(t7613, NM(557), SITE(5013), nullptr, uint32_t(0)); }); invoke(t7614, NM(609), SITE(5014), nullptr, uint32_t(0)); }), NM(610), SITE(5015))}; invoke(t7611, NM(611), SITE(5016), t7612, uint32_t(1)); }); });
}
return q2_9850;
}
// function 23580
Value w620(const Call& c) { (void)c;   const Value R3_9953 = c.fn->held_()[0];  Value p2_10156 = c[0]; 
return ({ Arr* t8516 = array(1); spread(t8516, p2_10156); const Value t8516r = call(R3_9953, undefined, t8516->a, uint32_t(t8516->n)); keep(t8516); t8516r; });
}
// function 24353
Value w643(const Call& c) { (void)c;     Value p_10352 = c[0]; 
return Value((less(p_10352, Value(0.5), 0) ? (1.0 - (num(p_10352) * 4.0)) : ((-3.0) + (num(p_10352) * 4.0))));
}
// face 25192
Value f668(Value c2_10558, Value K_10559, Value q2_10560, Value skin2_10561, Value base9_10562) { Globals& G = *now_; 
double e_10563 = (truthy(get(q2_10560, NM(757), SITE(6644))) ? 0.024 : 0.032);
(void)({ const Value t10331 = c2_10558; invoke(t10331, NM(148), SITE(6645), nullptr, uint32_t(0)); });
for (Walk t10332(listed({Value((-1.0)), Value(1.0)})); t10332.next();) { Value s2_10564 = t10332.now();
{
(void)({ const Value t10333 = c2_10558; ({ const Value t10334[] = {Value(((num(s2_10564) * (truthy(get(q2_10560, NM(757), SITE(6646))) ? 0.078 : 0.082)) + e_10563)), Value(0.085)}; invoke(t10333, NM(149), SITE(6647), t10334, uint32_t(2)); }); });
(void)({ const Value t10335 = c2_10558; ({ const Value t10336[] = {Value((num(s2_10564) * (truthy(get(q2_10560, NM(757), SITE(6648))) ? 0.078 : 0.082))), Value(0.085), Value((e_10563 * 0.8)), Value(e_10563), Value(0.0), Value(0.0), Value(G.TAU17_762)}; invoke(t10335, NM(170), SITE(6649), t10336, uint32_t(7)); }); });
}
}
(void)({ const Value t10337 = K_10559; invoke(t10337, NM(450), SITE(6650), nullptr, uint32_t(0)); });
(void)({ const Value t10338 = K_10559; ({ const Value t10339[] = {(truthy(get(q2_10560, NM(757), SITE(6651))) ? ({ const Value t10340[] = {base9_10562, TX(600), Value(0.25)}; call(G.blend2_725, undefined, t10340, uint32_t(3)); }) : ({ const Value t10341[] = {skin2_10561, base9_10562, Value(0.25)}; call(G.blend2_725, undefined, t10341, uint32_t(3)); }))}; invoke(t10338, NM(74), SITE(6652), t10339, uint32_t(1)); }); });
if (truthy(get(q2_10560, NM(757), SITE(6653)))) {
{
(void)({ const Value t10342 = c2_10558; invoke(t10342, NM(148), SITE(6654), nullptr, uint32_t(0)); });
double n3_10565 = 22.0;
{ double i_10566 = 0.0;
for (; (i_10566 <= n3_10565); (i_10566 = (i_10566 + 1.0))) {
{
double a2_10567 = ({ double t10344 = (i_10566 / n3_10565); (t10344 * G.TAU17_762); }); double k_10568 = (truthy(double(i32(i_10566) & i32(1.0))) ? 1.1 : 0.97); double low9_10569 = (less(({ const Value t10345[] = {Value(a2_10567)}; call(G.sin4_763, undefined, t10345, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t10346 = c2_10558; const Value t10347 = element(t10346, (truthy(i_10566) ? TX(56) : TX(57))); ({ const Value t10348[] = {Value(((num(({ const Value t10349[] = {Value(a2_10567)}; call(G.cos4_764, undefined, t10349, uint32_t(1)); })) * 0.096) * k_10568)), Value((0.072 + (((num(({ const Value t10350[] = {Value(a2_10567)}; call(G.sin4_763, undefined, t10350, uint32_t(1)); })) * 0.1) * k_10568) * low9_10569)))}; call(t10347, t10346, t10348, uint32_t(2)); }); });
}
} }
(void)({ const Value t10351 = c2_10558; invoke(t10351, NM(158), SITE(6655), nullptr, uint32_t(0)); });
(void)({ const Value t10352 = K_10559; invoke(t10352, NM(450), SITE(6656), nullptr, uint32_t(0)); });
(void)({ const Value t10353 = K_10559; ({ const Value t10354[] = {({ const Value t10355[] = {base9_10562, TX(599), Value(0.2)}; call(G.blend2_725, undefined, t10355, uint32_t(3)); })}; invoke(t10353, NM(74), SITE(6657), t10354, uint32_t(1)); }); });
}
}
(void)({ const Value t10356 = c2_10558; invoke(t10356, NM(148), SITE(6658), nullptr, uint32_t(0)); });
(void)({ const Value t10357 = c2_10558; ({ const Value t10358[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU17_762)}; invoke(t10357, NM(170), SITE(6659), t10358, uint32_t(7)); }); });
if (!truthy(get(q2_10560, NM(757), SITE(6660)))) {
(void)({ const Value t10359 = K_10559; invoke(t10359, NM(450), SITE(6661), nullptr, uint32_t(0)); });
}
(void)({ const Value t10360 = K_10559; ({ const Value t10361[] = {base9_10562}; invoke(t10360, NM(74), SITE(6662), t10361, uint32_t(1)); }); });
(void)({ const Value t10362 = c2_10558; invoke(t10362, NM(148), SITE(6663), nullptr, uint32_t(0)); });
(void)({ const Value t10363[] = {c2_10558, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace_772, undefined, t10363, uint32_t(2)); });
(void)({ const Value t10364 = K_10559; ({ const Value t10365[] = {skin2_10561}; invoke(t10364, NM(74), SITE(6664), t10365, uint32_t(1)); }); });
(void)({ const Value t10366 = c2_10558; invoke(t10366, NM(148), SITE(6665), nullptr, uint32_t(0)); });
(void)({ const Value t10367 = c2_10558; ({ const Value t10368[] = {Value((-0.05)), Value(0.12)}; invoke(t10367, NM(149), SITE(6666), t10368, uint32_t(2)); }); });
(void)({ const Value t10369 = c2_10558; ({ const Value t10370[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t10369, NM(157), SITE(6667), t10370, uint32_t(4)); }); });
(void)({ const Value t10371 = c2_10558; ({ const Value t10372[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t10371, NM(157), SITE(6668), t10372, uint32_t(4)); }); });
(void)({ const Value t10373 = K_10559; ({ const Value t10374[] = {({ const Value t10375[] = {base9_10562, TX(459), Value(0.5)}; call(G.blend2_725, undefined, t10375, uint32_t(3)); }), Value(0.011)}; invoke(t10373, NM(429), SITE(6669), t10374, uint32_t(2)); }); });
for (Walk t10376(listed({Value((-1.0)), Value(1.0)})); t10376.next();) { Value s2_10570 = t10376.now();
(void)({ const Value t10377 = K_10559; ({ const Value t10378[] = {Value((num(s2_10570) * 0.027)), Value(0.096), Value(0.0105), TX(589)}; invoke(t10377, NM(781), SITE(6670), t10378, uint32_t(4)); }); });
}
if (truthy(get(K_10559, NM(346), SITE(6671)))) {
{
(void)({ const Value t10379 = c2_10558; invoke(t10379, NM(148), SITE(6672), nullptr, uint32_t(0)); });
(void)({ const Value t10380 = c2_10558; ({ const Value t10381[] = {Value((-0.008)), Value(0.05)}; invoke(t10380, NM(149), SITE(6673), t10381, uint32_t(2)); }); });
(void)({ const Value t10382 = c2_10558; ({ const Value t10383[] = {Value((-0.004)), Value(0.044)}; invoke(t10382, NM(62), SITE(6674), t10383, uint32_t(2)); }); });
(void)({ const Value t10384 = c2_10558; ({ const Value t10385[] = {Value(0.008), Value(0.05)}; invoke(t10384, NM(149), SITE(6675), t10385, uint32_t(2)); }); });
(void)({ const Value t10386 = c2_10558; ({ const Value t10387[] = {Value(0.004), Value(0.044)}; invoke(t10386, NM(62), SITE(6676), t10387, uint32_t(2)); }); });
(void)({ const Value t10388 = K_10559; ({ const Value t10389[] = {TX(590), Value(0.006)}; invoke(t10388, NM(429), SITE(6677), t10389, uint32_t(2)); }); });
(void)({ const Value t10390 = c2_10558; invoke(t10390, NM(148), SITE(6678), nullptr, uint32_t(0)); });
(void)({ const Value t10391 = c2_10558; ({ const Value t10392[] = {Value((-0.024)), Value(0.024)}; invoke(t10391, NM(149), SITE(6679), t10392, uint32_t(2)); }); });
(void)({ const Value t10393 = c2_10558; ({ const Value t10394[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t10393, NM(157), SITE(6680), t10394, uint32_t(4)); }); });
(void)({ const Value t10395 = K_10559; ({ const Value t10396[] = {TX(591), Value(0.0055)}; invoke(t10395, NM(429), SITE(6681), t10396, uint32_t(2)); }); });
}
}
return undefined;
}
// s2 25276
Value f671(double off3_10610, double S37_10611, bool go4_10585, double f3_10601, double ph_10586) { Globals& G = *now_; 
if (!go4_10585) {
return listed({Value((truthy(f3_10601) ? 0.025 : 0.0)), Value(0.0)});
}
double p_10612 = Jmod((ph_10586 + off3_10610), 1.0);
return ((p_10612 < 0.62) ? listed({Value((S37_10611 * (1.0 - ((2.0 * p_10612) / 0.62)))), Value(0.0)}) : listed({Value((S37_10611 * ((-1.0) + ((2.0 * (p_10612 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t10581[] = {Value((((p_10612 - 0.62) / 0.38) * num(G.PI5_768)))}; call(G.sin4_763, undefined, t10581, uint32_t(1)); }))))}));
}
// hare 25434
Value f676(Value c2_10640, Value x_10641, Value y_10642, Value m0_10643, Value o_10644) { Globals& G = *now_; 
Value K_10645 = f651(c2_10640, x_10641, y_10642, m0_10643, o_10644); const Value t10647 = K_10645; needObject(t10647); Value id_10646 = get(t10647, NM(1), SITE(6803)); Value T4_10647 = get(t10647, NM(807), SITE(6804)); Value base9_10648 = get(t10647, NM(808), SITE(6805)); Value near11_10649 = get(t10647, NM(346), SITE(6806)); Value fine_10650 = get(t10647, NM(810), SITE(6807)); Value close3_10651 = get(t10647, NM(811), SITE(6808)); Value al_10652 = get(t10647, NM(397), SITE(6809)); Value eat_10653 = get(t10647, NM(737), SITE(6810)); Value far6_10654 = get(t10647, NM(449), SITE(6811)); bool go4_10655 = ({ Value t10648 = get(o_10644, NM(93), SITE(6812)); !equal(t10648, ({ 0.0; undefined; })); }); double f3_10656 = (go4_10655 ? Jmod((Jmod(({ Value t10649 = get(o_10644, NM(93), SITE(6813)); (num(t10649) / G.TAU17_762); }), 1.0) + 1.0), 1.0) : 0.0); double big3_10657 = (truthy(get(o_10644, NM(100), SITE(6814))) ? 1.0 : 0.62); Value tall_10658 = (truthy(({ const Value t10651 = get(K_10645, NM(736), SITE(6816)); truthy(t10651) ? t10651 : eat_10653; })) ? Value(0.0) : (truthy(get(o_10644, NM(494), SITE(6815))) ? Value(0.0) : ({ const Value t10650[] = {T4_10647, id_10646, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_750, undefined, t10650, uint32_t(8)); }))); Value belly_10659 = ({ const Value t10652[] = {base9_10648, TX(620), Value(0.7)}; call(G.blend2_725, undefined, t10652, uint32_t(3)); }); Value tip2_10660 = ({ const Value t10653[] = {base9_10648, TX(621), Value(0.86)}; call(G.blend2_725, undefined, t10653, uint32_t(3)); });
Value s2_10661 = (go4_10655 ? ({ const Value t10654[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t10655[] = {Value((f3_10656 * G.TAU17_762))}; call(G.cos4_764, undefined, t10655, uint32_t(1)); }))))), Value((0.4 + (0.6 * big3_10657)))}; call(G.mix_25, undefined, t10654, uint32_t(3)); }) : Value(0.0)); double E2_10662 = (go4_10655 ? (0.5 - (0.5 * num(({ const Value t10656[] = {Value((f3_10656 * G.TAU17_762))}; call(G.cos4_764, undefined, t10656, uint32_t(1)); })))) : 0.0); double air_10663 = (go4_10655 ? (big3_10657 * (0.05 + (0.034 * num(({ const Value t10657[] = {Value(((f3_10656 * G.TAU17_762) * 2.0))}; call(G.cos4_764, undefined, t10657, uint32_t(1)); }))))) : 0.0); Value B8_10664 = ({ const Value t10661 = (go4_10655 ? ({ const Value t10658[] = {get(G.H__789, NM(222), SITE(6817)), get(G.H__789, NM(169), SITE(6818)), Value((E2_10662 * (0.45 + (0.55 * big3_10657))))}; call(G.between_773, undefined, t10658, uint32_t(3)); }) : (truthy(eat_10653) ? ({ const Value t10659[] = {get(G.H__789, NM(745), SITE(6819)), get(G.H__789, NM(565), SITE(6820)), eat_10653}; call(G.between_773, undefined, t10659, uint32_t(3)); }) : ({ const Value t10660[] = {get(G.H__789, NM(745), SITE(6821)), get(G.H__789, NM(104), SITE(6822)), tall_10658}; call(G.between_773, undefined, t10660, uint32_t(3)); }))); ({ const Value t10662[] = {Value(function(w677, "", 1, {Value(air_10663)}, 2))}; invoke(t10661, NM(41), SITE(6823), t10662, uint32_t(1)); }); }); Value st4_10665 = element(B8_10664, 3.0); Value fr_10666 = element(B8_10664, 7.0);


(void)f679(1.0, c2_10640, go4_10655, B8_10664, fr_10666, tall_10658, eat_10653, f3_10656, big3_10657);
(void)({ const Value t10663 = K_10645; invoke(t10663, NM(450), SITE(6824), nullptr, uint32_t(0)); });
(void)({ const Value t10664 = K_10645; ({ const Value t10665[] = {far6_10654}; invoke(t10664, NM(74), SITE(6825), t10665, uint32_t(1)); }); });
Value t_10669 = listed({Value((num(({ const Value t10666[] = {element(element(B8_10664, 1.0), 0.0), element(element(B8_10664, 2.0), 0.0), Value(0.3)}; call(G.mix_25, undefined, t10666, uint32_t(3)); })) - 0.012)), ({ const Value t10667[] = {element(element(B8_10664, 1.0), 1.0), element(element(B8_10664, 2.0), 1.0), Value(0.3)}; call(G.mix_25, undefined, t10667, uint32_t(3)); })});
(void)({ const Value t10668 = c2_10640; invoke(t10668, NM(148), SITE(6826), nullptr, uint32_t(0)); });
(void)({ const Value t10669 = c2_10640; ({ const Value t10670[] = {element(t_10669, 0.0), element(t_10669, 1.0), Value(0.04), Value(0.024), Value((go4_10655 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU17_762)}; invoke(t10669, NM(170), SITE(6827), t10670, uint32_t(7)); }); });
(void)({ const Value t10671 = K_10645; invoke(t10671, NM(450), SITE(6828), nullptr, uint32_t(0)); });
(void)({ const Value t10672 = K_10645; ({ const Value t10673[] = {belly_10659}; invoke(t10672, NM(74), SITE(6829), t10673, uint32_t(1)); }); });
(void)({ const Value t10674 = c2_10640; invoke(t10674, NM(148), SITE(6830), nullptr, uint32_t(0)); });
(void)({ const Value t10675 = c2_10640; ({ const Value t10676[] = {Value((num(element(t_10669, 0.0)) - 0.002)), add(element(t_10669, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_10655 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU17_762)}; invoke(t10675, NM(170), SITE(6831), t10676, uint32_t(7)); }); });
(void)({ const Value t10677 = K_10645; ({ const Value t10678[] = {tip2_10660}; invoke(t10677, NM(74), SITE(6832), t10678, uint32_t(1)); }); });
Value N8_10670 = (go4_10655 ? listed({Value((num(element(fr_10666, 0.0)) - 0.012)), add(element(fr_10666, 1.0), Value(0.015))}) : listed({({ const Value t10679[] = {({ const Value t10680[] = {Value(0.128), Value(0.178), eat_10653}; call(G.mix_25, undefined, t10680, uint32_t(3)); }), Value(0.042), tall_10658}; call(G.mix_25, undefined, t10679, uint32_t(3)); }), ({ const Value t10681[] = {({ const Value t10682[] = {Value(0.275), Value(0.165), eat_10653}; call(G.mix_25, undefined, t10682, uint32_t(3)); }), Value(0.405), tall_10658}; call(G.mix_25, undefined, t10681, uint32_t(3)); })})); Value turn4_10671 = (go4_10655 ? Value(((-0.12) + (0.1 * E2_10662))) : ({ Value t10684 = ({ const Value t10683[] = {Value((-0.12)), Value((-0.72)), eat_10653}; call(G.mix_25, undefined, t10683, uint32_t(3)); }); add(t10684, Value((0.06 * num(tall_10658)))); }));
if ((go4_10655 || less(tall_10658, Value(0.3), 0))) {
{
(void)f679((go4_10655 ? 0.0 : 2.0), c2_10640, go4_10655, B8_10664, fr_10666, tall_10658, eat_10653, f3_10656, big3_10657);
(void)({ const Value t10685 = K_10645; invoke(t10685, NM(450), SITE(6833), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10686 = c2_10640; invoke(t10686, NM(148), SITE(6834), nullptr, uint32_t(0)); });
(void)({ const Value t10687[] = {c2_10640, B8_10664}; call(G.trace_772, undefined, t10687, uint32_t(2)); });
(void)({ const Value t10688 = K_10645; invoke(t10688, NM(450), SITE(6835), nullptr, uint32_t(0)); });
(void)({ const Value t10689 = K_10645; ({ const Value t10690[] = {base9_10648}; invoke(t10689, NM(74), SITE(6836), t10690, uint32_t(1)); }); });
(void)({ const Value t10691 = K_10645; ({ const Value t10692[] = {Value(((0.3 + air_10663) + (num(tall_10658) * 0.1))), Value(0.2), Value(0.13)}; invoke(t10691, NM(814), SITE(6837), t10692, uint32_t(3)); }); });
if (truthy(fine_10650)) {
{
(void)({ const Value t10693 = c2_10640; invoke(t10693, NM(148), SITE(6838), nullptr, uint32_t(0)); });
(void)({ const Value t10694[] = {c2_10640, listed({element(B8_10664, 9.0), listed({Value((num(({ const Value t10695[] = {element(element(B8_10664, 9.0), 0.0), element(element(B8_10664, 8.0), 0.0), Value(0.5)}; call(G.mix_25, undefined, t10695, uint32_t(3)); })) - 0.012)), add(({ const Value t10696[] = {element(element(B8_10664, 9.0), 1.0), element(element(B8_10664, 8.0), 1.0), Value(0.5)}; call(G.mix_25, undefined, t10696, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t10697[] = {element(element(B8_10664, 9.0), 0.0), element(element(B8_10664, 10.0), 0.0), Value(0.4)}; call(G.mix_25, undefined, t10697, uint32_t(3)); }), add(({ const Value t10698[] = {element(element(B8_10664, 9.0), 1.0), element(element(B8_10664, 10.0), 1.0), Value(0.4)}; call(G.mix_25, undefined, t10698, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t10699[] = {element(element(B8_10664, 10.0), 0.0), element(element(B8_10664, 11.0), 0.0), Value(0.4)}; call(G.mix_25, undefined, t10699, uint32_t(3)); }), add(({ const Value t10700[] = {element(element(B8_10664, 10.0), 1.0), element(element(B8_10664, 11.0), 1.0), Value(0.4)}; call(G.mix_25, undefined, t10700, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B8_10664, 11.0), 0.0)) - 0.05)), add(element(element(B8_10664, 11.0), 1.0), Value(0.012))}), element(B8_10664, 11.0), element(B8_10664, 10.0)})}; call(G.trace_772, undefined, t10694, uint32_t(2)); });
(void)({ const Value t10701 = K_10645; ({ const Value t10702[] = {({ const Value t10703[] = {base9_10648, TX(620), Value(0.55)}; call(G.blend2_725, undefined, t10703, uint32_t(3)); })}; invoke(t10701, NM(74), SITE(6839), t10702, uint32_t(1)); }); });
}
}
if (!go4_10655) {
{
(void)({ const Value t10704 = c2_10640; invoke(t10704, NM(148), SITE(6840), nullptr, uint32_t(0)); });
(void)({ const Value t10705[] = {c2_10640, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace_772, undefined, t10705, uint32_t(2)); });
(void)({ const Value t10706 = K_10645; ({ const Value t10707[] = {base9_10648}; invoke(t10706, NM(74), SITE(6841), t10707, uint32_t(1)); }); });
(void)({ const Value t10708 = K_10645; ({ const Value t10709[] = {Value(0.24), Value(0.22)}; invoke(t10708, NM(814), SITE(6842), t10709, uint32_t(2)); }); });
if (truthy(near11_10649)) {
{
(void)({ const Value t10710 = c2_10640; invoke(t10710, NM(148), SITE(6843), nullptr, uint32_t(0)); });
(void)({ const Value t10711 = c2_10640; ({ const Value t10712[] = {Value((-0.2)), Value(0.195)}; invoke(t10711, NM(149), SITE(6844), t10712, uint32_t(2)); }); });
(void)({ const Value t10713 = c2_10640; ({ const Value t10714[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t10713, NM(477), SITE(6845), t10714, uint32_t(6)); }); });
(void)({ const Value t10715 = c2_10640; ({ const Value t10716[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t10715, NM(157), SITE(6846), t10716, uint32_t(4)); }); });
(void)({ const Value t10717 = K_10645; ({ const Value t10718[] = {TX(622), Value(0.006)}; invoke(t10717, NM(429), SITE(6847), t10718, uint32_t(2)); }); });
}
}
}
}
if (!go4_10655) {
{
(void)f679(2.0, c2_10640, go4_10655, B8_10664, fr_10666, tall_10658, eat_10653, f3_10656, big3_10657);
if (less(tall_10658, Value(0.3), 3)) {
(void)({ const Value t10719 = K_10645; invoke(t10719, NM(450), SITE(6848), nullptr, uint32_t(0)); });
}
(void)({ const Value t10720 = K_10645; ({ const Value t10721[] = {base9_10648}; invoke(t10720, NM(74), SITE(6849), t10721, uint32_t(1)); }); });
(void)({ const Value t10722 = K_10645; ({ const Value t10723[] = {Value((0.24 + (num(tall_10658) * 0.16))), Value(0.16)}; invoke(t10722, NM(814), SITE(6850), t10723, uint32_t(2)); }); });
(void)f679(0.0, c2_10640, go4_10655, B8_10664, fr_10666, tall_10658, eat_10653, f3_10656, big3_10657);
(void)({ const Value t10724 = K_10645; invoke(t10724, NM(450), SITE(6851), nullptr, uint32_t(0)); });
(void)({ const Value t10725 = K_10645; ({ const Value t10726[] = {({ const Value t10727[] = {base9_10648, TX(620), Value(0.12)}; call(G.blend2_725, undefined, t10727, uint32_t(3)); })}; invoke(t10725, NM(74), SITE(6852), t10726, uint32_t(1)); }); });
if (truthy(({ const Value t10728 = near11_10649; !truthy(t10728) ? t10728 : Value(less(tall_10658, Value(0.3), 0)); }))) {
{
(void)({ const Value t10729 = c2_10640; invoke(t10729, NM(148), SITE(6853), nullptr, uint32_t(0)); });
(void)({ const Value t10730 = c2_10640; ({ const Value t10731[] = {Value(0.085), Value(0.1)}; invoke(t10730, NM(149), SITE(6854), t10731, uint32_t(2)); }); });
(void)({ const Value t10732 = c2_10640; ({ const Value t10733[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t10732, NM(157), SITE(6855), t10733, uint32_t(4)); }); });
(void)({ const Value t10734 = K_10645; ({ const Value t10735[] = {TX(623), Value(0.006)}; invoke(t10734, NM(429), SITE(6856), t10735, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f679(0.0, c2_10640, go4_10655, B8_10664, fr_10666, tall_10658, eat_10653, f3_10656, big3_10657);
(void)({ const Value t10736 = K_10645; ({ const Value t10737[] = {base9_10648}; invoke(t10736, NM(74), SITE(6857), t10737, uint32_t(1)); }); });
(void)({ const Value t10738 = K_10645; ({ const Value t10739[] = {Value((0.24 + air_10663)), Value(0.16)}; invoke(t10738, NM(814), SITE(6858), t10739, uint32_t(2)); }); });
}
}
(void)({ const Value t10740 = c2_10640; invoke(t10740, NM(148), SITE(6859), nullptr, uint32_t(0)); });
(void)({ Value t10745 = listed({listed({({ const Value t10741[] = {element(element(B8_10664, 5.0), 0.0), element(element(B8_10664, 7.0), 0.0), Value(0.55)}; call(G.mix_25, undefined, t10741, uint32_t(3)); }), ({ const Value t10742[] = {element(element(B8_10664, 5.0), 1.0), element(element(B8_10664, 8.0), 1.0), Value(0.4)}; call(G.mix_25, undefined, t10742, uint32_t(3)); })}), listed({Value((num(({ const Value t10743[] = {element(fr_10666, 0.0), element(N8_10670, 0.0), Value(0.55)}; call(G.mix_25, undefined, t10743, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t10744[] = {element(fr_10666, 1.0), element(N8_10670, 1.0), Value(0.5)}; call(G.mix_25, undefined, t10744, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_10670, 0.0), Value(0.004)), add(element(N8_10670, 1.0), Value(0.018))})}); f598(c2_10640, t10745, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t10746 = K_10645; ({ const Value t10747[] = {base9_10648}; invoke(t10746, NM(74), SITE(6860), t10747, uint32_t(1)); }); });
(void)({ const Value t10748 = c2_10640; invoke(t10748, NM(54), SITE(6861), nullptr, uint32_t(0)); });
(void)({ const Value t10749 = c2_10640; ({ const Value t10750[] = {element(N8_10670, 0.0), element(N8_10670, 1.0)}; invoke(t10749, NM(120), SITE(6862), t10750, uint32_t(2)); }); });
(void)({ const Value t10751 = c2_10640; ({ const Value t10752[] = {turn4_10671}; invoke(t10751, NM(124), SITE(6863), t10752, uint32_t(1)); }); });
double hs_10672 = (truthy(get(K_10645, NM(812), SITE(6864))) ? 1.2 : 1.0);
(void)({ const Value t10753 = c2_10640; ({ const Value t10754[] = {Value(hs_10672), Value(hs_10672)}; invoke(t10753, NM(122), SITE(6865), t10754, uint32_t(2)); }); });
double fl_10673 = (truthy(near11_10649) ? (({ Value t10757 = ({ const Value t10755[] = {T4_10647, id_10646, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_750, undefined, t10755, uint32_t(8)); }); (num(t10757) * num(({ const Value t10756[] = {Value((num(T4_10647) * 30.0))}; call(G.sin4_763, undefined, t10756, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_10675 = (go4_10655 ? (2.62 - (0.25 * E2_10662)) : ({ double t10760 = ({ Value t10759 = ({ const Value t10758[] = {Value(1.92), Value(2.15), eat_10653}; call(G.mix_25, undefined, t10758, uint32_t(3)); }); (num(t10759) - (0.14 * num(tall_10658))); }); (t10760 - (num(turn4_10671) * 0.8)); }));
(void)f680(((A3_10675 - 0.26) - fl_10673), 0.016, K_10645, o_10644, c2_10640, base9_10648, fine_10650, tip2_10660, near11_10649);
if (truthy(fine_10650)) {
{
(void)({ const double t10761 = (num(al_10652) * num(get(K_10645, NM(334), SITE(6866)))); set(c2_10640, NM(72), Value(t10761), SITE(6867)); t10761; });
(void)({ const Value t10762 = get(K_10645, NM(92), SITE(6868)); set(c2_10640, NM(146), t10762, SITE(6869)); t10762; });
(void)({ const double t10763 = (num(get(K_10645, NM(809), SITE(6870))) * 2.0); set(c2_10640, NM(147), Value(t10763), SITE(6871)); t10763; });
(void)({ const Value t10764 = c2_10640; ({ const Value t10765[] = {G.HH_790}; invoke(t10764, NM(150), SITE(6872), t10765, uint32_t(1)); }); });
(void)({ const Value t10766 = al_10652; set(c2_10640, NM(72), t10766, SITE(6873)); t10766; });
}
}
(void)({ const Value t10767 = base9_10648; set(c2_10640, NM(49), t10767, SITE(6874)); t10767; });
(void)({ const Value t10768 = c2_10640; ({ const Value t10769[] = {G.HH_790}; invoke(t10768, NM(74), SITE(6875), t10769, uint32_t(1)); }); });
if (truthy(fine_10650)) {
{
(void)({ const Value t10770 = c2_10640; invoke(t10770, NM(148), SITE(6876), nullptr, uint32_t(0)); });
(void)({ const Value t10771[] = {c2_10640, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace_772, undefined, t10771, uint32_t(2)); });
(void)({ const Value t10772 = K_10645; ({ const Value t10773[] = {belly_10659}; invoke(t10772, NM(74), SITE(6877), t10773, uint32_t(1)); }); });
(void)({ const Value t10774 = c2_10640; invoke(t10774, NM(148), SITE(6878), nullptr, uint32_t(0)); });
(void)({ const Value t10775 = c2_10640; ({ const Value t10776[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU17_762)}; invoke(t10775, NM(170), SITE(6879), t10776, uint32_t(7)); }); });
(void)({ const Value t10777 = K_10645; ({ const Value t10778[] = {({ const Value t10779[] = {base9_10648, TX(620), Value(0.42)}; call(G.blend2_725, undefined, t10779, uint32_t(3)); })}; invoke(t10777, NM(74), SITE(6880), t10778, uint32_t(1)); }); });
}
}
(void)f680((A3_10675 + fl_10673), 0.0, K_10645, o_10644, c2_10640, base9_10648, fine_10650, tip2_10660, near11_10649);
(void)({ const Value t10780 = K_10645; ({ const Value t10781[] = {Value(0.052), Value(0.036), Value(0.0132), TX(624)}; invoke(t10780, NM(781), SITE(6881), t10781, uint32_t(4)); }); });
if (truthy(near11_10649)) {
{
(void)({ const Value t10782 = c2_10640; invoke(t10782, NM(148), SITE(6882), nullptr, uint32_t(0)); });
(void)({ const Value t10783 = c2_10640; ({ const Value t10784[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU17_762)}; invoke(t10783, NM(170), SITE(6883), t10784, uint32_t(7)); }); });
(void)({ const Value t10785 = K_10645; ({ const Value t10786[] = {TX(625)}; invoke(t10785, NM(74), SITE(6884), t10786, uint32_t(1)); }); });
(void)({ const Value t10787 = c2_10640; invoke(t10787, NM(148), SITE(6885), nullptr, uint32_t(0)); });
(void)({ const Value t10788 = c2_10640; ({ const Value t10789[] = {Value(0.119), Value(0.004)}; invoke(t10788, NM(149), SITE(6886), t10789, uint32_t(2)); }); });
(void)({ const Value t10790 = c2_10640; ({ const Value t10791[] = {Value(0.112), Value(((-0.008) - (truthy(eat_10653) ? (0.004 * num(({ const Value t10792[] = {Value((num(T4_10647) * 22.0))}; call(G.sin4_763, undefined, t10792, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t10790, NM(157), SITE(6887), t10791, uint32_t(4)); }); });
(void)({ const Value t10793 = K_10645; ({ const Value t10794[] = {TX(626), Value(0.004)}; invoke(t10793, NM(429), SITE(6888), t10794, uint32_t(2)); }); });
if (truthy(close3_10651)) {
{
(void)({ const Value t10795 = c2_10640; invoke(t10795, NM(148), SITE(6889), nullptr, uint32_t(0)); });
for (Walk t10796(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t10796.next();) { Value e_10718 = t10796.now();
{
(void)({ const Value t10797 = c2_10640; ({ const Value t10798[] = {Value(0.1), Value((0.0 + (num(e_10718) * 0.3)))}; invoke(t10797, NM(149), SITE(6890), t10798, uint32_t(2)); }); });
(void)({ const Value t10799 = c2_10640; ({ const Value t10800[] = {Value(0.12), add(Value((-0.012)), e_10718), Value(0.15), Value(((-0.016) + (num(e_10718) * 1.8)))}; invoke(t10799, NM(157), SITE(6891), t10800, uint32_t(4)); }); });
}
}
(void)({ const Value t10801 = K_10645; ({ const Value t10802[] = {TX(627), Value(0.0025)}; invoke(t10801, NM(429), SITE(6892), t10802, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t10803 = c2_10640; invoke(t10803, NM(61), SITE(6893), nullptr, uint32_t(0)); });
(void)({ const Value t10804 = c2_10640; invoke(t10804, NM(61), SITE(6894), nullptr, uint32_t(0)); });
return undefined;
}
Value w676(const Call& c) { (void)c;  return Value(f676(c[0], c[1], c[2], c[3], c[4])); }
// function 26902
Value w731(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_10950 = c.fn->held_()[0]; const Value p_10955 = c.fn->held_()[1]; const Value css11_10952 = c.fn->held_()[2]; const Value I2_10967 = c.fn->held_()[3]; const Value T4_10945 = c.fn->held_()[4]; const Value n3_10957 = c.fn->held_()[5];   
Value V3_11092 = ({ const Value t12016[] = {add(get(G.IN_888, NM(473), SITE(7702)), Value(0.28))}; call(box10_10950, undefined, t12016, uint32_t(1)); });
(void)({ const Value t12017 = V3_11092; ({ const Value t12018[] = {Value((num(get(p_10955, NM(807), SITE(7703))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f710(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957)}; invoke(t12017, NM(391), SITE(7704), t12018, uint32_t(5)); }); });
(void)({ const Value t12019 = V3_11092; ({ const Value t12020[] = {Value((num(get(p_10955, NM(807), SITE(7705))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f710(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957), Value(false)}; invoke(t12019, NM(391), SITE(7706), t12020, uint32_t(6)); }); });
(void)({ const Value t12021 = V3_11092; ({ const Value t12022[] = {Value((num(get(p_10955, NM(807), SITE(7707))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f710(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957), Value(false)}; invoke(t12021, NM(391), SITE(7708), t12022, uint32_t(6)); }); });
return undefined;
}
// board 28017
Value f825(Value K_11578, Value B8_11579, Value look7_11580, Value P14_11581, Value r_11582) { Globals& G = *now_; 
double x_11583 = G.BOARD_924;
for (Walk t12978(listed({Value((-0.95)), Value(0.95)})); t12978.next();) { Value q2_11584 = t12978.now();
(void)({ const Value t12979 = B8_11579; ({ const Value t12980[] = {Value((num(add(Value(x_11583), q2_11584)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t12981[] = {({ const Value t12982 = get(look7_11580, NM(714), SITE(8368)); ({ const Value t12983[] = {Value(function(w826, "", 1, {}, 2))}; invoke(t12982, NM(41), SITE(8369), t12983, uint32_t(1)); }); })}; call(P14_11581, undefined, t12981, uint32_t(1)); })}; invoke(t12979, NM(391), SITE(8370), t12980, uint32_t(5)); }); });
}
(void)({ const Value t12984 = B8_11579; ({ const Value t12985[] = {Value((x_11583 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t12986[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P14_11581, undefined, t12986, uint32_t(1)); })}; invoke(t12984, NM(391), SITE(8371), t12985, uint32_t(5)); }); });
(void)({ const Value t12987 = B8_11579; ({ const Value t12988[] = {listed({listed({Value((x_11583 - 0.8)), Value(0.85)}), listed({Value((x_11583 - 0.8)), Value(1.5)}), listed({Value((x_11583 - 0.3)), Value(1.72)}), listed({Value((x_11583 + 0.2)), Value(1.4)}), listed({Value((x_11583 + 0.8)), Value(1.6)}), listed({Value((x_11583 + 0.8)), Value(0.85)})}), ({ const Value t12989[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P14_11581, undefined, t12989, uint32_t(1)); }), Value(false)}; invoke(t12987, NM(402), SITE(8372), t12988, uint32_t(3)); }); });
(void)({ const Value t12990 = B8_11579; ({ const Value t12991[] = {listed({listed({listed({Value((x_11583 - 0.8)), Value(1.2)}), listed({Value((x_11583 - 0.2)), Value(1.05)}), listed({Value((x_11583 + 0.3)), Value(1.3)}), listed({Value((x_11583 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t12990, NM(372), SITE(8373), t12991, uint32_t(4)); }); });
(void)({ const Value t12992 = B8_11579; ({ const Value t12993[] = {add(Value((x_11583 - 0.5)), ({ const Value t12994[] = {Value(12.0)}; call(r_11582, undefined, t12994, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t12995 = K_11578; ({ const Value t12996[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t12995, NM(359), SITE(8374), t12996, uint32_t(2)); }); })}; invoke(t12992, NM(130), SITE(8375), t12993, uint32_t(4)); }); });
(void)({ const Value t12997 = B8_11579; ({ const Value t12998[] = {listed({listed({Value((x_11583 - 1.2)), Value(2.16)}), listed({Value(x_11583), Value(2.55)}), listed({Value((x_11583 + 1.2)), Value(2.16)})}), ({ const Value t12999[] = {get(look7_11580, NM(375), SITE(8376))}; call(P14_11581, undefined, t12999, uint32_t(1)); })}; invoke(t12997, NM(402), SITE(8377), t12998, uint32_t(2)); }); });
return undefined;
}
// function 28317
static Sleeper g833(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11632 = c[0]; 
Value o_11633 = ({ const Value t13316 = S37_11632; ({ const Value t13317[] = {({ const Value t13318 = S37_11632; ({ const Value t13319[] = {TX(16), TX(732), TX(683)}; invoke(t13318, NM(896), SITE(8466), t13319, uint32_t(3)); }); }), TX(35)}; invoke(t13316, NM(897), SITE(8467), t13317, uint32_t(2)); }); }); Value g_11634 = ({ const Value t13320 = S37_11632; ({ const Value t13321[] = {TX(707), o_11633, made(SHAPE(174), {Value(false)})}; invoke(t13320, NM(898), SITE(8468), t13321, uint32_t(3)); }); }); Value k_11635 = ({ const Value t13322 = listed({Value(0.0), Value(1.0)}); ({ const Value t13323[] = {Value(function(w834, "", 1, {S37_11632, o_11633}, 2))}; invoke(t13322, NM(41), SITE(8469), t13323, uint32_t(1)); }); });
(void)({ const bool t13324 = true; set(g_11634, NM(900), Value(t13324), SITE(8470)); t13324; });
(void)({ const double t13325 = (num(get(o_11633, NM(0), SITE(8471))) - 0.95); set(g_11634, NM(0), Value(t13325), SITE(8472)); t13325; });
(void)({ const Value t13326 = S37_11632; ({ const Value t13327[] = {TX(707), Value((-18.0)), g_11634}; invoke(t13326, NM(879), SITE(8473), t13327, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13328 = S37_11632; ({ Arr* t13329 = array(3); t13329->push(({ const Value t13330 = o_11633; ({ const Value t13331[] = {Value((num(get(S37_11632, NM(0), SITE(8474))) - 2.6)), add(get(S37_11632, NM(298), SITE(8475)), Value(0.25)), made(SHAPE(171), {Value(0.8)})}; invoke(t13330, NM(895), SITE(8476), t13331, uint32_t(3)); }); })); t13329->push(({ const Value t13332 = g_11634; ({ const Value t13333[] = {Value((num(get(S37_11632, NM(0), SITE(8477))) - 0.9)), get(S37_11632, NM(298), SITE(8478)), made(SHAPE(171), {Value(0.8)})}; invoke(t13332, NM(895), SITE(8479), t13333, uint32_t(3)); }); })); spread(t13329, ({ const Value t13334 = k_11635; ({ const Value t13335[] = {Value(function(w835, "", 2, {S37_11632}, 2))}; invoke(t13334, NM(41), SITE(8480), t13335, uint32_t(1)); }); })); const Value t13329r = invoke(t13328, NM(396), SITE(8481), t13329->a, uint32_t(t13329->n)); keep(t13329); t13329r; }); })});
(void)({ const double t13336 = 1.0; set(o_11633, NM(121), Value(t13336), SITE(8482)); t13336; });
(void)({ const Value t13337 = TX(773); set(o_11633, NM(574), t13337, SITE(8483)); t13337; });
(void)({ const Value t13338 = TX(773); set(o_11633, NM(94), t13338, SITE(8484)); t13338; });
(void)({ const double t13339 = 1.0; set(g_11634, NM(737), Value(t13339), SITE(8485)); t13339; });

(void)(co_await Each{({ const Value t13340 = S37_11632; ({ const Value t13341[] = {({ Value t13342 = element(k_11635, 0.0); f836(t13342, add(get(S37_11632, NM(0), SITE(8486)), Value(2.4)), S37_11632); }), ({ Value t13343 = element(k_11635, 1.0); f836(t13343, add(get(S37_11632, NM(0), SITE(8487)), Value(0.9)), S37_11632); }), ({ const Value t13344 = Value(function(w838, "", 0, {S37_11632, g_11634}, 0)); call(t13344, undefined, nullptr, uint32_t(0)); })}; invoke(t13340, NM(396), SITE(8488), t13341, uint32_t(3)); }); })});
(void)({ const double t13345 = 0.0; set(g_11634, NM(737), Value(t13345), SITE(8489)); t13345; });
(void)(co_await Each{({ const Value t13346 = o_11633; ({ const Value t13347[] = {TX(746), Value(1.4)}; invoke(t13346, NM(899), SITE(8490), t13347, uint32_t(2)); }); })});
(void)({ const double t13348 = 0.0; set(o_11633, NM(574), Value(t13348), SITE(8491)); t13348; });
(void)({ const Value t13349 = TX(208); set(o_11633, NM(94), t13349, SITE(8492)); t13349; });
(void)(co_await Each{({ const Value t13350 = S37_11632; ({ Arr* t13351 = array(2); t13351->push(({ const Value t13352 = o_11633; ({ const Value t13353[] = {Value(1.0), made(SHAPE(171), {Value(0.85)})}; invoke(t13352, NM(901), SITE(8493), t13353, uint32_t(2)); }); })); spread(t13351, ({ const Value t13355 = ({ Arr* t13354 = array(2); t13354->push(g_11634); spread(t13354, k_11635); Value{t13354}; }); ({ const Value t13356[] = {Value(function(w839, "", 2, {S37_11632}, 2))}; invoke(t13355, NM(41), SITE(8494), t13356, uint32_t(1)); }); })); const Value t13351r = invoke(t13350, NM(396), SITE(8495), t13351->a, uint32_t(t13351->n)); keep(t13351); t13351r; }); })});
co_return undefined;
}
Value w833(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g833(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28394
Value w844(const Call& c) { (void)c;     Value a2_11657 = c[0]; 
return ({ const Value t13503 = TX(945); set(a2_11657, NM(10), t13503, SITE(8585)); t13503; });
}
// function 30513
static Sleeper g1149(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12304 = c[0]; 
Value L2_12305 = get(get(S37_12304, NM(916), SITE(11741)), NM(287), SITE(11742)); Value b_12306 = ({ const Value t18109 = S37_12304; ({ const Value t18110[] = {(equal(L2_12305, TX(11)) ? TX(1168) : (equal(L2_12305, TX(225)) ? TX(1169) : TX(465))), null, made(SHAPE(233), {Value((num(element(get(S37_12304, NM(433), SITE(11743)), 0.0)) - 3.0)), get(S37_12304, NM(298), SITE(11744)), Value(3.0), ({ const Value t18111 = S37_12304; ({ const Value t18112[] = {TX(1170), TX(1171), TX(991)}; invoke(t18111, NM(896), SITE(11745), t18112, uint32_t(3)); }); })})}; invoke(t18109, NM(898), SITE(11746), t18110, uint32_t(3)); }); }); Value l_12307 = ({ const Value t18113[] = {S37_12304, TX(695), Value(3.0), TX(32)}; call(G.group2_946, undefined, t18113, uint32_t(4)); });
(void)({ const Value t18114 = S37_12304; ({ const Value t18115[] = {TX(465), Value((-6.0)), b_12306}; invoke(t18114, NM(879), SITE(11747), t18115, uint32_t(3)); }); });
(void)({ const Value t18116 = S37_12304; ({ const Value t18117[] = {({ const Value t18118 = S37_12304; ({ Arr* t18119 = array(1); spread(t18119, ({ const Value t18120 = l_12307; ({ const Value t18121[] = {Value(function(w1150, "", 2, {S37_12304}, 2))}; invoke(t18120, NM(41), SITE(11748), t18121, uint32_t(1)); }); })); const Value t18119r = invoke(t18118, NM(396), SITE(11749), t18119->a, uint32_t(t18119->n)); keep(t18119); t18119r; }); })}; invoke(t18116, NM(86), SITE(11750), t18117, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18122 = b_12306; ({ const Value t18123[] = {get(S37_12304, NM(0), SITE(11751)), get(S37_12304, NM(298), SITE(11752)), made(SHAPE(171), {Value(3.0)})}; invoke(t18122, NM(895), SITE(11753), t18123, uint32_t(3)); }); })});
(void)({ const Value t18124 = S37_12304; ({ const Value t18125[] = {TX(997), Value((-8.0)), element(l_12307, 0.0)}; invoke(t18124, NM(879), SITE(11754), t18125, uint32_t(3)); }); });
(void)({ const Value t18126 = S37_12304; ({ const Value t18127[] = {({ const Value t18128 = S37_12304; ({ Arr* t18129 = array(1); spread(t18129, ({ const Value t18130 = l_12307; ({ const Value t18131[] = {Value(function(w1151, "", 1, {}, 2))}; invoke(t18130, NM(41), SITE(11755), t18131, uint32_t(1)); }); })); const Value t18129r = invoke(t18128, NM(396), SITE(11756), t18129->a, uint32_t(t18129->n)); keep(t18129); t18129r; }); })}; invoke(t18126, NM(86), SITE(11757), t18127, uint32_t(1)); }); });
(void)({ const double t18132 = 1.0; set(b_12306, NM(737), Value(t18132), SITE(11758)); t18132; });
(void)(co_await Each{({ const Value t18133 = S37_12304; ({ const Value t18134[] = {Value(4.0)}; invoke(t18133, NM(831), SITE(11759), t18134, uint32_t(1)); }); })});
(void)({ const double t18135 = 0.0; set(b_12306, NM(737), Value(t18135), SITE(11760)); t18135; });
Value m3_12308 = ({ const Value t18136 = S37_12304; ({ const Value t18137[] = {(equal(L2_12305, TX(11)) ? TX(770) : TX(16)), TX(35)}; invoke(t18136, NM(897), SITE(11761), t18137, uint32_t(2)); }); });
(void)({ const Value t18138 = (equal(L2_12305, TX(11)) ? TX(691) : TX(945)); set(m3_12308, NM(10), t18138, SITE(11762)); t18138; });
(void)(co_await Each{({ const Value t18139 = m3_12308; ({ const Value t18140[] = {Value((num(get(S37_12304, NM(0), SITE(11763))) - 3.0)), get(S37_12304, NM(298), SITE(11764)), made(SHAPE(181), {Value(true)})}; invoke(t18139, NM(895), SITE(11765), t18140, uint32_t(3)); }); })});
(void)({ const Value t18141 = S37_12304; ({ const Value t18142[] = {TX(748), Value((-10.0)), m3_12308}; invoke(t18141, NM(879), SITE(11766), t18142, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18143 = m3_12308; ({ const Value t18144[] = {TX(801), Value(2.0), made(SHAPE(173), {Value(1.0)})}; invoke(t18143, NM(899), SITE(11767), t18144, uint32_t(3)); }); })});
{ double i_12312 = 0.0;
for (; (i_12312 < 2.0); (i_12312 = (i_12312 + 1.0))) {
{
(void)(co_await Each{({ const Value t18146 = b_12306; ({ const Value t18147[] = {add(get(S37_12304, NM(0), SITE(11768)), Value(3.6)), get(S37_12304, NM(298), SITE(11769)), made(SHAPE(171), {Value(2.6)})}; invoke(t18146, NM(895), SITE(11770), t18147, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18148 = m3_12308; ({ const Value t18149[] = {Value((num(get(b_12306, NM(0), SITE(11771))) - 1.7)), get(S37_12304, NM(298), SITE(11772)), made(SHAPE(181), {Value(true)})}; invoke(t18148, NM(895), SITE(11773), t18149, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18150 = b_12306; ({ const Value t18151[] = {Value((num(get(S37_12304, NM(0), SITE(11774))) - 1.0)), get(S37_12304, NM(298), SITE(11775)), made(SHAPE(171), {Value(2.0)})}; invoke(t18150, NM(895), SITE(11776), t18151, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18152 = m3_12308; ({ const Value t18153[] = {TX(937), Value(1.4)}; invoke(t18152, NM(899), SITE(11777), t18153, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t18154 = m3_12308; ({ const Value t18155[] = {TX(946), Value(1.2), made(SHAPE(173), {Value(1.0)})}; invoke(t18154, NM(899), SITE(11778), t18155, uint32_t(3)); }); })});
(void)({ const Value t18156 = ({ 0.0; undefined; }); set(m3_12308, NM(10), t18156, SITE(11779)); t18156; });
(void)({ const Value t18157 = m3_12308; set(b_12306, NM(933), t18157, SITE(11780)); t18157; });
(void)({ const bool t18158 = true; set(b_12306, NM(903), Value(t18158), SITE(11781)); t18158; });
(void)({ const double t18159 = 1.9; set(b_12306, NM(915), Value(t18159), SITE(11782)); t18159; });
(void)({ const double t18160 = 1.0; set(b_12306, NM(934), Value(t18160), SITE(11783)); t18160; });
(void)(co_await Each{({ const Value t18161 = m3_12308; ({ const Value t18162[] = {TX(693), Value(2.4)}; invoke(t18161, NM(899), SITE(11784), t18162, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18163 = m3_12308; ({ const Value t18164[] = {Value((-1.0)), made(SHAPE(171), {Value(1.0)})}; invoke(t18163, NM(901), SITE(11785), t18164, uint32_t(2)); }); })});
co_return undefined;
}
Value w1149(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1149(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30610
static Sleeper g1163(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12333 = c[0]; 
Value b_12334 = ({ const Value t18287 = S37_12333; ({ const Value t18288[] = {TX(1117), null, made(SHAPE(232), {Value((num(element(get(S37_12333, NM(433), SITE(11870)), 0.0)) - 3.0)), get(S37_12333, NM(298), SITE(11871)), Value(3.0)})}; invoke(t18287, NM(898), SITE(11872), t18288, uint32_t(3)); }); }); Value k_12335 = ({ const Value t18289 = S37_12333; ({ const Value t18290[] = {TX(955), TX(35)}; invoke(t18289, NM(897), SITE(11873), t18290, uint32_t(2)); }); });
(void)({ const Value t18291 = k_12335; const Value t18293 = get(t18291, NM(0), SITE(11874)); const double t18294 = (num(t18293) - 5.0); set(t18291, NM(0), Value(t18294), SITE(11875)); t18294; });
(void)({ const Value t18295 = TX(945); set(k_12335, NM(10), t18295, SITE(11876)); t18295; });
(void)({ const Value t18296 = S37_12333; ({ const Value t18297[] = {TX(465), Value((-12.0)), b_12334}; invoke(t18296, NM(879), SITE(11877), t18297, uint32_t(3)); }); });
(void)({ const Value t18298 = S37_12333; ({ const Value t18299[] = {({ const Value t18300 = k_12335; ({ const Value t18301[] = {Value((num(get(S37_12333, NM(0), SITE(11878))) - 3.0)), get(S37_12333, NM(298), SITE(11879)), made(SHAPE(181), {Value(true)})}; invoke(t18300, NM(895), SITE(11880), t18301, uint32_t(3)); }); })}; invoke(t18298, NM(86), SITE(11881), t18299, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18302 = b_12334; ({ const Value t18303[] = {get(S37_12333, NM(0), SITE(11882)), get(S37_12333, NM(298), SITE(11883)), made(SHAPE(171), {Value(1.6)})}; invoke(t18302, NM(895), SITE(11884), t18303, uint32_t(3)); }); })});
(void)({ const double t18304 = 1.0; set(b_12334, NM(737), Value(t18304), SITE(11885)); t18304; });
Value a2_12336 = ({ const Value t18305 = S37_12333; ({ const Value t18306[] = {TX(918), TX(32)}; invoke(t18305, NM(897), SITE(11886), t18306, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18307 = a2_12336; ({ const Value t18308[] = {add(get(S37_12333, NM(0), SITE(11887)), Value(3.0)), get(S37_12333, NM(298), SITE(11888))}; invoke(t18307, NM(895), SITE(11889), t18308, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18309 = a2_12336; ({ const Value t18310[] = {TX(937), Value(2.0), made(SHAPE(173), {Value((-1.0))})}; invoke(t18309, NM(899), SITE(11890), t18310, uint32_t(3)); }); })});
(void)({ const double t18311 = 0.0; set(b_12334, NM(737), Value(t18311), SITE(11891)); t18311; });
Value p_12337 = ({ const Value t18312 = S37_12333; ({ const Value t18313[] = {TX(5), Value((num(get(b_12334, NM(0), SITE(11892))) - 1.2)), get(S37_12333, NM(298), SITE(11893)), Value(200.0), made(SHAPE(186), {Value(2.6)})}; invoke(t18312, NM(910), SITE(11894), t18313, uint32_t(5)); }); });
(void)({ p_12337; undefined; });
(void)({ const Value t18314 = S37_12333; ({ const Value t18315[] = {TX(969), Value((-14.0)), k_12335}; invoke(t18314, NM(879), SITE(11895), t18315, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18316 = S37_12333; ({ const Value t18317[] = {({ const Value t18318 = a2_12336; ({ const Value t18319[] = {TX(934), Value(3.0)}; invoke(t18318, NM(899), SITE(11896), t18319, uint32_t(2)); }); }), ({ const Value t18320 = k_12335; ({ const Value t18321[] = {TX(803), Value(3.0)}; invoke(t18320, NM(899), SITE(11897), t18321, uint32_t(2)); }); })}; invoke(t18316, NM(396), SITE(11898), t18317, uint32_t(2)); }); })});
(void)({ const Value t18322 = S37_12333; ({ const Value t18323[] = {({ const Value t18324 = a2_12336; ({ const Value t18325[] = {Value(1.0)}; invoke(t18324, NM(901), SITE(11899), t18325, uint32_t(1)); }); })}; invoke(t18322, NM(86), SITE(11900), t18323, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18326 = S37_12333; ({ const Value t18327[] = {({ const Value t18328 = Value(function(w1164, "", 0, {b_12334, S37_12333}, 0)); call(t18328, undefined, nullptr, uint32_t(0)); }), ({ const Value t18329 = Value(function(w1165, "", 0, {S37_12333, k_12335}, 0)); call(t18329, undefined, nullptr, uint32_t(0)); })}; invoke(t18326, NM(396), SITE(11901), t18327, uint32_t(2)); }); })});
co_return undefined;
}
Value w1163(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1163(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30925
Value w1198(const Call& c) { (void)c;   const Value a2_12427 = c.fn->held_()[0];  Value q2_12431 = c[0]; 
return Value((({ Value t18865 = get(q2_12431, NM(0), SITE(12214)); less(t18865, get(a2_12427, NM(0), SITE(12215)), 1); }) && !truthy(get(q2_12431, NM(834), SITE(12216)))));
}
// function 31077
static Sleeper g1221(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12491 = c[0]; 
Value o_12492 = ({ const Value t19221 = S37_12491; ({ const Value t19222[] = {TX(695), TX(35)}; invoke(t19221, NM(897), SITE(12433), t19222, uint32_t(2)); }); }); Value d_12493 = ({ const Value t19223 = S37_12491; ({ const Value t19224[] = {({ const Value t19225[] = {S37_12491}; call(G.breed_964, undefined, t19225, uint32_t(1)); }), o_12492, made(SHAPE(174), {Value(false)})}; invoke(t19223, NM(898), SITE(12434), t19224, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19226 = o_12492; ({ const Value t19227[] = {Value((num(get(S37_12491, NM(0), SITE(12435))) - 2.0)), get(S37_12491, NM(298), SITE(12436))}; invoke(t19226, NM(895), SITE(12437), t19227, uint32_t(2)); }); })});
(void)({ const bool t19228 = true; set(d_12493, NM(900), Value(t19228), SITE(12438)); t19228; });
(void)({ const Value t19229 = TX(773); set(o_12492, NM(94), t19229, SITE(12439)); t19229; });
{ double i_12494 = 0.0;
for (; (i_12494 < 4.0); (i_12494 = (i_12494 + 1.0))) {
{
(void)(co_await Each{({ const Value t19231 = d_12493; ({ const Value t19232[] = {({ Value t19235 = get(S37_12491, NM(0), SITE(12440)); add(t19235, ({ const Value t19233 = S37_12491; ({ const Value t19234[] = {Value((-3.0)), Value(4.0)}; invoke(t19233, NM(304), SITE(12441), t19234, uint32_t(2)); }); })); }), ({ Value t19238 = get(S37_12491, NM(298), SITE(12442)); add(t19238, ({ const Value t19236 = S37_12491; ({ const Value t19237[] = {Value((-0.3)), Value(0.3)}; invoke(t19236, NM(304), SITE(12443), t19237, uint32_t(2)); }); })); }), made(SHAPE(171), {({ const Value t19239 = S37_12491; ({ const Value t19240[] = {Value(2.5), Value(5.0)}; invoke(t19239, NM(304), SITE(12444), t19240, uint32_t(2)); }); })})}; invoke(t19231, NM(895), SITE(12445), t19232, uint32_t(3)); }); })});
if (truthy(({ const Value t19241 = S37_12491; ({ const Value t19242[] = {Value(0.5)}; invoke(t19241, NM(702), SITE(12446), t19242, uint32_t(1)); }); }))) {
(void)({ const Value t19243[] = {S37_12491, d_12493, Value((-17.0))}; call(G.bark_965, undefined, t19243, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t19244[] = {S37_12491, d_12493, Value(1.0)}; call(G.sniff_5338, undefined, t19244, uint32_t(3)); })});
(void)({ const bool t19245 = true; set(d_12493, NM(900), Value(t19245), SITE(12447)); t19245; });
}
} }
(void)({ const Value t19246 = S37_12491; ({ const Value t19247[] = {TX(1233), Value((-20.0)), o_12492}; invoke(t19246, NM(879), SITE(12448), t19247, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19248 = o_12492; ({ const Value t19249[] = {TX(800), Value(1.4)}; invoke(t19248, NM(899), SITE(12449), t19249, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19250 = d_12493; ({ const Value t19251[] = {add(get(o_12492, NM(0), SITE(12450)), Value(0.7)), Value((num(get(S37_12491, NM(298), SITE(12451))) - 0.1)), made(SHAPE(171), {Value(5.0)})}; invoke(t19250, NM(895), SITE(12452), t19251, uint32_t(3)); }); })});
(void)({ const bool t19252 = false; set(d_12493, NM(900), Value(t19252), SITE(12453)); t19252; });
(void)(co_await Each{({ const Value t19253 = o_12492; ({ const Value t19254[] = {TX(1127), Value(1.4)}; invoke(t19253, NM(899), SITE(12454), t19254, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19255 = o_12492; ({ const Value t19256[] = {Value((-1.0))}; invoke(t19255, NM(901), SITE(12455), t19256, uint32_t(1)); }); })});
co_return undefined;
}
Value w1221(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1221(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moon 33216
Value f1324(Value P14_12850) { Globals& G = *now_; 
Value MO_12851 = listed({TX(210)});
(void)({ Value t21525 = made(SHAPE(251), {TX(218), Value(3.0)}); f1325(TX(1314), 0.0, t21525, Value(function(w1328, "", 1, {}, 0)), P14_12850, MO_12851); });
(void)({ Value t21526 = made(SHAPE(251), {listed({TX(218), TX(205)}), Value(3.0)}); f1325(TX(1315), 0.0, t21526, Value(function(w1329, "", 1, {}, 0)), P14_12850, MO_12851); });
(void)({ Value t21527 = made(SHAPE(251), {listed({TX(681), TX(205)}), Value(6.0)}); f1325(TX(1316), 0.0, t21527, Value(function(w1330, "", 1, {}, 0)), P14_12850, MO_12851); });
(void)({ Value t21528 = made(SHAPE(251), {listed({TX(205), TX(681), TX(218)}), Value(5.0)}); f1325(TX(1317), 0.0, t21528, Value(function(w1331, "", 1, {}, 0)), P14_12850, MO_12851); });
(void)({ Value t21529 = made(SHAPE(251), {listed({TX(205), TX(681)}), Value(7.0)}); f1325(TX(1318), 0.0, t21529, Value(function(w1337, "", 1, {}, 0)), P14_12850, MO_12851); });
(void)({ Value t21530 = made(SHAPE(251), {listed({TX(218), TX(205)}), Value(4.0)}); f1325(TX(1319), 2.0, t21530, Value(function(w1342, "", 1, {}, 0)), P14_12850, MO_12851); });
(void)({ Value t21531 = made(SHAPE(251), {listed({TX(205), TX(218)}), Value(4.0)}); f1325(TX(1320), 1.0, t21531, Value(function(w1343, "", 1, {}, 0)), P14_12850, MO_12851); });
(void)({ Value t21532 = made(SHAPE(264), {listed({TX(218), TX(205)}), Value(6.0), TX(1281)}); f1325(TX(1321), 2.0, t21532, Value(function(w1346, "", 1, {}, 0)), P14_12850, MO_12851); });
(void)({ Value t21533 = made(SHAPE(264), {listed({TX(205), TX(218)}), Value(6.0), TX(1281)}); f1325(TX(1322), 3.0, t21533, Value(function(w1351, "", 1, {}, 0)), P14_12850, MO_12851); });
(void)({ Value t21534 = made(SHAPE(265), {TX(681), Value(1.0), TX(1281), Value(true)}); f1325(TX(1323), 3.0, t21534, Value(function(w1354, "", 1, {}, 0)), P14_12850, MO_12851); });
(void)({ Value t21535 = made(SHAPE(251), {listed({TX(681), TX(205)}), Value(5.0)}); f1326(TX(1324), 0.0, t21535, Value(function(w1355, "", 1, {}, 0)), P14_12850, MO_12851); });
(void)({ Value t21536 = made(SHAPE(251), {listed({TX(218), TX(205), TX(681)}), Value(3.4)}); f1326(TX(1325), 0.0, t21536, Value(function(w1362, "", 1, {}, 0)), P14_12850, MO_12851); });
(void)({ Value t21537 = made(SHAPE(251), {listed({TX(218), TX(205)}), Value(3.0)}); f1327(TX(1326), 0.0, t21537, Value(function(w1363, "", 1, {}, 0)), P14_12850, MO_12851); });
(void)({ Value t21538 = made(SHAPE(254), {TX(218), Value(1.0), TX(1266)}); f1327(TX(1327), 0.0, t21538, Value(function(w1364, "", 1, {}, 0)), P14_12850, MO_12851); });
(void)({ Value t21539 = made(SHAPE(251), {listed({TX(205), TX(681)}), Value(5.0)}); f1326(TX(1328), 1.0, t21539, Value(function(w1365, "", 1, {}, 0)), P14_12850, MO_12851); });
(void)({ Value t21540 = made(SHAPE(251), {listed({TX(218), TX(205), TX(681)}), Value(6.0)}); f1326(TX(1329), 1.0, t21540, Value(function(w1366, "", 1, {}, 0)), P14_12850, MO_12851); });
(void)({ Value t21541 = made(SHAPE(251), {listed({TX(218), TX(205)}), Value(6.0)}); f1326(TX(1330), 1.0, t21541, Value(function(w1373, "", 1, {}, 0)), P14_12850, MO_12851); });
(void)({ Value t21542 = made(SHAPE(251), {listed({TX(205), TX(681)}), Value(5.0)}); f1326(TX(1331), 1.0, t21542, Value(function(w1380, "", 1, {}, 0)), P14_12850, MO_12851); });
(void)({ Value t21543 = made(SHAPE(264), {TX(218), Value(6.0), TX(1281)}); f1326(TX(1332), 2.0, t21543, Value(function(w1381, "", 1, {}, 0)), P14_12850, MO_12851); });
(void)({ Value t21544 = made(SHAPE(251), {listed({TX(218), TX(205)}), Value(4.0)}); f1326(TX(1333), 2.0, t21544, Value(function(w1387, "", 1, {}, 0)), P14_12850, MO_12851); });
(void)({ Value t21545 = made(SHAPE(264), {listed({TX(218), TX(205)}), Value(6.0), TX(1281)}); f1326(TX(1334), 3.0, t21545, Value(function(w1390, "", 1, {}, 0)), P14_12850, MO_12851); });
(void)({ G.idle_5343; undefined; });
return undefined;
}
// function 33504
Value w1372(const Call& c) { (void)c;     Value a2_12973 = c[0]; 
return ({ const Value t22263 = a2_12973; ({ const Value t22264[] = {Value(1.0)}; invoke(t22263, NM(901), SITE(14413), t22264, uint32_t(1)); }); });
}
// make6 37765
Value f1472(Value at11_13592, Value d_13583, Value p_13584, Value foot7_13585, double s2_13586, Value gloss_13588, Value key7_13589) { Globals& G = *now_; 
Value q2_13593 = null;
{ try {
(void)(q2_13593 = f1475(d_13583, p_13584, foot7_13585, s2_13586, gloss_13588));
}
 catch (Thrown& t23776) { (void)t23776; 
(void)(q2_13593 = null);
} }
if (truthy(q2_13593)) {
{
(void)({ Value t23779 = q2_13593; ({ const Value t23778 = (truthy(at11_13592) ? ({ const Value t23777 = global(NM(1006), SITE(15704)); invoke(t23777, NM(916), SITE(15705), nullptr, uint32_t(0)); }) : Value(0.0)); set(t23779, NM(6), t23778, SITE(15706)); t23778; }); });
(void)({ Value t23781 = q2_13593; ({ const double t23780 = (truthy(at11_13592) ? 0.0 : 1.0); set(t23781, NM(84), Value(t23780), SITE(15707)); t23780; }); });
}
}
(void)({ const Value t23782 = G.kept3_1075; ({ const Value t23783[] = {key7_13589, q2_13593}; invoke(t23782, NM(328), SITE(15708), t23783, uint32_t(2)); }); });
(void)call(G.room_1078, undefined, nullptr, uint32_t(0));
return q2_13593;
}
Value w1472(const Call& c) { (void)c; const Value d_13583 = c.fn->held_()[0]; const Value p_13584 = c.fn->held_()[1]; const Value foot7_13585 = c.fn->held_()[2]; const double s2_13586 = num(c.fn->held_()[3]); const Value gloss_13588 = c.fn->held_()[4]; const Value key7_13589 = c.fn->held_()[5]; return Value(f1472(c[0], d_13583, p_13584, foot7_13585, s2_13586, gloss_13588, key7_13589)); }
// function 37874
Value w1479(const Call& c) { (void)c;     Value f3_13674 = c[0]; 
return Value(equal(get(f3_13674, NM(9), SITE(15788)), TX(1366)));
}
// trace2 40975
Value f1505(Value p_13928, Value str_13929, Value ax2_13930, Value voids_13931) { Globals& G = *now_; 
for (Walk t24496(({ const Value t24497 = str_13929; ({ const Value t24498[] = {TX(1399)}; invoke(t24497, NM(45), SITE(16089), t24498, uint32_t(1)); }); })); t24496.next();) { Value part_13932 = t24496.now();
{
Value w_13933 = ({ const Value t24500 = ({ const Value t24499 = part_13932; invoke(t24499, NM(1034), SITE(16090), nullptr, uint32_t(0)); }); ({ const Value t24501[] = {regex(TX(1400), "")}; invoke(t24500, NM(45), SITE(16091), t24501, uint32_t(1)); }); });
if (!truthy(element(w_13933, 0.0))) {
continue;
}
if (equal(element(w_13933, 0.0), TX(1401))) {
{
{ double i_13940 = 1.0;
for (; ({ double t24503 = i_13940; less(Value(t24503), lengthOf(w_13933, SITE(16092)), 0); }); (i_13940 = (i_13940 + 1.0))) {
{
if (equal(element(w_13933, i_13940), TX(1401))) {
continue;
}
const Value t24505 = listOf(({ const Value t24504[] = {element(w_13933, i_13940)}; call(G.num3_1123, undefined, t24504, uint32_t(1)); })); Value x_13941 = element(t24505, 0.0); Value y_13942 = element(t24505, 1.0); Value r_13943 = element(t24505, 2.0);
(void)({ const Value t24506 = p_13928; ({ const Value t24507[] = {add(x_13941, r_13943), y_13942}; invoke(t24506, NM(149), SITE(16093), t24507, uint32_t(2)); }); });
(void)({ const Value t24508 = p_13928; ({ const Value t24509[] = {x_13941, y_13942, r_13943, Value(0.0), Value(G.TAU22_1114)}; invoke(t24508, NM(162), SITE(16094), t24509, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_13933, 0.0), TX(1402))) {
{
{ double i_13944 = 1.0;
for (; ({ double t24511 = i_13944; less(Value(t24511), lengthOf(w_13933, SITE(16095)), 0); }); (i_13944 = (i_13944 + 1.0))) {
{
const Value t24513 = listOf(({ const Value t24512[] = {element(w_13933, i_13944)}; call(G.num3_1123, undefined, t24512, uint32_t(1)); })); Value x_13945 = element(t24513, 0.0); Value y_13946 = element(t24513, 1.0); Value W6_13947 = element(t24513, 2.0); Value H5_13948 = element(t24513, 3.0); Value t24514 = element(t24513, 4.0); if (t24514.undef()) t24514 = Value(0.0); Value R3_13949 = t24514; Value t24515 = element(t24513, 5.0); if (t24515.undef()) t24515 = Value(0.0); Value deg_13950 = t24515; double a2_13951 = ((num(deg_13950) * G.TAU22_1114) / 360.0); double c2_13952 = std::cos(a2_13951); double d_13953 = std::sin(a2_13951); double q2_13954 = ({ double t24516 = (num(W6_13947) / 2.0); Jmin(Jmin(num(R3_13949), t24516), (num(H5_13948) / 2.0)); });
for (Walk t24517(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t24517.next();) { const Value t24518 = listOf(t24517.now()); Value k_13958 = element(t24518, 0.0); Value sx_13959 = element(t24518, 1.0); Value sy_13960 = element(t24518, 2.0);
{
double u_13961 = (num(sx_13959) * ((num(W6_13947) / 2.0) - q2_13954)); double v_13962 = (num(sy_13960) * ((num(H5_13948) / 2.0) - q2_13954)); const Value t24519 = listOf(f1506(u_13961, v_13962, x_13945, c2_13952, d_13953, y_13946)); Value X_13963 = element(t24519, 0.0); Value Y_13964 = element(t24519, 1.0); double b_13965 = (a2_13951 + (({ double t24520 = (num(k_13958) - 1.0); (t24520 * G.TAU22_1114); }) / 4.0));
if (!truthy(k_13958)) {
(void)({ const Value t24521 = p_13928; ({ const Value t24522[] = {add(X_13963, Value((q2_13954 * std::cos(b_13965)))), add(Y_13964, Value((q2_13954 * std::sin(b_13965))))}; invoke(t24521, NM(149), SITE(16096), t24522, uint32_t(2)); }); });
}
if (truthy(q2_13954)) {
(void)({ const Value t24523 = p_13928; ({ const Value t24524[] = {X_13963, Y_13964, Value(q2_13954), Value(b_13965), Value((b_13965 + (G.TAU22_1114 / 4.0)))}; invoke(t24523, NM(162), SITE(16097), t24524, uint32_t(5)); }); });
} else {
(void)({ const Value t24525 = p_13928; ({ const Value t24526[] = {X_13963, Y_13964}; invoke(t24525, NM(62), SITE(16098), t24526, uint32_t(2)); }); });
}
}
}
(void)({ const Value t24527 = p_13928; invoke(t24527, NM(158), SITE(16099), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_13934 = Value(array()); Box* open10_13935 = box(Value(false));
bool close3_13936 = equal(element(w_13933, (num(lengthOf(w_13933, SITE(16100))) - 1.0)), TX(1403));
if (close3_13936) {
(void)({ const Value t24528 = w_13933; invoke(t24528, NM(350), SITE(16101), nullptr, uint32_t(0)); });
}
Value items_13937 = ({ const Value t24529 = w_13933; ({ const Value t24530[] = {Value(function(w1507, "", 1, {ax2_13930}, 2))}; invoke(t24529, NM(41), SITE(16102), t24530, uint32_t(1)); }); });
(void)({ const Value t24531 = items_13937; ({ const Value t24532[] = {Value(function(w1508, "", 2, {items_13937}, 2))}; invoke(t24531, NM(12), SITE(16103), t24532, uint32_t(1)); }); });
Value go4_13938 = Value(function(w1509, "go4", 2, {Value(reinterpret_cast<uint64_t>(open10_13935), 0), p_13928}, 2));

if (!truthy(({ const Value t24533 = items_13937; ({ const Value t24534[] = {Value(function(w1514, "", 1, {}, 2))}; invoke(t24533, NM(8), SITE(16104), t24534, uint32_t(1)); }); }))) {
{
(void)f1510(items_13937, Value(close3_13936), go4_13938, p_13928);
if (close3_13936) {
(void)({ const Value t24535 = p_13928; invoke(t24535, NM(158), SITE(16105), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t24536(items_13937); t24536.next();) { Value t_14019 = t24536.now();
if (truthy(get(t_14019, NM(1003), SITE(16106)))) {
{
double s2_14020 = std::sqrt(({ double t24539 = ({ Value t24537 = get(t_14019, NM(96), SITE(16107)); (num(t24537) * num(get(t_14019, NM(96), SITE(16108)))); }); (t24539 - Jpow(({ Value t24538 = get(t_14019, NM(80), SITE(16109)); (num(t24538) - num(get(t_14019, NM(1035), SITE(16110)))); }), 2.0)); })); double e_14021 = std::sqrt(({ double t24542 = ({ Value t24540 = get(t_14019, NM(96), SITE(16111)); (num(t24540) * num(get(t_14019, NM(96), SITE(16112)))); }); (t24542 - Jpow(({ Value t24541 = get(t_14019, NM(343), SITE(16113)); (num(t24541) - num(get(t_14019, NM(1035), SITE(16114)))); }), 2.0)); })); double a0_14022 = std::atan2(({ Value t24543 = get(t_14019, NM(80), SITE(16115)); (num(t24543) - num(get(t_14019, NM(1035), SITE(16116)))); }), s2_14020); double a1_14023 = ({ double t24546 = std::atan2(({ Value t24544 = get(t_14019, NM(343), SITE(16117)); (num(t24544) - num(get(t_14019, NM(1035), SITE(16118)))); }), (-e_14021)); (t24546 + (({ Value t24545 = get(t_14019, NM(343), SITE(16119)); less(t24545, get(t_14019, NM(1035), SITE(16120)), 0); }) ? G.TAU22_1114 : 0.0)); });
(void)({ const Value t24547 = run9_13934; ({ const Value t24548[] = {made(SHAPE(286), {add(get(t_14019, NM(1036), SITE(16121)), Value(s2_14020)), get(t_14019, NM(80), SITE(16122)), Value(1.0)})}; invoke(t24547, NM(5), SITE(16123), t24548, uint32_t(1)); }); });
(void)f1510(run9_13934, undefined, go4_13938, p_13928);
(void)({ const Value t24549 = p_13928; ({ const Value t24550[] = {get(t_14019, NM(1036), SITE(16124)), get(t_14019, NM(1035), SITE(16125)), get(t_14019, NM(96), SITE(16126)), Value(a0_14022), Value(a1_14023), Value(false)}; invoke(t24549, NM(162), SITE(16127), t24550, uint32_t(6)); }); });
(void)(run9_13934 = listed({made(SHAPE(286), {Value((num(get(t_14019, NM(1036), SITE(16128))) - e_14021)), get(t_14019, NM(343), SITE(16129)), Value(1.0)})}));
if (truthy(voids_13931)) {
{
Value j_14024 = ({ const Value t24551 = items_13937; ({ const Value t24552[] = {t_14019}; invoke(t24551, NM(471), SITE(16130), t24552, uint32_t(1)); }); }); Value f3_14025 = ({ const Value t24554 = element(items_13937, (num(j_14024) - 1.0)); truthy(t24554) ? t24554 : ({ const bool t24553 = close3_13936; !t24553 ? Value(t24553) : element(items_13937, (num(lengthOf(items_13937, SITE(16131))) - 1.0)); }); }); Value g_14026 = ({ const Value t24556 = element(items_13937, add(j_14024, Value(1.0))); truthy(t24556) ? t24556 : ({ const bool t24555 = close3_13936; !t24555 ? Value(t24555) : element(items_13937, 0.0); }); });
if (truthy(f1515(f3_14025, add(get(t_14019, NM(1036), SITE(16132)), Value(s2_14020))))) {
{
(void)({ const Value t24557 = voids_13931; ({ const Value t24558[] = {get(f3_14025, NM(0), SITE(16133)), get(f3_14025, NM(33), SITE(16134))}; invoke(t24557, NM(149), SITE(16135), t24558, uint32_t(2)); }); });
(void)({ const Value t24559 = voids_13931; ({ const Value t24560[] = {add(get(t_14019, NM(1036), SITE(16136)), Value(s2_14020)), get(t_14019, NM(80), SITE(16137))}; invoke(t24559, NM(62), SITE(16138), t24560, uint32_t(2)); }); });
}
} else {
(void)({ const Value t24561 = voids_13931; ({ const Value t24562[] = {add(get(t_14019, NM(1036), SITE(16139)), Value(s2_14020)), get(t_14019, NM(80), SITE(16140))}; invoke(t24561, NM(149), SITE(16141), t24562, uint32_t(2)); }); });
}
(void)({ const Value t24563 = voids_13931; ({ const Value t24564[] = {get(t_14019, NM(1036), SITE(16142)), get(t_14019, NM(1035), SITE(16143)), get(t_14019, NM(96), SITE(16144)), Value(a0_14022), Value(a1_14023), Value(false)}; invoke(t24563, NM(162), SITE(16145), t24564, uint32_t(6)); }); });
if (truthy(f1515(g_14026, Value((num(get(t_14019, NM(1036), SITE(16146))) - e_14021))))) {
(void)({ const Value t24565 = voids_13931; ({ const Value t24566[] = {get(g_14026, NM(0), SITE(16147)), get(g_14026, NM(33), SITE(16148))}; invoke(t24565, NM(62), SITE(16149), t24566, uint32_t(2)); }); });
}
(void)({ const Value t24567 = voids_13931; invoke(t24567, NM(158), SITE(16150), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t24568 = run9_13934; ({ const Value t24569[] = {t_14019}; invoke(t24568, NM(5), SITE(16151), t24569, uint32_t(1)); }); });
}
}
(void)f1510(run9_13934, undefined, go4_13938, p_13928);
if (close3_13936) {
(void)({ const Value t24570 = p_13928; invoke(t24570, NM(158), SITE(16152), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 41470
Value w1557(const Call& c) { (void)c;     Value t_14302 = c[0]; 
return ({ const Value t25192 = t_14302; ({ const Value t25193[] = {TX(1399)}; invoke(t25192, NM(45), SITE(16519), t25193, uint32_t(1)); }); });
}
// wash4 43935
Value f1687(Value l_15171, Value q2_15172, Value c2_15125, Value K_15123, Value R3_15124, Value PX_15126, Value css11_15129, double shown3_15139, Value parts3_15146) { Globals& G = *now_; 
Value k_15173 = f1685(Value((num(({ Value t27590 = get(q2_15172, NM(80), SITE(18277)); add(t27590, get(q2_15172, NM(343), SITE(18278))); })) / 2.0)), parts3_15146); Value C3_15174 = f1680(({ const Value t27591 = get(k_15173, NM(91), SITE(18279)); ({ const Value t27592[] = {Value(function(w1688, "", 2, {q2_15172}, 2))}; invoke(t27591, NM(41), SITE(18280), t27592, uint32_t(1)); }); }), K_15123);
(void)({ const Value t27593 = c2_15125; invoke(t27593, NM(148), SITE(18281), nullptr, uint32_t(0)); });
for (Walk t27594(l_15171); t27594.next();) { Value e_15177 = t27594.now();
(void)({ const Value t27595[] = {K_15123, R3_15124, get(e_15177, NM(80), SITE(18282)), get(e_15177, NM(343), SITE(18283)), get(e_15177, NM(1124), SITE(18284)), get(e_15177, NM(1121), SITE(18285))}; call(G.piece_1201, undefined, t27595, uint32_t(6)); });
}
if (({ Value t27596 = get(q2_15172, NM(1120), SITE(18286)); !equal(t27596, ({ 0.0; undefined; })); })) {
{
Value x02_15178 = ({ const Value t27597[] = {get(q2_15172, NM(702), SITE(18287)), Value(30.0)}; call(PX_15126, undefined, t27597, uint32_t(2)); }); Value x12_15179 = ({ const Value t27598[] = {get(q2_15172, NM(313), SITE(18288)), Value(30.0)}; call(PX_15126, undefined, t27598, uint32_t(2)); }); Value g_15180 = ({ const Value t27599 = c2_15125; ({ const Value t27600[] = {x02_15178, Value(0.0), x12_15179, Value(0.0)}; invoke(t27599, NM(66), SITE(18289), t27600, uint32_t(4)); }); });
(void)({ const Value t27601 = g_15180; ({ const Value t27602[] = {Value(0.0), ({ const Value t27603[] = {C3_15174, Value(((0.9 * num(get(q2_15172, NM(1120), SITE(18290)))) * shown3_15139))}; call(css11_15129, undefined, t27603, uint32_t(2)); })}; invoke(t27601, NM(68), SITE(18291), t27602, uint32_t(2)); }); });
(void)({ const Value t27604 = g_15180; ({ const Value t27605[] = {Value(1.0), ({ const Value t27606[] = {C3_15174, Value(((0.9 * num(get(q2_15172, NM(1125), SITE(18292)))) * shown3_15139))}; call(css11_15129, undefined, t27606, uint32_t(2)); })}; invoke(t27604, NM(68), SITE(18293), t27605, uint32_t(2)); }); });
(void)({ const Value t27607 = g_15180; set(c2_15125, NM(49), t27607, SITE(18294)); t27607; });
}
} else {
(void)({ const Value t27609 = ({ const Value t27608[] = {C3_15174, Value(shown3_15139)}; call(css11_15129, undefined, t27608, uint32_t(2)); }); set(c2_15125, NM(49), t27609, SITE(18295)); t27609; });
}
(void)({ const Value t27610 = c2_15125; invoke(t27610, NM(74), SITE(18296), nullptr, uint32_t(0)); });
return undefined;
}
// lane3 44024
Value f1693(double l_15227, double n3_15223, Value world_15128) { 
return ((l_15227 < n3_15223) ? Value(function(w1694, "", 0, {Value(l_15227)}, 2)) : Value(function(w1695, "", 1, {world_15128, Value(l_15227), Value(n3_15223)}, 2)));
}
// marks 44117
Value f1710(Value K_15322, Value R3_15323) { Globals& G = *now_; 
const Value t27784 = K_15322; needObject(t27784); Value c2_15324 = get(t27784, NM(127), SITE(18391)); Value PX_15325 = get(t27784, NM(419), SITE(18392)); Value PY_15326 = get(t27784, NM(420), SITE(18393)); Value world_15327 = get(t27784, NM(308), SITE(18394)); Value css11_15328 = get(t27784, NM(359), SITE(18395)); Value mixc12_15329 = get(t27784, NM(360), SITE(18396)); Value L2_15330 = get(t27784, NM(97), SITE(18397)); Value WHITE30_15331 = get(t27784, NM(1001), SITE(18398)); Value BLACK22_15332 = get(t27784, NM(1002), SITE(18399)); Value smear_15333 = get(t27784, NM(486), SITE(18400)); Value ground4_15334 = get(t27784, NM(479), SITE(18401)); Value v_15335 = get(t27784, NM(321), SITE(18402)); const Value t27785 = R3_15323; needObject(t27785); Value Q_15336 = get(t27785, NM(1129), SITE(18403)); Value M6_15337 = get(t27785, NM(1130), SITE(18404)); Value X02_15338 = get(t27785, NM(306), SITE(18405)); Value X12_15339 = get(t27785, NM(307), SITE(18406)); Value dX_15340 = get(t27785, NM(1126), SITE(18407)); Value P14_15341 = get(t27785, NM(99), SITE(18408)); Value H5_15342 = get(world_15327, NM(481), SITE(18409)); Value S37_15343 = ({ const Value t27786[] = {get(world_15327, NM(287), SITE(18410))}; call(G.marksOf_49, undefined, t27786, uint32_t(1)); }); Value land_15344 = get(world_15327, NM(287), SITE(18411)); bool uniform_15345 = (({ Value t27787 = element(Q_15336, 0.0); equal(t27787, element(Q_15336, M6_15337)); }) && ({ Value t27788 = element(Q_15336, 0.0); equal(t27788, element(Q_15336, double(i32(num(M6_15337)) >> (u32(1.0) & 31)))); })); Value white2_15347 = ({ const Value t27789[] = {get(L2_15330, NM(92), SITE(18412)), WHITE30_15331, Value(({ double t27790 = (0.45 + (0.3 * num(get(L2_15330, NM(389), SITE(18413))))); (t27790 - (0.27 * num(get(L2_15330, NM(79), SITE(18414))))); }))}; call(mixc12_15329, undefined, t27789, uint32_t(3)); }); Value at11_15349 = Value(function(w1713, "at11", 1, {Q_15336, X02_15338, dX_15340, M6_15337}, 2));
Value bare6_15350 = get(R3_15323, NM(13), SITE(18415));
Value A_2_15351 = ({ const Value t27791[] = {world_15327}; call(G.ageOf_1193, undefined, t27791, uint32_t(1)); }); Value parts3_15352 = ({ const Value t27792 = A_2_15351; ({ const Value t27793[] = {X02_15338, X12_15339}; invoke(t27792, NM(466), SITE(18416), t27793, uint32_t(2)); }); });

Value kindOf5_15356 = Value(function(w1718, "kindOf5", 1, {}, 2)); Value kinds3_15357 = ({ Arr* t27794 = array(1); spread(t27794, ({ const Value t27795[] = {({ const Value t27796 = listed({element(Q_15336, 0.0), element(Q_15336, double(i32(num(M6_15337)) >> (u32(2.0) & 31))), element(Q_15336, double(i32(num(M6_15337)) >> (u32(1.0) & 31))), element(Q_15336, double(i32((num(M6_15337) * 3.0)) >> (u32(2.0) & 31))), element(Q_15336, M6_15337)}); ({ const Value t27797[] = {kindOf5_15356}; invoke(t27796, NM(41), SITE(18417), t27797, uint32_t(1)); }); })}; construct(global(NM(161), SITE(18418)), t27795, uint32_t(1)); })); Value{t27794}; });


(void)({ Value t27798 = Value(function(w1724, "", 1, {Q_15336}, 2)); Value t27799 = get(S37_15343, NM(334), SITE(18419)); double t27800 = (0.6 * num(get(element(Q_15336, double(i32(num(M6_15337)) >> (u32(1.0) & 31))), NM(334), SITE(18420)))); f1716(t27798, t27799, t27800, 1.0, Value(function(w1725, "", 1, {}, 2)), 2.0, parts3_15352, c2_15324, M6_15337, bare6_15350, Q_15336, PX_15325, PY_15326, H5_15342, X02_15338, dX_15340, css11_15328, smear_15333, A_2_15351, mixc12_15329, WHITE30_15331, L2_15330, white2_15347); });
(void)({ Value t27801 = Value(function(w1726, "", 1, {Q_15336}, 2)); Value t27802 = get(S37_15343, NM(334), SITE(18421)); double t27803 = (0.95 * num(get(element(Q_15336, double(i32(num(M6_15337)) >> (u32(1.0) & 31))), NM(334), SITE(18422)))); f1716(t27801, t27802, t27803, 1.6, Value(function(w1727, "", 1, {}, 2)), 0.0, parts3_15352, c2_15324, M6_15337, bare6_15350, Q_15336, PX_15325, PY_15326, H5_15342, X02_15338, dX_15340, css11_15328, smear_15333, A_2_15351, mixc12_15329, WHITE30_15331, L2_15330, white2_15347); });
if (truthy(({ const bool t27804 = !truthy(f1721(Value(function(w1728, "", 1, {}, 2)), uniform_15345, Q_15336, M6_15337)); t27804 ? Value(t27804) : f1721(Value(function(w1729, "", 1, {}, 2)), uniform_15345, Q_15336, M6_15337); }))) {
(void)f1759(K_15322, R3_15323);
}
{ Box* l_15434 = box(Value(1.0));
for (bool t27805 = false;; t27805 = true) { if (t27805) { l_15434 = box(l_15434->v); (l_15434->v = Value((num(l_15434->v) + 1.0)));
 } if (!({ Value t27806 = l_15434->v; less(t27806, Value(f1723(TX(1606), M6_15337, Q_15336)), 0); })) break;
(void)({ Value t27807 = Value(function(w1730, "", 0, {Value(reinterpret_cast<uint64_t>(l_15434), 0)}, 2)); Value t27808 = Value(function(w1731, "", 1, {Value(reinterpret_cast<uint64_t>(l_15434), 0)}, 2)); f1720(t27807, TX(1578), 0.9, t27808, num(add(Value(2.0), l_15434->v)), kinds3_15357, parts3_15352, S37_15343, smear_15333, v_15335, c2_15324, at11_15349, X02_15338, dX_15340, M6_15337, bare6_15350, kindOf5_15356, PX_15325, PY_15326, H5_15342, css11_15328, A_2_15351, Q_15336, mixc12_15329, WHITE30_15331, L2_15330, white2_15347); });
} }
{ Box* l_15436 = box(Value(1.0));
for (bool t27809 = false;; t27809 = true) { if (t27809) { l_15436 = box(l_15436->v); (l_15436->v = Value((num(l_15436->v) + 1.0)));
 } if (!({ Value t27810 = l_15436->v; less(t27810, Value(f1723(TX(1405), M6_15337, Q_15336)), 0); })) break;
(void)({ Value t27811 = Value(function(w1732, "", 1, {Value(reinterpret_cast<uint64_t>(l_15436), 0)}, 2)); Value t27812 = Value(function(w1733, "", 1, {Value(reinterpret_cast<uint64_t>(l_15436), 0)}, 2)); f1720(t27811, TX(1578), 0.8, t27812, num(add(Value(4.0), l_15436->v)), kinds3_15357, parts3_15352, S37_15343, smear_15333, v_15335, c2_15324, at11_15349, X02_15338, dX_15340, M6_15337, bare6_15350, kindOf5_15356, PX_15325, PY_15326, H5_15342, css11_15328, A_2_15351, Q_15336, mixc12_15329, WHITE30_15331, L2_15330, white2_15347); });
} }
Value mid6_15362 = Value(function(w1734, "mid6", 1, {}, 2)); Value blind_15363 = get(R3_15323, NM(518), SITE(18423));
if (truthy(f1721(Value(function(w1736, "", 1, {}, 2)), uniform_15345, Q_15336, M6_15337))) {
{
Value two6_15442 = get(S37_15343, NM(1131), SITE(18424));
for (Walk t27813(({ const Value t27814[] = {(uniform_15345 ? listed({f1719(element(Q_15336, 0.0), S37_15343)}) : listed({get(S37_15343, NM(658), SITE(18425)), ({ const Value t27815 = get(S37_15343, NM(1132), SITE(18426)); truthy(t27815) ? t27815 : get(S37_15343, NM(658), SITE(18427)); })}))}; construct(global(NM(161), SITE(18428)), t27814, uint32_t(1)); })); t27813.next();) { Value K0_15443 = t27813.now();
{
Value k_15444 = (equal(K0_15443, get(S37_15343, NM(658), SITE(18431))) ? ({ const Value t27816 = get(S37_15343, NM(955), SITE(18429)); truthy(t27816) ? t27816 : get(S37_15343, NM(658), SITE(18430)); }) : K0_15443);
(void)f1720(mid6_15362, K0_15443, 0.92, Value(function(w1738, "", 2, {blind_15363, K0_15443, S37_15343}, 2)), MISSING, kinds3_15357, parts3_15352, S37_15343, smear_15333, v_15335, c2_15324, at11_15349, X02_15338, dX_15340, M6_15337, bare6_15350, kindOf5_15356, PX_15325, PY_15326, H5_15342, css11_15328, A_2_15351, Q_15336, mixc12_15329, WHITE30_15331, L2_15330, white2_15347);
for (Walk t27817((truthy(two6_15442) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t27817.next();) { Value e_15449 = t27817.now();
(void)({ Value t27818 = Value(function(w1739, "", 1, {mid6_15362, Q_15336, e_15449}, 2)); double t27819 = (truthy(two6_15442) ? 0.95 : 1.5); f1716(t27818, k_15444, 0.9, t27819, Value(function(w1740, "", 2, {blind_15363, K0_15443, S37_15343}, 2)), MISSING, parts3_15352, c2_15324, M6_15337, bare6_15350, Q_15336, PX_15325, PY_15326, H5_15342, X02_15338, dX_15340, css11_15328, smear_15333, A_2_15351, mixc12_15329, WHITE30_15331, L2_15330, white2_15347); });
}
for (Walk t27820(listed({Value((-1.0)), Value(1.0)})); t27820.next();) { Value e_15453 = t27820.now();
(void)({ Value t27821 = Value(function(w1741, "", 1, {mid6_15362, Q_15336, e_15453}, 2)); Value t27822 = (equal(K0_15443, TX(21)) ? TX(21) : k_15444); f1716(t27821, t27822, 0.85, 1.1, Value(function(w1742, "", 1, {K0_15443, S37_15343}, 2)), MISSING, parts3_15352, c2_15324, M6_15337, bare6_15350, Q_15336, PX_15325, PY_15326, H5_15342, X02_15338, dX_15340, css11_15328, smear_15333, A_2_15351, mixc12_15329, WHITE30_15331, L2_15330, white2_15347); });
}
}
}
if (!uniform_15345) {
{
(void)({ const Value t27823 = c2_15324; invoke(t27823, NM(148), SITE(18432), nullptr, uint32_t(0)); });
{ double j_15456 = std::floor((num(X02_15338) / 5.0));
for (; less(Value((j_15456 * 5.0)), X12_15339, 0); (j_15456 = (j_15456 + 1.0))) {
{
double X_15457 = (j_15456 * 5.0); Value i_15458 = ({ const Value t27825[] = {Value(Jround(((X_15457 - num(X02_15338)) / num(dX_15340)))), Value(0.0), M6_15337}; call(G.clamp9_1196, undefined, t27825, uint32_t(3)); }); Value q2_15459 = element(Q_15336, i_15458);
if (truthy(({ const bool t27826 = ((!less(get(q2_15459, NM(32), SITE(18433)), Value(0.02), 1) || less(get(q2_15459, NM(619), SITE(18434)), Value(0.1), 1)) || !f1735(q2_15459)); t27826 ? Value(t27826) : element(bare6_15350, i_15458); }))) {
continue;
}
double z_15460 = f1734(q2_15459);
(void)({ const Value t27827 = c2_15324; ({ const Value t27828[] = {({ const Value t27829[] = {Value(X_15457), Value((z_15460 - 0.3))}; call(PX_15325, undefined, t27829, uint32_t(2)); }), ({ const Value t27830[] = {({ const Value t27831[] = {Value(X_15457)}; call(H5_15342, undefined, t27831, uint32_t(1)); }), Value((z_15460 - 0.3))}; call(PY_15326, undefined, t27830, uint32_t(2)); })}; invoke(t27827, NM(149), SITE(18435), t27828, uint32_t(2)); }); });
(void)({ const Value t27832 = c2_15324; ({ const Value t27833[] = {({ const Value t27834[] = {Value((X_15457 + 2.4)), Value((z_15460 + 0.5))}; call(PX_15325, undefined, t27834, uint32_t(2)); }), ({ const Value t27835[] = {({ const Value t27836[] = {Value(X_15457)}; call(H5_15342, undefined, t27836, uint32_t(1)); }), Value((z_15460 + 0.5))}; call(PY_15326, undefined, t27835, uint32_t(2)); })}; invoke(t27832, NM(62), SITE(18436), t27833, uint32_t(2)); }); });
}
} }
(void)({ const Value t27838 = ({ const Value t27837[] = {f1712(get(S37_15343, NM(658), SITE(18437)), mixc12_15329, WHITE30_15331, L2_15330, white2_15347), Value((0.6 / (1.0 + (num(smear_15333) * 0.8))))}; call(css11_15328, undefined, t27837, uint32_t(2)); }); set(c2_15324, NM(146), t27838, SITE(18438)); t27838; });
(void)({ const double t27839 = 1.2; set(c2_15324, NM(147), Value(t27839), SITE(18439)); t27839; });
(void)({ const Value t27840 = c2_15324; invoke(t27840, NM(150), SITE(18440), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1721(Value(function(w1743, "", 1, {}, 2)), uniform_15345, Q_15336, M6_15337))) {
{
Value k_15464 = (equal(get(S37_15343, NM(658), SITE(18442)), TX(21)) ? TX(21) : get(S37_15343, NM(334), SITE(18441)));
(void)({ Value t27841 = Value(function(w1746, "", 1, {Q_15336}, 2)); f1716(t27841, k_15464, 0.75, 1.2, Value(function(w1747, "", 1, {}, 2)), MISSING, parts3_15352, c2_15324, M6_15337, bare6_15350, Q_15336, PX_15325, PY_15326, H5_15342, X02_15338, dX_15340, css11_15328, smear_15333, A_2_15351, mixc12_15329, WHITE30_15331, L2_15330, white2_15347); });
(void)({ Value t27842 = Value(function(w1748, "", 1, {Q_15336}, 2)); f1716(t27842, k_15464, 0.4, 0.9, Value(function(w1749, "", 1, {}, 2)), MISSING, parts3_15352, c2_15324, M6_15337, bare6_15350, Q_15336, PX_15325, PY_15326, H5_15342, X02_15338, dX_15340, css11_15328, smear_15333, A_2_15351, mixc12_15329, WHITE30_15331, L2_15330, white2_15347); });

Value grass2_15466 = Value(function(w1753, "grass2", 1, {}, 2)); Value wall4_15467 = Value(function(w1754, "wall4", 1, {}, 2));
(void)({ Value t27843 = Value(function(w1755, "", 1, {}, 2)); f1750(grass2_15466, t27843, Value(function(w1756, "", 1, {}, 2)), 0.0, 0.0, c2_15324, Q_15336, PX_15325, X02_15338, dX_15340, PY_15326, P14_15341, M6_15337); });
(void)({ const Value t27846 = ({ const Value t27844[] = {(truthy(get(R3_15323, NM(311), SITE(18444))) ? ({ const Value t27845[] = {get(R3_15323, NM(1133), SITE(18443)), BLACK22_15332, Value(0.35)}; call(mixc12_15329, undefined, t27845, uint32_t(3)); }) : ground4_15334)}; call(css11_15328, undefined, t27844, uint32_t(1)); }); set(c2_15324, NM(49), t27846, SITE(18445)); t27846; });
(void)({ const Value t27847 = c2_15324; invoke(t27847, NM(74), SITE(18446), nullptr, uint32_t(0)); });
Value zw_15468 = Value(function(w1757, "zw", 1, {}, 2));
if (truthy(f1721(wall4_15467, uniform_15345, Q_15336, M6_15337))) {
{
(void)f1750(wall4_15467, zw_15468, zw_15468, 0.0, 0.85, c2_15324, Q_15336, PX_15325, X02_15338, dX_15340, PY_15326, P14_15341, M6_15337);
(void)({ const Value t27852 = ({ const Value t27848[] = {({ const Value t27849[] = {({ const Value t27850 = L2_15330; ({ const Value t27851[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t27850, NM(393), SITE(18447), t27851, uint32_t(1)); }); }), get(L2_15330, NM(287), SITE(18448)), Value(0.22)}; call(mixc12_15329, undefined, t27849, uint32_t(3)); })}; call(css11_15328, undefined, t27848, uint32_t(1)); }); set(c2_15324, NM(49), t27852, SITE(18449)); t27852; });
(void)({ const Value t27853 = c2_15324; invoke(t27853, NM(74), SITE(18450), nullptr, uint32_t(0)); });
(void)f1750(wall4_15467, zw_15468, zw_15468, 0.78, 0.87, c2_15324, Q_15336, PX_15325, X02_15338, dX_15340, PY_15326, P14_15341, M6_15337);
(void)({ const Value t27858 = ({ const Value t27854[] = {({ const Value t27855[] = {({ const Value t27856 = L2_15330; ({ const Value t27857[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t27856, NM(393), SITE(18451), t27857, uint32_t(1)); }); }), get(L2_15330, NM(287), SITE(18452)), Value(0.15)}; call(mixc12_15329, undefined, t27855, uint32_t(3)); })}; call(css11_15328, undefined, t27854, uint32_t(1)); }); set(c2_15324, NM(49), t27858, SITE(18453)); t27858; });
(void)({ const Value t27859 = c2_15324; invoke(t27859, NM(74), SITE(18454), nullptr, uint32_t(0)); });
Value fade_15493 = ({ const Value t27860[] = {Value((1.0 - (num(smear_15333) / 2.4)))}; call(G.clamp9_1196, undefined, t27860, uint32_t(1)); });
if (less(fade_15493, Value(0.05), 1)) {
{
(void)({ const Value t27861 = c2_15324; invoke(t27861, NM(148), SITE(18455), nullptr, uint32_t(0)); });
{ double X_15494 = (std::ceil((num(X02_15338) / 6.0)) * 6.0);
for (; less(Value(X_15494), X12_15339, 0); (void)(X_15494 = (X_15494 + 6.0))) {
{
Value q2_15495 = f1713(Value(X_15494), Q_15336, X02_15338, dX_15340, M6_15337);
if (!f1754(q2_15495)) {
continue;
}
double z_15496 = f1757(q2_15495);
(void)({ const Value t27863 = c2_15324; ({ const Value t27864[] = {({ const Value t27865[] = {Value(X_15494), Value(z_15496)}; call(PX_15325, undefined, t27865, uint32_t(2)); }), ({ const Value t27866[] = {({ const Value t27867[] = {Value(X_15494)}; call(H5_15342, undefined, t27867, uint32_t(1)); }), Value(z_15496)}; call(PY_15326, undefined, t27866, uint32_t(2)); })}; invoke(t27863, NM(149), SITE(18456), t27864, uint32_t(2)); }); });
(void)({ const Value t27868 = c2_15324; ({ const Value t27869[] = {({ const Value t27870[] = {Value(X_15494), Value(z_15496)}; call(PX_15325, undefined, t27870, uint32_t(2)); }), ({ const Value t27871[] = {add(({ const Value t27872[] = {Value(X_15494)}; call(H5_15342, undefined, t27872, uint32_t(1)); }), Value(0.8)), Value(z_15496)}; call(PY_15326, undefined, t27871, uint32_t(2)); })}; invoke(t27868, NM(62), SITE(18457), t27869, uint32_t(2)); }); });
}
} }
(void)({ const Value t27874 = ({ const Value t27873[] = {BLACK22_15332, Value((0.3 * num(fade_15493)))}; call(css11_15328, undefined, t27873, uint32_t(2)); }); set(c2_15324, NM(146), t27874, SITE(18458)); t27874; });
(void)({ const double t27875 = 0.9; set(c2_15324, NM(147), Value(t27875), SITE(18459)); t27875; });
(void)({ const Value t27876 = c2_15324; invoke(t27876, NM(150), SITE(18460), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1721(grass2_15466, uniform_15345, Q_15336, M6_15337))) {
{
if (uniform_15345) {
(void)({ const Value t27877 = R3_15323; ({ const Value t27878[] = {X02_15338, X12_15339, Value(f1757(element(Q_15336, 0.0))), Value(0.78), Value(1.0)}; invoke(t27877, NM(619), SITE(18461), t27878, uint32_t(5)); }); });
} else {
{
Box* a2_15497 = box(null);

{ double i_15501 = 0.0;
for (; less(Value(i_15501), M6_15337, 2); (i_15501 = (i_15501 + 1.0))) {
{
Value X_15502 = add(X02_15338, Value((i_15501 * num(dX_15340))));
if (f1753(element(Q_15336, i_15501))) {
(void)({ Value t27880 = a2_15497->v; if (t27880.none()) { t27880 = X_15502; a2_15497->v = t27880; } t27880; });
} else {
(void)f1758(X_15502, a2_15497, R3_15323, zw_15468, at11_15349, Q_15336, X02_15338, dX_15340, M6_15337);
}
}
} }
(void)f1758(X12_15339, a2_15497, R3_15323, zw_15468, at11_15349, Q_15336, X02_15338, dX_15340, M6_15337);
}
}
}
}
}
}
(void)f1763(K_15322, R3_15323, f1712(TX(1578), mixc12_15329, WHITE30_15331, L2_15330, white2_15347), at11_15349);
(void)f1765(K_15322, R3_15323, white2_15347);
(void)({ land_15344; undefined; });
return undefined;
}
// function 44194
Value w1729(const Call& c) { (void)c;     Value q2_15433 = c[0]; 
return Value(less(get(q2_15433, NM(334), SITE(18513)), Value(0.5), 2));
}
// is 45505
Value f1796(Value k_16224, Value R3_16190) { 
return (truthy(get(R3_16190, NM(1199), SITE(19083))) ? ({ const Value t29335 = R3_16190; ({ const Value t29336[] = {k_16224}; invoke(t29335, NM(1199), SITE(19082), t29336, uint32_t(1)); }); }) : Value((truthy(element(R3_16190, k_16224)) ? 1.0 : 0.0)));
}
// tab 48828
Value f1845(Value T4_16767, double n3_16768, double m3_16769, Value el2_16659, Value wa_16683) { Globals& G = *now_; 
Value at11_16770 = ({ const Value t30369[] = {G.SE_1327, el2_16659, G.W4_1350}; call(G.near4_1349, undefined, t30369, uint32_t(3)); }); Value o_16771 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_16772 = 0.0;
for (; (a2_16772 < 3.0); (a2_16772 = (a2_16772 + 1.0))) {
if (less(element(wa_16683, a2_16772), Value(0.001), 1)) {
{ double k_16773 = 0.0;
for (; (k_16773 < 4.0); (k_16773 = (k_16773 + 1.0))) {
{
double g_16774 = ({ Value t30373 = ({ Value t30372 = G.W4_1350; element(t30372, k_16773); }); (num(t30373) * num(element(wa_16683, a2_16772))); });
if (truthy(g_16774)) {
{
double j_16775 = (((({ double t30375 = (num(add(Value(({ double t30374 = a2_16772; (t30374 * num(G.NS_1339)); })), at11_16770)) - 1.0); (t30375 + k_16773); }) * n3_16768) + m3_16769) * 3.0);
(void)({ const Value t30376 = o_16771; const Value t30377 = Value(0.0); const Value t30378 = element(t30376, t30377); const Value t30379 = add(t30378, Value((g_16774 * num(element(T4_16767, j_16775))))); put(t30376, t30377, t30379); t30379; });
(void)({ const Value t30380 = o_16771; const Value t30381 = Value(1.0); const Value t30382 = element(t30380, t30381); const Value t30383 = add(t30382, Value((g_16774 * num(element(T4_16767, (j_16775 + 1.0)))))); put(t30380, t30381, t30383); t30383; });
(void)({ const Value t30384 = o_16771; const Value t30385 = Value(2.0); const Value t30386 = element(t30384, t30385); const Value t30387 = add(t30386, Value((g_16774 * num(element(T4_16767, (j_16775 + 2.0)))))); put(t30384, t30385, t30387); t30387; });
}
}
}
} }
}
} }
return o_16771;
}
// show3 50964
Value f1899(Value q2_17590, Box* f3_17188, Box* dz_17180, Box* PX_17199, Box* PY_17200, Value world_17169, Box* land_17185, Box* airy2_17258, Box* tone3_17260, Box* L2_17220, Value MATS_17247, Value line__17257, Box* win3_17240, Box* c2_17167, Box* time_17182, Box* bot_17197, Box* big3_17264, Box* here3_17191, Box* turn4_17184, Value box10_17168, Box* right_17198, Box* hour_17236, Box* k_17187, Box* rests_17171, Box* carX_17194, Box* s2_17190, Box* yh_17196, Box* H0_17193, Value st4_17170, Box* ground4_17253, Box* gone__17183, Box* keep4_17271, Box* sunX_17205, Box* view10_17201, Box* along3_17368, Box* inTunnel_17277, Box* v_17177, Box* vel_17176, Box* X02_17295, Box* X12_17296, Box* line8_17256, Box* pale2_17255, Box* white2_17214, Box* sky2_17202, Box* lamps3_17233, Box* lampK_17230, Box* glare_17235, Box* thick_17237, Box* dew_17263, Box* doy_17209, Box* sunEl_17203, Box* bare6_17211, Box* autumn2_17210, Box* snow2_17212, Box* ra_17215, Box* rb_17216, Box* rt_17217, Box* RG_17181, Box* now3_17242, Box* own8_17175, Box* len_17186, Box* water5_17276, Box* seaNow_17285, Box* FARS2_17290, Box* motor_17291, Box* across2_17329, Box* frost_17250, Box* dry6_17251, Box* rock2_17254, Box* smear_17261, Box* ride4_17403, Box* veh_17405, Box* folk3_17361, Box* lives_17357, Box* herd_17365, Box* animal_17363, Box* stroll2_17362, Box* looks_17360, Box* dust2_17366, Box* blinkOn_17367, Box* headlamp_17407, Box* near11_17303, Box* clearOf_17310, Box* kit__17267, Box* SOFT7_17223, Box* LEAFS2_17245, Box* WX_17221, Box* note2_17265, Box* snowy7_17249, Box* mo_17174, Box* need3_17228, Box* facing_17207, Box* w_17172) { 
if (truthy(get(q2_17590, NM(429), SITE(21193)))) { (void)({ const Value t32610 = q2_17590; invoke(t32610, NM(429), SITE(21194), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_17590, NM(286), SITE(21195)))) { (void)f1972(q2_17590, f3_17188, dz_17180, PX_17199, PY_17200, world_17169, land_17185, airy2_17258, tone3_17260, L2_17220, MATS_17247, line__17257, win3_17240, c2_17167, time_17182, bot_17197, big3_17264, here3_17191, turn4_17184, box10_17168, right_17198, hour_17236, k_17187, carX_17194, s2_17190, yh_17196, H0_17193, st4_17170, ground4_17253, gone__17183, keep4_17271, sunX_17205, view10_17201, along3_17368, inTunnel_17277, v_17177, vel_17176, X02_17295, X12_17296, line8_17256, pale2_17255, white2_17214, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267);
 } else { (void)f1993(q2_17590, rests_17171, f3_17188, dz_17180, PX_17199, PY_17200, world_17169, land_17185, line8_17256, airy2_17258, tone3_17260, L2_17220, c2_17167, SOFT7_17223, herd_17365, time_17182, here3_17191, dust2_17366, veh_17405, turn4_17184, white2_17214, blinkOn_17367, folk3_17361, looks_17360, RG_17181, v_17177, s2_17190, frost_17250, LEAFS2_17245, stroll2_17362, st4_17170, keep4_17271, big3_17264, sunX_17205, view10_17201, along3_17368, inTunnel_17277, box10_17168, right_17198, vel_17176, k_17187, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, pale2_17255, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, lives_17357, animal_17363, headlamp_17407, near11_17303, clearOf_17310, kit__17267, WX_17221, note2_17265, gone__17183, snowy7_17249, carX_17194, mo_17174, need3_17228, facing_17207, w_17172);
 }
 }
return undefined;
}
// rivers 51214
Value f1925(double n3_17779, Value world_17169, Box* land_17185, Box* PX_17199, Box* PY_17200, Box* WX_17221, Box* f3_17188, Box* dz_17180, Box* RG_17181, Box* ra_17215, Box* rb_17216, Value box10_17168, Box* right_17198, Box* water5_17276, Value seaAt_17273, Box* c2_17167, Box* L2_17220, Box* carX_17194, Box* s2_17190, Box* yh_17196, Box* H0_17193) { Globals& G = *now_; 
if (truthy(get(get(world_17169, NM(287), SITE(21396)), NM(1316), SITE(21397)))) {
return undefined;
}
for (Walk t33015(({ const Value t33016 = get(land_17185->v, NM(1391), SITE(21398)); truthy(t33016) ? t33016 : Value(array()); })); t33015.next();) { Value b_17780 = t33015.now();
{
if (less(get(b_17780, NM(566), SITE(21399)), Value(15.0), 0)) {
continue;
}
double lean4_17781 = ((num(({ const Value t33017[] = {Value(double(i32(num(get(b_17780, NM(283), SITE(21400)))) | i32(0.0))), Value(3.0)}; call(G.hash_28, undefined, t33017, uint32_t(2)); })) - 0.5) * 0.9); Value a2_17783 = f1926(n3_17779, b_17780, lean4_17781, land_17185, PX_17199, PY_17200, WX_17221, f3_17188, dz_17180, carX_17194, s2_17190, yh_17196, H0_17193); Value e_17784 = f1926((n3_17779 + 1.0), b_17780, lean4_17781, land_17185, PX_17199, PY_17200, WX_17221, f3_17188, dz_17180, carX_17194, s2_17190, yh_17196, H0_17193); Value far6_17785 = ({ const bool t33018 = (n3_17779 > 0.0); !t33018 ? Value(t33018) : f1926((n3_17779 - 1.0), b_17780, lean4_17781, land_17185, PX_17199, PY_17200, WX_17221, f3_17188, dz_17180, carX_17194, s2_17190, yh_17196, H0_17193); }); Value tip2_17786 = ({ const Value t33025 = ({ const Value t33021 = ({ const Value t33019 = get(element(RG_17181->v, ra_17215->v), NM(152), SITE(21401)); truthy(t33019) ? t33019 : get(element(RG_17181->v, rb_17216->v), NM(152), SITE(21402)); }); truthy(t33021) ? t33021 : Value(less(({ const Value t33020 = get(element(RG_17181->v, ra_17215->v), NM(868), SITE(21403)); truthy(t33020) ? t33020 : Value(0.0); }), Value(0.6), 1)); }); truthy(t33025) ? t33025 : Value(!truthy(({ const Value t33024 = ({ const Value t33022 = far6_17785; !truthy(t33022) ? t33022 : a2_17783; }); !truthy(t33024) ? t33024 : Value(({ Value t33023 = element(a2_17783, 1.0); less(t33023, add(element(far6_17785, 1.0), Value(2.0)), 3); })); }))); });
if (((((!truthy(a2_17783) || !truthy(e_17784)) || ({ Value t33026 = element(e_17784, 1.0); less(t33026, add(element(a2_17783, 1.0), Value(2.0)), 0); })) || ({ double t33028 = ({ Value t33027 = element(a2_17783, 0.0); Jmax(num(t33027), num(element(e_17784, 0.0))); }); (t33028 < (num(get(box10_17168, NM(0), SITE(21404))) - 40.0)); })) || ({ double t33030 = ({ Value t33029 = element(a2_17783, 0.0); Jmin(num(t33029), num(element(e_17784, 0.0))); }); less(Value(t33030), add(right_17198->v, Value(40.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t33032 = water5_17276->v; !truthy(t33032) ? t33032 : Value(f2142(Value((num(({ Value t33031 = get(b_17780, NM(283), SITE(21405)); add(t33031, get(b_17780, NM(85), SITE(21406))); })) / 2.0)), land_17185, world_17169, RG_17181)); }))) {
continue;
}
Value l_17787 = Value(array());
{ double q2_17791 = 0.0;
for (; (q2_17791 <= 8.0); (q2_17791 = (q2_17791 + 1.0))) {
{
double t_17792 = (q2_17791 / 8.0); Value zz_17793 = ({ const Value t33034[] = {element(G.Z3_1403, n3_17779), element(G.Z3_1403, (n3_17779 + 1.0)), Value(t_17792)}; call(G.mix_25, undefined, t33034, uint32_t(3)); }); double off4_17794 = (((((less(({ const Value t33035[] = {Value(double(i32(num(get(b_17780, NM(283), SITE(21407)))) | i32(0.0))), Value(5.0)}; call(G.hash_28, undefined, t33035, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0) * std::sin((std::log(num(zz_17793)) * 3.4))) * num(f3_17188->v)) / num(zz_17793));
(void)({ const Value t33036 = l_17787; ({ const Value t33037[] = {listed({add(({ const Value t33038[] = {element(a2_17783, 0.0), element(e_17784, 0.0), Value(t_17792)}; call(G.mix_25, undefined, t33038, uint32_t(3)); }), Value(off4_17794)), ({ const Value t33039[] = {element(a2_17783, 1.0), element(e_17784, 1.0), Value(t_17792)}; call(G.mix_25, undefined, t33039, uint32_t(3)); }), Value(({ Value t33042 = ({ const Value t33040[] = {element(a2_17783, 2.0), element(e_17784, 2.0), Value(t_17792)}; call(G.mix_25, undefined, t33040, uint32_t(3)); }); (num(t33042) * num((truthy(tip2_17786) ? ({ const Value t33041[] = {Value(t_17792), Value((-0.02)), Value(0.75)}; call(G.ease_27, undefined, t33041, uint32_t(3)); }) : Value(1.0)))); }))})}; invoke(t33036, NM(5), SITE(21408), t33037, uint32_t(1)); }); });
}
} }
(void)({ const Value t33043 = c2_17167->v; invoke(t33043, NM(148), SITE(21409), nullptr, uint32_t(0)); });
(void)({ const Value t33044 = l_17787; ({ const Value t33045[] = {Value(function(w1927, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17167), 0)}, 2))}; invoke(t33044, NM(12), SITE(21410), t33045, uint32_t(1)); }); });
for (Walk t33046(({ const Value t33047 = l_17787; invoke(t33047, NM(160), SITE(21411), nullptr, uint32_t(0)); })); t33046.next();) { Value p_17797 = t33046.now();
(void)({ const Value t33048 = c2_17167->v; ({ const Value t33049[] = {({ Value t33050 = element(p_17797, 0.0); add(t33050, Value((num(element(p_17797, 2.0)) / 2.0))); }), element(p_17797, 1.0)}; invoke(t33048, NM(62), SITE(21412), t33049, uint32_t(2)); }); });
}
(void)({ const Value t33051 = c2_17167->v; invoke(t33051, NM(158), SITE(21413), nullptr, uint32_t(0)); });
(void)({ Value t33065 = c2_17167->v; ({ const Value t33064 = ({ const Value t33052[] = {(truthy(({ const Value t33058 = WX_17221->v; !truthy(t33058) ? t33058 : Value(less(get(WX_17221->v, NM(1392), SITE(21420)), Value(1.02), 1)); })) ? ({ const Value t33053[] = {({ const Value t33054[] = {get(L2_17220->v, NM(399), SITE(21414)), get(L2_17220->v, NM(92), SITE(21415)), Value(0.2)}; call(G.mixc_1336, undefined, t33054, uint32_t(3)); }), ({ const Value t33055 = L2_17220->v; ({ const Value t33056[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t33055, NM(393), SITE(21416), t33056, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_17221->v, NM(1392), SITE(21417))) - 1.0)))}; call(G.mixc_1336, undefined, t33053, uint32_t(3)); }) : ({ const Value t33057[] = {get(L2_17220->v, NM(399), SITE(21418)), get(L2_17220->v, NM(92), SITE(21419)), Value(0.2)}; call(G.mixc_1336, undefined, t33057, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t33059[] = {Value((num(({ const Value t33063 = ({ Value t33061; t33061 = ({ const Value t33062 = WX_17221->v; if (t33062.none()) goto L33060; get(t33062, NM(1392), SITE(21421)); }); L33060: t33061; }); truthy(t33063) ? t33063 : Value(1.0); })) - 1.0))}; call(G.clamp_24, undefined, t33059, uint32_t(1)); })))))}; call(G.css_1335, undefined, t33052, uint32_t(2)); }); set(t33065, NM(49), t33064, SITE(21422)); t33064; }); });
(void)({ const Value t33066 = c2_17167->v; invoke(t33066, NM(74), SITE(21423), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dim6 52488
Value f2007(Value q2_18443, Value a2_18444, Box* tone3_17260, Value z_18434, Box* L2_17220, Box* ground4_17253, Box* airy2_17258, Value st4_17170, Box* here3_17191) { Globals& G = *now_; if (missing(a2_18444)) a2_18444 = Value(0.0); 
return ({ const Value t35077[] = {({ const Value t35078[] = {({ const Value t35079[] = {f2124(z_18434, ({ const Value t35080 = L2_17220->v; ({ const Value t35081[] = {({ const Value t35082[] = {q2_18443}; call(G.hex2_1334, undefined, t35082, uint32_t(1)); })}; invoke(t35080, NM(393), SITE(22622), t35081, uint32_t(1)); }); }), ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191), get(L2_17220->v, NM(287), SITE(22623)), Value((0.35 * num(get(L2_17220->v, NM(79), SITE(22624)))))}; call(G.mixc_1336, undefined, t35079, uint32_t(3)); }), G.BLACK6_1412, a2_18444}; call(G.mixc_1336, undefined, t35078, uint32_t(3)); })}; call(G.css_1335, undefined, t35077, uint32_t(1)); });
}
Value w2007(const Call& c) { (void)c; Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18434 = c.fn->held_()[1]; Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17170 = c.fn->held_()[5]; Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2007(c[0], c[1], tone3_17260, z_18434, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191)); }
// puff3 53523
Value f2094(Value x_18976, Value y_18977, Value r_18978, Value col_18979, Value a2_18980, Box* c2_17167) { Globals& G = *now_; 
Value g_18981 = ({ const Value t36550 = c2_17167->v; ({ const Value t36551[] = {x_18976, y_18977, Value(0.0), x_18976, y_18977, r_18978}; invoke(t36550, NM(282), SITE(23481), t36551, uint32_t(6)); }); });
(void)({ const Value t36552 = g_18981; ({ const Value t36553[] = {Value(0.0), ({ const Value t36554[] = {col_18979, a2_18980}; call(G.css_1335, undefined, t36554, uint32_t(2)); })}; invoke(t36552, NM(68), SITE(23482), t36553, uint32_t(2)); }); });
(void)({ const Value t36555 = g_18981; ({ const Value t36556[] = {Value(0.5), ({ const Value t36557[] = {col_18979, Value((num(a2_18980) * 0.55))}; call(G.css_1335, undefined, t36557, uint32_t(2)); })}; invoke(t36555, NM(68), SITE(23483), t36556, uint32_t(2)); }); });
(void)({ const Value t36558 = g_18981; ({ const Value t36559[] = {Value(1.0), ({ const Value t36560[] = {col_18979, Value(0.0)}; call(G.css_1335, undefined, t36560, uint32_t(2)); })}; invoke(t36558, NM(68), SITE(23484), t36559, uint32_t(2)); }); });
(void)({ const Value t36561 = g_18981; set(c2_17167->v, NM(49), t36561, SITE(23485)); t36561; });
(void)({ const Value t36562 = c2_17167->v; ({ const Value t36563[] = {Value((num(x_18976) - num(r_18978))), Value((num(y_18977) - num(r_18978))), Value((num(r_18978) * 2.0)), Value((num(r_18978) * 2.0))}; invoke(t36562, NM(73), SITE(23486), t36563, uint32_t(4)); }); });
return undefined;
}
// edge5 53947
Value f2218(Value p2_19662, Value x_19619, Value w_19621) { Globals& G = *now_; 
return ({ const Value t37620[] = {Value((({ double t37621 = (num(p2_19662) - num(x_19619)); Jmin(t37621, (num(add(x_19619, w_19621)) - num(p2_19662))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp_24, undefined, t37620, uint32_t(3)); });
}
// walls 54512
Value f2248(Value c2_19827, double W6_19828, double H5_19829, double k_19830, double k2_19831, Value m3_19832, double ox_19833, double oy_19834) { 
Value d_19835 = get(({ const Value t37794 = c2_19827; ({ const Value t37795[] = {Value(0.0), Value(0.0), Value(W6_19828), Value(H5_19829)}; invoke(t37794, NM(1018), SITE(24298), t37795, uint32_t(4)); }); }), NM(724), SITE(24299)); double step3_19836 = Jmax(1.0, Jround(((k_19830 * num(m3_19832)) * 0.5))); double foot7_19837 = std::floor(Jmin((H5_19829 - 1.0), Jround((oy_19834 * k2_19831)))); Value top2_19838 = Value(array()); Value out7_19839 = Value(array());
{ double x_19845 = 0.0;
for (; (x_19845 < W6_19828); (void)(x_19845 = (x_19845 + step3_19836))) {
{
double y_19846 = 0.0;
while (((y_19846 < foot7_19837) && less(element(d_19835, ((({ double t37797 = (y_19846 * W6_19828); (t37797 + x_19845); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_19846 = (y_19846 + 1.0));
}
double full_19847 = 0.0;
{ double e_19849 = y_19846;
for (; (e_19849 < foot7_19837); (void)(e_19849 = (e_19849 + 4.0))) {
if (less(element(d_19835, ((({ double t37799 = (e_19849 * W6_19828); (t37799 + x_19845); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_19847 = (full_19847 + 1.0));
}
} }
bool solid3_19848 = ({ double t37800 = (full_19847 * 4.0); (t37800 > ((foot7_19837 - y_19846) * 0.8)); });
(void)({ const Value t37801 = top2_19838; ({ const Value t37802[] = {Value((solid3_19848 ? (((foot7_19837 - y_19846) / k2_19831) / num(m3_19832)) : 0.0))}; invoke(t37801, NM(5), SITE(24300), t37802, uint32_t(1)); }); });
}
} }
Value raw_19840 = ({ const Value t37803 = top2_19838; invoke(t37803, NM(358), SITE(24301), nullptr, uint32_t(0)); }); double n3_19841 = Jmax(2.0, Jround((((2.6 * k_19830) * num(m3_19832)) / step3_19836))); Value low9_19842 = ({ const Value t37804 = top2_19838; ({ const Value t37805[] = {Value(function(w2249, "", 2, {Value(n3_19841), top2_19838}, 2))}; invoke(t37804, NM(41), SITE(24302), t37805, uint32_t(1)); }); });
{ double i_19854 = 0.0;
for (; ({ double t37807 = i_19854; less(Value(t37807), lengthOf(top2_19838, SITE(24303)), 0); }); (i_19854 = (i_19854 + 1.0))) {
{
double v_19855 = 0.0;
{ double e_19856 = Jmax(0.0, ((i_19854 - n3_19841) + 1.0));
for (; ({ double t37809 = e_19856; (t37809 <= i_19854); }); (e_19856 = (e_19856 + 1.0))) {
(void)(v_19855 = ({ double t37810 = v_19855; Jmax(t37810, num(element(low9_19842, e_19856))); }));
} }
(void)({ double t37812 = i_19854; ({ const double t37811 = v_19855; put(top2_19838, Value(t37812), Value(t37811)); t37811; }); });
}
} }
Value thin2_19843 = Value(array());
{ double i_19857 = 0.0;
for (; ({ double t37814 = i_19857; less(Value(t37814), lengthOf(raw_19840, SITE(24304)), 0); }); (i_19857 = (i_19857 + 1.0))) {
if ((less(element(raw_19840, i_19857), Value(3.5), 1) && less(element(top2_19838, i_19857), Value(2.0), 0))) {
{
double e_19858 = i_19857;
while (((({ double t37815 = (e_19858 + 1.0); less(Value(t37815), lengthOf(raw_19840, SITE(24305)), 0); }) && less(element(raw_19840, (e_19858 + 1.0)), Value(3.5), 1)) && less(element(top2_19838, (e_19858 + 1.0)), Value(2.0), 0))) {
(e_19858 = (e_19858 + 1.0));
}
(void)({ const Value t37816 = thin2_19843; ({ const Value t37817[] = {listed({Value(((((((({ double t37818 = i_19857; (t37818 + e_19858); }) + 1.0) / 2.0) * step3_19836) / k_19830) - ox_19833) / num(m3_19832))), ({ const Value t37819 = global(NM(39), SITE(24306)); ({ Arr* t37820 = array(1); spread(t37820, ({ const Value t37821 = raw_19840; ({ const Value t37822[] = {Value(i_19857), Value((e_19858 + 1.0))}; invoke(t37821, NM(358), SITE(24307), t37822, uint32_t(2)); }); })); const Value t37820r = invoke(t37819, NM(412), SITE(24308), t37820->a, uint32_t(t37820->n)); keep(t37820); t37820r; }); })})}; invoke(t37816, NM(5), SITE(24309), t37817, uint32_t(1)); }); });
(void)(i_19857 = e_19858);
}
}
} }
(void)({ const Value t37824 = made(SHAPE(399), {Value(((-ox_19833) / num(m3_19832))), Value(((step3_19836 / k_19830) / num(m3_19832))), ({ const Value t37823 = top2_19838; invoke(t37823, NM(358), SITE(24310), nullptr, uint32_t(0)); }), thin2_19843}); set(out7_19839, NM(519), t37824, SITE(24311)); t37824; });

{ double i_19873 = 1.0;
for (; ({ double t37826 = i_19873; less(Value(t37826), lengthOf(top2_19838, SITE(24312)), 0); }); (i_19873 = (i_19873 + 1.0))) {
for (Walk t37827(listed({Value(1.0), Value((-1.0))})); t37827.next();) { Value s2_19874 = t37827.now();
{
Value a2_19875 = (less(s2_19874, Value(0.0), 1) ? element(top2_19838, (i_19873 - 1.0)) : element(top2_19838, i_19873)); Value b_19876 = (less(s2_19874, Value(0.0), 1) ? element(top2_19838, i_19873) : element(top2_19838, (i_19873 - 1.0)));
if ((((num(b_19876) - num(a2_19875)) < 1.6) || less(b_19876, Value(2.5), 0))) {
continue;
}
double x_19877 = Jmin((W6_19828 - 1.0), Jmax(0.0, ((less(s2_19874, Value(0.0), 1) ? (i_19873 + 1.0) : (i_19873 - 2.0)) * step3_19836)));
Value up6_19878 = f2250(x_19877, s2_19874, 3.4, (num(b_19876) * 0.85), k_19830, m3_19832, k2_19831, foot7_19837, W6_19828, d_19835);
if (truthy(f2251(up6_19878))) {
continue;
}
Value l0_19880 = f2250(x_19877, s2_19874, 0.7, 2.5, k_19830, m3_19832, k2_19831, foot7_19837, W6_19828, d_19835); Value low10_19882 = (truthy(({ const bool t37836 = !truthy(up6_19878); t37836 ? Value(t37836) : ({ const Value t37835 = ({ const Value t37829 = l0_19880; !truthy(t37829) ? t37829 : Value(({ Value t37828 = f2252(l0_19880); less(t37828, add(f2252(up6_19878), Value(20.0)), 1); })); }); !truthy(t37835) ? t37835 : Value((({ Value t37834 = ({ const Value t37830 = global(NM(39), SITE(24313)); ({ Arr* t37831 = array(1); spread(t37831, l0_19880); const Value t37831r = invoke(t37830, NM(412), SITE(24314), t37831->a, uint32_t(t37831->n)); keep(t37831); t37831r; }); }); (num(t37834) - num(({ const Value t37832 = global(NM(39), SITE(24315)); ({ Arr* t37833 = array(1); spread(t37833, l0_19880); const Value t37833r = invoke(t37832, NM(411), SITE(24316), t37833->a, uint32_t(t37833->n)); keep(t37833); t37833r; }); }))); }) < 90.0)); }); })) ? l0_19880 : up6_19878);
if (truthy(low10_19882)) {
(void)({ const Value t37837 = out7_19839; ({ const Value t37838[] = {listed({Value(((((i_19873 * step3_19836) / k_19830) - ox_19833) / num(m3_19832))), b_19876, ({ const Value t37839 = up6_19878; truthy(t37839) ? t37839 : low10_19882; }), s2_19874, low10_19882})}; invoke(t37837, NM(5), SITE(24317), t37838, uint32_t(1)); }); });
}
}
}
} }
return out7_19839;
}
// frost 55017
Value f2259(Value c2_19925, Value sc_19897) { 
return ({ const Value t37986 = sc_19897; ({ const Value t37987[] = {c2_19925, Value(0.9)}; invoke(t37986, NM(405), SITE(24370), t37987, uint32_t(2)); }); });
}
// function 63031
Value w2635(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_22857 = c.fn->held_()[0]; const Value own8_22899 = c.fn->held_()[1]; const double sd_22898 = num(c.fn->held_()[2]); const Value i_22894 = c.fn->held_()[3];  Value B8_22901 = c[0]; 
return ({ const Value t44637 = G.FRONT_1839; const Value t44638 = element(t44637, get(Q_22857, NM(1168), SITE(28238))); ({ const Value t44639[] = {B8_22901, Value(14.4), get(own8_22899, NM(103), SITE(28239)), Value(sd_22898), i_22894}; call(t44638, t44637, t44639, uint32_t(5)); }); });
}
// trail 65884
Value f2850(Value K_24331, Value o_24332, Value x_24333, Value y_24334, Value m3_24335) { Globals& G = *now_; 
double v_24336 = std::fabs(num(({ const Value t47790 = get(o_24332, NM(321), SITE(30240)); truthy(t47790) ? t47790 : Value(0.0); })));
if (truthy(({ const Value t47792 = ({ const bool t47791 = (v_24336 < 4.0); t47791 ? Value(t47791) : get(o_24332, NM(829), SITE(30241)); }); truthy(t47792) ? t47792 : get(K_24331, NM(311), SITE(30242)); }))) {
return undefined;
}
Value X_24337 = get(o_24332, NM(283), SITE(30243)); Value roof4_24338 = ({ const Value t47793[] = {get(K_24331, NM(308), SITE(30244)), X_24337}; call(G.roofOver_1787, undefined, t47793, uint32_t(2)); });
if (truthy(({ const Value t47803 = ({ const Value t47800 = ({ const Value t47796 = roof4_24338; truthy(t47796) ? t47796 : ({ const Value t47794 = G.FLOATS_1944; ({ const Value t47795[] = {get(o_24332, NM(88), SITE(30245))}; invoke(t47794, NM(10), SITE(30246), t47795, uint32_t(1)); }); }); }); truthy(t47800) ? t47800 : get(({ Value t47799 = get(K_24331, NM(487), SITE(30247)); element(t47799, get(({ const Value t47797 = get(K_24331, NM(308), SITE(30248)); ({ const Value t47798[] = {X_24337}; invoke(t47797, NM(289), SITE(30249), t47798, uint32_t(1)); }); }), NM(291), SITE(30250))); }), NM(290), SITE(30251)); }); truthy(t47803) ? t47803 : ({ const Value t47801 = get(K_24331, NM(346), SITE(30252)); ({ const Value t47802[] = {Value(function(w2851, "", 1, {X_24337}, 2))}; invoke(t47801, NM(8), SITE(30253), t47802, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t47804 = K_24331; needObject(t47804); Value c2_24339 = get(t47804, NM(127), SITE(30254)); Value L2_24340 = get(t47804, NM(97), SITE(30255)); Value css11_24341 = get(t47804, NM(359), SITE(30256)); Value mixc12_24342 = get(t47804, NM(360), SITE(30257)); Value time_24343 = get(t47804, NM(90), SITE(30258)); Value len_24344 = ({ const Value t47805 = get(o_24332, NM(11), SITE(30259)); truthy(t47805) ? t47805 : Value(4.5); }); Value d_24345 = ({ const Value t47806 = get(o_24332, NM(121), SITE(30260)); truthy(t47806) ? t47806 : Value(1.0); }); double much2_24346 = ({ Value t47809 = ({ const Value t47807[] = {Value((v_24336 / 32.0))}; call(G.clamp_24, undefined, t47807, uint32_t(1)); }); (num(t47809) * (0.55 + (0.45 * num(({ const Value t47808[] = {get(get(K_24331, NM(308), SITE(30261)), NM(296), SITE(30262)), Value(3600.0), Value((num(X_24337) / 90.0))}; call(G.noise_29, undefined, t47808, uint32_t(3)); }))))); }); Value col_24347 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_24348 = (Jsign(num(({ const Value t47810 = get(o_24332, NM(321), SITE(30263)); truthy(t47810) ? t47810 : Value(1.0); }))) * num(d_24345)); Value H5_24349 = get(get(K_24331, NM(308), SITE(30264)), NM(481), SITE(30265)); bool own8_24350 = !!truthy(get(o_24332, NM(1123), SITE(30266))); Value l_24351 = ({ const Value t47811[] = {get(K_24331, NM(308), SITE(30267)), (own8_24350 ? TX(1364) : ({ const Value t47812 = get(o_24332, NM(1), SITE(30268)); !t47812.none() ? t47812 : Value(5.0); })), Value((num(X_24337) - ((dir_24348 * num(len_24344)) * 0.36))), Value((dir_24348 * v_24336)), time_24343, made(SHAPE(487), {Value((own8_24350 ? 90.0 : 36.0)), Value((own8_24350 ? 40.0 : 22.0)), Value(function(w2852, "much", 1, {Value(v_24336), K_24331}, 2)), Value(function(w2853, "r", 2, {o_24332}, 2))})}; call(G.fly2_5585, undefined, t47811, uint32_t(6)); }); Value y02_24352 = ({ const Value t47813[] = {X_24337}; call(H5_24349, undefined, t47813, uint32_t(1)); });
(void)({ const Value t47814 = c2_24339; invoke(t47814, NM(148), SITE(30269), nullptr, uint32_t(0)); });
for (Walk t47815(l_24351); t47815.next();) { Value g_24357 = t47815.now();
{
const Value t47817 = listOf(({ const Value t47816[] = {g_24357, time_24343}; call(G.place4_1908, undefined, t47816, uint32_t(2)); })); Value gx_24358 = element(t47817, 0.0); Value gh_24359 = element(t47817, 1.0); double e_24360 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_24357, NM(284), SITE(30270))))) * num(m3_24335)));
(void)({ const Value t47818 = c2_24339; ({ const Value t47819[] = {Value((num(add(x_24333, Value(((num(gx_24358) - num(X_24337)) * num(m3_24335))))) - (e_24360 / 2.0))), Value(((num(y_24334) - ((num(add(({ const Value t47820[] = {gx_24358}; call(H5_24349, undefined, t47820, uint32_t(1)); }), gh_24359)) - num(y02_24352)) * num(m3_24335))) - (e_24360 / 2.0))), Value((e_24360 * 1.3)), Value(e_24360)}; invoke(t47818, NM(391), SITE(30271), t47819, uint32_t(4)); }); });
}
}
(void)({ const Value t47825 = ({ const Value t47821[] = {({ const Value t47822[] = {({ const Value t47823 = L2_24340; ({ const Value t47824[] = {col_24347}; invoke(t47823, NM(393), SITE(30272), t47824, uint32_t(1)); }); }), G.WHITE17_1982, Value(0.1)}; call(mixc12_24342, undefined, t47822, uint32_t(3)); }), Value(0.8)}; call(css11_24341, undefined, t47821, uint32_t(2)); }); set(c2_24339, NM(49), t47825, SITE(30273)); t47825; });
(void)({ const Value t47826 = c2_24339; invoke(t47826, NM(74), SITE(30274), nullptr, uint32_t(0)); });
return undefined;
}
Value w2850(const Call& c) { (void)c;  return Value(f2850(c[0], c[1], c[2], c[3], c[4])); }
// function 66906
Value w2887(const Call& c) { Globals& G = *now_; (void)c;   const Value k_24579 = c.fn->held_()[0]; const double sd_24580 = num(c.fn->held_()[1]);  Value B8_24583 = c[0]; 
return ({ const Value t48358 = G.PANEL_2042; const Value t48359 = element(t48358, k_24579); ({ const Value t48360[] = {B8_24583, Value(12.0), Value(G.H3_2023), Value(sd_24580)}; call(t48359, t48358, t48360, uint32_t(4)); }); });
}
// clip2 69029
Value f2962(Value p_25052, Value cut3_25044, Value c0_25045, Value c1_25046) { Globals& G = *now_; 
if (!truthy(cut3_25044)) {
return p_25052;
}
double x02_25053 = num(({ const Value t49782 = global(NM(39), SITE(31802)); ({ Arr* t49783 = array(1); spread(t49783, ({ const Value t49784 = p_25052; ({ const Value t49785[] = {Value(function(w2963, "", 1, {}, 2))}; invoke(t49784, NM(41), SITE(31803), t49785, uint32_t(1)); }); })); const Value t49783r = invoke(t49782, NM(411), SITE(31804), t49783->a, uint32_t(t49783->n)); keep(t49783); t49783r; }); })); double x12_25054 = num(({ const Value t49786 = global(NM(39), SITE(31805)); ({ Arr* t49787 = array(1); spread(t49787, ({ const Value t49788 = p_25052; ({ const Value t49789[] = {Value(function(w2964, "", 1, {}, 2))}; invoke(t49788, NM(41), SITE(31806), t49789, uint32_t(1)); }); })); const Value t49787r = invoke(t49786, NM(412), SITE(31807), t49787->a, uint32_t(t49787->n)); keep(t49787); t49787r; }); }));
if ((less(Value(x02_25053), c0_25045, 3) && less(Value(x12_25054), c1_25046, 2))) {
return p_25052;
}
if ((less(Value(x02_25053), c1_25046, 3) || less(Value(x12_25054), c0_25045, 2))) {
return null;
}
(void)(p_25052 = ({ const Value t49790[] = {({ const Value t49791[] = {p_25052}; call(G.ccw_2096, undefined, t49791, uint32_t(1)); }), listed({c0_25045, Value(0.0)}), listed({c0_25045, Value(1.0)}), Value((-1.0))}; call(G.half_2098, undefined, t49790, uint32_t(4)); }));
return ({ const Value t49793 = p_25052; !truthy(t49793) ? t49793 : ({ const Value t49792[] = {p_25052, listed({c1_25046, Value(0.0)}), listed({c1_25046, Value(1.0)}), Value(1.0)}; call(G.half_2098, undefined, t49792, uint32_t(4)); }); });
}
// function 69031
Value w2964(const Call& c) { (void)c;     Value q2_25056 = c[0]; 
return element(q2_25056, 0.0);
}
// fan3 69131
Value f2999(Value l_25238, double k_25239, Value c2_25240, Value n3_25241, Value uv_25242, Value w_25243, Value V3_25043, Box* at11_25067) { Globals& G = *now_; 
{ double i_25244 = 1.0;
for (; ({ double t49980 = (i_25244 + 1.0); less(Value(t49980), lengthOf(l_25238, SITE(31928)), 0); }); (i_25244 = (i_25244 + 1.0))) {
for (Walk t49981(listed({element(l_25238, 0.0), element(l_25238, i_25244), element(l_25238, (i_25244 + 1.0))})); t49981.next();) { Value q2_25245 = t49981.now();
(void)({ const Value t49982 = V3_25043; ({ const Value t49983[] = {({ Arr* t49984 = array(1); spread(t49984, q2_25245); const Value t49984r = call(at11_25067->v, undefined, t49984->a, uint32_t(t49984->n)); keep(t49984); t49984r; }), (truthy(uv_25242) ? ({ Arr* t49985 = array(1); spread(t49985, q2_25245); const Value t49985r = call(uv_25242, undefined, t49985->a, uint32_t(t49985->n)); keep(t49985); t49985r; }) : G.NIL_2108), c2_25240, Value(k_25239), n3_25241, w_25243}; invoke(t49982, NM(563), SITE(31929), t49983, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 69179
Value w3012(const Call& c) { (void)c;     Value q2_25294 = c[0]; 
return get(q2_25294, NM(442), SITE(31964));
}
// function 69354
Value w3049(const Call& c) { (void)c;     Value s2_25457 = c[0]; 
return ({ Value t50226 = get(s2_25457, NM(343), SITE(32159)); add(t50226, get(s2_25457, NM(836), SITE(32160))); });
}
// made 70222
Value w3128(const Call& c) { (void)c;      
return TX(15);
}
// over9 75887
Value f3232(Value K_26662, Value n3_26663, Value z_26664, Value i0_26665, Value N8_26666, Value x02_26667, Value dx_26668, Value SP_26669, Value Y_26670) { Globals& G = *now_; 
Value A3_26671 = ({ Value t52217 = get(K_26662, NM(487), SITE(33402)); element(t52217, get(K_26662, NM(488), SITE(33403))); }); Value B8_26672 = ({ Value t52218 = get(K_26662, NM(487), SITE(33404)); element(t52218, get(K_26662, NM(490), SITE(33405))); }); const Value t52219 = K_26662; needObject(t52219); Value c2_26673 = get(t52219, NM(127), SITE(33406)); Value css11_26674 = get(t52219, NM(359), SITE(33407)); Value mixc12_26675 = get(t52219, NM(360), SITE(33408)); Value L2_26676 = get(t52219, NM(97), SITE(33409));
Value steep2_26677 = (less(z_26664, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t52223 = less(z_26664, Value(90.0), 1); !t52223 ? Value(t52223) : ({ const Value t52222 = get(A3_26671, NM(1351), SITE(33413)); truthy(t52222) ? t52222 : get(B8_26672, NM(1351), SITE(33414)); }); })) ? ({ const Value t52220 = get(K_26662, NM(308), SITE(33410)); ({ const Value t52221[] = {get(K_26662, NM(283), SITE(33411)), Value(function(w3233, "", 1, {}, 2))}; invoke(t52220, NM(424), SITE(33412), t52221, uint32_t(2)); }); }) : Value(0.0)));
if (less(z_26664, Value(800.0), 1)) {
(void)f3234(Value(function(w3235, "", 0, {K_26662, n3_26663, z_26664, i0_26665, N8_26666, x02_26667, SP_26669, Y_26670}, 2)), steep2_26677, c2_26673);
}
if (truthy(({ const Value t52225 = element(G.ROW5_2396, z_26664); !truthy(t52225) ? t52225 : ({ const Value t52224 = get(A3_26671, NM(1638), SITE(33415)); truthy(t52224) ? t52224 : get(B8_26672, NM(1638), SITE(33416)); }); }))) {
(void)f3226(K_26662, n3_26663, z_26664, i0_26665, N8_26666, x02_26667, dx_26668, SP_26669, Y_26670);
}
if (truthy(({ const bool t52227 = equal(z_26664, Value(1800.0)); !t52227 ? Value(t52227) : ({ const Value t52226 = get(A3_26671, NM(451), SITE(33417)); truthy(t52226) ? t52226 : get(B8_26672, NM(451), SITE(33418)); }); }))) {
{
(void)({ const Value t52228 = c2_26673; invoke(t52228, NM(148), SITE(33419), nullptr, uint32_t(0)); });
bool any2_26682 = false;
double G14_26683 = 9000.0; Value sd_26684 = get(get(K_26662, NM(308), SITE(33420)), NM(296), SITE(33421));
{ double i_26685 = (std::floor(((num(i0_26665) * num(dx_26668)) / G14_26683)) - 1.0);
for (; ({ double t52230 = i_26685; (t52230 <= std::ceil(((num(add(i0_26665, N8_26666)) * num(dx_26668)) / G14_26683))); }); (i_26685 = (i_26685 + 1.0))) {
{
double X_26686 = ((i_26685 + 0.5) * G14_26683);
if ((less(({ const Value t52231[] = {sd_26684, Value(1801.0), Value(i_26685)}; call(G.hash_28, undefined, t52231, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t52232 = get(K_26662, NM(308), SITE(33422)); ({ const Value t52233[] = {Value(X_26686), Value(function(w3236, "", 1, {}, 2))}; invoke(t52232, NM(424), SITE(33423), t52233, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_26687 = (2600.0 + (1800.0 * num(({ const Value t52234[] = {sd_26684, Value(1802.0), Value(i_26685)}; call(G.hash_28, undefined, t52234, uint32_t(3)); })))); Value xa_26688 = ({ const Value t52235 = K_26662; ({ const Value t52236[] = {Value((X_26686 - (w_26687 / 2.0))), z_26664}; invoke(t52235, NM(419), SITE(33424), t52236, uint32_t(2)); }); }); Value xb_26689 = ({ const Value t52237 = K_26662; ({ const Value t52238[] = {Value((X_26686 + (w_26687 / 2.0))), z_26664}; invoke(t52237, NM(419), SITE(33425), t52238, uint32_t(2)); }); });
if ((less(xb_26689, get(get(K_26662, NM(259), SITE(33426)), NM(0), SITE(33427)), 0) || less(xa_26688, get(K_26662, NM(422), SITE(33428)), 1))) {
continue;
}

{ double e_26693 = 0.0;
for (; (e_26693 <= 16.0); (e_26693 = (e_26693 + 1.0))) {
{
Value x_26694 = ({ const Value t52240[] = {xa_26688, xb_26689, Value((e_26693 / 16.0))}; call(G.mix_25, undefined, t52240, uint32_t(3)); });
(void)({ const Value t52241 = c2_26673; const Value t52242 = element(t52241, (truthy(e_26693) ? TX(56) : TX(57))); ({ const Value t52243[] = {x_26694, Value((({ Value t52244 = f3237(x_26694, Y_26670, x02_26667, SP_26669, N8_26666); Jmax(num(t52244), num(add(get(K_26662, NM(705), SITE(33429)), Value(1.0)))); }) + 1.2))}; call(t52242, t52241, t52243, uint32_t(2)); }); });
}
} }
(void)({ const Value t52245 = c2_26673; ({ const Value t52246[] = {Value((num(xb_26689) - 14.0)), add(get(K_26662, NM(705), SITE(33430)), Value(9.0))}; invoke(t52245, NM(62), SITE(33431), t52246, uint32_t(2)); }); });
(void)({ const Value t52247 = c2_26673; ({ const Value t52248[] = {add(xa_26688, Value(22.0)), add(get(K_26662, NM(705), SITE(33432)), Value(9.0))}; invoke(t52247, NM(62), SITE(33433), t52248, uint32_t(2)); }); });
(void)({ const Value t52249 = c2_26673; invoke(t52249, NM(158), SITE(33434), nullptr, uint32_t(0)); });
(void)(any2_26682 = true);
}
} }
if (any2_26682) {
{
(void)({ const Value t52255 = ({ const Value t52250[] = {({ const Value t52251[] = {get(L2_26676, NM(287), SITE(33435)), ({ const Value t52252 = L2_26676; ({ const Value t52253[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t52252, NM(393), SITE(33436), t52253, uint32_t(1)); }); }), Value(({ double t52254 = (0.3 + (0.12 * num(get(L2_26676, NM(436), SITE(33437))))); (t52254 + (0.62 * num(get(L2_26676, NM(389), SITE(33438))))); }))}; call(mixc12_26675, undefined, t52251, uint32_t(3)); }), Value(0.82)}; call(css11_26674, undefined, t52250, uint32_t(2)); }); set(c2_26673, NM(49), t52255, SITE(33439)); t52255; });
(void)({ const Value t52256 = c2_26673; invoke(t52256, NM(74), SITE(33440), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t52258 = equal(z_26664, Value(260.0)); !t52258 ? Value(t52258) : ({ const Value t52257 = get(A3_26671, NM(1046), SITE(33441)); truthy(t52257) ? t52257 : get(B8_26672, NM(1046), SITE(33442)); }); }))) {
{
double m3_26695 = ({ Value t52259 = get(K_26662, NM(101), SITE(33443)); (num(t52259) / num(add(z_26664, get(K_26662, NM(409), SITE(33444))))); });
(void)({ const Value t52260 = c2_26673; invoke(t52260, NM(148), SITE(33445), nullptr, uint32_t(0)); });
Box* pen__26697 = box(Value(false));

(void)f3240((-0.6), pen__26697, N8_26666, i0_26665, dx_26668, c2_26673, x02_26667, SP_26669, Y_26670, m3_26695, K_26662);
(void)({ const Value t52266 = ({ const Value t52261[] = {({ const Value t52262 = K_26662; ({ const Value t52263[] = {z_26664, ({ const Value t52264 = L2_26676; ({ const Value t52265[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t52264, NM(393), SITE(33446), t52265, uint32_t(1)); }); })}; invoke(t52262, NM(408), SITE(33447), t52263, uint32_t(2)); }); }), Value(0.9)}; call(css11_26674, undefined, t52261, uint32_t(2)); }); set(c2_26673, NM(146), t52266, SITE(33448)); t52266; });
(void)({ const double t52267 = Jmax(1.6, (1.7 * m3_26695)); set(c2_26673, NM(147), Value(t52267), SITE(33449)); t52267; });
(void)({ const Value t52268 = c2_26673; invoke(t52268, NM(150), SITE(33450), nullptr, uint32_t(0)); });
(void)({ const Value t52269 = c2_26673; invoke(t52269, NM(148), SITE(33451), nullptr, uint32_t(0)); });
(void)f3240(0.45, pen__26697, N8_26666, i0_26665, dx_26668, c2_26673, x02_26667, SP_26669, Y_26670, m3_26695, K_26662);
(void)({ const Value t52272 = ({ const Value t52270[] = {({ const Value t52271[] = {get(K_26662, NM(92), SITE(33452)), get(L2_26676, NM(399), SITE(33453)), Value(0.3)}; call(mixc12_26675, undefined, t52271, uint32_t(3)); }), Value(0.7)}; call(css11_26674, undefined, t52270, uint32_t(2)); }); set(c2_26673, NM(146), t52272, SITE(33454)); t52272; });
(void)({ const double t52273 = 0.8; set(c2_26673, NM(147), Value(t52273), SITE(33455)); t52273; });
(void)({ const Value t52274 = c2_26673; invoke(t52274, NM(150), SITE(33456), nullptr, uint32_t(0)); });
(void)({ const Value t52275 = c2_26673; invoke(t52275, NM(148), SITE(33457), nullptr, uint32_t(0)); });
{ double i_26703 = std::floor(((num(i0_26665) * num(dx_26668)) / 48.0));
for (; ({ double t52277 = i_26703; (t52277 < ((num(add(i0_26665, N8_26666)) * num(dx_26668)) / 48.0)); }); (i_26703 = (i_26703 + 1.0))) {
{
double X_26704 = (i_26703 * 48.0);
if (!f3238(X_26704, K_26662)) {
continue;
}
Value x_26705 = ({ const Value t52278 = K_26662; ({ const Value t52279[] = {Value(X_26704), z_26664}; invoke(t52278, NM(419), SITE(33458), t52279, uint32_t(2)); }); }); Value y_26706 = element(Y_26670, ({ const Value t52280[] = {Value(Jround(((num(x_26705) - num(x02_26667)) / num(SP_26669)))), Value(0.0), Value((num(N8_26666) - 1.0))}; call(G.clamp_24, undefined, t52280, uint32_t(3)); }));
(void)({ const Value t52281 = c2_26673; ({ const Value t52282[] = {x_26705, y_26706}; invoke(t52281, NM(149), SITE(33459), t52282, uint32_t(2)); }); });
(void)({ const Value t52283 = c2_26673; ({ const Value t52284[] = {x_26705, Value((num(y_26706) - (6.4 * m3_26695)))}; invoke(t52283, NM(62), SITE(33460), t52284, uint32_t(2)); }); });
(void)({ const Value t52285 = c2_26673; ({ const Value t52286[] = {Value((num(x_26705) - (1.2 * m3_26695))), Value((num(y_26706) - (5.9 * m3_26695)))}; invoke(t52285, NM(149), SITE(33461), t52286, uint32_t(2)); }); });
(void)({ const Value t52287 = c2_26673; ({ const Value t52288[] = {add(x_26705, Value((1.2 * m3_26695))), Value((num(y_26706) - (5.9 * m3_26695)))}; invoke(t52287, NM(62), SITE(33462), t52288, uint32_t(2)); }); });
}
} }
(void)({ const Value t52291 = ({ const Value t52289[] = {({ const Value t52290[] = {get(K_26662, NM(92), SITE(33463)), get(L2_26676, NM(399), SITE(33464)), Value(0.35)}; call(mixc12_26675, undefined, t52290, uint32_t(3)); }), Value(0.55)}; call(css11_26674, undefined, t52289, uint32_t(2)); }); set(c2_26673, NM(146), t52291, SITE(33465)); t52291; });
(void)({ const double t52292 = 0.8; set(c2_26673, NM(147), Value(t52292), SITE(33466)); t52292; });
(void)({ const Value t52293 = c2_26673; invoke(t52293, NM(150), SITE(33467), nullptr, uint32_t(0)); });
}
}
if (((less(z_26664, Value(900.0), 0) && less(z_26664, Value(90.0), 1)) && less(get(L2_26676, NM(389), SITE(33468)), Value(0.05), 1))) {
(void)f3234(Value(function(w3241, "", 0, {K_26662, n3_26663, z_26664, i0_26665, N8_26666, x02_26667, dx_26668, SP_26669, Y_26670}, 2)), steep2_26677, c2_26673);
}
if (truthy(({ const Value t52300 = ({ const Value t52299 = ({ const Value t52297 = ({ const Value t52296 = ({ const Value t52295 = ({ const bool t52294 = equal(z_26664, Value(68.0)); !t52294 ? Value(t52294) : get(A3_26671, NM(594), SITE(33469)); }); !truthy(t52295) ? t52295 : Value(!truthy(get(A3_26671, NM(290), SITE(33470)))); }); !truthy(t52296) ? t52296 : Value(!truthy(get(A3_26671, NM(532), SITE(33471)))); }); !truthy(t52297) ? t52297 : Value(!truthy(get(A3_26671, NM(536), SITE(33472)))); }); !truthy(t52299) ? t52299 : Value(!truthy(get(({ Value t52298 = get(K_26662, NM(487), SITE(33473)); element(t52298, get(K_26662, NM(490), SITE(33474))); }), NM(536), SITE(33475)))); }); !truthy(t52300) ? t52300 : Value(!truthy(get(K_26662, NM(529), SITE(33476)))); }))) {
(void)f3247(K_26662, Y_26670, i0_26665, N8_26666, x02_26667, dx_26668, SP_26669);
}
return undefined;
}
Value w3232(const Call& c) { (void)c;  return Value(f3232(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 75889
Value w3233(const Call& c) { (void)c;     Value q2_26679 = c[0]; 
return Value((truthy(get(q2_26679, NM(1351), SITE(33477))) ? 1.0 : 0.0));
}
// y 77413
Value f3282(Value X_26993, Value zz_26994, Value K_26968, Value land_26976) { 
return ({ const Value t52935 = K_26968; ({ const Value t52936[] = {(less(zz_26994, Value(60.0), 0) ? ({ const Value t52937 = get(K_26968, NM(308), SITE(33832)); ({ const Value t52938[] = {X_26993}; invoke(t52937, NM(481), SITE(33833), t52938, uint32_t(1)); }); }) : ({ const Value t52939 = land_26976; ({ const Value t52940[] = {X_26993, zz_26994}; invoke(t52939, NM(6), SITE(33834), t52940, uint32_t(2)); }); })), zz_26994}; invoke(t52935, NM(420), SITE(33835), t52936, uint32_t(2)); }); });
}
// halo4 82532
Value f3385(Value K_27704) { Globals& G = *now_; 
double v_27705 = ({ Value t54443 = get(get(K_27704, NM(97), SITE(34704)), NM(79), SITE(34705)); (num(t54443) * num(({ const Value t54441 = get(K_27704, NM(308), SITE(34706)); ({ const Value t54442[] = {get(K_27704, NM(283), SITE(34707)), call(G.LIGHTS_2572, undefined, nullptr, uint32_t(0))}; invoke(t54441, NM(424), SITE(34708), t54442, uint32_t(2)); }); }))); });
if ((v_27705 < 0.03)) {
return undefined;
}
const Value t54444 = K_27704; needObject(t54444); Value c2_27706 = get(t54444, NM(127), SITE(34709)); Value L2_27707 = get(t54444, NM(97), SITE(34710)); Value y_27708 = ({ const Value t54445 = K_27704; ({ const Value t54446[] = {({ const Value t54447 = get(K_27704, NM(308), SITE(34711)); ({ const Value t54448[] = {get(K_27704, NM(283), SITE(34712))}; invoke(t54447, NM(481), SITE(34713), t54448, uint32_t(1)); }); }), Value(900.0)}; invoke(t54445, NM(420), SITE(34714), t54446, uint32_t(2)); }); }); double H5_27709 = (truthy(get(get(K_27704, NM(259), SITE(34717)), NM(103), SITE(34718))) ? (num(get(get(K_27704, NM(259), SITE(34715)), NM(103), SITE(34716))) * 0.42) : 340.0); Value g_27710 = ({ const Value t54449 = c2_27706; ({ const Value t54450[] = {Value(0.0), Value((num(y_27708) - H5_27709)), Value(0.0), y_27708}; invoke(t54449, NM(66), SITE(34719), t54450, uint32_t(4)); }); });
(void)({ const Value t54451 = g_27710; ({ const Value t54452[] = {Value(0.0), ({ const Value t54453 = K_27704; ({ const Value t54454[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t54453, NM(359), SITE(34720), t54454, uint32_t(2)); }); })}; invoke(t54451, NM(68), SITE(34721), t54452, uint32_t(2)); }); });
(void)({ const Value t54455 = g_27710; ({ const Value t54456[] = {Value(0.55), ({ const Value t54457 = K_27704; ({ const Value t54458[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_27705))}; invoke(t54457, NM(359), SITE(34722), t54458, uint32_t(2)); }); })}; invoke(t54455, NM(68), SITE(34723), t54456, uint32_t(2)); }); });
(void)({ const Value t54459 = g_27710; ({ const Value t54460[] = {Value(1.0), ({ const Value t54461 = K_27704; ({ const Value t54462[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_27705))}; invoke(t54461, NM(359), SITE(34724), t54462, uint32_t(2)); }); })}; invoke(t54459, NM(68), SITE(34725), t54460, uint32_t(2)); }); });
(void)({ const Value t54463 = g_27710; set(c2_27706, NM(49), t54463, SITE(34726)); t54463; });
(void)({ const Value t54464 = c2_27706; ({ const Value t54465[] = {get(get(K_27704, NM(259), SITE(34727)), NM(0), SITE(34728)), Value((num(y_27708) - H5_27709)), Value(({ Value t54466 = get(K_27704, NM(422), SITE(34729)); (num(t54466) - num(get(get(K_27704, NM(259), SITE(34730)), NM(0), SITE(34731)))); })), Value((H5_27709 + 4.0))}; invoke(t54464, NM(73), SITE(34732), t54465, uint32_t(4)); }); });
(void)({ L2_27707; undefined; });
return undefined;
}
// function 93337
Value w3644(const Call& c) { (void)c;   const Value c2_29880 = c.fn->held_()[0]; const Value P14_29872 = c.fn->held_()[1]; const Value a2_29873 = c.fn->held_()[2]; const Value h4_29874 = c.fn->held_()[3];  const Value t58900 = listOf(c[0]); Value x_29889 = element(t58900, 0.0); Value y_29890 = element(t58900, 1.0); Value i_29891 = c[1]; 
return ({ const Value t58901 = c2_29880; const Value t58902 = element(t58901, (truthy(i_29891) ? TX(56) : TX(57))); ({ const Value t58903[] = {({ const Value t58904 = P14_29872; ({ const Value t58905[] = {add(a2_29873, Value((num(x_29889) * num(h4_29874))))}; invoke(t58904, NM(300), SITE(37425), t58905, uint32_t(1)); }); }), ({ const Value t58906 = P14_29872; ({ const Value t58907[] = {Value((num(y_29890) * num(h4_29874)))}; invoke(t58906, NM(367), SITE(37426), t58907, uint32_t(1)); }); })}; call(t58902, t58901, t58903, uint32_t(2)); }); });
}
// r 96570
Value f3720(double n3_30549, double i_30533) { Globals& G = *now_; 
return ({ const Value t60477[] = {Value(i_30533), Value(n3_30549), Value(91.0)}; call(G.hash_28, undefined, t60477, uint32_t(3)); });
}
// function 103064
Value w3888(const Call& c) { (void)c;   const Value K_31742 = c.fn->held_()[0]; const Value k_31768 = c.fn->held_()[1];  Value X_31770 = c[0]; 
return Value(((num(add(X_31770, Value((num(get(K_31742, NM(11), SITE(39689))) / 2.0)))) * 100.0) * num(k_31768)));
}
// prof 103380
Value f3941(Value z_32102, Value O2_32052, Value len_31848, Box* topH_31880, Value base9_32054, Value roof4_32055, Value E2_31837, Value bay4_32056) { Globals& G = *now_; 
const Value t64354 = listOf(({ const Value t64351 = O2_32052; ({ const Value t64352[] = {({ const Value t64353[] = {z_32102, Value(1.0), Value((num(len_31848) - 1.0))}; call(G.clamp_24, undefined, t64353, uint32_t(3)); })}; invoke(t64351, NM(6), SITE(40156), t64352, uint32_t(1)); }); })); Value t_32103 = element(t64354, 0.0); Value b_32104 = element(t64354, 1.0);
(void)(t_32103 = ({ const Value t64359 = ({ Value t64356; t64356 = ({ const Value t64357 = topH_31880->v; if (t64357.none()) goto L64355; ({ const Value t64358[] = {z_32102}; call(t64357, undefined, t64358, uint32_t(1)); }); }); L64355: t64356; }); !t64359.none() ? t64359 : t_32103; }));
(void)(b_32104 = Value(Jmax(num(base9_32054), ({ Value t64360 = b_32104; Jmin(num(t64360), (num(t_32103) - 6.0)); }))));
(void)(t_32103 = Value(Jmin(({ Value t64361 = t_32103; Jmax(num(t64361), num(add(b_32104, Value(5.0)))); }), num(roof4_32055))));
if (truthy(({ const Value t64364 = get(E2_31837, NM(1160), SITE(40157)); !truthy(t64364) ? t64364 : Value(less(z_32102, element(({ const Value t64362 = get(E2_31837, NM(1160), SITE(40158)); ({ const Value t64363[] = {Value((-1.0))}; invoke(t64362, NM(6), SITE(40159), t64363, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_32103 = Value(({ Value t64367 = t_32103; Jmin(num(t64367), ({ Value t64366 = add(b_32104, Value(5.0)); Jmax(num(t64366), num(({ const Value t64365[] = {get(E2_31837, NM(1160), SITE(40160)), z_32102}; call(G.line4_3197, undefined, t64365, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t64369 = ({ const Value t64368 = get(E2_31837, NM(335), SITE(40161)); !truthy(t64368) ? t64368 : Value(less(z_32102, element(get(E2_31837, NM(335), SITE(40162)), 0.0), 1)); }); !truthy(t64369) ? t64369 : Value(less(z_32102, element(get(E2_31837, NM(335), SITE(40163)), 1.0), 0)); }))) {
(void)(t_32103 = Value(({ Value t64370 = t_32103; Jmax(num(t64370), num(element(get(E2_31837, NM(335), SITE(40164)), 2.0))); })));
}
if (truthy(({ const Value t64372 = ({ const Value t64371 = bay4_32056; !truthy(t64371) ? t64371 : Value(less(z_32102, element(bay4_32056, 0.0), 1)); }); !truthy(t64372) ? t64372 : Value(less(z_32102, element(bay4_32056, 1.0), 0)); }))) {
(void)(t_32103 = Value(({ Value t64373 = t_32103; Jmin(num(t64373), num(get(get(E2_31837, NM(1701), SITE(40165)), NM(38), SITE(40166)))); })));
}
return listed({t_32103, b_32104});
}
// function 103411
Value w3948(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_31837 = c.fn->held_()[0]; const Value len_31848 = c.fn->held_()[1];  Value a2_32132 = c[0]; 
return Value(less(({ const Value t64414[] = {get(E2_31837, NM(560), SITE(40175)), Value((num(get(a2_32132, NM(0), SITE(40176))) / num(len_31848)))}; call(G.line4_3197, undefined, t64414, uint32_t(2)); }), Value(0.8), 0));
}
// function 103417
Value w3952(const Call& c) { (void)c;   const double tw_31852 = num(c.fn->held_()[0]); const double kE_31854 = num(c.fn->held_()[1]); const double S37_31842 = num(c.fn->held_()[2]); const double sideY_31851 = num(c.fn->held_()[3]); const double th_31853 = num(c.fn->held_()[4]); const double TT_31844 = num(c.fn->held_()[5]);  Value p_32158 = c[0]; 
return ({ Value t64483 = element(p_32158, 0.0); f3933(t64483, element(p_32158, 1.0), Value(0.0), tw_31852, kE_31854, S37_31842, sideY_31851, th_31853, TT_31844); });
}
// function 103482
Value w3969(const Call& c) { (void)c;     Value v_32212 = c[0]; Value q2_32213 = c[1]; 
return add(v_32212, element(get(q2_32213, NM(702), SITE(40224)), 1.0));
}
// function 103977
Value w4063(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32685 = c.fn->held_()[0]; const Value v_32686 = c.fn->held_()[1]; const Value q2_32669 = c.fn->held_()[2]; const double at11_32690 = num(c.fn->held_()[3]);   
(void)({ const Value t65009[] = {P14_32685, Value((num(element(v_32686, 1.0)) * 0.5)), add(element(v_32686, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_3215, undefined, t65009, uint32_t(5)); });
if (truthy(get(q2_32669, NM(1719), SITE(40433)))) { (void)({ const Value t65010 = q2_32669; ({ const Value t65011[] = {P14_32685}; invoke(t65010, NM(1719), SITE(40434), t65011, uint32_t(1)); }); });
 } else { (void)({ Value t65013 = ({ const Value t65012[] = {element(v_32686, 0.0), element(v_32686, 2.0), Value(0.62)}; call(G.I_3202, undefined, t65012, uint32_t(3)); }); Value t65014 = ({ 0.0; undefined; }); f4066(P14_32685, Value((at11_32690 * 1.06)), t65013, 1.0, TX(2304), t65014, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// studio 131619
Value f4205(Value x_33593, Value i_33594, double X_33595, double Y_33596, double k_33597, Value w_33598, double d_33599, Value opt_33600, Value floor9_33601) { Globals& G = *now_; 
Value a2_33602 = element(G.ART_1142, i_33594); double m3_33603 = (X_33595 + ((num(({ Value t67349 = get(a2_33602, NM(646), SITE(41628)); add(t67349, get(a2_33602, NM(171), SITE(41629))); })) / 2.0) * k_33597)); double L2_33604 = (num(lengthOf(a2_33602, SITE(41630))) * k_33597); double H5_33605 = (num(get(a2_33602, NM(481), SITE(41631))) * k_33597);
(void)({ const Value t67350 = x_33593; invoke(t67350, NM(54), SITE(41632), nullptr, uint32_t(0)); });
(void)({ const Value t67351 = x_33593; invoke(t67351, NM(148), SITE(41633), nullptr, uint32_t(0)); });
(void)({ const Value t67352 = x_33593; ({ const Value t67353[] = {Value(0.0), Value(0.0), w_33598, Value((Y_33596 - 5.0))}; invoke(t67352, NM(391), SITE(41634), t67353, uint32_t(4)); }); });
(void)({ const Value t67354 = x_33593; invoke(t67354, NM(414), SITE(41635), nullptr, uint32_t(0)); });
(void)f4206(m3_33603, (Y_33596 - (H5_33605 * 0.62)), (L2_33604 * 0.74), (H5_33605 * 1.25), listed({listed({Value(0.0), TX(2532)}), listed({Value(0.45), TX(2533)}), listed({Value(1.0), TX(2534)})}), x_33593);
(void)({ const Value t67355 = x_33593; invoke(t67355, NM(61), SITE(41636), nullptr, uint32_t(0)); });
(void)({ const Value t67356 = x_33593; invoke(t67356, NM(54), SITE(41637), nullptr, uint32_t(0)); });
(void)({ const Value t67357 = x_33593; invoke(t67357, NM(148), SITE(41638), nullptr, uint32_t(0)); });
(void)({ const Value t67358 = x_33593; ({ const Value t67359[] = {Value(0.0), Value((Y_33596 - 5.0)), w_33598, add(floor9_33601, Value(5.0))}; invoke(t67358, NM(391), SITE(41639), t67359, uint32_t(4)); }); });
(void)({ const Value t67360 = x_33593; invoke(t67360, NM(414), SITE(41640), nullptr, uint32_t(0)); });
(void)({ double t67361 = (num(floor9_33601) * 1.05); f4206(m3_33603, (Y_33596 - 5.0), (L2_33604 * 0.72), t67361, listed({listed({Value(0.0), TX(2535)}), listed({Value(0.5), TX(2536)}), listed({Value(1.0), TX(2534)})}), x_33593); });
(void)({ const Value t67362 = x_33593; invoke(t67362, NM(61), SITE(41641), nullptr, uint32_t(0)); });
Value c2_33607 = ({ const Value t67363 = global(NM(30), SITE(41642)); ({ const Value t67364[] = {TX(453)}; invoke(t67363, NM(721), SITE(41643), t67364, uint32_t(1)); }); });
(void)({ const double t67365 = Jround((num(w_33598) * d_33599)); set(c2_33607, NM(51), Value(t67365), SITE(41644)); t67365; });
(void)({ const double t67366 = Jround((num(floor9_33601) * d_33599)); set(c2_33607, NM(481), Value(t67366), SITE(41645)); t67366; });
Value r_33608 = ({ const Value t67367 = c2_33607; ({ const Value t67368[] = {TX(454)}; invoke(t67367, NM(722), SITE(41646), t67368, uint32_t(1)); }); });
(void)({ const Value t67369 = r_33608; ({ const Value t67370[] = {Value(d_33599), Value(d_33599)}; invoke(t67369, NM(122), SITE(41647), t67370, uint32_t(2)); }); });
(void)({ const Value t67371 = r_33608; invoke(t67371, NM(54), SITE(41648), nullptr, uint32_t(0)); });
(void)({ const Value t67372 = r_33608; ({ const Value t67373[] = {Value(1.0), Value((-1.0))}; invoke(t67372, NM(122), SITE(41649), t67373, uint32_t(2)); }); });
(void)f1568(r_33608, i_33594, Value(X_33595), Value(0.0), Value(k_33597), opt_33600);
(void)({ const Value t67374 = r_33608; invoke(t67374, NM(61), SITE(41650), nullptr, uint32_t(0)); });
(void)({ const Value t67375 = TX(1750); set(r_33608, NM(65), t67375, SITE(41651)); t67375; });
Value g_33609 = ({ const Value t67376 = r_33608; ({ const Value t67377[] = {Value(0.0), Value(0.0), Value(0.0), floor9_33601}; invoke(t67376, NM(66), SITE(41652), t67377, uint32_t(4)); }); });
(void)({ const Value t67378 = g_33609; ({ const Value t67379[] = {Value(0.0), TX(2537)}; invoke(t67378, NM(68), SITE(41653), t67379, uint32_t(2)); }); });
(void)({ const Value t67380 = g_33609; ({ const Value t67381[] = {Value(0.45), TX(2538)}; invoke(t67380, NM(68), SITE(41654), t67381, uint32_t(2)); }); });
(void)({ const Value t67382 = g_33609; ({ const Value t67383[] = {Value(0.85), TX(1454)}; invoke(t67382, NM(68), SITE(41655), t67383, uint32_t(2)); }); });
(void)({ const Value t67384 = g_33609; set(r_33608, NM(49), t67384, SITE(41656)); t67384; });
(void)({ const Value t67385 = r_33608; ({ const Value t67386[] = {Value(0.0), Value(0.0), w_33598, floor9_33601}; invoke(t67385, NM(73), SITE(41657), t67386, uint32_t(4)); }); });
(void)({ const Value t67387 = x_33593; ({ const Value t67388[] = {c2_33607, Value(0.0), Value(Y_33596), w_33598, floor9_33601}; invoke(t67387, NM(329), SITE(41658), t67388, uint32_t(5)); }); });
(void)f4206(m3_33603, (Y_33596 + 0.5), (L2_33604 * 0.52), Jmax(3.0, (k_33597 * 0.1)), listed({listed({Value(0.0), TX(2539)}), listed({Value(0.75), TX(1507)}), listed({Value(1.0), TX(1454)})}), x_33593);
for (Walk t67389(get(a2_33602, NM(683), SITE(41659))); t67389.next();) { Value q2_33618 = t67389.now();
(void)({ double t67390 = (X_33595 + (num(get(q2_33618, NM(0), SITE(41660))) * k_33597)); double t67391 = ((num(get(q2_33618, NM(313), SITE(41661))) * k_33597) * 0.7); f4206(t67390, (Y_33596 + 0.5), t67391, 2.6, listed({listed({Value(0.0), TX(2540)}), listed({Value(1.0), TX(1454)})}), x_33593); });
}
return undefined;
}
// asking2 139486
Value f4290(Value s2_34044, Value c2_34045, Value k_34046, Value base9_34047, Box* HANDS2_33817, Box* ch2_33835, Box* stamp3_33828) { Globals& G = *now_; 
Value D9_34048 = element(G.DOOMED_159, k_34046); Value d_34049 = get(get(s2_34044, NM(1815), SITE(42491)), NM(1818), SITE(42492)); Value asked4_34050 = ({ const Value t68240 = ({ Value t68238; t68238 = ({ const Value t68239 = d_34049; if (t68239.none()) goto L68237; get(t68239, NM(1854), SITE(42493)); }); L68237: t68238; }); truthy(t68240) ? t68240 : Value(array()); }); bool all6_34051 = less(lengthOf(asked4_34050, SITE(42494)), Value(2.0), 1); Value g_34052 = get(base9_34047, NM(1847), SITE(42495));
for (Walk t68241(listed({TX(2705), TX(2706), TX(2707)})); t68241.next();) { Value w_34053 = t68241.now();
(void)({ const Value t68242 = g_34052; ({ const Value t68243[] = {(truthy(({ const Value t68245 = asked4_34050; ({ const Value t68246[] = {w_34053}; invoke(t68245, NM(401), SITE(42500), t68246, uint32_t(1)); }); })) ? made(SHAPE(634), {get(element(HANDS2_33817->v, w_34053), NM(18), SITE(42496)), element(get(D9_34048, NM(1200), SITE(42497)), w_34053), Value(array())}) : made(SHAPE(631), {TX(26), listed({({ const Value t68244[] = {glue({TX(2708), get(element(HANDS2_33817->v, w_34053), NM(18), SITE(42498))}), listed({TX(210), get(c2_34045, NM(1), SITE(42499)), w_34053}), made(SHAPE(644), {TX(2709), (truthy(f4296(s2_34044, c2_34045, stamp3_33828)) ? TX(26) : TX(2631))})}; call(ch2_33835->v, undefined, t68244, uint32_t(3)); })})}))}; invoke(t68242, NM(5), SITE(42501), t68243, uint32_t(1)); }); });
}
return ({ Obj* t68247 = object(5); copyInto(t68247, base9_34047); t68247->put(NM(1829), get(D9_34048, NM(18), SITE(42502))); t68247->put(NM(1309), Value(all6_34051)); t68247->put(NM(107), listed({TX(1121), Value(toStr(get(c2_34045, NM(1), SITE(42503))))})); t68247->put(NM(60), (all6_34051 ? glue({TX(2710), get(D9_34048, NM(1834), SITE(42504))}) : get(D9_34048, NM(631), SITE(42505)))); Value{t68247}; });
}
// dream2 139056
Value f4304(Value s2_34078, Box* die2_33834) { Globals& G = *now_; 
Value l_34079 = ({ const Value t68296 = global(NM(2), SITE(42558)); ({ const Value t68297[] = {G.DOOMED_159}; invoke(t68296, NM(557), SITE(42559), t68297, uint32_t(1)); }); }); Value gone2_34080 = ({ const Value t68298 = get(get(s2_34078, NM(1815), SITE(42560)), NM(1821), SITE(42561)); truthy(t68298) ? t68298 : Value(array()); }); double n3_34081 = std::floor(({ Value t68301 = ({ const Value t68299[] = {({ const Value t68300 = get(s2_34078, NM(296), SITE(42562)); truthy(t68300) ? t68300 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_33834->v, undefined, t68299, uint32_t(3)); }); (num(t68301) * num(lengthOf(l_34079, SITE(42563)))); })); Value d_34082 = get(get(s2_34078, NM(1815), SITE(42564)), NM(1818), SITE(42565));
if (truthy(d_34082)) {
return listed({get(d_34082, NM(88), SITE(42566))});
}
return ({ const Value t68306 = ({ const Value t68304 = ({ const Value t68302 = l_34079; ({ const Value t68303[] = {Value(function(w4305, "", 2, {l_34079, Value(n3_34081)}, 2))}; invoke(t68302, NM(41), SITE(42567), t68303, uint32_t(1)); }); }); ({ const Value t68305[] = {Value(function(w4306, "", 1, {gone2_34080}, 2))}; invoke(t68304, NM(4), SITE(42568), t68305, uint32_t(1)); }); }); ({ const Value t68307[] = {Value(0.0), Value(2.0)}; invoke(t68306, NM(358), SITE(42569), t68307, uint32_t(2)); }); });
}
// slow4 140092
Value f4425(Value part_34441, double v_34442, Value c2_34406) { 
(void)({ const double t69503 = ({ double t69502 = Jmin(num(element(c2_34406, part_34441)), 2.0); Jmax(t69502, (num(element(c2_34406, part_34441)) - v_34442)); }); put(c2_34406, part_34441, Value(t69503)); t69503; });
return undefined;
}
// function 140316
Value w4449(const Call& c) { (void)c;   const Value n3_34521 = c.fn->held_()[0];  Value x_34522 = c[0]; 
return Value(equal(get(x_34522, NM(1752), SITE(43748)), n3_34521));
}
// function 140432
Value w4461(const Call& c) { Globals& G = *now_; (void)c;   const Value p_34580 = c.fn->held_()[0];  Value x_34581 = c[0]; 
return Value(!equal(get(({ Value t69889 = G.FAULTS_4151; element(t69889, get(x_34581, NM(101), SITE(43922))); }), NM(1694), SITE(43923)), p_34580));
}
// mayEnter 141355
Value f4474(Value s2_34610, Value key7_34611, Value ref_34612) { Globals& G = *now_; 
Value q2_34613 = f4466(s2_34610, key7_34611);
if (!truthy(q2_34613)) {
return made(SHAPE(700), {TX(3035)});
}
if (truthy(get(q2_34613, NM(887), SITE(44012)))) {
return made(SHAPE(701), {TX(26), null, q2_34613, Value(array())});
}
Value drive3_34614 = (truthy(({ const Value t69996 = Value(toStr(ref_34612)); ({ const Value t69997[] = {TX(1928)}; invoke(t69996, NM(468), SITE(44015), t69997, uint32_t(1)); }); })) ? ({ Value t69995 = get(s2_34610, NM(1897), SITE(44013)); element(t69995, num(element(({ const Value t69993 = Value(toStr(ref_34612)); ({ const Value t69994[] = {TX(255)}; invoke(t69993, NM(45), SITE(44014), t69994, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t69998 = drive3_34614; !truthy(t69998) ? t69998 : Value(!equal(get(drive3_34614, NM(341), SITE(44016)), key7_34611)); }))) {
return made(SHAPE(700), {TX(3036)});
}
Value car3_34615 = (truthy(drive3_34614) ? ({ const Value t69999[] = {s2_34610, drive3_34614}; call(G.lent_4305, undefined, t69999, uint32_t(2)); }) : (equal(ref_34612, TX(3037)) ? get(s2_34610, NM(1890), SITE(44017)) : ({ const Value t70000[] = {s2_34610, ref_34612}; call(G.own7_4218, undefined, t70000, uint32_t(2)); })));
if (!truthy(car3_34615)) {
return made(SHAPE(700), {TX(3038)});
}
double et_34616 = ({ Value t70002 = ({ const Value t70001[] = {car3_34615}; call(G.expected_4214, undefined, t70001, uint32_t(1)); }); Jmin(num(t70002), (f4384(car3_34615, undefined, undefined) * 1.0)); }); Value all6_34617 = ({ Arr* t70003 = array(2); t70003->push(Value(et_34616)); spread(t70003, ({ const Value t70008 = ({ const Value t70006 = ({ const Value t70004 = get(car3_34615, NM(1802), SITE(44018)); ({ const Value t70005[] = {Value(function(w4475, "", 1, {}, 2))}; invoke(t70004, NM(4), SITE(44019), t70005, uint32_t(1)); }); }); ({ const Value t70007[] = {Value(function(w4476, "", 1, {}, 2))}; invoke(t70006, NM(41), SITE(44020), t70007, uint32_t(1)); }); }); ({ const Value t70009[] = {Value((-8.0))}; invoke(t70008, NM(358), SITE(44021), t70009, uint32_t(1)); }); })); Value{t70003}; }); double quick2_34618 = (num(({ const Value t70010 = global(NM(39), SITE(44022)); ({ Arr* t70011 = array(1); spread(t70011, all6_34617); const Value t70011r = invoke(t70010, NM(411), SITE(44023), t70011->a, uint32_t(t70011->n)); keep(t70011); t70011r; }); })) * 0.997);
Value off3_34619 = TX(26);
if (less(get(s2_34610, NM(861), SITE(44024)), Value(0.0), 0)) {
(void)(off3_34619 = TX(3039));
} else {
if ((equal(get(q2_34613, NM(389), SITE(44025)), TX(2985)) && less(get(s2_34610, NM(1849), SITE(44026)), Value(1.0), 0))) {
(void)(off3_34619 = TX(2749));
} else {
if (truthy(({ const bool t70013 = equal(get(q2_34613, NM(389), SITE(44027)), TX(2985)); !t70013 ? Value(t70013) : ({ const Value t70012 = get(s2_34610, NM(1888), SITE(44028)); truthy(t70012) ? t70012 : get(s2_34610, NM(1889), SITE(44029)); }); }))) {
(void)(off3_34619 = TX(3040));
} else {
if (truthy(({ const bool t70014 = !equal(get(q2_34613, NM(389), SITE(44030)), TX(2985)); !t70014 ? Value(t70014) : get(s2_34610, NM(1889), SITE(44031)); }))) {
(void)(off3_34619 = TX(3041));
} else {
if (!truthy(({ const Value t70015[] = {s2_34610, car3_34615}; call(G.ready5_4215, undefined, t70015, uint32_t(2)); }))) {
(void)(off3_34619 = (({ Value t70017 = get(car3_34615, NM(901), SITE(44033)); less(t70017, ({ const Value t70016[] = {s2_34610}; call(G.stamp2_4217, undefined, t70016, uint32_t(1)); }), 1); }) ? TX(2687) : (truthy(get(car3_34615, NM(1804), SITE(44032))) ? TX(3042) : TX(2769))));
} else {
if (less(get(get(car3_34615, NM(1824), SITE(44034)), NM(37), SITE(44035)), Value(4.0), 2)) {
(void)(off3_34619 = TX(3043));
} else {
if (truthy(({ const Value t70020 = get(q2_34613, NM(1371), SITE(44036)); !truthy(t70020) ? t70020 : Value(!truthy(({ const Value t70018 = get(q2_34613, NM(1371), SITE(44037)); ({ const Value t70019[] = {get(car3_34615, NM(302), SITE(44038))}; invoke(t70018, NM(401), SITE(44039), t70019, uint32_t(1)); }); }))); }))) {
(void)(off3_34619 = TX(3044));
} else {
if (truthy(({ const Value t70021 = get(q2_34613, NM(1032), SITE(44040)); !truthy(t70021) ? t70021 : Value(less(Value(quick2_34618), get(q2_34613, NM(1032), SITE(44041)), 0)); }))) {
(void)(off3_34619 = glue({TX(3045)}));
} else {
if (truthy(({ const Value t70022 = get(q2_34613, NM(717), SITE(44042)); !truthy(t70022) ? t70022 : Value(less(Value(quick2_34618), get(q2_34613, NM(717), SITE(44043)), 1)); }))) {
(void)(off3_34619 = TX(3046));
} else {
if (truthy(({ const Value t70027 = ({ const Value t70026 = get(q2_34613, NM(1925), SITE(44044)); !truthy(t70026) ? t70026 : ({ Value t70024; t70024 = ({ const Value t70025 = get(get(s2_34610, NM(1815), SITE(44045)), NM(104), SITE(44046)); if (t70025.none()) goto L70023; element(t70025, get(q2_34613, NM(1925), SITE(44047))); }); L70023: t70024; }); }); !truthy(t70027) ? t70027 : Value(!truthy(drive3_34614)); }))) {
(void)(off3_34619 = TX(3047));
} else {
if (truthy(({ const Value t70031 = ({ const Value t70029 = ({ const Value t70028 = get(q2_34613, NM(362), SITE(44048)); !truthy(t70028) ? t70028 : Value(!truthy(drive3_34614)); }); !truthy(t70029) ? t70029 : Value(!equal(ref_34612, TX(3037))); }); !truthy(t70031) ? t70031 : Value(({ Value t70030 = get(get(q2_34613, NM(362), SITE(44049)), NM(907), SITE(44050)); !equal(t70030, get(car3_34615, NM(1), SITE(44051))); })); }))) {
(void)(off3_34619 = TX(3048));
} else {
if (truthy(({ const Value t70032 = get(q2_34613, NM(362), SITE(44052)); !truthy(t70032) ? t70032 : Value(equal(ref_34612, TX(3037))); }))) {
(void)(off3_34619 = TX(3049));
} else {
if (truthy(({ const Value t70037 = ({ const Value t70036 = get(q2_34613, NM(1960), SITE(44053)); !truthy(t70036) ? t70036 : ({ Value t70034; t70034 = ({ const Value t70035 = get(car3_34615, NM(645), SITE(44054)); if (t70035.none()) goto L70033; get(t70035, NM(1918), SITE(44055)); }); L70033: t70034; }); }); !truthy(t70037) ? t70037 : Value(false); }))) {
(void)(off3_34619 = TX(26));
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
Value miss_34620 = ({ Value t70039 = ({ const Value t70038[] = {car3_34615, Value(quick2_34618)}; call(G.trapOf_4212, undefined, t70038, uint32_t(2)); }); f4385(s2_34610, car3_34615, Value(quick2_34618), t70039, Value((!truthy(get(car3_34615, NM(1842), SITE(44056))) && !truthy(drive3_34614)))); }); Value parts3_34621 = (truthy(drive3_34614) ? Value(array()) : ({ const Value t70044 = listed({listed({TX(3050), get(q2_34613, NM(1881), SITE(44057))}), listed({TX(3051), (truthy(({ const Value t70041[] = {s2_34610, q2_34613, car3_34615}; call(G.isThere_4302, undefined, t70041, uint32_t(3)); })) ? Value(0.0) : ({ const Value t70040 = get(q2_34613, NM(1961), SITE(44058)); truthy(t70040) ? t70040 : Value(0.0); }))}), listed({TX(17), (truthy(({ const Value t70043[] = {s2_34610, q2_34613, car3_34615}; call(G.isThere_4302, undefined, t70043, uint32_t(3)); })) ? Value(0.0) : ({ const Value t70042[] = {q2_34613, car3_34615}; call(G.tripFuel_4303, undefined, t70042, uint32_t(2)); }))})}); ({ const Value t70045[] = {Value(function(w4477, "", 1, {}, 2))}; invoke(t70044, NM(4), SITE(44059), t70045, uint32_t(1)); }); })); Value fee_34622 = ({ const Value t70046[] = {({ const Value t70047 = parts3_34621; ({ const Value t70048[] = {Value(function(w4478, "", 1, {}, 2))}; invoke(t70047, NM(41), SITE(44060), t70048, uint32_t(1)); }); })}; call(G.sum3_4123, undefined, t70046, uint32_t(1)); });
if (truthy(({ const bool t70049 = !truthy(off3_34619); !t70049 ? Value(t70049) : lengthOf(miss_34620, SITE(44061)); }))) {
(void)(off3_34619 = glue({get(({ Value t70050 = G.GEAR_4219; element(t70050, element(miss_34620, 0.0)); }), NM(18), SITE(44062)), TX(3052), get(({ Value t70051 = G.GEAR_4219; element(t70051, element(miss_34620, 0.0)); }), NM(1922), SITE(44063)), TX(3053)}));
}
if ((!truthy(off3_34619) && less(get(s2_34610, NM(861), SITE(44064)), fee_34622, 0))) {
(void)(off3_34619 = TX(2963));
}
bool must_34623 = ((!!truthy(({ Value t70053; t70053 = ({ const Value t70054 = get(s2_34610, NM(1851), SITE(44065)); if (t70054.none()) goto L70052; get(t70054, NM(84), SITE(44066)); }); L70052: t70053; })) && ({ Value t70055 = get(get(s2_34610, NM(1851), SITE(44067)), NM(84), SITE(44068)); equal(t70055, get(car3_34615, NM(1), SITE(44069))); })) && equal(get(q2_34613, NM(389), SITE(44070)), TX(2989)));
if (((!truthy(off3_34619) && must_34623) && ({ Value t70057 = get(s2_34610, NM(1894), SITE(44071)); less(t70057, ({ const Value t70056[] = {s2_34610}; call(G.stamp2_4217, undefined, t70056, uint32_t(1)); }), 1); }))) {
(void)(off3_34619 = TX(3054));
}
if (truthy(({ const Value t70061 = ({ const Value t70060 = ({ const bool t70058 = !truthy(off3_34619); !t70058 ? Value(t70058) : get(q2_34613, NM(362), SITE(44072)); }); !truthy(t70060) ? t70060 : Value(({ Value t70059 = get(s2_34610, NM(861), SITE(44073)); less(t70059, get(get(q2_34613, NM(362), SITE(44074)), NM(1934), SITE(44075)), 0); })); }); !truthy(t70061) ? t70061 : Value(!truthy(get(get(q2_34613, NM(362), SITE(44076)), NM(784), SITE(44077)))); }))) {
(void)(off3_34619 = TX(3055));
}
return made(SHAPE(702), {off3_34619, q2_34613, car3_34615, drive3_34614, miss_34620, fee_34622, parts3_34621, Value(must_34623)});
}
// function 141491
Value w4493(const Call& c) { (void)c;   const Value e_34658 = c.fn->held_()[0];  Value k3_34666 = c[0]; 
return Value(({ Value t70294 = element(get(e_34658, NM(1969), SITE(44310)), k3_34666); !equal(t70294, get(e_34658, NM(1967), SITE(44311))); }));
}
// function 143791
Value w4691(const Call& c) { (void)c;   const Value s2_35353 = c.fn->held_()[0];  Value p2_35372 = c[0]; 
return f4694(p2_35372, ({ const Value t72523 = get(s2_35353, NM(2042), SITE(46320)); !t72523.none() ? t72523 : Value(0.4); }));
}
// function 144598
Value w4762(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35642 = c[0]; 
(void)({ const Value t73126 = p2_35642; ({ const Value t73127[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(3740)}; invoke(t73126, NM(313), SITE(46642), t73127, uint32_t(5)); }); });
(void)({ const Value t73128 = G.HAM_4450; ({ const Value t73129[] = {Value(function(w4763, "", 2, {p2_35642}, 2))}; invoke(t73128, NM(12), SITE(46643), t73129, uint32_t(1)); }); });
return undefined;
}
// at 145045
Value w4805(const Call& c) { Globals& G = *now_; (void)c;   const double y02_35759 = num(c.fn->held_()[0]); const Value clear_35760 = c.fn->held_()[1]; const Value G14_35757 = c.fn->held_()[2]; const Value d_35758 = c.fn->held_()[3]; const Value mx_35762 = c.fn->held_()[4];  Value t_35763 = c[0]; 
Value y_35764 = ({ const Value t73385[] = {Value(y02_35759), clear_35760, ({ const Value t73386[] = {t_35763, Value(0.25), Value(2.7)}; call(G.S17_4419, undefined, t73386, uint32_t(3)); })}; call(G.mix21_4415, undefined, t73385, uint32_t(3)); }); Value x_35765 = ({ Value t73389 = get(G14_35757, NM(1805), SITE(46784)); add(t73389, Value(({ double t73388 = (num(d_35758) * 1.0); (t73388 * num(({ const Value t73387[] = {t_35763, Value(3.0), Value(4.4)}; call(G.S17_4419, undefined, t73387, uint32_t(3)); }))); }))); }); double pull2_35766 = (truthy(({ const Value t73390[] = {t_35763, Value(0.25), Value(2.7)}; call(G.on4_4420, undefined, t73390, uint32_t(3)); })) ? 1.0 : 0.0); double sw_35767 = (less(t_35763, Value(3.0), 1) ? ({ double t73391 = (0.04 * std::sin(((num(t_35763) - 3.0) * 5.0))); (t73391 * std::exp(((-(num(t_35763) - 3.0)) * 0.7))); }) : 0.0); Value m3_35768 = ({ Value t73392 = listed({listed({Value(0.0), mx_35762, TX(3792)}), listed({Value(2.9), mx_35762, TX(3792)}), listed({Value(4.4), add(mx_35762, Value((num(d_35758) * 0.35))), TX(773)})}); f4697(t_35763, TX(2706), t73392, made(SHAPE(173), {Value((-num(d_35758)))})); });
if (less(t_35763, Value(2.8), 0)) {
(void)({ const Value t73393[] = {m3_35768, Value((({ double t73394 = (num(get(G14_35757, NM(1805), SITE(46785))) * num(d_35758)); Jmax(t73394, ((num(mx_35762) * num(d_35758)) - 0.55)); }) * num(d_35758))), t_35763}; call(G.haul2_4472, undefined, t73393, uint32_t(3)); });
}
if (truthy(({ const Value t73395[] = {t_35763, Value(2.9), Value(4.4)}; call(G.on4_4420, undefined, t73395, uint32_t(3)); }))) {
{
(void)({ const double t73396 = (-num(d_35758)); set(m3_35768, NM(121), Value(t73396), SITE(46786)); t73396; });
(void)({ const double t73397 = (((-(num(get(m3_35768, NM(0), SITE(46787))) - num(mx_35762))) * num(d_35758)) / 0.42); set(m3_35768, NM(93), Value(t73397), SITE(46788)); t73397; });
(void)({ const double t73398 = 1.0; set(m3_35768, NM(108), Value(t73398), SITE(46789)); t73398; });
(void)({ const Value t73399 = made(SHAPE(3), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_35768, NM(99), t73399, SITE(46790)); t73399; });
}
}
return made(SHAPE(777), {made(SHAPE(771), {Value(1.0)}), Value(1.0), listed({m3_35768}), listed({({ const Value t73400[] = {G14_35757, get(G14_35757, NM(302), SITE(46791)), y_35764, x_35765, get(G14_35757, NM(349), SITE(46792)), t_35763, Value(pull2_35766), made(SHAPE(778), {Value(sw_35767)}), d_35758}; call(G.slung_4471, undefined, t73400, uint32_t(9)); })}), (truthy(pull2_35766) ? listed({({ const Value t73401[] = {add(x_35765, Value((num(d_35758) * 0.1))), Value((({ double t73402 = (num(get(G14_35757, NM(1805), SITE(46793))) * num(d_35758)); Jmax(t73402, ((num(mx_35762) * num(d_35758)) - 0.55)); }) * num(d_35758))), t_35763}; call(G.handchain_4474, undefined, t73401, uint32_t(3)); })}) : Value(array()))});
}
// at11 146176
Value f4869(Value id_36035, Value P14_35985) { 
return element(get(P14_35985, NM(6), SITE(47282)), id_36035);
}
// function 146339
Value w4912(const Call& c) { (void)c;     Value p2_36103 = c[0]; 
return ({ const Value t74598 = p2_36103; ({ const Value t74599[] = {Value(0.0), Value(0.0), Value(function(w4913, "", 1, {}, 2))}; invoke(t74598, NM(546), SITE(47403), t74599, uint32_t(3)); }); });
}
// function 147476
Value w4986(const Call& c) { Globals& G = *now_; (void)c;   const Value l_36311 = c.fn->held_()[0];  Value p2_36318 = c[0]; 
(void)({ const Value t75212 = p2_36318; ({ const Value t75213[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4107), G.INK14_4555, Value(0.004)}; invoke(t75212, NM(313), SITE(47739), t75213, uint32_t(7)); }); });
(void)({ const Value t75214 = l_36311; ({ const Value t75215[] = {Value(function(w4987, "", 2, {p2_36318}, 2))}; invoke(t75214, NM(12), SITE(47740), t75215, uint32_t(1)); }); });
(void)({ const Value t75216 = p2_36318; ({ const Value t75217[] = {Value(0.095), Value(0.05), Value(0.02), TX(3853), G.INK14_4555, Value(0.004)}; invoke(t75216, NM(133), SITE(47741), t75217, uint32_t(6)); }); });
return undefined;
}
// slide3 147668
Value f5037(Value t_36493, double x02_36488, Value G14_36485, double t0_36487) { Globals& G = *now_; 
return ({ const Value t75425[] = {Value(x02_36488), Value((num(get(G14_36485, NM(171), SITE(47889))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_36493) - t0_36487))) * 1.8))))}; call(G.mix24_4551, undefined, t75425, uint32_t(3)); });
}
// function 149202
Value w5242(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_37239 = c.fn->held_()[0]; const Value told4_37241 = c.fn->held_()[1]; const Value q2_37238 = c.fn->held_()[2];  Value k_37248 = c[0]; 
return ({ const bool t76831 = ((num(n3_37239) - num(({ const Value t76826 = element(told4_37241, k_37248); !t76826.none() ? t76826 : Value((-99.0)); }))) > 5.0); !t76831 ? Value(t76831) : ({ const bool t76830 = !truthy(element(element(G.STORIES3_4645, k_37248), 2.0)); t76830 ? Value(t76830) : ({ const Value t76827 = element(G.STORIES3_4645, k_37248); const Value t76828 = element(t76827, Value(2.0)); ({ const Value t76829[] = {q2_37238}; call(t76828, t76827, t76829, uint32_t(1)); }); }); }); });
}
// setRule 157121
Value f5402(Value k_37899, Value v_37900) { Globals& G = *now_; 
if (truthy(({ const Value t78266 = get(G.S36_4958, NM(2158), SITE(50120)); !truthy(t78266) ? t78266 : Value(!truthy(({ const Value t78264 = G.OURS3_5072; ({ const Value t78265[] = {k_37899}; invoke(t78264, NM(401), SITE(50121), t78265, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_37899, TX(387)) && equal(get(G.S36_4958, NM(997), SITE(50122)), TX(15)))) {
{
if ((!truthy(v_37900) || equal(v_37900, call(G.boxNow_5001, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t78267 = v_37900; set(G.S36_4958, NM(2229), t78267, SITE(50123)); t78267; });
(void)({ const Value t78268 = G.store4_3928; ({ const Value t78269[] = {TX(4434), v_37900}; invoke(t78268, NM(328), SITE(50124), t78269, uint32_t(2)); }); });
if (truthy(get(G.S36_4958, NM(2158), SITE(50125)))) {
{
(void)f5373();
(void)f5411();
}
} else {
(void)f5400(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S36_4958, NM(2184), SITE(50126)), k_37899), v_37900)) {
return undefined;
}
(void)({ const Value t78270 = v_37900; put(get(G.S36_4958, NM(2184), SITE(50127)), k_37899, t78270); t78270; });
if (truthy(({ const Value t78273 = ({ const Value t78271 = G.TASTE_277; ({ const Value t78272[] = {k_37899}; invoke(t78271, NM(401), SITE(50128), t78272, uint32_t(1)); }); }); !truthy(t78273) ? t78273 : Value(!equal(k_37899, TX(526))); }))) {
{
(void)({ const Value t78274 = G.store4_3928; ({ const Value t78275[] = {TX(4432), (truthy(get(G.S36_4958, NM(2158), SITE(50134))) ? ({ Value t78278 = get(G.runs3_5127, NM(1352), SITE(50131)); ({ const Value t78277 = ({ Obj* t78276 = object(2); copyInto(t78276, get(get(G.runs3_5127, NM(1352), SITE(50129)), NM(2184), SITE(50130))); { const Name k_ = nameOf(k_37899); t78276->put(k_, v_37900); } Value{t78276}; }); set(t78278, NM(2184), t78277, SITE(50132)); t78277; }); }) : get(G.S36_4958, NM(2184), SITE(50133)))}; invoke(t78274, NM(328), SITE(50135), t78275, uint32_t(2)); }); });
if ((!truthy(v_37900) && equal(k_37899, TX(4435)))) {
(void)({ const Value t78279[] = {Value(false)}; call(G.hand4_5013, undefined, t78279, uint32_t(1)); });
}
(void)f5373();
(void)f5411();
return undefined;
}
}
(void)f5400(undefined);
return undefined;
}
Value w5402(const Call& c) { (void)c;  return Value(f5402(c[0], c[1])); }
// send 158462
Value w5433(const Call& c) { Globals& G = *now_; (void)c;     Value k_38011 = c[0]; Value v_38012 = c[1]; 
return ({ const Value t79250 = G.host3_4939; ({ const Value t79251[] = {TX(2552), made(SHAPE(946), {k_38011, v_38012})}; invoke(t79250, NM(2174), SITE(51256), t79251, uint32_t(2)); }); });
}
// __export 2
Value w5438(const Call& c) { Globals& G = *now_; (void)c;     Value target_38022 = c[0]; Value all6_38023 = c[1]; Value name_38024{};
for (Keys t79280(all6_38023); t79280.next();) { name_38024 = t79280.now();
(void)({ const Value t79281[] = {target_38022, name_38024, made(SHAPE(966), {element(all6_38023, name_38024), Value(true)})}; call(G.__defProp_1, undefined, t79281, uint32_t(3)); });
}
return undefined;
}
// function 223
Value w5481(const Call& c) { (void)c;     Value q2_38088 = c[0]; 
return Value(!equal(q2_38088, TX(26)));
}
// function 246
Value w5487(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t79631 = listOf(c[0]); Value k_38108 = element(t79631, 0.0); Value v_38109 = element(t79631, 1.0); 
return listed({k_38108, listed({({ const Value t79632[] = {Value(({ Value t79633 = element(v_38109, 0.0); (num(t79633) / Jmax(1.0, num(lengthOf(get(self, NM(1123), SITE(51616)), SITE(51617))))); }))}; call(G.r1_9, undefined, t79632, uint32_t(1)); }), Value(Jround(num(element(v_38109, 1.0))))})});
}
// ease 413
Value w5512(const Call& c) { Globals& G = *now_; (void)c;     Value x_38173 = c[0]; Value a2_38174 = c[1]; Value b_38175 = c[2]; 
return ({ const Value t79805[] = {({ const Value t79806[] = {Value(({ double t79807 = (num(x_38173) - num(a2_38174)); (t79807 / (num(b_38175) - num(a2_38174))); }))}; call(G.clamp_24, undefined, t79806, uint32_t(1)); })}; call(G.S_26, undefined, t79805, uint32_t(1)); });
}
// event 686
Value w5543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_38267 = c[0]; Value t79967 = c[1]; if (t79967.undef()) t79967 = Value(0.0); Value a2_38268 = t79967; 
Value t_38269 = ({ const Value t79968 = get(self, NM(89), SITE(51860)); truthy(t79968) ? t79968 : Value(object()); });
if ((equal(e_38267, Value(1.0)) && (less(get(t_38269, NM(2361), SITE(51861)), Value(0.5), 1) || less(get(t_38269, NM(362), SITE(51862)), Value(0.12), 1)))) {
(void)({ const Value t79969 = self; ({ const Value t79970[] = {({ const Value t79971[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t79972 = get(t_38269, NM(362), SITE(51863)); truthy(t79972) ? t79972 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp_24, undefined, t79971, uint32_t(3)); })}; invoke(t79969, NM(832), SITE(51864), t79970, uint32_t(1)); }); });
} else {
if (equal(e_38267, Value(24.0))) {
(void)({ const Value t79973 = self; ({ const Value t79974[] = {Value(3.4)}; invoke(t79973, NM(832), SITE(51865), t79974, uint32_t(1)); }); });
} else {
if ((equal(e_38267, Value(5.0)) || equal(e_38267, Value(6.0)))) {
(void)({ const Value t79975 = self; ({ const Value t79976[] = {Value(2.8)}; invoke(t79975, NM(832), SITE(51866), t79976, uint32_t(1)); }); });
} else {
if (equal(e_38267, Value(20.0))) {
(void)({ const Value t79977 = self; ({ const Value t79978[] = {Value(2.2)}; invoke(t79977, NM(832), SITE(51867), t79978, uint32_t(1)); }); });
} else {
if (equal(e_38267, Value(3.0))) {
(void)({ const Value t79979 = self; ({ const Value t79980[] = {Value(1.0)}; invoke(t79979, NM(832), SITE(51868), t79980, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_38268; undefined; });
return undefined;
}
// function 1688
Value w5636(const Call& c) { Globals& G = *now_; (void)c;     Value a2_38840 = c[0]; Value b_38841 = c[1]; 
return Value(({ Value t81263 = ({ const Value t81259 = G.GROUPED_146; ({ const Value t81260[] = {a2_38840}; invoke(t81259, NM(471), SITE(53041), t81260, uint32_t(1)); }); }); (num(t81263) - num(({ const Value t81261 = G.GROUPED_146; ({ const Value t81262[] = {b_38841}; invoke(t81261, NM(471), SITE(53042), t81262, uint32_t(1)); }); }))); }));
}
// drums 2047
Value f5691(Value p_39131, Value s2_39132, Value x_39133, Value y_39134, double h4_39135, double n3_39136, Value ink_39137, Value bed3_39138, Value SOFT7_39118) { if (missing(ink_39137)) ink_39137 = TX(4776); if (missing(bed3_39138)) bed3_39138 = TX(4777); 
(void)(s2_39132 = ({ const Value t81778 = Value(toStr(s2_39132)); ({ const Value t81779[] = {Value(n3_39136), TX(335)}; invoke(t81778, NM(964), SITE(53483), t81779, uint32_t(2)); }); }));
double w_39139 = (h4_39135 * 0.82); double W6_39140 = (n3_39136 * w_39139);
(void)({ const Value t81780 = p_39131; ({ const Value t81781[] = {Value(((num(x_39133) - (W6_39140 / 2.0)) - 2.0)), Value((num(y_39134) - (h4_39135 * 0.68))), Value((W6_39140 + 4.0)), Value((h4_39135 * 1.36)), Value(2.0), TX(4778), TX(4779)}; invoke(t81780, NM(259), SITE(53484), t81781, uint32_t(7)); }); });
{ double i_39141 = 0.0;
for (; (i_39141 < n3_39136); (i_39141 = (i_39141 + 1.0))) {
{
double l_39142 = ({ double t81783 = (num(x_39133) - (W6_39140 / 2.0)); (t81783 + (i_39141 * w_39139)); });
(void)({ const Value t81784 = p_39131; ({ const Value t81785[] = {Value((l_39142 + 0.6)), Value((num(y_39134) - (h4_39135 * 0.62))), Value((w_39139 - 1.2)), Value((h4_39135 * 1.24)), bed3_39138}; invoke(t81784, NM(391), SITE(53485), t81785, uint32_t(5)); }); });
(void)({ const Value t81786 = p_39131; ({ const Value t81787[] = {Value((l_39142 + 0.6)), Value((num(y_39134) - (h4_39135 * 0.62))), Value((w_39139 - 1.2)), Value((h4_39135 * 0.22)), TX(1494)}; invoke(t81786, NM(391), SITE(53486), t81787, uint32_t(5)); }); });
(void)({ const Value t81788 = p_39131; ({ const Value t81789[] = {Value((l_39142 + 0.6)), add(y_39134, Value((h4_39135 * 0.4))), Value((w_39139 - 1.2)), Value((h4_39135 * 0.22)), TX(1494)}; invoke(t81788, NM(391), SITE(53487), t81789, uint32_t(5)); }); });
if (!equal(({ Value t81790 = s2_39132; element(t81790, i_39141); }), TX(335))) {
(void)({ const Value t81791 = p_39131; ({ const Value t81792[] = {({ Value t81793 = s2_39132; element(t81793, i_39141); }), Value((l_39142 + (w_39139 / 2.0))), y_39134, Value((h4_39135 * 0.8)), ink_39137, SOFT7_39118}; invoke(t81791, NM(2429), SITE(53488), t81792, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// back 2222
Value w5711(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_39117 = c.fn->held_()[0];  Value p_39244 = c[0]; Value S37_39245 = c[1]; 
(void)({ const Value t82048 = p_39244; ({ const Value t82049[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(4854), TX(4855), Value(1.3)}; invoke(t82048, NM(402), SITE(53645), t82049, uint32_t(5)); }); });
(void)({ const Value t82050 = p_39244; ({ const Value t82051[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(4856)}; invoke(t82050, NM(2441), SITE(53646), t82051, uint32_t(5)); }); });
(void)({ const Value t82052 = p_39244; ({ const Value t82053[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(4812)}; invoke(t82052, NM(130), SITE(53647), t82053, uint32_t(4)); }); });
(void)({ const Value t82054 = p_39244; ({ const Value t82055[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t82056 = p_39244; ({ const Value t82057[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t82056, NM(1025), SITE(53648), t82057, uint32_t(3)); }); })}; invoke(t82054, NM(450), SITE(53649), t82055, uint32_t(5)); }); });
(void)({ const Value t82058 = p_39244; ({ const Value t82059[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(4857), TX(4858)}; invoke(t82058, NM(196), SITE(53650), t82059, uint32_t(5)); }); });
(void)({ const Value t82060 = p_39244; ({ const Value t82061[] = {S37_39245, Value(88.0), made(SHAPE(1020), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(4859), TX(4859), TX(4860)}), TX(4861)})}; invoke(t82060, NM(2430), SITE(53651), t82061, uint32_t(3)); }); });
(void)({ const Value t82062 = p_39244; ({ const Value t82063[] = {S37_39245, Value(63.0), Value(14.5), TX(4859), made(SHAPE(1021), {ITAL_39117, TX(4791)})}; invoke(t82062, NM(2431), SITE(53652), t82063, uint32_t(5)); }); });
(void)({ const Value t82064 = p_39244; ({ const Value t82065[] = {add(TX(4862), get(S37_39245, NM(2432), SITE(53653))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(4863)}; invoke(t82064, NM(696), SITE(53654), t82065, uint32_t(5)); }); });
(void)({ const Value t82066 = p_39244; ({ const Value t82067[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(4864), TX(4865)}; invoke(t82066, NM(259), SITE(53655), t82067, uint32_t(7)); }); });
Value names6_39246 = listed({TX(4866), TX(4867), TX(4868), TX(4869), TX(4870)});
(void)({ const Value t82068 = get(self, NM(349), SITE(53656)); ({ const Value t82069[] = {Value(function(w5712, "", 2, {p_39244, names6_39246}, 2))}; invoke(t82068, NM(12), SITE(53657), t82069, uint32_t(1)); }); });
{ double i_39250 = 0.0;
for (; (i_39250 < 3.0); (i_39250 = (i_39250 + 1.0))) {
{
(void)({ const Value t82071 = p_39244; ({ const Value t82072[] = {Value((84.0 + (i_39250 * 17.0))), Value(84.0), Value(4.6), ({ const Value t82073 = p_39244; ({ const Value t82074[] = {Value((84.0 + (i_39250 * 17.0))), Value(84.0), Value(5.0)}; invoke(t82073, NM(2442), SITE(53658), t82074, uint32_t(3)); }); })}; invoke(t82071, NM(130), SITE(53659), t82072, uint32_t(4)); }); });
(void)({ const Value t82075 = p_39244; ({ const Value t82076[] = {TX(1547), Value(2.4), Value((84.0 + (i_39250 * 17.0))), Value(84.0), Value((84.0 + (i_39250 * 17.0))), Value(77.0)}; invoke(t82075, NM(92), SITE(53660), t82076, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 3042
Value w5772(const Call& c) { (void)c;   const Value p_39667 = c.fn->held_()[0];  const Value t83259 = listOf(c[0]); Value c2_39679 = element(t83259, 0.0); Value on13_39680 = element(t83259, 1.0); Value i_39681 = c[1]; 
return ({ const Value t83260 = p_39667; ({ const Value t83261[] = {Value(((-24.0) + (num(i_39681) * 16.0))), Value(80.0), Value(4.0), (truthy(on13_39680) ? c2_39679 : TX(1542))}; invoke(t83260, NM(130), SITE(54353), t83261, uint32_t(4)); }); });
}
// z 4794
Value f5889(Value k_40513, double ax2_40514, double ay2_40515, double bx2_40516, double by2_40517, Value lit6_40500, Value x_40493, Value ch2_40503) { 
if (equal(Value(f5888(k_40513, ch2_40503)), lit6_40500)) {
{
(void)({ const Value t85119 = x_40493; ({ const Value t85120[] = {Value(ax2_40514), Value(ay2_40515)}; invoke(t85119, NM(149), SITE(55428), t85120, uint32_t(2)); }); });
(void)({ const Value t85121 = x_40493; ({ const Value t85122[] = {Value(bx2_40516), Value(by2_40517)}; invoke(t85121, NM(62), SITE(55429), t85122, uint32_t(2)); }); });
}
}
return undefined;
}
// steel 4922
Value w5902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40595 = c[0]; Value py2_40596 = c[1]; Value r_40597 = c[2]; 
Value g_40598 = ({ const Value t85229 = get(self, NM(0), SITE(55507)); ({ const Value t85230[] = {px3_40595, Value((num(py2_40596) - num(r_40597))), px3_40595, add(py2_40596, r_40597)}; invoke(t85229, NM(66), SITE(55508), t85230, uint32_t(4)); }); });
(void)({ const Value t85231 = listed({listed({Value(0.0), TX(5000)}), listed({Value(0.5), TX(358)}), listed({Value(1.0), TX(3819)})}); ({ const Value t85232[] = {Value(function(w5903, "", 1, {g_40598}, 2))}; invoke(t85231, NM(12), SITE(55509), t85232, uint32_t(1)); }); });
return g_40598;
}
// rnd5 4943
double f5907(Box* s2_40619) { 
return (num((s2_40619->v = Value(Jmod((num(s2_40619->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// weave 4968
Value w5910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_40641 = c[0]; Value t_40642 = c[1]; Value w_40643 = c[2]; Value h4_40644 = c[3]; Value t85280 = c[4]; if (t85280.undef()) t85280 = Value(4.0); Value k_40645 = t85280; 
Value x_40646 = get(self, NM(0), SITE(55537));
(void)({ const Value t85281 = x_40646; invoke(t85281, NM(54), SITE(55538), nullptr, uint32_t(0)); });
(void)({ const Value t85282 = x_40646; invoke(t85282, NM(414), SITE(55539), nullptr, uint32_t(0)); });
(void)({ const Value t85283 = self; ({ const Value t85284[] = {l_40641, t_40642, w_40643, h4_40644, TX(383)}; invoke(t85283, NM(391), SITE(55540), t85284, uint32_t(5)); }); });
{ double j_40647 = 0.0;
for (; less(Value((j_40647 * num(k_40645))), h4_40644, 0); (j_40647 = (j_40647 + 1.0))) {
{ double i_40648 = double(i32(j_40647) & i32(1.0));
for (; less(Value((i_40648 * num(k_40645))), w_40643, 0); (void)(i_40648 = (i_40648 + 2.0))) {
(void)({ const Value t85287 = self; ({ const Value t85288[] = {add(l_40641, Value((i_40648 * num(k_40645)))), add(t_40642, Value((j_40647 * num(k_40645)))), k_40645, k_40645, (truthy(double(i32(j_40647) & i32(2.0))) ? TX(5353) : TX(5392))}; invoke(t85287, NM(391), SITE(55541), t85288, uint32_t(5)); }); });
} }
} }
(void)({ const Value t85289 = x_40646; invoke(t85289, NM(61), SITE(55542), nullptr, uint32_t(0)); });
return undefined;
}
// function 5170
Value w5933(const Call& c) { (void)c;     Value q2_40776 = c[0]; Value i_40777 = c[1]; 
return Value((truthy(double(i32(num(i_40777)) & i32(1.0))) ? (num(q2_40776) * 0.945) : ((-40.0) + (num(add(q2_40776, Value(40.0))) * 0.945))));
}
// q2 6380
Value w6028(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_41282 = c.fn->held_()[0];  Value i_41288 = c[0]; Value f3_41289 = c[1]; 
return ({ const Value t87411 = p_41282; ({ Arr* t87412 = array(5); spread(t87412, element(get(self, NM(349), SITE(56888)), i_41288)); t87412->push(Value((-120.0))); t87412->push(Value(120.0)); t87412->push(f3_41289); t87412->push(TX(5240)); const Value t87412r = invoke(t87411, NM(2435), SITE(56889), t87412->a, uint32_t(t87412->n)); keep(t87412); t87412r; }); });
}
// cell 6678
Value w6065(const Call& c) { (void)c; Value self = c.self;    Value p_41424 = c[0]; Value f3_41425 = c[1]; Value c2_41426 = c[2]; 
(void)({ const Value t87823 = p_41424; ({ const Value t87824[] = {Value((num(({ const Value t87825 = self; ({ const Value t87826[] = {f3_41425}; invoke(t87825, NM(300), SITE(57158), t87826, uint32_t(1)); }); })) - 1.8)), ({ const Value t87827 = self; ({ const Value t87828[] = {f3_41425}; invoke(t87827, NM(807), SITE(57159), t87828, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t87829 = self; ({ const Value t87830[] = {f3_41425}; invoke(t87829, NM(807), SITE(57160), t87830, uint32_t(1)); }); })))), c2_41426}; invoke(t87823, NM(391), SITE(57161), t87824, uint32_t(5)); }); });
return undefined;
}
// creep 7893
Value w6273(const Call& c) { Globals& G = *now_; (void)c;     Value t_41967 = c[0]; 
return made(SHAPE(1143), {Value(0.2), Value(((-num(G.PI2_243)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t89068[] = {Value((num(t_41967) * 5.0))}; call(G.sin_238, undefined, t89068, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// function 8962
Value w6299(const Call& c) { Globals& G = *now_; (void)c;   const Value l_42028 = c.fn->held_()[0]; const Value r_42027 = c.fn->held_()[1];  Value k_42030 = c[0]; 
return Value(((!truthy(({ const Value t89165 = G.TASTE_277; ({ const Value t89166[] = {k_42030}; invoke(t89165, NM(401), SITE(58032), t89166, uint32_t(1)); }); })) && !truthy(({ const Value t89167 = get(l_42028, NM(586), SITE(58033)); ({ const Value t89168[] = {k_42030}; invoke(t89167, NM(401), SITE(58034), t89168, uint32_t(1)); }); }))) && ({ Value t89170 = element(r_42027, k_42030); !equal(t89170, (truthy(({ const bool t89169 = equal(k_42030, TX(387)); !t89169 ? Value(t89169) : get(r_42027, NM(2158), SITE(58038)); })) ? Value(Jmax(1.0, num(get(get(l_42028, NM(328), SITE(58035)), NM(259), SITE(58036))))) : element(get(l_42028, NM(328), SITE(58037)), k_42030))); })));
}
// Ride 8971
Value w6305(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_3902;
}
// isTrain 9234
Value w6318(const Call& c) { Globals& G = *now_; (void)c;     Value i_42052 = c[0]; 
return Value(!!truthy(({ Value t89209 = G.KINDS2_301; element(t89209, get(i_42052, NM(286), SITE(58055))); })));
}
// mirror 10216
Value w6347(const Call& c) { Globals& G = *now_; (void)c;     Value K_42190 = c[0]; Value P14_42191 = c[1]; Value a2_42192 = c[2]; Value b_42193 = c[3]; Value h4_42194 = c[4]; Value t89368 = c[5]; if (t89368.undef()) t89368 = Value(0.0); Value y_42195 = t89368; 
return ({ const Value t89369[] = {K_42190, Value(({ Value t89374 = ({ const Value t89370 = P14_42191; ({ const Value t89371[] = {a2_42192}; invoke(t89370, NM(300), SITE(58138), t89371, uint32_t(1)); }); }); Jmin(num(t89374), num(({ const Value t89372 = P14_42191; ({ const Value t89373[] = {b_42193}; invoke(t89372, NM(300), SITE(58139), t89373, uint32_t(1)); }); }))); })), Value(({ Value t89379 = ({ const Value t89375 = P14_42191; ({ const Value t89376[] = {a2_42192}; invoke(t89375, NM(300), SITE(58140), t89376, uint32_t(1)); }); }); Jmax(num(t89379), num(({ const Value t89377 = P14_42191; ({ const Value t89378[] = {b_42193}; invoke(t89377, NM(300), SITE(58141), t89378, uint32_t(1)); }); }))); })), ({ const Value t89380 = P14_42191; ({ const Value t89381[] = {y_42195}; invoke(t89380, NM(367), SITE(58142), t89381, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_42194) * num(get(P14_42191, NM(361), SITE(58143)))))), get(P14_42191, NM(361), SITE(58144))}; call(G.mirrorPx_350, undefined, t89369, uint32_t(6)); });
}
// function 10338
Value w6364(const Call& c) { (void)c;     Value p_42271 = c[0]; Value q2_42272 = c[1]; 
return Value(({ bool t89523 = equal(get(q2_42272, NM(9), SITE(58283)), TX(2171)); (double(t89523) - double(equal(get(p_42271, NM(9), SITE(58284)), TX(2171)))); }));
}
// draw 11500
Value w6451(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42824 = c[0]; Value r_42825 = c[1]; Value s2_42826 = c[2]; 
Value q2_42827 = (less(({ const Value t90959[] = {Value(1.0)}; call(r_42825, undefined, t90959, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_395 : G.SAND_392);
(void)({ const Value t90960 = P14_42824; ({ const Value t90961[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_42827}; invoke(t90960, NM(259), SITE(59195), t90961, uint32_t(5)); }); });
(void)({ const Value t90962 = P14_42824; ({ const Value t90963[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t90964 = P14_42824; ({ const Value t90965[] = {G.TILE2_399}; invoke(t90964, NM(375), SITE(59196), t90965, uint32_t(1)); }); })}; invoke(t90962, NM(129), SITE(59197), t90963, uint32_t(2)); }); });
(void)({ const Value t90966[] = {P14_42824, ({ const Value t90967 = global(NM(319), SITE(59198)); ({ const Value t90968[] = {made(SHAPE(14), {Value(4.0)}), Value(function(w6452, "", 2, {}, 2))}; invoke(t90967, NM(320), SITE(59199), t90968, uint32_t(2)); }); }), G.DARK2_408}; call(G.gothic_407, undefined, t90966, uint32_t(3)); });
(void)({ const Value t90969[] = {P14_42824, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_42826, Value(0.3)}; call(G.win_402, undefined, t90969, uint32_t(9)); });
(void)({ const Value t90970 = P14_42824; ({ const Value t90971[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_42827}; invoke(t90970, NM(129), SITE(59200), t90971, uint32_t(2)); }); });
(void)({ const Value t90972 = P14_42824; ({ const Value t90973[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t90974 = P14_42824; ({ const Value t90975[] = {G.TILE2_399}; invoke(t90974, NM(375), SITE(59201), t90975, uint32_t(1)); }); })}; invoke(t90972, NM(129), SITE(59202), t90973, uint32_t(2)); }); });
(void)({ const Value t90976 = P14_42824; ({ const Value t90977[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t90976, NM(259), SITE(59203), t90977, uint32_t(5)); }); });
(void)({ const Value t90978 = P14_42824; ({ const Value t90979[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t90978, NM(259), SITE(59204), t90979, uint32_t(5)); }); });
(void)({ const Value t90980[] = {P14_42824, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_398, Value(0.3)}; call(G.tri_401, undefined, t90980, uint32_t(7)); });
(void)({ const Value t90981[] = {P14_42824, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross_403, undefined, t90981, uint32_t(4)); });
return undefined;
}
// function 11504
Value w6452(const Call& c) { (void)c;     Value __42828 = c[0]; Value e_42829 = c[1]; 
return listed({Value((3.4 + (num(e_42829) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// function 11690
Value w6473(const Call& c) { (void)c;   const Value k_42922 = c.fn->held_()[0];  Value v_42924 = c[0]; 
return Value((num(v_42924) * num(k_42922)));
}
// domview 11888
Value w6497(const Call& c) { (void)c;     Value K_43015 = c[0]; Value i_43016 = c[1]; Value T4_43017 = c[2]; 
Value P14_43018 = f228(K_43015, T4_43017, made(SHAPE(837), {Value((-72.0))}));
(void)({ const Value t91389 = P14_43018; ({ const Value t91390[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t91389, NM(259), SITE(59490), t91390, uint32_t(5)); }); });
(void)({ Value t91394 = ({ Obj* t91391 = object(3); copyInto(t91391, T4_43017); t91391->put(NM(300), Value(({ Value t91392 = get(T4_43017, NM(300), SITE(59491)); (num(t91392) - (72.0 * num(get(T4_43017, NM(361), SITE(59492))))); }))); t91391->put(NM(33), Value(({ Value t91393 = get(T4_43017, NM(33), SITE(59493)); (num(t91393) - (6.0 * num(get(T4_43017, NM(361), SITE(59494))))); }))); Value{t91391}; }); f316(K_43015, t91394, get(i_43016, NM(296), SITE(59495))); });
return undefined;
}
// hospice 12590
Value w6537(const Call& c) { Globals& G = *now_; (void)c;     Value K_43316 = c[0]; Value i_43317 = c[1]; Value T4_43318 = c[2]; 
const Value t92137 = K_43316; needObject(t92137); Value c2_43319 = get(t92137, NM(127), SITE(59983)); Value css11_43320 = get(t92137, NM(359), SITE(59984)); Value L2_43321 = get(t92137, NM(97), SITE(59985)); const Value t92138 = T4_43318; needObject(t92138); Value m3_43322 = get(t92138, NM(361), SITE(59986)); Value X_43323 = get(t92138, NM(300), SITE(59987)); Value y_43324 = get(t92138, NM(33), SITE(59988)); Value mat5_43325 = ({ const Value t92139[] = {K_43316}; call(G.near2_457, undefined, t92139, uint32_t(1)); }); double nw_43326 = (6.0 + Jmod(num(get(i_43317, NM(296), SITE(59989))), 4.0)); double nf_43327 = (2.0 + Jmod(double(i32(num(get(i_43317, NM(296), SITE(59990)))) >> (u32(2.0) & 31)), 3.0)); double w_43328 = (1.0 + (nw_43326 * 2.9)); double H0_43329 = (0.4 + (nf_43327 * 2.6)); double form_43330 = Jmod(double(i32(num(get(i_43317, NM(296), SITE(59991)))) >> (u32(4.0) & 31)), 3.0); Value side7_43331 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form_43330); Value shut3_43332 = ({ Value t92140 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t92140, Jmod(double(i32(num(get(i_43317, NM(296), SITE(59992)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t92141 = get(K_43316, NM(365), SITE(59993)); set(c2_43319, NM(146), t92141, SITE(59994)); t92141; });
(void)({ const double t92142 = 1.0; set(c2_43319, NM(147), Value(t92142), SITE(59995)); t92142; });

(void)({ Value t92145 = ((form_43330 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_43329)}), listed({Value((w_43328 / 2.0)), Value((H0_43329 + (w_43328 * 0.2)))}), listed({Value(w_43328), Value(H0_43329)}), listed({Value(w_43328), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_43329)}), listed({Value(w_43328), Value(H0_43329)}), listed({Value(w_43328), Value(0.0)})})); f6538(t92145, ({ const Value t92143[] = {({ Value t92144 = G.PLASTER_454; element(t92144, Jmod(num(get(i_43317, NM(296), SITE(59996))), 4.0)); })}; call(mat5_43325, undefined, t92143, uint32_t(1)); }), c2_43319, X_43323, m3_43322, y_43324); });
(void)({ Value t92148 = ((form_43330 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_43329 - 0.6))}), listed({Value((w_43328 / 2.0)), Value(((H0_43329 + (w_43328 * 0.2)) + 0.5))}), listed({Value((w_43328 + 1.0)), Value((H0_43329 - 0.6))}), listed({Value((w_43328 / 2.0)), Value(((H0_43329 + (w_43328 * 0.2)) - 0.5))})}) : ((form_43330 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_43329 - 0.2))}), listed({Value(0.6), Value((H0_43329 + 2.6))}), listed({Value(2.4), Value((H0_43329 + 4.0))}), listed({Value((w_43328 - 2.4)), Value((H0_43329 + 4.0))}), listed({Value((w_43328 - 0.6)), Value((H0_43329 + 2.6))}), listed({Value((w_43328 + 0.5)), Value((H0_43329 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_43329 - 0.2))}), listed({Value(1.6), Value((H0_43329 + 3.4))}), listed({Value((w_43328 - 1.6)), Value((H0_43329 + 3.4))}), listed({Value((w_43328 + 0.8)), Value((H0_43329 - 0.2))})}))); f6538(t92148, (less(get(K_43316, NM(445), SITE(59997)), Value(0.3), 1) ? ({ const Value t92146[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_43325, undefined, t92146, uint32_t(1)); }) : ({ const Value t92147[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_43325, undefined, t92147, uint32_t(1)); })), c2_43319, X_43323, m3_43322, y_43324); });
(void)({ Value t92150 = listed({listed({Value(w_43328), Value(0.0)}), listed({Value(w_43328), Value(3.2)}), listed({Value((w_43328 + 7.0)), Value(3.2)}), listed({Value((w_43328 + 7.0)), Value(0.0)})}); f6538(t92150, ({ const Value t92149[] = {side7_43331}; call(mat5_43325, undefined, t92149, uint32_t(1)); }), c2_43319, X_43323, m3_43322, y_43324); });
{ double f3_43339 = 0.0;
for (; (f3_43339 < nf_43327); (f3_43339 = (f3_43339 + 1.0))) {
{ double e_43340 = 0.0;
for (; (e_43340 < nw_43326); (e_43340 = (e_43340 + 1.0))) {
{
(void)({ const Value t92163 = ({ const Value t92153[] = {({ const Value t92154[] = {K_43316, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t92155 = L2_43321; ({ const Value t92156[] = {({ const Value t92157 = T4_43318; ({ const Value t92158[] = {Value(4.0), Value(({ double t92159 = (e_43340 * 3.0); (t92159 + f3_43339); }))}; invoke(t92157, NM(313), SITE(59998), t92158, uint32_t(2)); }); }), ({ const Value t92160 = T4_43318; ({ const Value t92161[] = {Value(14.0), Value(({ double t92162 = (e_43340 * 3.0); (t92162 + f3_43339); }))}; invoke(t92160, NM(313), SITE(59999), t92161, uint32_t(2)); }); })}; invoke(t92155, NM(395), SITE(60000), t92156, uint32_t(2)); }); }))))}; call(G.lamp_459, undefined, t92154, uint32_t(3)); })}; call(css11_43320, undefined, t92153, uint32_t(1)); }); set(c2_43319, NM(49), t92163, SITE(60001)); t92163; });
(void)({ const Value t92164 = c2_43319; ({ const Value t92165[] = {add(X_43323, Value(((1.2 + (e_43340 * 2.9)) * num(m3_43322)))), Value((num(y_43324) - ((2.2 + (f3_43339 * 2.6)) * num(m3_43322)))), Value((1.0 * num(m3_43322))), Value((1.3 * num(m3_43322)))}; invoke(t92164, NM(73), SITE(60002), t92165, uint32_t(4)); }); });
(void)({ const Value t92167 = ({ const Value t92166[] = {shut3_43332}; call(mat5_43325, undefined, t92166, uint32_t(1)); }); set(c2_43319, NM(49), t92167, SITE(60003)); t92167; });
(void)({ const Value t92168 = c2_43319; ({ const Value t92169[] = {add(X_43323, Value(((0.75 + (e_43340 * 2.9)) * num(m3_43322)))), Value((num(y_43324) - ((2.2 + (f3_43339 * 2.6)) * num(m3_43322)))), Value((0.38 * num(m3_43322))), Value((1.3 * num(m3_43322)))}; invoke(t92168, NM(73), SITE(60004), t92169, uint32_t(4)); }); });
(void)({ const Value t92170 = c2_43319; ({ const Value t92171[] = {add(X_43323, Value(((2.27 + (e_43340 * 2.9)) * num(m3_43322)))), Value((num(y_43324) - ((2.2 + (f3_43339 * 2.6)) * num(m3_43322)))), Value((0.38 * num(m3_43322))), Value((1.3 * num(m3_43322)))}; invoke(t92170, NM(73), SITE(60005), t92171, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t92174 = ({ const Value t92172 = K_43316; ({ const Value t92173[] = {Value(Jmin(15.0, (1.9 * num(m3_43322)))), Value(700.0)}; invoke(t92172, NM(407), SITE(60006), t92173, uint32_t(2)); }); }); set(c2_43319, NM(48), t92174, SITE(60007)); t92174; });
(void)({ const Value t92177 = (less(get(K_43316, NM(445), SITE(60008)), Value(0.3), 1) ? ({ const Value t92175[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_43325, undefined, t92175, uint32_t(1)); }) : ({ const Value t92176[] = {((form_43330 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_43325, undefined, t92176, uint32_t(1)); })); set(c2_43319, NM(49), t92177, SITE(60009)); t92177; });
(void)({ const Value t92178 = TX(34); set(c2_43319, NM(52), t92178, SITE(60010)); t92178; });
(void)({ const Value t92179 = c2_43319; ({ const Value t92180[] = {({ Value t92181 = listed({TX(6023), TX(6024), TX(6025), TX(6026), TX(6027)}); element(t92181, Jmod(num(get(i_43317, NM(296), SITE(60011))), 5.0)); }), add(X_43323, Value(((w_43328 / 2.0) * num(m3_43322)))), Value((num(y_43324) - (((form_43330 == 1.0) ? (H0_43329 - 0.1) : (H0_43329 + 0.8)) * num(m3_43322))))}; invoke(t92179, NM(53), SITE(60012), t92180, uint32_t(3)); }); });
(void)({ const Value t92182 = TX(35); set(c2_43319, NM(52), t92182, SITE(60013)); t92182; });
(void)({ const Value t92184 = ({ const Value t92183[] = {G.WARM4_452, Value((0.25 + (0.6 * num(get(L2_43321, NM(79), SITE(60014))))))}; call(css11_43320, undefined, t92183, uint32_t(2)); }); set(c2_43319, NM(49), t92184, SITE(60015)); t92184; });
(void)({ const Value t92185 = c2_43319; ({ const Value t92186[] = {add(X_43323, Value(((w_43328 + 1.0) * num(m3_43322)))), Value((num(y_43324) - (2.5 * num(m3_43322)))), Value((5.0 * num(m3_43322))), Value((1.5 * num(m3_43322)))}; invoke(t92185, NM(73), SITE(60016), t92186, uint32_t(4)); }); });
(void)({ double t92187 = (num(X_43323) - (3.0 * num(m3_43322))); f326(K_43316, Value(t92187), y_43324, m3_43322, 8.0, get(i_43317, NM(296), SITE(60017))); });
(void)({ double t92188 = (num(X_43323) - (5.5 * num(m3_43322))); f326(K_43316, Value(t92188), y_43324, m3_43322, 8.0, add(get(i_43317, NM(296), SITE(60018)), Value(1.0))); });
if (less(get(K_43316, NM(445), SITE(60019)), Value(0.6), 0)) {
{
Value P14_43341 = get(get(get(get(K_43316, NM(308), SITE(60020)), NM(287), SITE(60021)), NM(686), SITE(60022)), NM(393), SITE(60023)); Value H5_43342 = Value(function(w6540, "H5", 1, {K_43316, i_43317}, 2));
{ double e_43344 = 0.0;
for (; (e_43344 < 5.0); (e_43344 = (e_43344 + 1.0))) {
{
Value k_43345 = ({ Value t92191 = listed({TX(1302), TX(1301), TX(1759), TX(1761), TX(1884)}); element(t92191, Jmod(num(({ double t92190 = e_43344; add(Value(t92190), get(i_43317, NM(296), SITE(60024))); })), 5.0)); });
if (!equal(k_43345, TX(1884))) {
(void)({ const Value t92192 = K_43316; ({ const Value t92193[] = {made(SHAPE(534), {k_43345, ({ Value t92194 = add(get(i_43317, NM(283), SITE(60025)), Value(11.0)); add(t92194, Value((e_43344 * 5.6))); }), Value((truthy(double(i32(e_43344) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P14_43341, ({ Value t92196 = ({ double t92195 = (e_43344 * 5.0); add(Value(t92195), get(i_43317, NM(296), SITE(60026))); }); Jmod(num(t92196), num(lengthOf(P14_43341, SITE(60027)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_43317, NM(298), SITE(60028))) - 3.0)), H5_43342}; invoke(t92192, NM(1450), SITE(60029), t92193, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_43346 = 0.0;
for (; (e_43346 < 6.0); (e_43346 = (e_43346 + 1.0))) {
if (({ Value t92200 = get(L2_43321, NM(465), SITE(60030)); less(t92200, Value(((-1.0) - (5.0 * num(({ const Value t92198 = T4_43318; ({ const Value t92199[] = {Value(8.0), Value(e_43346)}; invoke(t92198, NM(313), SITE(60031), t92199, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_43347 = ({ const Value t92201[] = {K_43316, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t92202 = T4_43318; ({ const Value t92203[] = {Value(9.0), Value(e_43346)}; invoke(t92202, NM(313), SITE(60032), t92203, uint32_t(2)); }); })) * 2.0))}; call(G.loop_460, undefined, t92201, uint32_t(5)); });
(void)({ const Value t92204 = K_43316; ({ const Value t92205[] = {({ Value t92207 = ({ Value t92206 = add(get(i_43317, NM(283), SITE(60033)), Value(2.0)); add(t92206, Value((e_43346 * 5.0))); }); add(t92207, (truthy(double(i32(e_43346) & i32(1.0))) ? get(a2_43347, NM(0), SITE(60034)) : Value(0.0))); }), Value((num(get(i_43317, NM(298), SITE(60035))) - 4.2)), ({ Obj* t92208 = object(6); copyInto(t92208, ({ const Value t92209 = K_43316; ({ const Value t92210[] = {({ Value t92211 = get(i_43317, NM(296), SITE(60036)); add(t92211, Value(e_43346)); })}; invoke(t92209, NM(466), SITE(60037), t92210, uint32_t(1)); }); })); t92208->put(NM(121), get(a2_43347, NM(121), SITE(60038))); t92208->put(NM(93), (truthy(double(i32(e_43346) & i32(1.0))) ? Value(((num(get(a2_43347, NM(1212), SITE(60039))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t92208->put(NM(94), (truthy(double(i32(e_43346) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t92212 = listed({TX(638), TX(639), TX(216)}); element(t92212, Jmod(e_43346, 3.0)); }), TX(216)) ? TX(216) : TX(208)))); t92208->put(NM(10), ({ Value t92213 = listed({TX(638), ({ 0.0; undefined; }), TX(639)}); element(t92213, Jmod(e_43346, 3.0)); })); t92208->put(NM(183), Value(Jmod(e_43346, 3.0))); Value{t92208}; })}; invoke(t92204, NM(312), SITE(60040), t92205, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// onionchurch 14526
Value w6657(const Call& c) { Globals& G = *now_; (void)c;     Value K_44285 = c[0]; Value i_44286 = c[1]; Value T4_44287 = c[2]; 
(void)({ Value t95115 = get(T4_44287, NM(300), SITE(62112)); Value t95116 = add(get(T4_44287, NM(33), SITE(62113)), Value(1.0)); double t95117 = (num(get(T4_44287, NM(361), SITE(62114))) * 1.16); f333(K_44285, t95115, t95116, Value(t95117), made(SHAPE(1194), {get(i_44286, NM(296), SITE(62115)), Value(true), get(T4_44287, NM(366), SITE(62116)), get(T4_44287, NM(92), SITE(62117))})); });
Value P14_44288 = f228(K_44285, T4_44287, made(SHAPE(1161), {Value(1.0)}));
(void)({ const Value t95118 = P14_44288; ({ const Value t95119[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_344, Value(1.5)}; invoke(t95118, NM(169), SITE(62118), t95119, uint32_t(8)); }); });
(void)({ const Value t95120 = P14_44288; ({ const Value t95121[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_44286, NM(296), SITE(62119))}; invoke(t95120, NM(380), SITE(62120), t95121, uint32_t(9)); }); });
(void)({ const Value t95122 = P14_44288; ({ const Value t95123[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t95122, NM(259), SITE(62121), t95123, uint32_t(5)); }); });
(void)({ const Value t95124 = P14_44288; ({ const Value t95125[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(51), Value(Jmod(num(get(i_44286, NM(296), SITE(62122))), 5.0))}; invoke(t95124, NM(387), SITE(62123), t95125, uint32_t(5)); }); });
(void)({ const Value t95126 = P14_44288; ({ const Value t95127[] = {Value(46.0), Value(0.0), Value(13.0), TX(51), Value(2.0)}; invoke(t95126, NM(387), SITE(62124), t95127, uint32_t(5)); }); });
return undefined;
}
// has 15712
Value w6762(const Call& c) { (void)c;     Value R3_45062 = c[0]; 
return get(R3_45062, NM(505), SITE(63440));
}
// function 16627
Value w6815(const Call& c) { (void)c;     Value e_45219 = c[0]; 
return Value((less(get(e_45219, NM(446), SITE(63622)), Value(250.0), 1) && less(get(e_45219, NM(446), SITE(63623)), Value(285.0), 0)));
}
// function 20340
Value w7024(const Call& c) { (void)c;   const Value s2_46131 = c.fn->held_()[0];  Value o_46158 = c[0]; 
return Value(({ Value t100046 = get(o_46158, NM(283), SITE(65456)); less(t100046, Value((num(s2_46131) - 500.0)), 0); }));
}
// function 20429
Value w7041(const Call& c) { (void)c;   const Value S37_46217 = c.fn->held_()[0]; const Value M6_46218 = c.fn->held_()[1]; const Value T4_46216 = c.fn->held_()[2];  Value o_46226 = c[0]; 
return Value(((((!truthy(get(o_46226, NM(636), SITE(65636))) && !truthy(({ const Value t100245 = S37_46217; ({ const Value t100246[] = {o_46226}; invoke(t100245, NM(10), SITE(65637), t100246, uint32_t(1)); }); }))) && !truthy(({ const Value t100247 = M6_46218; ({ const Value t100248[] = {o_46226}; invoke(t100247, NM(10), SITE(65638), t100248, uint32_t(1)); }); }))) && !equal(get(o_46226, NM(88), SITE(65639)), TX(1884))) && (f7039(o_46226, T4_46216) < 450.0)));
}
// thin 20731
Value w7067(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_46391 = c[0]; Value tm_46392 = c[1]; 
if (equal(E2_46391, get(self, NM(807), SITE(66070)))) {
{
if (less(tm_46392, Value(1.0), 0)) {
(void)({ const Value t100622 = made(SHAPE(1248), {Value((-0.25)), Value(true)}); set(self, NM(2542), t100622, SITE(66071)); t100622; });
}
return undefined;
}
}
(void)({ const Value t100623 = self; ({ const Value t100624[] = {E2_46391, Value((-0.2)), Value(0.4), get(E2_46391, NM(1000), SITE(66072))}; invoke(t100623, NM(1900), SITE(66073), t100624, uint32_t(4)); }); });
(void)({ const double t100626 = Jmax(num(({ const Value t100625 = get(E2_46391, NM(1809), SITE(66074)); truthy(t100625) ? t100625 : Value(0.0); })), 0.3); set(E2_46391, NM(1809), Value(t100626), SITE(66075)); t100626; });
return undefined;
}
// ready 24932
Value w7228(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47437 = c[0]; 
if (!truthy(get(q2_47437, NM(1228), SITE(69268)))) {
{
(void)({ const double t103553 = 1.0; set(q2_47437, NM(1228), Value(t103553), SITE(69269)); t103553; });
(void)({ const Value t103557 = ({ const Value t103554[] = {(truthy(get(q2_47437, NM(757), SITE(69272))) ? ({ const Value t103555[] = {get(q2_47437, NM(745), SITE(69270)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_774, undefined, t103555, uint32_t(5)); }) : ({ const Value t103556[] = {get(q2_47437, NM(745), SITE(69271)), Value(0.55)}; call(G.smooth_726, undefined, t103556, uint32_t(2)); }))}; call(G.P5_771, undefined, t103554, uint32_t(1)); }); set(q2_47437, NM(131), t103557, SITE(69273)); t103557; });
(void)({ const Value t103561 = ({ const Value t103558[] = {(truthy(get(q2_47437, NM(757), SITE(69276))) ? ({ const Value t103559[] = {get(q2_47437, NM(93), SITE(69274)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_774, undefined, t103559, uint32_t(5)); }) : ({ const Value t103560[] = {get(q2_47437, NM(93), SITE(69275)), Value(0.55)}; call(G.smooth_726, undefined, t103560, uint32_t(2)); }))}; call(G.P5_771, undefined, t103558, uint32_t(1)); }); set(q2_47437, NM(746), t103561, SITE(69277)); t103561; });
(void)({ const Value t103564 = ({ const Value t103562[] = {({ const Value t103563[] = {get(q2_47437, NM(2606), SITE(69278)), Value(0.55)}; call(G.smooth_726, undefined, t103563, uint32_t(2)); })}; call(G.P5_771, undefined, t103562, uint32_t(1)); }); set(q2_47437, NM(349), t103564, SITE(69279)); t103564; });
(void)({ const Value t103566 = ({ const Value t103565[] = {get(q2_47437, NM(117), SITE(69280))}; call(G.P5_771, undefined, t103565, uint32_t(1)); }); set(q2_47437, NM(407), t103566, SITE(69281)); t103566; });
(void)({ const Value t103569 = ({ const Value t103568 = get(q2_47437, NM(757), SITE(69282)); !truthy(t103568) ? t103568 : ({ const Value t103567[] = {G.RUFF_780}; call(G.P5_771, undefined, t103567, uint32_t(1)); }); }); set(q2_47437, NM(96), t103569, SITE(69283)); t103569; });
}
}
return q2_47437;
}
// x 26052
double f7267(Value i_47597, Value n3_47589, double m3_47591) { Globals& G = *now_; 
return ({ double t103853 = (({ Value t103852 = add(Value((num(n3_47589) * m3_47591)), i_47597); (num(t103852) - G.PAD_813); }) + 0.5); (t103853 * G.STEP3_812); });
}
// function 26060
Value w7271(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_47590 = c.fn->held_()[0]; const Value n3_47589 = c.fn->held_()[1]; const double m3_47591 = num(c.fn->held_()[2]);  Value q2_47606 = c[0]; Value i_47607 = c[1]; 
return ({ const Value t103862 = q2_47606; !truthy(t103862) ? t103862 : Value(!truthy(({ const Value t103860 = self; ({ const Value t103861[] = {Value(f7267(i_47607, n3_47589, m3_47591)), side7_47590}; invoke(t103860, NM(499), SITE(69487), t103861, uint32_t(2)); }); }))); });
}
// function 29434
Value w7476(const Call& c) { (void)c;   const Value S37_48325 = c.fn->held_()[0]; const Value who4_48326 = c.fn->held_()[1]; const Value from3_48328 = c.fn->held_()[2]; const Value gap3_48329 = c.fn->held_()[3];  Value __48330 = c[0]; Value i_48331 = c[1]; 
Value a2_48332 = ({ const Value t106372 = S37_48325; ({ const Value t106373[] = {(truthy(({ const Value t106377 = global(NM(319), SITE(71594)); ({ const Value t106378[] = {who4_48326}; invoke(t106377, NM(1661), SITE(71595), t106378, uint32_t(1)); }); })) ? ({ const Value t106374 = S37_48325; ({ const Value t106375[] = {who4_48326}; invoke(t106374, NM(896), SITE(71593), t106375, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_48326)), TX(252)) ? ({ const Value t106376[] = {S37_48325, i_48331}; call(who4_48326, undefined, t106376, uint32_t(2)); }) : who4_48326)), from3_48328}; invoke(t106372, NM(897), SITE(71596), t106373, uint32_t(2)); }); });
(void)({ const Value t106379 = a2_48332; const Value t106381 = get(t106379, NM(0), SITE(71597)); const double t106382 = (num(t106381) - ((num(get(a2_48332, NM(121), SITE(71598))) * num(i_48331)) * num(gap3_48329))); set(t106379, NM(0), Value(t106382), SITE(71599)); t106382; });
return a2_48332;
}
// function 30793
Value w7488(const Call& c) { (void)c;     Value a2_48361 = c[0]; 
(void)({ const double t106524 = 0.0; set(a2_48361, NM(574), Value(t106524), SITE(71701)); t106524; });
(void)({ const Value t106525 = TX(208); set(a2_48361, NM(94), t106525, SITE(71702)); t106525; });
return undefined;
}
// function 32669
static Sleeper g7538(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48507 = c[0]; 
Value a2_48508 = ({ const Value t107535 = S37_48507; ({ const Value t107536[] = {TX(695), TX(698)}; invoke(t107535, NM(897), SITE(72440), t107536, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107537 = a2_48508; ({ const Value t107538[] = {get(S37_48507, NM(0), SITE(72441)), get(S37_48507, NM(298), SITE(72442))}; invoke(t107537, NM(895), SITE(72443), t107538, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107539 = a2_48508; ({ const Value t107540[] = {TX(931), ({ const Value t107541 = S37_48507; ({ const Value t107542[] = {Value(4.0), Value(7.0)}; invoke(t107541, NM(304), SITE(72444), t107542, uint32_t(2)); }); }), made(SHAPE(94), {TX(1054)})}; invoke(t107539, NM(899), SITE(72445), t107540, uint32_t(3)); }); })});
if (truthy(({ const Value t107543 = S37_48507; ({ const Value t107544[] = {Value(0.12)}; invoke(t107543, NM(702), SITE(72446), t107544, uint32_t(1)); }); }))) {
{
(void)({ const Value t107545 = S37_48507; ({ const Value t107546[] = {TX(802), Value((-18.0)), a2_48508}; invoke(t107545, NM(879), SITE(72447), t107546, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107547 = a2_48508; ({ const Value t107548[] = {TX(802), Value(4.0)}; invoke(t107547, NM(899), SITE(72448), t107548, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107549 = a2_48508; ({ const Value t107550[] = {TX(984), Value(5.0)}; invoke(t107549, NM(899), SITE(72449), t107550, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107551 = a2_48508; ({ const Value t107552[] = {TX(746), Value(5.0), made(SHAPE(94), {TX(216)})}; invoke(t107551, NM(899), SITE(72450), t107552, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t107553 = a2_48508; ({ const Value t107554[] = {TX(803), Value(2.6)}; invoke(t107553, NM(899), SITE(72451), t107554, uint32_t(2)); }); })});
(void)({ const Value t107555 = S37_48507; ({ const Value t107556[] = {TX(705), get(a2_48508, NM(0), SITE(72452)), get(a2_48508, NM(298), SITE(72453)), Value(1.0)}; invoke(t107555, NM(910), SITE(72454), t107556, uint32_t(4)); }); });
if (truthy(({ const Value t107557 = S37_48507; ({ const Value t107558[] = {Value(0.3)}; invoke(t107557, NM(702), SITE(72455), t107558, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107559 = a2_48508; ({ const Value t107560[] = {Value(9.0)}; invoke(t107559, NM(474), SITE(72456), t107560, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t107561 = a2_48508; ({ const Value t107562[] = {get(S37_48507, NM(0), SITE(72457)), get(S37_48507, NM(298), SITE(72458))}; invoke(t107561, NM(895), SITE(72459), t107562, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107563 = a2_48508; ({ const Value t107564[] = {TX(931), Value(4.0), made(SHAPE(94), {TX(1054)})}; invoke(t107563, NM(899), SITE(72460), t107564, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107565 = a2_48508; ({ const Value t107566[] = {TX(937), Value(2.0)}; invoke(t107565, NM(899), SITE(72461), t107566, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t107567 = a2_48508; invoke(t107567, NM(901), SITE(72462), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7538(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7538(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33977
Value w7611(const Call& c) { (void)c;   const Value R3_48738 = c.fn->held_()[0];   
return Value(less(get(R3_48738, NM(567), SITE(73366)), Value(0.9), 1));
}
// dash 34345
Value w7662(const Call& c) { (void)c; Value self = c.self;  const Value g_48874 = c.fn->held_()[0]; const Value L2_48875 = c.fn->held_()[1];   
(void)({ const bool t109297 = false; set(g_48874, NM(98), Value(t109297), SITE(73770)); t109297; });
(void)({ const Value t109298 = get(g_48874, NM(89), SITE(73771)); set(g_48874, NM(85), t109298, SITE(73772)); t109298; });
(void)({ const bool t109299 = true; set(g_48874, NM(925), Value(t109299), SITE(73773)); t109299; });
(void)({ const Value t109300 = L2_48875; ({ const Value t109301[] = {TX(6274), Value((-10.0)), self}; invoke(t109300, NM(879), SITE(73774), t109301, uint32_t(3)); }); });
return undefined;
}
// function 34593
Value w7693(const Call& c) { (void)c;     Value g_48984 = c[0]; 
return ({ const Value t109682 = get(g_48984, NM(1321), SITE(74170)); !truthy(t109682) ? t109682 : Value(!truthy(get(g_48984, NM(905), SITE(74171)))); });
}
// behind 34751
Value w7730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49095 = c[0]; Value z_49096 = c[1]; Value half5_49097 = c[2]; Value X_49098 = c[3]; Value Z02_49099 = c[4]; Value h4_49100 = c[5]; 
const Value t109983 = get(self, NM(781), SITE(74473)); needObject(t109983); Value s2_49101 = get(t109983, NM(283), SITE(74474)); Value dz_49102 = get(t109983, NM(409), SITE(74475)); double k_49103 = (1.0 / num(add(z_49096, dz_49102))); double K_49104 = (1.0 / num(add(Z02_49099, dz_49102))); double a2_49105 = (((num(x_49095) - num(half5_49097)) - num(s2_49101)) * k_49103); double b_49106 = ((num(add(x_49095, half5_49097)) - num(s2_49101)) * k_49103); double A3_49107 = (((num(X_49098) - num(h4_49100)) - num(s2_49101)) * K_49104); double B8_49108 = ((num(add(X_49098, h4_49100)) - num(s2_49101)) * K_49104);
return ({ const Value t109984[] = {Value((({ Value t109987 = ({ const Value t109985[] = {Value(b_49106), Value(B8_49108)}; call(G.min8_996, undefined, t109985, uint32_t(2)); }); (num(t109987) - num(({ const Value t109986[] = {Value(a2_49105), Value(A3_49107)}; call(G.max8_997, undefined, t109986, uint32_t(2)); }))); }) / (b_49106 - a2_49105))), Value(0.0), Value(1.0)}; call(G.clamp6_1002, undefined, t109984, uint32_t(3)); });
}
// function 34844
Value w7747(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_49187 = c[0]; 
return ({ const Value t110161 = self; ({ const Value t110162[] = {a2_49187}; invoke(t110161, NM(826), SITE(74598), t110162, uint32_t(1)); }); });
}
// outside 34882
Value w7762(const Call& c) { (void)c;     Value K_49216 = c[0]; Value a2_49217 = c[1]; 
return Value(((equal(get(get(get(K_49216, NM(308), SITE(74686)), NM(287), SITE(74687)), NM(1), SITE(74688)), TX(210)) && !truthy(get(a2_49217, NM(546), SITE(74689)))) && !truthy(({ Value t110255; t110255 = ({ const Value t110257 = ({ const Value t110256 = get(K_49216, NM(848), SITE(74690)); if (t110256.none()) goto L110254; get(t110256, NM(916), SITE(74691)); }); if (t110257.none()) goto L110254; get(t110257, NM(605), SITE(74692)); }); L110254: t110255; }))));
}
// table 35076
Value w7789(const Call& c) { Globals& G = *now_; (void)c;     Value K_49371 = c[0]; Value a2_49372 = c[1]; Value x_49373 = c[2]; Value y_49374 = c[3]; Value m3_49375 = c[4]; Value t_49376 = c[5]; Value line8_49377 = c[6]; 
Value P14_49378 = ({ const Value t110474[] = {K_49371, a2_49372, x_49373, y_49374, m3_49375, line8_49377}; call(G.pen2_1020, undefined, t110474, uint32_t(6)); }); Value w_49379 = ({ const Value t110475[] = {({ const Value t110476 = get(a2_49372, NM(159), SITE(74797)); truthy(t110476) ? t110476 : TX(6303); })}; call(t_49376, undefined, t110475, uint32_t(1)); });
(void)({ const Value t110477 = P14_49378; ({ const Value t110478[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_49379}; invoke(t110477, NM(259), SITE(74798), t110478, uint32_t(5)); }); });
(void)({ const Value t110479 = P14_49378; ({ const Value t110480[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_49379, Value(0.07)}; invoke(t110479, NM(92), SITE(74799), t110480, uint32_t(3)); }); });
(void)({ const Value t110481 = P14_49378; ({ const Value t110482[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_49379, Value(0.07)}; invoke(t110481, NM(92), SITE(74800), t110482, uint32_t(3)); }); });
(void)({ const Value t110483 = P14_49378; ({ const Value t110484[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_49379}; invoke(t110483, NM(259), SITE(74801), t110484, uint32_t(5)); }); });
if (truthy(get(a2_49372, NM(940), SITE(74802)))) {
for (Walk t110485(({ const Value t110487 = listed({listed({Value((-0.5)), TX(6304), Value(0.07)}), listed({Value((-0.2)), TX(232), Value(0.14)}), listed({Value(0.05), TX(165), Value(0.09)}), listed({Value(0.3), TX(6305), Value(0.06)}), listed({Value(0.55), TX(6065), Value(0.18)})}); ({ const Value t110488[] = {Value(0.0), get(a2_49372, NM(940), SITE(74803))}; invoke(t110487, NM(358), SITE(74804), t110488, uint32_t(2)); }); })); t110485.next();) { const Value t110486 = listOf(t110485.now()); Value u_49380 = element(t110486, 0.0); Value q2_49381 = element(t110486, 1.0); Value h4_49382 = element(t110486, 2.0);
(void)({ const Value t110489 = P14_49378; ({ const Value t110490[] = {u_49380, Value(0.76), Value(0.14), h4_49382, ({ const Value t110491[] = {q2_49381}; call(t_49376, undefined, t110491, uint32_t(1)); })}; invoke(t110489, NM(259), SITE(74805), t110490, uint32_t(5)); }); });
}
}
return undefined;
}
// function 36580
Value w7873(const Call& c) { Globals& G = *now_; (void)c;   const double s2_49952 = num(c.fn->held_()[0]);  Value q3_49957 = c[0]; 
return Value((((!equal(get(q3_49957, NM(9), SITE(75645)), TX(311)) && !equal(get(q3_49957, NM(9), SITE(75646)), TX(333))) && !equal(get(q3_49957, NM(9), SITE(75647)), TX(315))) || (equal(get(q3_49957, NM(9), SITE(75648)), TX(333)) && (std::fabs(({ double t111750 = (num(get(q3_49957, NM(283), SITE(75649))) - s2_49952); (t111750 + G.SIGN_1048); })) < 40.0))));
}
// function 36710
Value w7887(const Call& c) { (void)c;     Value q2_50057 = c[0]; 
return get(q2_50057, NM(300), SITE(75866));
}
// soilOf2 42848
Value w8005(const Call& c) { Globals& G = *now_; (void)c;     Value land_50501 = c[0]; Value region2_50502 = c[1]; 
return ({ Value t112855; t112855 = ({ const Value t112856 = element(G.SOIL_1156, land_50501); if (t112856.none()) goto L112854; element(t112856, region2_50502); }); L112854: t112855; });
}
// show 45903
Value w8225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_51794 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_51881 = c[0]; Value d_51882 = c[1]; 
if (truthy(get(d_51882, NM(1164), SITE(77506)))) {
{
if (!truthy(get(q2_51881, NM(1321), SITE(77507)))) {
{
Value e_51883 = ({ Value t115185 = get(q2_51881, NM(712), SITE(77508)); Value t115186 = get(q2_51881, NM(1168), SITE(77509)); Value t115187 = get(q2_51881, NM(188), SITE(77510)); f1790(t115185, t115186, t115187, get(q2_51881, NM(362), SITE(77511))); });
(void)({ const Value t115188 = get(e_51883, NM(188), SITE(77512)); set(q2_51881, NM(188), t115188, SITE(77513)); t115188; });
(void)({ const Value t115189 = get(e_51883, NM(362), SITE(77514)); set(q2_51881, NM(362), t115189, SITE(77515)); t115189; });
}
}
(void)({ const Value t115190 = get(q2_51881, NM(362), SITE(77516)); ({ const Value t115191[] = {get(d_51882, NM(1164), SITE(77517)), Value(0.0), Value(0.0)}; invoke(t115190, NM(725), SITE(77518), t115191, uint32_t(3)); }); });
}
}
if (truthy(get(q2_51881, NM(1321), SITE(77519)))) {
{
(void)({ const bool t115192 = false; set(q2_51881, NM(1321), Value(t115192), SITE(77520)); t115192; });
(void)({ const Value t115193 = (truthy(get(_Heaven_51794->v, NM(925), SITE(77522))) ? Value((-9.0)) : get(self, NM(90), SITE(77521))); set(q2_51881, NM(1217), t115193, SITE(77523)); t115193; });
}
}
(void)({ const Value t115194 = get(d_51882, NM(304), SITE(77524)); set(q2_51881, NM(304), t115194, SITE(77525)); t115194; });
(void)({ const Value t115195 = get(self, NM(304), SITE(77526)); set(q2_51881, NM(6), t115195, SITE(77527)); t115195; });
(void)({ const Value t115196 = get(self, NM(90), SITE(77528)); set(q2_51881, NM(2676), t115196, SITE(77529)); t115196; });
if (less(get(d_51882, NM(827), SITE(77530)), Value(1.0), 3)) {
{
(void)({ const Value t115197 = get(q2_51881, NM(343), SITE(77531)); set(q2_51881, NM(80), t115197, SITE(77532)); t115197; });
(void)({ const Value t115198 = null; set(q2_51881, NM(343), t115198, SITE(77533)); t115198; });
({ const Value t115199 = q2_51881; const Value t115201 = get(t115199, NM(2360), SITE(77534)); const double t115202 = (num(t115201) + 1.0); set(t115199, NM(2360), Value(t115202), SITE(77535)); t115202; });
(void)({ const Value t115203 = self; const Value t115205 = get(t115203, NM(1424), SITE(77536)); const double t115206 = (num(t115205) - ({ Value t115207 = get(q2_51881, NM(712), SITE(77537)); (num(t115207) * num(get(q2_51881, NM(1168), SITE(77538)))); })); set(t115203, NM(1424), Value(t115206), SITE(77539)); t115206; });
}
}
return undefined;
}
// when 46818
Value w8270(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52122 = c[0]; 
return Value(({ Value t116085 = ({ const Value t116083[] = {get(q2_52122, NM(310), SITE(78344)), Value(0.3), Value(0.6)}; call(G.ease_27, undefined, t116083, uint32_t(3)); }); (num(t116085) * (1.0 - num(({ const Value t116084[] = {get(q2_52122, NM(310), SITE(78345)), Value(0.85), Value(1.0)}; call(G.ease_27, undefined, t116084, uint32_t(3)); })))); }));
}
// washing 46991
Value w8286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52203 = c[0]; Value e_52204 = c[1]; Value c2_52205 = c[2]; Value P14_52206 = c[3]; Value t_52207 = c[4]; 
double f3_52208 = std::sin(num(({ double t116353 = (num(t_52207) * 9.0); add(Value(t116353), get(e_52204, NM(1), SITE(78592))); }))); double g_52209 = std::sin((num(t_52207) * 6.3));
(void)({ const Value t116354 = c2_52205; ({ const Value t116355[] = {Value(({ double t116356 = (0.5 * std::sin((num(t_52207) * 2.1))); (t116356 + ((num(t_52207) * num(get(e_52204, NM(644), SITE(78593)))) * 0.25)); }))}; invoke(t116354, NM(124), SITE(78594), t116355, uint32_t(1)); }); });
(void)({ const Value t116357 = self; ({ const Value t116358[] = {c2_52205, P14_52206, Value(double(i32((num(get(e_52204, NM(967), SITE(78595))) * 5.0)) | i32(0.0))), Value(f3_52208), Value(g_52209)}; invoke(t116357, NM(2714), SITE(78596), t116358, uint32_t(5)); }); });
return undefined;
}
// constructor 49121
Value w8443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t119230 = 0.0; set(self, NM(80), Value(t119230), SITE(80794)); t119230; });
(void)({ const double t119231 = 0.0; set(self, NM(283), Value(t119231), SITE(80795)); t119231; });
(void)({ const double t119232 = 0.0; set(self, NM(89), Value(t119232), SITE(80796)); t119232; });
return self;
}
// shore 49666
Value w8471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53654 = c[0]; Value z_53655 = c[1]; Value h4_53656 = c[2]; 
Value w_53657 = get(self, NM(32), SITE(81069));
if ((({ Value t119537 = get(self, NM(1156), SITE(81070)); equal(t119537, ({ 0.0; undefined; })); }) || (std::fabs((num(X_53654) - num(get(self, NM(1156), SITE(81071))))) > 2000.0))) {
{
(void)({ const Value t119538 = X_53654; set(self, NM(1156), t119538, SITE(81072)); t119538; });
Value l_53658 = ({ const Value t119539 = w_53657; ({ const Value t119540[] = {Value((num(X_53654) - 5200.0)), add(X_53654, Value(5200.0)), TX(311)}; invoke(t119539, NM(303), SITE(81073), t119540, uint32_t(3)); }); });
(void)({ const Value t119543 = ({ const Value t119541 = l_53658; ({ const Value t119542[] = {Value(function(w8472, "", 1, {}, 2))}; invoke(t119541, NM(4), SITE(81074), t119542, uint32_t(1)); }); }); set(self, NM(1677), t119543, SITE(81075)); t119543; });
(void)({ const Value t119546 = ({ const Value t119544 = l_53658; ({ const Value t119545[] = {Value(function(w8473, "", 1, {}, 2))}; invoke(t119544, NM(4), SITE(81076), t119545, uint32_t(1)); }); }); set(self, NM(327), t119546, SITE(81077)); t119546; });
}
}
if (truthy(({ const bool t119547 = less(z_53655, Value(620.0), 0); !t119547 ? Value(t119547) : get(get(w_53657, NM(287), SITE(81078)), NM(1316), SITE(81079)); }))) {
for (Walk t119548(get(self, NM(1677), SITE(81080))); t119548.next();) { Value i_53661 = t119548.now();
{
double q2_53662 = (1.0 - num(({ const Value t119549[] = {Value(std::fabs((num(X_53654) - num(get(i_53661, NM(283), SITE(81081)))))), Value(330.0), Value(760.0)}; call(G.ease_27, undefined, t119549, uint32_t(3)); })));
if ((q2_53662 > 0.0)) {
(void)(h4_53656 = ({ const Value t119550[] = {h4_53656, Value(({ Value t119554 = h4_53656; Jmin(num(t119554), ({ double t119553 = (num(({ const Value t119551 = w_53657; ({ const Value t119552[] = {get(i_53661, NM(283), SITE(81082))}; invoke(t119551, NM(481), SITE(81083), t119552, uint32_t(1)); }); })) - 2.2); (t119553 - (num(z_53655) * 0.0155)); })); })), Value(q2_53662)}; call(G.mix_25, undefined, t119550, uint32_t(3)); }));
}
}
}
}
return h4_53656;
}
// function 50017
Value w8514(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53930 = c[0]; 
return ({ const Value t120016[] = {add(s2_53930, Value(20.0))}; call(G.firBig_1421, undefined, t120016, uint32_t(1)); });
}
// spotOf 50021
Value w8515(const Call& c) { Globals& G = *now_; (void)c;     Value w_53931 = c[0]; Value s2_53932 = c[1]; Value t_53933 = c[2]; Value d_53934 = c[3]; Value el2_53935 = c[4]; Value here3_53936 = c[5]; 
Value a2_53937 = ({ Value t120018; t120018 = ({ const Value t120020 = get(({ const Value t120019[] = {w_53931}; call(G.heavenOf_1281, undefined, t120019, uint32_t(1)); }), NM(96), SITE(81351)); if (t120020.none()) goto L120017; get(t120020, NM(80), SITE(81352)); }); L120017: t120018; });
if (truthy(({ const Value t120022 = ({ const bool t120021 = !truthy(a2_53937); t120021 ? Value(t120021) : get(get(w_53931, NM(287), SITE(81353)), NM(1316), SITE(81354)); }); truthy(t120022) ? t120022 : Value(less(el2_53935, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark4_53938 = ({ const Value t120023[] = {Value(({ const double t120026 = ({ Value t120024 = get(a2_53937, NM(671), SITE(81355)); Value t120025 = get(a2_53937, NM(162), SITE(81356)); Jmax(Jmax(num(t120024), num(t120025)), (0.8 * num(get(a2_53937, NM(1184), SITE(81357))))); }); truthy(t120026) ? t120026 : 0.0; }))}; call(G.clamp_24, undefined, t120023, uint32_t(1)); }); double back4_53939 = ({ Value t120029 = ({ const Value t120027[] = {Value((-std::cos(num(d_53934)))), Value((-0.2)), Value(0.5)}; call(G.ease_27, undefined, t120027, uint32_t(3)); }); Jmax(Jmax(num(t120029), (0.85 * num(({ const Value t120028[] = {el2_53935, Value(26.0), Value(44.0)}; call(G.ease_27, undefined, t120028, uint32_t(3)); })))), 0.55); });
return Value(({ double t120038 = ({ double t120035 = ({ double t120031 = (num(dark4_53938) * back4_53939); (t120031 * num(({ const Value t120030[] = {el2_53935, Value(3.0), Value(10.0)}; call(G.ease_27, undefined, t120030, uint32_t(3)); }))); }); (t120035 * num(({ const Value t120032[] = {({ const Value t120033[] = {get(w_53931, NM(296), SITE(81358)), Value(884.0), Value(({ double t120034 = (num(s2_53932) / 7000.0); (t120034 + (num(t_53933) * 0.8)); }))}; call(G.noise_29, undefined, t120033, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_27, undefined, t120032, uint32_t(3)); }))); }); (t120038 * (1.0 - num(({ const Value t120036[] = {({ const Value t120037 = get(here3_53936, NM(293), SITE(81359)); truthy(t120037) ? t120037 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_27, undefined, t120036, uint32_t(3)); })))); }));
}
// D9 55158
Value f8621(Value q2_54424, Value dx_54420, double n3_54422, Value dz_54421) { 
return listed({({ Value t121172 = element(q2_54424, 0.0); add(t121172, Value(((num(dx_54420) / n3_54422) * 2.6))); }), element(q2_54424, 1.0), ({ Value t121173 = element(q2_54424, 2.0); add(t121173, Value(((num(dz_54421) / n3_54422) * 2.6))); })});
}
// place7 55241
Value f8631(double X_54496, Value h4_54487, Value l_54486, double end_54492, Value T4_54481, Value o_54491, Value E2_54482) { Globals& G = *now_; 
double k_54497 = std::floor((X_54496 / 100.0)); Value H5_54498 = ({ const Value t121217 = h4_54487; ({ const Value t121218[] = {Value(k_54497)}; invoke(t121217, NM(325), SITE(82344), t121218, uint32_t(1)); }); });
if ((!truthy(H5_54498) || (std::fabs((X_54496 - num(get(l_54486, NM(283), SITE(82345))))) > end_54492))) {
return null;
}
double u_54499 = ((X_54496 - (k_54497 * 100.0)) / G.PACE2_1510); double i_54500 = Jmin((num(lengthOf(H5_54498, SITE(82346))) - 2.0), std::floor(u_54499)); Value p_54501 = ({ const Value t121219 = T4_54481; ({ const Value t121220[] = {Value(X_54496), Value(object())}; invoke(t121219, NM(6), SITE(82347), t121220, uint32_t(2)); }); }); Value b_54502 = ({ const Value t121221[] = {({ Obj* t121222 = object(2); copyInto(t121222, p_54501); copyInto(t121222, ({ const Value t121223 = T4_54481; ({ const Value t121224[] = {Value(X_54496), Value(object())}; invoke(t121223, NM(958), SITE(82348), t121224, uint32_t(2)); }); })); Value{t121222}; }), o_54491}; call(G.bow2_1486, undefined, t121221, uint32_t(2)); });
return listed({Value(({ Value t121226 = ({ Value t121225 = get(p_54501, NM(0), SITE(82349)); add(t121225, Value((std::cos(num(get(p_54501, NM(80), SITE(82350)))) * num(b_54502)))); }); (num(t121226) - num(element(E2_54482, 0.0))); })), Value(({ Value t121228 = add(({ const Value t121227[] = {element(H5_54498, i_54500), element(H5_54498, (i_54500 + 1.0)), Value((u_54499 - i_54500))}; call(G.mix_25, undefined, t121227, uint32_t(3)); }), Value(0.16)); (num(t121228) - num(element(E2_54482, 1.0))); })), Value(({ Value t121230 = ({ Value t121229 = get(p_54501, NM(298), SITE(82351)); add(t121229, Value((std::sin(num(get(p_54501, NM(80), SITE(82352)))) * num(b_54502)))); }); (num(t121230) - num(element(E2_54482, 2.0))); }))});
}
// jungle 56026
Value w8701(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54920 = c[0]; 
Value m3_54921 = listed({listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.02)), Value(0.62)}), listed({Value(0.02), Value(0.62)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})})}); double n3_54922 = (5.0 + double(i32((num(({ const Value t121739[] = {s2_54920, Value(1.0)}; call(G.hash_28, undefined, t121739, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_54925 = 0.0;
for (; (i_54925 < n3_54922); (i_54925 = (i_54925 + 1.0))) {
{
double u_54926 = ((((i_54925 + 0.5) / n3_54922) * 2.0) - 1.0); double y_54927 = ({ double t121743 = (0.62 + ((0.26 * (1.0 - (u_54926 * u_54926))) * (0.6 + (0.6 * num(({ const Value t121741[] = {s2_54920, Value(i_54925), Value(2.0)}; call(G.hash_28, undefined, t121741, uint32_t(3)); })))))); (t121743 + (0.05 * (num(({ const Value t121742[] = {s2_54920, Value(i_54925), Value(7.0)}; call(G.hash_28, undefined, t121742, uint32_t(3)); })) - 0.5))); }); double rx_54928 = (0.15 + (0.08 * num(({ const Value t121744[] = {s2_54920, Value(i_54925), Value(3.0)}; call(G.hash_28, undefined, t121744, uint32_t(3)); }))));
(void)({ const Value t121745 = m3_54921; ({ const Value t121746[] = {({ const Value t121747[] = {Value(0.0), Value(0.5), Value((u_54926 * 0.3)), Value(y_54927), Value(0.012), Value(0.007)}; call(G.stick_1577, undefined, t121747, uint32_t(6)); })}; invoke(t121745, NM(5), SITE(82612), t121746, uint32_t(1)); }); });
(void)({ const Value t121748 = m3_54921; ({ const Value t121749[] = {({ const Value t121750[] = {Value(({ double t121751 = (num(s2_54920) * 11.0); (t121751 + i_54925); })), Value((u_54926 * 0.34)), Value(y_54927), Value(rx_54928), Value((0.085 + (0.03 * num(({ const Value t121752[] = {s2_54920, Value(i_54925), Value(4.0)}; call(G.hash_28, undefined, t121752, uint32_t(3)); }))))), Value(13.0), Value(0.2)}; call(G.blob_1580, undefined, t121750, uint32_t(7)); })}; invoke(t121748, NM(5), SITE(82613), t121749, uint32_t(1)); }); });
}
} }
(void)({ const Value t121753 = m3_54921; ({ const Value t121754[] = {({ const Value t121755[] = {Value((num(s2_54920) * 5.0)), Value(0.0), Value(0.9), Value(0.2), Value(0.1), Value(13.0), Value(0.2)}; call(G.blob_1580, undefined, t121755, uint32_t(7)); })}; invoke(t121753, NM(5), SITE(82614), t121754, uint32_t(1)); }); });
Value bark2_54923 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.018)), Value(0.46)}), listed({Value((-0.2)), Value(0.69)}), listed({Value((-0.185)), Value(0.7)}), listed({Value((-0.012)), Value(0.55)}), listed({Value((-0.03)), Value(0.78)}), listed({Value((-0.015)), Value(0.78)}), listed({Value(0.006), Value(0.56)}), listed({Value(0.15), Value(0.72)}), listed({Value(0.168), Value(0.71)}), listed({Value(0.022), Value(0.47)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})});
{ double i_54929 = 0.0;
for (; (i_54929 < 3.0); (i_54929 = (i_54929 + 1.0))) {
{
double x_54930 = ((num(({ const Value t121757[] = {s2_54920, Value((30.0 + i_54929))}; call(G.hash_28, undefined, t121757, uint32_t(2)); })) - 0.5) * 0.56); double y02_54931 = 0.6;
(void)({ const Value t121758 = m3_54921; ({ const Value t121759[] = {({ const Value t121760[] = {Value(x_54930), Value(y02_54931), Value((x_54930 + (0.02 * (num(({ const Value t121761[] = {s2_54920, Value((40.0 + i_54929))}; call(G.hash_28, undefined, t121761, uint32_t(2)); })) - 0.5)))), Value(((y02_54931 - 0.14) - (0.3 * num(({ const Value t121762[] = {s2_54920, Value((50.0 + i_54929))}; call(G.hash_28, undefined, t121762, uint32_t(2)); }))))), Value(0.0035)}; call(G.stick_1577, undefined, t121760, uint32_t(5)); })}; invoke(t121758, NM(5), SITE(82615), t121759, uint32_t(1)); }); });
}
} }
Value g_54924 = ({ const Value t121763[] = {m3_54921}; call(G.many_1576, undefined, t121763, uint32_t(1)); });
(void)({ const Value t121764 = bark2_54923; set(g_54924, NM(356), t121764, SITE(82616)); t121764; });
(void)({ const double t121765 = 24.0; set(g_54924, NM(1400), Value(t121765), SITE(82617)); t121765; });
(void)({ const Value t121766 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((-0.02)), Value(0.5)}), listed({Value((-0.44)), Value(0.54)}), listed({Value((-0.5)), Value(0.68)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.08)), Value(1.0)}), listed({Value(0.16), Value(0.97)}), listed({Value(0.38), Value(0.82)}), listed({Value(0.5), Value(0.64)}), listed({Value(0.4), Value(0.54)}), listed({Value(0.02), Value(0.5)}), listed({Value(0.03), Value(0.0)})}); set(g_54924, NM(449), t121766, SITE(82618)); t121766; });
return g_54924;
}
// go4 58724
Value f8900(double x_56336, double y_56337, double a2_56338, Value len_56339, double w_56340, double n3_56341, Value m3_56333, Value rise_56331, Value wide3_56329, Value s2_56332) { Globals& G = *now_; 
double x12_56342 = (x_56336 + (std::sin(a2_56338) * num(len_56339))); double y12_56343 = Jmin(1.0, (y_56337 + (std::cos(a2_56338) * num(len_56339))));
(void)({ const Value t125535 = m3_56333; ({ const Value t125536[] = {({ const Value t125537[] = {Value(x_56336), Value(y_56337), Value(x12_56342), Value(y12_56343), Value(w_56340), Value((w_56340 * 0.6))}; call(G.stick_1577, undefined, t125537, uint32_t(6)); })}; invoke(t125535, NM(5), SITE(85060), t125536, uint32_t(1)); }); });
if (truthy(n3_56341)) {
{ double i_56344 = 0.0;
for (; (i_56344 < ((n3_56341 > 2.0) ? 3.0 : 2.0)); (i_56344 = (i_56344 + 1.0))) {
(void)({ double t125543 = ({ double t125541 = (a2_56338 * num(rise_56331)); (t125541 + ({ double t125540 = ((i_56344 - ((n3_56341 > 2.0) ? 1.0 : 0.5)) * num(wide3_56329)); (t125540 * (0.8 + (0.5 * num(({ const Value t125539[] = {s2_56332, Value(((n3_56341 * 7.0) + i_56344)), lengthOf(m3_56333, SITE(85061))}; call(G.hash_28, undefined, t125539, uint32_t(3)); }))))); })); }); f8900(x12_56342, y12_56343, t125543, Value((num(len_56339) * (0.64 + (0.14 * num(({ const Value t125542[] = {s2_56332, Value(i_56344), lengthOf(m3_56333, SITE(85062))}; call(G.hash_28, undefined, t125542, uint32_t(3)); })))))), (w_56340 * 0.56), (n3_56341 - 1.0), m3_56333, rise_56331, wide3_56329, s2_56332); });
} }
}
return undefined;
}
// function 58796
Value w8911(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_56393 = c.fn->held_()[0]; const Value b_56394 = c.fn->held_()[1]; const Value k_56392 = c.fn->held_()[2];  Value set__56395 = c[0]; Value h4_56396 = c[1]; Value all6_56397 = c[2]; 
(void)(G.POOL_1686 = all6_56397);
(void)({ Value t125616 = G.HELD_1685; ({ const Value t125615 = listed({({ const Value t125612[] = {Value(6.0), ({ const Value t125613[] = {a2_56393}; call(G.mid3_1591, undefined, t125613, uint32_t(1)); })}; call(set__56395, undefined, t125612, uint32_t(2)); }), ({ const Value t125614[] = {Value(6.0), b_56394}; call(set__56395, undefined, t125614, uint32_t(2)); })}); put(t125616, k_56392, t125615); t125615; }); });
return element(element(G.HELD_1685, k_56392), 0.0);
}
// grass 60574
Value w8992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_56744 = c[0]; Value pick7_56745 = c[1]; 
return ({ const Value t126183 = self; ({ const Value t126184[] = {add(TX(681), kind3_56744), pick7_56745, Value(function(w8993, "", 2, {kind3_56744, self}, 2)), Value(1.7)}; invoke(t126183, NM(1546), SITE(85391), t126184, uint32_t(4)); }); });
}
// function 60610
Value w8999(const Call& c) { (void)c;   const Value c2_56764 = c.fn->held_()[0];  Value q2_56770 = c[0]; Value i_56771 = c[1]; 
return (truthy(i_56771) ? ({ const Value t126259 = c2_56764; ({ Arr* t126260 = array(1); spread(t126260, q2_56770); const Value t126260r = invoke(t126259, NM(62), SITE(85434), t126260->a, uint32_t(t126260->n)); keep(t126260); t126260r; }); }) : ({ const Value t126261 = c2_56764; ({ Arr* t126262 = array(1); spread(t126262, q2_56770); const Value t126262r = invoke(t126261, NM(149), SITE(85435), t126262->a, uint32_t(t126262->n)); keep(t126262); t126262r; }); }));
}
// see3 60642
Value f9002(Value q2_56783, Box* see3_56780, Box* W6_56779) { 
if (truthy(get(q2_56783, NM(355), SITE(85455)))) {
return ({ const Value t126289 = get(q2_56783, NM(355), SITE(85456)); ({ const Value t126290[] = {see3_56780->v}; invoke(t126289, NM(12), SITE(85457), t126290, uint32_t(1)); }); });
}
for (Walk t126291(q2_56783); t126291.next();) { Value p_56784 = t126291.now();
(void)(W6_56779->v = Value(({ Value t126292 = W6_56779->v; double t126293 = (std::fabs(num(element(p_56784, 0.0))) * 2.2); Jmax(Jmax(num(t126292), t126293), (num(element(p_56784, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w9002(const Call& c) { (void)c; Box* see3_56780 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W6_56779 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f9002(c[0], see3_56780, W6_56779)); }
// add9 60715
Value f9014(Value d_56864, double i_56865, Value q2_56866, Value h4_56867, Value col_56868, double sway_56869, Value w_56817, Value s2_56843, Value side7_56841, Value all6_56827, Value sc_56811, Value out7_56812, Box* p_56855, Value D9_56813) { Globals& G = *now_; if (missing(sway_56869)) sway_56869 = 1.0; 
if (!truthy(q2_56866)) {
return undefined;
}
Value e_56870 = f9013(d_56864, (num(({ const Value t126475[] = {get(w_56817, NM(296), SITE(85595)), Value((6100.0 + i_56865)), s2_56843, side7_56841}; call(G.hash_28, undefined, t126475, uint32_t(4)); })) - 0.5), sc_56811, s2_56843, out7_56812, p_56855, side7_56841, D9_56813);
if (truthy(e_56870)) {
(void)({ const Value t126476 = all6_56827; ({ const Value t126477[] = {listed({s2_56843, d_56864, e_56870, q2_56866, h4_56867, col_56868, Value(sway_56869), Value(less(({ const Value t126478[] = {get(w_56817, NM(296), SITE(85596)), Value((6120.0 + i_56865)), s2_56843}; call(G.hash_28, undefined, t126478, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t126476, NM(5), SITE(85597), t126477, uint32_t(1)); }); });
}
return undefined;
}
// basalt 61641
Value w9109(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57353 = c[0]; Value w_57354 = c[1]; Value h4_57355 = c[2]; Value sd_57356 = c[3]; 
double x_57357 = ((-num(w_57354)) / 2.0); double i_57358 = 0.0;
while (({ double t127258 = x_57357; (t127258 < (num(w_57354) / 2.0)); })) {
{
double W6_57359 = (2.0 + (1.6 * num(({ const Value t127259[] = {sd_57356, Value(1.0), Value(i_57358)}; call(G.hash_28, undefined, t127259, uint32_t(3)); })))); double H5_57360 = ({ double t127262 = (num(h4_57355) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t127260[] = {sd_57356, Value(2.0), Value((x_57357 / 11.0))}; call(G.noise_29, undefined, t127260, uint32_t(3)); }))))))); (t127262 + (1.4 * num(({ const Value t127261[] = {sd_57356, Value(3.0), Value(i_57358)}; call(G.hash_28, undefined, t127261, uint32_t(3)); })))); }); Value q2_57361 = ({ const Value t127263[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t127264[] = {sd_57356, Value(4.0), Value(i_57358)}; call(G.hash_28, undefined, t127264, uint32_t(3)); })}; call(G.mixc3_1801, undefined, t127263, uint32_t(3)); });
(void)({ const Value t127265 = B8_57353; ({ const Value t127266[] = {Value(x_57357), Value((-1.0)), Value((W6_57359 * 0.62)), Value((H5_57360 + 1.0)), q2_57361, Value(0.0)}; invoke(t127265, NM(259), SITE(86044), t127266, uint32_t(6)); }); });
(void)({ const Value t127267 = B8_57353; ({ const Value t127268[] = {Value((x_57357 + (W6_57359 * 0.62))), Value((-1.0)), Value((W6_57359 * 0.38)), Value((H5_57360 + 0.6)), ({ const Value t127269[] = {q2_57361, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc3_1801, undefined, t127269, uint32_t(3)); }), Value(0.0)}; invoke(t127267, NM(259), SITE(86045), t127268, uint32_t(6)); }); });
(void)({ const Value t127270 = B8_57353; ({ const Value t127271[] = {listed({listed({Value(x_57357), Value(H5_57360)}), listed({Value((x_57357 + (W6_57359 * 0.3))), Value((H5_57360 + 0.7))}), listed({Value((x_57357 + (W6_57359 * 0.8))), Value((H5_57360 + 0.6))}), listed({Value((x_57357 + W6_57359)), Value((H5_57360 - 0.3))}), listed({Value((x_57357 + (W6_57359 * 0.62))), Value((H5_57360 - 0.1))})}), ({ const Value t127272[] = {q2_57361, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc3_1801, undefined, t127272, uint32_t(3)); }), Value(0.0)}; invoke(t127270, NM(129), SITE(86046), t127271, uint32_t(3)); }); });
(void)(x_57357 = (x_57357 + W6_57359));
(i_57358 = (i_57358 + 1.0));
}
}
return undefined;
}
// arc2 64750
Value f9302(double k_58053, double a2_58054, Value c2_58042, Value X_58045, double R3_58047, Value y_58049, double H5_58048) { if (missing(a2_58054)) a2_58054 = 0.0; 
(void)({ const Value t128796 = c2_58042; invoke(t128796, NM(148), SITE(86970), nullptr, uint32_t(0)); });
{ double e_58055 = 0.0;
for (; (e_58055 <= 28.0); (e_58055 = (e_58055 + 1.0))) {
{
double u_58056 = (M_PI * (1.0 - (e_58055 / 28.0)));
(void)({ const Value t128798 = c2_58042; ({ const Value t128799[] = {add(X_58045, Value(((std::cos(u_58056) * R3_58047) * k_58053))), Value(((num(y_58049) - ((Jpow(std::sin(u_58056), 0.86) * H5_58048) * k_58053)) + a2_58054))}; invoke(t128798, NM(62), SITE(86971), t128799, uint32_t(2)); }); });
}
} }
(void)({ const Value t128800 = c2_58042; invoke(t128800, NM(158), SITE(86972), nullptr, uint32_t(0)); });
return undefined;
}
// leap2 65734
Value w9372(const Call& c) { Globals& G = *now_; (void)c;     Value K_58511 = c[0]; Value X_58512 = c[1]; Value seed2_58513 = c[2]; 
double g_58514 = 1.62; double T4_58515 = 1.5; double q2_58516 = ({ double t130153 = (num(get(K_58511, NM(90), SITE(87778))) / T4_58515); (t130153 + (num(seed2_58513) * 7.1)); }); double u_58517 = Jmod(q2_58516, 1.0); Value air_58518 = ({ const Value t130154[] = {Value((u_58517 / 0.82))}; call(G.clamp_24, undefined, t130154, uint32_t(1)); });
return made(SHAPE(1537), {Value(({ double t130155 = (((g_58514 / 2.0) * Jpow((T4_58515 * 0.82), 2.0)) * num(air_58518)); (t130155 * (1.0 - num(air_58518))); })), Value(((((truthy(double(i32(std::floor(q2_58516)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_58517 * M_PI))) + (truthy(double(i32(std::floor(q2_58516)) & i32(1.0))) ? M_PI : 0.0)))});
}
// function 66526
Value w9426(const Call& c) { (void)c;   const Value K_58880 = c.fn->held_()[0];  Value X_58885 = c[0]; 
return ({ const Value t131165 = get(K_58880, NM(308), SITE(88410)); ({ const Value t131166[] = {X_58885}; invoke(t131165, NM(481), SITE(88411), t131166, uint32_t(1)); }); });
}
// function 67696
Value w9576(const Call& c) { (void)c;   const Value pt_59366 = c.fn->held_()[0]; const Value q2_59493 = c.fn->held_()[1]; const Value o_59482 = c.fn->held_()[2]; const double R3_59483 = num(c.fn->held_()[3]);  Value e_59494 = c[0]; Value u_59495 = c[1]; 
return ({ const Value t132292[] = {q2_59493, add(({ const Value t132293[] = {q2_59493}; call(o_59482, undefined, t132293, uint32_t(1)); }), e_59494), add(Value(R3_59483), u_59495)}; call(pt_59366, undefined, t132292, uint32_t(3)); });
}
// function 67977
Value w9652(const Call& c) { (void)c;   const Value o_59884 = c.fn->held_()[0]; const double e_59888 = num(c.fn->held_()[1]);  Value f3_59899 = c[0]; 
return add(({ const Value t132808[] = {f3_59899}; call(o_59884, undefined, t132808, uint32_t(1)); }), Value(e_59888));
}
// function 68006
Value w9671(const Call& c) { (void)c;   const Value o_59944 = c.fn->held_()[0]; const Value e_59952 = c.fn->held_()[1];  Value f3_59955 = c[0]; 
return add(({ const Value t132873[] = {f3_59955}; call(o_59944, undefined, t132873, uint32_t(1)); }), e_59952);
}
// d 68946
double f9780(Value q2_60513, Value b_60509, Value a2_60508, Value keep4_60510) { 
return (({ double t133675 = ({ double t133671 = ({ Value t133669 = element(b_60509, 0.0); (num(t133669) - num(element(a2_60508, 0.0))); }); (t133671 * ({ Value t133670 = element(q2_60513, 1.0); (num(t133670) - num(element(a2_60508, 1.0))); })); }); (t133675 - ({ double t133674 = ({ Value t133672 = element(b_60509, 1.0); (num(t133672) - num(element(a2_60508, 1.0))); }); (t133674 * ({ Value t133673 = element(q2_60513, 0.0); (num(t133673) - num(element(a2_60508, 0.0))); })); })); }) * num(keep4_60510));
}
// constructor 69996
Value w9830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t133849 = ({ const Value t133848[] = {Value((G.NS2_2141 * 9.0))}; construct(global(NM(624), SITE(90233)), t133848, uint32_t(1)); }); set(self, NM(131), t133849, SITE(90234)); t133849; });
(void)({ const Value t133851 = ({ const Value t133850[] = {Value((G.NK_2142 * 6.0))}; construct(global(NM(624), SITE(90235)), t133850, uint32_t(1)); }); set(self, NM(965), t133851, SITE(90236)); t133851; });
(void)({ const Value t133853 = ({ const Value t133852[] = {Value((G.NB_2143 * 11.0))}; construct(global(NM(624), SITE(90237)), t133852, uint32_t(1)); }); set(self, NM(775), t133853, SITE(90238)); t133853; });
(void)({ const Value t133855 = ({ const Value t133854[] = {Value((G.NB_2143 * 3.0))}; construct(global(NM(624), SITE(90239)), t133854, uint32_t(1)); }); set(self, NM(716), t133855, SITE(90240)); t133855; });
(void)({ const Value t133857 = ({ const Value t133856[] = {Value((G.NM3_2144 * 4.0))}; construct(global(NM(624), SITE(90241)), t133856, uint32_t(1)); }); set(self, NM(1130), t133857, SITE(90242)); t133857; });
(void)({ const double t133858 = 0.0; set(self, NM(29), Value(t133858), SITE(90243)); t133858; });
(void)({ const double t133861 = ({ const double t133860 = ({ const double t133859 = 0.0; set(self, NM(2844), Value(t133859), SITE(90244)); t133859; }); set(self, NM(2845), Value(t133860), SITE(90245)); t133860; }); set(self, NM(2846), Value(t133861), SITE(90246)); t133861; });
(void)({ const Value t133863 = ({ const Value t133862[] = {Value(12.0)}; construct(global(NM(624), SITE(90247)), t133862, uint32_t(1)); }); set(self, NM(2531), t133863, SITE(90248)); t133863; });
(void)({ const double t133864 = (-0.5); set(self, NM(398), Value(t133864), SITE(90249)); t133864; });
(void)({ const double t133865 = 0.0; set(self, NM(363), Value(t133865), SITE(90250)); t133865; });
return self;
}
// colours 70800
Value w9875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60852 = c[0]; Value z_60853 = c[1]; Value h4_60854 = c[2]; Value side7_60855 = c[3]; Value s0_60856 = c[4]; 
Value w_60857 = get(self, NM(32), SITE(90625)); const Value t134471 = listOf(({ const Value t134469 = w_60857; ({ const Value t134470[] = {X_60852}; invoke(t134469, NM(515), SITE(90626), t134470, uint32_t(1)); }); })); Value a2_60858 = element(t134471, 0.0); Value b_60859 = element(t134471, 1.0); Value t_60860 = element(t134471, 2.0); Value R3_60861 = ({ Value t134473 = get(get(self, NM(287), SITE(90627)), NM(487), SITE(90628)); element(t134473, (less(({ const Value t134472[] = {get(w_60857, NM(296), SITE(90629)), Value(77.0), Value(std::floor((num(X_60852) / 9.0))), Value(double(i32(num(z_60853)) | i32(0.0)))}; call(G.hash_28, undefined, t134472, uint32_t(4)); }), t_60860, 0) ? b_60859 : a2_60858)); });
if ((less(z_60853, Value(34.0), 0) && false)) {
return get(R3_60861, NM(479), SITE(90630));
}
Value c2_60862 = undefined;
if (truthy(get(self, NM(436), SITE(90631)))) {
{
Value A3_60865 = element(get(get(self, NM(287), SITE(90632)), NM(487), SITE(90633)), a2_60858); Value B8_60866 = element(get(get(self, NM(287), SITE(90634)), NM(487), SITE(90635)), b_60859); double d2_60867 = (0.95 + (0.1 * num(({ const Value t134474[] = {get(w_60857, NM(296), SITE(90636)), Value(22.0), Value(std::floor((num(X_60852) / 20.0))), Value(double(i32(num(z_60853)) | i32(0.0)))}; call(G.hash_28, undefined, t134474, uint32_t(4)); }))));
return made(SHAPE(1575), {({ const Value t134480 = ({ const Value t134475[] = {({ const Value t134476 = self; ({ const Value t134477[] = {get(A3_60865, NM(479), SITE(90637))}; invoke(t134476, NM(916), SITE(90638), t134477, uint32_t(1)); }); }), ({ const Value t134478 = self; ({ const Value t134479[] = {get(B8_60866, NM(479), SITE(90639))}; invoke(t134478, NM(916), SITE(90640), t134479, uint32_t(1)); }); }), t_60860}; call(G.mixc6_2198, undefined, t134475, uint32_t(3)); }); ({ const Value t134481[] = {Value(function(w9876, "", 1, {Value(d2_60867)}, 2))}; invoke(t134480, NM(41), SITE(90641), t134481, uint32_t(1)); }); }), ({ const Value t134482[] = {({ const Value t134485 = ({ const Value t134483 = self; ({ const Value t134484[] = {get(A3_60865, NM(452), SITE(90642))}; invoke(t134483, NM(916), SITE(90643), t134484, uint32_t(1)); }); }); truthy(t134485) ? t134485 : G.ROCK2_2204; }), ({ const Value t134488 = ({ const Value t134486 = self; ({ const Value t134487[] = {get(B8_60866, NM(452), SITE(90644))}; invoke(t134486, NM(916), SITE(90645), t134487, uint32_t(1)); }); }); truthy(t134488) ? t134488 : G.ROCK2_2204; }), t_60860}; call(G.mixc6_2198, undefined, t134482, uint32_t(3)); }), ({ Value t134489 = get(get(self, NM(287), SITE(90646)), NM(487), SITE(90647)); element(t134489, (less(t_60860, Value(0.5), 0) ? a2_60858 : b_60859)); })});
}
}
if (truthy(({ const Value t134491 = ({ const bool t134490 = less(z_60853, Value(62.0), 1); !t134490 ? Value(t134490) : get(R3_60861, NM(1355), SITE(90648)); }); !truthy(t134491) ? t134491 : Value(!truthy(get(R3_60861, NM(290), SITE(90649)))); }))) {
{
double W6_60869 = ((num(z_60853) * 0.42) + 26.0); double cell3_60870 = std::floor(num(({ double t134493 = (num(X_60852) / W6_60869); add(Value(t134493), ({ const Value t134492[] = {get(w_60857, NM(296), SITE(90650)), Value(9.0), Value(double(i32(num(z_60853)) | i32(0.0)))}; call(G.hash_28, undefined, t134492, uint32_t(3)); })); }))); Value F6_60871 = get(R3_60861, NM(1355), SITE(90651)); Value q2_60872 = ({ const Value t134494 = self; ({ const Value t134495[] = {element(F6_60871, ({ double t134498 = std::floor(({ Value t134497 = ({ const Value t134496[] = {get(w_60857, NM(296), SITE(90652)), Value(21.0), Value(cell3_60870), Value(double(i32(num(z_60853)) | i32(0.0))), side7_60855}; call(G.hash_28, undefined, t134496, uint32_t(5)); }); (num(t134497) * num(lengthOf(F6_60871, SITE(90653)))); })); Jmod(t134498, num(lengthOf(F6_60871, SITE(90654)))); }))}; invoke(t134494, NM(916), SITE(90655), t134495, uint32_t(1)); }); });
(void)(c2_60862 = (truthy(({ const Value t134501 = global(NM(319), SITE(90658)); ({ const Value t134502[] = {q2_60872}; invoke(t134501, NM(1661), SITE(90659), t134502, uint32_t(1)); }); })) ? q2_60872 : ({ const Value t134499 = self; ({ const Value t134500[] = {get(R3_60861, NM(479), SITE(90656))}; invoke(t134499, NM(916), SITE(90657), t134500, uint32_t(1)); }); })));
if (truthy(get(R3_60861, NM(594), SITE(90660)))) {
(void)(c2_60862 = ({ const Value t134503[] = {({ const Value t134504 = self; ({ const Value t134505[] = {get(R3_60861, NM(479), SITE(90661))}; invoke(t134504, NM(916), SITE(90662), t134505, uint32_t(1)); }); }), c2_60862, Value((0.4 + (0.45 * num(({ const Value t134506[] = {z_60853, Value(150.0), Value(900.0)}; call(G.ease_27, undefined, t134506, uint32_t(3)); })))))}; call(G.mixc6_2198, undefined, t134503, uint32_t(3)); }));
}
}
} else {
(void)(c2_60862 = ({ const Value t134507 = self; ({ const Value t134508[] = {get(R3_60861, NM(479), SITE(90663))}; invoke(t134507, NM(916), SITE(90664), t134508, uint32_t(1)); }); }));
}
double d_60863 = (0.94 + (0.12 * num(({ const Value t134509[] = {get(w_60857, NM(296), SITE(90665)), Value(22.0), Value(std::floor((num(X_60852) / 20.0))), Value(double(i32(num(z_60853)) | i32(0.0)))}; call(G.hash_28, undefined, t134509, uint32_t(4)); }))));
(void)(c2_60862 = listed({Value((num(element(c2_60862, 0.0)) * d_60863)), Value((num(element(c2_60862, 1.0)) * d_60863)), Value((num(element(c2_60862, 2.0)) * d_60863))}));
Value rock2_60864 = ({ const Value t134510 = self; ({ const Value t134511[] = {get(R3_60861, NM(452), SITE(90666))}; invoke(t134510, NM(916), SITE(90667), t134511, uint32_t(1)); }); });
return made(SHAPE(1575), {c2_60862, rock2_60864, R3_60861});
}
// function 71658
Value w10030(const Call& c) { Globals& G = *now_; (void)c;   const Value at11_61717 = c.fn->held_()[0]; const Value i_61699 = c.fn->held_()[1]; const Value sg_61706 = c.fn->held_()[2]; const double lat2_61707 = num(c.fn->held_()[3]);  Value m3_61745 = c[0]; Value b_61746 = c[1]; 
Value q2_61747 = ({ const Value t136285[] = {({ const Value t136286[] = {Value(({ Value t136288 = ({ Value t136287 = get(i_61699, NM(300), SITE(92470)); add(t136287, Value((num(get(i_61699, NM(746), SITE(92471))) / 2.0))); }); (num(t136288) - (num(sg_61706) * num(m3_61745))); })), get(i_61699, NM(300), SITE(92472)), ({ Value t136289 = get(i_61699, NM(300), SITE(92473)); add(t136289, get(i_61699, NM(746), SITE(92474))); })}; call(G.clamp_24, undefined, t136286, uint32_t(3)); }), Value((lat2_61707 + (num(sg_61706) * num(b_61746))))}; call(at11_61717, undefined, t136285, uint32_t(2)); });
return listed({element(q2_61747, 0.0), element(q2_61747, 2.0), element(q2_61747, 1.0)});
}
// pt 71880
Value f10068(double u_62025, Value y_62026, Value v_62027, Value C3_62004, Value U2_62002, Value V3_62003) { 
return listed({({ Value t136754 = ({ Value t136753 = element(C3_62004, 0.0); add(t136753, Value((num(element(U2_62002, 0.0)) * u_62025))); }); add(t136754, Value((num(element(V3_62003, 0.0)) * num(v_62027)))); }), add(({ Value t136755 = element(C3_62004, 1.0); add(t136755, Value((num(element(U2_62002, 1.0)) * u_62025))); }), y_62026), ({ Value t136757 = ({ Value t136756 = element(C3_62004, 2.0); add(t136756, Value((num(element(U2_62002, 2.0)) * u_62025))); }); add(t136757, Value((num(element(V3_62003, 2.0)) * num(v_62027)))); })});
}
// veils 72211
Value w10103(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near11_62266 = c[0]; Value wide3_62267 = c[1]; Value O2_62268 = c[2]; 
Value gl_62269 = get(self, NM(75), SITE(93213)); Value g_62270 = get(gl_62269, NM(362), SITE(93214));
bool any2_62271 = false;
for (Walk t137235(listed({({ const Value t137237 = ({ Arr* t137236 = array(1); spread(t137236, wide3_62267); Value{t137236}; }); ({ const Value t137238[] = {Value(function(w10104, "", 2, {}, 2))}; invoke(t137237, NM(21), SITE(93215), t137238, uint32_t(1)); }); }), near11_62266})); t137235.next();) { Value l_62274 = t137235.now();
for (Walk t137239(l_62274); t137239.next();) { Value q2_62275 = t137239.now();
for (Walk t137240(get(q2_62275, NM(555), SITE(93216))); t137240.next();) { Value i_62276 = t137240.now();
if (truthy(({ const Value t137244 = ({ Value t137242; t137242 = ({ const Value t137243 = i_62276; if (t137243.none()) goto L137241; get(t137243, NM(361), SITE(93217)); }); L137241: t137242; }); !truthy(t137244) ? t137244 : Value(equal(get(get(i_62276, NM(361), SITE(93218)), NM(9), SITE(93219)), TX(1980))); }))) {
{
if (!any2_62271) {
{
(void)(any2_62271 = true);
(void)({ const Value t137245 = gl_62269; ({ const Value t137246[] = {TX(1980)}; invoke(t137245, NM(699), SITE(93220), t137246, uint32_t(1)); }); });
(void)({ const Value t137247 = g_62270; ({ const Value t137248[] = {Value(false)}; invoke(t137247, NM(1618), SITE(93221), t137248, uint32_t(1)); }); });
}
}
Value k_62277 = ({ const Value t137249 = get(q2_62275, NM(1694), SITE(93222)); !t137249.none() ? t137249 : Value(1.0); });
if ((!equal(l_62274, near11_62266) && less(k_62277, Value(0.0), 0))) {
continue;
}
(void)({ k_62277; undefined; });
(void)({ const Value t137250 = gl_62269; ({ const Value t137251[] = {TX(1981), ({ const Value t137252[] = {q2_62275}; call(O2_62268, undefined, t137252, uint32_t(1)); })}; invoke(t137250, NM(328), SITE(93223), t137251, uint32_t(2)); }); });
(void)({ const Value t137253 = gl_62269; ({ const Value t137254[] = {get(i_62276, NM(361), SITE(93224))}; invoke(t137253, NM(429), SITE(93225), t137254, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(303), SITE(93226)), SITE(93227)))) {
{
Value n3_62278 = ({ const Value t137255 = self; invoke(t137255, NM(1531), SITE(93228), nullptr, uint32_t(0)); });
if (truthy(n3_62278)) {
{
if (!any2_62271) {
{
(void)(any2_62271 = true);
(void)({ const Value t137256 = gl_62269; ({ const Value t137257[] = {TX(1980)}; invoke(t137256, NM(699), SITE(93229), t137257, uint32_t(1)); }); });
(void)({ const Value t137258 = g_62270; ({ const Value t137259[] = {Value(false)}; invoke(t137258, NM(1618), SITE(93230), t137259, uint32_t(1)); }); });
}
}
(void)({ const Value t137260 = gl_62269; ({ const Value t137261[] = {TX(1981), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t137260, NM(328), SITE(93231), t137261, uint32_t(2)); }); });
(void)({ const Value t137262 = gl_62269; ({ const Value t137263[] = {TX(1980), get(self, NM(960), SITE(93232)), n3_62278}; invoke(t137262, NM(766), SITE(93233), t137263, uint32_t(3)); }); });
}
}
}
}
if (any2_62271) {
(void)({ const Value t137264 = g_62270; ({ const Value t137265[] = {Value(true)}; invoke(t137264, NM(1618), SITE(93234), t137265, uint32_t(1)); }); });
}
return undefined;
}
// function 73940
Value w10242(const Call& c) { (void)c;   const double a2_63235 = num(c.fn->held_()[0]);  Value __63236 = c[0]; Value e_63237 = c[1]; 
return listed({listed({Value(((a2_63235 + 0.3) + (num(e_63237) * 0.3))), Value(0.0)}), listed({Value(((a2_63235 + 0.22) + (num(e_63237) * 0.31))), Value(1.74)})});
}
// loads 75357
Value w10394(const Call& c) { (void)c;     Value k_63855 = c[0]; Value e_63856 = c[1]; 
return element((less(get(e_63856, NM(445), SITE(95708)), Value(0.3), 1) ? made(SHAPE(1639), {listed({listed({listed({TX(643), Value(5.0)}), listed({TX(387), Value(4.0)}), listed({TX(6867), Value(1.0)}), listed({TX(394), Value((truthy(get(e_63856, NM(1377), SITE(95706))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(643), Value(4.0)}), listed({TX(387), Value(4.0)}), listed({TX(6867), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(643), Value(5.0)}), listed({TX(387), Value(1.0)}), listed({TX(6867), Value(0.6)}), listed({TX(394), Value((truthy(get(e_63856, NM(1377), SITE(95707))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(643), Value(4.0)}), listed({TX(6867), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(643), Value(4.0)}), listed({TX(6867), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(643), Value(3.0)}), listed({TX(387), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(643), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(643), Value(1.0)}), listed({TX(387), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(643), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1640), {listed({listed({listed({TX(2365), Value(4.0)}), listed({TX(387), Value(3.0)}), listed({TX(6868), Value(0.6)}), listed({TX(6869), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2365), Value(3.0)}), listed({TX(387), Value(3.0)}), listed({TX(6868), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(2365), Value(3.0)}), listed({TX(387), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(2365), Value(1.0)}), listed({TX(6869), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(6869), Value(1.0)}), listed({TX(2365), Value(1.0)}), listed({TX(6868), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(2365), Value(1.0)}), listed({TX(6869), Value(1.0)}), listed({TX(6868), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2365), Value(1.0)})}), Value(0.12)})})), k_63855);
}
// day5 78838
Value w10670(const Call& c) { (void)c;     Value e_65164 = c[0]; 
return Value(less(get(e_65164, NM(79), SITE(97721)), Value(0.6), 0));
}
// volcano 79502
Value w10734(const Call& c) { Globals& G = *now_; (void)c;     Value K_65540 = c[0]; Value i_65541 = c[1]; Value T4_65542 = c[2]; 
Value P14_65543 = ({ const Value t145252[] = {K_65540, T4_65542}; call(G.kit3_2511, undefined, t145252, uint32_t(2)); }); Value d_65544 = get(get(K_65540, NM(97), SITE(98268)), NM(79), SITE(98269)); double u_65545 = Jmod((num(get(K_65540, NM(90), SITE(98270))) / 46.0), 1.0); double fire4_65546 = ({ double t145256 = ({ Value t145255 = ({ const Value t145253[] = {Value(u_65545), Value(0.04), Value(0.12)}; call(G.ease_27, undefined, t145253, uint32_t(3)); }); (num(t145255) * (1.0 - num(({ const Value t145254[] = {Value(u_65545), Value(0.42), Value(0.52)}; call(G.ease_27, undefined, t145254, uint32_t(3)); })))); }); (t145256 * (0.35 + (0.65 * num(d_65544)))); });
(void)({ const Value t145257 = P14_65543; ({ const Value t145258[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t145257, NM(129), SITE(98271), t145258, uint32_t(2)); }); });
(void)({ const Value t145259 = P14_65543; ({ const Value t145260[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t145259, NM(376), SITE(98272), t145260, uint32_t(2)); }); });
for (Walk t145261(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t145261.next();) { const Value t145262 = listOf(t145261.now()); Value a2_65547 = element(t145262, 0.0); Value b_65548 = element(t145262, 1.0);
(void)({ const Value t145263 = P14_65543; ({ const Value t145264[] = {listed({listed({listed({a2_65547, b_65548}), listed({Value((num(a2_65547) - 0.6)), Value((num(b_65548) * 0.5))}), listed({Value((num(a2_65547) - 1.6)), Value(0.6)})})}), ({ const Value t145265 = K_65540; ({ const Value t145266[] = {({ const Value t145267 = K_65540; ({ const Value t145268[] = {({ const Value t145269 = K_65540; ({ const Value t145270[] = {get(get(K_65540, NM(97), SITE(98273)), NM(287), SITE(98274)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K_65540, NM(97), SITE(98275)), NM(389), SITE(98276))))))}; invoke(t145269, NM(360), SITE(98277), t145270, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_65546)}; invoke(t145267, NM(360), SITE(98278), t145268, uint32_t(3)); }); }), Value(0.8)}; invoke(t145265, NM(359), SITE(98279), t145266, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P14_65543, NM(361), SITE(98280))))))}; invoke(t145263, NM(372), SITE(98281), t145264, uint32_t(3)); }); });
}
if ((fire4_65546 > 0.02)) {
{
{ double e_65549 = 0.0;
for (; (e_65549 < 9.0); (e_65549 = (e_65549 + 1.0))) {
{
Value v_65550 = ({ Value t145272 = get(K_65540, NM(90), SITE(98282)); f22(t145272, 0.7, e_65549, Value(9.0), undefined); });
(void)({ Value t145282 = get(K_65540, NM(127), SITE(98283)); Value t145283 = ({ const Value t145273 = P14_65543; ({ const Value t145274[] = {Value(({ double t145276 = ((num(({ const Value t145275[] = {Value(e_65549), Value(3.0)}; call(G.hash_28, undefined, t145275, uint32_t(2)); })) - 0.5) * 5.0); (t145276 * num(add(Value(1.0), v_65550))); }))}; invoke(t145273, NM(300), SITE(98284), t145274, uint32_t(1)); }); }); Value t145284 = ({ const Value t145277 = P14_65543; ({ const Value t145278[] = {Value((13.6 + (num(v_65550) * 11.0)))}; invoke(t145277, NM(367), SITE(98285), t145278, uint32_t(1)); }); }); double t145285 = ({ double t145279 = (1.5 + (2.0 * num(v_65550))); (t145279 * num(get(P14_65543, NM(361), SITE(98286)))); }); Value t145286 = ({ const Value t145280 = K_65540; ({ const Value t145281[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_65550}; invoke(t145280, NM(360), SITE(98287), t145281, uint32_t(3)); }); }); double t145287 = ((0.5 * fire4_65546) * (1.0 - num(v_65550))); f191(t145282, t145283, t145284, t145285, t145286, Value(t145287), Value(e_65549)); });
}
} }
(void)({ const Value t145288 = P14_65543; ({ const Value t145289[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_65546))}; invoke(t145288, NM(385), SITE(98288), t145289, uint32_t(5)); }); });
}
}
for (Walk t145290(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t145290.next();) { Value a2_65551 = t145290.now();
(void)({ const Value t145291[] = {P14_65543, a2_65551, Value((-0.5)), Value((9.0 + double(i32(num(a2_65551)) & i32(3.0)))), Value(double(i32(num(a2_65551)) & i32(15.0)))}; call(G.palm2_2257, undefined, t145291, uint32_t(5)); });
}
(void)({ const Value t145292 = P14_65543; ({ const Value t145293[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t145292, NM(259), SITE(98289), t145293, uint32_t(5)); }); });
(void)({ const Value t145294[] = {K_65540, i_65541, Value((num(get(i_65541, NM(298), SITE(98290))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(177), {Value(1.0), TX(639)})}), listed({Value((-10.0)), made(SHAPE(1209), {Value(1.0), TX(970)})}), listed({Value(9.0), made(SHAPE(173), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1667), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_2517, undefined, t145294, uint32_t(4)); });
return undefined;
}
// minetown 80200
Value w10795(const Call& c) { Globals& G = *now_; (void)c;     Value K_65933 = c[0]; Value i_65934 = c[1]; Value T4_65935 = c[2]; 
Value g_65936 = ({ const Value t146440 = K_65933; ({ const Value t146441[] = {Value(1.0), get(T4_65935, NM(361), SITE(99003))}; invoke(t146440, NM(492), SITE(99004), t146441, uint32_t(2)); }); }); Value P14_65937 = ({ const Value t146442[] = {K_65933, T4_65935, made(SHAPE(1196), {g_65936, Value((less(({ const Value t146443 = T4_65935; ({ const Value t146444[] = {Value(1.0)}; invoke(t146443, NM(313), SITE(99005), t146444, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t146442, uint32_t(3)); }); Value s2_65938 = get(i_65934, NM(296), SITE(99006));
(void)({ const Value t146445 = P14_65937; ({ const Value t146446[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t146447 = K_65933; ({ const Value t146448[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t146447, NM(405), SITE(99007), t146448, uint32_t(2)); }); })}; invoke(t146445, NM(129), SITE(99008), t146446, uint32_t(2)); }); });

{ double q2_65941 = 3.0;
for (; (q2_65941 >= 0.0); (q2_65941 = (q2_65941 - 1.0))) {
{ double e_65942 = 0.0;
for (; ({ double t146451 = e_65942; (t146451 < (8.0 - q2_65941)); }); (e_65942 = (e_65942 + 1.0))) {
{
double a2_65943 = ({ double t146454 = ({ double t146452 = ((-56.0) + (e_65942 * 14.0)); (t146452 + (q2_65941 * 7.0)); }); (t146454 + (5.0 * num(({ const Value t146453[] = {s2_65938, Value(e_65942), Value(q2_65941)}; call(G.hash_28, undefined, t146453, uint32_t(3)); })))); }); double b_65944 = ((({ double t146456 = ({ Value t146455 = f10796(a2_65943); Jmin(num(t146455), num(f10796((a2_65943 + 8.0)))); }); (t146456 * (q2_65941 + 0.2)); }) / 3.6) - 1.0); double w_65945 = (7.0 + (2.4 * num(({ const Value t146457[] = {s2_65938, Value(e_65942), Value((q2_65941 + 5.0))}; call(G.hash_28, undefined, t146457, uint32_t(3)); })))); Value c2_65946 = ({ Value t146459 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t146459, double(i32((num(({ const Value t146458[] = {s2_65938, Value(e_65942), Value((q2_65941 + 9.0))}; call(G.hash_28, undefined, t146458, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t146460 = P14_65937; ({ const Value t146461[] = {Value(a2_65943), Value((b_65944 - 2.0)), Value(w_65945), Value(5.6), Value(2.2), c2_65946, ({ Value t146463 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t146463, double(i32((num(({ const Value t146462[] = {s2_65938, Value(e_65942), Value((q2_65941 + 11.0))}; call(G.hash_28, undefined, t146462, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t146460, NM(379), SITE(99009), t146461, uint32_t(8)); }); });
(void)({ const Value t146464 = P14_65937; ({ const Value t146465[] = {Value((a2_65943 + 1.0)), Value((b_65944 + 0.8)), Value(2.0), Value(1.0), Value((w_65945 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t146466 = add(s2_65938, Value(e_65942)); add(t146466, Value((q2_65941 * 9.0))); })}; invoke(t146464, NM(380), SITE(99010), t146465, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t146467 = P14_65937; ({ const Value t146468[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t146467, NM(372), SITE(99011), t146468, uint32_t(3)); }); });
(void)({ const Value t146469 = P14_65937; ({ const Value t146470[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t146469, NM(259), SITE(99012), t146470, uint32_t(5)); }); });
(void)({ const Value t146471 = P14_65937; ({ const Value t146472[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t146471, NM(259), SITE(99013), t146472, uint32_t(5)); }); });
(void)({ const Value t146473 = P14_65937; ({ const Value t146474[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_65938, Value(object())}; invoke(t146473, NM(380), SITE(99014), t146474, uint32_t(10)); }); });
(void)({ const Value t146475 = P14_65937; ({ const Value t146476[] = {TX(7248), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t146475, NM(60), SITE(99015), t146476, uint32_t(5)); }); });
(void)({ const Value t146477 = P14_65937; ({ const Value t146478[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t146477, NM(259), SITE(99016), t146478, uint32_t(5)); }); });
(void)({ const Value t146479 = P14_65937; ({ const Value t146480[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t146479, NM(259), SITE(99017), t146480, uint32_t(5)); }); });
(void)({ const Value t146481 = P14_65937; ({ const Value t146482[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t146481, NM(129), SITE(99018), t146482, uint32_t(2)); }); });
return undefined;
}
// roping 81565
Value w10956(const Call& c) { Globals& G = *now_; (void)c;     Value K_66824 = c[0]; Value q2_66825 = c[1]; Value T4_66826 = c[2]; 
Value g_66827 = ({ const Value t148644[] = {K_66824, Value(60.0), Value(5.4), Value((num(({ const Value t148645 = T4_66826; ({ const Value t148646[] = {Value(1.0)}; invoke(t148645, NM(313), SITE(100372), t148646, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t148644, uint32_t(4)); }); Value d_66828 = ({ const Value t148647 = get(g_66827, NM(121), SITE(100373)); truthy(t148647) ? t148647 : Value(1.0); });
(void)({ const Value t148648 = K_66824; ({ const Value t148649[] = {TX(1708), ({ Value t148651 = ({ Value t148650 = get(q2_66825, NM(283), SITE(100374)); add(t148650, get(g_66827, NM(0), SITE(100375))); }); add(t148651, Value((num(d_66828) * 6.0))); }), get(q2_66825, NM(298), SITE(100376)), made(SHAPE(528), {d_66828, Value((num(get(K_66824, NM(90), SITE(100377))) * 9.0)), TX(7250), TX(6917)})}; invoke(t148648, NM(923), SITE(100378), t148649, uint32_t(4)); }); });
{ double e_66832 = 0.0;
for (; (e_66832 < 2.0); (e_66832 = (e_66832 + 1.0))) {
(void)({ double t148654 = ({ Value t148653 = get(g_66827, NM(0), SITE(100379)); (num(t148653) - ((num(d_66828) * e_66832) * 4.0)); }); f3371(K_66824, q2_66825, t148654, d_66828, 5.4, T4_66826, e_66832); });
} }
Value P14_66829 = f228(K_66824, T4_66826, made(SHAPE(173), {Value(1.0)})); Value a2_66830 = ({ Value t148655 = get(g_66827, NM(0), SITE(100380)); add(t148655, Value((0.42 * num(d_66828)))); }); double w_66831 = (num(get(K_66824, NM(90), SITE(100381))) * 7.0);
(void)({ const Value t148656 = P14_66829; ({ const Value t148657[] = {listed({listed({listed({({ Value t148658 = get(g_66827, NM(0), SITE(100382)); add(t148658, Value((0.02 * num(d_66828)))); }), Value(2.1)}), listed({({ Value t148659 = get(g_66827, NM(0), SITE(100383)); add(t148659, Value((0.3 * num(d_66828)))); }), Value(2.24)}), listed({a2_66830, Value(2.62)})})}), get(P14_66829, NM(365), SITE(100384)), Value(Jmax(2.0, (0.15 * num(get(T4_66826, NM(361), SITE(100385))))))}; invoke(t148656, NM(372), SITE(100386), t148657, uint32_t(3)); }); });
(void)({ const Value t148660 = P14_66829; ({ const Value t148661[] = {listed({listed({listed({({ Value t148662 = get(g_66827, NM(0), SITE(100387)); add(t148662, Value((0.02 * num(d_66828)))); }), Value(2.1)}), listed({({ Value t148663 = get(g_66827, NM(0), SITE(100388)); add(t148663, Value((0.3 * num(d_66828)))); }), Value(2.24)}), listed({a2_66830, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_66826, NM(361), SITE(100389))))))}; invoke(t148660, NM(372), SITE(100390), t148661, uint32_t(3)); }); });
(void)({ const Value t148664 = P14_66829; ({ const Value t148665[] = {listed({listed({listed({a2_66830, Value(2.62)}), listed({add(a2_66830, Value((0.4 * num(d_66828)))), Value(3.0)})}), ({ const Value t148666 = global(NM(319), SITE(100391)); ({ const Value t148667[] = {made(SHAPE(14), {Value(11.0)}), Value(function(w10957, "", 2, {a2_66830, d_66828, Value(w_66831)}, 2))}; invoke(t148666, NM(320), SITE(100392), t148667, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t148664, NM(372), SITE(100393), t148665, uint32_t(3)); }); });
return undefined;
}
// panes4 83438
Value w11130(const Call& c) { (void)c;     Value a2_67709 = c[0]; Value b_67710 = c[1]; Value n3_67711 = c[2]; Value y02_67712 = c[3]; Value y12_67713 = c[4]; Value t150578 = c[5]; if (t150578.undef()) t150578 = Value(0.08); Value gap3_67714 = t150578; 
Value t_67715 = TX(26);
double w_67716 = (({ double t150579 = (num(b_67710) - num(a2_67709)); (t150579 - (num(gap3_67714) * (num(n3_67711) - 1.0))); }) / num(n3_67711));
{ double i_67717 = 0.0;
for (; less(Value(i_67717), n3_67711, 0); (i_67717 = (i_67717 + 1.0))) {
{
Value x_67718 = add(a2_67709, Value(({ double t150581 = i_67717; (t150581 * num(add(Value(w_67716), gap3_67714))); })));
(void)(t_67715 = ({ Value t150586 = t_67715; add(t150586, glue({TX(2295), ({ const Value t150582 = x_67718; ({ const Value t150583[] = {Value(2.0)}; invoke(t150582, NM(81), SITE(101447), t150583, uint32_t(1)); }); }), TX(335), y02_67712, TX(2390), y12_67713, TX(2001), ({ const Value t150584 = add(x_67718, Value(w_67716)); ({ const Value t150585[] = {Value(2.0)}; invoke(t150584, NM(81), SITE(101448), t150585, uint32_t(1)); }); }), TX(2390), y02_67712, TX(3404)})); }));
}
} }
return t_67715;
}
// walkers 83759
Value w11193(const Call& c) { Globals& G = *now_; (void)c;     Value K_67983 = c[0]; Value q2_67984 = c[1]; Value T4_67985 = c[2]; 
Value n3_67986 = ({ const Value t151009[] = {T4_67985, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_2631, undefined, t151009, uint32_t(4)); }); const Value t151011 = listOf(({ const Value t151010[] = {K_67983, q2_67984, T4_67985, Value(34.0), Value(1.2)}; call(G.walkOf_2638, undefined, t151010, uint32_t(5)); })); Value X_67987 = element(t151011, 0.0); Value dir_67988 = element(t151011, 1.0); Value walk4_67989 = element(t151011, 2.0);
{ double j_67990 = 0.0;
for (; less(Value(j_67990), n3_67986, 0); (j_67990 = (j_67990 + 1.0))) {
{
double x_67991 = (num(X_67987) - ((num(dir_67988) * j_67990) * 1.15)); Value i_67992 = ({ Value t151013 = get(q2_67984, NM(302), SITE(101707)); add(t151013, Value((j_67990 * 7.0))); }); Value z_67993 = ({ Value t151014 = get(q2_67984, NM(298), SITE(101708)); add(t151014, Value((0.3 * double(i32(j_67990) & i32(1.0))))); }); Value w_67994 = ({ const Value t151015 = T4_67985; ({ const Value t151016[] = {Value((10.0 + j_67990))}; invoke(t151015, NM(313), SITE(101709), t151016, uint32_t(1)); }); });
if (less(w_67994, Value(0.6), 0)) {
{
(void)f3424(K_67983, Value(x_67991), z_67993, i_67992, made(SHAPE(1162), {dir_67988, add(walk4_67989, Value(j_67990))}));
Value P14_67995 = ({ const Value t151017[] = {K_67983, Value(x_67991), z_67993, get(T4_67985, NM(365), SITE(101710)), dir_67988}; call(G.spot3_2624, undefined, t151017, uint32_t(5)); }); Value k_67996 = ({ const Value t151018 = T4_67985; ({ const Value t151019[] = {Value((20.0 + j_67990))}; invoke(t151018, NM(313), SITE(101711), t151019, uint32_t(1)); }); });
if (less(k_67996, Value(0.3), 0)) {
(void)({ const Value t151020[] = {P14_67995, ({ const Value t151021 = T4_67985; ({ const Value t151022[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t151021, NM(74), SITE(101712), t151022, uint32_t(1)); }); }), Value(1.78), ({ const Value t151023 = T4_67985; ({ const Value t151024[] = {({ Value t151025 = G.FRUIT3_2642; element(t151025, Jmod(j_67990, 5.0)); })}; invoke(t151023, NM(74), SITE(101713), t151024, uint32_t(1)); }); })}; call(G.basin_2635, undefined, t151020, uint32_t(4)); });
} else {
if (less(k_67996, Value(0.55), 0)) {
(void)({ const Value t151026[] = {P14_67995, ({ const Value t151027 = T4_67985; ({ const Value t151028[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t151027, NM(74), SITE(101714), t151028, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_2636, undefined, t151026, uint32_t(3)); });
} else {
if (less(k_67996, Value(0.75), 0)) {
(void)({ const Value t151029[] = {P14_67995, ({ const Value t151030 = T4_67985; ({ const Value t151031[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t151030, NM(74), SITE(101715), t151031, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_2637, undefined, t151029, uint32_t(3)); });
} else {
(void)({ const Value t151032 = P14_67995; ({ const Value t151033[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t151034 = T4_67985; ({ const Value t151035[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t151034, NM(74), SITE(101716), t151035, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_67995, NM(361), SITE(101717))))))}; invoke(t151032, NM(372), SITE(101718), t151033, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t151036 = T4_67985; ({ const Value t151037[] = {Value((30.0 + j_67990))}; invoke(t151036, NM(313), SITE(101719), t151037, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t151038 = K_67983; ({ const Value t151039[] = {Value((x_67991 - (num(dir_67988) * 0.8))), z_67993, ({ Obj* t151040 = object(4); copyInto(t151040, ({ const Value t151041 = K_67983; ({ const Value t151042[] = {add(i_67992, Value(3.0))}; invoke(t151041, NM(466), SITE(101720), t151042, uint32_t(1)); }); })); t151040->put(NM(88), Value(0.6)); t151040->put(NM(121), dir_67988); t151040->put(NM(93), Value((num(walk4_67989) * 1.5))); Value{t151040}; })}; invoke(t151038, NM(312), SITE(101721), t151039, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t151043 = K_67983; ({ const Value t151044[] = {Value(x_67991), z_67993, ({ Obj* t151045 = object(6); copyInto(t151045, ({ const Value t151046 = K_67983; ({ const Value t151047[] = {i_67992}; invoke(t151046, NM(466), SITE(101722), t151047, uint32_t(1)); }); })); t151045->put(NM(121), dir_67988); t151045->put(NM(93), add(walk4_67989, Value(j_67990))); t151045->put(NM(183), Value((less(({ const Value t151048 = T4_67985; ({ const Value t151049[] = {Value((40.0 + j_67990))}; invoke(t151048, NM(313), SITE(101723), t151049, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t151045->put(NM(168), ({ const Value t151050[] = {K_67983, i_67992}; call(G.shirtOf_2634, undefined, t151050, uint32_t(2)); })); t151045->put(NM(10), (less(({ const Value t151051 = T4_67985; ({ const Value t151052[] = {Value((41.0 + j_67990))}; invoke(t151051, NM(313), SITE(101724), t151052, uint32_t(1)); }); }), Value(0.3), 0) ? TX(228) : ({ 0.0; undefined; }))); Value{t151045}; })}; invoke(t151043, NM(312), SITE(101725), t151044, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// bikeman 83774
Value w11194(const Call& c) { (void)c;     Value K_67997 = c[0]; Value q2_67998 = c[1]; Value T4_67999 = c[2]; 
double far6_68000 = 90.0; double v_68001 = 4.2; double u_68002 = Jmod(num(({ double t151055 = ((num(get(K_67997, NM(90), SITE(101726))) * v_68001) / far6_68000); add(Value(t151055), ({ const Value t151053 = T4_67999; ({ const Value t151054[] = {Value(1.0)}; invoke(t151053, NM(313), SITE(101727), t151054, uint32_t(1)); }); })); })), 2.0); double dir_68003 = ((u_68002 < 1.0) ? 1.0 : (-1.0)); double a2_68004 = (((u_68002 < 1.0) ? u_68002 : (2.0 - u_68002)) * far6_68000); Value k_68005 = ({ const Value t151056 = T4_67999; ({ const Value t151057[] = {Value(2.0)}; invoke(t151056, NM(313), SITE(101728), t151057, uint32_t(1)); }); });
(void)({ double t151058 = (num(add(get(q2_67998, NM(283), SITE(101729)), Value(a2_68004))) - (far6_68000 / 2.0)); Value t151059 = get(q2_67998, NM(298), SITE(101730)); Value t151060 = Value(function(w11195, "", 1, {k_68005, T4_67999}, 2)); f3426(K_67997, t151058, t151059, dir_68003, a2_68004, t151060, get(q2_67998, NM(302), SITE(101731))); });
return undefined;
}
// tyreman 83861
Value w11210(const Call& c) { Globals& G = *now_; (void)c;     Value K_68066 = c[0]; Value q2_68067 = c[1]; Value T4_68068 = c[2]; 
Value P14_68069 = ({ const Value t151290[] = {K_68066, q2_68067, T4_68068}; call(G.straight2_2630, undefined, t151290, uint32_t(3)); }); Value tyre2_68070 = ({ const Value t151291 = T4_68068; ({ const Value t151292[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t151291, NM(74), SITE(101876), t151292, uint32_t(1)); }); });
(void)({ const Value t151293[] = {K_68066, P14_68069, Value(0.0), Value(3.0), Value(2.2), ({ const Value t151294 = T4_68068; ({ const Value t151295[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t151294, NM(74), SITE(101877), t151295, uint32_t(1)); }); })}; call(G.shade5_2640, undefined, t151293, uint32_t(6)); });
{ double e_68071 = 0.0;
for (; (e_68071 < 4.0); (e_68071 = (e_68071 + 1.0))) {
{
(void)({ const Value t151297 = P14_68069; ({ const Value t151298[] = {Value(((-2.6) + (e_68071 * 0.1))), Value(({ double t151299 = (0.34 + (e_68071 * 0.0)); (t151299 + (truthy(e_68071) ? (0.3 * e_68071) : 0.0)); })), Value(0.34), tyre2_68070, Value(true)}; invoke(t151297, NM(130), SITE(101878), t151298, uint32_t(5)); }); });
}
} }
(void)({ const Value t151300 = P14_68069; ({ const Value t151301[] = {Value(2.4), Value(0.62), Value(0.62), tyre2_68070, Value(true)}; invoke(t151300, NM(130), SITE(101879), t151301, uint32_t(5)); }); });
(void)({ const Value t151302 = P14_68069; ({ const Value t151303[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t151304 = T4_68068; ({ const Value t151305[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t151304, NM(74), SITE(101880), t151305, uint32_t(1)); }); })}; invoke(t151302, NM(130), SITE(101881), t151303, uint32_t(4)); }); });
(void)({ const Value t151306 = P14_68069; ({ const Value t151307[] = {Value(2.4), Value(0.62), Value(0.2), tyre2_68070}; invoke(t151306, NM(130), SITE(101882), t151307, uint32_t(4)); }); });
{ double e_68072 = 0.0;
for (; (e_68072 < 3.0); (e_68072 = (e_68072 + 1.0))) {
(void)({ const Value t151309 = P14_68069; ({ const Value t151310[] = {Value((-1.1)), Value((e_68072 * 0.24)), Value(0.8), Value(0.22), tyre2_68070}; invoke(t151309, NM(259), SITE(101883), t151310, uint32_t(5)); }); });
} }
(void)({ const Value t151311 = P14_68069; ({ const Value t151312[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t151313 = T4_68068; ({ const Value t151314[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t151313, NM(74), SITE(101884), t151314, uint32_t(1)); }); })}; invoke(t151311, NM(259), SITE(101885), t151312, uint32_t(5)); }); });
(void)({ const Value t151315 = P14_68069; ({ const Value t151316[] = {TX(7436), Value(0.2), Value(1.06), Value(0.34), ({ const Value t151317 = K_68066; ({ const Value t151318[] = {G.BLACK14_2620, Value(0.9)}; invoke(t151317, NM(359), SITE(101886), t151318, uint32_t(2)); }); })}; invoke(t151315, NM(60), SITE(101887), t151316, uint32_t(5)); }); });
(void)({ const Value t151319 = K_68066; ({ const Value t151320[] = {add(get(q2_68067, NM(283), SITE(101888)), Value(1.45)), Value((num(get(q2_68067, NM(298), SITE(101889))) - 0.3)), ({ Obj* t151321 = object(3); copyInto(t151321, ({ const Value t151322 = K_68066; ({ const Value t151323[] = {get(q2_68067, NM(302), SITE(101890))}; invoke(t151322, NM(466), SITE(101891), t151323, uint32_t(1)); }); })); t151321->put(NM(94), TX(640)); t151321->put(NM(116), TX(6095)); Value{t151321}; })}; invoke(t151319, NM(312), SITE(101892), t151320, uint32_t(3)); }); });
if (less(({ const Value t151324 = T4_68068; ({ const Value t151325[] = {Value(4.0)}; invoke(t151324, NM(313), SITE(101893), t151325, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t151326[] = {K_68066, q2_68067, made(SHAPE(1761), {({ Value t151329 = listed({TX(1300), TX(1762), TX(1062)}); element(t151329, double(i32((num(({ const Value t151327 = T4_68068; ({ const Value t151328[] = {Value(5.0)}; invoke(t151327, NM(313), SITE(101894), t151328, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_68067, NM(283), SITE(101895)), Value(6.6)), Value(5.0), TX(6071)})}; call(G.van_2644, undefined, t151326, uint32_t(3)); });
}
return undefined;
}
// craft 83885
Value w11212(const Call& c) { Globals& G = *now_; (void)c;     Value K_68078 = c[0]; Value q2_68079 = c[1]; Value T4_68080 = c[2]; 
Value P14_68081 = ({ const Value t151354[] = {K_68078, q2_68079, T4_68080}; call(G.straight2_2630, undefined, t151354, uint32_t(3)); }); Value wood4_68082 = ({ const Value t151355 = T4_68080; ({ const Value t151356[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t151355, NM(74), SITE(101909), t151356, uint32_t(1)); }); });
(void)({ const Value t151357[] = {K_68078, P14_68081, Value(0.0), Value(4.4), Value(2.2), ({ const Value t151358 = T4_68080; ({ const Value t151359[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t151358, NM(74), SITE(101910), t151359, uint32_t(1)); }); })}; call(G.shade5_2640, undefined, t151357, uint32_t(6)); });
(void)({ const Value t151360 = P14_68081; ({ const Value t151361[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood4_68082, Value(1.4)}; invoke(t151360, NM(372), SITE(101911), t151361, uint32_t(3)); }); });
{ double e_68083 = 0.0;
for (; (e_68083 < 6.0); (e_68083 = (e_68083 + 1.0))) {
{
double a2_68084 = ((-1.85) + (e_68083 * 0.66)); Value col_68085 = ({ const Value t151363 = T4_68080; ({ const Value t151364[] = {({ Value t151367 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t151367, double(i32((num(({ const Value t151365 = T4_68080; ({ const Value t151366[] = {Value((10.0 + e_68083))}; invoke(t151365, NM(313), SITE(101912), t151366, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t151363, NM(74), SITE(101913), t151364, uint32_t(1)); }); });
(void)({ const Value t151368 = P14_68081; ({ const Value t151369[] = {listed({listed({Value(a2_68084), Value(1.56)}), listed({Value(a2_68084), Value(0.86)}), listed({Value((a2_68084 + 0.5)), Value(0.88)}), listed({Value((a2_68084 + 0.5)), Value(1.58)})}), col_68085}; invoke(t151368, NM(129), SITE(101914), t151369, uint32_t(2)); }); });
(void)({ const Value t151370 = P14_68081; ({ const Value t151371[] = {listed({listed({listed({Value(a2_68084), Value(1.34)}), listed({Value((a2_68084 + 0.25)), Value(1.12)}), listed({Value((a2_68084 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_68084), Value(1.16)}), listed({Value((a2_68084 + 0.25)), Value(0.94)}), listed({Value((a2_68084 + 0.5)), Value(1.16)})})}), ({ const Value t151372 = K_68078; ({ const Value t151373[] = {G.BLACK14_2620, Value(0.4)}; invoke(t151372, NM(359), SITE(101915), t151373, uint32_t(2)); }); }), Value(0.9)}; invoke(t151370, NM(372), SITE(101916), t151371, uint32_t(3)); }); });
}
} }
{ double e_68086 = 0.0;
for (; (e_68086 < 5.0); (e_68086 = (e_68086 + 1.0))) {
{
double a2_68087 = ((-1.7) + (e_68086 * 0.8));
(void)({ const Value t151375 = P14_68081; ({ const Value t151376[] = {listed({listed({Value((a2_68087 - 0.2)), Value(0.0)}), listed({Value((a2_68087 - 0.28)), Value(0.2)}), listed({Value((a2_68087 - 0.12)), Value(0.42)}), listed({Value((a2_68087 + 0.12)), Value(0.42)}), listed({Value((a2_68087 + 0.28)), Value(0.2)}), listed({Value((a2_68087 + 0.2)), Value(0.0)})}), ({ const Value t151377 = T4_68080; ({ const Value t151378[] = {({ Value t151379 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t151379, Jmod(e_68086, 3.0)); })}; invoke(t151377, NM(74), SITE(101917), t151378, uint32_t(1)); }); })}; invoke(t151375, NM(129), SITE(101918), t151376, uint32_t(2)); }); });
}
} }
(void)({ Value t151380 = add(get(q2_68079, NM(283), SITE(101919)), Value(2.9)); Value t151381 = get(q2_68079, NM(298), SITE(101920)); Value t151382 = get(q2_68079, NM(302), SITE(101921)); f3424(K_68078, t151380, t151381, t151382, made(SHAPE(1165), {TX(877), TX(1055), Value((-1.0))})); });
if (less(({ const Value t151383 = T4_68080; ({ const Value t151384[] = {Value(4.0)}; invoke(t151383, NM(313), SITE(101922), t151384, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t151385 = K_68078; ({ const Value t151386[] = {Value((num(get(q2_68079, NM(283), SITE(101923))) - 2.9)), Value((num(get(q2_68079, NM(298), SITE(101924))) - 0.4)), ({ Obj* t151387 = object(4); copyInto(t151387, ({ const Value t151388 = K_68078; ({ const Value t151389[] = {add(get(q2_68079, NM(302), SITE(101925)), Value(5.0))}; invoke(t151388, NM(466), SITE(101926), t151389, uint32_t(1)); }); })); t151387->put(NM(118), TX(1697)); t151387->put(NM(167), TX(7437)); t151387->put(NM(10), TX(639)); Value{t151387}; })}; invoke(t151385, NM(312), SITE(101927), t151386, uint32_t(3)); }); });
}
return undefined;
}
// pitch 84615
Value w11299(const Call& c) { Globals& G = *now_; (void)c;     Value K_68560 = c[0]; Value i_68561 = c[1]; Value T4_68562 = c[2]; 
if (!truthy(({ const Value t152893[] = {K_68560, i_68561, Value((-38.0)), Value(38.0)}; call(G.wide2_2651, undefined, t152893, uint32_t(4)); }))) {
return undefined;
}
const Value t152894 = K_68560; needObject(t152894); Value c2_68563 = get(t152894, NM(127), SITE(102966)); Value PX_68564 = get(t152894, NM(419), SITE(102967)); Value PY_68565 = get(t152894, NM(420), SITE(102968)); Value y_68566 = ({ const Value t152895 = get(K_68560, NM(287), SITE(102969)); ({ const Value t152896[] = {get(i_68561, NM(283), SITE(102970)), get(i_68561, NM(298), SITE(102971))}; invoke(t152895, NM(6), SITE(102972), t152896, uint32_t(2)); }); }); Value wood4_68568 = ({ const Value t152897 = T4_68562; ({ const Value t152898[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t152897, NM(366), SITE(102973), t152898, uint32_t(1)); }); });
(void)({ const Value t152899 = c2_68563; invoke(t152899, NM(148), SITE(102974), nullptr, uint32_t(0)); });
(void)({ const Value t152900 = c2_68563; ({ const Value t152901[] = {({ const Value t152902[] = {Value((num(get(i_68561, NM(283), SITE(102975))) - 33.0)), Value((num(get(i_68561, NM(298), SITE(102976))) - 6.0))}; call(PX_68564, undefined, t152902, uint32_t(2)); }), f11300(Value((num(get(i_68561, NM(298), SITE(102977))) - 6.0)), PY_68565, y_68566)}; invoke(t152900, NM(149), SITE(102978), t152901, uint32_t(2)); }); });
(void)({ const Value t152903 = c2_68563; ({ const Value t152904[] = {({ const Value t152905[] = {add(get(i_68561, NM(283), SITE(102979)), Value(33.0)), Value((num(get(i_68561, NM(298), SITE(102980))) - 6.0))}; call(PX_68564, undefined, t152905, uint32_t(2)); }), f11300(Value((num(get(i_68561, NM(298), SITE(102981))) - 6.0)), PY_68565, y_68566)}; invoke(t152903, NM(62), SITE(102982), t152904, uint32_t(2)); }); });
(void)({ const Value t152906 = c2_68563; ({ const Value t152907[] = {({ const Value t152908[] = {add(get(i_68561, NM(283), SITE(102983)), Value(33.0)), add(get(i_68561, NM(298), SITE(102984)), Value(13.0))}; call(PX_68564, undefined, t152908, uint32_t(2)); }), f11300(add(get(i_68561, NM(298), SITE(102985)), Value(13.0)), PY_68565, y_68566)}; invoke(t152906, NM(62), SITE(102986), t152907, uint32_t(2)); }); });
(void)({ const Value t152909 = c2_68563; ({ const Value t152910[] = {({ const Value t152911[] = {Value((num(get(i_68561, NM(283), SITE(102987))) - 33.0)), add(get(i_68561, NM(298), SITE(102988)), Value(13.0))}; call(PX_68564, undefined, t152911, uint32_t(2)); }), f11300(add(get(i_68561, NM(298), SITE(102989)), Value(13.0)), PY_68565, y_68566)}; invoke(t152909, NM(62), SITE(102990), t152910, uint32_t(2)); }); });
(void)({ const Value t152912 = c2_68563; invoke(t152912, NM(158), SITE(102991), nullptr, uint32_t(0)); });
(void)({ const Value t152919 = ({ const Value t152913 = K_68560; ({ const Value t152914[] = {({ const Value t152915 = K_68560; ({ const Value t152916[] = {get(i_68561, NM(298), SITE(102992)), ({ const Value t152917 = get(K_68560, NM(97), SITE(102993)); ({ const Value t152918[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t152917, NM(393), SITE(102994), t152918, uint32_t(1)); }); })}; invoke(t152915, NM(408), SITE(102995), t152916, uint32_t(2)); }); }), Value(0.8)}; invoke(t152913, NM(359), SITE(102996), t152914, uint32_t(2)); }); }); set(c2_68563, NM(49), t152919, SITE(102997)); t152919; });
(void)({ const Value t152920 = c2_68563; invoke(t152920, NM(74), SITE(102998), nullptr, uint32_t(0)); });
for (Walk t152921(listed({Value((-32.0)), Value(32.0)})); t152921.next();) { Value a2_68570 = t152921.now();
{
Value P14_68571 = ({ const Value t152922[] = {K_68560, i_68561, T4_68562, a2_68570}; call(G.at5_2650, undefined, t152922, uint32_t(4)); });
(void)({ const Value t152923 = P14_68571; ({ const Value t152924[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood4_68568, Value(Jmax(1.4, (0.12 * num(get(P14_68571, NM(361), SITE(102999))))))}; invoke(t152923, NM(372), SITE(103000), t152924, uint32_t(3)); }); });
}
}
(void)({ const Value t152925[] = {K_68560, ({ const Value t152926[] = {K_68560, get(i_68561, NM(296), SITE(103001)), Value(0.0)}; call(G.day10_2613, undefined, t152926, uint32_t(3)); }), Value(function(w11301, "", 0, {K_68560, i_68561, T4_68562}, 2))}; call(G.show_2615, undefined, t152925, uint32_t(3)); });
return undefined;
}
// function 85310
Value w11332(const Call& c) { (void)c;     Value a2_68787 = c[0]; 
return listed({listed({a2_68787, Value(0.0)}), listed({a2_68787, Value(2.8)})});
}
// pearlfarm 86791
Value w11463(const Call& c) { Globals& G = *now_; (void)c;     Value K_69277 = c[0]; Value i_69278 = c[1]; Value T4_69279 = c[2]; 
const Value t154950 = K_69277; needObject(t154950); Value c2_69280 = get(t154950, NM(127), SITE(104217)); const Value t154951 = T4_69279; needObject(t154951); Value r_69281 = get(t154951, NM(313), SITE(104218));
{ double j_69283 = 0.0;
for (; (j_69283 < 5.0); (j_69283 = (j_69283 + 1.0))) {
{
Value z_69284 = ({ Value t154953 = get(i_69278, NM(298), SITE(104219)); add(t154953, Value((j_69283 * 22.0))); }); double m3_69285 = ({ Value t154954 = get(K_69277, NM(101), SITE(104220)); (num(t154954) / num(add(z_69284, get(K_69277, NM(409), SITE(104221))))); }); Value y_69286 = ({ const Value t154955 = K_69277; ({ const Value t154956[] = {Value(0.0), z_69284}; invoke(t154955, NM(420), SITE(104222), t154956, uint32_t(2)); }); }); Value dark4_69287 = Value(array());
{ double e_69288 = (-26.0);
for (; (e_69288 <= 26.0); (e_69288 = (e_69288 + 1.0))) {
{
Value x_69289 = ({ const Value t154958 = K_69277; ({ const Value t154959[] = {({ Value t154961 = ({ Value t154960 = get(i_69278, NM(283), SITE(104223)); add(t154960, Value((e_69288 * 2.9))); }); add(t154961, Value((double(i32(j_69283) & i32(1.0)) * 1.4))); }), z_69284}; invoke(t154958, NM(419), SITE(104224), t154959, uint32_t(2)); }); });
if ((less(x_69289, Value((num(get(get(K_69277, NM(259), SITE(104225)), NM(0), SITE(104226))) - 4.0)), 1) && less(x_69289, add(get(K_69277, NM(422), SITE(104227)), Value(4.0)), 0))) {
(void)({ const Value t154962 = dark4_69287; ({ const Value t154963[] = {listed({x_69289, add(y_69286, Value((0.5 * std::sin(({ double t154965 = ({ double t154964 = (num(get(K_69277, NM(90), SITE(104228))) * 1.1); (t154964 + (e_69288 * 0.7)); }); (t154965 + j_69283); })))))})}; invoke(t154962, NM(5), SITE(104229), t154963, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t154966 = c2_69280; invoke(t154966, NM(148), SITE(104230), nullptr, uint32_t(0)); });
for (Walk t154967(dark4_69287); t154967.next();) { const Value t154968 = listOf(t154967.now()); Value x_69290 = element(t154968, 0.0); Value yy_69291 = element(t154968, 1.0);
{
(void)({ const Value t154969 = c2_69280; ({ const Value t154970[] = {add(add(x_69290, Value((0.42 * m3_69285))), Value(0.5)), yy_69291}; invoke(t154969, NM(149), SITE(104231), t154970, uint32_t(2)); }); });
(void)({ const Value t154971 = c2_69280; ({ const Value t154972[] = {x_69290, yy_69291, Value(((0.42 * m3_69285) + 0.5)), Value(0.0), Value(G.TAU50_2699)}; invoke(t154971, NM(162), SITE(104232), t154972, uint32_t(5)); }); });
}
}
(void)({ const Value t154975 = ({ const Value t154973 = T4_69279; ({ const Value t154974[] = {(truthy(double(i32(j_69283) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t154973, NM(366), SITE(104233), t154974, uint32_t(1)); }); }); set(c2_69280, NM(49), t154975, SITE(104234)); t154975; });
(void)({ const Value t154976 = c2_69280; invoke(t154976, NM(74), SITE(104235), nullptr, uint32_t(0)); });
}
} }
Value P14_69282 = ({ const Value t154977[] = {K_69277, ({ const Value t154978 = K_69277; ({ const Value t154979[] = {({ Value t154981 = get(i_69278, NM(283), SITE(104236)); add(t154981, Value(((num(({ const Value t154980[] = {Value(1.0)}; call(r_69281, undefined, t154980, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_69278, NM(298), SITE(104237))) - 8.0))}; invoke(t154978, NM(419), SITE(104238), t154979, uint32_t(2)); }); }), ({ const Value t154982 = K_69277; ({ const Value t154983[] = {Value(0.0), Value((num(get(i_69278, NM(298), SITE(104239))) - 8.0))}; invoke(t154982, NM(420), SITE(104240), t154983, uint32_t(2)); }); }), Value(({ Value t154985 = get(K_69277, NM(101), SITE(104241)); (num(t154985) / num(({ double t154984 = (num(get(i_69278, NM(298), SITE(104242))) - 8.0); add(Value(t154984), get(K_69277, NM(409), SITE(104243))); }))); })), get(T4_69279, NM(92), SITE(104244))}; call(G.pen3_1566, undefined, t154977, uint32_t(5)); });
(void)({ const double t154986 = 0.9; set(c2_69280, NM(147), Value(t154986), SITE(104245)); t154986; });
(void)({ const Value t154987[] = {K_69277, ({ const Value t154988 = P14_69282; ({ const Value t154989[] = {Value(0.0)}; invoke(t154988, NM(300), SITE(104246), t154989, uint32_t(1)); }); }), ({ const Value t154990 = P14_69282; ({ const Value t154991[] = {Value(0.0)}; invoke(t154990, NM(367), SITE(104247), t154991, uint32_t(1)); }); }), Value((9.0 * num(get(P14_69282, NM(361), SITE(104248))))), Value((1.6 * num(get(P14_69282, NM(361), SITE(104249)))))}; call(G.mirrorOf_1613, undefined, t154987, uint32_t(5)); });
(void)({ const Value t154992 = P14_69282; ({ const Value t154993[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t154994 = T4_69279; ({ const Value t154995[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t154994, NM(366), SITE(104250), t154995, uint32_t(1)); }); })}; invoke(t154992, NM(259), SITE(104251), t154993, uint32_t(5)); }); });
(void)({ const Value t154996 = P14_69282; ({ const Value t154997[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t154998 = T4_69279; ({ const Value t154999[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t154998, NM(366), SITE(104252), t154999, uint32_t(1)); }); })}; invoke(t154996, NM(259), SITE(104253), t154997, uint32_t(5)); }); });
(void)({ const Value t155000 = P14_69282; ({ const Value t155001[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t155002 = T4_69279; ({ const Value t155003[] = {({ Value t155005 = G.TIN_1604; element(t155005, double(i32((num(({ const Value t155004[] = {Value(2.0)}; call(r_69281, undefined, t155004, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t155002, NM(366), SITE(104254), t155003, uint32_t(1)); }); })}; invoke(t155000, NM(129), SITE(104255), t155001, uint32_t(2)); }); });
(void)({ const Value t155006 = P14_69282; ({ const Value t155007[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t155008[] = {K_69277, Value(0.3), G.KEROSENE_1603}; call(G.pane2_1565, undefined, t155008, uint32_t(3)); })}; invoke(t155006, NM(259), SITE(104256), t155007, uint32_t(5)); }); });
if ((less(get(P14_69282, NM(361), SITE(104257)), Value(1.6), 1) && less(get(get(K_69277, NM(97), SITE(104258)), NM(79), SITE(104259)), Value(0.6), 0))) {
(void)({ const Value t155009 = K_69277; ({ const Value t155010[] = {add(({ Value t155012 = get(i_69278, NM(283), SITE(104260)); add(t155012, Value(((num(({ const Value t155011[] = {Value(1.0)}; call(r_69281, undefined, t155011, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_69278, NM(298), SITE(104261))) - 8.2)), ({ Obj* t155013 = object(3); copyInto(t155013, ({ const Value t155014 = K_69277; ({ const Value t155015[] = {get(i_69278, NM(296), SITE(104262))}; invoke(t155014, NM(466), SITE(104263), t155015, uint32_t(1)); }); })); t155013->put(NM(94), TX(640)); t155013->put(NM(121), Value(1.0)); Value{t155013}; })}; invoke(t155009, NM(312), SITE(104264), t155010, uint32_t(3)); }); });
}
if (less(get(get(K_69277, NM(97), SITE(104265)), NM(79), SITE(104266)), Value(0.01), 1)) {
(void)({ const Value t155016[] = {K_69277, P14_69282, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_1603, Value(1.0), Value(2.6)}; call(G.lampRow_1616, undefined, t155016, uint32_t(6)); });
}
return undefined;
}
// islandferry 86877
Value w11470(const Call& c) { Globals& G = *now_; (void)c;     Value K_69341 = c[0]; Value i_69342 = c[1]; Value T4_69343 = c[2]; 
const Value t155177 = T4_69343; needObject(t155177); Value r_69344 = get(t155177, NM(313), SITE(104359)); const Value t155181 = listOf(({ const Value t155178[] = {({ Value t155180 = get(K_69341, NM(90), SITE(104360)); add(t155180, Value((400.0 * num(({ const Value t155179[] = {Value(2.0)}; call(r_69344, undefined, t155179, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_1551, undefined, t155178, uint32_t(4)); })); Value u_69345 = element(t155181, 0.0); Value off3_69346 = element(t155181, 1.0); Value h4_69347 = element(t155181, 2.0); Value z_69348 = add(get(i_69342, NM(298), SITE(104361)), off3_69346); double m3_69349 = ({ Value t155182 = get(K_69341, NM(101), SITE(104362)); (num(t155182) / num(add(z_69348, get(K_69341, NM(409), SITE(104363))))); }); Value x_69350 = ({ const Value t155183 = K_69341; ({ const Value t155184[] = {add(get(i_69342, NM(283), SITE(104364)), u_69345), z_69348}; invoke(t155183, NM(419), SITE(104365), t155184, uint32_t(2)); }); }); Value y_69351 = ({ const Value t155185 = K_69341; ({ const Value t155186[] = {Value(0.0), z_69348}; invoke(t155185, NM(420), SITE(104366), t155186, uint32_t(2)); }); }); Value P14_69352 = ({ const Value t155187[] = {K_69341, x_69350, y_69351, Value(m3_69349), get(T4_69343, NM(92), SITE(104367)), ({ const Value t155188[] = {h4_69347, Value(0.28)}; call(G.broad_1552, undefined, t155188, uint32_t(2)); })}; call(G.pen3_1566, undefined, t155187, uint32_t(6)); }); const Value t155189 = K_69341; needObject(t155189); Value c2_69353 = get(t155189, NM(127), SITE(104368)); Value L2_69354 = get(t155189, NM(97), SITE(104369));
if ((less(x_69350, Value((num(get(get(K_69341, NM(259), SITE(104370)), NM(0), SITE(104371))) - (30.0 * m3_69349))), 0) || less(x_69350, add(get(K_69341, NM(422), SITE(104372)), Value((30.0 * m3_69349))), 1))) {
return undefined;
}
(void)({ const Value t155190 = c2_69353; invoke(t155190, NM(54), SITE(104373), nullptr, uint32_t(0)); });
(void)({ const double t155191 = 0.9; set(c2_69353, NM(147), Value(t155191), SITE(104374)); t155191; });
(void)({ const Value t155192[] = {K_69341, x_69350, y_69351, Value((34.0 * m3_69349)), Value((2.6 * m3_69349)), Value(0.24)}; call(G.mirrorOf_1613, undefined, t155192, uint32_t(6)); });
(void)({ const Value t155193 = P14_69352; ({ const Value t155194[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t155195 = T4_69343; ({ const Value t155196[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t155195, NM(366), SITE(104375), t155196, uint32_t(1)); }); })}; invoke(t155193, NM(596), SITE(104376), t155194, uint32_t(2)); }); });
(void)({ const Value t155197 = P14_69352; ({ const Value t155198[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t155199 = T4_69343; ({ const Value t155200[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t155199, NM(366), SITE(104377), t155200, uint32_t(1)); }); })}; invoke(t155197, NM(259), SITE(104378), t155198, uint32_t(5)); }); });
(void)({ const Value t155201 = P14_69352; ({ const Value t155202[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t155203 = T4_69343; ({ const Value t155204[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t155203, NM(366), SITE(104379), t155204, uint32_t(1)); }); })}; invoke(t155201, NM(259), SITE(104380), t155202, uint32_t(5)); }); });
(void)({ const Value t155205 = P14_69352; ({ const Value t155206[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t155207 = T4_69343; ({ const Value t155208[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t155207, NM(366), SITE(104381), t155208, uint32_t(1)); }); })}; invoke(t155205, NM(129), SITE(104382), t155206, uint32_t(2)); }); });
(void)({ const Value t155209 = P14_69352; ({ const Value t155210[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t155211 = T4_69343; ({ const Value t155212[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t155211, NM(366), SITE(104383), t155212, uint32_t(1)); }); })}; invoke(t155209, NM(259), SITE(104384), t155210, uint32_t(5)); }); });
{ double e_69355 = 0.0;
for (; (e_69355 < 10.0); (e_69355 = (e_69355 + 1.0))) {
{
(void)({ const Value t155214 = P14_69352; ({ const Value t155215[] = {Value(((-14.0) + (e_69355 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t155216[] = {K_69341, ({ const Value t155217[] = {Value((20.0 + e_69355))}; call(r_69344, undefined, t155217, uint32_t(1)); })}; call(G.pane2_1565, undefined, t155216, uint32_t(2)); }), Value(false)}; invoke(t155214, NM(259), SITE(104385), t155215, uint32_t(6)); }); });
if ((e_69355 < 8.0)) {
(void)({ const Value t155218 = P14_69352; ({ const Value t155219[] = {Value(((-12.4) + (e_69355 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t155220[] = {K_69341, ({ const Value t155221[] = {Value((30.0 + e_69355))}; call(r_69344, undefined, t155221, uint32_t(1)); })}; call(G.pane2_1565, undefined, t155220, uint32_t(2)); }), Value(false)}; invoke(t155218, NM(259), SITE(104386), t155219, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t155222 = P14_69352; ({ const Value t155223[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t155224 = T4_69343; ({ const Value t155225[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t155224, NM(366), SITE(104387), t155225, uint32_t(1)); }); })}; invoke(t155222, NM(259), SITE(104388), t155223, uint32_t(5)); }); });
(void)({ const Value t155226 = P14_69352; ({ const Value t155227[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T4_69343, NM(92), SITE(104389)), Value(0.9)}; invoke(t155226, NM(372), SITE(104390), t155227, uint32_t(3)); }); });
{ double e_69356 = 0.0;
for (; (e_69356 < 4.0); (e_69356 = (e_69356 + 1.0))) {
{
Value v_69357 = ({ Value t155229 = get(K_69341, NM(90), SITE(104391)); f22(t155229, 0.16, e_69356, Value(4.0), undefined); });
(void)({ Value t155236 = ({ const Value t155230 = P14_69352; ({ const Value t155231[] = {Value(((-7.0) - (num(v_69357) * 9.0)))}; invoke(t155230, NM(300), SITE(104392), t155231, uint32_t(1)); }); }); Value t155237 = ({ const Value t155232 = P14_69352; ({ const Value t155233[] = {Value((10.6 + (num(v_69357) * 3.0)))}; invoke(t155232, NM(367), SITE(104393), t155233, uint32_t(1)); }); }); double t155238 = ((0.5 + (1.8 * num(v_69357))) * m3_69349); Value t155239 = ({ const Value t155234 = K_69341; ({ const Value t155235[] = {get(L2_69354, NM(399), SITE(104394)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t155234, NM(360), SITE(104395), t155235, uint32_t(3)); }); }); double t155240 = (0.4 * (1.0 - num(v_69357))); f191(c2_69353, t155236, t155237, t155238, t155239, Value(t155240), Value(e_69356)); });
}
} }
(void)({ const Value t155241 = P14_69352; ({ const Value t155242[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t155243 = K_69341; ({ const Value t155244[] = {({ const Value t155245 = K_69341; ({ const Value t155246[] = {get(L2_69354, NM(92), SITE(104396)), G.WHITE24_2700, Value((0.4 * num(get(L2_69354, NM(389), SITE(104397)))))}; invoke(t155245, NM(360), SITE(104398), t155246, uint32_t(3)); }); }), Value(0.5)}; invoke(t155243, NM(359), SITE(104399), t155244, uint32_t(2)); }); }), Value(1.0)}; invoke(t155241, NM(372), SITE(104400), t155242, uint32_t(3)); }); });
if (less(get(L2_69354, NM(79), SITE(104401)), Value(0.01), 1)) {
{
(void)({ const Value t155247[] = {K_69341, P14_69352, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM16_2701, Value(1.0), Value(2.4)}; call(G.lampRow_1616, undefined, t155247, uint32_t(6)); });
}
}
(void)({ const Value t155248 = c2_69353; invoke(t155248, NM(61), SITE(104402), nullptr, uint32_t(0)); });
return undefined;
}
// toddyman 87634
Value w11534(const Call& c) { Globals& G = *now_; (void)c;     Value K_69902 = c[0]; Value q2_69903 = c[1]; Value T4_69904 = c[2]; 
Value P14_69905 = ({ const Value t156884[] = {K_69902, get(T4_69904, NM(0), SITE(105359)), get(T4_69904, NM(33), SITE(105360)), get(T4_69904, NM(361), SITE(105361)), get(T4_69904, NM(365), SITE(105362))}; call(G.pen3_1566, undefined, t156884, uint32_t(5)); }); Value f3_69906 = get(T4_69904, NM(74), SITE(105363)); const Value t156885 = K_69902; needObject(t156885); Value c2_69907 = get(t156885, NM(127), SITE(105364)); double H5_69908 = 13.0; double u_69909 = (0.5 + (0.42 * std::sin(({ double t156888 = (num(get(K_69902, NM(90), SITE(105365))) * 0.07); (t156888 + (num(({ const Value t156886 = T4_69904; ({ const Value t156887[] = {Value(1.0)}; invoke(t156886, NM(313), SITE(105366), t156887, uint32_t(1)); }); })) * 6.0)); })))); double s2_69910 = (0.1 * std::sin((num(get(K_69902, NM(90), SITE(105367))) * 1.4))); double y_69911 = ((H5_69908 * 0.84) * u_69909);
(void)({ const Value t156889 = c2_69907; invoke(t156889, NM(148), SITE(105368), nullptr, uint32_t(0)); });
(void)({ const Value t156890 = K_69902; ({ const Value t156891[] = {c2_69907, element(get(get(K_69902, NM(400), SITE(105369)), NM(2957), SITE(105370)), 1.0), get(T4_69904, NM(0), SITE(105371)), get(T4_69904, NM(33), SITE(105372)), Value((H5_69908 * num(get(T4_69904, NM(361), SITE(105373)))))}; invoke(t156890, NM(402), SITE(105374), t156891, uint32_t(5)); }); });
(void)({ const Value t156893 = ({ const Value t156892[] = {listed({Value(104.0), Value(128.0), Value(72.0)})}; call(f3_69906, undefined, t156892, uint32_t(1)); }); set(c2_69907, NM(49), t156893, SITE(105375)); t156893; });
(void)({ const Value t156894 = c2_69907; invoke(t156894, NM(74), SITE(105376), nullptr, uint32_t(0)); });
(void)({ const Value t156897 = ({ const Value t156895 = K_69902; ({ const Value t156896[] = {get(K_69902, NM(92), SITE(105377)), Value(0.5)}; invoke(t156895, NM(359), SITE(105378), t156896, uint32_t(2)); }); }); set(c2_69907, NM(146), t156897, SITE(105379)); t156897; });
(void)({ const Value t156898 = c2_69907; invoke(t156898, NM(150), SITE(105380), nullptr, uint32_t(0)); });
(void)({ const Value t156899 = c2_69907; invoke(t156899, NM(148), SITE(105381), nullptr, uint32_t(0)); });
(void)({ const Value t156900 = K_69902; ({ const Value t156901[] = {c2_69907, get(element(get(get(K_69902, NM(400), SITE(105382)), NM(2957), SITE(105383)), 1.0), NM(356), SITE(105384)), get(T4_69904, NM(0), SITE(105385)), get(T4_69904, NM(33), SITE(105386)), Value((H5_69908 * num(get(T4_69904, NM(361), SITE(105387)))))}; invoke(t156900, NM(402), SITE(105388), t156901, uint32_t(5)); }); });
(void)({ const Value t156903 = ({ const Value t156902[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_69906, undefined, t156902, uint32_t(1)); }); set(c2_69907, NM(49), t156903, SITE(105389)); t156903; });
(void)({ const Value t156904 = c2_69907; invoke(t156904, NM(74), SITE(105390), nullptr, uint32_t(0)); });
(void)({ const Value t156905 = P14_69905; ({ const Value t156906[] = {({ Arr* t156907 = array(2); t156907->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H5_69908 * 0.82))})})); spread(t156907, ({ const Value t156908 = global(NM(319), SITE(105391)); ({ const Value t156909[] = {made(SHAPE(14), {Value(18.0)}), Value(function(w11535, "", 2, {}, 2))}; invoke(t156908, NM(320), SITE(105392), t156909, uint32_t(2)); }); })); Value{t156907}; }), ({ const Value t156910[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_69906, undefined, t156910, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T4_69904, NM(361), SITE(105393))))))}; invoke(t156905, NM(372), SITE(105394), t156906, uint32_t(3)); }); });
(void)({ const Value t156911 = P14_69905; ({ const Value t156912[] = {listed({listed({listed({Value(0.34), Value((y_69911 + 0.8))}), listed({Value(0.52), Value(((y_69911 + 0.4) + s2_69910))}), listed({Value(0.36), Value((y_69911 + s2_69910))})}), listed({listed({Value(0.34), Value((y_69911 + 0.8))}), listed({Value(0.5), Value(((y_69911 + 0.3) - s2_69910))}), listed({Value(0.34), Value(((y_69911 - 0.1) - s2_69910))})}), listed({listed({Value(0.42), Value((y_69911 + 1.3))}), listed({Value(0.3), Value(((y_69911 + 1.6) + s2_69910))})})}), ({ const Value t156913[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_69906, undefined, t156913, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_69904, NM(361), SITE(105395))))))}; invoke(t156911, NM(372), SITE(105396), t156912, uint32_t(3)); }); });
(void)({ const Value t156914 = P14_69905; ({ const Value t156915[] = {listed({listed({Value(0.3), Value((y_69911 + 0.8))}), listed({Value(0.34), Value((y_69911 + 1.4))}), listed({Value(0.6), Value((y_69911 + 1.4))}), listed({Value(0.56), Value((y_69911 + 0.8))})}), ({ const Value t156916[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_69906, undefined, t156916, uint32_t(1)); })}; invoke(t156914, NM(129), SITE(105397), t156915, uint32_t(2)); }); });
(void)({ const Value t156917 = P14_69905; ({ const Value t156918[] = {Value(0.42), Value((y_69911 + 1.58)), Value(0.12), ({ const Value t156919[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_69906, undefined, t156919, uint32_t(1)); })}; invoke(t156917, NM(130), SITE(105398), t156918, uint32_t(4)); }); });
(void)({ const Value t156920 = P14_69905; ({ const Value t156921[] = {Value(0.7), Value((y_69911 + 0.74)), Value(0.16), ({ const Value t156922[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_69906, undefined, t156922, uint32_t(1)); })}; invoke(t156920, NM(130), SITE(105399), t156921, uint32_t(4)); }); });
{ double e_69914 = 0.0;
for (; (e_69914 < 4.0); (e_69914 = (e_69914 + 1.0))) {
(void)({ const Value t156924 = P14_69905; ({ const Value t156925[] = {Value(((-1.8) + (e_69914 * 0.36))), Value(0.17), Value(0.17), ({ const Value t156926[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_69906, undefined, t156926, uint32_t(1)); })}; invoke(t156924, NM(130), SITE(105400), t156925, uint32_t(4)); }); });
} }
(void)({ const Value t156927 = K_69902; ({ const Value t156928[] = {Value((num(get(q2_69903, NM(283), SITE(105401))) - 2.8)), get(q2_69903, NM(298), SITE(105402)), ({ Obj* t156929 = object(3); copyInto(t156929, ({ const Value t156930 = K_69902; ({ const Value t156931[] = {get(q2_69903, NM(302), SITE(105403))}; invoke(t156930, NM(466), SITE(105404), t156931, uint32_t(1)); }); })); t156929->put(NM(94), TX(877)); t156929->put(NM(121), Value(1.0)); Value{t156929}; })}; invoke(t156927, NM(312), SITE(105405), t156928, uint32_t(3)); }); });
return undefined;
}
// species 89497
Value w11706(const Call& c) { (void)c;     Value r_70989 = c[0]; 
return (less(r_70989, Value(0.22), 0) ? listed({TX(2076), Value(5.0), Value(11.0)}) : (less(r_70989, Value(0.4), 0) ? listed({TX(2126), Value(2.0), Value(4.6)}) : (less(r_70989, Value(0.92), 0) ? listed({TX(1595), Value(0.5), Value(1.2)}) : listed({TX(1692), Value(0.7), Value(1.6)}))));
}
// snowline 90201
Value w11729(const Call& c) { Globals& G = *now_; (void)c;     Value d_71014 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t159748[] = {Value(std::fabs((Jmod(num(add(d_71014, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_27, undefined, t159748, uint32_t(3)); })))));
}
// kinds 90893
Value w11791(const Call& c) { Globals& G = *now_; (void)c;     Value R3_71181 = c[0]; 
return ({ Value t160236 = G.POOL2_2823; element(t160236, (equal(get(R3_71181, NM(494), SITE(107352)), TX(16)) ? TX(26) : ({ const Value t160235 = get(R3_71181, NM(494), SITE(107350)); truthy(t160235) ? t160235 : (equal(get(R3_71181, NM(18), SITE(107351)), TX(7551)) ? TX(253) : TX(26)); }))); });
}
// col 92507
Value f11908(Value d_71622, Value css11_71609, Value K_71605, Value L2_71610) { 
return ({ const Value t161115[] = {({ const Value t161116 = K_71605; ({ const Value t161117[] = {({ const Value t161118 = K_71605; ({ const Value t161119[] = {d_71622, ({ const Value t161120 = L2_71610; ({ const Value t161121[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t161120, NM(393), SITE(107795), t161121, uint32_t(1)); }); })}; invoke(t161118, NM(408), SITE(107796), t161119, uint32_t(2)); }); }), get(L2_71610, NM(287), SITE(107797)), Value(0.1)}; invoke(t161116, NM(360), SITE(107798), t161117, uint32_t(3)); }); })}; call(css11_71609, undefined, t161115, uint32_t(1)); });
}
// icecream 93545
Value w11989(const Call& c) { Globals& G = *now_; (void)c;     Value K_72341 = c[0]; Value q2_72342 = c[1]; Value T4_72343 = c[2]; 
(void)({ const Value t163423[] = {K_72341, made(SHAPE(1183), {TX(726), get(q2_72342, NM(283), SITE(109172)), Value(1.0), Value(0.0), Value(5.4), TX(7707), Value(0.0), Value(1.0)}), Value((num(get(q2_72342, NM(298), SITE(109173))) - 1.2)), (less(get(q2_72342, NM(298), SITE(109176)), Value(52.0), 0) ? get(get(K_72341, NM(308), SITE(109174)), NM(481), SITE(109175)) : Value(function(w11990, "", 1, {K_72341, q2_72342}, 2)))}; call(G.park_2875, undefined, t163423, uint32_t(4)); });
double n3_72344 = (2.0 + double(i32((num(({ const Value t163424 = T4_72343; ({ const Value t163425[] = {Value(1.0)}; invoke(t163424, NM(313), SITE(109177), t163425, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_72346 = 0.0;
for (; (j_72346 < n3_72344); (j_72346 = (j_72346 + 1.0))) {
(void)({ const Value t163427 = K_72341; ({ const Value t163428[] = {Value(({ double t163429 = (num(get(q2_72342, NM(283), SITE(109178))) - 1.6); (t163429 - (j_72346 * 0.9)); })), add(get(q2_72342, NM(298), SITE(109179)), Value(0.8)), ({ Obj* t163430 = object(3); copyInto(t163430, ({ const Value t163431 = K_72341; ({ const Value t163432[] = {({ Value t163433 = get(q2_72342, NM(302), SITE(109180)); add(t163433, Value((j_72346 * 3.0))); })}; invoke(t163431, NM(466), SITE(109181), t163432, uint32_t(1)); }); })); t163430->put(NM(88), Value((truthy(double(i32(j_72346) & i32(1.0))) ? 0.68 : 1.0))); t163430->put(NM(121), Value(1.0)); Value{t163430}; })}; invoke(t163427, NM(312), SITE(109182), t163428, uint32_t(3)); }); });
} }
if (less(get(get(K_72341, NM(97), SITE(109183)), NM(79), SITE(109184)), Value(0.02), 1)) {
{
Value P14_72347 = ({ const Value t163434[] = {K_72341, T4_72343}; call(G.small6_2872, undefined, t163434, uint32_t(2)); });
(void)({ const Value t163435[] = {K_72341, P14_72347, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON2_1561, NM(784), SITE(109185)), Value(1.2)}; call(G.tube3_1568, undefined, t163435, uint32_t(5)); });
}
}
return undefined;
}
// cabrio 93606
Value w11998(const Call& c) { Globals& G = *now_; (void)c;     Value K_72396 = c[0]; Value q2_72397 = c[1]; Value T4_72398 = c[2]; 
Value old2_72399 = ({ const Value t163563 = T4_72398; ({ const Value t163564[] = {Value(1.0)}; invoke(t163563, NM(313), SITE(109280), t163564, uint32_t(1)); }); });
(void)({ const Value t163565[] = {K_72396, made(SHAPE(534), {(less(old2_72399, Value(0.4), 0) ? TX(343) : Value((less(old2_72399, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_72397, NM(283), SITE(109281)), Value(1.0), Value(0.0), Value(5.0), ({ Value t163566 = G.COATS5_2876; element(t163566, double(i32(num(get(q2_72397, NM(302), SITE(109282)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_72397, NM(298), SITE(109283))) - 0.6)), (less(get(q2_72397, NM(298), SITE(109286)), Value(52.0), 0) ? get(get(K_72396, NM(308), SITE(109284)), NM(481), SITE(109285)) : Value(function(w11999, "", 1, {K_72396, q2_72397}, 2)))}; call(G.park_2875, undefined, t163565, uint32_t(4)); });
if (less(({ const Value t163567 = T4_72398; ({ const Value t163568[] = {Value(2.0)}; invoke(t163567, NM(313), SITE(109287), t163568, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t163569 = K_72396; ({ const Value t163570[] = {Value((num(get(q2_72397, NM(283), SITE(109288))) - 3.0)), get(q2_72397, NM(298), SITE(109289)), ({ Obj* t163571 = object(3); copyInto(t163571, ({ const Value t163572 = K_72396; ({ const Value t163573[] = {get(q2_72397, NM(302), SITE(109290))}; invoke(t163572, NM(466), SITE(109291), t163573, uint32_t(1)); }); })); t163571->put(NM(10), TX(639)); t163571->put(NM(121), Value(1.0)); Value{t163571}; })}; invoke(t163569, NM(312), SITE(109292), t163570, uint32_t(3)); }); });
}
return undefined;
}
// function 97444
Value w12318(const Call& c) { Globals& G = *now_; (void)c;     Value e_74163 = c[0]; 
return ({ const Value t168676 = ({ const Value t168675[] = {e_74163}; call(G.day15_3010, undefined, t168675, uint32_t(1)); }); !truthy(t168676) ? t168676 : Value(less(get(get(e_74163, NM(309), SITE(112213)), NM(293), SITE(112214)), Value(0.3), 0)); });
}
// function 97707
Value w12333(const Call& c) { Globals& G = *now_; (void)c;     Value K_74191 = c[0]; Value n3_74192 = c[1]; Value z_74193 = c[2]; Value l_74194 = restArgs(c, 3); 
(void)({ const Value t168708 = G.more6_2982; ({ Arr* t168709 = array(4); t168709->push(K_74191); t168709->push(n3_74192); t168709->push(z_74193); spread(t168709, l_74194); const Value t168709r = invoke(t168708, NM(277), SITE(112252), t168709->a, uint32_t(t168709->n)); keep(t168709); t168709r; }); });
if (truthy(({ const Value t168712 = get(({ Value t168710 = get(K_74191, NM(487), SITE(112253)); element(t168710, get(K_74191, NM(488), SITE(112254))); }), NM(2795), SITE(112255)); truthy(t168712) ? t168712 : get(({ Value t168711 = get(K_74191, NM(487), SITE(112256)); element(t168711, get(K_74191, NM(490), SITE(112257))); }), NM(2795), SITE(112258)); }))) {
(void)({ const Value t168713[] = {K_74191, z_74193}; call(G.back2_2998, undefined, t168713, uint32_t(2)); });
}
return undefined;
}
// N33 97719
Value w12336(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74198 = c[0]; Value k_74199 = c[1]; Value X_74200 = c[2]; Value a2_74201 = c[3]; Value b_74202 = c[4]; Value c2_74203 = c[5]; 
return Value(({ double t168727 = ({ double t168725 = (num(({ const Value t168723[] = {sd_74198, k_74199, Value((num(X_74200) / num(a2_74201)))}; call(G.noise_29, undefined, t168723, uint32_t(3)); })) * 0.6); (t168725 + (num(({ const Value t168724[] = {sd_74198, add(k_74199, Value(40.0)), Value((num(X_74200) / num(b_74202)))}; call(G.noise_29, undefined, t168724, uint32_t(3)); })) * 0.27)); }); (t168727 + (num(({ const Value t168726[] = {sd_74198, add(k_74199, Value(80.0)), Value((num(X_74200) / num(c2_74203)))}; call(G.noise_29, undefined, t168726, uint32_t(3)); })) * 0.13)); }));
}
// species 97758
Value w12345(const Call& c) { (void)c;      
return listed({TX(7866), Value(0.7), Value(3.4)});
}
// pleasureship 99415
Value w12415(const Call& c) { Globals& G = *now_; (void)c;     Value K_74777 = c[0]; Value i_74778 = c[1]; Value T4_74779 = c[2]; 
const Value t170126 = listOf(({ const Value t170122[] = {({ Value t170125 = get(K_74777, NM(90), SITE(112936)); add(t170125, Value((300.0 * num(({ const Value t170123 = T4_74779; ({ const Value t170124[] = {Value(1.0)}; invoke(t170123, NM(313), SITE(112937), t170124, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_1551, undefined, t170122, uint32_t(4)); })); Value u_74780 = element(t170126, 0.0); Value off3_74781 = element(t170126, 1.0); Value h4_74782 = element(t170126, 2.0); Value z_74783 = add(get(i_74778, NM(298), SITE(112938)), off3_74781); Value P14_74784 = ({ const Value t170127[] = {K_74777, ({ const Value t170128 = K_74777; ({ const Value t170129[] = {add(get(i_74778, NM(283), SITE(112939)), u_74780), z_74783}; invoke(t170128, NM(419), SITE(112940), t170129, uint32_t(2)); }); }), ({ const Value t170130 = K_74777; ({ const Value t170131[] = {Value(0.0), z_74783}; invoke(t170130, NM(420), SITE(112941), t170131, uint32_t(2)); }); }), Value(({ Value t170132 = get(K_74777, NM(101), SITE(112942)); (num(t170132) / num(add(z_74783, get(K_74777, NM(409), SITE(112943))))); })), get(T4_74779, NM(92), SITE(112944)), ({ const Value t170133[] = {h4_74782, Value(0.26)}; call(G.broad_1552, undefined, t170133, uint32_t(2)); })}; call(G.pen4_1643, undefined, t170127, uint32_t(6)); }); Value q2_74785 = get(T4_74779, NM(366), SITE(112945));
(void)({ const Value t170134 = P14_74784; ({ const Value t170135[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t170136[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_74785, undefined, t170136, uint32_t(1)); })}; invoke(t170134, NM(129), SITE(112946), t170135, uint32_t(2)); }); });
(void)({ const Value t170137 = P14_74784; ({ const Value t170138[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t170139[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_74785, undefined, t170139, uint32_t(1)); })}; invoke(t170137, NM(129), SITE(112947), t170138, uint32_t(2)); }); });
(void)({ const Value t170140 = P14_74784; ({ const Value t170141[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t170142[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_74785, undefined, t170142, uint32_t(1)); })}; invoke(t170140, NM(259), SITE(112948), t170141, uint32_t(5)); }); });
(void)({ const Value t170143 = P14_74784; ({ const Value t170144[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t170145[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_74785, undefined, t170145, uint32_t(1)); })}; invoke(t170143, NM(259), SITE(112949), t170144, uint32_t(5)); }); });
(void)({ const Value t170146[] = {K_74777, P14_74784, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_74778, NM(296), SITE(112950)), made(SHAPE(423), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes3_1659, undefined, t170146, uint32_t(10)); });
(void)({ const Value t170147[] = {K_74777, P14_74784, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_74778, NM(296), SITE(112951)), Value(1.0)), made(SHAPE(423), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes3_1659, undefined, t170147, uint32_t(10)); });
(void)({ const Value t170148 = P14_74784; ({ const Value t170149[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t170150[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_74785, undefined, t170150, uint32_t(1)); })}; invoke(t170148, NM(259), SITE(112952), t170149, uint32_t(5)); }); });
(void)({ const Value t170151 = P14_74784; ({ const Value t170152[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T4_74779, NM(92), SITE(112953)), Value(1.0)}; invoke(t170151, NM(372), SITE(112954), t170152, uint32_t(3)); }); });
(void)({ const Value t170153 = P14_74784; ({ const Value t170154[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t170155[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_74785, undefined, t170155, uint32_t(1)); }), Value(false)}; invoke(t170153, NM(259), SITE(112955), t170154, uint32_t(6)); }); });
return undefined;
}
// function 100088
Value w12471(const Call& c) { (void)c;   const Value q2_75189 = c.fn->held_()[0];  Value e_75190 = c[0]; 
return ({ const Value t171330[] = {({ const Value t171331 = q2_75189; ({ const Value t171332[] = {e_75190, add(e_75190, Value(2.0))}; invoke(t171331, NM(358), SITE(113579), t171332, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(113578)), undefined, t171330, uint32_t(2)); });
}
// kimonos 100600
Value w12532(const Call& c) { Globals& G = *now_; (void)c;     Value K_75567 = c[0]; Value q2_75568 = c[1]; Value T4_75569 = c[2]; 
double n3_75570 = (1.0 + double(i32((num(({ const Value t172408 = T4_75569; ({ const Value t172409[] = {Value(3.0)}; invoke(t172408, NM(313), SITE(114188), t172409, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_75571 = ({ const Value t172410 = G.WHEN_1645; ({ const Value t172411[] = {({ const Value t172412[] = {K_75567}; call(G.dayOf2_1640, undefined, t172412, uint32_t(1)); })}; invoke(t172410, NM(1691), SITE(114189), t172411, uint32_t(1)); }); }); bool still11_75572 = less(({ const Value t172413 = T4_75569; ({ const Value t172414[] = {Value(4.0)}; invoke(t172413, NM(313), SITE(114190), t172414, uint32_t(1)); }); }), Value(0.3), 0); bool par_75573 = ((less(get(get(K_75567, NM(97), SITE(114191)), NM(389), SITE(114192)), Value(0.7), 1) && less(get(get(K_75567, NM(309), SITE(114193)), NM(333), SITE(114194)), Value(0.5), 0)) && less(({ const Value t172415 = T4_75569; ({ const Value t172416[] = {Value(5.0)}; invoke(t172415, NM(313), SITE(114195), t172416, uint32_t(1)); }); }), Value(0.45), 0));
Value one7_75574 = Value(function(w12533, "one7", 4, {K_75567, q2_75568, summer3_75571, Value(par_75573), T4_75569}, 2));
if (still11_75572) {
{ double j_75582 = 0.0;
for (; (j_75582 < n3_75570); (j_75582 = (j_75582 + 1.0))) {
(void)({ Value t172419 = ({ Value t172418 = get(q2_75568, NM(283), SITE(114196)); add(t172418, Value((j_75582 * 0.9))); }); double t172420 = j_75582; f12533(t172419, Value(t172420), Value((truthy(double(i32(j_75582) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K_75567, q2_75568, summer3_75571, par_75573, T4_75569); });
} }
} else {
(void)({ const Value t172421[] = {K_75567, q2_75568, T4_75569, Value(n3_75570), Value(44.0), Value(0.75), one7_75574}; call(G.walkers3_3096, undefined, t172421, uint32_t(7)); });
}
return undefined;
}
// deers 100978
Value w12573(const Call& c) { (void)c;     Value K_75837 = c[0]; Value q2_75838 = c[1]; Value T4_75839 = c[2]; 
double n3_75840 = (2.0 + double(i32((num(({ const Value t173266 = T4_75839; ({ const Value t173267[] = {Value(1.0)}; invoke(t173266, NM(313), SITE(114685), t173267, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_75841 = 0.0;
for (; (j_75841 < n3_75840); (j_75841 = (j_75841 + 1.0))) {
(void)({ const Value t173269 = K_75837; ({ const Value t173270[] = {TX(7993), ({ Value t173274 = ({ Value t173271 = get(q2_75838, NM(283), SITE(114686)); add(t173271, Value(((j_75841 - (n3_75840 / 2.0)) * 2.0))); }); add(t173274, ({ const Value t173272 = T4_75839; ({ const Value t173273[] = {Value((3.0 + j_75841))}; invoke(t173272, NM(313), SITE(114687), t173273, uint32_t(1)); }); })); }), Value(({ Value t173275 = get(q2_75838, NM(298), SITE(114688)); (num(t173275) - (0.6 * double(i32(j_75841) & i32(1.0)))); })), made(SHAPE(1855), {Value((less(({ const Value t173276 = T4_75839; ({ const Value t173277[] = {Value((8.0 + j_75841))}; invoke(t173276, NM(313), SITE(114689), t173277, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t173278 = (num(get(K_75837, NM(90), SITE(114690))) * 0.23); (t173278 + (j_75841 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(7994), TX(7995), Value(((j_75841 == (n3_75840 - 1.0)) ? 0.7 : 1.0)), Value(({ double t173279 = (num(get(K_75837, NM(90), SITE(114691))) * 3.0); (t173279 + j_75841); }))})}; invoke(t173269, NM(923), SITE(114692), t173270, uint32_t(4)); }); });
} }
return undefined;
}
// trafficlight 101141
Value w12595(const Call& c) { Globals& G = *now_; (void)c;     Value K_75971 = c[0]; Value q2_75972 = c[1]; Value T4_75973 = c[2]; 
(void)({ Value t173619 = ({ const Value t173618[] = {K_75971, T4_75973}; call(G.at7_3092, undefined, t173618, uint32_t(2)); }); f3754(K_75971, t173619, 0.0, 0.0, get(q2_75972, NM(302), SITE(114878))); });
return undefined;
}
// back 104214
Value w12782(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76687 = c[0]; 
(void)({ const Value t175123[] = {P14_76687, TX(8049)}; call(G.line5_3227, undefined, t175123, uint32_t(2)); });
(void)({ const Value t175124 = P14_76687; ({ const Value t175125[] = {({ const Value t175126[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_3206, undefined, t175126, uint32_t(5)); }), TX(1427), Value(0.8)}; invoke(t175124, NM(101), SITE(115851), t175125, uint32_t(3)); }); });
(void)({ const Value t175127 = P14_76687; ({ const Value t175128[] = {({ const Value t175129[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3204, undefined, t175129, uint32_t(5)); }), TX(1434), Value(0.8)}; invoke(t175127, NM(101), SITE(115852), t175128, uint32_t(3)); }); });
(void)({ const Value t175130 = P14_76687; ({ const Value t175131[] = {({ const Value t175132[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx_3204, undefined, t175132, uint32_t(4)); }), TX(2304), Value(0.85)}; invoke(t175130, NM(101), SITE(115853), t175131, uint32_t(3)); }); });
(void)({ const Value t175133[] = {P14_76687, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8050), Value(true), Value(2.2)}; call(G.lam_5873, undefined, t175133, uint32_t(5)); });
(void)({ const Value t175134 = P14_76687; ({ const Value t175135[] = {TX(1432), ({ const Value t175136[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3204, undefined, t175136, uint32_t(5)); })}; invoke(t175134, NM(383), SITE(115854), t175135, uint32_t(2)); }); });
(void)({ const Value t175137 = P14_76687; ({ const Value t175138[] = {({ const Value t175139[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3204, undefined, t175139, uint32_t(5)); }), TX(8043)}; invoke(t175137, NM(343), SITE(115855), t175138, uint32_t(2)); }); });
return undefined;
}
// back 104764
Value w12825(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76793 = c[0]; 
(void)({ const Value t175640 = P14_76793; ({ const Value t175641[] = {({ const Value t175642[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx_3204, undefined, t175642, uint32_t(5)); }), Value(0.6), TX(2318), Value(0.5)}; invoke(t175640, NM(330), SITE(116002), t175641, uint32_t(4)); }); });
(void)({ const Value t175643[] = {P14_76793, ({ const Value t175644[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx_3204, undefined, t175644, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one5_3247, undefined, t175643, uint32_t(5)); });
(void)({ const Value t175645 = P14_76793; ({ const Value t175646[] = {({ const Value t175647[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx_3204, undefined, t175647, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t175645, NM(101), SITE(116003), t175646, uint32_t(3)); }); });
(void)({ const Value t175648 = P14_76793; ({ const Value t175649[] = {TX(8097), Value(0.5), TX(1435), Value(0.3)}; invoke(t175648, NM(330), SITE(116004), t175649, uint32_t(4)); }); });
(void)({ const Value t175650 = P14_76793; ({ const Value t175651[] = {({ const Value t175652[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx_3204, undefined, t175652, uint32_t(5)); }), Value(0.8), TX(2318), Value(0.7)}; invoke(t175650, NM(330), SITE(116005), t175651, uint32_t(4)); }); });
(void)({ const Value t175653 = P14_76793; ({ const Value t175654[] = {({ const Value t175655[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx_3204, undefined, t175655, uint32_t(5)); }), TX(2304)}; invoke(t175653, NM(101), SITE(116006), t175654, uint32_t(2)); }); });
(void)({ const Value t175656[] = {P14_76793, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_3248, undefined, t175656, uint32_t(6)); });
for (Walk t175657(listed({Value(146.0), Value(164.0)})); t175657.next();) { Value y_76794 = t175657.now();
{
(void)({ const Value t175658 = P14_76793; ({ const Value t175659[] = {glue({TX(8098), y_76794, TX(8099), y_76794}), Value(2.4), TX(2336), Value(1.0)}; invoke(t175658, NM(330), SITE(116007), t175659, uint32_t(4)); }); });
(void)({ const Value t175660 = P14_76793; ({ const Value t175661[] = {glue({TX(8098), Value((num(y_76794) - 1.0)), TX(8099), Value((num(y_76794) - 1.0))}), Value(0.5), TX(1435), Value(0.4)}; invoke(t175660, NM(330), SITE(116008), t175661, uint32_t(4)); }); });
}
}
(void)({ const Value t175662[] = {P14_76793, Value(48.0), Value(74.0), TX(2318), Value(114.0), Value(104.0)}; call(G.bump2_5876, undefined, t175662, uint32_t(6)); });
for (Walk t175663(listed({listed({TX(1738), Value(103.0)}), listed({TX(23), Value(92.0)}), listed({TX(2329), Value(81.0)})})); t175663.next();) { const Value t175664 = listOf(t175663.now()); Value k_76795 = element(t175664, 0.0); Value y_76796 = element(t175664, 1.0);
(void)({ const Value t175665 = P14_76793; ({ const Value t175666[] = {k_76795, ({ const Value t175667[] = {Value(103.0), y_76796, Value(4.6)}; call(G.ov_3205, undefined, t175667, uint32_t(3)); })}; invoke(t175665, NM(383), SITE(116009), t175666, uint32_t(2)); }); });
}
for (Walk t175668(listed({Value(103.0), Value(92.0), Value(81.0)})); t175668.next();) { Value y_76797 = t175668.now();
(void)({ const Value t175669 = P14_76793; ({ const Value t175670[] = {({ const Value t175671[] = {Value(103.0), y_76797, Value(5.4)}; call(G.ov_3205, undefined, t175671, uint32_t(3)); }), Value(0.9), TX(2304), Value(0.9)}; invoke(t175669, NM(1710), SITE(116010), t175670, uint32_t(4)); }); });
}
(void)({ const Value t175672[] = {P14_76793, Value(62.0), TX(1712)}; call(G.plate3_5877, undefined, t175672, uint32_t(3)); });
(void)({ const Value t175673 = P14_76793; ({ const Value t175674[] = {({ const Value t175675[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx_3204, undefined, t175675, uint32_t(5)); }), TX(8043)}; invoke(t175673, NM(343), SITE(116011), t175674, uint32_t(2)); }); });
(void)({ const Value t175676 = P14_76793; ({ const Value t175677[] = {TX(1432), ({ const Value t175678[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx_3204, undefined, t175678, uint32_t(5)); })}; invoke(t175676, NM(383), SITE(116012), t175677, uint32_t(2)); }); });
(void)({ const Value t175679 = P14_76793; ({ const Value t175680[] = {({ const Value t175681[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx_3204, undefined, t175681, uint32_t(5)); }), TX(22)}; invoke(t175679, NM(343), SITE(116013), t175680, uint32_t(2)); }); });
(void)({ const Value t175682[] = {P14_76793, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe2_3219, undefined, t175682, uint32_t(4)); });
return undefined;
}
// back 104819
Value w12828(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76802 = c[0]; 
(void)({ const Value t175722[] = {P14_76802, ({ const Value t175723[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx_3204, undefined, t175723, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one5_3247, undefined, t175722, uint32_t(5)); });
(void)({ const Value t175724 = P14_76802; ({ const Value t175725[] = {({ const Value t175726[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx_3204, undefined, t175726, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t175724, NM(101), SITE(116025), t175725, uint32_t(3)); }); });
(void)({ const Value t175727 = P14_76802; ({ const Value t175728[] = {({ const Value t175729[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx_3204, undefined, t175729, uint32_t(5)); }), Value(0.6), TX(2318), Value(0.4)}; invoke(t175727, NM(330), SITE(116026), t175728, uint32_t(4)); }); });
(void)({ const Value t175730 = P14_76802; ({ const Value t175731[] = {({ const Value t175732[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx_3204, undefined, t175732, uint32_t(5)); }), TX(2304), Value(0.7)}; invoke(t175730, NM(101), SITE(116027), t175731, uint32_t(3)); }); });
Value L2_76803 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t175733[] = {P14_76802, L2_76803, TX(8091), Value(true), Value(4.0), TX(2304)}; call(G.lam_5873, undefined, t175733, uint32_t(6)); });
(void)({ const Value t175734[] = {P14_76802, Value(46.0), Value(74.0), TX(1578), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump2_5876, undefined, t175734, uint32_t(7)); });
(void)({ const Value t175735[] = {P14_76802, Value(61.0), TX(1712)}; call(G.plate3_5877, undefined, t175735, uint32_t(3)); });
(void)({ const Value t175736 = P14_76802; ({ const Value t175737[] = {({ const Value t175738[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx_3204, undefined, t175738, uint32_t(5)); }), TX(8043)}; invoke(t175736, NM(343), SITE(116028), t175737, uint32_t(2)); }); });
(void)({ const Value t175739 = P14_76802; ({ const Value t175740[] = {TX(1432), ({ const Value t175741[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx_3204, undefined, t175741, uint32_t(5)); })}; invoke(t175739, NM(383), SITE(116029), t175740, uint32_t(2)); }); });
(void)({ const Value t175742[] = {P14_76802, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe2_3219, undefined, t175742, uint32_t(4)); });
return undefined;
}
// first 104929
Value w12835(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76832 = c[0]; 
(void)({ const Value t175839 = P14_76832; ({ const Value t175840[] = {({ const Value t175841[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_3206, undefined, t175841, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t175839, NM(101), SITE(116051), t175840, uint32_t(2)); }); });
(void)({ const Value t175842 = P14_76832; ({ const Value t175843[] = {({ const Value t175844[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_3206, undefined, t175844, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t175842, NM(362), SITE(116052), t175843, uint32_t(4)); }); });
(void)({ const Value t175845 = P14_76832; ({ const Value t175846[] = {({ const Value t175847[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_3206, undefined, t175847, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t175845, NM(330), SITE(116053), t175846, uint32_t(4)); }); });
return undefined;
}
// first 108173
Value w13074(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77412 = c[0]; 
(void)({ const Value t179538 = P14_77412; ({ const Value t179539[] = {TX(8329), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t179538, NM(101), SITE(117195), t179539, uint32_t(3)); }); });
(void)({ const Value t179540 = P14_77412; ({ const Value t179541[] = {TX(8330), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t179540, NM(101), SITE(117196), t179541, uint32_t(3)); }); });
(void)({ const Value t179542 = P14_77412; ({ const Value t179543[] = {({ const Value t179544[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3203, undefined, t179544, uint32_t(5)); }), TX(2349)}; invoke(t179542, NM(343), SITE(117197), t179543, uint32_t(2)); }); });
(void)({ const Value t179545 = P14_77412; ({ const Value t179546[] = {({ const Value t179547[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3203, undefined, t179547, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t179545, NM(1711), SITE(117198), t179546, uint32_t(4)); }); });
return undefined;
}
// rear 109013
Value w13152(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77599 = c[0]; 
Value B8_77600 = ({ const Value t180577[] = {G.S22_3341, TX(8458)}; call(G.hull4_3335, undefined, t180577, uint32_t(2)); });
(void)({ const Value t180578 = P14_77599; ({ const Value t180579[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t180578, NM(650), SITE(117518), t180579, uint32_t(3)); }); });
(void)({ const Value t180580 = P14_77599; ({ const Value t180581[] = {({ const Value t180582[] = {TX(8459)}; call(G.m_3334, undefined, t180582, uint32_t(1)); }), TX(1435)}; invoke(t180580, NM(101), SITE(117519), t180581, uint32_t(2)); }); });
(void)({ const Value t180583 = P14_77599; ({ const Value t180584[] = {B8_77600}; invoke(t180583, NM(101), SITE(117520), t180584, uint32_t(1)); }); });
(void)({ const Value t180585[] = {P14_77599, B8_77600, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round10_3338, undefined, t180585, uint32_t(6)); });
(void)({ const Value t180586 = P14_77599; ({ const Value t180587[] = {({ const Value t180588[] = {TX(8460)}; call(G.m_3334, undefined, t180588, uint32_t(1)); }), TX(1435)}; invoke(t180586, NM(101), SITE(117521), t180587, uint32_t(2)); }); });
(void)({ const Value t180589 = P14_77599; ({ const Value t180590[] = {({ const Value t180591[] = {TX(8461)}; call(G.m_3334, undefined, t180591, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(1421)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t180589, NM(362), SITE(117522), t180590, uint32_t(4)); }); });
(void)({ const Value t180592 = P14_77599; ({ const Value t180593[] = {({ const Value t180594[] = {TX(8462)}; call(G.s_3333, undefined, t180594, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t180592, NM(1711), SITE(117523), t180593, uint32_t(4)); }); });
(void)({ const Value t180595 = P14_77599; ({ const Value t180596[] = {TX(8463), Value(0.5), TX(1435), Value(0.9)}; invoke(t180595, NM(1710), SITE(117524), t180596, uint32_t(4)); }); });
(void)({ const Value t180597 = P14_77599; ({ const Value t180598[] = {({ const Value t180599[] = {TX(8464)}; call(G.s_3333, undefined, t180599, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.45), TX(1368), Value(0.12)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t180597, NM(1711), SITE(117525), t180598, uint32_t(4)); }); });
(void)({ const Value t180600 = P14_77599; ({ const Value t180601[] = {({ const Value t180602[] = {TX(8465)}; call(G.s_3333, undefined, t180602, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t180600, NM(1710), SITE(117526), t180601, uint32_t(4)); }); });
(void)({ const Value t180603 = P14_77599; ({ const Value t180604[] = {TX(8466), Value(0.3), TX(2299), Value(0.4)}; invoke(t180603, NM(1710), SITE(117527), t180604, uint32_t(4)); }); });
(void)({ const Value t180605 = P14_77599; ({ const Value t180606[] = {({ const Value t180607[] = {TX(8467)}; call(G.s_3333, undefined, t180607, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.6), TX(1368), Value(0.2)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t180605, NM(1711), SITE(117528), t180606, uint32_t(4)); }); });
Value K_77601 = ({ const Value t180608[] = {TX(8468)}; call(G.m_3334, undefined, t180608, uint32_t(1)); });
(void)({ const Value t180609 = P14_77599; ({ const Value t180610[] = {K_77601, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1368), Value(0.05)}), listed({Value(0.7), TX(1368), Value(0.32)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t180609, NM(362), SITE(117529), t180610, uint32_t(4)); }); });
(void)({ const Value t180611 = P14_77599; ({ const Value t180612[] = {({ const Value t180613[] = {TX(8469)}; call(G.s_3333, undefined, t180613, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t180611, NM(330), SITE(117530), t180612, uint32_t(4)); }); });
(void)({ const Value t180614 = P14_77599; ({ const Value t180615[] = {({ const Value t180616[] = {TX(8470)}; call(G.s_3333, undefined, t180616, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.5)}; invoke(t180614, NM(330), SITE(117531), t180615, uint32_t(4)); }); });
(void)({ const Value t180617 = P14_77599; ({ const Value t180618[] = {TX(1432), ({ const Value t180619[] = {TX(8471)}; call(G.m_3334, undefined, t180619, uint32_t(1)); }), TX(8043)}; invoke(t180617, NM(383), SITE(117532), t180618, uint32_t(3)); }); });
Value G14_77602 = ({ const Value t180620[] = {TX(8472)}; call(G.s_3333, undefined, t180620, uint32_t(1)); });
(void)({ const Value t180621 = P14_77599; ({ const Value t180622[] = {G14_77602, TX(1435)}; invoke(t180621, NM(343), SITE(117533), t180622, uint32_t(2)); }); });
{ double q2_77605 = 0.0;
for (; (q2_77605 < 15.0); (q2_77605 = (q2_77605 + 1.0))) {
for (Walk t180624(listed({Value(1.0), Value((-1.0))})); t180624.next();) { Value e_77606 = t180624.now();
{
double x_77607 = (34.0 + (q2_77605 * 2.1)); double y02_77608 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_77607 - 31.0)) * 0.88))); double y12_77609 = 81.6;
if (((y12_77609 - y02_77608) > 1.0)) {
(void)({ const Value t180625 = P14_77599; ({ const Value t180626[] = {glue({TX(2295), Value(x_77607), TX(25), Value((less(e_77606, Value(0.0), 1) ? y02_77608 : y12_77609)), TX(2296), Value(Jmin(66.0, (x_77607 + ((y12_77609 - y02_77608) * 0.7)))), TX(25), Value((less(e_77606, Value(0.0), 1) ? y12_77609 : y02_77608))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t180625, NM(1710), SITE(117534), t180626, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t180627 = P14_77599; ({ const Value t180628[] = {G14_77602, Value(0.35), TX(2299), Value(0.8)}; invoke(t180627, NM(1710), SITE(117535), t180628, uint32_t(4)); }); });
(void)({ const Value t180629 = P14_77599; ({ const Value t180630[] = {({ const Value t180631[] = {Value(72.4), Value(81.0), Value(7.9)}; call(G.ring3_3336, undefined, t180631, uint32_t(3)); }), TX(1435)}; invoke(t180629, NM(343), SITE(117536), t180630, uint32_t(2)); }); });
(void)({ const Value t180632 = P14_77599; ({ const Value t180633[] = {TX(23), ({ const Value t180634[] = {Value(72.4), Value(81.0), Value(7.5)}; call(G.ring3_3336, undefined, t180634, uint32_t(3)); })}; invoke(t180632, NM(383), SITE(117537), t180633, uint32_t(2)); }); });
{ double q2_77610 = 0.0;
for (; (q2_77610 < 24.0); (q2_77610 = (q2_77610 + 1.0))) {
{
double a2_77611 = ((q2_77610 * M_PI) / 12.0); double c2_77612 = std::cos(a2_77611); double t_77613 = std::sin(a2_77611);
(void)({ const Value t180636 = P14_77599; ({ const Value t180637[] = {({ const Value t180638[] = {Value((72.4 + (c2_77612 * 6.0))), Value((81.0 + (t_77613 * 6.0))), Value(0.42)}; call(G.ring3_3336, undefined, t180638, uint32_t(3)); }), listed({Value(214.0), Value(74.0), Value(62.0)}), Value(0.75)}; invoke(t180636, NM(343), SITE(117538), t180637, uint32_t(3)); }); });
}
} }
(void)({ const Value t180639 = P14_77599; ({ const Value t180640[] = {TX(1738), ({ const Value t180641[] = {Value(72.4), Value(81.0), Value(4.4)}; call(G.ring3_3336, undefined, t180641, uint32_t(3)); }), listed({Value(140.0), Value(148.0), Value(153.0)})}; invoke(t180639, NM(383), SITE(117539), t180640, uint32_t(3)); }); });
(void)({ const Value t180642 = P14_77599; ({ const Value t180643[] = {TX(2329), ({ const Value t180644[] = {Value(72.4), Value(81.0), Value(2.5)}; call(G.ring3_3336, undefined, t180644, uint32_t(3)); }), listed({Value(172.0), Value(179.0), Value(184.0)})}; invoke(t180642, NM(383), SITE(117540), t180643, uint32_t(3)); }); });
(void)({ const Value t180645 = P14_77599; ({ const Value t180646[] = {({ const Value t180647[] = {Value(72.4), Value(81.0), Value(3.5)}; call(G.ring3_3336, undefined, t180647, uint32_t(3)); }), Value(0.3), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.8)}; invoke(t180645, NM(1710), SITE(117541), t180646, uint32_t(4)); }); });
(void)({ const Value t180648[] = {P14_77599, B8_77600, Value(65.0), Value(74.0), TX(1368), Value(0.34)}; call(G.band3_3339, undefined, t180648, uint32_t(6)); });
(void)({ const Value t180649 = P14_77599; ({ const Value t180650[] = {({ const Value t180651[] = {TX(8473)}; call(G.m_3334, undefined, t180651, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(1427), Value(0.0)}), listed({Value(1.0), TX(1648), Value(0.5)})})}; invoke(t180649, NM(362), SITE(117542), t180650, uint32_t(4)); }); });
(void)({ const Value t180652 = P14_77599; ({ const Value t180653[] = {({ const Value t180654[] = {TX(8474)}; call(G.s_3333, undefined, t180654, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.65)}; invoke(t180652, NM(330), SITE(117543), t180653, uint32_t(4)); }); });
(void)({ const Value t180655 = P14_77599; ({ const Value t180656[] = {({ const Value t180657[] = {TX(8475)}; call(G.s_3333, undefined, t180657, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t180655, NM(1710), SITE(117544), t180656, uint32_t(4)); }); });
(void)({ const Value t180658 = P14_77599; ({ const Value t180659[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t180658, NM(676), SITE(117545), t180659, uint32_t(4)); }); });
Value U2_77603 = ({ const Value t180660[] = {TX(8476)}; call(G.m_3334, undefined, t180660, uint32_t(1)); });
(void)({ const Value t180661 = P14_77599; ({ const Value t180662[] = {U2_77603, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1648), Value(0.55)}), listed({Value(0.6), TX(1427), Value(0.55)}), listed({Value(1.0), TX(1427), Value(0.15)})})}; invoke(t180661, NM(362), SITE(117546), t180662, uint32_t(4)); }); });
(void)({ const Value t180663 = P14_77599; ({ const Value t180664[] = {({ const Value t180665[] = {TX(8477)}; call(G.s_3333, undefined, t180665, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t180663, NM(1710), SITE(117547), t180664, uint32_t(4)); }); });
(void)({ const Value t180666 = P14_77599; ({ const Value t180667[] = {({ const Value t180668[] = {TX(8478)}; call(G.s_3333, undefined, t180668, uint32_t(1)); }), TX(1435)}; invoke(t180666, NM(343), SITE(117548), t180667, uint32_t(2)); }); });
(void)({ const Value t180669 = P14_77599; ({ const Value t180670[] = {({ const Value t180671[] = {TX(8479)}; call(G.s_3333, undefined, t180671, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t180669, NM(1711), SITE(117549), t180670, uint32_t(4)); }); });
{ double x_77614 = 27.0;
for (; (x_77614 < 60.0); (void)(x_77614 = (x_77614 + 2.2))) {
(void)({ const Value t180673 = P14_77599; ({ const Value t180674[] = {glue({TX(2295), Value(x_77614), TX(25), Value(((x_77614 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_77614 - 41.0) * 1.0))))), TX(2296), Value((x_77614 + 1.0)), TX(25), Value((39.0 + ((x_77614 - 27.0) * 0.16)))}), Value(0.25), TX(1435), Value(0.7)}; invoke(t180673, NM(1710), SITE(117550), t180674, uint32_t(4)); }); });
} }
(void)({ const Value t180675 = P14_77599; ({ const Value t180676[] = {({ const Value t180677[] = {TX(8480)}; call(G.s_3333, undefined, t180677, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t180675, NM(1710), SITE(117551), t180676, uint32_t(4)); }); });
for (Walk t180678(listed({Value(20.4), Value(32.6), Value(45.0)})); t180678.next();) { Value x_77615 = t180678.now();
(void)({ const Value t180679 = P14_77599; ({ const Value t180680[] = {glue({TX(2295), x_77615, TX(25), Value((less(x_77615, Value(40.0), 1) ? 30.0 : 35.0)), TX(2296), Value((num(x_77615) * 0.98)), TX(8481)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t180679, NM(1710), SITE(117552), t180680, uint32_t(4)); }); });
}
(void)({ const Value t180681 = P14_77599; ({ const Value t180682[] = {({ const Value t180683[] = {TX(8482)}; call(G.s_3333, undefined, t180683, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t180681, NM(343), SITE(117553), t180682, uint32_t(2)); }); });
(void)({ const Value t180684 = P14_77599; ({ const Value t180685[] = {({ const Value t180686[] = {TX(8483)}; call(G.s_3333, undefined, t180686, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t180684, NM(343), SITE(117554), t180685, uint32_t(2)); }); });
(void)({ const Value t180687 = P14_77599; ({ const Value t180688[] = {({ const Value t180689[] = {TX(8483)}; call(G.s_3333, undefined, t180689, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(22), Value(0.9)}), listed({Value(0.5), TX(22), Value(0.0)}), listed({Value(1.0), TX(22), Value(0.5)})})}; invoke(t180687, NM(1711), SITE(117555), t180688, uint32_t(4)); }); });
(void)({ const Value t180690 = P14_77599; ({ const Value t180691[] = {({ const Value t180692[] = {TX(8484)}; call(G.s_3333, undefined, t180692, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t180690, NM(1710), SITE(117556), t180691, uint32_t(4)); }); });
Value O2_77604 = ({ const Value t180693[] = {TX(8485)}; call(G.m_3334, undefined, t180693, uint32_t(1)); });
(void)({ const Value t180694 = P14_77599; ({ const Value t180695[] = {({ const Value t180696[] = {TX(8486)}; call(G.m_3334, undefined, t180696, uint32_t(1)); })}; invoke(t180694, NM(101), SITE(117557), t180695, uint32_t(1)); }); });
(void)({ const Value t180697 = P14_77599; ({ const Value t180698[] = {({ const Value t180699[] = {TX(8486)}; call(G.m_3334, undefined, t180699, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1648), Value(0.7)}), listed({Value(0.35), TX(1427), Value(0.3)}), listed({Value(1.0), TX(1427), Value(0.25)})})}; invoke(t180697, NM(362), SITE(117558), t180698, uint32_t(4)); }); });
(void)({ const Value t180700 = P14_77599; ({ const Value t180701[] = {O2_77604, TX(1435)}; invoke(t180700, NM(101), SITE(117559), t180701, uint32_t(2)); }); });
(void)({ const Value t180702 = P14_77599; ({ const Value t180703[] = {O2_77604, Value(0.35), TX(2299), Value(0.8)}; invoke(t180702, NM(330), SITE(117560), t180703, uint32_t(4)); }); });
for (Walk t180704(listed({Value(0.0), Value(11.6)})); t180704.next();) { Value x_77616 = t180704.now();
{
(void)({ const Value t180705 = P14_77599; ({ const Value t180706[] = {x_77616, Value(37.4), Value(5.2), Value(5.2), Value(less(x_77616, Value(0.0), 1))}; invoke(t180705, NM(257), SITE(117561), t180706, uint32_t(5)); }); });
(void)({ const Value t180707 = P14_77599; const Value t180708 = element(t180707, (truthy(x_77616) ? TX(8025) : TX(6147))); ({ const Value t180709[] = {({ const Value t180710[] = {x_77616, Value(37.4), Value(4.9)}; call(G.ring3_3336, undefined, t180710, uint32_t(3)); }), Value(0.5), TX(2317), Value(0.9)}; call(t180708, t180707, t180709, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 111922
Value w13272(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78418 = c[0]; 
(void)({ const Value t186617[] = {P14_78418, Value(1.0), Value((-52.0)), Value((-76.0)), Value(130.0), Value(142.0)}; call(G.pillars_3374, undefined, t186617, uint32_t(6)); });
(void)({ const Value t186618 = P14_78418; ({ const Value t186619[] = {({ const Value t186620[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box5_3363, undefined, t186620, uint32_t(5)); }), TX(1435)}; invoke(t186618, NM(101), SITE(119585), t186619, uint32_t(2)); }); });
(void)({ const Value t186621 = P14_78418; ({ const Value t186622[] = {({ const Value t186623[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box5_3363, undefined, t186623, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t186621, NM(362), SITE(119586), t186622, uint32_t(4)); }); });
(void)({ const Value t186624 = P14_78418; ({ const Value t186625[] = {({ const Value t186626[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box5_3363, undefined, t186626, uint32_t(4)); }), TX(1435)}; invoke(t186624, NM(101), SITE(119587), t186625, uint32_t(2)); }); });
Value d_78419 = ({ const Value t186627[] = {TX(9616)}; call(G.shut_3360, undefined, t186627, uint32_t(1)); });
(void)({ const Value t186628 = P14_78418; ({ const Value t186629[] = {d_78419, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t186628, NM(101), SITE(119588), t186629, uint32_t(2)); }); });
(void)({ const Value t186630 = P14_78418; ({ const Value t186631[] = {d_78419, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t186630, NM(362), SITE(119589), t186631, uint32_t(4)); }); });
(void)({ const Value t186632 = P14_78418; ({ const Value t186633[] = {({ const Value t186634[] = {TX(9617)}; call(G.shut_3360, undefined, t186634, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t186632, NM(362), SITE(119590), t186633, uint32_t(4)); }); });
(void)({ const Value t186635 = P14_78418; ({ const Value t186636[] = {({ const Value t186637[] = {TX(9618)}; call(G.shut_3360, undefined, t186637, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t186635, NM(362), SITE(119591), t186636, uint32_t(4)); }); });
(void)({ const Value t186638 = P14_78418; ({ const Value t186639[] = {({ const Value t186640[] = {TX(9619)}; call(G.run4_3361, undefined, t186640, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.8)}; invoke(t186638, NM(330), SITE(119592), t186639, uint32_t(4)); }); });
(void)({ const Value t186641 = P14_78418; ({ const Value t186642[] = {({ const Value t186643[] = {TX(9620)}; call(G.run4_3361, undefined, t186643, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.7)}; invoke(t186641, NM(330), SITE(119593), t186642, uint32_t(4)); }); });
(void)({ const Value t186644 = P14_78418; ({ const Value t186645[] = {({ const Value t186646[] = {TX(9621)}; call(G.shut_3360, undefined, t186646, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t186644, NM(101), SITE(119594), t186645, uint32_t(2)); }); });
(void)({ const Value t186647 = P14_78418; ({ const Value t186648[] = {({ const Value t186649[] = {TX(9622)}; call(G.run4_3361, undefined, t186649, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t186647, NM(330), SITE(119595), t186648, uint32_t(4)); }); });
(void)({ const Value t186650[] = {P14_78418, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent2_3371, undefined, t186650, uint32_t(7)); });
(void)({ const Value t186651 = P14_78418; ({ const Value t186652[] = {({ const Value t186653[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box5_3363, undefined, t186653, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t186651, NM(101), SITE(119596), t186652, uint32_t(2)); }); });
(void)({ const Value t186654 = P14_78418; ({ const Value t186655[] = {({ const Value t186656[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov2_3362, undefined, t186656, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t186654, NM(101), SITE(119597), t186655, uint32_t(2)); }); });
(void)({ const Value t186657 = P14_78418; ({ const Value t186658[] = {TX(9623), Value(0.7), TX(2336), Value(0.8)}; invoke(t186657, NM(330), SITE(119598), t186658, uint32_t(4)); }); });
(void)({ const Value t186659 = P14_78418; ({ const Value t186660[] = {({ const Value t186661[] = {TX(9624)}; call(G.shut_3360, undefined, t186661, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t186659, NM(362), SITE(119599), t186660, uint32_t(4)); }); });
(void)({ const Value t186662[] = {P14_78418, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent2_3371, undefined, t186662, uint32_t(7)); });
(void)({ const Value t186663[] = {P14_78418, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent2_3371, undefined, t186663, uint32_t(7)); });
(void)({ const Value t186664 = P14_78418; ({ const Value t186665[] = {({ const Value t186666[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box5_3363, undefined, t186666, uint32_t(5)); }), TX(1435)}; invoke(t186664, NM(101), SITE(119600), t186665, uint32_t(2)); }); });
(void)({ const Value t186667 = P14_78418; ({ const Value t186668[] = {({ const Value t186669[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box5_3363, undefined, t186669, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t186667, NM(101), SITE(119601), t186668, uint32_t(3)); }); });
(void)({ const Value t186670 = P14_78418; ({ const Value t186671[] = {({ const Value t186672[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3362, undefined, t186672, uint32_t(3)); }), TX(2318), Value(0.8)}; invoke(t186670, NM(101), SITE(119602), t186671, uint32_t(3)); }); });
(void)({ const Value t186673 = P14_78418; ({ const Value t186674[] = {({ const Value t186675[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3362, undefined, t186675, uint32_t(3)); }), TX(2318), Value(0.8)}; invoke(t186673, NM(101), SITE(119603), t186674, uint32_t(3)); }); });
(void)({ const Value t186676 = P14_78418; ({ const Value t186677[] = {({ const Value t186678[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box5_3363, undefined, t186678, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t186676, NM(101), SITE(119604), t186677, uint32_t(2)); }); });
for (Walk t186679(listed({Value(33.4), Value(41.8), Value(50.2)})); t186679.next();) { Value x_78420 = t186679.now();
{
(void)({ const Value t186680 = P14_78418; ({ const Value t186681[] = {({ const Value t186682[] = {x_78420, Value((-46.2)), Value(3.0)}; call(G.ov2_3362, undefined, t186682, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t186680, NM(101), SITE(119605), t186681, uint32_t(2)); }); });
(void)({ const Value t186683 = P14_78418; ({ const Value t186684[] = {glue({TX(2295), x_78420, TX(9625)}), Value(0.7), TX(2336), Value(0.8)}; invoke(t186683, NM(330), SITE(119606), t186684, uint32_t(4)); }); });
}
}
(void)({ const Value t186685 = P14_78418; ({ const Value t186686[] = {({ const Value t186687[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box5_3363, undefined, t186687, uint32_t(5)); }), TX(22), Value(0.85)}; invoke(t186685, NM(101), SITE(119607), t186686, uint32_t(3)); }); });
return undefined;
}
// ring5 112743
Value f13302(Value x_78542, double y_78543, double r_78544, Value a2_78545, Value P14_78534) { Globals& G = *now_; 
(void)({ const Value t188371 = P14_78534; ({ const Value t188372[] = {({ const Value t188373[] = {x_78542, Value(y_78543), Value(r_78544)}; call(G.ov2_3362, undefined, t188373, uint32_t(3)); }), TX(1434)}; invoke(t188371, NM(101), SITE(120160), t188372, uint32_t(2)); }); });
(void)({ const Value t188374 = P14_78534; ({ const Value t188375[] = {({ const Value t188376[] = {x_78542, Value(y_78543), Value(r_78544)}; call(G.ov2_3362, undefined, t188376, uint32_t(3)); }), Value((y_78543 - r_78544)), Value((y_78543 + r_78544)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(1434), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.7)})})}; invoke(t188374, NM(362), SITE(120161), t188375, uint32_t(4)); }); });
(void)({ const Value t188377 = P14_78534; ({ const Value t188378[] = {({ const Value t188379[] = {x_78542, Value(y_78543), Value((r_78544 * 0.82))}; call(G.ov2_3362, undefined, t188379, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t188377, NM(101), SITE(120162), t188378, uint32_t(2)); }); });
return undefined;
}
// draw 113804
Value w13350(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78801 = c[0]; 
Value o_78802 = ({ const Value t190168[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3412, undefined, t190168, uint32_t(3)); });
(void)({ const Value t190169 = P14_78801; ({ const Value t190170[] = {o_78802, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t190169, NM(330), SITE(120797), t190170, uint32_t(4)); }); });
(void)({ const Value t190171 = P14_78801; ({ const Value t190172[] = {({ const Value t190173[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3412, undefined, t190173, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t190171, NM(330), SITE(120798), t190172, uint32_t(4)); }); });
(void)({ const Value t190174 = P14_78801; ({ const Value t190175[] = {({ const Value t190176[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_3412, undefined, t190176, uint32_t(3)); }), Value(0.3), TX(22), Value(0.8)}; invoke(t190174, NM(330), SITE(120799), t190175, uint32_t(4)); }); });
(void)({ const Value t190177 = P14_78801; ({ const Value t190178[] = {TX(10291), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t190177, NM(343), SITE(120800), t190178, uint32_t(2)); }); });
(void)({ const Value t190179 = P14_78801; ({ const Value t190180[] = {TX(10292), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t190179, NM(101), SITE(120801), t190180, uint32_t(2)); }); });
Value H5_78803 = TX(10293);
(void)({ const Value t190181 = P14_78801; ({ const Value t190182[] = {H5_78803, TX(2304)}; invoke(t190181, NM(101), SITE(120802), t190182, uint32_t(2)); }); });
(void)({ const Value t190183 = P14_78801; ({ const Value t190184[] = {H5_78803, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t190183, NM(362), SITE(120803), t190184, uint32_t(4)); }); });
(void)({ const Value t190185 = P14_78801; ({ const Value t190186[] = {H5_78803, Value(0.4), TX(1435), Value(0.8)}; invoke(t190185, NM(330), SITE(120804), t190186, uint32_t(4)); }); });
(void)({ const Value t190187 = P14_78801; ({ const Value t190188[] = {({ const Value t190189[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3412, undefined, t190189, uint32_t(3)); }), TX(1435)}; invoke(t190187, NM(101), SITE(120805), t190188, uint32_t(2)); }); });
(void)({ const Value t190190 = P14_78801; ({ const Value t190191[] = {({ const Value t190192[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3412, undefined, t190192, uint32_t(3)); }), Value(0.35), TX(2318), Value(0.7)}; invoke(t190190, NM(330), SITE(120806), t190191, uint32_t(4)); }); });
return undefined;
}
// front 114208
Value w13363(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78870 = c[0]; 
Value D9_78871 = ({ const Value t190848[] = {G.F24_3429}; call(G.sym_3410, undefined, t190848, uint32_t(1)); });
(void)({ const Value t190849 = P14_78870; ({ const Value t190850[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t190849, NM(650), SITE(121070), t190850, uint32_t(3)); }); });
(void)({ const Value t190851[] = {P14_78870, Value(124.0), Value(14.0), Value(37.0)}; call(G.under5_3416, undefined, t190851, uint32_t(4)); });
(void)({ const Value t190852 = P14_78870; ({ const Value t190853[] = {D9_78871}; invoke(t190852, NM(101), SITE(121071), t190853, uint32_t(1)); }); });
(void)({ const Value t190854[] = {P14_78870, D9_78871, Value(89.0), Value(35.0), Value(131.4)}; call(G.round11_3414, undefined, t190854, uint32_t(5)); });
Value W6_78872 = TX(10451);
(void)({ const Value t190855[] = {P14_78870, W6_78872, TX(10452), Value(93.0), Value(125.0), listed({listed({Value(32.0), Value(104.0), Value(24.0), Value(12.0)})})}; call(G.pane6_3417, undefined, t190855, uint32_t(6)); });
(void)({ const Value t190856 = P14_78870; ({ const Value t190857[] = {W6_78872, Value(1.0), TX(2336), Value(0.95)}; invoke(t190856, NM(330), SITE(121072), t190857, uint32_t(4)); }); });
(void)({ const Value t190858 = P14_78870; ({ const Value t190859[] = {W6_78872, Value(0.3), TX(2299), Value(0.4)}; invoke(t190858, NM(330), SITE(121073), t190859, uint32_t(4)); }); });
(void)({ const Value t190860 = P14_78870; ({ const Value t190861[] = {({ const Value t190862[] = {Value(0.0), Value(118.0), Value(19.0), Value(4.4), Value(1.2)}; call(G.box6_3413, undefined, t190862, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t190860, NM(101), SITE(121074), t190861, uint32_t(3)); }); });
(void)({ const Value t190863 = P14_78870; ({ const Value t190864[] = {TX(10453), Value(0.8), TX(2336), Value(0.9)}; invoke(t190863, NM(330), SITE(121075), t190864, uint32_t(4)); }); });
(void)({ const Value t190865 = P14_78870; ({ const Value t190866[] = {TX(10454), Value(0.8), TX(2336), Value(0.9)}; invoke(t190865, NM(330), SITE(121076), t190866, uint32_t(4)); }); });
Value N8_78873 = TX(10455);
(void)({ const Value t190867 = P14_78870; ({ const Value t190868[] = {N8_78873, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(1368), Value(0.75)}), listed({Value(0.4), TX(1368), Value(0.35)}), listed({Value(1.0), TX(1427), Value(0.25)})})}; invoke(t190867, NM(362), SITE(121077), t190868, uint32_t(4)); }); });
(void)({ const Value t190869 = P14_78870; ({ const Value t190870[] = {TX(10456), Value(0.5), TX(2299), Value(0.85)}; invoke(t190869, NM(1710), SITE(121078), t190870, uint32_t(4)); }); });
(void)({ const Value t190871 = P14_78870; ({ const Value t190872[] = {TX(10457), Value(0.6), TX(1427), Value(0.4)}; invoke(t190871, NM(330), SITE(121079), t190872, uint32_t(4)); }); });
(void)({ const Value t190873 = P14_78870; ({ const Value t190874[] = {TX(10458), Value(1.4), TX(1427), Value(0.22)}; invoke(t190873, NM(1710), SITE(121080), t190874, uint32_t(4)); }); });

(void)({ const Value t190875 = P14_78870; ({ const Value t190876[] = {f13364((-0.2)), TX(1434)}; invoke(t190875, NM(101), SITE(121081), t190876, uint32_t(2)); }); });
(void)({ const Value t190877 = P14_78870; ({ const Value t190878[] = {f13364((-0.3)), Value(0.4), TX(2299), Value(0.8)}; invoke(t190877, NM(330), SITE(121082), t190878, uint32_t(4)); }); });
(void)({ const Value t190879 = P14_78870; ({ const Value t190880[] = {f13364(1.3), TX(1457)}; invoke(t190879, NM(101), SITE(121083), t190880, uint32_t(2)); }); });
(void)({ const Value t190881 = P14_78870; ({ const Value t190882[] = {f13364(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(1.0), TX(1435), Value(0.55)})})}; invoke(t190881, NM(362), SITE(121084), t190882, uint32_t(4)); }); });
Value q2_78875 = ({ const Value t190883[] = {TX(10459)}; call(G.sym_3410, undefined, t190883, uint32_t(1)); });
(void)({ const Value t190884 = P14_78870; ({ const Value t190885[] = {q2_78875, TX(1435)}; invoke(t190884, NM(101), SITE(121085), t190885, uint32_t(2)); }); });
(void)({ const Value t190886 = P14_78870; ({ const Value t190887[] = {q2_78875, Value(0.5), TX(2318), Value(0.8)}; invoke(t190886, NM(330), SITE(121086), t190887, uint32_t(4)); }); });
{ double x_78879 = 1.6;
for (; (x_78879 < 56.0); (void)(x_78879 = (x_78879 + 2.4))) {
(void)({ const Value t190889 = P14_78870; ({ const Value t190890[] = {glue({TX(2295), Value(x_78879), TX(25), Value(((x_78879 > 47.0) ? (59.4 + ((x_78879 - 47.0) * 0.45)) : 58.9)), TX(2296), Value(x_78879), TX(25), Value((76.6 - (x_78879 * 0.035)))}), Value(0.28), TX(2318), Value(0.5)}; invoke(t190889, NM(1710), SITE(121087), t190890, uint32_t(4)); }); });
} }
{ double y_78880 = 60.4;
for (; (y_78880 < 75.0); (void)(y_78880 = (y_78880 + 2.1))) {
(void)({ const Value t190892 = P14_78870; ({ const Value t190893[] = {glue({TX(2295), Value((-(51.0 + ((y_78880 - 60.0) * 0.5)))), TX(25), Value(y_78880), TX(2296), Value((51.0 + ((y_78880 - 60.0) * 0.5))), TX(25), Value(y_78880)}), Value(0.28), TX(2318), Value(0.5)}; invoke(t190892, NM(330), SITE(121088), t190893, uint32_t(4)); }); });
} }
(void)({ const Value t190894 = P14_78870; ({ const Value t190895[] = {TX(10460), TX(2336)}; invoke(t190894, NM(343), SITE(121089), t190895, uint32_t(2)); }); });
Value C3_78876 = ({ const Value t190896[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box6_3413, undefined, t190896, uint32_t(5)); });
(void)({ const Value t190897 = P14_78870; ({ const Value t190898[] = {C3_78876, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t190897, NM(101), SITE(121090), t190898, uint32_t(2)); }); });
(void)({ const Value t190899 = P14_78870; ({ const Value t190900[] = {C3_78876, Value(0.8), TX(1434), Value(0.95)}; invoke(t190899, NM(330), SITE(121091), t190900, uint32_t(4)); }); });
(void)({ const Value t190901 = P14_78870; ({ const Value t190902[] = {({ const Value t190903[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box6_3413, undefined, t190903, uint32_t(5)); }), TX(1435)}; invoke(t190901, NM(101), SITE(121092), t190902, uint32_t(2)); }); });
(void)({ const Value t190904 = P14_78870; ({ const Value t190905[] = {({ const Value t190906[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box6_3413, undefined, t190906, uint32_t(5)); }), Value(0.4), TX(2336), Value(0.8)}; invoke(t190904, NM(330), SITE(121093), t190905, uint32_t(4)); }); });
(void)({ const Value t190907 = P14_78870; ({ const Value t190908[] = {({ const Value t190909[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_3412, undefined, t190909, uint32_t(3)); }), TX(1435)}; invoke(t190907, NM(343), SITE(121094), t190908, uint32_t(2)); }); });
(void)({ const Value t190910 = P14_78870; ({ const Value t190911[] = {({ const Value t190912[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_3412, undefined, t190912, uint32_t(3)); }), TX(1434)}; invoke(t190910, NM(343), SITE(121095), t190911, uint32_t(2)); }); });
(void)({ const Value t190913 = P14_78870; ({ const Value t190914[] = {TX(8019), ({ const Value t190915[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_3412, undefined, t190915, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t190913, NM(383), SITE(121096), t190914, uint32_t(3)); }); });
{ double x_78881 = 43.0;
for (; (x_78881 < 52.0); (void)(x_78881 = (x_78881 + 1.6))) {
(void)({ const Value t190917 = P14_78870; ({ const Value t190918[] = {glue({TX(2295), Value(x_78881), TX(25), Value((66.0 - std::sqrt((34.0 - Jpow((x_78881 - 47.0), 2.0))))), TX(2296), Value(x_78881), TX(25), Value((66.0 + std::sqrt((34.0 - Jpow((x_78881 - 47.0), 2.0)))))}), Value(0.25), TX(2318), Value(0.6)}; invoke(t190917, NM(1710), SITE(121097), t190918, uint32_t(4)); }); });
} }
(void)({ const Value t190919 = P14_78870; ({ const Value t190920[] = {({ const Value t190921[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_3412, undefined, t190921, uint32_t(4)); }), TX(1427), Value(0.6)}; invoke(t190919, NM(343), SITE(121098), t190920, uint32_t(3)); }); });
(void)({ const Value t190922 = P14_78870; ({ const Value t190923[] = {({ const Value t190924[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_3412, undefined, t190924, uint32_t(4)); }), TX(1435), Value(0.85)}; invoke(t190922, NM(343), SITE(121099), t190923, uint32_t(3)); }); });
(void)({ const Value t190925 = P14_78870; ({ const Value t190926[] = {({ const Value t190927[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3412, undefined, t190927, uint32_t(3)); }), TX(1434)}; invoke(t190925, NM(343), SITE(121100), t190926, uint32_t(2)); }); });
(void)({ const Value t190928 = P14_78870; ({ const Value t190929[] = {({ const Value t190930[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3412, undefined, t190930, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t190928, NM(1710), SITE(121101), t190929, uint32_t(4)); }); });
(void)({ const Value t190931 = P14_78870; ({ const Value t190932[] = {({ const Value t190933[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_3412, undefined, t190933, uint32_t(3)); }), TX(2318)}; invoke(t190931, NM(343), SITE(121102), t190932, uint32_t(2)); }); });
(void)({ const Value t190934 = P14_78870; ({ const Value t190935[] = {TX(318), ({ const Value t190936[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_3412, undefined, t190936, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t190934, NM(383), SITE(121103), t190935, uint32_t(3)); }); });
{ double x_78882 = 70.6;
for (; (x_78882 < 83.0); (void)(x_78882 = (x_78882 + 2.0))) {
(void)({ const Value t190938 = P14_78870; ({ const Value t190939[] = {glue({TX(2295), Value(x_78882), TX(25), Value((65.0 - std::sqrt((66.0 - Jpow((x_78882 - 76.2), 2.0))))), TX(2296), Value(x_78882), TX(25), Value((65.0 + std::sqrt((66.0 - Jpow((x_78882 - 76.2), 2.0)))))}), Value(0.25), TX(2318), Value(0.55)}; invoke(t190938, NM(1710), SITE(121104), t190939, uint32_t(4)); }); });
} }
(void)({ const Value t190940 = P14_78870; ({ const Value t190941[] = {TX(10461), Value(0.5), TX(1427), Value(0.5)}; invoke(t190940, NM(1710), SITE(121105), t190941, uint32_t(4)); }); });
(void)({ const Value t190942 = P14_78870; ({ const Value t190943[] = {({ const Value t190944[] = {TX(10462)}; call(G.sym_3410, undefined, t190944, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(1427), Value(0.4)}), listed({Value(1.0), TX(1435), Value(0.6)})})}; invoke(t190942, NM(362), SITE(121106), t190943, uint32_t(4)); }); });
(void)({ const Value t190945 = P14_78870; ({ const Value t190946[] = {({ const Value t190947[] = {TX(10463)}; call(G.sym_3410, undefined, t190947, uint32_t(1)); }), TX(1435), Value(0.7)}; invoke(t190945, NM(101), SITE(121107), t190946, uint32_t(3)); }); });
(void)({ const Value t190948 = P14_78870; ({ const Value t190949[] = {({ const Value t190950[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_3412, undefined, t190950, uint32_t(4)); }), TX(1435)}; invoke(t190948, NM(343), SITE(121108), t190949, uint32_t(2)); }); });
(void)({ const Value t190951 = P14_78870; ({ const Value t190952[] = {TX(1738), ({ const Value t190953[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_3412, undefined, t190953, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t190951, NM(383), SITE(121109), t190952, uint32_t(3)); }); });
(void)({ const Value t190954 = P14_78870; ({ const Value t190955[] = {TX(10464), TX(2304)}; invoke(t190954, NM(343), SITE(121110), t190955, uint32_t(2)); }); });
(void)({ const Value t190956 = P14_78870; ({ const Value t190957[] = {TX(10465), Value(0.5), TX(2318), Value(0.8)}; invoke(t190956, NM(1710), SITE(121111), t190957, uint32_t(4)); }); });
Value M6_78877 = ({ const Value t190958[] = {TX(10466)}; call(G.sym_3410, undefined, t190958, uint32_t(1)); });
(void)({ const Value t190959 = P14_78870; ({ const Value t190960[] = {M6_78877, TX(1434)}; invoke(t190959, NM(101), SITE(121112), t190960, uint32_t(2)); }); });
(void)({ const Value t190961 = P14_78870; ({ const Value t190962[] = {M6_78877, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(2299), Value(0.7)}), listed({Value(0.14), TX(2318), Value(0.5)}), listed({Value(0.3), TX(1578), Value(0.4)}), listed({Value(0.42), TX(2299), Value(0.35)}), listed({Value(0.52), TX(1578), Value(0.7)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t190961, NM(362), SITE(121113), t190962, uint32_t(4)); }); });
(void)({ const Value t190963 = P14_78870; ({ const Value t190964[] = {M6_78877, Value(0.4), TX(2299), Value(0.8)}; invoke(t190963, NM(330), SITE(121114), t190964, uint32_t(4)); }); });
(void)({ const Value t190965 = P14_78870; ({ const Value t190966[] = {TX(10467), Value(0.4), TX(1578), Value(0.8)}; invoke(t190965, NM(1710), SITE(121115), t190966, uint32_t(4)); }); });
return undefined;
}
// get 121199
Value w13707(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_80957 = c[0]; 
return ({ const Value t203146 = get(self, NM(133), SITE(125760)); ({ const Value t203147[] = {id_80957}; invoke(t203146, NM(325), SITE(125761), t203147, uint32_t(1)); }); });
}
// function 123094
Value w13902(const Call& c) { Globals& G = *now_; (void)c;   const Value p_82027 = c.fn->held_()[0];  const Value t206164 = listOf(c[0]); Value k_82039 = element(t206164, 0.0); Value f3_82040 = element(t206164, 1.0); Value hot3_82041 = element(t206164, 2.0); Value m3_82042 = element(t206164, 3.0); 
double x_82043 = (num(m3_82042) * 13.6);
(void)({ const Value t206165 = p_82027; ({ const Value t206166[] = {k_82039, Value(x_82043), Value(6.6), Value(1.5), (truthy(hot3_82041) ? TX(12664) : TX(2432))}; invoke(t206165, NM(1472), SITE(128521), t206166, uint32_t(5)); }); });
(void)({ const Value t206167 = p_82027; ({ const Value t206168[] = {Value((x_82043 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2519)}; invoke(t206167, NM(391), SITE(128522), t206168, uint32_t(5)); }); });
(void)({ const Value t206169 = p_82027; ({ const Value t206170[] = {Value((x_82043 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t206171[] = {f3_82040}; call(G.clamp11_3591, undefined, t206171, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t206172[] = {f3_82040}; call(G.clamp11_3591, undefined, t206172, uint32_t(1)); })))), (truthy(hot3_82041) ? TX(12664) : TX(3466))}; invoke(t206169, NM(391), SITE(128523), t206170, uint32_t(5)); }); });
return undefined;
}
// function 123221
Value w13910(const Call& c) { (void)c;     Value c2_82067 = c[0]; 
return ({ Arr* t206221 = array(4); t206221->push(get(c2_82067, NM(0), SITE(128556))); t206221->push(get(c2_82067, NM(33), SITE(128557))); t206221->push((truthy(get(c2_82067, NM(852), SITE(128559))) ? Value(1.4) : get(c2_82067, NM(313), SITE(128558)))); spread(t206221, (truthy(get(c2_82067, NM(852), SITE(128561))) ? listed({Value(0.0), Value(360.0)}) : get(c2_82067, NM(80), SITE(128560)))); Value{t206221}; });
}
// function 123494
Value w13945(const Call& c) { (void)c;   Box* list4_82228 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_82221 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_82257 = c[0]; Value i_82258 = c[1]; 
return Value(((!truthy(i_82258) || ({ double t206661 = std::fabs(({ Value t206657 = element(a2_82257, 1.0); (num(t206657) - num(element(({ Value t206656 = list4_82228->v; element(t206656, (num(i_82258) - 1.0)); }), 1.0))); })); (t206661 > ({ double t206660 = (num(({ Value t206659 = element(a2_82257, 3.0); add(t206659, element(({ Value t206658 = list4_82228->v; element(t206658, (num(i_82258) - 1.0)); }), 3.0)); })) / 2.0); (t206660 + (num(h4_82221->v) * 0.34)); })); })) || ({ double t206664 = std::fabs(({ Value t206663 = element(a2_82257, 2.0); (num(t206663) - num(element(({ Value t206662 = list4_82228->v; element(t206662, (num(i_82258) - 1.0)); }), 2.0))); })); (t206664 > (num(h4_82221->v) * 1.2)); })));
}
// function 123831
Value w13987(const Call& c) { (void)c;     const Value t207184 = listOf(c[0]); Value b_82519 = element(t207184, 0.0); Value h4_82520 = element(t207184, 1.0); Value i_82521 = c[1]; 
return listed({b_82519, h4_82520, Value(false), i_82521});
}
// bench 126001
Value w14182(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_3734;
}
// function 126917
Value w14340(const Call& c) { (void)c;   Box* s2_83547 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_83547->v = Value(Jmod((num(s2_83547->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 126925
Value w14346(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_83549 = c.fn->held_()[0]; const Value r_83548 = c.fn->held_()[1];  Value __83550 = c[0]; Value i_83551 = c[1]; 
return listed({Value((std::cos(((num(i_83551) * num(G.TAU59_3766)) / num(n3_83549))) * num(r_83548))), Value((std::sin(((num(i_83551) * num(G.TAU59_3766)) / num(n3_83549))) * num(r_83548)))});
}
// function 127193
Value w14373(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83634 = c[0]; 
return ({ const Value t211010[] = {p2_83634, Value(0.04)}; call(G.spud_3776, undefined, t211010, uint32_t(2)); });
}
// T4 129716
Value f14554(Value p_84707, double d_84708, Value P14_84697, Value k_84692, Value hx7_84702, double C1_84700, double S110_84701, double hy2_84703) { 
double X_84709 = (({ Value t214222 = element(p_84707, 0.0); (num(t214222) - num(element(element(P14_84697, 0.0), 0.0))); }) * num(k_84692)); double Y_84710 = ((-({ double t214223 = (num(element(p_84707, 1.0)) - d_84708); (t214223 - num(element(element(P14_84697, 0.0), 1.0))); })) * num(k_84692));
return listed({Value((num(add(hx7_84702, Value((X_84709 * C1_84700)))) - (Y_84710 * S110_84701))), Value(((hy2_84703 + (X_84709 * S110_84701)) + (Y_84710 * C1_84700)))});
}
// bits 130518
Value w14608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85129 = c[0]; Value q2_85130 = c[1]; 
Value f3_85131 = get(self, NM(623), SITE(135214)); Value B8_85132 = ({ Value t215400; t215400 = ({ const Value t215401 = f3_85131; if (t215401.none()) goto L215399; get(t215401, NM(775), SITE(135215)); }); L215399: t215400; });
if (!truthy(B8_85132)) {
return undefined;
}
Value H5_85133 = ({ const Value t215403 = self; Value t215402 = get(t215403, NM(2679), SITE(135216)); if (!truthy(t215402)) { t215402 = ({ const Value t215404[] = {Value(1500.0)}; construct(G.Heap_2209, t215404, uint32_t(1)); }); set(t215403, NM(2679), t215402, SITE(135217)); } t215402; }); Value e_85134 = get(A3_85129, NM(781), SITE(135218));
(void)({ const double t215405 = 0.0; set(H5_85133, NM(304), Value(t215405), SITE(135219)); t215405; });
Value body3_85135 = get(self, NM(393), SITE(135220)); Value COL_85136 = made(SHAPE(2020), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_85137 = 0.0;
for (; ({ double t215407 = i_85137; less(Value(t215407), lengthOf(B8_85132, SITE(135221)), 0); }); (void)(i_85137 = (i_85137 + 11.0))) {
if (less(element(B8_85132, (i_85137 + 9.0)), Value(0.0), 1)) {
{
double j_85138 = ((i_85137 / 11.0) * 3.0); Value ty_85139 = element(B8_85132, (i_85137 + 8.0)); Value o_85140 = ({ const Value t215408 = self; ({ const Value t215409[] = {A3_85129, q2_85130, element(B8_85132, i_85137), element(get(f3_85131, NM(716), SITE(135222)), j_85138), element(B8_85132, (i_85137 + 1.0))}; invoke(t215408, NM(6), SITE(135223), t215409, uint32_t(5)); }); }); double dx_85141 = ({ Value t215410 = element(o_85140, 0.0); (num(t215410) - num(element(e_85134, 0.0))); }); double dy_85142 = ({ Value t215411 = element(o_85140, 1.0); (num(t215411) - num(element(e_85134, 1.0))); }); double dz_85143 = ({ Value t215412 = element(o_85140, 2.0); (num(t215412) - num(element(e_85134, 2.0))); }); double d_85144 = ((dx_85141 * dx_85141) + (dz_85143 * dz_85143));
if (((d_85144 > 14400.0) || (d_85144 < 1.4))) {
continue;
}
Value a2_85145 = element(B8_85132, (i_85137 + 6.0)); Value b_85146 = element(B8_85132, (i_85137 + 7.0)); Value c2_85147 = ({ const Value t215413 = element(COL_85136, ty_85139); truthy(t215413) ? t215413 : body3_85135; }); Value h4_85148 = get(({ const Value t215414 = get(A3_85129, NM(1413), SITE(135224)); ({ const Value t215415[] = {({ Value t215416 = get(q2_85130, NM(6), SITE(135225)); add(t215416, element(B8_85132, i_85137)); }), Value(object())}; invoke(t215414, NM(6), SITE(135226), t215415, uint32_t(2)); }); }), NM(80), SITE(135227)); Value y_85149 = add(h4_85148, ((equal(ty_85139, get(G.BIT_2145, NM(650), SITE(135232))) || equal(ty_85139, get(G.BIT_2145, NM(265), SITE(135233)))) ? Value(({ double t215418 = (0.25 * std::sin(num(element(get(f3_85131, NM(716), SITE(135228)), (j_85138 + 2.0))))); (t215418 + (equal(ty_85139, get(G.BIT_2145, NM(265), SITE(135230))) ? (0.6 * std::sin(num(({ double t215417 = (num(element(B8_85132, (i_85137 + 4.0))) * 0.35); add(Value(t215417), element(get(f3_85131, NM(716), SITE(135229)), (j_85138 + 2.0))); })))) : 0.0)); })) : element(get(f3_85131, NM(716), SITE(135231)), (j_85138 + 2.0)))); Value F6_85150 = listed({Value(std::sin(num(y_85149))), Value(0.0), Value((-std::cos(num(y_85149))))}); Value R3_85151 = listed({Value(std::cos(num(y_85149))), Value(0.0), Value(std::sin(num(y_85149)))});
Value st4_85152 = element(B8_85132, (i_85137 + 9.0)); bool lying5_85153 = less(st4_85152, Value(1.0), 1); bool disc_85154 = (((equal(ty_85139, get(G.BIT_2145, NM(650), SITE(135234))) || equal(ty_85139, get(G.BIT_2145, NM(265), SITE(135235)))) || equal(ty_85139, get(G.BIT_2145, NM(696), SITE(135236)))) || equal(ty_85139, get(G.BIT_2145, NM(57), SITE(135237))));

if (disc_85154) {
{
double wide3_85175 = ((equal(ty_85139, get(G.BIT_2145, NM(696), SITE(135239))) || equal(ty_85139, get(G.BIT_2145, NM(57), SITE(135240)))) ? 0.015 : (equal(ty_85139, get(G.BIT_2145, NM(650), SITE(135238))) ? 0.1 : 0.08)); double N8_85176 = 10.0; Value E12_85177 = F6_85150; Value E2_85178 = (lying5_85153 ? R3_85151 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_85179 = (lying5_85153 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R3_85151); Value rim4_85180 = (equal(ty_85139, get(G.BIT_2145, NM(650), SITE(135242))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_85139, get(G.BIT_2145, NM(265), SITE(135241))) ? null : c2_85147));
{ double n3_85181 = 0.0;
for (; (n3_85181 < N8_85176); (n3_85181 = (n3_85181 + 1.0))) {
{
double t0_85182 = ({ double t215421 = (-num(element(B8_85132, (i_85137 + 4.0)))); (t215421 + (({ double t215420 = n3_85181; (t215420 * G.TAU61_3885); }) / N8_85176)); }); double t1_85183 = (t0_85182 + (G.TAU61_3885 / N8_85176)); double c0_85184 = (std::cos(t0_85182) * num(a2_85145)); double s0_85185 = (std::sin(t0_85182) * num(a2_85145)); double c1_85186 = (std::cos(t1_85183) * num(a2_85145)); double s1_85187 = (std::sin(t1_85183) * num(a2_85145));
(void)({ const Value t215422 = H5_85133; ({ const Value t215423[] = {f14609(c0_85184, s0_85185, (-wide3_85175), E12_85177, E2_85178, E32_85179, dx_85141, dy_85142, dz_85143), f14609(c1_85186, s1_85187, (-wide3_85175), E12_85177, E2_85178, E32_85179, dx_85141, dy_85142, dz_85143), f14609(c1_85186, s1_85187, wide3_85175, E12_85177, E2_85178, E32_85179, dx_85141, dy_85142, dz_85143), f14609(c0_85184, s0_85185, wide3_85175, E12_85177, E2_85178, E32_85179, dx_85141, dy_85142, dz_85143), f14610(c2_85147, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_85182))))))}; invoke(t215422, NM(1481), SITE(135243), t215423, uint32_t(5)); }); });
double m3_85188 = (equal(ty_85139, get(G.BIT_2145, NM(265), SITE(135245))) ? 0.58 : (equal(ty_85139, get(G.BIT_2145, NM(650), SITE(135244))) ? 0.66 : 0.02));
for (Walk t215424(listed({Value((-1.0)), Value(1.0)})); t215424.next();) { Value s2_85189 = t215424.now();
{
(void)({ const Value t215425 = H5_85133; ({ const Value t215426[] = {f14609(c0_85184, s0_85185, (num(s2_85189) * wide3_85175), E12_85177, E2_85178, E32_85179, dx_85141, dy_85142, dz_85143), f14609(c1_85186, s1_85187, (num(s2_85189) * wide3_85175), E12_85177, E2_85178, E32_85179, dx_85141, dy_85142, dz_85143), f14609((c1_85186 * m3_85188), (s1_85187 * m3_85188), (num(s2_85189) * wide3_85175), E12_85177, E2_85178, E32_85179, dx_85141, dy_85142, dz_85143), f14609((c0_85184 * m3_85188), (s0_85185 * m3_85188), (num(s2_85189) * wide3_85175), E12_85177, E2_85178, E32_85179, dx_85141, dy_85142, dz_85143), f14610(c2_85147, Value(((equal(ty_85139, get(G.BIT_2145, NM(696), SITE(135246))) || equal(ty_85139, get(G.BIT_2145, NM(57), SITE(135247)))) ? (truthy(double(i32(n3_85181) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t215425, NM(1481), SITE(135248), t215426, uint32_t(5)); }); });
if (truthy(({ const Value t215427 = rim4_85180; !truthy(t215427) ? t215427 : Value(equal(ty_85139, get(G.BIT_2145, NM(650), SITE(135249)))); }))) {
(void)({ const Value t215428 = H5_85133; ({ const Value t215429[] = {f14609((c0_85184 * m3_85188), (s0_85185 * m3_85188), (num(s2_85189) * wide3_85175), E12_85177, E2_85178, E32_85179, dx_85141, dy_85142, dz_85143), f14609((c1_85186 * m3_85188), (s1_85187 * m3_85188), (num(s2_85189) * wide3_85175), E12_85177, E2_85178, E32_85179, dx_85141, dy_85142, dz_85143), f14609((c1_85186 * 0.05), (s1_85187 * 0.05), ((num(s2_85189) * wide3_85175) * 0.7), E12_85177, E2_85178, E32_85179, dx_85141, dy_85142, dz_85143), f14609((c0_85184 * 0.05), (s0_85185 * 0.05), ((num(s2_85189) * wide3_85175) * 0.7), E12_85177, E2_85178, E32_85179, dx_85141, dy_85142, dz_85143), f14610(rim4_85180, Value((truthy(double(i32(n3_85181) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t215428, NM(1481), SITE(135250), t215429, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S37_85157 = std::sin(num(element(B8_85132, (i_85137 + 4.0)))); double K_85158 = std::cos(num(element(B8_85132, (i_85137 + 4.0)))); Value E1_85159 = listed({Value((num(element(F6_85150, 0.0)) * K_85158)), Value(S37_85157), Value((num(element(F6_85150, 2.0)) * K_85158))}); Value E3_85160 = listed({Value(((-num(element(F6_85150, 0.0))) * S37_85157)), Value(K_85158), Value(((-num(element(F6_85150, 2.0))) * S37_85157))}); double across2_85161 = (equal(ty_85139, get(G.BIT_2145, NM(2852), SITE(135259))) ? (num(get(get(self, NM(127), SITE(135251)), NM(32), SITE(135252))) * 0.46) : (equal(ty_85139, get(G.BIT_2145, NM(681), SITE(135258))) ? 0.8 : ((((equal(ty_85139, get(G.BIT_2145, NM(228), SITE(135254))) || equal(ty_85139, get(G.BIT_2145, NM(2851), SITE(135255)))) || equal(ty_85139, get(G.BIT_2145, NM(3207), SITE(135256)))) || equal(ty_85139, get(G.BIT_2145, NM(1386), SITE(135257)))) ? (num(b_85146) * 0.7) : (equal(ty_85139, get(G.BIT_2145, NM(1183), SITE(135253))) ? 0.07 : (num(a2_85145) * 0.42))))); double L1_85162 = (equal(ty_85139, get(G.BIT_2145, NM(2852), SITE(135260))) ? 0.1 : (num(a2_85145) * 0.5)); double t_85163 = (equal(ty_85139, get(G.BIT_2145, NM(392), SITE(135262))) ? 0.003 : (equal(ty_85139, get(G.BIT_2145, NM(2847), SITE(135261))) ? 0.008 : Jmin(0.05, (num(b_85146) * 0.5)))); Value tone3_85164 = ({ const Value t215430[] = {Value((0.86 + (0.2 * num(element(E3_85160, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp19_3882, undefined, t215430, uint32_t(3)); });
double skew_85165 = ((equal(ty_85139, get(G.BIT_2145, NM(2847), SITE(135263))) || equal(ty_85139, get(G.BIT_2145, NM(392), SITE(135264)))) ? 0.45 : 0.0);
(void)({ const Value t215431 = H5_85133; ({ const Value t215432[] = {f14609((-L1_85162), (-across2_85161), t_85163, E1_85159, R3_85151, E3_85160, dx_85141, dy_85142, dz_85143), f14609(L1_85162, ((-across2_85161) * (1.0 - skew_85165)), t_85163, E1_85159, R3_85151, E3_85160, dx_85141, dy_85142, dz_85143), f14609((L1_85162 * (1.0 - skew_85165)), across2_85161, t_85163, E1_85159, R3_85151, E3_85160, dx_85141, dy_85142, dz_85143), f14609(((-L1_85162) * 0.8), (across2_85161 * 0.8), t_85163, E1_85159, R3_85151, E3_85160, dx_85141, dy_85142, dz_85143), f14610(c2_85147, tone3_85164)}; invoke(t215431, NM(1481), SITE(135265), t215432, uint32_t(5)); }); });
if (!equal(ty_85139, get(G.BIT_2145, NM(392), SITE(135266)))) {
{
(void)({ const Value t215433 = H5_85133; ({ const Value t215434[] = {f14609((-L1_85162), (-across2_85161), (-t_85163), E1_85159, R3_85151, E3_85160, dx_85141, dy_85142, dz_85143), f14609(L1_85162, ((-across2_85161) * (1.0 - skew_85165)), (-t_85163), E1_85159, R3_85151, E3_85160, dx_85141, dy_85142, dz_85143), f14609((L1_85162 * (1.0 - skew_85165)), across2_85161, (-t_85163), E1_85159, R3_85151, E3_85160, dx_85141, dy_85142, dz_85143), f14609(((-L1_85162) * 0.8), (across2_85161 * 0.8), (-t_85163), E1_85159, R3_85151, E3_85160, dx_85141, dy_85142, dz_85143), ({ Value t215435 = (equal(ty_85139, get(G.BIT_2145, NM(2847), SITE(135267))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_85147); f14610(t215435, Value((num(tone3_85164) * 0.7))); })}; invoke(t215433, NM(1481), SITE(135268), t215434, uint32_t(5)); }); });
if ((t_85163 > 0.01)) {
{
(void)({ const Value t215436 = H5_85133; ({ const Value t215437[] = {f14609((-L1_85162), (-across2_85161), (-t_85163), E1_85159, R3_85151, E3_85160, dx_85141, dy_85142, dz_85143), f14609((-L1_85162), (-across2_85161), t_85163, E1_85159, R3_85151, E3_85160, dx_85141, dy_85142, dz_85143), f14609(((-L1_85162) * 0.8), (across2_85161 * 0.8), t_85163, E1_85159, R3_85151, E3_85160, dx_85141, dy_85142, dz_85143), f14609(((-L1_85162) * 0.8), (across2_85161 * 0.8), (-t_85163), E1_85159, R3_85151, E3_85160, dx_85141, dy_85142, dz_85143), f14610(c2_85147, Value(0.8))}; invoke(t215436, NM(1481), SITE(135269), t215437, uint32_t(5)); }); });
(void)({ const Value t215438 = H5_85133; ({ const Value t215439[] = {f14609(L1_85162, ((-across2_85161) * (1.0 - skew_85165)), (-t_85163), E1_85159, R3_85151, E3_85160, dx_85141, dy_85142, dz_85143), f14609(L1_85162, ((-across2_85161) * (1.0 - skew_85165)), t_85163, E1_85159, R3_85151, E3_85160, dx_85141, dy_85142, dz_85143), f14609((L1_85162 * (1.0 - skew_85165)), across2_85161, t_85163, E1_85159, R3_85151, E3_85160, dx_85141, dy_85142, dz_85143), f14609((L1_85162 * (1.0 - skew_85165)), across2_85161, (-t_85163), E1_85159, R3_85151, E3_85160, dx_85141, dy_85142, dz_85143), f14610(c2_85147, Value(0.7))}; invoke(t215438, NM(1481), SITE(135270), t215439, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H5_85133, NM(304), SITE(135271)))) {
return undefined;
}
(void)({ const Value t215440 = get(A3_85129, NM(75), SITE(135272)); ({ const Value t215441[] = {TX(1978)}; invoke(t215440, NM(699), SITE(135273), t215441, uint32_t(1)); }); });
(void)({ const Value t215442 = get(A3_85129, NM(75), SITE(135274)); ({ const Value t215443[] = {TX(1981), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t215442, NM(328), SITE(135275), t215443, uint32_t(2)); }); });
(void)({ const Value t215444 = get(A3_85129, NM(75), SITE(135276)); ({ const Value t215445[] = {TX(1979), Value(1.0)}; invoke(t215444, NM(328), SITE(135277), t215445, uint32_t(2)); }); });
(void)({ const Value t215446 = get(A3_85129, NM(75), SITE(135278)); ({ const Value t215447[] = {TX(1978), get(H5_85133, NM(101), SITE(135279)), Value((num(get(H5_85133, NM(304), SITE(135280))) * 6.0))}; invoke(t215446, NM(766), SITE(135281), t215447, uint32_t(3)); }); });
return undefined;
}
// steam 130621
Value w14616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85245 = c[0]; Value q2_85246 = c[1]; Value L2_85247 = c[2]; 
Value C3_85248 = get(self, NM(127), SITE(135373)); Value f3_85249 = get(self, NM(623), SITE(135374)); Value u_85250 = get(self, NM(89), SITE(135375));
if (truthy(({ const Value t215590 = ({ const Value t215589 = ({ const Value t215588 = ({ const Value t215587 = ({ const Value t215586 = get(A3_85245, NM(3065), SITE(135376)); truthy(t215586) ? t215586 : Value(!equal(get(self, NM(9), SITE(135377)), TX(1121))); }); truthy(t215587) ? t215587 : Value(!less(get(C3_85248, NM(1805), SITE(135378)), Value(0.2), 1)); }); truthy(t215588) ? t215588 : Value(less(u_85250, Value(0.0), 0)); }); truthy(t215589) ? t215589 : Value(less(u_85250, Value(9.0), 1)); }); truthy(t215590) ? t215590 : Value(equal(get(C3_85248, NM(9), SITE(135379)), TX(1239))); }))) {
return undefined;
}
double v_85251 = std::fabs(num(({ const Value t215591 = get(f3_85249, NM(321), SITE(135380)); !t215591.none() ? t215591 : get(self, NM(876), SITE(135381)); }))); double much2_85252 = ({ double t215594 = ({ double t215592 = (0.45 + (0.55 * std::exp(((-num(u_85250)) * 0.7)))); (t215592 * std::exp(((-Jmax(0.0, (num(u_85250) - 4.0))) * 0.6))); }); (t215594 * num(({ const Value t215593[] = {Value((num(u_85250) * 7.0))}; call(G.clamp19_3882, undefined, t215593, uint32_t(1)); }))); }); double T4_85253 = (1.15 / (0.7 + (v_85251 * 0.07))); Value mid6_85254 = (truthy(get(self, NM(1123), SITE(135386))) ? get(get(self, NM(702), SITE(135382)), NM(482), SITE(135383)) : Value(({ Value t215595 = get(f3_85249, NM(442), SITE(135384)); (num(t215595) - num(get(C3_85248, NM(660), SITE(135385)))); }))); Value white2_85255 = ({ const Value t215596 = L2_85247; ({ const Value t215597[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t215596, NM(393), SITE(135387), t215597, uint32_t(1)); }); }); Value blue2_85256 = ({ const Value t215598 = L2_85247; ({ const Value t215599[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t215598, NM(393), SITE(135388), t215599, uint32_t(1)); }); });
Value o_85257 = ({ const Value t215600 = self; ({ const Value t215601[] = {A3_85245, q2_85246, mid6_85254, get(get(self, NM(702), SITE(135389)), NM(301), SITE(135390)), Value(0.0)}; invoke(t215600, NM(6), SITE(135391), t215601, uint32_t(5)); }); }); double eye3_85258 = ({ double t215606 = ({ double t215603 = ({ Value t215602 = element(get(A3_85245, NM(781), SITE(135392)), 0.0); (num(t215602) - num(element(o_85257, 0.0))); }); (t215603 * num(element(get(A3_85245, NM(2227), SITE(135393)), 0.0))); }); (t215606 + ({ double t215605 = ({ Value t215604 = element(get(A3_85245, NM(781), SITE(135394)), 2.0); (num(t215604) - num(element(o_85257, 2.0))); }); (t215605 * num(element(get(A3_85245, NM(2227), SITE(135395)), 2.0))); })); }); double from3_85259 = (num(get(C3_85248, NM(11), SITE(135396))) * 0.44);
{ double i_85260 = 0.0;
for (; (i_85260 < 22.0); (i_85260 = (i_85260 + 1.0))) {
{
double a2_85261 = ({ double t215608 = (num(u_85250) / T4_85253); (t215608 + (i_85260 / 22.0)); }); double w_85262 = Jmod(a2_85261, 1.0); double n3_85263 = ((std::floor(a2_85261) * 22.0) + i_85260); Value x_85264 = ({ const Value t215609[] = {Value((from3_85259 - (0.5 * num(({ const Value t215610[] = {Value((n3_85263 + 5.0))}; call(G.rand_3888, undefined, t215610, uint32_t(1)); }))))), Value((eye3_85258 + 0.8)), Value(w_85262)}; call(G.mix14_3883, undefined, t215609, uint32_t(3)); }); double near11_85265 = (num(x_85264) - eye3_85258);
if ((near11_85265 < 0.75)) {
continue;
}
double side7_85266 = (({ double t215612 = (num(({ const Value t215611[] = {Value((n3_85263 + 9.0))}; call(G.rand_3888, undefined, t215611, uint32_t(1)); })) - 0.5); (t215612 * num(get(C3_85248, NM(32), SITE(135397)))); }) * (0.85 + (0.3 * w_85262))); Value y_85267 = ({ const Value t215613[] = {Value((num(get(C3_85248, NM(103), SITE(135398))) * 0.52)), Value(({ double t215616 = (({ Value t215614 = element(get(A3_85245, NM(781), SITE(135399)), 1.0); (num(t215614) - num(element(o_85257, 1.0))); }) - 0.25); (t215616 + (0.55 * num(({ const Value t215615[] = {Value((n3_85263 + 7.0))}; call(G.rand_3888, undefined, t215615, uint32_t(1)); })))); })), Value(Jpow(w_85262, 0.8))}; call(G.mix14_3883, undefined, t215613, uint32_t(3)); }); Value p_85268 = ({ const Value t215617 = self; ({ const Value t215618[] = {A3_85245, q2_85246, add(mid6_85254, x_85264), add(get(get(self, NM(702), SITE(135400)), NM(301), SITE(135401)), Value(side7_85266)), y_85267}; invoke(t215617, NM(6), SITE(135402), t215618, uint32_t(5)); }); });
(void)({ const Value t215619 = get(A3_85245, NM(2673), SITE(135403)); ({ const Value t215620[] = {element(p_85268, 0.0), element(p_85268, 1.0), element(p_85268, 2.0), Value((0.24 + (0.46 * w_85262))), (less(({ const Value t215621[] = {Value((n3_85263 + 1.0))}; call(G.rand_3888, undefined, t215621, uint32_t(1)); }), Value(0.65), 0) ? white2_85255 : blue2_85256), Value(Jmin(1.0, ({ double t215624 = ((((0.85 * much2_85252) * Jmin(1.0, (w_85262 * 5.0))) * (1.0 - (w_85262 * 0.55))) * num(({ const Value t215622[] = {Value(((near11_85265 - 0.75) / 0.4))}; call(G.clamp19_3882, undefined, t215622, uint32_t(1)); }))); (t215624 / num(({ const Value t215623[] = {Value(((near11_85265 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp19_3882, undefined, t215623, uint32_t(2)); }))); })))}; invoke(t215619, NM(222), SITE(135404), t215620, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 131488
Value w14688(const Call& c) { (void)c;     Value c2_85628 = c[0]; 
return Value(equal(get(get(c2_85628, NM(1183), SITE(136664)), NM(3287), SITE(136665)), Value(2.0)));
}
// swipe 131732
Value w14735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_85696 = box(null); Box* x02_85697 = box(Value(0.0)); Box* y02_85698 = box(Value(0.0)); Box* dx_85699 = box(Value(0.0)); Box* vx_85700 = box(Value(0.0)); Box* last3_85701 = box(Value(0.0)); Box* on13_85702 = box(Value(false)); Box* W6_85703 = box(Value(1.0)); Box* way2_85704 = box(Value(0.0)); Box* land_85705 = box(null);
Value at11_85706 = Value(function(w14736, "at11", 0, {self}, 2)); Value side7_85707 = Value(object());
Value beside4_85708 = Value(function(w14737, "beside4", 1, {self}, 2));
Value show3_85709 = Value(function(w14738, "show3", 1, {side7_85707, at11_85706, beside4_85708, self}, 2));

Value settle3_85712 = Value(function(w14741, "settle3", 0, {Value(reinterpret_cast<uint64_t>(land_85705), 0)}, 2));
Value end_85713 = Value(function(w14742, "end", 1, {Value(reinterpret_cast<uint64_t>(id_85696), 0), Value(reinterpret_cast<uint64_t>(on13_85702), 0), Value(reinterpret_cast<uint64_t>(way2_85704), 0), Value(reinterpret_cast<uint64_t>(dx_85699), 0), Value(reinterpret_cast<uint64_t>(W6_85703), 0), Value(reinterpret_cast<uint64_t>(vx_85700), 0), beside4_85708, settle3_85712, Value(reinterpret_cast<uint64_t>(land_85705), 0), at11_85706, side7_85707, self}, 2));
(void)({ const Value t217008 = get(self, NM(259), SITE(136887)); ({ const Value t217009[] = {TX(4418), Value(function(w14744, "", 1, {Value(reinterpret_cast<uint64_t>(id_85696), 0), settle3_85712, Value(reinterpret_cast<uint64_t>(x02_85697), 0), Value(reinterpret_cast<uint64_t>(y02_85698), 0), Value(reinterpret_cast<uint64_t>(way2_85704), 0), Value(reinterpret_cast<uint64_t>(vx_85700), 0), Value(reinterpret_cast<uint64_t>(dx_85699), 0), Value(reinterpret_cast<uint64_t>(on13_85702), 0), Value(reinterpret_cast<uint64_t>(last3_85701), 0), at11_85706, Value(reinterpret_cast<uint64_t>(W6_85703), 0), Value(reinterpret_cast<uint64_t>(land_85705), 0)}, 2))}; invoke(t217008, NM(2215), SITE(136888), t217009, uint32_t(2)); }); });
(void)({ const Value t217010[] = {TX(4419), Value(function(w14745, "", 1, {Value(reinterpret_cast<uint64_t>(id_85696), 0), Value(reinterpret_cast<uint64_t>(x02_85697), 0), Value(reinterpret_cast<uint64_t>(on13_85702), 0), Value(reinterpret_cast<uint64_t>(y02_85698), 0), at11_85706, Value(reinterpret_cast<uint64_t>(last3_85701), 0), Value(reinterpret_cast<uint64_t>(dx_85699), 0), Value(reinterpret_cast<uint64_t>(vx_85700), 0), Value(reinterpret_cast<uint64_t>(W6_85703), 0), Value(reinterpret_cast<uint64_t>(way2_85704), 0), show3_85709}, 2))}; call(global(NM(2215), SITE(136889)), undefined, t217010, uint32_t(2)); });
(void)({ const Value t217011[] = {TX(4420), Value(function(w14746, "", 1, {Value(reinterpret_cast<uint64_t>(id_85696), 0), Value(reinterpret_cast<uint64_t>(last3_85701), 0), Value(reinterpret_cast<uint64_t>(vx_85700), 0), end_85713}, 2))}; call(global(NM(2215), SITE(136890)), undefined, t217011, uint32_t(2)); });
(void)({ const Value t217012[] = {TX(4421), Value(function(w14747, "", 1, {Value(reinterpret_cast<uint64_t>(id_85696), 0), end_85713}, 2))}; call(global(NM(2215), SITE(136891)), undefined, t217012, uint32_t(2)); });
return undefined;
}
// mix 133144
Value w14889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86158 = c[0]; Value dt_86159 = c[1]; 
if ((!truthy(({ const Value t218896 = self; invoke(t218896, NM(3379), SITE(138765), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(103), SITE(138766)), NM(3374), SITE(138767)), NM(633), SITE(138768)), TX(13484)))) {
return undefined;
}
(void)({ const Value t218897 = self; invoke(t218897, NM(3207), SITE(138769), nullptr, uint32_t(0)); });
Value here3_86160 = ({ const Value t218898 = self; invoke(t218898, NM(309), SITE(138770), nullptr, uint32_t(0)); }); Value S37_86161 = get(self, NM(3328), SITE(138771)); Value c2_86162 = get(self, NM(3374), SITE(138772)); Value a2_86163 = get(c2_86162, NM(3375), SITE(138773));
double x_86164 = (Jmax(0.0, (std::fabs((num(({ const Value t218899 = get(t_86158, NM(1621), SITE(138774)); truthy(t218899) ? t218899 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near11_86165 = Jmax(0.42, (1.0 / (1.0 + (x_86164 * x_86164)))); double loud_86166 = (truthy(get(t_86158, NM(2178), SITE(138778))) ? ({ Value t218906 = ({ const Value t218900[] = {Value(({ Value t218903 = ({ const Value t218901 = get(t_86158, NM(28), SITE(138775)); truthy(t218901) ? t218901 : Value(0.0); }); (num(t218903) / num(({ const Value t218902 = get(t_86158, NM(1749), SITE(138776)); truthy(t218902) ? t218902 : Value(7000.0); }))); }))}; call(G.lim2_3961, undefined, t218900, uint32_t(1)); }); (num(t218906) * (0.3 + (0.7 * num(({ const Value t218904[] = {({ const Value t218905 = get(t_86158, NM(2361), SITE(138777)); truthy(t218905) ? t218905 : Value(0.0); })}; call(G.lim2_3961, undefined, t218904, uint32_t(1)); }))))); }) : 0.0); bool talk3_86167 = less(({ const Value t218907 = get(t_86158, NM(2193), SITE(138779)); truthy(t218907) ? t218907 : Value(0.0); }), Value(0.0), 1); double open10_86168 = (equal(get(self, NM(239), SITE(138780)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t218909 = add(({ const Value t218908 = get(self, NM(495), SITE(138781)); truthy(t218908) ? t218908 : Value(0.0); }), dt_86159); set(self, NM(495), t218909, SITE(138782)); t218909; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t218910 = 0.0; set(self, NM(495), Value(t218910), SITE(138783)); t218910; });
(void)({ const double t218912 = (num(({ const Value t218911 = get(self, NM(524), SITE(138784)); !t218911.none() ? t218911 : Value(0.0); })) - 0.05); set(self, NM(524), Value(t218912), SITE(138785)); t218912; });
if (less(get(self, NM(524), SITE(138786)), Value(0.0), 2)) {
{
(void)({ const double t218913 = (1.5 + (3.0 * chance())); set(self, NM(524), Value(t218913), SITE(138787)); t218913; });
(void)({ const double t218914 = ((chance() * 2.0) - 1.0); set(self, NM(3411), Value(t218914), SITE(138788)); t218914; });
}
}
(void)({ const Value t218920 = ({ Value t218919 = ({ const Value t218915 = get(self, NM(1269), SITE(138789)); truthy(t218915) ? t218915 : Value(0.0); }); add(t218919, Value((({ Value t218918 = ({ const Value t218916 = get(self, NM(3411), SITE(138790)); truthy(t218916) ? t218916 : Value(0.0); }); (num(t218918) - num(({ const Value t218917 = get(self, NM(1269), SITE(138791)); truthy(t218917) ? t218917 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1269), t218920, SITE(138792)); t218920; });
Value w_86169 = get(self, NM(1269), SITE(138793));
(void)({ const Value t218921 = get(get(self, NM(901), SITE(138794)), NM(720), SITE(138795)); ({ const Value t218922[] = {Value(({ double t218924 = (((((num(get(self, NM(2188), SITE(138796))) * open10_86168) * (0.35 + (0.65 * near11_86165))) * (talk3_86167 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_86166))) * 1.4); (t218924 * num(({ const Value t218923[] = {Value((2.6 * num(w_86169)))}; call(G.db_3962, undefined, t218923, uint32_t(1)); }))); })), a2_86163, Value(0.12)}; invoke(t218921, NM(3377), SITE(138797), t218922, uint32_t(3)); }); });
(void)({ const Value t218925 = get(get(self, NM(408), SITE(138798)), NM(3395), SITE(138799)); ({ const Value t218926[] = {Value(({ double t218927 = ((equal(get(self, NM(239), SITE(138800)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near11_86165))); (t218927 * (1.0 + (0.3 * num(w_86169)))); })), a2_86163, Value(0.15)}; invoke(t218925, NM(3377), SITE(138801), t218926, uint32_t(3)); }); });
Value kind3_86170 = (truthy(here3_86160) ? element(listed({TX(26), TX(1024), TX(13485), TX(228)}), S37_86161) : TX(26));
if (truthy(({ const bool t218935 = !equal(({ const Value t218931 = ({ Value t218929; t218929 = ({ const Value t218930 = get(self, NM(674), SITE(138802)); if (t218930.none()) goto L218928; get(t218930, NM(9), SITE(138803)); }); L218928: t218929; }); truthy(t218931) ? t218931 : TX(26); }), kind3_86170); t218935 ? Value(t218935) : ({ Value t218933; t218933 = ({ const Value t218934 = get(self, NM(674), SITE(138804)); if (t218934.none()) goto L218932; get(t218934, NM(1993), SITE(138805)); }); L218932: t218933; }); }))) {
{
if (truthy(get(self, NM(674), SITE(138806)))) {
{
(void)({ const Value t218936 = self; ({ const Value t218937[] = {get(self, NM(674), SITE(138807)), Value(0.0), Value(2.0), Value(true)}; invoke(t218936, NM(961), SITE(138808), t218937, uint32_t(4)); }); });
if (truthy(get(get(self, NM(674), SITE(138809)), NM(1993), SITE(138810)))) {
(void)({ const Value t218938 = add(get(self, NM(89), SITE(138811)), Value(20.0)); set(self, NM(3412), t218938, SITE(138812)); t218938; });
}
(void)({ const Value t218939 = null; set(self, NM(674), t218939, SITE(138813)); t218939; });
}
}
if (truthy(({ const Value t218943 = ({ const Value t218940 = kind3_86170; !truthy(t218940) ? t218940 : Value(!truthy(get(self, NM(2984), SITE(138814)))); }); !truthy(t218943) ? t218943 : Value(({ Value t218942 = get(self, NM(89), SITE(138815)); less(t218942, ({ const Value t218941 = get(self, NM(3412), SITE(138816)); truthy(t218941) ? t218941 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t218944 = true; set(self, NM(2984), Value(t218944), SITE(138817)); t218944; });
(void)({ const Value t218947 = ({ const Value t218945 = self; ({ const Value t218946[] = {kind3_86170}; invoke(t218945, NM(914), SITE(138818), t218946, uint32_t(1)); }); }); ({ const Value t218948[] = {Value(function(w14890, "", 1, {self}, 2))}; invoke(t218947, NM(1232), SITE(138819), t218948, uint32_t(1)); }); });
}
}
}
}
Value want_86171 = ({ const Value t218949 = self; invoke(t218949, NM(413), SITE(138820), nullptr, uint32_t(0)); });
if (truthy(({ Value t218951; t218951 = ({ const Value t218952 = get(self, NM(674), SITE(138821)); if (t218952.none()) goto L218950; get(t218952, NM(720), SITE(138822)); }); L218950: t218951; }))) {
(void)({ const Value t218953 = get(get(get(self, NM(674), SITE(138823)), NM(720), SITE(138824)), NM(720), SITE(138825)); ({ const Value t218954[] = {get(want_86171, NM(674), SITE(138826)), a2_86163, Value((less(get(self, NM(1999), SITE(138828)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3332), SITE(138827))) ? 0.5 : 0.6)))}; invoke(t218953, NM(3377), SITE(138829), t218954, uint32_t(3)); }); });
}
for (Keys t218955(G.LAYER_3963); t218955.next();) { Value k_86173 = t218955.now();
{
Value L2_86174 = ({ const Value t218957 = get(self, NM(605), SITE(138830)); const Value t218958 = k_86173; Value t218956 = element(t218957, t218958); if (!truthy(t218956)) { t218956 = made(SHAPE(2083), {null, Value(0.0), Value((-99.0))}); put(t218957, t218958, t218956); } t218956; }); Value up6_86175 = element(want_86171, k_86173); Value soon2_86176 = ({ const bool t218963 = less(up6_86175, Value(0.003), 1); t218963 ? Value(t218963) : ({ const Value t218962 = here3_86160; !truthy(t218962) ? t218962 : ({ const Value t218959 = G.LAYER_3963; const Value t218960 = element(t218959, k_86173); ({ const Value t218961[] = {self}; call(t218960, t218959, t218961, uint32_t(1)); }); }); }); });
if (truthy(({ Value t218965; t218965 = ({ const Value t218966 = get(L2_86174, NM(343), SITE(138831)); if (t218966.none()) goto L218964; get(t218966, NM(1993), SITE(138832)); }); L218964: t218965; }))) {
{
(void)({ const Value t218967 = null; set(L2_86174, NM(343), t218967, SITE(138833)); t218967; });
(void)({ const Value t218968 = add(get(self, NM(89), SITE(138834)), Value(20.0)); set(L2_86174, NM(1495), t218968, SITE(138835)); t218968; });
}
}
if (truthy(({ const Value t218972 = ({ const Value t218970 = ({ const Value t218969 = soon2_86176; !truthy(t218969) ? t218969 : Value(!truthy(get(L2_86174, NM(343), SITE(138836)))); }); !truthy(t218970) ? t218970 : Value(!truthy(get(L2_86174, NM(900), SITE(138837)))); }); !truthy(t218972) ? t218972 : Value(({ Value t218971 = get(self, NM(89), SITE(138838)); less(t218971, get(L2_86174, NM(1495), SITE(138839)), 1); })); }))) {
{
(void)({ const bool t218973 = true; set(L2_86174, NM(900), Value(t218973), SITE(138840)); t218973; });
(void)({ const Value t218976 = ({ const Value t218974 = self; ({ const Value t218975[] = {k_86173}; invoke(t218974, NM(914), SITE(138841), t218975, uint32_t(1)); }); }); ({ const Value t218977[] = {Value(function(w14891, "", 1, {L2_86174, self}, 2))}; invoke(t218976, NM(1232), SITE(138842), t218977, uint32_t(1)); }); });
}
}
if (truthy(({ Value t218979; t218979 = ({ const Value t218980 = get(L2_86174, NM(343), SITE(138843)); if (t218980.none()) goto L218978; get(t218980, NM(720), SITE(138844)); }); L218978: t218979; }))) {
{
(void)({ const Value t218981 = get(get(get(L2_86174, NM(343), SITE(138845)), NM(720), SITE(138846)), NM(720), SITE(138847)); ({ const Value t218982[] = {up6_86175, a2_86163, Value(0.5)}; invoke(t218981, NM(3377), SITE(138848), t218982, uint32_t(3)); }); });
if (truthy(soon2_86176)) {
(void)({ const Value t218983 = get(self, NM(89), SITE(138849)); set(L2_86174, NM(6), t218983, SITE(138850)); t218983; });
} else {
if ((({ Value t218984 = get(self, NM(89), SITE(138851)); (num(t218984) - num(get(L2_86174, NM(6), SITE(138852)))); }) > 25.0)) {
{
(void)({ const Value t218985 = self; ({ const Value t218986[] = {get(L2_86174, NM(343), SITE(138853)), Value(0.0), Value(0.5), Value(true)}; invoke(t218985, NM(961), SITE(138854), t218986, uint32_t(4)); }); });
(void)({ const Value t218987 = null; set(L2_86174, NM(343), t218987, SITE(138855)); t218987; });
}
}
}
}
}
}
}
return undefined;
}
// function 133225
Value w14906(const Call& c) { (void)c;     Value e_86203 = c[0]; 
return Value((({ double t219077 = ({ Value t219074 = ({ const Value t219070 = e_86203; ({ const Value t219071[] = {TX(1681), TX(13486), TX(1735)}; invoke(t219070, NM(6), SITE(138901), t219071, uint32_t(3)); }); }); (num(t219074) * num(({ const Value t219072 = e_86203; ({ const Value t219073[] = {Value(0.0), Value(5.0)}; invoke(t219072, NM(493), SITE(138902), t219073, uint32_t(2)); }); }))); }); (t219077 * num(add(Value(0.1), ({ const Value t219075 = e_86203; ({ const Value t219076[] = {Value(55.0), Value(165.0)}; invoke(t219075, NM(510), SITE(138903), t219076, uint32_t(2)); }); })))); }) * 0.6));
}
// function 133376
Value w15047(const Call& c) { Globals& G = *now_; (void)c;     Value e_86344 = c[0]; 
return Value((({ double t220158 = ({ Value t220156 = ({ const Value t220154[] = {e_86344, TX(290), TX(13522), TX(253), TX(258), TX(320), TX(1982), TX(1788), TX(13540), TX(13530), TX(13529)}; call(G.at9_3969, undefined, t220154, uint32_t(11)); }); (num(t220156) * num(({ const Value t220155[] = {e_86344, Value(14.5), Value(20.5)}; call(G.hours_3970, undefined, t220155, uint32_t(3)); }))); }); (t220158 * num(({ const Value t220157[] = {e_86344}; call(G.mild_3973, undefined, t220157, uint32_t(1)); }))); }) * 0.22));
}
// function 133411
Value w15078(const Call& c) { Globals& G = *now_; (void)c;     Value e_86375 = c[0]; 
return Value(({ double t220338 = ({ double t220335 = ({ double t220332 = ({ Value t220330 = ({ const Value t220326 = e_86375; ({ const Value t220327[] = {Value(186.0), Value(276.0)}; invoke(t220326, NM(510), SITE(139499), t220327, uint32_t(2)); }); }); (num(t220330) * num(({ const Value t220328 = e_86375; ({ const Value t220329[] = {Value(14.0), Value(28.0)}; invoke(t220328, NM(493), SITE(139500), t220329, uint32_t(2)); }); }))); }); (t220332 * num(({ const Value t220331[] = {get(e_86375, NM(294), SITE(139501)), Value(17.0), Value(22.0)}; call(G.up3_3967, undefined, t220331, uint32_t(3)); }))); }); (t220335 * num(({ const Value t220333 = e_86375; ({ const Value t220334[] = {TX(343), TX(13490), TX(13486), TX(1681)}; invoke(t220333, NM(6), SITE(139502), t220334, uint32_t(4)); }); }))); }); (t220338 * (0.4 + (0.6 * num(({ const Value t220336 = e_86375; ({ const Value t220337[] = {Value(37.0)}; invoke(t220336, NM(24), SITE(139503), t220337, uint32_t(1)); }); }))))); }));
}
// function 133455
Value w15114(const Call& c) { (void)c;     Value e_86414 = c[0]; 
return Value(1.0);
}
// function 133528
Value w15139(const Call& c) { (void)c;     Value e_86444 = c[0]; 
return Value((({ Value t220612 = ({ const Value t220608 = e_86444; ({ const Value t220609[] = {TX(289)}; invoke(t220608, NM(6), SITE(139623), t220609, uint32_t(1)); }); }); (num(t220612) * num(({ const Value t220610 = e_86444; ({ const Value t220611[] = {Value((-5.0)), Value(0.0)}; invoke(t220610, NM(493), SITE(139624), t220611, uint32_t(2)); }); }))); }) * 1.3));
}
// function 133539
Value w15150(const Call& c) { (void)c;     Value e_86455 = c[0]; 
return Value((({ double t220704 = ({ double t220701 = ({ double t220698 = ({ double t220697 = (equal(get(e_86455, NM(287), SITE(139673)), TX(19)) ? 1.0 : double(equal(get(e_86455, NM(491), SITE(139672)), TX(314)))); (t220697 * num(({ const Value t220695 = e_86455; ({ const Value t220696[] = {TX(13492), TX(1681)}; invoke(t220695, NM(6), SITE(139674), t220696, uint32_t(2)); }); }))); }); (t220698 * double(less(get(e_86455, NM(103), SITE(139675)), Value(2350.0), 0))); }); (t220701 * num(({ const Value t220699 = e_86455; ({ const Value t220700[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t220699, NM(510), SITE(139676), t220700, uint32_t(3)); }); }))); }); (t220704 * num(add(({ const Value t220702 = e_86455; ({ const Value t220703[] = {Value((-6.0)), Value(0.0)}; invoke(t220702, NM(493), SITE(139677), t220703, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 133543
Value w15154(const Call& c) { (void)c;     Value e_86459 = c[0]; 
return Value(({ double t220739 = ({ double t220738 = ({ Value t220735 = ({ const Value t220731 = e_86459; ({ const Value t220732[] = {TX(1735), TX(1681)}; invoke(t220731, NM(6), SITE(139691), t220732, uint32_t(2)); }); }); (num(t220735) * num(({ const Value t220733 = e_86459; ({ const Value t220734[] = {Value(4.0), Value(9.0)}; invoke(t220733, NM(493), SITE(139692), t220734, uint32_t(2)); }); }))); }); (t220738 * num(({ const Value t220736 = e_86459; ({ const Value t220737[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t220736, NM(510), SITE(139693), t220737, uint32_t(3)); }); }))); }); (t220739 * (truthy(get(e_86459, NM(3416), SITE(139694))) ? 0.0 : 0.55)); }));
}
// function 133552
Value w15162(const Call& c) { (void)c;     Value e_86467 = c[0]; 
return Value((({ bool t220793 = equal(get(e_86467, NM(491), SITE(139727)), TX(7369)); (double(t220793) * num(({ const Value t220791 = e_86467; ({ const Value t220792[] = {Value(0.0), Value(5.0)}; invoke(t220791, NM(493), SITE(139728), t220792, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133574
Value w15182(const Call& c) { (void)c;     Value e_86487 = c[0]; 
return Value((({ Value t220928 = ({ const Value t220924 = e_86487; ({ const Value t220925[] = {TX(236), TX(2013)}; invoke(t220924, NM(6), SITE(139796), t220925, uint32_t(2)); }); }); (num(t220928) * num(({ const Value t220926 = e_86487; ({ const Value t220927[] = {Value(2.0), Value(8.0)}; invoke(t220926, NM(493), SITE(139797), t220927, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133607
Value w15212(const Call& c) { (void)c;     Value e_86517 = c[0]; 
return Value((({ Value t221100 = ({ const Value t221096 = e_86517; ({ const Value t221097[] = {TX(253), TX(320), TX(1735)}; invoke(t221096, NM(6), SITE(139903), t221097, uint32_t(3)); }); }); (num(t221100) * num(({ const Value t221098 = e_86517; ({ const Value t221099[] = {Value((-2.0)), Value(3.0)}; invoke(t221098, NM(493), SITE(139904), t221099, uint32_t(2)); }); }))); }) * 1.1));
}
// function 133637
Value w15241(const Call& c) { Globals& G = *now_; (void)c;     Value e_86546 = c[0]; 
return Value(({ double t221329 = ({ double t221327 = ({ double t221324 = ({ Value t221322 = ({ const Value t221318 = e_86546; ({ const Value t221319[] = {Value(196.0), Value(280.0)}; invoke(t221318, NM(510), SITE(140022), t221319, uint32_t(2)); }); }); (num(t221322) * (0.5 + (0.5 * num(({ const Value t221320 = e_86546; ({ const Value t221321[] = {Value(51.0)}; invoke(t221320, NM(24), SITE(140023), t221321, uint32_t(1)); }); }))))); }); (t221324 * num(({ Value t221323 = get(e_86546, NM(3414), SITE(140024)); add(t221323, get(e_86546, NM(437), SITE(140025))); }))); }); (t221327 * num(({ const Value t221325 = e_86546; ({ const Value t221326[] = {TX(343), TX(1681), TX(13486), TX(13490), TX(253)}; invoke(t221325, NM(6), SITE(140026), t221326, uint32_t(5)); }); }))); }); (t221329 * num(({ const Value t221328[] = {get(e_86546, NM(294), SITE(140027)), Value(9.0), Value(14.0)}; call(G.up4_3989, undefined, t221328, uint32_t(3)); }))); }));
}
// near_ 133751
Value w15278(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_86609 = c[0]; Value r_86610 = c[1]; 
return Value((truthy(({ Value t221673; t221673 = ({ const Value t221674 = get(self, NM(570), SITE(140257)); if (t221674.none()) goto L221672; ({ const Value t221675[] = {Value(function(w15279, "", 1, {what_86609, r_86610, self}, 2))}; invoke(t221674, NM(8), SITE(140258), t221675, uint32_t(1)); }); }); L221672: t221673; })) ? 1.0 : 0.0));
}
// function 134228
Value w15335(const Call& c) { (void)c;     Value d_86853 = c[0]; 
return ({ const Value t222606 = get(d_86853, NM(1), SITE(141155)); ({ const Value t222607[] = {TX(13579)}; invoke(t222606, NM(468), SITE(141156), t222607, uint32_t(1)); }); });
}
// function 134743
Value w15394(const Call& c) { (void)c;   const Value H5_87053 = c.fn->held_()[0]; const double few_87057 = num(c.fn->held_()[1]);  Value k2_87072 = c[0]; 
return Value(equal(element(element(H5_87053, k2_87072), 0.0), Value(few_87057)));
}
// function 135331
Value w15455(const Call& c) { (void)c;   Box* r_87308 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_87343 = c[0]; Value n3_87344 = c[1]; 
double y_87345 = 0.0;
{ double i_87346 = 0.0;
for (; less(Value(i_87346), n3_87344, 0); (i_87346 = (i_87346 + 1.0))) {
(void)({ double t224303 = i_87346; ({ const double t224302 = (y_87345 = ({ double t224301 = y_87345; (t224301 + (0.32 * ({ double t224300 = f15450(r_87308); (t224300 - y_87345); }))); })); put(x_87343, Value(t224303), Value(t224302)); t224302; }); });
} }
return undefined;
}
// set 135489
Value w15465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t224478 = c[0]; if (t224478.undef()) t224478 = Value(object()); const Value t224479 = t224478; needObject(t224479); Value level2_87394 = get(t224479, NM(537), SITE(142961)); Value volume_87395 = get(t224479, NM(2188), SITE(142962)); Value mic_87396 = get(t224479, NM(239), SITE(142963)); 
if (!looseEqual(level2_87394, null)) {
(void)({ const Value t224481 = ({ const Value t224480[] = {Value(num(level2_87394)), Value(0.0), Value(1.6)}; call(G.lim6_4023, undefined, t224480, uint32_t(3)); }); set(self, NM(537), t224481, SITE(142964)); t224481; });
}
if (!looseEqual(volume_87395, null)) {
(void)({ const Value t224483 = ({ const Value t224482[] = {Value(num(volume_87395)), Value(0.0), Value(1.6)}; call(G.lim6_4023, undefined, t224482, uint32_t(3)); }); set(self, NM(2188), t224483, SITE(142965)); t224483; });
}
if (!looseEqual(mic_87396, null)) {
(void)({ const Value t224485 = ({ const Value t224484[] = {Value(double(i32(num(mic_87396)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_4023, undefined, t224484, uint32_t(3)); }); set(self, NM(239), t224485, SITE(142966)); t224485; });
}
(void)({ const Value t224486 = self; invoke(t224486, NM(478), SITE(142967), nullptr, uint32_t(0)); });
return undefined;
}
// function 135509
Value w15470(const Call& c) { (void)c;   const Value m3_87398 = c.fn->held_()[0];  Value k_87404 = c[0]; 
return element(m3_87398, k_87404);
}
// function 135525
Value w15475(const Call& c) { (void)c;   const double t_87411 = num(c.fn->held_()[0]);  Value q3_87413 = c[0]; 
return Value(less(get(q3_87413, NM(6), SITE(143026)), Value(t_87411), 2));
}
// function 135723
Value w15497(const Call& c) { (void)c;   const Value files_87495 = c.fn->held_()[0]; const Value n3_87500 = c.fn->held_()[1];  Value e_87501 = c[0]; 
return ({ const Value t224789 = global(NM(2151), SITE(143258)); ({ const Value t224790[] = {TX(13611), element(files_87495, n3_87500), e_87501}; invoke(t224789, NM(58), SITE(143259), t224790, uint32_t(3)); }); });
}
// function 135794
Value w15521(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who4_87550 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_87564 = c[0]; 
return (equal(Value(kindOf(w_87564)), TX(1608)) ? w_87564 : (truthy(get(w_87564, NM(2498), SITE(143377))) ? ({ const Value t224949 = self; ({ const Value t224950[] = {who4_87550->v, w_87564}; invoke(t224949, NM(1212), SITE(143375), t224950, uint32_t(2)); }); }) : ({ const Value t224951 = self; ({ const Value t224952[] = {who4_87550->v, w_87564}; invoke(t224951, NM(896), SITE(143376), t224952, uint32_t(2)); }); })));
}
// sweeps 136167
Value w15565(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_87710 = c[0]; 
Value B8_87711 = get(get(self, NM(2108), SITE(143864)), NM(775), SITE(143865));
{ double i_87712 = 0.0;
for (; ({ double t225390 = i_87712; less(Value(t225390), lengthOf(B8_87711, SITE(143866)), 0); }); (void)(i_87712 = (i_87712 + 11.0))) {
if (((less(element(B8_87711, (i_87712 + 9.0)), Value(0.0), 1) && less(element(B8_87711, (i_87712 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t225391 = element(B8_87711, i_87712); (num(t225391) - num(get(m3_87710, NM(0), SITE(143867)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t225394 = i_87712; ({ const double t225393 = ({ double t225392 = (num(get(m3_87710, NM(0), SITE(143868))) - 0.5); (t225392 - (chance() * 0.16)); }); put(B8_87711, Value(t225394), Value(t225393)); t225393; }); });
(void)({ double t225396 = (i_87712 + 1.0); ({ const double t225395 = (0.02 + (chance() * 0.1)); put(B8_87711, Value(t225396), Value(t225395)); t225395; }); });
(void)({ const double t225397 = 3.0; put(B8_87711, Value((i_87712 + 9.0)), Value(t225397)); t225397; });
}
}
} }
return undefined;
}
// function 136190
Value w15572(const Call& c) { (void)c;   const Value l_87726 = c.fn->held_()[0];  Value n3_87730 = c[0]; 
return ({ const Value t225423 = l_87726; ({ const Value t225424[] = {Value(function(w15573, "", 3, {n3_87730}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t225423, NM(613), SITE(143915), t225424, uint32_t(2)); }); });
}
// drift 137491
Value w15659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to_88386 = c[0]; Value v_88387 = c[1]; Value dt_88388 = c[2]; 
double m3_88389 = ((std::fabs(num(v_88387)) * 0.38) * num(dt_88388));
(void)({ const Value t227257 = self; const Value t227259 = get(t227257, NM(808), SITE(145444)); const Value t227260 = add(t227259, Value(Jmax((-m3_88389), Jmin(m3_88389, (num(to_88386) - num(get(self, NM(808), SITE(145445)))))))); set(t227257, NM(808), t227260, SITE(145446)); t227260; });
if ((std::fabs(num(get(self, NM(808), SITE(145447)))) < 0.0001)) {
(void)({ const double t227261 = 0.0; set(self, NM(808), Value(t227261), SITE(145448)); t227261; });
}
(void)({ const Value t227262 = get(self, NM(808), SITE(145449)); set(self, NM(829), t227262, SITE(145450)); t227262; });
return undefined;
}
// out 138047
Value w15710(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t227848 = ({ Value t227846; t227846 = ({ const Value t227847 = get(self, NM(848), SITE(146088)); if (t227847.none()) goto L227845; get(t227847, NM(271), SITE(146089)); }); L227845: t227846; }); truthy(t227848) ? t227848 : null; });
}
// way 138203
Value w15723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88603 = c[0]; Value v_88604 = c[1]; Value was_88605 = c[2]; 
Value D9_88606 = get(self, NM(859), SITE(146445)); Value f3_88607 = get(self, NM(556), SITE(146446)); Value note2_88608 = Value(function(w15724, "note2", 2, {self}, 2));
if (truthy(({ const Value t228132 = ({ const Value t228131 = get(was_88605, NM(3546), SITE(146447)); !truthy(t228131) ? t228131 : Value(!truthy(get(was_88605, NM(958), SITE(146448)))); }); !truthy(t228132) ? t228132 : Value(!truthy(get(self, NM(901), SITE(146449)))); }))) {
{
if (!truthy(get(f3_88607, NM(635), SITE(146450)))) {
(void)({ const Value t228133[] = {TX(341), Value(3.5)}; call(note2_88608, undefined, t228133, uint32_t(2)); });
} else {
if (({ Value t228134 = get(D9_88606, NM(478), SITE(146451)); !equal(t228134, get(was_88605, NM(3545), SITE(146452))); })) {
(void)({ const Value t228135[] = {(truthy(get(D9_88606, NM(478), SITE(146453))) ? TX(1957) : TX(2984)), Value((truthy(get(D9_88606, NM(478), SITE(146454))) ? 2.3 : 2.0))}; call(note2_88608, undefined, t228135, uint32_t(2)); });
}
}
}
}
if (truthy(({ const Value t228137 = ({ const Value t228136 = get(D9_88606, NM(546), SITE(146455)); !truthy(t228136) ? t228136 : Value(!truthy(get(was_88605, NM(958), SITE(146456)))); }); !truthy(t228137) ? t228137 : Value(less(v_88604, Value(0.0), 1)); }))) {
(void)({ const Value t228138[] = {TX(1433), Value(3.0)}; call(note2_88608, undefined, t228138, uint32_t(2)); });
} else {
if (truthy(({ const Value t228139 = get(D9_88606, NM(638), SITE(146457)); !truthy(t228139) ? t228139 : Value(!truthy(get(was_88605, NM(1520), SITE(146458)))); }))) {
(void)({ const Value t228140[] = {TX(13687), Value(4.0)}; call(note2_88608, undefined, t228140, uint32_t(2)); });
}
}
return undefined;
}
// lastRuns 139846
Value w15884(const Call& c) { (void)c;     Value car3_89054 = c[0]; Value t229313 = c[1]; if (t229313.undef()) t229313 = Value(2.0); Value dist_89055 = t229313; 
return ({ const Value t229318 = ({ const Value t229316 = ({ const Value t229314 = get(car3_89054, NM(1802), SITE(147704)); ({ const Value t229315[] = {Value(function(w15885, "", 1, {dist_89055, car3_89054}, 2))}; invoke(t229314, NM(4), SITE(147705), t229315, uint32_t(1)); }); }); ({ const Value t229317[] = {Value((-5.0))}; invoke(t229316, NM(358), SITE(147706), t229317, uint32_t(1)); }); }); ({ const Value t229319[] = {Value(function(w15886, "", 1, {}, 2))}; invoke(t229318, NM(41), SITE(147707), t229319, uint32_t(1)); }); });
}
// ok 140359
Value w15959(const Call& c) { (void)c;     Value s2_89189 = c[0]; 
return ({ const Value t229585 = get(s2_89189, NM(1371), SITE(147897)); ({ const Value t229586[] = {Value(function(w15960, "", 1, {}, 2))}; invoke(t229585, NM(8), SITE(147898), t229586, uint32_t(1)); }); });
}
// title 140359
Value w15961(const Call& c) { (void)c;     Value r_89191 = c[0]; 
return glue({get(r_89191, NM(304), SITE(147903)), TX(13835)});
}
// hear 140517
Value w16041(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89249 = c[0]; Value id_89250 = c[1]; 
Value l_89251 = ({ const Value t229685 = get(s2_89249, NM(1600), SITE(147986)); ({ const Value t229686[] = {Value(function(w16042, "", 1, {id_89250}, 2))}; invoke(t229685, NM(469), SITE(147987), t229686, uint32_t(1)); }); });
(void)({ const Value t229687[] = {l_89251, TX(13881)}; call(G.need2_4281, undefined, t229687, uint32_t(2)); });
(void)({ const Value t229695 = ({ Arr* t229688 = array(1); spread(t229688, ({ const Value t229689[] = {({ Arr* t229690 = array(2); spread(t229690, get(l_89251, NM(1784), SITE(147988))); spread(t229690, ({ const Value t229693 = ({ const Value t229691 = get(get(l_89251, NM(907), SITE(147989)), NM(1801), SITE(147990)); ({ const Value t229692[] = {Value(function(w16043, "", 1, {}, 2))}; invoke(t229691, NM(4), SITE(147991), t229692, uint32_t(1)); }); }); ({ const Value t229694[] = {Value(function(w16044, "", 1, {}, 2))}; invoke(t229693, NM(41), SITE(147992), t229694, uint32_t(1)); }); })); Value{t229690}; })}; construct(global(NM(161), SITE(147993)), t229689, uint32_t(1)); })); Value{t229688}; }); set(l_89251, NM(1784), t229695, SITE(147994)); t229695; });
(void)({ const bool t229696 = true; set(l_89251, NM(3622), Value(t229696), SITE(147995)); t229696; });
return undefined;
}
// spray 140587
Value w16061(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89293 = c[0]; Value id_89294 = c[1]; Value v_89295 = c[2]; 
(void)({ const Value t229821[] = {s2_89293}; call(G.free2_4282, undefined, t229821, uint32_t(1)); });
Value c2_89296 = ({ const Value t229822[] = {s2_89293, id_89294}; call(G.own7_4218, undefined, t229822, uint32_t(2)); });
(void)({ const Value t229823[] = {({ const Value t229827 = ({ const Value t229824 = c2_89296; !truthy(t229824) ? t229824 : Value(!truthy(get(c2_89296, NM(1804), SITE(148105)))); }); !truthy(t229827) ? t229827 : Value(({ Value t229826 = get(c2_89296, NM(901), SITE(148106)); less(t229826, ({ const Value t229825[] = {s2_89293}; call(G.stamp2_4217, undefined, t229825, uint32_t(1)); }), 2); })); }), TX(2631)}; call(G.need2_4281, undefined, t229823, uint32_t(2)); });
(void)({ const Value t229828[] = {(equal(Value(kindOf(v_89295)), TX(1608)) ? element(({ Value t229829 = G.PAINTS_1091; element(t229829, get(c2_89296, NM(302), SITE(148107))); }), v_89295) : (truthy(({ const Value t229835 = v_89295; ({ const Value t229836[] = {TX(4174)}; invoke(t229835, NM(468), SITE(148110), t229836, uint32_t(1)); }); })) ? ({ Value t229832 = G.WILD3_1094; element(t229832, ({ const Value t229830 = v_89295; ({ const Value t229831[] = {Value(2.0)}; invoke(t229830, NM(358), SITE(148108), t229831, uint32_t(1)); }); })); }) : ({ const Value t229833 = G.PLAIN3_1095; ({ const Value t229834[] = {Value(function(w16062, "", 1, {v_89295}, 2))}; invoke(t229833, NM(8), SITE(148109), t229834, uint32_t(1)); }); }))), TX(13898)}; call(G.need2_4281, undefined, t229828, uint32_t(2)); });
(void)({ const Value t229837[] = {Value(!equal(v_89295, ({ const Value t229838[] = {c2_89296}; call(G.coatOf_4204, undefined, t229838, uint32_t(1)); }))), TX(13899)}; call(G.need2_4281, undefined, t229837, uint32_t(2)); });
Value p_89297 = ({ const Value t229839[] = {get(c2_89296, NM(302), SITE(148111)), v_89295}; call(G.sprayPrice_4205, undefined, t229839, uint32_t(2)); }); Value n3_89298 = get(({ const Value t229840[] = {get(c2_89296, NM(302), SITE(148112)), v_89295}; call(G.paintOf2_1096, undefined, t229840, uint32_t(2)); }), NM(304), SITE(148113));
(void)({ const Value t229841[] = {s2_89293, p_89297}; call(G.cash_4284, undefined, t229841, uint32_t(2)); });
(void)f4379(s2_89293, Value((-num(p_89297))), TX(3894));
(void)({ const Value t229842 = v_89295; set(c2_89296, NM(999), t229842, SITE(148114)); t229842; });
(void)({ const Value t229843[] = {s2_89293, TX(13900), get(c2_89296, NM(302), SITE(148115)), n3_89298, listed({TX(3894), TX(4176)}), Value(6.0), Value(false)}; call(G.show2_4278, undefined, t229843, uint32_t(7)); });
(void)({ const Value t229844[] = {s2_89293, (truthy(({ const bool t229851 = equal(Value(kindOf(v_89295)), TX(40)); !t229851 ? Value(t229851) : ({ const Value t229849 = v_89295; ({ const Value t229850[] = {TX(4174)}; invoke(t229849, NM(468), SITE(148119), t229850, uint32_t(1)); }); }); })) ? glue({({ const Value t229845[] = {get(c2_89296, NM(302), SITE(148116))}; call(G.The_4146, undefined, t229845, uint32_t(1)); }), TX(13901), n3_89298, TX(13902)}) : glue({({ const Value t229846[] = {get(c2_89296, NM(302), SITE(148117))}; call(G.The_4146, undefined, t229846, uint32_t(1)); }), TX(13903), ({ const Value t229847 = n3_89298; invoke(t229847, NM(1872), SITE(148118), nullptr, uint32_t(0)); }), TX(13904), ({ const Value t229848[] = {p_89297}; call(G.money_4124, undefined, t229848, uint32_t(1)); }), TX(13905)}))}; call(G.note_4191, undefined, t229844, uint32_t(2)); });
return undefined;
}
// sit 140937
Value w16096(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89426 = c[0]; Value yes_89427 = c[1]; 
(void)({ const Value t230386[] = {s2_89426}; call(G.free2_4282, undefined, t230386, uint32_t(1)); });
Value q2_89428 = get(s2_89426, NM(745), SITE(148469));
(void)({ const Value t230387[] = {q2_89428, TX(13991)}; call(G.need2_4281, undefined, t230387, uint32_t(2)); });
(void)(yes_89427 = Value(num(yes_89427)));
if (equal(({ Value t230389; t230389 = ({ const Value t230391 = ({ Value t230390 = G.SITS2_4274; element(t230390, get(q2_89428, NM(88), SITE(148470))); }); if (t230391.none()) goto L230388; get(t230391, NM(527), SITE(148471)); }); L230388: t230389; }), Value(2.0))) {
{
(void)({ const Value t230392[] = {({ const bool t230396 = !truthy(yes_89427); t230396 ? Value(t230396) : ({ const Value t230394 = ({ Value t230393 = G.SITS2_4274; element(t230393, get(q2_89428, NM(88), SITE(148472))); }); ({ const Value t230395[] = {s2_89426}; invoke(t230394, NM(1228), SITE(148473), t230395, uint32_t(1)); }); }); }), (equal(get(q2_89428, NM(88), SITE(148474)), TX(2589)) ? TX(13992) : TX(13993))}; call(G.need2_4281, undefined, t230392, uint32_t(2)); });
(void)({ const Value t230397 = null; set(s2_89426, NM(745), t230397, SITE(148475)); t230397; });
(void)({ const Value t230398 = G.W5_4340; ({ const Value t230399[] = {s2_89426, q2_89428, yes_89427}; invoke(t230398, NM(1790), SITE(148476), t230399, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t230400[] = {({ const Value t230407 = ({ const bool t230403 = !truthy(yes_89427); t230403 ? Value(t230403) : ({ const Value t230401 = listed({TX(635), TX(13994), TX(13995)}); ({ const Value t230402[] = {get(q2_89428, NM(88), SITE(148477))}; invoke(t230401, NM(401), SITE(148478), t230402, uint32_t(1)); }); }); }); truthy(t230407) ? t230407 : ({ const Value t230405 = ({ Value t230404 = G.SITS2_4274; element(t230404, get(q2_89428, NM(88), SITE(148479))); }); ({ const Value t230406[] = {s2_89426}; invoke(t230405, NM(1228), SITE(148480), t230406, uint32_t(1)); }); }); }), TX(13996)}; call(G.need2_4281, undefined, t230400, uint32_t(2)); });
(void)({ const Value t230408 = null; set(s2_89426, NM(745), t230408, SITE(148481)); t230408; });
Value r_89429 = ({ const Value t230410 = get(q2_89428, NM(1), SITE(148482)); !truthy(t230410) ? t230410 : ({ Value t230409 = G.RIVALS_4178; element(t230409, get(q2_89428, NM(1), SITE(148483))); }); }); Value m3_89430 = ({ const Value t230412 = get(q2_89428, NM(1), SITE(148484)); !truthy(t230412) ? t230412 : ({ Value t230411 = get(s2_89426, NM(1841), SITE(148485)); element(t230411, get(q2_89428, NM(1), SITE(148486))); }); });
if (equal(get(q2_89428, NM(88), SITE(148487)), TX(13997))) {
{
if (truthy(yes_89427)) {
{
Value c2_89431 = ({ const Value t230415 = ({ const Value t230413 = get(s2_89426, NM(1371), SITE(148488)); ({ const Value t230414[] = {Value(function(w16097, "", 1, {}, 2))}; invoke(t230413, NM(469), SITE(148489), t230414, uint32_t(1)); }); }); truthy(t230415) ? t230415 : element(get(s2_89426, NM(1371), SITE(148490)), 0.0); });
if (truthy(c2_89431)) {
(void)({ Value t230417 = get(c2_89431, NM(1824), SITE(148493)); ({ const double t230416 = Jmax(5.0, (num(get(get(c2_89431, NM(1824), SITE(148491)), NM(37), SITE(148492))) - 10.0)); set(t230417, NM(37), Value(t230416), SITE(148494)); t230416; }); });
}
(void)({ const bool t230418 = true; set(m3_89430, NM(1912), Value(t230418), SITE(148495)); t230418; });
(void)({ const Value t230419[] = {s2_89426, glue({TX(13998), get(r_89429, NM(304), SITE(148496)), TX(13999), ({ const Value t230420[] = {({ const Value t230421[] = {r_89429}; call(G.he_4186, undefined, t230421, uint32_t(1)); })}; call(G.cap2_4188, undefined, t230420, uint32_t(1)); }), TX(14000)})}; call(G.note_4191, undefined, t230419, uint32_t(2)); });
}
} else {
{
({ const Value t230422 = m3_89430; const Value t230424 = get(t230422, NM(1909), SITE(148497)); const double t230425 = (num(t230424) + 1.0); set(t230422, NM(1909), Value(t230425), SITE(148498)); t230425; });
(void)({ const Value t230426[] = {s2_89426, glue({get(r_89429, NM(304), SITE(148499)), TX(14001)})}; call(G.note_4191, undefined, t230426, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t230427 = equal(get(q2_89428, NM(88), SITE(148500)), TX(635)); !t230427 ? Value(t230427) : yes_89427; }))) {
{
(void)({ const Value t230428[] = {s2_89426, Value(2.0)}; call(G.known2_4195, undefined, t230428, uint32_t(2)); });
Value c2_89433 = element(get(s2_89426, NM(1371), SITE(148501)), 0.0);
if (truthy(({ const Value t230429 = c2_89433; !truthy(t230429) ? t230429 : lengthOf(get(c2_89433, NM(1802), SITE(148502)), SITE(148503)); }))) {
(void)({ Value t230439 = get(s2_89426, NM(440), SITE(148511)); Value t230440 = get(c2_89433, NM(302), SITE(148512)); ({ const Value t230438 = ({ const Value t230430 = global(NM(39), SITE(148504)); ({ Arr* t230431 = array(3); t230431->push(({ const Value t230433 = ({ Value t230432 = get(s2_89426, NM(440), SITE(148505)); element(t230432, get(c2_89433, NM(302), SITE(148506))); }); !t230433.none() ? t230433 : Value(99.0); })); spread(t230431, ({ const Value t230436 = ({ const Value t230434 = get(c2_89433, NM(1802), SITE(148507)); ({ const Value t230435[] = {Value(function(w16098, "", 1, {}, 2))}; invoke(t230434, NM(4), SITE(148508), t230435, uint32_t(1)); }); }); ({ const Value t230437[] = {Value(function(w16099, "", 1, {}, 2))}; invoke(t230436, NM(41), SITE(148509), t230437, uint32_t(1)); }); })); t230431->push(Value(99.0)); const Value t230431r = invoke(t230430, NM(411), SITE(148510), t230431->a, uint32_t(t230431->n)); keep(t230431); t230431r; }); }); put(t230439, t230440, t230438); t230438; }); });
}
(void)({ const Value t230441[] = {s2_89426, ({ const Value t230442[] = {s2_89426, TX(14002), ({ Arr* t230443 = array(3); t230443->push(TX(14003)); t230443->push(TX(14004)); spread(t230443, (truthy(({ Value t230445; t230445 = lengthOf(({ const Value t230446 = c2_89433; if (t230446.none()) goto L230444; get(t230446, NM(1802), SITE(148513)); }), SITE(148514)); L230444: t230445; })) ? listed({TX(14005)}) : Value(array()))); Value{t230443}; })}; call(G.say2_4133, undefined, t230442, uint32_t(3)); })}; call(G.note_4191, undefined, t230441, uint32_t(2)); });
}
}
if (truthy(({ const bool t230447 = equal(get(q2_89428, NM(88), SITE(148515)), TX(13994)); !t230447 ? Value(t230447) : yes_89427; }))) {
{
(void)({ const Value t230448[] = {Value(!truthy(get(s2_89426, NM(1889), SITE(148516)))), TX(3041)}; call(G.need2_4281, undefined, t230448, uint32_t(2)); });
(void)({ const bool t230449 = true; set(s2_89426, NM(1889), Value(t230449), SITE(148517)); t230449; });
(void)f4379(s2_89426, Value(180.0), TX(3318));
(void)({ const Value t230450[] = {s2_89426, Value(3.0)}; call(G.known2_4195, undefined, t230450, uint32_t(2)); });
if ((Jmod(num(get(s2_89426, NM(1789), SITE(148518))), 2.0) == 0.0)) {
for (Walk t230451(({ const Value t230452 = global(NM(2), SITE(148519)); ({ const Value t230453[] = {G.CLASSES_4161}; invoke(t230452, NM(557), SITE(148520), t230453, uint32_t(1)); }); })); t230451.next();) { Value c2_89436 = t230451.now();
(void)f4398(s2_89426, c2_89436);
}
}
(void)({ const Value t230454[] = {s2_89426, TX(14006)}; call(G.note_4191, undefined, t230454, uint32_t(2)); });
}
}
if (equal(get(q2_89428, NM(88), SITE(148521)), TX(13995))) {
{
if (truthy(yes_89427)) {
{
(void)f4379(s2_89426, Value(250.0), TX(2595));
(void)({ Value t230457 = get(s2_89426, NM(1815), SITE(148522)); ({ const Value t230456 = ({ const Value t230455[] = {s2_89426}; call(G.stamp2_4217, undefined, t230455, uint32_t(1)); }); set(t230457, NM(1981), t230456, SITE(148523)); t230456; }); });
if (truthy(({ const Value t230458[] = {s2_89426, Value(0.25)}; call(G.hit_4131, undefined, t230458, uint32_t(2)); }))) {
{
(void)({ const Value t230459[] = {s2_89426, Value((-15.0))}; call(G.known2_4195, undefined, t230459, uint32_t(2)); });
(void)({ const Value t230461 = add(({ const Value t230460[] = {s2_89426}; call(G.stamp2_4217, undefined, t230460, uint32_t(1)); }), Value(8.0)); set(s2_89426, NM(1898), t230461, SITE(148524)); t230461; });
(void)({ const Value t230462[] = {s2_89426, TX(14007), TX(2574)}; call(G.note_4191, undefined, t230462, uint32_t(3)); });
}
} else {
(void)({ const Value t230463[] = {s2_89426, TX(14008)}; call(G.note_4191, undefined, t230463, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t230464 = Jmax(0.0, (num(get(m3_89430, NM(1909), SITE(148525))) - 1.0)); set(m3_89430, NM(1909), Value(t230464), SITE(148526)); t230464; });
(void)({ const Value t230465[] = {s2_89426, Value(1.0)}; call(G.known2_4195, undefined, t230465, uint32_t(2)); });
(void)({ const Value t230466[] = {s2_89426, TX(14009)}; call(G.note_4191, undefined, t230466, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t230467 = equal(get(q2_89428, NM(88), SITE(148527)), TX(2782)); !t230467 ? Value(t230467) : yes_89427; }))) {
{
Value c2_89437 = ({ const Value t230468 = get(s2_89426, NM(1371), SITE(148528)); ({ const Value t230469[] = {Value(function(w16100, "", 1, {s2_89426}, 2))}; invoke(t230468, NM(469), SITE(148529), t230469, uint32_t(1)); }); }); Value v_89438 = ({ const Value t230470[] = {Value(f4383(c2_89437))}; call(G.round52_4125, undefined, t230470, uint32_t(1)); });
(void)f4379(s2_89426, v_89438, TX(3132));
(void)({ const Value t230473 = ({ const Value t230471 = get(s2_89426, NM(1371), SITE(148530)); ({ const Value t230472[] = {Value(function(w16101, "", 1, {c2_89437}, 2))}; invoke(t230471, NM(4), SITE(148531), t230472, uint32_t(1)); }); }); set(s2_89426, NM(1371), t230473, SITE(148532)); t230473; });
(void)({ const Value t230476 = ({ const Value t230474 = get(s2_89426, NM(1825), SITE(148533)); ({ const Value t230475[] = {Value(function(w16102, "", 1, {c2_89437}, 2))}; invoke(t230474, NM(4), SITE(148534), t230475, uint32_t(1)); }); }); set(s2_89426, NM(1825), t230476, SITE(148535)); t230476; });
(void)({ const Value t230477[] = {s2_89426, glue({TX(2762), ({ const Value t230478[] = {get(c2_89437, NM(302), SITE(148536))}; call(G.the_4145, undefined, t230478, uint32_t(1)); }), TX(14010), ({ const Value t230479[] = {v_89438}; call(G.money_4124, undefined, t230479, uint32_t(1)); }), TX(14011)})}; call(G.note_4191, undefined, t230477, uint32_t(2)); });
}
}
if (truthy(({ const bool t230480 = equal(get(q2_89428, NM(88), SITE(148537)), TX(387)); !t230480 ? Value(t230480) : yes_89427; }))) {
{
(void)({ const Value t230481[] = {s2_89426, Value(120.0)}; call(G.cash_4284, undefined, t230481, uint32_t(2)); });
(void)f4379(s2_89426, Value((-120.0)), TX(2595));
Value c2_89442 = element(get(s2_89426, NM(1371), SITE(148538)), 0.0);
if (truthy(({ const Value t230482[] = {s2_89426, Value(0.55)}; call(G.hit_4131, undefined, t230482, uint32_t(2)); }))) {
{
Value kind3_89443 = ({ const Value t230483[] = {s2_89426, ({ const Value t230484[] = {get(c2_89442, NM(302), SITE(148539))}; call(G.kindsFor_4150, undefined, t230484, uint32_t(1)); })}; call(G.pick4_4129, undefined, t230483, uint32_t(2)); });
(void)({ const Value t230489 = ({ const Value t230487 = ({ Arr* t230485 = array(2); spread(t230485, get(c2_89442, NM(845), SITE(148540))); t230485->push(made(SHAPE(669), {kind3_89443, Value(Jround(num(({ const Value t230486[] = {s2_89426, Value(45.0), Value(90.0)}; call(G.between5_4130, undefined, t230486, uint32_t(3)); }))))})); Value{t230485}; }); ({ const Value t230488[] = {Value((-2.0))}; invoke(t230487, NM(358), SITE(148541), t230488, uint32_t(1)); }); }); set(c2_89442, NM(845), t230489, SITE(148542)); t230489; });
(void)({ const Value t230490[] = {s2_89426, glue({TX(14012), ({ const Value t230491 = get(element(G.TYRES2_4149, kind3_89443), NM(18), SITE(148543)); invoke(t230491, NM(1872), SITE(148544), nullptr, uint32_t(0)); }), TX(14013)}), TX(2606)}; call(G.note_4191, undefined, t230490, uint32_t(3)); });
}
} else {
(void)({ const Value t230492[] = {s2_89426, TX(14014)}; call(G.note_4191, undefined, t230492, uint32_t(2)); });
}
}
}
if (equal(get(q2_89428, NM(88), SITE(148545)), TX(955))) {
{
if (truthy(({ const Value t230493 = yes_89427; !truthy(t230493) ? t230493 : get(s2_89426, NM(1849), SITE(148546)); }))) {
{
(void)({ const Value t230494[] = {s2_89426}; call(G.evening_4283, undefined, t230494, uint32_t(1)); });
(void)({ const Value t230496 = ({ const Value t230495[] = {add(get(s2_89426, NM(1862), SITE(148547)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp28_4120, undefined, t230495, uint32_t(3)); }); set(s2_89426, NM(1862), t230496, SITE(148548)); t230496; });
(void)({ const bool t230497 = true; set(m3_89430, NM(1912), Value(t230497), SITE(148549)); t230497; });
(void)({ const Value t230498[] = {s2_89426, TX(14015)}; call(G.note_4191, undefined, t230498, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t230499 = equal(get(q2_89428, NM(88), SITE(148550)), TX(4333)); !t230499 ? Value(t230499) : yes_89427; }))) {
{
Value c2_89444 = ({ const Value t230502 = ({ const Value t230500 = get(s2_89426, NM(1371), SITE(148551)); ({ const Value t230501[] = {Value(function(w16103, "", 1, {s2_89426}, 2))}; invoke(t230500, NM(469), SITE(148552), t230501, uint32_t(1)); }); }); truthy(t230502) ? t230502 : element(get(s2_89426, NM(1371), SITE(148553)), 0.0); });
(void)f4379(s2_89426, Value(400.0), TX(2595));
(void)({ Value t230504 = get(c2_89444, NM(1824), SITE(148556)); ({ const double t230503 = Jmax(5.0, (num(get(get(c2_89444, NM(1824), SITE(148554)), NM(37), SITE(148555))) - 25.0)); set(t230504, NM(37), Value(t230503), SITE(148557)); t230503; }); });
(void)({ const double t230505 = Jmax(8.0, (num(get(c2_89444, NM(1808), SITE(148558))) - 14.0)); set(c2_89444, NM(1808), Value(t230505), SITE(148559)); t230505; });
(void)({ const Value t230506[] = {s2_89426, TX(14016)}; call(G.note_4191, undefined, t230506, uint32_t(2)); });
}
}
if (truthy(({ const bool t230507 = equal(get(q2_89428, NM(88), SITE(148560)), TX(6600)); !t230507 ? Value(t230507) : yes_89427; }))) {
{
(void)({ const Value t230508[] = {s2_89426}; call(G.evening_4283, undefined, t230508, uint32_t(1)); });
for (Walk t230509(({ const Value t230510 = global(NM(2), SITE(148561)); ({ const Value t230511[] = {G.RIVALS_4178}; invoke(t230510, NM(557), SITE(148562), t230511, uint32_t(1)); }); })); t230509.next();) { Value id_89446 = t230509.now();
{
Value p_89447 = element(G.RIVALS_4178, id_89446);
(void)({ Value t230516 = element(get(s2_89426, NM(1841), SITE(148566)), id_89446); ({ const Value t230515 = ({ const Value t230512[] = {Value(({ Value t230514 = element(get(({ Value t230513 = G.T3_4140; element(t230513, get(p_89447, NM(302), SITE(148563))); }), NM(1774), SITE(148564)), 0.0); (num(t230514) * num(get(p_89447, NM(829), SITE(148565)))); }))}; call(G.r2_4121, undefined, t230512, uint32_t(1)); }); set(t230516, NM(1102), t230515, SITE(148567)); t230515; }); });
}
}
(void)({ const Value t230517[] = {s2_89426, TX(14017)}; call(G.note_4191, undefined, t230517, uint32_t(2)); });
}
}
if (equal(get(q2_89428, NM(88), SITE(148568)), TX(14018))) {
{
if (truthy(yes_89427)) {
{
(void)({ const Value t230518[] = {s2_89426}; call(G.evening_4283, undefined, t230518, uint32_t(1)); });
(void)({ const bool t230519 = true; set(m3_89430, NM(1912), Value(t230519), SITE(148569)); t230519; });
(void)({ const double t230520 = Jmax(0.0, (num(get(m3_89430, NM(1909), SITE(148570))) - 1.0)); set(m3_89430, NM(1909), Value(t230520), SITE(148571)); t230520; });
(void)({ const Value t230521[] = {s2_89426, glue({TX(14019), get(r_89429, NM(304), SITE(148572)), TX(2582), ({ const Value t230522[] = {({ const Value t230523[] = {r_89429}; call(G.he_4186, undefined, t230523, uint32_t(1)); })}; call(G.cap2_4188, undefined, t230522, uint32_t(1)); }), TX(14020)})}; call(G.note_4191, undefined, t230521, uint32_t(2)); });
}
} else {
{
({ const Value t230524 = m3_89430; const Value t230526 = get(t230524, NM(1909), SITE(148573)); const double t230527 = (num(t230526) + 1.0); set(t230524, NM(1909), Value(t230527), SITE(148574)); t230527; });
(void)({ const Value t230528[] = {s2_89426, glue({get(r_89429, NM(304), SITE(148575)), TX(14021)})}; call(G.note_4191, undefined, t230528, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t230529 = equal(get(q2_89428, NM(88), SITE(148576)), TX(7058)); !t230529 ? Value(t230529) : yes_89427; }))) {
{
(void)({ const Value t230530[] = {s2_89426}; call(G.evening_4283, undefined, t230530, uint32_t(1)); });
(void)({ const Value t230531[] = {s2_89426, Value(2.5)}; call(G.known2_4195, undefined, t230531, uint32_t(2)); });
(void)({ const Value t230532[] = {s2_89426, ({ const Value t230533[] = {s2_89426, TX(7058), listed({TX(14022), TX(14023)})}; call(G.say2_4133, undefined, t230533, uint32_t(3)); })}; call(G.note_4191, undefined, t230532, uint32_t(2)); });
}
}
if (truthy(({ const bool t230534 = equal(get(q2_89428, NM(88), SITE(148577)), TX(12663)); !t230534 ? Value(t230534) : yes_89427; }))) {
{
Value c2_89448 = ({ const Value t230535 = get(s2_89426, NM(1371), SITE(148578)); ({ const Value t230536[] = {Value(function(w16104, "", 1, {s2_89426}, 2))}; invoke(t230535, NM(469), SITE(148579), t230536, uint32_t(1)); }); });
if (truthy(({ const Value t230537[] = {s2_89426, Value(0.25)}; call(G.hit_4131, undefined, t230537, uint32_t(2)); }))) {
{
(void)({ const double t230538 = Jmax(6.0, (num(get(c2_89448, NM(1780), SITE(148580))) - 9.0)); set(c2_89448, NM(1780), Value(t230538), SITE(148581)); t230538; });
(void)({ const Value t230539[] = {s2_89426, TX(14024), TX(2574)}; call(G.note_4191, undefined, t230539, uint32_t(3)); });
}
} else {
{
(void)({ const double t230540 = 0.8; set(c2_89448, NM(1809), Value(t230540), SITE(148582)); t230540; });
(void)({ const Value t230541[] = {s2_89426, TX(14025)}; call(G.note_4191, undefined, t230541, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_89428, NM(88), SITE(148583)), TX(527))) {
{
if (truthy(yes_89427)) {
{
(void)({ const Value t230542[] = {s2_89426, Value(60.0)}; call(G.cash_4284, undefined, t230542, uint32_t(2)); });
(void)f4379(s2_89426, Value((-60.0)), TX(2595));
(void)({ Value t230545 = get(s2_89426, NM(1815), SITE(148584)); ({ const Value t230544 = ({ const Value t230543[] = {s2_89426}; call(G.stamp2_4217, undefined, t230543, uint32_t(1)); }); set(t230545, NM(1945), t230544, SITE(148585)); t230544; }); });
(void)({ const Value t230546[] = {s2_89426, TX(14026), TX(2606)}; call(G.note_4191, undefined, t230546, uint32_t(3)); });
}
} else {
{
(void)({ const double t230547 = 0.0; set(get(s2_89426, NM(1815), SITE(148586)), NM(1945), Value(t230547), SITE(148587)); t230547; });
(void)({ const Value t230548[] = {s2_89426, TX(14027)}; call(G.note_4191, undefined, t230548, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t230549 = equal(get(q2_89428, NM(88), SITE(148588)), TX(957)); !t230549 ? Value(t230549) : yes_89427; }))) {
{
(void)({ const Value t230550[] = {s2_89426}; call(G.evening_4283, undefined, t230550, uint32_t(1)); });
(void)f4379(s2_89426, Value(170.0), TX(2595));
Value c2_89450 = ({ const Value t230551 = get(s2_89426, NM(1371), SITE(148589)); ({ const Value t230552[] = {Value(function(w16105, "", 1, {s2_89426}, 2))}; invoke(t230551, NM(469), SITE(148590), t230552, uint32_t(1)); }); });
(void)({ Value t230554 = get(c2_89450, NM(1824), SITE(148593)); ({ const double t230553 = Jmax(5.0, (num(get(get(c2_89450, NM(1824), SITE(148591)), NM(37), SITE(148592))) - 6.0)); set(t230554, NM(37), Value(t230553), SITE(148594)); t230553; }); });
if (truthy(get(c2_89450, NM(1822), SITE(148595)))) {
(void)({ const Value t230555 = c2_89450; const Value t230557 = get(t230555, NM(1822), SITE(148596)); const Value t230558 = add(t230557, Value(600.0)); set(t230555, NM(1822), t230558, SITE(148597)); t230558; });
}
(void)({ const bool t230559 = true; set(m3_89430, NM(1912), Value(t230559), SITE(148598)); t230559; });
(void)({ const Value t230560[] = {s2_89426, TX(14028)}; call(G.note_4191, undefined, t230560, uint32_t(2)); });
}
}
if (equal(get(q2_89428, NM(88), SITE(148599)), TX(668))) {
{
if (truthy(yes_89427)) {
{
(void)({ const Value t230561[] = {s2_89426, Value(90.0)}; call(G.cash_4284, undefined, t230561, uint32_t(2)); });
(void)f4379(s2_89426, Value((-90.0)), TX(2595));
(void)({ const double t230562 = 1.0; set(get(s2_89426, NM(1815), SITE(148600)), NM(954), Value(t230562), SITE(148601)); t230562; });
(void)({ const Value t230563[] = {s2_89426, TX(14029)}; call(G.note_4191, undefined, t230563, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t230564[] = {s2_89426, Value(0.3)}; call(G.hit_4131, undefined, t230564, uint32_t(2)); }))) {
{
double v_89452 = Jmin(260.0, Jmax(0.0, num(get(s2_89426, NM(861), SITE(148602)))));
(void)f4379(s2_89426, Value((-v_89452)), TX(2595));
(void)({ const Value t230565[] = {s2_89426, glue({TX(14030), ({ const Value t230566[] = {Value(v_89452)}; call(G.money_4124, undefined, t230566, uint32_t(1)); }), TX(14031)}), TX(2574)}; call(G.note_4191, undefined, t230565, uint32_t(3)); });
}
} else {
(void)({ const Value t230567[] = {s2_89426, TX(14032)}; call(G.note_4191, undefined, t230567, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_89428, NM(88), SITE(148603)), TX(14033))) {
{
Value c2_89453 = ({ const Value t230568 = get(s2_89426, NM(1371), SITE(148604)); ({ const Value t230569[] = {Value(function(w16106, "", 1, {s2_89426}, 2))}; invoke(t230568, NM(469), SITE(148605), t230569, uint32_t(1)); }); });
if (truthy(({ const Value t230570 = yes_89427; !truthy(t230570) ? t230570 : c2_89453; }))) {
{
for (Walk t230571(get(c2_89453, NM(1801), SITE(148606))); t230571.next();) { Value x_89456 = t230571.now();
(void)({ const bool t230573 = ({ const bool t230572 = true; set(x_89456, NM(1784), Value(t230572), SITE(148607)); t230572; }); set(x_89456, NM(1763), Value(t230573), SITE(148608)); t230573; });
}
if (truthy(({ const Value t230574[] = {s2_89426, Value(0.16)}; call(G.hit_4131, undefined, t230574, uint32_t(2)); }))) {
{
(void)({ const double t230575 = Jmax(40.0, (num(get(c2_89453, NM(31), SITE(148609))) - 12.0)); set(c2_89453, NM(31), Value(t230575), SITE(148610)); t230575; });
(void)({ const Value t230576[] = {s2_89426, glue({TX(14034), ({ const Value t230577[] = {get(c2_89453, NM(302), SITE(148611))}; call(G.the_4145, undefined, t230577, uint32_t(1)); }), TX(14035)}), TX(2574)}; call(G.note_4191, undefined, t230576, uint32_t(3)); });
}
} else {
(void)({ const Value t230578[] = {s2_89426, glue({TX(14034), ({ const Value t230579[] = {get(c2_89453, NM(302), SITE(148612))}; call(G.the_4145, undefined, t230579, uint32_t(1)); }), TX(14036)})}; call(G.note_4191, undefined, t230578, uint32_t(2)); });
}
}
} else {
(void)({ const Value t230580[] = {s2_89426, TX(14037)}; call(G.note_4191, undefined, t230580, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t230581 = equal(get(q2_89428, NM(88), SITE(148613)), TX(2812)); !t230581 ? Value(t230581) : yes_89427; }))) {
{
(void)({ const Value t230582 = get(s2_89426, NM(1825), SITE(148614)); ({ const Value t230583[] = {get(q2_89428, NM(362), SITE(148615))}; invoke(t230582, NM(5), SITE(148616), t230583, uint32_t(1)); }); });
(void)({ const Value t230584[] = {s2_89426, glue({TX(14038), get(r_89429, NM(304), SITE(148617)), TX(14039), ({ const Value t230585[] = {get(get(q2_89428, NM(362), SITE(148618)), NM(1934), SITE(148619))}; call(G.money_4124, undefined, t230585, uint32_t(1)); }), TX(14040)})}; call(G.note_4191, undefined, t230584, uint32_t(2)); });
}
}
if (truthy(({ const bool t230586 = equal(get(q2_89428, NM(88), SITE(148620)), TX(2814)); !t230586 ? Value(t230586) : yes_89427; }))) {
(void)({ const Value t230590 = ({ const Value t230588 = ({ Arr* t230587 = array(2); spread(t230587, get(s2_89426, NM(527), SITE(148621))); t230587->push(get(q2_89428, NM(470), SITE(148622))); Value{t230587}; }); ({ const Value t230589[] = {Value((-2.0))}; invoke(t230588, NM(358), SITE(148623), t230589, uint32_t(1)); }); }); set(s2_89426, NM(527), t230590, SITE(148624)); t230590; });
}
if (truthy(({ const bool t230591 = equal(get(q2_89428, NM(88), SITE(148625)), TX(2817)); !t230591 ? Value(t230591) : yes_89427; }))) {
{
(void)({ const Value t230592 = get(s2_89426, NM(1600), SITE(148626)); ({ const Value t230593[] = {get(q2_89428, NM(330), SITE(148627))}; invoke(t230592, NM(5), SITE(148628), t230593, uint32_t(1)); }); });
(void)({ const Value t230594[] = {s2_89426, glue({TX(14041), ({ const Value t230595[] = {get(get(get(q2_89428, NM(330), SITE(148629)), NM(907), SITE(148630)), NM(302), SITE(148631))}; call(G.a_4148, undefined, t230595, uint32_t(1)); }), TX(2582), ({ const Value t230596[] = {get(get(q2_89428, NM(330), SITE(148632)), NM(631), SITE(148633))}; call(G.money_4124, undefined, t230596, uint32_t(1)); }), TX(2621)})}; call(G.note_4191, undefined, t230594, uint32_t(2)); });
}
}
if (equal(get(q2_89428, NM(88), SITE(148634)), TX(2819))) {
(void)({ Value t230598 = get(s2_89426, NM(1815), SITE(148635)); ({ const double t230597 = 1.0; put(t230598, add(TX(452), get(s2_89426, NM(510), SITE(148636))), Value(t230597)); t230597; }); });
}
if (truthy(({ const bool t230599 = equal(get(q2_89428, NM(88), SITE(148637)), TX(2819)); !t230599 ? Value(t230599) : yes_89427; }))) {
{
(void)({ const Value t230600[] = {s2_89426, Value(1.0)}; call(G.known2_4195, undefined, t230600, uint32_t(2)); });
(void)({ const Value t230601[] = {s2_89426, TX(14042)}; call(G.note_4191, undefined, t230601, uint32_t(2)); });
}
}
if (truthy(({ const bool t230602 = equal(get(q2_89428, NM(88), SITE(148638)), TX(2813)); !t230602 ? Value(t230602) : yes_89427; }))) {
{
(void)({ const Value t230603[] = {s2_89426, Value(5.0)}; call(G.cash_4284, undefined, t230603, uint32_t(2)); });
(void)f4379(s2_89426, Value((-5.0)), TX(2595));
(void)({ const Value t230607 = ({ const Value t230604[] = {Value(({ Value t230606 = element(get(({ Value t230605 = G.T3_4140; element(t230605, get(r_89429, NM(302), SITE(148639))); }), NM(1774), SITE(148640)), 0.0); (num(t230606) * num(get(r_89429, NM(829), SITE(148641)))); }))}; call(G.r2_4121, undefined, t230604, uint32_t(1)); }); set(m3_89430, NM(1102), t230607, SITE(148642)); t230607; });
(void)({ const Value t230608[] = {s2_89426, glue({TX(14043), get(r_89429, NM(304), SITE(148643)), TX(14044), ({ const Value t230609[] = {get(m3_89430, NM(1102), SITE(148644))}; call(G.sec4_4126, undefined, t230609, uint32_t(1)); }), TX(14045), ({ const Value t230610[] = {r_89429}; call(G.he_4186, undefined, t230610, uint32_t(1)); }), TX(14046)})}; call(G.note_4191, undefined, t230608, uint32_t(2)); });
}
}
if (truthy(({ const bool t230611 = equal(get(q2_89428, NM(88), SITE(148645)), TX(2818)); !t230611 ? Value(t230611) : yes_89427; }))) {
{
(void)({ const Value t230613 = ({ const Value t230612[] = {add(get(s2_89426, NM(1862), SITE(148646)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp28_4120, undefined, t230612, uint32_t(3)); }); set(s2_89426, NM(1862), t230613, SITE(148647)); t230613; });
(void)({ const Value t230614[] = {s2_89426, Value(1.5)}; call(G.known2_4195, undefined, t230614, uint32_t(2)); });
(void)({ const Value t230615[] = {s2_89426, TX(14047)}; call(G.note_4191, undefined, t230615, uint32_t(2)); });
}
}
if (truthy(({ const bool t230616 = equal(get(q2_89428, NM(88), SITE(148648)), TX(2615)); !t230616 ? Value(t230616) : yes_89427; }))) {
{
(void)({ const Value t230617[] = {s2_89426, Value(400.0)}; call(G.cash_4284, undefined, t230617, uint32_t(2)); });
(void)f4379(s2_89426, Value((-400.0)), TX(2595));
(void)({ Value t230620 = get(s2_89426, NM(1815), SITE(148649)); ({ const Value t230619 = add(({ const Value t230618[] = {s2_89426}; call(G.stamp2_4217, undefined, t230618, uint32_t(1)); }), Value(4.0)); set(t230620, NM(1953), t230619, SITE(148650)); t230619; }); });
}
}
if (equal(get(q2_89428, NM(88), SITE(148651)), TX(4340))) {
{
if (truthy(yes_89427)) {
{
Value c2_89457 = ({ const Value t230625 = ({ const Value t230621 = get(s2_89426, NM(1371), SITE(148652)); ({ const Value t230622[] = {Value(function(w16108, "", 1, {s2_89426}, 2))}; invoke(t230621, NM(469), SITE(148653), t230622, uint32_t(1)); }); }); truthy(t230625) ? t230625 : ({ const Value t230623 = get(s2_89426, NM(1371), SITE(148654)); ({ const Value t230624[] = {Value(function(w16110, "", 1, {s2_89426}, 2))}; invoke(t230623, NM(469), SITE(148655), t230624, uint32_t(1)); }); }); });
if (truthy(({ const Value t230626 = c2_89457; !truthy(t230626) ? t230626 : get(s2_89426, NM(1849), SITE(148656)); }))) {
(void)({ const Value t230627 = G.A2_4285; ({ const Value t230628[] = {s2_89426, get(c2_89457, NM(1), SITE(148657))}; invoke(t230627, NM(494), SITE(148658), t230628, uint32_t(2)); }); });
}
(void)({ const double t230629 = Jmax(0.0, (num(get(m3_89430, NM(1909), SITE(148659))) - 1.0)); set(m3_89430, NM(1909), Value(t230629), SITE(148660)); t230629; });
}
}
}
}
return undefined;
}
// function 141131
Value w16108(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89426 = c.fn->held_()[0];  Value c3_89458 = c[0]; 
return ({ const bool t230651 = (!truthy(get(c3_89458, NM(1804), SITE(148680))) && ({ Value t230648 = get(c3_89458, NM(901), SITE(148681)); less(t230648, ({ const Value t230647[] = {s2_89426}; call(G.stamp2_4217, undefined, t230647, uint32_t(1)); }), 2); })); !t230651 ? Value(t230651) : ({ const Value t230649 = get(c3_89458, NM(1801), SITE(148682)); ({ const Value t230650[] = {Value(function(w16109, "", 1, {}, 2))}; invoke(t230649, NM(8), SITE(148683), t230650, uint32_t(1)); }); }); });
}
// function 142300
Value w16185(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_89621 = c.fn->held_()[0]; const Value s2_89622 = c.fn->held_()[1];  Value v_89624 = c[0]; 
return ({ const Value t231004[] = {(truthy(get(q2_89621, NM(887), SITE(149057))) ? v_89624 : ({ const Value t231005[] = {s2_89622, v_89624}; call(G.pays_4327, undefined, t231005, uint32_t(2)); }))}; call(G.money_4124, undefined, t231004, uint32_t(1)); });
}
// function 142453
Value w16290(const Call& c) { Globals& G = *now_; (void)c;   Box* i_89825 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_89826 = c.fn->held_()[1]; const Value s2_89824 = c.fn->held_()[2];  Value q2_89831 = c[0]; Value n3_89832 = c[1]; 
return ({ const Value t231989[] = {get(q2_89831, NM(304), SITE(150062)), listed({TX(14413), i_89825->v, n3_89832}), made(SHAPE(2299), {p_89826, n3_89832, (less(p_89826, get(s2_89824, NM(861), SITE(150065)), 1) ? TX(2963) : (less(lengthOf(get(s2_89824, NM(1371), SITE(150063)), SITE(150064)), Value(3.0), 1) ? TX(14420) : TX(26)))})}; call(G.ch_4333, undefined, t231989, uint32_t(3)); });
}
// LIVE 143447
Value w16431(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE4_4383;
}
// function 145114
Value w16662(const Call& c) { (void)c;   const double x_90717 = num(c.fn->held_()[0]);  Value p_90721 = c[0]; 
return ({ const Value t234290 = p_90721; ({ const Value t234291[] = {Value((x_90717 + 0.22)), Value(1.24), Value(function(w16663, "", 1, {}, 2))}; invoke(t234290, NM(546), SITE(152320), t234291, uint32_t(3)); }); });
}
// function 145233
Value w16705(const Call& c) { (void)c;      
return Value(1.0);
}
// fits2 145815
Value w16792(const Call& c) { (void)c;     Value G14_90927 = c[0]; 
return Value(!equal(get(G14_90927, NM(9), SITE(152791)), TX(1298)));
}
// function 146444
Value w16847(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91071 = c.fn->held_()[0];  Value p_91072 = c[0]; 
return ({ const Value t235354[] = {p_91072, get(c2_91071, NM(89), SITE(153082)), get(c2_91071, NM(283), SITE(153083))}; call(G.boiler_4522, undefined, t235354, uint32_t(3)); });
}
// extras 146782
Value w16934(const Call& c) { (void)c;      
return undefined;
}
// fell 147321
Value w17018(const Call& c) { Globals& G = *now_; (void)c;     Value d_91518 = c[0]; 
return made(SHAPE(2372), {glue({(equal(get(d_91518, NM(88), SITE(153919)), TX(4091)) ? TX(15005) : ({ const Value t236633 = get(({ Value t236632 = G.DOOMED_159; element(t236632, get(d_91518, NM(88), SITE(153916))); }), NM(165), SITE(153917)); ({ const Value t236634[] = {regex(TX(15006), ""), TX(1529)}; invoke(t236633, NM(1653), SITE(153918), t236634, uint32_t(2)); }); })), TX(15007)}), (equal(get(d_91518, NM(2105), SITE(153923)), TX(2727)) ? listed({({ Obj* t236635 = object(6); copyInto(t236635, d_91518); t236635->put(NM(534), TX(1928)); t236635->put(NM(906), TX(3796)); t236635->put(NM(292), ({ const Value t236636 = get(d_91518, NM(292), SITE(153920)); !t236636.none() ? t236636 : Value(14.0); })); t236635->put(NM(603), Value(0.0)); t236635->put(NM(866), Value(function(w17019, "play", 1, {d_91518}, 2))); Value{t236635}; })}) : (equal(get(d_91518, NM(2105), SITE(153922)), TX(2607)) ? listed({({ Obj* t236637 = object(6); copyInto(t236637, d_91518); t236637->put(NM(534), TX(1928)); t236637->put(NM(906), TX(15008)); t236637->put(NM(292), Value(15.0)); t236637->put(NM(603), Value(0.0)); t236637->put(NM(866), Value(function(w17020, "play", 1, {d_91518}, 2))); Value{t236637}; })}) : listed({({ Obj* t236638 = object(5); copyInto(t236638, d_91518); t236638->put(NM(534), (equal(get(d_91518, NM(2105), SITE(153921)), TX(2553)) ? TX(2707) : TX(1928))); t236638->put(NM(906), TX(3061)); t236638->put(NM(292), Value(15.0)); t236638->put(NM(866), Value(function(w17021, "play", 1, {d_91518}, 2))); Value{t236638}; })})))});
}
// lean3 148181
Value w17070(const Call& c) { (void)c;     Value G14_91661 = c[0]; 
return (equal(get(G14_91661, NM(9), SITE(154067)), TX(1239)) ? add(get(G14_91661, NM(1805), SITE(154058)), Value(0.5)) : Value((truthy(({ const Value t236868 = get(G14_91661, NM(660), SITE(154064)); !truthy(t236868) ? t236868 : ({ const Value t236867 = get(G14_91661, NM(2027), SITE(154065)); truthy(t236867) ? t236867 : Value(less(get(G14_91661, NM(1805), SITE(154066)), Value(0.4), 1)); }); })) ? (num(get(G14_91661, NM(171), SITE(154059))) - 0.2) : (truthy(get(G14_91661, NM(660), SITE(154063))) ? (num(get(G14_91661, NM(1805), SITE(154060))) - 0.55) : ({ double t236866 = (num(get(G14_91661, NM(646), SITE(154061))) - 0.15); Jmin(t236866, num(add(get(G14_91661, NM(1805), SITE(154062)), Value(0.62)))); })))));
}
// function 148872
Value w17116(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91773 = c[0]; 
return ({ const Value t237046[] = {p2_91773}; call(G.creeper_3717, undefined, t237046, uint32_t(1)); });
}
// function 148998
Value w17157(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91885 = c[0]; 
const Value t237319 = c2_91885; needObject(t237319); Value P14_91886 = get(t237319, NM(99), SITE(154431)); Value G14_91887 = get(t237319, NM(540), SITE(154432)); Value r_91888 = get(get(G14_91887, NM(473), SITE(154433)), NM(313), SITE(154434)); double e_91889 = (num(get(P14_91886, NM(37), SITE(154435))) - 0.7); double a2_91890 = (({ Value t237320 = get(P14_91886, NM(127), SITE(154436)); (num(t237320) - (num(get(G14_91887, NM(11), SITE(154437))) / 2.0)); }) + 0.1); Value k_91891 = ({ const Value t237321[] = {TX(955), Value(e_91889), made(SHAPE(801), {made(SHAPE(173), {Value(1.0)})})}; construct(G.Way2_4397, t237321, uint32_t(3)); }); Value h4_91892 = ({ const Value t237322[] = {TX(2707), get(P14_91886, NM(562), SITE(154438))}; construct(G.Way2_4397, t237322, uint32_t(2)); });
(void)({ const Value t237325 = ({ const Value t237323 = k_91891; ({ const Value t237324[] = {Value(a2_91890), Value(1.0)}; invoke(t237323, NM(895), SITE(154439), t237324, uint32_t(2)); }); }); ({ const Value t237326[] = {Value(1.0)}; invoke(t237325, NM(117), SITE(154440), t237326, uint32_t(1)); }); });
Value t0_91893 = get(k_91891, NM(89), SITE(154441));
(void)({ const Value t237331 = ({ const Value t237329 = ({ const Value t237327 = k_91891; ({ const Value t237328[] = {TX(803), Value(3.0)}; invoke(t237327, NM(899), SITE(154442), t237328, uint32_t(2)); }); }); ({ const Value t237330[] = {Value(e_91889), Value(1.2)}; invoke(t237329, NM(895), SITE(154443), t237330, uint32_t(2)); }); }); ({ const Value t237332[] = {Value(1.0)}; invoke(t237331, NM(85), SITE(154444), t237332, uint32_t(1)); }); });
Value t1_91894 = get(k_91891, NM(89), SITE(154445));
Value k2_91895 = ({ const Value t237333[] = {TX(955), Value(e_91889), made(SHAPE(2399), {add(t1_91894, Value(1.0)), Value(1.0)})}; construct(G.Way2_4397, t237333, uint32_t(3)); });
(void)({ const Value t237336 = ({ const Value t237334 = k2_91895; ({ const Value t237335[] = {Value(a2_91890), Value(1.1)}; invoke(t237334, NM(895), SITE(154446), t237335, uint32_t(2)); }); }); ({ const Value t237337[] = {Value(1.0)}; invoke(t237336, NM(117), SITE(154447), t237337, uint32_t(1)); }); });
Value t2_91896 = get(k2_91895, NM(89), SITE(154448));
(void)({ const Value t237342 = ({ const Value t237340 = ({ const Value t237338 = k2_91895; ({ const Value t237339[] = {TX(803), Value(3.4)}; invoke(t237338, NM(899), SITE(154449), t237339, uint32_t(2)); }); }); ({ const Value t237341[] = {Value(e_91889), Value(1.2)}; invoke(t237340, NM(895), SITE(154450), t237341, uint32_t(2)); }); }); ({ const Value t237343[] = {Value(1.0)}; invoke(t237342, NM(85), SITE(154451), t237343, uint32_t(1)); }); });
(void)({ const Value t237356 = ({ const Value t237354 = ({ const Value t237352 = ({ const Value t237350 = ({ const Value t237348 = ({ const Value t237346 = ({ const Value t237344 = h4_91892; ({ const Value t237345[] = {t0_91893}; invoke(t237344, NM(912), SITE(154452), t237345, uint32_t(1)); }); }); ({ const Value t237347[] = {Value((-1.0))}; invoke(t237346, NM(117), SITE(154453), t237347, uint32_t(1)); }); }); ({ const Value t237349[] = {TX(773), Value(2.4)}; invoke(t237348, NM(899), SITE(154454), t237349, uint32_t(2)); }); }); ({ const Value t237351[] = {t2_91896}; invoke(t237350, NM(912), SITE(154455), t237351, uint32_t(1)); }); }); ({ const Value t237353[] = {Value((-1.0))}; invoke(t237352, NM(117), SITE(154456), t237353, uint32_t(1)); }); }); ({ const Value t237355[] = {TX(484), Value(2.6)}; invoke(t237354, NM(899), SITE(154457), t237355, uint32_t(2)); }); }); invoke(t237356, NM(85), SITE(154458), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(k2_91895, NM(89), SITE(154459)), listed({listed({add(t0_91893, Value(0.3)), TX(955), TX(15052)}), listed({add(t2_91896, Value(1.0)), TX(2707), TX(15053)})}), listed({listed({Value(0.0), TX(4088), Value((-6.0)), Value(0.15), t0_91893}), listed({add(t1_91894, Value(1.0)), TX(4088), Value((-6.0)), Value(0.15), t2_91896})}), Value(function(w17158, "at", 1, {t1_91894, k_91891, k2_91895, h4_91892, r_91888, G14_91887, c2_91885}, 0))});
}
// function 149028
Value w17165(const Call& c) { (void)c;   const Value u_91911 = c.fn->held_()[0]; const Value t_91908 = c.fn->held_()[1];  Value p_91912 = c[0]; 
return ({ const Value t237396 = p_91912; ({ const Value t237397[] = {u_91911, Value(0.0), Value(function(w17166, "", 1, {t_91908}, 2))}; invoke(t237396, NM(546), SITE(154486), t237397, uint32_t(3)); }); });
}
// at 149049
Value w17173(const Call& c) { (void)c;   const Value h4_91930 = c.fn->held_()[0]; const Value k_91929 = c.fn->held_()[1];  Value t_91933 = c[0]; 
return made(SHAPE(2351), {({ const Value t237452 = h4_91930; ({ const Value t237453[] = {t_91933}; invoke(t237452, NM(6), SITE(154528), t237453, uint32_t(1)); }); }), listed({({ const Value t237454 = k_91929; ({ const Value t237455[] = {t_91933}; invoke(t237454, NM(6), SITE(154529), t237455, uint32_t(1)); }); })})});
}
// function 149169
Value w17214(const Call& c) { (void)c;     Value c2_92035 = c[0]; 
return get(c2_92035, NM(1284), SITE(154732));
}
// function 149337
Value w17241(const Call& c) { (void)c;   const Value file2_92072 = c.fn->held_()[0];  Value r_92076 = c[0]; 
if (!truthy(get(r_92076, NM(1228), SITE(154835)))) {
throw Thrown{({ Value t237807 = add(file2_92072, TX(335)); add(t237807, get(r_92076, NM(2350), SITE(154836))); })};
}
return ({ const Value t237808 = r_92076; invoke(t237808, NM(3380), SITE(154837), nullptr, uint32_t(0)); });
}
// gain 149617
Value w17263(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(310), SITE(155049))) ? ({ double t238050 = (num(get(get(self, NM(310), SITE(155045)), NM(308), SITE(155046))) / 0.8); (t238050 * num(get(get(self, NM(310), SITE(155047)), NM(2188), SITE(155048)))); }) : 0.0));
}
// drop 149796
Value w17293(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_92246 = c[0]; Value t238351 = c[1]; if (t238351.undef()) t238351 = Value(0.06); Value s2_92247 = t238351; 
(void)({ const Value t238352 = get(self, NM(1331), SITE(155303)); ({ const Value t238353[] = {v_92246}; invoke(t238352, NM(611), SITE(155304), t238353, uint32_t(1)); }); });
if (truthy(({ const bool t238354 = !truthy(get(v_92246, NM(823), SITE(155305))); t238354 ? Value(t238354) : get(v_92246, NM(905), SITE(155306)); }))) {
return undefined;
}
Value a2_92248 = get(get(v_92246, NM(3374), SITE(155307)), NM(3375), SITE(155308));
{ try {
if (({ Value t238356 = get(v_92246, NM(320), SITE(155309)); less(t238356, add(a2_92248, Value(0.005)), 1); })) {
{
(void)({ const Value t238357 = null; set(get(v_92246, NM(823), SITE(155310)), NM(3405), t238357, SITE(155311)); t238357; });
(void)({ const Value t238358 = get(v_92246, NM(823), SITE(155312)); invoke(t238358, NM(921), SITE(155313), nullptr, uint32_t(0)); });
(void)({ const Value t238359 = get(v_92246, NM(362), SITE(155314)); invoke(t238359, NM(3312), SITE(155315), nullptr, uint32_t(0)); });
(void)({ const bool t238360 = true; set(v_92246, NM(905), Value(t238360), SITE(155316)); t238360; });
return undefined;
}
}
(void)({ const Value t238361 = get(get(v_92246, NM(362), SITE(155317)), NM(720), SITE(155318)); ({ const Value t238362[] = {a2_92248}; invoke(t238361, NM(3376), SITE(155319), t238362, uint32_t(1)); }); });
(void)({ const Value t238363 = get(get(v_92246, NM(362), SITE(155320)), NM(720), SITE(155321)); ({ const Value t238364[] = {get(v_92246, NM(590), SITE(155322)), a2_92248}; invoke(t238363, NM(3400), SITE(155323), t238364, uint32_t(2)); }); });
(void)({ const Value t238365 = get(get(v_92246, NM(362), SITE(155324)), NM(720), SITE(155325)); ({ const Value t238366[] = {Value(0.0), add(a2_92248, s2_92247)}; invoke(t238365, NM(3401), SITE(155326), t238366, uint32_t(2)); }); });
(void)({ const Value t238367 = get(v_92246, NM(823), SITE(155327)); ({ const Value t238368[] = {add(add(a2_92248, s2_92247), Value(0.02))}; invoke(t238367, NM(921), SITE(155328), t238368, uint32_t(1)); }); });
}
 catch (Thrown& t238355) { (void)t238355; 
} }
return undefined;
}
// function 150028
Value w17319(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_92310 = c[0]; 
return ({ const Value t238673 = p_92310; ({ const Value t238674[] = {add(get(get(self, NM(560), SITE(155661)), NM(562), SITE(155662)), Value(0.4)), Value(1.5), Value(function(w17320, "", 1, {}, 2))}; invoke(t238673, NM(546), SITE(155663), t238674, uint32_t(3)); }); });
}
// function 150356
Value w17376(const Call& c) { (void)c;   const Value G14_92432 = c.fn->held_()[0]; const double up6_92440 = num(c.fn->held_()[1]);  Value p2_92487 = c[0]; 
return ({ const Value t239484 = p2_92487; ({ const Value t239485[] = {get(G14_92432, NM(1805), SITE(156445)), Value(0.0), Value(function(w17377, "", 1, {Value(up6_92440), G14_92432}, 2))}; invoke(t239484, NM(546), SITE(156446), t239485, uint32_t(3)); }); });
}
// function 150636
Value w17437(const Call& c) { (void)c;   const Value id_92641 = c.fn->held_()[0];  Value c3_92651 = c[0]; 
return Value(({ Value t239910 = get(c3_92651, NM(1), SITE(156895)); equal(t239910, Value(num(id_92641))); }));
}
// function 150831
Value w17468(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_92740 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_92741 = c[0]; 
(void)({ const Value t240127 = p2_92741; ({ const Value t240128[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t240129 = listed({TX(3851), TX(2398), TX(3852), TX(3561)}); element(t240129, n3_92740->v); }), G.INK15_4699, Value(0.01)}; invoke(t240127, NM(313), SITE(157101), t240128, uint32_t(7)); }); });
(void)({ const Value t240130 = p2_92741; ({ const Value t240131[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(3828), Value(0.0)}; invoke(t240130, NM(313), SITE(157102), t240131, uint32_t(6)); }); });
return undefined;
}
// done 151390
Value w17558(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t240620 = self; invoke(t240620, NM(609), SITE(157482), nullptr, uint32_t(0)); });
}
// function 151852
Value w17620(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_93239 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_93240 = c[0]; 
Value A3_93241 = ({ Value t241220 = G.ART_1142; element(t241220, get(q2_93240, NM(302), SITE(157774))); }); double x_93242 = ({ Value t241221 = a2_93239->v; (num(t241221) - num(get(A3_93241, NM(171), SITE(157775)))); }); Value m3_93243 = ({ Value t241222 = a2_93239->v; add(t241222, Value((num(lengthOf(A3_93241, SITE(157776))) / 2.0))); });
(void)(a2_93239->v = ({ Value t241223 = a2_93239->v; add(t241223, add(lengthOf(A3_93241, SITE(157777)), Value(1.05))); }));
return ({ Obj* t241224 = object(4); copyInto(t241224, q2_93240); t241224->put(NM(0), Value(x_93242)); t241224->put(NM(361), m3_93243); t241224->put(NM(1361), A3_93241); Value{t241224}; });
}
// land 152993
Value f17753(double i_93860) { Globals& G = *now_; 
double s2_93861 = double(i32((i_93860 / 10.0)) | i32(0.0)); double q2_93862 = Jmod(i_93860, 10.0);
return ({ const Value t243039[] = {f17752(s2_93861), Value((num(element(G.LOTTIME_4802, s2_93861)) - 0.02)), Value(((q2_93862 + 1.0) / 10.0))}; call(G.mix34_4808, undefined, t243039, uint32_t(3)); });
}
// sheet9 153055
Value w17772(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_93911 = num(c.fn->held_()[0]); const double h4_93912 = num(c.fn->held_()[1]);  Value r_93940 = c[0]; Value col_93941 = c[1]; Value z_93942 = c[2]; Value more7_93943 = c[3]; 
return ({ const Value t243137 = self; ({ const Value t243138[] = {Value(2.0), z_93942, Value(function(w17773, "", 1, {Value(w_93911), Value(h4_93912), col_93941, more7_93943, r_93940}, 2))}; invoke(t243137, NM(1206), SITE(159316), t243138, uint32_t(3)); }); });
}
// function 153521
Value w17842(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W6_94140 = num(c.fn->held_()[0]); const double H5_94141 = num(c.fn->held_()[1]); const double r_94142 = num(c.fn->held_()[2]); const Value q2_94132 = c.fn->held_()[3]; const Value tip2_94139 = c.fn->held_()[4]; const Value arm3_94133 = c.fn->held_()[5];  Value p3_94146 = c[0]; 
(void)({ const Value t243719 = p3_94146; ({ const Value t243720[] = {Value(W6_94140), Value(0.0), Value(function(w17843, "", 1, {Value(W6_94140), Value(H5_94141), Value(r_94142), q2_94132, tip2_94139, arm3_94133, self}, 2)), Value((((-num(tip2_94139)) * M_PI) / 2.0))}; invoke(t243719, NM(546), SITE(159751), t243720, uint32_t(4)); }); });
return undefined;
}
// bands 153864
Value w17881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94341 = c[0]; Value a2_94342 = c[1]; Value b_94343 = c[2]; Value sway_94344 = c[3]; 
double n3_94345 = Jmin(10.0, num(lengthOf(get(get(self, NM(285), SITE(160046)), NM(2145), SITE(160047)), SITE(160048))));
(void)({ const Value t244192 = p_94341; ({ const Value t244193[] = {a2_94342, b_94343, Value(function(w17882, "", 1, {Value(n3_94345)}, 2)), sway_94344}; invoke(t244192, NM(546), SITE(160049), t244193, uint32_t(4)); }); });
return undefined;
}
// pumpAt 154024
Value w17907(const Call& c) { Globals& G = *now_; (void)c;     Value p_94469 = c[0]; Value a2_94470 = c[1]; Value n3_94471 = c[2]; Value t244400 = c[3]; if (t244400.undef()) t244400 = Value((G.BACK5_4882 - 0.06)); Value y_94472 = t244400; 
return ({ const Value t244401 = p_94469; ({ const Value t244402[] = {a2_94470, y_94472, Value(function(w17908, "", 1, {n3_94471}, 2))}; invoke(t244401, NM(546), SITE(160174), t244402, uint32_t(3)); }); });
}
// live 154271
Value w17934(const Call& c) { Globals& G = *now_; (void)c;     Value p_94595 = c[0]; Value t_94596 = c[1]; 
bool dead2_94597 = less(t_94596, Value(1.9), 1); Value on13_94598 = ({ const Value t244782[] = {Value((1.0 - ((num(t_94596) - 1.9) * 6.0)))}; call(G.clamp49_4879, undefined, t244782, uint32_t(1)); }); double hit2_94599 = ({ double t244783 = (1.0 - (std::fabs((num(t_94596) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t244783), (1.0 - (std::fabs((num(t_94596) - 4.37)) * 9.0))); });
(void)({ const Value t244784[] = {p_94595, Value(3.95), TX(2511), made(SHAPE(2491), {t_94596, Value((-1.0)), (less(t_94596, Value(5.0), 0) ? TX(952) : TX(936)), (less(t_94596, Value(5.0), 0) ? Value(0.0) : TX(704))})}; call(G.man2_4888, undefined, t244784, uint32_t(4)); });
(void)({ const Value t244785[] = {p_94595, Value(1.55), TX(15708), made(SHAPE(2492), {TX(3785), TX(15709), TX(14765), Value(1.0), TX(15710), TX(14764), G.L_4886, t_94596, TX(640), (less(t_94596, Value(3.2), 0) ? made(SHAPE(1102), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t244786[] = {Value((num(t_94596) * 13.0))}; call(G.sin9_4883, undefined, t244786, uint32_t(1)); }))) * (dead2_94597 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_94596, Value(4.9), 0) ? made(SHAPE(1102), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit2_94599)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1102), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t244787[] = {Value((num(t_94596) * 9.0))}; call(G.sin9_4883, undefined, t244787, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_4888, undefined, t244785, uint32_t(4)); });
(void)({ const Value t244788 = p_94595; ({ const Value t244789[] = {Value(1.85), Value(0.0), Value(function(w17935, "", 1, {Value(dead2_94597), Value(hit2_94599), on13_94598}, 2))}; invoke(t244788, NM(546), SITE(160325), t244789, uint32_t(3)); }); });
if (dead2_94597) {
(void)({ const Value t244790[] = {p_94595, t_94596, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t244791[] = {Value(((num(t_94596) - 1.9) * 2.0))}; call(G.clamp49_4879, undefined, t244791, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_4895, undefined, t244790, uint32_t(11)); });
}
return undefined;
}
// function 154411
Value w17960(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94637 = c.fn->held_()[0];  Value p2_94647 = c[0]; 
(void)({ const Value t244933[] = {p2_94647}; call(G.bench_3734, undefined, t244933, uint32_t(1)); });
(void)({ const Value t244934 = p2_94647; ({ const Value t244935[] = {Value(0.5), Value(0.88), Value(function(w17961, "", 1, {q2_94637}, 2)), Value(0.0), Value(0.72)}; invoke(t244934, NM(546), SITE(160388), t244935, uint32_t(5)); }); });
(void)({ const Value t244936 = p2_94647; ({ const Value t244937[] = {Value(1.2), Value(0.88), Value(function(w17962, "", 1, {}, 2))}; invoke(t244936, NM(546), SITE(160389), t244937, uint32_t(3)); }); });
return undefined;
}
// live 154883
Value w18043(const Call& c) { Globals& G = *now_; (void)c;     Value p_94852 = c[0]; Value t_94853 = c[1]; 
(void)({ const Value t245482 = p_94852; ({ const Value t245483[] = {Value(4.35), Value(0.0), Value(function(w18044, "", 1, {}, 2))}; invoke(t245482, NM(546), SITE(160607), t245483, uint32_t(3)); }); });
(void)({ const Value t245484[] = {p_94852, Value(1.3), TX(3060), made(SHAPE(2521), {TX(15801), Value(1.0), TX(3778), t_94853, made(SHAPE(1115), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_4888, undefined, t245484, uint32_t(4)); });
(void)({ const Value t245485 = p_94852; ({ const Value t245486[] = {Value(2.0), Value(0.0), Value(function(w18046, "", 1, {}, 2))}; invoke(t245485, NM(546), SITE(160608), t245486, uint32_t(3)); }); });
Value w_94854 = ({ const Value t245487[] = {t_94853, Value(4.2), Value(4.6)}; call(G.st3_4835, undefined, t245487, uint32_t(3)); });
(void)({ const Value t245488[] = {p_94852, Value(3.35), TX(15802), ({ Obj* t245489 = object(2); t245489->put(NM(89), t_94853); copyInto(t245489, (less(t_94853, Value(4.2), 0) ? made(SHAPE(793), {made(SHAPE(1104), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t245490[] = {Value((num(t_94853) * 2.0))}; call(G.sin9_4883, undefined, t245490, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_94853, Value(7.0), 0) ? made(SHAPE(793), {made(SHAPE(1104), {listed({({ const Value t245491[] = {Value(0.36), Value(0.05), w_94854}; call(G.mix37_4880, undefined, t245491, uint32_t(3)); }), ({ const Value t245492[] = {Value(0.12), Value(0.22), w_94854}; call(G.mix37_4880, undefined, t245492, uint32_t(3)); })}), listed({({ const Value t245493[] = {Value(0.34), Value((-0.04)), w_94854}; call(G.mix37_4880, undefined, t245493, uint32_t(3)); }), ({ const Value t245494[] = {Value((-0.06)), Value(0.22), w_94854}; call(G.mix37_4880, undefined, t245494, uint32_t(3)); })}), Value((0.06 + ({ double t245496 = (0.12 * num(({ const Value t245495[] = {Value((num(t_94853) * 5.0))}; call(G.sin9_4883, undefined, t245495, uint32_t(1)); }))); (t245496 * (less(t_94853, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(793), {made(SHAPE(3), {listed({({ const Value t245497[] = {Value(0.05), Value(0.42), ({ const Value t245498[] = {t_94853, Value(7.0), Value(7.5)}; call(G.st3_4835, undefined, t245498, uint32_t(3)); })}; call(G.mix37_4880, undefined, t245497, uint32_t(3)); }), ({ const Value t245499[] = {Value(0.22), Value((-0.05)), ({ const Value t245500[] = {t_94853, Value(7.0), Value(7.5)}; call(G.st3_4835, undefined, t245500, uint32_t(3)); })}; call(G.mix37_4880, undefined, t245499, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t245489}; })}; call(G.man2_4888, undefined, t245488, uint32_t(4)); });
(void)({ const Value t245501 = p_94852; ({ const Value t245502[] = {Value(8.3), Value(0.0), Value(function(w18047, "", 1, {t_94853}, 2))}; invoke(t245501, NM(546), SITE(160609), t245502, uint32_t(3)); }); });
(void)({ const Value t245503[] = {p_94852, Value(9.35), TX(732), made(SHAPE(2502), {t_94853, Value((-1.0)), (less(t_94853, Value(3.6), 0) ? TX(773) : TX(803))})}; call(G.man2_4888, undefined, t245503, uint32_t(4)); });
for (Walk t245504(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t245504.next();) { const Value t245505 = listOf(t245504.now()); Value a2_94862 = element(t245505, 0.0); Value k_94863 = element(t245505, 1.0);
{
double u_94864 = ((num(t_94853) - num(a2_94862)) / 2.8);
if (((u_94864 > 0.0) && (u_94864 < 1.0))) {
(void)({ const Value t245506[] = {p_94852, Value(7.8), Value(0.24), Value(function(w18048, "", 2, {Value(u_94864), k_94863}, 2))}; call(G.px2_4761, undefined, t245506, uint32_t(4)); });
}
}
}
return undefined;
}
// constructor 155241
Value w18102(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_95006 = c[0]; 
(void)({ const Value t245971[] = {app_95006, TX(15880), Value(array())}; superCall(self, c.fn, t245971, uint32_t(3), fresh); });
(void)({ const Value t245972 = get(self, NM(259), SITE(160778)); ({ const Value t245973[] = {TX(15399), TX(15600)}; invoke(t245972, NM(2217), SITE(160779), t245973, uint32_t(2)); }); });
(void)({ const Value t245974 = self; invoke(t245974, NM(2147), SITE(160780), nullptr, uint32_t(0)); });
return self;
}
// open 155421
Value w18144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246222 = ({ const Value t246220 = get(get(self, NM(3282), SITE(161022)), NM(1642), SITE(161023)); ({ const Value t246221[] = {TX(4414), null}; invoke(t246220, NM(325), SITE(161024), t246221, uint32_t(2)); }); }); set(self, NM(283), t246222, SITE(161025)); t246222; });
if (truthy(({ const Value t246224 = get(self, NM(283), SITE(161026)); !truthy(t246224) ? t246224 : Value(({ Value t246223 = get(get(self, NM(283), SITE(161027)), NM(321), SITE(161028)); !equal(t246223, Value(G.VERSION_4117)); })); }))) {
(void)({ const Value t246225 = f4557(get(self, NM(283), SITE(161029))); set(self, NM(283), t246225, SITE(161030)); t246225; });
}
if (truthy(get(self, NM(283), SITE(161031)))) {
(void)f4551(get(self, NM(283), SITE(161032)));
}
(void)({ const Value t246226 = self; invoke(t246226, NM(877), SITE(161033), nullptr, uint32_t(0)); });
(void)({ const Value t246227 = listed({TX(2713)}); set(self, NM(6), t246227, SITE(161034)); t246227; });
if (truthy(({ Value t246229; t246229 = ({ const Value t246231 = ({ const Value t246230 = get(self, NM(283), SITE(161035)); if (t246230.none()) goto L246228; get(t246230, NM(1899), SITE(161036)); }); if (t246231.none()) goto L246228; get(t246231, NM(1116), SITE(161037)); }); L246228: t246229; }))) {
{
(void)eraseName(get(get(self, NM(283), SITE(161038)), NM(1899), SITE(161039)), NM(1116));
(void)({ const Value t246233 = ({ Value t246232 = get(self, NM(283), SITE(161040)); f4509(t246232, made(SHAPE(2530), {null, Value(0.0)})); }); set(self, NM(283), t246233, SITE(161041)); t246233; });
(void)({ const Value t246234 = self; invoke(t246234, NM(54), SITE(161042), nullptr, uint32_t(0)); });
(void)({ const Value t246235 = TX(15908); set(self, NM(1639), t246235, SITE(161043)); t246235; });
}
}
(void)({ const Value t246236 = null; set(self, NM(423), t246236, SITE(161044)); t246236; });
(void)({ const Value t246237 = self; invoke(t246237, NM(1971), SITE(161045), nullptr, uint32_t(0)); });
(void)({ const Value t246238 = get(self, NM(3757), SITE(161046)); invoke(t246238, NM(910), SITE(161047), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(283), SITE(161048)))) {
(void)({ const Value t246239 = self; invoke(t246239, NM(1762), SITE(161049), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(623), SITE(161050)), NM(84), SITE(161051)))) {
(void)({ const Value t246240 = get(self, NM(623), SITE(161052)); invoke(t246240, NM(811), SITE(161053), nullptr, uint32_t(0)); });
}
(void)({ const Value t246241 = self; invoke(t246241, NM(429), SITE(161054), nullptr, uint32_t(0)); });
return undefined;
}
// function 155539
Value w18159(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(609), SITE(161193))) ? ({ const Value t246374 = self; invoke(t246374, NM(866), SITE(161191), nullptr, uint32_t(0)); }) : ({ const Value t246375 = self; ({ const Value t246376[] = {Value(true)}; invoke(t246375, NM(429), SITE(161192), t246376, uint32_t(1)); }); }));
}
// function 155574
Value w18164(const Call& c) { (void)c;   const Value f3_95120 = c.fn->held_()[0];  Value k_95123 = c[0]; 
return Value((equal(element(get(get(f3_95120, NM(285), SITE(161331)), NM(361), SITE(161332)), k_95123), Value(true)) || less(element(get(get(f3_95120, NM(285), SITE(161333)), NM(361), SITE(161334)), k_95123), Value(0.08), 1)));
}
// function 155829
Value w18229(const Call& c) { (void)c;     Value c2_95264 = c[0]; 
return Value((equal(({ Value t246993; t246993 = ({ const Value t246994 = get(c2_95264, NM(899), SITE(161889)); if (t246994.none()) goto L246992; element(t246994, 0.0); }); L246992: t246993; }), TX(2520)) && !truthy(get(c2_95264, NM(829), SITE(161890)))));
}
// shifting 155873
Value w18251(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_95312 = ({ const Value t247142 = ({ Value t247139; t247139 = get(({ const Value t247140 = get(self, NM(3282), SITE(162031)); const Value t247141 = get(t247140, NM(3744), SITE(162032)); if (t247141.none()) goto L247138; call(t247141, t247140, nullptr, uint32_t(0)); }), NM(259), SITE(162033)); L247138: t247139; }); truthy(t247142) ? t247142 : Value(1.0); });
return glue({TX(16042), ({ const Value t247145 = ({ const Value t247143 = listed({listed({Value(1.0), TX(4457)}), listed({Value(2.0), TX(16043)})}); ({ const Value t247144[] = {Value(function(w18252, "", 1, {b_95312}, 2))}; invoke(t247143, NM(41), SITE(162034), t247144, uint32_t(1)); }); }); ({ const Value t247146[] = {TX(26)}; invoke(t247145, NM(42), SITE(162035), t247146, uint32_t(1)); }); }), TX(4392)});
}
// dress6 156079
Value w18312(const Call& c) { Globals& G = *now_; (void)c;      
Value own8_95434 = ({ const Value t247514 = G.store4_3928; ({ const Value t247515[] = {TX(3894), Value(object())}; invoke(t247514, NM(325), SITE(162431), t247515, uint32_t(2)); }); });
for (Walk t247516(({ Arr* t247517 = array(2); spread(t247517, G.cars5_4936); spread(t247517, G.swaps_4935); Value{t247517}; })); t247516.next();) { Value c2_95435 = t247516.now();
(void)({ const Value t247518[] = {get(c2_95435, NM(302), SITE(162432)), (({ Value t247531 = ({ Value t247529; t247529 = get(({ const Value t247530 = get(G.S36_4958, NM(2158), SITE(162441)); if (t247530.none()) goto L247528; get(t247530, NM(907), SITE(162442)); }), NM(302), SITE(162443)); L247528: t247529; }); equal(t247531, get(c2_95435, NM(302), SITE(162444))); }) ? ({ const Value t247519 = get(get(get(G.S36_4958, NM(2158), SITE(162433)), NM(907), SITE(162434)), NM(999), SITE(162435)); !t247519.none() ? t247519 : Value(0.0); }) : ({ const Value t247527 = ({ const Value t247525 = element(own8_95434, get(c2_95435, NM(302), SITE(162436))); !t247525.none() ? t247525 : (less(get(c2_95435, NM(302), SITE(162439)), Value(0.0), 0) ? ({ Value t247521; t247521 = ({ const Value t247524 = ({ const Value t247522 = call(G.built2_4937, undefined, nullptr, uint32_t(0)); ({ const Value t247523[] = {Value(function(w18313, "", 1, {c2_95435}, 2))}; invoke(t247522, NM(469), SITE(162437), t247523, uint32_t(1)); }); }); if (t247524.none()) goto L247520; get(t247524, NM(999), SITE(162438)); }); L247520: t247521; }) : null); }); !t247527.none() ? t247527 : ({ const Value t247526[] = {get(c2_95435, NM(302), SITE(162440))}; call(G.first_1098, undefined, t247526, uint32_t(1)); }); }))}; call(G.wear2_1100, undefined, t247518, uint32_t(2)); });
}
return undefined;
}
// function 156828
Value w18376(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5030 = Value(0.0));
(void)({ const Value t247972[] = {Value(false)}; call(G.power_5036, undefined, t247972, uint32_t(1)); });
return undefined;
}
// sound 157332
Value w18520(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248636 = ({ const bool t248631 = ((equal(get(G.S36_4958, NM(2189), SITE(163476)), Value(0.9)) && !truthy(get(G.S36_4958, NM(239), SITE(163477)))) && !truthy(get(G.S36_4958, NM(2197), SITE(163478)))); !t248631 ? Value(t248631) : ({ const Value t248629 = ({ const Value t248627 = global(NM(2), SITE(163479)); ({ const Value t248628[] = {G.TALKS_4957}; invoke(t248627, NM(557), SITE(163480), t248628, uint32_t(1)); }); }); ({ const Value t248630[] = {Value(function(w18521, "", 1, {}, 2))}; invoke(t248629, NM(426), SITE(163481), t248630, uint32_t(1)); }); }); }); !truthy(t248636) ? t248636 : ({ const Value t248634 = ({ const Value t248632 = global(NM(2), SITE(163482)); ({ const Value t248633[] = {G.MIX2_4954}; invoke(t248632, NM(557), SITE(163483), t248633, uint32_t(1)); }); }); ({ const Value t248635[] = {Value(function(w18522, "", 1, {}, 2))}; invoke(t248634, NM(426), SITE(163484), t248635, uint32_t(1)); }); }); });
}
// function 157351
Value w18532(const Call& c) { Globals& G = *now_; (void)c;     Value i_95661 = c[0]; 
(void)({ Value t248687 = ({ const Value t248684 = G.shEl_5083; ({ const Value t248685[] = {glue({TX(13448), get(get(i_95661, NM(2224), SITE(163548)), NM(283), SITE(163549)), TX(13449)})}; invoke(t248684, NM(2232), SITE(163550), t248685, uint32_t(1)); }); }); ({ const Value t248686 = (equal(get(get(i_95661, NM(2224), SITE(163546)), NM(283), SITE(163547)), TX(17)) ? ({ const Value t248675 = G.U_106; ({ const Value t248676[] = {TX(4683), Value(num(get(i_95661, NM(610), SITE(163536)))), Value(1.0)}; invoke(t248675, NM(283), SITE(163537), t248676, uint32_t(3)); }); }) : (equal(get(get(i_95661, NM(2224), SITE(163544)), NM(283), SITE(163545)), TX(16360)) ? glue({Value(std::floor(num(get(i_95661, NM(610), SITE(163538))))), TX(255), ({ const Value t248677 = Value(toStr(Value(std::floor(((Jmod(num(get(i_95661, NM(610), SITE(163539))), 1.0) * 60.0) + 0.01))))); ({ const Value t248678[] = {Value(2.0), TX(33)}; invoke(t248677, NM(964), SITE(163540), t248678, uint32_t(2)); }); })}) : (equal(get(get(i_95661, NM(2224), SITE(163542)), NM(283), SITE(163543)), TX(16371)) ? ({ const Value t248679 = G.U_106; ({ const Value t248680[] = {TX(4697), Value((108.0 * Jpow(num(({ const Value t248681[] = {i_95661}; call(G.worth2_5118, undefined, t248681, uint32_t(1)); })), 1.4)))}; invoke(t248679, NM(283), SITE(163541), t248680, uint32_t(2)); }); }) : (truthy(({ const Value t248683[] = {i_95661}; call(G.worth2_5118, undefined, t248683, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t248682[] = {i_95661}; call(G.worth2_5118, undefined, t248682, uint32_t(1)); })) * 100.0))), TX(4424)) : TX(2984))))); set(t248687, NM(2172), t248686, SITE(163551)); t248686; }); });
return undefined;
}
// function 158631
Value w18681(const Call& c) { Globals& G = *now_; (void)c;     Value e_95795 = c[0]; 
if (truthy(({ const Value t249335 = get(e_95795, NM(3801), SITE(164129)); !truthy(t249335) ? t249335 : get(G.S36_4958, NM(2198), SITE(164130)); }))) {
(void)({ const Value t249336 = G.host3_4939; ({ const Value t249337[] = {Value(false)}; invoke(t249336, NM(1425), SITE(164131), t249337, uint32_t(1)); }); });
}
return undefined;
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)w64, "figure.js:187 function"},
{(const void*)w139, "figure.js:199 plug"},
{(const void*)w233, "germanykit.js:9 path"},
{(const void*)w273, "waterface.js:22 function"},
{(const void*)f275, "waterface.js:27 hold"},
{(const void*)f397, "road.js:76 hold4"},
{(const void*)w421, "road.js:138 function"},
{(const void*)w431, "road.js:151 function"},
{(const void*)f462, "road.js:37 beach4"},
{(const void*)f529, "road.js:218 heavens"},
{(const void*)w531, "road.js:227 orbit"},
{(const void*)f571, "roadcars.js:135 under"},
{(const void*)w596, "lampmap.js:14 patch"},
{(const void*)w620, "fauna.js:189 function"},
{(const void*)w643, "fauna.js:278 function"},
{(const void*)f668, "wildkin.js:79 face"},
{(const void*)f671, "wildkin.js:96 s2"},
{(const void*)f676, "wildkin.js:114 hare"}, {(const void*)w676, "wildkin.js:114 hare"},
{(const void*)w731, "stationroom.js:99 function"},
{(const void*)f825, "restplace.js:77 board"},
{(const void*)g833, "stationlocal.js:52 function"}, {(const void*)w833, "stationlocal.js:52 function"},
{(const void*)w844, "stationlocal.js:57 function"},
{(const void*)g1149, "stationwild.js:60 function"}, {(const void*)w1149, "stationwild.js:60 function"},
{(const void*)g1163, "stationwild.js:63 function"}, {(const void*)w1163, "stationwild.js:63 function"},
{(const void*)w1198, "stationrest.js:51 function"},
{(const void*)g1221, "stationrest.js:61 function"}, {(const void*)w1221, "stationrest.js:61 function"},
{(const void*)f1324, "stationmoon.js:10 moon"},
{(const void*)w1372, "stationmoon.js:30 function"},
{(const void*)f1472, "bodylight.js:18 make6"}, {(const void*)w1472, "bodylight.js:18 make6"},
{(const void*)w1479, "bodylight.js:34 function"},
{(const void*)f1505, "carart.js:1177 trace2"},
{(const void*)w1557, "carart.js:1299 function"},
{(const void*)f1687, "roadpaint.js:22 wash4"},
{(const void*)f1693, "roadpaint.js:36 lane3"},
{(const void*)f1710, "roadpaint.js:56 marks"},
{(const void*)w1729, "roadpaint.js:67 function"},
{(const void*)f1796, "clouds.js:54 is"},
{(const void*)f1845, "light.js:64 tab"},
{(const void*)f1899, "roadview.js:302 show3"},
{(const void*)f1925, "roadview.js:342 rivers"},
{(const void*)f2007, "roadview.js:488 dim6"}, {(const void*)w2007, "roadview.js:488 dim6"},
{(const void*)f2094, "roadview.js:661 puff3"},
{(const void*)f2218, "roadview.js:729 edge5"},
{(const void*)f2248, "stamps.js:55 walls"},
{(const void*)f2259, "gallery.js:15 frost"},
{(const void*)w2635, "mooncity.js:97 function"},
{(const void*)f2850, "dreamview.js:54 trail"}, {(const void*)w2850, "dreamview.js:54 trail"},
{(const void*)w2887, "moonlockview.js:42 function"},
{(const void*)f2962, "form3.js:100 clip2"},
{(const void*)w2964, "form3.js:100 function"},
{(const void*)f2999, "form3.js:104 fan3"},
{(const void*)w3012, "form3.js:114 function"},
{(const void*)w3049, "form3.js:168 function"},
{(const void*)w3128, "meet.js:9 made"},
{(const void*)f3232, "nevadaview.js:107 over9"}, {(const void*)w3232, "nevadaview.js:107 over9"},
{(const void*)w3233, "nevadaview.js:108 function"},
{(const void*)f3282, "nevadaland.js:48 y"},
{(const void*)f3385, "nevadacity.js:148 halo4"},
{(const void*)w3644, "floridaview.js:214 function"},
{(const void*)f3720, "floridacity.js:13 r"},
{(const void*)w3888, "solid.js:11 function"},
{(const void*)f3941, "solid.js:59 prof"},
{(const void*)w3948, "solid.js:62 function"},
{(const void*)w3952, "solid.js:64 function"},
{(const void*)w3969, "solid.js:70 function"},
{(const void*)w4063, "traffic.js:57 function"},
{(const void*)f4205, "garage.js:4 studio"},
{(const void*)f4290, "builder.js:129 asking2"},
{(const void*)f4304, "builder.js:15 dream2"},
{(const void*)f4425, "career.js:351 slow4"},
{(const void*)w4449, "career.js:428 function"},
{(const void*)w4461, "career.js:494 function"},
{(const void*)f4474, "career.js:631 mayEnter"},
{(const void*)w4493, "career.js:664 function"},
{(const void*)w4691, "shopmarta.js:22 function"},
{(const void*)w4762, "shopollie.js:70 function"},
{(const void*)w4805, "shopollie.js:154 at"},
{(const void*)f4869, "shophome.js:53 at11"},
{(const void*)w4912, "shophome.js:71 function"},
{(const void*)w4986, "shopshed.js:173 function"},
{(const void*)f5037, "shopshed.js:237 slide3"},
{(const void*)w5242, "shoplife.js:72 function"},
{(const void*)f5402, "main.js:268 setRule"}, {(const void*)w5402, "main.js:268 setRule"},
{(const void*)w5433, "main.js:548 send"},
{(const void*)w5438, "game:2 __export"},
{(const void*)w5481, "report.js:37 function"},
{(const void*)w5487, "report.js:42 function"},
{(const void*)w5512, "noise.js:2 ease"},
{(const void*)w5543, "motion.js:41 event"},
{(const void*)w5636, "draw.js:158 function"},
{(const void*)f5691, "dials2.js:6 drums"},
{(const void*)w5711, "dials2.js:46 back"},
{(const void*)w5772, "dials2.js:211 function"},
{(const void*)f5889, "dials.js:52 z"},
{(const void*)w5902, "dials.js:70 steel"},
{(const void*)f5907, "dials.js:74 rnd5"},
{(const void*)w5910, "dials.js:79 weave"},
{(const void*)w5933, "dials.js:129 function"},
{(const void*)w6028, "dials.js:343 q2"},
{(const void*)w6065, "dials.js:380 cell"},
{(const void*)w6273, "figure.js:128 creep"},
{(const void*)w6299, "rules.js:37 function"},
{(const void*)w6305, "ride.js:1 Ride"},
{(const void*)w6318, "trains.js:9 isTrain"},
{(const void*)w6347, "germanykit.js:69 mirror"},
{(const void*)w6364, "water.js:64 function"},
{(const void*)w6451, "germanchurches.js:40 draw"},
{(const void*)w6452, "germanchurches.js:40 function"},
{(const void*)w6473, "germanydom.js:21 function"},
{(const void*)w6497, "germanydom.js:61 domview"},
{(const void*)w6537, "alpsview.js:42 hospice"},
{(const void*)w6657, "germanysights.js:75 onionchurch"},
{(const void*)w6762, "germanyland.js:63 has"},
{(const void*)w6815, "germanyregions.js:75 function"},
{(const void*)w7024, "roadfast.js:63 function"},
{(const void*)w7041, "roadfast.js:82 function"},
{(const void*)w7067, "roadclose.js:72 thin"},
{(const void*)w7228, "wildkin.js:30 ready"},
{(const void*)f7267, "roadside.js:48 x"},
{(const void*)w7271, "roadside.js:49 function"},
{(const void*)w7476, "stationwild.js:5 function"},
{(const void*)w7488, "stationrest.js:32 function"},
{(const void*)g7538, "stationplays.js:93 function"}, {(const void*)w7538, "stationplays.js:93 function"},
{(const void*)w7611, "stationlife.js:45 function"},
{(const void*)w7662, "stationlife.js:105 dash"},
{(const void*)w7693, "stationlife.js:148 function"},
{(const void*)w7730, "stationlife.js:192 behind"},
{(const void*)w7747, "stationlife.js:210 function"},
{(const void*)w7762, "stationlife.js:224 outside"},
{(const void*)w7789, "stationlife.js:254 table"},
{(const void*)w7873, "roadherd.js:17 function"},
{(const void*)w7887, "roadherd.js:52 function"},
{(const void*)w8005, "roadcut.js:9 soilOf2"},
{(const void*)w8225, "clouds.js:158 show"},
{(const void*)w8270, "wild.js:20 when"},
{(const void*)w8286, "wild.js:58 washing"},
{(const void*)w8443, "light.js:154 constructor"},
{(const void*)w8471, "roadview.js:54 shore"},
{(const void*)w8514, "roadview.js:118 function"},
{(const void*)w8515, "roadview.js:123 spotOf"},
{(const void*)f8621, "rails.js:34 D9"},
{(const void*)f8631, "rails.js:61 place7"},
{(const void*)w8701, "asiaview.js:47 jungle"},
{(const void*)f8900, "japankit.js:96 go4"},
{(const void*)w8911, "japankit.js:105 function"},
{(const void*)w8992, "close.js:14 grass"},
{(const void*)w8999, "close.js:17 function"},
{(const void*)f9002, "close.js:19 see3"}, {(const void*)w9002, "close.js:19 see3"},
{(const void*)f9014, "close.js:28 add9"},
{(const void*)w9109, "moonstamp.js:80 basalt"},
{(const void*)f9302, "moonsights.js:10 arc2"},
{(const void*)w9372, "dreamview.js:25 leap2"},
{(const void*)w9426, "dreamview.js:161 function"},
{(const void*)w9576, "moon.js:89 function"},
{(const void*)w9652, "moon.js:143 function"},
{(const void*)w9671, "moon.js:146 function"},
{(const void*)f9780, "form3.js:84 d"},
{(const void*)w9830, "loose.js:40 constructor"},
{(const void*)w9875, "scene.js:55 colours"},
{(const void*)w10030, "scene.js:217 function"},
{(const void*)f10068, "moonview.js:18 pt"},
{(const void*)w10103, "moonview.js:99 veils"},
{(const void*)w10242, "alpsvillage.js:82 function"},
{(const void*)w10394, "alps.js:69 loads"},
{(const void*)w10670, "nevadathird.js:4 day5"},
{(const void*)w10734, "nevadasights.js:66 volcano"},
{(const void*)w10795, "nevadasights.js:137 minetown"},
{(const void*)w10956, "nevadalittles.js:166 roping"},
{(const void*)w11130, "africahouses.js:40 panes4"},
{(const void*)w11193, "africalittles.js:59 walkers"},
{(const void*)w11194, "africalittles.js:60 bikeman"},
{(const void*)w11210, "africalittles.js:71 tyreman"},
{(const void*)w11212, "africalittles.js:74 craft"},
{(const void*)w11299, "africaview.js:59 pitch"},
{(const void*)w11332, "africaview.js:156 function"},
{(const void*)w11463, "asiaplaces.js:155 pearlfarm"},
{(const void*)w11470, "asiaplaces.js:166 islandferry"},
{(const void*)w11534, "asiaplaces.js:237 toddyman"},
{(const void*)w11706, "africa.js:60 species"},
{(const void*)w11729, "africa.js:139 snowline"},
{(const void*)w11791, "asiabazaar.js:54 kinds"},
{(const void*)f11908, "floridaview.js:138 col"},
{(const void*)w11989, "floridaview.js:238 icecream"},
{(const void*)w11998, "floridaview.js:245 cabrio"},
{(const void*)w12318, "florida.js:89 function"},
{(const void*)w12333, "florida.js:154 function"},
{(const void*)w12336, "dream.js:6 N33"},
{(const void*)w12345, "dream.js:21 species"},
{(const void*)w12415, "japanplaces.js:52 pleasureship"},
{(const void*)w12471, "japanlittles.js:18 function"},
{(const void*)w12532, "japanlittles.js:89 kimonos"},
{(const void*)w12573, "japanlittles.js:130 deers"},
{(const void*)w12595, "japanlittles.js:152 trafficlight"},
{(const void*)w12782, "traffic.js:96 back"},
{(const void*)w12825, "traffic.js:186 back"},
{(const void*)w12828, "traffic.js:191 back"},
{(const void*)w12835, "traffic.js:215 first"},
{(const void*)w13074, "traffic.js:618 first"},
{(const void*)w13152, "eight.js:104 rear"},
{(const void*)w13272, "young.js:316 dash"},
{(const void*)f13302, "young.js:596 ring5"},
{(const void*)w13350, "street.js:157 draw"},
{(const void*)w13363, "street.js:286 front"},
{(const void*)w13707, "mirror.js:10 get"},
{(const void*)w13902, "clocks.js:155 function"},
{(const void*)w13910, "clocks.js:207 function"},
{(const void*)w13945, "clocks.js:269 function"},
{(const void*)w13987, "room.js:34 function"},
{(const void*)w14182, "shopthings.js:1 bench"},
{(const void*)w14340, "shopwrecks.js:4 function"},
{(const void*)w14346, "shopwrecks.js:6 function"},
{(const void*)w14373, "shopwrecks.js:90 function"},
{(const void*)f14554, "scene.js:595 T4"},
{(const void*)w14608, "crash.js:92 bits"},
{(const void*)w14616, "crash.js:111 steam"},
{(const void*)w14688, "order.js:4 function"},
{(const void*)w14735, "garage.js:32 swipe"},
{(const void*)w14889, "crowd.js:302 mix"},
{(const void*)w14906, "surroundlife.js:18 function"},
{(const void*)w15047, "surroundlife.js:166 function"},
{(const void*)w15078, "surroundlife.js:199 function"},
{(const void*)w15114, "surroundlife.js:211 function"},
{(const void*)w15139, "surround.js:52 function"},
{(const void*)w15150, "surround.js:63 function"},
{(const void*)w15154, "surround.js:67 function"},
{(const void*)w15162, "surround.js:76 function"},
{(const void*)w15182, "surround.js:97 function"},
{(const void*)w15212, "surround.js:129 function"},
{(const void*)w15241, "surround.js:160 function"},
{(const void*)w15278, "surround.js:189 near_"},
{(const void*)w15335, "surround.js:286 function"},
{(const void*)w15394, "station.js:127 function"},
{(const void*)w15455, "station.js:227 function"},
{(const void*)w15465, "radio.js:29 set"},
{(const void*)w15470, "radio.js:34 function"},
{(const void*)w15475, "radio.js:38 function"},
{(const void*)w15497, "announcer.js:36 function"},
{(const void*)w15521, "announcer.js:61 function"},
{(const void*)w15565, "stage.js:67 sweeps"},
{(const void*)w15572, "stage.js:74 function"},
{(const void*)w15659, "roaddock.js:46 drift"},
{(const void*)w15710, "tour.js:65 out"},
{(const void*)w15723, "tour.js:92 way"},
{(const void*)w15884, "career.js:223 lastRuns"},
{(const void*)w15959, "career.js:446 ok"},
{(const void*)w15961, "career.js:446 title"},
{(const void*)w16041, "career.js:513 hear"},
{(const void*)w16061, "career.js:520 spray"},
{(const void*)w16096, "career.js:555 sit"},
{(const void*)w16108, "career.js:576 function"},
{(const void*)w16185, "career.js:870 function"},
{(const void*)w16290, "career.js:943 function"},
{(const void*)w16431, "shopmarta.js:1 LIVE"},
{(const void*)w16662, "shopollie.js:178 function"},
{(const void*)w16705, "shopollie.js:192 function"},
{(const void*)w16792, "shophome.js:6 fits2"},
{(const void*)w16847, "shophome.js:92 function"},
{(const void*)w16934, "shopshed.js:5 extras"},
{(const void*)w17018, "shopshed.js:114 fell"},
{(const void*)w17070, "shopacts.js:43 lean3"},
{(const void*)w17116, "shoplife.js:23 function"},
{(const void*)w17157, "shoplife.js:36 function"},
{(const void*)w17165, "shoplife.js:37 function"},
{(const void*)w17173, "shoplife.js:39 at"},
{(const void*)w17214, "shoplife.js:56 function"},
{(const void*)w17241, "shopvoice.js:46 function"},
{(const void*)w17263, "shopsound.js:22 gain"},
{(const void*)w17293, "shopsound.js:55 drop"},
{(const void*)w17319, "shop.js:33 function"},
{(const void*)w17376, "shop.js:92 function"},
{(const void*)w17437, "shopview.js:37 function"},
{(const void*)w17468, "shopdeal.js:42 function"},
{(const void*)w17558, "shopfilm.js:44 done"},
{(const void*)w17620, "firstplaces.js:101 function"},
{(const void*)f17753, "firstevening.js:173 land"},
{(const void*)w17772, "firstevening.js:184 sheet9"},
{(const void*)w17842, "tin.js:108 function"},
{(const void*)w17881, "lastweek.js:79 bands"},
{(const void*)w17907, "weekcard.js:37 pumpAt"},
{(const void*)w17934, "weekcard.js:79 live"},
{(const void*)w17960, "weekcard.js:99 function"},
{(const void*)w18043, "weekcard.js:150 live"},
{(const void*)w18102, "weekcard.js:192 constructor"},
{(const void*)w18144, "careerview.js:74 open"},
{(const void*)w18159, "careerview.js:100 function"},
{(const void*)w18164, "careerview.js:106 function"},
{(const void*)w18229, "careerview.js:183 function"},
{(const void*)w18251, "careerview.js:203 shifting"},
{(const void*)w18312, "main.js:50 dress6"},
{(const void*)w18376, "main.js:225 function"},
{(const void*)w18520, "main.js:337 sound"},
{(const void*)w18532, "main.js:349 function"},
{(const void*)w18681, "main.js:572 function"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
