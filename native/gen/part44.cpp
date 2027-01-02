#include "game.hpp"
// function 19700
Value w186(const Call& c) { Globals& G = *now_; (void)c;   const Value C7_10019 = c.fn->held_()[0]; const Value s2_10014 = c.fn->held_()[1]; const Value B14_10015 = c.fn->held_()[2]; const Value out10_10022 = c.fn->held_()[3];  Value k_10029 = c[0]; Value n3_10030 = c[1]; 
return ({ const Value t2692[] = {({ const Value t2693[] = {C7_10019, listed({({ const Value t2694 = get(s2_10014, NM(214), SITE(1215)); truthy(t2694) ? t2694 : Value(0.0); }), Value(0.0), Value((num(get(B14_10015, NM(259), SITE(1216))) * num(k_10029)))})}; call(G.add_626, undefined, t2693, uint32_t(2)); }), (truthy(get(s2_10014, NM(260), SITE(1221))) ? element(get(s2_10014, NM(260), SITE(1217)), n3_10030) : listed({element(get(s2_10014, NM(183), SITE(1218)), 0.0), element(get(s2_10014, NM(183), SITE(1219)), 1.0), Value((num(element(get(s2_10014, NM(183), SITE(1220)), 2.0)) * num(k_10029)))})), listed({Value((-0.35)), Value((-1.0)), Value(((num(k_10029) * num(out10_10022)) * 2.0))})}; call(G.armTo_633, undefined, t2692, uint32_t(3)); });
}
// dir 19754
double f192(Value i_10060, Value q2_10055, double e_10056) { 
Value a2_10061 = element(q2_10055, Jmax(0.0, (num(i_10060) - 1.0))); Value b_10062 = element(q2_10055, Jmin(e_10056, num(add(i_10060, Value(1.0)))));
return ({ double t2744 = ({ Value t2742 = element(b_10062, 1.0); (num(t2742) - num(element(a2_10061, 1.0))); }); std::atan2(t2744, ({ Value t2743 = element(b_10062, 0.0); (num(t2743) - num(element(a2_10061, 0.0))); })); });
}
// function 23546
Value w252(const Call& c) { Globals& G = *now_; (void)c;     Value t_10500 = c[0]; 
const Value t3511 = listOf(({ const Value t3510[] = {t_10500}; call(G.num3_687, undefined, t3510, uint32_t(1)); })); Value at19_10501 = element(t3511, 0.0); Value wi_10502 = element(t3511, 1.0); Value wo2_10503 = element(t3511, 2.0); Value t3512 = element(t3511, 3.0); if (t3512.undef()) t3512 = Value(0.0); Value lean6_10504 = t3512; Value t3513 = element(t3511, 4.0); if (t3513.undef()) t3513 = Value(0.0); Value lin2_10505 = t3513; Value t3514 = element(t3511, 5.0); if (t3514.undef()) t3514 = Value(0.0); Value rk_10506 = t3514; Value t3515 = element(t3511, 6.0); if (t3515.undef()) t3515 = Value(0.0); Value mid6_10507 = t3515; Value t3516 = element(t3511, 7.0); if (t3516.undef()) t3516 = Value(0.0); Value wk_10508 = t3516;
return made(SHAPE(35), {at19_10501, wi_10502, wo2_10503, lean6_10504, lin2_10505, rk_10506, mid6_10507, wk_10508});
}
// function 37309
Value w370(const Call& c) { (void)c;   const double s2_11271 = num(c.fn->held_()[0]);  const Value t5782 = listOf(c[0]); Value u_11278 = element(t5782, 0.0); Value v_11279 = element(t5782, 1.0); 
return listed({Value((num(u_11278) * s2_11271)), v_11279});
}
// oval 38140
Value w430(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11528 = c.fn->held_()[0]; const Value X_11539 = c.fn->held_()[1]; const Value Y_11540 = c.fn->held_()[2]; const double m3_11533 = num(c.fn->held_()[3]); const Value col_11544 = c.fn->held_()[4]; const bool edge8_11542 = truthy(c.fn->held_()[5]); const Value ink2_11537 = c.fn->held_()[6]; const double w0_11541 = num(c.fn->held_()[7]); const Value x_11535 = c.fn->held_()[8]; Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11534 = c.fn->held_()[10]; const double y_11536 = num(c.fn->held_()[11]); const Value mat5_11538 = c.fn->held_()[12];  Value a2_11582 = c[0]; Value b_11583 = c[1]; Value rx_11584 = c[2]; Value ry_11585 = c[3]; Value q2_11586 = c[4]; Value t6153 = c[5]; if (t6153.undef()) t6153 = Value(true); Value s2_11587 = t6153; 
(void)({ const Value t6154 = c2_11528; invoke(t6154, NM(119), SITE(3715), nullptr, uint32_t(0)); });
(void)({ const Value t6155 = c2_11528; ({ const Value t6156[] = {f420(a2_11582, x_11535, ox_11545, m3_11533, dir_11534), Value(f421(b_11583, y_11536, m3_11533)), Value(Jmax(0.5, (num(rx_11584) * m3_11533))), Value(Jmax(0.5, (num(ry_11585) * m3_11533))), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t6155, NM(324), SITE(3716), t6156, uint32_t(7)); }); });
if (truthy(q2_11586)) {
{
(void)({ const Value t6157 = f422(q2_11586, mat5_11538); set(c2_11528, NM(27), t6157, SITE(3717)); t6157; });
(void)({ const Value t6158 = c2_11528; invoke(t6158, NM(204), SITE(3718), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6159 = s2_11587; !truthy(t6159) ? t6159 : Value((edge8_11542 || !truthy(q2_11586))); }))) {
{
(void)({ const Value t6160 = ink2_11537; set(c2_11528, NM(289), t6160, SITE(3719)); t6160; });
(void)({ const double t6161 = w0_11541; set(c2_11528, NM(290), Value(t6161), SITE(3720)); t6161; });
(void)({ const Value t6162 = c2_11528; invoke(t6162, NM(291), SITE(3721), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at19 38228
Value f441(Value g_11663, double u_11664) { Globals& G = *now_; 
double j_11665 = ({ double t6283 = (num(lengthOf(g_11663, SITE(3778))) - 2.0); Jmin(t6283, double(i32((u_11664 * (num(lengthOf(g_11663, SITE(3779))) - 1.0))) | i32(0.0))); }); double v_11666 = ((u_11664 * (num(lengthOf(g_11663, SITE(3780))) - 1.0)) - j_11665);
return listed({({ const Value t6284[] = {element(element(g_11663, j_11665), 0.0), element(element(g_11663, (j_11665 + 1.0)), 0.0), Value(v_11666)}; call(G.mix3_265, undefined, t6284, uint32_t(3)); }), ({ const Value t6285[] = {element(element(g_11663, j_11665), 1.0), element(element(g_11663, (j_11665 + 1.0)), 1.0), Value(v_11666)}; call(G.mix3_265, undefined, t6285, uint32_t(3)); })});
}
// strip6 43462
Value f559(double z1_12729, double h1_12730, double z2_12731, double h22_12732, Value col_12733, Value line10_12734, Value c2_12710, double n3_12722, Value XS_12721, Value PX_12715, Value PY_12716, Value css12_12711, Value K2_12707, Value world_12714) { if (missing(line10_12734)) line10_12734 = Value(true); 
(void)({ const Value t8654 = c2_12710; invoke(t8654, NM(119), SITE(5339), nullptr, uint32_t(0)); });
{ double i_12735 = 0.0;
for (; (i_12735 <= n3_12722); (i_12735 = (i_12735 + 1.0))) {
{
Value X_12736 = element(XS_12721, i_12735);
(void)({ const Value t8656 = c2_12710; ({ const Value t8657[] = {({ const Value t8658[] = {X_12736, Value(z1_12729)}; call(PX_12715, undefined, t8658, uint32_t(2)); }), ({ const Value t8659[] = {add(f558(X_12736, world_12714), Value(h1_12730)), Value(z1_12729)}; call(PY_12716, undefined, t8659, uint32_t(2)); })}; invoke(t8656, NM(276), SITE(5340), t8657, uint32_t(2)); }); });
}
} }
{ double i_12737 = n3_12722;
for (; (i_12737 >= 0.0); (i_12737 = (i_12737 - 1.0))) {
{
Value X_12738 = element(XS_12721, i_12737);
(void)({ const Value t8661 = c2_12710; ({ const Value t8662[] = {({ const Value t8663[] = {X_12738, Value(z2_12731)}; call(PX_12715, undefined, t8663, uint32_t(2)); }), ({ const Value t8664[] = {add(f558(X_12738, world_12714), Value(h22_12732)), Value(z2_12731)}; call(PY_12716, undefined, t8664, uint32_t(2)); })}; invoke(t8661, NM(276), SITE(5341), t8662, uint32_t(2)); }); });
}
} }
(void)({ const Value t8665 = c2_12710; invoke(t8665, NM(277), SITE(5342), nullptr, uint32_t(0)); });
(void)({ const Value t8667 = ({ const Value t8666[] = {col_12733}; call(css12_12711, undefined, t8666, uint32_t(1)); }); set(c2_12710, NM(27), t8667, SITE(5343)); t8667; });
(void)({ const Value t8668 = c2_12710; invoke(t8668, NM(204), SITE(5344), nullptr, uint32_t(0)); });
if (truthy(line10_12734)) {
{
(void)({ const Value t8669 = get(K2_12707, NM(190), SITE(5345)); set(c2_12710, NM(289), t8669, SITE(5346)); t8669; });
(void)({ const double t8670 = 0.9; set(c2_12710, NM(290), Value(t8670), SITE(5347)); t8670; });
(void)({ const Value t8671 = c2_12710; invoke(t8671, NM(291), SITE(5348), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// drawn2 47641
Value f727(Value j_13653, Value key7_13654, Box* seed2_13152, Box* REG_13155, Box* journeys9_13162, Box* JOURNEYS_13156) { Globals& G = *now_; 
if (truthy(({ const Value t10396 = ({ const Value t10393 = G.ONE_986; ({ const Value t10394[] = {key7_13654}; invoke(t10393, NM(84), SITE(6395), t10394, uint32_t(1)); }); }); !truthy(t10396) ? t10396 : Value(Jmod((Jmod(num(add(j_13653, Value(std::floor((num(({ const Value t10395[] = {seed2_13152->v, Value(61.0), f721(key7_13654)}; call(G.hash_268, undefined, t10395, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_13655 = f724(j_13653, key7_13654, REG_13155, journeys9_13162, JOURNEYS_13156, seed2_13152);
return (truthy(lengthOf(l_13655, SITE(6397))) ? element(l_13655, std::floor(({ Value t10398 = ({ const Value t10397[] = {seed2_13152->v, Value(62.0), j_13653, f721(key7_13654)}; call(G.hash_268, undefined, t10397, uint32_t(4)); }); (num(t10398) * num(lengthOf(l_13655, SITE(6396)))); }))) : null);
}
// height 48044
Value f738(Value s2_13677, Box* find2_13193, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { 
Value c2_13678 = f736(s2_13677, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188);
return element(({ const Value t10425 = c2_13678; ({ const Value t10426[] = {Value((num(s2_13677) - num(get(c2_13678, NM(461), SITE(6417)))))}; invoke(t10425, NM(227), SITE(6418), t10426, uint32_t(1)); }); }), 0.0);
}
Value w738(const Call& c) { (void)c; Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f738(c[0], find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188)); }
// classOf2 48055
Value f740(Value c2_13684, Box* REG_13155, Box* seed2_13152) { Globals& G = *now_; 
Value R6_13685 = element(REG_13155->v, get(c2_13684, NM(199), SITE(6427)));
return (truthy(get(R6_13685, NM(366), SITE(6432))) ? TX(593) : ({ const Value t10430 = ({ const Value t10429[] = {seed2_13152->v, add(Value(100.0), get(c2_13684, NM(532), SITE(6428))), get(c2_13684, NM(580), SITE(6429))}; call(G.dice2_1411, undefined, t10429, uint32_t(3)); }); ({ const Value t10431[] = {get(R6_13685, NM(670), SITE(6430))}; invoke(t10430, NM(267), SITE(6431), t10431, uint32_t(1)); }); }));
}
// heavens 48252
Value f779(Value year_13822, Value day0_13823, Value t_13824, double lat2_13825, double lon_13826, double zone_13827) { Globals& G = *now_; if (missing(lon_13826)) lon_13826 = 10.0; if (missing(zone_13827)) zone_13827 = 1.0; 
Value day17_13828 = add(day0_13823, Value(std::floor((num(t_13824) / 24.0)))); double hr_13829 = (num(t_13824) - (std::floor((num(t_13824) / 24.0)) * 24.0)); double y_13830 = ({ double t10603 = ((2.0 * G.PI2_1408) / 365.0); (t10603 * ((num(day17_13828) - 1.0) + ((hr_13829 - 12.0) / 24.0))); });
double eq_13831 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_13830))) - (0.032077 * std::sin(y_13830))) - (0.014615 * std::cos((2.0 * y_13830)))) - (0.040849 * std::sin((2.0 * y_13830)))));
double dec_13832 = ((((((0.006918 - (0.399912 * std::cos(y_13830))) + (0.070257 * std::sin(y_13830))) - (0.006758 * std::cos((2.0 * y_13830)))) + (0.000907 * std::sin((2.0 * y_13830)))) - (0.002697 * std::cos((3.0 * y_13830)))) + (0.00148 * std::sin((3.0 * y_13830))));
double ha_13833 = (((((((hr_13829 * 60.0) + eq_13831) + (4.0 * lon_13826)) - (60.0 * zone_13827)) / 4.0) - 180.0) * G.RAD4_1409); Value sun_13834 = ({ const Value t10604[] = {Value(ha_13833), Value(dec_13832), Value(lat2_13825)}; call(G.altaz_1421, undefined, t10604, uint32_t(3)); });
double d_13835 = ((num(add(Value(((num(({ const Value t10605 = global(NM(745), SITE(6582)); ({ const Value t10606[] = {year_13822, Value(0.0), Value(1.0)}; invoke(t10605, NM(746), SITE(6583), t10606, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_13828)) - 1.0) + ((hr_13829 - zone_13827) / 24.0)); double L5_13837 = f780(Value((218.316 + (13.176396 * d_13835)))); double M7_13838 = f780(Value((134.963 + (13.064993 * d_13835)))); double F6_13839 = f780(Value((93.272 + (13.22935 * d_13835)))); double lam2_13840 = (L5_13837 + ((6.289 * G.RAD4_1409) * std::sin(M7_13838))); double bet_13841 = ((5.128 * G.RAD4_1409) * std::sin(F6_13839)); double e_13842 = (23.439 * G.RAD4_1409);
double ra_13843 = std::atan2(((std::sin(lam2_13840) * std::cos(e_13842)) - (std::tan(bet_13841) * std::sin(e_13842))), std::cos(lam2_13840)); double md_13844 = std::asin(((std::sin(bet_13841) * std::cos(e_13842)) + ((std::cos(bet_13841) * std::sin(e_13842)) * std::sin(lam2_13840)))); double lst_13845 = f780(Value(((280.46062 + (360.98564737 * d_13835)) + lon_13826)));
double g_13846 = f780(Value((357.528 + (0.9856003 * d_13835)))); double slon_13847 = ({ double t10608 = ({ double t10607 = f780(Value((280.46 + (0.9856474 * d_13835)))); (t10607 + ((1.915 * G.RAD4_1409) * std::sin(g_13846))); }); (t10608 + ((0.02 * G.RAD4_1409) * std::sin((2.0 * g_13846)))); }); double el2_13848 = std::acos(num(({ const Value t10609[] = {Value((std::cos(bet_13841) * std::cos((lam2_13840 - slon_13847)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t10609, uint32_t(3)); }))); bool wax_13849 = (std::sin((lam2_13840 - slon_13847)) > 0.0);
Value orbit_13850 = Value(function(w781, "orbit", 1, {Value(d_13835)}, 2)); Value E2_13851 = ({ const Value t10610[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_13850, undefined, t10610, uint32_t(1)); });
Value planets_13852 = ({ const Value t10611 = G.PLANETS_1419; ({ const Value t10612[] = {Value(function(w782, "", 1, {orbit_13850, E2_13851, Value(e_13842), Value(lst_13845), Value(lat2_13825)}, 2))}; invoke(t10611, NM(16), SITE(6584), t10612, uint32_t(1)); }); });
return made(SHAPE(114), {sun_13834, ({ Obj* t10613 = object(3); copyInto(t10613, ({ const Value t10614[] = {Value((lst_13845 - ra_13843)), Value(md_13844), Value(lat2_13825)}; call(G.altaz_1421, undefined, t10614, uint32_t(3)); })); t10613->put(NM(66), Value(((1.0 - std::cos(el2_13848)) / 2.0))); t10613->put(NM(749), Value(wax_13849)); Value{t10613}; }), planets_13852, Value(lst_13845), Value(lat2_13825)});
}
// ratchet 58402
Value w1048(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value disc2_15589 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4]; const Value c2_15582 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6];   
(void)({ Value t14489 = listed({listed({Value((num(x_15593) - 0.05)), Value((num(y_15594) - 0.012))}), listed({add(x_15593, Value(0.06)), add(y_15594, Value(0.008))})}); f992(t14489, 0.034, ({ const Value t14488[] = {TX(649)}; call(tint4_15585, undefined, t14488, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ Value t14491 = listed({listed({add(x_15593, Value(0.05)), add(y_15594, Value(0.006))}), listed({add(x_15593, Value(0.17)), add(y_15594, Value(0.028))})}); f992(t14491, 0.02, ({ const Value t14490[] = {TX(856)}; call(tint4_15585, undefined, t14490, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ const Value t14492[] = {add(x_15593, Value(0.185)), add(y_15594, Value(0.032)), Value(0.026), ({ const Value t14493[] = {TX(855)}; call(tint4_15585, undefined, t14493, uint32_t(1)); })}; call(disc2_15589, undefined, t14492, uint32_t(4)); });
return undefined;
}
// edge8 60024
Value f1134(double k_16129, bool fine2_16047, Value al_16090, Value c2_16034, Value line10_16051, double lw_16050) { 
if (!fine2_16047) {
return undefined;
}
(void)({ const double t16693 = (num(al_16090) * 0.7); set(c2_16034, NM(30), Value(t16693), SITE(10702)); t16693; });
(void)({ const Value t16694 = line10_16051; set(c2_16034, NM(289), t16694, SITE(10703)); t16694; });
(void)({ const double t16695 = (lw_16050 * k_16129); set(c2_16034, NM(290), Value(t16695), SITE(10704)); t16695; });
(void)({ const Value t16696 = c2_16034; invoke(t16696, NM(291), SITE(10705), nullptr, uint32_t(0)); });
(void)({ const Value t16697 = al_16090; set(c2_16034, NM(30), t16697, SITE(10706)); t16697; });
return undefined;
}
// monkey 60592
Value f1149(Value c2_16244_p, Value x_16245, Value y_16246, Value m0_16247, Value o_16248, Value q2_16249, double walks2_16250) { Globals& G = *now_; Box* c2_16244 = box(c2_16244_p); 
Value K2_16251 = f1141(c2_16244->v, x_16245, y_16246, m0_16247, o_16248); const Value t17094 = K2_16251; needObject(t17094); Value id_16252 = get(t17094, NM(80), SITE(10871)); Value T6_16253 = get(t17094, NM(807), SITE(10872)); Value base11_16254 = get(t17094, NM(456), SITE(10873)); Value far8_16255 = get(t17094, NM(57), SITE(10874)); Value near14_16256 = get(t17094, NM(450), SITE(10875)); Value fine2_16257 = get(t17094, NM(285), SITE(10876)); Value close3_16258 = get(t17094, NM(1064), SITE(10877)); Value al_16259 = get(t17094, NM(265), SITE(10878)); Value eat_16260 = get(t17094, NM(1006), SITE(10879)); Value red_16261 = ({ const Value t17095 = K2_16251; ({ const Value t17096[] = {get(q2_16249, NM(284), SITE(10880))}; invoke(t17095, NM(193), SITE(10881), t17096, uint32_t(1)); }); }); Value skin4_16262 = (truthy(get(q2_16249, NM(1022), SITE(10882))) ? red_16261 : ({ const Value t17097[] = {red_16261, base11_16254, Value(0.12)}; call(G.blend3_1968, undefined, t17097, uint32_t(3)); })); Value hand7_16263 = (truthy(get(q2_16249, NM(1022), SITE(10883))) ? ({ const Value t17098[] = {({ const Value t17099[] = {base11_16254, TX(1026), Value(0.45)}; call(G.blend3_1968, undefined, t17099, uint32_t(3)); }), red_16261, Value(0.3)}; call(G.blend3_1968, undefined, t17098, uint32_t(3)); }) : ({ const Value t17100[] = {red_16261, TX(1027), Value(0.35)}; call(G.blend3_1968, undefined, t17100, uint32_t(3)); })); Value B14_16264 = get(q2_16249, NM(1068), SITE(10884));
(void)({ const Value t17101[] = {q2_16249}; call(G.ready_2025, undefined, t17101, uint32_t(1)); });
Value look7_16265 = (truthy(({ const Value t17104 = get(K2_16251, NM(1005), SITE(10886)); truthy(t17104) ? t17104 : Value((less(eat_16260, Value(0.2), 1) && !truthy(get(o_16248, NM(256), SITE(10887))))); })) ? Value(0.0) : ({ const Value t17103 = get(o_16248, NM(256), SITE(10885)); !t17103.none() ? t17103 : ({ const Value t17102[] = {T6_16253, id_16252, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_1993, undefined, t17102, uint32_t(8)); }); })); Value itch_16266 = (truthy(({ const Value t17106 = get(K2_16251, NM(1005), SITE(10888)); truthy(t17106) ? t17106 : eat_16260; })) ? Value(0.0) : ({ const Value t17105[] = {T6_16253, id_16252, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_1993, undefined, t17105, uint32_t(8)); }));
double ph_16267 = (truthy(walks2_16250) ? ({ Value t17108 = ({ const Value t17107 = get(o_16248, NM(784), SITE(10889)); truthy(t17107) ? t17107 : Value(0.0); }); (num(t17108) / G.TAU18_2005); }) : 0.0); Value going2_16268 = ({ const double t17110 = walks2_16250; !truthy(t17110) ? Value(t17110) : Value(({ Value t17109 = get(o_16248, NM(784), SITE(10890)); !equal(t17109, ({ 0.0; undefined; })); })); }); double bob_16269 = (truthy(going2_16268) ? (0.009 * num(({ const Value t17111[] = {Value(((ph_16267 * G.TAU18_2005) * 2.0))}; call(G.sin6_2006, undefined, t17111, uint32_t(1)); }))) : 0.0); Value legs_16270 = Value(array()); Value arms_16271 = Value(array()); Value paws_16272 = Value(array());
Box* N8_16273 = box(undefined); Value turn8_16274 = undefined;
if (truthy(walks2_16250)) {
{
Value e_16284 = eat_16260;
(void)(N8_16273->v = listed({({ const Value t17112[] = {Value(0.258), Value(0.3), e_16284}; call(G.mix3_265, undefined, t17112, uint32_t(3)); }), add(({ const Value t17113[] = {Value(0.4), Value(0.235), e_16284}; call(G.mix3_265, undefined, t17113, uint32_t(3)); }), Value((bob_16269 * 0.6)))}));
(void)(turn8_16274 = Value(((-0.1) - (0.75 * num(e_16284)))));
for (Walk t17114(listed({Value(1.0), Value(0.0)})); t17114.next();) { Value f3_16285 = t17114.now();
{

Value h4_16287 = f1150((truthy(f3_16285) ? 0.5 : 0.0), 0.125, 0.055, going2_16268, f3_16285, ph_16267); Value a2_16288 = f1150((truthy(f3_16285) ? 0.75 : 0.25), 0.125, 0.05, going2_16268, f3_16285, ph_16267); Value H7_16289 = listed({Value(((-0.215) + (truthy(f3_16285) ? 0.025 : 0.0))), Value((0.355 + bob_16269))}); Value A4_16290 = listed({Value((0.195 + (truthy(f3_16285) ? 0.025 : 0.0))), Value(((0.37 + bob_16269) - (num(e_16284) * 0.05)))}); Value F6_16291 = listed({Value((num(({ Value t17115 = element(H7_16289, 0.0); add(t17115, element(h4_16287, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_16287, 1.0))}); Value W9_16292 = listed({add(({ Value t17116 = element(A4_16290, 0.0); add(t17116, element(a2_16288, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_16288, 1.0))}); Value kn_16293 = ({ const Value t17117[] = {element(H7_16289, 0.0), element(H7_16289, 1.0), element(F6_16291, 0.0), element(F6_16291, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_1986, undefined, t17117, uint32_t(7)); }); Value el2_16294 = ({ const Value t17118[] = {element(A4_16290, 0.0), element(A4_16290, 1.0), element(W9_16292, 0.0), element(W9_16292, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_1986, undefined, t17118, uint32_t(7)); }); double lift6_16295 = (num(element(h4_16287, 1.0)) * 1.6); double l2_16296 = (num(element(a2_16288, 1.0)) * 1.4);
(void)({ const Value t17123 = listed({listed({listed({H7_16289, listed({({ const Value t17119[] = {element(H7_16289, 0.0), element(kn_16293, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17119, uint32_t(3)); }), ({ const Value t17120[] = {element(H7_16289, 1.0), element(kn_16293, 1.0), Value(0.55)}; call(G.mix3_265, undefined, t17120, uint32_t(3)); })}), kn_16293, listed({({ const Value t17121[] = {element(kn_16293, 0.0), element(F6_16291, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t17121, uint32_t(3)); }), ({ const Value t17122[] = {element(kn_16293, 1.0), element(F6_16291, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t17122, uint32_t(3)); })}), F6_16291}), listed({Value((0.076 * num(B14_16264))), Value((0.062 * num(B14_16264))), Value((0.044 * num(B14_16264))), Value((0.032 * num(B14_16264))), Value((0.019 * num(B14_16264)))})})}); put(legs_16270, f3_16285, t17123); t17123; });
(void)({ const Value t17128 = listed({listed({listed({listed({Value((num(element(A4_16290, 0.0)) - 0.01)), add(element(A4_16290, 1.0), Value(0.02))}), listed({({ const Value t17124[] = {element(A4_16290, 0.0), element(el2_16294, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17124, uint32_t(3)); }), ({ const Value t17125[] = {element(A4_16290, 1.0), element(el2_16294, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17125, uint32_t(3)); })}), el2_16294, listed({({ const Value t17126[] = {element(el2_16294, 0.0), element(W9_16292, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17126, uint32_t(3)); }), ({ const Value t17127[] = {element(el2_16294, 1.0), element(W9_16292, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17127, uint32_t(3)); })}), W9_16292}), listed({Value((0.06 * num(B14_16264))), Value((0.046 * num(B14_16264))), Value((0.036 * num(B14_16264))), Value((0.029 * num(B14_16264))), Value((0.017 * num(B14_16264)))})})}); put(arms_16271, f3_16285, t17128); t17128; });
(void)({ const Value t17132 = listed({listed({listed({Value((num(element(F6_16291, 0.0)) - 0.024)), Value((num(element(F6_16291, 1.0)) - 0.024))}), listed({add(element(F6_16291, 0.0), Value(0.02)), Value(((num(element(F6_16291, 1.0)) - 0.024) - (lift6_16295 * 0.2)))}), listed({add(element(F6_16291, 0.0), Value(0.072)), ({ const Value t17129[] = {Value(0.011), Value(((num(element(F6_16291, 1.0)) - 0.031) - lift6_16295))}; call(G.max6_2008, undefined, t17129, uint32_t(2)); })})}), listed({listed({Value((num(element(W9_16292, 0.0)) - 0.008)), Value((num(element(W9_16292, 1.0)) - 0.012))}), listed({add(element(W9_16292, 0.0), Value(0.024)), ({ const Value t17130[] = {Value(0.012), Value((num(element(W9_16292, 1.0)) - 0.02))}; call(G.max6_2008, undefined, t17130, uint32_t(2)); })}), listed({add(element(W9_16292, 0.0), Value(0.056)), ({ const Value t17131[] = {Value(0.01), Value(((num(element(W9_16292, 1.0)) - 0.025) - l2_16296))}; call(G.max6_2008, undefined, t17131, uint32_t(2)); })})})}); put(paws_16272, f3_16285, t17132); t17132; });
}
}
}
} else {
{
(void)(N8_16273->v = listed({Value(0.03), Value((0.438 + (truthy(near14_16256) ? (0.004 * num(({ const Value t17133[] = {add(Value((num(T6_16253) * 1.7)), id_16252)}; call(G.sin6_2006, undefined, t17133, uint32_t(1)); }))) : 0.0)))}));
(void)(turn8_16274 = Value(((-0.12) * num(eat_16260))));
double s2_16304 = (truthy(eat_16260) ? (num(eat_16260) * num(({ const Value t17134[] = {({ const Value t17135[] = {add(Value((num(T6_16253) * 1.25)), id_16252)}; call(G.sin6_2006, undefined, t17135, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_267, undefined, t17134, uint32_t(3)); }))) : 0.0);
for (Walk t17136(listed({Value(1.0), Value(0.0)})); t17136.next();) { Value f3_16305 = t17136.now();
{
double d_16306 = (truthy(f3_16305) ? 0.045 : 0.0); Value H7_16307 = listed({Value(((-0.09) + d_16306)), Value(0.105)}); Value kn_16308 = listed({Value((0.13 + d_16306)), Value((0.262 + (truthy(f3_16305) ? 0.012 : 0.0)))}); Value F6_16309 = listed({Value((0.088 + d_16306)), Value(0.045)}); Value A4_16310 = listed({Value((0.022 + (d_16306 * 0.6))), Value(0.375)});
Value W9_16311 = listed({Value((0.165 + d_16306)), Value((0.292 + (truthy(f3_16305) ? 0.012 : 0.0)))}); Value tip2_16312 = listed({Value((0.206 + d_16306)), Value(0.246)});
if (!truthy(f3_16305)) {
{
Value to2_16314 = (truthy(eat_16260) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_16315 = (truthy(eat_16260) ? Value(s2_16304) : itch_16266);
(void)(W9_16311 = listed({({ const Value t17137[] = {element(W9_16311, 0.0), element(to2_16314, 0.0), k_16315}; call(G.mix3_265, undefined, t17137, uint32_t(3)); }), ({ Value t17140 = ({ const Value t17138[] = {element(W9_16311, 1.0), element(to2_16314, 1.0), k_16315}; call(G.mix3_265, undefined, t17138, uint32_t(3)); }); add(t17140, Value((truthy(itch_16266) ? ((0.014 * num(({ const Value t17139[] = {Value((num(T6_16253) * 34.0))}; call(G.sin6_2006, undefined, t17139, uint32_t(1)); }))) * num(itch_16266)) : 0.0))); })}));
(void)(tip2_16312 = listed({({ const Value t17141[] = {element(tip2_16312, 0.0), ({ Value t17142 = element(to2_16314, 0.0); add(t17142, Value((truthy(eat_16260) ? 0.042 : 0.012))); }), k_16315}; call(G.mix3_265, undefined, t17141, uint32_t(3)); }), ({ Value t17146 = ({ const Value t17143[] = {element(tip2_16312, 1.0), ({ Value t17144 = element(to2_16314, 1.0); add(t17144, Value((truthy(eat_16260) ? 0.016 : 0.04))); }), k_16315}; call(G.mix3_265, undefined, t17143, uint32_t(3)); }); add(t17146, Value((truthy(itch_16266) ? ((0.018 * num(({ const Value t17145[] = {Value((num(T6_16253) * 34.0))}; call(G.sin6_2006, undefined, t17145, uint32_t(1)); }))) * num(itch_16266)) : 0.0))); })}));
}
}
Value el2_16313 = ({ const Value t17147[] = {element(A4_16310, 0.0), element(A4_16310, 1.0), element(W9_16311, 0.0), element(W9_16311, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_1986, undefined, t17147, uint32_t(7)); });
(void)({ const Value t17152 = listed({listed({listed({H7_16307, listed({({ const Value t17148[] = {element(H7_16307, 0.0), element(kn_16308, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17148, uint32_t(3)); }), ({ const Value t17149[] = {element(H7_16307, 1.0), element(kn_16308, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t17149, uint32_t(3)); })}), kn_16308}), listed({Value((0.085 * num(B14_16264))), Value((0.07 * num(B14_16264))), Value((0.044 * num(B14_16264)))})}), listed({listed({listed({Value((num(element(kn_16308, 0.0)) - 0.02)), add(element(kn_16308, 1.0), Value(0.008))}), listed({add(element(kn_16308, 0.0), Value(0.004)), Value((num(element(kn_16308, 1.0)) - 0.03))}), listed({add(({ const Value t17150[] = {element(kn_16308, 0.0), element(F6_16309, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17150, uint32_t(3)); }), Value(0.006)), ({ const Value t17151[] = {element(kn_16308, 1.0), element(F6_16309, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17151, uint32_t(3)); })}), F6_16309}), listed({Value((0.03 * num(B14_16264))), Value((0.042 * num(B14_16264))), Value((0.034 * num(B14_16264))), Value((0.02 * num(B14_16264)))})})}); put(legs_16270, f3_16305, t17152); t17152; });
(void)({ const Value t17157 = listed({listed({listed({A4_16310, listed({({ const Value t17153[] = {element(A4_16310, 0.0), element(el2_16313, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17153, uint32_t(3)); }), ({ const Value t17154[] = {element(A4_16310, 1.0), element(el2_16313, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17154, uint32_t(3)); })}), el2_16313, listed({({ const Value t17155[] = {element(el2_16313, 0.0), element(W9_16311, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17155, uint32_t(3)); }), ({ const Value t17156[] = {element(el2_16313, 1.0), element(W9_16311, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17156, uint32_t(3)); })}), W9_16311}), listed({Value((0.054 * num(B14_16264))), Value((0.046 * num(B14_16264))), Value((0.038 * num(B14_16264))), Value((0.031 * num(B14_16264))), Value((0.017 * num(B14_16264)))})})}); put(arms_16271, f3_16305, t17157); t17157; });
(void)({ const Value t17160 = listed({listed({listed({Value((num(element(F6_16309, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F6_16309, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F6_16309, 0.0), Value(0.1)), Value(0.013)})}), listed({W9_16311, listed({({ const Value t17158[] = {element(W9_16311, 0.0), element(tip2_16312, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17158, uint32_t(3)); }), add(({ const Value t17159[] = {element(W9_16311, 1.0), element(tip2_16312, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17159, uint32_t(3)); }), Value(0.006))}), tip2_16312})}); put(paws_16272, f3_16305, t17160); t17160; });
}
}
}
}

if (truthy(({ const Value t17161 = fine2_16257; truthy(t17161) ? t17161 : get(q2_16249, NM(394), SITE(10891)); }))) {
{
(void)({ const Value t17162 = c2_16244->v; invoke(t17162, NM(119), SITE(10892), nullptr, uint32_t(0)); });
double s2_16320 = (0.05 * num(({ const Value t17163[] = {add(Value((num(({ const Value t17164 = get(o_16248, NM(999), SITE(10893)); truthy(t17164) ? t17164 : T6_16253; })) * 1.1)), id_16252)}; call(G.sin6_2006, undefined, t17163, uint32_t(1)); })));
if (!truthy(get(q2_16249, NM(394), SITE(10894)))) {
{
if (truthy(walks2_16250)) {
(void)({ Value t17165 = c2_16244->v; Value t17166 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_16320 * 0.3)))})}); f1088(t17165, t17166, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t17167 = c2_16244->v; Value t17168 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f1088(t17167, t17168, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks2_16250)) {
(void)({ Value t17169 = c2_16244->v; Value t17170 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_16320)), Value(0.69)}), listed({Value(((-0.44) + (s2_16320 * 1.6))), Value(0.765)})}); f1088(t17169, t17170, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t17171 = c2_16244->v; Value t17172 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_16320 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_16320))})}); f1088(t17171, t17172, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t17173 = K2_16251; invoke(t17173, NM(48), SITE(10895), nullptr, uint32_t(0)); });
(void)({ const Value t17174 = K2_16251; ({ const Value t17175[] = {(truthy(get(q2_16249, NM(1022), SITE(10896))) ? base11_16254 : ({ const Value t17176[] = {base11_16254, TX(915), Value(0.12)}; call(G.blend3_1968, undefined, t17176, uint32_t(3)); }))}; invoke(t17174, NM(204), SITE(10897), t17175, uint32_t(1)); }); });
}
}
(void)({ const Value t17177 = c2_16244->v; invoke(t17177, NM(119), SITE(10898), nullptr, uint32_t(0)); });
(void)f1151(element(legs_16270, 1.0), c2_16244);
(void)f1151(element(arms_16271, 1.0), c2_16244);
(void)({ const Value t17178 = K2_16251; invoke(t17178, NM(48), SITE(10899), nullptr, uint32_t(0)); });
(void)({ const Value t17179 = K2_16251; ({ const Value t17180[] = {far8_16255}; invoke(t17179, NM(204), SITE(10900), t17180, uint32_t(1)); }); });
if (truthy(fine2_16257)) {
(void)f1152(1.0, c2_16244, paws_16272, K2_16251, hand7_16263);
}

Value body3_16278 = (truthy(walks2_16250) ? get(q2_16249, NM(1013), SITE(10901)) : get(q2_16249, NM(863), SITE(10902)));
if (truthy(fine2_16257)) {
{
(void)({ Value t17182 = c2_16244->v; ({ const double t17181 = (num(al_16259) * num(get(K2_16251, NM(452), SITE(10903)))); set(t17182, NM(30), Value(t17181), SITE(10904)); t17181; }); });
(void)({ Value t17184 = c2_16244->v; ({ const Value t17183 = get(K2_16251, NM(49), SITE(10905)); set(t17184, NM(289), t17183, SITE(10906)); t17183; }); });
(void)({ Value t17186 = c2_16244->v; ({ const double t17185 = (num(get(K2_16251, NM(1063), SITE(10907))) * 2.0); set(t17186, NM(290), Value(t17185), SITE(10908)); t17185; }); });
if (truthy(bob_16269)) {
(void)({ const Value t17187 = c2_16244->v; ({ const Value t17188[] = {Value(0.0), Value(bob_16269)}; invoke(t17187, NM(187), SITE(10909), t17188, uint32_t(2)); }); });
}
(void)({ const Value t17189 = c2_16244->v; ({ const Value t17190[] = {body3_16278}; invoke(t17189, NM(291), SITE(10910), t17190, uint32_t(1)); }); });
if (truthy(bob_16269)) {
(void)({ const Value t17191 = c2_16244->v; ({ const Value t17192[] = {Value(0.0), Value((-bob_16269))}; invoke(t17191, NM(187), SITE(10911), t17192, uint32_t(2)); }); });
}
(void)({ const Value t17193 = al_16259; set(c2_16244->v, NM(30), t17193, SITE(10912)); t17193; });
(void)({ const Value t17194 = c2_16244->v; invoke(t17194, NM(119), SITE(10913), nullptr, uint32_t(0)); });
(void)f1151(element(legs_16270, 0.0), c2_16244);
if (truthy(walks2_16250)) {
(void)f1151(element(arms_16271, 0.0), c2_16244);
}
(void)({ const Value t17195 = K2_16251; invoke(t17195, NM(48), SITE(10914), nullptr, uint32_t(0)); });
(void)f1153(c2_16244, walks2_16250, bob_16269, eat_16260, N8_16273, B14_16264);
(void)({ const Value t17196 = K2_16251; invoke(t17196, NM(48), SITE(10915), nullptr, uint32_t(0)); });
}
}
Box* A3_16279 = box(al_16259);

if (truthy(bob_16269)) {
(void)({ const Value t17197 = c2_16244->v; ({ const Value t17198[] = {Value(0.0), Value(bob_16269)}; invoke(t17197, NM(187), SITE(10916), t17198, uint32_t(2)); }); });
}
(void)({ Value t17199 = add(TX(74), Value(walks2_16250)); Value t17200 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f1154(t17199, t17200, Value(function(w1156, "", 0, {base11_16254, Value(reinterpret_cast<uint64_t>(c2_16244), 0), body3_16278, fine2_16257, Value(walks2_16250)}, 2)), c2_16244, q2_16249, base11_16254, fine2_16257, near14_16256, close3_16258, al_16259, A3_16279, K2_16251); });
if (truthy(bob_16269)) {
(void)({ const Value t17201 = c2_16244->v; ({ const Value t17202[] = {Value(0.0), Value((-bob_16269))}; invoke(t17201, NM(187), SITE(10917), t17202, uint32_t(2)); }); });
}
if (truthy(({ const Value t17204 = ({ const Value t17203 = get(q2_16249, NM(1022), SITE(10918)); !truthy(t17203) ? t17203 : fine2_16257; }); !truthy(t17204) ? t17204 : Value(walks2_16250); }))) {
{
(void)({ const Value t17205 = c2_16244->v; invoke(t17205, NM(119), SITE(10919), nullptr, uint32_t(0)); });
(void)({ const Value t17206 = c2_16244->v; ({ const Value t17207[] = {Value((-0.318)), Value((0.372 + bob_16269)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU18_2005)}; invoke(t17206, NM(324), SITE(10920), t17207, uint32_t(7)); }); });
(void)({ const Value t17208 = K2_16251; ({ const Value t17209[] = {({ const Value t17210[] = {red_16261, base11_16254, Value(0.25)}; call(G.blend3_1968, undefined, t17210, uint32_t(3)); })}; invoke(t17208, NM(204), SITE(10921), t17209, uint32_t(1)); }); });
}
}
(void)({ const Value t17211 = c2_16244->v; invoke(t17211, NM(119), SITE(10922), nullptr, uint32_t(0)); });
(void)f1151(element(legs_16270, 0.0), c2_16244);
if (truthy(walks2_16250)) {
(void)f1151(element(arms_16271, 0.0), c2_16244);
}
(void)({ const Value t17212 = K2_16251; ({ const Value t17213[] = {base11_16254}; invoke(t17212, NM(204), SITE(10923), t17213, uint32_t(1)); }); });
if (truthy(fine2_16257)) {
(void)({ const Value t17214 = K2_16251; ({ const Value t17215[] = {Value((truthy(walks2_16250) ? 0.42 : 0.34)), Value(0.3)}; invoke(t17214, NM(1067), SITE(10924), t17215, uint32_t(2)); }); });
}
if (truthy(close3_16258)) {
{
(void)({ const Value t17216 = c2_16244->v; invoke(t17216, NM(119), SITE(10925), nullptr, uint32_t(0)); });
if (truthy(walks2_16250)) {
{
(void)({ const Value t17217 = c2_16244->v; ({ const Value t17218[] = {Value((-0.13)), Value((0.3 + bob_16269))}; invoke(t17217, NM(326), SITE(10926), t17218, uint32_t(2)); }); });
(void)({ const Value t17219 = c2_16244->v; ({ const Value t17220[] = {Value((-0.115)), Value((0.38 + bob_16269)), Value((-0.17)), Value((0.42 + bob_16269))}; invoke(t17219, NM(327), SITE(10927), t17220, uint32_t(4)); }); });
(void)({ const Value t17221 = c2_16244->v; ({ const Value t17222[] = {Value(0.125), Value((0.3 + bob_16269))}; invoke(t17221, NM(326), SITE(10928), t17222, uint32_t(2)); }); });
(void)({ const Value t17223 = c2_16244->v; ({ const Value t17224[] = {Value(0.115), Value((0.38 + bob_16269)), Value(0.16), Value((0.43 + bob_16269))}; invoke(t17223, NM(327), SITE(10929), t17224, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t17225 = c2_16244->v; ({ const Value t17226[] = {Value((-0.165)), Value(0.17)}; invoke(t17225, NM(326), SITE(10930), t17226, uint32_t(2)); }); });
(void)({ const Value t17227 = c2_16244->v; ({ const Value t17228[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t17227, NM(327), SITE(10931), t17228, uint32_t(4)); }); });
(void)({ const Value t17229 = c2_16244->v; ({ const Value t17230[] = {Value(0.02), Value(0.1)}; invoke(t17229, NM(326), SITE(10932), t17230, uint32_t(2)); }); });
(void)({ const Value t17231 = c2_16244->v; ({ const Value t17232[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t17231, NM(327), SITE(10933), t17232, uint32_t(4)); }); });
}
}
(void)({ const Value t17233 = K2_16251; ({ const Value t17234[] = {TX(1028), Value(0.006)}; invoke(t17233, NM(451), SITE(10934), t17234, uint32_t(2)); }); });
}
}
(void)f1153(c2_16244, walks2_16250, bob_16269, eat_16260, N8_16273, B14_16264);
(void)({ const Value t17235 = K2_16251; ({ const Value t17236[] = {base11_16254}; invoke(t17235, NM(204), SITE(10935), t17236, uint32_t(1)); }); });
if (truthy(fine2_16257)) {
(void)f1152(0.0, c2_16244, paws_16272, K2_16251, hand7_16263);
}
bool front7_16281 = less(look7_16265, Value(0.5), 1); double sq_16282 = (less(look7_16265, Value(0.0), 1) ? (front7_16281 ? (0.55 + ((0.45 * (num(look7_16265) - 0.5)) * 2.0)) : (1.0 - (num(look7_16265) * 0.8))) : 1.0); double hs_16283 = ({ double t17237 = (truthy(get(K2_16251, NM(1065), SITE(10936))) ? 1.24 : 1.0); (t17237 * (truthy(get(q2_16249, NM(1022), SITE(10937))) ? 1.06 : 1.04)); });
(void)({ const Value t17238 = c2_16244->v; invoke(t17238, NM(35), SITE(10938), nullptr, uint32_t(0)); });
(void)({ const Value t17239 = c2_16244->v; ({ const Value t17240[] = {element(N8_16273->v, 0.0), element(N8_16273->v, 1.0)}; invoke(t17239, NM(187), SITE(10939), t17240, uint32_t(2)); }); });
if (front7_16281) {
(void)({ const Value t17241 = c2_16244->v; ({ const Value t17242[] = {Value(0.022), Value(0.0)}; invoke(t17241, NM(187), SITE(10940), t17242, uint32_t(2)); }); });
} else {
(void)({ const Value t17243 = c2_16244->v; ({ const Value t17244[] = {turn8_16274}; invoke(t17243, NM(279), SITE(10941), t17244, uint32_t(1)); }); });
}
(void)({ const Value t17245 = c2_16244->v; ({ const Value t17246[] = {Value((hs_16283 * sq_16282)), Value(hs_16283)}; invoke(t17245, NM(188), SITE(10942), t17246, uint32_t(2)); }); });
if (front7_16281) {
(void)f1158(c2_16244->v, K2_16251, q2_16249, skin4_16262, base11_16254);
} else {
{
(void)({ Value t17248 = ({ Value t17247 = add(TX(979), skin4_16262); add(t17247, get(K2_16251, NM(49), SITE(10943))); }); Value t17249 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f1154(t17248, t17249, Value(function(w1157, "", 0, {q2_16249, Value(reinterpret_cast<uint64_t>(A3_16279), 0), K2_16251, Value(reinterpret_cast<uint64_t>(c2_16244), 0), fine2_16257, base11_16254, m0_16247, skin4_16262, near14_16256}, 2)), c2_16244, q2_16249, base11_16254, fine2_16257, near14_16256, close3_16258, al_16259, A3_16279, K2_16251); });
(void)({ const Value t17250 = K2_16251; ({ const Value t17251[] = {Value(0.074), Value(0.1), Value(0.0098), TX(1029)}; invoke(t17250, NM(287), SITE(10944), t17251, uint32_t(4)); }); });
if (truthy(near14_16256)) {
{
(void)({ const Value t17252 = c2_16244->v; invoke(t17252, NM(119), SITE(10945), nullptr, uint32_t(0)); });
(void)({ const Value t17253 = c2_16244->v; ({ const Value t17254[] = {Value(0.121), Value(0.056)}; invoke(t17253, NM(326), SITE(10946), t17254, uint32_t(2)); }); });
(void)({ const Value t17255 = c2_16244->v; ({ const Value t17256[] = {Value(0.114), Value(0.05)}; invoke(t17255, NM(276), SITE(10947), t17256, uint32_t(2)); }); });
(void)({ const Value t17257 = K2_16251; ({ const Value t17258[] = {TX(1030), Value(0.006)}; invoke(t17257, NM(451), SITE(10948), t17258, uint32_t(2)); }); });
double op_16330 = (truthy(eat_16260) ? (0.006 * num(add(Value(1.0), ({ const Value t17259[] = {Value((num(T6_16253) * 9.0))}; call(G.sin6_2006, undefined, t17259, uint32_t(1)); })))) : 0.0);
(void)({ const Value t17260 = c2_16244->v; invoke(t17260, NM(119), SITE(10949), nullptr, uint32_t(0)); });
(void)({ const Value t17261 = c2_16244->v; ({ const Value t17262[] = {Value((truthy(get(q2_16249, NM(1022), SITE(10950))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t17261, NM(326), SITE(10951), t17262, uint32_t(2)); }); });
(void)({ const Value t17263 = c2_16244->v; ({ const Value t17264[] = {Value(0.108), Value((0.013 - op_16330)), Value(0.088), Value(0.023)}; invoke(t17263, NM(327), SITE(10952), t17264, uint32_t(4)); }); });
(void)({ const Value t17265 = K2_16251; ({ const Value t17266[] = {TX(1031), Value(0.0055)}; invoke(t17265, NM(451), SITE(10953), t17266, uint32_t(2)); }); });
(void)({ const Value t17267 = c2_16244->v; invoke(t17267, NM(119), SITE(10954), nullptr, uint32_t(0)); });
(void)({ const Value t17268 = c2_16244->v; ({ const Value t17269[] = {Value(0.087), Value(0.088)}; invoke(t17268, NM(326), SITE(10955), t17269, uint32_t(2)); }); });
(void)({ const Value t17270 = c2_16244->v; ({ const Value t17271[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t17270, NM(327), SITE(10956), t17271, uint32_t(4)); }); });
(void)({ const Value t17272 = K2_16251; ({ const Value t17273[] = {TX(1032), Value(0.005)}; invoke(t17272, NM(451), SITE(10957), t17273, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t17274 = c2_16244->v; invoke(t17274, NM(40), SITE(10958), nullptr, uint32_t(0)); });
if (!truthy(walks2_16250)) {
{
(void)({ const Value t17275 = c2_16244->v; invoke(t17275, NM(119), SITE(10959), nullptr, uint32_t(0)); });
(void)f1151(element(arms_16271, 0.0), c2_16244);
(void)({ const Value t17276 = K2_16251; invoke(t17276, NM(48), SITE(10960), nullptr, uint32_t(0)); });
(void)({ const Value t17277 = K2_16251; ({ const Value t17278[] = {base11_16254}; invoke(t17277, NM(204), SITE(10961), t17278, uint32_t(1)); }); });
(void)({ const Value t17279 = K2_16251; ({ const Value t17280[] = {Value(0.4), Value(0.22)}; invoke(t17279, NM(1067), SITE(10962), t17280, uint32_t(2)); }); });
if (truthy(fine2_16257)) {
{
(void)({ const Value t17281 = c2_16244->v; invoke(t17281, NM(119), SITE(10963), nullptr, uint32_t(0)); });
(void)({ Value t17282 = c2_16244->v; Value t17283 = element(element(paws_16272, 0.0), 1.0); f1088(t17282, t17283, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t17284 = K2_16251; ({ const Value t17285[] = {hand7_16263}; invoke(t17284, NM(204), SITE(10964), t17285, uint32_t(1)); }); });
if (truthy(({ const bool t17286 = less(eat_16260, Value(0.3), 1); !t17286 ? Value(t17286) : near14_16256; }))) {
{
Value t_16331 = element(element(element(paws_16272, 0.0), 1.0), 2.0);
(void)({ const Value t17287 = c2_16244->v; invoke(t17287, NM(119), SITE(10965), nullptr, uint32_t(0)); });
(void)({ const Value t17288 = c2_16244->v; ({ const Value t17289[] = {add(element(t_16331, 0.0), Value(0.004)), add(element(t_16331, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU18_2005)}; invoke(t17288, NM(275), SITE(10966), t17289, uint32_t(5)); }); });
(void)({ const Value t17290 = K2_16251; ({ const Value t17291[] = {({ const Value t17292 = K2_16251; ({ const Value t17293[] = {TX(1033)}; invoke(t17292, NM(193), SITE(10967), t17293, uint32_t(1)); }); })}; invoke(t17290, NM(204), SITE(10968), t17291, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_16258)) {
for (Walk t17294(({ const Value t17295 = element(paws_16272, 0.0); ({ const Value t17296[] = {Value(0.0), Value((truthy(walks2_16250) ? 2.0 : 1.0))}; invoke(t17295, NM(74), SITE(10969), t17296, uint32_t(2)); }); })); t17294.next();) { Value p_16332 = t17294.now();
{
(void)({ const Value t17297 = c2_16244->v; invoke(t17297, NM(119), SITE(10970), nullptr, uint32_t(0)); });
for (Walk t17298(listed({Value(0.0), Value(0.014)})); t17298.next();) { Value e_16333 = t17298.now();
{
(void)({ const Value t17299 = c2_16244->v; ({ const Value t17300[] = {Value(((num(element(element(p_16332, 2.0), 0.0)) - num(e_16333)) - 0.022)), add(element(element(p_16332, 2.0), 1.0), Value(0.009))}; invoke(t17299, NM(326), SITE(10971), t17300, uint32_t(2)); }); });
(void)({ const Value t17301 = c2_16244->v; ({ const Value t17302[] = {Value(((num(element(element(p_16332, 2.0), 0.0)) - num(e_16333)) - 0.006)), Value((num(element(element(p_16332, 2.0), 1.0)) - 0.004))}; invoke(t17301, NM(276), SITE(10972), t17302, uint32_t(2)); }); });
}
}
(void)({ const Value t17303 = K2_16251; ({ const Value t17304[] = {TX(1034), Value(0.004)}; invoke(t17303, NM(451), SITE(10973), t17304, uint32_t(2)); }); });
}
}
}
(void)({ const Value t17305 = c2_16244->v; invoke(t17305, NM(40), SITE(10974), nullptr, uint32_t(0)); });
return undefined;
}
// function 62179
Value w1220(const Call& c) { (void)c;     Value e_16813 = c[0]; Value g_16814 = c[1]; 
return Value(({ Value t18935 = element(g_16814, 0.0); (num(t18935) - num(element(e_16813, 0.0))); }));
}
// rect 62737
Value w1234(const Call& c) { (void)c;   const Value N8_16848 = c.fn->held_()[0]; const double x02_16860 = num(c.fn->held_()[1]); const Value z_16861 = c.fn->held_()[2]; const Value y2_16909 = c.fn->held_()[3];  Value x_16911 = c[0]; Value u_16912 = c[1]; Value w_16913 = c[2]; Value h4_16914 = c[3]; Value f3_16915 = c[4]; Value s2_16916 = c[5]; 
return ({ const Value t19119 = N8_16848; ({ const Value t19120[] = {Value((x02_16860 + (num(x_16911) * num(z_16861)))), add(y2_16909, Value((num(u_16912) * num(z_16861)))), Value((num(w_16913) * num(z_16861))), Value((num(h4_16914) * num(z_16861))), f3_16915, s2_16916}; invoke(t19119, NM(120), SITE(12120), t19120, uint32_t(6)); }); });
}
// show4 63671
Value f1296(double z_17276, double x02_17277, Value x12_17278, Value draw5_17279, Value box11_17265, Value out10_17266, Value c2_17257) { 
Value B14_17280 = ({ const Value t19849[] = {Value(z_17276)}; call(box11_17265, undefined, t19849, uint32_t(1)); });
if (truthy(({ const Value t19850 = B14_17280; ({ const Value t19851[] = {Value(x02_17277), x12_17278}; invoke(t19850, NM(1100), SITE(12644), t19851, uint32_t(2)); }); }))) {
(void)({ const Value t19852 = out10_17266; ({ const Value t19853[] = {listed({Value(z_17276), Value(function(w1297, "", 0, {c2_17257, draw5_17279, B14_17280}, 2))})}; invoke(t19852, NM(2), SITE(12645), t19853, uint32_t(1)); }); });
}
return undefined;
}
// function 63680
Value w1299(const Call& c) { (void)c;   const Value c2_17257 = c.fn->held_()[0]; const Value K2_17255 = c.fn->held_()[1]; const Value i_17256 = c.fn->held_()[2]; const Value key7_17281 = c.fn->held_()[3]; const Value B14_17288 = c.fn->held_()[4]; const double x_17289 = num(c.fn->held_()[5]); const double w_17290 = num(c.fn->held_()[6]); const double up6_17285 = num(c.fn->held_()[7]); const Value draw5_17286 = c.fn->held_()[8]; const Value ink2_17264 = c.fn->held_()[9]; const Value z_17282 = c.fn->held_()[10];   
(void)({ const Value t19862 = c2_17257; invoke(t19862, NM(35), SITE(12650), nullptr, uint32_t(0)); });
(void)({ const Value t19863 = K2_17255; ({ const Value t19864[] = {glue({TX(55), Value(Jround(num(get(i_17256, NM(103), SITE(12651))))), TX(115), key7_17281}), ({ const Value t19865 = B14_17288; ({ const Value t19866[] = {Value(x_17289)}; invoke(t19865, NM(481), SITE(12652), t19866, uint32_t(1)); }); }), ({ const Value t19867 = B14_17288; ({ const Value t19868[] = {Value(0.0), Value(x_17289)}; invoke(t19867, NM(485), SITE(12653), t19868, uint32_t(2)); }); }), get(B14_17288, NM(302), SITE(12654)), listed({Value((-w_17290)), Value(up6_17285), Value(w_17290), Value(1.6)}), Value(function(w1300, "", 2, {draw5_17286}, 2)), Value(function(w1301, "", 1, {i_17256, ink2_17264, z_17282}, 2))}; invoke(t19863, NM(400), SITE(12655), t19864, uint32_t(7)); }); });
(void)({ const Value t19869 = c2_17257; invoke(t19869, NM(40), SITE(12656), nullptr, uint32_t(0)); });
return undefined;
}
// function 64451
static Sleeper g1392(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17597 = c[0]; 
Value L5_17598 = listed({listed({TX(1204), TX(1204)}), listed({TX(1077), TX(1077)}), listed({TX(1426), TX(1426)})}); Value l_17599 = ({ const Value t21120[] = {S44_17597, Value(function(w1393, "", 1, {}, 2)), Value(3.0)}; call(G.group2_2157, undefined, t21120, uint32_t(3)); });
(void)({ const Value t21121 = l_17599; ({ const Value t21122[] = {Value(function(w1394, "", 2, {L5_17598}, 2))}; invoke(t21121, NM(21), SITE(13341), t21122, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21123 = S44_17597; ({ Arr* t21124 = array(1); spread(t21124, ({ const Value t21125 = l_17599; ({ const Value t21126[] = {Value(function(w1395, "", 2, {S44_17597}, 2))}; invoke(t21125, NM(16), SITE(13342), t21126, uint32_t(1)); }); })); const Value t21124r = invoke(t21123, NM(292), SITE(13343), t21124->a, uint32_t(t21124->n)); keep(t21124); t21124r; }); })});
(void)({ const Value t21127 = l_17599; ({ const Value t21128[] = {Value(function(w1396, "", 2, {L5_17598}, 2))}; invoke(t21127, NM(21), SITE(13344), t21128, uint32_t(1)); }); });
Value o_17600 = ({ const Value t21129 = S44_17597; ({ const Value t21130[] = {TX(1427), element(l_17599, 1.0), Value((-12.0))}; invoke(t21129, NM(1153), SITE(13345), t21130, uint32_t(3)); }); }); Value c2_17601 = Value(array());
{ Box* i_17609 = box(Value(0.0));
for (bool t21131 = false;; t21131 = true) { if (t21131) { i_17609 = box(i_17609->v); (i_17609->v = Value((num(i_17609->v) + 1.0)));
 } if (!less(i_17609->v, Value(4.0), 0)) break;
(void)({ const Value t21132 = c2_17601; ({ const Value t21133[] = {({ const Value t21134 = S44_17597; ({ const Value t21135[] = {({ const Value t21136 = Value(function(w1397, "", 0, {S44_17597, Value(reinterpret_cast<uint64_t>(i_17609), 0)}, 0)); call(t21136, undefined, nullptr, uint32_t(0)); })}; invoke(t21134, NM(453), SITE(13346), t21135, uint32_t(1)); }); })}; invoke(t21132, NM(2), SITE(13347), t21133, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t21137 = S44_17597; ({ const Value t21138[] = {({ const Value t21139 = S44_17597; ({ const Value t21140[] = {Value(40.0), Value(55.0)}; invoke(t21139, NM(126), SITE(13348), t21140, uint32_t(2)); }); })}; invoke(t21137, NM(859), SITE(13349), t21138, uint32_t(1)); }); })});
(void)call(o_17600, undefined, nullptr, uint32_t(0));
(void)({ const Value t21141 = S44_17597; ({ const Value t21142[] = {TX(1240), Value((-14.0)), element(l_17599, 0.0)}; invoke(t21141, NM(1122), SITE(13350), t21142, uint32_t(3)); }); });
(void)({ const Value t21143 = l_17599; ({ const Value t21144[] = {Value(function(w1398, "", 1, {}, 2))}; invoke(t21143, NM(21), SITE(13351), t21144, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21145 = S44_17597; ({ Arr* t21146 = array(1); spread(t21146, ({ const Value t21147 = l_17599; ({ const Value t21148[] = {Value(function(w1399, "", 1, {}, 2))}; invoke(t21147, NM(16), SITE(13352), t21148, uint32_t(1)); }); })); const Value t21146r = invoke(t21145, NM(292), SITE(13353), t21146->a, uint32_t(t21146->n)); keep(t21146); t21146r; }); })});
(void)(co_await Each{({ const Value t21149 = S44_17597; ({ const Value t21150[] = {Value(function(w1400, "", 0, {c2_17601}, 2)), Value(40.0)}; invoke(t21149, NM(1151), SITE(13354), t21150, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21151 = S44_17597; ({ Arr* t21152 = array(1); spread(t21152, ({ const Value t21153 = l_17599; ({ const Value t21154[] = {Value(function(w1402, "", 1, {}, 2))}; invoke(t21153, NM(16), SITE(13355), t21154, uint32_t(1)); }); })); const Value t21152r = invoke(t21151, NM(292), SITE(13356), t21152->a, uint32_t(t21152->n)); keep(t21152); t21152r; }); })});
co_return undefined;
}
Value w1392(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1392(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64708
Value w1433(const Call& c) { (void)c;     Value S45_17683 = c[0]; 
return ({ Obj* t21680 = object(5); copyInto(t21680, ({ const Value t21681 = S45_17683; ({ const Value t21682[] = {({ const Value t21683 = S45_17683; ({ const Value t21684[] = {TX(53), TX(1122)}; invoke(t21683, NM(1137), SITE(13724), t21684, uint32_t(2)); }); })}; invoke(t21681, NM(425), SITE(13725), t21682, uint32_t(1)); }); })); t21680->put(NM(286), Value(1.0)); t21680->put(NM(297), Value(2.0)); t21680->put(NM(597), TX(1466)); t21680->put(NM(590), Value(1.0)); Value{t21680}; });
}
// function 65095
static Sleeper g1503(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17823 = c[0]; 
Value l_17824 = ({ const Value t22488[] = {S44_17823, Value(function(w1504, "", 1, {}, 2)), Value(3.0)}; call(G.group2_2157, undefined, t22488, uint32_t(3)); });
(void)({ const Value t22489 = l_17824; ({ const Value t22490[] = {Value(function(w1505, "", 1, {}, 2))}; invoke(t22489, NM(21), SITE(14310), t22490, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22491 = S44_17823; ({ Arr* t22492 = array(1); spread(t22492, ({ const Value t22493 = l_17824; ({ const Value t22494[] = {Value(function(w1506, "", 2, {S44_17823}, 2))}; invoke(t22493, NM(16), SITE(14311), t22494, uint32_t(1)); }); })); const Value t22492r = invoke(t22491, NM(292), SITE(14312), t22492->a, uint32_t(t22492->n)); keep(t22492); t22492r; }); })});
(void)(co_await Each{({ const Value t22495 = S44_17823; ({ const Value t22496[] = {({ const Value t22497 = element(l_17824, 0.0); ({ const Value t22498[] = {TX(1418), Value(5.0), made(SHAPE(182), {TX(1418)})}; invoke(t22497, NM(1140), SITE(14313), t22498, uint32_t(3)); }); }), ({ const Value t22499 = element(l_17824, 1.0); ({ const Value t22500[] = {TX(1075), Value(5.0), made(SHAPE(182), {TX(1079)})}; invoke(t22499, NM(1140), SITE(14314), t22500, uint32_t(3)); }); }), ({ const Value t22501 = element(l_17824, 2.0); ({ const Value t22502[] = {TX(1246), Value(5.0), made(SHAPE(182), {TX(88)})}; invoke(t22501, NM(1140), SITE(14315), t22502, uint32_t(3)); }); })}; invoke(t22495, NM(292), SITE(14316), t22496, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22503 = element(l_17824, 0.0); ({ const Value t22504[] = {TX(929), Value(2.0)}; invoke(t22503, NM(1140), SITE(14317), t22504, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22505 = S44_17823; ({ const Value t22506[] = {({ const Value t22507 = element(l_17824, 0.0); ({ const Value t22508[] = {TX(929), Value(3.0)}; invoke(t22507, NM(1140), SITE(14318), t22508, uint32_t(2)); }); }), ({ const Value t22509 = element(l_17824, 1.0); ({ const Value t22510[] = {TX(1075), Value(3.0), made(SHAPE(299), {TX(1079), get(element(l_17824, 0.0), NM(370), SITE(14319))})}; invoke(t22509, NM(1140), SITE(14320), t22510, uint32_t(3)); }); }), ({ const Value t22511 = element(l_17824, 2.0); ({ const Value t22512[] = {TX(1241), Value(3.0)}; invoke(t22511, NM(1140), SITE(14321), t22512, uint32_t(2)); }); })}; invoke(t22505, NM(292), SITE(14322), t22506, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22513 = S44_17823; ({ Arr* t22514 = array(1); spread(t22514, ({ const Value t22515 = l_17824; ({ const Value t22516[] = {Value(function(w1507, "", 1, {}, 2))}; invoke(t22515, NM(16), SITE(14323), t22516, uint32_t(1)); }); })); const Value t22514r = invoke(t22513, NM(292), SITE(14324), t22514->a, uint32_t(t22514->n)); keep(t22514); t22514r; }); })});
(void)(co_await Each{({ const Value t22517 = S44_17823; ({ Arr* t22518 = array(1); spread(t22518, ({ const Value t22519 = l_17824; ({ const Value t22520[] = {Value(function(w1508, "", 1, {}, 2))}; invoke(t22519, NM(16), SITE(14325), t22520, uint32_t(1)); }); })); const Value t22518r = invoke(t22517, NM(292), SITE(14326), t22518->a, uint32_t(t22518->n)); keep(t22518); t22518r; }); })});
co_return undefined;
}
Value w1503(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1503(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild 65364
Value f1546(Value P15_17916) { Globals& G = *now_; 
(void)({ const Value t23063[] = {TX(1525), Value(2.0), made(SHAPE(306), {G.NM_2158, TX(1129), Value(1.0), TX(54)}), Value(function(w1547, "", 1, {}, 0))}; call(P15_17916, undefined, t23063, uint32_t(4)); });
(void)({ const Value t23064[] = {TX(1526), Value(2.0), made(SHAPE(307), {G.NM_2158, listed({TX(638), TX(1120), TX(1129)}), Value(5.0)}), Value(function(w1548, "", 1, {}, 0))}; call(P15_17916, undefined, t23064, uint32_t(4)); });
(void)({ const Value t23065[] = {TX(1527), Value(2.0), made(SHAPE(307), {G.NM_2158, listed({TX(638), TX(1120), TX(1129)}), Value(4.0)}), Value(function(w1555, "", 1, {}, 0))}; call(P15_17916, undefined, t23065, uint32_t(4)); });
(void)({ const Value t23066[] = {TX(1528), Value(2.0), made(SHAPE(307), {G.NM_2158, listed({TX(638), TX(1129), TX(1120)}), Value(4.0)}), Value(function(w1557, "", 1, {}, 0))}; call(P15_17916, undefined, t23066, uint32_t(4)); });
(void)({ const Value t23067[] = {TX(1529), Value(2.0), made(SHAPE(308), {G.NM_2158, listed({TX(638), TX(1120), TX(1129)}), Value(5.0), Value(function(w1565, "when", 1, {}, 2))}), Value(function(w1566, "", 1, {}, 0))}; call(P15_17916, undefined, t23067, uint32_t(4)); });
(void)({ const Value t23068[] = {TX(1530), Value(2.0), made(SHAPE(307), {G.NM_2158, listed({TX(1129), TX(638), TX(1120)}), Value(6.0)}), Value(function(w1567, "", 1, {}, 0))}; call(P15_17916, undefined, t23068, uint32_t(4)); });
(void)({ const Value t23069[] = {TX(1531), Value(2.0), made(SHAPE(307), {G.NM_2158, listed({TX(638), TX(1120)}), Value(4.0)}), Value(function(w1569, "", 1, {}, 0))}; call(P15_17916, undefined, t23069, uint32_t(4)); });
(void)({ const Value t23070[] = {TX(1532), Value(2.0), made(SHAPE(307), {G.NM_2158, listed({TX(638), TX(1129)}), Value(3.0)}), Value(function(w1570, "", 1, {}, 0))}; call(P15_17916, undefined, t23070, uint32_t(4)); });
(void)({ const Value t23071[] = {TX(1533), Value(2.0), made(SHAPE(307), {G.NM_2158, listed({TX(638), TX(1129), TX(1120)}), Value(7.0)}), Value(function(w1571, "", 1, {}, 0))}; call(P15_17916, undefined, t23071, uint32_t(4)); });
(void)({ const Value t23072[] = {TX(1534), Value(2.0), made(SHAPE(309), {G.NM_2158, TX(1535), Value(4.0), TX(54)}), Value(function(w1575, "", 1, {}, 0))}; call(P15_17916, undefined, t23072, uint32_t(4)); });
(void)({ const Value t23073[] = {TX(1536), Value(2.0), made(SHAPE(310), {G.NM_2158, listed({TX(1129), TX(1120), TX(638)}), Value(6.0), Value(false)}), Value(function(w1576, "", 1, {}, 0))}; call(P15_17916, undefined, t23073, uint32_t(4)); });
(void)({ const Value t23074[] = {TX(1537), Value(2.0), made(SHAPE(306), {G.NM_2158, TX(1129), Value(1.0), TX(54)}), Value(function(w1577, "", 1, {}, 0))}; call(P15_17916, undefined, t23074, uint32_t(4)); });
(void)({ const Value t23075[] = {TX(1538), Value(2.0), made(SHAPE(311), {G.NM_2158, TX(1129), Value(1.0), TX(54), Value(true)}), Value(function(w1578, "", 1, {}, 0))}; call(P15_17916, undefined, t23075, uint32_t(4)); });
(void)({ const Value t23076[] = {TX(1539), Value(2.0), made(SHAPE(306), {G.NM_2158, TX(1129), Value(1.0), TX(54)}), Value(function(w1580, "", 1, {}, 0))}; call(P15_17916, undefined, t23076, uint32_t(4)); });
(void)({ const Value t23077[] = {TX(1540), Value(2.0), made(SHAPE(264), {listed({TX(48), TX(47)}), listed({TX(1120), TX(1129), TX(638)}), Value(5.0), Value(true)}), Value(function(w1581, "", 1, {}, 0))}; call(P15_17916, undefined, t23077, uint32_t(4)); });
(void)({ const Value t23078[] = {TX(1541), Value(2.0), made(SHAPE(312), {G.NM_2158, listed({TX(272), TX(638), TX(1120)}), Value(4.0), Value(true)}), Value(function(w1587, "", 1, {}, 0))}; call(P15_17916, undefined, t23078, uint32_t(4)); });
(void)({ const Value t23079[] = {TX(1542), Value(2.0), made(SHAPE(307), {G.NM_2158, listed({TX(1129), TX(638)}), Value(4.0)}), Value(function(w1590, "", 1, {}, 0))}; call(P15_17916, undefined, t23079, uint32_t(4)); });
(void)({ const Value t23080[] = {TX(1543), Value(2.0), made(SHAPE(313), {listed({TX(47), TX(49)}), listed({TX(638), TX(272), TX(1120)}), Value(4.0), Value(true), Value(true)}), Value(function(w1591, "", 1, {}, 0))}; call(P15_17916, undefined, t23080, uint32_t(4)); });
(void)({ const Value t23081[] = {TX(1544), Value(3.0), made(SHAPE(314), {G.NM_2158, TX(638), Value(1.0), TX(54), TX(1545), Value(true)}), Value(function(w1599, "", 1, {}, 0))}; call(P15_17916, undefined, t23081, uint32_t(4)); });
(void)({ const Value t23082[] = {TX(1546), Value(3.0), made(SHAPE(314), {G.NM_2158, TX(1129), Value(1.0), TX(54), TX(1545), Value(true)}), Value(function(w1619, "", 1, {}, 0))}; call(P15_17916, undefined, t23082, uint32_t(4)); });
(void)({ const Value t23083[] = {TX(1547), Value(3.0), made(SHAPE(315), {G.NM_2158, listed({TX(1120), TX(1129), TX(638)}), Value(6.0), TX(1548)}), Value(function(w1622, "", 1, {}, 0))}; call(P15_17916, undefined, t23083, uint32_t(4)); });
(void)({ const Value t23084[] = {TX(1549), Value(3.0), made(SHAPE(316), {G.NM_2158, TX(1129), Value(1.0), TX(54), TX(1545)}), Value(function(w1623, "", 1, {}, 0))}; call(P15_17916, undefined, t23084, uint32_t(4)); });
(void)({ const Value t23085[] = {TX(1550), Value(3.0), made(SHAPE(316), {G.NM_2158, TX(638), Value(1.0), TX(54), TX(1545)}), Value(function(w1624, "", 1, {}, 0))}; call(P15_17916, undefined, t23085, uint32_t(4)); });
(void)({ const Value t23086[] = {TX(1551), Value(3.0), made(SHAPE(315), {G.NM_2158, listed({TX(1129), TX(638), TX(1120)}), Value(5.0), TX(1545)}), Value(function(w1626, "", 1, {}, 0))}; call(P15_17916, undefined, t23086, uint32_t(4)); });
(void)({ const Value t23087[] = {TX(1552), Value(3.0), made(SHAPE(315), {G.NM_2158, listed({TX(638), TX(1129)}), Value(5.0), TX(1545)}), Value(function(w1627, "", 1, {}, 0))}; call(P15_17916, undefined, t23087, uint32_t(4)); });
(void)({ const Value t23088[] = {TX(1553), Value(3.0), made(SHAPE(316), {G.NM_2158, TX(1149), Value(1.0), TX(54), TX(1545)}), Value(function(w1628, "", 1, {}, 0))}; call(P15_17916, undefined, t23088, uint32_t(4)); });
(void)({ const Value t23089[] = {TX(1554), Value(3.0), made(SHAPE(180), {listed({TX(487)}), listed({TX(638), TX(1129)}), Value(6.0)}), Value(function(w1630, "", 1, {}, 0))}; call(P15_17916, undefined, t23089, uint32_t(4)); });
(void)({ const Value t23090[] = {TX(1555), Value(3.0), made(SHAPE(264), {listed({TX(487)}), listed({TX(1129), TX(638)}), Value(7.0), Value(false)}), Value(function(w1635, "", 1, {}, 0))}; call(P15_17916, undefined, t23090, uint32_t(4)); });
(void)({ const Value t23091[] = {TX(1556), Value(3.0), made(SHAPE(201), {listed({TX(487)}), TX(1149), Value(1.0)}), Value(function(w1643, "", 1, {}, 0))}; call(P15_17916, undefined, t23091, uint32_t(4)); });
(void)({ const Value t23092[] = {TX(1557), Value(3.0), made(SHAPE(317), {listed({TX(47)}), TX(638), Value(1.0), TX(54), Value(12.0)}), Value(function(w1650, "", 1, {}, 0))}; call(P15_17916, undefined, t23092, uint32_t(4)); });
(void)({ const Value t23093[] = {TX(1558), Value(3.0), made(SHAPE(180), {listed({TX(47)}), listed({TX(1129), TX(638)}), Value(6.0)}), Value(function(w1654, "", 1, {}, 0))}; call(P15_17916, undefined, t23093, uint32_t(4)); });
(void)({ const Value t23094[] = {TX(1559), Value(3.0), made(SHAPE(180), {listed({TX(56), TX(48)}), listed({TX(272), TX(638), TX(1120)}), Value(6.0)}), Value(function(w1656, "", 1, {}, 0))}; call(P15_17916, undefined, t23094, uint32_t(4)); });
(void)({ const Value t23095[] = {TX(1560), Value(3.0), made(SHAPE(180), {listed({TX(48), TX(49), TX(56), TX(487)}), listed({TX(1129), TX(638)}), Value(7.0)}), Value(function(w1659, "", 1, {}, 0))}; call(P15_17916, undefined, t23095, uint32_t(4)); });
(void)({ const Value t23096[] = {TX(1561), Value(3.0), made(SHAPE(264), {listed({TX(527), TX(531)}), listed({TX(638), TX(1129)}), Value(7.0), Value(false)}), Value(function(w1662, "", 1, {}, 0))}; call(P15_17916, undefined, t23096, uint32_t(4)); });
(void)({ const Value t23097[] = {TX(1562), Value(3.0), made(SHAPE(229), {listed({TX(527)}), TX(1129), Value(1.0), TX(54)}), Value(function(w1668, "", 1, {}, 0))}; call(P15_17916, undefined, t23097, uint32_t(4)); });
(void)({ const Value t23098[] = {TX(1563), Value(3.0), made(SHAPE(201), {listed({TX(527)}), listed({TX(1129), TX(272), TX(1120)}), Value(1.0)}), Value(function(w1673, "", 1, {}, 0))}; call(P15_17916, undefined, t23098, uint32_t(4)); });
(void)({ const Value t23099[] = {TX(765), Value(3.0), made(SHAPE(318), {G.NM_2158, TX(1129), Value(1.0), TX(1545), Value(true)}), Value(function(w1676, "", 1, {}, 0))}; call(P15_17916, undefined, t23099, uint32_t(4)); });
(void)({ const Value t23100[] = {TX(1564), Value(3.0), made(SHAPE(269), {listed({TX(191)}), listed({TX(1129), TX(638)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1682, "", 1, {}, 0))}; call(P15_17916, undefined, t23100, uint32_t(4)); });
return undefined;
}
// function 66518
Value w1679(const Call& c) { (void)c;     Value q2_18216 = c[0]; 
return ({ const Value t25618 = q2_18216; ({ const Value t25619[] = {TX(1213), Value(3.0)}; invoke(t25618, NM(1140), SITE(16431), t25619, uint32_t(2)); }); });
}
// leap 67303
static Sleeper g1769(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18472 = c[0]; Value a2_18473 = c[1]; Value x_18474 = c[2]; Value t27134 = c[3]; if (t27134.undef()) t27134 = Value(0.3); Value high4_18475 = t27134; 
double d_18476 = (less(x_18474, get(a2_18473, NM(7), SITE(17388)), 1) ? 1.0 : (-1.0));
(void)({ const double t27135 = d_18476; set(a2_18473, NM(370), Value(t27135), SITE(17389)); t27135; });
while ((((num(x_18474) - num(get(a2_18473, NM(7), SITE(17390)))) * d_18476) > 0.05)) {
{
{ double n3_18481 = 0.0;
for (; truthy(({ const bool t27140 = (n3_18481 < 600.0); !t27140 ? Value(t27140) : ({ const Value t27137 = get(S44_18472, NM(1093), SITE(17391)); ({ const Value t27138[] = {({ Value t27139 = get(a2_18473, NM(7), SITE(17392)); add(t27139, Value((d_18476 * Jmin(1.8, (std::fabs((num(x_18474) - num(get(a2_18473, NM(7), SITE(17393))))) + 0.3))))); }), get(a2_18473, NM(522), SITE(17394)), get(a2_18473, NM(7), SITE(17395)), get(a2_18473, NM(522), SITE(17396))}; invoke(t27137, NM(1156), SITE(17397), t27138, uint32_t(4)); }); }); })); (n3_18481 = (n3_18481 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_18477 = 0.0;
Value x02_18478 = get(a2_18473, NM(7), SITE(17398)); double w_18479 = Jmin(1.5, std::fabs((num(x_18474) - num(x02_18478)))); double T6_18480 = (2.0 * std::sqrt(((2.0 * num(high4_18475)) / 1.62)));
(void)({ const Value t27141 = TX(1408); set(a2_18473, NM(361), t27141, SITE(17399)); t27141; });
while ((t_18477 < 1.0)) {
{
(void)(t_18477 = Jmin(1.0, ({ double t27142 = t_18477; (t27142 + (num((co_await Rest{undefined})) / T6_18480)); })));
(void)({ const Value t27143 = add(x02_18478, Value(((d_18476 * w_18479) * t_18477))); set(a2_18473, NM(7), t27143, SITE(17400)); t27143; });
(void)({ const double t27146 = ({ double t27145 = ({ double t27144 = (4.0 * num(high4_18475)); (t27144 * t_18477); }); (t27145 * (1.0 - t_18477)); }); set(a2_18473, NM(145), Value(t27146), SITE(17401)); t27146; });
}
}
(void)({ const double t27147 = 0.0; set(a2_18473, NM(145), Value(t27147), SITE(17402)); t27147; });
(void)({ const Value t27148 = TX(509); set(a2_18473, NM(361), t27148, SITE(17403)); t27148; });
(void)(co_await Each{({ const Value t27149 = S44_18472; ({ const Value t27150[] = {Value(0.14)}; invoke(t27149, NM(859), SITE(17404), t27150, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1769(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1769(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67557
Value w1795(const Call& c) { (void)c;     Value a2_18564 = c[0]; 
return ({ const Value t27775 = ({ 0.0; undefined; }); set(a2_18564, NM(84), t27775, SITE(17779)); t27775; });
}
// function 69194
Value w1852(const Call& c) { (void)c;     Value p_18778 = c[0]; Value q2_18779 = c[1]; 
return Value(({ Value t28992 = element(q2_18779, 1.0); (num(t28992) - num(element(p_18778, 1.0))); }));
}
// function 69477
static Sleeper g1900(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18883 = c.fn->held_()[0]; const Value a2_18884 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29672 = S44_18883; ({ const Value t29673[] = {Value(1.0)}; invoke(t29672, NM(859), SITE(19041), t29673, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29674 = a2_18884; ({ const Value t29675[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t29674, NM(143), SITE(19042), t29675, uint32_t(2)); }); })});
co_return undefined;
}
Value w1900(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1900(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70836
Value w1935(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_19067 = c.fn->held_()[0];  Value x2_19074 = c[0]; 
return ({ const Value t30119[] = {Value((1.5 - (num(({ const Value t30120[] = {Value((num(get(a2_19067, NM(7), SITE(19398))) - num(x2_19074)))}; call(G.abs8_2214, undefined, t30120, uint32_t(1)); })) / 6.0)))}; call(G.clamp8_2218, undefined, t30119, uint32_t(1)); });
}
// function 70842
Value w1936(const Call& c) { (void)c;      
return undefined;
}
// function 78771
Value w2061(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20581 = c[0]; 
return ({ const Value t33109[] = {p2_20581, Value(0.052)}; call(G.spud_2503, undefined, t33109, uint32_t(2)); });
}
// blown 78813
Value f2070(Value p_20607, Value s2_20608) { Globals& G = *now_; if (missing(s2_20608)) s2_20608 = Value(object()); 
(void)f2053(p_20607, Value(1.0), made(SHAPE(404), {Value(0.0), TX(1891)}));
double a2_20609 = (-0.36); Value t_20610 = ({ const Value t33169 = get(s2_20608, NM(174), SITE(21404)); truthy(t33169) ? t33169 : Value(0.0); }); Value on14_20611 = get(s2_20608, NM(563), SITE(21405));
{ double q2_20614 = 0.0;
for (; (q2_20614 < 4.0); (q2_20614 = (q2_20614 + 1.0))) {
{
double x_20615 = ((a2_20609 + 0.1) + (q2_20614 * 0.125));
(void)({ const Value t33171 = p_20607; ({ const Value t33172[] = {glue({TX(89), Value((x_20615 + 0.03)), TX(1852), Value((x_20615 + 0.02)), TX(1892), Value((x_20615 - 0.05)), TX(1893), Value((x_20615 - 0.13)), TX(1894), Value((x_20615 - 0.16)), TX(1895)}), Value(0.0), G.INK5_2494, Value(0.062)}; invoke(t33171, NM(473), SITE(21406), t33172, uint32_t(4)); }); });
(void)({ const Value t33173 = p_20607; ({ const Value t33174[] = {glue({TX(89), Value((x_20615 + 0.03)), TX(1852), Value((x_20615 + 0.02)), TX(1892), Value((x_20615 - 0.05)), TX(1893), Value((x_20615 - 0.13)), TX(1894), Value((x_20615 - 0.16)), TX(1895)}), Value(0.0), TX(1896), Value(0.046)}; invoke(t33173, NM(473), SITE(21407), t33174, uint32_t(4)); }); });
(void)({ const Value t33175 = p_20607; ({ const Value t33176[] = {Value((x_20615 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(1897), G.INK5_2494, Value(0.003)}; invoke(t33175, NM(472), SITE(21408), t33176, uint32_t(7)); }); });
if (truthy(({ const Value t33178 = on14_20611; !truthy(t33178) ? t33178 : Value((std::sin(({ double t33177 = (num(t_20610) * 40.0); (t33177 + (q2_20614 * 9.0)); })) > 0.1)); }))) {
{
double h4_20616 = (0.1 + (0.09 * std::fabs(std::sin(({ double t33179 = (num(t_20610) * 53.0); (t33179 + (q2_20614 * 5.0)); })))));
(void)({ const Value t33180 = p_20607; ({ const Value t33181[] = {glue({TX(89), Value((x_20615 - 0.185)), TX(1898), Value((x_20615 - 0.2)), TX(67), Value((0.45 + (h4_20616 * 0.6))), TX(67), Value((x_20615 - 0.19)), TX(67), Value((0.45 + h4_20616)), TX(393), Value((x_20615 - 0.15)), TX(67), Value((0.45 + (h4_20616 * 0.6))), TX(67), Value((x_20615 - 0.14)), TX(1899)}), TX(1900), Value(0.0)}; invoke(t33180, NM(473), SITE(21409), t33181, uint32_t(3)); }); });
(void)({ const Value t33182 = p_20607; ({ const Value t33183[] = {glue({TX(89), Value((x_20615 - 0.175)), TX(1898), Value((x_20615 - 0.18)), TX(67), Value((0.45 + (h4_20616 * 0.4))), TX(67), Value((x_20615 - 0.175)), TX(67), Value((0.45 + (h4_20616 * 0.6))), TX(393), Value((x_20615 - 0.155)), TX(67), Value((0.45 + (h4_20616 * 0.4))), TX(67), Value((x_20615 - 0.15)), TX(1899)}), TX(1901), Value(0.0)}; invoke(t33182, NM(473), SITE(21410), t33183, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t33184 = p_20607; ({ const Value t33185[] = {Value((a2_20609 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t33186 = p_20607; ({ const Value t33187[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(1833)}), listed({Value(0.6), TX(1902)}), listed({Value(1.0), TX(1903)})}; invoke(t33186, NM(127), SITE(21411), t33187, uint32_t(7)); }); }), G.INK5_2494, Value(0.025)}; invoke(t33184, NM(61), SITE(21412), t33185, uint32_t(7)); }); });
{ double e_20617 = 0.0;
for (; (e_20617 < 8.0); (e_20617 = (e_20617 + 1.0))) {
(void)({ const Value t33189 = p_20607; ({ const Value t33190[] = {listed({listed({Value(((a2_20609 + 0.1) + (e_20617 * 0.062))), Value(0.515)}), listed({Value(((a2_20609 + 0.1) + (e_20617 * 0.062))), Value(0.685)})}), TX(1904), Value(0.009)}; invoke(t33189, NM(117), SITE(21413), t33190, uint32_t(3)); }); });
} }
(void)({ const Value t33191 = p_20607; ({ const Value t33192[] = {Value((a2_20609 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(1843)}; invoke(t33191, NM(61), SITE(21414), t33192, uint32_t(5)); }); });
(void)({ const Value t33193 = p_20607; ({ const Value t33194[] = {glue({TX(89), Value((a2_20609 + 0.14)), TX(1905), Value((a2_20609 + 0.12)), TX(1906), Value((a2_20609 + 0.3)), TX(1907), Value((a2_20609 + 0.56)), TX(1908), Value((a2_20609 + 0.58)), TX(1909)}), TX(1835), G.INK5_2494, Value(0.012)}; invoke(t33193, NM(473), SITE(21415), t33194, uint32_t(4)); }); });
(void)({ const Value t33195 = p_20607; ({ const Value t33196[] = {glue({TX(89), Value((a2_20609 + 0.16)), TX(1910), Value((a2_20609 + 0.16)), TX(1911), Value((a2_20609 + 0.3)), TX(1912)}), Value(0.0), TX(1913), Value(0.012)}; invoke(t33195, NM(473), SITE(21416), t33196, uint32_t(4)); }); });
(void)({ const Value t33197 = p_20607; ({ const Value t33198[] = {Value((a2_20609 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(1842)}; invoke(t33197, NM(61), SITE(21417), t33198, uint32_t(5)); }); });
for (Walk t33199(listed({Value(0.795), Value(0.855), Value(0.915)})); t33199.next();) { Value y_20618 = t33199.now();
(void)({ const Value t33200 = p_20607; ({ const Value t33201[] = {Value((a2_20609 + 0.562)), y_20618, Value(0.021), TX(1867), G.INK5_2494, Value(0.003)}; invoke(t33200, NM(171), SITE(21418), t33201, uint32_t(6)); }); });
}
(void)({ const Value t33202 = p_20607; ({ const Value t33203[] = {listed({listed({Value((a2_20609 + 0.54)), Value(0.752)}), listed({Value((a2_20609 + 0.67)), Value(0.752)}), listed({Value((a2_20609 + 0.585)), Value(0.79)})}), TX(1914), TX(1915), Value(0.004)}; invoke(t33202, NM(124), SITE(21419), t33203, uint32_t(4)); }); });
for (Walk t33204(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t33204.next();) { const Value t33205 = listOf(t33204.now()); Value x_20619 = element(t33205, 0.0); Value y_20620 = element(t33205, 1.0);
(void)({ const Value t33206 = p_20607; ({ const Value t33207[] = {add(Value(a2_20609), x_20619), y_20620, Value(0.003), TX(1915), Value(0.0)}; invoke(t33206, NM(171), SITE(21420), t33207, uint32_t(5)); }); });
}
double b_20612 = 0.385;
(void)({ const Value t33208 = p_20607; ({ const Value t33209[] = {Value((b_20612 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(1916), G.INK5_2494, Value(0.035)}; invoke(t33208, NM(61), SITE(21421), t33209, uint32_t(7)); }); });
{ double y_20621 = 0.16;
for (; (y_20621 < 0.61); (void)(y_20621 = (y_20621 + 0.03))) {
(void)({ const Value t33211 = p_20607; ({ const Value t33212[] = {listed({listed({Value((b_20612 - 0.018)), Value(({ double t33213 = y_20621; (t33213 + (truthy(on14_20611) ? Jmod((num(t_20610) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_20612 + 0.048)), Value(({ double t33214 = y_20621; (t33214 + (truthy(on14_20611) ? Jmod((num(t_20610) * 3.0), 0.03) : 0.0)); }))})}), TX(1917), Value(0.007)}; invoke(t33211, NM(117), SITE(21422), t33212, uint32_t(3)); }); });
} }
for (Walk t33215(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t33215.next();) { const Value t33216 = listOf(t33215.now()); Value y_20622 = element(t33216, 0.0); Value r4_20623 = element(t33216, 1.0);
(void)({ const Value t33217 = p_20607; ({ const Value t33218[] = {Value((b_20612 - 0.03)), Value((num(y_20622) - num(r4_20623))), Value(0.09), Value((num(r4_20623) * 2.0)), TX(1867), G.INK5_2494, Value(0.015)}; invoke(t33217, NM(61), SITE(21423), t33218, uint32_t(7)); }); });
}
if (!equal(get(s2_20608, NM(1400), SITE(21424)), Value(0.0))) {
(void)({ const Value t33219 = p_20607; ({ const Value t33220[] = {Value((b_20612 + 0.03)), Value(0.42), Value(function(w2071, "", 1, {}, 2))}; invoke(t33219, NM(638), SITE(21425), t33220, uint32_t(3)); }); });
}
(void)({ const Value t33221 = p_20607; ({ const Value t33222[] = {Value((a2_20609 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(1882), Value(0.0)}; invoke(t33221, NM(61), SITE(21426), t33222, uint32_t(6)); }); });
Value R6_20613 = ({ const Value t33223[] = {Value(8.0)}; call(G.rng_2495, undefined, t33223, uint32_t(1)); });
{ double n3_20626 = 0.0;
for (; (n3_20626 < 12.0); (n3_20626 = (n3_20626 + 1.0))) {
{
double x_20627 = ((a2_20609 + 0.06) + (num(call(R6_20613, undefined, nullptr, uint32_t(0))) * 0.5)); double y_20628 = (0.275 + (num(call(R6_20613, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t33225 = p_20607; ({ const Value t33226[] = {listed({listed({Value(x_20627), Value(y_20628)}), listed({Value(((x_20627 + 0.02) + (num(call(R6_20613, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_20628 + ((num(call(R6_20613, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(1918), Value(0.0025)}; invoke(t33225, NM(117), SITE(21427), t33226, uint32_t(3)); }); });
}
} }
(void)({ const Value t33227[] = {p_20607, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_2502, undefined, t33227, uint32_t(3)); });
(void)({ const Value t33228 = p_20607; ({ const Value t33229[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(1871), Value(0.0), Value(0.008)}; invoke(t33228, NM(61), SITE(21428), t33229, uint32_t(7)); }); });
(void)({ const Value t33230 = p_20607; ({ const Value t33231[] = {TX(1919), Value(0.0), TX(1871), Value(0.007)}; invoke(t33230, NM(473), SITE(21429), t33231, uint32_t(4)); }); });
if ((({ Value t33232 = get(p_20607, NM(152), SITE(21430)); (num(t33232) * num(get(G.Pen2_2429, NM(522), SITE(21431)))); }) > 190.0)) {
(void)({ const Value t33233 = p_20607; ({ const Value t33234[] = {TX(1920), Value((-0.025)), Value(0.132), Value(0.034), TX(1874), TX(11), Value(600.0)}; invoke(t33233, NM(174), SITE(21432), t33234, uint32_t(7)); }); });
}
return undefined;
}
Value w2070(const Call& c) { (void)c;  return Value(f2070(c[0], c[1])); }
// band7 79293
Value f2084(Value Yb_20739, Value thick_20740, Value paint4_20741, Value c2_20699, Value pts3_20708, Value m3_20710) { 
(void)({ const Value t33660 = c2_20699; invoke(t33660, NM(119), SITE(21651), nullptr, uint32_t(0)); });
(void)({ const Value t33661 = pts3_20708; ({ const Value t33662[] = {Value(function(w2085, "", 2, {c2_20699, Yb_20739}, 2))}; invoke(t33661, NM(21), SITE(21652), t33662, uint32_t(1)); }); });
{ Value i_20744 = lengthOf(pts3_20708, SITE(21653));
for (; truthy(({ const double t33664 = num(i_20744); i_20744 = Value((t33664 - 1.0)); t33664; })); ) {
(void)({ const Value t33665 = c2_20699; ({ const Value t33666[] = {element(element(pts3_20708, i_20744), 0.0), ({ Value t33669 = ({ const Value t33667[] = {element(pts3_20708, i_20744)}; call(Yb_20739, undefined, t33667, uint32_t(1)); }); add(t33669, Value((num(({ const Value t33668[] = {element(element(pts3_20708, i_20744), 3.0)}; call(thick_20740, undefined, t33668, uint32_t(1)); })) * num(m3_20710)))); })}; invoke(t33665, NM(276), SITE(21654), t33666, uint32_t(2)); }); });
} }
(void)({ const Value t33670 = c2_20699; invoke(t33670, NM(277), SITE(21655), nullptr, uint32_t(0)); });
(void)({ const Value t33671 = paint4_20741; set(c2_20699, NM(27), t33671, SITE(21656)); t33671; });
(void)({ const Value t33672 = c2_20699; invoke(t33672, NM(204), SITE(21657), nullptr, uint32_t(0)); });
return undefined;
}
// function 79295
Value w2085(const Call& c) { (void)c;   const Value c2_20699 = c.fn->held_()[0]; const Value Yb_20739 = c.fn->held_()[1];  Value p_20742 = c[0]; Value i_20743 = c[1]; 
return ({ const Value t33673 = c2_20699; const Value t33674 = element(t33673, (truthy(i_20743) ? TX(257) : TX(258))); ({ const Value t33675[] = {element(p_20742, 0.0), ({ const Value t33676[] = {p_20742}; call(Yb_20739, undefined, t33676, uint32_t(1)); })}; call(t33674, t33673, t33675, uint32_t(2)); }); });
}
// in2 80397
double f2210(Value q2_21473) { Globals& G = *now_; 
return (num(({ const Value t34676[] = {q2_21473}; call(G.base_295, undefined, t34676, uint32_t(1)); })) - 2.0);
}
// function 81068
Value w2260(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21685 = c.fn->held_()[0];  Value r4_21927 = c[0]; Value t35584 = c[1]; if (t35584.undef()) t35584 = Value(0.0); Value from4_21928 = t35584; Value t35585 = c[2]; if (t35585.undef()) t35585 = Value((-4.0)); Value to2_21929 = t35585; Value t35586 = c[3]; if (t35586.undef()) t35586 = Value(0.8); Value soft9_21930 = t35586; 
return ({ const Value t35587[] = {get(L5_21685, NM(577), SITE(22653)), r4_21927, from4_21928, to2_21929, soft9_21930}; call(G.lampAt_2614, undefined, t35587, uint32_t(5)); });
}
// ragged 83382
Value f2323(Value j_22840, double u_22841, double k2_22842, Value R6_22763, Box* land3_22197, double n3_22753, Box* f3_22200, double i0_22756, Value way4_22807, double dx_22755, double M_2_22817, Value world_22181, Box* bot_22213, Value z_22754, Value from4_22762, Value x02_22758, Box* SP_22282, Box* PX_22215, Value z2_22770, Value Y2_22759, Box* PY_22216, Value R22_22772, double dx2_22771, double G23_22814, Box* carX_22210, Box* s2_22202, Box* dz_22192, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
const Value t38201 = listOf(f2322(j_22840, u_22841, i0_22756, dx_22755, way4_22807, from4_22762, world_22181, n3_22753, x02_22758, SP_22282, PX_22215, z2_22770, Y2_22759, PY_22216, R6_22763, land3_22197, f3_22200, z_22754, R22_22772, dx2_22771, G23_22814, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209)); Value x_22843 = element(t38201, 0.0); Value y_22844 = element(t38201, 1.0);
if (!truthy(k2_22842)) {
return listed({x_22843, y_22844});
}
double H7_22845 = ({ double t38205 = (num(({ Value t38204 = get(R6_22763, NM(140), SITE(24422)); element(t38204, ({ const Value t38202 = land3_22197->v; ({ const Value t38203[] = {Value(n3_22753), f3_22200->v, add(Value(i0_22756), j_22840)}; invoke(t38202, NM(1502), SITE(24423), t38203, uint32_t(3)); }); })); })) * num(way4_22807)); (t38205 + ((num(add(Value(i0_22756), j_22840)) * dx_22755) * 0.4)); });
return listed({add(x_22843, Value(({ double t38209 = ((num(way4_22807) * M_2_22817) * k2_22842); (t38209 * Jmax(0.0, ({ double t38208 = (1.3 + (1.8 * num(({ const Value t38206[] = {get(world_22181, NM(516), SITE(24424)), Value((1750.0 + n3_22753)), Value((H7_22845 / 2.3))}; call(G.noise_269, undefined, t38206, uint32_t(3)); })))); (t38208 + (1.5 * (num(({ const Value t38207[] = {get(world_22181, NM(516), SITE(24425)), Value((1751.0 + n3_22753)), Value(Jround((H7_22845 / 0.9)))}; call(G.hash_268, undefined, t38207, uint32_t(3)); })) - 0.5))); }))); }))), add(y_22844, Value((((u_22841 < 1.0) || less(y_22844, bot_22213->v, 1)) ? 0.0 : ({ double t38216 = (M_2_22817 * num(({ const Value t38210[] = {({ const Value t38211 = land3_22197->v; ({ const Value t38212[] = {Value((num(add(Value(i0_22756), j_22840)) * dx_22755)), z_22754}; invoke(t38211, NM(531), SITE(24426), t38212, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_267, undefined, t38210, uint32_t(3)); }))); (t38216 * (({ double t38215 = (1.1 * num(({ const Value t38213[] = {get(world_22181, NM(516), SITE(24427)), Value((1757.0 + n3_22753)), Value(((num(add(Value(i0_22756), j_22840)) * dx_22755) / 7.0))}; call(G.noise_269, undefined, t38213, uint32_t(3)); }))); (t38215 + (2.4 * num(({ const Value t38214[] = {get(world_22181, NM(516), SITE(24428)), Value((1758.0 + n3_22753)), Value(((num(add(Value(i0_22756), j_22840)) * dx_22755) / 2.6))}; call(G.noise_269, undefined, t38214, uint32_t(3)); })))); }) - 0.6)); }))))});
}
// ride6 86316
Value f2545(Value o_24474, Value z_24475, Value H7_24476, Value world_22181, Box* f3_22200, Box* dz_22192, Box* PX_22215, Value box11_22180, Box* right3_22214, Box* PY_22216, Box* vel_22188, Box* headlamp_22454, Box* glare2_22254, Box* thick_22256, Box* c2_22179, Box* L5_22237, Box* time_22194, Box* own9_22187, Box* mo_22186, Box* veh_22452, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209, Box* need3_22245, Box* bore2_22244, Box* SOFT11_22240, Box* onGround_22243, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* land3_22197, Box* v_22189, Box* k_22199, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* line10_22276, Box* pale2_22275, Box* white2_22231, Box* here3_22207, Box* here__22235, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* tone3_22280, Box* across4_22363, Box* airy2_22278, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* near14_22331, Box* clearOf_22338, Box* kit__22287, Box* eye5_22208, Box* note2_22285, Box* rests_22183, Box* LIT6_22322, Box* facing_22224, Box* w_22184) { Globals& G = *now_; if (missing(H7_24476)) H7_24476 = get(world_22181, NM(42), SITE(26858)); 
double m3_24477 = (num(f3_22200->v) / num(add(z_24475, dz_22192->v))); Value x_24478 = f2590(get(o_24474, NM(103), SITE(26859)), z_24475, carX_22210, s2_22202, f3_22200, dz_22192); double W9_24479 = (num(get(o_24474, NM(85), SITE(26860))) * m3_24477);
if ((less(x_24478, Value(({ Value t42447 = get(box11_22180, NM(7), SITE(26861)); (num(t42447) - (truthy(get(o_24474, NM(838), SITE(26862))) ? (9.0 * m3_24477) : W9_24479)); })), 0) || less(x_24478, add(right3_22214->v, Value((truthy(get(o_24474, NM(838), SITE(26863))) ? (9.0 * m3_24477) : W9_24479))), 1))) {
return undefined;
}
double y_24480 = f2591(({ const Value t42448[] = {get(o_24474, NM(103), SITE(26864))}; call(H7_24476, undefined, t42448, uint32_t(1)); }), z_24475, yh_22212, H0_22209, f3_22200, dz_22192); double rel_24481 = ((std::fabs((num(vel_22188->v) - ({ Value t42449 = get(o_24474, NM(370), SITE(26865)); (num(t42449) * num(get(o_24474, NM(296), SITE(26866)))); }))) * 0.012) * m3_24477); double a2_24482 = (1.0 / (1.0 + (rel_24481 / 30.0))); Value beam2_24483 = ((f2600(o_24474) || (less(get(o_24474, NM(174), SITE(26867)), Value(2.0), 1) && !truthy(get(o_24474, NM(1144), SITE(26868))))) ? Value(0.0) : f2601(o_24474, L5_22237, world_22181, need3_22245));
if (less(beam2_24483, Value(0.01), 1)) {
(void)({ Value t42454 = add(x_24478, Value(((({ Value t42450 = get(o_24474, NM(370), SITE(26869)); (num(t42450) * num(get(o_24474, NM(85), SITE(26870)))); }) * 0.48) * m3_24477))); Value t42455 = get(o_24474, NM(370), SITE(26871)); double t42456 = (({ double t42451 = (0.035 * (0.1 + (0.9 * num(glare2_22254->v)))); (t42451 + (0.26 * num(thick_22256->v))); }) * num(beam2_24483)); f2560(t42454, Value(y_24480), Value(m3_24477), t42455, Value(t42456), Value(20.0), z_24475, ({ Value t42453 = get(o_24474, NM(103), SITE(26872)); add(t42453, Value((({ Value t42452 = get(o_24474, NM(370), SITE(26873)); (num(t42452) * num(get(o_24474, NM(85), SITE(26874)))); }) * 0.48))); }), H7_24476, world_22181, PY_22216, yh_22212, H0_22209, f3_22200, dz_22192, c2_22179); });
}
(void)f2540(x_24478, y_24480, W9_24479, z_24475, get(o_24474, NM(370), SITE(26875)), f3_22200, dz_22192, world_22181, L5_22237, bore2_22244, SOFT11_22240, onGround_22243, s2_22202, carX_22210, PX_22215, PY_22216, c2_22179, yh_22212, H0_22209);
(void)({ Value t42461 = c2_22179->v; double t42462 = std::atan((({ Value t42459 = ({ const Value t42457[] = {add(get(o_24474, NM(103), SITE(26876)), Value(1.0))}; call(H7_24476, undefined, t42457, uint32_t(1)); }); (num(t42459) - num(({ const Value t42458[] = {Value((num(get(o_24474, NM(103), SITE(26877))) - 1.0))}; call(H7_24476, undefined, t42458, uint32_t(1)); }))); }) / 2.0)); Value t42463 = get(L5_22237->v, NM(65), SITE(26878)); f904(t42461, o_24474, x_24478, y_24480, m3_24477, t42462, t42463, time_22194->v, ((less(get(o_24474, NM(370), SITE(26879)), Value(0.0), 1) && less(get(o_24474, NM(103), SITE(26880)), own9_22187->v, 1)) && ({ Value t42460 = get(o_24474, NM(103), SITE(26881)); less(t42460, add(own9_22187->v, Value(50.0)), 0); }))); });
(void)({ Value t42465; t42465 = ({ const Value t42466 = mo_22186->v; if (t42466.none()) goto L42464; ({ const Value t42467[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), o_24474, x_24478, Value(y_24480), Value(m3_24477), Value(less(beam2_24483, Value(0.3), 1))}; invoke(t42466, NM(1587), SITE(26882), t42467, uint32_t(6)); }); }); L42464: t42465; });
(void)({ Value t42469; t42469 = ({ const Value t42470 = get(world_22181, NM(104), SITE(26883)); const Value t42471 = get(t42470, NM(1588), SITE(26884)); if (t42471.none()) goto L42468; ({ const Value t42472[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), o_24474, x_24478, Value(y_24480), Value(m3_24477), z_24475}; call(t42471, t42470, t42472, uint32_t(6)); }); }); L42468: t42469; });
if ((std::fabs(num(({ const Value t42473 = get(o_24474, NM(1308), SITE(26885)); truthy(t42473) ? t42473 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t42474 = c2_22179->v; invoke(t42474, NM(35), SITE(26886), nullptr, uint32_t(0)); });
(void)({ Value t42475 = get(o_24474, NM(370), SITE(26887)); Value t42476 = get(o_24474, NM(1308), SITE(26888)); Value t42477 = get(o_24474, NM(296), SITE(26889)); f2544(t42475, t42476, t42477, x_24478, y_24480, get(o_24474, NM(85), SITE(26890)), c2_22179, eye5_22208); });
(void)f2547(o_24474, z_24475, H7_24476, Value(less(beam2_24483, Value(0.5), 1)), note2_22285, c2_22179, rests_22183, f3_22200, dz_22192, world_22181, tone3_22280, L5_22237, airy2_22278, pale2_22275, time_22194, PX_22215, PY_22216, mo_22186, need3_22245, LIT6_22322, near14_22331, carX_22210, s2_22202, yh_22212, H0_22209, facing_22224, sunX_22221, w_22184, st6_22182, keep4_22291, big4_22284, turn8_22196, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, land3_22197, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, line10_22276, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, clearOf_22338, kit__22287);
(void)({ const Value t42478 = c2_22179->v; invoke(t42478, NM(40), SITE(26891), nullptr, uint32_t(0)); });
}
} else {
(void)f2547(o_24474, z_24475, H7_24476, Value(less(beam2_24483, Value(0.5), 1)), note2_22285, c2_22179, rests_22183, f3_22200, dz_22192, world_22181, tone3_22280, L5_22237, airy2_22278, pale2_22275, time_22194, PX_22215, PY_22216, mo_22186, need3_22245, LIT6_22322, near14_22331, carX_22210, s2_22202, yh_22212, H0_22209, facing_22224, sunX_22221, w_22184, st6_22182, keep4_22291, big4_22284, turn8_22196, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, land3_22197, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, line10_22276, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, clearOf_22338, kit__22287);
}
if (less(beam2_24483, Value(0.01), 1)) {
(void)({ Value t42481 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); Value t42482 = add(x_24478, Value(((({ Value t42479 = get(o_24474, NM(370), SITE(26892)); (num(t42479) * num(get(o_24474, NM(85), SITE(26893)))); }) * 0.47) * m3_24477))); Value t42483 = G.LAMP4_2657; f2269(t42481, t42482, (y_24480 - (0.66 * m3_24477)), (4.2 * m3_24477), t42483, ({ double t42480 = (0.8 * num(beam2_24483)); (t42480 * (0.2 + (0.8 * num(glare2_22254->v)))); })); });
}
if ((rel_24481 > 7.0)) {
{
(void)({ Value t42491 = c2_22179->v; ({ const Value t42490 = ({ const Value t42484[] = {({ const Value t42485[] = {({ const Value t42486 = L5_22237->v; ({ const Value t42487[] = {({ const Value t42488[] = {({ const Value t42489 = get(o_24474, NM(193), SITE(26894)); truthy(t42489) ? t42489 : TX(2052); })}; call(G.hex5_2577, undefined, t42488, uint32_t(1)); })}; invoke(t42486, NM(193), SITE(26895), t42487, uint32_t(1)); }); }), get(L5_22237->v, NM(506), SITE(26896)), Value(0.35)}; call(G.mixc3_2579, undefined, t42485, uint32_t(3)); }), Value((0.3 * (1.0 - a2_24482)))}; call(G.css2_2578, undefined, t42484, uint32_t(2)); }); set(t42491, NM(289), t42490, SITE(26897)); t42490; }); });
(void)({ const double t42492 = 1.0; set(c2_22179->v, NM(290), Value(t42492), SITE(26898)); t42492; });
(void)({ const Value t42493 = c2_22179->v; invoke(t42493, NM(119), SITE(26899), nullptr, uint32_t(0)); });
for (Walk t42494(listed({Value(0.35), Value(0.8)})); t42494.next();) { Value e_24484 = t42494.now();
{
(void)({ const Value t42495 = c2_22179->v; ({ const Value t42496[] = {Value(((num(x_24478) - (W9_24479 / 2.0)) - rel_24481)), Value((y_24480 - (num(e_24484) * m3_24477)))}; invoke(t42495, NM(326), SITE(26900), t42496, uint32_t(2)); }); });
(void)({ const Value t42497 = c2_22179->v; ({ const Value t42498[] = {Value((num(x_24478) - (W9_24479 / 2.0))), Value((y_24480 - (num(e_24484) * m3_24477)))}; invoke(t42497, NM(276), SITE(26901), t42498, uint32_t(2)); }); });
(void)({ const Value t42499 = c2_22179->v; ({ const Value t42500[] = {add(x_24478, Value((W9_24479 / 2.0))), Value((y_24480 - (num(e_24484) * m3_24477)))}; invoke(t42499, NM(326), SITE(26902), t42500, uint32_t(2)); }); });
(void)({ const Value t42501 = c2_22179->v; ({ const Value t42502[] = {add(add(x_24478, Value((W9_24479 / 2.0))), Value(rel_24481)), Value((y_24480 - (num(e_24484) * m3_24477)))}; invoke(t42501, NM(276), SITE(26903), t42502, uint32_t(2)); }); });
}
}
(void)({ const Value t42503 = c2_22179->v; invoke(t42503, NM(291), SITE(26904), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2545(const Call& c) { (void)c; const Value world_22181 = c.fn->held_()[0]; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22180 = c.fn->held_()[4]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_22186 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_22245 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore2_22244 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT11_22240 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_22243 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st6_22182 = c.fn->held_()[25]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye5_22208 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_22285 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_22183 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* LIT6_22322 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_22224 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_22184 = reinterpret_cast<Box*>(c.fn->held_()[90].b); return Value(f2545(c[0], c[1], c[2], world_22181, f3_22200, dz_22192, PX_22215, box11_22180, right3_22214, PY_22216, vel_22188, headlamp_22454, glare2_22254, thick_22256, c2_22179, L5_22237, time_22194, own9_22187, mo_22186, veh_22452, carX_22210, s2_22202, yh_22212, H0_22209, need3_22245, bore2_22244, SOFT11_22240, onGround_22243, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, land3_22197, v_22189, k_22199, bot_22213, X0_22315, X1_22316, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, near14_22331, clearOf_22338, kit__22287, eye5_22208, note2_22285, rests_22183, LIT6_22322, facing_22224, w_22184)); }
// tone 86460
Value w2706(const Call& c) { Globals& G = *now_; (void)c;   const double kin5_22461 = num(c.fn->held_()[0]); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double myLamp_22462 = num(c.fn->held_()[3]); const Value tones_22460 = c.fn->held_()[4]; Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st6_22182 = c.fn->held_()[7]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q2_25270 = c[0]; 
return ({ const Value t43751 = tones_22460; const Value t43752 = q2_25270; Value t43750 = element(t43751, t43752); if (!truthy(t43750)) { t43750 = ({ const Value t43753[] = {f2638(({ const Value t43754[] = {({ const Value t43755[] = {({ const Value t43756[] = {Value(kin5_22461), f2611(Value(0.0), ({ const Value t43757 = L5_22237->v; ({ const Value t43758[] = {({ const Value t43759[] = {q2_25270}; call(G.hex5_2577, undefined, t43759, uint32_t(1)); })}; invoke(t43757, NM(193), SITE(27625), t43758, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), ({ const Value t43760[] = {q2_25270}; call(G.hex5_2577, undefined, t43760, uint32_t(1)); })}; call(G.den_351, undefined, t43756, uint32_t(3)); }), G.BLACK8_2658, Value(0.06)}; call(G.mixc3_2579, undefined, t43755, uint32_t(3)); }), ({ const Value t43761[] = {q2_25270}; call(G.hex5_2577, undefined, t43761, uint32_t(1)); }), Value(((0.34 * num(get(L5_22237->v, NM(65), SITE(27626)))) * (1.0 - kin5_22461)))}; call(G.mixc3_2579, undefined, t43754, uint32_t(3)); }), q2_25270, myLamp_22462)}; call(G.hexOf2_2640, undefined, t43753, uint32_t(1)); }); put(t43751, t43752, t43750); } t43750; });
}
// function 86461
Value w2708(const Call& c) { (void)c;   Box* mine7_22463 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_25273 = c[0]; 
return ({ const Value t43764 = mine7_22463->v; ({ const Value t43765[] = {q2_25273}; invoke(t43764, NM(372), SITE(27628), t43765, uint32_t(1)); }); });
}
// dumps 92144
Value f2870(Value K2_26353, Value n3_26354, Value z_26355, Value i0_26356, Value N8_26357, Value x02_26358, Value dx_26359) { Globals& G = *now_; 
const Value t45981 = K2_26353; needObject(t45981); Value c2_26360 = get(t45981, NM(186), SITE(29143)); Value css12_26361 = get(t45981, NM(479), SITE(29144)); Value L5_26362 = get(t45981, NM(207), SITE(29145)); Value mixc18_26363 = get(t45981, NM(480), SITE(29146)); Value sd_26364 = get(get(K2_26353, NM(515), SITE(29147)), NM(516), SITE(29148)); double G23_26365 = (num(z_26355) * 1.3); double m3_26366 = ({ Value t45982 = get(K2_26353, NM(116), SITE(29149)); (num(t45982) / num(add(z_26355, get(K2_26353, NM(517), SITE(29150))))); }); Value on14_26367 = ({ const Value t45983[] = {K2_26353, TX(2105)}; call(G.share3_2917, undefined, t45983, uint32_t(2)); });
{ Box* g_26368 = box(Value((std::floor(((num(i0_26356) * num(dx_26359)) / G23_26365)) - 1.0)));
for (bool t45984 = false;; t45984 = true) { if (t45984) { g_26368 = box(g_26368->v); (g_26368->v = Value((num(g_26368->v) + 1.0)));
 } if (!({ Value t45985 = g_26368->v; less(t45985, Value(std::ceil(((num(add(i0_26356, N8_26357)) * num(dx_26359)) / G23_26365))), 2); })) break;
{
double X_26370 = (num(({ Value t45986 = add(g_26368->v, Value(0.3)); add(t45986, Value((0.4 * num(f2871(1.0, sd_26364, g_26368, n3_26354))))); })) * G23_26365);
if ((less(f2871(0.0, sd_26364, g_26368, n3_26354), Value(0.62), 1) || less(({ const Value t45987[] = {Value(X_26370)}; call(on14_26367, undefined, t45987, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_26371 = (num(z_26355) * (0.24 + (0.2 * num(f2871(2.0, sd_26364, g_26368, n3_26354))))); Value x_26372 = ({ const Value t45988 = K2_26353; ({ const Value t45989[] = {Value(X_26370), z_26355}; invoke(t45988, NM(523), SITE(29151), t45989, uint32_t(2)); }); }); Value y_26373 = ({ const Value t45990 = K2_26353; ({ const Value t45991[] = {({ const Value t45992 = get(K2_26353, NM(104), SITE(29152)); ({ const Value t45993[] = {Value(X_26370), z_26355}; invoke(t45992, NM(81), SITE(29153), t45993, uint32_t(2)); }); }), z_26355}; invoke(t45990, NM(524), SITE(29154), t45991, uint32_t(2)); }); }); double h4_26374 = ({ double t45994 = (less(z_26355, Value(1000.0), 1) ? 66.0 : 34.0); (t45994 * (0.7 + (0.6 * num(f2871(3.0, sd_26364, g_26368, n3_26354))))); }); double k_26375 = 3.0; Value q2_26376 = ({ Value t45995 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t45995, double(i32((num(f2871(4.0, sd_26364, g_26368, n3_26354)) * 4.0)) | i32(0.0))); });
if ((({ Value t45996 = add(x_26372, Value((w_26371 * m3_26366))); less(t45996, get(get(K2_26353, NM(488), SITE(29155)), NM(7), SITE(29156)), 0); }) || ({ double t45997 = (num(x_26372) - (w_26371 * m3_26366)); less(Value(t45997), get(K2_26353, NM(526), SITE(29157)), 1); }))) {
continue;
}
{ Box* e_26378 = box(Value(0.0));
for (bool t45998 = false;; t45998 = true) { if (t45998) { e_26378 = box(e_26378->v); (e_26378->v = Value((num(e_26378->v) + 1.0)));
 } if (!less(e_26378->v, Value(k_26375), 0)) break;
{
double a2_26379 = (w_26371 * (1.0 - (0.16 * num(e_26378->v)))); double b0_26380 = ((h4_26374 * num(e_26378->v)) / k_26375); double b1_26381 = ((h4_26374 * num(add(e_26378->v, Value(1.0)))) / k_26375); double s2_26382 = ((b1_26381 - b0_26380) * 1.35);
(void)({ const Value t45999 = c2_26360; invoke(t45999, NM(119), SITE(29158), nullptr, uint32_t(0)); });
for (Walk t46000(listed({listed({Value(((-a2_26379) - (truthy(e_26378->v) ? 0.0 : 60.0))), Value((truthy(e_26378->v) ? b0_26380 : (-60.0)))}), listed({Value((-a2_26379)), Value(b0_26380)}), listed({Value(((-a2_26379) + s2_26382)), Value(b1_26381)}), listed({Value((a2_26379 - s2_26382)), Value(b1_26381)}), listed({Value(a2_26379), Value(b0_26380)}), listed({Value((a2_26379 + (truthy(e_26378->v) ? 0.0 : 60.0))), Value((truthy(e_26378->v) ? b0_26380 : (-60.0)))})})); t46000.next();) { const Value t46001 = listOf(t46000.now()); Value u_26384 = element(t46001, 0.0); Value v_26385 = element(t46001, 1.0);
(void)({ const Value t46002 = c2_26360; ({ const Value t46003[] = {add(x_26372, Value((num(u_26384) * m3_26366))), Value((num(y_26373) - (num(v_26385) * m3_26366)))}; invoke(t46002, NM(276), SITE(29159), t46003, uint32_t(2)); }); });
}
(void)({ const Value t46004 = c2_26360; invoke(t46004, NM(277), SITE(29160), nullptr, uint32_t(0)); });
Value col_26383 = ({ const Value t46005 = K2_26353; ({ const Value t46006[] = {z_26355, ({ const Value t46007 = K2_26353; ({ const Value t46008[] = {({ const Value t46009 = L5_26362; ({ const Value t46010[] = {({ const Value t46011 = q2_26376; ({ const Value t46012[] = {Value(function(w2872, "", 1, {Value(reinterpret_cast<uint64_t>(e_26378), 0)}, 2))}; invoke(t46011, NM(16), SITE(29161), t46012, uint32_t(1)); }); })}; invoke(t46009, NM(193), SITE(29162), t46010, uint32_t(1)); }); }), Value(0.7)}; invoke(t46007, NM(512), SITE(29163), t46008, uint32_t(2)); }); })}; invoke(t46005, NM(372), SITE(29164), t46006, uint32_t(2)); }); });
(void)({ const Value t46014 = ({ const Value t46013[] = {col_26383}; call(css12_26361, undefined, t46013, uint32_t(1)); }); set(c2_26360, NM(27), t46014, SITE(29165)); t46014; });
(void)({ const Value t46015 = c2_26360; invoke(t46015, NM(204), SITE(29166), nullptr, uint32_t(0)); });
(void)({ const Value t46016 = c2_26360; invoke(t46016, NM(119), SITE(29167), nullptr, uint32_t(0)); });
(void)({ const Value t46017 = c2_26360; ({ const Value t46018[] = {add(x_26372, Value((((-a2_26379) + s2_26382) * m3_26366))), Value((num(y_26373) - (b1_26381 * m3_26366)))}; invoke(t46017, NM(326), SITE(29168), t46018, uint32_t(2)); }); });
(void)({ const Value t46019 = c2_26360; ({ const Value t46020[] = {add(x_26372, Value(((a2_26379 - s2_26382) * m3_26366))), Value((num(y_26373) - (b1_26381 * m3_26366)))}; invoke(t46019, NM(276), SITE(29169), t46020, uint32_t(2)); }); });
(void)({ const Value t46023 = ({ const Value t46021[] = {({ const Value t46022[] = {col_26383, get(L5_26362, NM(104), SITE(29170)), Value(0.4)}; call(mixc18_26363, undefined, t46022, uint32_t(3)); }), Value(0.7)}; call(css12_26361, undefined, t46021, uint32_t(2)); }); set(c2_26360, NM(289), t46023, SITE(29171)); t46023; });
(void)({ const double t46024 = 0.8; set(c2_26360, NM(290), Value(t46024), SITE(29172)); t46024; });
(void)({ const Value t46025 = c2_26360; invoke(t46025, NM(291), SITE(29173), nullptr, uint32_t(0)); });
if (((h4_26374 * m3_26366) > 24.0)) {
{
(void)({ const Value t46026 = c2_26360; invoke(t46026, NM(119), SITE(29174), nullptr, uint32_t(0)); });
{ double j_26387 = 0.0;
for (; (j_26387 < 9.0); (j_26387 = (j_26387 + 1.0))) {
{
double u_26388 = (((-a2_26379) + s2_26382) + (((num(({ double t46029 = j_26387; add(Value(t46029), ({ const Value t46028[] = {sd_26364, g_26368->v, Value(j_26387)}; call(G.hash_268, undefined, t46028, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_26379 - s2_26382)));
(void)({ const Value t46030 = c2_26360; ({ const Value t46031[] = {add(x_26372, Value((u_26388 * m3_26366))), Value((num(y_26373) - (b1_26381 * m3_26366)))}; invoke(t46030, NM(326), SITE(29175), t46031, uint32_t(2)); }); });
(void)({ const Value t46032 = c2_26360; ({ const Value t46033[] = {add(x_26372, Value(((u_26388 + 4.0) * m3_26366))), Value((num(y_26373) - ((b0_26380 + 2.0) * m3_26366)))}; invoke(t46032, NM(276), SITE(29176), t46033, uint32_t(2)); }); });
}
} }
(void)({ const Value t46036 = ({ const Value t46034[] = {({ const Value t46035[] = {col_26383, get(L5_26362, NM(104), SITE(29177)), Value(0.45)}; call(mixc18_26363, undefined, t46035, uint32_t(3)); }), Value(0.3)}; call(css12_26361, undefined, t46034, uint32_t(2)); }); set(c2_26360, NM(289), t46036, SITE(29178)); t46036; });
(void)({ const Value t46037 = c2_26360; invoke(t46037, NM(291), SITE(29179), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// function 92425
Value w2898(const Call& c) { Globals& G = *now_; (void)c;   const Value x_26515 = c.fn->held_()[0]; const Value y_26516 = c.fn->held_()[1]; const double m3_26506 = num(c.fn->held_()[2]); const Value z_26499 = c.fn->held_()[3]; const Value r4_26511 = c.fn->held_()[4];  Value K3_26524 = c[0]; 
return f419(K3_26524, made(SHAPE(76), {x_26515, y_26516, Value(m3_26506), ({ const Value t46284[] = {K3_26524, z_26499}; call(G.near23_2780, undefined, t46284, uint32_t(2)); }), ({ const Value t46285 = K3_26524; ({ const Value t46286[] = {({ const Value t46287 = K3_26524; ({ const Value t46288[] = {get(K3_26524, NM(49), SITE(29329)), get(get(K3_26524, NM(207), SITE(29330)), NM(506), SITE(29331)), ({ const Value t46289 = K3_26524; ({ const Value t46290[] = {z_26499}; invoke(t46289, NM(519), SITE(29332), t46290, uint32_t(1)); }); })}; invoke(t46287, NM(480), SITE(29333), t46288, uint32_t(3)); }); }), Value(0.6)}; invoke(t46285, NM(479), SITE(29334), t46286, uint32_t(2)); }); }), r4_26511}), undefined);
}
// tiles3 92615
Value f2917(double a2_26625, double b_26626, double W9_26627, double h4_26628, double e_26629, Value P15_26612, Value t_26618) { 
(void)({ const Value t46616 = P15_26612; ({ const Value t46617[] = {listed({listed({Value((a2_26625 - 0.5)), Value(b_26626)}), listed({Value((a2_26625 + e_26629)), Value((b_26626 + h4_26628))}), listed({Value(((a2_26625 + W9_26627) - e_26629)), Value((b_26626 + h4_26628))}), listed({Value(((a2_26625 + W9_26627) + 0.5)), Value(b_26626)})}), ({ const Value t46618 = P15_26612; ({ const Value t46619[] = {t_26618}; invoke(t46618, NM(491), SITE(29498), t46619, uint32_t(1)); }); })}; invoke(t46616, NM(487), SITE(29499), t46617, uint32_t(2)); }); });
if ((less(get(P15_26612, NM(302), SITE(29500)), Value(5.0), 1) && !truthy(get(P15_26612, NM(486), SITE(29501))))) {
(void)({ const Value t46620 = P15_26612; ({ const Value t46621[] = {({ const Value t46622 = global(NM(122), SITE(29502)); ({ const Value t46623[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w2918, "", 2, {Value(a2_26625), Value(e_26629), Value(b_26626), Value(h4_26628), Value(W9_26627)}, 2))}; invoke(t46622, NM(123), SITE(29503), t46623, uint32_t(2)); }); }), ({ const Value t46624 = t_26618; ({ const Value t46625[] = {Value(function(w2919, "", 1, {}, 2))}; invoke(t46624, NM(16), SITE(29504), t46625, uint32_t(1)); }); }), Value(0.7)}; invoke(t46620, NM(210), SITE(29505), t46621, uint32_t(3)); }); });
}
return undefined;
}
// r4 92677
Value f2927(Value n3_26667, Value sd_26655, Box* i_26661) { Globals& G = *now_; 
return ({ const Value t46722[] = {sd_26655, add(Value(1895.0), n3_26667), i_26661->v}; call(G.hash_268, undefined, t46722, uint32_t(3)); });
}
Value w2927(const Call& c) { (void)c; const Value sd_26655 = c.fn->held_()[0]; Box* i_26661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2927(c[0], sd_26655, i_26661)); }
// edge8 93295
Value f2932(Value h4_26722, Value edges2_26704, double a3_26694, double b_26695, double st6_26687, Value K2_26668, Value D11_26689, double sh4_26690, Value z_26670, double m3_26685, Value sd_26684, Value i0_26671, Value dx_26674) { 
if (truthy(element(edges2_26704, h4_26722))) {
return element(edges2_26704, h4_26722);
}
Value l_26723 = ({ const Value t46975 = Value(array()); put(edges2_26704, h4_26722, t46975); t46975; });
{ double i_26724 = a3_26694;
for (; (i_26724 <= (b_26695 + st6_26687)); (void)(i_26724 = (i_26724 + st6_26687))) {
(void)({ const Value t46977 = l_26723; ({ const Value t46978[] = {f2930(Value(Jmin(i_26724, b_26695)), h4_26722, K2_26668, D11_26689, sh4_26690, z_26670, m3_26685, sd_26684, i0_26671, dx_26674)}; invoke(t46977, NM(2), SITE(29678), t46978, uint32_t(1)); }); });
} }
return l_26723;
}
// on14 97356
double f2976(double X_27084, Value K2_27065) { 
return (equal(get(({ const Value t47644 = get(K2_27065, NM(515), SITE(30122)); ({ const Value t47645[] = {Value(X_27084)}; invoke(t47644, NM(455), SITE(30123), t47645, uint32_t(1)); }); }), NM(199), SITE(30124)), TX(52)) ? 1.0 : 0.0);
}
// path4 101652
Value f3126(Value c2_28160, Value top3_28173, Value y12_28176) { 
(void)({ const Value t49938 = c2_28160; invoke(t49938, NM(119), SITE(31502), nullptr, uint32_t(0)); });
(void)({ const Value t49939 = c2_28160; ({ const Value t49940[] = {element(element(top3_28173, 0.0), 0.0), y12_28176}; invoke(t49939, NM(326), SITE(31503), t49940, uint32_t(2)); }); });
for (Walk t49941(top3_28173); t49941.next();) { const Value t49942 = listOf(t49941.now()); Value x_28189 = element(t49942, 0.0); Value y_28190 = element(t49942, 1.0);
(void)({ const Value t49943 = c2_28160; ({ const Value t49944[] = {x_28189, y_28190}; invoke(t49943, NM(276), SITE(31504), t49944, uint32_t(2)); }); });
}
(void)({ const Value t49945 = c2_28160; ({ const Value t49946[] = {element(({ const Value t49947 = top3_28173; ({ const Value t49948[] = {Value((-1.0))}; invoke(t49947, NM(81), SITE(31505), t49948, uint32_t(1)); }); }), 0.0), y12_28176}; invoke(t49945, NM(276), SITE(31506), t49946, uint32_t(2)); }); });
(void)({ const Value t49949 = c2_28160; invoke(t49949, NM(277), SITE(31507), nullptr, uint32_t(0)); });
return undefined;
}
// function 103887
Value w3193(const Call& c) { (void)c;   const Value css12_28795 = c.fn->held_()[0]; const Value mixc18_28796 = c.fn->held_()[1]; const Value tone3_28797 = c.fn->held_()[2]; const Value z_28786 = c.fn->held_()[3]; const Value L5_28794 = c.fn->held_()[4];  Value q2_28803 = c[0]; 
return ({ const Value t51260[] = {({ const Value t51261[] = {({ const Value t51262[] = {z_28786, ({ const Value t51263 = L5_28794; ({ const Value t51264[] = {q2_28803}; invoke(t51263, NM(193), SITE(32280), t51264, uint32_t(1)); }); })}; call(tone3_28797, undefined, t51262, uint32_t(2)); }), get(L5_28794, NM(104), SITE(32281)), Value((0.1 + (0.42 * (1.0 - num(get(L5_28794, NM(502), SITE(32282)))))))}; call(mixc18_28796, undefined, t51261, uint32_t(3)); })}; call(css12_28795, undefined, t51260, uint32_t(1)); });
}
// function 103942
Value w3197(const Call& c) { (void)c;      
return null;
}
// function 115513
Value w3405(const Call& c) { (void)c;   const Value W9_30718 = c.fn->held_()[0]; const Value now5_30719 = c.fn->held_()[1];  Value a2_30769 = c[0]; Value b_30770 = c[1]; 
return Value(({ const double t55788 = ({ double t55786 = f3404(element(b_30770, 2.0), W9_30718, now5_30719); (t55786 - f3404(element(a2_30769, 2.0), W9_30718, now5_30719)); }); truthy(t55788) ? t55788 : ({ Value t55787 = element(a2_30769, 0.0); (num(t55787) - num(element(b_30770, 0.0))); }); }));
}
// basalt 118114
Value f3551(double z_31671, double hi_31672, Value K2_31627, Value Q6_31628) { 
return f3438(K2_31627, Q6_31628, Value(z_31671), made(SHAPE(574), {TX(2337), Value(33.0), Value(1.0), listed({Value((hi_31672 * 0.4)), Value(hi_31672)}), Value(7.0)}));
}
// span 118761
Value w3621(const Call& c) { (void)c;   const Value a2_32139 = c.fn->held_()[0]; const Value b_32140 = c.fn->held_()[1];  Value z_32147 = c[0]; Value pad3_32148 = c[1]; 
return listed({Value((num(a2_32139) - num(pad3_32148))), add(b_32140, pad3_32148)});
}
// function 121034
Value w3731(const Call& c) { (void)c;     Value R7_33063 = c[0]; 
return Value((!truthy(get(R7_33063, NM(462), SITE(37907))) ? 1.0 : 0.0));
}
// f3 125186
Value f4006(Value q2_35132, Value K2_35118, Value o_35122) { 
return ({ const Value t66082 = K2_35118; ({ const Value t66083[] = {({ const Value t66084 = K2_35118; ({ const Value t66085[] = {({ const Value t66086 = K2_35118; ({ const Value t66087[] = {get(o_35122, NM(522), SITE(40587)), ({ const Value t66088 = get(K2_35118, NM(207), SITE(40588)); ({ const Value t66089[] = {q2_35132}; invoke(t66088, NM(193), SITE(40589), t66089, uint32_t(1)); }); })}; invoke(t66086, NM(372), SITE(40590), t66087, uint32_t(2)); }); }), get(get(K2_35118, NM(207), SITE(40591)), NM(104), SITE(40592)), Value((0.16 + (0.3 * (1.0 - num(get(get(K2_35118, NM(207), SITE(40593)), NM(502), SITE(40594)))))))}; invoke(t66084, NM(480), SITE(40595), t66085, uint32_t(3)); }); })}; invoke(t66082, NM(479), SITE(40596), t66083, uint32_t(1)); }); });
}
// function 130136
Value w4161(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0];  Value e_36308 = c[0]; 
return ({ const Value t68208[] = {sc_36278, get(e_36308, NM(1204), SITE(41962))}; call(G.G__4234, undefined, t68208, uint32_t(2)); });
}
// rows6 130274
double f4209(double H7_36470, Value afar2_36434) { 
return (truthy(afar2_36434) ? ((H7_36470 < 1.2) ? 3.0 : 4.0) : ((H7_36470 < 1.2) ? 3.0 : Jmin(11.0, (4.0 + Jround((H7_36470 * 0.8))))));
}
// function 130675
Value w4278(const Call& c) { (void)c;   const Value sd_37034 = c.fn->held_()[0]; Box* i_37042 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_37038 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_37041 = c.fn->held_()[3];  Value e_37061 = c[0]; 
return f4272(add(Value(20.0), e_37061), sd_37034, i_37042, j_37038, side8_37041);
}
// function 137909
Value w4620(const Call& c) { (void)c;   const Value st6_39719 = c.fn->held_()[0];  Value y_39741 = c[0]; Value i_39742 = c[1]; 
return Value((num(y_39741) - num(element(st6_39719, i_39742))));
}
// lamps2 138839
double f4780(Value x_40664, double X_40665, Value Y_40666, Value H7_40667, Value q2_40668) { Globals& G = *now_; 
double W9_40669 = Jround((num(H7_40667) * 0.37)); double s2_40670 = (num(H7_40667) / 7.3); double r4_40671 = (s2_40670 * 0.36); Value a2_40672 = ({ const Value t75205 = get(q2_40668, NM(396), SITE(46771)); truthy(t75205) ? t75205 : Value(0.0); }); double cx_40674 = (X_40665 + (W9_40669 / 2.0)); double d_40675 = (W9_40669 * 0.235); Value on14_40676 = TX(2619); Value M7_40677 = get(q2_40668, NM(1892), SITE(46772)); Value T6_40678 = get(q2_40668, NM(1893), SITE(46773));
(void)({ const Value t75206 = TX(2620); set(x_40664, NM(27), t75206, SITE(46774)); t75206; });
(void)({ const Value t75207 = TX(2621); set(x_40664, NM(289), t75207, SITE(46775)); t75207; });
(void)({ const double t75208 = 1.0; set(x_40664, NM(290), Value(t75208), SITE(46776)); t75208; });
(void)({ const Value t75209 = x_40664; invoke(t75209, NM(119), SITE(46777), nullptr, uint32_t(0)); });
(void)({ const Value t75210 = x_40664; ({ const Value t75211[] = {Value((X_40665 + 0.5)), add(Y_40666, Value(0.5)), Value(W9_40669), H7_40667, Value(5.0)}; invoke(t75210, NM(1634), SITE(46778), t75211, uint32_t(5)); }); });
(void)({ const Value t75212 = x_40664; invoke(t75212, NM(204), SITE(46779), nullptr, uint32_t(0)); });
(void)({ const Value t75213 = x_40664; invoke(t75213, NM(291), SITE(46780), nullptr, uint32_t(0)); });
(void)({ const Value t75214 = TX(2622); set(x_40664, NM(27), t75214, SITE(46781)); t75214; });
(void)({ const Value t75215 = x_40664; ({ const Value t75216[] = {Value((cx_40674 - 0.5)), add(Y_40666, Value(6.0)), Value(1.0), Value((num(H7_40667) - 12.0))}; invoke(t75215, NM(46), SITE(46782), t75216, uint32_t(4)); }); });

for (Walk t75217(listed({listed({Value((-d_40675)), T6_40678}), listed({Value(d_40675), M7_40677})})); t75217.next();) { const Value t75218 = listOf(t75217.now()); Value e_40687 = element(t75218, 0.0); Value l_40688 = element(t75218, 1.0);
{
(void)({ const double t75221 = (truthy(({ const Value t75220 = ({ const Value t75219 = get(q2_40668, NM(145), SITE(46783)); !truthy(t75219) ? t75219 : T6_40678; }); !truthy(t75220) ? t75220 : Value(less(e_40687, Value(0.0), 0)); })) ? 0.35 : 1.0); set(x_40664, NM(30), Value(t75221), SITE(46784)); t75221; });
(void)({ Value t75225 = add(Value(cx_40674), e_40687); Value t75226 = f4781(Value(0.0), Y_40666, s2_40670); f4782(t75225, t75226, Value(!!truthy(({ Value t75223; t75223 = ({ const Value t75224 = l_40688; if (t75224.none()) goto L75222; get(t75224, NM(1894), SITE(46785)); }); L75222: t75223; }))), on14_40676, 0.86, x_40664, r4_40671); });
(void)({ Value t75230 = add(Value(cx_40674), e_40687); Value t75231 = f4781(Value(1.0), Y_40666, s2_40670); f4782(t75230, t75231, Value(!!truthy(({ Value t75228; t75228 = ({ const Value t75229 = l_40688; if (t75229.none()) goto L75227; get(t75229, NM(1621), SITE(46786)); }); L75227: t75228; }))), on14_40676, 0.86, x_40664, r4_40671); });
{ double i_40689 = 0.0;
for (; (i_40689 < 3.0); (i_40689 = (i_40689 + 1.0))) {
(void)({ Value t75235 = add(Value(cx_40674), e_40687); Value t75236 = f4781(Value((i_40689 + 2.0)), Y_40666, s2_40670); Value t75237 = ({ const Value t75234 = ({ const bool t75233 = less(e_40687, Value(0.0), 1); t75233 ? Value(t75233) : T6_40678; }); !truthy(t75234) ? t75234 : Value((truthy(get(q2_40668, NM(1895), SITE(46787))) ? equal(a2_40672, Value(3.0)) : equal(a2_40672, Value((i_40689 + 1.0))))); }); f4782(t75235, t75236, t75237, get(G.C_30, NM(32), SITE(46788)), MISSING, x_40664, r4_40671); });
} }
(void)({ Value t75238 = add(Value(cx_40674), e_40687); Value t75239 = f4781(Value(5.0), Y_40666, s2_40670); f4782(t75238, t75239, Value((less(a2_40672, Value(4.0), 3) && (less(e_40687, Value(0.0), 0) ? !!truthy(T6_40678) : !truthy(get(M7_40677, NM(159), SITE(46789)))))), TX(2623), MISSING, x_40664, r4_40671); });
(void)({ Value t75243 = add(Value(cx_40674), e_40687); Value t75244 = f4781(Value(6.0), Y_40666, s2_40670); bool t75245 = !!truthy(({ Value t75241; t75241 = ({ const Value t75242 = l_40688; if (t75242.none()) goto L75240; get(t75242, NM(159), SITE(46790)); }); L75240: t75241; })); f4782(t75243, t75244, Value(t75245), get(G.C_30, NM(24), SITE(46791)), MISSING, x_40664, r4_40671); });
}
}
(void)({ const double t75246 = 1.0; set(x_40664, NM(30), Value(t75246), SITE(46792)); t75246; });
if (truthy(({ const Value t75247 = get(q2_40668, NM(145), SITE(46793)); !truthy(t75247) ? t75247 : T6_40678; }))) {
{
double g_40690 = Jmin(4.0, (r4_40671 * 0.6));
(void)({ const Value t75248 = TX(200); set(x_40664, NM(289), t75248, SITE(46794)); t75248; });
(void)({ const double t75249 = 1.5; set(x_40664, NM(290), Value(t75249), SITE(46795)); t75249; });
(void)({ const Value t75250 = x_40664; invoke(t75250, NM(119), SITE(46796), nullptr, uint32_t(0)); });
(void)({ const Value t75251 = x_40664; ({ const Value t75252[] = {Value((((cx_40674 + d_40675) - r4_40671) - g_40690)), Value(((num(f4781(Value(0.0), Y_40666, s2_40670)) - r4_40671) - g_40690)), Value((2.0 * (r4_40671 + g_40690))), Value((s2_40670 + (2.0 * (r4_40671 + g_40690)))), Value(5.0)}; invoke(t75251, NM(1634), SITE(46797), t75252, uint32_t(5)); }); });
(void)({ const Value t75253 = x_40664; invoke(t75253, NM(291), SITE(46798), nullptr, uint32_t(0)); });
if (less(get(q2_40668, NM(145), SITE(46799)), Value(1.0), 1)) {
{
(void)({ const Value t75255 = ({ const Value t75254[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t75254, uint32_t(2)); }); set(x_40664, NM(26), t75255, SITE(46800)); t75255; });
(void)({ const Value t75256 = TX(11); set(x_40664, NM(31), t75256, SITE(46801)); t75256; });
(void)({ const double t75257 = 3.0; set(x_40664, NM(290), Value(t75257), SITE(46802)); t75257; });
(void)({ const Value t75258 = TX(225); set(x_40664, NM(303), t75258, SITE(46803)); t75258; });
(void)({ const Value t75259 = TX(2624); set(x_40664, NM(289), t75259, SITE(46804)); t75259; });
(void)({ const Value t75260 = x_40664; ({ const Value t75261[] = {TX(2625), Value((cx_40674 + d_40675)), Value((num(Y_40666) - 4.0))}; invoke(t75260, NM(1896), SITE(46805), t75261, uint32_t(3)); }); });
(void)({ const Value t75262 = get(G.C_30, NM(39), SITE(46806)); set(x_40664, NM(27), t75262, SITE(46807)); t75262; });
(void)({ const Value t75263 = x_40664; ({ const Value t75264[] = {TX(2625), Value((cx_40674 + d_40675)), Value((num(Y_40666) - 4.0))}; invoke(t75263, NM(33), SITE(46808), t75264, uint32_t(3)); }); });
(void)({ const Value t75265 = TX(13); set(x_40664, NM(31), t75265, SITE(46809)); t75265; });
}
}
}
}
if (truthy(get(q2_40668, NM(632), SITE(46810)))) {
{
(void)({ const Value t75266 = TX(9); set(x_40664, NM(31), t75266, SITE(46811)); t75266; });
(void)({ const Value t75267 = TX(2626); set(x_40664, NM(1897), t75267, SITE(46812)); t75267; });

(void)({ const Value t75269 = ({ const Value t75268[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t75268, uint32_t(2)); }); set(x_40664, NM(26), t75269, SITE(46813)); t75269; });
(void)f4783(0.0, 2.0, get(({ const Value t75270 = x_40664; ({ const Value t75271[] = {TX(2627)}; invoke(t75270, NM(28), SITE(46814), t75271, uint32_t(1)); }); }), NM(29), SITE(46815)), x_40664, X_40665, s2_40670, Y_40666);
if (truthy(get(M7_40677, NM(159), SITE(46816)))) {
(void)f4783(6.0, 1.0, get(({ const Value t75272 = x_40664; ({ const Value t75273[] = {TX(2628)}; invoke(t75272, NM(28), SITE(46817), t75273, uint32_t(1)); }); }), NM(29), SITE(46818)), x_40664, X_40665, s2_40670, Y_40666);
}
for (Walk t75274(({ Arr* t75276 = array(3); t75276->push(listed({Value(0.0), TX(2627), get(M7_40677, NM(1894), SITE(46819))})); t75276->push(listed({Value(1.0), TX(2629), get(M7_40677, NM(1621), SITE(46820))})); spread(t75276, (truthy(get(M7_40677, NM(159), SITE(46821))) ? listed({listed({Value(6.0), TX(2628), Value(1.0)})}) : Value(array()))); Value{t75276}; })); t75274.next();) { const Value t75275 = listOf(t75274.now()); Value i_40695 = element(t75275, 0.0); Value s22_40696 = element(t75275, 1.0); Value lit8_40697 = element(t75275, 2.0);
{
(void)({ const Value t75278 = ({ const Value t75277[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t75277, uint32_t(2)); }); set(x_40664, NM(26), t75278, SITE(46822)); t75278; });
(void)({ const double t75279 = 3.0; set(x_40664, NM(290), Value(t75279), SITE(46823)); t75279; });
(void)({ const Value t75280 = TX(225); set(x_40664, NM(303), t75280, SITE(46824)); t75280; });
(void)({ const Value t75281 = TX(2624); set(x_40664, NM(289), t75281, SITE(46825)); t75281; });
(void)({ const Value t75282 = x_40664; ({ const Value t75283[] = {s22_40696, Value((X_40665 - 7.0)), f4781(i_40695, Y_40666, s2_40670)}; invoke(t75282, NM(1896), SITE(46826), t75283, uint32_t(3)); }); });
(void)({ const Value t75284 = (equal(i_40695, Value(6.0)) ? get(G.C_30, NM(24), SITE(46827)) : (truthy(lit8_40697) ? TX(2619) : get(G.C_30, NM(211), SITE(46828)))); set(x_40664, NM(27), t75284, SITE(46829)); t75284; });
(void)({ const Value t75285 = x_40664; ({ const Value t75286[] = {s22_40696, Value((X_40665 - 7.0)), f4781(i_40695, Y_40666, s2_40670)}; invoke(t75285, NM(33), SITE(46830), t75286, uint32_t(3)); }); });
}
}
(void)({ const Value t75287 = TX(13); set(x_40664, NM(31), t75287, SITE(46831)); t75287; });
(void)({ const Value t75288 = TX(2630); set(x_40664, NM(1897), t75288, SITE(46832)); t75288; });
}
}
return W9_40669;
}
// under13 139934
Value f4837(double X_41004, Value S44_40982, Value sc_40964) { 
return f4856(get(S44_40982, NM(907), SITE(47397)), sc_40964);
}
// box11 140455
Value f4909(double X0_41512, Value X1_41513, double o0_41514, Value o1_41515, double y02_41516, double y12_41517, Value c2_41518, Value mid6_41519, Value L5_41464, Value out10_41465, Value cache2_41470, Value sc_41463) { if (missing(mid6_41519)) mid6_41519 = Value(0.0); 
double i_41520 = (less(Value((num(add(Value(o0_41514), o1_41515)) / 2.0)), mid6_41519, 1) ? Jmin(o0_41514, num(o1_41515)) : Jmax(o0_41514, num(o1_41515)));
(void)f4907(Value(X0_41512), Value(X0_41512), Value(o0_41514), o1_41515, Value(y02_41516), Value(y12_41517), f4905(c2_41518, 0.88), MISSING, L5_41464, out10_41465, cache2_41470, sc_41463);
(void)f4907(Value(X0_41512), X1_41513, Value(i_41520), Value(i_41520), Value(y02_41516), Value(y12_41517), f4905(c2_41518, 0.74), MISSING, L5_41464, out10_41465, cache2_41470, sc_41463);
(void)f4908(Value(X0_41512), X1_41513, Value(o0_41514), o1_41515, y12_41517, f4905(c2_41518, 1.05), MISSING, L5_41464, out10_41465, cache2_41470, sc_41463);
if ((y02_41516 > 1.7)) {
(void)f4908(Value(X0_41512), X1_41513, Value(o0_41514), o1_41515, y02_41516, f4905(c2_41518, 0.5), MISSING, L5_41464, out10_41465, cache2_41470, sc_41463);
}
return undefined;
}
// seg2 140721
Value f4942(Value a2_41755, Value b_41756, Value col_41757, Value x_41758, Value y02_41759, double z0_41760, Value y12_41761, double z1_41762, Value L5_41728, Value at19_41729) { 
Value oa_41763 = ({ const Value t77343[] = {a2_41755}; call(x_41758, undefined, t77343, uint32_t(1)); }); Value ob_41764 = ({ const Value t77344[] = {b_41756}; call(x_41758, undefined, t77344, uint32_t(1)); });
(void)({ const Value t77345 = L5_41728; ({ const Value t77346[] = {({ const Value t77347[] = {a2_41755, add(oa_41763, Value(z0_41760)), add(get(a2_41755, NM(552), SITE(48118)), y02_41759)}; call(at19_41729, undefined, t77347, uint32_t(3)); }), ({ const Value t77348[] = {b_41756, add(ob_41764, Value(z0_41760)), add(get(b_41756, NM(552), SITE(48119)), y02_41759)}; call(at19_41729, undefined, t77348, uint32_t(3)); }), ({ const Value t77349[] = {b_41756, add(ob_41764, Value(z1_41762)), add(get(b_41756, NM(552), SITE(48120)), y12_41761)}; call(at19_41729, undefined, t77349, uint32_t(3)); }), ({ const Value t77350[] = {a2_41755, add(oa_41763, Value(z1_41762)), add(get(a2_41755, NM(552), SITE(48121)), y12_41761)}; call(at19_41729, undefined, t77350, uint32_t(3)); }), col_41757, Value(3.0)}; invoke(t77345, NM(767), SITE(48122), t77346, uint32_t(6)); }); });
return undefined;
}
// W9 140917
Value f4973(double i2_41962, double j_41963, double s0_41904, Value l_41916, Value P15_41899, Value N8_41950) { 
return listed({Value((f4971(i2_41962, s0_41904, l_41916, P15_41899) * 0.9)), Value((num(f4972(i2_41962, j_41963, l_41916, N8_41950)) * 1.5))});
}
// clump 141001
Value f4980(double X_42002, double z_42003, Value side8_42004, double wide4_42005, double H7_42006, Value seed2_42007, Value sc_41985, Value L5_41986, Value out10_41989) { 
double M7_42008 = 12.0; double deep4_42009 = Jmin((wide4_42005 * 0.6), (z_42003 * 0.12)); Value R6_42010 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_42011 = f4988(X_42002, Value(z_42003), side8_42004, sc_41985, out10_41989); Value l_42012 = ({ const Value t77653 = R6_42010; ({ const Value t77654[] = {Value(function(w4981, "", 2, {Value(M7_42008), seed2_42007, Value(X_42002), Value(wide4_42005), Value(z_42003), Value(deep4_42009), side8_42004, c0_42011, Value(H7_42006), sc_41985, out10_41989}, 2))}; invoke(t77653, NM(16), SITE(48305), t77654, uint32_t(1)); }); }); Value top3_42013 = ({ const Value t77655 = c0_42011; ({ const Value t77656[] = {add(get(c0_42011, NM(140), SITE(48306)), Value(H7_42006))}; invoke(t77655, NM(472), SITE(48307), t77656, uint32_t(1)); }); });
{ Box* e_42022 = box(Value(0.0));
for (bool t77657 = false;; t77657 = true) { if (t77657) { e_42022 = box(e_42022->v); (e_42022->v = Value((num(e_42022->v) + 1.0)));
 } if (!({ Value t77658 = e_42022->v; less(t77658, lengthOf(R6_42010, SITE(48308)), 0); })) break;
{ Box* i_42023 = box(Value(0.0));
for (bool t77659 = false;; t77659 = true) { if (t77659) { i_42023 = box(i_42023->v); (i_42023->v = Value((num(i_42023->v) + 1.0)));
 } if (!less(i_42023->v, Value(M7_42008), 0)) break;
{
double k_42024 = Jmod(num(add(i_42023->v, Value(1.0))), M7_42008); double sun_42025 = ({ double t77660 = (0.8 + ((0.16 * num(e_42022->v)) / 3.0)); (t77660 + (0.1 * std::cos((((num(add(i_42023->v, Value(0.5))) / M7_42008) * 6.2832) + 1.9)))); }); Value c2_42026 = ({ const Value t77661 = sc_41985; ({ const Value t77662[] = {({ const Value t77663 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t77664[] = {Value(function(w4983, "", 1, {Value(sun_42025), seed2_42007, Value(reinterpret_cast<uint64_t>(e_42022), 0), Value(reinterpret_cast<uint64_t>(i_42023), 0)}, 2))}; invoke(t77663, NM(16), SITE(48309), t77664, uint32_t(1)); }); }), Value(0.5)}; invoke(t77661, NM(512), SITE(48310), t77662, uint32_t(2)); }); });
(void)({ const Value t77665 = L5_41986; ({ const Value t77666[] = {({ Value t77667 = element(l_42012, e_42022->v); element(t77667, i_42023->v); }), element(element(l_42012, e_42022->v), k_42024), ({ const Value t77671 = ({ Value t77669; t77669 = ({ const Value t77670 = element(l_42012, add(e_42022->v, Value(1.0))); if (t77670.none()) goto L77668; element(t77670, k_42024); }); L77668: t77669; }); truthy(t77671) ? t77671 : top3_42013; }), ({ const Value t77675 = ({ Value t77673; t77673 = ({ const Value t77674 = element(l_42012, add(e_42022->v, Value(1.0))); if (t77674.none()) goto L77672; element(t77674, num(i_42023->v)); }); L77672: t77673; }); truthy(t77675) ? t77675 : top3_42013; }), c2_42026, Value(4.0), ({ Value t77676 = i_42023->v; f4984(num(t77676), element(element(R6_42010, e_42022->v), 0.0), M7_42008, wide4_42005, seed2_42007, H7_42006); }), ({ Value t77677 = add(i_42023->v, Value(1.0)); f4984(num(t77677), element(element(R6_42010, e_42022->v), 0.0), M7_42008, wide4_42005, seed2_42007, H7_42006); }), ({ Value t77682 = add(i_42023->v, Value(1.0)); f4984(num(t77682), ({ const Value t77681 = ({ Value t77679; t77679 = ({ const Value t77680 = element(R6_42010, add(e_42022->v, Value(1.0))); if (t77680.none()) goto L77678; element(t77680, 0.0); }); L77678: t77679; }); truthy(t77681) ? t77681 : Value(1.0); }), M7_42008, wide4_42005, seed2_42007, H7_42006); }), ({ Value t77687 = i_42023->v; f4984(num(t77687), ({ const Value t77686 = ({ Value t77684; t77684 = ({ const Value t77685 = element(R6_42010, add(e_42022->v, Value(1.0))); if (t77685.none()) goto L77683; element(t77685, 0.0); }); L77683: t77684; }); truthy(t77686) ? t77686 : Value(1.0); }), M7_42008, wide4_42005, seed2_42007, H7_42006); })}; invoke(t77665, NM(767), SITE(48311), t77666, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// full 144174
Value f5026(Value p_42244) { 
double q2_42245 = (({ double t78041 = ({ double t78039 = ({ Value t78037 = element(p_42244, 0.0); (num(t78037) * num(element(p_42244, 0.0))); }); (t78039 + ({ Value t78038 = element(p_42244, 1.0); (num(t78038) * num(element(p_42244, 1.0))); })); }); (t78041 + ({ Value t78040 = element(p_42244, 2.0); (num(t78040) * num(element(p_42244, 2.0))); })); }) + 1.0);
return ({ Arr* t78042 = array(3); spread(t78042, p_42244); t78042->push(Value(q2_42245)); t78042->push(Value(std::sqrt(q2_42245))); Value{t78042}; });
}
// function 144285
Value w5044(const Call& c) { (void)c;   const Value q2_42336 = c.fn->held_()[0];  Value x_42362 = c[0]; 
return Value((Jround((num(x_42362) - num(element(get(q2_42336, NM(7), SITE(48503)), 0.0)))) * 4.0));
}
// lid7 144709
Value f5112(double z_42740, Value E2_42547, Value Ol_42570, Value len3_42562) { Globals& G = *now_; 
return (truthy(({ const Value t79362 = get(E2_42547, NM(1253), SITE(49295)); !truthy(t79362) ? t79362 : Value(less(Value(z_42740), element(({ const Value t79360 = get(E2_42547, NM(1253), SITE(49296)); ({ const Value t79361[] = {Value((-1.0))}; invoke(t79360, NM(81), SITE(49297), t79361, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t79359[] = {get(E2_42547, NM(1253), SITE(49294)), Value(z_42740)}; call(G.line6_4765, undefined, t79359, uint32_t(2)); }) : f5101(Value(z_42740), Ol_42570, len3_42562));
}
// paint4 144709
Value f5113(Value z_42741, double y_42742, double sideY_42565, double kS_42564, double y02_42736, double wide4_42735, Value seen4_42737, Value P05_42734) { 
double q2_42743 = ((((Jround(((sideY_42565 - 3.0) - (y_42742 * kS_42564))) - y02_42736) * wide4_42735) + Jround((num(add(Value(3.0), z_42741)) * kS_42564))) * 4.0); Value v_42744 = listed({element(seen4_42737, q2_42743), element(seen4_42737, (q2_42743 + 1.0)), element(seen4_42737, (q2_42743 + 2.0))});
return (less(({ const Value t79363 = global(NM(14), SITE(49298)); ({ Arr* t79364 = array(1); spread(t79364, ({ const Value t79365 = v_42744; ({ const Value t79366[] = {Value(function(w5114, "", 2, {P05_42734}, 2))}; invoke(t79365, NM(16), SITE(49299), t79366, uint32_t(1)); }); })); const Value t79364r = invoke(t79363, NM(130), SITE(49300), t79364->a, uint32_t(t79364->n)); keep(t79364); t79364r; }); }), Value(30.0), 0) ? v_42744 : null);
}
// P15 145040
Value f5197(double t_43148, double x_43149, Value sx_43140, Value r4_43138, Value a2_43123) { 
return listed({Value((num(sx_43140) * x_43149)), add(r4_43138, Value((num(r4_43138) * std::sin(t_43148)))), ({ Value t79763 = get(a2_43123, NM(7), SITE(49486)); add(t79763, Value((num(r4_43138) * std::cos(t_43148)))); })});
}
// function 145344
Value w5263(const Call& c) { (void)c;   const double dir_43593 = num(c.fn->held_()[0]); const Value V5_42603 = c.fn->held_()[1]; const Value len3_42562 = c.fn->held_()[2]; const Value E2_42547 = c.fn->held_()[3];  Value q2_43594 = c[0]; 
double x02_43595 = (num(({ Value t79960 = element(get(q2_43594, NM(488), SITE(49549)), 0.0); add(t79960, element(get(q2_43594, NM(488), SITE(49550)), 2.0)); })) / 200.0); const Value t79963 = listOf(({ double t79962 = (num(({ Value t79961 = element(get(q2_43594, NM(488), SITE(49551)), 1.0); add(t79961, element(get(q2_43594, NM(488), SITE(49552)), 3.0)); })) / 200.0); f5261(x02_43595, t79962, dir_43593, get(q2_43594, NM(83), SITE(49553)), V5_42603, len3_42562, E2_42547); })); Value x_43596 = element(t79963, 0.0); Value y_43597 = element(t79963, 1.0); Value z_43598 = element(t79963, 2.0);
return made(SHAPE(775), {get(q2_43594, NM(83), SITE(49554)), ((x02_43595 < 0.0) ? Value((-num(x_43596))) : x_43596), y_43597, Value((({ double t79966 = ({ Value t79964 = element(get(q2_43594, NM(488), SITE(49555)), 2.0); (num(t79964) - num(element(get(q2_43594, NM(488), SITE(49556)), 0.0))); }); Jmax(t79966, ({ Value t79965 = element(get(q2_43594, NM(488), SITE(49557)), 3.0); (num(t79965) - num(element(get(q2_43594, NM(488), SITE(49558)), 1.0))); })); }) / 200.0)), z_43598});
}
// arm2 152152
Value f5363(Value c2_44381, Value a2_44382, double i_44383, double shx_44384, Value shy_44385, Value tint4_44386) { Globals& G = *now_; 
Value cloth4_44387 = (({ Value t81477 = tint4_44386; equal(t81477, get(get(a2_44382, NM(256), SITE(50628)), NM(49), SITE(50629))); }) ? get(get(a2_44382, NM(256), SITE(50624)), NM(204), SITE(50625)) : get(get(a2_44382, NM(256), SITE(50626)), NM(57), SITE(50627)));
(void)(tint4_44386 = get(get(a2_44382, NM(256), SITE(50630)), NM(49), SITE(50631)));
Value s2_44388 = get(a2_44382, NM(103), SITE(50632)); double r4_44389 = (truthy(i_44383) ? 1.0 : (-1.0)); double h4_44390 = (9.0 + (i_44383 * 2.0)); double side8_44391 = std::fabs(G.Fs_5084); Value dx_44392 = element(s2_44388, h4_44390); Value dy_44393 = element(s2_44388, (h4_44390 + 1.0));
(void)({ double t81478 = (num(shy_44385) - 0.02); Value t81479 = add(Value(shx_44384), dx_44392); Value t81480 = add(Value((num(shy_44385) - 0.02)), dy_44393); double t81481 = G.UA_5053; f5361(Value(shx_44384), Value(t81478), t81479, t81480, Value(t81481), Value(G.FA_5054), Value((-1.0))); });
double wide4_44394 = (less(element(s2_44388, 13.0), Value(1.0), 1) ? (num(element(s2_44388, 13.0)) - 1.0) : 0.0); double close3_44395 = (less(element(s2_44388, 13.0), Value(0.0), 0) ? (-num(element(s2_44388, 13.0))) : 0.0); double o_44396 = (r4_44389 * num(({ const Value t81482[] = {Value(0.16), Value(0.2), Value(side8_44391)}; call(G.mix12_5038, undefined, t81482, uint32_t(3)); }))); double q2_44397 = (r4_44389 * num((truthy(wide4_44394) ? ({ const Value t81483[] = {Value(0.25), Value(0.46), Value(wide4_44394)}; call(G.mix12_5038, undefined, t81483, uint32_t(3)); }) : Value((truthy(close3_44395) ? ((close3_44395 / 2.0) + 0.02) : (less(dy_44393, Value(0.4), 1) ? 0.34 : (less(dy_44393, Value(0.05), 1) ? 0.13 : (less(dx_44392, Value(0.0), 0) ? 0.15 : ((less(dx_44392, Value(0.12), 1) && less(dy_44393, Value((-0.33)), 1)) ? 0.14 : (less(dx_44392, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_44398 = (r4_44389 * (truthy(wide4_44394) ? 0.28 : ((less(dx_44392, Value(0.0), 0) && less(dy_44393, Value((-0.5)), 1)) ? 0.42 : ((less(dy_44393, Value(0.05), 1) && less(dy_44393, Value(0.4), 2)) ? 0.4 : (less(dy_44393, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t81490 = ({ const Value t81484[] = {Value(shx_44384), Value(o_44396)}; call(G.fx_5085, undefined, t81484, uint32_t(2)); }); Value t81491 = ({ const Value t81485[] = {Value((num(shy_44385) - 0.03))}; call(G.fy_5086, undefined, t81485, uint32_t(1)); }); Value t81492 = ({ const Value t81486[] = {element(G.J3_5079, 0.0), Value(e_44398)}; call(G.fx_5085, undefined, t81486, uint32_t(2)); }); Value t81493 = ({ const Value t81487[] = {element(G.J3_5079, 1.0)}; call(G.fy_5086, undefined, t81487, uint32_t(1)); }); Value t81494 = ({ const Value t81488[] = {element(G.J3_5079, 2.0), Value(q2_44397)}; call(G.fx_5085, undefined, t81488, uint32_t(2)); }); Value t81495 = ({ const Value t81489[] = {element(G.J3_5079, 3.0)}; call(G.fy_5086, undefined, t81489, uint32_t(1)); }); f5362(c2_44381, 0.078, t81490, t81491, t81492, t81493, t81494, t81495, tint4_44386, cloth4_44387); });
if ((i_44383 == 1.0)) {
{
(void)({ const Value t81497 = ({ const Value t81496[] = {element(G.J3_5079, 2.0), Value(q2_44397)}; call(G.fx_5085, undefined, t81496, uint32_t(2)); }); set(a2_44382, NM(1990), t81497, SITE(50633)); t81497; });
(void)({ const Value t81499 = ({ const Value t81498[] = {element(G.J3_5079, 3.0)}; call(G.fy_5086, undefined, t81498, uint32_t(1)); }); set(a2_44382, NM(868), t81499, SITE(50634)); t81499; });
}
} else {
{
(void)({ const Value t81501 = ({ const Value t81500[] = {element(G.J3_5079, 2.0), Value(q2_44397)}; call(G.fx_5085, undefined, t81500, uint32_t(2)); }); set(a2_44382, NM(1249), t81501, SITE(50635)); t81501; });
(void)({ const Value t81503 = ({ const Value t81502[] = {element(G.J3_5079, 3.0)}; call(G.fy_5086, undefined, t81502, uint32_t(1)); }); set(a2_44382, NM(1250), t81503, SITE(50636)); t81503; });
}
}
if (less(G.Fk_5082, Value(14.0), 3)) {
{
(void)({ const Value t81504 = get(get(a2_44382, NM(256), SITE(50637)), NM(284), SITE(50638)); set(c2_44381, NM(27), t81504, SITE(50639)); t81504; });
(void)({ const Value t81505 = tint4_44386; set(c2_44381, NM(289), t81505, SITE(50640)); t81505; });
(void)({ const double t81506 = 0.8; set(c2_44381, NM(290), Value(t81506), SITE(50641)); t81506; });
(void)({ const Value t81507 = c2_44381; invoke(t81507, NM(119), SITE(50642), nullptr, uint32_t(0)); });
(void)({ const Value t81508 = c2_44381; ({ const Value t81509[] = {({ const Value t81510[] = {element(G.J3_5079, 2.0), Value(q2_44397)}; call(G.fx_5085, undefined, t81510, uint32_t(2)); }), ({ const Value t81511[] = {element(G.J3_5079, 3.0)}; call(G.fy_5086, undefined, t81511, uint32_t(1)); }), Value((0.042 * num(G.Fk_5082))), Value(0.0), Value(G.TAU63_5032)}; invoke(t81508, NM(275), SITE(50643), t81509, uint32_t(5)); }); });
(void)({ const Value t81512 = c2_44381; invoke(t81512, NM(204), SITE(50644), nullptr, uint32_t(0)); });
(void)({ const Value t81513 = c2_44381; invoke(t81513, NM(291), SITE(50645), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// up6 156114
Value f5401(Value k_44651) { 
return Value(function(w5402, "", 2, {k_44651}, 2));
}
// corner3 160477
double f5460(Value d_45160, Value T6_45161, Value hum2_45162) { 
double a2_45163 = 200.0; double b_45164 = 20000.0;
if (((f5459(b_45164, T6_45161, hum2_45162) * num(d_45160)) < 12.0)) {
return b_45164;
}
{ double i_45165 = 0.0;
for (; (i_45165 < 18.0); (i_45165 = (i_45165 + 1.0))) {
{
double m3_45166 = std::sqrt(({ double t83089 = a2_45163; (t83089 * b_45164); }));
if (((f5459(m3_45166, T6_45161, hum2_45162) * num(d_45160)) < 12.0)) {
(void)(a2_45163 = m3_45166);
} else {
(void)(b_45164 = m3_45166);
}
}
} }
return a2_45163;
}
// function 172125
Value w5584(const Call& c) { (void)c;     Value f3_45854 = c[0]; 
return get(f3_45854, NM(718), SITE(53043));
}
// function 171865
Value w5637(const Call& c) { (void)c;     Value x_45988 = c[0]; 
return Value(!equal(x_45988, TX(3027)));
}
// function 173128
Value w5701(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46186 = c.fn->held_()[0]; const Value x_46185 = c.fn->held_()[1];  Value k2_46188 = c[0]; 
Value c2_46189 = element(G.SCENES_5718, k2_46188);
return ({ const bool t85277 = ((truthy(p_46186) ? ({ Value t85269 = element(p_46186, k2_46188); less(t85269, get(x_46185, NM(126), SITE(53870)), 2); }) : (({ Value t85270 = get(c2_46189, NM(126), SITE(53871)); less(t85270, get(x_46185, NM(126), SITE(53872)), 2); }) && ({ Value t85272 = get(x_46185, NM(126), SITE(53873)); less(t85272, ({ const Value t85271 = get(c2_46189, NM(1091), SITE(53874)); truthy(t85271) ? t85271 : get(c2_46189, NM(126), SITE(53875)); }), 2); }))) && ({ Value t85273 = element(get(x_46185, NM(473), SITE(53876)), k2_46188); equal(t85273, ({ 0.0; undefined; })); })); !t85277 ? Value(t85277) : ({ const bool t85276 = !truthy(get(c2_46189, NM(382), SITE(53877))); t85276 ? Value(t85276) : ({ const Value t85274 = c2_46189; ({ const Value t85275[] = {x_46185}; invoke(t85274, NM(382), SITE(53878), t85275, uint32_t(1)); }); }); }); });
}
// function 173407
Value w5734(const Call& c) { Globals& G = *now_; (void)c;     Value l2_46309 = c[0]; 
return ({ const Value t85445 = G.COURSES_5325; ({ const Value t85446[] = {Value(function(w5735, "", 1, {l2_46309}, 2))}; invoke(t85445, NM(73), SITE(54038), t85446, uint32_t(1)); }); });
}
// atThePump 174163
Value f5803(Value s2_46564, Value car3_46565) { Globals& G = *now_; 
Value now5_46566 = ({ const Value t86242[] = {s2_46564}; call(G.stamp2_5870, undefined, t86242, uint32_t(1)); }); Value about2_46567 = ({ const Value t86245 = ({ const Value t86243 = global(NM(50), SITE(54718)); ({ const Value t86244[] = {G.RIVALS_5820}; invoke(t86243, NM(112), SITE(54719), t86244, uint32_t(1)); }); }); ({ const Value t86246[] = {Value(function(w5804, "", 1, {s2_46564, now5_46566}, 2))}; invoke(t86245, NM(70), SITE(54720), t86246, uint32_t(1)); }); }); Value l_46568 = Value(array());
if ((((!truthy(get(car3_46565, NM(2182), SITE(54721))) && !truthy(get(s2_46564, NM(2284), SITE(54722)))) && !truthy(get(s2_46564, NM(2285), SITE(54723)))) && less(get(s2_46564, NM(2188), SITE(54724)), Value(0.0), 1))) {
{
Value id_46572 = ({ const Value t86247[] = {s2_46564, ({ const Value t86248 = about2_46567; ({ const Value t86249[] = {Value(function(w5805, "", 1, {s2_46564, now5_46566, car3_46565}, 2))}; invoke(t86248, NM(70), SITE(54725), t86249, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t86247, uint32_t(2)); });
if (truthy(id_46572)) {
(void)({ const Value t86250 = l_46568; ({ const Value t86251[] = {made(SHAPE(924), {TX(3370), id_46572, f5844(s2_46564, id_46572, car3_46565)})}; invoke(t86250, NM(2), SITE(54726), t86251, uint32_t(1)); }); });
}
}
}
{
Value id_46575 = ({ const Value t86252[] = {s2_46564, ({ const Value t86253 = about2_46567; ({ const Value t86254[] = {Value(function(w5807, "", 1, {s2_46564}, 2))}; invoke(t86253, NM(70), SITE(54727), t86254, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t86252, uint32_t(2)); });
if (truthy(id_46575)) {
(void)({ const Value t86255 = l_46568; ({ const Value t86256[] = {made(SHAPE(925), {TX(3371), id_46575})}; invoke(t86255, NM(2), SITE(54728), t86256, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_46564, NM(670), SITE(54729)), SITE(54730)), Value(2.0), 0)) {
{
Value j_46577 = f5797(s2_46564, undefined);
if (truthy(j_46577)) {
(void)({ const Value t86257 = l_46568; ({ const Value t86258[] = {made(SHAPE(926), {TX(3372), j_46577})}; invoke(t86257, NM(2), SITE(54731), t86258, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_46564, NM(1318), SITE(54732)), SITE(54733)), Value(7.0), 0)) {
{
Value i_46578 = ({ const Value t86259[] = {s2_46564, ({ const Value t86264 = ({ const Value t86262 = ({ const Value t86260 = global(NM(50), SITE(54734)); ({ const Value t86261[] = {G.CARS6_5767}; invoke(t86260, NM(112), SITE(54735), t86261, uint32_t(1)); }); }); ({ const Value t86263[] = {global(NM(305), SITE(54736))}; invoke(t86262, NM(16), SITE(54737), t86263, uint32_t(1)); }); }); ({ const Value t86265[] = {Value(function(w5808, "", 1, {s2_46564}, 2))}; invoke(t86264, NM(70), SITE(54738), t86265, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t86259, uint32_t(2)); }); Value c2_46579 = f5824(s2_46564, i_46578, undefined);
(void)({ const Value t86268 = ({ const Value t86266[] = {Value(({ double t86267 = (f5778(get(c2_46579, NM(1146), SITE(54739))) * 0.97); Jmax(t86267, (num(get(c2_46579, NM(751), SITE(54740))) * 0.9)); }))}; call(G.round52_5757, undefined, t86266, uint32_t(1)); }); set(c2_46579, NM(751), t86268, SITE(54741)); t86268; });
(void)({ const Value t86269 = TX(3373); set(c2_46579, NM(2297), t86269, SITE(54742)); t86269; });
(void)({ const Value t86270 = TX(3374); set(c2_46579, NM(123), t86270, SITE(54743)); t86270; });
(void)({ const Value t86271 = add(now5_46566, Value(1.0)); set(c2_46579, NM(1091), t86271, SITE(54744)); t86271; });
(void)({ const Value t86272 = l_46568; ({ const Value t86273[] = {made(SHAPE(889), {TX(3375), c2_46579})}; invoke(t86272, NM(2), SITE(54745), t86273, uint32_t(1)); }); });
}
}
if (less(({ const Value t86274 = get(car3_46565, NM(2201), SITE(54746)); truthy(t86274) ? t86274 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t86275 = l_46568; ({ const Value t86276[] = {made(SHAPE(230), {TX(3376)})}; invoke(t86275, NM(2), SITE(54747), t86276, uint32_t(1)); }); });
}
if (truthy(({ const Value t86281 = ({ const Value t86279 = ({ const Value t86277[] = {car3_46565}; call(G.hornOf_5884, undefined, t86277, uint32_t(1)); }); !truthy(t86279) ? t86279 : Value(less(get(({ const Value t86278[] = {get(car3_46565, NM(1028), SITE(54748))}; call(G.hornAt_5883, undefined, t86278, uint32_t(1)); }), NM(718), SITE(54749)), Value(60.0), 3)); }); !truthy(t86281) ? t86281 : Value(!truthy(({ Value t86280 = get(s2_46564, NM(2158), SITE(54750)); element(t86280, add(TX(778), get(s2_46564, NM(652), SITE(54751)))); }))); }))) {
(void)({ const Value t86282 = l_46568; ({ const Value t86283[] = {made(SHAPE(230), {TX(3377)}), made(SHAPE(230), {TX(3377)})}; invoke(t86282, NM(2), SITE(54752), t86283, uint32_t(2)); }); });
}
Value q2_46569 = ({ const Value t86284[] = {s2_46564, l_46568}; call(G.pick4_5761, undefined, t86284, uint32_t(2)); });
if (!truthy(q2_46569)) {
return undefined;
}
Value r4_46570 = ({ Value t86285 = G.RIVALS_5820; element(t86285, get(q2_46569, NM(80), SITE(54753))); });
(void)({ const Value t86300 = ({ Obj* t86286 = object(6); copyInto(t86286, q2_46569); t86286->put(NM(80), ({ const Value t86287 = get(q2_46569, NM(80), SITE(54754)); truthy(t86287) ? t86287 : null; })); t86286->put(NM(107), ({ Value t86291 = made(SHAPE(927), {glue({({ Value t86289; t86289 = ({ const Value t86290 = r4_46570; if (t86290.none()) goto L86288; get(t86290, NM(126), SITE(54755)); }); L86288: t86289; }), TX(3378)}), TX(3379), TX(3380), TX(3381), TX(3382), TX(3383)}); element(t86291, get(q2_46569, NM(152), SITE(54756))); })); t86286->put(NM(39), ({ const Value t86292 = made(SHAPE(927), {Value(function(w5809, "prace", 0, {r4_46570, car3_46565, q2_46569}, 2)), Value(function(w5810, "ptip", 0, {r4_46570}, 2)), Value(function(w5811, "pjob", 0, {q2_46569}, 2)), Value(function(w5812, "pcar", 0, {q2_46569}, 2)), Value(function(w5813, "phood", 0, {}, 2)), Value(function(w5814, "phorn", 0, {car3_46565}, 2))}); const Value t86293 = element(t86292, get(q2_46569, NM(152), SITE(54757))); call(t86293, t86292, nullptr, uint32_t(0)); })); t86286->put(NM(60), ({ Value t86298 = made(SHAPE(927), {listed({TX(3384), TX(3385)}), listed({TX(3386), glue({TX(3387), ({ const Value t86294[] = {({ Value t86296; t86296 = ({ const Value t86297 = r4_46570; if (t86297.none()) goto L86295; get(t86297, NM(126), SITE(54758)); }); L86295: t86296; })}; call(G.short_5916, undefined, t86294, uint32_t(1)); }), TX(3388)})}), listed({TX(3389), TX(3390)}), listed({TX(3391), TX(3392)}), listed({TX(3393), TX(3394)}), listed({TX(3395), TX(3396)})}); element(t86298, get(q2_46569, NM(152), SITE(54759))); })); t86286->put(NM(129), ({ Value t86299 = made(SHAPE(927), {listed({TX(3397), TX(3398)}), listed({TX(3399), TX(3398)}), listed({TX(3400), TX(3398)}), listed({TX(3401), TX(3398)}), listed({TX(3401), TX(3402)}), listed({TX(3403), TX(3398)})}); element(t86299, get(q2_46569, NM(152), SITE(54760))); })); Value{t86286}; }); set(s2_46564, NM(244), t86300, SITE(54761)); t86300; });
return undefined;
}
// function 174170
Value w5807(const Call& c) { (void)c;   const Value s2_46564 = c.fn->held_()[0];  Value id2_46576 = c[0]; 
return Value(!truthy(get(element(get(s2_46564, NM(2181), SITE(54774)), id2_46576), NM(446), SITE(54775))));
}
// function 175690
Value w5888(const Call& c) { (void)c;     Value x_46858 = c[0]; 
return get(x_46858, NM(126), SITE(55788));
}
// function 175692
Value w5890(const Call& c) { Globals& G = *now_; (void)c;     Value x_46864 = c[0]; Value k_46865 = c[1]; Value l2_46866 = c[2]; 
return Value((!truthy(({ const Value t87407[] = {get(x_46864, NM(532), SITE(55792))}; call(G.noRoof_5974, undefined, t87407, uint32_t(1)); })) && equal(({ const Value t87408 = l2_46866; ({ const Value t87409[] = {x_46864}; invoke(t87408, NM(229), SITE(55793), t87409, uint32_t(1)); }); }), k_46865)));
}
// function 176334
Value w5946(const Call& c) { (void)c;     Value c2_47106 = c[0]; 
return Value(!truthy(get(c2_47106, NM(2337), SITE(57011))));
}
// function 176382
Value w5951(const Call& c) { (void)c;     Value p_47122 = c[0]; 
return Value((less(get(p_47122, NM(2394), SITE(57084)), Value(2.0), 1) || less(get(p_47122, NM(1145), SITE(57085)), Value(4.0), 0)));
}
// upgrade 176509
Value f5967(Value s2_47157) { Globals& G = *now_; 
if (({ Value t88730 = ({ Value t88728; t88728 = ({ const Value t88729 = s2_47157; if (t88729.none()) goto L88727; get(t88729, NM(296), SITE(57213)); }); L88727: t88728; }); equal(t88730, Value(G.VERSION_5749)); })) {
return s2_47157;
}
if (!equal(({ Value t88732; t88732 = ({ const Value t88733 = s2_47157; if (t88733.none()) goto L88731; get(t88733, NM(296), SITE(57214)); }); L88731: t88732; }), Value(1.0))) {
return null;
}
(void)(s2_47157 = ({ const Value t88734[] = {s2_47157}; call(global(NM(2203), SITE(57215)), undefined, t88734, uint32_t(1)); }));
(void)({ const double t88735 = 2.0; set(s2_47157, NM(296), Value(t88735), SITE(57216)); t88735; });
(void)({ Value t88737 = s2_47157; ({ const Value t88736 = Value(array()); set(t88737, NM(670), t88736, SITE(57217)); t88736; }); });
(void)({ const Value t88739 = s2_47157; Value t88738 = get(t88739, NM(1580), SITE(57218)); if (!truthy(t88738)) { t88738 = TX(49); set(t88739, NM(1580), t88738, SITE(57219)); } t88738; });
Value car3_47158 = Value(function(w5968, "car3", 1, {}, 2));
(void)({ const Value t88740 = get(s2_47157, NM(1516), SITE(57220)); ({ const Value t88741[] = {car3_47158}; invoke(t88740, NM(21), SITE(57221), t88741, uint32_t(1)); }); });
(void)({ const Value t88742 = get(s2_47157, NM(1318), SITE(57222)); ({ const Value t88743[] = {Value(function(w5969, "", 1, {car3_47158}, 2))}; invoke(t88742, NM(21), SITE(57223), t88743, uint32_t(1)); }); });
return s2_47157;
}
// function 176561
Value w5994(const Call& c) { (void)c;     Value c2_47213 = c[0]; 
return Value(!truthy(({ const Value t88960 = get(c2_47213, NM(442), SITE(57421)); !truthy(t88960) ? t88960 : ({ const Value t88958 = regex(TX(3973), ""); ({ const Value t88959[] = {get(c2_47213, NM(442), SITE(57422))}; invoke(t88958, NM(72), SITE(57423), t88959, uint32_t(1)); }); }); })));
}
// dim15 177472
Value f6026(Value c2_47342, Value d_47331) { Globals& G = *now_; 
return ({ const Value t89300[] = {({ const Value t89301 = c2_47342; ({ const Value t89302[] = {Value(function(w6027, "", 1, {d_47331}, 2))}; invoke(t89301, NM(16), SITE(57677), t89302, uint32_t(1)); }); })}; call(G.css9_6041, undefined, t89300, uint32_t(1)); });
}
Value w6026(const Call& c) { (void)c; const Value d_47331 = c.fn->held_()[0]; return Value(f6026(c[0], d_47331)); }
// function 178258
Value w6104(const Call& c) { (void)c;   const Value P15_47614 = c.fn->held_()[0];  Value p2_47627 = c[0]; 
const Value t89917 = listOf(listed({get(get(get(P15_47614, NM(81), SITE(58076)), NM(2420), SITE(58077)), NM(4), SITE(58078)), get(get(get(P15_47614, NM(81), SITE(58079)), NM(2420), SITE(58080)), NM(140), SITE(58081))})); Value w_47628 = element(t89917, 0.0); Value h4_47629 = element(t89917, 1.0);
(void)({ const Value t89918 = p2_47627; ({ const Value t89919[] = {Value((-0.04)), Value((-0.04)), add(w_47628, Value(0.08)), add(h4_47629, Value(0.08)), TX(1836)}; invoke(t89918, NM(61), SITE(58082), t89919, uint32_t(5)); }); });
return undefined;
}
// function 179001
Value w6170(const Call& c) { Globals& G = *now_; (void)c;     Value __47873 = c[0]; Value n3_47874 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t90419 = add(n3_47874, Value(0.5)); (num(t90419) * num(G.TAU73_6099)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t90420 = add(n3_47874, Value(0.5)); (num(t90420) * num(G.TAU73_6099)); }) / 8.0)) * 0.225)))});
}
// function 179104
Value w6186(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47914 = c[0]; 
return ({ const Value t90573[] = {p2_47914, made(SHAPE(1020), {TX(4360), TX(4361)})}; call(G.under9_6130, undefined, t90573, uint32_t(2)); });
}
// put7 180308
Value f6274(Value id_48234, double x_48235, double y_48236, Value on14_48237, Value more8_48238, Value W9_48230) { Globals& G = *now_; 
const Value t91533 = listOf(({ const Value t91532 = ({ const Value t91531 = ({ Value t91524; t91524 = ({ const Value t91525 = more8_48238; if (t91525.none()) goto L91523; get(t91525, NM(111), SITE(58914)); }); L91523: t91524; }); truthy(t91531) ? t91531 : ({ Value t91530 = G.SIZE6_6193; element(t91530, ({ const Value t91529 = ({ Value t91527; t91527 = ({ const Value t91528 = more8_48238; if (t91528.none()) goto L91526; get(t91528, NM(2407), SITE(58915)); }); L91526: t91527; }); truthy(t91529) ? t91529 : id_48234; })); }); }); truthy(t91532) ? t91532 : listed({Value(0.3), Value(0.3)}); })); Value w_48239 = element(t91533, 0.0); Value h5_48240 = element(t91533, 1.0);
(void)({ const Value t91534 = W9_48230; ({ const Value t91535[] = {({ Obj* t91536 = object(7); t91536->put(NM(80), id_48234); t91536->put(NM(7), Value(x_48235)); t91536->put(NM(8), Value(y_48236)); t91536->put(NM(4), w_48239); t91536->put(NM(140), h5_48240); t91536->put(NM(220), on14_48237); copyInto(t91536, more8_48238); Value{t91536}; })}; invoke(t91534, NM(2), SITE(58916), t91535, uint32_t(1)); }); });
return undefined;
}
// function 180831
Value w6332(const Call& c) { (void)c;     Value p2_48367 = c[0]; 
(void)({ const Value t92029 = p2_48367; ({ const Value t92030[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4594), Value(1.0), Value(0.004)}; invoke(t92029, NM(61), SITE(59188), t92030, uint32_t(7)); }); });
(void)({ const Value t92031 = p2_48367; ({ const Value t92032[] = {TX(4618), Value(0.15), Value(0.125), Value(0.05), TX(4135)}; invoke(t92031, NM(174), SITE(59189), t92032, uint32_t(5)); }); });
(void)({ const Value t92033 = p2_48367; ({ const Value t92034[] = {TX(4619), Value(0.15), Value(0.07), Value(0.04), TX(4135)}; invoke(t92033, NM(174), SITE(59190), t92034, uint32_t(5)); }); });
(void)({ const Value t92035 = p2_48367; ({ const Value t92036[] = {TX(4620), Value(0.15), Value(0.02), Value(0.046), TX(4219)}; invoke(t92035, NM(174), SITE(59191), t92036, uint32_t(5)); }); });
return undefined;
}
// act4 181106
Value f6346(Value id_48407, Value c2_48408, Value ACTS3_48409) { Globals& G = *now_; 
Value G23_48410 = get(c2_48408, NM(678), SITE(59260)); Value me_48411 = ({ Obj* t92128 = object(3); copyInto(t92128, c2_48408); t92128->put(NM(425), TX(3155)); t92128->put(NM(1481), TX(4645)); Value{t92128}; });
Value own9_48412 = ({ const bool t92129 = !truthy(get(G23_48410, NM(589), SITE(59261))); !t92129 ? Value(t92129) : f6117(id_48407, me_48411, ACTS3_48409); });
if (truthy(own9_48412)) {
return ({ const Value t92130[] = {own9_48412}; call(G.talk_6231, undefined, t92130, uint32_t(1)); });
}
if (truthy(({ const Value t92131 = get(G23_48410, NM(589), SITE(59262)); truthy(t92131) ? t92131 : Value(!truthy(element(ACTS3_48409, id_48407))); }))) {
return (truthy(({ const Value t92132 = get(G23_48410, NM(589), SITE(59263)); !truthy(t92132) ? t92132 : Value(equal(id_48407, TX(3020))); })) ? null : null);
}
Value a2_48413 = ({ const Value t92133 = ACTS3_48409; const Value t92134 = element(t92133, id_48407); ({ const Value t92135[] = {me_48411}; call(t92134, t92133, t92135, uint32_t(1)); }); });
return (truthy(get(a2_48413, NM(621), SITE(59266))) ? null : ({ const Value t92136[] = {({ const Value t92137[] = {a2_48413, ({ Value t92139; t92139 = ({ const Value t92140 = get(c2_48408, NM(779), SITE(59264)); if (t92140.none()) goto L92138; get(t92140, NM(690), SITE(59265)); }); L92138: t92139; })}; call(G.hired_6232, undefined, t92137, uint32_t(2)); })}; call(G.talk_6231, undefined, t92136, uint32_t(1)); }));
}
Value w6346(const Call& c) { (void)c;  return Value(f6346(c[0], c[1], c[2])); }
// function 182047
Value w6416(const Call& c) { (void)c;     Value p2_48631 = c[0]; 
return ({ const Value t92695 = p2_48631; ({ const Value t92696[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(1832), Value(0.035)}; invoke(t92695, NM(496), SITE(59559), t92696, uint32_t(3)); }); });
}
// loses 182152
Value f6453(Value c2_48744, Value d_48745) { 
const Value t92839 = c2_48744; needObject(t92839); Value P15_48746 = get(t92839, NM(892), SITE(59665)); Value G23_48747 = get(t92839, NM(678), SITE(59666)); double t0_48749 = 2.6; double x02_48750 = (num(({ double t92840 = f6454(Value(t0_48749)); add(Value(t92840), get(G23_48747, NM(394), SITE(59667))); })) - 0.3); double len3_48752 = 12.0; Value end2_48753 = f6455(Value(99.0), x02_48750, G23_48747, t0_48749);
return made(SHAPE(1074), {Value(len3_48752), listed({Value(0.6)}), Value((len3_48752 - 0.2)), Value(function(w6456, "view", 1, {P15_48746, end2_48753, G23_48747}, 2)), listed({listed({Value(8.4), TX(4645), TX(4717)})}), listed({listed({Value(t0_48749), TX(268), Value(5.0), Value(0.3)}), listed({Value((t0_48749 + 0.28)), TX(4711), Value(3.0), Value(0.5)}), listed({Value((t0_48749 + 0.29)), TX(4247), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1584)})}), Value(function(w6457, "at", 1, {G23_48747, P15_48746, Value(t0_48749), d_48745, Value(x02_48750)}, 0))});
}
Value w6453(const Call& c) { (void)c;  return Value(f6453(c[0], c[1])); }
// fx 182194
Value w6472(const Call& c) { (void)c;   const double hit3_48779 = num(c.fn->held_()[0]); const Value t_48787 = c.fn->held_()[1]; const Value G23_48778 = c.fn->held_()[2]; const Value P15_48777 = c.fn->held_()[3];  Value x__48799 = c[0]; Value V5_48800 = c[1]; 
{ double n3_48801 = 0.0;
for (; (n3_48801 < 9.0); (n3_48801 = (n3_48801 + 1.0))) {
{
double s2_48802 = ((n3_48801 / 9.0) * hit3_48779); double u_48803 = ((num(t_48787) - s2_48802) / 1.8);
if (((u_48803 > 0.0) && (u_48803 < 1.0))) {
(void)({ Value t92948 = ({ const Value t92944 = V5_48800; ({ const Value t92945[] = {add(({ Value t92946 = get(G23_48778, NM(186), SITE(59757)); add(t92946, f6464(Value(s2_48802), hit3_48779)); }), Value(0.5))}; invoke(t92944, NM(481), SITE(59758), t92945, uint32_t(1)); }); }); double t92949 = ({ Value t92947 = get(V5_48800, NM(8), SITE(59759)); (num(t92947) - ((0.15 + (u_48803 * 0.7)) * num(get(V5_48800, NM(152), SITE(59760))))); }); double t92950 = ((0.2 + (u_48803 * 0.6)) * num(get(V5_48800, NM(152), SITE(59761)))); Value t92951 = listed({Value(196.0), Value(186.0), Value(164.0)}); f417(x__48799, t92948, Value(t92949), t92950, t92951, Value((0.55 * (1.0 - u_48803))), Value(n3_48801)); });
}
}
} }
if (less(t_48787, Value(hit3_48779), 1)) {
{ double n3_48804 = 0.0;
for (; (n3_48804 < 14.0); (n3_48804 = (n3_48804 + 1.0))) {
{
double u_48805 = ({ double t92953 = ((num(t_48787) - hit3_48779) * 1.4); (t92953 - (n3_48804 * 0.02)); });
if (((u_48805 < 0.0) || (u_48805 > 1.0))) {
continue;
}
(void)({ const Value t92954 = TX(4726); set(x__48799, NM(27), t92954, SITE(59762)); t92954; });
(void)({ const Value t92955 = x__48799; ({ const Value t92956[] = {({ const Value t92957 = V5_48800; ({ const Value t92958[] = {({ Value t92959 = add(get(P15_48777, NM(568), SITE(59763)), Value(0.6)); add(t92959, Value((((Jmod(n3_48804, 7.0) - 3.0) * 0.22) * u_48805))); })}; invoke(t92957, NM(481), SITE(59764), t92958, uint32_t(1)); }); }), Value(({ Value t92961 = get(V5_48800, NM(8), SITE(59765)); (num(t92961) - ({ double t92960 = ((((1.5 * u_48805) - ((1.6 * u_48805) * u_48805)) + 0.1) * (0.6 + (Jmod(n3_48804, 4.0) * 0.3))); (t92960 * num(get(V5_48800, NM(152), SITE(59766)))); })); })), Value(3.0), Value(3.0)}; invoke(t92955, NM(46), SITE(59767), t92956, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 182220
Value w6483(const Call& c) { (void)c;     Value p4_48830 = c[0]; 
return f2055(p4_48830, undefined);
}
// function 182305
Value w6513(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48905 = truthy(c.fn->held_()[0]);  Value p2_48914 = c[0]; 
if (v_48905) {
{
(void)({ const Value t93125 = p2_48914; ({ const Value t93126[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4748), G.INK14_6241, Value(0.02)}; invoke(t93125, NM(61), SITE(59881), t93126, uint32_t(7)); }); });
(void)({ const Value t93127 = p2_48914; ({ const Value t93128[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4749)}; invoke(t93127, NM(61), SITE(59882), t93128, uint32_t(5)); }); });
(void)({ const Value t93129 = p2_48914; ({ const Value t93130[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1867)}; invoke(t93129, NM(171), SITE(59883), t93130, uint32_t(4)); }); });
(void)({ const Value t93131 = p2_48914; ({ const Value t93132[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1866), G.INK14_6241, Value(0.004)}; invoke(t93131, NM(61), SITE(59884), t93132, uint32_t(7)); }); });
(void)({ const Value t93133 = p2_48914; ({ const Value t93134[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1832), G.INK14_6241, Value(0.004)}; invoke(t93133, NM(124), SITE(59885), t93134, uint32_t(4)); }); });
(void)({ const Value t93135 = p2_48914; ({ const Value t93136[] = {TX(4750), Value(0.0), TX(1843), Value(0.009)}; invoke(t93135, NM(473), SITE(59886), t93136, uint32_t(4)); }); });
(void)({ const Value t93137 = p2_48914; ({ const Value t93138[] = {TX(4751), Value(0.0), Value(0.115), Value(0.026), TX(1916)}; invoke(t93137, NM(174), SITE(59887), t93138, uint32_t(5)); }); });
}
} else {
for (Walk t93139(listed({Value((-0.04)), Value(0.03)})); t93139.next();) { Value a2_48915 = t93139.now();
{
(void)({ const Value t93140 = p2_48914; ({ const Value t93141[] = {a2_48915, Value(0.0), Value(0.02), Value(0.09), TX(1903), G.INK14_6241, Value(0.004)}; invoke(t93140, NM(61), SITE(59888), t93141, uint32_t(7)); }); });
(void)({ const Value t93142 = p2_48914; ({ const Value t93143[] = {Value((num(a2_48915) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1867), G.INK14_6241, Value(0.004)}; invoke(t93142, NM(61), SITE(59889), t93143, uint32_t(7)); }); });
}
}
}
return undefined;
}
// rub2 182858
Value f6626(Value c2_49369) { 
const Value t93983 = c2_49369; needObject(t93983); Value G23_49370 = get(t93983, NM(678), SITE(60384)); Value bike3_49371 = get(G23_49370, NM(589), SITE(60385)); Value X_49372 = (truthy(bike3_49371) ? add(get(G23_49370, NM(2149), SITE(60386)), Value(0.12)) : Value((({ Value t93984 = get(get(G23_49370, NM(149), SITE(60387)), NM(7), SITE(60388)); (num(t93984) - num(get(get(G23_49370, NM(149), SITE(60389)), NM(61), SITE(60390)))); }) - 0.3))); double y_49373 = (truthy(bike3_49371) ? (num(get(G23_49370, NM(227), SITE(60391))) * 0.62) : Jmax(0.42, num(add(get(G23_49370, NM(813), SITE(60392)), Value(0.3))))); double mx_49374 = (num(X_49372) - 0.62);
return made(SHAPE(1005), {TX(917), listed({X_49372, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_49369, NM(425), SITE(60393)), TX(4246)})}), listed({listed({Value(0.0), TX(4825), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w6627, "at", 1, {c2_49369, Value(mx_49374), X_49372, Value(y_49373)}, 0))});
}
// function 183263
Value w6657(const Call& c) { (void)c;   const Value mem_49481 = c.fn->held_()[0];  Value a2_49491 = c[0]; Value b_49492 = c[1]; 
return Value(({ Value t94190 = ({ const Value t94188 = element(mem_49481, a2_49491); !t94188.none() ? t94188 : Value((-99.0)); }); (num(t94190) - num(({ const Value t94189 = element(mem_49481, b_49492); !t94189.none() ? t94189 : Value((-99.0)); }))); }));
}
// view 185648
Value w6749(const Call& c) { Globals& G = *now_; (void)c;   const double A3_49906 = num(c.fn->held_()[0]); const double B14_49907 = num(c.fn->held_()[1]); const Value P15_49901 = c.fn->held_()[2]; const Value view10_49909 = c.fn->held_()[3];  Value t_49910 = c[0]; 
return (truthy(({ const Value t94884[] = {t_49910, Value(A3_49906), Value(B14_49907)}; call(G.on12_6413, undefined, t94884, uint32_t(3)); })) ? listed({get(P15_49901, NM(186), SITE(61048)), Value(1.3), Value((({ Value t94883 = get(P15_49901, NM(526), SITE(61049)); (num(t94883) - num(get(P15_49901, NM(12), SITE(61050)))); }) / 1.7))}) : view10_49909);
}
// function 192690
Value w6804(const Call& c) { Globals& G = *now_; (void)c;   const Value prices_50155 = c.fn->held_()[0];  Value i_50167 = c[0]; 
return ({ const Value t95529 = ({ const Value t95528[] = {i_50167}; call(G.hasPace_5285, undefined, t95528, uint32_t(1)); }); !truthy(t95529) ? t95529 : Value(less(element(prices_50155, i_50167), Value(0.0), 1)); });
}
// function 194540
Value w6821(const Call& c) { (void)c;   const Value t_50194 = c.fn->held_()[0];  Value r4_50201 = c[0]; Value g_50202 = c[1]; 
return Value(({ double t95606 = (num(r4_50201) * num(get(t_50194, NM(2378), SITE(61614)))); (t95606 * num(({ const Value t95605 = element(get(t_50194, NM(2068), SITE(61615)), g_50202); !t95605.none() ? t95605 : Value(1.0); }))); }));
}
// pos 1144
double f7113(Value q2_51172, Value low9_51160, Value top3_51157, Value cw_51122) { Globals& G = *now_; 
return (num(({ const Value t99365[] = {Value(({ double t99366 = (num(q2_51172) - num(low9_51160)); (t99366 / (num(top3_51157) - num(low9_51160))); }))}; call(G.clamp_34, undefined, t99365, uint32_t(1)); })) * num(cw_51122));
}
// draw 1320
Value w7132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51289 = c[0]; Value trace5_51290 = c[1]; 
Value x_51291 = ({ const Value t99634 = get(self, NM(103), SITE(65827)); invoke(t99634, NM(1293), SITE(65828), nullptr, uint32_t(0)); });
if (!truthy(x_51291)) {
return undefined;
}
const Value t99635 = get(self, NM(103), SITE(65829)); needObject(t99635); Value w_51292 = get(t99635, NM(4), SITE(65830)); Value h4_51293 = get(t99635, NM(140), SITE(65831)); bool two11_51294 = equal(({ Value t99637; t99637 = ({ const Value t99638 = get(self, NM(1146), SITE(65832)); if (t99638.none()) goto L99636; get(t99638, NM(83), SITE(65833)); }); L99636: t99637; }), TX(767)); double a2_51295 = (two11_51294 ? 60.0 : 0.0); double b_51296 = (two11_51294 ? 180.0 : 240.0); double base11_51297 = (num(h4_51293) - 20.0); double H7_51298 = (base11_51297 - 18.0);
Value pk_51299 = Value(0.0); double at19_51300 = 0.0;
{ double i_51304 = a2_51295;
for (; (i_51304 < b_51296); (i_51304 = (i_51304 + 1.0))) {
if (({ Value t99640 = element(trace5_51290, i_51304); less(t99640, pk_51299, 1); })) {
{
(void)(pk_51299 = element(trace5_51290, i_51304));
(void)(at19_51300 = i_51304);
}
}
} }
(void)({ const Value t99641 = self; const Value t99643 = get(t99641, NM(13), SITE(65834)); const Value t99644 = add(t99643, Value((({ double t99645 = Jmax(20.0, (num(pk_51299) * 1.12)); (t99645 - num(get(self, NM(13), SITE(65835)))); }) * 0.08))); set(t99641, NM(13), t99644, SITE(65836)); t99644; });
(void)({ const Value t99646 = get(self, NM(103), SITE(65837)); ({ const Value t99647[] = {Value(function(w7133, "", 1, {Value(base11_51297), w_51292, Value(two11_51294), h4_51293}, 2))}; invoke(t99646, NM(1964), SITE(65838), t99647, uint32_t(1)); }); });
Value Y_51302 = Value(function(w7136, "Y", 1, {Value(base11_51297), Value(H7_51298), self}, 2));
(void)({ const Value t99648 = x_51291; invoke(t99648, NM(119), SITE(65839), nullptr, uint32_t(0)); });
(void)({ const Value t99649 = x_51291; ({ const Value t99650[] = {Value(0.0), Value(base11_51297)}; invoke(t99649, NM(326), SITE(65840), t99650, uint32_t(2)); }); });
{ double i_51313 = a2_51295;
for (; (i_51313 < b_51296); (i_51313 = (i_51313 + 1.0))) {
(void)({ const Value t99652 = x_51291; ({ const Value t99653[] = {Value(f7135(i_51313, a2_51295, b_51296, w_51292)), ({ const Value t99654[] = {element(trace5_51290, i_51313)}; call(Y_51302, undefined, t99654, uint32_t(1)); })}; invoke(t99652, NM(276), SITE(65841), t99653, uint32_t(2)); }); });
} }
(void)({ const Value t99655 = x_51291; ({ const Value t99656[] = {w_51292, Value(base11_51297)}; invoke(t99655, NM(276), SITE(65842), t99656, uint32_t(2)); }); });
(void)({ const Value t99657 = TX(5472); set(x_51291, NM(27), t99657, SITE(65843)); t99657; });
(void)({ const Value t99658 = x_51291; invoke(t99658, NM(204), SITE(65844), nullptr, uint32_t(0)); });
(void)({ const Value t99659 = x_51291; invoke(t99659, NM(119), SITE(65845), nullptr, uint32_t(0)); });
{ double i_51314 = a2_51295;
for (; (i_51314 < b_51296); (i_51314 = (i_51314 + 1.0))) {
if ((i_51314 == a2_51295)) { (void)({ const Value t99661 = x_51291; ({ const Value t99662[] = {Value(f7135(i_51314, a2_51295, b_51296, w_51292)), ({ const Value t99663[] = {element(trace5_51290, i_51314)}; call(Y_51302, undefined, t99663, uint32_t(1)); })}; invoke(t99661, NM(326), SITE(65846), t99662, uint32_t(2)); }); });
 } else { (void)({ const Value t99664 = x_51291; ({ const Value t99665[] = {Value(f7135(i_51314, a2_51295, b_51296, w_51292)), ({ const Value t99666[] = {element(trace5_51290, i_51314)}; call(Y_51302, undefined, t99666, uint32_t(1)); })}; invoke(t99664, NM(276), SITE(65847), t99665, uint32_t(2)); }); });
 }
} }
(void)({ const Value t99667 = get(G.C_30, NM(1635), SITE(65848)); set(x_51291, NM(289), t99667, SITE(65849)); t99667; });
(void)({ const double t99668 = 1.6; set(x_51291, NM(290), Value(t99668), SITE(65850)); t99668; });
(void)({ const Value t99669 = x_51291; invoke(t99669, NM(291), SITE(65851), nullptr, uint32_t(0)); });
(void)({ const Value t99670[] = {x_51291, TX(5473), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_60, undefined, t99670, uint32_t(5)); });
Value n3_51303 = ({ Value t99690 = ({ const Value t99671[] = {({ const Value t99672 = get(self, NM(1005), SITE(65852)); ({ const Value t99673[] = {TX(5474), ({ const Value t99674 = G.U_21; ({ const Value t99675[] = {TX(5388), pk_51299}; invoke(t99674, NM(267), SITE(65853), t99675, uint32_t(2)); }); }), ({ const Value t99676 = G.U_21; ({ const Value t99677[] = {TX(5388), get(self, NM(13), SITE(65854))}; invoke(t99676, NM(267), SITE(65855), t99677, uint32_t(2)); }); }), ({ const Value t99678 = G.U_21; ({ const Value t99679[] = {TX(5388)}; invoke(t99678, NM(2680), SITE(65856), t99679, uint32_t(1)); }); })}; invoke(t99672, NM(81), SITE(65857), t99673, uint32_t(4)); }); }), ({ const Value t99680 = G.U_21; ({ const Value t99681[] = {TX(5388)}; invoke(t99680, NM(2680), SITE(65858), t99681, uint32_t(1)); }); })}; call(G.fix_32, undefined, t99671, uint32_t(2)); }); double t99691 = ({ double t99688 = (num(w_51292) - 7.0); (t99688 - num(({ ({ const Value t99683 = ({ const Value t99682[] = {Value(11.0)}; call(G.F_31, undefined, t99682, uint32_t(1)); }); set(x_51291, NM(26), t99683, SITE(65859)); t99683; }); (get(({ const Value t99684 = x_51291; ({ const Value t99685[] = {({ const Value t99686 = G.U_21; ({ const Value t99687[] = {TX(5388)}; invoke(t99686, NM(91), SITE(65860), t99687, uint32_t(1)); }); })}; invoke(t99684, NM(28), SITE(65861), t99685, uint32_t(1)); }); }), NM(29), SITE(65862))); }))); }); Value t99692 = ({ const Value t99689[] = {Value(17.0), Value(600.0)}; call(G.F_31, undefined, t99689, uint32_t(2)); }); f4(x_51291, t99690, Value(t99691), Value(15.0), t99692, get(G.C_30, NM(39), SITE(65863)), undefined); });
(void)({ const Value t99693[] = {x_51291, ({ const Value t99694 = G.U_21; ({ const Value t99695[] = {TX(5388)}; invoke(t99694, NM(91), SITE(65864), t99695, uint32_t(1)); }); }), Value((num(w_51292) - 2.0)), Value(14.0), Value(11.0), get(G.C_30, NM(215), SITE(65865)), TX(9)}; call(G.label_60, undefined, t99693, uint32_t(7)); });
(void)({ const Value t99696 = get(G.C_30, NM(39), SITE(65866)); set(x_51291, NM(27), t99696, SITE(65867)); t99696; });
(void)({ const Value t99697 = x_51291; invoke(t99697, NM(119), SITE(65868), nullptr, uint32_t(0)); });
(void)({ const Value t99698 = x_51291; ({ const Value t99699[] = {Value(f7135(at19_51300, a2_51295, b_51296, w_51292)), ({ const Value t99700[] = {pk_51299}; call(Y_51302, undefined, t99700, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU_33)}; invoke(t99698, NM(275), SITE(65869), t99699, uint32_t(5)); }); });
(void)({ const Value t99701 = x_51291; invoke(t99701, NM(204), SITE(65870), nullptr, uint32_t(0)); });
return undefined;
}
// k 1370
Value f7139(Value d_51321) { 
return ({ const Value t99740 = get(d_51321, NM(1), SITE(65903)); ({ const Value t99741[] = {Value(function(w7140, "", 2, {d_51321}, 2))}; invoke(t99740, NM(16), SITE(65904), t99741, uint32_t(1)); }); });
}
Value w7139(const Call& c) { (void)c;  return Value(f7139(c[0])); }
// back 1570
Value w7174(const Call& c) { (void)c;   const Value DIN3_51415 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value TOP17_51424 = c.fn->held_()[2]; const Value bodyOf3_51414 = c.fn->held_()[3]; const Value figured_51432 = c.fn->held_()[4]; const Value LEAN0_51422 = c.fn->held_()[5];  Value p_51521 = c[0]; Value S44_51522 = c[1]; Value D11_51523 = c[2]; 
Value x_51524 = get(p_51521, NM(7), SITE(66091));
(void)({ const Value t99967 = p_51521; ({ const Value t99968[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(5522), TX(667), Value(1.4)}; invoke(t99967, NM(509), SITE(66092), t99968, uint32_t(5)); }); });
(void)({ const Value t99969 = p_51521; ({ const Value t99970[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t99971 = p_51521; ({ const Value t99972[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(5523), TX(5524), TX(5525), TX(5526)}; invoke(t99971, NM(335), SITE(66093), t99972, uint32_t(8)); }); })}; invoke(t99969, NM(488), SITE(66094), t99970, uint32_t(6)); }); });
(void)({ const Value t99973 = x_51524; invoke(t99973, NM(35), SITE(66095), nullptr, uint32_t(0)); });
(void)({ const Value t99974 = x_51524; invoke(t99974, NM(121), SITE(66096), nullptr, uint32_t(0)); });
{ double i_51525 = 0.0;
for (; (i_51525 < 90.0); (i_51525 = (i_51525 + 1.0))) {
(void)({ const Value t99976 = p_51521; ({ const Value t99977[] = {(truthy(Jmod(i_51525, 3.0)) ? TX(2622) : TX(346)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_51525 * 2.05))), Value(143.0), Value(((-90.0) + (i_51525 * 2.05)))}; invoke(t99976, NM(49), SITE(66097), t99977, uint32_t(6)); }); });
} }
(void)({ const Value t99978 = x_51524; invoke(t99978, NM(40), SITE(66098), nullptr, uint32_t(0)); });
for (Walk t99979(listed({Value((-69.0)), Value(69.0)})); t99979.next();) { Value m3_51526 = t99979.now();
{
(void)({ const Value t99980 = p_51521; ({ const Value t99981[] = {m3_51526, Value(27.0), Value(68.0), TX(5527)}; invoke(t99980, NM(349), SITE(66099), t99981, uint32_t(4)); }); });
(void)({ const Value t99982 = p_51521; ({ const Value t99983[] = {m3_51526, Value(27.0), Value(66.8), Value(2.6), ({ const Value t99984 = p_51521; ({ const Value t99985[] = {m3_51526, Value(27.0), Value(67.0)}; invoke(t99984, NM(312), SITE(66100), t99985, uint32_t(3)); }); })}; invoke(t99982, NM(48), SITE(66101), t99983, uint32_t(5)); }); });
(void)({ const Value t99986 = p_51521; ({ const Value t99987[] = {m3_51526, Value(27.0), Value(63.5), TX(1897), TX(4853)}; invoke(t99986, NM(930), SITE(66102), t99987, uint32_t(5)); }); });
}
}
(void)({ const Value t99988 = p_51521; ({ const Value t99989[] = {S44_51522, Value(61.0), made(SHAPE(1297), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5528), TX(5528), TX(5529)}), TX(5530)})}; invoke(t99988, NM(2748), SITE(66103), t99989, uint32_t(3)); }); });
(void)({ const Value t99990 = p_51521; ({ const Value t99991[] = {S44_51522, get(S44_51522, NM(24), SITE(66104)), get(S44_51522, NM(130), SITE(66105)), Value(61.6), Value(2.4), TX(5530)}; invoke(t99990, NM(1121), SITE(66106), t99991, uint32_t(6)); }); });
(void)({ const Value t99992 = p_51521; ({ const Value t99993[] = {S44_51522, Value(42.0), Value(12.5), TX(5528), made(SHAPE(1298), {DIN3_51415, TX(5531)})}; invoke(t99992, NM(2749), SITE(66107), t99993, uint32_t(5)); }); });
(void)({ const Value t99994 = p_51521; ({ const Value t99995[] = {TX(5532), Value((-69.0)), Value(46.0), Value(8.0), TX(5533)}; invoke(t99994, NM(440), SITE(66108), t99995, uint32_t(5)); }); });
(void)({ const Value t99996 = p_51521; ({ const Value t99997[] = {add(TX(5534), get(S44_51522, NM(2750), SITE(66109))), Value((-69.0)), Value(12.0), Value(7.0), TX(5533)}; invoke(t99996, NM(440), SITE(66110), t99997, uint32_t(5)); }); });
(void)f7172(p_51521, 69.0, 27.0, 65.0, f7161(D11_51523, TOP17_51424, bodyOf3_51414), undefined, figured_51432, LEAN0_51422, U2_51413);
(void)({ const Value t99998 = p_51521; ({ const Value t99999[] = {get(U2_51413, NM(126), SITE(66111)), Value(69.0), Value(46.0), Value(8.0), TX(5533)}; invoke(t99998, NM(440), SITE(66112), t99999, uint32_t(5)); }); });
for (Walk t100000(({ const Value t100002 = listed({TX(5491), TX(4147), TX(5492)}); invoke(t100002, NM(71), SITE(66113), nullptr, uint32_t(0)); })); t100000.next();) { const Value t100001 = listOf(t100000.now()); Value i_51527 = element(t100001, 0.0); Value n3_51528 = element(t100001, 1.0);
{
double X_51529 = ((num(i_51527) - 1.0) * 60.0);
(void)({ const Value t100003 = p_51521; ({ const Value t100004[] = {Value(X_51529), Value((-65.0)), Value(22.0), TX(5527)}; invoke(t100003, NM(349), SITE(66114), t100004, uint32_t(4)); }); });
(void)({ const Value t100005 = p_51521; ({ const Value t100006[] = {Value(X_51529), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1299), {Value(4.0), n3_51528, TX(5535), Value(1.4), TX(5528), Value(7.4), Value(0.5), (truthy(i_51527) ? TX(5530) : null)})}; invoke(t100005, NM(589), SITE(66115), t100006, uint32_t(6)); }); });
}
}
return undefined;
}
// back 2443
Value w7239(const Call& c) { (void)c;   const Value DIN3_51415 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1];  Value p_51948 = c[0]; Value S44_51949 = c[1]; Value D11_51950 = c[2]; 
Value W9_51951 = TX(5846); Value x_51952 = get(p_51948, NM(7), SITE(66838));
(void)({ const Value t101246 = p_51948; ({ const Value t101247[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t101248 = p_51948; ({ const Value t101249[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5724), TX(5835), TX(5847)}; invoke(t101248, NM(335), SITE(66839), t101249, uint32_t(7)); }); }), TX(5848), Value(1.3)}; invoke(t101246, NM(509), SITE(66840), t101247, uint32_t(5)); }); });
(void)({ const Value t101250 = p_51948; ({ const Value t101251[] = {Value(38.0), Value(0.0), Value(95.6), TX(5849)}; invoke(t101250, NM(349), SITE(66841), t101251, uint32_t(4)); }); });
(void)({ const Value t101252 = p_51948; ({ const Value t101253[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t101254 = p_51948; ({ const Value t101255[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t101254, NM(312), SITE(66842), t101255, uint32_t(3)); }); })}; invoke(t101252, NM(48), SITE(66843), t101253, uint32_t(5)); }); });
(void)({ const Value t101256 = p_51948; ({ const Value t101257[] = {Value(38.0), Value(0.0), Value(91.0), TX(5850)}; invoke(t101256, NM(349), SITE(66844), t101257, uint32_t(4)); }); });
(void)({ const Value t101258 = p_51948; ({ const Value t101259[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t101260 = p_51948; ({ const Value t101261[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(375), TX(5851)}; invoke(t101260, NM(335), SITE(66845), t101261, uint32_t(6)); }); })}; invoke(t101258, NM(349), SITE(66846), t101259, uint32_t(4)); }); });
(void)({ const Value t101262 = p_51948; ({ const Value t101263[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5852)}; invoke(t101262, NM(48), SITE(66847), t101263, uint32_t(5)); }); });
(void)({ const Value t101264 = p_51948; ({ const Value t101265[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5853), ({ const Value t101266 = p_51948; ({ const Value t101267[] = {S44_51949, Value(0.0)}; invoke(t101266, NM(1510), SITE(66848), t101267, uint32_t(2)); }); }), ({ const Value t101268 = p_51948; ({ const Value t101269[] = {S44_51949, get(S44_51949, NM(130), SITE(66849))}; invoke(t101268, NM(1510), SITE(66850), t101269, uint32_t(2)); }); })}; invoke(t101264, NM(48), SITE(66851), t101265, uint32_t(7)); }); });
(void)({ const Value t101270 = p_51948; ({ const Value t101271[] = {S44_51949, get(S44_51949, NM(24), SITE(66852)), get(S44_51949, NM(130), SITE(66853)), Value(84.0), Value(7.0), TX(5854)}; invoke(t101270, NM(1121), SITE(66854), t101271, uint32_t(6)); }); });
(void)({ const Value t101272 = p_51948; ({ const Value t101273[] = {S44_51949, Value(88.0), made(SHAPE(1297), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51951, TX(5855), Value(0.0)}), TX(5856)})}; invoke(t101272, NM(2748), SITE(66855), t101273, uint32_t(3)); }); });
(void)({ const Value t101274 = p_51948; ({ const Value t101275[] = {S44_51949, Value(67.6), Value(12.6), W9_51951, made(SHAPE(1298), {({ Obj* t101276 = object(2); copyInto(t101276, DIN3_51415); t101276->put(NM(174), Value(0.15)); Value{t101276}; }), TX(5547)})}; invoke(t101274, NM(2749), SITE(66856), t101275, uint32_t(5)); }); });
(void)({ const Value t101277 = p_51948; ({ const Value t101278[] = {add(TX(5796), get(S44_51949, NM(2750), SITE(66857))), Value(38.0), Value((-41.0)), Value(6.6), TX(5857), made(SHAPE(1301), {Value(60.0)})}; invoke(t101277, NM(440), SITE(66858), t101278, uint32_t(6)); }); });
for (Walk t101279(listed({Value(4.0), Value(72.0)})); t101279.next();) { Value X_51956 = t101279.now();
(void)({ const Value t101280 = p_51948; ({ const Value t101281[] = {Value((num(X_51956) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5853)}; invoke(t101280, NM(488), SITE(66859), t101281, uint32_t(6)); }); });
}
Value c0_51953 = TX(5858); double w0_51954 = Jmax(1.5, (0.8 / num(get(p_51948, NM(152), SITE(66860)))));
(void)({ const Value t101282 = p_51948; ({ const Value t101283[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(2), c0_51953, Value(w0_51954)}; invoke(t101282, NM(488), SITE(66861), t101283, uint32_t(8)); }); });
(void)({ const Value t101284 = p_51948; ({ const Value t101285[] = {c0_51953, Value(w0_51954), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t101284, NM(49), SITE(66862), t101285, uint32_t(6)); }); });
(void)({ const Value t101286 = p_51948; ({ const Value t101287[] = {c0_51953, Value(w0_51954), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t101286, NM(49), SITE(66863), t101287, uint32_t(6)); }); });
(void)({ const Value t101288 = p_51948; ({ const Value t101289[] = {c0_51953, Value(w0_51954), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t101288, NM(49), SITE(66864), t101289, uint32_t(6)); }); });
(void)({ const Value t101290 = p_51948; ({ const Value t101291[] = {c0_51953, Value(w0_51954), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t101290, NM(49), SITE(66865), t101291, uint32_t(6)); }); });
(void)({ const Value t101292 = p_51948; ({ const Value t101293[] = {Value(70.0), Value(63.4), Value(3.2), c0_51953}; invoke(t101292, NM(349), SITE(66866), t101293, uint32_t(4)); }); });
(void)({ const Value t101294 = p_51948; ({ const Value t101295[] = {c0_51953, Value((w0_51954 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t101294, NM(49), SITE(66867), t101295, uint32_t(6)); }); });
for (Walk t101296(listed({Value(52.0), Value(55.6), Value(59.2)})); t101296.next();) { Value Y_51957 = t101296.now();
(void)({ const Value t101297 = p_51948; ({ const Value t101298[] = {c0_51953, Value(w0_51954), Value(72.6), Y_51957, Value(76.4), Y_51957}; invoke(t101297, NM(49), SITE(66868), t101298, uint32_t(6)); }); });
}
(void)({ const Value t101299 = p_51948; ({ const Value t101300[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(5544)}; invoke(t101299, NM(349), SITE(66869), t101300, uint32_t(4)); }); });
(void)({ const Value t101301 = p_51948; ({ const Value t101302[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t101303 = p_51948; ({ const Value t101304[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t101303, NM(312), SITE(66870), t101304, uint32_t(3)); }); })}; invoke(t101301, NM(48), SITE(66871), t101302, uint32_t(5)); }); });
(void)({ const Value t101305 = p_51948; ({ const Value t101306[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5835), TX(5623)}; invoke(t101305, NM(930), SITE(66872), t101306, uint32_t(5)); }); });

(void)({ const Value t101307 = p_51948; ({ const Value t101308[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5859), f7240(1.4, clk2_51402), f7240(2.0, clk2_51402)}; invoke(t101307, NM(48), SITE(66873), t101308, uint32_t(7)); }); });
{ double i_51959 = 0.0;
for (; (i_51959 <= 15.0); (i_51959 = (i_51959 + 1.0))) {
{
double v_51960 = ((-1.0) + (i_51959 * 0.2)); Value w_51961 = f7240(v_51960, clk2_51402); double c2_51962 = std::cos(num(w_51961)); double s2_51963 = std::sin(num(w_51961)); bool b_51964 = (Jmod(i_51959, 5.0) == 0.0);
(void)({ const Value t101310 = p_51948; ({ const Value t101311[] = {W9_51951, Value((b_51964 ? 1.9 : 0.9)), Value(((-100.0) + (c2_51962 * 31.0))), Value(((-8.0) + (s2_51963 * 31.0))), Value(((-100.0) + (c2_51962 * (b_51964 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_51963 * (b_51964 ? 25.0 : 28.0))))}; invoke(t101310, NM(49), SITE(66874), t101311, uint32_t(6)); }); });
if (b_51964) {
(void)({ const Value t101312 = p_51948; ({ const Value t101313[] = {Value(toStr(Value(std::fabs(Jround(v_51960))))), Value(((-100.0) + (c2_51962 * 18.6))), Value(((-8.0) + (s2_51963 * 18.6))), Value(7.4), W9_51951, DIN3_51415}; invoke(t101312, NM(2747), SITE(66875), t101313, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101314 = p_51948; ({ const Value t101315[] = {TX(3365), Value((-100.0)), Value(14.0), Value(6.2), TX(5857), made(SHAPE(186), {Value(5.4)})}; invoke(t101314, NM(440), SITE(66876), t101315, uint32_t(6)); }); });
(void)({ x_51952; undefined; });
(void)({ D11_51950; undefined; });
return undefined;
}
// function 3014
Value w7286(const Call& c) { (void)c;     Value q2_52301 = c[0]; 
return listed({element(q2_52301, 0.0), element(q2_52301, 1.0), add(element(q2_52301, 5.0), Value(2.0))});
}
// function 3115
Value w7295(const Call& c) { (void)c;   const Value p_52361 = c.fn->held_()[0];  const Value t102323 = listOf(c[0]); Value c2_52374 = element(t102323, 0.0); Value on14_52375 = element(t102323, 1.0); Value i_52376 = c[1]; 
return ({ const Value t102324 = p_52361; ({ const Value t102325[] = {Value(((-21.0) + (num(i_52376) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on14_52375) ? c2_52374 : TX(5790))}; invoke(t102324, NM(488), SITE(67470), t102325, uint32_t(6)); }); });
}
// ticks 4837
Value w7410(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_53119 = c[0]; Value r4_53120 = c[1]; Value t103845 = c[2]; if (t103845.undef()) t103845 = Value(object()); const Value t103846 = t103845; needObject(t103846); Value t103847 = get(t103846, NM(2756), SITE(68398)); if (t103847.undef()) t103847 = Value(10.0); Value div_53121 = t103847; Value t103848 = get(t103846, NM(58), SITE(68399)); if (t103848.undef()) t103848 = Value(5.0); Value mid6_53122 = t103848; Value t103849 = get(t103846, NM(207), SITE(68400)); if (t103849.undef()) t103849 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L5_53123 = t103849; Value t103850 = get(t103846, NM(1013), SITE(68401)); if (t103850.undef()) t103850 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W9_53124 = t103850; Value t103851 = get(t103846, NM(186), SITE(68402)); if (t103851.undef()) t103851 = listed({TX(200), TX(200), TX(6158)}); Value c2_53125 = t103851; Value red_53126 = get(t103846, NM(24), SITE(68403)); Value dots3_53127 = get(t103846, NM(1056), SITE(68404)); Value t103852 = get(t103846, NM(123), SITE(68405)); if (t103852.undef()) t103852 = Value(0.0); Value from4_53128 = t103852; 
if (truthy(({ const Value t103853 = self; ({ const Value t103854[] = {get(S44_53119, NM(7), SITE(68406)), get(S44_53119, NM(8), SITE(68407))}; invoke(t103853, NM(1144), SITE(68408), t103854, uint32_t(2)); }); }))) {
return undefined;
}
Value x_53129 = get(self, NM(7), SITE(68409)); double st6_53130 = (num(get(S44_53119, NM(2770), SITE(68410))) / num(div_53121));
{ double i_53131 = 0.0;
for (; ({ double t103856 = (i_53131 * st6_53130); less(Value(t103856), add(get(S44_53119, NM(130), SITE(68411)), Value(1.0)), 2); }); (i_53131 = (i_53131 + 1.0))) {
{
double v_53132 = (i_53131 * st6_53130); double b_53133 = ((Jmod(i_53131, num(div_53121)) == 0.0) ? 0.0 : ((Jmod(i_53131, num(mid6_53122)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L5_53123, b_53133)) || less(Value(v_53132), from4_53128, 0))) {
continue;
}
Value a2_53134 = ({ const Value t103857 = self; ({ const Value t103858[] = {S44_53119, Value(v_53132)}; invoke(t103857, NM(1510), SITE(68412), t103858, uint32_t(2)); }); }); double C1_53135 = std::cos(num(a2_53134)); double S110_53136 = std::sin(num(a2_53134)); Value col_53137 = (truthy(({ const Value t103859 = red_53126; !truthy(t103859) ? t103859 : Value((v_53132 >= (num(get(S44_53119, NM(24), SITE(68413))) - 1.0))); })) ? red_53126 : element(c2_53125, b_53133));
if (truthy(({ const Value t103860 = dots3_53127; !truthy(t103860) ? t103860 : Value(b_53133); }))) {
(void)({ const Value t103861 = self; ({ const Value t103862[] = {({ Value t103863 = get(S44_53119, NM(7), SITE(68414)); add(t103863, Value((C1_53135 * num(r4_53120)))); }), ({ Value t103864 = get(S44_53119, NM(8), SITE(68415)); add(t103864, Value((S110_53136 * num(r4_53120)))); }), element(W9_53124, b_53133), col_53137}; invoke(t103861, NM(349), SITE(68416), t103862, uint32_t(4)); }); });
} else {
{
(void)({ const Value t103865 = col_53137; set(x_53129, NM(289), t103865, SITE(68417)); t103865; });
(void)({ const Value t103866 = element(W9_53124, b_53133); set(x_53129, NM(290), t103866, SITE(68418)); t103866; });
(void)({ const Value t103867 = x_53129; invoke(t103867, NM(119), SITE(68419), nullptr, uint32_t(0)); });
(void)({ const Value t103868 = x_53129; ({ const Value t103869[] = {({ Value t103870 = get(S44_53119, NM(7), SITE(68420)); add(t103870, Value((C1_53135 * (num(r4_53120) - num(element(L5_53123, b_53133)))))); }), ({ Value t103871 = get(S44_53119, NM(8), SITE(68421)); add(t103871, Value((S110_53136 * (num(r4_53120) - num(element(L5_53123, b_53133)))))); })}; invoke(t103868, NM(326), SITE(68422), t103869, uint32_t(2)); }); });
(void)({ const Value t103872 = x_53129; ({ const Value t103873[] = {({ Value t103874 = get(S44_53119, NM(7), SITE(68423)); add(t103874, Value((C1_53135 * num(r4_53120)))); }), ({ Value t103875 = get(S44_53119, NM(8), SITE(68424)); add(t103875, Value((S110_53136 * num(r4_53120)))); })}; invoke(t103872, NM(276), SITE(68425), t103873, uint32_t(2)); }); });
(void)({ const Value t103876 = x_53129; invoke(t103876, NM(291), SITE(68426), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 6191
Value w7536(const Call& c) { (void)c;   const Value v_53790 = c.fn->held_()[0];  Value f3_53791 = c[0]; 
return (truthy(({ const Value t105950 = v_53790; ({ const Value t105951[] = {f3_53791}; invoke(t105950, NM(66), SITE(69747), t105951, uint32_t(1)); }); })) ? TX(6508) : Value(0.0));
}
// back 6877
Value w7618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54115 = c[0]; Value S44_54116 = c[1]; 
(void)({ const Value t106915 = p_54115; ({ const Value t106916[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(4358), TX(5883), Value(1.4)}; invoke(t106915, NM(488), SITE(70398), t106916, uint32_t(8)); }); });
(void)({ const Value t106917 = p_54115; ({ const Value t106918[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(6680), TX(6681)}; invoke(t106917, NM(488), SITE(70399), t106918, uint32_t(7)); }); });
(void)({ const Value t106919 = self; ({ const Value t106920[] = {p_54115, S44_54116, Value(function(w7619, "", 1, {S44_54116}, 2))}; invoke(t106919, NM(275), SITE(70400), t106920, uint32_t(3)); }); });
(void)({ const Value t106921 = p_54115; ({ const Value t106922[] = {S44_54116, Value(104.0), Value(10.5), TX(6682), made(SHAPE(1378), {({ Obj* t106923 = object(2); copyInto(t106923, G.SQUARE_169); t106923->put(NM(174), Value(0.13)); Value{t106923}; }), TX(6635), Value(((({ Value t106924 = get(S44_54116, NM(130), SITE(70401)); (num(t106924) / num(get(S44_54116, NM(2770), SITE(70402)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t106921, NM(2749), SITE(70403), t106922, uint32_t(5)); }); });
(void)({ const Value t106925 = p_54115; ({ const Value t106926[] = {add(TX(5584), get(S44_54116, NM(2750), SITE(70404))), Value(0.0), Value((-23.0)), Value(7.8), TX(6683)}; invoke(t106925, NM(440), SITE(70405), t106926, uint32_t(5)); }); });
(void)({ const Value t106927 = p_54115; ({ const Value t106928[] = {TX(5494), Value((-123.0)), Value(74.0), Value(7.6), TX(6683), made(SHAPE(1379), {Value(0.0)})}; invoke(t106927, NM(440), SITE(70406), t106928, uint32_t(6)); }); });
(void)({ const Value t106929 = p_54115; ({ const Value t106930[] = {TX(5491), Value(18.0), Value(74.0), Value(7.6), TX(6683)}; invoke(t106929, NM(440), SITE(70407), t106930, uint32_t(5)); }); });
(void)({ const Value t106931 = p_54115; ({ const Value t106932[] = {TX(6684), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t106931, NM(49), SITE(70408), t106932, uint32_t(6)); }); });
return undefined;
}
// wide4 7354
Value f7658(Value i_54381, Value x_54368) { 
return get(({ const Value t107603 = x_54368; ({ const Value t107604[] = {element(i_54381, 0.0)}; invoke(t107603, NM(28), SITE(71159), t107604, uint32_t(1)); }); }), NM(29), SITE(71160));
}
// function 7576
Value w7697(const Call& c) { (void)c;     Value c2_54543 = c[0]; 
return Value(equal(get(c2_54543, NM(152), SITE(71378)), TX(5464)));
}
// function 8638
Value w7816(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_55093 = c[0]; 
return ({ const Value t109165 = self; ({ const Value t109166[] = {TX(6803), t_55093}; invoke(t109165, NM(2832), SITE(72648), t109166, uint32_t(2)); }); });
}
// function 8821
Value w7846(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows6_55161 = c.fn->held_()[0];  Value e_55165 = c[0]; 
if (((!equal(e_55165, Value(403.0)) && !equal(e_55165, Value(404.0))) && !equal(e_55165, Value(405.0)))) {
(void)({ const Value t109441 = get(self, NM(871), SITE(72923)); ({ Arr* t109442 = array(1); spread(t109442, ({ const Value t109443 = rows6_55161; ({ const Value t109444[] = {Value((-G.MOST_241))}; invoke(t109443, NM(74), SITE(72924), t109444, uint32_t(1)); }); })); const Value t109442r = invoke(t109441, NM(1190), SITE(72925), t109442->a, uint32_t(t109442->n)); keep(t109442); t109442r; }); });
}
({ const Value t109445 = self; const Value t109447 = get(t109445, NM(2808), SITE(72926)); const double t109448 = (num(t109447) + 1.0); set(t109445, NM(2808), Value(t109448), SITE(72927)); t109448; });
(void)({ const Value t109450 = ({ Value t109449 = call(G.now_242, undefined, nullptr, uint32_t(0)); add(t109449, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2808), SITE(72928)))))))); }); set(self, NM(859), t109450, SITE(72929)); t109450; });
return undefined;
}
// at 8833
Value w7849(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t109455 = get(G.TICK_248, NM(2527), SITE(72934)); !t109455.none() ? t109455 : ({ const Value t109454 = global(NM(218), SITE(72935)); invoke(t109454, NM(219), SITE(72936), nullptr, uint32_t(0)); }); });
}
// function 10585
Value w7980(const Call& c) { Globals& G = *now_; (void)c;     const Value t110960 = listOf(c[0]); Value n3_55942 = element(t110960, 0.0); Value c2_55943 = element(t110960, 1.0); 
return made(SHAPE(1415), {n3_55942, c2_55943, G.SILVER_361, TX(6838)});
}
// side 10726
Value w8013(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56048 = c[0]; Value w_56049 = c[1]; Value h4_56050 = c[2]; 
(void)({ const Value t111118 = P15_56048; ({ const Value t111119[] = {({ const Value t111120[] = {Value((-4.0)), Value((-4.0)), add(w_56049, Value(4.0)), add(h4_56050, Value(4.0))}; call(G.bx_400, undefined, t111120, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t111118, NM(116), SITE(74066), t111119, uint32_t(2)); }); });
Value d_56051 = glue({TX(6910)});
(void)({ const Value t111121 = P15_56048; ({ const Value t111122[] = {d_56051, G.HOG_408}; invoke(t111121, NM(116), SITE(74067), t111122, uint32_t(2)); }); });
(void)({ const Value t111123 = P15_56048; ({ const Value t111124[] = {d_56051, Value(8.0), Value(46.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t111123, NM(127), SITE(74068), t111124, uint32_t(4)); }); });
(void)({ const Value t111125 = P15_56048; ({ const Value t111126[] = {TX(6911), listed({Value(190.0), Value(124.0), Value(116.0)})}; invoke(t111125, NM(116), SITE(74069), t111126, uint32_t(2)); }); });
(void)({ const Value t111127 = P15_56048; ({ const Value t111128[] = {({ const Value t111129[] = {Value(67.0), Value(28.0), Value(1.4)}; call(G.ov_401, undefined, t111129, uint32_t(3)); }), TX(70)}; invoke(t111127, NM(116), SITE(74070), t111128, uint32_t(2)); }); });
(void)({ const Value t111130[] = {P15_56048, w_56049, h4_56050, Value(9.0)}; call(G.bars_407, undefined, t111130, uint32_t(4)); });
return undefined;
}
// f3 10927
Value f8027(Value p_56106, double r5_56107, Value s2_56102) { 
return listed({element(p_56106, 0.0), element(p_56106, 1.0), Value((num(s2_56102) * num(element(p_56106, 2.0)))), Value(r5_56107), Value((r5_56107 * 1.2))});
}
// function 11207
Value w8066(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56247 = c.fn->held_()[0];  Value s2_56266 = c[0]; 
(void)({ const Value t111480[] = {K2_56247, Value((-134.0)), Value(34.0), Value((less(s2_56266, Value(0.0), 1) ? 58.0 : (-64.0))), Value((-64.0)), Value(90.0), Value((less(s2_56266, Value(0.0), 1) ? 64.0 : (-58.0))), G.GREEN_424}; call(G.box2_432, undefined, t111480, uint32_t(8)); });
(void)({ const Value t111481[] = {K2_56247, Value((-64.0)), Value(34.0), Value((less(s2_56266, Value(0.0), 1) ? 58.0 : (-64.0))), Value(72.0), Value(46.0), Value((less(s2_56266, Value(0.0), 1) ? 64.0 : (-58.0))), G.GREEN_424}; call(G.box2_432, undefined, t111481, uint32_t(8)); });
(void)({ const Value t111482[] = {K2_56247, Value((-16.0)), Value(46.0), Value((less(s2_56266, Value(0.0), 1) ? 58.0 : (-64.0))), Value((-8.0)), Value(154.0), Value((less(s2_56266, Value(0.0), 1) ? 62.0 : (-58.0))), G.DARK3_418}; call(G.box2_432, undefined, t111482, uint32_t(8)); });
(void)({ const Value t111483[] = {K2_56247, Value((-134.0)), Value(90.0), Value((less(s2_56266, Value(0.0), 1) ? 58.0 : (-64.4))), Value((-66.0)), Value(95.0), Value((less(s2_56266, Value(0.0), 1) ? 64.4 : (-58.0))), G.DARK3_418}; call(G.box2_432, undefined, t111483, uint32_t(8)); });
return undefined;
}
// nose 11906
Value w8129(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56456 = c[0]; 
(void)({ Value t112066 = ({ const Value t112065[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_444, undefined, t112065, uint32_t(4)); }); f97(P15_56456, t112066, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112067 = P15_56456; ({ const Value t112068[] = {({ const Value t112069[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov3_446, undefined, t112069, uint32_t(3)); }), Value(0.6), TX(152), Value(0.7)}; invoke(t112067, NM(128), SITE(74343), t112068, uint32_t(4)); }); });
(void)({ const Value t112070 = P15_56456; ({ const Value t112071[] = {TX(143), ({ const Value t112072[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_444, undefined, t112072, uint32_t(4)); })}; invoke(t112070, NM(133), SITE(74344), t112071, uint32_t(2)); }); });
Value d_56457 = ({ const Value t112073[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112073, uint32_t(7)); });
(void)({ const Value t112074[] = {P15_56456, d_56457, Value(52.0), Value(73.0)}; call(G.hole_470, undefined, t112074, uint32_t(4)); });
{ double x_56458 = 4.0;
for (; (x_56458 < 36.0); (void)(x_56458 = (x_56458 + 5.0))) {
(void)({ const Value t112076 = P15_56456; ({ const Value t112077[] = {glue({TX(89), Value(x_56458), TX(6976), Value((x_56458 + 1.6)), TX(6977)}), Value(0.7), TX(152), Value(0.55)}; invoke(t112076, NM(128), SITE(74345), t112077, uint32_t(4)); }); });
} }
(void)({ const Value t112078 = P15_56456; ({ const Value t112079[] = {d_56457, Value(1.3), TX(152), Value(0.9)}; invoke(t112078, NM(117), SITE(74346), t112079, uint32_t(4)); }); });
(void)({ const Value t112080 = P15_56456; ({ const Value t112081[] = {({ const Value t112082[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx3_445, undefined, t112082, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t112080, NM(116), SITE(74347), t112081, uint32_t(3)); }); });
(void)({ const Value t112083[] = {P15_56456, ({ const Value t112084[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan_447, undefined, t112084, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole_470, undefined, t112083, uint32_t(4)); });
(void)({ const Value t112085 = P15_56456; ({ const Value t112086[] = {({ const Value t112087[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_444, undefined, t112087, uint32_t(4)); }), TX(70)}; invoke(t112085, NM(129), SITE(74348), t112086, uint32_t(2)); }); });
(void)f107(P15_56456, 72.0, 34.0, 3.8);
return undefined;
}
// function 20112
Value w8628(const Call& c) { (void)c;   const Value S44_58103 = c.fn->held_()[0];  Value q2_58104 = c[0]; Value n3_58105 = c[1]; 
return Value(!truthy(({ const Value t121770 = S44_58103; ({ const Value t121771[] = {n3_58105}; invoke(t121770, NM(84), SITE(77692), t121771, uint32_t(1)); }); })));
}
// archOf 23990
Value w8662(const Call& c) { Globals& G = *now_; (void)c;     Value i_58223 = c[0]; 
Value m3_58224 = ({ const Value t122014 = Value(toStr(({ const Value t122013 = ({ Value t122011; t122011 = ({ const Value t122012 = element(G.D_685, i_58223); if (t122012.none()) goto L122010; get(t122012, NM(143), SITE(77838)); }); L122010: t122011; }); truthy(t122013) ? t122013 : TX(2); }))); ({ const Value t122015[] = {regex(TX(8172), "")}; invoke(t122014, NM(309), SITE(77839), t122015, uint32_t(1)); }); });
return (truthy(m3_58224) ? made(SHAPE(1458), {Value((num(element(m3_58224, 1.0)) / 100.0)), Value((num(({ const Value t122016 = element(m3_58224, 2.0); truthy(t122016) ? t122016 : Value(0.0); })) / 100.0)), Value((num(({ const Value t122017 = element(m3_58224, 3.0); truthy(t122017) ? t122017 : Value(0.0); })) / 100.0))}) : null);
}
// rear 26187
Value w8753(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58574 = c[0]; 
(void)({ const Value t123842 = P15_58574; ({ const Value t123843[] = {({ const Value t123844[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box4_742, undefined, t123844, uint32_t(4)); }), TX(70)}; invoke(t123842, NM(116), SITE(78477), t123843, uint32_t(2)); }); });
(void)({ const Value t123845 = P15_58574; ({ const Value t123846[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t123845, NM(150), SITE(78478), t123846, uint32_t(3)); }); });
(void)({ const Value t123847 = P15_58574; ({ const Value t123848[] = {({ const Value t123849[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123849, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t123847, NM(127), SITE(78479), t123848, uint32_t(4)); }); });
(void)({ const Value t123850[] = {P15_58574, ({ const Value t123851[] = {G.E57r_763}; call(G.half_737, undefined, t123851, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint_744, undefined, t123850, uint32_t(6)); });
(void)({ const Value t123852 = P15_58574; ({ const Value t123853[] = {({ const Value t123854[] = {TX(8446)}; call(G.shut_739, undefined, t123854, uint32_t(1)); }), TX(70), Value(0.55)}; invoke(t123852, NM(129), SITE(78480), t123853, uint32_t(3)); }); });
(void)({ const Value t123855 = P15_58574; ({ const Value t123856[] = {({ const Value t123857[] = {TX(8447)}; call(G.run2_740, undefined, t123857, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t123855, NM(128), SITE(78481), t123856, uint32_t(4)); }); });
(void)({ const Value t123858 = P15_58574; ({ const Value t123859[] = {({ const Value t123860[] = {TX(8448)}; call(G.arch_738, undefined, t123860, uint32_t(1)); }), Value(0.45), TX(123), Value(0.55)}; invoke(t123858, NM(117), SITE(78482), t123859, uint32_t(4)); }); });
(void)({ const Value t123861[] = {P15_58574, ({ const Value t123862[] = {TX(8449)}; call(G.half_737, undefined, t123862, uint32_t(1)); }), ({ const Value t123863[] = {TX(8450)}; call(G.half_737, undefined, t123863, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane2_746, undefined, t123861, uint32_t(5)); });
(void)({ const Value t123864 = P15_58574; ({ const Value t123865[] = {({ const Value t123866[] = {TX(8451)}; call(G.half_737, undefined, t123866, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t123864, NM(127), SITE(78483), t123865, uint32_t(4)); }); });
(void)({ const Value t123867 = P15_58574; ({ const Value t123868[] = {({ const Value t123869[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box4_742, undefined, t123869, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t123867, NM(116), SITE(78484), t123868, uint32_t(3)); }); });
(void)({ const Value t123870 = P15_58574; ({ const Value t123871[] = {TX(287), ({ const Value t123872[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box4_742, undefined, t123872, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t123870, NM(133), SITE(78485), t123871, uint32_t(3)); }); });
(void)({ const Value t123873 = P15_58574; ({ const Value t123874[] = {TX(8452), Value(1.1), TX(70)}; invoke(t123873, NM(117), SITE(78486), t123874, uint32_t(3)); }); });
(void)({ const Value t123875 = P15_58574; ({ const Value t123876[] = {TX(8453), Value(0.9), TX(70)}; invoke(t123875, NM(117), SITE(78487), t123876, uint32_t(3)); }); });
(void)({ const Value t123877 = P15_58574; ({ const Value t123878[] = {({ const Value t123879[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov4_741, undefined, t123879, uint32_t(4)); }), TX(70)}; invoke(t123877, NM(116), SITE(78488), t123878, uint32_t(2)); }); });
(void)({ const Value t123880 = P15_58574; ({ const Value t123881[] = {({ const Value t123882[] = {TX(8454)}; call(G.shut_739, undefined, t123882, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t123880, NM(129), SITE(78489), t123881, uint32_t(3)); }); });
(void)({ const Value t123883 = P15_58574; ({ const Value t123884[] = {TX(143), ({ const Value t123885[] = {TX(8455)}; call(G.shut_739, undefined, t123885, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t123883, NM(133), SITE(78490), t123884, uint32_t(3)); }); });
(void)({ const Value t123886 = P15_58574; ({ const Value t123887[] = {TX(144), ({ const Value t123888[] = {TX(8456)}; call(G.shut_739, undefined, t123888, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t123886, NM(133), SITE(78491), t123887, uint32_t(3)); }); });
(void)({ const Value t123889 = P15_58574; ({ const Value t123890[] = {TX(60), ({ const Value t123891[] = {TX(8457)}; call(G.shut_739, undefined, t123891, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t123889, NM(133), SITE(78492), t123890, uint32_t(3)); }); });
for (Walk t123892(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t123892.next();) { Value y_58576 = t123892.now();
(void)({ const Value t123893 = P15_58574; ({ const Value t123894[] = {glue({TX(8458), y_58576, TX(8459)}), Value(0.25), TX(70), Value(0.5)}; invoke(t123893, NM(128), SITE(78493), t123894, uint32_t(4)); }); });
}
(void)({ const Value t123895 = P15_58574; ({ const Value t123896[] = {({ const Value t123897[] = {TX(8460)}; call(G.shut_739, undefined, t123897, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t123895, NM(135), SITE(78494), t123896, uint32_t(4)); }); });
(void)({ const Value t123898 = P15_58574; ({ const Value t123899[] = {({ const Value t123900[] = {TX(8461)}; call(G.half_737, undefined, t123900, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1974), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.62)})})}; invoke(t123898, NM(127), SITE(78495), t123899, uint32_t(4)); }); });
(void)({ const Value t123901 = P15_58574; ({ const Value t123902[] = {({ const Value t123903[] = {TX(8462)}; call(G.half_737, undefined, t123903, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1974), Value(0.2)}), listed({Value(1.0), TX(1974), Value(0.8)})})}; invoke(t123901, NM(127), SITE(78496), t123902, uint32_t(4)); }); });
Value G23_58575 = ({ const Value t123904[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box4_742, undefined, t123904, uint32_t(5)); });
(void)({ const Value t123905 = P15_58574; ({ const Value t123906[] = {G23_58575}; invoke(t123905, NM(116), SITE(78497), t123906, uint32_t(1)); }); });
(void)({ const Value t123907 = P15_58574; ({ const Value t123908[] = {G23_58575, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t123907, NM(127), SITE(78498), t123908, uint32_t(4)); }); });
(void)({ const Value t123909 = P15_58574; ({ const Value t123910[] = {G23_58575, Value(0.35), TX(123), Value(0.6)}; invoke(t123909, NM(117), SITE(78499), t123910, uint32_t(4)); }); });
(void)({ const Value t123911 = P15_58574; ({ const Value t123912[] = {TX(8463), Value(0.7), TX(70), Value(0.75)}; invoke(t123911, NM(117), SITE(78500), t123912, uint32_t(4)); }); });
(void)({ const Value t123913 = P15_58574; ({ const Value t123914[] = {({ const Value t123915[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box4_742, undefined, t123915, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t123913, NM(116), SITE(78501), t123914, uint32_t(3)); }); });
(void)({ const Value t123916 = P15_58574; ({ const Value t123917[] = {({ const Value t123918[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box4_742, undefined, t123918, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t123916, NM(117), SITE(78502), t123917, uint32_t(4)); }); });
(void)({ const Value t123919 = P15_58574; ({ const Value t123920[] = {({ const Value t123921[] = {TX(8461)}; call(G.half_737, undefined, t123921, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t123919, NM(117), SITE(78503), t123920, uint32_t(4)); }); });
(void)({ const Value t123922 = P15_58574; ({ const Value t123923[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t123922, NM(136), SITE(78504), t123923, uint32_t(4)); }); });
(void)({ const Value t123924 = P15_58574; ({ const Value t123925[] = {({ const Value t123926[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov4_741, undefined, t123926, uint32_t(3)); }), TX(152)}; invoke(t123924, NM(116), SITE(78505), t123925, uint32_t(2)); }); });
(void)({ const Value t123927 = P15_58574; ({ const Value t123928[] = {({ const Value t123929[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov4_741, undefined, t123929, uint32_t(3)); }), TX(70)}; invoke(t123927, NM(116), SITE(78506), t123928, uint32_t(2)); }); });
(void)({ const Value t123930 = P15_58574; ({ const Value t123931[] = {({ const Value t123932[] = {TX(8464)}; call(G.run2_740, undefined, t123932, uint32_t(1)); }), Value(0.55), TX(123), Value(0.9)}; invoke(t123930, NM(128), SITE(78507), t123931, uint32_t(4)); }); });
(void)({ const Value t123933 = P15_58574; ({ const Value t123934[] = {({ const Value t123935[] = {TX(8465)}; call(G.arch_738, undefined, t123935, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123933, NM(117), SITE(78508), t123934, uint32_t(4)); }); });
(void)({ const Value t123936 = P15_58574; ({ const Value t123937[] = {({ const Value t123938[] = {TX(8466)}; call(G.half_737, undefined, t123938, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123936, NM(127), SITE(78509), t123937, uint32_t(4)); }); });
(void)({ const Value t123939 = P15_58574; ({ const Value t123940[] = {({ const Value t123941[] = {TX(8467)}; call(G.run2_740, undefined, t123941, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123939, NM(128), SITE(78510), t123940, uint32_t(4)); }); });
(void)({ const Value t123942 = P15_58574; ({ const Value t123943[] = {({ const Value t123944[] = {TX(8468)}; call(G.shut_739, undefined, t123944, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t123942, NM(129), SITE(78511), t123943, uint32_t(2)); }); });
(void)({ const Value t123945 = P15_58574; ({ const Value t123946[] = {({ const Value t123947[] = {TX(8469)}; call(G.half_737, undefined, t123947, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t123945, NM(127), SITE(78512), t123946, uint32_t(4)); }); });
(void)({ const Value t123948 = P15_58574; ({ const Value t123949[] = {({ const Value t123950[] = {TX(8470)}; call(G.arch_738, undefined, t123950, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t123948, NM(117), SITE(78513), t123949, uint32_t(4)); }); });
(void)({ const Value t123951 = P15_58574; ({ const Value t123952[] = {({ const Value t123953[] = {TX(8471)}; call(G.arch_738, undefined, t123953, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t123951, NM(117), SITE(78514), t123952, uint32_t(4)); }); });
(void)({ const Value t123954 = P15_58574; ({ const Value t123955[] = {({ const Value t123956[] = {TX(8472)}; call(G.arch_738, undefined, t123956, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t123954, NM(117), SITE(78515), t123955, uint32_t(4)); }); });
(void)({ const Value t123957 = P15_58574; ({ const Value t123958[] = {({ const Value t123959[] = {TX(8473)}; call(G.half_737, undefined, t123959, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t123957, NM(127), SITE(78516), t123958, uint32_t(4)); }); });
(void)({ const Value t123960 = P15_58574; ({ const Value t123961[] = {({ const Value t123962[] = {TX(8474)}; call(G.shut_739, undefined, t123962, uint32_t(1)); }), TX(70)}; invoke(t123960, NM(116), SITE(78517), t123961, uint32_t(2)); }); });
(void)({ const Value t123963 = P15_58574; ({ const Value t123964[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t123963, NM(153), SITE(78518), t123964, uint32_t(5)); }); });
(void)({ const Value t123965 = P15_58574; ({ const Value t123966[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t123965, NM(153), SITE(78519), t123966, uint32_t(5)); }); });
(void)({ const Value t123967 = P15_58574; ({ const Value t123968[] = {({ const Value t123969[] = {TX(8475)}; call(G.run2_740, undefined, t123969, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123967, NM(128), SITE(78520), t123968, uint32_t(4)); }); });
return undefined;
}
// function 27361
Value w8807(const Call& c) { (void)c;     Value t_58771 = c[0]; 
(void)(t_58771 = ({ const Value t126199 = t_58771; invoke(t126199, NM(328), SITE(79266), nullptr, uint32_t(0)); }));
if (equal(t_58771, TX(8887))) {
return made(SHAPE(1464), {Value(true)});
}
Value m3_58772 = ({ const Value t126200 = regex(TX(8888), ""); ({ const Value t126201[] = {t_58771}; invoke(t126200, NM(476), SITE(79267), t126201, uint32_t(1)); }); });
if (!truthy(m3_58772)) {
throw Thrown{({ const Value t126202[] = {add(TX(8889), t_58771)}; call(global(NM(1619), SITE(79268)), undefined, t126202, uint32_t(1)); })};
}
const Value t126203 = listOf(m3_58772); Value where_58773 = element(t126203, 1.0); Value lamp8_58774 = element(t126203, 2.0); Value what_58775 = element(t126203, 3.0); Value w_58776 = element(t126203, 4.0); Value side8_58777 = element(t126203, 5.0); Value rest5_58778 = element(t126203, 6.0);
return made(SHAPE(1465), {where_58773, Value(!!truthy(lamp8_58774)), what_58775, Value(({ const double t126204 = num(w_58776); truthy(t126204) ? t126204 : 0.0; })), Value(!!truthy(side8_58777)), ({ const Value t126207 = ({ const Value t126205 = rest5_58778; ({ const Value t126206[] = {TX(8890)}; invoke(t126205, NM(20), SITE(79269), t126206, uint32_t(1)); }); }); ({ const Value t126208[] = {Value(function(w8808, "", 1, {where_58773, lamp8_58774, w_58776}, 2))}; invoke(t126207, NM(16), SITE(79270), t126208, uint32_t(1)); }); })});
}
// vent4 29815
Value w8936(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59430 = c[0]; Value x_59431 = c[1]; Value y_59432 = c[2]; Value w_59433 = c[3]; Value h4_59434 = c[4]; Value t129556 = c[5]; if (t129556.undef()) t129556 = Value(4.0); Value n3_59435 = t129556; Value t129557 = c[6]; if (t129557.undef()) t129557 = Value(0.0); Value up6_59436 = t129557; 
(void)({ const Value t129558 = P15_59430; ({ const Value t129559[] = {({ const Value t129560[] = {x_59431, y_59432, w_59433, h4_59434, Value(0.8)}; call(G.rr_837, undefined, t129560, uint32_t(5)); }), TX(70)}; invoke(t129558, NM(116), SITE(80601), t129559, uint32_t(2)); }); });
{ double i_59437 = 1.0;
for (; less(Value(i_59437), n3_59435, 2); (i_59437 = (i_59437 + 1.0))) {
(void)({ const Value t129562 = P15_59430; ({ const Value t129563[] = {glue({TX(89), add(x_59431, Value(0.9)), TX(1), add(y_59432, Value(({ double t129564 = (num(h4_59434) * i_59437); (t129564 / num(add(n3_59435, Value(1.0)))); }))), TX(69), Value((num(add(x_59431, w_59433)) - 0.9)), TX(1), add(y_59432, Value(({ double t129565 = (num(h4_59434) * i_59437); (t129565 / num(add(n3_59435, Value(1.0)))); })))}), Value(((num(h4_59434) / num(add(n3_59435, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t129562, NM(117), SITE(80602), t129563, uint32_t(4)); }); });
} }
if (truthy(up6_59436)) {
(void)({ const Value t129566 = P15_59430; ({ const Value t129567[] = {glue({TX(89), add(x_59431, Value((num(w_59433) / 2.0))), TX(1), add(y_59432, Value(0.5)), TX(69), add(x_59431, Value((num(w_59433) / 2.0))), TX(1), Value((num(add(y_59432, h4_59434)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t129566, NM(117), SITE(80603), t129567, uint32_t(4)); }); });
}
(void)({ const Value t129568 = P15_59430; ({ const Value t129569[] = {({ const Value t129570[] = {x_59431, y_59432, w_59433, h4_59434, Value(0.8)}; call(G.rr_837, undefined, t129570, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t129568, NM(117), SITE(80604), t129569, uint32_t(4)); }); });
return undefined;
}
// X 30897
double f8979(double x_59668, Value s2_59665) { 
return (33.0 + (num(s2_59665) * x_59668));
}
// q2 31689
Value f9018(double d_59903) { 
return glue({TX(89), Value((10.4 - d_59903)), TX(1), Value((65.6 - d_59903)), TX(124), Value((10.4 - d_59903)), TX(1), Value((64.4 - d_59903)), TX(67), Value((11.0 - d_59903)), TX(1), Value((64.0 - d_59903)), TX(67), Value((12.4 - d_59903)), TX(1), Value((64.0 - d_59903)), TX(10175), Value((64.3 - d_59903)), TX(124), Value((77.0 + d_59903)), TX(1), Value((64.4 - d_59903)), TX(67), Value((77.6 + d_59903)), TX(1), Value((65.4 - d_59903)), TX(67), Value((77.8 + d_59903)), TX(10176), Value((77.8 + d_59903)), TX(1), Value((76.8 + d_59903)), TX(67), Value((76.6 + d_59903)), TX(1), Value((77.4 + d_59903)), TX(10177), Value((77.6 + d_59903)), TX(10178), Value((78.0 + d_59903)), TX(124), Value((11.0 - d_59903)), TX(1), Value((78.0 + d_59903)), TX(67), Value((10.4 - d_59903)), TX(1), Value((77.4 + d_59903)), TX(67), Value((10.4 - d_59903)), TX(1), Value((76.4 + d_59903)), TX(91)});
}
// draw 33355
Value w9068(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60349 = c[0]; 
Value c2_60350 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t135652[] = {P15_60349, Value(3.0), Value(24.0)}; call(G.stalks_751, undefined, t135652, uint32_t(3)); });
for (Walk t135653(listed({Value((-1.0)), Value(1.0)})); t135653.next();) { Value k_60352 = t135653.now();
{
(void)({ const Value t135654[] = {P15_60349, listed({listed({Value((num(k_60352) * 3.0)), Value(0.0)}), listed({Value((num(k_60352) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_60350}; call(G.spoke2_749, undefined, t135654, uint32_t(5)); });
(void)({ const Value t135655 = P15_60349; ({ const Value t135656[] = {glue({TX(89), Value((num(k_60352) * 7.0)), TX(10741), Value((num(k_60352) * 15.0)), TX(10742)}), Value(0.5), TX(92), Value(0.35)}; invoke(t135655, NM(117), SITE(82964), t135656, uint32_t(4)); }); });
}
}
(void)({ const Value t135657[] = {P15_60349, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_60350}; call(G.spoke2_749, undefined, t135657, uint32_t(5)); });
(void)({ const Value t135658[] = {P15_60349, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim_748, undefined, t135658, uint32_t(4)); });
Value h4_60351 = ({ const Value t135659[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov4_741, undefined, t135659, uint32_t(3)); });
(void)({ const Value t135660 = P15_60349; ({ const Value t135661[] = {h4_60351, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t135660, NM(127), SITE(82965), t135661, uint32_t(4)); }); });
(void)({ const Value t135662 = P15_60349; ({ const Value t135663[] = {({ const Value t135664[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov4_741, undefined, t135664, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t135662, NM(127), SITE(82966), t135663, uint32_t(4)); }); });
(void)({ const Value t135665 = P15_60349; ({ const Value t135666[] = {h4_60351, Value(0.35), TX(70), Value(0.7)}; invoke(t135665, NM(117), SITE(82967), t135666, uint32_t(4)); }); });
(void)({ const Value t135667 = P15_60349; ({ const Value t135668[] = {({ const Value t135669[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov4_741, undefined, t135669, uint32_t(3)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t135667, NM(117), SITE(82968), t135668, uint32_t(4)); }); });
return undefined;
}
// dash 33818
Value w9089(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60420 = c[0]; 
(void)({ const Value t136592 = P15_60420; ({ const Value t136593[] = {({ const Value t136594[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box4_742, undefined, t136594, uint32_t(5)); }), TX(70)}; invoke(t136592, NM(116), SITE(83286), t136593, uint32_t(2)); }); });
(void)({ const Value t136595 = P15_60420; ({ const Value t136596[] = {({ const Value t136597[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box4_742, undefined, t136597, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136595, NM(127), SITE(83287), t136596, uint32_t(4)); }); });
(void)({ const Value t136598 = P15_60420; ({ const Value t136599[] = {({ const Value t136600[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box4_742, undefined, t136600, uint32_t(4)); }), TX(70)}; invoke(t136598, NM(116), SITE(83288), t136599, uint32_t(2)); }); });
Value d_60421 = ({ const Value t136601[] = {TX(10930)}; call(G.shut_739, undefined, t136601, uint32_t(1)); });
(void)({ const Value t136602 = P15_60420; ({ const Value t136603[] = {d_60421, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t136602, NM(116), SITE(83289), t136603, uint32_t(2)); }); });
(void)({ const Value t136604 = P15_60420; ({ const Value t136605[] = {d_60421, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t136604, NM(127), SITE(83290), t136605, uint32_t(4)); }); });
(void)({ const Value t136606 = P15_60420; ({ const Value t136607[] = {({ const Value t136608[] = {TX(10931)}; call(G.shut_739, undefined, t136608, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t136606, NM(116), SITE(83291), t136607, uint32_t(2)); }); });
(void)({ const Value t136609 = P15_60420; ({ const Value t136610[] = {({ const Value t136611[] = {TX(10932)}; call(G.shut_739, undefined, t136611, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t136609, NM(127), SITE(83292), t136610, uint32_t(4)); }); });
(void)({ const Value t136612 = P15_60420; ({ const Value t136613[] = {({ const Value t136614[] = {TX(10933)}; call(G.shut_739, undefined, t136614, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t136612, NM(127), SITE(83293), t136613, uint32_t(4)); }); });
{ double k_60423 = 0.0;
for (; (k_60423 < 6.0); (k_60423 = (k_60423 + 1.0))) {
{
double y_60424 = ((-21.8) - (k_60423 * 2.6)); Value e_60425 = ({ Value t136616 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t136616, k_60423); });
(void)({ const Value t136617 = P15_60420; ({ const Value t136618[] = {glue({TX(10934), Value(y_60424), TX(69), e_60425, TX(1), Value((y_60424 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t136617, NM(117), SITE(83294), t136618, uint32_t(4)); }); });
(void)({ const Value t136619 = P15_60420; ({ const Value t136620[] = {glue({TX(10934), Value((y_60424 - 0.9)), TX(69), e_60425, TX(1), Value((y_60424 - 1.4))}), Value(0.5), TX(70), Value(0.9)}; invoke(t136619, NM(117), SITE(83295), t136620, uint32_t(4)); }); });
}
} }
(void)({ const Value t136621 = P15_60420; ({ const Value t136622[] = {TX(10935), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t136621, NM(117), SITE(83296), t136622, uint32_t(4)); }); });
(void)({ const Value t136623 = P15_60420; ({ const Value t136624[] = {({ const Value t136625[] = {TX(10936)}; call(G.run2_740, undefined, t136625, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t136623, NM(117), SITE(83297), t136624, uint32_t(4)); }); });
(void)({ const Value t136626 = P15_60420; ({ const Value t136627[] = {({ const Value t136628[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box4_742, undefined, t136628, uint32_t(5)); }), TX(70)}; invoke(t136626, NM(116), SITE(83298), t136627, uint32_t(2)); }); });
(void)({ const Value t136629[] = {P15_60420, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t136629, uint32_t(7)); });
(void)({ const Value t136630 = P15_60420; ({ const Value t136631[] = {({ const Value t136632[] = {TX(10937)}; call(G.run2_740, undefined, t136632, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t136630, NM(117), SITE(83299), t136631, uint32_t(4)); }); });
(void)({ const Value t136633 = P15_60420; ({ const Value t136634[] = {({ const Value t136635[] = {TX(10938)}; call(G.shut_739, undefined, t136635, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t136633, NM(127), SITE(83300), t136634, uint32_t(4)); }); });
(void)({ const Value t136636 = P15_60420; ({ const Value t136637[] = {({ const Value t136638[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box4_742, undefined, t136638, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t136636, NM(116), SITE(83301), t136637, uint32_t(2)); }); });
(void)({ const Value t136639 = P15_60420; ({ const Value t136640[] = {({ const Value t136641[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov4_741, undefined, t136641, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t136639, NM(116), SITE(83302), t136640, uint32_t(2)); }); });
(void)({ const Value t136642 = P15_60420; ({ const Value t136643[] = {({ const Value t136644[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov4_741, undefined, t136644, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t136642, NM(116), SITE(83303), t136643, uint32_t(2)); }); });
(void)({ const Value t136645 = P15_60420; ({ const Value t136646[] = {TX(10939), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t136645, NM(117), SITE(83304), t136646, uint32_t(4)); }); });
(void)({ const Value t136647 = P15_60420; ({ const Value t136648[] = {({ const Value t136649[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t136649, uint32_t(5)); }), TX(152)}; invoke(t136647, NM(116), SITE(83305), t136648, uint32_t(2)); }); });
for (Walk t136650(listed({Value(60.0), Value(64.4), Value(80.0)})); t136650.next();) { Value x_60426 = t136650.now();
(void)({ const Value t136651 = P15_60420; ({ const Value t136652[] = {({ const Value t136653[] = {x_60426, Value((-41.6)), Value(1.4)}; call(G.ov4_741, undefined, t136653, uint32_t(3)); }), TX(70)}; invoke(t136651, NM(116), SITE(83306), t136652, uint32_t(2)); }); });
}
(void)({ const Value t136654 = P15_60420; ({ const Value t136655[] = {({ const Value t136656[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box4_742, undefined, t136656, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t136654, NM(116), SITE(83307), t136655, uint32_t(3)); }); });
for (Walk t136657(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t136657.next();) { const Value t136658 = listOf(t136657.now()); Value x_60427 = element(t136658, 0.0); Value c3_60428 = element(t136658, 1.0);
{
(void)({ const Value t136659 = P15_60420; ({ const Value t136660[] = {({ const Value t136661[] = {x_60427, Value((-45.0)), Value(1.9)}; call(G.ov4_741, undefined, t136661, uint32_t(3)); }), TX(70)}; invoke(t136659, NM(116), SITE(83308), t136660, uint32_t(2)); }); });
(void)({ const Value t136662 = P15_60420; ({ const Value t136663[] = {({ const Value t136664[] = {x_60427, Value((-45.0)), Value(1.4)}; call(G.ov4_741, undefined, t136664, uint32_t(3)); }), c3_60428}; invoke(t136662, NM(116), SITE(83309), t136663, uint32_t(2)); }); });
}
}
Value c2_60422 = ({ const Value t136665[] = {TX(10940)}; call(G.shut_739, undefined, t136665, uint32_t(1)); });
(void)({ const Value t136666 = P15_60420; ({ const Value t136667[] = {c2_60422, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t136666, NM(116), SITE(83310), t136667, uint32_t(2)); }); });
(void)({ const Value t136668 = P15_60420; ({ const Value t136669[] = {c2_60422, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t136668, NM(127), SITE(83311), t136669, uint32_t(4)); }); });
(void)({ const Value t136670 = P15_60420; ({ const Value t136671[] = {({ const Value t136672[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t136672, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t136670, NM(116), SITE(83312), t136671, uint32_t(2)); }); });
(void)({ const Value t136673 = P15_60420; ({ const Value t136674[] = {({ const Value t136675[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t136675, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t136673, NM(116), SITE(83313), t136674, uint32_t(3)); }); });
for (Walk t136676(listed({Value(44.4), Value(60.0)})); t136676.next();) { Value x_60429 = t136676.now();
(void)({ const Value t136677 = P15_60420; ({ const Value t136678[] = {({ const Value t136679[] = {x_60429, Value((-55.2)), Value(1.4)}; call(G.ov4_741, undefined, t136679, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t136677, NM(116), SITE(83314), t136678, uint32_t(2)); }); });
}
(void)({ const Value t136680 = P15_60420; ({ const Value t136681[] = {({ const Value t136682[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box4_742, undefined, t136682, uint32_t(5)); }), TX(70)}; invoke(t136680, NM(116), SITE(83315), t136681, uint32_t(2)); }); });
(void)({ const Value t136683 = P15_60420; ({ const Value t136684[] = {({ const Value t136685[] = {TX(10941)}; call(G.shut_739, undefined, t136685, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t136683, NM(127), SITE(83316), t136684, uint32_t(4)); }); });
(void)({ const Value t136686 = P15_60420; ({ const Value t136687[] = {TX(10942), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t136686, NM(117), SITE(83317), t136687, uint32_t(4)); }); });
(void)({ const Value t136688 = P15_60420; ({ const Value t136689[] = {({ const Value t136690[] = {TX(10943)}; call(G.shut_739, undefined, t136690, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t136688, NM(127), SITE(83318), t136689, uint32_t(4)); }); });
return undefined;
}
// round 35698
Value w9239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_61286 = c[0]; Value h4_61287 = c[1]; Value r4_61288 = c[2]; Value t140033 = c[3]; if (t140033.undef()) t140033 = Value(1.0); Value k_61289 = t140033; 
Value q2_61290 = Value(array());
{ double i_61291 = 0.0;
for (; (i_61291 < 10.0); (i_61291 = (i_61291 + 1.0))) {
(void)({ const Value t140035 = q2_61290; ({ const Value t140036[] = {listed({add(b_61286, Value((num(r4_61288) * std::cos(((i_61291 * M_PI) / 5.0))))), add(h4_61287, Value(({ double t140037 = (num(r4_61288) * num(k_61289)); (t140037 * std::sin(((i_61291 * M_PI) / 5.0))); })))})}; invoke(t140035, NM(2), SITE(84338), t140036, uint32_t(1)); }); });
} }
return q2_61290;
}
// door 35880
Value w9273(const Call& c) { (void)c;     Value D11_61468 = c[0]; 
(void)({ const Value t140398 = D11_61468; ({ const Value t140399[] = {TX(11339), Value(0.4), TX(70), Value(0.7)}; invoke(t140398, NM(117), SITE(84556), t140399, uint32_t(4)); }); });
Value I2_61469 = TX(11340);
(void)({ const Value t140400 = D11_61468; ({ const Value t140401[] = {I2_61469, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t140400, NM(116), SITE(84557), t140401, uint32_t(2)); }); });
(void)({ const Value t140402 = D11_61468; ({ const Value t140403[] = {I2_61469, listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(92), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t140402, NM(127), SITE(84558), t140403, uint32_t(2)); }); });
{ double b_61470 = 8.0;
for (; (b_61470 < 60.0); (void)(b_61470 = (b_61470 + 2.6))) {
(void)({ const Value t140405 = D11_61468; ({ const Value t140406[] = {listed({listed({Value(b_61470), Value(8.0)}), listed({Value((b_61470 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t140405, NM(117), SITE(84559), t140406, uint32_t(4)); }); });
} }
(void)({ const Value t140407 = D11_61468; ({ const Value t140408[] = {I2_61469, Value(0.4), TX(70), Value(0.8)}; invoke(t140407, NM(48), SITE(84560), t140408, uint32_t(4)); }); });
(void)({ const Value t140409 = D11_61468; ({ const Value t140410[] = {({ const Value t140411 = D11_61468; ({ const Value t140412[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t140411, NM(488), SITE(84561), t140412, uint32_t(5)); }); }), TX(70)}; invoke(t140409, NM(116), SITE(84562), t140410, uint32_t(2)); }); });
(void)({ const Value t140413 = D11_61468; ({ const Value t140414[] = {({ const Value t140415 = D11_61468; ({ const Value t140416[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t140415, NM(488), SITE(84563), t140416, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t140413, NM(116), SITE(84564), t140414, uint32_t(4)); }); });
(void)({ const Value t140417 = D11_61468; ({ const Value t140418[] = {TX(11341), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t140417, NM(117), SITE(84565), t140418, uint32_t(5)); }); });
(void)({ const Value t140419 = D11_61468; ({ const Value t140420[] = {TX(11342), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t140419, NM(117), SITE(84566), t140420, uint32_t(5)); }); });
for (Walk t140421(listed({Value(27.0), Value(45.0)})); t140421.next();) { Value b_61471 = t140421.now();
(void)({ const Value t140422 = D11_61468; ({ const Value t140423[] = {({ const Value t140424 = D11_61468; ({ const Value t140425[] = {b_61471, Value(12.8), Value(0.9)}; invoke(t140424, NM(15), SITE(84567), t140425, uint32_t(3)); }); }), TX(152), Value(1.0), Value(3.0)}; invoke(t140422, NM(116), SITE(84568), t140423, uint32_t(4)); }); });
}
(void)({ const Value t140426 = D11_61468; ({ const Value t140427[] = {TX(11343), Value(0.4), TX(70), Value(0.7)}; invoke(t140426, NM(48), SITE(84569), t140427, uint32_t(4)); }); });
return undefined;
}
// before 36028
Value w9279(const Call& c) { (void)c;     Value D11_61483 = c[0]; Value P15_61484 = c[1]; Value far8_61485 = c[2]; 
if (truthy(far8_61485)) {
return undefined;
}
for (Walk t140568(listed({Value(8.4), Value((-11.4))})); t140568.next();) { Value v_61486 = t140568.now();
{
(void)({ const Value t140569 = P15_61484; ({ const Value t140570[] = {({ const Value t140571 = D11_61483; ({ const Value t140572[] = {listed({listed({Value(58.0), Value((num(v_61486) - 1.0))}), listed({Value(78.0), v_61486})}), Value(false)}; invoke(t140571, NM(124), SITE(84637), t140572, uint32_t(2)); }); }), Value(1.6), TX(70), Value(0.8)}; invoke(t140569, NM(117), SITE(84638), t140570, uint32_t(4)); }); });
(void)({ const Value t140573 = P15_61484; ({ const Value t140574[] = {({ const Value t140575 = D11_61483; ({ const Value t140576[] = {listed({listed({Value(58.0), Value((num(v_61486) - 1.0))}), listed({Value(78.0), v_61486})}), Value(false)}; invoke(t140575, NM(124), SITE(84639), t140576, uint32_t(2)); }); }), Value(1.0), TX(116), Value(1.0)}; invoke(t140573, NM(117), SITE(84640), t140574, uint32_t(4)); }); });
}
}
return undefined;
}
// lookOf 37617
Value w9380(const Call& c) { Globals& G = *now_; (void)c;     Value w_61845 = c[0]; Value X_61846 = c[1]; 
Value M7_61847 = ({ const Value t142365 = w_61845; Value t142364 = get(t142365, NM(771), SITE(85523)); if (!truthy(t142364)) { t142364 = construct(global(NM(653), SITE(85525)), nullptr, uint32_t(0)); set(t142365, NM(771), t142364, SITE(85524)); } t142364; }); Value q2_61848 = ({ const Value t142366 = w_61845; ({ const Value t142367[] = {X_61846}; invoke(t142366, NM(455), SITE(85526), t142367, uint32_t(1)); }); }); Value key7_61849 = get(q2_61848, NM(461), SITE(85527));
Value e_61850 = ({ const Value t142368 = M7_61847; ({ const Value t142369[] = {key7_61849}; invoke(t142368, NM(75), SITE(85528), t142369, uint32_t(1)); }); });
if (!truthy(e_61850)) {
{
Value a2_61851 = get(({ const Value t142370 = w_61845; ({ const Value t142371[] = {Value((num(get(q2_61848, NM(461), SITE(85529))) - 5.0))}; invoke(t142370, NM(455), SITE(85530), t142371, uint32_t(1)); }); }), NM(329), SITE(85531)); Value b_61852 = get(({ const Value t142372 = w_61845; ({ const Value t142373[] = {add(get(q2_61848, NM(101), SITE(85532)), Value(5.0))}; invoke(t142372, NM(455), SITE(85533), t142373, uint32_t(1)); }); }), NM(329), SITE(85534));
(void)({ const Value t142374 = M7_61847; ({ const Value t142375[] = {key7_61849, (e_61850 = made(SHAPE(1508), {get(get(q2_61848, NM(329), SITE(85535)), NM(256), SITE(85536)), ({ Value t142376 = get(q2_61848, NM(461), SITE(85537)); add(t142376, Value((truthy(get(a2_61851, NM(256), SITE(85538))) ? 0.0 : G.OPEN_991))); }), Value(({ Value t142377 = get(q2_61848, NM(101), SITE(85539)); (num(t142377) - (truthy(get(b_61852, NM(256), SITE(85540))) ? 0.0 : G.OPEN_991)); })), get(q2_61848, NM(461), SITE(85541)), get(q2_61848, NM(101), SITE(85542)), Value((num(({ Value t142378 = get(q2_61848, NM(461), SITE(85543)); add(t142378, get(q2_61848, NM(101), SITE(85544))); })) / 2.0)), get(q2_61848, NM(329), SITE(85545)), get(get(q2_61848, NM(329), SITE(85546)), NM(1253), SITE(85547)), Value(!!truthy(get(a2_61851, NM(256), SITE(85548)))), Value(!!truthy(get(b_61852, NM(256), SITE(85549))))}))}; invoke(t142374, NM(76), SITE(85550), t142375, uint32_t(2)); }); });
if (less(get(M7_61847, NM(111), SITE(85551)), Value(60.0), 1)) {
(void)({ const Value t142379 = M7_61847; ({ const Value t142380[] = {get(({ const Value t142382 = ({ const Value t142381 = M7_61847; invoke(t142381, NM(112), SITE(85552), nullptr, uint32_t(0)); }); invoke(t142382, NM(113), SITE(85553), nullptr, uint32_t(0)); }), NM(114), SITE(85554))}; invoke(t142379, NM(115), SITE(85555), t142380, uint32_t(1)); }); });
}
}
}
return ((less(X_61846, get(e_61850, NM(60), SITE(85556)), 1) && less(X_61846, get(e_61850, NM(129), SITE(85557)), 0)) ? e_61850 : null);
}
// pane5 39322
Value w9480(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62235 = c[0]; Value h4_62236 = c[1]; 
return ({ const Value t142999 = K2_62235; ({ const Value t143000[] = {({ const Value t143001 = K2_62235; ({ const Value t143002[] = {({ const Value t143003 = K2_62235; ({ const Value t143004[] = {({ const Value t143005 = get(K2_62235, NM(207), SITE(86077)); ({ const Value t143006[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t143005, NM(193), SITE(86078), t143006, uint32_t(1)); }); }), get(get(K2_62235, NM(207), SITE(86079)), NM(104), SITE(86080)), Value(0.3)}; invoke(t143003, NM(480), SITE(86081), t143004, uint32_t(3)); }); }), G.WARM4_1099, Value((0.92 * num(({ const Value t143007 = get(K2_62235, NM(207), SITE(86082)); ({ const Value t143008[] = {h4_62236, Value(Jmod((num(h4_62236) * 7.31), 1.0))}; invoke(t143007, NM(154), SITE(86083), t143008, uint32_t(2)); }); }))))}; invoke(t143001, NM(480), SITE(86084), t143002, uint32_t(3)); }); })}; invoke(t142999, NM(479), SITE(86085), t143000, uint32_t(1)); }); });
}
// river 39608
Value w9494(const Call& c) { (void)c;     Value K2_62415 = c[0]; 
return ({ const Value t143612 = get(({ Value t143610 = get(K2_62415, NM(619), SITE(86472)); element(t143610, get(K2_62415, NM(620), SITE(86473))); }), NM(676), SITE(86474)); truthy(t143612) ? t143612 : get(({ Value t143611 = get(K2_62415, NM(619), SITE(86475)); element(t143611, get(K2_62415, NM(622), SITE(86476))); }), NM(676), SITE(86477)); });
}
// h4 40423
Value f9570(double q2_62814, Value T6_62806, Box* e_62811) { Globals& G = *now_; 
return ({ const Value t144542[] = {get(T6_62806, NM(127), SITE(87023)), e_62811->v, Value((q2_62814 + 60.0))}; call(G.hash_268, undefined, t144542, uint32_t(3)); });
}
// function 40527
Value w9591(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62887 = c.fn->held_()[0]; const Value K2_62886 = c.fn->held_()[1];  Value z_62892 = c[0]; 
{ double e_62893 = 0.0;
for (; (e_62893 < 6.0); (e_62893 = (e_62893 + 1.0))) {
if (less(({ const Value t144712[] = {get(i_62887, NM(516), SITE(87157)), Value(e_62893), Value(3.0)}; call(G.hash_268, undefined, t144712, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t144713[] = {K2_62886, Value(({ double t144714 = (num(get(i_62887, NM(103), SITE(87158))) - 30.0); (t144714 + (e_62893 * 6.2)); })), z_62892, (truthy(double(i32(e_62893) & i32(1.0))) ? TX(139) : TX(187))}; call(G.cab_1166, undefined, t144713, uint32_t(4)); });
}
} }
return undefined;
}
// pickOf 40983
Value w9638(const Call& c) { Globals& G = *now_; (void)c;     Value l_63138 = c[0]; Value i_63139 = c[1]; 
Value n3_63140 = lengthOf(l_63138, SITE(87546));
Value k_63141 = Value(1.0);
for (Walk t145320(G.STEPS_1197); t145320.next();) { Value s2_63142 = t145320.now();
if (truthy(({ const double t145321 = Jmod(num(n3_63140), num(s2_63142)); truthy(t145321) ? Value(t145321) : Value(equal(s2_63142, Value(1.0))); }))) {
{
(void)(k_63141 = s2_63142);
break;
}
}
}
return element(l_63138, Jmod(num(add(Value(Jmod((num(i_63139) * num(k_63141)), num(n3_63140))), n3_63140)), num(n3_63140)));
}
// shop 41507
Value w9734(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63474 = c[0]; Value i_63475 = c[1]; Value B14_63476 = c[2]; Value T6_63477 = c[3]; 
Value P15_63478 = get(T6_63477, NM(892), SITE(88074));
(void)({ const Value t146210 = B14_63476; ({ const Value t146211[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.7), ({ const Value t146212[] = {listed({Value(186.0), Value(178.0), Value(162.0)})}; call(P15_63478, undefined, t146212, uint32_t(1)); })}; invoke(t146210, NM(120), SITE(88075), t146211, uint32_t(5)); }); });
(void)({ const Value t146213 = B14_63476; ({ const Value t146214[] = {Value(1.0), Value(4.0), Value(10.6), Value(3.5), ({ const Value t146215[] = {listed({Value(150.0), Value(112.0), Value(80.0)})}; call(P15_63478, undefined, t146215, uint32_t(1)); })}; invoke(t146213, NM(120), SITE(88076), t146214, uint32_t(5)); }); });
{ double e_63479 = 0.0;
for (; (e_63479 < 5.0); (e_63479 = (e_63479 + 1.0))) {
(void)({ const Value t146217 = B14_63476; ({ const Value t146218[] = {Value((1.7 + (e_63479 * 1.95))), Value(5.5), Value(1.5), Value(1.2), ({ const Value t146219 = K2_63474; ({ const Value t146220[] = {({ const Value t146221 = K2_63474; ({ const Value t146222[] = {({ const Value t146223[] = {listed({Value(92.0), Value(74.0), Value(60.0)})}; call(P15_63478, undefined, t146223, uint32_t(1)); }), listed({Value(255.0), Value(178.0), Value(96.0)}), Value((0.8 * num(get(get(K2_63474, NM(207), SITE(88077)), NM(65), SITE(88078)))))}; invoke(t146221, NM(480), SITE(88079), t146222, uint32_t(3)); }); })}; invoke(t146219, NM(479), SITE(88080), t146220, uint32_t(1)); }); }), Value(false)}; invoke(t146217, NM(120), SITE(88081), t146218, uint32_t(6)); }); });
} }
(void)({ const Value t146224 = B14_63476; ({ const Value t146225[] = {Value(0.7), Value(7.5), Value(11.2), Value(0.5), ({ const Value t146226[] = {listed({Value(84.0), Value(60.0), Value(46.0)})}; call(P15_63478, undefined, t146226, uint32_t(1)); })}; invoke(t146224, NM(120), SITE(88082), t146225, uint32_t(5)); }); });
(void)({ const Value t146227 = B14_63476; ({ const Value t146228[] = {Value((-9.7)), Value(3.2), Value(24.4), Value(2.0), ({ const Value t146229[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_63478, undefined, t146229, uint32_t(1)); })}; invoke(t146227, NM(120), SITE(88083), t146228, uint32_t(5)); }); });
if (less(get(B14_63476, NM(302), SITE(88084)), Value(6.0), 1)) {
(void)({ const Value t146230 = B14_63476; ({ const Value t146231[] = {({ const Value t146232 = global(NM(122), SITE(88085)); ({ const Value t146233[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w9735, "", 2, {}, 2))}; invoke(t146232, NM(123), SITE(88086), t146233, uint32_t(2)); }); }), Value(0.5), Value(0.25)}; invoke(t146230, NM(210), SITE(88087), t146231, uint32_t(3)); }); });
}
(void)({ const Value t146234 = T6_63477; ({ const Value t146235[] = {B14_63476}; invoke(t146234, NM(647), SITE(88088), t146235, uint32_t(1)); }); });
(void)({ const Value t146236[] = {K2_63474, B14_63476, T6_63477, TX(521), Value((-4.2)), Value(3.38), Value(0.7), listed({Value(232.0), Value(160.0), Value(74.0)}), listed({Value(255.0), Value(176.0), Value(92.0)})}; call(G.word_1268, undefined, t146236, uint32_t(9)); });
for (Walk t146237(listed({Value((-8.8)), Value(8.05)})); t146237.next();) { Value x_63482 = t146237.now();
{
(void)({ const Value t146238 = B14_63476; ({ const Value t146239[] = {Value((num(x_63482) - 0.5)), Value(0.0), Value(1.0), Value(0.7), ({ const Value t146240[] = {listed({Value(150.0), Value(144.0), Value(132.0)})}; call(P15_63478, undefined, t146240, uint32_t(1)); })}; invoke(t146238, NM(120), SITE(88089), t146239, uint32_t(5)); }); });
(void)({ const Value t146241 = B14_63476; ({ const Value t146242[] = {x_63482, Value(0.9), Value(0.42), ({ const Value t146243[] = {listed({Value(92.0), Value(116.0), Value(68.0)})}; call(P15_63478, undefined, t146243, uint32_t(1)); })}; invoke(t146241, NM(349), SITE(88090), t146242, uint32_t(4)); }); });
}
}
return undefined;
}
// function 41552
Value w9743(const Call& c) { (void)c;   const Value c2_63507 = c.fn->held_()[0]; const Value K2_63498 = c.fn->held_()[1];  Value X_63517 = c[0]; Value e_63518 = c[1]; 
return ({ const Value t146384 = c2_63507; const Value t146385 = element(t146384, (truthy(e_63518) ? TX(257) : TX(258))); ({ Arr* t146386 = array(1); spread(t146386, f9742(X_63517, 57.0, 3.0, K2_63498)); const Value t146386r = call(t146385, t146384, t146386->a, uint32_t(t146386->n)); keep(t146386); t146386r; }); });
}
// paddle 44424
Value w9930(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64840 = c[0]; Value i_64841 = c[1]; Value T6_64842 = c[2]; 
Value A3_64843 = ({ const Value t150257[] = {K2_64840, i_64841, T6_64842, Value(4.0), Value(520.0)}; call(G.afloat_1318, undefined, t150257, uint32_t(5)); });
if (!truthy(A3_64843)) {
return undefined;
}
Value P15_64844 = ({ Value t150258 = get(A3_64843, NM(807), SITE(90856)); f419(K2_64840, t150258, made(SHAPE(273), {get(A3_64843, NM(370), SITE(90857))})); });
(void)({ const Value t150259[] = {K2_64840, P15_64844, Value((-31.0)), Value(34.0)}; call(G.wake2_1317, undefined, t150259, uint32_t(4)); });
(void)({ const Value t150260 = P15_64844; ({ const Value t150261[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t150260, NM(487), SITE(90858), t150261, uint32_t(2)); }); });
(void)({ const Value t150262 = P15_64844; ({ const Value t150263[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_64843, NM(302), SITE(90859))))))}; invoke(t150262, NM(210), SITE(90860), t150263, uint32_t(3)); }); });
(void)({ const Value t150264 = P15_64844; ({ const Value t150265[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t150264, NM(488), SITE(90861), t150265, uint32_t(5)); }); });
(void)({ const Value t150266 = P15_64844; ({ const Value t150267[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_64841, NM(516), SITE(90862)), made(SHAPE(514), {Value(1.0)})}; invoke(t150266, NM(495), SITE(90863), t150267, uint32_t(10)); }); });
(void)({ const Value t150268 = P15_64844; ({ const Value t150269[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t150268, NM(488), SITE(90864), t150269, uint32_t(5)); }); });
(void)({ const Value t150270 = P15_64844; ({ const Value t150271[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P15_64844, NM(190), SITE(90865)), Value(0.8)}; invoke(t150270, NM(210), SITE(90866), t150271, uint32_t(3)); }); });
(void)({ const Value t150272 = P15_64844; ({ const Value t150273[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t150272, NM(487), SITE(90867), t150273, uint32_t(2)); }); });
(void)({ const Value t150274 = P15_64844; ({ const Value t150275[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t150274, NM(487), SITE(90868), t150275, uint32_t(2)); }); });
Value l_64845 = Value(array());
{ double e_64846 = 0.0;
for (; (e_64846 < 7.0); (e_64846 = (e_64846 + 1.0))) {
{
double u_64847 = ((e_64846 / 6.0) * M_PI);
(void)({ const Value t150277 = l_64845; ({ const Value t150278[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_64847) * 4.2))), Value((1.2 + (std::sin(u_64847) * 3.6)))})})}; invoke(t150277, NM(2), SITE(90869), t150278, uint32_t(1)); }); });
}
} }
(void)({ const Value t150279 = P15_64844; ({ const Value t150280[] = {l_64845, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t150279, NM(210), SITE(90870), t150280, uint32_t(3)); }); });
(void)({ const Value t150281 = P15_64844; ({ const Value t150282[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t150281, NM(488), SITE(90871), t150282, uint32_t(5)); }); });
(void)({ const Value t150283 = P15_64844; ({ const Value t150284[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t150283, NM(488), SITE(90872), t150284, uint32_t(5)); }); });
(void)({ const Value t150285 = P15_64844; ({ const Value t150286[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t150285, NM(488), SITE(90873), t150286, uint32_t(6)); }); });
(void)({ const Value t150287 = P15_64844; ({ const Value t150288[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t150287, NM(499), SITE(90874), t150288, uint32_t(8)); }); });
{ double e_64848 = 0.0;
for (; (e_64848 < 13.0); (e_64848 = (e_64848 + 1.0))) {
if (((less(({ const Value t150290 = T6_64842; ({ const Value t150291[] = {Value(5.0), Value(e_64848)}; invoke(t150290, NM(61), SITE(90875), t150291, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K2_64840, NM(504), SITE(90876)), NM(542), SITE(90877)), Value(0.1), 0)) && less(get(get(K2_64840, NM(207), SITE(90878)), NM(577), SITE(90879)), Value((-3.0)), 1))) {
(void)({ const Value t150292 = P15_64844; ({ const Value t150293[] = {Value(((-23.0) + (e_64848 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t150294 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t150294, Jmod(e_64848, 4.0)); }), Value(false)}; invoke(t150292, NM(488), SITE(90880), t150293, uint32_t(6)); }); });
}
} }
(void)({ const Value t150295 = P15_64844; ({ const Value t150296[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P15_64844, NM(190), SITE(90881)), Value(0.8)}; invoke(t150295, NM(210), SITE(90882), t150296, uint32_t(3)); }); });
(void)({ const Value t150297[] = {K2_64840, P15_64844, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror3_1042, undefined, t150297, uint32_t(5)); });
return undefined;
}
// pier 44567
Value w9938(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64918 = c[0]; Value i_64919 = c[1]; Value T6_64920 = c[2]; 
Value y_64921 = ({ const Value t150523 = K2_64918; ({ const Value t150524[] = {Value(0.0), get(i_64919, NM(522), SITE(91015))}; invoke(t150523, NM(524), SITE(91016), t150524, uint32_t(2)); }); }); Value P15_64922 = ({ Value t150528 = ({ Obj* t150525 = object(2); copyInto(t150525, T6_64920); t150525->put(NM(8), y_64921); Value{t150525}; }); f419(K2_64918, t150528, made(SHAPE(273), {Value((less(({ const Value t150526 = T6_64920; ({ const Value t150527[] = {Value(1.0)}; invoke(t150526, NM(61), SITE(91017), t150527, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D11_64923 = 4.4; Value w_64924 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_64925 = Value(array());
{ double a2_64926 = (-130.0);
for (; (a2_64926 <= 130.0); (void)(a2_64926 = (a2_64926 + 9.0))) {
(void)({ const Value t150530 = l_64925; ({ const Value t150531[] = {listed({listed({Value(a2_64926), Value((-0.4))}), listed({Value(a2_64926), Value(D11_64923)})})}; invoke(t150530, NM(2), SITE(91018), t150531, uint32_t(1)); }); });
} }
(void)({ const Value t150532 = P15_64922; ({ const Value t150533[] = {l_64925, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T6_64920, NM(302), SITE(91019))))))}; invoke(t150532, NM(210), SITE(91020), t150533, uint32_t(3)); }); });
(void)({ const Value t150534 = P15_64922; ({ const Value t150535[] = {Value((-132.0)), Value(D11_64923), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t150534, NM(488), SITE(91021), t150535, uint32_t(5)); }); });
(void)({ const Value t150536 = P15_64922; ({ const Value t150537[] = {listed({listed({listed({Value((-132.0)), Value((D11_64923 + 1.7))}), listed({Value(132.0), Value((D11_64923 + 1.7))})})}), w_64924, Value(0.9)}; invoke(t150536, NM(210), SITE(91022), t150537, uint32_t(3)); }); });
(void)({ const Value t150538 = P15_64922; ({ const Value t150539[] = {Value((-24.0)), Value((D11_64923 + 0.7)), Value(48.0), Value(5.6), w_64924}; invoke(t150538, NM(488), SITE(91023), t150539, uint32_t(5)); }); });
(void)({ const Value t150540 = P15_64922; ({ const Value t150541[] = {listed({listed({Value((-26.0)), Value((D11_64923 + 6.1))}), listed({Value((-20.0)), Value((D11_64923 + 9.6))}), listed({Value(20.0), Value((D11_64923 + 9.6))}), listed({Value(26.0), Value((D11_64923 + 6.1))})}), ({ const Value t150542 = P15_64922; ({ const Value t150543[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t150542, NM(491), SITE(91024), t150543, uint32_t(1)); }); })}; invoke(t150540, NM(487), SITE(91025), t150541, uint32_t(2)); }); });
(void)({ const Value t150544 = P15_64922; ({ const Value t150545[] = {Value((-22.0)), Value((D11_64923 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_64919, NM(516), SITE(91026)), made(SHAPE(514), {Value(1.0)})}; invoke(t150544, NM(495), SITE(91027), t150545, uint32_t(10)); }); });
for (Walk t150546(listed({Value((-21.0)), Value(13.0)})); t150546.next();) { Value a2_64927 = t150546.now();
{
(void)({ const Value t150547 = P15_64922; ({ const Value t150548[] = {a2_64927, Value((D11_64923 + 0.7)), Value(8.0), Value(10.0), w_64924}; invoke(t150547, NM(488), SITE(91028), t150548, uint32_t(5)); }); });
(void)({ const Value t150549 = P15_64922; ({ const Value t150550[] = {listed({listed({Value((num(a2_64927) - 1.0)), Value((D11_64923 + 10.6))}), listed({add(a2_64927, Value(1.0)), Value((D11_64923 + 14.0))}), listed({add(a2_64927, Value(4.0)), Value((D11_64923 + 18.0))}), listed({add(a2_64927, Value(7.0)), Value((D11_64923 + 14.0))}), listed({add(a2_64927, Value(9.0)), Value((D11_64923 + 10.6))})}), ({ const Value t150551 = P15_64922; ({ const Value t150552[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t150551, NM(491), SITE(91029), t150552, uint32_t(1)); }); })}; invoke(t150549, NM(487), SITE(91030), t150550, uint32_t(2)); }); });
(void)({ const Value t150553 = P15_64922; ({ const Value t150554[] = {add(a2_64927, Value(2.0)), Value((D11_64923 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_64919, NM(516), SITE(91031)), a2_64927), made(SHAPE(514), {Value(1.0)})}; invoke(t150553, NM(495), SITE(91032), t150554, uint32_t(10)); }); });
}
}
{ double e_64928 = 0.0;
for (; (e_64928 < 14.0); (e_64928 = (e_64928 + 1.0))) {
(void)({ const Value t150556 = P15_64922; ({ const Value t150557[] = {Value(((-128.0) + (e_64928 * 19.6))), Value((D11_64923 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_64928)))}; invoke(t150556, NM(133), SITE(91033), t150557, uint32_t(6)); }); });
} }
{ double e_64929 = 0.0;
for (; (e_64929 < 14.0); (e_64929 = (e_64929 + 1.0))) {
if ((less(get(get(K2_64918, NM(207), SITE(91034)), NM(577), SITE(91035)), Value((-5.0)), 1) && less(get(get(K2_64918, NM(504), SITE(91036)), NM(542), SITE(91037)), Value(0.2), 0))) {
(void)({ const Value t150559 = P15_64922; ({ const Value t150560[] = {Value(({ double t150562 = ((-120.0) + (e_64929 * 18.0)); (t150562 + (7.0 * std::sin(({ double t150561 = (num(get(K2_64918, NM(507), SITE(91038))) * 0.07); (t150561 + (e_64929 * 2.3)); })))); })), Value((D11_64923 + 0.7)), Value(0.6), Value(1.7), ({ Value t150563 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t150563, Jmod(e_64929, 4.0)); }), Value(false)}; invoke(t150559, NM(488), SITE(91039), t150560, uint32_t(6)); }); });
}
} }
(void)({ const Value t150564[] = {K2_64918, P15_64922, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror3_1042, undefined, t150564, uint32_t(5)); });
return undefined;
}
// species 46114
Value w10069(const Call& c) { (void)c;     Value r4_65612 = c[0]; 
return (less(r4_65612, Value(0.5), 0) ? listed({TX(225), Value(9.0), Value(18.0)}) : (less(r4_65612, Value(0.72), 0) ? listed({TX(501), Value(11.0), Value(19.0)}) : (less(r4_65612, Value(0.86), 0) ? listed({TX(11728), Value(9.0), Value(15.0)}) : listed({TX(24), Value(1.5), Value(3.5)}))));
}
// adcolumn 46736
Value w10118(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65900 = c[0]; Value q2_65901 = c[1]; Value T6_65902 = c[2]; 
Value P15_65903 = f419(K2_65900, T6_65902, undefined);
(void)({ const Value t152915 = T6_65902; ({ const Value t152916[] = {get(T6_65902, NM(7), SITE(92490)), get(T6_65902, NM(8), SITE(92491)), Value(1.0)}; invoke(t152915, NM(239), SITE(92492), t152916, uint32_t(3)); }); });
(void)({ const Value t152917 = P15_65903; ({ const Value t152918[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t152917, NM(496), SITE(92493), t152918, uint32_t(5)); }); });
{ double e_65904 = 0.0;
for (; (e_65904 < 5.0); (e_65904 = (e_65904 + 1.0))) {
(void)({ const Value t152920 = P15_65903; ({ const Value t152921[] = {Value(((-0.62) + (Jmod(e_65904, 2.0) * 0.6))), Value((0.35 + (double(i32(e_65904) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t152923 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t152923, Jmod(double(i32(num(({ double t152922 = e_65904; add(Value(t152922), get(q2_65901, NM(532), SITE(92494))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t152920, NM(488), SITE(92495), t152921, uint32_t(6)); }); });
} }
(void)({ const Value t152924 = P15_65903; ({ const Value t152925[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t152924, NM(487), SITE(92496), t152925, uint32_t(2)); }); });
if (truthy(({ const Value t152926[] = {K2_65900}; call(G.out_1386, undefined, t152926, uint32_t(1)); }))) {
(void)({ const Value t152927 = K2_65900; ({ const Value t152928[] = {({ Obj* t152929 = object(2); copyInto(t152929, q2_65901); t152929->put(NM(103), add(get(q2_65901, NM(103), SITE(92497)), Value(3.0))); Value{t152929}; }), Value(26.0), Value(1.2), ({ const Value t152930 = K2_65900; ({ const Value t152931[] = {get(q2_65901, NM(532), SITE(92498))}; invoke(t152930, NM(578), SITE(92499), t152931, uint32_t(1)); }); }), TX(970), null}; invoke(t152927, NM(1606), SITE(92500), t152928, uint32_t(6)); }); });
}
return undefined;
}
// function 47015
Value w10141(const Call& c) { (void)c;     Value h4_66067 = c[0]; 
return ({ const Value t153470[] = {h4_66067, Value(16.0)}; call(global(NM(414), SITE(92862)), undefined, t153470, uint32_t(2)); });
}
// rails 48884
Value w10236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66392 = c[0]; Value b_66393 = c[1]; Value side8_66394 = c[2]; 
Value out10_66395 = Value(array());
{ double i_66396 = std::floor((num(a2_66392) / G.STEP_1503));
for (; less(Value(({ double t153983 = i_66396; (t153983 * G.STEP_1503); })), b_66393, 0); (i_66396 = (i_66396 + 1.0))) {
if (truthy(({ const Value t153984 = self; ({ const Value t153985[] = {Value(i_66396), side8_66394}; invoke(t153984, NM(220), SITE(93180), t153985, uint32_t(2)); }); }))) {
{
Value l_66397 = ({ const Value t153986 = out10_66395; ({ const Value t153987[] = {Value((-1.0))}; invoke(t153986, NM(81), SITE(93181), t153987, uint32_t(1)); }); });
if (truthy(({ const Value t153990 = l_66397; !truthy(t153990) ? t153990 : Value(({ Value t153989 = element(l_66397, 1.0); equal(t153989, Value(({ double t153988 = i_66396; (t153988 * G.STEP_1503); }))); })); }))) {
(void)({ const Value t153991 = l_66397; const Value t153992 = Value(1.0); const Value t153993 = element(t153991, t153992); const Value t153994 = add(t153993, Value(G.STEP_1503)); put(t153991, t153992, t153994); t153994; });
} else {
(void)({ const Value t153995 = out10_66395; ({ const Value t153996[] = {listed({Value(({ double t153997 = i_66396; (t153997 * G.STEP_1503); })), Value(({ double t153998 = (i_66396 + 1.0); (t153998 * G.STEP_1503); }))})}; invoke(t153995, NM(2), SITE(93182), t153996, uint32_t(1)); }); });
}
}
}
} }
return out10_66395;
}
// function 49601
Value w10299(const Call& c) { (void)c;     Value p_66737 = c[0]; Value q2_66738 = c[1]; 
return Value(({ Value t154731 = element(p_66737, 0.0); (num(t154731) - num(element(q2_66738, 0.0))); }));
}
// edge8 49729
Value w10326(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_66868 = c[0]; 
return ({ const Value t154994 = self; ({ const Value t154995[] = {X_66868}; invoke(t154994, NM(452), SITE(93852), t154995, uint32_t(1)); }); });
}
// band7 49741
Value f10332(Value a2_66885, Value b_66886, Value d0_66887, Value d1_66888, Value u0_66889, Value u1_66890, Value X0_66853, Value Xe_66854, Value c2_66842, Value zb_66835, Value edge8_66849, Value PX_66847, Value PY_66848, Value high4_66850, Value dX_66851, Value O2_66852) { if (missing(u0_66889)) u0_66889 = Value(0.0); if (missing(u1_66890)) u1_66890 = Value(0.0); 
(void)(a2_66885 = Value(Jmax(num(a2_66885), num(X0_66853))));
(void)(b_66886 = Value(Jmin(num(b_66886), num(Xe_66854))));
if ((({ Value t155011 = b_66886; (num(t155011) - num(a2_66885)); }) < 0.05)) {
return undefined;
}
(void)({ Value t155012 = a2_66885; f10330(t155012, b_66886, d0_66887, u0_66889, false, zb_66835, edge8_66849, c2_66842, PX_66847, PY_66848, high4_66850, dX_66851, X0_66853, O2_66852); });
(void)({ Value t155013 = b_66886; f10330(t155013, a2_66885, d1_66888, u1_66890, true, zb_66835, edge8_66849, c2_66842, PX_66847, PY_66848, high4_66850, dX_66851, X0_66853, O2_66852); });
(void)({ const Value t155014 = c2_66842; invoke(t155014, NM(277), SITE(93855), nullptr, uint32_t(0)); });
return undefined;
}
Value w10332(const Call& c) { (void)c; const Value X0_66853 = c.fn->held_()[0]; const Value Xe_66854 = c.fn->held_()[1]; const Value c2_66842 = c.fn->held_()[2]; const Value zb_66835 = c.fn->held_()[3]; const Value edge8_66849 = c.fn->held_()[4]; const Value PX_66847 = c.fn->held_()[5]; const Value PY_66848 = c.fn->held_()[6]; const Value high4_66850 = c.fn->held_()[7]; const Value dX_66851 = c.fn->held_()[8]; const Value O2_66852 = c.fn->held_()[9]; return Value(f10332(c[0], c[1], c[2], c[3], c[4], c[5], X0_66853, Xe_66854, c2_66842, zb_66835, edge8_66849, PX_66847, PY_66848, high4_66850, dX_66851, O2_66852)); }
// skis 50851
Value w10433(const Call& c) { (void)c;     Value c2_67263 = c[0]; Value a2_67264 = c[1]; Value b_67265 = c[2]; Value y_67266 = c[3]; 
for (Walk t155538(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t155538.next();) { const Value t155539 = listOf(t155538.now()); Value u_67267 = element(t155539, 0.0); Value d_67268 = element(t155539, 1.0);
{
(void)({ const Value t155540 = c2_67263; ({ const Value t155541[] = {add(Value((num(a2_67264) - 0.1)), d_67268), add(add(y_67266, Value(0.1)), u_67267)}; invoke(t155540, NM(326), SITE(94192), t155541, uint32_t(2)); }); });
(void)({ const Value t155542 = c2_67263; ({ const Value t155543[] = {Value((num(add(b_67265, Value(0.25))) - num(d_67268))), add(add(y_67266, Value(0.1)), u_67267)}; invoke(t155542, NM(276), SITE(94193), t155543, uint32_t(2)); }); });
(void)({ const Value t155544 = c2_67263; ({ const Value t155545[] = {Value((num(add(b_67265, Value(0.4))) - num(d_67268))), add(add(y_67266, Value(0.1)), u_67267), Value((num(add(b_67265, Value(0.46))) - num(d_67268))), add(add(y_67266, Value(0.2)), u_67267)}; invoke(t155544, NM(327), SITE(94194), t155545, uint32_t(4)); }); });
}
}
(void)({ const Value t155546 = c2_67263; ({ const Value t155547[] = {add(a2_67264, Value(0.3)), y_67266}; invoke(t155546, NM(326), SITE(94195), t155547, uint32_t(2)); }); });
(void)({ const Value t155548 = c2_67263; ({ const Value t155549[] = {add(a2_67264, Value(0.3)), add(y_67266, Value(0.26))}; invoke(t155548, NM(276), SITE(94196), t155549, uint32_t(2)); }); });
(void)({ const Value t155550 = c2_67263; ({ const Value t155551[] = {Value((num(b_67265) - 0.2)), y_67266}; invoke(t155550, NM(326), SITE(94197), t155551, uint32_t(2)); }); });
(void)({ const Value t155552 = c2_67263; ({ const Value t155553[] = {Value((num(b_67265) - 0.2)), add(y_67266, Value(0.26))}; invoke(t155552, NM(276), SITE(94198), t155553, uint32_t(2)); }); });
return undefined;
}
// rush 51458
Value w10451(const Call& c) { Globals& G = *now_; (void)c;     Value o_67324 = c[0]; 
return (equal(get(o_67324, NM(152), SITE(94258)), TX(772)) ? Value(24.0) : add(Value(20.0), ({ Value t155667 = G.PASS2_1706; element(t155667, ({ const Value t155666[] = {o_67324}; call(G.classOf_1705, undefined, t155666, uint32_t(1)); })); })));
}
// good 51949
Value w10492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67457 = c[0]; Value v_67458 = c[1]; Value here3_67459 = c[2]; Value k_67460 = c[3]; 
if (truthy(({ const Value t156090 = ({ const Value t156089 = ({ const Value t156088 = ({ const Value t156087 = get(here3_67459, NM(462), SITE(94719)); truthy(t156087) ? t156087 : get(here3_67459, NM(695), SITE(94720)); }); truthy(t156088) ? t156088 : Value(equal(get(here3_67459, NM(670), SITE(94721)), TX(486))); }); truthy(t156089) ? t156089 : Value(((!equal(k_67460, TX(761)) && !equal(k_67460, TX(763))) && equal(get(here3_67459, NM(670), SITE(94722)), TX(594)))); }); truthy(t156090) ? t156090 : Value(((equal(k_67460, TX(761)) || equal(k_67460, TX(763))) && !truthy(get(get(self, NM(807), SITE(94723)), NM(346), SITE(94724))))); }))) {
return Value(false);
}
for (Walk t156091(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t156091.next();) { Value a2_67461 = t156091.now();
{
Value c2_67462 = ({ const Value t156092 = get(get(self, NM(807), SITE(94725)), NM(762), SITE(94726)); ({ const Value t156093[] = {add(s2_67457, a2_67461)}; invoke(t156092, NM(81), SITE(94727), t156093, uint32_t(1)); }); });
if (truthy(({ const Value t156096 = ({ const Value t156094 = get(c2_67462, NM(462), SITE(94728)); truthy(t156094) ? t156094 : Value((equal(get(c2_67462, NM(670), SITE(94729)), TX(594)) && equal(k_67460, TX(765)))); }); truthy(t156096) ? t156096 : ({ const Value t156095 = get(c2_67462, NM(695), SITE(94730)); !truthy(t156095) ? t156095 : Value(equal(k_67460, TX(765))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// function 52152
Value w10511(const Call& c) { (void)c;   const Value s2_67555 = c.fn->held_()[0];  Value o_67578 = c[0]; 
return Value(({ Value t156442 = get(o_67578, NM(103), SITE(95096)); less(t156442, add(s2_67555, Value(620.0)), 1); }));
}
// turn 53136
Value w10619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68024 = c[0]; 
Value T6_68025 = get(self, NM(807), SITE(96249));
for (Walk t157564(get(T6_68025, NM(117), SITE(96250))); t157564.next();) { Value o_68026 = t157564.now();
if ((!truthy(get(o_68026, NM(757), SITE(96251))) && (std::fabs(({ Value t157565 = get(o_68026, NM(103), SITE(96252)); (num(t157565) - num(get(T6_68025, NM(103), SITE(96253)))); })) < 190.0))) {
{
(void)f924(T6_68025, o_68026, dt_68024);
(void)({ Value t157567 = get(o_68026, NM(639), SITE(96255)); ({ const Value t157566 = get(T6_68025, NM(507), SITE(96254)); set(t157567, NM(81), t157566, SITE(96256)); t157566; }); });
}
}
}
(void)({ Value t157571 = ({ const Value t157569 = T6_68025; Value t157568 = get(t157569, NM(639), SITE(96257)); if (!truthy(t157568)) { t157568 = Value(object()); set(t157569, NM(639), t157568, SITE(96258)); } t157568; }); Value t157572 = get(T6_68025, NM(103), SITE(96259)); Value t157573 = get(({ const Value t157570[] = {T6_68025}; call(G.mine2_1791, undefined, t157570, uint32_t(1)); }), NM(8), SITE(96260)); f923(t157571, t157572, t157573, Value(1.0), (0.28 * num(get(T6_68025, NM(85), SITE(96261)))), dt_68024, MISSING, undefined, undefined, undefined, undefined); });
return undefined;
}
// past 53972
Value w10700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68503 = c[0]; Value v_68504 = c[1]; Value to2_68505 = c[2]; Value me_68506 = c[3]; 
Value T6_68507 = get(self, NM(807), SITE(97312));
for (Walk t158667(get(T6_68507, NM(117), SITE(97313))); t158667.next();) { Value o_68508 = t158667.now();
{
if (truthy(({ const bool t158668 = less(get(o_68508, NM(370), SITE(97314)), Value(0.0), 1); t158668 ? Value(t158668) : get(o_68508, NM(757), SITE(97315)); }))) {
continue;
}
double d_68509 = (num(get(o_68508, NM(103), SITE(97316))) - num(s2_68503)); double half6_68510 = (num(({ Value t158669 = get(o_68508, NM(85), SITE(97317)); add(t158669, get(T6_68507, NM(85), SITE(97318))); })) / 2.0); Value u_68511 = add(v_68504, get(o_68508, NM(296), SITE(97319)));
if ((((d_68509 < ((-half6_68510) - 0.3)) || (((d_68509 - half6_68510) / Jmax(1.0, num(u_68511))) > 2.6)) || (less(u_68511, Value(0.5), 0) && (d_68509 > (half6_68510 + 3.0))))) {
continue;
}
Value y_68512 = ({ const Value t158670 = self; ({ const Value t158671[] = {o_68508}; invoke(t158670, NM(1145), SITE(97320), t158671, uint32_t(1)); }); }); Value f3_68513 = (({ Value t158677 = get(o_68508, NM(3010), SITE(97327)); equal(t158677, ({ 0.0; undefined; })); }) ? y_68512 : Value(({ double t158676 = ({ Value t158675 = ({ const Value t158672 = get(T6_68507, NM(4), SITE(97321)); ({ const Value t158673[] = {get(o_68508, NM(103), SITE(97322)), Value(({ Value t158674 = get(o_68508, NM(3010), SITE(97323)); (num(t158674) - num(get(get(o_68508, NM(779), SITE(97324)), NM(302), SITE(97325)))); })), Value((-1.0))}; invoke(t158672, NM(522), SITE(97326), t158673, uint32_t(3)); }); }); (num(t158675) - G.OURS_289); }); (t158676 / G.LANE_288); }))); double lane3_68514 = ({ double t158681 = ({ Value t158680 = ({ const Value t158678 = get(T6_68507, NM(4), SITE(97328)); ({ const Value t158679[] = {get(o_68508, NM(103), SITE(97329)), Value((-1.0)), Value((-1.0))}; invoke(t158678, NM(522), SITE(97330), t158679, uint32_t(3)); }); }); (num(t158680) - G.OURS_289); }); (t158681 / G.LANE_288); }); Value n3_68515 = add(({ const Value t158682 = self; ({ const Value t158683[] = {o_68508}; invoke(t158682, NM(450), SITE(97331), t158683, uint32_t(1)); }); }), Value(0.04)); double x_68516 = Jmin(num(y_68512), num(((d_68509 < (half6_68510 + 2.0)) ? y_68512 : f3_68513)));
if (((((Jmax(num(y_68512), num(f3_68513)) < (lane3_68514 + 0.16)) && less(get(o_68508, NM(296), SITE(97332)), Value(5.0), 1)) || ({ Value t158684 = add(Value(x_68516), n3_68515); less(t158684, Value(Jmin(num(me_68506), num(to2_68505))), 0); })) || (less(me_68506, Value((num(add(Value(Jmax(num(y_68512), num(f3_68513))), n3_68515)) - 0.1)), 1) && ({ Value t158685 = to2_68505; less(t158685, Value((num(add(Value(Jmax(num(y_68512), num(f3_68513))), n3_68515)) - 0.1)), 1); })))) {
continue;
}
(void)(to2_68505 = Value(({ Value t158686 = to2_68505; Jmin(num(t158686), (x_68516 - num(n3_68515))); })));
}
}
return to2_68505;
}
// function 54063
Value w10703(const Call& c) { (void)c;     Value __68561 = c[0]; Value i_68562 = c[1]; 
return Value((Jmod(num(i_68562), 3.0) < 2.0));
}
// nerve 54138
Value w10710(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68607 = c[0]; 
return ({ const Value t158963 = o_68607; Value t158962 = get(t158963, NM(3059), SITE(97589)); if (t158962.none()) { t158962 = Value((0.04 + (0.34 * num(({ const Value t158964 = get(self, NM(807), SITE(97591)); invoke(t158964, NM(1391), SITE(97592), nullptr, uint32_t(0)); }))))); set(t158963, NM(3059), t158962, SITE(97590)); } t158962; });
}
// at 56473
Value w10860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_69567 = c[0]; 
double q2_69568 = double(i32(num(i_69567)) & i32(1023.0));
if (equal(element(get(self, NM(532), SITE(101598)), q2_69568), i_69567)) {
return element(get(self, NM(140), SITE(101599)), q2_69568);
}
const Value t162360 = self; needObject(t162360); Value R6_69569 = get(t162360, NM(329), SITE(101600)); Value dx_69570 = get(t162360, NM(482), SITE(101601)); Value sd_69571 = get(t162360, NM(1731), SITE(101602)); Value n3_69572 = get(t162360, NM(126), SITE(101603)); double X_69573 = (num(i_69567) * num(dx_69570)); double c2_69574 = std::floor((X_69573 / num(get(R6_69569, NM(359), SITE(101604)))));
double h4_69575 = (-1000000000.0);
{ double e_69580 = (c2_69574 - 2.0);
for (; (e_69580 <= (c2_69574 + 2.0)); (e_69580 = (e_69580 + 1.0))) {
{
Value p_69581 = ({ const Value t162362 = self; ({ const Value t162363[] = {Value(e_69580)}; invoke(t162362, NM(298), SITE(101605), t162363, uint32_t(1)); }); }); double d_69582 = (X_69573 - num(get(p_69581, NM(481), SITE(101606)))); Value w_69583 = ((d_69582 < 0.0) ? get(p_69581, NM(117), SITE(101607)) : get(p_69581, NM(61), SITE(101608)));
double u_69584 = (std::fabs(d_69582) / num(w_69583)); double y_69585 = ({ Value t162366 = get(p_69581, NM(140), SITE(101609)); (num(t162366) - ({ double t162365 = ({ Value t162364 = get(p_69581, NM(140), SITE(101610)); (num(t162364) - num(get(R6_69569, NM(191), SITE(101611)))); }); (t162365 * Jpow(Jmin(1.6, u_69584), num(get(p_69581, NM(124), SITE(101612))))); })); });
if ((equal(get(p_69581, NM(83), SITE(101613)), TX(777)) && (std::fabs(d_69582) < (num(get(R6_69569, NM(359), SITE(101614))) * 0.3)))) {
{
double t_69586 = std::floor((((d_69582 / num(get(R6_69569, NM(359), SITE(101615)))) + 0.3) / 0.12)); double f3_69587 = Jmod((((d_69582 / num(get(R6_69569, NM(359), SITE(101616)))) + 0.3) / 0.12), 1.0);
(void)(y_69585 = ({ double t162369 = y_69585; Jmax(t162369, (({ double t162368 = (num(get(p_69581, NM(140), SITE(101617))) - 90.0); (t162368 - (260.0 * num(({ const Value t162367[] = {sd_69571, add(Value(1290.0), get(p_69581, NM(532), SITE(101618))), Value(t_69586)}; call(G.hash_268, undefined, t162367, uint32_t(3)); })))); }) - ((f3_69587 > 0.74) ? 420.0 : ((f3_69587 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_69587 - 0.4))))))); }));
}
}
(void)(h4_69575 = ({ double t162370 = h4_69575; Jmax(t162370, y_69585); }));
}
} }
double s2_69576 = (num(get(R6_69569, NM(359), SITE(101619))) / 9.0); double r12_69577 = (1.0 - std::fabs(num(({ const Value t162371[] = {sd_69571, add(Value(1240.0), n3_69572), Value((X_69573 / s2_69576))}; call(G.noise_269, undefined, t162371, uint32_t(3)); })))); double r22_69578 = (1.0 - std::fabs(num(({ const Value t162372[] = {sd_69571, add(Value(1260.0), n3_69572), Value((X_69573 / (s2_69576 * 0.36)))}; call(G.noise_269, undefined, t162372, uint32_t(3)); })))); double k_69579 = ({ double t162374 = ({ Value t162373 = get(R6_69569, NM(227), SITE(101620)); (num(t162373) - num(get(R6_69569, NM(191), SITE(101621)))); }); (t162374 * (truthy(get(R6_69569, NM(15), SITE(101622))) ? 0.05 : 0.1)); });
(void)(h4_69575 = (h4_69575 + ((k_69579 * ((r12_69577 * r12_69577) - 0.5)) + ((k_69579 * 0.55) * (r22_69578 - 0.6)))));
(void)({ const Value t162375 = i_69567; put(get(self, NM(532), SITE(101623)), Value(q2_69568), t162375); t162375; });
(void)({ Value t162377 = get(self, NM(140), SITE(101624)); ({ const double t162376 = h4_69575; put(t162377, Value(q2_69568), Value(t162376)); t162376; }); });
return Value(h4_69575);
}
// bake 56799
Value w10863(const Call& c) { Globals& G = *now_; (void)c;     Value key7_69591 = c[0]; Value w_69592 = c[1]; Value h4_69593 = c[2]; Value at19_69594 = c[3]; 
Value q2_69595 = ({ const Value t162382 = G.have2_1896; ({ const Value t162383[] = {key7_69591}; invoke(t162382, NM(75), SITE(101627), t162383, uint32_t(1)); }); });
if (truthy(q2_69595)) {
return q2_69595;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value cv_69596 = ({ const Value t162384 = global(NM(5), SITE(101628)); ({ const Value t162385[] = {TX(19)}; invoke(t162384, NM(41), SITE(101629), t162385, uint32_t(1)); }); });
(void)({ const Value t162386 = w_69592; set(cv_69596, NM(29), t162386, SITE(101630)); t162386; });
(void)({ const Value t162387 = h4_69593; set(cv_69596, NM(42), t162387, SITE(101631)); t162387; });
Value x_69597 = ({ const Value t162388 = cv_69596; ({ const Value t162389[] = {TX(20)}; invoke(t162388, NM(43), SITE(101632), t162389, uint32_t(1)); }); }); Value im_69598 = ({ Value t162391; t162391 = ({ const Value t162392 = x_69597; const Value t162393 = get(t162392, NM(887), SITE(101633)); if (t162393.none()) goto L162390; ({ const Value t162394[] = {w_69592, h4_69593}; call(t162393, t162392, t162394, uint32_t(2)); }); }); L162390: t162391; });
if (!truthy(({ Value t162396; t162396 = ({ const Value t162397 = im_69598; if (t162397.none()) goto L162395; get(t162397, NM(235), SITE(101634)); }); L162395: t162396; }))) {
return null;
}
{ double j_69599 = 0.0; double o_69600 = 0.0;
for (; less(Value(j_69599), h4_69593, 0); (j_69599 = (j_69599 + 1.0))) {
{ double i_69601 = 0.0;
for (; less(Value(i_69601), w_69592, 0); (i_69601 = (i_69601 + 1.0)), (void)(o_69600 = (o_69600 + 4.0))) {
{
Value l_69602 = ({ const Value t162400[] = {Value(i_69601), Value(j_69599)}; call(at19_69594, undefined, t162400, uint32_t(2)); });
{ double n3_69603 = 0.0;
for (; (n3_69603 < 3.0); (n3_69603 = (n3_69603 + 1.0))) {
(void)({ Value t162406 = get(im_69598, NM(235), SITE(101635)); double t162407 = ({ double t162404 = o_69600; (t162404 + n3_69603); }); ({ const double t162405 = (255.0 * num(({ const Value t162402[] = {Value((num(l_69602) * num(({ Value t162403 = G.l__1898; element(t162403, n3_69603); }))))}; call(G.clamp4_264, undefined, t162402, uint32_t(1)); }))); put(t162406, Value(t162407), Value(t162405)); t162405; }); });
} }
(void)({ Value t162409 = get(im_69598, NM(235), SITE(101636)); ({ const double t162408 = 255.0; put(t162409, Value((o_69600 + 3.0)), Value(t162408)); t162408; }); });
}
} }
} }
(void)({ const Value t162410 = x_69597; ({ const Value t162411[] = {im_69598, Value(0.0), Value(0.0)}; invoke(t162410, NM(243), SITE(101637), t162411, uint32_t(3)); }); });
(void)({ const Value t162412 = G.have2_1896; ({ const Value t162413[] = {key7_69591, cv_69596}; invoke(t162412, NM(76), SITE(101638), t162413, uint32_t(2)); }); });
if (({ Value t162414 = get(G.have2_1896, NM(111), SITE(101639)); less(t162414, Value(G.KEEP5_1890), 1); })) {
(void)({ const Value t162415 = G.have2_1896; ({ const Value t162416[] = {get(({ const Value t162418 = ({ const Value t162417 = G.have2_1896; invoke(t162417, NM(112), SITE(101640), nullptr, uint32_t(0)); }); invoke(t162418, NM(113), SITE(101641), nullptr, uint32_t(0)); }), NM(114), SITE(101642))}; invoke(t162415, NM(115), SITE(101643), t162416, uint32_t(1)); }); });
}
return cv_69596;
}
// function 56959
Value w10882(const Call& c) { (void)c;     Value i_69640 = c[0]; 
return Value(equal(get(i_69640, NM(83), SITE(101687)), TX(61)));
}
// function 57074
Value w10919(const Call& c) { (void)c;   const Value a2_69788 = c.fn->held_()[0]; const double m3_69790 = num(c.fn->held_()[1]); const Value b_69789 = c.fn->held_()[2];  Value i_69791 = c[0]; 
return Value((less(a2_69788, add(get(i_69791, NM(103), SITE(101901)), Value(m3_69790)), 0) && less(b_69789, Value((num(get(i_69791, NM(103), SITE(101902))) - m3_69790)), 1)));
}
// function 57136
Value w10932(const Call& c) { Globals& G = *now_; (void)c;   const double S03_69742 = num(c.fn->held_()[0]); const Value someLane_69756 = c.fn->held_()[1]; const Value on14_69768 = c.fn->held_()[2]; const Value area6_69748 = c.fn->held_()[3]; const Value w_69740 = c.fn->held_()[4]; const Value free4_69750 = c.fn->held_()[5]; const Value N8_69743 = c.fn->held_()[6]; const Value out10_69739 = c.fn->held_()[7];  Value h4_69857 = c[0]; 
double X_69858 = (S03_69742 + (5.0 * num(({ const Value t162902[] = {Value((1.0 + (9.0 * num(({ const Value t162903[] = {Value(0.0)}; call(h4_69857, undefined, t162903, uint32_t(1)); })))))}; call(G.floor_1910, undefined, t162902, uint32_t(1)); })))); double o_69859 = ({ double t162908 = f10923(Value(X_69858), ({ const Value t162904[] = {Value(1.0)}; call(h4_69857, undefined, t162904, uint32_t(1)); }), w_69740); (t162908 + ({ double t162907 = (less(({ const Value t162905[] = {Value(2.0)}; call(h4_69857, undefined, t162905, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t162907 * (1.25 + (0.3 * num(({ const Value t162906[] = {Value(3.0)}; call(h4_69857, undefined, t162906, uint32_t(1)); }))))); })); }); double a2_69860 = (0.3 + (0.4 * num(({ const Value t162909[] = {Value(4.0)}; call(h4_69857, undefined, t162909, uint32_t(1)); })))); double b_69861 = (0.25 + (0.3 * num(({ const Value t162910[] = {Value(5.0)}; call(h4_69857, undefined, t162910, uint32_t(1)); }))));
if (truthy(f10930(Value((X_69858 - 2.0)), Value((X_69858 + 2.0)), free4_69750, N8_69743))) {
(void)f10913(listed({listed({Value((X_69858 - a2_69860)), Value((o_69859 - b_69861))}), listed({Value((X_69858 + (a2_69860 * 0.8))), Value((o_69859 - (b_69861 * 0.9)))}), listed({Value((X_69858 + a2_69860)), Value((o_69859 + (b_69861 * 0.8)))}), listed({Value((X_69858 - (a2_69860 * 0.7))), Value((o_69859 + b_69861))})}), Value(0.66), undefined, out10_69739);
}
return undefined;
}
// head 57572
Value w11061(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(714), {listed({Value(0.08), Value(0.36)}), G.E_1946, Value(0.0)});
}
// jump 57624
Value w11098(const Call& c) { Globals& G = *now_; (void)c;     Value t_70312 = c[0]; 
Value u_70313 = ({ const Value t163694[] = {({ const Value t163695[] = {Value((num(t_70312) * 5.0))}; call(G.sin4_1932, undefined, t163695, uint32_t(1)); })}; call(G.abs3_1934, undefined, t163694, uint32_t(1)); });
return made(SHAPE(1744), {Value((0.22 * num(u_70313))), Value((0.9 - (0.08 * (1.0 - num(u_70313))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_70313))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_70313))))})});
}
// trace3 60465
Value w11143(const Call& c) { (void)c;     Value c2_70478 = c[0]; Value l_70479 = c[1]; Value t163948 = c[2]; if (t163948.undef()) t163948 = Value(0.55); Value k_70480 = t163948; 
Value n3_70481 = lengthOf(l_70479, SITE(102187)); double t_70482 = (num(k_70480) / 3.0);
(void)({ const Value t163949 = c2_70478; ({ const Value t163950[] = {element(element(l_70479, 0.0), 0.0), element(element(l_70479, 0.0), 1.0)}; invoke(t163949, NM(326), SITE(102188), t163950, uint32_t(2)); }); });
{ double i_70483 = 0.0;
for (; less(Value(i_70483), n3_70481, 0); (i_70483 = (i_70483 + 1.0))) {
{
Value p_70484 = element(l_70479, Jmod((num(add(Value(i_70483), n3_70481)) - 1.0), num(n3_70481))); Value a2_70485 = element(l_70479, i_70483); Value b_70486 = element(l_70479, Jmod((i_70483 + 1.0), num(n3_70481))); Value q2_70487 = element(l_70479, Jmod((i_70483 + 2.0), num(n3_70481)));
(void)({ const Value t163952 = c2_70478; ({ const Value t163953[] = {({ Value t163955 = element(a2_70485, 0.0); add(t163955, Value((({ Value t163954 = element(b_70486, 0.0); (num(t163954) - num(element(p_70484, 0.0))); }) * t_70482))); }), ({ Value t163957 = element(a2_70485, 1.0); add(t163957, Value((({ Value t163956 = element(b_70486, 1.0); (num(t163956) - num(element(p_70484, 1.0))); }) * t_70482))); }), Value(({ Value t163959 = element(b_70486, 0.0); (num(t163959) - (({ Value t163958 = element(q2_70487, 0.0); (num(t163958) - num(element(a2_70485, 0.0))); }) * t_70482)); })), Value(({ Value t163961 = element(b_70486, 1.0); (num(t163961) - (({ Value t163960 = element(q2_70487, 1.0); (num(t163960) - num(element(a2_70485, 1.0))); }) * t_70482)); })), element(b_70486, 0.0), element(b_70486, 1.0)}; invoke(t163952, NM(338), SITE(102189), t163953, uint32_t(6)); }); });
}
} }
(void)({ const Value t163962 = c2_70478; invoke(t163962, NM(277), SITE(102190), nullptr, uint32_t(0)); });
return undefined;
}
// function 68240
static Sleeper g11422(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71558 = c[0]; 
Value o_71559 = ({ const Value t167699 = S44_71558; ({ const Value t167700[] = {TX(1135), ({ const Value t167701 = S44_71558; ({ const Value t167702[] = {TX(13), TX(9)}; invoke(t167701, NM(1137), SITE(104947), t167702, uint32_t(2)); }); })}; invoke(t167699, NM(1138), SITE(104948), t167700, uint32_t(2)); }); }); Value k_71560 = ({ const Value t167703[] = {S44_71558}; call(G.breed_2178, undefined, t167703, uint32_t(1)); }); Value d_71561 = ({ const Value t167704 = S44_71558; ({ const Value t167705[] = {k_71560, o_71559}; invoke(t167704, NM(1139), SITE(104949), t167705, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167706 = o_71559; ({ const Value t167707[] = {Value(({ Value t167708 = get(S44_71558, NM(7), SITE(104950)); (num(t167708) - num(get(o_71559, NM(370), SITE(104951)))); })), get(S44_71558, NM(522), SITE(104952))}; invoke(t167706, NM(1136), SITE(104953), t167707, uint32_t(2)); }); })});
(void)({ const Value t167709 = TX(637); set(o_71559, NM(361), t167709, SITE(104954)); t167709; });
(void)(co_await Each{({ const Value t167710[] = {S44_71558, d_71561, ({ const Value t167711 = S44_71558; ({ const Value t167712[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t167711, NM(1137), SITE(104955), t167712, uint32_t(3)); }); })}; call(G.sniff_7556, undefined, t167710, uint32_t(3)); })});
(void)({ const double t167713 = (-num(get(d_71561, NM(370), SITE(104956)))); set(d_71561, NM(370), Value(t167713), SITE(104957)); t167713; });
Value p_71562 = (co_await Each{({ const Value t167714[] = {S44_71558, d_71561, Value((truthy(({ const Value t167715 = G.SMALL3_2177; ({ const Value t167716[] = {k_71560}; invoke(t167715, NM(84), SITE(104958), t167716, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_7558, undefined, t167714, uint32_t(3)); })});
(void)({ const Value t167717 = TX(509); set(o_71559, NM(361), t167717, SITE(104959)); t167717; });
if (!truthy((co_await Each{({ const Value t167718[] = {S44_71558, o_71559, p_71562, ({ const Value t167719 = S44_71558; ({ const Value t167720[] = {Value(0.72)}; invoke(t167719, NM(124), SITE(104960), t167720, uint32_t(1)); }); })}; call(G.pickup_7559, undefined, t167718, uint32_t(4)); })}))) {
{
Value w_71563 = ({ const Value t167721 = S44_71558; ({ const Value t167722[] = {({ const Value t167723 = S44_71558; ({ const Value t167724[] = {TX(1122), TX(53), TX(1367)}; invoke(t167723, NM(1137), SITE(104961), t167724, uint32_t(3)); }); }), ({ const Value t167725 = S44_71558; ({ const Value t167726[] = {TX(13), TX(9)}; invoke(t167725, NM(1137), SITE(104962), t167726, uint32_t(2)); }); })}; invoke(t167721, NM(1138), SITE(104963), t167722, uint32_t(2)); }); });
(void)({ const Value t167727 = S44_71558; ({ const Value t167728[] = {({ const Value t167729 = o_71559; invoke(t167729, NM(143), SITE(104964), nullptr, uint32_t(0)); })}; invoke(t167727, NM(453), SITE(104965), t167728, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167730 = w_71563; ({ const Value t167731[] = {add(get(S44_71558, NM(7), SITE(104966)), Value(1.4)), get(S44_71558, NM(522), SITE(104967))}; invoke(t167730, NM(1136), SITE(104968), t167731, uint32_t(2)); }); })});
(void)({ const Value t167732 = w_71563; ({ const Value t167733[] = {o_71559}; invoke(t167732, NM(256), SITE(104969), t167733, uint32_t(1)); }); });
(void)({ const Value t167734 = S44_71558; ({ const Value t167735[] = {TX(1510), Value((-18.0)), w_71563}; invoke(t167734, NM(1122), SITE(104970), t167735, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167736 = w_71563; ({ const Value t167737[] = {TX(1383), Value(4.0)}; invoke(t167736, NM(1140), SITE(104971), t167737, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167738 = w_71563; ({ const Value t167739[] = {TX(1213), Value(3.0)}; invoke(t167738, NM(1140), SITE(104972), t167739, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167740 = w_71563; invoke(t167740, NM(143), SITE(104973), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t167741 = o_71559; ({ const Value t167742[] = {Value((equal(get(o_71559, NM(123), SITE(104974)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t167741, NM(143), SITE(104975), t167742, uint32_t(1)); }); })});
co_return undefined;
}
Value w11422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// through 69863
static Sleeper g11517(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_71862 = c[0]; 
const Value t169611 = self; needObject(t169611); Value S44_71863 = get(t169611, NM(863), SITE(106320)); Value D11_71864 = get(get(get(self, NM(1093), SITE(106321)), NM(1145), SITE(106322)), NM(1083), SITE(106323)); Value X_71865 = add(D11_71864, Value(((Jmod(num(get(self, NM(80), SITE(106324))), 3.0) - 1.0) * 0.22))); Value step5_71866 = Value(function(w11518, "step5", 2, {}, 0)); Value R6_71867 = get(get(self, NM(1093), SITE(106325)), NM(647), SITE(106326));
if (!truthy(into2_71862)) {
{
(void)({ const bool t169612 = false; set(self, NM(638), Value(t169612), SITE(106327)); t169612; });
(void)({ const double t169613 = 1.0; set(self, NM(1193), Value(t169613), SITE(106328)); t169613; });
(void)({ const Value t169614 = X_71865; set(self, NM(7), t169614, SITE(106329)); t169614; });
(void)({ const double t169615 = 25.5; set(self, NM(522), Value(t169615), SITE(106330)); t169615; });
(void)({ const Value t169616 = self; invoke(t169616, NM(757), SITE(106331), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t169617 = S44_71863; ({ const Value t169618[] = {Value(2.6)}; invoke(t169617, NM(859), SITE(106332), t169618, uint32_t(1)); }); })});
}
}
(void)({ const double t169619 = 2.0; set(self, NM(1193), Value(t169619), SITE(106333)); t169619; });
(void)(co_await Each{({ const Value t169620 = S44_71863; ({ const Value t169621[] = {Value(function(w11519, "", 0, {R6_71867}, 2)), Value(4.0)}; invoke(t169620, NM(1151), SITE(106334), t169621, uint32_t(2)); }); })});
if (truthy(into2_71862)) {
{
(void)(co_await Each{({ const Value t169622[] = {self, Value(25.5)}; call(step5_71866, undefined, t169622, uint32_t(2)); })});
(void)({ const double t169623 = 1.0; set(self, NM(1193), Value(t169623), SITE(106335)); t169623; });
(void)({ const Value t169624 = X_71865; set(self, NM(7), t169624, SITE(106336)); t169624; });
(void)({ const double t169625 = 1.0; set(self, NM(370), Value(t169625), SITE(106337)); t169625; });
(void)(co_await Each{({ const Value t169626 = S44_71863; ({ const Value t169627[] = {Value(function(w11520, "", 0, {R6_71867}, 2)), Value(6.0)}; invoke(t169626, NM(1151), SITE(106338), t169627, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169628 = S44_71863; ({ const Value t169629[] = {Value(2.6)}; invoke(t169628, NM(859), SITE(106339), t169629, uint32_t(1)); }); })});
(void)({ const bool t169630 = true; set(self, NM(638), Value(t169630), SITE(106340)); t169630; });
(void)({ const Value t169631 = D11_71864; set(self, NM(7), t169631, SITE(106341)); t169631; });
(void)({ const Value t169632 = get(G.IN_2080, NM(149), SITE(106342)); set(self, NM(522), t169632, SITE(106343)); t169632; });
}
} else {
(void)(co_await Each{({ const Value t169633[] = {self, Value(24.35)}; call(step5_71866, undefined, t169633, uint32_t(2)); })});
}
(void)({ const double t169634 = 0.0; set(self, NM(1193), Value(t169634), SITE(106344)); t169634; });
co_return undefined;
}
Value w11517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69887
Value w11520(const Call& c) { (void)c;   const Value R6_71867 = c.fn->held_()[0];   
return Value(less(get(R6_71867, NM(137), SITE(106353)), Value(0.05), 0));
}
// shop 69948
static Sleeper g11526(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t169707 = c[0]; if (t169707.undef()) t169707 = Value(12.0); Value secs2_71894 = t169707; Value t169708 = c[1]; if (t169708.undef()) t169708 = Value(object()); Value o_71895 = t169708; 
Value P15_71896 = get(get(self, NM(1093), SITE(106412)), NM(1145), SITE(106413));
if (({ Value t169709 = get(P15_71896, NM(1083), SITE(106414)); equal(t169709, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t169710 = self; ({ const Value t169711[] = {get(P15_71896, NM(1083), SITE(106415)), get(G.Z2_2220, NM(568), SITE(106416)), o_71895}; invoke(t169710, NM(1136), SITE(106417), t169711, uint32_t(3)); }); })});
(void)({ const Value t169712 = get(self, NM(863), SITE(106418)); ({ const Value t169713[] = {TX(1593), Value((-20.0)), self}; invoke(t169712, NM(1122), SITE(106419), t169713, uint32_t(3)); }); });
Value R6_71897 = get(get(self, NM(1093), SITE(106420)), NM(647), SITE(106421));
if (truthy(R6_71897)) {
{
(void)(co_await Each{({ const Value t169714 = R6_71897; ({ const Value t169715[] = {self, secs2_71894, o_71895}; invoke(t169714, NM(2599), SITE(106422), t169715, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169716 = self; ({ const Value t169717[] = {get(P15_71896, NM(1083), SITE(106423)), get(G.Z2_2220, NM(568), SITE(106424)), o_71895}; invoke(t169716, NM(1136), SITE(106425), t169717, uint32_t(3)); }); })});
(void)({ const Value t169718 = get(self, NM(863), SITE(106426)); ({ const Value t169719[] = {TX(1593), Value((-22.0)), self}; invoke(t169718, NM(1122), SITE(106427), t169719, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t169720 = true; set(self, NM(1167), Value(t169720), SITE(106428)); t169720; });
(void)(co_await Each{({ const Value t169721 = get(self, NM(863), SITE(106429)); ({ const Value t169722[] = {secs2_71894}; invoke(t169721, NM(859), SITE(106430), t169722, uint32_t(1)); }); })});
(void)({ const bool t169723 = false; set(self, NM(1167), Value(t169723), SITE(106431)); t169723; });
(void)({ const Value t169724 = get(P15_71896, NM(1083), SITE(106432)); set(self, NM(7), t169724, SITE(106433)); t169724; });
(void)({ const Value t169725 = get(G.Z2_2220, NM(568), SITE(106434)); set(self, NM(522), t169725, SITE(106435)); t169725; });
co_return undefined;
}
Value w11526(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11526(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70467
Value w11588(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_72097 = c.fn->held_()[0];  Value g_72100 = c[0]; 
return ({ const Value t170502 = ({ const bool t170498 = less(get(g_72100, NM(174), SITE(107127)), Value(0.0), 0); t170498 ? Value(t170498) : get(g_72100, NM(1144), SITE(107128)); }); !truthy(t170502) ? t170502 : ({ const Value t170499[] = {g_72100, ({ Value t170500 = get(a2_72097, NM(7), SITE(107129)); add(t170500, get(get(self, NM(1145), SITE(107130)), NM(103), SITE(107131))); }), get(a2_72097, NM(522), SITE(107132)), Value(((num(({ const Value t170501[] = {g_72100}; call(G.width_1758, undefined, t170501, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near4_2230, undefined, t170499, uint32_t(5)); }); });
}
// dirt 71014
Value w11698(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72501 = c[0]; Value a2_72502 = c[1]; Value x_72503 = c[2]; Value y_72504 = c[3]; Value m3_72505 = c[4]; Value t_72506 = c[5]; Value line10_72507 = c[6]; 
Value P15_72508 = ({ const Value t171384[] = {K2_72501, a2_72502, x_72503, y_72504, m3_72505, line10_72507}; call(G.pen2_2236, undefined, t171384, uint32_t(6)); }); Value k_72509 = ({ const Value t171385 = get(a2_72502, NM(111), SITE(107877)); truthy(t171385) ? t171385 : Value(1.0); });
(void)({ const Value t171386 = P15_72508; ({ const Value t171387[] = {Value(0.0), Value((0.02 * num(k_72509))), Value((0.09 * num(k_72509))), Value((0.035 * num(k_72509))), ({ const Value t171388[] = {TX(11986)}; call(t_72506, undefined, t171388, uint32_t(1)); })}; invoke(t171386, NM(490), SITE(107878), t171387, uint32_t(5)); }); });
(void)({ const Value t171389 = P15_72508; ({ const Value t171390[] = {Value(0.01), Value((0.06 * num(k_72509))), Value((0.06 * num(k_72509))), Value((0.03 * num(k_72509))), ({ const Value t171391[] = {TX(11987)}; call(t_72506, undefined, t171391, uint32_t(1)); })}; invoke(t171389, NM(490), SITE(107879), t171390, uint32_t(5)); }); });
(void)({ const Value t171392 = P15_72508; ({ const Value t171393[] = {Value(0.0), Value((0.095 * num(k_72509))), Value((0.03 * num(k_72509))), Value((0.025 * num(k_72509))), ({ const Value t171394[] = {TX(11988)}; call(t_72506, undefined, t171394, uint32_t(1)); })}; invoke(t171392, NM(490), SITE(107880), t171393, uint32_t(5)); }); });
return undefined;
}
// herd 72590
Value w11792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_73154 = c[0]; Value dt_73155 = c[1]; Value s2_73156 = c[2]; Value v_73157 = c[3]; Value len3_73158 = c[4]; Value cars6_73159 = c[5]; Value honk_73160 = c[6]; 
(void)({ const Value t172759 = g_73154; const Value t172761 = get(t172759, NM(174), SITE(108816)); const Value t172762 = add(t172761, dt_73155); set(t172759, NM(174), t172762, SITE(108817)); t172762; });
const Value t172763 = g_73154; needObject(t172763); Value K2_73161 = get(t172763, NM(1204), SITE(108818)); double d_73162 = ({ double t172765 = ({ Value t172764 = get(g_73154, NM(103), SITE(108819)); (num(t172764) - num(get(g_73154, NM(295), SITE(108820)))); }); (t172765 - num(add(s2_73156, Value((num(len3_73158) / 2.0))))); });
if ((((std::fabs(d_73162) < 60.0) && (std::fabs(num(v_73157)) < 4.0)) || less(get(g_73154, NM(174), SITE(108821)), Value(150.0), 1))) {
(void)({ const bool t172766 = true; set(g_73154, NM(2226), Value(t172766), SITE(108822)); t172766; });
}
if (truthy(({ const Value t172767 = honk_73160; !truthy(t172767) ? t172767 : Value((std::fabs((num(get(g_73154, NM(103), SITE(108823))) - num(s2_73156))) < 160.0)); }))) {
(void)({ const bool t172769 = ({ const bool t172768 = true; set(g_73154, NM(1233), Value(t172768), SITE(108824)); t172768; }); set(g_73154, NM(2226), Value(t172769), SITE(108825)); t172769; });
}
if (truthy(get(g_73154, NM(2226), SITE(108826)))) {
(void)({ const Value t172770 = g_73154; const Value t172772 = get(t172770, NM(2227), SITE(108827)); const Value t172773 = add(t172772, Value((num(dt_73155) * (truthy(({ const Value t172774 = get(g_73154, NM(1233), SITE(108829)); !truthy(t172774) ? t172774 : honk_73160; })) ? 3.0 : (truthy(get(g_73154, NM(1233), SITE(108828))) ? 1.6 : 1.0))))); set(t172770, NM(2227), t172773, SITE(108830)); t172773; });
}
Value soon2_73163 = Value(function(w11793, "soon2", 2, {s2_73156, v_73157, len3_73158, cars6_73159, self}, 2));
double left_73164 = 0.0; bool ours3_73165 = false; bool other2_73166 = false;
Value all6_73167 = get(g_73154, NM(117), SITE(108831));
for (Walk t172775(all6_73167); t172775.next();) { Value q2_73177 = t172775.now();
{
Value want_73178 = (equal(get(q2_73177, NM(1230), SITE(108837)), TX(11856)) ? get(q2_73177, NM(522), SITE(108832)) : ((equal(get(q2_73177, NM(1230), SITE(108835)), TX(3021)) || equal(get(q2_73177, NM(1230), SITE(108836)), TX(3561))) ? get(q2_73177, NM(143), SITE(108833)) : get(q2_73177, NM(766), SITE(108834)))); double lane3_73179 = (({ double t172779 = std::fabs(({ Value t172778 = get(q2_73177, NM(522), SITE(108839)); (num(t172778) - G.OURS3_2262); })); (t172779 < G.CLEAR3_2265); }) ? 1.0 : (({ double t172777 = std::fabs(({ Value t172776 = get(q2_73177, NM(522), SITE(108838)); (num(t172776) - G.THEIRS2_2263); })); (t172777 < G.CLEAR3_2265); }) ? 2.0 : 0.0));
Value fast_73180 = Value(({ Value t172781 = get(K2_73161, NM(784), SITE(108840)); (num(t172781) * (truthy(({ const bool t172780 = equal(get(q2_73177, NM(1230), SITE(108841)), TX(3021)); !t172780 ? Value(t172780) : get(g_73154, NM(1233), SITE(108842)); })) ? 2.1 : 1.0)); })); Value goal_73181 = want_73178;
if (((equal(get(q2_73177, NM(1230), SITE(108843)), TX(11856)) && ({ Value t172782 = get(g_73154, NM(174), SITE(108844)); less(t172782, get(q2_73177, NM(81), SITE(108845)), 1); })) && !truthy(get(g_73154, NM(2226), SITE(108846))))) {
(void)({ const Value t172783 = TX(1797); set(q2_73177, NM(1230), t172783, SITE(108847)); t172783; });
}
if ((equal(get(q2_73177, NM(1230), SITE(108848)), TX(1797)) && (std::fabs(({ Value t172784 = get(q2_73177, NM(522), SITE(108849)); (num(t172784) - num(get(q2_73177, NM(766), SITE(108850)))); })) < 0.15))) {
(void)({ const Value t172785 = TX(509); set(q2_73177, NM(1230), t172785, SITE(108851)); t172785; });
}
if (((({ Value t172786 = get(g_73154, NM(2227), SITE(108852)); less(t172786, get(q2_73177, NM(1136), SITE(108853)), 1); }) && !equal(get(q2_73177, NM(1230), SITE(108854)), TX(3561))) && (!equal(get(q2_73177, NM(1230), SITE(108855)), TX(11856)) || less(get(g_73154, NM(123), SITE(108856)), Value(0.0), 0)))) {
(void)({ const Value t172787 = TX(3021); set(q2_73177, NM(1230), t172787, SITE(108857)); t172787; });
}
if ((equal(get(q2_73177, NM(1230), SITE(108858)), TX(3021)) && (std::fabs(({ Value t172788 = get(q2_73177, NM(522), SITE(108859)); (num(t172788) - num(get(q2_73177, NM(143), SITE(108860)))); })) < 0.2))) {
(void)({ const Value t172789 = TX(3561); set(q2_73177, NM(1230), t172789, SITE(108861)); t172789; });
}
Value a2_73182 = (({ double t172792 = std::fabs(({ Value t172791 = get(q2_73177, NM(522), SITE(108863)); (num(t172791) - G.OURS3_2262); })); (t172792 < (G.CLEAR3_2265 + 1.2)); }) ? ({ const Value t172790[] = {get(q2_73177, NM(481), SITE(108862)), Value(true)}; call(soon2_73163, undefined, t172790, uint32_t(2)); }) : Value(99.0)); Value b_73183 = (({ double t172795 = std::fabs(({ Value t172794 = get(q2_73177, NM(522), SITE(108865)); (num(t172794) - G.THEIRS2_2263); })); (t172795 < (G.CLEAR3_2265 + 1.2)); }) ? ({ const Value t172793[] = {get(q2_73177, NM(481), SITE(108864)), Value(false)}; call(soon2_73163, undefined, t172793, uint32_t(2)); }) : Value(99.0));
(void)({ const double t172796 = 0.0; set(q2_73177, NM(3062), Value(t172796), SITE(108866)); t172796; });
if (truthy(({ const bool t172798 = (Jmin(num(a2_73182), num(b_73183)) < 2.4); !t172798 ? Value(t172798) : ({ const double t172797 = lane3_73179; truthy(t172797) ? Value(t172797) : get(q2_73177, NM(1229), SITE(108867)); }); }))) {
{
(void)({ const double t172799 = 1.0; set(q2_73177, NM(3062), Value(t172799), SITE(108868)); t172799; });
(void)(fast_73180 = get(K2_73161, NM(563), SITE(108869)));
if (!truthy(get(q2_73177, NM(1229), SITE(108870)))) {
{
double T6_73188 = Jmin(num(a2_73182), num(b_73183));
(void)({ const Value t172804 = element(({ const Value t172802 = listed({Value((({ double t172800 = G.OURS3_2262; (t172800 - G.CLEAR3_2265); }) - 0.6)), Value(G.MID2_2266), Value((({ double t172801 = G.THEIRS2_2263; (t172801 + G.CLEAR3_2265); }) + 0.5))}); ({ const Value t172803[] = {Value(function(w11796, "", 2, {q2_73177, a2_73182, b_73183, K2_73161, Value(T6_73188)}, 2))}; invoke(t172802, NM(78), SITE(108871), t172803, uint32_t(1)); }); }), 0.0); set(q2_73177, NM(428), t172804, SITE(108872)); t172804; });
}
}
(void)(goal_73181 = get(q2_73177, NM(428), SITE(108873)));
(void)({ const double t172805 = 1.6; set(q2_73177, NM(1229), Value(t172805), SITE(108874)); t172805; });
}
} else {
if (truthy(get(q2_73177, NM(1229), SITE(108875)))) {
(void)(goal_73181 = get(q2_73177, NM(522), SITE(108876)));
} else {
if (({ Value t172806 = goal_73181; !equal(t172806, get(q2_73177, NM(522), SITE(108877))); })) {
{
double into2_73193 = (({ Value t172807 = goal_73181; less(t172807, get(q2_73177, NM(522), SITE(108878)), 1); }) ? 1.0 : (-1.0)); double stop1_73194 = ({ double t172808 = G.OURS3_2262; (t172808 - (into2_73193 * (G.CLEAR3_2265 + 0.4))); }); double stop2_73195 = ({ double t172809 = G.THEIRS2_2263; (t172809 - (into2_73193 * (G.CLEAR3_2265 + 0.1))); });
if (!truthy(lane3_73179)) {
{
if (((((((num(get(q2_73177, NM(522), SITE(108879))) - stop1_73194) * into2_73193) <= 0.05) && (((num(goal_73181) - stop1_73194) * into2_73193) > 0.0)) && (std::fabs((num(get(q2_73177, NM(522), SITE(108880))) - stop1_73194)) < 0.5)) && less(({ const Value t172810[] = {get(q2_73177, NM(481), SITE(108881)), Value(true)}; call(soon2_73163, undefined, t172810, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_73181 = get(q2_73177, NM(522), SITE(108882)));
}
if ((((into2_73193 < 0.0) && (std::fabs((num(get(q2_73177, NM(522), SITE(108883))) - stop2_73195)) < 0.5)) && less(({ const Value t172811[] = {get(q2_73177, NM(481), SITE(108884)), Value(false)}; call(soon2_73163, undefined, t172811, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_73181 = get(q2_73177, NM(522), SITE(108885)));
}
}
}
}
}
}
}
(void)({ const double t172813 = Jmax(0.0, (num(({ const Value t172812 = get(q2_73177, NM(1229), SITE(108886)); truthy(t172812) ? t172812 : Value(0.0); })) - num(dt_73155))); set(q2_73177, NM(1229), Value(t172813), SITE(108887)); t172813; });
double dz_73184 = ({ Value t172814 = goal_73181; (num(t172814) - num(get(q2_73177, NM(522), SITE(108888)))); }); double st6_73185 = Jmin(std::fabs(dz_73184), (({ Value t172815 = fast_73180; (num(t172815) * (truthy(get(q2_73177, NM(3062), SITE(108889))) ? 1.0 : 0.72)); }) * num(dt_73155)));
(void)({ const Value t172816 = q2_73177; const Value t172818 = get(t172816, NM(522), SITE(108890)); const Value t172819 = add(t172818, Value((Jsign(dz_73184) * st6_73185))); set(t172816, NM(522), t172819, SITE(108891)); t172819; });
bool on14_73186 = (st6_73185 > 0.00001);
if (on14_73186) {
{
double x_73196 = (truthy(get(q2_73177, NM(3062), SITE(108892))) ? (0.35 * st6_73185) : (0.9 * st6_73185));
(void)({ const Value t172820 = q2_73177; const Value t172822 = get(t172820, NM(481), SITE(108893)); const Value t172823 = add(t172822, Value((num(get(q2_73177, NM(370), SITE(108894))) * x_73196))); set(t172820, NM(481), t172823, SITE(108895)); t172823; });
(void)({ const Value t172824 = q2_73177; const Value t172826 = get(t172824, NM(302), SITE(108896)); const Value t172827 = add(t172826, Value((st6_73185 + x_73196))); set(t172824, NM(302), t172827, SITE(108897)); t172827; });
(void)({ const Value t172830 = ({ const Value t172829 = get(q2_73177, NM(3062), SITE(108898)); truthy(t172829) ? t172829 : ({ const Value t172828 = get(g_73154, NM(1233), SITE(108899)); !truthy(t172828) ? t172828 : get(K2_73161, NM(1231), SITE(108900)); }); }); set(q2_73177, NM(563), t172830, SITE(108901)); t172830; });
}
}
(void)({ const double t172832 = (truthy(({ const bool t172831 = on14_73186; !t172831 ? Value(t172831) : dt_73155; })) ? (st6_73185 / num(dt_73155)) : 0.0); set(q2_73177, NM(296), Value(t172832), SITE(108902)); t172832; });
(void)({ const bool t172833 = on14_73186; set(q2_73177, NM(220), Value(t172833), SITE(108903)); t172833; });
(void)({ const double t172836 = (truthy(get(q2_73177, NM(3062), SITE(108906))) ? Jmin(1.0, num(({ Value t172834 = get(q2_73177, NM(145), SITE(108904)); add(t172834, Value((num(dt_73155) * 7.0))); }))) : Jmax(0.0, ({ Value t172835 = get(q2_73177, NM(145), SITE(108905)); (num(t172835) - (num(dt_73155) * 4.0)); }))); set(q2_73177, NM(145), Value(t172836), SITE(108907)); t172836; });
if (!equal(get(q2_73177, NM(1230), SITE(108908)), TX(3561))) {
(left_73164 = (left_73164 + 1.0));
}

if (f11797(G.OURS3_2262, q2_73177)) {
(void)(ours3_73165 = true);
}
if (f11797(G.THEIRS2_2263, q2_73177)) {
(void)(other2_73166 = true);
}
}
}
if (truthy(get(g_73154, NM(1785), SITE(108909)))) {
{
Value m3_73198 = get(g_73154, NM(1785), SITE(108910)); double last4_73199 = (num(({ const Value t172837 = global(NM(14), SITE(108911)); ({ Arr* t172838 = array(1); spread(t172838, ({ const Value t172839 = all6_73167; ({ const Value t172840[] = {Value(function(w11798, "", 1, {}, 2))}; invoke(t172839, NM(16), SITE(108912), t172840, uint32_t(1)); }); })); const Value t172838r = invoke(t172837, NM(134), SITE(108913), t172838->a, uint32_t(t172838->n)); keep(t172838); t172838r; }); })) - 1.6); Value z_73200 = (truthy(get(g_73154, NM(2226), SITE(108918))) ? ({ const Value t172841[] = {Value((num(({ const Value t172842 = global(NM(14), SITE(108914)); ({ Arr* t172843 = array(1); spread(t172843, ({ const Value t172844 = all6_73167; ({ const Value t172845[] = {Value(function(w11799, "", 1, {}, 2))}; invoke(t172844, NM(16), SITE(108915), t172845, uint32_t(1)); }); })); const Value t172843r = invoke(t172842, NM(134), SITE(108916), t172843->a, uint32_t(t172843->n)); keep(t172843); t172843r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp4_264, undefined, t172841, uint32_t(3)); }) : get(m3_73198, NM(522), SITE(108917))); Value zz_73201 = ((({ double t172846 = std::fabs((num(z_73200) - G.OURS3_2262)); (t172846 < G.CLEAR3_2265); }) && less(({ const Value t172847[] = {Value(last4_73199), Value(true)}; call(soon2_73163, undefined, t172847, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_73200); Value dz_73202 = ({ const Value t172848[] = {Value((num(zz_73201) - num(get(m3_73198, NM(522), SITE(108919))))), Value(((-3.0) * num(dt_73155))), Value((3.0 * num(dt_73155)))}; call(G.clamp4_264, undefined, t172848, uint32_t(3)); }); Value dx_73203 = ({ const Value t172849[] = {Value((last4_73199 - num(get(m3_73198, NM(481), SITE(108920))))), Value(((-1.4) * num(dt_73155))), Value((1.4 * num(dt_73155)))}; call(G.clamp4_264, undefined, t172849, uint32_t(3)); });
(void)({ const Value t172850 = m3_73198; const Value t172852 = get(t172850, NM(522), SITE(108921)); const Value t172853 = add(t172852, dz_73202); set(t172850, NM(522), t172853, SITE(108922)); t172853; });
(void)({ const Value t172854 = m3_73198; const Value t172856 = get(t172854, NM(481), SITE(108923)); const Value t172857 = add(t172856, dx_73203); set(t172854, NM(481), t172857, SITE(108924)); t172857; });
(void)({ const Value t172858 = m3_73198; const Value t172860 = get(t172858, NM(302), SITE(108925)); const Value t172861 = add(t172860, Value((std::fabs(num(dz_73202)) + std::fabs(num(dx_73203))))); set(t172858, NM(302), t172861, SITE(108926)); t172861; });
(void)({ const bool t172862 = ((std::fabs(num(dz_73202)) + std::fabs(num(dx_73203))) > (0.2 * num(dt_73155))); set(m3_73198, NM(220), Value(t172862), SITE(108927)); t172862; });
if ((std::fabs(({ Value t172863 = get(m3_73198, NM(522), SITE(108928)); (num(t172863) - G.OURS3_2262); })) < 1.8)) {
(void)(ours3_73165 = true);
}
}
}
(void)({ const double t172864 = left_73164; set(g_73154, NM(12), Value(t172864), SITE(108929)); t172864; });
(void)({ const bool t172865 = ours3_73165; set(g_73154, NM(783), Value(t172865), SITE(108930)); t172865; });
(void)({ const bool t172866 = other2_73166; set(g_73154, NM(1727), Value(t172866), SITE(108931)); t172866; });
if (!truthy(left_73164)) {
(void)({ const bool t172867 = true; set(g_73154, NM(710), Value(t172867), SITE(108932)); t172867; });
}
return undefined;
}
// mouse 72957
Value w11861(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_2481;
}
// ink 74666
Value w11990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74062 = c[0]; 
const Value t174434 = get(q2_74062, NM(189), SITE(109779)); needObject(t174434); Value L5_74063 = get(t174434, NM(207), SITE(109780)); Value X_74064 = get(t174434, NM(481), SITE(109781)); Value t_74065 = get(t174434, NM(174), SITE(109782)); Value lay5_74066 = get(t174434, NM(1309), SITE(109783)); Value K2_74067 = get(t174434, NM(1204), SITE(109784)); Value grim_74068 = get(t174434, NM(1321), SITE(109785)); Value haze2_74069 = get(t174434, NM(612), SITE(109786)); Value k_74070 = get(q2_74062, NM(1072), SITE(109787)); Value el2_74071 = get(L5_74063, NM(547), SITE(109788)); const Value t174437 = listOf(({ const Value t174435 = L5_74063; ({ const Value t174436[] = {X_74064, Value((std::atan(num(t_74065)) / G.RAD5_2327)), lay5_74066}; invoke(t174435, NM(551), SITE(109789), t174436, uint32_t(3)); }); })); Value under13_74072 = element(t174437, 0.0); Value rim4_74073 = element(t174437, 1.0); Value sky3_74074 = ({ const Value t174438 = L5_74063; ({ const Value t174439[] = {X_74064, Value((std::atan(num(t_74065)) / G.RAD5_2327))}; invoke(t174438, NM(544), SITE(109790), t174439, uint32_t(2)); }); }); const Value t174440 = K2_74067; needObject(t174440); Value mixc18_74075 = get(t174440, NM(480), SITE(109791)); double cover3_74076 = ({ Value t174446 = ({ const Value t174441 = get(get(K2_74067, NM(504), SITE(109792)), NM(551), SITE(109793)); truthy(t174441) ? t174441 : Value(0.0); }); (num(t174446) * (1.0 - (0.5 * num(({ const Value t174442[] = {({ Value t174444; t174444 = ({ const Value t174445 = get(self, NM(329), SITE(109794)); if (t174445.none()) goto L174443; get(t174445, NM(60), SITE(109795)); }); L174443: t174444; })}; call(G.openOf_2323, undefined, t174442, uint32_t(1)); }))))); }); Value deck4_74077 = ({ const Value t174447[] = {Value(cover3_74076), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t174447, uint32_t(3)); });
(void)({ Value t174449 = get(self, NM(3177), SITE(109797)); ({ const Value t174448 = get(L5_74063, NM(126), SITE(109796)); set(t174449, NM(126), t174448, SITE(109798)); t174448; }); });
double sun_74078 = ({ double t174453 = ({ double t174452 = ({ Value t174451 = ({ const Value t174450[] = {el2_74071, Value(1.0), Value(15.0)}; call(G.ease_267, undefined, t174450, uint32_t(3)); }); (num(t174451) * (1.0 - num(get(L5_74063, NM(1255), SITE(109799))))); }); (t174452 * (1.0 - (0.62 * num(deck4_74077)))); }); (t174453 * (1.0 - (0.6 * num(grim_74068)))); }); double low9_74079 = ({ Value t174456 = ({ const Value t174454[] = {el2_74071, Value((-9.0)), Value((-2.0))}; call(G.ease_267, undefined, t174454, uint32_t(3)); }); (num(t174456) * (1.0 - num(({ const Value t174455[] = {el2_74071, Value(5.0), Value(16.0)}; call(G.ease_267, undefined, t174455, uint32_t(3)); })))); });
Value lit8_74080 = ({ const Value t174457[] = {rim4_74073, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_74070, NM(559), SITE(109800))) * sun_74078))}; call(mixc18_74075, undefined, t174457, uint32_t(3)); }); Value shade10_74081 = ({ const Value t174458[] = {({ const Value t174459[] = {under13_74072, sky3_74074, Value(0.35)}; call(mixc18_74075, undefined, t174459, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t174460 = ((0.34 * num(get(L5_74063, NM(502), SITE(109801)))) * (1.0 - low9_74079)); (t174460 * (equal(k_74070, get(G.LOOK6_2344, NM(3189), SITE(109802))) ? 0.3 : 1.0)); }))}; call(mixc18_74075, undefined, t174458, uint32_t(3)); }); Value mid6_74082 = ({ const Value t174461[] = {under13_74072, lit8_74080, Value(0.52)}; call(mixc18_74075, undefined, t174461, uint32_t(3)); });
if ((less(get(L5_74063, NM(549), SITE(109803)), Value(0.0), 1) && !equal(k_74070, get(G.LOOK6_2344, NM(3189), SITE(109804))))) {
(void)(shade10_74081 = ({ const Value t174462[] = {shade10_74081, get(L5_74063, NM(104), SITE(109805)), Value((0.42 * num(get(L5_74063, NM(549), SITE(109806)))))}; call(mixc18_74075, undefined, t174462, uint32_t(3)); }));
}
if (less(grim_74068, Value(0.0), 1)) {
{
(void)(shade10_74081 = ({ const Value t174463[] = {shade10_74081, ({ const Value t174464[] = {get(L5_74063, NM(104), SITE(109807)), get(L5_74063, NM(13), SITE(109808)), Value(0.5)}; call(mixc18_74075, undefined, t174464, uint32_t(3)); }), Value((0.62 * num(grim_74068)))}; call(mixc18_74075, undefined, t174463, uint32_t(3)); }));
(void)(mid6_74082 = ({ const Value t174465[] = {mid6_74082, shade10_74081, Value((0.55 * num(grim_74068)))}; call(mixc18_74075, undefined, t174465, uint32_t(3)); }));
(void)(lit8_74080 = ({ const Value t174466[] = {lit8_74080, mid6_74082, Value((0.3 * num(grim_74068)))}; call(mixc18_74075, undefined, t174466, uint32_t(3)); }));
}
}
if (equal(get(q2_74062, NM(83), SITE(109809)), TX(1809))) {
{
(void)(shade10_74081 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid6_74082 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit8_74080 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_74062, NM(83), SITE(109810)), TX(1801))) {
{
Value base11_74095 = ({ const Value t174467[] = {({ const Value t174468[] = {get(L5_74063, NM(506), SITE(109811)), get(L5_74063, NM(57), SITE(109812)), Value((0.4 * (1.0 - num(({ const Value t174469[] = {el2_74071, Value((-2.0)), Value(5.0)}; call(G.ease_267, undefined, t174469, uint32_t(3)); })))))}; call(mixc18_74075, undefined, t174468, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L5_74063, NM(502), SITE(109813))))))}; call(mixc18_74075, undefined, t174467, uint32_t(3)); });
(void)(shade10_74081 = ({ const Value t174470[] = {base11_74095, get(L5_74063, NM(57), SITE(109814)), Value(0.35)}; call(mixc18_74075, undefined, t174470, uint32_t(3)); }));
(void)(mid6_74082 = base11_74095);
(void)(lit8_74080 = ({ const Value t174471[] = {base11_74095, rim4_74073, Value(0.3)}; call(mixc18_74075, undefined, t174471, uint32_t(3)); }));
}
}
if ((equal(k_74070, get(G.LOOK6_2344, NM(1807), SITE(109815))) && equal(lay5_74066, Value(0.0)))) {
{
double gone2_74096 = ({ Value t174474 = ({ const Value t174472[] = {Value((-num(el2_74071))), Value(0.3), Value(2.2)}; call(G.ease_267, undefined, t174472, uint32_t(3)); }); (num(t174474) * (1.0 - num(({ const Value t174473[] = {Value((-num(el2_74071))), Value(6.0), Value(10.0)}; call(G.ease_267, undefined, t174473, uint32_t(3)); })))); }); Value blue2_74097 = ({ const Value t174475[] = {({ const Value t174476[] = {sky3_74074, get(L5_74063, NM(13), SITE(109816)), Value(0.55)}; call(mixc18_74075, undefined, t174476, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc18_74075, undefined, t174475, uint32_t(3)); });
if ((gone2_74096 > 0.0)) {
{
(void)(shade10_74081 = ({ const Value t174477[] = {shade10_74081, blue2_74097, Value((0.82 * gone2_74096))}; call(mixc18_74075, undefined, t174477, uint32_t(3)); }));
(void)(mid6_74082 = ({ const Value t174478[] = {mid6_74082, blue2_74097, Value((0.7 * gone2_74096))}; call(mixc18_74075, undefined, t174478, uint32_t(3)); }));
(void)(lit8_74080 = ({ const Value t174479[] = {lit8_74080, blue2_74097, Value((0.34 * gone2_74096))}; call(mixc18_74075, undefined, t174479, uint32_t(3)); }));
}
}
}
}
if (equal(k_74070, get(G.LOOK6_2344, NM(3190), SITE(109817)))) {
{
double dusk5_74098 = (low9_74079 * (1.0 - num(get(L5_74063, NM(549), SITE(109818)))));
(void)(shade10_74081 = ({ const Value t174480[] = {({ const Value t174481[] = {sky3_74074, get(L5_74063, NM(13), SITE(109819)), Value(0.5)}; call(mixc18_74075, undefined, t174481, uint32_t(3)); }), ({ const Value t174482[] = {listed({Value(84.0), Value(94.0), Value(108.0)}), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(Jmax(num(grim_74068), num(({ const Value t174483[] = {({ const Value t174484 = get(get(K2_74067, NM(504), SITE(109820)), NM(542), SITE(109821)); truthy(t174484) ? t174484 : Value(0.0); }), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t174483, uint32_t(3)); }))))}; call(mixc18_74075, undefined, t174482, uint32_t(3)); }), Value(({ double t174486 = ((0.84 * num(get(L5_74063, NM(502), SITE(109822)))) * (1.0 - (0.35 * dusk5_74098))); (t174486 * (1.0 - (0.55 * num(({ const Value t174485 = get(L5_74063, NM(486), SITE(109823)); truthy(t174485) ? t174485 : Value(0.0); }))))); }))}; call(mixc18_74075, undefined, t174480, uint32_t(3)); }));
if ((dusk5_74098 > 0.0)) {
(void)(shade10_74081 = ({ const Value t174487[] = {shade10_74081, ({ const Value t174488[] = {get(L5_74063, NM(13), SITE(109824)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc18_74075, undefined, t174488, uint32_t(3)); }), Value((0.7 * dusk5_74098))}; call(mixc18_74075, undefined, t174487, uint32_t(3)); }));
}
if (less(get(L5_74063, NM(549), SITE(109825)), Value(0.0), 1)) {
(void)(shade10_74081 = ({ const Value t174489[] = {shade10_74081, get(L5_74063, NM(104), SITE(109826)), Value((0.5 * num(get(L5_74063, NM(549), SITE(109827)))))}; call(mixc18_74075, undefined, t174489, uint32_t(3)); }));
}
(void)(lit8_74080 = ({ const Value t174490[] = {rim4_74073, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L5_74063, NM(502), SITE(109828)))) * (1.0 - dusk5_74098)))}; call(mixc18_74075, undefined, t174490, uint32_t(3)); }));
(void)(mid6_74082 = ({ const Value t174491[] = {shade10_74081, lit8_74080, Value(0.36)}; call(mixc18_74075, undefined, t174491, uint32_t(3)); }));
if (less(grim_74068, Value(0.0), 1)) {
{
(void)(mid6_74082 = ({ const Value t174492[] = {mid6_74082, shade10_74081, Value((0.4 * num(grim_74068)))}; call(mixc18_74075, undefined, t174492, uint32_t(3)); }));
(void)(lit8_74080 = ({ const Value t174493[] = {lit8_74080, mid6_74082, Value((0.55 * num(grim_74068)))}; call(mixc18_74075, undefined, t174493, uint32_t(3)); }));
}
}
}
}
if (equal(k_74070, get(G.LOOK6_2344, NM(1275), SITE(109829)))) {
{
Value dark5_74099 = ({ const Value t174494[] = {({ const Value t174495[] = {sky3_74074, get(L5_74063, NM(13), SITE(109830)), Value(0.5)}; call(mixc18_74075, undefined, t174495, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L5_74063, NM(502), SITE(109831)))) * (1.0 - (0.5 * low9_74079))))}; call(mixc18_74075, undefined, t174494, uint32_t(3)); });
(void)(shade10_74081 = (less(get(L5_74063, NM(549), SITE(109834)), Value(0.0), 1) ? ({ const Value t174496[] = {dark5_74099, get(L5_74063, NM(104), SITE(109832)), Value((0.5 * num(get(L5_74063, NM(549), SITE(109833)))))}; call(mixc18_74075, undefined, t174496, uint32_t(3)); }) : dark5_74099));
(void)(mid6_74082 = ({ const Value t174497[] = {shade10_74081, sky3_74074, Value(0.42)}; call(mixc18_74075, undefined, t174497, uint32_t(3)); }));
(void)(lit8_74080 = ({ const Value t174498[] = {sky3_74074, rim4_74073, Value((0.25 * num(get(L5_74063, NM(502), SITE(109835)))))}; call(mixc18_74075, undefined, t174498, uint32_t(3)); }));
}
}
if ((less(haze2_74069, Value(0.0), 1) && !equal(get(q2_74062, NM(83), SITE(109836)), TX(1809)))) {
{
(void)(shade10_74081 = ({ const Value t174499[] = {shade10_74081, sky3_74074, haze2_74069}; call(mixc18_74075, undefined, t174499, uint32_t(3)); }));
(void)(mid6_74082 = ({ const Value t174500[] = {mid6_74082, sky3_74074, haze2_74069}; call(mixc18_74075, undefined, t174500, uint32_t(3)); }));
(void)(lit8_74080 = ({ const Value t174501[] = {lit8_74080, sky3_74074, Value((num(haze2_74069) * 0.8))}; call(mixc18_74075, undefined, t174501, uint32_t(3)); }));
}
}
Value T6_74083 = get(self, NM(3180), SITE(109837)); double crisp_74084 = (sun_74078 * (equal(k_74070, get(G.LOOK6_2344, NM(1807), SITE(109840))) ? 0.55 : (equal(k_74070, get(G.LOOK6_2344, NM(136), SITE(109839))) ? 0.7 : (equal(k_74070, get(G.LOOK6_2344, NM(775), SITE(109838))) ? 0.45 : 0.0))));
{ double i_74100 = 0.0;
for (; (i_74100 < 256.0); (i_74100 = (i_74100 + 1.0))) {
{
double u_74101 = (i_74100 / 255.0);
(void)(u_74101 = ({ double t174505 = u_74101; (t174505 + ((({ Value t174504 = ({ const Value t174503[] = {Value(u_74101), Value(0.16), Value(0.72)}; call(G.ease_267, undefined, t174503, uint32_t(3)); }); (num(t174504) - u_74101); }) * 0.85) * crisp_74084)); }));
double a2_74102 = ((u_74101 < 0.5) ? (u_74101 * 2.0) : ((u_74101 * 2.0) - 1.0)); Value p_74103 = ((u_74101 < 0.5) ? shade10_74081 : mid6_74082); Value r4_74104 = ((u_74101 < 0.5) ? mid6_74082 : lit8_74080);
{ double e2_74105 = 0.0;
for (; (e2_74105 < 3.0); (e2_74105 = (e2_74105 + 1.0))) {
(void)({ double t174511 = ({ double t174509 = (i_74100 * 3.0); (t174509 + e2_74105); }); ({ const Value t174510 = ({ Value t174508 = element(p_74103, e2_74105); add(t174508, Value((({ Value t174507 = element(r4_74104, e2_74105); (num(t174507) - num(element(p_74103, e2_74105))); }) * a2_74102))); }); put(T6_74083, Value(t174511), t174510); t174510; }); });
} }
}
} }
Value o_74085 = ((less(get(L5_74063, NM(549), SITE(109845)), Value(0.6), 1) && less(get(L5_74063, NM(548), SITE(109846)), Value(0.05), 1)) ? get(get(K2_74067, NM(544), SITE(109841)), NM(548), SITE(109842)) : get(get(K2_74067, NM(544), SITE(109843)), NM(501), SITE(109844))); double e_74086 = Jmax((-0.12), num(get(o_74085, NM(547), SITE(109847)))); double d_74087 = ({ double t174513 = ({ Value t174512 = get(o_74085, NM(550), SITE(109848)); (num(t174512) - num(get(K2_74067, NM(545), SITE(109849)))); }); (t174513 - num((truthy(get(get(K2_74067, NM(268), SITE(109850)), NM(15), SITE(109851))) ? X_74064 : Value(std::atan(num(X_74064)))))); }); double up6_74088 = std::sin(e_74086); Value fire4_74089 = (truthy(get(L5_74063, NM(1326), SITE(109853))) ? element(get(L5_74063, NM(1326), SITE(109852)), lay5_74066) : Value(0.0));
double lx2_74090 = ((std::sin(d_74087) * std::cos(e_74086)) * 1.1); double ly2_74091 = ({ double t174516 = ((up6_74088 * 1.15) + (0.24 * (1.0 - num(fire4_74089)))); (t174516 - ({ double t174515 = (0.1 * num(fire4_74089)); (t174515 * (1.0 - num(({ const Value t174514[] = {el2_74071, Value((-1.0)), Value(3.0)}; call(G.ease_267, undefined, t174514, uint32_t(3)); })))); })); }); double lz_74092 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_74087))));
double l_74093 = ({ const double t174517 = Jhypot({lx2_74090, ly2_74091, lz_74092}); truthy(t174517) ? t174517 : 1.0; }); double flat12_74094 = (1.0 - (0.5 * num(deck4_74077)));
(void)({ const Value t174526 = made(SHAPE(1849), {({ const Value t174518 = get(get(q2_74062, NM(189), SITE(109854)), NM(265), SITE(109855)); !t174518.none() ? t174518 : Value(0.4); }), Value((lx2_74090 / l_74093)), Value((ly2_74091 / l_74093)), Value((lz_74092 / l_74093)), Value(({ Value t174520 = get(k_74070, NM(459), SITE(109856)); (num(t174520) * num(({ const Value t174519[] = {Value(1.0), Value(0.55), fire4_74089}; call(G.mix3_265, undefined, t174519, uint32_t(3)); }))); })), Value(({ Value t174521 = get(k_74070, NM(1252), SITE(109857)); (num(t174521) - (0.1 * num(grim_74068))); })), Value(({ double t174524 = (num(get(k_74070, NM(886), SITE(109858))) * flat12_74094); (t174524 * num(({ const Value t174522[] = {Value(0.45), Value(1.0), Value(({ Value t174523 = get(L5_74063, NM(502), SITE(109859)); Jmax(num(t174523), num(get(L5_74063, NM(548), SITE(109860)))); }))}; call(G.mix3_265, undefined, t174522, uint32_t(3)); }))); })), Value(({ double t174525 = (num(get(k_74070, NM(68), SITE(109861))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_74087))))); (t174525 * (1.0 - num(deck4_74077))); }))}); set(self, NM(1870), t174526, SITE(109862)); t174526; });
return undefined;
}
// function 76706
Value w12117(const Call& c) { (void)c;   const Value K2_74702 = c.fn->held_()[0];  Value i_74710 = c[0]; 
return Value((equal(get(i_74710, NM(83), SITE(111744)), TX(54)) && (std::fabs(({ Value t176797 = get(i_74710, NM(103), SITE(111745)); (num(t176797) - num(get(K2_74702, NM(1077), SITE(111746)))); })) < 95.0)));
}
// function 77413
Value w12176(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_75235 = c.fn->held_()[0]; const Value world_75236 = c.fn->held_()[1]; const Value o_75247 = c.fn->held_()[2]; const Value z_75248 = c.fn->held_()[3]; const Value time_75239 = c.fn->held_()[4]; const Value c2_75229 = c.fn->held_()[5]; const Value x_75250 = c.fn->held_()[6]; const double m3_75249 = num(c.fn->held_()[7]); const double big4_75251 = num(c.fn->held_()[8]); const Value cloud3_75245 = c.fn->held_()[9]; const double a2_75252 = num(c.fn->held_()[10]);   
Value y_75253 = ({ const Value t177875[] = {({ const Value t177876 = world_75236; ({ const Value t177877[] = {get(o_75247, NM(103), SITE(112701))}; invoke(t177876, NM(42), SITE(112702), t177877, uint32_t(1)); }); }), z_75248}; call(PY_75235, undefined, t177875, uint32_t(2)); });
{ double j_75254 = 0.0;
for (; (j_75254 < 4.0); (j_75254 = (j_75254 + 1.0))) {
{
Value go4_75255 = ({ double t177882 = ({ double t177880 = (num(time_75239) * 2.0); (t177880 * (0.8 + (0.4 * num(({ const Value t177879[] = {Value(j_75254), Value(91.0)}; call(G.hash_268, undefined, t177879, uint32_t(2)); }))))); }); add(Value(t177882), ({ const Value t177881[] = {Value(j_75254), Value(92.0)}; call(G.hash_268, undefined, t177881, uint32_t(2)); })); }); Value u_75256 = ({ const Value t177883[] = {go4_75255}; call(G.frac2_2411, undefined, t177883, uint32_t(1)); }); Value w_75257 = ({ const Value t177884[] = {Value(j_75254), Value(93.0), Value(std::floor(num(go4_75255)))}; call(G.hash_268, undefined, t177884, uint32_t(3)); });
(void)({ double t177888 = (num(x_75250) - (({ Value t177885 = get(o_75247, NM(370), SITE(112703)); (num(t177885) * (0.6 + ((num(u_75256) * num(get(o_75247, NM(296), SITE(112704)))) * 0.16))); }) * m3_75249)); double t177889 = (num(y_75253) - ((({ double t177886 = (0.15 + (0.2 * num(w_75257))); (t177886 + ((0.4 + (0.6 * num(w_75257))) * num(u_75256))); }) * m3_75249) * big4_75251)); double t177890 = ((({ double t177887 = (0.55 + (0.5 * num(w_75257))); (t177887 + (num(add(Value(1.2), w_75257)) * num(u_75256))); }) * m3_75249) * big4_75251); double t177891 = (((0.5 + (0.8 * num(u_75256))) * m3_75249) * big4_75251); f2046(c2_75229, Value(t177888), Value(t177889), Value(t177890), Value(t177891), cloud3_75245, Value(((0.42 * (1.0 - num(u_75256))) * a2_75252))); });
}
} }
return undefined;
}
// C7 78926
Value f12340(Value a2_76199, Value b_76200, bool late3_76196) { 
return (late3_76196 ? b_76200 : a2_76199);
}
// pipesOf2 79101
Value w12363(const Call& c) { Globals& G = *now_; (void)c;     Value place9_76272 = c[0]; 
return ({ const Value t180010 = ({ const Value t180009 = element(G.OUT2_2516, place9_76272); !truthy(t180009) ? t180009 : ({ Value t180008 = G.STUBS_2521; element(t180008, element(element(G.OUT2_2516, place9_76272), 0.0)); }); }); truthy(t180010) ? t180010 : get(element(G.ART2_708, place9_76272), NM(313), SITE(114099)); });
}
// orange 79230
Value w12380(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76332 = c[0]; 
Value out10_76334 = Value(array()); double n3_76335 = 26.0; double wide4_76336 = (0.47 + (0.05 * num(f12381(1.0, s2_76332)))); double tilt2_76337 = (0.06 * (num(f12381(2.0, s2_76332)) - 0.5));
{ double i_76340 = 0.0;
for (; (i_76340 <= n3_76335); (i_76340 = (i_76340 + 1.0))) {
{
double a2_76341 = (M_PI * (1.19 - ((1.38 * i_76340) / n3_76335))); double k_76342 = ({ double t180084 = (1.0 + (0.1 * (num(f12381((10.0 + i_76340), s2_76332)) - 0.5))); (t180084 - (truthy(double(i32(i_76340) & i32(1.0))) ? 0.05 : 0.0)); });
(void)({ const Value t180085 = out10_76334; ({ const Value t180086[] = {listed({Value((((std::cos(a2_76341) * wide4_76336) * k_76342) + (tilt2_76337 * std::sin(a2_76341)))), Value((0.47 + ((std::sin(a2_76341) * (((a2_76341 > M_PI) || (a2_76341 < 0.0)) ? 0.52 : 0.52)) * k_76342)))})}; invoke(t180085, NM(2), SITE(114116), t180086, uint32_t(1)); }); });
}
} }
{ double i_76343 = 1.0;
for (; (i_76343 < 9.0); (i_76343 = (i_76343 + 1.0))) {
(void)({ const Value t180088 = out10_76334; ({ const Value t180089[] = {listed({({ const Value t180090[] = {element(element(out10_76334, n3_76335), 0.0), element(element(out10_76334, 0.0), 0.0), Value((i_76343 / 9.0))}; call(G.mix3_265, undefined, t180090, uint32_t(3)); }), Value(({ double t180092 = ({ double t180091 = (0.145 + (0.075 * num(f12381((40.0 + i_76343), s2_76332)))); (t180091 + (truthy(double(i32(i_76343) & i32(1.0))) ? 0.03 : 0.0)); }); (t180092 + (0.03 * std::sin(((M_PI * i_76343) / 9.0)))); }))})}; invoke(t180088, NM(2), SITE(114117), t180089, uint32_t(1)); }); });
} }
Value wood5_76338 = listed({({ const Value t180093[] = {Value((0.03 * (num(f12381(3.0, s2_76332)) - 0.5))), Value(0.0), Value(0.0), Value(0.3), Value(0.034), Value(0.026)}; call(G.pole_2535, undefined, t180093, uint32_t(6)); })});
return made(SHAPE(1877), {({ Arr* t180094 = array(2); spread(t180094, wood5_76338); t180094->push(out10_76334); Value{t180094}; }), wood5_76338});
}
// near42 80672
Value w12447(const Call& c) { Globals& G = *now_; (void)c;     Value X_76758 = c[0]; Value x_76759 = c[1]; Value w_76760 = c[2]; 
Value n3_76761 = lengthOf(X_76758, SITE(114658));
(void)(x_76759 = ({ const Value t180831[] = {x_76759, element(X_76758, 0.0), element(X_76758, (num(n3_76761) - 1.0))}; call(G.clamp4_264, undefined, t180831, uint32_t(3)); }));
double i_76762 = 0.0;
while ((({ double t180832 = i_76762; (t180832 < (num(n3_76761) - 2.0)); }) && ({ Value t180833 = x_76759; less(t180833, element(X_76758, (i_76762 + 1.0)), 1); }))) {
(i_76762 = (i_76762 + 1.0));
}
double h4_76763 = ({ Value t180834 = element(X_76758, (i_76762 + 1.0)); (num(t180834) - num(element(X_76758, i_76762))); }); double t_76764 = (({ Value t180835 = x_76759; (num(t180835) - num(element(X_76758, i_76762))); }) / h4_76763); double t2_76765 = (t_76764 * t_76764); double t3_76766 = (t2_76765 * t_76764); double a2_76767 = (((2.0 * t3_76766) - (3.0 * t2_76765)) + 1.0); double b_76768 = ((t3_76766 - (2.0 * t2_76765)) + t_76764); double c2_76769 = (((-2.0) * t3_76766) + (3.0 * t2_76765)); double d_76770 = (t3_76766 - t2_76765);
(void)({ const double t180837 = ({ const double t180836 = 0.0; put(w_76760, Value(3.0), Value(t180836)); t180836; }); put(w_76760, Value(0.0), Value(t180837)); t180837; });
(void)({ const double t180838 = a2_76767; put(w_76760, Value(1.0), Value(t180838)); t180838; });
(void)({ const double t180839 = c2_76769; put(w_76760, Value(2.0), Value(t180839)); t180839; });
double p_76771 = ((i_76762 > 0.0) ? (h4_76763 / ({ Value t180840 = element(X_76758, (i_76762 + 1.0)); (num(t180840) - num(element(X_76758, (i_76762 - 1.0)))); })) : 0.0); double q2_76772 = (({ double t180842 = i_76762; (t180842 < (num(n3_76761) - 2.0)); }) ? (h4_76763 / ({ Value t180841 = element(X_76758, (i_76762 + 2.0)); (num(t180841) - num(element(X_76758, i_76762))); })) : 0.0);
if (truthy(p_76771)) {
{
(void)({ const Value t180843 = w_76760; const Value t180844 = Value(0.0); const Value t180845 = element(t180843, t180844); const double t180846 = (num(t180845) - (b_76768 * p_76771)); put(t180843, t180844, Value(t180846)); t180846; });
(void)({ const Value t180847 = w_76760; const Value t180848 = Value(2.0); const Value t180849 = element(t180847, t180848); const Value t180850 = add(t180849, Value((b_76768 * p_76771))); put(t180847, t180848, t180850); t180850; });
}
} else {
{
(void)({ const Value t180851 = w_76760; const Value t180852 = Value(1.0); const Value t180853 = element(t180851, t180852); const double t180854 = (num(t180853) - b_76768); put(t180851, t180852, Value(t180854)); t180854; });
(void)({ const Value t180855 = w_76760; const Value t180856 = Value(2.0); const Value t180857 = element(t180855, t180856); const Value t180858 = add(t180857, Value(b_76768)); put(t180855, t180856, t180858); t180858; });
}
}
if (truthy(q2_76772)) {
{
(void)({ const Value t180859 = w_76760; const Value t180860 = Value(1.0); const Value t180861 = element(t180859, t180860); const double t180862 = (num(t180861) - (d_76770 * q2_76772)); put(t180859, t180860, Value(t180862)); t180862; });
(void)({ const Value t180863 = w_76760; const Value t180864 = Value(3.0); const Value t180865 = element(t180863, t180864); const Value t180866 = add(t180865, Value((d_76770 * q2_76772))); put(t180863, t180864, t180866); t180866; });
}
} else {
{
(void)({ const Value t180867 = w_76760; const Value t180868 = Value(1.0); const Value t180869 = element(t180867, t180868); const double t180870 = (num(t180869) - d_76770); put(t180867, t180868, Value(t180870)); t180870; });
(void)({ const Value t180871 = w_76760; const Value t180872 = Value(2.0); const Value t180873 = element(t180871, t180872); const Value t180874 = add(t180873, Value(d_76770)); put(t180871, t180872, t180874); t180874; });
}
}
return Value(i_76762);
}
// function 80756
Value w12457(const Call& c) { (void)c;     Value r4_76805 = c[0]; 
return element(r4_76805, 0.0);
}
// function 81349
Value w12488(const Call& c) { (void)c;   const Value turn8_76914 = c.fn->held_()[0]; const Value X_76916 = c.fn->held_()[1]; const Value paint4_76915 = c.fn->held_()[2];   
return ({ const Value t181221[] = {X_76916, paint4_76915}; call(turn8_76914, undefined, t181221, uint32_t(2)); });
}
// gorge 81611
Value w12493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_76926 = c[0]; Value X_76927 = c[1]; Value z_76928 = c[2]; Value side8_76929 = c[3]; 
double id_76930 = double(i32(num(get(b_76926, NM(103), SITE(114908)))) | i32(0.0)); double half6_76931 = ({ double t181252 = (num(get(b_76926, NM(85), SITE(114909))) / 2.0); (t181252 + ((num(z_76928) - 60.0) * 0.06)); });
if (({ double t181254 = std::fabs((num(X_76927) - (num(({ Value t181253 = get(b_76926, NM(103), SITE(114910)); add(t181253, get(b_76926, NM(101), SITE(114911))); })) / 2.0))); (t181254 > (((half6_76931 * 2.3) + (0.5 * num(z_76928))) + 70.0)); })) {
return Value(0.0);
}
double sg_76932 = (less(side8_76929, Value(0.0), 1) ? 20.0 : 0.0); Value zz_76933 = (less(side8_76929, Value(0.0), 1) ? Value((num(z_76928) - 13.0)) : z_76928);
Value T6_76934 = ({ const Value t181256 = self; Value t181255 = get(t181256, NM(3268), SITE(114912)); if (!truthy(t181255)) { t181255 = construct(global(NM(653), SITE(114914)), nullptr, uint32_t(0)); set(t181256, NM(3268), t181255, SITE(114913)); } t181255; }); Value t_76935 = ({ const Value t181257 = T6_76934; ({ const Value t181258[] = {Value(({ double t181259 = ((id_76930 * 2.0) + (less(side8_76929, Value(0.0), 1) ? 1.0 : 0.0)); (t181259 + (truthy(side8_76929) ? 0.0 : 0.5)); }))}; invoke(t181257, NM(75), SITE(114915), t181258, uint32_t(1)); }); });
if (!truthy(t_76935)) {
{
if (less(get(T6_76934, NM(111), SITE(114916)), Value(40.0), 1)) {
(void)({ const Value t181260 = T6_76934; invoke(t181260, NM(478), SITE(114917), nullptr, uint32_t(0)); });
}
(void)({ const Value t181261 = T6_76934; ({ const Value t181262[] = {Value(({ double t181263 = ((id_76930 * 2.0) + (less(side8_76929, Value(0.0), 1) ? 1.0 : 0.0)); (t181263 + (truthy(side8_76929) ? 0.0 : 0.5)); })), (t_76935 = Value(array()))}; invoke(t181261, NM(76), SITE(114918), t181262, uint32_t(2)); }); });
}
}
Value u_76936 = (less(z_76928, Value(400.0), 0) ? z_76928 : Value((400.0 + ((num(z_76928) - 400.0) / 6.0)))); double i_76937 = std::floor(num(u_76936)); Value g0_76938 = ({ const Value t181265 = t_76935; const Value t181266 = Value(i_76937); Value t181264 = element(t181265, t181266); if (!truthy(t181264)) { t181264 = ({ const Value t181267 = self; ({ const Value t181268[] = {b_76926, Value(((i_76937 < 400.0) ? i_76937 : (400.0 + ((i_76937 - 400.0) * 6.0)))), side8_76929}; invoke(t181267, NM(3269), SITE(114919), t181268, uint32_t(3)); }); }); put(t181265, t181266, t181264); } t181264; }); Value g1_76939 = ({ const Value t181270 = t_76935; const Value t181271 = Value((i_76937 + 1.0)); Value t181269 = element(t181270, t181271); if (!truthy(t181269)) { t181269 = ({ const Value t181272 = self; ({ const Value t181273[] = {b_76926, Value((((i_76937 + 1.0) < 400.0) ? (i_76937 + 1.0) : (400.0 + ((i_76937 - 399.0) * 6.0)))), side8_76929}; invoke(t181272, NM(3269), SITE(114920), t181273, uint32_t(3)); }); }); put(t181270, t181271, t181269); } t181269; }); double w_76940 = (num(u_76936) - i_76937); double dx_76941 = ({ double t181276 = (num(X_76927) - (num(({ Value t181274 = get(b_76926, NM(103), SITE(114921)); add(t181274, get(b_76926, NM(101), SITE(114922))); })) / 2.0)); (t181276 - num(({ const Value t181275[] = {element(g0_76938, 0.0), element(g1_76939, 0.0), Value(w_76940)}; call(G.mix3_265, undefined, t181275, uint32_t(3)); }))); }); double e_76942 = ((dx_76941 < 0.0) ? 1.0 : 4.0);
Value wide4_76943 = ({ const Value t181277[] = {element(g0_76938, e_76942), element(g1_76939, e_76942), Value(w_76940)}; call(G.mix3_265, undefined, t181277, uint32_t(3)); }); Value floor9_76944 = ({ const Value t181278[] = {element(g0_76938, (e_76942 + 1.0)), element(g1_76939, (e_76942 + 1.0)), Value(w_76940)}; call(G.mix3_265, undefined, t181278, uint32_t(3)); }); Value pow_76945 = ({ const Value t181279[] = {element(g0_76938, (e_76942 + 2.0)), element(g1_76939, (e_76942 + 2.0)), Value(w_76940)}; call(G.mix3_265, undefined, t181279, uint32_t(3)); }); double n3_76946 = ((1730.0 + ((dx_76941 < 0.0) ? 0.0 : 10.0)) + sg_76932); double lz_76947 = std::log(Jmax(20.0, num(zz_76933))); Value near14_76948 = ({ const Value t181280[] = {zz_76933, Value(32.0), Value(52.0)}; call(G.ease_267, undefined, t181280, uint32_t(3)); }); double t__76949 = (1.0 - ((std::fabs(dx_76941) + ({ Value t181285 = ({ const Value t181281[] = {zz_76933, Value(35.0), Value(42.0)}; call(G.ease_267, undefined, t181281, uint32_t(3)); }); (num(t181285) * ({ double t181284 = (2.8 * num(({ const Value t181282[] = {Value(id_76930), Value((n3_76946 + 18.0)), Value((num(zz_76933) / 13.0))}; call(G.noise_269, undefined, t181282, uint32_t(3)); }))); (t181284 + (1.7 * num(({ const Value t181283[] = {Value(id_76930), Value((n3_76946 + 19.0)), Value((num(zz_76933) / 5.5))}; call(G.noise_269, undefined, t181283, uint32_t(3)); })))); })); })) / num(wide4_76943))); double lip_76950 = ((less(get(b_76926, NM(693), SITE(114924)), Value(15.0), 0) || equal(get(get(get(self, NM(4), SITE(114925)), NM(104), SITE(114926)), NM(80), SITE(114927)), TX(48))) ? 0.0 : ({ double t181291 = ({ double t181290 = ({ Value t181288 = ({ const Value t181286[] = {zz_76933, Value(37.0), Value(43.0)}; call(G.ease_267, undefined, t181286, uint32_t(3)); }); (num(t181288) * (1.0 - num(({ const Value t181287[] = {zz_76933, Value(150.0), Value(230.0)}; call(G.ease_267, undefined, t181287, uint32_t(3)); })))); }); (t181290 * Jmax(0.0, (0.8 + (4.6 * num(({ const Value t181289[] = {Value(id_76930), Value((n3_76946 + 20.0)), Value((num(zz_76933) / 10.0))}; call(G.noise_269, undefined, t181289, uint32_t(3)); })))))); }); (t181291 / num(get(b_76926, NM(693), SITE(114923)))); }));
if ((t__76949 <= 0.0)) {
{
double q2_76966 = (1.0 + ((t__76949 * num(wide4_76943)) / 15.0));
return Value(((q2_76966 > 0.0) ? ((lip_76950 * q2_76966) * q2_76966) : 0.0));
}
}
double arm3_76951 = ({ double t181297 = (Jhypot(num(({ const Value t181292[] = {Value(id_76930), Value((n3_76946 + 2.0)), Value(({ double t181295 = ((lz_76947 * 2.9) + (1.5 * num(({ const Value t181293[] = {Value(id_76930), Value((n3_76946 + 11.0)), Value((lz_76947 * 1.35))}; call(G.noise_269, undefined, t181293, uint32_t(3)); })))); (t181295 + (0.22 * num(({ const Value t181294[] = {Value(id_76930), Value((n3_76946 + 3.0)), Value((num(X_76927) / 26.0))}; call(G.noise_269, undefined, t181294, uint32_t(3)); })))); }))}; call(G.noise_269, undefined, t181292, uint32_t(3)); })), 0.16) - 0.16); (t181297 - (0.3 * (1.0 - num(({ const Value t181296[] = {Value(t__76949), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t181296, uint32_t(3)); }))))); }); double r4_76952 = (arm3_76951 / (0.21 + (0.12 * t__76949))); double g_76953 = ({ double t181300 = (std::exp(((-r4_76952) * r4_76952)) * num(near14_76948)); (t181300 * (0.12 + (0.95 * num(({ const Value t181298[] = {({ const Value t181299[] = {Value(id_76930), Value((n3_76946 + 9.0)), Value((lz_76947 * 2.3))}; call(G.noise_269, undefined, t181299, uint32_t(3)); }), Value((-0.45)), Value(0.5)}; call(G.ease_267, undefined, t181298, uint32_t(3)); }))))); }); Value v_76954 = ({ const Value t181301[] = {Value(({ double t181302 = (t__76949 + (((((0.42 * g_76953) - (0.06 * num(near14_76948))) * t__76949) * (1.0 - t__76949)) * 2.0)); (t181302 / (1.0 - num(floor9_76944))); }))}; call(G.clamp4_264, undefined, t181301, uint32_t(1)); });
bool dry6_76955 = equal(get(get(get(self, NM(4), SITE(114928)), NM(104), SITE(114929)), NM(80), SITE(114930)), TX(48));
if (((dry6_76955 && less(get(b_76926, NM(693), SITE(114931)), Value(5.0), 1)) && less(near14_76948, Value(0.99), 1))) {
{
double y2_76967 = Jmax(0.0, ({ double t181304 = ((((t__76949 * num(wide4_76943)) * 0.9) + (7.0 * g_76953)) - 1.5); (t181304 + (1.2 * num(({ const Value t181303[] = {Value(id_76930), Value((n3_76946 + 6.0)), Value((num(X_76927) / 14.0)), Value((num(z_76928) / 17.0))}; call(G.noise2_270, undefined, t181303, uint32_t(4)); })))); })); Value D11_76968 = get(b_76926, NM(693), SITE(114932)); double k2_76969 = (0.66 + (0.06 * num(({ const Value t181305[] = {Value(id_76930), Value((n3_76946 + 14.0)), Value((lz_76947 * 5.0))}; call(G.noise_269, undefined, t181305, uint32_t(3)); }))));
double cut3_76970 = ({ double t181312 = ({ double t181307 = (0.46 * num(D11_76968)); Jmin(t181307, (3.0 + (1.6 * num(({ const Value t181306[] = {Value(id_76930), Value((n3_76946 + 20.0)), Value((lz_76947 * 7.0))}; call(G.noise_269, undefined, t181306, uint32_t(3)); }))))); }); (t181312 * num(({ const Value t181308[] = {({ Value t181311 = ({ const Value t181309[] = {Value(id_76930), Value((n3_76946 + 21.0)), Value((lz_76947 * 4.3))}; call(G.noise_269, undefined, t181309, uint32_t(3)); }); add(t181311, Value((0.35 * num(({ const Value t181310[] = {Value(id_76930), Value((n3_76946 + 22.0)), Value((lz_76947 * 15.0))}; call(G.noise_269, undefined, t181310, uint32_t(3)); }))))); }), Value((-0.22)), Value(0.12)}; call(G.ease_267, undefined, t181308, uint32_t(3)); }))); });
double h5_76971 = ((cut3_76970 * num(({ const Value t181313[] = {Value(y2_76967), Value(0.0), Value(1.3)}; call(G.ease_267, undefined, t181313, uint32_t(3)); }))) + (Jmax(0.0, (y2_76967 - 1.0)) * k2_76969));
if (less(D11_76968, Value(34.0), 1)) {
{
double A3_76973 = (num(D11_76968) * (0.45 + (0.06 * num(({ const Value t181314[] = {Value(id_76930), Value((n3_76946 + 16.0)), Value((lz_76947 * 2.0))}; call(G.noise_269, undefined, t181314, uint32_t(3)); }))))); double bench2_76974 = (9.0 + (5.0 * num(({ const Value t181315[] = {Value(id_76930), Value((n3_76946 + 17.0)), Value((lz_76947 * 4.0))}; call(G.noise_269, undefined, t181315, uint32_t(3)); }))));
if ((h5_76971 > A3_76973)) {
(void)(h5_76971 = ((A3_76973 + (Jmax(0.0, ((y2_76967 - (A3_76973 / k2_76969)) - bench2_76974)) * k2_76969)) + (0.06 * Jmin(bench2_76974, (y2_76967 - (A3_76973 / k2_76969))))));
}
}
}
(void)({ const double t181316 = 0.0; set(self, NM(3270), Value(t181316), SITE(114933)); t181316; });
double q2_76972 = (h5_76971 / num(D11_76968));
return Value(((q2_76972 < 0.86) ? q2_76972 : (0.86 + (0.14 * (1.0 - std::exp(((-(q2_76972 - 0.86)) / 0.14)))))));
}
}
double edge8_76956 = (({ double t181317 = (num(v_76954) * num(v_76954)); (t181317 / num(add(v_76954, Value(0.15)))); }) * 1.15);
Value f3_76957 = Value((1.0 - Jpow((1.0 - edge8_76956), num(pow_76945))));
if (less(get(b_76926, NM(693), SITE(114934)), Value((dry6_76955 ? 9.0 : 18.0)), 1)) {
{
double H7_76975 = (dry6_76955 ? 11.0 : 19.0); double T03_76976 = ((dx_76941 < 0.0) ? 7.0 : 14.0); Value s2_76978 = ({ double t181320 = (({ Value t181318 = f3_76957; (num(t181318) * num(get(b_76926, NM(693), SITE(114935)))); }) / H7_76975); add(Value(t181320), ({ const Value t181319[] = {element(g0_76938, T03_76976), element(g1_76939, T03_76976), Value(w_76940)}; call(G.mix3_265, undefined, t181319, uint32_t(3)); })); }); double i2_76979 = std::floor(num(s2_76978)); double u2_76980 = (num(s2_76978) - i2_76979); double k2_76981 = ({ double t181324 = (num(near14_76948) * num((dry6_76955 ? Value((1.0 - num(({ const Value t181321[] = {zz_76933, Value(120.0), Value(210.0)}; call(G.ease_267, undefined, t181321, uint32_t(3)); })))) : ({ const Value t181322[] = {get(b_76926, NM(693), SITE(114936)), Value(18.0), Value(40.0)}; call(G.ease_267, undefined, t181322, uint32_t(3)); })))); (t181324 * (1.0 - num(({ const Value t181323[] = {f3_76957, Value(0.8), Value(0.95)}; call(G.ease_267, undefined, t181323, uint32_t(3)); })))); });
if ((k2_76981 > 0.0)) {
(void)(f3_76957 = ({ Value t181333 = f3_76957; add(t181333, Value(({ double t181332 = (({ double t181331 = (k2_76981 * num(({ const Value t181325[] = {({ const Value t181326[] = {element(g0_76938, f12494(i2_76979, T03_76976)), element(g1_76939, f12494(i2_76979, T03_76976)), Value(w_76940)}; call(G.mix3_265, undefined, t181326, uint32_t(3)); }), ({ const Value t181327[] = {element(g0_76938, f12494((i2_76979 + 1.0), T03_76976)), element(g1_76939, f12494((i2_76979 + 1.0), T03_76976)), Value(w_76940)}; call(G.mix3_265, undefined, t181327, uint32_t(3)); }), ({ const Value t181328[] = {Value(u2_76980), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t181328, uint32_t(3)); })}; call(G.mix3_265, undefined, t181325, uint32_t(3)); }))); (t181331 * (num((dry6_76955 ? ({ const Value t181329[] = {Value(u2_76980), Value(0.32), Value(0.68)}; call(G.ease_267, undefined, t181329, uint32_t(3)); }) : ({ const Value t181330[] = {Value(u2_76980), Value(0.13), Value(0.87)}; call(G.ease_267, undefined, t181330, uint32_t(3)); }))) - u2_76980)); }) * H7_76975); (t181332 / num(get(b_76926, NM(693), SITE(114937)))); }))); }));
}
}
}
double mid6_76958 = ({ double t181334 = (4.0 * num(f3_76957)); (t181334 * (1.0 - num(f3_76957))); });
(void)(f3_76957 = ({ const Value t181335[] = {Value(({ double t181347 = ({ Value t181343 = ({ Value t181339 = f3_76957; add(t181339, Value((mid6_76958 * ({ double t181338 = (0.1 * num(({ const Value t181336[] = {Value(id_76930), Value((n3_76946 + 6.0)), Value((dx_76941 / 12.0)), Value((num(z_76928) / 34.0))}; call(G.noise2_270, undefined, t181336, uint32_t(4)); }))); (t181338 + (0.05 * num(({ const Value t181337[] = {Value(id_76930), Value((n3_76946 + 7.0)), Value((dx_76941 / 9.0)), Value((num(z_76928) / 27.0))}; call(G.noise2_270, undefined, t181337, uint32_t(4)); })))); })))); }); (num(t181343) - ({ double t181342 = ((0.16 * g_76953) * num(({ const Value t181340[] = {v_76954, Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t181340, uint32_t(3)); }))); (t181342 * (1.0 - num(({ const Value t181341[] = {v_76954, Value(0.82), Value(1.0)}; call(G.ease_267, undefined, t181341, uint32_t(3)); })))); })); }); (t181347 - ({ double t181346 = (0.025 * num(add(Value(1.0), ({ const Value t181344[] = {Value(id_76930), Value((n3_76946 + 8.0)), Value((num(X_76927) / 17.0)), Value((num(z_76928) / 23.0))}; call(G.noise2_270, undefined, t181344, uint32_t(4)); })))); (t181346 * num(({ const Value t181345[] = {v_76954, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t181345, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t181335, uint32_t(1)); }));
(void)({ const double t181348 = 0.0; set(self, NM(3270), Value(t181348), SITE(114938)); t181348; });
if (truthy(({ const Value t181350 = ({ const bool t181349 = less(get(b_76926, NM(693), SITE(114939)), Value(18.0), 0); t181349 ? Value(t181349) : get(b_76926, NM(137), SITE(114940)); }); truthy(t181350) ? t181350 : Value(less(near14_76948, Value(0.5), 0)); }))) {
return Value(Jmax(num(f3_76957), lip_76950));
}
double some2_76959 = (num(({ const Value t181351[] = {add(({ Value t181354 = ({ const Value t181352[] = {Value(id_76930), Value((n3_76946 + 13.0)), Value(((lz_76947 * 3.1) + 5.0))}; call(G.noise_269, undefined, t181352, uint32_t(3)); }); add(t181354, Value((0.5 * num(({ const Value t181353[] = {Value(id_76930), Value((n3_76946 + 14.0)), Value((lz_76947 * 8.7))}; call(G.noise_269, undefined, t181353, uint32_t(3)); }))))); }), Value((0.8 * (g_76953 - 0.2)))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t181351, uint32_t(3)); })) * num(near14_76948)); double out10_76960 = Jmin(14.0, Jmax(0.0, ((num(floor9_76944) * num(wide4_76943)) - 9.0))); Value y_76961 = ({ Value t181359 = ({ double t181357 = ({ double t181355 = (num(wide4_76943) * (1.0 - num(floor9_76944))); (t181355 - (t__76949 * num(wide4_76943))); }); add(Value(t181357), ({ const Value t181356[] = {Value((-26.0)), Value(out10_76960), Value(some2_76959)}; call(G.mix3_265, undefined, t181356, uint32_t(3)); })); }); add(t181359, Value((1.6 * num(({ const Value t181358[] = {Value(id_76930), Value((n3_76946 + 15.0)), Value((num(X_76927) / 9.0)), Value((num(z_76928) / 11.0))}; call(G.noise2_270, undefined, t181358, uint32_t(4)); }))))); });
if (less(y_76961, Value(0.0), 2)) {
return Value(Jmax(num(f3_76957), lip_76950));
}
double h4_76962 = ({ double t181360 = (0.62 * num(y_76961)); (t181360 + ((0.0022 * num(y_76961)) * num(y_76961))); }); double hw_76963 = ({ double t181361 = (1.0 - num(f3_76957)); (t181361 * num(get(b_76926, NM(693), SITE(114941)))); });
if (((h4_76962 <= (hw_76963 - 1.5)) || (h4_76962 > ((0.55 * num(get(b_76926, NM(693), SITE(114942)))) + 6.0)))) {
return Value(Jmax(num(f3_76957), lip_76950));
}
Value k_76964 = ({ const Value t181362[] = {Value((h4_76962 - hw_76963)), Value((-1.5)), Value(2.5)}; call(G.ease_267, undefined, t181362, uint32_t(3)); }); double top3_76965 = (1.0 - num(({ const Value t181363[] = {Value(h4_76962), Value((0.4 * num(get(b_76926, NM(693), SITE(114943))))), Value((0.55 * num(get(b_76926, NM(693), SITE(114944)))))}; call(G.ease_267, undefined, t181363, uint32_t(3)); })));
(void)({ const double t181368 = ({ double t181367 = ({ double t181365 = (num(k_76964) * top3_76965); (t181365 * num(({ const Value t181364[] = {y_76961, Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t181364, uint32_t(3)); }))); }); (t181367 * (1.0 - num(({ const Value t181366[] = {zz_76933, Value(170.0), Value(260.0)}; call(G.ease_267, undefined, t181366, uint32_t(3)); })))); }); set(self, NM(3270), Value(t181368), SITE(114945)); t181368; });
return ((h4_76962 > hw_76963) ? Value((1.0 - ({ Value t181370 = ({ const Value t181369[] = {Value(hw_76963), Value(h4_76962), Value(top3_76965)}; call(G.mix3_265, undefined, t181369, uint32_t(3)); }); (num(t181370) / num(get(b_76926, NM(693), SITE(114946)))); }))) : f3_76957);
}
// marble 87949
Value w12627(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77948 = c[0]; Value i_77949 = c[1]; Value T6_77950 = c[2]; 
Value g_77951 = ({ const Value t183709 = K2_77948; ({ const Value t183710[] = {Value(0.5), get(T6_77950, NM(302), SITE(116369))}; invoke(t183709, NM(34), SITE(116370), t183710, uint32_t(2)); }); }); Value P15_77952 = f419(K2_77948, T6_77950, made(SHAPE(1560), {g_77951, Value((less(({ const Value t183711 = T6_77950; ({ const Value t183712[] = {Value(1.0)}; invoke(t183711, NM(61), SITE(116371), t183712, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_77953 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__77954 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_77955 = 0.0;
for (; (e_77955 <= 26.0); (e_77955 = (e_77955 + 1.0))) {
{
double u_77956 = (e_77955 / 26.0);
(void)({ const Value t183714 = hill__77954; ({ const Value t183715[] = {listed({Value(((-116.0) + (236.0 * u_77956))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_77956)))), 0.8)) + (14.0 * num(({ const Value t183716[] = {get(i_77949, NM(516), SITE(116372)), Value(6.0), Value((u_77956 * 7.0))}; call(G.noise_269, undefined, t183716, uint32_t(3)); })))) - 4.0))})}; invoke(t183714, NM(2), SITE(116373), t183715, uint32_t(1)); }); });
}
} }
(void)({ const Value t183717 = hill__77954; ({ const Value t183718[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t183717, NM(2), SITE(116374), t183718, uint32_t(1)); }); });
(void)({ const Value t183719 = P15_77952; ({ const Value t183720[] = {hill__77954, ({ const Value t183721[] = {K2_77948, get(i_77949, NM(522), SITE(116375)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__1295, undefined, t183721, uint32_t(4)); })}; invoke(t183719, NM(487), SITE(116376), t183720, uint32_t(2)); }); });
{ double e_77957 = 0.0;
for (; (e_77957 < 16.0); (e_77957 = (e_77957 + 1.0))) {
{
double a2_77958 = (less(({ const Value t183727 = T6_77950; ({ const Value t183728[] = {Value(20.0), Value(e_77957)}; invoke(t183727, NM(61), SITE(116379), t183728, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t183723 = T6_77950; ({ const Value t183724[] = {Value(21.0), Value(e_77957)}; invoke(t183723, NM(61), SITE(116377), t183724, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t183725 = T6_77950; ({ const Value t183726[] = {Value(21.0), Value(e_77957)}; invoke(t183725, NM(61), SITE(116378), t183726, uint32_t(2)); }); })))));
(void)({ const Value t183729 = P15_77952; ({ const Value t183730[] = {Value(a2_77958), Value(((-4.0) + ((26.0 * num(({ const Value t183731 = T6_77950; ({ const Value t183732[] = {Value(22.0), Value(e_77957)}; invoke(t183731, NM(61), SITE(116380), t183732, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_77958) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t183733 = T6_77950; ({ const Value t183734[] = {Value(23.0), Value(e_77957)}; invoke(t183733, NM(61), SITE(116381), t183734, uint32_t(2)); }); }))))), TX(499), Value(e_77957)}; invoke(t183729, NM(500), SITE(116382), t183730, uint32_t(5)); }); });
}
} }
{ Box* e_77959 = box(Value(0.0));
for (bool t183735 = false;; t183735 = true) { if (t183735) { e_77959 = box(e_77959->v); (e_77959->v = Value((num(e_77959->v) + 1.0)));
 } if (!less(e_77959->v, Value(6.0), 0)) break;
{
double a2_77960 = ({ double t183738 = ((-62.0) + (num(e_77959->v) * 9.0)); (t183738 + (6.0 * num(({ const Value t183736 = T6_77950; ({ const Value t183737[] = {Value(1.0), e_77959->v}; invoke(t183736, NM(61), SITE(116383), t183737, uint32_t(2)); }); })))); }); double W9_77961 = (128.0 - (num(e_77959->v) * 15.0));
(void)({ const Value t183739 = P15_77952; ({ const Value t183740[] = {Value(a2_77960), Value(((num(e_77959->v) * 13.0) - 4.0)), Value(W9_77961), Value(13.4), (truthy(double(i32(num(e_77959->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_77953)}; invoke(t183739, NM(488), SITE(116384), t183740, uint32_t(5)); }); });
(void)({ const Value t183741 = P15_77952; ({ const Value t183742[] = {({ const Value t183743 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t183744[] = {Value(function(w12628, "", 1, {Value(a2_77960), Value(W9_77961), Value(reinterpret_cast<uint64_t>(e_77959), 0)}, 2))}; invoke(t183743, NM(16), SITE(116385), t183744, uint32_t(1)); }); }), ({ const Value t183745 = K2_77948; ({ const Value t183746[] = {G.BLACK3_1032, Value(0.18)}; invoke(t183745, NM(479), SITE(116386), t183746, uint32_t(2)); }); }), Value(0.7)}; invoke(t183741, NM(210), SITE(116387), t183742, uint32_t(3)); }); });
}
} }
(void)({ const Value t183747 = P15_77952; ({ const Value t183748[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P15_77952, NM(302), SITE(116388))))))}; invoke(t183747, NM(210), SITE(116389), t183748, uint32_t(3)); }); });
(void)({ const Value t183749 = P15_77952; ({ const Value t183750[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_77953}; invoke(t183749, NM(488), SITE(116390), t183750, uint32_t(5)); }); });
{ double e_77963 = 0.0;
for (; (e_77963 < 5.0); (e_77963 = (e_77963 + 1.0))) {
(void)({ const Value t183752 = P15_77952; ({ const Value t183753[] = {Value(((-104.0) + (e_77963 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t183754 = T6_77950; ({ const Value t183755[] = {Value(3.0), Value(e_77963)}; invoke(t183754, NM(61), SITE(116391), t183755, uint32_t(2)); }); }))))), w_77953}; invoke(t183752, NM(488), SITE(116392), t183753, uint32_t(5)); }); });
} }
return undefined;
}
// warm5 88783
Value w12739(const Call& c) { (void)c;     Value e_78459 = c[0]; 
return Value(less(get(e_78459, NM(559), SITE(117079)), Value(0.25), 0));
}
// boccia 89142
Value w12781(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78572 = c[0]; Value q2_78573 = c[1]; Value T6_78574 = c[2]; 
Value P15_78575 = f419(K2_78572, T6_78574, undefined);
(void)({ const Value t184997 = P15_78575; ({ const Value t184998[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t184997, NM(488), SITE(117195), t184998, uint32_t(5)); }); });
(void)({ const Value t184999 = P15_78575; ({ const Value t185000[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t184999, NM(210), SITE(117196), t185000, uint32_t(3)); }); });
for (Walk t185001(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t185001.next();) { const Value t185002 = listOf(t185001.now()); Value a2_78577 = element(t185002, 0.0); Value c2_78578 = element(t185002, 1.0);
(void)({ const Value t185003 = P15_78575; ({ const Value t185004[] = {a2_78577, Value(0.22), Value(0.11), c2_78578}; invoke(t185003, NM(349), SITE(117197), t185004, uint32_t(4)); }); });
}
(void)({ const Value t185005 = P15_78575; ({ const Value t185006[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE3_1030}; invoke(t185005, NM(349), SITE(117198), t185006, uint32_t(4)); }); });
if (!truthy(({ const Value t185007[] = {K2_78572}; call(G.out4_2813, undefined, t185007, uint32_t(1)); }))) {
return undefined;
}
double u_78576 = Jmod(num(get(K2_78572, NM(507), SITE(117199))), 7.0);
(void)({ const Value t185008[] = {K2_78572, q2_78573, Value((-7.4)), made(SHAPE(1577), {((u_78576 < 1.2) ? TX(1417) : TX(509)), Value(1.0), Value(2.0), TX(12458)})}; call(G.one6_2816, undefined, t185008, uint32_t(4)); });
if (((u_78576 > 0.9) && (u_78576 < 3.0))) {
(void)({ const Value t185009 = P15_78575; ({ const Value t185010[] = {Value(((-6.6) + (9.6 * num(({ const Value t185011[] = {Value(u_78576), Value(0.9), Value(3.0)}; call(G.ease_267, undefined, t185011, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t185009, NM(349), SITE(117200), t185010, uint32_t(4)); }); });
}
{ double e_78579 = 0.0;
for (; (e_78579 < 3.0); (e_78579 = (e_78579 + 1.0))) {
(void)({ const Value t185013[] = {K2_78572, q2_78573, Value((6.4 + (e_78579 * 1.1))), made(SHAPE(1906), {Value((-1.0)), Value((truthy(double(i32(e_78579) & i32(1.0))) ? 2.0 : 0.0)), TX(12459), ((e_78579 == 2.0) ? TX(1393) : ({ 0.0; undefined; }))}), Value((e_78579 + 1.0))}; call(G.one6_2816, undefined, t185013, uint32_t(5)); });
} }
return undefined;
}
// function 89815
Value w12840(const Call& c) { (void)c;   const Value h4_78839 = c.fn->held_()[0]; const Value s2_78841 = c.fn->held_()[1];  Value e_78846 = c[0]; 
double u_78847 = ({ double t185594 = (0.3 + (0.15 * num(e_78846))); (t185594 + (0.05 * num(({ const Value t185593[] = {s2_78841, add(Value(20.0), e_78846)}; call(h4_78839, undefined, t185593, uint32_t(2)); })))); }); double w_78848 = (0.03 + (0.085 * std::sin((M_PI * (0.18 + (0.8 * u_78847)))))); double d_78849 = (less(({ const Value t185595[] = {s2_78841, add(Value(30.0), e_78846)}; call(h4_78839, undefined, t185595, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return listed({listed({Value(((-w_78848) * d_78849)), Value((u_78847 - 0.04))}), listed({Value((((-w_78848) * 0.7) * d_78849)), Value((u_78847 + 0.03))}), listed({Value(((w_78848 * 0.5) * d_78849)), Value((u_78847 + 0.045))}), listed({Value(((w_78848 * 0.1) * d_78849)), Value(u_78847)})});
}
// function 91072
Value w12939(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79386 = c.fn->held_()[0]; const Value i_79387 = c.fn->held_()[1];   
return ({ const Value t187157[] = {K2_79386, i_79387, Value(3.0), Value((num(get(i_79387, NM(522), SITE(118413))) - 3.0)), Value(Jmod(num(get(i_79387, NM(516), SITE(118414))), 71.0)), made(SHAPE(1580), {TX(509), TX(1079), Value((-1.0))})}; call(G.people2_2885, undefined, t187157, uint32_t(6)); });
}
// coyote 91288
Value w12973(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79568 = c[0]; Value q2_79569 = c[1]; Value T6_79570 = c[2]; 
Value howls_79571 = ({ const Value t187691[] = {K2_79568, ({ const Value t187692 = T6_79570; ({ const Value t187693[] = {Value(5.0)}; invoke(t187692, NM(61), SITE(118814), t187693, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__2883, undefined, t187691, uint32_t(4)); });
(void)({ const Value t187694[] = {K2_79568, howls_79571, Value(function(w12974, "", 0, {K2_79568, q2_79569, T6_79570}, 2))}; call(G.shown_2884, undefined, t187694, uint32_t(3)); });
double span7_79572 = 70.0; double t_79573 = Jmod(num(({ double t187697 = (num(get(K2_79568, NM(507), SITE(118815))) * 0.055); add(Value(t187697), ({ const Value t187695 = T6_79570; ({ const Value t187696[] = {Value(1.0)}; invoke(t187695, NM(61), SITE(118816), t187696, uint32_t(1)); }); })); })), 1.0); double go4_79574 = ((t_79573 < 0.4) ? ((t_79573 / 0.4) * 0.5) : ((t_79573 < 0.55) ? 0.5 : (0.5 + (((t_79573 - 0.55) / 0.45) * 0.5)))); bool on14_79575 = ((t_79573 < 0.4) || (t_79573 > 0.55)); double dir_79576 = (less(({ const Value t187698 = T6_79570; ({ const Value t187699[] = {Value(2.0)}; invoke(t187698, NM(61), SITE(118817), t187699, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_79577 = add(get(q2_79569, NM(103), SITE(118818)), Value(((dir_79576 * (go4_79574 - 0.5)) * span7_79572)));
(void)({ const Value t187700[] = {K2_79568, Value((1.0 - num(howls_79571))), Value(function(w12975, "", 0, {K2_79568, X_79577, q2_79569, Value(dir_79576), Value(on14_79575), Value(go4_79574), Value(span7_79572)}, 2))}; call(G.shown_2884, undefined, t187700, uint32_t(3)); });
return undefined;
}
// flat5 91828
Value w13033(const Call& c) { (void)c;     Value r4_79887 = c[0]; Value rough_79888 = c[1]; 
return Value(function(w13034, "", 5, {rough_79888, r4_79887}, 2));
}
// speedrun 93872
Value w13174(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80406 = c[0]; Value i_80407 = c[1]; Value T6_80408 = c[2]; 
Value P15_80409 = ({ const Value t189306[] = {K2_80406, T6_80408}; call(G.kit3_3002, undefined, t189306, uint32_t(2)); }); Value r4_80410 = get(T6_80408, NM(61), SITE(119790));
if (!truthy(({ const Value t189307[] = {K2_80406}; call(G.day6_3003, undefined, t189307, uint32_t(1)); }))) {
{
(void)({ const Value t189308 = P15_80409; ({ const Value t189309[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t189308, NM(488), SITE(119791), t189309, uint32_t(5)); }); });
(void)({ const Value t189310 = P15_80409; ({ const Value t189311[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_80407, NM(516), SITE(119792))}; invoke(t189310, NM(495), SITE(119793), t189311, uint32_t(9)); }); });
return undefined;
}
}
double w_80411 = 360.0; double u_80412 = Jmod(num(({ double t189313 = (num(get(K2_80406, NM(507), SITE(119794))) * 0.055); add(Value(t189313), ({ const Value t189312[] = {Value(1.0)}; call(r4_80410, undefined, t189312, uint32_t(1)); })); })), 1.0); double d_80413 = (less(({ const Value t189314[] = {Value(2.0)}; call(r4_80410, undefined, t189314, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_80414 = ((d_80413 * ((u_80412 * 2.0) - 1.0)) * w_80411); double al_80415 = ({ Value t189317 = ({ const Value t189315[] = {Value(u_80412), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t189315, uint32_t(3)); }); (num(t189317) * (1.0 - num(({ const Value t189316[] = {Value(u_80412), Value(0.94), Value(1.0)}; call(G.ease_267, undefined, t189316, uint32_t(3)); })))); });
(void)({ const Value t189318 = P15_80409; ({ const Value t189319[] = {listed({listed({listed({Value((-w_80411)), Value((-1.2))}), listed({Value(w_80411), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t189318, NM(210), SITE(119795), t189319, uint32_t(3)); }); });
{ double e_80416 = (-5.0);
for (; (e_80416 < 6.0); (e_80416 = (e_80416 + 1.0))) {
{
(void)({ const Value t189321 = P15_80409; ({ const Value t189322[] = {listed({listed({listed({Value((e_80416 * 60.0)), Value((-1.2))}), listed({Value((e_80416 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t189321, NM(210), SITE(119796), t189322, uint32_t(3)); }); });
(void)({ const Value t189323 = P15_80409; ({ const Value t189324[] = {Value((e_80416 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t189323, NM(488), SITE(119797), t189324, uint32_t(6)); }); });
}
} }
{ double e_80417 = 0.0;
for (; (e_80417 < 3.0); (e_80417 = (e_80417 + 1.0))) {
{
double a2_80418 = ((-26.0) + (e_80417 * 9.0));
(void)({ const Value t189326 = P15_80409; ({ const Value t189327[] = {listed({listed({Value(a2_80418), Value(0.0)}), listed({Value(a2_80418), Value(2.4)}), listed({Value((a2_80418 + 3.0)), Value(4.0)}), listed({Value((a2_80418 + 6.0)), Value(2.4)}), listed({Value((a2_80418 + 6.0)), Value(0.0)})}), ({ Value t189328 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t189328, e_80417); })}; invoke(t189326, NM(487), SITE(119798), t189327, uint32_t(2)); }); });
}
} }
(void)({ const Value t189329 = get(K2_80406, NM(186), SITE(119799)); const Value t189331 = get(t189329, NM(30), SITE(119800)); const double t189332 = (num(t189331) * al_80415); set(t189329, NM(30), Value(t189332), SITE(119801)); t189332; });
{ double e_80419 = 11.0;
for (; (e_80419 > 0.0); (e_80419 = (e_80419 - 1.0))) {
(void)({ Value t189341 = get(K2_80406, NM(186), SITE(119802)); Value t189342 = ({ const Value t189334 = P15_80409; ({ const Value t189335[] = {Value((x_80414 - ((d_80413 * e_80419) * 6.5)))}; invoke(t189334, NM(481), SITE(119803), t189335, uint32_t(1)); }); }); Value t189343 = ({ const Value t189336 = P15_80409; ({ const Value t189337[] = {Value((0.4 + (e_80419 * 0.22)))}; invoke(t189336, NM(485), SITE(119804), t189337, uint32_t(1)); }); }); double t189344 = ({ double t189338 = (0.8 + (e_80419 * 0.34)); (t189338 * num(get(P15_80409, NM(302), SITE(119805)))); }); Value t189345 = ({ const Value t189339 = K2_80406; ({ const Value t189340[] = {get(get(K2_80406, NM(207), SITE(119806)), NM(104), SITE(119807)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K2_80406, NM(207), SITE(119808)), NM(502), SITE(119809))))))}; invoke(t189339, NM(480), SITE(119810), t189340, uint32_t(3)); }); }); double t189346 = (0.4 * (1.0 - (e_80419 / 12.0))); f417(t189341, t189342, t189343, t189344, t189345, Value(t189346), Value(e_80419)); });
} }
(void)({ const Value t189347 = P15_80409; ({ const Value t189348[] = {({ const Value t189349 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t189350[] = {Value(function(w13175, "", 1, {Value(x_80414), Value(d_80413)}, 2))}; invoke(t189349, NM(16), SITE(119811), t189350, uint32_t(1)); }); }), ({ Value t189352 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t189352, double(i32((num(({ const Value t189351[] = {Value(3.0)}; call(r4_80410, undefined, t189351, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t189347, NM(487), SITE(119812), t189348, uint32_t(2)); }); });
(void)({ const Value t189353 = P15_80409; ({ const Value t189354[] = {({ const Value t189355 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t189356[] = {Value(function(w13176, "", 1, {Value(x_80414), Value(d_80413)}, 2))}; invoke(t189355, NM(16), SITE(119813), t189356, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t189353, NM(487), SITE(119814), t189354, uint32_t(2)); }); });
(void)({ const Value t189357 = get(K2_80406, NM(186), SITE(119815)); const Value t189359 = get(t189357, NM(30), SITE(119816)); const double t189360 = (num(t189359) / ({ const double t189361 = al_80415; truthy(t189361) ? t189361 : 1.0; })); set(t189357, NM(30), Value(t189360), SITE(119817)); t189360; });
(void)({ const Value t189362[] = {K2_80406, i_80407, Value((num(get(i_80407, NM(522), SITE(119818))) - 1.0)), listed({listed({Value((-40.0)), TX(1738), element(G.PAINT_3012, 2.0)}), listed({Value(14.0), TX(186), element(G.PAINT_3012, 3.0), Value((-1.0))}), listed({Value(22.0), TX(766), TX(12836), Value(1.0), Value(7.0)})})}; call(G.cars2_3009, undefined, t189362, uint32_t(4)); });
(void)({ const Value t189363[] = {K2_80406, i_80407, Value((num(get(i_80407, NM(522), SITE(119819))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(124), {TX(636), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(124), {TX(1417), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1949), {TX(509), Value(1.0), Value(2.0)})})})}; call(G.people3_3008, undefined, t189363, uint32_t(4)); });
return undefined;
}
// trackcamp 93915
Value w13178(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80438 = c[0]; Value i_80439 = c[1]; Value T6_80440 = c[2]; 
Value P15_80441 = ({ const Value t189388[] = {K2_80438, T6_80440}; call(G.kit3_3002, undefined, t189388, uint32_t(2)); });
(void)({ const Value t189389 = P15_80441; ({ const Value t189390[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t189389, NM(497), SITE(119831), t189390, uint32_t(5)); }); });
(void)({ const Value t189391 = P15_80441; ({ const Value t189392[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t189391, NM(488), SITE(119832), t189392, uint32_t(5)); }); });
(void)({ const Value t189393 = P15_80441; ({ const Value t189394[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_80439, NM(516), SITE(119833)), made(SHAPE(514), {Value(1.0)})}; invoke(t189393, NM(495), SITE(119834), t189394, uint32_t(10)); }); });
(void)({ const Value t189395 = P15_80441; ({ const Value t189396[] = {TX(12837), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t189395, NM(39), SITE(119835), t189396, uint32_t(5)); }); });
{ double e_80442 = 0.0;
for (; (e_80442 < 3.0); (e_80442 = (e_80442 + 1.0))) {
{
Value a2_80443 = ({ Value t189398 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t189398, e_80442); });
(void)({ const Value t189399 = P15_80441; ({ const Value t189400[] = {a2_80443, Value(0.7), Value(11.0), Value(2.7), ({ Value t189401 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t189401, e_80442); })}; invoke(t189399, NM(488), SITE(119836), t189400, uint32_t(5)); }); });
for (Walk t189402(listed({Value(2.0), Value(3.4)})); t189402.next();) { Value b_80444 = t189402.now();
(void)({ const Value t189403 = P15_80441; ({ const Value t189404[] = {add(a2_80443, b_80444), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t189403, NM(349), SITE(119837), t189404, uint32_t(4)); }); });
}
(void)({ const Value t189405 = P15_80441; ({ const Value t189406[] = {listed({listed({a2_80443, Value(3.4)}), listed({Value((num(a2_80443) - 4.6)), Value(2.5)}), listed({Value((num(a2_80443) - 4.6)), Value(2.3)}), listed({a2_80443, Value(3.0)})}), ({ Value t189407 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t189407, e_80442); })}; invoke(t189405, NM(487), SITE(119838), t189406, uint32_t(2)); }); });
(void)({ const Value t189408 = P15_80441; ({ const Value t189409[] = {listed({listed({listed({Value((num(a2_80443) - 4.5)), Value(0.0)}), listed({Value((num(a2_80443) - 4.5)), Value(2.4)})}), listed({listed({add(a2_80443, Value(0.8)), Value(0.0)}), listed({add(a2_80443, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_80443, Value(0.5)), Value(0.02)}), listed({add(a2_80443, Value(1.1)), Value(0.02)})})}), get(P15_80441, NM(190), SITE(119839)), Value(1.2)}; invoke(t189408, NM(210), SITE(119840), t189409, uint32_t(3)); }); });
(void)({ const Value t189410 = P15_80441; ({ const Value t189411[] = {Value((num(a2_80443) - 1.6)), Value(2.6), Value(2.0)}; invoke(t189410, NM(133), SITE(119841), t189411, uint32_t(3)); }); });
}
} }
(void)({ const Value t189412[] = {K2_80438, i_80439, Value((num(get(i_80439, NM(522), SITE(119842))) - 1.0)), listed({listed({Value((-12.0)), TX(1738), element(G.PAINT_3012, 4.0)}), listed({Value(37.0), TX(766), TX(12838), Value((-1.0)), Value(7.0)})})}; call(G.cars2_3009, undefined, t189412, uint32_t(4)); });
(void)({ const Value t189413[] = {K2_80438, i_80439, Value((num(get(i_80439, NM(522), SITE(119843))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(124), {TX(1080), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(124), {TX(1080), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(299), {TX(1078), Value(1.0)})}), listed({Value(5.0), made(SHAPE(124), {TX(1324), Value((-1.0))})})})}; call(G.people3_3008, undefined, t189413, uint32_t(4)); });
if (truthy(({ const Value t189414[] = {K2_80438}; call(G.day6_3003, undefined, t189414, uint32_t(1)); }))) {
{
(void)({ Value t189420 = get(K2_80438, NM(186), SITE(119847)); ({ const Value t189419 = ({ const Value t189415 = K2_80438; ({ const Value t189416[] = {({ const Value t189417 = get(K2_80438, NM(207), SITE(119844)); ({ const Value t189418[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t189417, NM(193), SITE(119845), t189418, uint32_t(1)); }); })}; invoke(t189415, NM(479), SITE(119846), t189416, uint32_t(1)); }); }); set(t189420, NM(27), t189419, SITE(119848)); t189419; }); });
(void)({ const Value t189421 = P15_80441; ({ const Value t189422[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t189421, NM(487), SITE(119849), t189422, uint32_t(2)); }); });
}
}
return undefined;
}
// function 94078
Value w13193(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_80542 = c.fn->held_()[0];  Value __80545 = c[0]; Value e_80546 = c[1]; 
return listed({Value(({ double t189708 = ((-26.0) + (num(e_80546) * 5.2)); (t189708 + (2.4 * num(({ const Value t189707[] = {s2_80542, e_80546}; call(G.hash_268, undefined, t189707, uint32_t(2)); })))); })), Value((9.0 + ({ double t189710 = (13.0 * num(({ const Value t189709[] = {s2_80542, e_80546, Value(1.0)}; call(G.hash_268, undefined, t189709, uint32_t(3)); }))); (t189710 * (1.0 - (std::fabs((num(e_80546) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t189711[] = {s2_80542, e_80546, Value(2.0)}; call(G.hash_268, undefined, t189711, uint32_t(3)); }))))), e_80546});
}
// slotgate 94092
Value w13195(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80559 = c[0]; Value i_80560 = c[1]; Value T6_80561 = c[2]; 
Value P15_80562 = ({ const Value t189713[] = {K2_80559, T6_80561, made(SHAPE(273), {Value((less(({ const Value t189714 = T6_80561; ({ const Value t189715[] = {Value(1.0)}; invoke(t189714, NM(61), SITE(120002), t189715, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t189713, uint32_t(3)); }); Value s2_80563 = get(i_80560, NM(516), SITE(120003)); Value top3_80564 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_80565 = 0.0;
for (; (e_80565 <= 26.0); (e_80565 = (e_80565 + 1.0))) {
{
double u_80566 = (e_80565 / 26.0);
(void)({ const Value t189717 = top3_80564; ({ const Value t189718[] = {listed({Value(((-62.0) + (124.0 * u_80566))), Value(({ double t189725 = ({ double t189723 = ({ double t189721 = ({ double t189719 = (11.0 + (3.0 * std::sin(num(add(Value((u_80566 * 7.0)), s2_80563))))); (t189719 + (2.4 * std::sin(((u_80566 * 17.0) + (num(s2_80563) * 2.0))))); }); (t189721 * num(({ const Value t189720[] = {Value(u_80566), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t189720, uint32_t(3)); }))); }); (t189723 * (1.0 - num(({ const Value t189722[] = {Value(u_80566), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t189722, uint32_t(3)); })))); }); (t189725 + (1.1 * num(({ const Value t189724[] = {s2_80563, Value(e_80565)}; call(G.hash_268, undefined, t189724, uint32_t(2)); })))); }))})}; invoke(t189717, NM(2), SITE(120004), t189718, uint32_t(1)); }); });
}
} }
(void)({ const Value t189726 = top3_80564; ({ const Value t189727[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t189726, NM(2), SITE(120005), t189727, uint32_t(1)); }); });
(void)({ const Value t189728[] = {K2_80559, P15_80562, top3_80564, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_3014, undefined, t189728, uint32_t(6)); });
(void)({ const Value t189729 = get(K2_80559, NM(186), SITE(120006)); invoke(t189729, NM(35), SITE(120007), nullptr, uint32_t(0)); });
(void)({ const Value t189730 = P15_80562; ({ const Value t189731[] = {({ const Value t189732 = top3_80564; ({ const Value t189733[] = {Value(function(w13196, "", 1, {}, 2))}; invoke(t189732, NM(16), SITE(120008), t189733, uint32_t(1)); }); })}; invoke(t189730, NM(314), SITE(120009), t189731, uint32_t(1)); }); });
(void)({ const Value t189734 = get(K2_80559, NM(186), SITE(120010)); invoke(t189734, NM(121), SITE(120011), nullptr, uint32_t(0)); });
(void)({ const Value t189735 = P15_80562; ({ const Value t189736[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t189735, NM(487), SITE(120012), t189736, uint32_t(3)); }); });
(void)({ const Value t189737 = P15_80562; ({ const Value t189738[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t189739 = K2_80559; ({ const Value t189740[] = {({ const Value t189741 = get(K2_80559, NM(207), SITE(120013)); ({ const Value t189742[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t189741, NM(193), SITE(120014), t189742, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K2_80559, NM(207), SITE(120015)), NM(502), SITE(120016))))))}; invoke(t189739, NM(479), SITE(120017), t189740, uint32_t(2)); }); }), Value(false)}; invoke(t189737, NM(487), SITE(120018), t189738, uint32_t(3)); }); });
(void)({ const Value t189743 = get(K2_80559, NM(186), SITE(120019)); invoke(t189743, NM(40), SITE(120020), nullptr, uint32_t(0)); });
(void)({ const Value t189744[] = {K2_80559, i_80560, Value((num(get(i_80560, NM(522), SITE(120021))) - 1.0)), listed({listed({Value((-17.0)), TX(1738), TX(12602)}), listed({Value((-24.0)), TX(1738), TX(12602)}), listed({Value(16.0), TX(11707), TX(12839)})})}; call(G.cars2_3009, undefined, t189744, uint32_t(4)); });
(void)({ const Value t189745[] = {K2_80559, i_80560, Value((num(get(i_80560, NM(522), SITE(120022))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(299), {TX(1079), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1950), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(277), {Value(1.0), TX(510)})}), listed({Value(2.6), made(SHAPE(1949), {TX(1417), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(273), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1951), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_3008, undefined, t189745, uint32_t(4)); });
(void)({ const Value t189746 = P15_80562; ({ const Value t189747[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t189746, NM(488), SITE(120023), t189747, uint32_t(5)); }); });
(void)({ const Value t189748 = P15_80562; ({ const Value t189749[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t189748, NM(488), SITE(120024), t189749, uint32_t(5)); }); });
(void)({ const Value t189750 = P15_80562; ({ const Value t189751[] = {TX(12840), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t189750, NM(39), SITE(120025), t189751, uint32_t(4)); }); });
return undefined;
}
// farmhouse 95151
Value w13293(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81187 = c[0]; Value i_81188 = c[1]; Value T6_81189 = c[2]; 
Value P15_81190 = ({ const Value t191582[] = {K2_81187, T6_81189, made(SHAPE(273), {Value((less(({ const Value t191583 = T6_81189; ({ const Value t191584[] = {Value(1.0)}; invoke(t191583, NM(61), SITE(121134), t191584, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191582, uint32_t(3)); }); Value W9_81191 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t191585 = P15_81190; ({ const Value t191586[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W9_81191, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t191585, NM(494), SITE(121135), t191586, uint32_t(8)); }); });
(void)({ const Value t191587 = P15_81190; ({ const Value t191588[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W9_81191, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t191587, NM(282), SITE(121136), t191588, uint32_t(8)); }); });
(void)({ const Value t191589 = P15_81190; ({ const Value t191590[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_81188, NM(516), SITE(121137))}; invoke(t191589, NM(495), SITE(121138), t191590, uint32_t(9)); }); });
(void)({ const Value t191591 = P15_81190; ({ const Value t191592[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_81188, NM(516), SITE(121139)), Value(1.0))}; invoke(t191591, NM(495), SITE(121140), t191592, uint32_t(9)); }); });
(void)({ const Value t191593 = P15_81190; ({ const Value t191594[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_81188, NM(516), SITE(121141)), Value(2.0))}; invoke(t191593, NM(495), SITE(121142), t191594, uint32_t(9)); }); });
(void)({ const Value t191595 = P15_81190; ({ const Value t191596[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t191595, NM(487), SITE(121143), t191596, uint32_t(2)); }); });
(void)({ const Value t191597 = P15_81190; ({ const Value t191598[] = {({ const Value t191599 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t191600[] = {Value(function(w13294, "", 1, {}, 2))}; invoke(t191599, NM(16), SITE(121144), t191600, uint32_t(1)); }); }), W9_81191, Value(1.4)}; invoke(t191597, NM(210), SITE(121145), t191598, uint32_t(3)); }); });
(void)({ const Value t191601 = P15_81190; ({ const Value t191602[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t191601, NM(494), SITE(121146), t191602, uint32_t(8)); }); });
(void)({ const Value t191603 = P15_81190; ({ const Value t191604[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t191603, NM(488), SITE(121147), t191604, uint32_t(5)); }); });
(void)({ const Value t191605 = P15_81190; ({ const Value t191606[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W9_81191, Value(1.2)}; invoke(t191605, NM(210), SITE(121148), t191606, uint32_t(3)); }); });
(void)({ const Value t191607 = P15_81190; ({ const Value t191608[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t191607, NM(488), SITE(121149), t191608, uint32_t(5)); }); });
Value l_81192 = Value(array());
(void)({ const Value t191609 = P15_81190; ({ const Value t191610[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t191609, NM(210), SITE(121150), t191610, uint32_t(3)); }); });
Value w_81193 = ({ const Value t191611 = K2_81187; ({ const Value t191612[] = {TX(12873), Value((0.6 + (num(({ const Value t191613 = get(get(K2_81187, NM(504), SITE(121151)), NM(541), SITE(121152)); truthy(t191613) ? t191613 : Value(3.0); })) * 0.3)))}; invoke(t191611, NM(610), SITE(121153), t191612, uint32_t(2)); }); });
{ double e_81195 = 0.0;
for (; (e_81195 < 10.0); (e_81195 = (e_81195 + 1.0))) {
(void)({ const Value t191615 = l_81192; ({ const Value t191616[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_81193, Value((({ double t191617 = e_81195; (t191617 * G.TAU7_1029); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_81193, Value((({ double t191618 = e_81195; (t191618 * G.TAU7_1029); }) / 10.0))))))))})})}; invoke(t191615, NM(2), SITE(121154), t191616, uint32_t(1)); }); });
} }
(void)({ const Value t191619 = P15_81190; ({ const Value t191620[] = {l_81192, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t191619, NM(210), SITE(121155), t191620, uint32_t(3)); }); });
(void)({ const Value t191621 = P15_81190; ({ const Value t191622[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t191621, NM(487), SITE(121156), t191622, uint32_t(2)); }); });
for (Walk t191623(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t191623.next();) { const Value t191624 = listOf(t191623.now()); Value a2_81196 = element(t191624, 0.0); Value h4_81197 = element(t191624, 1.0);
(void)({ const Value t191625 = P15_81190; ({ const Value t191626[] = {a2_81196, Value((-0.4)), h4_81197, TX(225), Value(double(i32(num(a2_81196)) & i32(7.0)))}; invoke(t191625, NM(500), SITE(121157), t191626, uint32_t(5)); }); });
}
(void)({ const Value t191627[] = {K2_81187, i_81188, Value((num(get(i_81188, NM(522), SITE(121158))) - 1.0)), listed({listed({Value(4.0), TX(1738), ({ Value t191628 = G.PAINT_3012; element(t191628, Jmod(num(get(i_81188, NM(516), SITE(121159))), 7.0)); })})})}; call(G.cars2_3009, undefined, t191627, uint32_t(4)); });
if (truthy(({ const Value t191629[] = {K2_81187}; call(G.day6_3003, undefined, t191629, uint32_t(1)); }))) {
{
(void)({ const Value t191630 = K2_81187; ({ const Value t191631[] = {TX(970), Value((num(get(i_81188, NM(103), SITE(121160))) - 3.0)), Value((num(get(i_81188, NM(522), SITE(121161))) - 1.0)), made(SHAPE(1957), {Value((-1.0)), TX(12874), Value((num(get(K2_81187, NM(507), SITE(121162))) * 7.0))})}; invoke(t191630, NM(1161), SITE(121163), t191631, uint32_t(4)); }); });
{ double e_81198 = 0.0;
for (; (e_81198 < 5.0); (e_81198 = (e_81198 + 1.0))) {
(void)({ const Value t191633 = P15_81190; ({ const Value t191634[] = {Value((12.6 + (e_81198 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t191635 = (num(get(K2_81187, NM(507), SITE(121164))) * 2.0); (t191635 + e_81198); }))))), Value(0.8), Value(0.9), ({ Value t191636 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t191636, Jmod(e_81198, 3.0)); }), Value(false)}; invoke(t191633, NM(488), SITE(121165), t191634, uint32_t(6)); }); });
} }
(void)({ const Value t191637 = P15_81190; ({ const Value t191638[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P15_81190, NM(190), SITE(121166)), Value(0.8)}; invoke(t191637, NM(210), SITE(121167), t191638, uint32_t(3)); }); });
}
}
return undefined;
}
// tent 95309
Value w13317(const Call& c) { (void)c;     Value P15_81312 = c[0]; Value a2_81313 = c[1]; Value w_81314 = c[2]; Value h4_81315 = c[3]; Value q2_81316 = c[4]; 
(void)({ const Value t191862 = P15_81312; ({ const Value t191863[] = {listed({listed({Value((num(a2_81313) - (num(w_81314) / 2.0))), Value(0.0)}), listed({Value((num(a2_81313) - (num(w_81314) * 0.14))), h4_81315}), listed({add(a2_81313, Value((num(w_81314) * 0.16))), h4_81315}), listed({add(a2_81313, Value((num(w_81314) / 2.0))), Value(0.0)})}), q2_81316}; invoke(t191862, NM(487), SITE(121346), t191863, uint32_t(2)); }); });
(void)({ const Value t191864 = P15_81312; ({ const Value t191865[] = {listed({listed({Value((num(a2_81313) - (num(w_81314) * 0.12))), Value(0.0)}), listed({a2_81313, Value((num(h4_81315) * 0.8))}), listed({add(a2_81313, Value((num(w_81314) * 0.14))), Value(0.0)})}), ({ const Value t191866 = q2_81316; ({ const Value t191867[] = {Value(function(w13318, "", 1, {}, 2))}; invoke(t191866, NM(16), SITE(121347), t191867, uint32_t(1)); }); }), Value(false)}; invoke(t191864, NM(487), SITE(121348), t191865, uint32_t(3)); }); });
return undefined;
}
// minerstatue 96156
Value w13415(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81834 = c[0]; Value q2_81835 = c[1]; Value T6_81836 = c[2]; 
Value P15_81837 = f419(K2_81834, T6_81836, undefined); Value c2_81838 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t193122 = P15_81837; ({ const Value t193123[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t193122, NM(488), SITE(122129), t193123, uint32_t(5)); }); });
(void)({ const Value t193124 = P15_81837; ({ const Value t193125[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t193124, NM(488), SITE(122130), t193125, uint32_t(5)); }); });
{
Value b_81839 = TX(12950);
(void)({ const Value t193126[] = {K2_81834, get(q2_81835, NM(522), SITE(122131)), ({ const Value t193127 = P15_81837; ({ const Value t193128[] = {Value((-0.2))}; invoke(t193127, NM(481), SITE(122132), t193128, uint32_t(1)); }); }), ({ const Value t193129 = P15_81837; ({ const Value t193130[] = {Value(1.4)}; invoke(t193129, NM(485), SITE(122133), t193130, uint32_t(1)); }); }), Value(1.0), made(SHAPE(2003), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_81839, b_81839, b_81839, b_81839, Value(4.0), b_81839, made(SHAPE(1713), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_3029, undefined, t193126, uint32_t(6)); });
}
(void)({ const Value t193131 = P15_81837; ({ const Value t193132[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_81838, Value(Jmax(1.6, (0.11 * num(get(T6_81836, NM(302), SITE(122134))))))}; invoke(t193131, NM(210), SITE(122135), t193132, uint32_t(3)); }); });
(void)({ const Value t193133 = P15_81837; ({ const Value t193134[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_81838, Value(Jmax(1.8, (0.13 * num(get(T6_81836, NM(302), SITE(122136))))))}; invoke(t193133, NM(210), SITE(122137), t193134, uint32_t(3)); }); });
return undefined;
}
// farmstand 96293
Value w13431(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81932 = c[0]; Value q2_81933 = c[1]; Value T6_81934 = c[2]; 
Value P15_81935 = f419(K2_81932, T6_81934, undefined);
(void)({ const Value t193360 = P15_81935; ({ const Value t193361[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t193360, NM(210), SITE(122276), t193361, uint32_t(3)); }); });
(void)({ const Value t193362 = P15_81935; ({ const Value t193363[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t193362, NM(487), SITE(122277), t193363, uint32_t(2)); }); });
(void)({ const Value t193364[] = {P15_81935, Value((-2.2)), Value(4.4)}; call(G.table5_3036, undefined, t193364, uint32_t(3)); });
{ double e_81936 = 0.0;
for (; (e_81936 < 6.0); (e_81936 = (e_81936 + 1.0))) {
(void)({ const Value t193366 = P15_81935; ({ const Value t193367[] = {Value(((-1.9) + (e_81936 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t193366, NM(490), SITE(122278), t193367, uint32_t(6)); }); });
} }
{ double e_81937 = 0.0;
for (; (e_81937 < 6.0); (e_81937 = (e_81937 + 1.0))) {
(void)({ const Value t193369 = P15_81935; ({ const Value t193370[] = {Value((0.4 + (e_81937 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t193369, NM(488), SITE(122279), t193370, uint32_t(6)); }); });
} }
(void)({ const Value t193371 = P15_81935; ({ const Value t193372[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t193371, NM(490), SITE(122280), t193372, uint32_t(6)); }); });
(void)({ const Value t193373[] = {P15_81935, TX(12963), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_3034, undefined, t193373, uint32_t(7)); });
if (truthy(({ const Value t193374[] = {K2_81932}; call(G.out5_3025, undefined, t193374, uint32_t(1)); }))) {
{
(void)({ const Value t193375[] = {K2_81932, q2_81933, Value((-3.2)), made(SHAPE(1904), {Value(1.0), Value(2.0), TX(11775)})}; call(G.one7_3028, undefined, t193375, uint32_t(4)); });
(void)({ const Value t193376[] = {K2_81932, q2_81933, Value(2.9), made(SHAPE(273), {Value((-1.0))}), Value(1.0)}; call(G.one7_3028, undefined, t193376, uint32_t(5)); });
}
}
return undefined;
}
// day10 98048
Value w13599(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82808 = c[0]; Value s2_82809 = c[1]; Value t195263 = c[2]; if (t195263.undef()) t195263 = Value((-0.6)); Value c2_82810 = t195263; 
return Value((1.0 - num(({ const Value t195264 = get(K2_82808, NM(207), SITE(123324)); ({ const Value t195265[] = {({ const Value t195266[] = {s2_82809, Value(771.0)}; call(G.hash_268, undefined, t195266, uint32_t(2)); }), add(c2_82810, Value(1.3)), Value((num(c2_82810) - 1.7)), Value(1.0)}; invoke(t195264, NM(220), SITE(123325), t195265, uint32_t(4)); }); }))));
}
// function 98558
Value w13674(const Call& c) { Globals& G = *now_; (void)c;   const Value k_83149 = c.fn->held_()[0]; const Value T6_83143 = c.fn->held_()[1];  Value P15_83150 = c[0]; 
if (less(k_83149, Value(0.3), 0)) {
{
(void)({ const Value t195809[] = {P15_83150, ({ const Value t195810 = T6_83143; ({ const Value t195811[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195810, NM(204), SITE(123644), t195811, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_3127, undefined, t195809, uint32_t(3)); });
(void)({ const Value t195812 = P15_83150; ({ const Value t195813[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t195814 = T6_83143; ({ const Value t195815[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195814, NM(204), SITE(123645), t195815, uint32_t(1)); }); })}; invoke(t195812, NM(488), SITE(123646), t195813, uint32_t(5)); }); });
}
} else {
if (less(k_83149, Value(0.55), 0)) {
{
{ double e_83151 = 0.0;
for (; (e_83151 < 3.0); (e_83151 = (e_83151 + 1.0))) {
(void)({ const Value t195817 = P15_83150; ({ const Value t195818[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_83151 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_83151 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_83151 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_83151 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_83151 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_83151 * 0.2)))})}), ({ const Value t195819 = T6_83143; ({ const Value t195820[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t195819, NM(204), SITE(123647), t195820, uint32_t(1)); }); })}; invoke(t195817, NM(487), SITE(123648), t195818, uint32_t(2)); }); });
} }
}
} else {
if (less(k_83149, Value(0.75), 0)) {
(void)({ const Value t195821 = P15_83150; ({ const Value t195822[] = {({ const Value t195823 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t195824[] = {Value(function(w13675, "", 1, {}, 2))}; invoke(t195823, NM(16), SITE(123649), t195824, uint32_t(1)); }); }), ({ const Value t195825 = T6_83143; ({ const Value t195826[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t195825, NM(204), SITE(123650), t195826, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P15_83150, NM(302), SITE(123651))))))}; invoke(t195821, NM(210), SITE(123652), t195822, uint32_t(3)); }); });
}
}
}
return undefined;
}
// X 100189
double f13820(Value e_83994, Value i_83984, Value w_83986, double n3_83989) { 
return ({ double t198600 = (num(get(i_83984, NM(103), SITE(125499))) - num(w_83986)); (t198600 + (((2.0 * num(w_83986)) * num(e_83994)) / n3_83989)); });
}
// function 100220
Value w13833(const Call& c) { (void)c;   const Value K2_84002 = c.fn->held_()[0]; const Value i_84003 = c.fn->held_()[1];   
return ({ const Value t198663 = get(K2_84002, NM(515), SITE(125552)); ({ const Value t198664[] = {get(i_84003, NM(103), SITE(125553))}; invoke(t198663, NM(42), SITE(125554), t198664, uint32_t(1)); }); });
}
// many3 101017
Value w13942(const Call& c) { Globals& G = *now_; (void)c;     Value l_84393 = c[0]; 
return ({ const Value t199674 = global(NM(50), SITE(126149)); ({ const Value t199675[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {({ const Value t199676 = l_84393; ({ const Value t199677[] = {G.turned_3206}; invoke(t199676, NM(16), SITE(126150), t199677, uint32_t(1)); }); })})}; invoke(t199674, NM(55), SITE(126151), t199675, uint32_t(2)); }); });
}
// function 101264
Value w13989(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84623 = c[0]; 
return ({ const Value t200022[] = {add(s2_84623, Value(17.0))}; call(G.thicket_3225, undefined, t200022, uint32_t(1)); });
}
// function 102581
Value w14048(const Call& c) { (void)c;     Value a2_85149 = c[0]; 
return listed({listed({a2_85149, Value(14.9)}), listed({a2_85149, Value(15.6)})});
}
// dogs 102858
Value w14071(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85344 = c[0]; Value q2_85345 = c[1]; Value T6_85346 = c[2]; 
const Value t202189 = T6_85346; needObject(t202189); Value r4_85347 = get(t202189, NM(61), SITE(127646)); Value m3_85348 = get(t202189, NM(302), SITE(127647)); double n3_85349 = (1.0 + double(i32((num(({ const Value t202190[] = {Value(1.0)}; call(r4_85347, undefined, t202190, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P15_85350 = ({ const Value t202191[] = {K2_85344, get(T6_85346, NM(7), SITE(127648)), get(T6_85346, NM(8), SITE(127649)), m3_85348, get(T6_85346, NM(190), SITE(127650))}; call(G.pen5_3198, undefined, t202191, uint32_t(5)); }); Value f3_85351 = get(T6_85346, NM(204), SITE(127651));
{ double j_85352 = 0.0;
for (; (j_85352 < n3_85349); (j_85352 = (j_85352 + 1.0))) {
{
double u_85353 = Jmod(double(i32(({ double t202194 = (num(({ const Value t202193[] = {Value(8.0)}; call(r4_85347, undefined, t202193, uint32_t(1)); })) * 3.0); (t202194 + j_85352); })) | i32(0.0)), 3.0); Value c0_85354 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_85353);
if (less(({ const Value t202195[] = {Value((3.0 + j_85352))}; call(r4_85347, undefined, t202195, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_85355 = (j_85352 * 1.6);
(void)({ const Value t202196 = P15_85350; ({ const Value t202197[] = {listed({listed({Value((a2_85355 - 0.5)), Value(0.02)}), listed({Value((a2_85355 - 0.5)), Value(0.34), Value((a2_85355 - 0.1)), Value(0.34)}), listed({Value((a2_85355 + 0.3)), Value(0.32), Value((a2_85355 + 0.38)), Value(0.02)})}), ({ const Value t202198[] = {c0_85354}; call(f3_85351, undefined, t202198, uint32_t(1)); })}; invoke(t202196, NM(722), SITE(127652), t202197, uint32_t(2)); }); });
(void)({ const Value t202199 = P15_85350; ({ const Value t202200[] = {listed({listed({Value((a2_85355 + 0.3)), Value(0.04)}), listed({Value((a2_85355 + 0.4)), Value(0.26), Value((a2_85355 + 0.6)), Value(0.16)}), listed({Value((a2_85355 + 0.74)), Value(0.06)}), listed({Value((a2_85355 + 0.6)), Value(0.0)})}), ({ const Value t202201[] = {c0_85354}; call(f3_85351, undefined, t202201, uint32_t(1)); })}; invoke(t202199, NM(722), SITE(127653), t202200, uint32_t(2)); }); });
(void)({ const Value t202202 = P15_85350; ({ const Value t202203[] = {listed({listed({listed({Value((a2_85355 - 0.48)), Value(0.06)}), listed({Value((a2_85355 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t202204 = (num(get(K2_85344, NM(507), SITE(127654))) * 2.0); (t202204 + j_85352); })))))})})}), ({ const Value t202205[] = {c0_85354}; call(f3_85351, undefined, t202205, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_85348))))}; invoke(t202202, NM(210), SITE(127655), t202203, uint32_t(3)); }); });
}
} else {
{
double w_85356 = ({ double t202207 = (num(get(K2_85344, NM(507), SITE(127656))) * 0.2); (t202207 + (num(({ const Value t202206[] = {Value(5.0)}; call(r4_85347, undefined, t202206, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t202208 = K2_85344; ({ const Value t202209[] = {TX(970), ({ Value t202210 = add(get(q2_85345, NM(103), SITE(127657)), Value((std::sin(w_85356) * 3.0))); add(t202210, Value((j_85352 * 1.4))); }), get(q2_85345, NM(522), SITE(127658)), made(SHAPE(482), {Value(((std::cos(w_85356) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_85344, NM(507), SITE(127659))) * 5.0)), element(listed({TX(13129), TX(13130), TX(13131)}), u_85353), Value((num(get(K2_85344, NM(507), SITE(127660))) * 5.0))})}; invoke(t202208, NM(1161), SITE(127661), t202209, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// pupils 102894
Value w14075(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85377 = c[0]; Value q2_85378 = c[1]; Value T6_85379 = c[2]; 
double dir_85380 = (less(({ const Value t202262 = T6_85379; ({ const Value t202263[] = {Value(3.0)}; invoke(t202262, NM(61), SITE(127706), t202263, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85381 = (Jmod(({ double t202266 = (num(get(K2_85377, NM(507), SITE(127707))) * 2.6); (t202266 + (num(({ const Value t202264 = T6_85379; ({ const Value t202265[] = {Value(1.0)}; invoke(t202264, NM(61), SITE(127708), t202265, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_85382 = (3.0 + double(i32((num(({ const Value t202267 = T6_85379; ({ const Value t202268[] = {Value(2.0)}; invoke(t202267, NM(61), SITE(127709), t202268, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_85383 = double(i32((num(({ const Value t202269 = T6_85379; ({ const Value t202270[] = {Value(5.0)}; invoke(t202269, NM(61), SITE(127710), t202270, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_85384 = 0.0;
for (; (j_85384 < n3_85382); (j_85384 = (j_85384 + 1.0))) {
{
Value X_85385 = ({ Value t202274 = ({ Value t202272 = add(get(q2_85378, NM(103), SITE(127711)), Value((dir_85380 * u_85381))); add(t202272, Value((j_85384 * 2.3))); }); add(t202274, Value((0.4 * std::sin(({ double t202273 = (num(get(K2_85377, NM(507), SITE(127712))) * 0.4); (t202273 + j_85384); }))))); }); Value z_85386 = ({ Value t202275 = get(q2_85378, NM(522), SITE(127713)); add(t202275, Value((double(i32(j_85384) & i32(1.0)) * 0.5))); });
(void)({ const Value t202276 = K2_85377; ({ const Value t202277[] = {made(SHAPE(2081), {TX(2166), X_85385, Value(dir_85380), Value(2.6), Value(1.8), ({ Value t202278 = G.BIKES_3261; element(t202278, Jmod((k_85383 + j_85384), 7.0)); }), TX(12860), Value(u_85381), Value(1.0), Value(1.0)}), z_85386, get(get(K2_85377, NM(515), SITE(127714)), NM(42), SITE(127715))}; invoke(t202276, NM(1604), SITE(127716), t202277, uint32_t(3)); }); });
const Value t202280 = listOf(({ const Value t202279[] = {K2_85377, X_85385, z_85386}; call(G.foot4_3249, undefined, t202279, uint32_t(3)); })); Value x_85387 = element(t202280, 0.0); Value y_85388 = element(t202280, 1.0); Value m3_85389 = element(t202280, 2.0); Value P15_85390 = ({ const Value t202281[] = {K2_85377, x_85387, y_85388, m3_85389, get(T6_85379, NM(190), SITE(127717)), Value(dir_85380)}; call(G.pen5_3198, undefined, t202281, uint32_t(6)); }); double fl_85391 = (0.1 * std::sin(({ double t202282 = (num(get(K2_85377, NM(507), SITE(127718))) * 7.0); (t202282 + j_85384); })));
if (less(m3_85389, Value(4.0), 1)) {
{
(void)({ const Value t202283 = P15_85390; ({ const Value t202284[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_85391))}), listed({Value((-0.86)), Value((0.5 + fl_85391))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t202285 = T6_85379; ({ const Value t202286[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t202285, NM(204), SITE(127719), t202286, uint32_t(1)); }); })}; invoke(t202283, NM(487), SITE(127720), t202284, uint32_t(2)); }); });
if ((Jmod(j_85384, 2.0) == 0.0)) {
(void)({ const Value t202287[] = {K2_85377, add(x_85387, Value(((0.1 * num(m3_85389)) * dir_85380))), y_85388, m3_85389, Value(1.72), Value(0.24)}; call(G.cone4_3247, undefined, t202287, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// washing 103070
Value w14089(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85526 = c[0]; Value q2_85527 = c[1]; Value T6_85528 = c[2]; 
Value P15_85529 = ({ const Value t202654[] = {K2_85526, get(T6_85528, NM(7), SITE(127980)), get(T6_85528, NM(8), SITE(127981)), get(T6_85528, NM(302), SITE(127982)), get(T6_85528, NM(190), SITE(127983))}; call(G.pen5_3198, undefined, t202654, uint32_t(5)); });
(void)({ const double t202655 = 0.9; set(get(K2_85526, NM(186), SITE(127984)), NM(290), Value(t202655), SITE(127985)); t202655; });
(void)({ const Value t202656[] = {K2_85526, P15_85529, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t202657 = T6_85528; ({ const Value t202658[] = {Value(1.0)}; invoke(t202657, NM(61), SITE(127986), t202658, uint32_t(1)); }); }))))), Value(1.9), get(q2_85527, NM(532), SITE(127987)), get(T6_85528, NM(204), SITE(127988))}; call(G.washing_3253, undefined, t202656, uint32_t(7)); });
if (less(({ const Value t202659 = T6_85528; ({ const Value t202660[] = {Value(2.0)}; invoke(t202659, NM(61), SITE(127989), t202660, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t202661 = K2_85526; ({ const Value t202662[] = {Value((num(get(q2_85527, NM(103), SITE(127990))) - 3.8)), get(q2_85527, NM(522), SITE(127991)), ({ Obj* t202663 = object(3); copyInto(t202663, ({ const Value t202664 = K2_85526; ({ const Value t202665[] = {get(q2_85527, NM(532), SITE(127992))}; invoke(t202664, NM(578), SITE(127993), t202665, uint32_t(1)); }); })); t202663->put(NM(361), TX(1080)); t202663->put(NM(370), Value(1.0)); Value{t202663}; })}; invoke(t202661, NM(579), SITE(127994), t202662, uint32_t(3)); }); });
}
return undefined;
}
// shade7 103654
Value w14121(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85740 = c[0]; Value a2_85741 = c[1]; 
return ({ const Value t203264 = K2_85740; ({ const Value t203265[] = {G.BLACK13_3276, a2_85741}; invoke(t203264, NM(479), SITE(128439), t203265, uint32_t(2)); }); });
}
// function 104410
Value w14148(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_85884 = c.fn->held_()[0]; const Value K2_85880 = c.fn->held_()[1]; const Value T6_85882 = c.fn->held_()[2];  const Value t203686 = listOf(c[0]); Value a2_85913 = element(t203686, 0.0); Value b_85914 = element(t203686, 1.0); Value e_85915 = c[1]; 
return ({ const Value t203692 = e_85915; !truthy(t203692) ? t203692 : ({ const Value t203687 = P15_85884; ({ const Value t203688[] = {listed({listed({Value((num(a2_85913) - 0.3)), b_85914}), listed({add(a2_85913, Value(0.3)), b_85914}), listed({add(a2_85913, Value((0.04 * std::sin(num(add(Value((num(get(K2_85880, NM(507), SITE(128677))) * 3.0)), e_85915)))))), Value((num(b_85914) - 0.6))})}), ({ const Value t203689 = T6_85882; ({ const Value t203690[] = {({ Value t203691 = G.FRUIT3_3260; element(t203691, Jmod(num(e_85915), 5.0)); })}; invoke(t203689, NM(484), SITE(128678), t203690, uint32_t(1)); }); }), Value(false)}; invoke(t203687, NM(487), SITE(128679), t203688, uint32_t(3)); }); }); });
}
// function 104479
Value w14155(const Call& c) { (void)c;     Value __85962 = c[0]; Value e_85963 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_85963) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_85963) * 1.36))), Value(7.9)})});
}
// function 104893
Value w14195(const Call& c) { (void)c;   Box* a2_86285 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_86287 = num(c.fn->held_()[1]); const double up6_86288 = num(c.fn->held_()[2]);  Value __86292 = c[0]; Value e_86293 = c[1]; 
return listed({listed({({ Value t204889 = add(a2_86285->v, Value(0.3)); add(t204889, Value(((num(e_86293) * (w_86287 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t204890 = add(a2_86285->v, Value(0.3)); add(t204890, Value(((num(e_86293) * (w_86287 - 0.6)) / 5.0))); }), Value(up6_86288)})});
}
// wins 105713
Value w14255(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86730 = c[0]; Value P15_86731 = c[1]; Value a2_86732 = c[2]; Value w_86733 = c[3]; Value y_86734 = c[4]; Value n3_86735 = c[5]; Value h4_86736 = c[6]; Value r4_86737 = c[7]; Value k0_86738 = c[8]; Value sh4_86739 = c[9]; Value arch4_86740 = c[10]; 
{ double e_86741 = 0.0;
for (; less(Value(e_86741), n3_86735, 0); (e_86741 = (e_86741 + 1.0))) {
{
Value x_86742 = add(a2_86732, Value(((num(w_86733) * (e_86741 + 0.5)) / num(n3_86735)))); Value q2_86743 = ({ const Value t205980[] = {add(k0_86738, Value(e_86741))}; call(r4_86737, undefined, t205980, uint32_t(1)); });
if (truthy(arch4_86740)) {
(void)({ const Value t205981 = P15_86731; ({ const Value t205982[] = {listed({listed({Value((num(x_86742) - 0.42)), y_86734}), listed({Value((num(x_86742) - 0.42)), add(y_86734, Value((num(h4_86736) * 0.6)))}), listed({Value((num(x_86742) - 0.5)), add(y_86734, Value((num(h4_86736) * 0.95))), x_86742, add(y_86734, h4_86736)}), listed({add(x_86742, Value(0.5)), add(y_86734, Value((num(h4_86736) * 0.95))), add(x_86742, Value(0.42)), add(y_86734, Value((num(h4_86736) * 0.6)))}), listed({add(x_86742, Value(0.42)), y_86734})}), (less(q2_86743, Value(0.7), 0) ? ({ const Value t205983[] = {K2_86730, q2_86743}; call(G.pane7_3197, undefined, t205983, uint32_t(2)); }) : sh4_86739)}; invoke(t205981, NM(722), SITE(130027), t205982, uint32_t(2)); }); });
} else {
(void)({ const Value t205984 = P15_86731; ({ const Value t205985[] = {Value((num(x_86742) - 0.42)), y_86734, Value(0.84), h4_86736, (less(q2_86743, Value(0.7), 0) ? ({ const Value t205986[] = {K2_86730, q2_86743}; call(G.pane7_3197, undefined, t205986, uint32_t(2)); }) : sh4_86739)}; invoke(t205984, NM(488), SITE(130028), t205985, uint32_t(5)); }); });
}
if (truthy(({ const Value t205988 = ({ const bool t205987 = less(get(P15_86731, NM(302), SITE(130029)), Value(4.0), 1); !t205987 ? Value(t205987) : sh4_86739; }); !truthy(t205988) ? t205988 : Value(!truthy(arch4_86740)); }))) {
{
(void)({ const Value t205989 = P15_86731; ({ const Value t205990[] = {Value((num(x_86742) - 0.84)), y_86734, Value(0.4), h4_86736, sh4_86739}; invoke(t205989, NM(488), SITE(130030), t205990, uint32_t(5)); }); });
(void)({ const Value t205991 = P15_86731; ({ const Value t205992[] = {add(x_86742, Value(0.44)), y_86734, Value(0.4), h4_86736, sh4_86739}; invoke(t205991, NM(488), SITE(130031), t205992, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// X 105909
Value f14260(double a2_86762, Value K2_86752, Value i_86753, Value d_86756) { 
return ({ const Value t206031 = K2_86752; ({ const Value t206032[] = {({ Value t206033 = get(i_86753, NM(103), SITE(130054)); add(t206033, Value((num(d_86756) * a2_86762))); }), get(i_86753, NM(522), SITE(130055))}; invoke(t206031, NM(523), SITE(130056), t206032, uint32_t(2)); }); });
}
// bowl 106068
Value w14273(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86859 = c[0]; Value i_86860 = c[1]; Value T6_86861 = c[2]; 
Value P15_86862 = ({ const Value t206356[] = {K2_86859, T6_86861}; call(G.P02_3314, undefined, t206356, uint32_t(2)); }); const Value t206357 = K2_86859; needObject(t206357); Value L5_86863 = get(t206357, NM(207), SITE(130247)); const Value t206358 = T6_86861; needObject(t206358); Value r4_86864 = get(t206358, NM(61), SITE(130248));
(void)({ const Value t206359 = P15_86862; ({ const Value t206360[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t206361 = T6_86861; ({ const Value t206362[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t206361, NM(484), SITE(130249), t206362, uint32_t(1)); }); })}; invoke(t206359, NM(722), SITE(130250), t206360, uint32_t(2)); }); });
{ double y_86865 = 0.0;
for (; (y_86865 < 6.0); (y_86865 = (y_86865 + 1.0))) {
{ double e_86866 = 0.0;
for (; (e_86866 < 26.0); (e_86866 = (e_86866 + 1.0))) {
{
double x_86867 = ((-74.0) + (e_86866 * 5.8)); Value k_86868 = ({ const Value t206365[] = {get(i_86860, NM(516), SITE(130251)), Value(y_86865), Value(e_86866)}; call(G.hash_268, undefined, t206365, uint32_t(3)); });
if ((std::fabs((x_86867 + 2.8)) > (62.0 + (y_86865 * 3.0)))) {
continue;
}
(void)({ const Value t206366 = P15_86862; ({ const Value t206367[] = {Value(x_86867), Value((3.0 + (y_86865 * 5.0))), Value(5.2), Value(4.4), ({ const Value t206368 = T6_86861; ({ const Value t206369[] = {({ Value t206370 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t206370, double(i32((num(k_86868) * 5.0)) | i32(0.0))); })}; invoke(t206368, NM(484), SITE(130252), t206369, uint32_t(1)); }); }), Value(false)}; invoke(t206366, NM(488), SITE(130253), t206367, uint32_t(6)); }); });
if (less(k_86868, Value(0.86), 1)) {
(void)({ const Value t206371 = P15_86862; ({ const Value t206372[] = {Value((x_86867 + 0.6)), Value((4.0 + (y_86865 * 5.0))), Value(4.0), Value(2.4), ({ const Value t206373[] = {K2_86859, Value(Jmod((num(k_86868) * 7.0), 1.0))}; call(G.pane7_3197, undefined, t206373, uint32_t(2)); }), Value(false)}; invoke(t206371, NM(488), SITE(130254), t206372, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t206374 = P15_86862; ({ const Value t206375[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t206376 = T6_86861; ({ const Value t206377[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t206376, NM(484), SITE(130255), t206377, uint32_t(1)); }); })}; invoke(t206374, NM(487), SITE(130256), t206375, uint32_t(2)); }); });
for (Walk t206378(listed({Value((-12.0)), Value(12.0)})); t206378.next();) { Value a2_86869 = t206378.now();
(void)({ const Value t206379 = P15_86862; ({ const Value t206380[] = {Value((num(a2_86869) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t206381[] = {K2_86859, Value(0.5)}; call(G.shade8_3316, undefined, t206381, uint32_t(2)); })}; invoke(t206379, NM(488), SITE(130257), t206380, uint32_t(5)); }); });
}
if (less(get(L5_86863, NM(65), SITE(130258)), Value(0.01), 1)) {
(void)({ const Value t206382[] = {K2_86859, ({ const Value t206383 = P15_86862; ({ const Value t206384[] = {Value(0.0)}; invoke(t206383, NM(481), SITE(130259), t206384, uint32_t(1)); }); }), ({ const Value t206385 = P15_86862; ({ const Value t206386[] = {Value(38.0)}; invoke(t206385, NM(485), SITE(130260), t206386, uint32_t(1)); }); }), Value((80.0 * num(get(T6_86861, NM(302), SITE(130261))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L5_86863, NM(65), SITE(130262)))))}; call(G.glow3_3199, undefined, t206382, uint32_t(6)); });
}
(void)({ r4_86864; undefined; });
return undefined;
}
// function 106764
Value w14348(const Call& c) { Globals& G = *now_; (void)c;   const double n3_87377 = num(c.fn->held_()[0]); const Value K2_87371 = c.fn->held_()[1]; const Value q2_87372 = c.fn->held_()[2]; const double dir_87374 = num(c.fn->held_()[3]); const Value u_87375 = c.fn->held_()[4]; const Value T6_87373 = c.fn->held_()[5];   
{ double j_87383 = 0.0;
for (; (j_87383 < n3_87377); (j_87383 = (j_87383 + 1.0))) {
(void)({ const Value t207983 = K2_87371; ({ const Value t207984[] = {TX(1613), ({ Value t207985 = get(q2_87372, NM(103), SITE(131230)); add(t207985, Value((dir_87374 * (num(u_87375) - (j_87383 * 3.0))))); }), ({ Value t207986 = get(q2_87372, NM(522), SITE(131231)); add(t207986, Value((Jmod(j_87383, 2.0) * 1.1))); }), made(SHAPE(2109), {Value(dir_87374), Value(({ double t207987 = (num(u_87375) * 1.6); (t207987 + j_87383); })), ({ Value t207988 = get(K2_87371, NM(507), SITE(131232)); add(t207988, Value(j_87383)); }), ({ Value t207990 = listed({TX(13184), TX(12872), TX(13208)}); element(t207990, Jmod(double(i32(num(({ double t207989 = j_87383; add(Value(t207989), get(q2_87372, NM(532), SITE(131233))); }))) & i32(255.0)), 3.0)); }), TX(13185)})}; invoke(t207983, NM(1161), SITE(131234), t207984, uint32_t(4)); }); });
} }
double X_87378 = (({ Value t207991 = get(q2_87372, NM(103), SITE(131235)); (num(t207991) - (dir_87374 * ((n3_87377 * 3.0) - num(u_87375)))); }) - (dir_87374 * 0.4));
(void)({ const Value t207992 = K2_87371; ({ const Value t207993[] = {Value(X_87378), Value((num(get(q2_87372, NM(522), SITE(131236))) - 0.3)), ({ Obj* t207994 = object(4); copyInto(t207994, ({ const Value t207995 = K2_87371; ({ const Value t207996[] = {get(q2_87372, NM(532), SITE(131237))}; invoke(t207995, NM(578), SITE(131238), t207996, uint32_t(1)); }); })); t207994->put(NM(370), Value(dir_87374)); t207994->put(NM(784), Value((num(u_87375) * 4.2))); t207994->put(NM(84), TX(1393)); Value{t207994}; })}; invoke(t207992, NM(579), SITE(131239), t207993, uint32_t(3)); }); });
const Value t207998 = listOf(({ const Value t207997[] = {K2_87371, Value(X_87378), Value((num(get(q2_87372, NM(522), SITE(131240))) - 0.3))}; call(G.foot4_3249, undefined, t207997, uint32_t(3)); })); Value x_87379 = element(t207998, 0.0); Value y_87380 = element(t207998, 1.0); Value m3_87381 = element(t207998, 2.0); Value P15_87382 = ({ const Value t207999[] = {K2_87371, x_87379, y_87380, m3_87381, get(T6_87373, NM(190), SITE(131241)), Value(dir_87374)}; call(G.pen5_3198, undefined, t207999, uint32_t(6)); });
(void)({ const Value t208000 = P15_87382; ({ const Value t208001[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t208002 = T6_87373; ({ const Value t208003[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t208002, NM(204), SITE(131242), t208003, uint32_t(1)); }); })}; invoke(t208000, NM(487), SITE(131243), t208001, uint32_t(2)); }); });
return undefined;
}
// clovemats 106782
Value w14350(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87390 = c[0]; Value q2_87391 = c[1]; Value T6_87392 = c[2]; 
Value P15_87393 = ({ const Value t208030[] = {K2_87390, get(T6_87392, NM(7), SITE(131266)), get(T6_87392, NM(8), SITE(131267)), get(T6_87392, NM(302), SITE(131268)), get(T6_87392, NM(190), SITE(131269))}; call(G.pen5_3198, undefined, t208030, uint32_t(5)); }); Value f3_87394 = get(T6_87392, NM(204), SITE(131270));
{ double e_87395 = 0.0;
for (; (e_87395 < 4.0); (e_87395 = (e_87395 + 1.0))) {
{
double a2_87396 = ((-5.0) + (e_87395 * 2.7));
(void)({ const Value t208032 = P15_87393; ({ const Value t208033[] = {listed({listed({Value(a2_87396), Value(0.0)}), listed({Value((a2_87396 + 0.5)), Value(0.34)}), listed({Value((a2_87396 + 2.7)), Value(0.34)}), listed({Value((a2_87396 + 2.3)), Value(0.0)})}), ({ const Value t208034[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_87394, undefined, t208034, uint32_t(1)); })}; invoke(t208032, NM(487), SITE(131271), t208033, uint32_t(2)); }); });
(void)({ const Value t208035 = P15_87393; ({ const Value t208036[] = {listed({listed({Value((a2_87396 + 0.3)), Value(0.06)}), listed({Value((a2_87396 + 0.62)), Value(0.28)}), listed({Value((a2_87396 + 2.4)), Value(0.28)}), listed({Value((a2_87396 + 2.1)), Value(0.06)})}), ({ const Value t208037[] = {({ Value t208039 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t208039, Jmod(double(i32(num(({ double t208038 = e_87395; add(Value(t208038), get(q2_87391, NM(532), SITE(131272))); }))) & i32(255.0)), 4.0)); })}; call(f3_87394, undefined, t208037, uint32_t(1)); }), Value(false)}; invoke(t208035, NM(487), SITE(131273), t208036, uint32_t(3)); }); });
}
} }
(void)({ const Value t208040 = K2_87390; ({ const Value t208041[] = {Value((num(get(q2_87391, NM(103), SITE(131274))) - 2.4)), Value((num(get(q2_87391, NM(522), SITE(131275))) - 0.3)), ({ Obj* t208042 = object(3); copyInto(t208042, ({ const Value t208043 = K2_87390; ({ const Value t208044[] = {get(q2_87391, NM(532), SITE(131276))}; invoke(t208043, NM(578), SITE(131277), t208044, uint32_t(1)); }); })); t208042->put(NM(361), TX(1080)); t208042->put(NM(370), Value(1.0)); Value{t208042}; })}; invoke(t208040, NM(579), SITE(131278), t208041, uint32_t(3)); }); });
{ double e_87397 = 0.0;
for (; (e_87397 < 7.0); (e_87397 = (e_87397 + 1.0))) {
(void)({ const Value t208046 = P15_87393; ({ const Value t208047[] = {Value((6.6 + (Jmod(e_87397, 4.0) * 0.34))), Value((0.17 + (double(i32(e_87397) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t208048[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_87394, undefined, t208048, uint32_t(1)); })}; invoke(t208046, NM(349), SITE(131279), t208047, uint32_t(4)); }); });
} }
(void)({ const Value t208049 = K2_87390; ({ const Value t208050[] = {add(get(q2_87391, NM(103), SITE(131280)), Value(8.6)), get(q2_87391, NM(522), SITE(131281)), ({ Obj* t208051 = object(4); copyInto(t208051, ({ const Value t208052 = K2_87390; ({ const Value t208053[] = {add(get(q2_87391, NM(532), SITE(131282)), Value(1.0))}; invoke(t208052, NM(578), SITE(131283), t208053, uint32_t(1)); }); })); t208051->put(NM(361), TX(1324)); t208051->put(NM(818), TX(1388)); t208051->put(NM(370), Value((-1.0))); Value{t208051}; })}; invoke(t208049, NM(579), SITE(131284), t208050, uint32_t(3)); }); });
return undefined;
}
// dry 107084
Value w14390(const Call& c) { Globals& G = *now_; (void)c;     Value d_87586 = c[0]; 
return Value(((0.24 * num(({ const Value t208337[] = {d_87586}; call(G.green3_3348, undefined, t208337, uint32_t(1)); }))) - 0.52));
}
// function 109465
Value w14545(const Call& c) { Globals& G = *now_; (void)c;     Value k_87994 = c[0]; 
return listed({k_87994, ({ const Value t209237 = G.TOWNS3_3429; const Value t209238 = element(t209237, ({ const Value t209239[] = {TX(527), k_87994}; call(G.peopleOf_1184, undefined, t209239, uint32_t(2)); })); ({ const Value t209240[] = {k_87994}; call(t209238, t209237, t209240, uint32_t(1)); }); })});
}
// baldcypress 109703
Value w14579(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209492[] = {Value(5.0), ({ const Value t209493[] = {G.baldcypress_3456}; call(G.mid3_3228, undefined, t209493, uint32_t(1)); })}; call(G.set7_3205, undefined, t209492, uint32_t(2)); });
}
// flat8 112043
Value w14771(const Call& c) { Globals& G = *now_; (void)c;     Value X_89448 = c[0]; Value z_89449 = c[1]; Value base11_89450 = c[2]; Value k_89451 = c[3]; Value sd_89452 = c[4]; 
Value n3_89453 = ({ const Value t213383[] = {sd_89452, k_89451, X_89448, z_89449}; call(G.roll4_3519, undefined, t213383, uint32_t(4)); });
return Value(({ double t213386 = ({ double t213384 = (num(base11_89450) - 0.8); (t213384 + ((Jmin(num(z_89449), 1400.0) * 0.0008) * num(n3_89453))); }); (t213386 + (less(z_89449, Value(1500.0), 1) ? (3.0 + ({ double t213385 = (0.0009 * num(z_89449)); (t213385 * num(add(Value(1.0), n3_89453))); })) : 0.0)); }));
}
// function 113628
Value w14882(const Call& c) { (void)c;     Value x_90231 = c[0]; 
return f14879(listed({listed({add(x_90231, Value(0.5)), Value(0.4)}), listed({add(x_90231, Value(0.5)), Value(13.0)})}));
}
// function 115218
Value w15018(const Call& c) { (void)c;     Value e_90758 = c[0]; 
return Value(less(get(get(e_90758, NM(504), SITE(136566)), NM(542), SITE(136567)), Value(0.2), 0));
}
// function 115415
Value w15040(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90820 = c.fn->held_()[0];  Value __90821 = c[0]; Value i_90822 = c[1]; 
return ({ const Value t217347[] = {q2_90820, i_90822}; call(G.rest_3615, undefined, t217347, uint32_t(2)); });
}
// cloth2 116662
Value w15175(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91513 = c[0]; Value w_91514 = c[1]; 
const Value t218719 = E2_91513; needObject(t218719); Value K2_91515 = get(t218719, NM(1204), SITE(137313)); Value P15_91516 = get(t218719, NM(892), SITE(137314)); Value t_91517 = get(t218719, NM(174), SITE(137315)); Value C7_91518 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_91519 = 0.0;
for (; ({ double t218721 = i_91519; (t218721 < ((num(w_91514) / 0.75) - 1.0)); }); (i_91519 = (i_91519 + 1.0))) {
{
double x_91520 = ({ double t218722 = (((-num(w_91514)) / 2.0) + 0.5); (t218722 + (i_91519 * 0.75)); }); double s2_91521 = (0.06 * std::sin(({ double t218723 = (num(t_91517) * 1.1); (t218723 + (i_91519 * 0.8)); }))); double h4_91522 = (0.7 + (0.5 * num(({ const Value t218724[] = {Value(i_91519), Value(5.0)}; call(G.hash_268, undefined, t218724, uint32_t(2)); })))); double y_91523 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_91520) / num(w_91514)), 2.0))));
(void)({ const Value t218725 = P15_91516; ({ const Value t218726[] = {listed({listed({Value(x_91520), Value(y_91523)}), listed({Value((x_91520 + 0.56)), Value(y_91523)}), listed({Value(((x_91520 + 0.54) + s2_91521)), Value((y_91523 - h4_91522))}), listed({Value(((x_91520 + 0.02) + s2_91521)), Value((y_91523 - h4_91522))})}), ({ const Value t218727 = E2_91513; ({ const Value t218728[] = {element(C7_91518, ((Jmod(num(({ double t218730 = (i_91519 * 3.0); add(Value(t218730), get(E2_91513, NM(532), SITE(137317))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t218729 = (i_91519 * 3.0); add(Value(t218729), get(E2_91513, NM(532), SITE(137316))); }))), 5.0)))}; invoke(t218727, NM(178), SITE(137318), t218728, uint32_t(1)); }); }), Value(true)}; invoke(t218725, NM(487), SITE(137319), t218726, uint32_t(3)); }); });
}
} }
return undefined;
}
// ball3 116669
Value w15176(const Call& c) { (void)c;     Value E2_91524 = c[0]; Value x_91525 = c[1]; Value y_91526 = c[2]; Value t218731 = c[3]; if (t218731.undef()) t218731 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_91527 = t218731; Value t218732 = c[4]; if (t218732.undef()) t218732 = Value(0.11); Value R6_91528 = t218732; 
return ({ const Value t218733 = get(E2_91524, NM(892), SITE(137320)); ({ const Value t218734[] = {x_91525, y_91526, R6_91528, ({ const Value t218735 = E2_91524; ({ const Value t218736[] = {q2_91527}; invoke(t218735, NM(178), SITE(137321), t218736, uint32_t(1)); }); }), Value(true)}; invoke(t218733, NM(349), SITE(137322), t218734, uint32_t(5)); }); });
}
// ground 118753
Value w15281(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91846 = c.fn->held_()[0]; const Value s2_91852 = c.fn->held_()[1]; const Value q2_91847 = c.fn->held_()[2]; const Value sum5_91851 = c.fn->held_()[3];  Value X_91858 = c[0]; 
return Value((num(({ const Value t219446 = w_91846; ({ const Value t219447[] = {({ const Value t219448[] = {Value(f15280(X_91858, sum5_91851)), get(q2_91847, NM(60), SITE(137858)), get(q2_91847, NM(129), SITE(137859))}; call(G.clamp4_264, undefined, t219448, uint32_t(3)); })}; invoke(t219446, NM(42), SITE(137860), t219447, uint32_t(1)); }); })) - 0.3));
}
// stroll 121550
Value w15463(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92818 = c[0]; Value q2_92819 = c[1]; Value T6_92820 = c[2]; 
const Value t222041 = q2_92819; needObject(t222041); Value r4_92821 = get(t222041, NM(61), SITE(139328)); double v_92822 = 0.95; double half6_92823 = (14.0 + (12.0 * num(({ const Value t222042[] = {Value(2.0)}; call(r4_92821, undefined, t222042, uint32_t(1)); })))); const Value t222046 = listOf(({ const Value t222043[] = {({ Value t222045 = get(K2_92818, NM(507), SITE(139329)); add(t222045, Value((300.0 * num(({ const Value t222044[] = {Value(1.0)}; call(r4_92821, undefined, t222044, uint32_t(1)); }))))); }), Value(v_92822), Value(half6_92823)}; call(G.turn2_3865, undefined, t222043, uint32_t(3)); })); Value u_92824 = element(t222046, 0.0); Value dir_92825 = element(t222046, 1.0); double id_92826 = ((num(get(q2_92819, NM(532), SITE(139330))) * 7.0) + 5.0); Value kind3_92827 = ({ Value t222049 = G.STROLL_3870; element(t222049, std::floor(({ Value t222048 = ({ const Value t222047[] = {Value(3.0)}; call(r4_92821, undefined, t222047, uint32_t(1)); }); (num(t222048) * num(lengthOf(G.STROLL_3870, SITE(139331)))); }))); }); double k_92828 = (less(({ const Value t222050[] = {Value(4.0)}; call(r4_92821, undefined, t222050, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_92829 = add(get(q2_92819, NM(103), SITE(139332)), u_92824); Value D11_92830 = add(X_92829, Value((num(dir_92825) * (1.15 + (0.25 * std::sin(((num(get(K2_92818, NM(507), SITE(139333))) * 0.5) + id_92826))))))); double eat_92831 = (num(({ const Value t222051[] = {Value(std::sin(((num(get(K2_92818, NM(507), SITE(139334))) * 0.31) + id_92826))), Value(0.55), Value(0.8)}; call(G.ease_267, undefined, t222051, uint32_t(3)); })) * 0.8); Value P15_92832 = ({ const Value t222052 = element(G.PACE_2193, kind3_92827); truthy(t222052) ? t222052 : Value((num(get(element(G.BEASTS_2038, kind3_92827), NM(227), SITE(139335))) * 0.85)); }); double m3_92833 = ({ Value t222054 = get(K2_92818, NM(116), SITE(139336)); (num(t222054) / num(({ Value t222053 = get(q2_92819, NM(522), SITE(139337)); add(t222053, get(K2_92818, NM(517), SITE(139338))); }))); });
(void)({ const Value t222055[] = {K2_92818, X_92829, get(q2_92819, NM(522), SITE(139339)), made(SHAPE(2200), {dir_92825, Value(id_92826), ({ const double t222056 = k_92828; truthy(t222056) ? Value(t222056) : ({ 0.0; undefined; }); }), Value(({ double t222058 = (((num(get(K2_92818, NM(507), SITE(139340))) * v_92822) / 0.72) * M_PI); (t222058 / ({ const double t222057 = k_92828; truthy(t222057) ? t222057 : 1.0; })); }))})}; call(G.who_3872, undefined, t222055, uint32_t(4)); });
if (less(({ const Value t222059[] = {Value(5.0)}; call(r4_92821, undefined, t222059, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t222060[] = {K2_92818, Value((num(X_92829) - (num(dir_92825) * 1.1))), add(get(q2_92819, NM(522), SITE(139341)), Value(0.3)), made(SHAPE(2201), {dir_92825, Value((id_92826 + 1.0)), Value(((((num(get(K2_92818, NM(507), SITE(139342))) * v_92822) / 0.72) * M_PI) + 1.0))})}; call(G.who_3872, undefined, t222060, uint32_t(4)); });
}
(void)({ double t222062 = (num(get(q2_92819, NM(522), SITE(139343))) - 0.1); f3715(K2_92818, D11_92830, t222062, kind3_92827, id_92826, made(SHAPE(2202), {dir_92825, Value(({ double t222061 = ((num(get(K2_92818, NM(507), SITE(139344))) * v_92822) / num(P15_92832)); (t222061 * G.TAU53_3850); })), Value(eat_92831)})); });
const Value t222063 = K2_92818; needObject(t222063); Value c2_92835 = get(t222063, NM(186), SITE(139345)); Value a2_92836 = listed({({ Value t222066 = ({ const Value t222064 = K2_92818; ({ const Value t222065[] = {X_92829, get(q2_92819, NM(522), SITE(139346))}; invoke(t222064, NM(523), SITE(139347), t222065, uint32_t(2)); }); }); add(t222066, Value(((num(dir_92825) * 0.14) * m3_92833))); }), Value(({ Value t222068 = f15464(X_92829, K2_92818, q2_92819); (num(t222068) - ((0.86 * m3_92833) * ({ const double t222067 = k_92828; truthy(t222067) ? t222067 : 1.0; }))); }))}); Value b_92837 = listed({({ Value t222071 = ({ const Value t222069 = K2_92818; ({ const Value t222070[] = {D11_92830, get(q2_92819, NM(522), SITE(139348))}; invoke(t222069, NM(523), SITE(139349), t222070, uint32_t(2)); }); }); add(t222071, Value(((num(dir_92825) * 0.12) * m3_92833))); }), Value(({ Value t222072 = f15464(D11_92830, K2_92818, q2_92819); (num(t222072) - ((num(get(element(G.BEASTS_2038, kind3_92827), NM(227), SITE(139350))) * 0.8) * m3_92833)); }))});
(void)({ const Value t222073 = c2_92835; invoke(t222073, NM(119), SITE(139351), nullptr, uint32_t(0)); });
(void)({ const Value t222074 = c2_92835; ({ Arr* t222075 = array(1); spread(t222075, a2_92836); const Value t222075r = invoke(t222074, NM(326), SITE(139352), t222075->a, uint32_t(t222075->n)); keep(t222075); t222075r; }); });
(void)({ const Value t222076 = c2_92835; ({ Arr* t222077 = array(3); t222077->push(Value((num(({ Value t222078 = element(a2_92836, 0.0); add(t222078, element(b_92837, 0.0)); })) / 2.0))); t222077->push(Value((({ Value t222079 = element(a2_92836, 1.0); Jmax(num(t222079), num(element(b_92837, 1.0))); }) + (0.08 * m3_92833)))); spread(t222077, b_92837); const Value t222077r = invoke(t222076, NM(327), SITE(139353), t222077->a, uint32_t(t222077->n)); keep(t222077); t222077r; }); });
(void)({ const Value t222086 = ({ const Value t222080 = K2_92818; ({ const Value t222081[] = {({ const Value t222082 = K2_92818; ({ const Value t222083[] = {({ const Value t222084 = get(K2_92818, NM(207), SITE(139354)); ({ const Value t222085[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t222084, NM(193), SITE(139355), t222085, uint32_t(1)); }); }), get(get(K2_92818, NM(207), SITE(139356)), NM(104), SITE(139357)), Value(0.2)}; invoke(t222082, NM(480), SITE(139358), t222083, uint32_t(3)); }); })}; invoke(t222080, NM(479), SITE(139359), t222081, uint32_t(1)); }); }); set(c2_92835, NM(289), t222086, SITE(139360)); t222086; });
(void)({ const double t222087 = Jmax(0.9, (0.02 * m3_92833)); set(c2_92835, NM(290), Value(t222087), SITE(139361)); t222087; });
(void)({ const Value t222088 = c2_92835; invoke(t222088, NM(291), SITE(139362), nullptr, uint32_t(0)); });
(void)({ T6_92820; undefined; });
return undefined;
}
// robot 121623
Value w15471(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92880 = c[0]; Value q2_92881 = c[1]; Value T6_92882 = c[2]; 
const Value t222209 = listOf(({ const Value t222205[] = {({ Value t222208 = get(K2_92880, NM(507), SITE(139457)); add(t222208, Value((200.0 * num(({ const Value t222206 = q2_92881; ({ const Value t222207[] = {Value(1.0)}; invoke(t222206, NM(61), SITE(139458), t222207, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_3865, undefined, t222205, uint32_t(3)); })); Value u_92883 = element(t222209, 0.0); Value dir_92884 = element(t222209, 1.0); Value X_92885 = add(get(q2_92881, NM(103), SITE(139459)), u_92883); Value m3_92886 = get(T6_92882, NM(302), SITE(139460)); Value x_92887 = ({ const Value t222210 = K2_92880; ({ const Value t222211[] = {X_92885, get(q2_92881, NM(522), SITE(139461))}; invoke(t222210, NM(523), SITE(139462), t222211, uint32_t(2)); }); }); Value y_92888 = add(({ const Value t222212 = K2_92880; ({ const Value t222213[] = {(less(get(q2_92881, NM(522), SITE(139468)), Value(52.0), 0) ? ({ const Value t222214 = get(K2_92880, NM(515), SITE(139463)); ({ const Value t222215[] = {X_92885}; invoke(t222214, NM(42), SITE(139464), t222215, uint32_t(1)); }); }) : ({ const Value t222216 = get(K2_92880, NM(104), SITE(139465)); ({ const Value t222217[] = {X_92885, get(q2_92881, NM(522), SITE(139466))}; invoke(t222216, NM(81), SITE(139467), t222217, uint32_t(2)); }); })), get(q2_92881, NM(522), SITE(139469))}; invoke(t222212, NM(524), SITE(139470), t222213, uint32_t(2)); }); }), Value(1.0)); Value P15_92889 = ({ const Value t222218[] = {K2_92880, x_92887, y_92888, m3_92886, get(T6_92882, NM(190), SITE(139471)), dir_92884}; call(G.pen5_3198, undefined, t222218, uint32_t(6)); }); Value f3_92890 = get(T6_92882, NM(204), SITE(139472)); bool hi_92891 = (std::fabs((num(X_92885) - num(get(K2_92880, NM(103), SITE(139473))))) < 16.0); Value t_92892 = get(K2_92880, NM(507), SITE(139474));
(void)({ const double t222219 = 0.9; set(get(K2_92880, NM(186), SITE(139475)), NM(290), Value(t222219), SITE(139476)); t222219; });
(void)({ const Value t222220 = T6_92882; ({ const Value t222221[] = {x_92887, y_92888, Value(0.8)}; invoke(t222220, NM(239), SITE(139477), t222221, uint32_t(3)); }); });
for (Walk t222222(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t222222.next();) { Value e_92894 = t222222.now();
(void)({ const Value t222223 = P15_92889; ({ const Value t222224[] = {e_92894, Value(0.17), Value(0.17), ({ const Value t222225[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_92890, undefined, t222225, uint32_t(1)); }), Value(true)}; invoke(t222223, NM(349), SITE(139478), t222224, uint32_t(5)); }); });
}
(void)({ const Value t222226 = P15_92889; ({ const Value t222227[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t222228[] = {({ Value t222229 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t222229, Jmod(num(get(q2_92881, NM(532), SITE(139479))), 3.0)); })}; call(f3_92890, undefined, t222228, uint32_t(1)); })}; invoke(t222226, NM(722), SITE(139480), t222227, uint32_t(2)); }); });
(void)({ const Value t222230 = P15_92889; ({ const Value t222231[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t222230, NM(210), SITE(139481), t222231, uint32_t(3)); }); });
(void)({ const Value t222232 = P15_92889; ({ const Value t222233[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t222234[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_92890, undefined, t222234, uint32_t(1)); })}; invoke(t222232, NM(488), SITE(139482), t222233, uint32_t(5)); }); });
double w_92893 = (std::sin(num(({ double t222235 = (num(t_92892) * 0.7); add(Value(t222235), get(q2_92881, NM(532), SITE(139483))); }))) * 0.06);
(void)({ const Value t222236 = P15_92889; ({ const Value t222237[] = {Value((0.1 + w_92893)), Value(1.63), Value(0.08), ({ const Value t222238 = K2_92880; ({ const Value t222239[] = {G.CYAN2_3854, Value(0.95)}; invoke(t222238, NM(479), SITE(139484), t222239, uint32_t(2)); }); }), Value(false)}; invoke(t222236, NM(349), SITE(139485), t222237, uint32_t(5)); }); });
(void)({ const Value t222240 = P15_92889; ({ const Value t222241[] = {Value((0.3 + w_92893)), Value(1.63), Value(0.08), ({ const Value t222242 = K2_92880; ({ const Value t222243[] = {G.CYAN2_3854, Value(0.95)}; invoke(t222242, NM(479), SITE(139486), t222243, uint32_t(2)); }); }), Value(false)}; invoke(t222240, NM(349), SITE(139487), t222241, uint32_t(5)); }); });
(void)({ const Value t222244 = P15_92889; ({ const Value t222245[] = {listed({(hi_92891 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_92892) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t222244, NM(210), SITE(139488), t222245, uint32_t(3)); }); });
return undefined;
}
// function 122192
Value w15536(const Call& c) { (void)c;     Value v_93108 = c[0]; 
return Value(double(i32(num(v_93108)) >> (u32(3.0) & 31)));
}
// mod2 123016
Value w15595(const Call& c) { (void)c;     Value a2_93508 = c[0]; Value n3_93509 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_93508), num(n3_93509))), n3_93509)), num(n3_93509)));
}
// flank2 123039
Value w15602(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93528 = c[0]; Value P15_93529 = c[1]; Value o_93530 = restArgs(c, 2); 
return ({ const Value t223388[] = {K2_93528, P15_93529, Value(function(w15603, "", 2, {o_93530}, 2))}; call(G.under5_2633, undefined, t223388, uint32_t(3)); });
}
// localtrain 125321
Value w15683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93981 = c[0]; Value i_93982 = c[1]; Value T6_93983 = c[2]; 
const Value t224150 = K2_93981; needObject(t224150); Value c2_93984 = get(t224150, NM(186), SITE(140410)); Value L5_93985 = get(t224150, NM(207), SITE(140411)); Value z_93986 = get(i_93982, NM(522), SITE(140412)); double A3_93987 = 900.0; double m3_93988 = ({ Value t224151 = get(K2_93981, NM(116), SITE(140413)); (num(t224151) / num(add(z_93986, get(K2_93981, NM(517), SITE(140414))))); }); Value f3_93990 = get(T6_93983, NM(484), SITE(140415)); double xa_93991 = ({ double t224156 = (num(get(i_93982, NM(103), SITE(140416))) - A3_93987); Jmax(t224156, (({ Value t224155 = get(K2_93981, NM(103), SITE(140417)); (num(t224155) - (({ Value t224154 = ({ const Value t224152 = K2_93981; ({ const Value t224153[] = {get(K2_93981, NM(103), SITE(140418)), z_93986}; invoke(t224152, NM(523), SITE(140419), t224153, uint32_t(2)); }); }); (num(t224154) - num(get(get(K2_93981, NM(488), SITE(140420)), NM(7), SITE(140421)))); }) / m3_93988)); }) - 12.0)); }); double xb_93992 = ({ Value t224161 = add(get(i_93982, NM(103), SITE(140422)), Value(A3_93987)); Jmin(num(t224161), num(add(({ Value t224160 = get(K2_93981, NM(103), SITE(140423)); add(t224160, Value((({ Value t224159 = get(K2_93981, NM(526), SITE(140424)); (num(t224159) - num(({ const Value t224157 = K2_93981; ({ const Value t224158[] = {get(K2_93981, NM(103), SITE(140425)), z_93986}; invoke(t224157, NM(523), SITE(140426), t224158, uint32_t(2)); }); }))); }) / m3_93988))); }), Value(12.0)))); });
double n3_93993 = 14.0;
if ((xb_93992 > xa_93991)) {
{
(void)({ const Value t224162 = c2_93984; invoke(t224162, NM(119), SITE(140427), nullptr, uint32_t(0)); });
{ double e_93999 = 0.0;
for (; (e_93999 <= n3_93993); (e_93999 = (e_93999 + 1.0))) {
(void)({ const Value t224164 = c2_93984; ({ const Value t224165[] = {f15685(({ const Value t224166[] = {Value(xa_93991), Value(xb_93992), Value((e_93999 / n3_93993))}; call(G.mix3_265, undefined, t224166, uint32_t(3)); }), K2_93981, z_93986), f15684(({ const Value t224167[] = {Value(xa_93991), Value(xb_93992), Value((e_93999 / n3_93993))}; call(G.mix3_265, undefined, t224167, uint32_t(3)); }), K2_93981, z_93986)}; invoke(t224164, NM(276), SITE(140428), t224165, uint32_t(2)); }); });
} }
{ double e_94000 = n3_93993;
for (; (e_94000 >= 0.0); (e_94000 = (e_94000 - 1.0))) {
(void)({ const Value t224169 = c2_93984; ({ const Value t224170[] = {f15685(({ const Value t224171[] = {Value(xa_93991), Value(xb_93992), Value((e_94000 / n3_93993))}; call(G.mix3_265, undefined, t224171, uint32_t(3)); }), K2_93981, z_93986), add(f15684(({ const Value t224172[] = {Value(xa_93991), Value(xb_93992), Value((e_94000 / n3_93993))}; call(G.mix3_265, undefined, t224172, uint32_t(3)); }), K2_93981, z_93986), Value((2.4 * m3_93988)))}; invoke(t224169, NM(276), SITE(140429), t224170, uint32_t(2)); }); });
} }
(void)({ const Value t224173 = c2_93984; invoke(t224173, NM(277), SITE(140430), nullptr, uint32_t(0)); });
(void)({ const Value t224175 = ({ const Value t224174[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_93990, undefined, t224174, uint32_t(1)); }); set(c2_93984, NM(27), t224175, SITE(140431)); t224175; });
(void)({ const Value t224176 = c2_93984; invoke(t224176, NM(204), SITE(140432), nullptr, uint32_t(0)); });
(void)({ const Value t224177 = c2_93984; invoke(t224177, NM(119), SITE(140433), nullptr, uint32_t(0)); });
{ double e_94001 = 0.0;
for (; (e_94001 <= n3_93993); (e_94001 = (e_94001 + 1.0))) {
(void)({ const Value t224179 = c2_93984; ({ const Value t224180[] = {f15685(({ const Value t224181[] = {Value(xa_93991), Value(xb_93992), Value((e_94001 / n3_93993))}; call(G.mix3_265, undefined, t224181, uint32_t(3)); }), K2_93981, z_93986), Value((num(f15684(({ const Value t224182[] = {Value(xa_93991), Value(xb_93992), Value((e_94001 / n3_93993))}; call(G.mix3_265, undefined, t224182, uint32_t(3)); }), K2_93981, z_93986)) - 1.0))}; invoke(t224179, NM(276), SITE(140434), t224180, uint32_t(2)); }); });
} }
(void)({ const Value t224184 = ({ const Value t224183[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_93990, undefined, t224183, uint32_t(1)); }); set(c2_93984, NM(289), t224184, SITE(140435)); t224184; });
(void)({ const double t224185 = Jmax(1.2, (0.3 * m3_93988)); set(c2_93984, NM(290), Value(t224185), SITE(140436)); t224185; });
(void)({ const Value t224186 = c2_93984; invoke(t224186, NM(291), SITE(140437), nullptr, uint32_t(0)); });
Value t_93997 = f532(i_93982, get(K2_93981, NM(507), SITE(140438))); Value col_93998 = ({ Value t224188 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t224188, ({ const Value t224187[] = {get(i_93982, NM(516), SITE(140439)), Value(4.0)}; call(G.mod2_3982, undefined, t224187, uint32_t(2)); })); });
if (truthy(t_93997)) {
{ double e_94002 = 0.0;
for (; ({ double t224190 = e_94002; less(Value(t224190), get(t_93997, NM(126), SITE(140440)), 0); }); (e_94002 = (e_94002 + 1.0))) {
{
double X_94003 = ({ Value t224193 = get(t_93997, NM(7), SITE(140441)); (num(t224193) - ({ Value t224192 = get(t_93997, NM(370), SITE(140442)); (num(t224192) * (10.0 + ({ double t224191 = e_94002; (t224191 * num(get(t_93997, NM(380), SITE(140443)))); }))); })); });
if (((((X_94003 < (num(get(i_93982, NM(103), SITE(140444))) - A3_93987)) || less(Value(X_94003), add(get(i_93982, NM(103), SITE(140445)), Value(A3_93987)), 1)) || (X_94003 < (xa_93991 - 10.0))) || (X_94003 > (xb_93992 + 10.0)))) {
continue;
}
(void)({ const Value t224194 = c2_93984; invoke(t224194, NM(35), SITE(140446), nullptr, uint32_t(0)); });
(void)({ const Value t224195 = c2_93984; ({ const Value t224196[] = {f15685(Value(X_94003), K2_93981, z_93986), Value((num(f15684(Value(X_94003), K2_93981, z_93986)) - 1.5))}; invoke(t224195, NM(187), SITE(140447), t224196, uint32_t(2)); }); });
(void)({ const Value t224197 = c2_93984; ({ const Value t224198[] = {Value((-std::atan((({ Value t224203 = ({ const Value t224199 = get(K2_93981, NM(104), SITE(140448)); ({ const Value t224200[] = {Value((X_94003 + 6.0)), z_93986}; invoke(t224199, NM(81), SITE(140449), t224200, uint32_t(2)); }); }); (num(t224203) - num(({ const Value t224201 = get(K2_93981, NM(104), SITE(140450)); ({ const Value t224202[] = {Value((X_94003 - 6.0)), z_93986}; invoke(t224201, NM(81), SITE(140451), t224202, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t224197, NM(279), SITE(140452), t224198, uint32_t(1)); }); });
Value P15_94004 = ({ const Value t224204[] = {K2_93981, Value(0.0), Value(0.0), Value(m3_93988), get(T6_93983, NM(49), SITE(140453))}; call(G.pen6_3919, undefined, t224204, uint32_t(5)); });
(void)({ const Value t224205 = P15_94004; ({ const Value t224206[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t224207[] = {col_93998}; call(f3_93990, undefined, t224207, uint32_t(1)); })}; invoke(t224205, NM(488), SITE(140454), t224206, uint32_t(5)); }); });
(void)({ const Value t224208 = P15_94004; ({ const Value t224209[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t224210[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_93990, undefined, t224210, uint32_t(1)); }), Value(false)}; invoke(t224208, NM(488), SITE(140455), t224209, uint32_t(6)); }); });
(void)({ const Value t224211 = P15_94004; ({ const Value t224212[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t224213[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_93990, undefined, t224213, uint32_t(1)); })}; invoke(t224211, NM(488), SITE(140456), t224212, uint32_t(5)); }); });
{ double q2_94005 = 0.0;
for (; (q2_94005 < 7.0); (q2_94005 = (q2_94005 + 1.0))) {
(void)({ const Value t224215 = P15_94004; ({ const Value t224216[] = {Value(((-7.0) + (q2_94005 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t224217 = K2_93981; ({ const Value t224218[] = {({ const Value t224219 = K2_93981; ({ const Value t224220[] = {({ const Value t224221 = L5_93985; ({ const Value t224222[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t224221, NM(193), SITE(140457), t224222, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t224223[] = {K2_93981}; call(G.eve3_3928, undefined, t224223, uint32_t(1)); })}; invoke(t224219, NM(480), SITE(140458), t224220, uint32_t(3)); }); })}; invoke(t224217, NM(479), SITE(140459), t224218, uint32_t(1)); }); }), Value(false)}; invoke(t224215, NM(488), SITE(140460), t224216, uint32_t(6)); }); });
} }
for (Walk t224224(listed({Value((-9.0)), Value(7.8)})); t224224.next();) { Value q2_94006 = t224224.now();
(void)({ const Value t224225 = P15_94004; ({ const Value t224226[] = {q2_94006, Value(1.1), Value(1.2), Value(2.2), ({ const Value t224227[] = {({ const Value t224228 = K2_93981; ({ const Value t224229[] = {col_93998, G.WHITE25_3908, Value(0.25)}; invoke(t224228, NM(480), SITE(140461), t224229, uint32_t(3)); }); })}; call(f3_93990, undefined, t224227, uint32_t(1)); })}; invoke(t224225, NM(488), SITE(140462), t224226, uint32_t(5)); }); });
}
(void)({ const Value t224230 = P15_94004; ({ const Value t224231[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t224232[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_93990, undefined, t224232, uint32_t(1)); })}; invoke(t224230, NM(488), SITE(140463), t224231, uint32_t(5)); }); });
(void)({ const Value t224233 = P15_94004; ({ const Value t224234[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t224235[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_93990, undefined, t224235, uint32_t(1)); })}; invoke(t224233, NM(488), SITE(140464), t224234, uint32_t(5)); }); });
if ((e_94002 == 0.0)) {
(void)({ const Value t224236[] = {K2_93981, ({ const Value t224237 = P15_94004; ({ const Value t224238[] = {Value((num(get(t_93997, NM(370), SITE(140465))) * 9.6))}; invoke(t224237, NM(481), SITE(140466), t224238, uint32_t(1)); }); }), ({ const Value t224239 = P15_94004; ({ const Value t224240[] = {Value(1.6)}; invoke(t224239, NM(485), SITE(140467), t224240, uint32_t(1)); }); }), Value((3.0 * m3_93988)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t224241[] = {K2_93981}; call(G.eve3_3928, undefined, t224241, uint32_t(1)); })))))}; call(G.glow3_3199, undefined, t224236, uint32_t(6)); });
}
(void)({ const Value t224242 = c2_93984; invoke(t224242, NM(40), SITE(140468), nullptr, uint32_t(0)); });
}
} }
}
}
}
for (Walk t224243(listed({Value((-1.0)), Value(1.0)})); t224243.next();) { Value e_94007 = t224243.now();
{
Value X_94008 = ({ Value t224244 = get(i_93982, NM(103), SITE(140469)); add(t224244, Value((num(e_94007) * A3_93987))); }); Value x_94009 = f15685(X_94008, K2_93981, z_93986);
if ((less(x_94009, Value((num(get(get(K2_93981, NM(488), SITE(140470)), NM(7), SITE(140471))) - (60.0 * m3_93988))), 0) || less(x_94009, add(get(K2_93981, NM(526), SITE(140472)), Value((60.0 * m3_93988))), 1))) {
continue;
}
Value P15_94010 = ({ const Value t224245[] = {K2_93981, x_94009, add(f15684(X_94008, K2_93981, z_93986), Value((2.0 * m3_93988))), Value(m3_93988), get(T6_93983, NM(49), SITE(140473))}; call(G.pen6_3919, undefined, t224245, uint32_t(5)); });
{ double k_94011 = 0.0;
for (; (k_94011 < 14.0); (k_94011 = (k_94011 + 1.0))) {
(void)({ const Value t224247[] = {K2_93981, P15_94010, Value(((-26.0) + (k_94011 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t224248 = T6_93983; ({ const Value t224249[] = {Value((70.0 + k_94011))}; invoke(t224248, NM(61), SITE(140474), t224249, uint32_t(1)); }); }))))), ({ Value t224250 = listed({TX(2389), TX(2390), TX(2578)}); element(t224250, Jmod(k_94011, 3.0)); }), ({ const Value t224251[] = {({ Value t224252 = get(i_93982, NM(516), SITE(140475)); add(t224252, Value(k_94011)); }), Value(6.0)}; call(G.mod2_3982, undefined, t224251, uint32_t(2)); })}; call(G.grow2_3969, undefined, t224247, uint32_t(6)); });
} }
}
}
return undefined;
}
// H7 125322
Value f15684(Value X_93995, Value K2_93981, Value z_93986) { 
return ({ const Value t224253 = K2_93981; ({ const Value t224254[] = {add(({ const Value t224255 = get(K2_93981, NM(104), SITE(140476)); ({ const Value t224256[] = {X_93995, z_93986}; invoke(t224255, NM(81), SITE(140477), t224256, uint32_t(2)); }); }), Value(1.3)), z_93986}; invoke(t224253, NM(524), SITE(140478), t224254, uint32_t(2)); }); });
}
// mat5 127604
Value f15908(Value q2_95510, Value K2_95498, Value T6_95501) { 
return ({ const Value t228619 = K2_95498; ({ const Value t228620[] = {({ const Value t228621 = T6_95501; ({ const Value t228622[] = {q2_95510}; invoke(t228621, NM(892), SITE(142832), t228622, uint32_t(1)); }); })}; invoke(t228619, NM(479), SITE(142833), t228620, uint32_t(1)); }); });
}
// function 127964
Value w15954(const Call& c) { Globals& G = *now_; (void)c;     Value e_95702 = c[0]; 
return ({ const Value t228870 = ({ const Value t228868[] = {e_95702}; call(G.night8_4119, undefined, t228868, uint32_t(1)); }); !truthy(t228870) ? t228870 : ({ const Value t228869[] = {e_95702}; call(G.dry4_4123, undefined, t228869, uint32_t(1)); }); });
}
// species 128544
Value w15972(const Call& c) { (void)c;     Value r4_95722 = c[0]; 
return (less(r4_95722, Value(0.34), 0) ? listed({TX(2479), Value(5.0), Value(10.0)}) : (less(r4_95722, Value(0.66), 0) ? listed({TX(2390), Value(7.0), Value(13.0)}) : (less(r4_95722, Value(0.92), 0) ? listed({TX(2389), Value(11.0), Value(20.0)}) : listed({TX(2441), Value(5.0), Value(9.0)}))));
}
// constructor 128638
Value w15979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_95740 = c[0]; 
(void)({ const Value t228904 = w_95740; set(self, NM(4), t228904, SITE(142936)); t228904; });
(void)({ const bool t228905 = !!truthy(get(w_95740, NM(654), SITE(142937))); set(self, NM(1754), Value(t228905), SITE(142938)); t228905; });
(void)({ const Value t228906 = construct(global(NM(653), SITE(142939)), nullptr, uint32_t(0)); set(self, NM(514), t228906, SITE(142940)); t228906; });
(void)({ const Value t228907 = self; ({ const Value t228908[] = {Value(0.0)}; invoke(t228907, NM(2665), SITE(142941), t228908, uint32_t(1)); }); });
return self;
}
// function 130562
Value w16113(const Call& c) { (void)c;   const Value side8_96306 = c.fn->held_()[0]; const Value X_96304 = c.fn->held_()[1]; const Value D11_96305 = c.fn->held_()[2];  Value q2_96307 = c[0]; 
return Value((((equal(element(q2_96307, 2.0), side8_96306) && (std::fabs((num(X_96304) - num(element(q2_96307, 0.0)))) < 6.0)) && less(D11_96305, add(element(q2_96307, 1.0), Value(7.0)), 0)) && (less(D11_96305, Value((num(element(q2_96307, 1.0)) - 7.0)), 1) || less(element(q2_96307, 1.0), Value(30.0), 0))));
}
// about2 131762
double f16197(Value i_96847, Value G23_96834) { 
Value a2_96848 = Value(0.0); double n4_96849 = 0.0;
{ double e_96850 = (-8.0);
for (; (e_96850 <= 8.0); (e_96850 = (e_96850 + 1.0))) {
if (({ Value t230762 = element(G23_96834, add(i_96847, Value(e_96850))); !equal(t230762, ({ 0.0; undefined; })); })) {
{
(void)(a2_96848 = ({ Value t230763 = a2_96848; add(t230763, element(G23_96834, add(i_96847, Value(e_96850)))); }));
(n4_96849 = (n4_96849 + 1.0));
}
}
} }
return ({ Value t230764 = a2_96848; (num(t230764) / n4_96849); });
}
// function 131773
Value w16198(const Call& c) { (void)c;   const Value top3_96835 = c.fn->held_()[0]; const double most2_96840 = num(c.fn->held_()[1]); const Value G23_96834 = c.fn->held_()[2];  Value q2_96854 = c[0]; Value i_96855 = c[1]; 
return Value(({ Value t230765 = element(top3_96835, i_96855); Jmin(num(t230765), Jmax(num(q2_96854), (f16197(i_96855, G23_96834) + most2_96840))); }));
}
// at 132950
Value w16263(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97216 = c[0]; Value d_97217 = c[1]; 
(void)({ const Value t231199 = listed({X_97216, d_97217}); set(self, NM(127), t231199, SITE(144483)); t231199; });
return self;
}
// horn 133205
Value w16294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97434 = c[0]; Value d_97435 = c[1]; Value t231609 = c[2]; if (t231609.undef()) t231609 = Value(4.0); Value h4_97436 = t231609; 
(void)({ const Value t231610 = self; ({ const Value t231611[] = {X_97434, d_97435}; invoke(t231610, NM(81), SITE(144703), t231611, uint32_t(2)); }); });
(void)({ const Value t231612 = self; ({ const Value t231613[] = {X_97434, d_97435, Value(0.0), h4_97436, Value(0.08), get(G.C2_4392, NM(1848), SITE(144704))}; invoke(t231612, NM(700), SITE(144705), t231613, uint32_t(6)); }); });
for (Walk t231614(listed({Value((-1.0)), Value(1.0)})); t231614.next();) { Value e_97437 = t231614.now();
(void)({ const Value t231615 = self; ({ const Value t231616[] = {listed({listed({X_97434, Value((num(h4_97436) - 0.22)), d_97435}), listed({add(X_97434, Value((num(e_97437) * 0.55))), Value((num(h4_97436) - 0.38)), Value((num(d_97435) - 0.1))}), listed({add(X_97434, Value((num(e_97437) * 0.55))), add(h4_97436, Value(0.16)), Value((num(d_97435) - 0.1))}), listed({X_97434, Value((num(h4_97436) - 0.06)), d_97435})}), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t231615, NM(169), SITE(144706), t231616, uint32_t(2)); }); });
}
return undefined;
}
// P15 133294
Value w16308(const Call& c) { (void)c;   const Value X_97522 = c.fn->held_()[0]; const Value r4_97525 = c.fn->held_()[1]; const Value y_97523 = c.fn->held_()[2]; const Value flat12_97527 = c.fn->held_()[3]; const Value d_97524 = c.fn->held_()[4];  const Value t231743 = listOf(c[0]); Value w_97537 = element(t231743, 0.0); Value h4_97538 = element(t231743, 1.0); Value t_97539 = c[1]; 
return listed({add(X_97522, Value(((std::cos(num(t_97539)) * num(r4_97525)) * num(w_97537)))), add(y_97523, Value(((num(h4_97538) * num(r4_97525)) * num(flat12_97527)))), add(d_97524, Value(((std::sin(num(t_97539)) * num(r4_97525)) * num(w_97537))))});
}
// function 133735
Value w16346(const Call& c) { Globals& G = *now_; (void)c;   const Value X_97858 = c.fn->held_()[0]; const Value S44_97847 = c.fn->held_()[1];  Value e_97859 = restArgs(c, 0); 
return ({ Arr* t232445 = array(4); t232445->push(Value(85.0)); t232445->push(Value(Jround((num(X_97858) * 10.0)))); t232445->push(S44_97847); spread(t232445, e_97859); const Value t232445r = call(G.hash_268, undefined, t232445->a, uint32_t(t232445->n)); keep(t232445); t232445r; });
}
// asia 135845
Value w16458(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98426 = c[0]; 
return ({ Arr* t234104 = array(3); spread(t234104, (equal(get(R6_98426, NM(256), SITE(145946)), TX(2180)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t234104, (truthy(get(R6_98426, NM(1702), SITE(145947))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t234104, (truthy(get(R6_98426, NM(1703), SITE(145948))) ? G.FARS_4472 : Value(array()))); Value{t234104}; });
}
// ground9 136047
Value f16489(Value p_98550, Value side8_98551, Value d_98552, Value sc_98528) { 
return (less(d_98552, Value(0.5), 0) ? Value((num(get(p_98550, NM(552), SITE(146235))) - 0.02)) : ({ const Value t234533 = sc_98528; ({ const Value t234534[] = {p_98550, side8_98551, add((less(side8_98551, Value(0.0), 0) ? get(p_98550, NM(768), SITE(146236)) : get(p_98550, NM(774), SITE(146237))), d_98552), get(p_98550, NM(103), SITE(146238))}; invoke(t234533, NM(775), SITE(146239), t234534, uint32_t(4)); }); }));
}
// narrow 136208
Value w16510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98678 = c[0]; 
if (truthy(({ const Value t234646 = ({ const Value t234645[] = {get(self, NM(4), SITE(146337)), Value((num(s2_98678) - 2.0)), add(s2_98678, Value(2.0))}; call(G.locksNear_3614, undefined, t234645, uint32_t(3)); }); ({ const Value t234647[] = {Value(function(w16511, "", 1, {s2_98678}, 2))}; invoke(t234646, NM(73), SITE(146338), t234647, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_98679 = get(({ const Value t234648 = get(self, NM(4), SITE(146339)); ({ const Value t234649[] = {s2_98678}; invoke(t234648, NM(455), SITE(146340), t234649, uint32_t(1)); }); }), NM(176), SITE(146341));
return ({ const bool t234656 = (((!!truthy(t_98679) && less(s2_98678, get(t_98679, NM(103), SITE(146342)), 1)) && less(s2_98678, get(t_98679, NM(101), SITE(146343)), 0)) && !truthy(({ const Value t234650 = get(t_98679, NM(102), SITE(146344)); ({ const Value t234651[] = {Value(function(w16512, "", 1, {s2_98678}, 2))}; invoke(t234650, NM(73), SITE(146345), t234651, uint32_t(1)); }); }))); t234656 ? Value(t234656) : ({ const Value t234654 = ({ const Value t234652 = get(self, NM(4), SITE(146346)); ({ const Value t234653[] = {Value((num(s2_98678) - 1.0)), add(s2_98678, Value(1.0)), TX(61)}; invoke(t234652, NM(100), SITE(146347), t234653, uint32_t(3)); }); }); ({ const Value t234655[] = {Value(function(w16513, "", 1, {s2_98678}, 2))}; invoke(t234654, NM(73), SITE(146348), t234655, uint32_t(1)); }); }); });
}
// street 136768
Value w16640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99394 = c[0]; Value q2_99395 = c[1]; Value a2_99396 = c[2]; Value b_99397 = c[3]; Value U2_99398 = c[4]; Value stopNear_99399 = c[5]; 
const Value t235662 = k_99394; needObject(t235662); Value sc_99400 = get(t235662, NM(1254), SITE(146881)); Value L5_99401 = get(t235662, NM(207), SITE(146882)); Value F6_99402 = get(t235662, NM(514), SITE(146883)); Value pt_99403 = get(t235662, NM(3444), SITE(146884)); Value out10_99404 = get(t235662, NM(143), SITE(146885)); Value fine2_99405 = get(t235662, NM(285), SITE(146886));
if (!truthy(fine2_99405)) {
return undefined;
}
bool hall5_99406 = ({ Value t235663 = get(q2_99395, NM(60), SITE(146887)); !equal(t235663, ({ 0.0; undefined; })); }); Value kind3_99407 = (hall5_99406 ? get(q2_99395, NM(83), SITE(146888)) : TX(273)); Value col_99408 = ({ const Value t235664 = element(made(SHAPE(580), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_99407); truthy(t235664) ? t235664 : G.WARM21_3648; }); Value steel_99409 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at19_99410 = Value(function(w16641, "at19", 3, {pt_99403}, 2)); Value w_99411 = get(self, NM(4), SITE(146889)); Value st6_99412 = ({ const Value t235665[] = {made(SHAPE(1942), {w_99411}), ({ const Value t235666[] = {w_99411, q2_99395, Value((-1.0))}; call(G.place32_3747, undefined, t235666, uint32_t(3)); })}; call(G.lookAt_3749, undefined, t235665, uint32_t(2)); });
{ Box* s2_99418 = box(Value((std::ceil((num(a2_99396) / 32.0)) * 32.0)));
for (bool t235667 = false;; t235667 = true) { if (t235667) { s2_99418 = box(s2_99418->v); (void)(s2_99418->v = add(s2_99418->v, Value(32.0)));
 } if (!less(s2_99418->v, b_99397, 0)) break;
{
if (truthy(({ const bool t235675 = (({ Value t235669 = s2_99418->v; less(t235669, add(({ const Value t235668 = get(q2_99395, NM(60), SITE(146890)); !t235668.none() ? t235668 : get(q2_99395, NM(103), SITE(146891)); }), Value(14.0)), 0); }) || ({ Value t235671 = s2_99418->v; less(t235671, Value((num(({ const Value t235670 = get(q2_99395, NM(129), SITE(146892)); !t235670.none() ? t235670 : get(q2_99395, NM(101), SITE(146893)); })) - 14.0)), 1); })); t235675 ? Value(t235675) : ({ const Value t235673 = ({ const Value t235672[] = {w_99411, Value((num(s2_99418->v) - 4.0)), add(s2_99418->v, Value(4.0))}; call(G.locksNear_3614, undefined, t235672, uint32_t(3)); }); ({ const Value t235674[] = {Value(function(w16642, "", 1, {Value(reinterpret_cast<uint64_t>(s2_99418), 0)}, 2))}; invoke(t235673, NM(73), SITE(146894), t235674, uint32_t(1)); }); }); }))) {
continue;
}
Value p_99419 = ({ const Value t235676[] = {s2_99418->v}; call(F6_99402, undefined, t235676, uint32_t(1)); });
for (Walk t235677(listed({Value((-1.0)), Value(1.0)})); t235677.next();) { Value side8_99421 = t235677.now();
{
if (truthy(({ const bool t235679 = less(side8_99421, Value(0.0), 1); !t235679 ? Value(t235679) : ({ const Value t235678[] = {s2_99418->v}; call(stopNear_99399, undefined, t235678, uint32_t(1)); }); }))) {
continue;
}
Value o_99422 = ({ const Value t235680 = self; ({ const Value t235681[] = {side8_99421, p_99419, Value(37.3)}; invoke(t235680, NM(651), SITE(146895), t235681, uint32_t(3)); }); }); double e_99423 = (-num(side8_99421));
(void)({ const Value t235682 = sc_99400; ({ const Value t235683[] = {L5_99401, p_99419, at19_99410, o_99422, Value(0.15), Value(6.4), Value(0.15), steel_99409, Value(0.0), add(U2_99398, Value(3.0))}; invoke(t235682, NM(766), SITE(146896), t235683, uint32_t(10)); }); });
(void)({ const Value t235684 = sc_99400; ({ const Value t235685[] = {L5_99401, p_99419, at19_99410, add(o_99422, Value((e_99423 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_99409, Value(6.4), add(U2_99398, Value(3.0))}; invoke(t235684, NM(766), SITE(146897), t235685, uint32_t(10)); }); });
(void)({ const Value t235686 = sc_99400; ({ const Value t235687[] = {L5_99401, p_99419, at19_99410, add(o_99422, Value((e_99423 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_99398, Value(3.0))}; invoke(t235686, NM(766), SITE(146898), t235687, uint32_t(10)); }); });
(void)({ const Value t235688 = L5_99401; ({ const Value t235689[] = {({ const Value t235690[] = {p_99419, add(o_99422, Value((e_99423 * 0.9))), Value(6.29)}; call(pt_99403, undefined, t235690, uint32_t(3)); }), ({ const Value t235691[] = {p_99419, add(o_99422, Value((e_99423 * 2.2))), Value(6.29)}; call(pt_99403, undefined, t235691, uint32_t(3)); }), ({ const Value t235692[] = {({ const Value t235693[] = {add(s2_99418->v, Value(0.34))}; call(F6_99402, undefined, t235693, uint32_t(1)); }), add(o_99422, Value((e_99423 * 2.2))), Value(6.29)}; call(pt_99403, undefined, t235692, uint32_t(3)); }), ({ const Value t235694[] = {({ const Value t235695[] = {add(s2_99418->v, Value(0.34))}; call(F6_99402, undefined, t235695, uint32_t(1)); }), add(o_99422, Value((e_99423 * 0.9))), Value(6.29)}; call(pt_99403, undefined, t235694, uint32_t(3)); }), col_99408, Value(17.0)}; invoke(t235688, NM(767), SITE(146899), t235689, uint32_t(6)); }); });
(void)({ const Value t235696 = get(out10_99404, NM(197), SITE(146900)); ({ const Value t235697[] = {made(SHAPE(675), {({ const Value t235698[] = {p_99419, add(o_99422, Value((e_99423 * 1.5))), Value(6.2)}; call(pt_99403, undefined, t235698, uint32_t(3)); }), Value(3.2), ({ const Value t235699 = col_99408; ({ const Value t235700[] = {Value(function(w16643, "", 1, {}, 2))}; invoke(t235699, NM(16), SITE(146901), t235700, uint32_t(1)); }); }), Value(0.75), Value(({ double t235701 = (Jround((num(s2_99418->v) / 32.0)) * 2.0); (t235701 + (less(side8_99421, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t235702[] = {p_99419, add(o_99422, Value((e_99423 * 1.5))), Value(0.12)}; call(pt_99403, undefined, t235702, uint32_t(3)); })})}; invoke(t235696, NM(2), SITE(146902), t235697, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st6_99412, NM(1491), SITE(146903)))) {
return undefined;
}
Value A3_99413 = ({ const Value t235703 = get(q2_99395, NM(60), SITE(146904)); !t235703.none() ? t235703 : get(q2_99395, NM(103), SITE(146905)); }); Value B14_99414 = ({ const Value t235704 = get(q2_99395, NM(129), SITE(146906)); !t235704.none() ? t235704 : get(q2_99395, NM(101), SITE(146907)); });
{ double s2_99425 = (std::ceil((num(get(out10_99404, NM(103), SITE(146908))) / 50.0)) * 50.0);
for (; ({ double t235707 = s2_99425; less(Value(t235707), ({ Value t235706 = get(out10_99404, NM(103), SITE(146909)); add(t235706, get(out10_99404, NM(85), SITE(146910))); }), 0); }); (void)(s2_99425 = (s2_99425 + 50.0))) {
{
if ((({ double t235708 = (s2_99425 + 50.0); less(Value(t235708), add(A3_99413, Value(4.0)), 0); }) || ({ double t235709 = s2_99425; (t235709 > (num(B14_99414) - 4.0)); }))) {
continue;
}
for (Walk t235710(listed({Value((-1.0)), Value(1.0)})); t235710.next();) { Value side8_99426 = t235710.now();
if ((less(side8_99426, Value(0.0), 0) || !truthy(({ const Value t235711[] = {Value((s2_99425 + 25.0))}; call(stopNear_99399, undefined, t235711, uint32_t(1)); })))) {
(void)({ const Value t235712 = get(out10_99404, NM(637), SITE(146911)); ({ const Value t235713[] = {made(SHAPE(2289), {TX(132), q2_99395, Value(s2_99425), side8_99426, Value(1.0), Value(24.4), Value((hall5_99406 ? 11.0 : 3.0))})}; invoke(t235712, NM(2), SITE(146912), t235713, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// o 136815
Value w16650(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99441 = c.fn->held_()[0]; const Value z_99443 = c.fn->held_()[1];  Value f3_99457 = c[0]; 
return ({ const Value t235803 = self; ({ const Value t235804[] = {get(Q6_99441, NM(271), SITE(146995)), f3_99457, z_99443}; invoke(t235803, NM(651), SITE(146996), t235804, uint32_t(3)); }); });
}
// molten 136857
Value w16676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99545 = c[0]; Value h4_99546 = c[1]; Value Q6_99547 = c[2]; Value l_99548 = c[3]; const Value t235884 = c[4]; needObject(t235884); Value z_99549 = get(t235884, NM(522), SITE(147052)); 
const Value t235885 = k_99545; needObject(t235885); Value F6_99550 = get(t235885, NM(514), SITE(147053)); Value pt_99551 = get(t235885, NM(3444), SITE(147054)); Value band7_99552 = get(t235885, NM(417), SITE(147055)); Value o_99553 = Value(function(w16677, "o", 1, {Q6_99547, z_99549, self}, 2)); Value m3_99554 = ({ const Value t235886 = l_99548; ({ const Value t235887[] = {Value(function(w16678, "", 1, {h4_99546}, 2))}; invoke(t235886, NM(70), SITE(147056), t235887, uint32_t(1)); }); });
if (less(lengthOf(m3_99554, SITE(147057)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t235888[] = {m3_99554, Value(function(w16679, "", 1, {o_99553}, 2)), Value(0.1), Value(function(w16680, "", 1, {o_99553}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band7_99552, undefined, t235888, uint32_t(7)); });
(void)({ const Value t235889[] = {m3_99554, Value(function(w16681, "", 1, {o_99553}, 2)), Value(0.16), Value(function(w16682, "", 1, {o_99553}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band7_99552, undefined, t235889, uint32_t(7)); });
for (Walk t235890(listed({Value((-3.6)), Value(3.6)})); t235890.next();) { Value e_99561 = t235890.now();
{
(void)({ const Value t235891[] = {m3_99554, Value(function(w16683, "", 1, {o_99553, e_99561}, 2)), Value((-0.3)), Value(function(w16684, "", 1, {o_99553, e_99561}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(3449), SITE(147058))}; call(band7_99552, undefined, t235891, uint32_t(7)); });
(void)({ const Value t235892[] = {m3_99554, Value(function(w16685, "", 1, {o_99553, e_99561}, 2)), Value(0.9), Value(function(w16686, "", 1, {o_99553, e_99561}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(3449), SITE(147059))}; call(band7_99552, undefined, t235892, uint32_t(7)); });
}
}
if (truthy(get(self, NM(211), SITE(147060)))) {
{ double i_99566 = 0.0;
for (; ({ double t235894 = (i_99566 + 1.0); less(Value(t235894), lengthOf(m3_99554, SITE(147061)), 0); }); (i_99566 = (i_99566 + 1.0))) {
{
Value f3_99567 = ({ const Value t235895[] = {element(m3_99554, i_99566)}; call(F6_99550, undefined, t235895, uint32_t(1)); }); Value g_99568 = ({ const Value t235896[] = {element(m3_99554, (i_99566 + 1.0))}; call(F6_99550, undefined, t235896, uint32_t(1)); });
(void)({ const Value t235897 = self; ({ const Value t235898[] = {({ const Value t235899[] = {f3_99567, ({ const Value t235900[] = {f3_99567}; call(o_99553, undefined, t235900, uint32_t(1)); }), Value(0.0)}; call(pt_99551, undefined, t235899, uint32_t(3)); }), ({ const Value t235901[] = {g_99568, ({ const Value t235902[] = {g_99568}; call(o_99553, undefined, t235902, uint32_t(1)); }), Value(0.0)}; call(pt_99551, undefined, t235901, uint32_t(3)); }), ({ const Value t235903[] = {g_99568, ({ const Value t235904[] = {g_99568}; call(o_99553, undefined, t235904, uint32_t(1)); }), Value(26.0)}; call(pt_99551, undefined, t235903, uint32_t(3)); }), ({ const Value t235905[] = {f3_99567, ({ const Value t235906[] = {f3_99567}; call(o_99553, undefined, t235906, uint32_t(1)); }), Value(26.0)}; call(pt_99551, undefined, t235905, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t235897, NM(1067), SITE(147062), t235898, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// function 137283
Value w16752(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99910 = c.fn->held_()[0];  Value q2_99929 = c[0]; 
return Value(({ double t236475 = std::fabs((num(get(q2_99929, NM(103), SITE(147614))) - num(s2_99910))); less(Value(t236475), add(get(G.STOP_1423, NM(123), SITE(147615)), Value(20.0)), 0); }));
}
// constructor 137307
Value w16757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_99948 = c[0]; Value id_99949 = c[1]; Value q2_99950 = c[2]; 
(void)({ const Value t236489[] = {M7_99948, id_99949, q2_99950}; superCall(self, c.fn, t236489, uint32_t(3), fresh); });
(void)({ const double t236490 = (G.SHEET2_4487 / 2.0); set(self, NM(3454), Value(t236490), SITE(147630)); t236490; });
return self;
}
// constructor 137874
Value w16799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t236740 = c[0]; if (t236740.undef()) t236740 = Value(400.0); Value n3_100145 = t236740; 
(void)({ const Value t236742 = ({ const Value t236741[] = {Value((num(n3_100145) * 32.0))}; construct(global(NM(1906), SITE(147824)), t236741, uint32_t(1)); }); set(self, NM(129), t236742, SITE(147825)); t236742; });
(void)({ const Value t236744 = ({ const Value t236743[] = {get(self, NM(129), SITE(147826))}; construct(global(NM(205), SITE(147827)), t236743, uint32_t(1)); }); set(self, NM(116), t236744, SITE(147828)); t236744; });
(void)({ const Value t236746 = ({ const Value t236745[] = {get(self, NM(129), SITE(147829))}; construct(global(NM(77), SITE(147830)), t236745, uint32_t(1)); }); set(self, NM(125), t236746, SITE(147831)); t236746; });
(void)({ const double t236747 = 0.0; set(self, NM(126), Value(t236747), SITE(147832)); t236747; });
return self;
}
// place5 140651
Value w16903(const Call& c) { Globals& G = *now_; (void)c;     Value sc_100469 = c[0]; Value out10_100470 = c[1]; Value X_100471 = c[2]; Value o_100472 = c[3]; Value h4_100473 = c[4]; 
Value p_100474 = ({ const Value t237545 = sc_100469; ({ const Value t237546[] = {X_100471, out10_100470}; invoke(t237545, NM(178), SITE(148381), t237546, uint32_t(2)); }); }); Value l_100475 = ({ const Value t237547[] = {p_100474, o_100472}; call(G.lay3_4171, undefined, t237547, uint32_t(2)); });
return listed({({ Value t237548 = get(p_100474, NM(7), SITE(148382)); add(t237548, element(l_100475, 0.0)); }), Value((num(h4_100473) - num(get(out10_100470, NM(8), SITE(148383))))), ({ Value t237549 = get(p_100474, NM(522), SITE(148384)); add(t237549, element(l_100475, 1.0)); })});
}
// quad 141116
Value w16934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100542 = c[0]; Value b_100543 = c[1]; Value c2_100544 = c[2]; Value d_100545 = c[3]; Value col_100546 = c[4]; Value t237690 = c[5]; if (t237690.undef()) t237690 = Value(3.0); Value k_100547 = t237690; Value t237691 = c[6]; if (t237691.undef()) t237691 = G.Z22_4728; Value wa_100548 = t237691; Value t237692 = c[7]; if (t237692.undef()) t237692 = G.Z22_4728; Value wb_100549 = t237692; Value t237693 = c[8]; if (t237693.undef()) t237693 = G.Z22_4728; Value wc2_100550 = t237693; Value t237694 = c[9]; if (t237694.undef()) t237694 = G.Z22_4728; Value wd_100551 = t237694; Value t237695 = c[10]; if (t237695.undef()) t237695 = col_100546; Value c22_100552 = t237695; 
(void)({ const Value t237696 = self; ({ Arr* t237697 = array(4); t237697->push(a2_100542); t237697->push(col_100546); t237697->push(k_100547); spread(t237697, wa_100548); const Value t237697r = invoke(t237696, NM(691), SITE(148488), t237697->a, uint32_t(t237697->n)); keep(t237697); t237697r; }); });
(void)({ const Value t237698 = self; ({ Arr* t237699 = array(4); t237699->push(b_100543); t237699->push(col_100546); t237699->push(k_100547); spread(t237699, wb_100549); const Value t237699r = invoke(t237698, NM(691), SITE(148489), t237699->a, uint32_t(t237699->n)); keep(t237699); t237699r; }); });
(void)({ const Value t237700 = self; ({ Arr* t237701 = array(4); t237701->push(c2_100544); t237701->push(c22_100552); t237701->push(k_100547); spread(t237701, wc2_100550); const Value t237701r = invoke(t237700, NM(691), SITE(148490), t237701->a, uint32_t(t237701->n)); keep(t237701); t237701r; }); });
(void)({ const Value t237702 = self; ({ Arr* t237703 = array(4); t237703->push(a2_100542); t237703->push(col_100546); t237703->push(k_100547); spread(t237703, wa_100548); const Value t237703r = invoke(t237702, NM(691), SITE(148491), t237703->a, uint32_t(t237703->n)); keep(t237703); t237703r; }); });
(void)({ const Value t237704 = self; ({ Arr* t237705 = array(4); t237705->push(c2_100544); t237705->push(c22_100552); t237705->push(k_100547); spread(t237705, wc2_100550); const Value t237705r = invoke(t237704, NM(691), SITE(148492), t237705->a, uint32_t(t237705->n)); keep(t237705); t237705r; }); });
(void)({ const Value t237706 = self; ({ Arr* t237707 = array(4); t237707->push(d_100545); t237707->push(c22_100552); t237707->push(k_100547); spread(t237707, wd_100551); const Value t237707r = invoke(t237706, NM(691), SITE(148493), t237707->a, uint32_t(t237707->n)); keep(t237707); t237707r; }); });
return undefined;
}
// freeOf 141836
double f17040(Value X2_101167, Value z_101168, Value seen4_101134) { Globals& G = *now_; 
double k2_101169 = 1.0;
for (Walk t239296(seen4_101134); t239296.next();) { Value g_101170 = t239296.now();
(void)(k2_101169 = ({ double t239302 = k2_101169; Jmin(t239302, ({ Value t239300 = ({ const Value t239297[] = {Value((num(get(g_101170, NM(103), SITE(149820))) - num(X2_101167))), Value(150.0), Value(230.0)}; call(G.ease_267, undefined, t239297, uint32_t(3)); }); Value t239301 = ({ const Value t239298[] = {Value((num(X2_101167) - num(get(g_101170, NM(103), SITE(149821))))), Value(14.0), Value(50.0)}; call(G.ease_267, undefined, t239298, uint32_t(3)); }); Jmax(Jmax(num(t239300), num(t239301)), num(({ const Value t239299[] = {z_101168, add(get(g_101170, NM(522), SITE(149822)), Value(36.0)), add(get(g_101170, NM(522), SITE(149823)), Value(70.0))}; call(G.ease_267, undefined, t239299, uint32_t(3)); }))); })); }));
}
return k2_101169;
}
// W9 142028
Value f17066(Value e_101324, Value ctx_101178, Value side8_101171) { 
return listed({({ const Value t239464 = ctx_101178; ({ const Value t239465[] = {e_101324}; invoke(t239464, NM(7), SITE(149999), t239465, uint32_t(1)); }); }), Value((num(side8_101171) * num(get(e_101324, NM(522), SITE(150000)))))});
}
// function 143884
Value w17316(const Call& c) { (void)c;     Value p2_102825 = c[0]; Value q3_102826 = c[1]; 
return Value(({ Value t242718 = get(p2_102825, NM(126), SITE(153358)); (num(t242718) - num(get(q3_102826, NM(126), SITE(153359)))); }));
}
// sheet5 144360
Value w17361(const Call& c) { (void)c;     Value w_103004 = c[0]; Value h4_103005 = c[1]; 
Value k_103006 = ({ const Value t243032 = global(NM(5), SITE(153582)); ({ const Value t243033[] = {TX(19)}; invoke(t243032, NM(41), SITE(153583), t243033, uint32_t(1)); }); });
(void)({ const Value t243034 = w_103004; set(k_103006, NM(29), t243034, SITE(153584)); t243034; });
(void)({ const Value t243035 = h4_103005; set(k_103006, NM(42), t243035, SITE(153585)); t243035; });
return ({ const Value t243036 = k_103006; ({ const Value t243037[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t243036, NM(43), SITE(153586), t243037, uint32_t(2)); }); });
}
// function 145443
Value w17397(const Call& c) { (void)c;     Value v_103119 = c[0]; 
return Value((num(v_103119) / 2.0));
}
// function 145461
Value w17403(const Call& c) { Globals& G = *now_; (void)c;   Box* u_103141 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_103145 = c.fn->held_()[1];  Value v_103148 = c[0]; 
return Value((num(v_103148) * num(({ const Value t243272[] = {u_103141->v, d_103145}; call(G.dot3_4772, undefined, t243272, uint32_t(2)); }))));
}
// function 145484
Value w17411(const Call& c) { Globals& G = *now_; (void)c;   const Value tail4_103174 = c.fn->held_()[0];  Value x_103178 = c[0]; 
return ({ const Value t243292[] = {x_103178, tail4_103174}; call(G.at13_4777, undefined, t243292, uint32_t(2)); });
}
// function 145493
Value w17418(const Call& c) { (void)c;   const double k_103203 = num(c.fn->held_()[0]); const Value z_103202 = c.fn->held_()[1]; const Value d_103192 = c.fn->held_()[2]; const double C7_103193 = num(c.fn->held_()[3]); const double S44_103194 = num(c.fn->held_()[4]);  const Value t243337 = listOf(c[0]); Value a3_103204 = element(t243337, 0.0); Value b2_103205 = element(t243337, 1.0); 
return ({ double t243338 = (num(a3_103204) * k_103203); f17416(t243338, (less(b2_103205, Value(0.0), 0) ? b2_103205 : Value((num(b2_103205) * k_103203))), z_103202, d_103192, C7_103193, S44_103194); });
}
// glows 146872
Value w17581(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3597), SITE(155328)))) {
for (Walk t245094(get(get(self, NM(3597), SITE(155329)), NM(197), SITE(155330))); t245094.next();) { const Value t245095 = listOf(t245094.now()); Value p_103944 = element(t245095, 0.0); Value c2_103945 = element(t245095, 1.0); Value r4_103946 = element(t245095, 2.0);
(void)({ const Value t245096 = get(self, NM(1510), SITE(155331)); ({ const Value t245097[] = {listed({({ Value t245098 = element(p_103944, 0.0); add(t245098, element(get(get(self, NM(1510), SITE(155332)), NM(287), SITE(155333)), 0.0)); }), ({ Value t245099 = element(p_103944, 1.0); add(t245099, element(get(get(self, NM(1510), SITE(155334)), NM(287), SITE(155335)), 1.0)); }), ({ Value t245100 = element(p_103944, 2.0); add(t245100, element(get(get(self, NM(1510), SITE(155336)), NM(287), SITE(155337)), 2.0)); })}), r4_103946, c2_103945, Value(0.5)}; invoke(t245096, NM(1059), SITE(155338), t245097, uint32_t(4)); }); });
}
}
Value A3_103938 = get(self, NM(1510), SITE(155339)); Value s2_103939 = get(A3_103938, NM(1313), SITE(155340)); Value w_103940 = get(self, NM(4), SITE(155341)); Value e_103941 = get(A3_103938, NM(287), SITE(155342)); Value time_103942 = get(A3_103938, NM(1294), SITE(155343)); Value spot7_103943 = Value(function(w17582, "spot7", 6, {A3_103938, e_103941, self}, 2));
for (Walk t245101(get(self, NM(100), SITE(155344))); t245101.next();) { Value q2_103954 = t245101.now();
{
Value S44_103955 = ({ const Value t245102[] = {w_103940, q2_103954}; call(G.lockState_3621, undefined, t245102, uint32_t(2)); }); double jr_103956 = ((30.0 - num(({ const Value t245103[] = {({ const Value t245104 = w_103940; ({ const Value t245105[] = {get(q2_103954, NM(60), SITE(155345))}; invoke(t245104, NM(661), SITE(155346), t245105, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t245103, uint32_t(1)); }))) + 0.7);
(void)({ const Value t245106 = get(q2_103954, NM(1718), SITE(155347)); ({ const Value t245107[] = {Value(function(w17583, "", 2, {s2_103939, S44_103955, time_103942, spot7_103943, Value(jr_103956)}, 2))}; invoke(t245106, NM(21), SITE(155348), t245107, uint32_t(1)); }); });
{ double i_103968 = 0.0;
for (; ({ double t245109 = i_103968; less(Value(t245109), get(q2_103954, NM(1719), SITE(155349)), 0); }); (i_103968 = (i_103968 + 1.0))) {
{
Value a2_103969 = ({ Value t245110 = get(q2_103954, NM(1718), SITE(155350)); element(t245110, i_103968); }); Value b_103970 = ({ Value t245111 = get(q2_103954, NM(1718), SITE(155351)); element(t245111, (i_103968 + 1.0)); });
if ((less(b_103970, s2_103939, 0) || less(a2_103969, add(s2_103939, Value(260.0)), 1))) {
continue;
}
Value T6_103971 = (truthy(get(q2_103954, NM(271), SITE(155353))) ? ({ const Value t245112[] = {({ Value t245113 = get(S44_103955, NM(124), SITE(155352)); element(t245113, i_103968); })}; call(G.tone_3782, undefined, t245112, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_103974 = (std::ceil((num(add(a2_103969, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t245115 = x_103974; (t245115 < (num(b_103970) - 3.0)); }); (void)(x_103974 = (x_103974 + 6.0))) {
if (less(Value(x_103974), s2_103939, 1)) {
(void)({ const Value t245116[] = {Value(x_103974), Value((-2.95)), Value(5.95), Value(1.9), T6_103971, Value(0.3)}; call(spot7_103943, undefined, t245116, uint32_t(6)); });
}
} }
if (((({ double t245117 = std::fabs((num(a2_103969) - num(s2_103939))); Jmin(t245117, std::fabs((num(b_103970) - num(s2_103939)))); }) > 90.0) && ({ Value t245119 = ({ const Value t245118[] = {q2_103954, s2_103939}; call(G.roomAt_3617, undefined, t245118, uint32_t(2)); }); !equal(t245119, Value(i_103968)); }))) {
continue;
}
double d_103972 = std::fabs(num(({ Value t245120 = get(S44_103955, NM(473), SITE(155354)); element(t245120, i_103968); }))); double m3_103973 = (truthy(get(q2_103954, NM(271), SITE(155357))) ? ({ double t245124 = (0.3 * num(({ const Value t245121[] = {Value((d_103972 / 0.12))}; call(G.clamp4_264, undefined, t245121, uint32_t(1)); }))); (t245124 * num(({ const Value t245122[] = {({ Value t245123 = get(S44_103955, NM(124), SITE(155355)); element(t245123, i_103968); }), Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t245122, uint32_t(3)); }))); }) : (0.34 * num(({ Value t245125 = get(S44_103955, NM(1725), SITE(155356)); element(t245125, i_103968); }))));
if ((m3_103973 > 0.02)) {
{
{ double x_103975 = (std::ceil((num(add(a2_103969, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t245127 = x_103975; (t245127 < (num(b_103970) - 2.0)); }); (void)(x_103975 = (x_103975 + 6.0))) {
if ((({ double t245128 = x_103975; less(Value(t245128), add(s2_103939, Value(1.0)), 1); }) && ({ double t245129 = x_103975; less(Value(t245129), add(s2_103939, Value(90.0)), 0); }))) {
for (Walk t245130(listed({listed({Value((jr_103956 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t245130.next();) { const Value t245131 = listOf(t245130.now()); Value o_103976 = element(t245131, 0.0); Value z_103977 = element(t245131, 1.0);
{ double n3_103978 = 0.0;
for (; (n3_103978 < 2.0); (n3_103978 = (n3_103978 + 1.0))) {
{
double u_103979 = Jmod(({ double t245134 = ({ double t245133 = (num(time_103942) * (truthy(get(q2_103954, NM(271), SITE(155358))) ? 0.42 : 1.3)); (t245133 + (n3_103978 / 2.0)); }); (t245134 + std::fabs(std::sin(num(add(Value((x_103975 * 7.3)), z_103977))))); }), 1.0);
(void)({ const Value t245135[] = {Value((x_103975 + (u_103979 * 0.8))), Value((num(o_103976) - (num(z_103977) * (1.2 + (1.2 * u_103979))))), Value((truthy(n3_103978) ? (5.6 - (2.4 * u_103979)) : (0.3 + (1.8 * u_103979)))), Value((1.3 + (2.4 * u_103979))), (truthy(get(q2_103954, NM(271), SITE(155359))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_103973) * std::sin((M_PI * Jmin(1.0, ((u_103979 * 1.1) + 0.06))))))}; call(spot7_103943, undefined, t245135, uint32_t(6)); });
}
} }
}
}
} }
}
}
}
} }
}
}
return undefined;
}
// lay4 148659
Value w17694(const Call& c) { Globals& G = *now_; (void)c;     Value R6_104720 = c[0]; Value a2_104721 = c[1]; Value d_104722 = c[2]; 
double i_104723 = 0.0;
while ((({ double t247168 = i_104723; (t247168 < (num(lengthOf(G.AT3_4937, SITE(157175))) - 2.0)); }) && less(({ Value t247169 = G.AT3_4937; element(t247169, (i_104723 + 1.0)); }), d_104722, 0))) {
(i_104723 = (i_104723 + 1.0));
}
Value u_104724 = ({ const Value t247170[] = {Value(({ double t247175 = (num(d_104722) - num(({ Value t247171 = G.AT3_4937; element(t247171, i_104723); }))); (t247175 / ({ Value t247174 = ({ Value t247172 = G.AT3_4937; element(t247172, (i_104723 + 1.0)); }); (num(t247174) - num(({ Value t247173 = G.AT3_4937; element(t247173, i_104723); }))); })); }))}; call(G.clamp4_264, undefined, t247170, uint32_t(1)); });
return ({ const Value t247176[] = {element(a2_104721, i_104723), element(a2_104721, (i_104723 + 1.0)), u_104724}; call(G.mix3_265, undefined, t247176, uint32_t(3)); });
}
// matrix 149108
Value w17724(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_104829 = c[0]; 
double k__104830 = ({ double t247455 = (0.3 * num(({ const Value t247453 = get(L5_104829, NM(879), SITE(157404)); truthy(t247453) ? t247453 : Value(0.0); }))); (t247455 * (1.0 - (0.8 * num(({ const Value t247454 = get(L5_104829, NM(145), SITE(157405)); truthy(t247454) ? t247454 : Value(0.0); }))))); }); Value S44_104831 = (truthy(get(L5_104829, NM(470), SITE(157409))) ? ({ const Value t247456 = get(L5_104829, NM(506), SITE(157406)); ({ const Value t247457[] = {Value(function(w17725, "", 2, {L5_104829}, 2))}; invoke(t247456, NM(16), SITE(157407), t247457, uint32_t(1)); }); }) : get(L5_104829, NM(506), SITE(157408))); Value z_104833 = f17726(listed({Value(0.0), Value(0.0), Value(0.0)}), L5_104829, k__104830, S44_104831); Value m3_104834 = ({ const Value t247459 = self; Value t247458 = get(t247459, NM(66), SITE(157410)); if (!truthy(t247458)) { t247458 = ({ const Value t247460[] = {Value(16.0)}; construct(global(NM(205), SITE(157412)), t247460, uint32_t(1)); }); set(t247459, NM(66), t247458, SITE(157411)); } t247458; });
(void)({ const Value t247461 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t247462[] = {Value(function(w17728, "", 2, {z_104833, m3_104834, L5_104829, Value(k__104830), S44_104831}, 2))}; invoke(t247461, NM(21), SITE(157413), t247462, uint32_t(1)); }); });
{ double k_104844 = 0.0;
for (; (k_104844 < 3.0); (k_104844 = (k_104844 + 1.0))) {
(void)({ double t247465 = (12.0 + k_104844); ({ const double t247464 = (num(element(z_104833, k_104844)) / 255.0); put(m3_104834, Value(t247465), Value(t247464)); t247464; }); });
} }
(void)({ const double t247466 = 1.0; put(m3_104834, Value(15.0), Value(t247466)); t247466; });
return m3_104834;
}
// wave 151765
Value w17959(const Call& c) { Globals& G = *now_; (void)c;     Value o_106370 = c[0]; Value u_106371 = c[1]; 
(void)({ const Value t251324[] = {o_106370, Value(G.STAND2_5056), Value((-2.0)), Value((-8.0)), TX(2301), TX(1417)}; call(G.pose3_5072, undefined, t251324, uint32_t(6)); });
(void)({ const Value t251325 = o_106370; const Value t251326 = Value(11.0); const Value t251327 = element(t251325, t251326); const Value t251328 = add(t251327, Value((0.13 * std::sin(((num(u_106371) * G.TAU63_5032) * 1.5))))); put(t251325, t251326, t251328); t251328; });
(void)({ const Value t251329 = o_106370; const Value t251330 = Value(12.0); const Value t251331 = element(t251329, t251330); const double t251332 = (num(t251331) - (0.03 * std::fabs(std::sin(((num(u_106371) * G.TAU63_5032) * 1.5))))); put(t251329, t251330, Value(t251332)); t251332; });
(void)({ const double t251333 = 1.0; put(o_106370, Value(13.0), Value(t251333)); t251333; });
return undefined;
}
// plan 151969
Value w17988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106450 = c[0]; 
double d_106451 = ({ Value t251577 = ({ const Value t251576 = get(p_106450, NM(7), SITE(160857)); !t251576.none() ? t251576 : ({ Value t251575 = get(self, NM(7), SITE(160858)); add(t251575, get(p_106450, NM(1633), SITE(160859))); }); }); (num(t251577) - num(get(self, NM(7), SITE(160860)))); }); double f3_106452 = std::fabs(d_106451);
(void)({ const double t251578 = ((d_106451 < 0.0) ? (-1.0) : 1.0); set(p_106450, NM(370), Value(t251578), SITE(160861)); t251578; });
(void)({ const double t251579 = 0.26; set(p_106450, NM(124), Value(t251579), SITE(160862)); t251579; });
(void)({ const double t251580 = 0.0; set(p_106450, NM(1144), Value(t251580), SITE(160863)); t251580; });
(void)({ const double t251581 = f3_106452; set(p_106450, NM(85), Value(t251581), SITE(160864)); t251581; });
if (truthy(get(p_106450, NM(563), SITE(160865)))) {
{
(void)({ const double t251582 = 1.0; set(p_106450, NM(714), Value(t251582), SITE(160866)); t251582; });
return undefined;
}
}
double n3_106453 = Jmax(1.0, std::ceil(((f3_106452 / (G.LONG8_5059 / 2.0)) - 0.12)));
(void)({ const double t251583 = Jmax(0.02, ((f3_106452 / n3_106453) * 2.0)); set(p_106450, NM(207), Value(t251583), SITE(160867)); t251583; });
(void)({ const double t251585 = ({ Value t251584 = get(p_106450, NM(207), SITE(160868)); (num(t251584) / G.LONG8_5059); }); set(p_106450, NM(714), Value(t251585), SITE(160869)); t251585; });
(void)({ const double t251589 = ({ double t251588 = (1.3 * std::sqrt(num(({ const Value t251586[] = {get(p_106450, NM(714), SITE(160870)), Value(0.3), Value(1.05)}; call(G.clamp21_5037, undefined, t251586, uint32_t(3)); })))); (t251588 * num(({ const Value t251587 = get(p_106450, NM(1233), SITE(160871)); truthy(t251587) ? t251587 : Value(1.0); }))); }); set(p_106450, NM(296), Value(t251589), SITE(160872)); t251589; });
(void)({ const double t251590 = n3_106453; set(p_106450, NM(885), Value(t251590), SITE(160873)); t251590; });
return undefined;
}
// step 151985
Value w17989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106454 = c[0]; 
Value p_106455 = get(self, NM(124), SITE(160874));
if (!truthy(p_106455)) {
{
(void)({ const bool t251591 = true; set(self, NM(862), Value(t251591), SITE(160875)); t251591; });
return undefined;
}
}
(void)({ const Value t251592 = self; const Value t251594 = get(t251592, NM(174), SITE(160876)); const Value t251595 = add(t251594, dt_106454); set(t251592, NM(174), t251595, SITE(160877)); t251595; });
Value u_106456 = get(self, NM(174), SITE(160878)); Value n3_106457 = get(self, NM(126), SITE(160879)); Value s2_106458 = get(self, NM(103), SITE(160880));
(void)({ const double t251596 = 0.0; put(n3_106457, Value(13.0), Value(t251596)); t251596; });
if (equal(get(p_106455, NM(1136), SITE(160881)), TX(1187))) {
{
(void)({ const Value t251597 = p_106455; ({ const Value t251598[] = {self}; invoke(t251597, NM(116), SITE(160882), t251598, uint32_t(1)); }); });
(void)({ const Value t251599 = self; invoke(t251599, NM(113), SITE(160883), nullptr, uint32_t(0)); });
return ({ const Value t251600 = self; ({ const Value t251601[] = {Value(0.0)}; invoke(t251600, NM(655), SITE(160884), t251601, uint32_t(1)); }); });
}
}
if (equal(get(p_106455, NM(1136), SITE(160885)), TX(143))) {
{
(void)({ const Value t251605 = ({ const Value t251602[] = {get(self, NM(3756), SITE(160886)), Value(({ Value t251603 = get(p_106455, NM(428), SITE(160887)); (num(t251603) * G.D6_5033); })), ({ const Value t251604[] = {Value((num(u_106456) / num(get(p_106455, NM(473), SITE(160888)))))}; call(G.ease10_5039, undefined, t251604, uint32_t(1)); })}; call(G.mix12_5038, undefined, t251602, uint32_t(3)); }); set(self, NM(169), t251605, SITE(160889)); t251605; });
(void)({ const Value t251606 = s2_106458; ({ const Value t251607[] = {get(self, NM(171), SITE(160890))}; invoke(t251606, NM(76), SITE(160891), t251607, uint32_t(1)); }); });
(void)({ const double t251608 = 0.0; put(s2_106458, Value(13.0), Value(t251608)); t251608; });
double l_106459 = (std::sin(({ Value t251610 = ({ const Value t251609[] = {Value((num(u_106456) / num(get(p_106455, NM(473), SITE(160892)))))}; call(G.clamp21_5037, undefined, t251609, uint32_t(1)); }); (num(t251610) * G.TAU63_5032); })) * 0.05);
(void)({ const Value t251611 = add(element(get(self, NM(171), SITE(160893)), 4.0), Value(Jmax(0.0, l_106459))); put(s2_106458, Value(4.0), t251611); t251611; });
(void)({ const Value t251612 = add(element(get(self, NM(171), SITE(160894)), 7.0), Value(Jmax(0.0, (-l_106459)))); put(s2_106458, Value(7.0), t251612); t251612; });
if (less(u_106456, get(p_106455, NM(473), SITE(160895)), 3)) {
(void)({ const Value t251613 = self; invoke(t251613, NM(113), SITE(160896), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_106455, NM(1136), SITE(160897)), TX(14034))) {
{
(void)({ const Value t251614 = G.DO_5074; const Value t251615 = element(t251614, get(p_106455, NM(126), SITE(160898))); ({ const Value t251616[] = {n3_106457, u_106456, get(p_106455, NM(473), SITE(160899))}; call(t251615, t251614, t251616, uint32_t(3)); }); });
(void)({ const Value t251617 = self; ({ const Value t251618[] = {n3_106457, get(p_106455, NM(126), SITE(160900))}; invoke(t251617, NM(737), SITE(160901), t251618, uint32_t(2)); }); });
(void)({ const Value t251619 = self; ({ const Value t251620[] = {Value((num(u_106456) / 0.3))}; invoke(t251619, NM(658), SITE(160902), t251620, uint32_t(1)); }); });
if (less(u_106456, get(p_106455, NM(473), SITE(160903)), 3)) {
(void)({ const Value t251621 = self; invoke(t251621, NM(113), SITE(160904), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_106455, NM(1136), SITE(160905)), TX(638))) {
{
double want_106460 = (less(get(p_106455, NM(370), SITE(160906)), Value(0.0), 1) ? 0.0 : 180.0); Value turn8_106461 = ({ const Value t251624 = get(p_106455, NM(3757), SITE(160907)); truthy(t251624) ? t251624 : Value(({ const double t251623 = ((std::fabs(({ Value t251622 = get(self, NM(3756), SITE(160908)); (num(t251622) - (want_106460 * G.D6_5033)); })) > 1.0) ? 0.4 : 0.2); set(p_106455, NM(3757), Value(t251623), SITE(160909)); t251623; })); });
(void)({ const Value t251627 = (less(u_106456, turn8_106461, 0) ? ({ const Value t251625[] = {get(self, NM(3756), SITE(160910)), Value((want_106460 * G.D6_5033)), ({ const Value t251626[] = {Value((num(u_106456) / num(turn8_106461)))}; call(G.ease10_5039, undefined, t251626, uint32_t(1)); })}; call(G.mix12_5038, undefined, t251625, uint32_t(3)); }) : Value((want_106460 * G.D6_5033))); set(self, NM(169), t251627, SITE(160911)); t251627; });
if (less(u_106456, Value((num(turn8_106461) * 0.5)), 0)) {
{
(void)({ const Value t251628 = self; ({ const Value t251629[] = {Value(0.0)}; invoke(t251628, NM(658), SITE(160912), t251629, uint32_t(1)); }); });
return undefined;
}
}
double dp_106462 = (truthy(get(p_106455, NM(563), SITE(160916))) ? ({ double t251632 = ({ double t251630 = (num(get(p_106455, NM(296), SITE(160913))) * num(dt_106454)); (t251630 / G.RUNLONG_5060); }); (t251632 * num(({ const Value t251631[] = {Value((0.25 + ((num(u_106456) - (num(turn8_106461) * 0.5)) * 1.6)))}; call(G.clamp21_5037, undefined, t251631, uint32_t(1)); }))); }) : ({ double t251633 = (num(get(p_106455, NM(296), SITE(160914))) * num(dt_106454)); (t251633 / num(get(p_106455, NM(207), SITE(160915)))); })); double go4_106463 = (truthy(get(p_106455, NM(563), SITE(160918))) ? (G.RUNLONG_5060 * dp_106462) : (num(get(p_106455, NM(207), SITE(160917))) * dp_106462));
(void)({ const Value t251634 = p_106455; const Value t251636 = get(t251634, NM(124), SITE(160919)); const Value t251637 = add(t251636, Value(dp_106462)); set(t251634, NM(124), t251637, SITE(160920)); t251637; });
(void)({ const Value t251638 = p_106455; const Value t251640 = get(t251638, NM(1144), SITE(160921)); const Value t251641 = add(t251640, Value(go4_106463)); set(t251638, NM(1144), t251641, SITE(160922)); t251641; });
(void)({ const Value t251642 = self; const Value t251644 = get(t251642, NM(7), SITE(160923)); const Value t251645 = add(t251644, Value((go4_106463 * num(get(p_106455, NM(370), SITE(160924)))))); set(t251642, NM(7), t251645, SITE(160925)); t251645; });
(void)({ Value t251646 = get(p_106455, NM(124), SITE(160926)); Value t251647 = get(p_106455, NM(714), SITE(160927)); f5360(t251646, t251647, get(p_106455, NM(563), SITE(160928)), n3_106457); });
(void)({ const Value t251648 = self; ({ const Value t251649[] = {n3_106457, TX(638)}; invoke(t251648, NM(737), SITE(160929), t251649, uint32_t(2)); }); });
(void)({ const Value t251650 = self; ({ const Value t251651[] = {Value(((num(u_106456) - (num(turn8_106461) * 0.5)) / 0.28))}; invoke(t251650, NM(658), SITE(160930), t251651, uint32_t(1)); }); });
if ((truthy(get(p_106455, NM(563), SITE(160936))) ? (({ Value t251652 = get(p_106455, NM(1144), SITE(160931)); less(t251652, Value((num(get(p_106455, NM(85), SITE(160932))) - 0.35)), 3); }) && (Jmod((num(get(p_106455, NM(124), SITE(160933))) * 2.0), 1.0) < 0.24)) : ({ Value t251653 = get(p_106455, NM(124), SITE(160934)); less(t251653, Value((0.13 + (num(get(p_106455, NM(885), SITE(160935))) * 0.5))), 3); }))) {
{
double c2_106464 = ({ Value t251654 = get(p_106455, NM(124), SITE(160937)); (num(t251654) - std::floor(num(get(p_106455, NM(124), SITE(160938))))); });
(void)({ const Value t251657 = made(SHAPE(2452), {TX(5328), Value(0.42), ({ Value t251656 = get(self, NM(7), SITE(160939)); add(t251656, Value(({ Value t251655 = get(p_106455, NM(370), SITE(160940)); (num(t251655) * num(element(n3_106457, ((c2_106464 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(124), t251657, SITE(160941)); t251657; });
(void)({ const Value t251658 = get(self, NM(171), SITE(160942)); ({ const Value t251659[] = {s2_106458}; invoke(t251658, NM(76), SITE(160943), t251659, uint32_t(1)); }); });
(void)({ const Value t251660 = get(self, NM(7), SITE(160944)); set(self, NM(321), t251660, SITE(160945)); t251660; });
(void)({ const double t251661 = 0.0; set(self, NM(174), Value(t251661), SITE(160946)); t251661; });
}
}
return undefined;
}
}
if (equal(get(p_106455, NM(1136), SITE(160947)), TX(5328))) {
{
(void)({ const Value t251662 = G.DO_5074; ({ const Value t251663[] = {n3_106457, Value(0.0)}; invoke(t251662, NM(891), SITE(160948), t251663, uint32_t(2)); }); });
(void)({ const Value t251664 = self; ({ const Value t251665[] = {n3_106457, TX(509)}; invoke(t251664, NM(737), SITE(160949), t251665, uint32_t(2)); }); });
(void)({ const Value t251668 = ({ const Value t251666[] = {get(self, NM(321), SITE(160950)), get(p_106455, NM(7), SITE(160951)), ({ const Value t251667[] = {Value((num(u_106456) / num(get(p_106455, NM(473), SITE(160952)))))}; call(G.ease10_5039, undefined, t251667, uint32_t(1)); })}; call(G.mix12_5038, undefined, t251666, uint32_t(3)); }); set(self, NM(7), t251668, SITE(160953)); t251668; });
(void)({ const Value t251669 = self; ({ const Value t251670[] = {Value((num(u_106456) / num(get(p_106455, NM(473), SITE(160954)))))}; invoke(t251669, NM(658), SITE(160955), t251670, uint32_t(1)); }); });
(void)({ const Value t251671 = s2_106458; const Value t251672 = Value((({ Value t251675 = element(get(self, NM(171), SITE(160956)), 3.0); less(t251675, element(get(self, NM(171), SITE(160957)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t251673 = element(t251671, t251672); const Value t251674 = add(t251673, Value((std::sin((num(({ const Value t251676[] = {Value((num(u_106456) / num(get(p_106455, NM(473), SITE(160958)))))}; call(G.clamp21_5037, undefined, t251676, uint32_t(1)); })) * M_PI)) * 0.045))); put(t251671, t251672, t251674); t251674; });
if (less(u_106456, get(p_106455, NM(473), SITE(160959)), 3)) {
(void)({ const Value t251677 = self; invoke(t251677, NM(113), SITE(160960), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_106455, NM(1136), SITE(160961)), TX(14035))) {
{
(void)({ const Value t251678 = self; ({ const Value t251679[] = {p_106455, u_106456}; invoke(t251678, NM(121), SITE(160962), t251679, uint32_t(2)); }); });
if (less(u_106456, get(p_106455, NM(101), SITE(160963)), 3)) {
(void)({ const Value t251680 = self; invoke(t251680, NM(113), SITE(160964), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// engineGoes 152637
Value w18022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_106606 = c[0]; 
Value g_106607 = get(self, NM(3464), SITE(161344)); Value x_106608 = ({ Value t252053 = get(self, NM(321), SITE(161345)); add(t252053, get(get(self, NM(186), SITE(161346)), NM(2149), SITE(161347))); }); Value v_106609 = get(self, NM(296), SITE(161348)); double up6_106610 = (equal(get(self, NM(83), SITE(161349)), TX(529)) ? 1.7 : 0.4); Value big4_106611 = ({ const Value t252054[] = {Value(Jpow((num(({ const Value t252055 = get(get(self, NM(3763), SITE(161350)), NM(755), SITE(161351)); truthy(t252055) ? t252055 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp21_5037, undefined, t252054, uint32_t(3)); });
(void)({ const Value t252056 = made(SHAPE(2467), {mode_106606, Value(0.0)}); set(self, NM(2073), t252056, SITE(161352)); t252056; });
(void)({ const double t252057 = (equal(mode_106606, Value(1.0)) ? 1.0 : (equal(mode_106606, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2431), Value(t252057), SITE(161353)); t252057; });
if (equal(mode_106606, Value(1.0))) {
{
(void)({ const Value t252058 = self; ({ const Value t252059[] = {get(G.BIT_4584, NM(961), SITE(161354)), x_106608, Value(up6_106610), Value((num(v_106609) * 0.9)), Value(2.5), Value((0.2 * num(big4_106611))), Value(0.05)}; invoke(t252058, NM(3465), SITE(161355), t252059, uint32_t(7)); }); });
(void)({ const Value t252060 = self; ({ const Value t252061[] = {get(G.BIT_4584, NM(3791), SITE(161356)), add(x_106608, Value(0.1)), Value(up6_106610), Value((num(v_106609) * 0.8)), Value(1.4), Value((0.1 * num(big4_106611))), Value((0.08 * num(big4_106611)))}; invoke(t252060, NM(3465), SITE(161357), t252061, uint32_t(7)); }); });
{ double n3_106612 = 0.0;
for (; (n3_106612 < 6.0); (n3_106612 = (n3_106612 + 1.0))) {
(void)({ const Value t252063 = self; ({ const Value t252064[] = {get(G.BIT_4584, NM(3466), SITE(161358)), add(x_106608, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_106610 - 0.1) + (num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_106609) * num(({ const Value t252065[] = {Value(0.6), Value(1.0)}; call(G.between4_4578, undefined, t252065, uint32_t(2)); })))), ({ const Value t252066[] = {Value((-1.0)), Value(3.5)}; call(G.between4_4578, undefined, t252066, uint32_t(2)); }), Value((num(({ const Value t252067[] = {Value(0.02), Value(0.07)}; call(G.between4_4578, undefined, t252067, uint32_t(2)); })) * num(big4_106611))), Value(0.03)}; invoke(t252063, NM(3465), SITE(161359), t252064, uint32_t(7)); }); });
} }
(void)({ const double t252068 = 0.8; set(self, NM(3774), Value(t252068), SITE(161360)); t252068; });
}
}
if (equal(mode_106606, Value(2.0))) {
{ double n3_106613 = 0.0;
for (; (n3_106613 < 4.0); (n3_106613 = (n3_106613 + 1.0))) {
(void)({ const Value t252070 = self; ({ const Value t252071[] = {get(G.BIT_4584, NM(3466), SITE(161361)), add(x_106608, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_106610 - 0.1)), Value((num(v_106609) * num(({ const Value t252072[] = {Value(0.7), Value(1.0)}; call(G.between4_4578, undefined, t252072, uint32_t(2)); })))), ({ const Value t252073[] = {Value((-1.0)), Value(2.0)}; call(G.between4_4578, undefined, t252073, uint32_t(2)); }), Value((num(({ const Value t252074[] = {Value(0.03), Value(0.07)}; call(G.between4_4578, undefined, t252074, uint32_t(2)); })) * num(big4_106611))), Value(0.04)}; invoke(t252070, NM(3465), SITE(161362), t252071, uint32_t(7)); }); });
} }
}
{ double n3_106614 = (equal(mode_106606, Value(3.0)) ? 5.0 : (equal(mode_106606, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t252076 = n3_106614; n3_106614 = (t252076 - 1.0); t252076; })); ) {
(void)({ const Value t252077 = self; ({ const Value t252078[] = {Value((equal(mode_106606, Value(3.0)) ? 1.0 : 3.0)), add(x_106608, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_106607, NM(227), SITE(161363))) * 0.5)), add(v_106609, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t252079[] = {Value(0.5), Value(3.0)}; call(G.between4_4578, undefined, t252079, uint32_t(2)); }), ({ const Value t252080[] = {Value(1.4), Value(2.6)}; call(G.between4_4578, undefined, t252080, uint32_t(2)); }), Value(1.2)}; invoke(t252077, NM(1033), SITE(161364), t252078, uint32_t(7)); }); });
} }
(void)({ const Value t252081 = get(self, NM(2040), SITE(161365)); const Value t252083 = get(t252081, NM(3785), SITE(161366)); const Value t252084 = add(t252083, Value(((equal(mode_106606, Value(5.0)) || equal(mode_106606, Value(2.0))) ? (-0.9) : 0.4))); set(t252081, NM(3785), t252084, SITE(161367)); t252084; });
return undefined;
}
// panelled 153805
Value w18088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107204 = c[0]; Value ox_107205 = c[1]; Value y_107206 = c[2]; Value k_107207 = c[3]; 
Value q2_107208 = get(self, NM(1082), SITE(163095)); Value up6_107209 = get(q2_107208, NM(145), SITE(163096)); double a2_107210 = ({ double t254104 = ({ Value t254103 = get(self, NM(3771), SITE(163097)); (num(t254103) * (truthy(up6_107209) ? 58.0 : 64.0)); }); (t254104 * G.D6_5033); }); double C1_107211 = std::cos(a2_107210); double S110_107212 = std::sin(a2_107210); Value hx7_107213 = add(ox_107205, Value((num(get(q2_107208, NM(1990), SITE(163098))) * num(k_107207)))); double hy2_107214 = (num(y_107206) - ((truthy(up6_107209) ? (num(get(q2_107208, NM(138), SITE(163099))) - 0.12) : (num(({ Value t254105 = get(q2_107208, NM(813), SITE(163100)); add(t254105, get(q2_107208, NM(138), SITE(163101))); })) / 2.0)) * num(k_107207))); double g_107215 = (1.0 + (0.05 * S110_107212));
Box* m3_107216 = box(undefined);
if (truthy(up6_107209)) {
{
double s2_107222 = (0.82 + (0.18 * C1_107211));
(void)(m3_107216->v = listed({Value((C1_107211 * s2_107222)), Value((S110_107212 * s2_107222)), Value((-S110_107212)), Value(C1_107211), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_107216->v = listed({Value(C1_107211), Value(0.0), Value(0.0), Value(g_107215), Value(0.0), Value(0.0)}));
}
(void)({ Value t254108 = m3_107216->v; ({ const double t254107 = ({ double t254106 = (num(hx7_107213) - (num(element(m3_107216->v, 0.0)) * num(hx7_107213))); (t254106 - (num(element(m3_107216->v, 2.0)) * hy2_107214)); }); put(t254108, Value(4.0), Value(t254107)); t254107; }); });
(void)({ Value t254111 = m3_107216->v; ({ const double t254110 = ({ double t254109 = (hy2_107214 - (num(element(m3_107216->v, 1.0)) * num(hx7_107213))); (t254109 - (num(element(m3_107216->v, 3.0)) * hy2_107214)); }); put(t254111, Value(5.0), Value(t254110)); t254110; }); });
Value T6_107217 = Value(function(w18089, "T6", 1, {ox_107205, k_107207, y_107206, Value(reinterpret_cast<uint64_t>(m3_107216), 0)}, 2)); Value l_107218 = ({ const Value t254112 = get(q2_107208, NM(117), SITE(163102)); ({ const Value t254113[] = {T6_107217}; invoke(t254112, NM(16), SITE(163103), t254113, uint32_t(1)); }); }); Value r4_107219 = ({ const Value t254114 = get(q2_107208, NM(61), SITE(163104)); ({ const Value t254115[] = {T6_107217}; invoke(t254114, NM(16), SITE(163105), t254115, uint32_t(1)); }); });
(void)({ const Value t254116 = x_107204; invoke(t254116, NM(35), SITE(163106), nullptr, uint32_t(0)); });
(void)({ const Value t254117 = TX(225); set(x_107204, NM(303), t254117, SITE(163107)); t254117; });
if (less(get(self, NM(1160), SITE(163108)), Value(0.0), 1)) {
{
double f3_107228 = Jpow(Jmin(1.0, (num(get(self, NM(1160), SITE(163109))) / 0.5)), 2.0); double z_107229 = (1.0 - (0.86 * f3_107228));
(void)({ const Value t254118 = x_107204; ({ const Value t254119[] = {Value((((-0.12) * f3_107228) * num(k_107207))), Value(({ double t254120 = (num(add(y_107206, Value((0.03 * num(k_107207))))) * (1.0 - z_107229)); (t254120 + (((num(get(q2_107208, NM(813), SITE(163110))) * num(k_107207)) * f3_107228) * z_107229)); }))}; invoke(t254118, NM(187), SITE(163111), t254119, uint32_t(2)); }); });
(void)({ const Value t254121 = x_107204; ({ const Value t254122[] = {Value(1.0), Value(z_107229)}; invoke(t254121, NM(188), SITE(163112), t254122, uint32_t(2)); }); });
}
}
if ((!truthy(up6_107209) && (S110_107212 > 0.1))) {
{
Value n3_107230 = ({ const Value t254123 = get(q2_107208, NM(117), SITE(163113)); ({ const Value t254124[] = {Value(function(w18091, "", 1, {q2_107208}, 2))}; invoke(t254123, NM(686), SITE(163114), t254124, uint32_t(1)); }); }); Value e_107231 = (less(n3_107230, Value(0.0), 0) ? lengthOf(l_107218, SITE(163115)) : n3_107230); double w_107232 = ((0.12 * S110_107212) * num(k_107207)); double f3_107233 = ((0.045 * S110_107212) * num(k_107207));
(void)({ const Value t254125 = x_107204; invoke(t254125, NM(119), SITE(163116), nullptr, uint32_t(0)); });
{ double i_107239 = 0.0;
for (; less(Value(i_107239), e_107231, 0); (i_107239 = (i_107239 + 1.0))) {
(void)({ const Value t254127 = x_107204; ({ const Value t254128[] = {element(element(l_107218, i_107239), 0.0), element(element(l_107218, i_107239), 1.0)}; invoke(t254127, NM(276), SITE(163117), t254128, uint32_t(2)); }); });
} }
{ Value i_107240 = e_107231;
for (; truthy(({ const double t254130 = num(i_107240); i_107240 = Value((t254130 - 1.0)); t254130; })); ) {
(void)({ const Value t254131 = x_107204; ({ const Value t254132[] = {Value((num(element(element(l_107218, i_107240), 0.0)) - w_107232)), element(element(l_107218, i_107240), 1.0)}; invoke(t254131, NM(276), SITE(163118), t254132, uint32_t(2)); }); });
} }
(void)({ const Value t254133 = x_107204; invoke(t254133, NM(277), SITE(163119), nullptr, uint32_t(0)); });
(void)({ const Value t254135 = ({ const Value t254134 = get(self, NM(1232), SITE(163120)); truthy(t254134) ? t254134 : G.FILL2_5035; }); set(x_107204, NM(27), t254135, SITE(163121)); t254135; });
(void)({ const Value t254136 = x_107204; invoke(t254136, NM(204), SITE(163122), nullptr, uint32_t(0)); });
(void)({ const Value t254137 = TX(14062); set(x_107204, NM(27), t254137, SITE(163123)); t254137; });
(void)({ const Value t254138 = x_107204; invoke(t254138, NM(204), SITE(163124), nullptr, uint32_t(0)); });
(void)({ const Value t254140 = ({ const Value t254139 = self; invoke(t254139, NM(725), SITE(163125), nullptr, uint32_t(0)); }); set(x_107204, NM(289), t254140, SITE(163126)); t254140; });
(void)({ const double t254141 = 1.0; set(x_107204, NM(290), Value(t254141), SITE(163127)); t254141; });
(void)({ const Value t254142 = x_107204; invoke(t254142, NM(291), SITE(163128), nullptr, uint32_t(0)); });
if (less(e_107231, lengthOf(l_107218, SITE(163129)), 0)) {
{
(void)({ const Value t254143 = x_107204; invoke(t254143, NM(119), SITE(163130), nullptr, uint32_t(0)); });
{ double i_107241 = (num(e_107231) - 1.0);
for (; ({ double t254145 = i_107241; less(Value(t254145), lengthOf(l_107218, SITE(163131)), 0); }); (i_107241 = (i_107241 + 1.0))) {
(void)({ const Value t254146 = x_107204; ({ const Value t254147[] = {element(element(l_107218, i_107241), 0.0), element(element(l_107218, i_107241), 1.0)}; invoke(t254146, NM(276), SITE(163132), t254147, uint32_t(2)); }); });
} }
{ Value i_107242 = lengthOf(l_107218, SITE(163133));
for (; ({ double t254150 = ({ const double t254149 = num(i_107242); i_107242 = Value((t254149 - 1.0)); t254149; }); (t254150 > (num(e_107231) - 1.0)); }); ) {
(void)({ const Value t254151 = x_107204; ({ const Value t254152[] = {Value((num(element(element(l_107218, i_107242), 0.0)) - f3_107233)), element(element(l_107218, i_107242), 1.0)}; invoke(t254151, NM(276), SITE(163134), t254152, uint32_t(2)); }); });
} }
(void)({ const Value t254153 = x_107204; invoke(t254153, NM(277), SITE(163135), nullptr, uint32_t(0)); });
(void)({ const Value t254154 = TX(2784); set(x_107204, NM(27), t254154, SITE(163136)); t254154; });
(void)({ const Value t254155 = x_107204; invoke(t254155, NM(204), SITE(163137), nullptr, uint32_t(0)); });
(void)({ const Value t254156 = x_107204; invoke(t254156, NM(291), SITE(163138), nullptr, uint32_t(0)); });
}
}
Value lh_107234 = ({ const Value t254157[] = {get(q2_107208, NM(813), SITE(163139)), get(q2_107208, NM(138), SITE(163140)), Value(0.58)}; call(G.mix12_5038, undefined, t254157, uint32_t(3)); }); double li_107235 = Jmax(1.0, num(({ const Value t254158 = get(q2_107208, NM(117), SITE(163141)); ({ const Value t254159[] = {Value(function(w18092, "", 1, {lh_107234}, 2))}; invoke(t254158, NM(686), SITE(163142), t254159, uint32_t(1)); }); }))); Value lu_107236 = ({ const Value t254160[] = {Value(({ double t254163 = (num(lh_107234) - num(element(element(get(q2_107208, NM(117), SITE(163143)), (li_107235 - 1.0)), 1.0))); (t254163 / ({ const double t254162 = ({ Value t254161 = element(element(get(q2_107208, NM(117), SITE(163144)), li_107235), 1.0); (num(t254161) - num(element(element(get(q2_107208, NM(117), SITE(163145)), (li_107235 - 1.0)), 1.0))); }); truthy(t254162) ? t254162 : 1.0; })); }))}; call(G.clamp21_5037, undefined, t254160, uint32_t(1)); }); Value s2_107237 = listed({({ const Value t254164[] = {element(element(l_107218, (li_107235 - 1.0)), 0.0), element(element(l_107218, li_107235), 0.0), lu_107236}; call(G.mix12_5038, undefined, t254164, uint32_t(3)); }), ({ const Value t254165[] = {element(element(l_107218, (li_107235 - 1.0)), 1.0), element(element(l_107218, li_107235), 1.0), lu_107236}; call(G.mix12_5038, undefined, t254165, uint32_t(3)); })});
(void)({ const Value t254166 = TX(14063); set(x_107204, NM(27), t254166, SITE(163146)); t254166; });
(void)({ const Value t254167 = x_107204; ({ const Value t254168[] = {Value((num(element(s2_107237, 0.0)) - (w_107232 * 0.68))), Value(({ Value t254169 = element(s2_107237, 1.0); (num(t254169) - (0.045 * num(k_107207))); })), Value((w_107232 * 0.36)), Value((0.09 * num(k_107207)))}; invoke(t254167, NM(46), SITE(163147), t254168, uint32_t(4)); }); });
}
}
(void)({ const Value t254170 = x_107204; invoke(t254170, NM(35), SITE(163148), nullptr, uint32_t(0)); });
(void)f18090(x_107204, l_107218, r4_107219);
(void)({ const Value t254171 = x_107204; invoke(t254171, NM(121), SITE(163149), nullptr, uint32_t(0)); });
(void)({ const Value t254172 = x_107204; ({ Arr* t254173 = array(1); spread(t254173, m3_107216->v); const Value t254173r = invoke(t254172, NM(1536), SITE(163150), t254173->a, uint32_t(t254173->n)); keep(t254173); t254173r; }); });
Value o_107221 = ({ Obj* t254174 = object(3); copyInto(t254174, get(self, NM(2069), SITE(163151))); t254174->put(NM(362), Value(false)); t254174->put(NM(376), Value(0.0)); Value{t254174}; });
(void)f301(x_107204, get(self, NM(532), SITE(163152)), ox_107205, y_107206, k_107207, o_107221);
(void)({ const Value t254175 = x_107204; invoke(t254175, NM(40), SITE(163153), nullptr, uint32_t(0)); });
(void)f18090(x_107204, l_107218, r4_107219);
(void)({ const Value t254176 = glue({TX(14064), Value((0.2 * S110_107212)), TX(22)}); set(x_107204, NM(27), t254176, SITE(163154)); t254176; });
(void)({ const Value t254177 = x_107204; invoke(t254177, NM(204), SITE(163155), nullptr, uint32_t(0)); });
(void)({ const Value t254179 = ({ const Value t254178 = self; invoke(t254178, NM(725), SITE(163156), nullptr, uint32_t(0)); }); set(x_107204, NM(289), t254179, SITE(163157)); t254179; });
(void)({ const double t254180 = 1.2; set(x_107204, NM(290), Value(t254180), SITE(163158)); t254180; });
(void)({ const Value t254181 = x_107204; invoke(t254181, NM(291), SITE(163159), nullptr, uint32_t(0)); });
(void)({ const Value t254182 = x_107204; invoke(t254182, NM(40), SITE(163160), nullptr, uint32_t(0)); });
return undefined;
}
// css8 154834
Value w18163(const Call& c) { (void)c;     Value c2_107860 = c[0]; Value t255739 = c[1]; if (t255739.undef()) t255739 = Value(1.0); Value a2_107861 = t255739; 
return glue({TX(218), ({ const Value t255740 = c2_107860; ({ const Value t255741[] = {Value(function(w18164, "", 1, {}, 2))}; invoke(t255740, NM(16), SITE(164509), t255741, uint32_t(1)); }); }), TX(1), a2_107861, TX(22)});
}
// function 156107
Value w18267(const Call& c) { (void)c;     Value c2_108394 = c[0]; 
return Value(equal(get(get(c2_108394, NM(1274), SITE(166445)), NM(3886), SITE(166446)), Value(4.0)));
}
// places 157292
Value w18409(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108725 = c[0]; Value a2_108726 = c[1]; 
if (truthy(({ const Value t258623 = ({ const bool t258622 = ({ Value t258621 = element(a2_108726, 0.0); !equal(t258621, get(self, NM(80), SITE(167412))); }); t258622 ? Value(t258622) : get(self, NM(2428), SITE(167413)); }); truthy(t258623) ? t258623 : Value(!truthy(get(get(H7_108725, NM(1195), SITE(167414)), NM(304), SITE(167415)))); }))) {
return undefined;
}
Value age2_108727 = ({ const Value t258624 = self; ({ const Value t258625[] = {element(a2_108726, 1.0)}; invoke(t258624, NM(1245), SITE(167416), t258625, uint32_t(1)); }); });
if ((!less(age2_108727, Value(5.0), 0) || less(age2_108727, Value((-0.5)), 0))) {
return undefined;
}
{ double i_108728 = 3.0; double n3_108729 = 0.0;
for (; ((({ double t258627 = n3_108729; less(Value(t258627), element(a2_108726, 2.0), 0); }) && (n3_108729 < 40.0)) && ({ double t258628 = (i_108728 + 6.0); less(Value(t258628), lengthOf(a2_108726, SITE(167417)), 2); })); (n3_108729 = (n3_108729 + 1.0)), (void)(i_108728 = (i_108728 + 6.0))) {
(void)({ const Value t258629 = get(H7_108725, NM(1195), SITE(167418)); ({ const Value t258630[] = {element(a2_108726, i_108728), age2_108727, made(SHAPE(2535), {({ const Value t258631 = self; ({ const Value t258632[] = {element(a2_108726, (i_108728 + 1.0))}; invoke(t258631, NM(81), SITE(167419), t258632, uint32_t(1)); }); }), ({ const Value t258633[] = {a2_108726, Value((i_108728 + 2.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5247, undefined, t258633, uint32_t(5)); }), ({ const Value t258634[] = {a2_108726, Value((i_108728 + 3.0)), Value(0.0), Value(90.0), Value(100.0)}; call(G.num5_5247, undefined, t258634, uint32_t(5)); }), ({ const Value t258635[] = {a2_108726, Value((i_108728 + 4.0)), Value((-5.0)), Value(5.0), Value(100.0)}; call(G.num5_5247, undefined, t258635, uint32_t(5)); }), Value(0.0), Value((double(i32(num(element(a2_108726, (i_108728 + 5.0)))) & i32(3.0)) - 1.0)), Value((double(i32(double(i32(num(element(a2_108726, (i_108728 + 5.0)))) >> (u32(2.0) & 31))) & i32(1.0)) == 1.0)), Value((double(i32(double(i32(num(element(a2_108726, (i_108728 + 5.0)))) >> (u32(3.0) & 31))) & i32(15.0)) / 15.0))})}; invoke(t258629, NM(304), SITE(167420), t258630, uint32_t(3)); }); });
} }
return undefined;
}
// function 159789
Value w18613(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_109603 = c.fn->held_()[0];  Value k_109621 = c[0]; 
return ({ const Value t261634 = self; ({ const Value t261635[] = {k_109621, pri_109603}; invoke(t261634, NM(1314), SITE(170426), t261635, uint32_t(2)); }); });
}
// function 159845
Value w18626(const Call& c) { (void)c;   const Value c2_109649 = c.fn->held_()[0];  Value x_109654 = c[0]; 
return Value(!equal(x_109654, get(c2_109649, NM(80), SITE(170497))));
}
// function 160225
Value w18687(const Call& c) { Globals& G = *now_; (void)c;     Value e_109828 = c[0]; 
return Value(({ double t262383 = ({ double t262382 = ({ Value t262379 = ({ const Value t262376[] = {e_109828, TX(2215), TX(14446), TX(11660), TX(11726), TX(581)}; call(G.at16_5367, undefined, t262376, uint32_t(6)); }); (num(t262379) * num(({ const Value t262377 = e_109828; ({ const Value t262378[] = {Value((-3.0)), Value(2.0)}; invoke(t262377, NM(624), SITE(171159), t262378, uint32_t(2)); }); }))); }); (t262382 * num(({ const Value t262380 = e_109828; ({ const Value t262381[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t262380, NM(652), SITE(171160), t262381, uint32_t(3)); }); }))); }); (t262383 * (truthy(get(e_109828, NM(1886), SITE(171161))) ? 0.5 : 1.0)); }));
}
// function 160277
Value w18736(const Call& c) { (void)c;     Value e_109877 = c[0]; 
return Value((({ Value t262785 = ({ const Value t262781 = e_109877; ({ const Value t262782[] = {TX(2240), TX(486), TX(14457)}; invoke(t262781, NM(81), SITE(171362), t262782, uint32_t(3)); }); }); (num(t262785) * num(({ const Value t262783 = e_109877; ({ const Value t262784[] = {Value(0.0), Value(5.0)}; invoke(t262783, NM(624), SITE(171363), t262784, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160330
Value w18786(const Call& c) { Globals& G = *now_; (void)c;     Value e_109927 = c[0]; 
return Value((({ Value t263079 = ({ Value t263077 = ({ const Value t263074 = e_109927; ({ const Value t263075[] = {TX(34)}; invoke(t263074, NM(81), SITE(171505), t263075, uint32_t(1)); }); }); add(t263077, ({ const Value t263076[] = {e_109927, TX(13265)}; call(G.at16_5367, undefined, t263076, uint32_t(2)); })); }); (num(t263079) * num(({ Value t263078 = get(e_109927, NM(502), SITE(171506)); add(t263078, Value((0.5 * num(get(e_109927, NM(426), SITE(171507)))))); }))); }) * 0.35));
}
// function 160399
Value w18849(const Call& c) { (void)c;     Value e_109990 = c[0]; 
return Value((((equal(get(e_109990, NM(647), SITE(171737)), TX(572)) || equal(get(e_109990, NM(647), SITE(171738)), TX(273))) || equal(get(e_109990, NM(647), SITE(171739)), TX(1995))) ? 0.8 : 0.0));
}
// function 160560
Value w18951(const Call& c) { (void)c;     Value e_110100 = c[0]; 
return Value(({ double t264157 = ({ double t264154 = ({ double t264151 = (truthy(({ const Value t264149 = get(e_110100, NM(1449), SITE(172013)); truthy(t264149) ? t264149 : Value(less(get(e_110100, NM(542), SITE(172014)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t264151 * num(({ Value t264150 = get(e_110100, NM(549), SITE(172015)); add(t264150, Value((0.8 * num(get(e_110100, NM(426), SITE(172016)))))); }))); }); (t264154 * num(({ const Value t264152 = e_110100; ({ const Value t264153[] = {Value(180.0), Value(265.0)}; invoke(t264152, NM(652), SITE(172017), t264153, uint32_t(2)); }); }))); }); (t264157 * num(({ const Value t264155 = e_110100; ({ const Value t264156[] = {TX(14451), TX(608), TX(26)}; invoke(t264155, NM(81), SITE(172018), t264156, uint32_t(3)); }); }))); }));
}
// function 160572
Value w18961(const Call& c) { (void)c;     Value e_110110 = c[0]; 
return Value((({ Value t264221 = ({ const Value t264217 = e_110110; ({ const Value t264218[] = {TX(13078), TX(179)}; invoke(t264217, NM(81), SITE(172049), t264218, uint32_t(2)); }); }); (num(t264221) * num(({ const Value t264219 = e_110110; ({ const Value t264220[] = {Value((-1.0)), Value(4.0)}; invoke(t264219, NM(624), SITE(172050), t264220, uint32_t(2)); }); }))); }) * 1.4));
}
// murmur 160975
Value w19089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_110339 = c[0]; 
Value t_110340 = get(self, NM(174), SITE(172974)); Value e_110341 = get(self, NM(472), SITE(172975));
if (truthy(({ const Value t265433 = ({ const Value t265432 = ({ const bool t265431 = (less(t_110340, get(self, NM(211), SITE(172976)), 0) || less(kmh_110339, Value(40.0), 1)); t265431 ? Value(t265431) : get(e_110341, NM(695), SITE(172977)); }); truthy(t265432) ? t265432 : Value(less(get(self, NM(3138), SITE(172978)), t_110340, 1)); }); truthy(t265433) ? t265433 : Value(less(get(e_110341, NM(542), SITE(172979)), Value(0.35), 1)); }))) {
return undefined;
}
Value W9_110342 = Value(array());
double sum5_110343 = 0.0;
for (Keys t265434(G.VOX_5393); t265434.next();) { Value v2_110355 = t265434.now();
{
Value m4_110356 = element(element(G.VOX_5393, v2_110355), 7.0);
if (truthy(({ const Value t265438 = ({ const Value t265436 = ({ const Value t265435 = get(m4_110356, NM(1563), SITE(172980)); truthy(t265435) ? t265435 : get(m4_110356, NM(4105), SITE(172981)); }); truthy(t265436) ? t265436 : get(m4_110356, NM(3792), SITE(172982)); }); truthy(t265438) ? t265438 : Value(!truthy(({ const Value t265437 = get(m4_110356, NM(3923), SITE(172983)); truthy(t265437) ? t265437 : get(m4_110356, NM(425), SITE(172984)); }))); }))) {
continue;
}
double w_110357 = ({ double t265441 = std::sqrt(num(({ const Value t265439 = self; ({ const Value t265440[] = {v2_110355}; invoke(t265439, NM(2124), SITE(172985), t265440, uint32_t(1)); }); }))); (t265441 * (truthy(get(m4_110356, NM(425), SITE(172986))) ? 0.5 : 1.0)); });
if ((w_110357 > 0.1)) {
{
(void)({ const Value t265442 = W9_110342; ({ const Value t265443[] = {listed({v2_110355, Value(w_110357)})}; invoke(t265442, NM(2), SITE(172987), t265443, uint32_t(1)); }); });
(void)(sum5_110343 = (sum5_110343 + w_110357));
}
}
}
}
(void)({ const Value t265449 = add(t_110340, Value(({ double t265448 = ({ double t265446 = (({ double t265445 = (1.2 + (6.5 * Jpow(num(({ const Value t265444 = self; invoke(t265444, NM(1391), SITE(172988), nullptr, uint32_t(0)); })), 1.5))); (t265445 * (less(get(e_110341, NM(549), SITE(172989)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t265446 * (1.0 + (2.5 * num(get(e_110341, NM(172), SITE(172990)))))); }); (t265448 / num(({ const Value t265447[] = {Value((sum5_110343 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_5386, undefined, t265447, uint32_t(3)); }))); }))); set(self, NM(211), t265449, SITE(172991)); t265449; });
if (!truthy(lengthOf(W9_110342, SITE(172992)))) {
return undefined;
}
double q2_110344 = ({ Value t265451 = ({ const Value t265450 = self; invoke(t265450, NM(1391), SITE(172993), nullptr, uint32_t(0)); }); (num(t265451) * sum5_110343); }); Value v_110345 = element(element(W9_110342, 0.0), 0.0);
for (Walk t265452(W9_110342); t265452.next();) { const Value t265453 = listOf(t265452.now()); Value n3_110358 = element(t265453, 0.0); Value w_110359 = element(t265453, 1.0);
if (((q2_110344 = (q2_110344 - num(w_110359))) <= 0.0)) {
{
(void)(v_110345 = n3_110358);
break;
}
}
}
Value V5_110346 = ({ Value t265454 = G.VOX_5393; element(t265454, v_110345); }); Value m3_110347 = element(V5_110346, 7.0); Value old3_110348 = Value(function(w19090, "old3", 1, {t_110340, self}, 2)); Value L5_110349 = ({ const Value t265457 = ({ const Value t265455 = self; ({ const Value t265456[] = {v_110345}; invoke(t265455, NM(3126), SITE(172994), t265456, uint32_t(1)); }); }); ({ const Value t265458[] = {Value(function(w19091, "", 1, {old3_110348}, 2))}; invoke(t265457, NM(70), SITE(172995), t265458, uint32_t(1)); }); });
if (({ Value t265459 = lengthOf(L5_110349, SITE(172996)); less(t265459, Value((truthy(get(m3_110347, NM(1670), SITE(172997))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_110350 = element(L5_110349, double(i32(({ Value t265461 = ({ const Value t265460 = self; invoke(t265460, NM(1391), SITE(172998), nullptr, uint32_t(0)); }); (num(t265461) * num(lengthOf(L5_110349, SITE(172999)))); })) | i32(0.0))); double want_110351 = (13.0 + (13.0 * Jpow(num(({ const Value t265462 = self; invoke(t265462, NM(1391), SITE(173000), nullptr, uint32_t(0)); })), 1.4))); double z_110352 = ({ double t265465 = (truthy(get(m3_110347, NM(425), SITE(173001))) ? 3000.0 : 1300.0); Jmin(t265465, ({ Value t265464 = element(element(V5_110346, 2.0), 1.0); (num(t265464) * (1.1 + (1.6 * num(({ const Value t265463 = self; invoke(t265463, NM(1391), SITE(173002), nullptr, uint32_t(0)); }))))); })); }); Value x_110353 = ({ Value t265467 = get(self, NM(1912), SITE(173003)); add(t265467, Value((z_110352 * ((2.4 * num(({ const Value t265466 = self; invoke(t265466, NM(1391), SITE(173004), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_110354 = Jmin(want_110351, num(({ const Value t265468 = self; ({ const Value t265469[] = {element(V5_110346, 1.0), x_110353, Value(z_110352), ({ const Value t265470 = get(m3_110347, NM(140), SITE(173005)); truthy(t265470) ? t265470 : Value(0.0); })}; invoke(t265468, NM(4110), SITE(173006), t265469, uint32_t(4)); }); })));
if ((spl_110354 < 11.0)) {
return undefined;
}
(void)({ const Value t265471 = get(self, NM(3184), SITE(173007)); ({ const Value t265472[] = {k_110350, t_110340}; invoke(t265471, NM(76), SITE(173008), t265472, uint32_t(2)); }); });
(void)({ const Value t265473 = get(self, NM(171), SITE(173009)); ({ const Value t265474[] = {made(SHAPE(2594), {k_110350, add(v_110345, TX(252)), x_110353, Value(z_110352), ({ const Value t265475 = get(m3_110347, NM(140), SITE(173010)); truthy(t265475) ? t265475 : Value(0.0); }), Value(0.0), Value(spl_110354), Value((0.95 + (0.1 * num(({ const Value t265476 = self; invoke(t265476, NM(1391), SITE(173011), nullptr, uint32_t(0)); }))))), null})}; invoke(t265473, NM(1112), SITE(173012), t265474, uint32_t(1)); }); });
(void)({ Value t265478; t265478 = ({ const Value t265479 = self; const Value t265480 = get(t265479, NM(2104), SITE(173013)); if (t265480.none()) goto L265477; ({ const Value t265481[] = {made(SHAPE(2595), {t_110340, k_110350, v_110345, Value(spl_110354), Value((num(x_110353) - num(get(self, NM(1912), SITE(173014))))), Value(z_110352), ({ const Value t265482 = get(self, NM(171), SITE(173015)); ({ const Value t265483[] = {k_110350}; invoke(t265482, NM(282), SITE(173016), t265483, uint32_t(1)); }); }), kmh_110339, Value(1.0)})}; call(t265480, t265479, t265481, uint32_t(1)); }); }); L265477: t265478; });
return undefined;
}
// function 161236
Value w19118(const Call& c) { Globals& G = *now_; (void)c;   const Value e_110464 = c.fn->held_()[0];  const Value t265910 = listOf(c[0]); Value k_110484 = element(t265910, 0.0); Value L5_110485 = element(t265910, 1.0); Value f3_110486 = element(t265910, 2.0); 
return listed({k_110484, L5_110485, Value(({ Value t265917 = ({ const Value t265911[] = {({ const Value t265912[] = {e_110464}; call(f3_110486, undefined, t265912, uint32_t(1)); })}; call(G.lim4_5386, undefined, t265911, uint32_t(1)); }); (num(t265917) * (equal(k_110484, TX(1266)) ? 1.0 : ({ double t265916 = ({ double t265915 = (1.0 - num(({ const Value t265913[] = {Value((num(get(e_110464, NM(505), SITE(173416))) / 14.0))}; call(G.lim4_5386, undefined, t265913, uint32_t(1)); }))); (t265915 * ((((less(get(e_110464, NM(542), SITE(173418)), Value(0.1), 1) && !equal(k_110484, TX(14525))) && !equal(k_110484, TX(14526))) && !equal(k_110484, TX(14527))) ? (1.0 - (0.85 * num(({ const Value t265914[] = {Value((num(get(e_110464, NM(542), SITE(173417))) * 2.0))}; call(G.lim4_5386, undefined, t265914, uint32_t(1)); })))) : 1.0)); }); (t265916 * (1.0 - num(get(e_110464, NM(1078), SITE(173419))))); }))); }))});
}
// function 161895
Value w19197(const Call& c) { (void)c;   const Value c2_110751 = c.fn->held_()[0]; const Value b_110752 = c.fn->held_()[1];  Value ok2_110753 = c[0]; Value no_110754 = c[1]; 
Value p_110755 = ({ const Value t266920 = c2_110751; ({ const Value t266921[] = {({ const Value t266922 = b_110752; ({ const Value t266923[] = {Value(0.0)}; invoke(t266922, NM(74), SITE(174382), t266923, uint32_t(1)); }); }), ok2_110753, no_110754}; invoke(t266920, NM(4069), SITE(174383), t266921, uint32_t(3)); }); });
(void)({ Value t266925; t266925 = ({ const Value t266926 = p_110755; if (t266926.none()) goto L266924; const Value t266927 = get(t266926, NM(1340), SITE(174384)); if (t266927.none()) goto L266924; ({ const Value t266928[] = {ok2_110753, no_110754}; call(t266927, t266926, t266928, uint32_t(2)); }); }); L266924: t266925; });
return undefined;
}
// ring 162109
Value w19212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_110824 = c[0]; Value E2_110825 = c[1]; 
Value R6_110826 = get(c2_110824, NM(4162), SITE(174759)); double n3_110827 = std::ceil((num(R6_110826) * Jmin(3.4, num(({ Value t267258 = get(E2_110825, NM(394), SITE(174760)); add(t267258, Value((num(({ const Value t267257 = ({ Value t267253; t267253 = ({ const Value t267256 = ({ const Value t267254 = get(E2_110825, NM(158), SITE(174761)); ({ const Value t267255[] = {Value((-1.0))}; invoke(t267254, NM(81), SITE(174762), t267255, uint32_t(1)); }); }); if (t267256.none()) goto L267252; element(t267256, 0.0); }); L267252: t267253; }); truthy(t267257) ? t267257 : Value(0.0); })) * 0.55))); }))))); Value G23_110828 = ({ const Value t267259[] = {Value(n3_110827)}; construct(global(NM(205), SITE(174763)), t267259, uint32_t(1)); }); Value A3_110829 = ({ const Value t267260[] = {Value((double(i32(n3_110827) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(205), SITE(174764)), t267260, uint32_t(1)); }); Value b_110830 = ({ const Value t267261 = c2_110824; ({ const Value t267262[] = {Value(2.0), Value(n3_110827), R6_110826}; invoke(t267261, NM(4163), SITE(174765), t267262, uint32_t(3)); }); });
double sum5_110831 = 0.0;

(void)({ double t267264 = ({ double t267263 = (truthy(lengthOf(get(E2_110825, NM(158), SITE(174766)), SITE(174767))) ? 0.28 : 1.0); (t267263 * std::exp((((-6.9) * 0.012) / num(get(E2_110825, NM(394), SITE(174768)))))); }); f19213(Value(0.012), n3_110827, Value(t267264), (num(get(E2_110825, NM(394), SITE(174769))) / 6.9), 0.0, R6_110826, n3_110827, G23_110828); });
for (Walk t267265(get(E2_110825, NM(158), SITE(174770))); t267265.next();) { const Value t267266 = listOf(t267265.now()); Value at19_110844 = element(t267266, 0.0); Value k2_110845 = element(t267266, 1.0);
(void)({ double t267267 = (0.6 * num(R6_110826)); f19213(at19_110844, t267267, k2_110845, 0.05, (0.012 * num(R6_110826)), R6_110826, n3_110827, G23_110828); });
}
{ double i_110846 = 0.0;
for (; ({ double t267269 = i_110846; less(Value(t267269), lengthOf(A3_110829, SITE(174771)), 0); }); (i_110846 = (i_110846 + 1.0))) {
(void)({ double t267272 = i_110846; ({ const double t267271 = (1.0 - std::exp((({ double t267270 = ((-6.283) * num(get(E2_110825, NM(1631), SITE(174772)))); (t267270 * (1.0 - (((0.55 * i_110846) * 64.0) / n3_110827))); }) / num(R6_110826)))); put(A3_110829, Value(t267272), Value(t267271)); t267271; }); });
} }
{ double ch2_110847 = 0.0;
for (; (ch2_110847 < 2.0); (ch2_110847 = (ch2_110847 + 1.0))) {
{
Value x_110848 = ({ const Value t267274 = b_110830; ({ const Value t267275[] = {Value(ch2_110847)}; invoke(t267274, NM(4164), SITE(174773), t267275, uint32_t(1)); }); });
double y_110849 = 0.0; double z_110850 = 0.0; double r4_110851 = double(i32((7919.0 * (ch2_110847 + 1.0))) | i32(0.0));
{ double i_110852 = 0.0;
for (; (i_110852 < n3_110827); (i_110852 = (i_110852 + 1.0))) {
{
(void)(r4_110851 = double(i32((Jimul(r4_110851, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_110853 = element(A3_110829, double(i32(i_110852) >> (u32(6.0) & 31)));
(void)(y_110849 = ({ double t267278 = y_110849; (t267278 + (num(a2_110853) * ({ double t267277 = (r4_110851 / 2147483648.0); (t267277 - y_110849); }))); }));
(void)(z_110850 = ({ double t267280 = z_110850; (t267280 + (num(a2_110853) * ({ double t267279 = y_110849; (t267279 - z_110850); }))); }));
double v_110854 = ({ double t267281 = z_110850; (t267281 * num(element(G23_110828, i_110852))); });
(void)({ const double t267282 = v_110854; put(x_110848, Value(i_110852), Value(t267282)); t267282; });
(void)(sum5_110831 = (sum5_110831 + (v_110854 * v_110854)));
}
} }
}
} }
double k_110833 = (1.0 / std::sqrt((sum5_110831 / 2.0)));
{ double ch2_110855 = 0.0;
for (; (ch2_110855 < 2.0); (ch2_110855 = (ch2_110855 + 1.0))) {
{
Value x_110856 = ({ const Value t267284 = b_110830; ({ const Value t267285[] = {Value(ch2_110855)}; invoke(t267284, NM(4164), SITE(174774), t267285, uint32_t(1)); }); });
{ double i_110857 = 0.0;
for (; (i_110857 < n3_110827); (i_110857 = (i_110857 + 1.0))) {
(void)({ const Value t267287 = x_110856; const Value t267288 = Value(i_110857); const Value t267289 = element(t267287, t267288); const double t267290 = (num(t267289) * k_110833); put(t267287, t267288, Value(t267290)); t267290; });
} }
}
} }
return b_110830;
}
// hall 162144
Value w19214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_110858 = ({ const Value t267300 = ({ Value t267298; t267298 = ({ const Value t267299 = get(get(self, NM(4128), SITE(174775)), NM(472), SITE(174776)); if (t267299.none()) goto L267297; get(t267299, NM(4098), SITE(174777)); }); L267297: t267298; }); truthy(t267300) ? t267300 : TX(265); }); Value H7_110859 = ({ const Value t267302 = self; Value t267301 = get(t267302, NM(102), SITE(174778)); if (!truthy(t267301)) { t267301 = Value(object()); set(t267302, NM(102), t267301, SITE(174779)); } t267301; });
if ((({ Value t267303 = get(H7_110859, NM(267), SITE(174780)); equal(t267303, get(self, NM(2220), SITE(174781))); }) && equal(get(H7_110859, NM(83), SITE(174782)), kind3_110858))) {
return get(H7_110859, NM(638), SITE(174783));
}
Value c2_110860 = get(self, NM(2220), SITE(174784));
if (truthy(({ const bool t267305 = ({ Value t267304 = get(H7_110859, NM(267), SITE(174785)); equal(t267304, get(self, NM(2220), SITE(174786))); }); !t267305 ? Value(t267305) : get(H7_110859, NM(143), SITE(174787)); }))) {
{
Value old3_110865 = get(H7_110859, NM(143), SITE(174788)); Value o2_110866 = get(H7_110859, NM(638), SITE(174789));
(void)({ const Value t267306 = get(old3_110865, NM(886), SITE(174790)); ({ const Value t267307[] = {Value(0.0), get(c2_110860, NM(4048), SITE(174791)), Value(0.8)}; invoke(t267306, NM(4050), SITE(174792), t267307, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(140), SITE(174793)), NM(4143), SITE(174794)))) {
(void)({ const Value t267308[] = {Value(function(w19215, "", 0, {old3_110865, o2_110866}, 2)), Value(5000.0)}; call(global(NM(223), SITE(174795)), undefined, t267308, uint32_t(2)); });
}
}
}
Value b_110861 = ({ const Value t267310 = ({ const Value t267313 = H7_110859; Value t267312 = get(t267313, NM(93), SITE(174796)); if (!truthy(t267312)) { t267312 = Value(object()); set(t267313, NM(93), t267312, SITE(174797)); } t267312; }); const Value t267311 = add(kind3_110858, get(c2_110860, NM(4162), SITE(174798))); Value t267309 = element(t267310, t267311); if (!truthy(t267309)) { t267309 = ({ const Value t267314 = self; ({ const Value t267315[] = {c2_110860, element(G.ECHO_5391, kind3_110858)}; invoke(t267314, NM(48), SITE(174799), t267315, uint32_t(2)); }); }); put(t267310, t267311, t267309); } t267309; });
Value v_110862 = ({ const Value t267316 = c2_110860; invoke(t267316, NM(4165), SITE(174800), nullptr, uint32_t(0)); }); Value low9_110863 = ({ const Value t267317 = c2_110860; invoke(t267317, NM(4067), SITE(174801), nullptr, uint32_t(0)); }); Value out10_110864 = ({ const Value t267318 = c2_110860; invoke(t267318, NM(4066), SITE(174802), nullptr, uint32_t(0)); });
(void)({ const bool t267319 = false; set(v_110862, NM(4166), Value(t267319), SITE(174803)); t267319; });
(void)({ const Value t267320 = b_110861; set(v_110862, NM(1788), t267320, SITE(174804)); t267320; });
(void)({ const Value t267321 = TX(14442); set(low9_110863, NM(199), t267321, SITE(174805)); t267321; });
(void)({ const double t267322 = 180.0; set(get(low9_110863, NM(4068), SITE(174806)), NM(114), Value(t267322), SITE(174807)); t267322; });
(void)({ const Value t267323 = low9_110863; ({ const Value t267324[] = {v_110862}; invoke(t267323, NM(4058), SITE(174808), t267324, uint32_t(1)); }); });
(void)({ const Value t267325 = v_110862; ({ const Value t267326[] = {out10_110864}; invoke(t267325, NM(4058), SITE(174809), t267326, uint32_t(1)); }); });
(void)({ const Value t267327 = out10_110864; ({ const Value t267328[] = {get(self, NM(2393), SITE(174810))}; invoke(t267327, NM(4058), SITE(174811), t267328, uint32_t(1)); }); });
(void)({ const Value t267329 = c2_110860; set(H7_110859, NM(267), t267329, SITE(174812)); t267329; });
(void)({ const Value t267330 = kind3_110858; set(H7_110859, NM(83), t267330, SITE(174813)); t267330; });
(void)({ const Value t267331 = low9_110863; set(H7_110859, NM(638), t267331, SITE(174814)); t267331; });
(void)({ const Value t267332 = out10_110864; set(H7_110859, NM(143), t267332, SITE(174815)); t267332; });
return low9_110863;
}
// function 162510
Value w19252(const Call& c) { (void)c;   const Value r4_111023 = c.fn->held_()[0];  Value k_111030 = c[0]; 
return element(r4_111023, k_111030);
}
// build 162586
Value w19260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_111057 = c[0]; 
(void)({ const Value t267918 = c2_111057; set(self, NM(2220), t267918, SITE(175367)); t267918; });

(void)({ const Value t267919 = f19261(Value(1.0), c2_111057); set(self, NM(638), t267919, SITE(175368)); t267919; });
(void)({ const double t267920 = 1.0; set(get(self, NM(638), SITE(175369)), NM(4173), Value(t267920), SITE(175370)); t267920; });
(void)({ const Value t267921 = TX(14553); set(get(self, NM(638), SITE(175371)), NM(4174), t267921, SITE(175372)); t267921; });
Value w_111061 = ({ const Value t267922 = c2_111057; invoke(t267922, NM(4151), SITE(175373), nullptr, uint32_t(0)); }); Value l_111062 = ({ const Value t267923[] = {Value(513.0)}; construct(global(NM(205), SITE(175374)), t267923, uint32_t(1)); });
{ double i_111075 = 0.0;
for (; (i_111075 < 513.0); (i_111075 = (i_111075 + 1.0))) {
{
double x_111076 = ((i_111075 / 256.0) - 1.0);
(void)({ const double t267925 = (std::tanh((1.5 * (x_111076 + ((0.1 * x_111076) * x_111076)))) / 1.5); put(l_111062, Value(i_111075), Value(t267925)); t267925; });
}
} }
(void)({ const Value t267926 = l_111062; set(w_111061, NM(722), t267926, SITE(175375)); t267926; });
Value n3_111063 = get(self, NM(638), SITE(175376));
for (Walk t267927(listed({f19262(TX(14442), Value(260.0), MISSING, MISSING, c2_111057), f19262(TX(14442), Value(220.0), MISSING, MISSING, c2_111057), w_111061, f19262(TX(14549), Value(1500.0), 0.8, 4.0, c2_111057), f19262(TX(14441), Value(4600.0), MISSING, MISSING, c2_111057), f19262(TX(14441), Value(5600.0), MISSING, MISSING, c2_111057)})); t267927.next();) { Value f3_111077 = t267927.now();
{
(void)({ const Value t267928 = n3_111063; ({ const Value t267929[] = {f3_111077}; invoke(t267928, NM(4058), SITE(175377), t267929, uint32_t(1)); }); });
(void)(n3_111063 = f3_111077);
}
}
(void)({ const Value t267930 = f19261(Value(0.0), c2_111057); set(self, NM(143), t267930, SITE(175378)); t267930; });
Value lev_111064 = f19261(({ const Value t267931[] = {Value(G.LEVEL10_5417)}; call(G.db3_5420, undefined, t267931, uint32_t(1)); }), c2_111057);
(void)({ const Value t267933 = f19262(TX(14441), element(({ Value t267932 = G.PLACE3_5418; element(t267932, get(self, NM(972), SITE(175379))); }), 1.0), MISSING, MISSING, c2_111057); set(self, NM(568), t267933, SITE(175380)); t267933; });
(void)({ const Value t267934 = lev_111064; ({ const Value t267935[] = {get(self, NM(568), SITE(175381))}; invoke(t267934, NM(4058), SITE(175382), t267935, uint32_t(1)); }); });
(void)({ const Value t267936 = get(self, NM(568), SITE(175383)); ({ const Value t267937[] = {get(self, NM(143), SITE(175384))}; invoke(t267936, NM(4058), SITE(175385), t267937, uint32_t(1)); }); });
(void)({ const Value t267938 = get(self, NM(143), SITE(175386)); ({ const Value t267939[] = {get(c2_111057, NM(4056), SITE(175387))}; invoke(t267938, NM(4058), SITE(175388), t267939, uint32_t(1)); }); });
(void)({ const Value t267940 = f19263(n3_111063, Value((-0.45)), c2_111057); ({ const Value t267941[] = {lev_111064}; invoke(t267940, NM(4058), SITE(175389), t267941, uint32_t(1)); }); });
for (Walk t267942(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t267942.next();) { const Value t267943 = listOf(t267942.now()); Value s2_111078 = element(t267943, 0.0); Value g_111079 = element(t267943, 1.0); Value p_111080 = element(t267943, 2.0);
{
Value d_111081 = ({ const Value t267944 = c2_111057; ({ const Value t267945[] = {Value(0.2)}; invoke(t267944, NM(4063), SITE(175390), t267945, uint32_t(1)); }); }); Value f3_111082 = f19262(TX(14441), Value(2800.0), MISSING, MISSING, c2_111057); Value e_111083 = f19261(g_111079, c2_111057);
(void)({ const Value t267946 = s2_111078; set(get(d_111081, NM(4064), SITE(175391)), NM(114), t267946, SITE(175392)); t267946; });
(void)({ const Value t267947 = n3_111063; ({ const Value t267948[] = {d_111081}; invoke(t267947, NM(4058), SITE(175393), t267948, uint32_t(1)); }); });
(void)({ const Value t267949 = d_111081; ({ const Value t267950[] = {f3_111082}; invoke(t267949, NM(4058), SITE(175394), t267950, uint32_t(1)); }); });
(void)({ const Value t267951 = f3_111082; ({ const Value t267952[] = {e_111083}; invoke(t267951, NM(4058), SITE(175395), t267952, uint32_t(1)); }); });
(void)({ const Value t267953 = f19263(e_111083, p_111080, c2_111057); ({ const Value t267954[] = {lev_111064}; invoke(t267953, NM(4058), SITE(175396), t267954, uint32_t(1)); }); });
}
}
(void)({ const Value t267955 = self; ({ const Value t267956[] = {Value(0.01)}; invoke(t267955, NM(610), SITE(175397), t267956, uint32_t(1)); }); });
return undefined;
}
// function 162705
Value w19275(const Call& c) { (void)c;     Value a2_111109 = c[0]; Value q2_111110 = c[1]; 
return add(a2_111109, element(q2_111110, 1.0));
}
// hush 163032
Value w19370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t268796 = get(self, NM(140), SITE(176035)); ({ const Value t268797[] = {TX(3244)}; invoke(t268796, NM(2539), SITE(176036), t268797, uint32_t(1)); }); });
(void)({ const double t268798 = 0.0; set(self, NM(1151), Value(t268798), SITE(176037)); t268798; });
(void)({ const Value t268799 = self; invoke(t268799, NM(180), SITE(176038), nullptr, uint32_t(0)); });
return undefined;
}
// stands 164604
Value w19499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_112060 = c[0]; Value finish2_112061 = c[1]; Value k_112062 = c[2]; 
(void)({ const Value t270972 = finish2_112061; set(self, NM(1758), t270972, SITE(177923)); t270972; });
if (({ Value t270973 = get(get(self, NM(1204), SITE(177924)), NM(1903), SITE(177925)); !equal(t270973, get(G.SITES_4406, NM(690), SITE(177926))); })) {
return ({ const Value t270974 = self; ({ const Value t270975[] = {y_112060, finish2_112061, Value((num(k_112062) * 0.62))}; invoke(t270974, NM(1145), SITE(177927), t270975, uint32_t(3)); }); });
}
const Value t270976 = get(self, NM(1204), SITE(177928)); needObject(t270976); Value c2_112063 = get(t270976, NM(186), SITE(177929)); Value box11_112064 = get(t270976, NM(488), SITE(177930)); Value right3_112065 = get(t270976, NM(526), SITE(177931)); Value L5_112066 = get(t270976, NM(207), SITE(177932)); Value here3_112067 = get(t270976, NM(504), SITE(177933)); Value s2_112068 = get(t270976, NM(103), SITE(177934)); Value line10_112069 = get(t270976, NM(49), SITE(177935)); Value lit8_112070 = get(t270976, NM(66), SITE(177936)); double m3_112071 = (num(k_112062) * 0.62); Value X_112072 = Value(function(w19500, "X", 1, {box11_112064, s2_112068, Value(m3_112071)}, 2)); double W9_112073 = 25.0; double hazy2_112074 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_112067, NM(730), SITE(177937)))))); Value tone3_112075 = Value(function(w19501, "tone3", 1, {L5_112066, lit8_112070, Value(hazy2_112074)}, 2)); double rows6_112076 = 5.0; double step5_112077 = (0.62 * m3_112071); double n0_112078 = (std::floor(({ double t270977 = (num(s2_112068) - (num(get(box11_112064, NM(4), SITE(177938))) / m3_112071)); (t270977 / G.G13_4390); })) - 1.0); double n12_112079 = (std::ceil(({ Value t270978 = add(s2_112068, Value((num(get(box11_112064, NM(4), SITE(177939))) / m3_112071))); (num(t270978) / G.G13_4390); })) + 1.0); Value now5_112080 = get(self, NM(507), SITE(177940)); Value wetish_112081 = ({ const Value t270979[] = {get(here3_112067, NM(542), SITE(177941)), Value(0.05), Value(0.25)}; call(G.ease_267, undefined, t270979, uint32_t(3)); }); Value folk4_112082 = Value(array()); Value heads2_112083 = construct(global(NM(653), SITE(177942)), nullptr, uint32_t(0));
Value late3_112085 = null;
{ double n3_112095 = n0_112078;
for (; (n3_112095 <= n12_112079); (n3_112095 = (n3_112095 + 1.0))) {
{
double a2_112096 = (({ double t270981 = n3_112095; (t270981 * G.G13_4390); }) + 4.0);
if (((a2_112096 < (-34.0)) || less(Value(a2_112096), add(finish2_112061, Value(60.0)), 1))) {
continue;
}
Value x_112097 = f19500(Value(a2_112096), box11_112064, s2_112068, m3_112071); double w_112098 = (W9_112073 * m3_112071);
if ((less(x_112097, add(right3_112065, Value(20.0)), 1) || ({ Value t270982 = add(x_112097, Value(w_112098)); less(t270982, Value((num(get(box11_112064, NM(7), SITE(177943))) - 20.0)), 0); }))) {
continue;
}
if ((n3_112095 == 1.0)) {
{
(void)(late3_112085 = ({ const Value t270983 = self; ({ const Value t270984[] = {Value(1.0), finish2_112061}; invoke(t270983, NM(1946), SITE(177944), t270984, uint32_t(2)); }); }));
continue;
}
}
(void)({ const Value t270985 = f19501(listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.04), L5_112066, lit8_112070, hazy2_112074); set(c2_112063, NM(27), t270985, SITE(177945)); t270985; });
(void)({ const Value t270986 = c2_112063; invoke(t270986, NM(119), SITE(177946), nullptr, uint32_t(0)); });
(void)({ const Value t270987 = c2_112063; ({ const Value t270988[] = {x_112097, y_112060}; invoke(t270987, NM(326), SITE(177947), t270988, uint32_t(2)); }); });
(void)({ const Value t270989 = c2_112063; ({ const Value t270990[] = {x_112097, Value((num(y_112060) - step5_112077))}; invoke(t270989, NM(276), SITE(177948), t270990, uint32_t(2)); }); });
(void)({ const Value t270991 = c2_112063; ({ const Value t270992[] = {add(x_112097, Value(step5_112077)), Value((num(y_112060) - (rows6_112076 * step5_112077)))}; invoke(t270991, NM(276), SITE(177949), t270992, uint32_t(2)); }); });
(void)({ const Value t270993 = c2_112063; ({ const Value t270994[] = {Value((num(add(x_112097, Value(w_112098))) - step5_112077)), Value((num(y_112060) - (rows6_112076 * step5_112077)))}; invoke(t270993, NM(276), SITE(177950), t270994, uint32_t(2)); }); });
(void)({ const Value t270995 = c2_112063; ({ const Value t270996[] = {add(x_112097, Value(w_112098)), Value((num(y_112060) - step5_112077))}; invoke(t270995, NM(276), SITE(177951), t270996, uint32_t(2)); }); });
(void)({ const Value t270997 = c2_112063; ({ const Value t270998[] = {add(x_112097, Value(w_112098)), y_112060}; invoke(t270997, NM(276), SITE(177952), t270998, uint32_t(2)); }); });
(void)({ const Value t270999 = c2_112063; invoke(t270999, NM(204), SITE(177953), nullptr, uint32_t(0)); });
(void)({ const Value t271000 = f19501(listed({Value(120.0), Value(126.0), Value(130.0)}), undefined, L5_112066, lit8_112070, hazy2_112074); set(c2_112063, NM(289), t271000, SITE(177954)); t271000; });
(void)({ const double t271001 = 0.7; set(c2_112063, NM(290), Value(t271001), SITE(177955)); t271001; });
(void)({ const Value t271002 = c2_112063; invoke(t271002, NM(119), SITE(177956), nullptr, uint32_t(0)); });
{ double r4_112099 = 1.0;
for (; (r4_112099 <= rows6_112076); (r4_112099 = (r4_112099 + 1.0))) {
{
(void)({ const Value t271004 = c2_112063; ({ const Value t271005[] = {add(x_112097, Value(((r4_112099 * 0.2) * step5_112077))), Value((num(y_112060) - (r4_112099 * step5_112077)))}; invoke(t271004, NM(326), SITE(177957), t271005, uint32_t(2)); }); });
(void)({ const Value t271006 = c2_112063; ({ const Value t271007[] = {Value(({ Value t271008 = add(x_112097, Value(w_112098)); (num(t271008) - ((r4_112099 * 0.2) * step5_112077)); })), Value((num(y_112060) - (r4_112099 * step5_112077)))}; invoke(t271006, NM(276), SITE(177958), t271007, uint32_t(2)); }); });
}
} }
(void)({ const Value t271009 = c2_112063; invoke(t271009, NM(291), SITE(177959), nullptr, uint32_t(0)); });
{ double r4_112100 = 0.0;
for (; (r4_112100 < rows6_112076); (r4_112100 = (r4_112100 + 1.0))) {
{ double i_112101 = 0.0;
for (; (i_112101 < 30.0); (i_112101 = (i_112101 + 1.0))) {
{
Value h4_112102 = ({ const Value t271012[] = {Value(n3_112095), Value(r4_112100), Value(i_112101)}; call(G.hash_268, undefined, t271012, uint32_t(3)); }); double full_112103 = (1.0 - (0.45 * num(({ const Value t271013[] = {Value((std::fabs((a2_112096 - (num(finish2_112061) * 0.15))) / num(finish2_112061)))}; call(G.clamp4_264, undefined, t271013, uint32_t(1)); })))); Value a__112104 = ({ const Value t271014[] = {Value(((num(get(self, NM(3141), SITE(177960))) * full_112103) - num(h4_112102))), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t271014, uint32_t(3)); });
if (less(a__112104, Value(0.02), 2)) {
continue;
}
Value px3_112105 = ({ Value t271017 = add(x_112097, Value((step5_112077 * (0.5 + (0.2 * r4_112100))))); add(t271017, Value(((({ double t271016 = (i_112101 + 0.25); (t271016 + (0.5 * num(({ const Value t271015[] = {Value(n3_112095), Value(r4_112100), Value(i_112101), Value(1.0)}; call(G.hash_268, undefined, t271015, uint32_t(4)); })))); }) * (w_112098 - (2.0 * step5_112077))) / 30.0))); }); double py2_112106 = (num(y_112060) - ((r4_112100 + 1.0) * step5_112077)); Value die2_112107 = ({ const Value t271018[] = {Value(n3_112095), Value(i_112101), Value(r4_112100), Value(2.0)}; call(G.hash_268, undefined, t271018, uint32_t(4)); }); double up6_112108 = (({ double t271022 = (std::fabs(std::sin(({ double t271019 = (num(now5_112080) * (3.0 + (2.0 * num(h4_112102)))); (t271019 + i_112101); }))) * 0.1); (t271022 * num(({ const Value t271020[] = {({ const Value t271021 = get(self, NM(403), SITE(177961)); truthy(t271021) ? t271021 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t271020, uint32_t(3)); }))); }) * m3_112071);
(void)({ const Value t271023 = folk4_112082; ({ const Value t271024[] = {listed({Value(r4_112100), px3_112105, Value((py2_112106 - up6_112108)), a__112104, Value(double(i32(({ Value t271026 = ({ const Value t271025[] = {Value(n3_112095), Value(i_112101), Value(r4_112100), Value(5.0)}; call(G.hash_268, undefined, t271025, uint32_t(4)); }); (num(t271026) * G.FANS_4370); })) | i32(0.0))), die2_112107})}; invoke(t271023, NM(2), SITE(177962), t271024, uint32_t(1)); }); });
double o_112109 = (num(({ const Value t271027[] = {Value(({ double t271029 = (0.6 * num(wetish_112081)); (t271029 - num(({ const Value t271028[] = {Value(n3_112095), Value(i_112101), Value(r4_112100), Value(3.0)}; call(G.hash_268, undefined, t271028, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t271027, uint32_t(3)); })) * num(a__112104));
if ((o_112109 > 0.05)) {
(void)({ Value t271032 = add(TX(2585), f19501(({ Value t271031 = G.BROLLY_5462; element(t271031, double(i32((num(({ const Value t271030[] = {Value(n3_112095), Value(i_112101), Value(r4_112100), Value(4.0)}; call(G.hash_268, undefined, t271030, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), Value(0.04), L5_112066, lit8_112070, hazy2_112074)); f19502(t271032, listed({px3_112105, Value((py2_112106 - up6_112108)), Value(o_112109)}), heads2_112083); });
}
}
} }
} }
}
} }
double hw_112086 = Jmax(1.4, (0.42 * m3_112071)); double hh_112087 = (1.5 * m3_112071);
if (truthy(lengthOf(folk4_112082, SITE(177963)))) {
{
Value q__112110 = Value(function(w19503, "q_", 1, {}, 2)); Value g_112111 = ({ const Value t271037 = listed({({ const Value t271033 = L5_112066; ({ const Value t271034[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t271033, NM(193), SITE(177964), t271034, uint32_t(1)); }); }), ({ const Value t271035 = L5_112066; ({ const Value t271036[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t271035, NM(193), SITE(177965), t271036, uint32_t(1)); }); }), get(L5_112066, NM(506), SITE(177966))}); ({ const Value t271038[] = {Value(function(w19504, "", 1, {q__112110}, 2))}; invoke(t271037, NM(16), SITE(177967), t271038, uint32_t(1)); }); }); double hz_112112 = (Jround((num(({ const Value t271039[] = {Value((hazy2_112074 + 0.06))}; call(G.clamp4_264, undefined, t271039, uint32_t(1)); })) * 20.0)) / 20.0); double li_112113 = (Jround((num(lit8_112070) * 10.0)) / 10.0); double w_112114 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_112071) * num(({ const Value t271040 = get(global(NM(2420), SITE(177968)), NM(422), SITE(177969)); truthy(t271040) ? t271040 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_112115 = ({ Value t271043 = Value(function(w19505, "", 1, {L5_112066, Value(li_112113), Value(hz_112112)}, 2)); f4445(t271043, ({ const Value t271041 = global(NM(2616), SITE(177970)); ({ const Value t271042[] = {listed({Value(w_112114), g_112111, Value(hz_112112), Value(li_112113)})}; invoke(t271041, NM(2617), SITE(177971), t271042, uint32_t(1)); }); }), w_112114, undefined); }); double W1_112116 = (1.1 * m3_112071); double H1_112117 = (2.2 * m3_112071);
(void)({ const Value t271044 = Value(function(w19506, "", 4, {c2_112063, I2_112115, Value(w_112114), now5_112080, Value(W1_112116), Value(H1_112117), self}, 2)); set(self, NM(764), t271044, SITE(177972)); t271044; });
(void)({ const Value t271045 = folk4_112082; ({ const Value t271046[] = {Value(function(w19507, "", 2, {}, 2))}; invoke(t271045, NM(78), SITE(177973), t271046, uint32_t(1)); }); });
for (Walk t271047(folk4_112082); t271047.next();) { const Value t271048 = listOf(t271047.now()); Value px3_112127 = element(t271048, 1.0); Value py2_112128 = element(t271048, 2.0); Value a__112129 = element(t271048, 3.0); Value k__112130 = element(t271048, 4.0); Value die2_112131 = element(t271048, 5.0);
(void)({ const Value t271049 = c2_112063; ({ const Value t271050[] = {I2_112115, Value((num(k__112130) * w_112114)), Value(((f4444(now5_112080, die2_112131, ({ const Value t271051 = get(self, NM(403), SITE(177974)); truthy(t271051) ? t271051 : Value(0.0); })) * 2.0) * w_112114)), Value(w_112114), Value((2.0 * w_112114)), Value((num(px3_112127) - ((W1_112116 / 2.0) * num(a__112129)))), Value(({ Value t271052 = add(py2_112128, Value((0.55 * m3_112071))); (num(t271052) - (H1_112117 * num(a__112129))); })), Value((W1_112116 * num(a__112129))), Value((H1_112117 * num(a__112129)))}; invoke(t271049, NM(47), SITE(177975), t271050, uint32_t(9)); }); });
}
}
}
for (Walk t271053(heads2_112083); t271053.next();) { const Value t271054 = listOf(t271053.now()); Value col_112132 = element(t271054, 0.0); Value l_112133 = element(t271054, 1.0);
if (equal(element(col_112132, 0.0), TX(2585))) {
{
(void)({ const Value t271057 = ({ const Value t271055 = col_112132; ({ const Value t271056[] = {Value(1.0)}; invoke(t271055, NM(74), SITE(177976), t271056, uint32_t(1)); }); }); set(c2_112063, NM(27), t271057, SITE(177977)); t271057; });
(void)({ const Value t271058 = c2_112063; invoke(t271058, NM(119), SITE(177978), nullptr, uint32_t(0)); });
for (Walk t271059(l_112133); t271059.next();) { const Value t271060 = listOf(t271059.now()); Value px3_112134 = element(t271060, 0.0); Value py2_112135 = element(t271060, 1.0); Value o_112136 = element(t271060, 2.0);
{
double q2_112137 = ((hw_112086 * 0.95) * num(o_112136));
(void)({ const Value t271061 = c2_112063; ({ const Value t271062[] = {Value((num(px3_112134) - q2_112137)), Value((num(py2_112135) - (hh_112087 * 1.05)))}; invoke(t271061, NM(326), SITE(177979), t271062, uint32_t(2)); }); });
(void)({ const Value t271063 = c2_112063; ({ const Value t271064[] = {px3_112134, Value((num(py2_112135) - (hh_112087 * 1.9))), add(px3_112134, Value(q2_112137)), Value((num(py2_112135) - (hh_112087 * 1.05)))}; invoke(t271063, NM(327), SITE(177980), t271064, uint32_t(4)); }); });
}
}
(void)({ const Value t271065 = c2_112063; invoke(t271065, NM(204), SITE(177981), nullptr, uint32_t(0)); });
}
}
}
if (truthy(late3_112085)) {
{
Value men_112138 = (truthy(get(self, NM(425), SITE(177984))) ? Value(array()) : ({ const Value t271066 = get(late3_112085, NM(579), SITE(177982)); invoke(t271066, NM(74), SITE(177983), nullptr, uint32_t(0)); }));
for (Walk t271067(get(late3_112085, NM(117), SITE(177985))); t271067.next();) { Value f3_112143 = t271067.now();
{
if (truthy(({ const Value t271069 = get(self, NM(425), SITE(177986)); !truthy(t271069) ? t271069 : Value(({ Value t271068 = element(element(get(f3_112143, NM(124), SITE(177987)), 0.0), 0.0); less(t271068, Value(G.STALL_4409), 1); })); }))) {
continue;
}
while (truthy(({ const Value t271071 = lengthOf(men_112138, SITE(177988)); !truthy(t271071) ? t271071 : Value(({ Value t271070 = element(element(men_112138, 0.0), 1.0); less(t271070, get(f3_112143, NM(473), SITE(177989)), 1); })); }))) {
{
const Value t271073 = listOf(({ const Value t271072 = men_112138; invoke(t271072, NM(224), SITE(177990), nullptr, uint32_t(0)); })); Value mx_112144 = element(t271073, 0.0); Value my_112145 = element(t271073, 2.0); Value who3_112146 = element(t271073, 3.0); Value die2_112147 = element(t271073, 4.0);
(void)({ Value t271075; t271075 = ({ const Value t271076 = self; const Value t271077 = get(t271076, NM(764), SITE(177991)); if (t271077.none()) goto L271074; ({ const Value t271078[] = {f19500(mx_112144, box11_112064, s2_112068, m3_112071), Value((num(y_112060) - (num(my_112145) * m3_112071))), who3_112146, die2_112147}; call(t271077, t271076, t271078, uint32_t(4)); }); }); L271074: t271075; });
}
}
(void)({ const Value t271079 = (equal(get(f3_112143, NM(152), SITE(177994)), Value(2.0)) ? f19509(get(f3_112143, NM(186), SITE(177992)), L5_112066, lit8_112070, hazy2_112074) : f19508(get(f3_112143, NM(186), SITE(177993)), tone3_112075, L5_112066, lit8_112070, hazy2_112074)); set(c2_112063, NM(27), t271079, SITE(177995)); t271079; });
(void)({ const Value t271080 = c2_112063; invoke(t271080, NM(119), SITE(177996), nullptr, uint32_t(0)); });
if (truthy(get(f3_112143, NM(171), SITE(177997)))) {
{
double r4_112148 = (({ Value t271081 = element(element(get(f3_112143, NM(124), SITE(177998)), 1.0), 0.0); (num(t271081) - num(element(element(get(f3_112143, NM(124), SITE(177999)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t271082 = c2_112063; ({ const Value t271083[] = {f19500(add(element(element(get(f3_112143, NM(124), SITE(178000)), 0.0), 0.0), Value(r4_112148)), box11_112064, s2_112068, m3_112071), Value((num(y_112060) - (num(add(element(element(get(f3_112143, NM(124), SITE(178001)), 0.0), 1.0), Value(r4_112148))) * m3_112071))), Value(Jmax(0.3, (r4_112148 * m3_112071))), Value(0.0), Value(G.TAU67_5456)}; invoke(t271082, NM(275), SITE(178002), t271083, uint32_t(5)); }); });
}
} else {
(void)({ const Value t271084 = get(f3_112143, NM(124), SITE(178003)); ({ const Value t271085[] = {Value(function(w19510, "", 2, {c2_112063, X_112072, y_112060, Value(m3_112071), box11_112064, s2_112068}, 2))}; invoke(t271084, NM(21), SITE(178004), t271085, uint32_t(1)); }); });
}
(void)({ const Value t271086 = c2_112063; invoke(t271086, NM(204), SITE(178005), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t271087 = f19501(listed({Value(26.0), Value(28.0), Value(30.0)}), undefined, L5_112066, lit8_112070, hazy2_112074); set(c2_112063, NM(27), t271087, SITE(178006)); t271087; });
for (Walk t271088(({ const Value t271089[] = {get(get(self, NM(3870), SITE(178007)), NM(633), SITE(178008))}; call(G.hands_4412, undefined, t271089, uint32_t(1)); })); t271088.next();) { Value q2_112152 = t271088.now();
{
(void)({ const Value t271090 = c2_112063; invoke(t271090, NM(119), SITE(178009), nullptr, uint32_t(0)); });
(void)({ const Value t271091 = q2_112152; ({ const Value t271092[] = {Value(function(w19511, "", 2, {X_112072, y_112060, Value(m3_112071), c2_112063, box11_112064, s2_112068}, 2))}; invoke(t271091, NM(21), SITE(178010), t271092, uint32_t(1)); }); });
(void)({ const Value t271093 = c2_112063; invoke(t271093, NM(204), SITE(178011), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t271095 = ({ const Value t271094[] = {line10_112069, Value((0.75 * (1.0 - hazy2_112074)))}; call(G.css2_2578, undefined, t271094, uint32_t(2)); }); set(c2_112063, NM(289), t271095, SITE(178012)); t271095; });
(void)({ const double t271096 = 1.0; set(c2_112063, NM(290), Value(t271096), SITE(178013)); t271096; });
double T6_112088 = Jmin((7.5 * m3_112071), ((num(y_112060) - num(get(box11_112064, NM(8), SITE(178014)))) * 0.82));
(void)({ const Value t271097 = Value(array()); set(self, NM(1932), t271097, SITE(178015)); t271097; });
(void)({ const Value t271098 = c2_112063; invoke(t271098, NM(119), SITE(178016), nullptr, uint32_t(0)); });
{ double n3_112158 = n0_112078;
for (; (n3_112158 <= n12_112079); (n3_112158 = (n3_112158 + 1.0))) {
{
Value x_112159 = f19500(Value((({ double t271100 = n3_112158; (t271100 * G.G13_4390); }) + 1.5)), box11_112064, s2_112068, m3_112071);
if (((((({ double t271101 = n3_112158; (t271101 * G.G13_4390); }) < (-34.0)) || ({ double t271103 = ({ double t271102 = n3_112158; (t271102 * G.G13_4390); }); less(Value(t271103), add(finish2_112061, Value(170.0)), 1); })) || less(x_112159, Value((num(get(box11_112064, NM(7), SITE(178017))) - 40.0)), 0)) || less(x_112159, add(right3_112065, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t271104 = c2_112063; ({ const Value t271105[] = {x_112159, y_112060}; invoke(t271104, NM(326), SITE(178018), t271105, uint32_t(2)); }); });
(void)({ const Value t271106 = c2_112063; ({ const Value t271107[] = {x_112159, Value((num(y_112060) - T6_112088))}; invoke(t271106, NM(276), SITE(178019), t271107, uint32_t(2)); }); });
(void)({ const Value t271108 = c2_112063; ({ const Value t271109[] = {Value((num(x_112159) - 4.0)), Value((num(y_112060) - T6_112088))}; invoke(t271108, NM(326), SITE(178020), t271109, uint32_t(2)); }); });
(void)({ const Value t271110 = c2_112063; ({ const Value t271111[] = {add(x_112159, Value(4.0)), Value((num(y_112060) - T6_112088))}; invoke(t271110, NM(276), SITE(178021), t271111, uint32_t(2)); }); });
(void)({ const Value t271112 = get(self, NM(1932), SITE(178022)); ({ const Value t271113[] = {listed({x_112159, Value((num(y_112060) - T6_112088))})}; invoke(t271112, NM(2), SITE(178023), t271113, uint32_t(1)); }); });
}
} }
(void)({ const Value t271114 = c2_112063; invoke(t271114, NM(291), SITE(178024), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(425), SITE(178025)))) {
(void)({ Value t271115 = made(SHAPE(2692), {X_112072, Value(m3_112071), y_112060, Value((num(y_112060) - num(get(get(self, NM(1204), SITE(178026)), NM(872), SITE(178027))))), tone3_112075, get(box11_112064, NM(7), SITE(178028)), right3_112065}); f4806(c2_112063, t271115, finish2_112061, get(self, NM(425), SITE(178029))); });
}
(void)({ const Value t271116 = f19501(listed({Value(104.0), Value(108.0), Value(112.0)}), undefined, L5_112066, lit8_112070, hazy2_112074); set(c2_112063, NM(27), t271116, SITE(178030)); t271116; });
(void)({ const Value t271117 = c2_112063; ({ const Value t271118[] = {get(box11_112064, NM(7), SITE(178031)), Value((num(y_112060) - (0.5 * m3_112071))), get(box11_112064, NM(4), SITE(178032)), Value((0.5 * m3_112071))}; invoke(t271117, NM(46), SITE(178033), t271118, uint32_t(4)); }); });
(void)({ const Value t271120 = ({ const Value t271119[] = {get(get(self, NM(1204), SITE(178034)), NM(36), SITE(178035)), Value(0.3)}; call(G.css2_2578, undefined, t271119, uint32_t(2)); }); set(c2_112063, NM(27), t271120, SITE(178036)); t271120; });
(void)({ const Value t271121 = c2_112063; ({ const Value t271122[] = {get(box11_112064, NM(7), SITE(178037)), Value((num(y_112060) - (0.5 * m3_112071))), get(box11_112064, NM(4), SITE(178038)), Value(1.0)}; invoke(t271121, NM(46), SITE(178039), t271122, uint32_t(4)); }); });
if ((std::fabs((num(finish2_112061) - 400.0)) < 0.5)) {
{
Value x_112160 = f19500(add(finish2_112061, Value(2.336)), box11_112064, s2_112068, m3_112071);
if ((less(x_112160, Value((num(get(box11_112064, NM(7), SITE(178040))) - 20.0)), 1) && less(x_112160, add(right3_112065, Value(20.0)), 0))) {
{
(void)({ const Value t271123 = f19501(listed({Value(146.0), Value(150.0), Value(150.0)}), undefined, L5_112066, lit8_112070, hazy2_112074); set(c2_112063, NM(27), t271123, SITE(178041)); t271123; });
for (Walk t271124(listed({Value((-0.22)), Value(0.22)})); t271124.next();) { Value e_112161 = t271124.now();
for (Walk t271125(listed({Value(0.16), Value(0.36)})); t271125.next();) { Value v_112162 = t271125.now();
{
(void)({ const Value t271126 = c2_112063; invoke(t271126, NM(119), SITE(178042), nullptr, uint32_t(0)); });
(void)({ const Value t271127 = c2_112063; ({ const Value t271128[] = {add(x_112160, Value((num(e_112161) * m3_112071))), Value((num(y_112060) - (num(v_112162) * m3_112071))), Value(Jmax(1.0, (0.06 * m3_112071))), Value(0.0), Value(G.TAU67_5456)}; invoke(t271127, NM(275), SITE(178043), t271128, uint32_t(5)); }); });
(void)({ const Value t271129 = c2_112063; invoke(t271129, NM(204), SITE(178044), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t271130 = f19501(listed({Value(92.0), Value(104.0), Value(72.0)}), undefined, L5_112066, lit8_112070, hazy2_112074); set(c2_112063, NM(289), t271130, SITE(178045)); t271130; });
(void)({ const double t271131 = Jmax(1.0, (0.05 * m3_112071)); set(c2_112063, NM(290), Value(t271131), SITE(178046)); t271131; });
for (Walk t271132(listed({listed({Value((-0.1)), Value(0.55)}), listed({Value(0.05), Value(0.75)}), listed({Value(0.18), Value(0.45)})})); t271132.next();) { const Value t271133 = listOf(t271132.now()); Value a2_112163 = element(t271133, 0.0); Value v_112164 = element(t271133, 1.0);
{
(void)({ const Value t271134 = c2_112063; invoke(t271134, NM(119), SITE(178047), nullptr, uint32_t(0)); });
(void)({ const Value t271135 = c2_112063; ({ const Value t271136[] = {add(x_112160, Value((0.75 * m3_112071))), y_112060}; invoke(t271135, NM(326), SITE(178048), t271136, uint32_t(2)); }); });
(void)({ const Value t271137 = c2_112063; ({ const Value t271138[] = {add(x_112160, Value((num(add(Value(0.75), a2_112163)) * m3_112071))), Value((num(y_112060) - (num(v_112164) * m3_112071)))}; invoke(t271137, NM(276), SITE(178049), t271138, uint32_t(2)); }); });
(void)({ const Value t271139 = c2_112063; invoke(t271139, NM(291), SITE(178050), nullptr, uint32_t(0)); });
(void)({ const Value t271140 = f19501(listed({Value(128.0), Value(88.0), Value(124.0)}), undefined, L5_112066, lit8_112070, hazy2_112074); set(c2_112063, NM(27), t271140, SITE(178051)); t271140; });
(void)({ const Value t271141 = c2_112063; invoke(t271141, NM(119), SITE(178052), nullptr, uint32_t(0)); });
(void)({ const Value t271142 = c2_112063; ({ const Value t271143[] = {add(x_112160, Value((num(add(Value(0.75), a2_112163)) * m3_112071))), Value((num(y_112060) - (num(v_112164) * m3_112071))), Value(Jmax(1.2, (0.07 * m3_112071))), Value(0.0), Value(G.TAU67_5456)}; invoke(t271142, NM(275), SITE(178053), t271143, uint32_t(5)); }); });
(void)({ const Value t271144 = c2_112063; invoke(t271144, NM(204), SITE(178054), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// clamp30 165163
Value w19575(const Call& c) { (void)c;     Value v_112542 = c[0]; Value t271901 = c[1]; if (t271901.undef()) t271901 = Value(0.0); Value a2_112543 = t271901; Value t271902 = c[2]; if (t271902.undef()) t271902 = Value(1.0); Value b_112544 = t271902; 
return (less(v_112542, a2_112543, 0) ? a2_112543 : (less(v_112542, b_112544, 1) ? b_112544 : v_112542));
}
// wish 165718
Value w19619(const Call& c) { (void)c;     Value D11_112701 = c[0]; Value side8_112702 = c[1]; Value over25_112703 = c[2]; Value hand7_112704 = c[3]; 
if (truthy(({ const bool t272216 = !truthy(D11_112701); t272216 ? Value(t272216) : get(D11_112701, NM(638), SITE(178995)); }))) {
return null;
}
if (truthy(({ const bool t272217 = less(side8_112702, Value(0.0), 0); !t272217 ? Value(t272217) : get(D11_112701, NM(610), SITE(178996)); }))) {
return Value(true);
}
if ((less(side8_112702, Value(0.0), 1) && !truthy(over25_112703))) {
{
if ((!truthy(get(D11_112701, NM(610), SITE(178997))) && (equal(get(get(D11_112701, NM(685), SITE(178998)), NM(754), SITE(178999)), TX(265)) || equal(get(get(D11_112701, NM(685), SITE(179000)), NM(754), SITE(179001)), TX(63))))) {
return Value(true);
}
if (truthy(({ const Value t272218 = get(D11_112701, NM(610), SITE(179002)); truthy(t272218) ? t272218 : hand7_112704; }))) {
return Value(false);
}
}
}
return null;
}
// edge 165920
Value w19638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112778 = c[0]; Value d_112779 = c[1]; 
double z_112780 = (30.0 - num(get(self, NM(442), SITE(179290)))); double D11_112781 = std::fabs(num(d_112779)); double hi_112782 = (((D11_112781 > 74.0) && less(Value(D11_112781), get(G.STOP_1423, NM(123), SITE(179292)), 0)) ? (31.75 - ({ Value t272471 = ({ const Value t272470[] = {d_112779}; call(G.slip_1428, undefined, t272470, uint32_t(1)); }); (num(t272471) * num(get(G.YARD_1743, NM(811), SITE(179291)))); })) : 40.0); Value near14_112783 = ({ const Value t272472[] = {({ const Value t272473 = get(self, NM(4), SITE(179293)); ({ const Value t272474[] = {s2_112778}; invoke(t272473, NM(661), SITE(179294), t272474, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t272472, uint32_t(1)); }); double out10_112784 = (less(get(self, NM(442), SITE(179295)), Value(0.5), 0) ? 0.0 : ({ double t272476 = Jmin(((z_112780 + 0.85) - hi_112782), ((num(near14_112783) - z_112780) + 0.85)); Jmax(t272476, ((num(({ const Value t272475[] = {d_112779}; call(G.tarmac_1753, undefined, t272475, uint32_t(1)); })) - z_112780) + 0.85)); }));
(void)({ const Value t272478 = ({ const Value t272477[] = {Value((out10_112784 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp31_5502, undefined, t272477, uint32_t(3)); }); set(self, NM(1413), t272478, SITE(179296)); t272478; });
return undefined;
}
// let 166717
Value w19692(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273491 = Value(object()); set(self, NM(2537), t273491, SITE(180252)); t273491; });
return undefined;
}
// force 167473
Value w19742(const Call& c) { Globals& G = *now_; (void)c;     Value v_113421 = c[0]; 
return Value(({ double t274647 = (0.35 + (0.65 * num(({ const Value t274645[] = {v_113421, Value(2.0), Value(11.0)}; call(G.ease16_5563, undefined, t274645, uint32_t(3)); })))); (t274647 * (1.0 - (0.6 * num(({ const Value t274646[] = {v_113421, Value(25.0), Value(41.7)}; call(G.ease16_5563, undefined, t274646, uint32_t(3)); }))))); }));
}
// step 167513
Value w19749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ds_113441 = c[0]; Value dt_113442 = c[1]; Value t274713 = c[2]; if (t274713.undef()) t274713 = Value(true); Value on14_113443 = t274713; 
(void)(dt_113442 = ({ const Value t274714[] = {dt_113442, Value(0.0), Value(0.1)}; call(G.clamp36_5562, undefined, t274714, uint32_t(3)); }));
(void)({ const Value t274715 = self; const Value t274717 = get(t274715, NM(2055), SITE(181392)); const Value t274718 = add(t274717, dt_113442); set(t274715, NM(2055), t274718, SITE(181393)); t274718; });
if ((less(ds_113441, Value(0.0), 0) || less(ds_113441, Value(8.0), 1))) {
(void)({ const double t274719 = 0.0; set(get(self, NM(113), SITE(181394)), NM(82), Value(t274719), SITE(181395)); t274719; });
}
if (!truthy(on14_113443)) {
for (Walk t274720(listed({get(self, NM(116), SITE(181396)), get(self, NM(61), SITE(181397)), get(self, NM(174), SITE(181398))})); t274720.next();) { Value q2_113447 = t274720.now();
(void)({ const double t274722 = ({ const double t274721 = 0.0; set(q2_113447, NM(129), Value(t274721), SITE(181399)); t274721; }); set(q2_113447, NM(522), Value(t274722), SITE(181400)); t274722; });
}
}
Value done2_113444 = Value(0.0);
for (Walk t274723(get(self, NM(113), SITE(181401))); t274723.next();) { Value q2_113448 = t274723.now();
{
(void)({ const Value t274724 = q2_113448; const Value t274726 = get(t274724, NM(7), SITE(181402)); const double t274727 = (num(t274726) - num(ds_113441)); set(t274724, NM(7), Value(t274727), SITE(181403)); t274727; });
if (less(get(q2_113448, NM(7), SITE(181404)), Value(0.0), 1)) {
continue;
}
double rest5_113449 = (less(ds_113441, Value(0.000001), 1) ? ({ Value t274729 = ({ const Value t274728[] = {Value(((-num(get(q2_113448, NM(7), SITE(181405)))) / num(ds_113441)))}; call(G.clamp36_5562, undefined, t274728, uint32_t(1)); }); (num(t274729) * num(dt_113442)); }) : 0.0);
(void)({ const Value t274730 = self; ({ const Value t274731[] = {Value(({ double t274732 = (num(dt_113442) - rest5_113449); (t274732 - num(done2_113444)); }))}; invoke(t274730, NM(610), SITE(181406), t274731, uint32_t(1)); }); });
(void)(done2_113444 = ({ const Value t274733[] = {done2_113444, Value((num(dt_113442) - rest5_113449))}; call(G.max12_5568, undefined, t274733, uint32_t(2)); }));
(void)({ const bool t274734 = true; set(q2_113448, NM(862), Value(t274734), SITE(181407)); t274734; });
if (less(get(q2_113448, NM(152), SITE(181408)), Value(0.0), 1)) {
(void)({ const Value t274736 = ({ const Value t274735[] = {get(self, NM(1315), SITE(181409)), get(q2_113448, NM(152), SITE(181410))}; call(G.max12_5568, undefined, t274735, uint32_t(2)); }); set(self, NM(1315), t274736, SITE(181411)); t274736; });
}
if (truthy(on14_113443)) {
{
(void)({ const Value t274737 = get(q2_113448, NM(116), SITE(181412)); ({ const Value t274738[] = {Value((-num(get(q2_113448, NM(60), SITE(181413)))))}; invoke(t274737, NM(860), SITE(181414), t274738, uint32_t(1)); }); });
if (truthy(get(q2_113448, NM(271), SITE(181415)))) {
(void)({ const Value t274739 = get(self, NM(174), SITE(181416)); ({ const Value t274740[] = {Value(({ double t274743 = (({ double t274741 = (-num(get(q2_113448, NM(271), SITE(181417)))); (t274741 * num(get(q2_113448, NM(60), SITE(181418)))); }) * 0.27); (t274743 * (({ Value t274742 = get(q2_113448, NM(116), SITE(181419)); equal(t274742, get(self, NM(116), SITE(181420))); }) ? 1.0 : 0.6)); }))}; invoke(t274739, NM(860), SITE(181421), t274740, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t274744 = self; ({ const Value t274745[] = {Value(({ Value t274746 = dt_113442; (num(t274746) - num(done2_113444)); }))}; invoke(t274744, NM(610), SITE(181422), t274745, uint32_t(1)); }); });
if (truthy(({ const Value t274747 = get(self, NM(113), SITE(181423)); ({ const Value t274748[] = {Value(function(w19750, "", 1, {}, 2))}; invoke(t274747, NM(73), SITE(181424), t274748, uint32_t(1)); }); }))) {
(void)({ const Value t274751 = ({ const Value t274749 = get(self, NM(113), SITE(181425)); ({ const Value t274750[] = {Value(function(w19751, "", 1, {}, 2))}; invoke(t274749, NM(70), SITE(181426), t274750, uint32_t(1)); }); }); set(self, NM(113), t274751, SITE(181427)); t274751; });
}
Value f3_113445 = get(get(self, NM(116), SITE(181428)), NM(522), SITE(181429)); Value r4_113446 = get(get(self, NM(61), SITE(181430)), NM(522), SITE(181431));
(void)({ const double t274752 = (num(add(f3_113445, r4_113446)) / 2.0); set(self, NM(898), Value(t274752), SITE(181432)); t274752; });
(void)({ const Value t274755 = ({ const Value t274753[] = {Value(({ double t274754 = (num(f3_113445) - num(r4_113446)); (t274754 / num(get(self, NM(435), SITE(181433)))); })), Value((-G.TIP_5579)), Value(G.TIP_5579)}; call(G.clamp36_5562, undefined, t274753, uint32_t(3)); }); set(self, NM(865), t274755, SITE(181434)); t274755; });
(void)({ const Value t274756 = get(get(self, NM(174), SITE(181435)), NM(522), SITE(181436)); set(self, NM(374), t274756, SITE(181437)); t274756; });
(void)({ const double t274757 = (num(get(self, NM(898), SITE(181438))) * 0.5); set(self, NM(818), Value(t274757), SITE(181439)); t274757; });
{
double x_113452 = ({ double t274758 = (num(get(self, NM(865), SITE(181440))) * 0.5); (t274758 / G.HEAD4_5578); });
(void)({ const double t274761 = ({ double t274760 = (G.HEAD4_5578 * x_113452); (t274760 / num(({ const Value t274759[] = {Value((1.0 + (x_113452 * x_113452)))}; call(G.sqrt5_5564, undefined, t274759, uint32_t(1)); }))); }); set(self, NM(255), Value(t274761), SITE(181441)); t274761; });
}
return self;
}
// steer 168051
Value w19805(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_113581 = c[0]; 
if (truthy(({ const Value t275372 = get(self, NM(2540), SITE(182163)); truthy(t275372) ? t275372 : get(self, NM(2652), SITE(182164)); }))) {
return Value(false);
}
if (truthy(get(self, NM(2641), SITE(182165)))) {
(void)(side8_113581 = Value((-num(side8_113581))));
}
if (truthy(({ const bool t275373 = !truthy(get(self, NM(515), SITE(182166))); t275373 ? Value(t275373) : get(self, NM(143), SITE(182167)); }))) {
return Value(false);
}
{
Value q3_113588 = ({ const Value t275374 = get(self, NM(1107), SITE(182168)); ({ const Value t275375[] = {side8_113581}; invoke(t275374, NM(751), SITE(182169), t275375, uint32_t(1)); }); });
if (!equal(q3_113588, null)) {
return q3_113588;
}
}
if (truthy(get(self, NM(1594), SITE(182170)))) {
return Value(false);
}
Value T6_113582 = get(({ const Value t275376[] = {get(self, NM(515), SITE(182171))}; call(G.liveOf_2693, undefined, t275376, uint32_t(1)); }), NM(843), SITE(182172)); Value H7_113583 = get(T6_113582, NM(1520), SITE(182173)); Value D11_113584 = get(self, NM(1107), SITE(182174)); Value hand7_113585 = ({ const Value t275379 = get(H7_113583, NM(220), SITE(182175)); !truthy(t275379) ? t275379 : ({ const Value t275378 = ({ const Value t275377 = get(self, NM(1850), SITE(182176)); !truthy(t275377) ? t275377 : get(self, NM(1603), SITE(182177)); }); truthy(t275378) ? t275378 : get(T6_113582, NM(1892), SITE(182178)); }); }); Value over25_113586 = (truthy(hand7_113585) ? Value(less(get(H7_113583, NM(753), SITE(182179)), Value(0.5), 1)) : ({ const Value t275380 = self; invoke(t275380, NM(1402), SITE(182180), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t275381 = less(side8_113581, Value(0.0), 0); !t275381 ? Value(t275381) : get(T6_113582, NM(1931), SITE(182181)); }))) {
return ({ const Value t275382 = T6_113582; ({ const Value t275383[] = {Value((-1.0))}; invoke(t275382, NM(751), SITE(182182), t275383, uint32_t(1)); }); });
}
Value q2_113587 = ({ const Value t275384[] = {D11_113584, side8_113581, over25_113586, hand7_113585}; call(G.wish_5506, undefined, t275384, uint32_t(4)); });
if (((equal(q2_113587, Value(false)) && less(side8_113581, Value(0.0), 1)) && !truthy(get(D11_113584, NM(610), SITE(182183))))) {
return ({ const Value t275385 = T6_113582; ({ const Value t275386[] = {Value(1.0)}; invoke(t275385, NM(751), SITE(182184), t275386, uint32_t(1)); }); });
}
if (!equal(q2_113587, null)) {
{
if (truthy(q2_113587)) {
(void)({ const bool t275387 = true; set(self, NM(2597), Value(t275387), SITE(182185)); t275387; });
}
return q2_113587;
}
}
return ({ const Value t275388 = T6_113582; ({ const Value t275389[] = {side8_113581}; invoke(t275388, NM(751), SITE(182186), t275389, uint32_t(1)); }); });
}
// event 168137
Value w19816(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_113612 = c[0]; Value a2_113613 = c[1]; Value b_113614 = c[2]; 
(void)({ const Value t275466 = get(self, NM(2217), SITE(182267)); ({ const Value t275467[] = {e_113612, a2_113613, b_113614}; invoke(t275466, NM(2255), SITE(182268), t275467, uint32_t(3)); }); });
(void)({ const Value t275468 = get(self, NM(1460), SITE(182269)); ({ const Value t275469[] = {e_113612, a2_113613, b_113614}; invoke(t275468, NM(2255), SITE(182270), t275469, uint32_t(3)); }); });
return undefined;
}
// put 169733
Value w19984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_114386 = c[0]; Value j_114387 = c[1]; 
Value f3_114388 = ({ const Value t278034 = get(self, NM(547), SITE(185177)); ({ const Value t278035[] = {glue({TX(14856), n3_114386, TX(14283)})}; invoke(t278034, NM(2586), SITE(185178), t278035, uint32_t(1)); }); });
if (!truthy(f3_114388)) {
return undefined;
}
Value c2_114389 = ({ const Value t278036 = f3_114388; ({ const Value t278037[] = {TX(19)}; invoke(t278036, NM(2586), SITE(185179), t278037, uint32_t(1)); }); });
(void)({ const Value t278038 = get(j_114387, NM(4), SITE(185180)); set(c2_114389, NM(29), t278038, SITE(185181)); t278038; });
(void)({ const Value t278039 = get(j_114387, NM(140), SITE(185182)); set(c2_114389, NM(42), t278039, SITE(185183)); t278039; });
(void)({ const Value t278042 = ({ const Value t278040 = c2_114389; ({ const Value t278041[] = {TX(20)}; invoke(t278040, NM(43), SITE(185184), t278041, uint32_t(1)); }); }); ({ const Value t278043[] = {({ const Value t278044[] = {get(j_114387, NM(235), SITE(185185)), get(j_114387, NM(4), SITE(185186)), get(j_114387, NM(140), SITE(185187))}; construct(global(NM(232), SITE(185188)), t278044, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t278042, NM(243), SITE(185189), t278043, uint32_t(3)); }); });
(void)({ const Value t278045 = null; set(j_114387, NM(235), t278045, SITE(185190)); t278045; });
(void)({ const Value t278046 = self; ({ const Value t278047[] = {f3_114388, j_114387}; invoke(t278046, NM(204), SITE(185191), t278047, uint32_t(2)); }); });
(void)({ const Value t278048 = get(f3_114388, NM(18), SITE(185192)); ({ const Value t278049[] = {TX(14857)}; invoke(t278048, NM(307), SITE(185193), t278049, uint32_t(1)); }); });
return undefined;
}
// function 170238
Value w20035(const Call& c) { (void)c;     Value i_114631 = c[0]; 
return Value(less(i_114631, Value(0.0), 3));
}
// function 171626
Value w20130(const Call& c) { (void)c;     Value r4_115096 = c[0]; 
return get(r4_115096, NM(1077), SITE(187535));
}
// lines 172310
Value w20177(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15057)}), listed({TX(3496), TX(15058), TX(15059)}), listed({TX(14972), TX(15060), TX(15061)}), listed({TX(3496), TX(15062), TX(15063)}), listed({TX(3161), TX(15064), TX(15065)}), listed({TX(3496), TX(15066), TX(6779)}), listed({TX(2), TX(15067)}), listed({TX(3496), TX(15068), TX(15069)}), listed({TX(3496), TX(15070), TX(15059)})});
}
// none 172679
Value w20296(const Call& c) { (void)c;      
return TX(15512);
}
// only 172737
Value w20312(const Call& c) { (void)c;     Value x_115267 = c[0]; 
return Value(equal(get(get(x_115267, NM(116), SITE(187698)), NM(142), SITE(187699)), TX(3239)));
}
// none 172882
Value w20344(const Call& c) { (void)c;     Value x_115305 = c[0]; 
(void)({ const Value t280457 = TX(3240); set(get(get(x_115305, NM(103), SITE(187764)), NM(2212), SITE(187765)), NM(101), t280457, SITE(187766)); t280457; });
return TX(15712);
}
// tease 172892
Value w20346(const Call& c) { (void)c;      
return TX(15714);
}
// lines 173346
Value w20433(const Call& c) { (void)c;     Value q2_115392 = c[0]; 
return listed({listed({TX(2), TX(15921)}), listed({TX(15136), TX(15922)}), listed({TX(15136), (truthy(get(get(q2_115392, NM(116), SITE(187943)), NM(2229), SITE(187944))) ? TX(15923) : TX(15924))})});
}
// labour 174092
Value w20559(const Call& c) { (void)c;     Value car3_115638 = c[0]; 
return Value((less(({ const Value t280929 = get(car3_115638, NM(2201), SITE(188195)); truthy(t280929) ? t280929 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t280928 = get(car3_115638, NM(2201), SITE(188194)); truthy(t280928) ? t280928 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// function 174101
Value w20567(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_115647 = c.fn->held_()[0];  Value x_115648 = c[0]; 
return ({ const bool t280946 = (!truthy(get(x_115648, NM(833), SITE(188204))) && !truthy(get(x_115648, NM(2131), SITE(188205)))); !t280946 ? Value(t280946) : ({ const Value t280945[] = {car3_115647, x_115648}; call(G.plain11_5898, undefined, t280945, uint32_t(2)); }); });
}
// fits 175463
Value w20803(const Call& c) { Globals& G = *now_; (void)c;     Value i_116076 = c[0]; 
return Value(equal(get(element(G.CARS6_5767, i_116076), NM(83), SITE(189327)), TX(2744)));
}
// weekText 175481
Value w20812(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116097 = c[0]; 
return ({ const Value t282440 = ({ const Value t282439[] = {s2_116097}; call(G.weekSum_5955, undefined, t282439, uint32_t(1)); }); ({ const Value t282441[] = {Value(function(w20813, "", 1, {s2_116097}, 2))}; invoke(t282440, NM(16), SITE(189360), t282441, uint32_t(1)); }); });
}
// partsText 175628
Value w20835(const Call& c) { Globals& G = *now_; (void)c;     Value l_116138 = c[0]; 
return (less(lengthOf(l_116138, SITE(189434)), Value(1.0), 1) ? ({ const Value t282528[] = {({ const Value t282531 = ({ const Value t282529 = l_116138; ({ const Value t282530[] = {Value(function(w20836, "", 1, {}, 2))}; invoke(t282529, NM(16), SITE(189432), t282530, uint32_t(1)); }); }); ({ const Value t282532[] = {TX(2835)}; invoke(t282531, NM(17), SITE(189433), t282532, uint32_t(1)); }); })}; call(G.cap3_5830, undefined, t282528, uint32_t(1)); }) : TX(2));
}
// function 176722
Value w20931(const Call& c) { Globals& G = *now_; (void)c;     const Value t283369 = listOf(c[0]); Value k_116353 = element(t283369, 0.0); Value v_116354 = element(t283369, 1.0); 
return listed({({ const Value t283370[] = {k_116353}; call(G.cap3_5830, undefined, t283370, uint32_t(1)); }), ({ const Value t283371[] = {v_116354}; call(G.plus_5835, undefined, t283371, uint32_t(1)); })});
}
// function 176775
Value w20983(const Call& c) { Globals& G = *now_; (void)c;     Value x_116439 = c[0]; Value y_116440 = c[1]; 
return Value(({ Value t283813 = ({ const Value t283811[] = {get(y_116440, NM(779), SITE(190741))}; call(G.RANK_6002, undefined, t283811, uint32_t(1)); }); (num(t283813) - num(({ const Value t283812[] = {get(x_116439, NM(779), SITE(190742))}; call(G.RANK_6002, undefined, t283812, uint32_t(1)); }))); }));
}
// function 176946
Value w21063(const Call& c) { (void)c;   const Value ids2_116584 = c.fn->held_()[0];  Value o_116591 = c[0]; 
return made(SHAPE(897), {(truthy(get(o_116591, NM(1077), SITE(191232))) ? TX(2) : f21061(get(o_116591, NM(91), SITE(191231)), ids2_116584)), get(o_116591, NM(91), SITE(191233)), get(o_116591, NM(1146), SITE(191234)), get(o_116591, NM(1145), SITE(191235)), get(o_116591, NM(507), SITE(191236)), get(o_116591, NM(143), SITE(191237)), get(o_116591, NM(1077), SITE(191238))});
}
// row9 177232
Value f21104(Value n3_116733, Value a2_116734, Value b_116735, Value th2_116726) { 
return glue({TX(2855), n3_116733, TX(2856), a2_116734, TX(16777), (truthy(th2_116726) ? glue({TX(16778), b_116735, TX(16777)}) : TX(2)), TX(16773)});
}
// function 177853
Value w21143(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116789 = c.fn->held_()[0];  Value p_116790 = c[0]; 
(void)({ const Value t284861[] = {p_116790, ({ Obj* t284862 = object(4); t284862->put(NM(174), get(c2_116789, NM(174), SITE(192027))); t284862->put(NM(1962), ({ const Value t284863 = get(get(c2_116789, NM(103), SITE(192028)), NM(1962), SITE(192029)); !t284863.none() ? t284863 : Value(0.75); })); t284862->put(NM(442), get(get(c2_116789, NM(103), SITE(192030)), NM(4385), SITE(192031))); copyInto(t284862, ({ const Value t284864 = get(get(c2_116789, NM(103), SITE(192032)), NM(654), SITE(192033)); truthy(t284864) ? t284864 : Value(object()); })); Value{t284862}; })}; call(G.television_2469, undefined, t284861, uint32_t(2)); });
if (!truthy(get(get(c2_116789, NM(103), SITE(192034)), NM(4385), SITE(192035)))) {
(void)({ const Value t284865 = p_116790; ({ const Value t284866[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t284867 = (0.05 * std::sin((num(get(c2_116789, NM(174), SITE(192036))) * 9.0))); (t284867 * std::sin((num(get(c2_116789, NM(174), SITE(192037))) * 5.3))); })))}; invoke(t284865, NM(470), SITE(192038), t284866, uint32_t(5)); }); });
}
return undefined;
}
// function 178404
Value w21225(const Call& c) { (void)c;     Value p3_117023 = c[0]; 
(void)({ const Value t285467 = p3_117023; ({ const Value t285468[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(16825)}; invoke(t285467, NM(61), SITE(192654), t285468, uint32_t(5)); }); });
(void)({ const Value t285469 = p3_117023; ({ const Value t285470[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2936), {TX(4285), TX(308), Value(0.0)})}; invoke(t285469, NM(1146), SITE(192655), t285470, uint32_t(5)); }); });
(void)({ const Value t285471 = p3_117023; ({ const Value t285472[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(4219), Value(0.006)}; invoke(t285471, NM(117), SITE(192656), t285472, uint32_t(3)); }); });
(void)({ const Value t285473 = p3_117023; ({ const Value t285474[] = {TX(16826), Value(0.33), Value(0.23), Value(0.05), TX(4219)}; invoke(t285473, NM(174), SITE(192657), t285474, uint32_t(5)); }); });
(void)({ const Value t285475 = p3_117023; ({ const Value t285476[] = {Value(0.02), Value(0.28), Value(0.008), TX(4219), Value(0.0)}; invoke(t285475, NM(171), SITE(192658), t285476, uint32_t(5)); }); });
(void)({ const Value t285477 = p3_117023; ({ const Value t285478[] = {Value(0.4), Value(0.28), Value(0.008), TX(4219), Value(0.0)}; invoke(t285477, NM(171), SITE(192659), t285478, uint32_t(5)); }); });
return undefined;
}
// end 178489
Value w21240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_117061 = c[0]; 
(void)({ const Value t285534 = get(self, NM(152), SITE(192703)); ({ const Value t285535[] = {listed({get(self, NM(174), SITE(192704)), get(self, NM(7), SITE(192705)), TX(509), made(SHAPE(2937), {get(self, NM(370), SITE(192706)), gone2_117061})})}; invoke(t285534, NM(2), SITE(192707), t285535, uint32_t(1)); }); });
return self;
}
// parked 179133
Value w21318(const Call& c) { (void)c;     Value p_117194 = c[0]; Value V5_117195 = c[1]; Value P15_117196 = c[2]; 
return ({ const Value t285891 = p_117194; ({ const Value t285892[] = {({ const Value t285893 = V5_117195; ({ const Value t285894[] = {get(P15_117196, NM(186), SITE(192899))}; invoke(t285893, NM(481), SITE(192900), t285894, uint32_t(1)); }); }), Value(({ Value t285895 = get(V5_117195, NM(8), SITE(192901)); (num(t285895) - (0.32 * num(get(V5_117195, NM(152), SITE(192902))))); })), Value(function(w21319, "", 1, {P15_117196}, 2))}; invoke(t285891, NM(81), SITE(192903), t285892, uint32_t(3)); }); });
}
// at 179658
Value w21418(const Call& c) { (void)c;   const Value w_117465 = c.fn->held_()[0]; const Value t0_117466 = c.fn->held_()[1]; const Value t1_117469 = c.fn->held_()[2];  Value t_117472 = c[0]; 
Value m3_117473 = ({ const Value t286552 = w_117465; ({ const Value t286553[] = {t_117472}; invoke(t286552, NM(81), SITE(193415), t286553, uint32_t(1)); }); });
return made(SHAPE(2946), {m3_117473, (truthy(({ const Value t286557 = ({ const Value t286555 = ({ const Value t286554 = m3_117473; !truthy(t286554) ? t286554 : Value(less(t_117472, t0_117466, 1)); }); !truthy(t286555) ? t286555 : Value(less(t_117472, t1_117469, 0)); }); !truthy(t286557) ? t286557 : Value(({ Value t286556 = get(m3_117473, NM(784), SITE(193416)); equal(t286556, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w21419, "", 1, {m3_117473, t_117472, t0_117466, t1_117469}, 2))}) : Value(array()))});
}
// STORIES 179735
Value w21453(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_6234;
}
// still 179769
Value w21482(const Call& c) { Globals& G = *now_; (void)c;      
return G.still10_8403;
}
// function 180152
Value w21499(const Call& c) { (void)c;     Value c2_117545 = c[0]; 
return ({ const Value t286769 = c2_117545; ({ const Value t286770[] = {TX(4396), Value(function(w21500, "", 1, {c2_117545}, 2))}; invoke(t286769, NM(2445), SITE(193580), t286770, uint32_t(2)); }); });
}
// weeks2 180990
Value w21603(const Call& c) { (void)c;     Value q2_117819 = c[0]; Value s2_117820 = c[1]; Value L5_117821 = c[2]; 
return made(SHAPE(2959), {Value(Jmod((std::floor((((num(({ const Value t287575 = get(q2_117819, NM(2136), SITE(194191)); truthy(t287575) ? t287575 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_117820), 4.0)), Value(!(Jmod(num(s2_117820), 3.0) == 1.0))});
}
// state 181659
Value w21716(const Call& c) { (void)c;      
return made(SHAPE(1875), {Value(0.0)});
}
// function 181705
Value w21722(const Call& c) { (void)c;     Value p_118134 = c[0]; 
return ({ const Value t288532 = p_118134; ({ const Value t288533[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t288532, NM(470), SITE(194805), t288533, uint32_t(6)); }); });
}
// standBack 182951
Value w21810(const Call& c) { (void)c;     Value t_118389 = c[0]; Value c2_118390 = c[1]; Value far8_118391 = c[2]; Value d_118392 = c[3]; 
Value from4_118393 = add(far8_118391, Value((num(d_118392) * 0.55))); Value to2_118394 = add(far8_118391, Value((num(d_118392) * 1.35)));
return ({ Value t289008 = get(c2_118390, NM(425), SITE(195074)); Value t289009 = listed({listed({Value(8.7), from4_118393, TX(4392)}), listed({Value(9.0), from4_118393, TX(272), made(SHAPE(1028), {Value(1.0)})}), listed({Value(9.7), to2_118394, TX(272)}), listed({Value(10.7), to2_118394, TX(272)}), listed({Value(11.4), to2_118394, (equal(get(c2_118390, NM(425), SITE(195075)), TX(3159)) ? TX(1240) : TX(1400))})}); f6115(t_118389, t289008, t289009, made(SHAPE(273), {Value((-num(d_118392)))})); });
}
// function 183417
Value w21874(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118533 = c[0]; 
const Value t289279 = c2_118533; needObject(t289279); Value P15_118534 = get(t289279, NM(892), SITE(195288)); double x_118535 = (num(get(get(get(P15_118534, NM(81), SITE(195289)), NM(626), SITE(195290)), NM(7), SITE(195291))) - 0.3); Value w_118536 = ({ const Value t289280[] = {TX(3159), get(P15_118534, NM(690), SITE(195292)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289280, uint32_t(3)); }); Value h4_118537 = ({ const Value t289281[] = {TX(3159), get(P15_118534, NM(690), SITE(195293))}; construct(G.Way2_6083, t289281, uint32_t(2)); });
(void)({ const Value t289294 = ({ const Value t289292 = ({ const Value t289290 = ({ const Value t289288 = ({ const Value t289286 = ({ const Value t289284 = ({ const Value t289282 = w_118536; ({ const Value t289283[] = {Value(x_118535)}; invoke(t289282, NM(1136), SITE(195294), t289283, uint32_t(1)); }); }); ({ const Value t289285[] = {Value(1.0)}; invoke(t289284, NM(169), SITE(195295), t289285, uint32_t(1)); }); }); ({ const Value t289287[] = {TX(1213), Value(1.4)}; invoke(t289286, NM(1140), SITE(195296), t289287, uint32_t(2)); }); }); ({ const Value t289289[] = {TX(286), Value(1.6), made(SHAPE(1041), {made(SHAPE(1709), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t289288, NM(1140), SITE(195297), t289289, uint32_t(3)); }); }); ({ const Value t289291[] = {TX(1213), Value(2.0)}; invoke(t289290, NM(1140), SITE(195298), t289291, uint32_t(2)); }); }); ({ const Value t289293[] = {get(P15_118534, NM(690), SITE(195299))}; invoke(t289292, NM(1136), SITE(195300), t289293, uint32_t(1)); }); }); invoke(t289294, NM(101), SITE(195301), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118536, NM(174), SITE(195302)), listed({listed({Value((((x_118535 - num(get(P15_118534, NM(690), SITE(195303)))) / 1.15) + 3.4)), TX(3159), TX(17264)})}), Value(array()), Value(function(w21875, "at", 1, {w_118536, Value(x_118535), P15_118534}, 2))});
}
// function 183460
Value w21889(const Call& c) { (void)c;   const Value t_118574 = c.fn->held_()[0]; const Value t0_118573 = c.fn->held_()[1]; const Value x_118571 = c.fn->held_()[2]; const Value G23_118570 = c.fn->held_()[3];  Value p_118576 = c[0]; 
double u_118577 = (((num(t_118574) - num(t0_118573)) - 3.2) / 0.8); double z_118578 = (0.09 * std::sin((u_118577 * M_PI)));
(void)({ const Value t289384 = p_118576; ({ const Value t289385[] = {listed({listed({Value(((num(x_118571) - 0.42) - z_118578)), Value((num(get(G23_118570, NM(227), SITE(195377))) * 0.72))}), listed({Value(((num(x_118571) - 0.42) + z_118578)), Value((num(get(G23_118570, NM(227), SITE(195378))) * 0.72))})}), TX(309), Value(0.012)}; invoke(t289384, NM(117), SITE(195379), t289385, uint32_t(3)); }); });
(void)({ const Value t289386 = p_118576; ({ const Value t289387[] = {listed({listed({Value((num(x_118571) - 0.42)), Value(((num(get(G23_118570, NM(227), SITE(195380))) * 0.72) - z_118578))}), listed({Value((num(x_118571) - 0.42)), Value(((num(get(G23_118570, NM(227), SITE(195381))) * 0.72) + z_118578))})}), TX(309), Value(0.012)}; invoke(t289386, NM(117), SITE(195382), t289387, uint32_t(3)); }); });
return undefined;
}
// function 183529
Value w21909(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118637 = c[0]; 
const Value t289554 = c2_118637; needObject(t289554); Value P15_118638 = get(t289554, NM(892), SITE(195504)); Value k_118639 = ({ const Value t289555[] = {TX(1403), Value((num(get(P15_118638, NM(12), SITE(195505))) - 0.5))}; construct(G.Way2_6083, t289555, uint32_t(2)); }); Value h4_118640 = ({ const Value t289556[] = {TX(3161), get(P15_118638, NM(690), SITE(195506))}; construct(G.Way2_6083, t289556, uint32_t(2)); }); double a2_118641 = (num(get(P15_118638, NM(690), SITE(195507))) - 1.1);
(void)({ const Value t289559 = ({ const Value t289557 = k_118639; ({ const Value t289558[] = {Value(Jmin(a2_118641, num(get(P15_118638, NM(4425), SITE(195508))))), Value(1.25), made(SHAPE(2967), {TX(178), TX(17279), made(SHAPE(165), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t289557, NM(1136), SITE(195509), t289558, uint32_t(3)); }); }); ({ const Value t289560[] = {Value(1.0)}; invoke(t289559, NM(169), SITE(195510), t289560, uint32_t(1)); }); });
Value t0_118642 = get(k_118639, NM(174), SITE(195511));
(void)({ const Value t289565 = ({ const Value t289563 = ({ const Value t289561 = k_118639; ({ const Value t289562[] = {TX(1379), Value(5.0), made(SHAPE(185), {TX(178), TX(17279)})}; invoke(t289561, NM(1140), SITE(195512), t289562, uint32_t(3)); }); }); ({ const Value t289564[] = {Value((num(get(P15_118638, NM(12), SITE(195513))) - 0.5)), Value(1.3), made(SHAPE(2967), {TX(178), TX(17279), made(SHAPE(165), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t289563, NM(1136), SITE(195514), t289564, uint32_t(3)); }); }); ({ const Value t289566[] = {Value(1.0)}; invoke(t289565, NM(101), SITE(195515), t289566, uint32_t(1)); }); });
(void)({ const Value t289573 = ({ const Value t289571 = ({ const Value t289569 = ({ const Value t289567 = h4_118640; ({ const Value t289568[] = {Value((num(t0_118642) - 0.3))}; invoke(t289567, NM(1151), SITE(195516), t289568, uint32_t(1)); }); }); ({ const Value t289570[] = {Value((-1.0))}; invoke(t289569, NM(169), SITE(195517), t289570, uint32_t(1)); }); }); ({ const Value t289572[] = {TX(1400), Value(5.2)}; invoke(t289571, NM(1140), SITE(195518), t289572, uint32_t(2)); }); }); invoke(t289573, NM(101), SITE(195519), nullptr, uint32_t(0)); });
return made(SHAPE(2970), {get(k_118639, NM(174), SITE(195520)), listed({listed({add(t0_118642, Value(0.1)), TX(1403), TX(17280)}), listed({add(t0_118642, Value(3.0)), TX(3161), TX(17281)})}), Value(array()), TX(17282), Value(function(w21910, "at", 1, {h4_118640, k_118639}, 2))});
}
// at 183630
Value w21935(const Call& c) { (void)c;   const Value w_118720 = c.fn->held_()[0]; const double b_118717 = num(c.fn->held_()[1]); const double UP3_118718 = num(c.fn->held_()[2]); const Value t3_118721 = c.fn->held_()[3]; const double DOWN4_118722 = num(c.fn->held_()[4]);  Value t_118725 = c[0]; 
return made(SHAPE(3010), {({ const Value t289790 = w_118720; ({ const Value t289791[] = {t_118725}; invoke(t289790, NM(81), SITE(195693), t289791, uint32_t(1)); }); }), made(SHAPE(8), {Value(f21934(t_118725, b_118717, UP3_118718, t3_118721, DOWN4_118722))}), Value(f21934(t_118725, b_118717, UP3_118718, t3_118721, DOWN4_118722))});
}
// lim7 183709
Value w21966(const Call& c) { (void)c;     Value v_118759 = c[0]; Value a2_118760 = c[1]; Value b_118761 = c[2]; 
return Value(Jmax(num(a2_118760), Jmin(num(b_118761), num(v_118759))));
}
// function 184077
Value w21995(const Call& c) { (void)c;   const Value k_118847 = c.fn->held_()[0];  Value q2_118849 = c[0]; 
return ({ const bool t290148 = equal(q2_118849, k_118847); t290148 ? Value(t290148) : ({ const Value t290147 = ({ const Value t290141 = q2_118849; ({ const Value t290142[] = {k_118847}; invoke(t290141, NM(201), SITE(196009), t290142, uint32_t(1)); }); }); !truthy(t290147) ? t290147 : ({ const Value t290143 = regex(TX(14536), ""); ({ const Value t290144[] = {({ const Value t290145 = q2_118849; ({ const Value t290146[] = {lengthOf(k_118847, SITE(196010))}; invoke(t290145, NM(74), SITE(196011), t290146, uint32_t(1)); }); })}; invoke(t290143, NM(72), SITE(196012), t290144, uint32_t(1)); }); }); }); });
}
// some2 184146
static Sleeper g22012(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_118867 = c.fn->held_()[0]; const Value c2_118858 = c.fn->held_()[1]; const Value get_118861 = c.fn->held_()[2]; const Value put7_118868 = c.fn->held_()[3]; Box* miss_118869 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_118886 = undefined;
for (; truthy(({ const Value t290271 = (k_118886 = ({ const Value t290270 = l_118867; invoke(t290270, NM(224), SITE(196126), nullptr, uint32_t(0)); })); !truthy(t290271) ? t290271 : Value(equal(get(self, NM(2193), SITE(196127)), c2_118858)); })); ) {
{ bool t290274 = false; Value t290273; try {
Value b_118887 = (co_await Wait{({ const Value t290275[] = {glue({get(self, NM(4432), SITE(196128)), k_118886, TX(14440)}), TX(17303)}; call(get_118861, undefined, t290275, uint32_t(2)); })});
(void)({ const Value t290276[] = {k_118886, (co_await Wait{f22005(b_118887, c2_118858)})}; call(put7_118868, undefined, t290276, uint32_t(2)); });
}
 catch (Thrown& t290272) { t290274 = true; t290273 = t290272.v; } if (t290274) { Value e_118888 = t290273;
(void)({ const Value t290277 = get(self, NM(2269), SITE(196129)); ({ const Value t290278[] = {k_118886}; invoke(t290277, NM(115), SITE(196130), t290278, uint32_t(1)); }); });
(miss_118869->v = Value((num(miss_118869->v) + 1.0)));
(void)({ const Value t290279 = global(NM(2510), SITE(196131)); ({ const Value t290280[] = {TX(17304), k_118886, e_118888}; invoke(t290279, NM(32), SITE(196132), t290280, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w22012(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22012(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// X 184728
Value w22092(const Call& c) { (void)c;   const double cx_119109 = num(c.fn->held_()[0]); const double k_119105 = num(c.fn->held_()[1]);  Value m3_119111 = c[0]; 
return Value((cx_119109 + (num(m3_119111) * k_119105)));
}
// function 184835
Value w22111(const Call& c) { Globals& G = *now_; (void)c;   const double up6_119149 = num(c.fn->held_()[0]); const Value G23_119141 = c.fn->held_()[1];  Value p3_119195 = c[0]; 
(void)({ const Value t291605 = p3_119195; ({ const Value t291606[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t291605, NM(239), SITE(197441), t291606, uint32_t(3)); }); });
(void)({ const Value t291607[] = {p3_119195, add(Value(up6_119149), get(G23_119141, NM(813), SITE(197442)))}; call(G.stand2_2442, undefined, t291607, uint32_t(2)); });
return undefined;
}
// function 185060
Value w22156(const Call& c) { (void)c;   const Value app_119316 = c.fn->held_()[0];   
return ({ Value t291897; t291897 = ({ const Value t291898 = app_119316; const Value t291899 = get(t291898, NM(2349), SITE(197742)); if (t291899.none()) goto L291896; call(t291899, t291898, nullptr, uint32_t(0)); }); L291896: t291897; });
}
// rooms 185104
Value w22167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now5_119344 = ({ const Value t291990 = get(self, NM(1193), SITE(197845)); truthy(t291990) ? t291990 : get(self, NM(647), SITE(197846)); });
return glue({TX(17347), ({ const Value t291995 = ({ const Value t291993 = ({ const Value t291991 = global(NM(50), SITE(197847)); ({ const Value t291992[] = {G.ROOM17_6371}; invoke(t291991, NM(112), SITE(197848), t291992, uint32_t(1)); }); }); ({ const Value t291994[] = {Value(function(w22168, "", 1, {now5_119344, self}, 2))}; invoke(t291993, NM(16), SITE(197849), t291994, uint32_t(1)); }); }); ({ const Value t291996[] = {TX(2)}; invoke(t291995, NM(17), SITE(197850), t291996, uint32_t(1)); }); }), TX(2849)});
}
// function 185362
Value w22218(const Call& c) { (void)c;     Value p3_119487 = c[0]; 
(void)({ const Value t292323 = p3_119487; ({ const Value t292324[] = {Value(0.0), Value(0.1), Value(0.13), TX(1916)}; invoke(t292323, NM(171), SITE(198152), t292324, uint32_t(4)); }); });
(void)({ const Value t292325 = p3_119487; ({ const Value t292326[] = {Value(0.0), Value(0.1), Value(0.06), TX(1903)}; invoke(t292325, NM(171), SITE(198153), t292326, uint32_t(4)); }); });
return undefined;
}
// away 185431
Value w22230(const Call& c) { Globals& G = *now_; (void)c;     Value G23_119515 = c[0]; Value t_119516 = c[1]; 
return Value((truthy(({ const Value t292361[] = {G23_119515}; call(G.pushed2_6401, undefined, t292361, uint32_t(1)); })) ? ({ double t292360 = ((-0.95) * num(({ const Value t292359[] = {Value(Jmin(1.0, (num(t_119516) / 1.2)))}; call(G.ease26_6384, undefined, t292359, uint32_t(1)); }))); (t292360 * Jmax(0.0, (num(t_119516) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_119516)), 2.0))));
}
// f3 185696
Value f22259(double a2_119586, double b_119587, double l_119588, double w_119589, Value p2_119583) { 
return ({ const Value t292506 = p2_119583; ({ const Value t292507[] = {Value(a2_119586), Value(b_119587), Value(function(w22260, "", 1, {Value(w_119589), Value(l_119588)}, 2))}; invoke(t292506, NM(638), SITE(198273), t292507, uint32_t(3)); }); });
}
// function 186400
Value w22366(const Call& c) { (void)c;   const Value p_119985 = c.fn->held_()[0];  Value q2_120003 = c[0]; Value n3_120004 = c[1]; 
(void)({ const Value t293491 = p_119985; ({ const Value t293492[] = {get(q2_120003, NM(302), SITE(198871)), Value((num(lengthOf(get(q2_120003, NM(1510), SITE(198872)), SITE(198873))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t293491, NM(239), SITE(198874), t293492, uint32_t(4)); }); });
(void)({ const Value t293493 = p_119985; ({ const Value t293494[] = {get(q2_120003, NM(532), SITE(198875)), get(q2_120003, NM(7), SITE(198876)), Value(0.0), Value(1.0), made(SHAPE(986), {get(q2_120003, NM(1232), SITE(198877)), Value(2.0)})}; invoke(t293493, NM(1146), SITE(198878), t293494, uint32_t(5)); }); });
return undefined;
}
// cam 186536
Value w22388(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120071 = c[0]; 
return made(SHAPE(288), {Value((truthy(get(c2_120071, NM(433), SITE(199018))) ? 0.0 : ({ double t293702 = (1.1 * num(({ const Value t293700[] = {get(c2_120071, NM(174), SITE(199016)), Value(3.4), Value(G.STOP2_6482)}; call(G.st3_6442, undefined, t293700, uint32_t(3)); }))); (t293702 * (1.0 - num(({ const Value t293701[] = {get(c2_120071, NM(174), SITE(199017)), Value((G.GO4_6484 + 0.4)), Value((G.OFF4_6485 - 0.4))}; call(G.st3_6442, undefined, t293701, uint32_t(3)); })))); }))), Value(1.0)});
}
// function 186687
Value w22408(const Call& c) { (void)c;     Value q2_120146 = c[0]; 
return element(q2_120146, 1.0);
}
// frame 186887
Value w22435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_120197 = c[0]; 
if (truthy(({ const Value t294173 = ({ const bool t294168 = !truthy(get(get(self, NM(488), SITE(199379)), NM(2017), SITE(199380))); t294168 ? Value(t294168) : get(global(NM(5), SITE(199381)), NM(1167), SITE(199382)); }); truthy(t294173) ? t294173 : ({ Value t294170; t294170 = ({ const Value t294171 = get(self, NM(3876), SITE(199383)); const Value t294172 = get(t294171, NM(3171), SITE(199384)); if (t294172.none()) goto L294169; call(t294172, t294171, nullptr, uint32_t(0)); }); L294169: t294170; }); }))) {
return undefined;
}
Value w_120198 = get(get(self, NM(186), SITE(199385)), NM(3865), SITE(199386)); Value h4_120199 = get(get(self, NM(186), SITE(199387)), NM(3907), SITE(199388));
if (((!truthy(w_120198) || !truthy(h4_120199)) || !truthy(get(self, NM(473), SITE(199389))))) {
return undefined;
}
if (((!equal(w_120198, get(self, NM(4), SITE(199390))) || !equal(h4_120199, get(self, NM(140), SITE(199391)))) || ({ Value t294174 = get(self, NM(2825), SITE(199392)); !equal(t294174, global(NM(422), SITE(199393))); }))) {
{
(void)({ const Value t294175 = self; ({ const Value t294176[] = {w_120198, h4_120199}; invoke(t294175, NM(4309), SITE(199394), t294176, uint32_t(2)); }); });
(void)({ const bool t294177 = true; set(self, NM(1398), Value(t294177), SITE(199395)); t294177; });
}
}
if (({ Value t294182 = get(self, NM(112), SITE(199396)); !equal(t294182, Value(!!truthy(({ Value t294179; t294179 = get(({ const Value t294180 = get(self, NM(3876), SITE(199397)); const Value t294181 = get(t294180, NM(4467), SITE(199398)); if (t294181.none()) goto L294178; call(t294181, t294180, nullptr, uint32_t(0)); }), NM(112), SITE(199399)); L294178: t294179; })))); })) {
(void)({ const Value t294183 = self; invoke(t294183, NM(2184), SITE(199400), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(757), SITE(199401)))) {
{
if (truthy(({ const Value t294186 = get(self, NM(220), SITE(199402)); !truthy(t294186) ? t294186 : Value(({ Value t294185 = get(self, NM(174), SITE(199403)); less(t294185, ({ Value t294184 = G.END_6504; element(t294184, get(self, NM(220), SITE(199404))); }), 0); })); }))) {
(void)({ const Value t294187 = self; invoke(t294187, NM(1764), SITE(199405), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(2149), SITE(199406)))) {
(void)({ const Value t294188 = self; invoke(t294188, NM(2001), SITE(199407), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1398), SITE(199408)))) {
return undefined;
}
(void)({ const bool t294189 = false; set(self, NM(1398), Value(t294189), SITE(199409)); t294189; });
(void)({ const Value t294190 = self; invoke(t294190, NM(2245), SITE(199410), nullptr, uint32_t(0)); });
(void)({ const Value t294191 = self; invoke(t294191, NM(451), SITE(199411), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t294193 = self; Value t294192 = get(t294193, NM(542), SITE(199412)); if (!truthy(t294192)) { t294192 = ({ Value t294195; t294195 = ({ const Value t294196 = get(self, NM(3876), SITE(199414)); const Value t294197 = get(t294196, NM(4468), SITE(199415)); if (t294197.none()) goto L294194; ({ const Value t294198[] = {TX(12055), Value((-45.0))}; call(t294197, t294196, t294198, uint32_t(2)); }); }); L294194: t294195; }); set(t294193, NM(542), t294192, SITE(199413)); } t294192; });
(void)({ Value t294200; t294200 = ({ const Value t294201 = get(get(self, NM(3876), SITE(199416)), NM(1122), SITE(199417)); if (t294201.none()) goto L294199; ({ const Value t294202[] = {TX(3123), G.HEARD_6510}; invoke(t294201, NM(137), SITE(199418), t294202, uint32_t(2)); }); }); L294199: t294200; });
(void)({ Value t294204; t294204 = ({ const Value t294205 = get(get(self, NM(3876), SITE(199419)), NM(1122), SITE(199420)); if (t294205.none()) goto L294203; ({ const Value t294206[] = {Value(array())}; invoke(t294205, NM(1315), SITE(199421), t294206, uint32_t(1)); }); }); L294203: t294204; });
Value wait_120200 = ({ const Value t294208 = add(({ const Value t294207 = get(self, NM(859), SITE(199422)); truthy(t294207) ? t294207 : Value(0.0); }), dt_120197); set(self, NM(859), t294208, SITE(199423)); t294208; });
if (less(wait_120200, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t294209 = 0.0; set(self, NM(859), Value(t294209), SITE(199424)); t294209; });
(void)({ const Value t294210 = self; ({ const Value t294211[] = {Value(Jmin(num(wait_120200), 0.1))}; invoke(t294210, NM(655), SITE(199425), t294211, uint32_t(1)); }); });
(void)({ const Value t294212 = self; invoke(t294212, NM(451), SITE(199426), nullptr, uint32_t(0)); });
return undefined;
}
// function 188540
Value w22649(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_121202 = c.fn->held_()[0];  Value p2_121204 = c[0]; 
(void)({ const Value t296569 = p2_121204; ({ const Value t296570[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(17840), G.INK21_6567, Value(0.03)}; invoke(t296569, NM(61), SITE(201228), t296570, uint32_t(7)); }); });
(void)({ const Value t296571 = p2_121204; ({ const Value t296572[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t296573 = p2_121204; ({ const Value t296574[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5809)}), listed({Value(0.3), TX(17841)}), listed({Value(1.0), TX(17842)})}; invoke(t296573, NM(127), SITE(201229), t296574, uint32_t(7)); }); }), G.INK21_6567, Value(0.03)}; invoke(t296571, NM(61), SITE(201230), t296572, uint32_t(7)); }); });
(void)({ const Value t296575 = p2_121204; ({ const Value t296576[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(17435)}; invoke(t296575, NM(61), SITE(201231), t296576, uint32_t(5)); }); });
(void)({ const Value t296577 = p2_121204; ({ const Value t296578[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(17843), G.INK21_6567, Value(0.02)}; invoke(t296577, NM(61), SITE(201232), t296578, uint32_t(7)); }); });
for (Walk t296579(listed({listed({Value(1.3), TX(17844)}), listed({Value(1.12), TX(17845)})})); t296579.next();) { const Value t296580 = listOf(t296579.now()); Value y2_121205 = element(t296580, 0.0); Value s2_121206 = element(t296580, 1.0);
{
(void)({ const Value t296581 = p2_121204; ({ const Value t296582[] = {Value((-0.22)), y2_121205, Value(0.44), Value(0.13), TX(17846), Value(0.0)}; invoke(t296581, NM(61), SITE(201233), t296582, uint32_t(6)); }); });
(void)({ const Value t296583 = p2_121204; ({ const Value t296584[] = {s2_121206, Value(0.18), add(y2_121205, Value(0.025)), Value(0.1), TX(17847), TX(9), Value(600.0)}; invoke(t296583, NM(174), SITE(201234), t296584, uint32_t(7)); }); });
}
}
for (Walk t296585(listed({listed({Value((-0.16)), TX(17848)}), listed({Value(0.02), TX(4786)}), listed({Value(0.2), TX(17435)})})); t296585.next();) { const Value t296586 = listOf(t296585.now()); Value b_121207 = element(t296586, 0.0); Value c2_121208 = element(t296586, 1.0);
{
(void)({ const Value t296587 = p2_121204; ({ const Value t296588[] = {Value((num(b_121207) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_121208, G.INK21_6567, Value(0.02)}; invoke(t296587, NM(61), SITE(201235), t296588, uint32_t(7)); }); });
(void)({ const Value t296589 = p2_121204; ({ const Value t296590[] = {listed({listed({b_121207, Value(0.68)}), listed({add(b_121207, Value(0.03)), Value(0.44)}), listed({add(b_121207, Value(0.12)), Value(0.4)})}), TX(5539), Value(0.022)}; invoke(t296589, NM(496), SITE(201236), t296590, uint32_t(3)); }); });
}
}
(void)({ const Value t296591 = p2_121204; ({ const Value t296592[] = {Value(0.0), Value(1.84), Value(0.16), TX(17849), G.INK21_6567}; invoke(t296591, NM(171), SITE(201237), t296592, uint32_t(5)); }); });
(void)({ const Value t296593 = p2_121204; ({ const Value t296594[] = {Value(toStr(n3_121202)), Value(0.0), Value(1.76), Value(0.2), TX(17435)}; invoke(t296593, NM(174), SITE(201238), t296594, uint32_t(5)); }); });
return undefined;
}
// function 188892
Value w22693(const Call& c) { (void)c;     Value p3_121367 = c[0]; 
return f2053(p3_121367, Value(0.0), Value(object()));
}
// live 188909
Value w22696(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121370 = c.fn->held_()[0];  Value p_121371 = c[0]; Value t_121372 = c[1]; 
if (!truthy(get(q2_121370, NM(1891), SITE(201432)))) {
(void)({ const Value t297079[] = {p_121371, get(q2_121370, NM(1077), SITE(201433)), Value(6.6), Value(1.0)}; call(G.auto_6581, undefined, t297079, uint32_t(4)); });
}
(void)({ const Value t297080[] = {p_121371, Value(1.9), ({ const Value t297081 = get(q2_121370, NM(80), SITE(201434)); truthy(t297081) ? t297081 : TX(15627); }), made(SHAPE(1202), {t_121372, TX(635)})}; call(G.man2_6577, undefined, t297080, uint32_t(4)); });
(void)({ const Value t297082[] = {p_121371, Value(3.1), TX(3155), made(SHAPE(3098), {add(t_121372, Value(2.0)), Value((-1.0)), TX(1125), TX(1078), TX(4383)})}; call(G.man2_6577, undefined, t297082, uint32_t(4)); });
return undefined;
}
// bunting 190267
Value w22891(const Call& c) { Globals& G = *now_; (void)c;     Value p_121950 = c[0]; Value x02_121951 = c[1]; Value y02_121952 = c[2]; Value x12_121953 = c[3]; Value y12_121954 = c[4]; Value sag_121955 = c[5]; Value t298544 = c[6]; if (t298544.undef()) t298544 = Value(0.0); Value t_121956 = t298544; 
double n3_121957 = Jround((std::fabs((num(x12_121953) - num(x02_121951))) / 0.34));
(void)({ const Value t298545 = p_121950; ({ const Value t298546[] = {({ const Value t298547 = global(NM(122), SITE(202104)); ({ const Value t298548[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w22893, "", 2, {x02_121951, x12_121953, y02_121952, y12_121954, sag_121955}, 2))}; invoke(t298547, NM(123), SITE(202105), t298548, uint32_t(2)); }); }), TX(18143), Value(0.012)}; invoke(t298545, NM(117), SITE(202106), t298546, uint32_t(3)); }); });
{ double i_121962 = 0.0;
for (; (i_121962 < n3_121957); (i_121962 = (i_121962 + 1.0))) {
{
const Value t298550 = listOf(f22892(((i_121962 + 0.5) / n3_121957), x02_121951, x12_121953, y02_121952, y12_121954, sag_121955)); Value a2_121963 = element(t298550, 0.0); Value b_121964 = element(t298550, 1.0); double w_121965 = (0.03 * num(({ const Value t298551[] = {Value(({ double t298552 = (num(t_121956) * 2.4); (t298552 + i_121962); }))}; call(G.sin12_6625, undefined, t298551, uint32_t(1)); })));
(void)({ const Value t298553 = p_121950; ({ const Value t298554[] = {listed({listed({Value((num(a2_121963) - 0.08)), b_121964}), listed({add(a2_121963, Value(0.08)), b_121964}), listed({add(a2_121963, Value(w_121965)), Value((num(b_121964) - 0.2))})}), ({ Value t298555 = listed({TX(800), TX(18144), TX(18145), TX(17850), TX(1944)}); element(t298555, Jmod(i_121962, 5.0)); }), G.INK22_6622, Value(0.006)}; invoke(t298553, NM(124), SITE(202107), t298554, uint32_t(4)); }); });
}
} }
return undefined;
}
// thistle 190284
Value w22896(const Call& c) { (void)c;     Value p_121975 = c[0]; Value a2_121976 = c[1]; Value b_121977 = c[2]; Value t298567 = c[3]; if (t298567.undef()) t298567 = Value(1.0); Value s2_121978 = t298567; 
return ({ const Value t298568 = p_121975; ({ const Value t298569[] = {a2_121976, b_121977, Value(function(w22897, "", 1, {}, 2)), Value(0.0), s2_121978}; invoke(t298568, NM(638), SITE(202111), t298569, uint32_t(5)); }); });
}
// stopped 190571
Value w22945(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298980[] = {made(SHAPE(3139), {Value(1.0), Value(1.0)})}; call(G.KITCHEN_6652, undefined, t298980, uint32_t(1)); });
}
// function 190703
Value w22970(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122183 = c[0]; 
(void)({ const Value t299193 = p2_122183; ({ const Value t299194[] = {Value(1.15), Value(1.3), Value(0.5), Value(0.07)}; invoke(t299193, NM(239), SITE(202417), t299194, uint32_t(4)); }); });
(void)({ const Value t299195[] = {p2_122183, Value(0.0), Value(2.3), Value(1.0), TX(18258), Value(0.23)}; call(G.planks3_6598, undefined, t299195, uint32_t(6)); });
(void)({ const Value t299196 = p2_122183; ({ const Value t299197[] = {Value(0.06), Value(1.0), Value(2.18), Value(1.05), TX(17079)}; invoke(t299196, NM(61), SITE(202418), t299197, uint32_t(5)); }); });
for (Walk t299198(listed({Value(1.45), Value(1.78)})); t299198.next();) { Value y_122184 = t299198.now();
{
(void)({ const Value t299199 = p2_122183; ({ const Value t299200[] = {Value(0.1), y_122184, Value(2.1), Value(0.03), TX(4043)}; invoke(t299199, NM(61), SITE(202419), t299200, uint32_t(5)); }); });
{ double i_122185 = 0.0;
for (; (i_122185 < 15.0); (i_122185 = (i_122185 + 1.0))) {
{
(void)({ const Value t299202 = p2_122183; ({ const Value t299203[] = {Value((0.15 + (i_122185 * 0.135))), add(y_122184, Value(0.03)), Value(0.095), Value(0.12), ((Jmod(i_122185, 4.0) == 3.0) ? TX(1867) : TX(18259)), G.INK22_6622, Value(0.008)}; invoke(t299202, NM(61), SITE(202420), t299203, uint32_t(7)); }); });
(void)({ const Value t299204 = p2_122183; ({ const Value t299205[] = {Value((0.15 + (i_122185 * 0.135))), add(y_122184, Value(0.06)), Value(0.095), Value(0.05), TX(18260), Value(0.0)}; invoke(t299204, NM(61), SITE(202421), t299205, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t299206 = p2_122183; ({ const Value t299207[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(18261)}; invoke(t299206, NM(61), SITE(202422), t299207, uint32_t(5)); }); });
for (Walk t299208(listed({Value(0.0), Value(2.23)})); t299208.next();) { Value a2_122186 = t299208.now();
(void)({ const Value t299209 = p2_122183; ({ const Value t299210[] = {a2_122186, Value(1.0), Value(0.07), Value(1.1), TX(18262)}; invoke(t299209, NM(61), SITE(202423), t299210, uint32_t(5)); }); });
}
(void)({ const Value t299211 = p2_122183; ({ const Value t299212[] = {listed({listed({Value((-0.2)), Value(2.08)}), listed({Value(2.5), Value(2.08)}), listed({Value(2.4), Value(2.36)}), listed({Value((-0.1)), Value(2.36)})}), TX(17435)}; invoke(t299211, NM(124), SITE(202424), t299212, uint32_t(2)); }); });
{ double i_122187 = 0.0;
for (; (i_122187 < 9.0); (void)(i_122187 = (i_122187 + 2.0))) {
(void)({ const Value t299214 = p2_122183; ({ const Value t299215[] = {listed({listed({Value(((-0.2) + (i_122187 * 0.3))), Value(2.08)}), listed({Value((0.1 + (i_122187 * 0.3))), Value(2.08)}), listed({Value((0.11 + (i_122187 * 0.29))), Value(2.36)}), listed({Value(((-0.1) + (i_122187 * 0.29))), Value(2.36)})}), TX(18263), Value(0.0)}; invoke(t299214, NM(124), SITE(202425), t299215, uint32_t(3)); }); });
} }
(void)({ const Value t299216 = p2_122183; ({ const Value t299217[] = {Value(0.35), Value(2.4), Value(1.6), Value(0.34), TX(18263)}; invoke(t299216, NM(61), SITE(202426), t299217, uint32_t(5)); }); });
(void)({ const Value t299218 = p2_122183; ({ const Value t299219[] = {TX(18264), Value(1.15), Value(2.47), Value(0.24), TX(4133)}; invoke(t299218, NM(174), SITE(202427), t299219, uint32_t(5)); }); });
(void)({ const Value t299220 = p2_122183; ({ const Value t299221[] = {Value(0.18), Value(0.42), Value(0.92), Value(0.42), TX(18142)}; invoke(t299220, NM(61), SITE(202428), t299221, uint32_t(5)); }); });
(void)({ const Value t299222 = p2_122183; ({ const Value t299223[] = {TX(18265), Value(0.64), Value(0.66), Value(0.115), TX(18260)}; invoke(t299222, NM(174), SITE(202429), t299223, uint32_t(5)); }); });
(void)({ const Value t299224 = p2_122183; ({ const Value t299225[] = {TX(18266), Value(0.64), Value(0.51), Value(0.09), TX(17752)}; invoke(t299224, NM(174), SITE(202430), t299225, uint32_t(5)); }); });
(void)({ const Value t299226 = p2_122183; ({ const Value t299227[] = {Value(1.45), Value(0.42), Value(0.62), Value(0.42), TX(18142)}; invoke(t299226, NM(61), SITE(202431), t299227, uint32_t(5)); }); });
(void)({ const Value t299228 = p2_122183; ({ const Value t299229[] = {TX(2656), Value(1.76), Value(0.66), Value(0.115), TX(4133)}; invoke(t299228, NM(174), SITE(202432), t299229, uint32_t(5)); }); });
(void)({ const Value t299230 = p2_122183; ({ const Value t299231[] = {TX(18267), Value(1.76), Value(0.51), Value(0.09), TX(17752)}; invoke(t299230, NM(174), SITE(202433), t299231, uint32_t(5)); }); });
return undefined;
}
// what 191851
Value w23179(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122769 = c[0]; Value h4_122770 = c[1]; 
(void)({ const Value t300832 = p2_122769; ({ const Value t300833[] = {add(element(h4_122770, 0.0), Value(0.055)), Value((num(element(h4_122770, 1.0)) - 0.08)), Value(0.08), Value(0.19), TX(17848), G.INK22_6622, Value(0.012), Value(0.003)}; invoke(t300832, NM(61), SITE(203144), t300833, uint32_t(8)); }); });
(void)({ const Value t300834 = p2_122769; ({ const Value t300835[] = {add(element(h4_122770, 0.0), Value(0.055)), add(element(h4_122770, 1.0), Value(0.1)), Value(0.08), Value(0.035), TX(1867), G.INK22_6622, Value(0.006), Value(0.003)}; invoke(t300834, NM(61), SITE(203145), t300835, uint32_t(8)); }); });
return undefined;
}
// frame 192443
Value w23297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_123130 = c[0]; 
if (truthy(({ const Value t301723 = ({ const Value t301722 = ({ const bool t301717 = !truthy(get(get(self, NM(488), SITE(203674)), NM(2017), SITE(203675))); t301717 ? Value(t301717) : get(global(NM(5), SITE(203676)), NM(1167), SITE(203677)); }); truthy(t301722) ? t301722 : ({ Value t301719; t301719 = ({ const Value t301720 = get(self, NM(3876), SITE(203678)); const Value t301721 = get(t301720, NM(3171), SITE(203679)); if (t301721.none()) goto L301718; call(t301721, t301720, nullptr, uint32_t(0)); }); L301718: t301719; }); }); truthy(t301723) ? t301723 : Value(!truthy(get(self, NM(473), SITE(203680)))); }))) {
return undefined;
}
Value w_123131 = get(get(self, NM(186), SITE(203681)), NM(3865), SITE(203682));
if (!truthy(w_123131)) {
return undefined;
}
if ((!equal(w_123131, get(self, NM(4), SITE(203683))) || ({ Value t301724 = get(self, NM(2825), SITE(203684)); !equal(t301724, global(NM(422), SITE(203685))); }))) {
{
(void)({ const Value t301725 = w_123131; set(self, NM(4), t301725, SITE(203686)); t301725; });
(void)({ const Value t301726 = global(NM(422), SITE(203687)); set(self, NM(2825), t301726, SITE(203688)); t301726; });
(void)({ const Value t301727 = null; set(self, NM(456), t301727, SITE(203689)); t301727; });
(void)({ const bool t301728 = true; set(self, NM(1398), Value(t301728), SITE(203690)); t301728; });
}
}
if (!truthy(get(self, NM(1141), SITE(203691)))) {
{
if (truthy(get(self, NM(1398), SITE(203692)))) {
{
(void)({ const bool t301729 = false; set(self, NM(1398), Value(t301729), SITE(203693)); t301729; });
(void)({ const Value t301730 = self; invoke(t301730, NM(451), SITE(203694), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value s2_123132 = ({ const Value t301732 = add(({ const Value t301731 = get(self, NM(859), SITE(203695)); truthy(t301731) ? t301731 : Value(0.0); }), dt_123130); set(self, NM(859), t301732, SITE(203696)); t301732; });
if (less(s2_123132, Value(0.03), 0)) {
return undefined;
}
(void)({ const double t301733 = 0.0; set(self, NM(859), Value(t301733), SITE(203697)); t301733; });
(void)({ const Value t301734 = self; const Value t301736 = get(t301734, NM(174), SITE(203698)); const Value t301737 = add(t301736, Value(Jmin(num(s2_123132), 0.1))); set(t301734, NM(174), t301737, SITE(203699)); t301737; });
(void)({ const Value t301738 = self; const Value t301740 = get(t301738, NM(2025), SITE(203700)); const Value t301741 = add(t301740, Value(Jmin(num(s2_123132), 0.1))); set(t301738, NM(2025), t301741, SITE(203701)); t301741; });
Value snd_123133 = get(get(self, NM(3876), SITE(203702)), NM(1122), SITE(203703));
(void)({ Value t301743; t301743 = ({ const Value t301744 = snd_123133; if (t301744.none()) goto L301742; ({ const Value t301745[] = {TX(4396), get(self, NM(2131), SITE(203704))}; invoke(t301744, NM(137), SITE(203705), t301745, uint32_t(2)); }); }); L301742: t301743; });
while ((({ Value t301746 = get(self, NM(4045), SITE(203706)); less(t301746, lengthOf(get(get(self, NM(892), SITE(203707)), NM(2358), SITE(203708)), SITE(203709)), 0); }) && ({ Value t301748 = element(({ Value t301747 = get(get(self, NM(892), SITE(203710)), NM(2358), SITE(203711)); element(t301747, get(self, NM(4045), SITE(203712))); }), 0.0); less(t301748, get(self, NM(174), SITE(203713)), 2); }))) {
{
const Value t301754 = listOf(({ Value t301753 = get(get(self, NM(892), SITE(203714)), NM(2358), SITE(203715)); element(t301753, ({ const Value t301749 = self; const double t301751 = num(get(t301749, NM(4045), SITE(203716))); const double t301752 = (t301751 + 1.0); set(t301749, NM(4045), Value(t301752), SITE(203717)); t301751; })); })); Value k_123134 = element(t301754, 1.0); Value dB_123135 = element(t301754, 2.0); Value t301755 = element(t301754, 3.0); if (t301755.undef()) t301755 = Value(0.5); Value side8_123136 = t301755; Value t301756 = element(t301754, 4.0); if (t301756.undef()) t301756 = Value(0.0); Value behind6_123137 = t301756;
if (truthy(snd_123133)) {
{
(void)({ const Value t301757 = (truthy(behind6_123137) ? TX(3123) : TX(4396)); set(snd_123133, NM(647), t301757, SITE(203718)); t301757; });
(void)({ const Value t301758 = snd_123133; ({ const Value t301759[] = {k_123134, Value((num(dB_123135) - 3.0)), side8_123136, Value(function(w23298, "", 0, {}, 2)), null, made(SHAPE(3072), {behind6_123137})}; invoke(t301758, NM(1112), SITE(203719), t301759, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t301761; t301761 = ({ const Value t301762 = snd_123133; if (t301762.none()) goto L301760; ({ const Value t301763[] = {Value(array())}; invoke(t301762, NM(1315), SITE(203720), t301763, uint32_t(1)); }); }); L301760: t301761; });
(void)({ const Value t301764 = self; invoke(t301764, NM(451), SITE(203721), nullptr, uint32_t(0)); });
return undefined;
}
// hang 192545
Value w23306(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_123159 = c[0]; 
Value d_123160 = ({ const Value t301850 = get(self, NM(547), SITE(203812)); ({ const Value t301851[] = {TX(18650)}; invoke(t301850, NM(2586), SITE(203813), t301851, uint32_t(1)); }); });
if (!truthy(d_123160)) {
return undefined;
}
(void)({ const Value t301852 = d_123160; ({ const Value t301853[] = {get(get(self, NM(4270), SITE(203814)), NM(488), SITE(203815))}; invoke(t301852, NM(2702), SITE(203816), t301853, uint32_t(1)); }); });
(void)({ Value t301855 = get(get(get(self, NM(4270), SITE(203818)), NM(488), SITE(203819)), NM(105), SITE(203820)); ({ const Value t301854 = get(t_123159, NM(80), SITE(203817)); set(t301855, NM(2356), t301854, SITE(203821)); t301854; }); });
(void)({ const double t301856 = (-1.0); set(get(get(self, NM(4270), SITE(203822)), NM(488), SITE(203823)), NM(4485), Value(t301856), SITE(203824)); t301856; });
(void)({ const Value t301857 = self; ({ const Value t301858[] = {get(self, NM(4270), SITE(203825)), ({ const Value t301859 = get(self, NM(3876), SITE(203826)); ({ const Value t301860[] = {get(t_123159, NM(80), SITE(203827))}; invoke(t301859, NM(2217), SITE(203828), t301860, uint32_t(1)); }); })}; invoke(t301857, NM(691), SITE(203829), t301858, uint32_t(2)); }); });
return undefined;
}
// japan 193061
Value w23398(const Call& c) { Globals& G = *now_; (void)c;     Value p_123479 = c[0]; 
(void)({ const Value t302737 = p_123479; ({ const Value t302738[] = {Value((-0.19)), Value(0.0), Value(0.38), Value(0.05), TX(18596), G.INK23_6705, Value(0.006)}; invoke(t302737, NM(61), SITE(204555), t302738, uint32_t(7)); }); });
(void)({ const Value t302739[] = {p_123479, Value(0.0), Value(0.25), Value(0.2), Value(9.0), Value(14.0), made(SHAPE(1695), {TX(18596)})}; call(G.clockface2_6727, undefined, t302739, uint32_t(7)); });
return undefined;
}
// timeboard 193134
Value w23422(const Call& c) { Globals& G = *now_; (void)c;     Value p_123559 = c[0]; Value a2_123560 = c[1]; Value y_123561 = c[2]; Value on14_123562 = c[3]; 
(void)({ const Value t302875 = p_123559; ({ const Value t302876[] = {Value((num(a2_123560) - 0.06)), Value(G.FAR16_6711), Value(0.12), Value((num(y_123561) - G.FAR16_6711)), TX(1843), G.INK23_6705, Value(0.012)}; invoke(t302875, NM(61), SITE(204608), t302876, uint32_t(7)); }); });
(void)({ const Value t302877 = p_123559; ({ const Value t302878[] = {Value((num(a2_123560) - 0.85)), y_123561, Value(1.7), Value(0.95), TX(5853), G.INK23_6705, Value(0.02)}; invoke(t302877, NM(61), SITE(204609), t302878, uint32_t(7)); }); });
(void)({ const Value t302879 = p_123559; ({ const Value t302880[] = {TX(473), Value((num(a2_123560) - 0.42)), add(y_123561, Value(0.62)), Value(0.22), TX(1871)}; invoke(t302879, NM(174), SITE(204610), t302880, uint32_t(5)); }); });
(void)({ const Value t302881 = p_123559; ({ const Value t302882[] = {TX(17), add(a2_123560, Value(0.42)), add(y_123561, Value(0.62)), Value(0.22), TX(1871)}; invoke(t302881, NM(174), SITE(204611), t302882, uint32_t(5)); }); });
(void)({ const Value t302883 = p_123559; ({ const Value t302884[] = {Value((num(a2_123560) - 0.01)), add(y_123561, Value(0.08)), Value(0.02), Value(0.78), TX(1879), Value(0.0)}; invoke(t302883, NM(61), SITE(204612), t302884, uint32_t(6)); }); });
for (Walk t302885(listed({Value((-1.0)), Value(1.0)})); t302885.next();) { Value s2_123563 = t302885.now();
(void)({ const Value t302886 = p_123559; ({ const Value t302887[] = {add(a2_123560, Value((num(s2_123563) * 0.42))), add(y_123561, Value(0.3)), Value(0.17), (truthy(({ const bool t302888 = less(s2_123563, Value(0.0), 0); !t302888 ? Value(t302888) : on14_123562; })) ? TX(18850) : TX(18851)), G.INK23_6705, Value(0.016)}; invoke(t302886, NM(171), SITE(204613), t302887, uint32_t(6)); }); });
}
return undefined;
}
// function 193254
Value w23445(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123620 = c.fn->held_()[0]; const Value t_123624 = c.fn->held_()[1]; const Value p_123623 = c.fn->held_()[2];  Value v_123627 = c[0]; Value k_123628 = c[1]; 
if (truthy(v_123627)) {
{
Value a2_123629 = ({ const Value t303005[] = {Value((num(W9_123620) * (0.3 + (num(k_123628) * 0.36)))), Value(({ double t303006 = (num(W9_123620) * 1.5); (t303006 + (num(k_123628) * 3.0)); })), ({ const Value t303007[] = {t_123624, Value((0.4 + (num(k_123628) * 0.5))), Value((6.5 - num(k_123628)))}; call(G.st5_6524, undefined, t303007, uint32_t(3)); })}; call(G.mix39_6707, undefined, t303005, uint32_t(3)); });
if (less(a2_123629, add(W9_123620, Value(3.0)), 0)) {
(void)({ const Value t303008 = p_123623; ({ const Value t303009[] = {a2_123629, Value(0.3), Value(function(w23446, "", 1, {v_123627, a2_123629}, 2)), Value(0.0), Value(0.84)}; invoke(t303008, NM(638), SITE(204665), t303009, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 193260
Value w23447(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123631 = c[0]; 
(void)({ const Value t303011[] = {p2_123631, Value(0.0), Value(1.0), Value(0.74)}; call(G.table10_6719, undefined, t303011, uint32_t(4)); });
(void)({ const Value t303012 = p2_123631; ({ const Value t303013[] = {Value(0.3), Value(0.74), Value(function(w23448, "", 1, {}, 2))}; invoke(t303012, NM(638), SITE(204666), t303013, uint32_t(3)); }); });
(void)({ const Value t303014 = p2_123631; ({ const Value t303015[] = {Value(0.62), Value(0.74), Value(function(w23449, "", 1, {}, 2))}; invoke(t303014, NM(638), SITE(204667), t303015, uint32_t(3)); }); });
return undefined;
}
// function 193600
Value w23513(const Call& c) { Globals& G = *now_; (void)c;     Value l_123780 = c[0]; 
return ({ const Value t303449 = l_123780; !truthy(t303449) ? t303449 : ({ const Value t303448[] = {l_123780}; call(G.useHorns2_5882, undefined, t303448, uint32_t(1)); }); });
}
// scene 193632
Value w23519(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_123786 = c[0]; 
return ({ const Value t303466 = G.tale_6026; ({ const Value t303467[] = {get(self, NM(103), SITE(204949)), id_123786}; invoke(t303466, NM(2217), SITE(204950), t303467, uint32_t(2)); }); });
}
// quiet 193704
Value w23532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t303551; t303551 = ({ const Value t303552 = get(get(self, NM(3876), SITE(205041)), NM(2398), SITE(205042)); if (t303552.none()) goto L303550; invoke(t303552, NM(1159), SITE(205043), nullptr, uint32_t(0)); }); L303550: t303551; });
if (truthy(get(self, NM(220), SITE(205044)))) {
{
(void)({ const Value t303553 = null; set(self, NM(220), t303553, SITE(205045)); t303553; });
(void)({ Value t303555; t303555 = ({ const Value t303556 = get(self, NM(3876), SITE(205046)); const Value t303557 = get(t303556, NM(2198), SITE(205047)); if (t303557.none()) goto L303554; ({ const Value t303558[] = {null}; call(t303557, t303556, t303558, uint32_t(1)); }); }); L303554: t303555; });
}
}
return undefined;
}
// function 193799
Value w23544(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t303801; t303801 = ({ const Value t303802 = get(G.Runs_6035, NM(219), SITE(205322)); if (t303802.none()) goto L303800; ({ const Value t303803[] = {Value(0.0)}; invoke(t303802, NM(2966), SITE(205323), t303803, uint32_t(1)); }); }); L303800: t303801; });
}
// function 194080
Value w23600(const Call& c) { Globals& G = *now_; (void)c;     Value x_123942 = c[0]; 
return glue({TX(18965), (truthy(get(x_123942, NM(862), SITE(205825))) ? TX(2896) : (truthy(get(x_123942, NM(219), SITE(205824))) ? TX(5281) : TX(2))), TX(18966), (truthy(get(x_123942, NM(862), SITE(205827))) ? TX(2896) : (truthy(get(x_123942, NM(219), SITE(205826))) ? TX(5221) : TX(18967))), TX(5098), (truthy(get(x_123942, NM(862), SITE(205829))) ? TX(18968) : (truthy(get(x_123942, NM(219), SITE(205828))) ? TX(18969) : TX(18970))), TX(18956), ({ const Value t304223[] = {get(x_123942, NM(91), SITE(205830))}; call(G.h3_6769, undefined, t304223, uint32_t(1)); }), TX(17620), (truthy(get(x_123942, NM(862), SITE(205832))) ? TX(2) : ({ const Value t304224[] = {get(x_123942, NM(526), SITE(205831))}; call(G.h3_6769, undefined, t304224, uint32_t(1)); })), TX(18971)});
}
// function 194243
Value w23677(const Call& c) { (void)c;     Value l_124127 = c[0]; 
return Value(equal(get(l_124127, NM(1230), SITE(206411)), TX(3356)));
}
// function 194316
Value w23716(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_124194 = c.fn->held_()[0];   
return ({ const Value t305108 = ({ const Value t305106 = l_124194; ({ const Value t305107[] = {Value(function(w23717, "", 1, {self}, 2))}; invoke(t305106, NM(16), SITE(206709), t305107, uint32_t(1)); }); }); ({ const Value t305109[] = {TX(2)}; invoke(t305108, NM(17), SITE(206710), t305109, uint32_t(1)); }); });
}
// track2 194511
Value w23745(const Call& c) { Globals& G = *now_; (void)c;     Value i_124250 = c[0]; 
Value c2_124251 = element(G.cars5_6788, i_124250); Value d_124252 = ({ Value t305226 = get(c2_124251, NM(1458), SITE(206797)); element(t305226, get(G.S43_6810, NM(1458), SITE(206798))); });
Value finish2_124253 = ({ const Value t305232 = ({ Value t305228; t305228 = ({ const Value t305230 = ({ const Value t305229 = get(G.S43_6810, NM(654), SITE(206799)); if (t305229.none()) goto L305227; get(t305229, NM(563), SITE(206800)); }); if (t305230.none()) goto L305227; get(t305230, NM(1853), SITE(206801)); }); L305227: t305228; }); !t305232.none() ? t305232 : get(({ Value t305231 = G.DIST2_24; element(t305231, get(G.S43_6810, NM(1458), SITE(206802))); }), NM(302), SITE(206803)); });
return made(SHAPE(3281), {finish2_124253, Value((num(({ double t305252 = ({ double t305250 = ({ Value t305247 = ({ const Value t305233 = global(NM(14), SITE(206804)); ({ Arr* t305234 = array(2); t305234->push(get(d_124252, NM(2024), SITE(206805))); spread(t305234, (truthy(({ const Value t305241 = ({ Value t305238; t305238 = ({ const Value t305240 = ({ const Value t305239 = get(G.S43_6810, NM(654), SITE(206814)); if (t305239.none()) goto L305237; get(t305239, NM(563), SITE(206815)); }); if (t305240.none()) goto L305237; get(t305240, NM(2211), SITE(206816)); }); L305237: t305238; }); !truthy(t305241) ? t305241 : get(get(G.S43_6810, NM(654), SITE(206817)), NM(1146), SITE(206818)); })) ? ({ const Value t305235 = listed({get(get(get(G.S43_6810, NM(654), SITE(206806)), NM(1146), SITE(206807)), NM(532), SITE(206808)), get(get(get(get(G.S43_6810, NM(654), SITE(206809)), NM(563), SITE(206810)), NM(2211), SITE(206811)), NM(532), SITE(206812))}); ({ const Value t305236[] = {Value(function(w23746, "", 1, {}, 2))}; invoke(t305235, NM(16), SITE(206813), t305236, uint32_t(1)); }); }) : Value(array()))); const Value t305234r = invoke(t305233, NM(130), SITE(206819), t305234->a, uint32_t(t305234->n)); keep(t305234); t305234r; }); }); (num(t305247) * num(({ const Value t305246 = ({ const bool t305245 = equal(get(G.S43_6810, NM(1230), SITE(206820)), TX(52)); !t305245 ? Value(t305245) : ({ Value t305243; t305243 = get(({ const Value t305244 = G.place8_6813; if (t305244.none()) goto L305242; get(t305244, NM(611), SITE(206821)); }), NM(647), SITE(206822)); L305242: t305243; }); }); truthy(t305246) ? t305246 : Value(1.0); }))); }); (t305250 * num(({ const Value t305249 = ({ const bool t305248 = equal(get(G.S43_6810, NM(1230), SITE(206823)), TX(52)); !t305248 ? Value(t305248) : get(G.S43_6810, NM(647), SITE(206824)); }); truthy(t305249) ? t305249 : Value(1.0); }))); }); add(Value(t305252), get(({ Value t305251 = G.DIST2_24; element(t305251, get(G.S43_6810, NM(1458), SITE(206825))); }), NM(302), SITE(206826))); })) - num(finish2_124253))), get(d_124252, NM(2022), SITE(206827)), get(d_124252, NM(2023), SITE(206828)), get(d_124252, NM(1439), SITE(206829)), get(c2_124251, NM(2629), SITE(206830)), get(c2_124251, NM(4514), SITE(206831)), get(c2_124251, NM(2638), SITE(206832))});
}
// press2 195320
Value w23808(const Call& c) { (void)c;     Value el2_124342 = c[0]; Value down5_124343 = c[1]; Value up6_124344 = c[2]; Value out10_124345 = c[3]; Value t305791 = c[4]; if (t305791.undef()) t305791 = Value(function(w23809, "can5", 0, {out10_124345}, 2)); Value can5_124346 = t305791; 
Box* id_124347 = box(null); Box* r4_124348 = box(null); Box* gone2_124349 = box(Value(false));

(void)({ const Value t305792 = el2_124342; ({ const Value t305793[] = {TX(5109), Value(function(w23811, "", 1, {el2_124342, Value(reinterpret_cast<uint64_t>(id_124347), 0), Value(reinterpret_cast<uint64_t>(gone2_124349), 0), Value(reinterpret_cast<uint64_t>(r4_124348), 0), down5_124343}, 2))}; invoke(t305792, NM(2572), SITE(207337), t305793, uint32_t(2)); }); });
if (truthy(out10_124345)) {
(void)({ const Value t305794 = el2_124342; ({ const Value t305795[] = {TX(5110), Value(function(w23812, "", 1, {Value(reinterpret_cast<uint64_t>(id_124347), 0), can5_124346, Value(reinterpret_cast<uint64_t>(gone2_124349), 0), Value(reinterpret_cast<uint64_t>(r4_124348), 0), el2_124342, out10_124345}, 2))}; invoke(t305794, NM(2572), SITE(207338), t305795, uint32_t(2)); }); });
}
for (Walk t305796(listed({TX(5111), TX(5112)})); t305796.next();) { Value n3_124359 = t305796.now();
(void)({ const Value t305797 = el2_124342; ({ const Value t305798[] = {n3_124359, Value(function(w23814, "", 1, {Value(reinterpret_cast<uint64_t>(id_124347), 0), out10_124345, n3_124359, Value(reinterpret_cast<uint64_t>(gone2_124349), 0), can5_124346, el2_124342, up6_124344}, 2))}; invoke(t305797, NM(2572), SITE(207339), t305798, uint32_t(2)); }); });
}
return undefined;
}
// nightOf 195676
Value w23857(const Call& c) { Globals& G = *now_; (void)c;     Value i_124402 = c[0]; 
Value q2_124403 = ({ Value t306052; t306052 = ({ const Value t306053 = G.panels_6937; if (t306053.none()) goto L306051; element(t306053, i_124402); }); L306051: t306052; }); Value c2_124404 = ({ const Value t306059 = ({ Value t306055; t306055 = ({ const Value t306057 = ({ const Value t306056 = q2_124403; if (t306056.none()) goto L306054; get(t306056, NM(100), SITE(207618)); }); ({ const Value t306058[] = {Value(function(w23858, "", 1, {}, 2))}; invoke(t306057, NM(208), SITE(207619), t306058, uint32_t(1)); }); }); L306054: t306055; }); truthy(t306059) ? t306059 : q2_124403; });
return made(SHAPE(3288), {({ const Value t306067 = (({ Value t306066 = ({ Value t306064; t306064 = ({ const Value t306065 = c2_124404; if (t306065.none()) goto L306063; get(t306065, NM(126), SITE(207622)); }); L306063: t306064; }); equal(t306066, ({ 0.0; undefined; })); }) ? ({ Value t306061; t306061 = ({ const Value t306062 = q2_124403; if (t306062.none()) goto L306060; get(t306062, NM(126), SITE(207620)); }); L306060: t306061; }) : get(c2_124404, NM(126), SITE(207621))); truthy(t306067) ? t306067 : null; }), ({ const Value t306077 = ({ const Value t306076 = ({ Value t306069; t306069 = ({ const Value t306071 = ({ const Value t306070 = c2_124404; if (t306070.none()) goto L306068; get(t306070, NM(2795), SITE(207623)); }); if (t306071.none()) goto L306068; element(t306071, 0.0); }); L306068: t306069; }); truthy(t306076) ? t306076 : ({ Value t306073; t306073 = ({ const Value t306075 = ({ const Value t306074 = q2_124403; if (t306074.none()) goto L306072; get(t306074, NM(2795), SITE(207624)); }); if (t306075.none()) goto L306072; element(t306075, 0.0); }); L306072: t306073; }); }); truthy(t306077) ? t306077 : null; })});
}
// down4 195879
Value w23893(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t306263 = true; set(G.S43_6810, NM(1878), Value(t306263), SITE(207803)); t306263; });
if (truthy(({ const Value t306265 = ({ const Value t306264 = get(G.S43_6810, NM(1905), SITE(207804)); !truthy(t306264) ? t306264 : Value(equal(get(get(G.host4_6791, NM(219), SITE(207805)), NM(38), SITE(207806)), Value(0.0))); }); !truthy(t306265) ? t306265 : Value(!truthy(get(get(G.host4_6791, NM(219), SITE(207807)), NM(2608), SITE(207808)))); }))) {
return (truthy(({ const Value t306268[] = {get(G.host4_6791, NM(219), SITE(207811))}; call(G.noBack_6979, undefined, t306268, uint32_t(1)); })) ? Value(0.0) : (less(get(get(G.host4_6791, NM(219), SITE(207809)), NM(1992), SITE(207810)), Value(5.0), 0) ? ({ const Value t306266[] = {Value(true)}; call(G.walk5_6977, undefined, t306266, uint32_t(1)); }) : ({ const Value t306267[] = {TX(19273), TX(5299), Value(1500.0)}; call(G.say4_8514, undefined, t306267, uint32_t(3)); })));
}
(void)({ const Value t306269 = G.host4_6791; ({ const Value t306270[] = {TX(5200), made(SHAPE(107), {Value((-1.0))})}; invoke(t306269, NM(2539), SITE(207812), t306270, uint32_t(2)); }); });
return undefined;
}
// function 195942
Value w23911(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124442 = c.fn->held_()[0];   
return ({ const Value t306328 = G.tour_7129; ({ const Value t306329[] = {(truthy(i_124442) ? TX(9) : TX(13)), Value(0.0)}; invoke(t306328, NM(737), SITE(207865), t306329, uint32_t(2)); }); });
}
// item 196408
Value f23988(Value e_124553, Value k_124542, bool many4_124544, Value q2_124543) { Globals& G = *now_; 
Value h4_124554 = ({ Value t306695; t306695 = ({ const Value t306696 = element(G.HINT2_7065, k_124542); if (t306696.none()) goto L306694; element(t306696, element(e_124553, 0.0)); }); L306694: t306695; });
return glue({TX(19335), k_124542, TX(19327), element(e_124553, 0.0), TX(5155), (truthy(f23987(element(e_124553, 0.0), many4_124544, q2_124543)) ? TX(2613) : TX(2)), TX(2981), f23987(element(e_124553, 0.0), many4_124544, q2_124543), TX(14238), (((many4_124544 && less(lengthOf(get(q2_124543, NM(220), SITE(208183)), SITE(208184)), Value(7.0), 1)) && !truthy(f23987(element(e_124553, 0.0), many4_124544, q2_124543))) ? TX(2958) : TX(2)), TX(19350), element(e_124553, 1.0), (truthy(({ const Value t306697 = h4_124554; !truthy(t306697) ? t306697 : Value(equal(k_124542, TX(3249))); })) ? glue({TX(2964), h4_124554, TX(2965)}) : TX(2)), TX(66), (truthy(({ const Value t306698 = h4_124554; !truthy(t306698) ? t306698 : Value(!equal(k_124542, TX(3249))); })) ? glue({TX(2964), h4_124554, TX(2965)}) : TX(2)), (truthy(f23987(element(e_124553, 0.0), many4_124544, q2_124543)) ? G.TICKED_7046 : TX(2)), TX(5149)});
}
Value w23988(const Call& c) { (void)c; const Value k_124542 = c.fn->held_()[0]; const bool many4_124544 = truthy(c.fn->held_()[1]); const Value q2_124543 = c.fn->held_()[2]; return Value(f23988(c[0], k_124542, many4_124544, q2_124543)); }
// function 196458
Value w24009(const Call& c) { Globals& G = *now_; (void)c;     Value l_124588 = c[0]; Value n3_124589 = c[1]; 
return glue({TX(19434), n3_124589, TX(5155), (equal(n3_124589, get(G.S43_6810, NM(677), SITE(208345))) ? TX(2613) : TX(2)), TX(18645), get(l_124588, NM(91), SITE(208346)), (truthy(({ const bool t306858 = equal(n3_124589, get(G.S43_6810, NM(677), SITE(208347))); !t306858 ? Value(t306858) : lengthOf(({ const Value t306857[] = {n3_124589, call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.changed_4809, undefined, t306857, uint32_t(2)); }), SITE(208348)); })) ? TX(19435) : TX(2)), TX(14835), get(l_124588, NM(49), SITE(208349)), TX(18992)});
}
// function 196466
Value w24015(const Call& c) { (void)c;   const Value k_124597 = c.fn->held_()[0];  Value r4_124601 = c[0]; 
return Value(equal(element(r4_124601, 0.0), k_124597));
}
// toStart 197348
Value w24204(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t308000 = G.evening2_7047; invoke(t308000, NM(1721), SITE(209332), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (truthy(call(G.dragging_7147, undefined, nullptr, uint32_t(0)))) {
return f6877(TX(52), undefined);
}
if (truthy(get(G.evening2_7047, NM(736), SITE(209333)))) {
return ({ const Value t308001 = get(G.evening2_7047, NM(670), SITE(209334)); ({ const Value t308002[] = {Value(!truthy(get(get(G.evening2_7047, NM(670), SITE(209335)), NM(1892), SITE(209336))))}; invoke(t308001, NM(2537), SITE(209337), t308002, uint32_t(1)); }); });
}
Value c2_124814 = ({ const Value t308003[] = {get(G.pick6_7139, NM(104), SITE(209338))}; call(G.chosenIn_7143, undefined, t308003, uint32_t(1)); });
if (truthy(c2_124814)) {
(void)({ const Value t308004[] = {made(SHAPE(1236), {get(c2_124814, NM(80), SITE(209339)), get(G.pick6_7139, NM(2181), SITE(209340)), get(G.S43_6810, NM(677), SITE(209341))})}; call(G.startHeat_8539, undefined, t308004, uint32_t(1)); });
}
return undefined;
}
// function 197727
Value w24244(const Call& c) { (void)c;     Value e_124869 = c[0]; 
return ({ const Value t308274 = ({ const Value t308270 = e_124869; ({ const Value t308271[] = {TX(5135)}; invoke(t308270, NM(2615), SITE(209536), t308271, uint32_t(1)); }); }); !truthy(t308274) ? t308274 : Value(!truthy(({ const Value t308272 = e_124869; ({ const Value t308273[] = {TX(19812)}; invoke(t308272, NM(2579), SITE(209537), t308273, uint32_t(1)); }); }))); });
}
// lineOf 197729
Value w24250(const Call& c) { Globals& G = *now_; (void)c;     Value k_124875 = c[0]; 
return ({ const Value t308291 = ({ const Value t308287 = k_124875; !truthy(t308287) ? t308287 : ({ const Value t308285 = G.shEl_7038; ({ const Value t308286[] = {glue({TX(19816), k_124875, TX(14283)})}; invoke(t308285, NM(2586), SITE(209543), t308286, uint32_t(1)); }); }); }); truthy(t308291) ? t308291 : ({ const Value t308290 = k_124875; !truthy(t308290) ? t308290 : ({ const Value t308288 = G.shEl_7038; ({ const Value t308289[] = {glue({TX(19817), k_124875, TX(14283)})}; invoke(t308288, NM(2586), SITE(209544), t308289, uint32_t(1)); }); }); }); });
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)w186, "bones.js:13 function"},
{(const void*)f192, "bones.js:31 dir"},
{(const void*)w252, "carart.js:1378 function"},
{(const void*)w370, "sides.js:10 function"},
{(const void*)w430, "germanykit.js:15 oval"},
{(const void*)f441, "germanykit.js:28 at19"},
{(const void*)f559, "alpsview.js:184 strip6"},
{(const void*)f727, "road.js:49 drawn2"},
{(const void*)f738, "road.js:177 height"}, {(const void*)w738, "road.js:177 height"},
{(const void*)f740, "road.js:183 classOf2"},
{(const void*)f779, "road.js:231 heavens"},
{(const void*)w1048, "figure.js:212 ratchet"},
{(const void*)f1134, "fauna.js:280 edge8"},
{(const void*)f1149, "wildkin.js:31 monkey"},
{(const void*)w1220, "stationroom.js:100 function"},
{(const void*)w1234, "stationkinds.js:146 rect"},
{(const void*)f1296, "restplace.js:39 show4"},
{(const void*)w1299, "restplace.js:41 function"},
{(const void*)g1392, "stationlocal.js:81 function"}, {(const void*)w1392, "stationlocal.js:81 function"},
{(const void*)w1433, "stationlocal.js:110 function"},
{(const void*)g1503, "stationlocal.js:149 function"}, {(const void*)w1503, "stationlocal.js:149 function"},
{(const void*)f1546, "stationwild.js:14 wild"},
{(const void*)w1679, "stationwild.js:64 function"},
{(const void*)g1769, "stationmoonrest.js:11 leap"}, {(const void*)w1769, "stationmoonrest.js:11 leap"},
{(const void*)w1795, "stationmoonrest.js:35 function"},
{(const void*)w1852, "stationmoon.js:17 function"},
{(const void*)g1900, "stationmoon.js:34 function"}, {(const void*)w1900, "stationmoon.js:34 function"},
{(const void*)w1935, "stationlife.js:236 function"},
{(const void*)w1936, "stationlife.js:237 function"},
{(const void*)w2061, "shopwrecks.js:31 function"},
{(const void*)f2070, "shopwrecks.js:46 blown"}, {(const void*)w2070, "shopwrecks.js:46 blown"},
{(const void*)f2084, "roadcut.js:17 band7"},
{(const void*)w2085, "roadcut.js:17 function"},
{(const void*)f2210, "roadpaint.js:86 in2"},
{(const void*)w2260, "light.js:140 function"},
{(const void*)f2323, "roadview.js:399 ragged"},
{(const void*)f2545, "roadview.js:815 ride6"}, {(const void*)w2545, "roadview.js:815 ride6"},
{(const void*)w2706, "roadview.js:846 tone"},
{(const void*)w2708, "roadview.js:847 function"},
{(const void*)f2870, "nevadaland.js:70 dumps"},
{(const void*)w2898, "nevadaland.js:130 function"},
{(const void*)f2917, "nevadaland.js:168 tiles3"},
{(const void*)f2927, "nevadaland.js:180 r4"}, {(const void*)w2927, "nevadaland.js:180 r4"},
{(const void*)f2932, "nevadacanyon.js:39 edge8"},
{(const void*)f2976, "nevadacity.js:160 on14"},
{(const void*)f3126, "asiaview.js:162 path4"},
{(const void*)w3193, "asiaplaces.js:68 function"},
{(const void*)w3197, "asiaplaces.js:72 function"},
{(const void*)w3405, "moonlock.js:54 function"},
{(const void*)f3551, "mooncity.js:164 basalt"},
{(const void*)w3621, "mooncity.js:247 span"},
{(const void*)w3731, "dreamview.js:51 function"},
{(const void*)f4006, "japanplaces.js:6 f3"},
{(const void*)w4161, "earth.js:75 function"},
{(const void*)f4209, "earth.js:115 rows6"},
{(const void*)w4278, "stand.js:32 function"},
{(const void*)w4620, "form3.js:102 function"},
{(const void*)f4780, "lineup.js:10 lamps2"},
{(const void*)f4837, "meet.js:39 under13"},
{(const void*)f4909, "gate.js:28 box11"},
{(const void*)f4942, "tokyo.js:16 seg2"},
{(const void*)f4973, "cliffs.js:15 W9"},
{(const void*)f4980, "wetland.js:24 clump"},
{(const void*)f5026, "skin.js:18 full"},
{(const void*)w5044, "skin.js:30 function"},
{(const void*)f5112, "solid.js:55 lid7"},
{(const void*)f5113, "solid.js:55 paint4"},
{(const void*)f5197, "solid.js:98 P15"},
{(const void*)w5263, "solid.js:160 function"},
{(const void*)f5363, "scene.js:202 arm2"},
{(const void*)f5401, "order.js:10 up6"},
{(const void*)f5460, "surround.js:15 corner3"},
{(const void*)w5584, "builder.js:111 function"},
{(const void*)w5637, "builder.js:46 function"},
{(const void*)w5701, "story.js:537 function"},
{(const void*)w5734, "careerroad.js:32 function"},
{(const void*)f5803, "career.js:359 atThePump"},
{(const void*)w5807, "career.js:362 function"},
{(const void*)w5888, "career.js:722 function"},
{(const void*)w5890, "career.js:722 function"},
{(const void*)w5946, "career.js:872 function"},
{(const void*)w5951, "career.js:882 function"},
{(const void*)f5967, "career.js:908 upgrade"},
{(const void*)w5994, "career.js:935 function"},
{(const void*)f6026, "shopyard.js:7 dim15"}, {(const void*)w6026, "shopyard.js:7 dim15"},
{(const void*)w6104, "shopmarta.js:19 function"},
{(const void*)w6170, "shopollie.js:65 function"},
{(const void*)w6186, "shopollie.js:72 function"},
{(const void*)f6274, "shophome.js:15 put7"},
{(const void*)w6332, "shophome.js:72 function"},
{(const void*)f6346, "shophome.js:124 act4"}, {(const void*)w6346, "shophome.js:124 act4"},
{(const void*)w6416, "shopshed.js:193 function"},
{(const void*)f6453, "shopshed.js:236 loses"}, {(const void*)w6453, "shopshed.js:236 loses"},
{(const void*)w6472, "shopshed.js:254 fx"},
{(const void*)w6483, "shopshed.js:263 function"},
{(const void*)w6513, "shopshed.js:287 function"},
{(const void*)f6626, "shopacts.js:119 rub2"},
{(const void*)w6657, "shoplines.js:39 function"},
{(const void*)w6749, "shopbig.js:52 view"},
{(const void*)w6804, "careerfield.js:12 function"},
{(const void*)w6821, "main.js:51 function"},
{(const void*)f7113, "draw.js:297 pos"},
{(const void*)w7132, "draw.js:339 draw"},
{(const void*)f7139, "draw.js:354 k"}, {(const void*)w7139, "draw.js:354 k"},
{(const void*)w7174, "dials2.js:24 back"},
{(const void*)w7239, "dials2.js:198 back"},
{(const void*)w7286, "dials2.js:323 function"},
{(const void*)w7295, "dials2.js:341 function"},
{(const void*)w7410, "dials.js:112 ticks"},
{(const void*)w7536, "dials.js:370 function"},
{(const void*)w7618, "dials.js:462 back"},
{(const void*)f7658, "dials.js:589 wide4"},
{(const void*)w7697, "clocks.js:47 function"},
{(const void*)w7816, "report.js:17 function"},
{(const void*)w7846, "report.js:47 function"},
{(const void*)w7849, "beat.js:6 at"},
{(const void*)w7980, "paint.js:93 function"},
{(const void*)w8013, "loads.js:29 side"},
{(const void*)f8027, "stands.js:16 f3"},
{(const void*)w8066, "threewheel.js:54 function"},
{(const void*)w8129, "traffic.js:126 nose"},
{(const void*)w8628, "carvents.js:42 function"},
{(const void*)w8662, "carart.js:1481 archOf"},
{(const void*)w8753, "young.js:284 rear"},
{(const void*)w8807, "bikes.js:12 function"},
{(const void*)w8936, "icons.js:25 vent4"},
{(const void*)f8979, "icons.js:495 X"},
{(const void*)f9018, "cars3.js:70 q2"},
{(const void*)w9068, "cars2.js:75 draw"},
{(const void*)w9089, "cars2.js:246 dash"},
{(const void*)w9239, "room.js:33 round"},
{(const void*)w9273, "young.js:9 door"},
{(const void*)w9279, "young.js:45 before"},
{(const void*)w9380, "built.js:11 lookOf"},
{(const void*)w9480, "germanyview.js:7 pane5"},
{(const void*)w9494, "germanyview.js:81 river"},
{(const void*)f9570, "germanydom.js:36 h4"},
{(const void*)w9591, "germanydom.js:58 function"},
{(const void*)w9638, "peoples.js:44 pickOf"},
{(const void*)w9734, "germanystation.js:76 shop"},
{(const void*)w9743, "germanystation.js:96 function"},
{(const void*)w9930, "germanysights.js:106 paddle"},
{(const void*)w9938, "germanysights.js:121 pier"},
{(const void*)w10069, "germanyregions.js:43 species"},
{(const void*)w10118, "germanylittles.js:78 adcolumn"},
{(const void*)w10141, "germanylittles.js:111 function"},
{(const void*)w10236, "roadside.js:68 rails"},
{(const void*)w10299, "townside.js:26 function"},
{(const void*)w10326, "townside.js:59 edge8"},
{(const void*)f10332, "townside.js:61 band7"}, {(const void*)w10332, "townside.js:61 band7"},
{(const void*)w10433, "roadcars.js:80 skis"},
{(const void*)w10451, "roadhorn.js:10 rush"},
{(const void*)w10492, "roadfast.js:23 good"},
{(const void*)w10511, "roadfast.js:62 function"},
{(const void*)w10619, "roadsolid.js:47 turn"},
{(const void*)w10700, "roadhand.js:81 past"},
{(const void*)w10703, "roadhand.js:98 function"},
{(const void*)w10710, "roadhand.js:115 nerve"},
{(const void*)w10860, "massif.js:11 at"},
{(const void*)w10863, "townlight.js:14 bake"},
{(const void*)w10882, "roadage.js:53 function"},
{(const void*)w10919, "roadage.js:90 function"},
{(const void*)w10932, "roadage.js:109 function"},
{(const void*)w11061, "figure.js:84 head"},
{(const void*)w11098, "figure.js:121 jump"},
{(const void*)w11143, "wildkin.js:8 trace3"},
{(const void*)g11422, "stationplays.js:85 function"}, {(const void*)w11422, "stationplays.js:85 function"},
{(const void*)g11517, "stationlife.js:45 through"}, {(const void*)w11517, "stationlife.js:45 through"},
{(const void*)w11520, "stationlife.js:45 function"},
{(const void*)g11526, "stationlife.js:54 shop"}, {(const void*)w11526, "stationlife.js:54 shop"},
{(const void*)w11588, "stationlife.js:137 function"},
{(const void*)w11698, "stationlife.js:260 dirt"},
{(const void*)w11792, "roadherd.js:37 herd"},
{(const void*)w11861, "shopthings.js:1 mouse"},
{(const void*)w11990, "clouds.js:194 ink"},
{(const void*)w12117, "wild.js:135 function"},
{(const void*)w12176, "weatherview.js:116 function"},
{(const void*)f12340, "shopwrecks.js:85 C7"},
{(const void*)w12363, "outside.js:11 pipesOf2"},
{(const void*)w12380, "cropforms.js:11 orange"},
{(const void*)w12447, "light.js:25 near42"},
{(const void*)w12457, "light.js:51 function"},
{(const void*)w12488, "stills.js:32 function"},
{(const void*)w12493, "roadview.js:46 gorge"},
{(const void*)w12627, "alpssights.js:102 marble"},
{(const void*)w12739, "alpsregions.js:5 warm5"},
{(const void*)w12781, "alpslittles.js:23 boccia"},
{(const void*)w12840, "alps.js:65 function"},
{(const void*)w12939, "nevadaview.js:230 function"},
{(const void*)w12973, "nevadaview.js:274 coyote"},
{(const void*)w13033, "nevadaland.js:9 flat5"},
{(const void*)w13174, "nevadasights.js:29 speedrun"},
{(const void*)w13178, "nevadasights.js:33 trackcamp"},
{(const void*)w13193, "nevadasights.js:49 function"},
{(const void*)w13195, "nevadasights.js:51 slotgate"},
{(const void*)w13293, "nevadasights.js:161 farmhouse"},
{(const void*)w13317, "nevadalittles.js:22 tent"},
{(const void*)w13415, "nevadalittles.js:144 minerstatue"},
{(const void*)w13431, "nevadalittles.js:164 farmstand"},
{(const void*)w13599, "africahouses.js:6 day10"},
{(const void*)w13674, "africalittles.js:60 function"},
{(const void*)f13820, "stalls.js:9 X"},
{(const void*)w13833, "stalls.js:18 function"},
{(const void*)w13942, "asiaview.js:33 many3"},
{(const void*)w13989, "asiaview.js:65 function"},
{(const void*)w14048, "asiaview.js:328 function"},
{(const void*)w14071, "asiaview.js:359 dogs"},
{(const void*)w14075, "asiaview.js:364 pupils"},
{(const void*)w14089, "asiaview.js:387 washing"},
{(const void*)w14121, "asiaplaces.js:7 shade7"},
{(const void*)w14148, "asiaplaces.js:159 function"},
{(const void*)w14155, "asiaplaces.js:166 function"},
{(const void*)w14195, "asiaplaces.js:206 function"},
{(const void*)w14255, "africaplaces.js:82 wins"},
{(const void*)f14260, "africaplaces.js:120 X"},
{(const void*)w14273, "africaplaces.js:136 bowl"},
{(const void*)w14348, "africaplaces.js:223 function"},
{(const void*)w14350, "africaplaces.js:227 clovemats"},
{(const void*)w14390, "africa.js:57 dry"},
{(const void*)w14545, "asia.js:128 function"},
{(const void*)w14579, "floridaview.js:30 baldcypress"},
{(const void*)w14771, "floridaplaces.js:41 flat8"},
{(const void*)w14882, "floridaplaces.js:240 function"},
{(const void*)w15018, "florida.js:109 function"},
{(const void*)w15040, "moonlock.js:28 function"},
{(const void*)w15175, "moontown.js:74 cloth2"},
{(const void*)w15176, "moontown.js:75 ball3"},
{(const void*)w15281, "mooncity.js:241 ground"},
{(const void*)w15463, "dreamview.js:141 stroll"},
{(const void*)w15471, "dreamview.js:154 robot"},
{(const void*)w15536, "japankit.js:47 function"},
{(const void*)w15595, "japantokyo.js:7 mod2"},
{(const void*)w15602, "japantokyo.js:21 flank2"},
{(const void*)w15683, "japanplaces.js:25 localtrain"},
{(const void*)f15684, "japanplaces.js:25 H7"},
{(const void*)f15908, "japancars.js:37 mat5"},
{(const void*)w15954, "japan.js:35 function"},
{(const void*)w15972, "japan.js:94 species"},
{(const void*)w15979, "track.js:12 constructor"},
{(const void*)w16113, "gorge.js:63 function"},
{(const void*)f16197, "rails.js:14 about2"},
{(const void*)w16198, "rails.js:15 function"},
{(const void*)w16263, "sites.js:22 at"},
{(const void*)w16294, "sites.js:64 horn"},
{(const void*)w16308, "sites.js:78 P15"},
{(const void*)w16346, "sites.js:137 function"},
{(const void*)w16458, "backs.js:8 asia"},
{(const void*)f16489, "close.js:24 ground9"},
{(const void*)w16510, "moon.js:26 narrow"},
{(const void*)w16640, "moon.js:144 street"},
{(const void*)w16650, "moon.js:152 o"},
{(const void*)w16676, "moon.js:158 molten"},
{(const void*)w16752, "moon.js:222 function"},
{(const void*)w16757, "moon.js:232 constructor"},
{(const void*)w16799, "form3.js:95 constructor"},
{(const void*)w16903, "lines.js:18 place5"},
{(const void*)w16934, "scene.js:38 quad"},
{(const void*)f17040, "scene.js:196 freeOf"},
{(const void*)f17066, "scene.js:212 W9"},
{(const void*)w17316, "sky.js:73 function"},
{(const void*)w17361, "solid.js:4 sheet5"},
{(const void*)w17397, "out.js:22 function"},
{(const void*)w17403, "out.js:29 function"},
{(const void*)w17411, "out.js:40 function"},
{(const void*)w17418, "out.js:45 function"},
{(const void*)w17581, "moonview.js:93 glows"},
{(const void*)w17694, "rear.js:37 lay4"},
{(const void*)w17724, "view.js:21 matrix"},
{(const void*)w17959, "scene.js:128 wave"},
{(const void*)w17988, "scene.js:161 plan"},
{(const void*)w17989, "scene.js:165 step"},
{(const void*)w18022, "scene.js:313 engineGoes"},
{(const void*)w18088, "scene.js:601 panelled"},
{(const void*)w18163, "crash.js:126 css8"},
{(const void*)w18267, "order.js:4 function"},
{(const void*)w18409, "link.js:40 places"},
{(const void*)w18613, "crowd.js:214 function"},
{(const void*)w18626, "crowd.js:232 function"},
{(const void*)w18687, "surroundlife.js:19 function"},
{(const void*)w18736, "surroundlife.js:70 function"},
{(const void*)w18786, "surroundlife.js:122 function"},
{(const void*)w18849, "surroundlife.js:190 function"},
{(const void*)w18951, "surround.js:85 function"},
{(const void*)w18961, "surround.js:96 function"},
{(const void*)w19089, "surround.js:238 murmur"},
{(const void*)w19118, "surround.js:288 function"},
{(const void*)w19197, "station.js:155 function"},
{(const void*)w19212, "station.js:191 ring"},
{(const void*)w19214, "station.js:199 hall"},
{(const void*)w19252, "radio.js:35 function"},
{(const void*)w19260, "radio.js:52 build"},
{(const void*)w19275, "announcer.js:29 function"},
{(const void*)w19370, "announcer.js:118 hush"},
{(const void*)w19499, "venue.js:103 stands"},
{(const void*)w19575, "board.js:9 clamp30"},
{(const void*)w19619, "roaddock.js:19 wish"},
{(const void*)w19638, "roaddock.js:64 edge"},
{(const void*)w19692, "reins.js:12 let"},
{(const void*)w19742, "jolt.js:10 force"},
{(const void*)w19749, "jolt.js:22 step"},
{(const void*)w19805, "tour.js:86 steer"},
{(const void*)w19816, "tour.js:107 event"},
{(const void*)w19984, "hello.js:56 put"},
{(const void*)w20035, "pad.js:63 function"},
{(const void*)w20130, "heat.js:98 function"},
{(const void*)w20177, "story.js:87 lines"},
{(const void*)w20296, "story.js:296 none"},
{(const void*)w20312, "story.js:326 only"},
{(const void*)w20344, "story.js:372 none"},
{(const void*)w20346, "story.js:376 tease"},
{(const void*)w20433, "roadwords.js:32 lines"},
{(const void*)w20559, "career.js:315 labour"},
{(const void*)w20567, "career.js:321 function"},
{(const void*)w20803, "career.js:643 fits"},
{(const void*)w20812, "career.js:652 weekText"},
{(const void*)w20835, "career.js:710 partsText"},
{(const void*)w20931, "career.js:1014 function"},
{(const void*)w20983, "career.js:1037 function"},
{(const void*)w21063, "careerrun.js:37 function"},
{(const void*)f21104, "careerrun.js:119 row9"},
{(const void*)w21143, "shoprudy.js:66 function"},
{(const void*)w21225, "shopmarta.js:50 function"},
{(const void*)w21240, "shopway.js:25 end"},
{(const void*)w21318, "shopollie.js:81 parked"},
{(const void*)w21418, "shopollie.js:183 at"},
{(const void*)w21453, "shophome.js:1 STORIES"},
{(const void*)w21482, "shopdrive.js:1 still"},
{(const void*)w21499, "shopdrive.js:60 function"},
{(const void*)w21603, "shophome.js:102 weeks2"},
{(const void*)w21716, "shopshed.js:80 state"},
{(const void*)w21722, "shopshed.js:85 function"},
{(const void*)w21810, "shopacts.js:166 standBack"},
{(const void*)w21874, "shoplife.js:29 function"},
{(const void*)w21889, "shoplife.js:34 function"},
{(const void*)w21909, "shoplife.js:39 function"},
{(const void*)w21935, "shoplife.js:48 at"},
{(const void*)w21966, "shopvoice.js:6 lim7"},
{(const void*)w21995, "shopsound.js:18 function"},
{(const void*)g22012, "shopsound.js:32 some2"}, {(const void*)w22012, "shopsound.js:32 some2"},
{(const void*)w22092, "shop.js:69 X"},
{(const void*)w22111, "shop.js:92 function"},
{(const void*)w22156, "shopview.js:18 function"},
{(const void*)w22167, "shopview.js:31 rooms"},
{(const void*)w22218, "shopdeal.js:54 function"},
{(const void*)w22230, "shopdeal.js:81 away"},
{(const void*)f22259, "shopbig.js:57 f3"},
{(const void*)w22366, "firstplaces.js:113 function"},
{(const void*)w22388, "firstplaces.js:142 cam"},
{(const void*)w22408, "firstevening.js:26 function"},
{(const void*)w22435, "firstevening.js:61 frame"},
{(const void*)w22649, "weekcard.js:37 function"},
{(const void*)w22693, "weekcard.js:95 function"},
{(const void*)w22696, "weekcard.js:98 live"},
{(const void*)w22891, "storyart.js:37 bunting"},
{(const void*)w22896, "storyart.js:40 thistle"},
{(const void*)w22945, "storyart.js:90 stopped"},
{(const void*)w22970, "storyart.js:99 function"},
{(const void*)w23179, "storyart.js:199 what"},
{(const void*)w23297, "storyart.js:271 frame"},
{(const void*)w23306, "storyview.js:39 hang"},
{(const void*)w23398, "roadcards.js:46 japan"},
{(const void*)w23422, "roadcards.js:62 timeboard"},
{(const void*)w23445, "roadcards.js:81 function"},
{(const void*)w23447, "roadcards.js:81 function"},
{(const void*)w23513, "careerview.js:70 function"},
{(const void*)w23519, "careerview.js:72 scene"},
{(const void*)w23532, "careerview.js:83 quiet"},
{(const void*)w23544, "careerview.js:107 function"},
{(const void*)w23600, "careerview.js:170 function"},
{(const void*)w23677, "careerview.js:256 function"},
{(const void*)w23716, "careerview.js:283 function"},
{(const void*)w23745, "main.js:40 track2"},
{(const void*)w23808, "main.js:233 press2"},
{(const void*)w23857, "main.js:282 nightOf"},
{(const void*)w23893, "main.js:306 down4"},
{(const void*)w23911, "main.js:315 function"},
{(const void*)f23988, "main.js:400 item"}, {(const void*)w23988, "main.js:400 item"},
{(const void*)w24009, "main.js:422 function"},
{(const void*)w24015, "main.js:423 function"},
{(const void*)w24204, "main.js:560 toStart"},
{(const void*)w24244, "main.js:621 function"},
{(const void*)w24250, "main.js:623 lineOf"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
