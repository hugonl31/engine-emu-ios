#include "game.hpp"
// at15 9521
double f39(double X2_7687, Value m4_7688, Value w_7651, Value side7_7655, bool front6_7669, Value q2_7659) { Globals& G = *now_; 
Value S37_7689 = ({ const Value t460 = w_7651; ({ const Value t461[] = {Value(X2_7687)}; invoke(t460, NM(141), SITE(354), t461, uint32_t(1)); }); }); double k2_7690 = (less(side7_7655, Value(0.0), 0) ? (num(({ const Value t462[] = {S37_7689}; call(G.farOf_243, undefined, t462, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t463[] = {S37_7689}; call(G.nearOf_242, undefined, t463, uint32_t(1)); }))));
return (front6_7669 ? (truthy(get(q2_7659, NM(130), SITE(355))) ? ((k2_7690 + 7.2) + (2.9 * num(m4_7688))) : Jmax((k2_7690 + 2.0), (27.4 - (3.2 * num(m4_7688))))) : ((k2_7690 + 1.5) + (4.2 * num(m4_7688))));
}
// function 10573
Value w127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_8202 = c.fn->held_()[0];  Value t_8312 = c[0]; Value q2_8313 = c[1]; 
if ((equal(Value(kindOf(q2_8313)), TX(104)) && (equal(q2_8313, TX(105)) || less(element(({ const Value t1246[] = {q2_8313}; call(G.colourOf_413, undefined, t1246, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t1247 = G.SOFT_411; ({ const Value t1248[] = {self}; invoke(t1247, NM(247), SITE(845), t1248, uint32_t(1)); }); });
}
(void)({ const Value t1249 = stop2_8202; ({ const Value t1250[] = {self, t_8312, q2_8313}; invoke(t1249, NM(241), SITE(846), t1250, uint32_t(3)); }); });
return undefined;
}
// done 11324
Value f171() { Globals& G = *now_; 
if (!truthy(G.c_436)) {
return Value(0.0);
}
if (equal(get(G.c_436, NM(327), SITE(1267)), Value(true))) {
{
(void)(G.n_443 = ({ const Value t1925 = global(NM(331), SITE(1268)); ({ const Value t1926[] = {G.c_436}; invoke(t1925, NM(75), SITE(1269), t1926, uint32_t(1)); }); }));
(void)(G.c_436 = null);
return G.n_443;
}
}
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
for (Walk t1927(G.NAMES_435); t1927.next();) { Value k_8664 = t1927.now();
(void)eraseAt(G.c_436, k_8664);
}
(void)(G.c_436 = null);
return G.n_443;
}
// waves 11599
Value w177(const Call& c) { Globals& G = *now_; (void)c;     Value K_8697 = c[0]; const Value t1986 = c[1]; needObject(t1986); Value H6_8698 = get(t1986, NM(215), SITE(1324)); Value z0_8699 = get(t1986, NM(134), SITE(1325)); Value z1_8700 = get(t1986, NM(343), SITE(1326)); Value t1987 = get(t1986, NM(49), SITE(1327)); if (t1987.undef()) t1987 = Value(0.0); Value id_8701 = t1987; Value t1988 = get(t1986, NM(65), SITE(1328)); if (t1988.undef()) t1988 = ({ const Value t1989[] = {K_8697}; call(G.roughOf_483, undefined, t1989, uint32_t(1)); }); Value rough_8702 = t1988; Value t1990 = get(t1986, NM(306), SITE(1329)); if (t1990.undef()) t1990 = listed({Value(150.0), Value(176.0), Value(186.0)}); Value tint4_8703 = t1990; Value t1991 = get(t1986, NM(120), SITE(1330)); if (t1991.undef()) t1991 = Value(1.0); Value a2_8704 = t1991; 
const Value t1992 = K_8697; needObject(t1992); Value c2_8705 = get(t1992, NM(154), SITE(1331)); Value css12_8706 = get(t1992, NM(248), SITE(1332)); Value mixc17_8707 = get(t1992, NM(249), SITE(1333)); Value L3_8708 = get(t1992, NM(186), SITE(1334)); Value PX_8709 = get(t1992, NM(311), SITE(1335)); Value PY_8710 = get(t1992, NM(312), SITE(1336)); Value box10_8711 = get(t1992, NM(107), SITE(1337)); Value right_8712 = get(t1992, NM(315), SITE(1338)); Value s2_8713 = get(t1992, NM(77), SITE(1339)); Value f3_8714 = get(t1992, NM(196), SITE(1340)); Value dz_8715 = get(t1992, NM(300), SITE(1341)); Value time_8716 = get(t1992, NM(148), SITE(1342)); Value here3_8717 = get(t1992, NM(145), SITE(1343)); Value y02_8718 = ({ const Value t1993[] = {H6_8698, z1_8700}; call(PY_8710, undefined, t1993, uint32_t(2)); }); Value y12_8719 = ({ const Value t1994[] = {H6_8698, z0_8699}; call(PY_8710, undefined, t1994, uint32_t(2)); }); double tall2_8720 = (num(y12_8719) - num(y02_8718));
if ((tall2_8720 < 1.5)) {
return undefined;
}
const Value t1995 = f174(K_8697); needObject(t1995); Value S37_8721 = get(t1995, NM(77), SITE(1344)); Value M7_8722 = get(t1995, NM(250), SITE(1345)); double wind_8723 = ((-num(({ const Value t1996 = get(here3_8717, NM(288), SITE(1346)); truthy(t1996) ? t1996 : Value(0.0); }))) * 0.22); Value gone2_8724 = f176(K_8697); Value light5_8725 = ({ const Value t1997[] = {({ const Value t1998[] = {get(L3_8708, NM(289), SITE(1347)), get(L3_8708, NM(48), SITE(1348)), Value(0.3)}; call(mixc17_8707, undefined, t1998, uint32_t(3)); }), G.WHITE3_479, Value((0.22 + (0.22 * num(get(L3_8708, NM(278), SITE(1349))))))}; call(mixc17_8707, undefined, t1997, uint32_t(3)); }); Value dark5_8726 = ({ const Value t1999[] = {({ const Value t2000[] = {get(L3_8708, NM(13), SITE(1350)), ({ const Value t2001 = L3_8708; ({ const Value t2002[] = {tint4_8703}; invoke(t2001, NM(282), SITE(1351), t2002, uint32_t(1)); }); }), Value(0.3)}; call(mixc17_8707, undefined, t2000, uint32_t(3)); }), G.BLACK3_480, Value(0.34)}; call(mixc17_8707, undefined, t1999, uint32_t(3)); }); double calm2_8727 = (1.0 - num(rough_8702)); Value D10_8728 = Value(array()); Value W9_8729 = Value(array()); Value G17_8730 = Value(array()); Value C6_8731 = Value(array()); double many4_8732 = (0.42 + (0.5 * num(rough_8702)));
{ double i_8734 = std::ceil(({ double t2004 = std::log((num(z0_8699) / G.AT0_486)); (t2004 / std::log(G.ROW_485)); })); double i1_8735 = std::floor(({ double t2005 = std::log((num(z1_8700) / G.AT0_486)); (t2005 / std::log(G.ROW_485)); }));
for (; (i_8734 <= i1_8735); (i_8734 = (i_8734 + 1.0))) {
{
double lev_8736 = 0.0;
while (((lev_8736 < 7.0) && !truthy(double(i32(({ double t2006 = i_8734; double(i32(t2006) >> (u32(lev_8736) & 31)); })) & i32(1.0))))) {
(lev_8736 = (lev_8736 + 1.0));
}
double z_8737 = ({ double t2008 = G.AT0_486; (t2008 * ({ double t2007 = G.ROW_485; Jpow(t2007, i_8734); })); }); Value y_8738 = ({ const Value t2009[] = {H6_8698, Value(z_8737)}; call(PY_8710, undefined, t2009, uint32_t(2)); }); double room8_8739 = ({ double t2011 = (num(({ const Value t2010[] = {H6_8698, Value((z_8737 / G.ROW_485))}; call(PY_8710, undefined, t2010, uint32_t(2)); })) - num(y_8738)); (t2011 * Jpow(2.0, lev_8736)); }); Value show4_8740 = ({ const Value t2012[] = {Value(((room8_8739 - 1.3) / 1.3))}; call(G.clamp4_224, undefined, t2012, uint32_t(1)); });
if (less(show4_8740, Value(0.05), 0)) {
continue;
}
double m3_8741 = (num(f3_8714) / num(add(Value(z_8737), dz_8715))); double gap3_8742 = Jmax(9.0, (z_8737 * (0.1 + (0.16 * num(({ const Value t2013[] = {id_8701, Value(3102.0), Value(i_8734)}; call(G.hash_228, undefined, t2013, uint32_t(3)); })))))); double sh3_8743 = (num(gone2_8724) * (0.7 + (0.6 * num(({ const Value t2014[] = {id_8701, Value(3103.0), Value(i_8734)}; call(G.hash_228, undefined, t2014, uint32_t(3)); }))))); double a0_8744 = (std::floor((((num(s2_8713) - (({ Value t2016 = ({ const Value t2015[] = {s2_8713, Value(z_8737)}; call(PX_8709, undefined, t2015, uint32_t(2)); }); (num(t2016) - num(get(box10_8711, NM(7), SITE(1352)))); }) / m3_8741)) - sh3_8743) / gap3_8742)) - 1.0); double b0_8745 = (std::ceil(((num(add(s2_8713, Value(((num(right_8712) - num(({ const Value t2017[] = {s2_8713, Value(z_8737)}; call(PX_8709, undefined, t2017, uint32_t(2)); }))) / m3_8741)))) - sh3_8743) / gap3_8742)) + 1.0);
if (((b0_8745 - a0_8744) > 90.0)) {
continue;
}
{ double j_8746 = a0_8744;
for (; (j_8746 <= b0_8745); (j_8746 = (j_8746 + 1.0))) {
{
Value r_8747 = ({ const Value t2019[] = {add(id_8701, Value(i_8734)), Value(3104.0), Value(j_8746)}; call(G.hash_228, undefined, t2019, uint32_t(3)); });
if (less(r_8747, Value(many4_8732), 1)) {
continue;
}
double big3_8748 = (num(show4_8740) * num(({ const Value t2020[] = {Value((((many4_8732 - num(r_8747)) / 0.05) + 0.2))}; call(G.clamp4_224, undefined, t2020, uint32_t(1)); }))); double X_8749 = ((({ double t2022 = j_8746; (t2022 + (0.8 * num(({ const Value t2021[] = {add(id_8701, Value(i_8734)), Value(3105.0), Value(j_8746)}; call(G.hash_228, undefined, t2021, uint32_t(3)); })))); }) * gap3_8742) + sh3_8743); Value x_8750 = ({ const Value t2023[] = {Value(X_8749), Value(z_8737)}; call(PX_8709, undefined, t2023, uint32_t(2)); }); double wl_8751 = (Jmax(2.5, (((1.2 + (3.4 * num(({ const Value t2024[] = {add(id_8701, Value(i_8734)), Value(3106.0), Value(j_8746)}; call(G.hash_228, undefined, t2024, uint32_t(3)); })))) + (5.0 * calm2_8727)) * Jmin((m3_8741 * 1.4), 6.0))) * (0.3 + (0.7 * big3_8748))); double bob_8752 = ({ double t2027 = (num(rough_8702) * 0.5); (t2027 * std::sin(({ double t2026 = ({ double t2025 = (num(time_8716) * num(add(Value(1.1), r_8747))); (t2025 + (j_8746 * 2.1)); }); (t2026 + i_8734); }))); }); double th2_8753 = (Jmax(0.7, Jmin(2.4, (m3_8741 * (0.1 + (0.22 * num(rough_8702)))))) * big3_8748); double px3_8754 = ({ Value t2030 = element(S37_8721, 1.0); (num(t2030) * std::exp((-Jpow(({ double t2029 = (num(x_8750) - num(element(S37_8721, 0.0))); (t2029 / ({ double t2028 = (10.0 + ((num(y_8738) - num(y02_8718)) * 0.7)); (t2028 + (26.0 * num(rough_8702))); })); }), 2.0)))); }); double pm_8755 = ({ Value t2033 = element(M7_8722, 1.0); (num(t2033) * std::exp((-Jpow(({ double t2032 = (num(x_8750) - num(element(M7_8722, 0.0))); (t2032 / ({ double t2031 = (9.0 + ((num(y_8738) - num(y02_8718)) * 0.6)); (t2031 + (18.0 * num(rough_8702))); })); }), 2.0)))); }); double g_8756 = Jmax(px3_8754, pm_8755);
if ((g_8756 > 0.06)) {
(void)({ const Value t2034 = G17_8730; ({ const Value t2035[] = {listed({Value((num(x_8750) - (wl_8751 / 2.0))), add(y_8738, Value(bob_8752)), Value(wl_8751), Value(th2_8753), Value(g_8756), Value((px3_8754 > pm_8755))})}; invoke(t2034, NM(2), SITE(1353), t2035, uint32_t(1)); }); });
} else {
(void)({ const Value t2036 = ((Jmod((num(r_8747) * 97.0), 1.0) < 0.5) ? D10_8728 : W9_8729); ({ const Value t2037[] = {listed({Value((num(x_8750) - (wl_8751 / 2.0))), add(y_8738, Value(bob_8752)), Value(wl_8751), Value(th2_8753)})}; invoke(t2036, NM(2), SITE(1354), t2037, uint32_t(1)); }); });
}
if ((less(rough_8702, Value(0.62), 1) && (z_8737 < 2600.0))) {
{
double k_8757 = Jmod(({ double t2039 = (num(time_8716) * 0.35); (t2039 + (num(({ const Value t2038[] = {add(id_8701, Value(i_8734)), Value(3107.0), Value(j_8746)}; call(G.hash_228, undefined, t2038, uint32_t(3)); })) * 7.0)); }), 1.0);
if (({ Value t2043 = ({ const Value t2040[] = {add(id_8701, Value(i_8734)), Value(3108.0), Value(j_8746), Value(std::floor(({ double t2042 = (num(time_8716) * 0.35); (t2042 + (num(({ const Value t2041[] = {add(id_8701, Value(i_8734)), Value(3107.0), Value(j_8746)}; call(G.hash_228, undefined, t2041, uint32_t(3)); })) * 7.0)); })))}; call(G.hash_228, undefined, t2040, uint32_t(4)); }); less(t2043, Value(((num(rough_8702) - 0.6) * 1.1)), 0); })) {
(void)({ const Value t2044 = C6_8731; ({ const Value t2045[] = {listed({add(x_8750, Value(((wind_8723 * k_8757) * m3_8741))), Value((num(y_8738) - 0.5)), Value(Jmax(2.0, ((wl_8751 * 0.5) * std::sin((k_8757 * M_PI))))), Value(Jmax(1.0, (th2_8753 * 1.1)))})}; invoke(t2044, NM(2), SITE(1355), t2045, uint32_t(1)); }); });
}
}
}
}
} }
}
} }

(void)f178(D10_8728, dark5_8726, (num(a2_8704) * (0.1 + (0.28 * num(rough_8702)))), c2_8705, css12_8706);
(void)f178(W9_8729, light5_8725, ({ double t2046 = (num(a2_8704) * (0.14 + (0.2 * num(rough_8702)))); (t2046 * (0.35 + (0.65 * num(get(L3_8708, NM(278), SITE(1356)))))); }), c2_8705, css12_8706);
for (Walk t2047(listed({Value(true), Value(false)})); t2047.next();) { Value sun_8765 = t2047.now();
for (Walk t2048(listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(1.0)})})); t2048.next();) { const Value t2049 = listOf(t2048.now()); Value lo_8766 = element(t2049, 0.0); Value hi_8767 = element(t2049, 1.0);
(void)({ Value t2054 = ({ const Value t2050 = G17_8730; ({ const Value t2051[] = {Value(function(w179, "", 1, {sun_8765, lo_8766, hi_8767}, 2))}; invoke(t2050, NM(52), SITE(1357), t2051, uint32_t(1)); }); }); Value t2055 = (truthy(sun_8765) ? ({ const Value t2052[] = {get(L3_8708, NM(246), SITE(1358)), G.WHITE3_479, Value(0.25)}; call(mixc17_8707, undefined, t2052, uint32_t(3)); }) : ({ const Value t2053[] = {get(L3_8708, NM(48), SITE(1359)), listed({Value(226.0), Value(234.0), Value(240.0)}), Value(0.6)}; call(mixc17_8707, undefined, t2053, uint32_t(3)); })); f178(t2054, t2055, (num(a2_8704) * (less(lo_8766, Value(0.1), 0) ? 0.35 : 0.8)), c2_8705, css12_8706); });
}
}
(void)({ Value t2057 = ({ const Value t2056[] = {get(L3_8708, NM(78), SITE(1360)), G.WHITE3_479, Value((0.25 + (0.7 * num(get(L3_8708, NM(278), SITE(1361))))))}; call(mixc17_8707, undefined, t2056, uint32_t(3)); }); f178(C6_8731, t2057, (num(a2_8704) * 0.85), c2_8705, css12_8706); });
return undefined;
}
// function 12310
Value w206(const Call& c) { (void)c;     Value R4_9033 = c[0]; 
return Value((truthy(get(R4_9033, NM(63), SITE(1712))) ? 1.0 : 0.0));
}
// rise 15775
double f263(double X_9502, double A3_9493, Value g_9460, Value B13_9494, Value sd_9495) { Globals& G = *now_; 
return ({ double t3740 = ({ Value t3736 = ({ const Value t3734[] = {Value(X_9502), Value(A3_9493), add(get(g_9460, NM(77), SITE(2440)), Value(10.0))}; call(G.ease_227, undefined, t3734, uint32_t(3)); }); (num(t3736) * (1.0 - num(({ const Value t3735[] = {Value(X_9502), Value((num(get(g_9460, NM(75), SITE(2441))) - 10.0)), B13_9494}; call(G.ease_227, undefined, t3735, uint32_t(3)); })))); }); (t3740 * ({ double t3739 = (12.0 + (3.4 * num(({ const Value t3737[] = {sd_9495, Value(850.0), Value((X_9502 / 60.0))}; call(G.noise_229, undefined, t3737, uint32_t(3)); })))); (t3739 + (1.1 * num(({ const Value t3738[] = {sd_9495, Value(851.0), Value((X_9502 / 13.0))}; call(G.noise_229, undefined, t3738, uint32_t(3)); })))); })); });
}
// heartIn 17936
Value f300(Value K_9787, Value t_9788) { Globals& G = *now_; 
for (Walk t4362(({ const Value t4363[] = {get(K_9787, NM(144), SITE(2767)), t_9788}; call(G.heartsOf_721, undefined, t4363, uint32_t(2)); })); t4362.next();) { Value q2_9789 = t4362.now();
{
double m3_9790 = ({ Value t4365 = get(K_9787, NM(196), SITE(2768)); (num(t4365) / num(({ Value t4364 = get(q2_9789, NM(133), SITE(2769)); add(t4364, get(K_9787, NM(300), SITE(2770))); }))); }); Value x_9791 = ({ const Value t4366 = K_9787; ({ const Value t4367[] = {get(q2_9789, NM(77), SITE(2771)), get(q2_9789, NM(133), SITE(2772))}; invoke(t4366, NM(311), SITE(2773), t4367, uint32_t(2)); }); }); double w_9792 = ((num(get(({ Value t4368 = G.CHURCH_526; element(t4368, get(q2_9789, NM(56), SITE(2774))); }), NM(4), SITE(2775))) / 2.0) * m3_9790);
if ((({ double t4369 = (num(x_9791) - w_9792); less(Value(t4369), add(get(K_9787, NM(315), SITE(2776)), Value(40.0)), 0); }) && ({ Value t4370 = add(x_9791, Value(w_9792)); less(t4370, Value(((num(get(get(K_9787, NM(107), SITE(2777)), NM(7), SITE(2778))) - 40.0) - (24.0 * m3_9790))), 1); }))) {
(void)f301(K_9787, q2_9789, made(SHAPE(42), {x_9791, add(({ const Value t4371 = K_9787; ({ const Value t4372[] = {({ const Value t4373 = get(K_9787, NM(78), SITE(2779)); ({ const Value t4374[] = {Value((num(get(q2_9789, NM(77), SITE(2780))) - 10.0)), get(q2_9789, NM(133), SITE(2781))}; invoke(t4373, NM(53), SITE(2782), t4374, uint32_t(2)); }); }), get(q2_9789, NM(133), SITE(2783))}; invoke(t4371, NM(312), SITE(2784), t4372, uint32_t(2)); }); }), Value(1.0)), Value(m3_9790)}));
}
}
}
return undefined;
}
// function 20139
Value w356(const Call& c) { (void)c;   const Value high4_9952 = c.fn->held_()[0]; const Value e_10172 = c.fn->held_()[1]; const Value humps_9950 = c.fn->held_()[2]; const double m3_9941 = num(c.fn->held_()[3]); const Value X_9939 = c.fn->held_()[4]; const Value E2_9947 = c.fn->held_()[5]; const Value H6_9945 = c.fn->held_()[6]; const Value G17_9946 = c.fn->held_()[7];  Value u_10174 = c[0]; 
return Value(std::fabs(num(element(f326(add(e_10172, u_10174), humps_9950, m3_9941, X_9939, E2_9947, H6_9945, G17_9946), 1.0))));
}
// at15 20363
Value f373(Value s2_10226, Value t_10227, Box* find2_9893, Box* sky2_9908, Box* windAt_9911, Box* land2_9855, Box* self2_9919, Box* here3_9892, Box* seed2_9853, Box* of3_9907, Box* day0_9861, Box* journeys9_9863, Box* JOURNEYS_9857, Box* N8_9871, Box* chapters_9865, Box* build9_9889, Box* blend4_9897, Box* REG_9856, Box* EDGE6_9896) { Globals& G = *now_; if (missing(t_10227)) t_10227 = Value(12.0); 
Value c2_10228 = f417(s2_10226, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889); double x_10229 = (num(s2_10226) - num(get(c2_10228, NM(123), SITE(3292)))); const Value t5191 = listOf(({ const Value t5189 = c2_10228; ({ const Value t5190[] = {Value(x_10229)}; invoke(t5189, NM(444), SITE(3293), t5190, uint32_t(1)); }); })); Value h4_10230 = element(t5191, 0.0); Value g_10231 = element(t5191, 1.0); Value bend22_10232 = element(t5191, 2.0); const Value t5194 = listOf(({ const Value t5192 = c2_10228; ({ const Value t5193[] = {Value(x_10229)}; invoke(t5192, NM(454), SITE(3294), t5193, uint32_t(1)); }); })); Value k_10233 = element(t5194, 0.0); Value psi_10234 = element(t5194, 1.0); Value w_10235 = f433(s2_10226, t_10227, seed2_9853, of3_9907, day0_9861, blend4_9897, REG_9856, find2_9893, EDGE6_9896, here3_9892, journeys9_9863, JOURNEYS_9857, N8_9871, chapters_9865, build9_9889); double T5_10236 = f437(s2_10226, h4_10230, t_10227, w_10235, day0_9861, of3_9907, land2_9855, blend4_9897, REG_9856, find2_9893, EDGE6_9896, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889); double p_10237 = f441(h4_10230); const Value t5195 = listOf(f442(s2_10226, t_10227, of3_9907, seed2_9853, blend4_9897, REG_9856, find2_9893, EDGE6_9896, here3_9892, journeys9_9863, JOURNEYS_9857, N8_9871, chapters_9865, build9_9889)); Value w10_10238 = element(t5195, 0.0); Value dir_10239 = element(t5195, 1.0); Value tun_10240 = f444(c2_10228, TX(47), s2_10226); Value top3_10241 = f418(get(c2_10228, NM(481), SITE(3295)), x_10229); bool snow2_10242 = (less(get(w_10235, NM(128), SITE(3296)), Value(0.0), 1) && (T5_10236 < 1.2));
Value o_10243 = made(SHAPE(69), {s2_10226, h4_10230, g_10231, bend22_10232, k_10233, psi_10234, get(c2_10228, NM(114), SITE(3297)), get(get(c2_10228, NM(115), SITE(3298)), NM(64), SITE(3299)), get(c2_10228, NM(429), SITE(3300)), get(f418(get(c2_10228, NM(491), SITE(3301)), x_10229), NM(182), SITE(3302)), (truthy(tun_10240) ? TX(29) : get(top3_10241, NM(64), SITE(3303))), ((!truthy(tun_10240) && equal(get(top3_10241, NM(66), SITE(3306)), TX(32))) ? Value((Jround((num(({ Value t5196 = get(c2_10228, NM(123), SITE(3304)); add(t5196, get(top3_10241, NM(7), SITE(3305))); })) / 10.0)) * 10.0)) : ({ 0.0; undefined; })), (truthy(tun_10240) ? TX(29) : ({ const Value t5197 = get(top3_10241, NM(66), SITE(3307)); truthy(t5197) ? t5197 : (equal(get(top3_10241, NM(64), SITE(3308)), TX(217)) ? TX(28) : TX(29)); })), get(top3_10241, NM(65), SITE(3309)), tun_10240, f444(c2_10228, TX(48), s2_10226), f444(c2_10228, TX(60), s2_10226), f444(c2_10228, TX(56), s2_10226), Value(T5_10236), Value(p_10237), Value((p_10237 / (287.05 * (T5_10236 + 273.15)))), (truthy(tun_10240) ? Value(0.0) : get(w_10235, NM(508), SITE(3310))), (truthy(tun_10240) ? Value(0.0) : get(w_10235, NM(128), SITE(3311))), Value(snow2_10242), get(w_10235, NM(201), SITE(3312)), get(w_10235, NM(382), SITE(3313)), Value((truthy(tun_10240) ? 0.0 : ({ double t5199 = ((-num(w10_10238)) * 0.72); (t5199 * std::cos(({ double t5198 = (num(dir_10239) - num(psi_10234)); (t5198 + G.PI2_759); }))); }))), w10_10238, (snow2_10242 ? ({ const Value t5200[] = {Value(9000.0), Value(2600.0), get(w_10235, NM(128), SITE(3314))}; call(G.mix3_225, undefined, t5200, uint32_t(3)); }) : ({ const Value t5201[] = {Value((42000.0 * std::exp(({ double t5203 = ((-2.6) * num(get(w_10235, NM(382), SITE(3315)))); (t5203 * num(({ const Value t5202 = get(land2_9855->v, NM(509), SITE(3316)); !t5202.none() ? t5202 : Value(1.0); }))); })))), Value((6500.0 - (3000.0 * num(get(w_10235, NM(382), SITE(3317)))))), get(w_10235, NM(128), SITE(3318))}; call(G.mix3_225, undefined, t5201, uint32_t(3)); }))});
if (truthy(get(self2_9919->v, NM(510), SITE(3319)))) {
{
(void)({ const Value t5204 = get(w_10235, NM(128), SITE(3320)); set(o_10243, NM(511), t5204, SITE(3321)); t5204; });
(void)({ const Value t5205 = get(w_10235, NM(508), SITE(3322)); set(o_10243, NM(512), t5205, SITE(3323)); t5205; });
(void)({ const Value t5206 = self2_9919->v; ({ const Value t5207[] = {o_10243, s2_10226, t_10227}; invoke(t5206, NM(510), SITE(3324), t5207, uint32_t(3)); }); });
}
}
(void)({ Value t5209; t5209 = ({ const Value t5210 = land2_9855->v; const Value t5211 = get(t5210, NM(513), SITE(3325)); if (t5211.none()) goto L5208; ({ const Value t5212[] = {o_10243, self2_9919->v, s2_10226, t_10227}; call(t5211, t5210, t5212, uint32_t(4)); }); }); L5208: t5209; });
return o_10243;
}
Value w373(const Call& c) { (void)c; Box* find2_9893 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* sky2_9908 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* windAt_9911 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land2_9855 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* self2_9919 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_9892 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* of3_9907 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* day0_9861 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* N8_9871 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* chapters_9865 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* build9_9889 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* blend4_9897 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* EDGE6_9896 = reinterpret_cast<Box*>(c.fn->held_()[16].b); return Value(f373(c[0], c[1], find2_9893, sky2_9908, windAt_9911, land2_9855, self2_9919, here3_9892, seed2_9853, of3_9907, day0_9861, journeys9_9863, JOURNEYS_9857, N8_9871, chapters_9865, build9_9889, blend4_9897, REG_9856, EDGE6_9896)); }
// gascan 26915
Value w605(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value area5_11545 = c.fn->held_()[3]; const Value line8_11543 = c.fn->held_()[4]; const Value c2_11539 = c.fn->held_()[5]; const Value w_11540 = c.fn->held_()[6];   
(void)({ double t8333 = (num(x_11550) - 0.14); double t8334 = (num(y_11551) - 0.34); f579(Value(t8333), Value(t8334), 0.3, 0.3, ({ const Value t8332[] = {TX(407)}; call(tint4_11542, undefined, t8332, uint32_t(1)); }), undefined, area5_11545); });
(void)f580(listed({listed({Value((num(x_11550) - 0.06)), Value((num(y_11551) - 0.04))}), listed({add(x_11550, Value(0.04)), Value((num(y_11551) - 0.04))})}), 0.03, undefined, line8_11543, c2_11539, w_11540);
return undefined;
}
// umbrella 26960
Value w615(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value S37_11547 = c.fn->held_()[2]; const Value tint4_11542 = c.fn->held_()[3]; const Value line8_11543 = c.fn->held_()[4]; const Value c2_11539 = c.fn->held_()[5]; const Value w_11540 = c.fn->held_()[6];   
return ({ Value t8378 = listed({listed({x_11550, Value((num(y_11551) - 0.06))}), listed({add(element(S37_11547, 0.0), Value(0.04)), add(element(S37_11547, 1.0), Value(0.8))})}); f580(t8378, 0.025, ({ const Value t8377[] = {TX(85)}; call(tint4_11542, undefined, t8377, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
}
// flute 27090
Value w651(const Call& c) { (void)c;   const Value S37_11547 = c.fn->held_()[0]; const Value tint4_11542 = c.fn->held_()[1]; const Value line8_11543 = c.fn->held_()[2]; const Value c2_11539 = c.fn->held_()[3]; const Value w_11540 = c.fn->held_()[4];   
return ({ Value t8533 = listed({listed({add(element(S37_11547, 0.0), Value(0.13)), add(element(S37_11547, 1.0), Value(0.17))}), listed({add(element(S37_11547, 0.0), Value(0.55)), add(element(S37_11547, 1.0), Value(0.02))})}); f580(t8533, 0.025, ({ const Value t8532[] = {TX(459)}; call(tint4_11542, undefined, t8532, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
}
// jerry 27178
Value w674(const Call& c) { (void)c;   const Value S37_11547 = c.fn->held_()[0]; const Value tint4_11542 = c.fn->held_()[1]; const Value area5_11545 = c.fn->held_()[2];   
(void)({ double t8649 = (num(element(S37_11547, 0.0)) - 0.16); Value t8650 = add(element(S37_11547, 1.0), Value(0.33)); f579(Value(t8649), t8650, 0.36, 0.36, ({ const Value t8648[] = {TX(480)}; call(tint4_11542, undefined, t8648, uint32_t(1)); }), undefined, area5_11545); });
return undefined;
}
// eyeAt 28189
Value w714(const Call& c) { Globals& G = *now_; (void)c;   const bool near13_11647 = truthy(c.fn->held_()[0]); const double px3_11641 = num(c.fn->held_()[1]); const bool blink2_11664 = truthy(c.fn->held_()[2]); Box* c2_11631 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink_11658 = c.fn->held_()[4]; const Value hcol_11657 = c.fn->held_()[5]; const Value iris_11944 = c.fn->held_()[6]; const Value q2_11637 = c.fn->held_()[7];  Value X_11948 = c[0]; Value Y_11949 = c[1]; Value r_11950 = c[2]; 
if ((!near13_11647 && (px3_11641 < 20.0))) {
return undefined;
}
if (blink2_11664) {
{
(void)({ const Value t10032 = c2_11631->v; invoke(t10032, NM(174), SITE(6643), nullptr, uint32_t(0)); });
(void)({ const Value t10033 = c2_11631->v; ({ const Value t10034[] = {Value((num(X_11948) - num(r_11950))), Y_11949}; invoke(t10033, NM(181), SITE(6644), t10034, uint32_t(2)); }); });
(void)({ const Value t10035 = c2_11631->v; ({ const Value t10036[] = {add(X_11948, r_11950), Value((num(Y_11949) - (num(r_11950) * 0.2)))}; invoke(t10035, NM(180), SITE(6645), t10036, uint32_t(2)); }); });
(void)({ const Value t10037 = ink_11658; set(c2_11631->v, NM(173), t10037, SITE(6646)); t10037; });
(void)({ Value t10039 = c2_11631->v; ({ const double t10038 = (num(r_11950) * 0.5); set(t10039, NM(177), Value(t10038), SITE(6647)); t10038; }); });
(void)({ const Value t10040 = c2_11631->v; invoke(t10040, NM(178), SITE(6648), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t10041 = c2_11631->v; invoke(t10041, NM(174), SITE(6649), nullptr, uint32_t(0)); });
(void)({ const Value t10042 = c2_11631->v; ({ const Value t10043[] = {X_11948, Y_11949, Value((num(r_11950) * 1.18)), Value(0.0), Value(G.TAU16_1025)}; invoke(t10042, NM(190), SITE(6650), t10043, uint32_t(5)); }); });
(void)({ Value t10046 = c2_11631->v; ({ const Value t10045 = ({ const Value t10044[] = {hcol_11657, TX(512), Value(0.5)}; call(G.blend3_1040, undefined, t10044, uint32_t(3)); }); set(t10046, NM(25), t10045, SITE(6651)); t10045; }); });
(void)({ const Value t10047 = c2_11631->v; invoke(t10047, NM(176), SITE(6652), nullptr, uint32_t(0)); });
(void)({ const Value t10048 = c2_11631->v; invoke(t10048, NM(174), SITE(6653), nullptr, uint32_t(0)); });
(void)({ const Value t10049 = c2_11631->v; ({ const Value t10050[] = {X_11948, Y_11949, r_11950, Value(0.0), Value(G.TAU16_1025)}; invoke(t10049, NM(190), SITE(6654), t10050, uint32_t(5)); }); });
(void)({ const Value t10051 = iris_11944; set(c2_11631->v, NM(25), t10051, SITE(6655)); t10051; });
(void)({ const Value t10052 = c2_11631->v; invoke(t10052, NM(176), SITE(6656), nullptr, uint32_t(0)); });
(void)({ const Value t10053 = c2_11631->v; invoke(t10053, NM(174), SITE(6657), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10055 = ({ const Value t10054 = get(q2_11637, NM(159), SITE(6658)); !truthy(t10054) ? t10054 : Value(!truthy(get(q2_11637, NM(816), SITE(6659)))); }); truthy(t10055) ? t10055 : get(q2_11637, NM(831), SITE(6660)); }))) {
(void)({ const Value t10056 = c2_11631->v; ({ const Value t10057[] = {X_11948, Y_11949, Value((truthy(get(q2_11637, NM(831), SITE(6661))) ? (num(r_11950) * 0.34) : (num(r_11950) * 0.75))), Value((truthy(get(q2_11637, NM(831), SITE(6662))) ? (num(r_11950) * 0.85) : (num(r_11950) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU16_1025)}; invoke(t10056, NM(175), SITE(6663), t10057, uint32_t(7)); }); });
} else {
(void)({ const Value t10058 = c2_11631->v; ({ const Value t10059[] = {X_11948, Y_11949, Value((num(r_11950) * 0.74)), Value(0.0), Value(G.TAU16_1025)}; invoke(t10058, NM(190), SITE(6664), t10059, uint32_t(5)); }); });
}
(void)({ const Value t10060 = TX(512); set(c2_11631->v, NM(25), t10060, SITE(6665)); t10060; });
(void)({ const Value t10061 = c2_11631->v; invoke(t10061, NM(176), SITE(6666), nullptr, uint32_t(0)); });
if ((px3_11641 > 34.0)) {
{
(void)({ const Value t10062 = c2_11631->v; invoke(t10062, NM(174), SITE(6667), nullptr, uint32_t(0)); });
(void)({ const Value t10063 = c2_11631->v; ({ const Value t10064[] = {add(X_11948, Value((num(r_11950) * 0.3))), add(Y_11949, Value((num(r_11950) * 0.4))), Value((num(r_11950) * 0.28)), Value(0.0), Value(G.TAU16_1025)}; invoke(t10063, NM(190), SITE(6668), t10064, uint32_t(5)); }); });
(void)({ const Value t10065 = TX(568); set(c2_11631->v, NM(25), t10065, SITE(6669)); t10065; });
(void)({ const Value t10066 = c2_11631->v; invoke(t10066, NM(176), SITE(6670), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 29157
Value w734(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_12170 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_12175 = num(c.fn->held_()[1]);  Value col_12190 = c[0]; Value w_12191 = c[1]; 
(void)({ const Value t11007 = col_12190; set(c2_12170->v, NM(173), t11007, SITE(7196)); t11007; });
(void)({ Value t11010 = c2_12170->v; ({ const Value t11009 = ({ const Value t11008[] = {w_12191, Value((0.6 / m3_12175))}; call(G.max4_1080, undefined, t11008, uint32_t(2)); }); set(t11010, NM(177), t11009, SITE(7197)); t11009; }); });
(void)({ const Value t11011 = c2_12170->v; invoke(t11011, NM(178), SITE(7198), nullptr, uint32_t(0)); });
return undefined;
}
// function 29709
Value w755(const Call& c) { (void)c;   const double air_12396 = num(c.fn->held_()[0]);  Value p_12409 = c[0]; 
return listed({element(p_12409, 0.0), add(element(p_12409, 1.0), Value(air_12396))});
}
// function 31220
Value w814(const Call& c) { (void)c;   const Value x_12852 = c.fn->held_()[0]; const double w_12854 = num(c.fn->held_()[1]);  Value y_12855 = c[0]; 
return listed({listed({x_12852, y_12855}), listed({add(x_12852, Value(w_12854)), y_12855})});
}
// function 32804
Value w921(const Call& c) { (void)c;   const Value css12_13398 = c.fn->held_()[0]; const Value n3_13404 = c.fn->held_()[1];  Value t14165 = c[0]; if (t14165.undef()) t14165 = Value(1.0); Value a2_13405 = t14165; 
return ({ const Value t14166[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_13404))) * num(a2_13405)))}; call(css12_13398, undefined, t14166, uint32_t(2)); });
}
// function 33380
Value w961(const Call& c) { (void)c;   const Value l_13591 = c.fn->held_()[0];  Value a2_13594 = c[0]; Value i_13595 = c[1]; 
return Value(({ const double t15030 = (less(i_13595, Value((num(lengthOf(l_13591, SITE(9664))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_13594, NM(139), Value(t15030), SITE(9665)); t15030; }));
}
// function 33428
Value w970(const Call& c) { (void)c;     Value a2_13619 = c[0]; 
return Value(({ const double t15126 = (-1.0); set(a2_13619, NM(139), Value(t15126), SITE(9731)); t15126; }));
}
// function 33447
static Sleeper g975(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13623 = c[0]; 
Value o_13624 = ({ const Value t15138 = S37_13623; ({ const Value t15139[] = {TX(715), ({ const Value t15140 = S37_13623; ({ const Value t15141[] = {TX(12), TX(9)}; invoke(t15140, NM(946), SITE(9740), t15141, uint32_t(2)); }); })}; invoke(t15138, NM(947), SITE(9741), t15139, uint32_t(2)); }); }); Value d_13625 = ({ const Value t15142 = S37_13623; ({ const Value t15143[] = {TX(1012), o_13624, made(SHAPE(220), {TX(728), TX(1013), Value(1.45)})}; invoke(t15142, NM(948), SITE(9742), t15143, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15144 = o_13624; ({ const Value t15145[] = {get(S37_13623, NM(7), SITE(9743)), get(S37_13623, NM(133), SITE(9744))}; invoke(t15144, NM(945), SITE(9745), t15145, uint32_t(2)); }); })});
(void)({ const Value t15146[] = {S37_13623, d_13625, Value((-14.0))}; call(G.bark_1309, undefined, t15146, uint32_t(3)); });
(void)({ const bool t15147 = true; set(d_13625, NM(950), Value(t15147), SITE(9746)); t15147; });
(void)({ const bool t15148 = true; set(d_13625, NM(793), Value(t15148), SITE(9747)); t15148; });
Value k_13626 = ({ const Value t15149[] = {S37_13623, listed({TX(1000), TX(765)}), Value(2.0), TX(9), Value(0.7)}; call(G.group_1287, undefined, t15149, uint32_t(5)); });
(void)(co_await Each{({ const Value t15150 = S37_13623; ({ Arr* t15151 = array(1); spread(t15151, ({ const Value t15152 = k_13626; ({ const Value t15153[] = {Value(function(w976, "", 2, {d_13625, S37_13623}, 2))}; invoke(t15152, NM(16), SITE(9748), t15153, uint32_t(1)); }); })); const Value t15151r = invoke(t15150, NM(285), SITE(9749), t15151->a, uint32_t(t15151->n)); keep(t15151); t15151r; }); })});
(void)({ const Value t15154 = k_13626; ({ const Value t15155[] = {Value(function(w977, "", 1, {}, 2))}; invoke(t15154, NM(21), SITE(9750), t15155, uint32_t(1)); }); });
(void)({ const Value t15156 = S37_13623; ({ const Value t15157[] = {TX(1014), Value((-18.0)), element(k_13626, 0.0)}; invoke(t15156, NM(930), SITE(9751), t15157, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15158 = S37_13623; ({ Arr* t15159 = array(1); spread(t15159, ({ const Value t15160 = k_13626; ({ const Value t15161[] = {Value(function(w978, "", 1, {S37_13623}, 2))}; invoke(t15160, NM(16), SITE(9752), t15161, uint32_t(1)); }); })); const Value t15159r = invoke(t15158, NM(285), SITE(9753), t15159->a, uint32_t(t15159->n)); keep(t15159); t15159r; }); })});
(void)({ const bool t15162 = false; set(d_13625, NM(793), Value(t15162), SITE(9754)); t15162; });
(void)({ const bool t15163 = false; set(d_13625, NM(950), Value(t15163), SITE(9755)); t15163; });
(void)(co_await Each{({ const Value t15164 = S37_13623; ({ Arr* t15165 = array(1); spread(t15165, ({ const Value t15166 = k_13626; ({ const Value t15167[] = {Value(function(w979, "", 1, {}, 2))}; invoke(t15166, NM(16), SITE(9756), t15167, uint32_t(1)); }); })); const Value t15165r = invoke(t15164, NM(285), SITE(9757), t15165->a, uint32_t(t15165->n)); keep(t15165); t15165r; }); })});
(void)({ const Value t15168 = S37_13623; ({ const Value t15169[] = {({ const Value t15170 = element(k_13626, 0.0); ({ const Value t15171[] = {Value(1.0)}; invoke(t15170, NM(951), SITE(9758), t15171, uint32_t(1)); }); })}; invoke(t15168, NM(332), SITE(9759), t15169, uint32_t(1)); }); });
(void)({ const Value t15172 = S37_13623; ({ const Value t15173[] = {({ const Value t15174 = element(k_13626, 1.0); ({ const Value t15175[] = {Value(1.0)}; invoke(t15174, NM(951), SITE(9760), t15175, uint32_t(1)); }); })}; invoke(t15172, NM(332), SITE(9761), t15173, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15176 = o_13624; ({ const Value t15177[] = {Value((-1.0))}; invoke(t15176, NM(951), SITE(9762), t15177, uint32_t(1)); }); })});
co_return undefined;
}
Value w975(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g975(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33470
Value w983(const Call& c) { (void)c;     Value a2_13637 = c[0]; 
return ({ const Value t15220 = a2_13637; ({ const Value t15221[] = {TX(717), Value(5.0), made(SHAPE(118), {TX(859)})}; invoke(t15220, NM(949), SITE(9787), t15221, uint32_t(3)); }); });
}
// function 33471
Value w984(const Call& c) { (void)c;     Value a2_13638 = c[0]; 
return ({ const Value t15222 = a2_13638; ({ const Value t15223[] = {TX(775), Value(3.3)}; invoke(t15222, NM(949), SITE(9788), t15223, uint32_t(2)); }); });
}
// function 33945
Value w1068(const Call& c) { (void)c;     Value a2_13807 = c[0]; 
return ({ const Value t16220 = a2_13807; ({ const Value t16221[] = {Value((-1.0))}; invoke(t16220, NM(951), SITE(10484), t16221, uint32_t(1)); }); });
}
// function 34406
static Sleeper g1142(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13963 = c.fn->held_()[0]; const Value i_13968 = c.fn->held_()[1]; const Value r_13967 = c.fn->held_()[2]; const Value v_13966 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t17223 = S37_13963; ({ const Value t17224[] = {Value((num(i_13968) * 0.7))}; invoke(t17223, NM(881), SITE(11160), t17224, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17225 = r_13967; ({ const Value t17226[] = {Value(({ double t17227 = (num(get(v_13966, NM(7), SITE(11161))) - 0.2); (t17227 - (num(i_13968) * 0.5)); })), get(v_13966, NM(109), SITE(11162)), made(SHAPE(212), {Value(true), Value(1.1)})}; invoke(t17225, NM(945), SITE(11163), t17226, uint32_t(3)); }); })});
(void)({ const bool t17228 = true; set(r_13967, NM(955), Value(t17228), SITE(11164)); t17228; });
co_return undefined;
}
Value w1142(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1142(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34448
static Sleeper g1146(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13975 = c[0]; 
Value b_13976 = ({ const Value t17325 = S37_13975; ({ const Value t17326[] = {({ Obj* t17327 = object(8); copyInto(t17327, ({ const Value t17328 = S37_13975; ({ const Value t17329[] = {TX(943)}; invoke(t17328, NM(936), SITE(11205), t17329, uint32_t(1)); }); })); t17327->put(NM(86), TX(1167)); t17327->put(NM(92), TX(1167)); t17327->put(NM(89), Value(1.1)); t17327->put(NM(88), Value(0.0)); t17327->put(NM(98), Value(0.0)); t17327->put(NM(697), Value(0.0)); t17327->put(NM(677), TX(1167)); Value{t17327}; }), TX(12)}; invoke(t17325, NM(947), SITE(11206), t17326, uint32_t(2)); }); }); Value g_13977 = ({ const Value t17330 = S37_13975; ({ const Value t17331[] = {TX(969), TX(12)}; invoke(t17330, NM(947), SITE(11207), t17331, uint32_t(2)); }); }); Value l_13978 = ({ const Value t17332[] = {S37_13975, listed({TX(969), TX(943), TX(39), TX(765)}), Value(4.0), TX(12)}; call(G.group2_1290, undefined, t17332, uint32_t(4)); });
(void)({ const Value t17333 = l_13978; ({ const Value t17334[] = {Value(function(w1147, "", 1, {}, 2))}; invoke(t17333, NM(21), SITE(11208), t17334, uint32_t(1)); }); });
(void)({ const Value t17335 = TX(1168); set(b_13976, NM(57), t17335, SITE(11209)); t17335; });
(void)(co_await Each{({ const Value t17336 = S37_13975; ({ Arr* t17337 = array(3); t17337->push(({ const Value t17338 = g_13977; ({ const Value t17339[] = {add(get(S37_13975, NM(7), SITE(11210)), Value(0.4)), get(S37_13975, NM(133), SITE(11211))}; invoke(t17338, NM(945), SITE(11212), t17339, uint32_t(2)); }); })); t17337->push(({ const Value t17340 = b_13976; ({ const Value t17341[] = {Value((num(get(S37_13975, NM(7), SITE(11213))) - 0.3)), get(S37_13975, NM(133), SITE(11214))}; invoke(t17340, NM(945), SITE(11215), t17341, uint32_t(2)); }); })); spread(t17337, ({ const Value t17342 = l_13978; ({ const Value t17343[] = {Value(function(w1148, "", 2, {S37_13975}, 2))}; invoke(t17342, NM(16), SITE(11216), t17343, uint32_t(1)); }); })); const Value t17337r = invoke(t17336, NM(285), SITE(11217), t17337->a, uint32_t(t17337->n)); keep(t17337); t17337r; }); })});
(void)({ const double t17344 = (-1.0); set(g_13977, NM(139), Value(t17344), SITE(11218)); t17344; });
(void)({ const double t17345 = 1.0; set(b_13976, NM(139), Value(t17345), SITE(11219)); t17345; });
(void)(co_await Each{({ const Value t17346 = S37_13975; ({ Arr* t17347 = array(3); t17347->push(({ const Value t17348 = b_13976; ({ const Value t17349[] = {TX(1169), Value(3.0)}; invoke(t17348, NM(949), SITE(11220), t17349, uint32_t(2)); }); })); t17347->push(({ const Value t17350 = g_13977; ({ const Value t17351[] = {TX(1169), Value(3.0)}; invoke(t17350, NM(949), SITE(11221), t17351, uint32_t(2)); }); })); spread(t17347, ({ const Value t17352 = l_13978; ({ const Value t17353[] = {Value(function(w1149, "", 1, {}, 2))}; invoke(t17352, NM(16), SITE(11222), t17353, uint32_t(1)); }); })); const Value t17347r = invoke(t17346, NM(285), SITE(11223), t17347->a, uint32_t(t17347->n)); keep(t17347); t17347r; }); })});
(void)({ const Value t17354 = S37_13975; ({ const Value t17355[] = {TX(836), Value((-14.0)), element(l_13978, 0.0)}; invoke(t17354, NM(930), SITE(11224), t17355, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17356 = S37_13975; ({ Arr* t17357 = array(3); t17357->push(({ const Value t17358 = b_13976; ({ const Value t17359[] = {TX(1029), Value(6.0)}; invoke(t17358, NM(949), SITE(11225), t17359, uint32_t(2)); }); })); t17357->push(({ const Value t17360 = g_13977; ({ const Value t17361[] = {TX(1029), Value(6.0)}; invoke(t17360, NM(949), SITE(11226), t17361, uint32_t(2)); }); })); spread(t17357, ({ const Value t17362 = l_13978; ({ const Value t17363[] = {Value(function(w1150, "", 1, {}, 2))}; invoke(t17362, NM(16), SITE(11227), t17363, uint32_t(1)); }); })); const Value t17357r = invoke(t17356, NM(285), SITE(11228), t17357->a, uint32_t(t17357->n)); keep(t17357); t17357r; }); })});
(void)({ const double t17364 = (-1.0); set(b_13976, NM(139), Value(t17364), SITE(11229)); t17364; });
(void)(co_await Each{({ const Value t17365 = S37_13975; ({ Arr* t17366 = array(2); t17366->push(({ const Value t17367 = b_13976; ({ const Value t17368[] = {TX(991), Value(1.4)}; invoke(t17367, NM(949), SITE(11230), t17368, uint32_t(2)); }); })); spread(t17366, ({ const Value t17369 = l_13978; ({ const Value t17370[] = {Value(function(w1151, "", 1, {}, 2))}; invoke(t17369, NM(16), SITE(11231), t17370, uint32_t(1)); }); })); const Value t17366r = invoke(t17365, NM(285), SITE(11232), t17366->a, uint32_t(t17366->n)); keep(t17366); t17366r; }); })});
(void)({ const Value t17371 = ({ 0.0; undefined; }); set(b_13976, NM(57), t17371, SITE(11233)); t17371; });
(void)({ const Value t17372 = TX(1168); set(element(l_13978, 1.0), NM(57), t17372, SITE(11234)); t17372; });
(void)(co_await Each{({ const Value t17373 = element(l_13978, 1.0); ({ const Value t17374[] = {TX(836), Value(2.4)}; invoke(t17373, NM(949), SITE(11235), t17374, uint32_t(2)); }); })});
(void)({ const Value t17375 = S37_13975; ({ const Value t17376[] = {TX(1090), Value((-18.0)), element(l_13978, 1.0)}; invoke(t17375, NM(930), SITE(11236), t17376, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17377 = S37_13975; ({ Arr* t17378 = array(1); spread(t17378, ({ const Value t17380 = ({ Arr* t17379 = array(3); t17379->push(b_13976); t17379->push(g_13977); spread(t17379, l_13978); Value{t17379}; }); ({ const Value t17381[] = {Value(function(w1152, "", 1, {}, 2))}; invoke(t17380, NM(16), SITE(11237), t17381, uint32_t(1)); }); })); const Value t17378r = invoke(t17377, NM(285), SITE(11238), t17378->a, uint32_t(t17378->n)); keep(t17378); t17378r; }); })});
co_return undefined;
}
Value w1146(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1146(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34742
Value w1180(const Call& c) { (void)c;   const Value S37_14060 = c.fn->held_()[0];  Value a2_14064 = c[0]; Value i_14065 = c[1]; 
return ({ const Value t18062 = a2_14064; ({ const Value t18063[] = {Value(({ double t18064 = (num(get(S37_14060, NM(7), SITE(11697))) - 0.9); (t18064 + (num(i_14065) * 0.9)); })), get(S37_14060, NM(133), SITE(11698))}; invoke(t18062, NM(945), SITE(11699), t18063, uint32_t(2)); }); });
}
// function 35533
Value w1269(const Call& c) { (void)c;   const Value l_14248 = c.fn->held_()[0];   
return ({ const Value t19647 = l_14248; ({ const Value t19648[] = {Value(function(w1270, "", 1, {}, 2))}; invoke(t19647, NM(319), SITE(12837), t19648, uint32_t(1)); }); });
}
// function 35555
static Sleeper g1272(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_14254 = c.fn->held_()[0]; const Value S37_14253 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19692 = b_14254; ({ const Value t19693[] = {add(element(get(S37_14253, NM(337), SITE(12871)), 1.0), Value(4.0)), get(S37_14253, NM(133), SITE(12872)), made(SHAPE(207), {Value(1.1)})}; invoke(t19692, NM(945), SITE(12873), t19693, uint32_t(3)); }); })});
(void)({ const bool t19694 = true; set(b_14254, NM(955), Value(t19694), SITE(12874)); t19694; });
co_return undefined;
}
Value w1272(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1272(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 35752
static Sleeper g1292(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14311 = c[0]; Value l_14312 = c[1]; Value T5_14313 = c[2]; 
if (truthy(get(S37_14311, NM(993), SITE(13040)))) {
co_return undefined;
}
(void)({ const bool t20015 = true; set(S37_14311, NM(993), Value(t20015), SITE(13041)); t20015; });
Value k_14314 = (equal(get(get(S37_14311, NM(966), SITE(13046)), NM(78), SITE(13047)), TX(33)) ? TX(604) : (equal(get(get(S37_14311, NM(966), SITE(13044)), NM(78), SITE(13045)), TX(57)) ? TX(928) : (equal(get(get(S37_14311, NM(966), SITE(13042)), NM(78), SITE(13043)), TX(74)) ? TX(1084) : TX(1053)))); Value b_14315 = ({ const Value t20016 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t20017[] = {Value(function(w1293, "", 1, {S37_14311, k_14314, T5_14313}, 2))}; invoke(t20016, NM(16), SITE(13048), t20017, uint32_t(1)); }); });
(void)({ const Value t20018 = b_14315; ({ const Value t20019[] = {Value(function(w1294, "", 2, {S37_14311, k_14314, T5_14313}, 2))}; invoke(t20018, NM(21), SITE(13049), t20019, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20020 = element(l_14312, 0.0); ({ const Value t20021[] = {TX(991), Value(1.6), made(SHAPE(118), {TX(719)})}; invoke(t20020, NM(949), SITE(13050), t20021, uint32_t(3)); }); })});
co_return undefined;
}
Value w1292(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1292(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35865
static Sleeper g1307(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14354 = c[0]; 
Value a2_14355 = ({ const Value t20228 = S37_14354; ({ const Value t20229[] = {TX(727), ({ const Value t20230 = S37_14354; ({ const Value t20231[] = {TX(12), TX(9)}; invoke(t20230, NM(946), SITE(13184), t20231, uint32_t(2)); }); })}; invoke(t20228, NM(947), SITE(13185), t20229, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20232 = a2_14355; ({ const Value t20233[] = {({ Value t20236 = get(G.WC_1260, NM(886), SITE(13186)); add(t20236, Value((num(({ const Value t20234 = S37_14354; ({ const Value t20235[] = {Value((-1.0)), Value(1.0)}; invoke(t20234, NM(946), SITE(13187), t20235, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_1305, NM(356), SITE(13188)), made(SHAPE(218), {({ const Value t20237 = S37_14354; ({ const Value t20238[] = {Value(0.4)}; invoke(t20237, NM(236), SITE(13189), t20238, uint32_t(1)); }); })})}; invoke(t20232, NM(945), SITE(13190), t20233, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20239[] = {S37_14354, a2_14355}; call(G.toilet_6401, undefined, t20239, uint32_t(2)); })});
if (truthy(({ const Value t20240 = S37_14354; ({ const Value t20241[] = {Value(0.4)}; invoke(t20240, NM(236), SITE(13191), t20241, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20242 = a2_14355; ({ const Value t20243[] = {TX(775), Value(3.0)}; invoke(t20242, NM(949), SITE(13192), t20243, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20244 = a2_14355; invoke(t20244, NM(951), SITE(13193), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1307(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1307(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35897
Value w1311(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14364 = c[0]; Value i_14365 = c[1]; 
return ({ const Value t20313 = a2_14364; ({ const Value t20314[] = {Value(({ double t20315 = G.BOARD2_1263; (t20315 + (truthy(i_14365) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t20313, NM(945), SITE(13234), t20314, uint32_t(2)); }); });
}
// function 36288
static Sleeper g1358(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14492 = c.fn->held_()[0]; const Value g_14496 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t21212 = S37_14492; ({ const Value t21213[] = {Value(1.5)}; invoke(t21212, NM(881), SITE(13831), t21213, uint32_t(1)); }); })});
(void)({ const double t21214 = (-num(get(g_14496, NM(139), SITE(13832)))); set(g_14496, NM(139), Value(t21214), SITE(13833)); t21214; });
(void)({ const double t21215 = 1.0; set(g_14496, NM(116), Value(t21215), SITE(13834)); t21215; });
(void)(co_await Each{({ const Value t21216 = S37_14492; ({ const Value t21217[] = {Value(2.0)}; invoke(t21216, NM(881), SITE(13835), t21217, uint32_t(1)); }); })});
(void)({ const Value t21218 = ({ 0.0; undefined; }); set(g_14496, NM(116), t21218, SITE(13836)); t21218; });
co_return undefined;
}
Value w1358(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1358(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lob 36350
static Sleeper g1366(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14512 = c[0]; Value p_14513 = c[1]; Value x12_14514 = c[2]; Value up1_14515 = c[3]; Value high4_14516 = c[4]; 
Value x02_14517 = get(p_14513, NM(7), SITE(13881)); Value u0_14518 = ({ const Value t21293 = get(p_14513, NM(665), SITE(13882)); truthy(t21293) ? t21293 : Value(0.0); }); double g_14519 = 1.62; double T1_14520 = std::sqrt(((2.0 * num(high4_14516)) / g_14519)); double T22_14521 = std::sqrt(((2.0 * (num(add(high4_14516, u0_14518)) - num(up1_14515))) / g_14519)); double T5_14522 = (T1_14520 + T22_14521); double v_14523 = (g_14519 * T1_14520);
double t_14524 = 0.0;
while ((t_14524 < T5_14522)) {
{
(void)(t_14524 = Jmin(T5_14522, num(({ double t21294 = t_14524; add(Value(t21294), (co_await Rest{undefined})); }))));
(void)({ const Value t21296 = add(x02_14517, Value((({ double t21295 = (num(x12_14514) - num(x02_14517)); (t21295 * t_14524); }) / T5_14522))); set(p_14513, NM(7), t21296, SITE(13883)); t21296; });
(void)({ const double t21300 = ({ Value t21299 = (less(up1_14515, u0_14518, 0) ? up1_14515 : Value(0.0)); Jmax(num(t21299), ({ Value t21298 = add(u0_14518, Value((v_14523 * t_14524))); (num(t21298) - ({ double t21297 = ((g_14519 / 2.0) * t_14524); (t21297 * t_14524); })); })); }); set(p_14513, NM(665), Value(t21300), SITE(13884)); t21300; });
}
}
(void)({ const Value t21301 = up1_14515; set(p_14513, NM(665), t21301, SITE(13885)); t21301; });
co_return Value(T5_14522);
}
Value w1366(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1366(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36616
Value w1393(const Call& c) { (void)c;     Value a2_14617 = c[0]; 
return ({ const Value t21943 = ({ 0.0; undefined; }); set(a2_14617, NM(57), t21943, SITE(14277)); t21943; });
}
// wash 36976
static Sleeper g1428(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14729 = c[0]; Value a2_14730 = c[1]; Value car3_14731 = c[2]; 
(void)(co_await Each{({ const Value t22555 = a2_14730; ({ const Value t22556[] = {TX(735), ({ const Value t22557 = S37_14729; ({ const Value t22558[] = {Value(4.0), Value(9.0)}; invoke(t22557, NM(140), SITE(14697), t22558, uint32_t(2)); }); }), made(SHAPE(235), {TX(750), Value(1.0)})}; invoke(t22555, NM(949), SITE(14698), t22556, uint32_t(3)); }); })});
(void)({ const Value t22559 = S37_14729; ({ const Value t22560[] = {TX(750), Value((-24.0)), a2_14730}; invoke(t22559, NM(930), SITE(14699), t22560, uint32_t(3)); }); });
if (truthy(({ const Value t22561 = S37_14729; ({ const Value t22562[] = {Value(0.5)}; invoke(t22561, NM(236), SITE(14700), t22562, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22563 = a2_14730; ({ const Value t22564[] = {TX(202), Value(3.0), made(SHAPE(118), {TX(826)})}; invoke(t22563, NM(949), SITE(14701), t22564, uint32_t(3)); }); })});
}
if (truthy(({ const Value t22565 = S37_14729; ({ const Value t22566[] = {Value(0.3)}; invoke(t22565, NM(236), SITE(14702), t22566, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22567 = a2_14730; ({ const Value t22568[] = {TX(807), Value(2.0)}; invoke(t22567, NM(949), SITE(14703), t22568, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1428(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1428(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// solids 38603
Value f1508(Value P15_14956, Value land2_14957) { Globals& G = *now_; 
Value l_14958 = Value(array());
if (equal(get(P15_14956, NM(56), SITE(15576)), TX(41))) {
{
bool shade8_14966 = (!equal(get(land2_14957, NM(49), SITE(15577)), TX(35)) && !equal(get(land2_14957, NM(49), SITE(15578)), TX(42)));
for (Walk t23900(G.TABLES_1257); t23900.next();) { Value x_14968 = t23900.now();
{
(void)f1509(TX(703), x_14968, Value(G.TZ_1259), 0.6, 0.4, undefined, l_14958);
for (Walk t23901(listed({Value((-1.0)), Value(1.0)})); t23901.next();) { Value q2_14969 = t23901.now();
{
(void)({ Value t23902 = add(x_14968, Value((num(q2_14969) * 1.05))); f1509(TX(1386), t23902, Value(G.TZ_1259), 0.45, 0.3, undefined, l_14958); });
if (shade8_14966) {
{
(void)({ Value t23903 = add(x_14968, Value((num(q2_14969) * 1.75))); f1509(TX(1387), t23903, Value((G.TZ_1259 - 0.8)), 0.06, 0.06, undefined, l_14958); });
(void)({ Value t23904 = add(x_14968, Value((num(q2_14969) * 1.6))); f1509(TX(1387), t23904, Value((G.TZ_1259 + 0.9)), 0.06, 0.06, undefined, l_14958); });
}
}
}
}
}
}
for (Walk t23905(G.LAMPS3_1261); t23905.next();) { Value x_14970 = t23905.now();
(void)f1509(TX(1388), x_14970, Value(24.55), 0.1, 0.1, undefined, l_14958);
}
(void)f1509(TX(1337), Value((G.BIN_1262 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_14958);
(void)({ double t23908 = (num(({ Value t23906 = get(G.WC_1260, NM(120), SITE(15579)); add(t23906, get(G.WC_1260, NM(121), SITE(15580))); })) / 2.0); Value t23909 = add(get(G.WC_1260, NM(133), SITE(15581)), Value(1.6)); f1509(TX(700), Value(t23908), t23909, ((({ Value t23907 = get(G.WC_1260, NM(121), SITE(15582)); (num(t23907) - num(get(G.WC_1260, NM(120), SITE(15583)))); }) / 2.0) + 0.1), 1.55, undefined, l_14958); });
(void)({ Value t23910 = add(get(G.WC_1260, NM(121), SITE(15584)), Value(0.35)); f1509(TX(1389), t23910, get(G.WC_1260, NM(133), SITE(15585)), 0.28, 0.22, undefined, l_14958); });
(void)f1509(TX(701), Value(G.BOARD2_1263), Value(25.4), 1.0, 0.1, undefined, l_14958);
(void)f1509(TX(1390), Value(G.SCOPE_1264), Value(27.4), 0.15, 0.15, undefined, l_14958);
if (((equal(get(land2_14957, NM(49), SITE(15586)), TX(35)) || equal(get(land2_14957, NM(49), SITE(15587)), TX(42))) || equal(get(land2_14957, NM(49), SITE(15588)), TX(33)))) {
{
(void)f1509(TX(1391), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_14958);
(void)f1509(TX(684), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_14958);
}
}

(void)({ const Value t23911 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t23912[] = {Value(function(w1511, "", 2, {P15_14956, l_14958}, 2))}; invoke(t23911, NM(21), SITE(15589), t23912, uint32_t(1)); }); });
}
} else {
{
{ double q2_14975 = (-2.0);
for (; (q2_14975 < 3.0); (q2_14975 = (q2_14975 + 1.0))) {
(void)f1509(TX(227), Value((q2_14975 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_14958);
} }
Value S37_14974 = ({ const Value t23914 = get(land2_14957, NM(540), SITE(15590)); truthy(t23914) ? t23914 : Value(object()); });
if (!truthy(get(S37_14974, NM(291), SITE(15591)))) {
for (Walk t23915(({ const Value t23916 = get(S37_14974, NM(903), SITE(15592)); truthy(t23916) ? t23916 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t23915.next();) { Value x_14976 = t23915.now();
(void)f1509(TX(1387), Value(({ double t23917 = (num(x_14976) * 0.99); (t23917 + (equal(x_14976, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_14958);
}
}
for (Walk t23918((equal(get(land2_14957, NM(49), SITE(15594)), TX(59)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land2_14957, NM(49), SITE(15593)), TX(35)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t23918.next();) { Value x_14977 = t23918.now();
(void)f1509(TX(1387), x_14977, Value(14.3), 0.3, 0.2, undefined, l_14958);
}
}
}
return l_14958;
}
// tone 39910
Value w1535(const Call& c) { (void)c;   const Value tint4_15125 = c.fn->held_()[0];  Value v_15132 = c[0]; 
return ({ const Value t24287[] = {add(TX(1395), ({ const Value t24290 = ({ const Value t24288 = v_15132; ({ const Value t24289[] = {Value(function(w1536, "", 1, {}, 2))}; invoke(t24288, NM(16), SITE(15893), t24289, uint32_t(1)); }); }); ({ const Value t24291[] = {TX(2)}; invoke(t24290, NM(17), SITE(15894), t24291, uint32_t(1)); }); }))}; call(tint4_15125, undefined, t24287, uint32_t(1)); });
}
// function 46187
Value w1630(const Call& c) { (void)c;     Value q2_16016 = c[0]; 
return get(q2_16016, NM(154), SITE(17363));
}
// put7 46771
Value f1688(Value q2_16412, Value f3_16413, Value w_16414, Value al_16415, Value base10_16368, Value ctx_16340, Value P15_16357, Value grey_16379, Value edge5_16373, Value ink_16359, double u_16366) { Globals& G = *now_; 
if (!truthy(q2_16412)) {
return undefined;
}
if (truthy(f3_16413)) {
{
(void)({ const Value t27063 = base10_16368; set(ctx_16340, NM(45), t27063, SITE(17960)); t27063; });
(void)({ const Value t27064 = f3_16413; set(ctx_16340, NM(25), t27064, SITE(17961)); t27064; });
(void)({ const Value t27065 = ctx_16340; ({ const Value t27066[] = {q2_16412}; invoke(t27065, NM(176), SITE(17962), t27066, uint32_t(1)); }); });
}
}
if (truthy(w_16414)) {
{
(void)f1687(w_16414, al_16415, u_16366, ctx_16340, base10_16368);
(void)({ const Value t27067 = (truthy(P15_16357) ? (((equal(q2_16412, G.hat_1486) || equal(q2_16412, G.visor_1487)) || equal(q2_16412, G.peak2_1488)) ? grey_16379 : edge5_16373) : ink_16359); set(ctx_16340, NM(173), t27067, SITE(17963)); t27067; });
(void)({ const Value t27068 = ctx_16340; ({ const Value t27069[] = {q2_16412}; invoke(t27068, NM(178), SITE(17964), t27069, uint32_t(1)); }); });
}
}
return undefined;
}
// function 47845
Value w1741(const Call& c) { (void)c;   const Value ctx_16340 = c.fn->held_()[0];  Value e_16709 = c[0]; Value n3_16710 = c[1]; 
return ({ const Value t28382 = ctx_16340; const Value t28383 = element(t28382, (truthy(n3_16710) ? TX(106) : TX(107))); ({ Arr* t28384 = array(1); spread(t28384, e_16709); const Value t28384r = call(t28383, t28382, t28384->a, uint32_t(t28384->n)); keep(t28384); t28384r; }); });
}
// function 47880
Value w1742(const Call& c) { (void)c;   const Value ctx_16340 = c.fn->held_()[0]; const Value rgb10_16378 = c.fn->held_()[1]; const Value base10_16368 = c.fn->held_()[2]; const double fin2_16355 = num(c.fn->held_()[3]); const double u_16366 = num(c.fn->held_()[4]);  Value q2_16715 = c[0]; 
return f1707(q2_16715, 1.0, ctx_16340, rgb10_16378, base10_16368, fin2_16355, u_16366);
}
// level2 50214
double f1779(double q2_17437) { 
return ((q2_17437 < 0.86) ? 0.0 : ((q2_17437 < 1.2) ? 1.2 : ((q2_17437 < 1.7) ? 1.7 : 2.4)));
}
// edge2 52177
Value f1814(Value shapes9_17777, Value mid5_17778) { 
Value best2_17779 = null;
for (Walk t30071(shapes9_17777); t30071.next();) { Value P15_17780 = t30071.now();
{
double top3_17781 = num(({ const Value t30072 = global(NM(14), SITE(19801)); ({ Arr* t30073 = array(1); spread(t30073, ({ const Value t30074 = P15_17780; ({ const Value t30075[] = {Value(function(w1815, "", 1, {}, 2))}; invoke(t30074, NM(16), SITE(19802), t30075, uint32_t(1)); }); })); const Value t30073r = invoke(t30072, NM(303), SITE(19803), t30073->a, uint32_t(t30073->n)); keep(t30073); t30073r; }); })); Value foot8_17782 = ({ const Value t30076 = P15_17780; ({ const Value t30077[] = {Value(function(w1816, "", 2, {}, 2))}; invoke(t30076, NM(459), SITE(19804), t30077, uint32_t(1)); }); });
if (truthy(({ const Value t30079 = best2_17779; !truthy(t30079) ? t30079 : Value(({ Value t30078 = element(foot8_17782, 0.0); less(t30078, element(element(best2_17779, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_17779 = listed({foot8_17782, ({ const Value t30082 = ({ const Value t30080 = P15_17780; ({ const Value t30081[] = {Value(function(w1817, "", 1, {Value(top3_17781)}, 2))}; invoke(t30080, NM(52), SITE(19805), t30081, uint32_t(1)); }); }); ({ const Value t30083[] = {Value(function(w1818, "", 2, {}, 2))}; invoke(t30082, NM(459), SITE(19806), t30083, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t30085 = best2_17779; !truthy(t30085) ? t30085 : Value((({ Value t30084 = element(element(best2_17779, 1.0), 1.0); (num(t30084) - num(element(element(best2_17779, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_17779, 0.0), 0.0)) - num(mid5_17778))), element(element(best2_17779, 0.0), 1.0), Value((num(element(element(best2_17779, 1.0), 0.0)) - num(mid5_17778))), element(element(best2_17779, 1.0), 1.0)}) : null);
}
// function 54362
Value w1848(const Call& c) { Globals& G = *now_; (void)c;   const double v_17966 = num(c.fn->held_()[0]); const Value sd_17941 = c.fn->held_()[1]; const Value m3_17931 = c.fn->held_()[2];  Value p_17969 = c[0]; 
return Value(({ Value t30829 = element(p_17969, 1.0); (num(t30829) - (((v_17966 + 1.7) + (0.5 * num(({ const Value t30828[] = {sd_17941, Value(1012.0), Value((num(element(p_17969, 3.0)) / 15.0))}; call(G.noise_229, undefined, t30828, uint32_t(3)); })))) * num(m3_17931))); }));
}
// function 55072
Value w1909(const Call& c) { (void)c;   const Value z_18416 = c.fn->held_()[0]; const Value e_18415 = c.fn->held_()[1];  Value X_18417 = c[0]; 
return Value((num(add(({ const Value t31371[] = {X_18417}; call(z_18416, undefined, t31371, uint32_t(1)); }), e_18415)) - 0.3));
}
// function 55277
Value w1963(const Call& c) { (void)c;   Box* mid5_18549 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q4_18521 = c.fn->held_()[1]; const Value e_18659 = c.fn->held_()[2];  Value i_18660 = c[0]; 
return Value(({ double t31762 = f1954(element(Q4_18521, i_18660)); (t31762 + (num(e_18659) * Jmax(0.16, (num(get(element(Q4_18521, i_18660), NM(1331), SITE(20767))) * 0.36)))); }));
}
// laneSign 55472
Value f1994(Value K_18816, Value e_18817, Value board10_18818, Value txt_18819, Value z_18820) { Globals& G = *now_; 
const Value t31960 = K_18816; needObject(t31960); Value c2_18821 = get(t31960, NM(154), SITE(20924)); Value css12_18822 = get(t31960, NM(248), SITE(20925)); Value mixc17_18823 = get(t31960, NM(249), SITE(20926)); Value L3_18824 = get(t31960, NM(186), SITE(20927)); Value WHITE33_18825 = get(t31960, NM(1051), SITE(20928)); Value PX_18826 = get(t31960, NM(311), SITE(20929)); Value box10_18827 = get(t31960, NM(107), SITE(20930)); Value right_18828 = get(t31960, NM(315), SITE(20931)); bool US3_18829 = equal(get(get(get(K_18816, NM(144), SITE(20932)), NM(78), SITE(20933)), NM(1336), SITE(20934)), TX(350)); double A3_18830 = ({ Value t31961 = get(e_18817, NM(125), SITE(20935)); Jmax(num(t31961), num(get(e_18817, NM(522), SITE(20936)))); }); bool less2_18831 = ({ Value t31962 = get(e_18817, NM(522), SITE(20937)); less(t31962, get(e_18817, NM(125), SITE(20938)), 0); }); bool miles_18832 = equal(get(get(K_18816, NM(146), SITE(20939)), NM(890), SITE(20940)), TX(699));
for (Walk t31963((less2_18831 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t31963.next();) { Value d_18833 = t31963.now();
{
double X_18834 = (num(get(e_18817, NM(77), SITE(20941))) - num(d_18833)); Value x_18835 = ({ const Value t31964[] = {Value(X_18834), z_18820}; call(PX_18826, undefined, t31964, uint32_t(2)); });
if ((less(x_18835, Value((num(get(box10_18827, NM(7), SITE(20942))) - 60.0)), 0) || less(x_18835, add(right_18828, Value(60.0)), 1))) {
continue;
}
Value lum2_18836 = ({ const Value t31965[] = {Value(({ double t31967 = (0.55 + (0.45 * (1.0 - num(get(L3_18824, NM(341), SITE(20943)))))); (t31967 + (0.4 * num(({ const Value t31966 = get(K_18816, NM(1337), SITE(20944)); truthy(t31966) ? t31966 : Value(0.0); })))); }))}; call(G.clamp11_1795, undefined, t31965, uint32_t(1)); }); const Value t31973 = listOf(({ const Value t31968[] = {Value(X_18834), z_18820, Value(1.8), Value((US3_18829 ? 12.0 : 28.0)), Value((US3_18829 ? 12.0 : 34.0)), ({ const Value t31969[] = {(US3_18829 ? ({ const Value t31970[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_18836}; call(mixc17_18823, undefined, t31970, uint32_t(3)); }) : ({ const Value t31971[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_18836}; call(mixc17_18823, undefined, t31971, uint32_t(3)); }))}; call(css12_18822, undefined, t31969, uint32_t(1)); }), ({ const Value t31972[] = {(US3_18829 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE33_18825), Value(0.85)}; call(css12_18822, undefined, t31972, uint32_t(2)); })}; call(board10_18818, undefined, t31968, uint32_t(7)); })); Value cx_18837 = element(t31973, 0.0); Value cy_18838 = element(t31973, 1.0); Value ink_18839 = ({ const Value t31974[] = {(US3_18829 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE33_18825), Value(0.95)}; call(css12_18822, undefined, t31974, uint32_t(2)); }); double w_18840 = (US3_18829 ? 5.0 : 6.0); double top3_18841 = (num(cy_18838) - (US3_18829 ? 9.0 : 13.0)); Value bot_18842 = add(cy_18838, Value((US3_18829 ? 9.0 : 7.0)));
if (US3_18829) {
{
(void)({ const Value t31975 = c2_18821; invoke(t31975, NM(174), SITE(20945), nullptr, uint32_t(0)); });
for (Walk t31976(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t31976.next();) { const Value t31977 = listOf(t31976.now()); Value i_18843 = element(t31977, 0.0); Value j_18844 = element(t31977, 1.0);
(void)({ const Value t31978 = c2_18821; ({ const Value t31979[] = {add(cx_18837, Value((num(i_18843) * 17.5))), add(cy_18838, Value((num(j_18844) * 17.5)))}; invoke(t31978, NM(180), SITE(20946), t31979, uint32_t(2)); }); });
}
(void)({ const Value t31980 = c2_18821; invoke(t31980, NM(179), SITE(20947), nullptr, uint32_t(0)); });
(void)({ const Value t31983 = ({ const Value t31981[] = {({ const Value t31982[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_18836}; call(mixc17_18823, undefined, t31982, uint32_t(3)); })}; call(css12_18822, undefined, t31981, uint32_t(1)); }); set(c2_18821, NM(25), t31983, SITE(20948)); t31983; });
(void)({ const Value t31984 = c2_18821; invoke(t31984, NM(176), SITE(20949), nullptr, uint32_t(0)); });
(void)({ const Value t31986 = ({ const Value t31985[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css12_18822, undefined, t31985, uint32_t(2)); }); set(c2_18821, NM(173), t31986, SITE(20950)); t31986; });
(void)({ const double t31987 = 1.0; set(c2_18821, NM(177), Value(t31987), SITE(20951)); t31987; });
(void)({ const Value t31988 = c2_18821; invoke(t31988, NM(178), SITE(20952), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31989 = ink_18839; set(c2_18821, NM(173), t31989, SITE(20953)); t31989; });
(void)({ const double t31990 = 1.7; set(c2_18821, NM(177), Value(t31990), SITE(20954)); t31990; });
(void)({ const Value t31991 = c2_18821; invoke(t31991, NM(174), SITE(20955), nullptr, uint32_t(0)); });
{ double l_18845 = 0.0;
for (; (l_18845 < A3_18830); (l_18845 = (l_18845 + 1.0))) {
{
Value x02_18846 = add(cx_18837, Value(((l_18845 - ((A3_18830 - 1.0) / 2.0)) * w_18840))); bool gone2_18847 = (l_18845 == 0.0);
if (!gone2_18847) {
{
(void)({ const Value t31993 = c2_18821; ({ const Value t31994[] = {x02_18846, bot_18842}; invoke(t31993, NM(181), SITE(20956), t31994, uint32_t(2)); }); });
(void)({ const Value t31995 = c2_18821; ({ const Value t31996[] = {x02_18846, Value(top3_18841)}; invoke(t31995, NM(180), SITE(20957), t31996, uint32_t(2)); }); });
(void)({ const Value t31997 = c2_18821; ({ const Value t31998[] = {Value((num(x02_18846) - 2.0)), Value((top3_18841 + 3.0))}; invoke(t31997, NM(181), SITE(20958), t31998, uint32_t(2)); }); });
(void)({ const Value t31999 = c2_18821; ({ const Value t32000[] = {x02_18846, Value(top3_18841)}; invoke(t31999, NM(180), SITE(20959), t32000, uint32_t(2)); }); });
(void)({ const Value t32001 = c2_18821; ({ const Value t32002[] = {add(x02_18846, Value(2.0)), Value((top3_18841 + 3.0))}; invoke(t32001, NM(180), SITE(20960), t32002, uint32_t(2)); }); });
}
} else {
if (less2_18831) {
{
(void)({ const Value t32003 = c2_18821; ({ const Value t32004[] = {x02_18846, bot_18842}; invoke(t32003, NM(181), SITE(20961), t32004, uint32_t(2)); }); });
(void)({ const Value t32005 = c2_18821; ({ const Value t32006[] = {x02_18846, cy_18838}; invoke(t32005, NM(180), SITE(20962), t32006, uint32_t(2)); }); });
(void)({ const Value t32007 = c2_18821; ({ const Value t32008[] = {add(x02_18846, Value((w_18840 * 0.8))), Value((num(cy_18838) - 4.0))}; invoke(t32007, NM(180), SITE(20963), t32008, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t32009 = c2_18821; ({ const Value t32010[] = {add(x02_18846, Value((w_18840 * 0.8))), Value((num(bot_18842) - 3.0))}; invoke(t32009, NM(181), SITE(20964), t32010, uint32_t(2)); }); });
(void)({ const Value t32011 = c2_18821; ({ const Value t32012[] = {x02_18846, cy_18838}; invoke(t32011, NM(180), SITE(20965), t32012, uint32_t(2)); }); });
(void)({ const Value t32013 = c2_18821; ({ const Value t32014[] = {x02_18846, Value(top3_18841)}; invoke(t32013, NM(180), SITE(20966), t32014, uint32_t(2)); }); });
(void)({ const Value t32015 = c2_18821; ({ const Value t32016[] = {Value((num(x02_18846) - 2.0)), Value((top3_18841 + 3.0))}; invoke(t32015, NM(181), SITE(20967), t32016, uint32_t(2)); }); });
(void)({ const Value t32017 = c2_18821; ({ const Value t32018[] = {x02_18846, Value(top3_18841)}; invoke(t32017, NM(180), SITE(20968), t32018, uint32_t(2)); }); });
(void)({ const Value t32019 = c2_18821; ({ const Value t32020[] = {add(x02_18846, Value(2.0)), Value((top3_18841 + 3.0))}; invoke(t32019, NM(180), SITE(20969), t32020, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t32021 = c2_18821; invoke(t32021, NM(178), SITE(20970), nullptr, uint32_t(0)); });
if (!US3_18829) {
(void)({ const Value t32022[] = {(less2_18831 ? (miles_18832 ? (equal(d_18833, Value(400.0)) ? TX(1807) : TX(1808)) : add(d_18833, TX(1809))) : TX(2)), cx_18837, add(cy_18838, Value(14.4)), ({ const Value t32023[] = {WHITE33_18825, Value(0.95)}; call(css12_18822, undefined, t32023, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_18819, undefined, t32022, uint32_t(6)); });
}
(void)({ const double t32024 = 1.0; set(c2_18821, NM(45), Value(t32024), SITE(20971)); t32024; });
}
}
return undefined;
}
// mul 55920
Value f2009(Value k_19087, double s2_19088, Value b__18947, Value bare6_18955) { 
return listed({Value(({ double t32609 = ({ double t32608 = (num(b__18947) * s2_19088); (t32608 * num(element(bare6_18955, 0.0))); }); (t32609 * num(element(k_19087, 0.0))); })), Value(({ double t32611 = ({ double t32610 = (num(b__18947) * s2_19088); (t32610 * num(element(bare6_18955, 1.0))); }); (t32611 * num(element(k_19087, 1.0))); })), Value(({ double t32613 = ({ double t32612 = (num(b__18947) * s2_19088); (t32612 * num(element(bare6_18955, 2.0))); }); (t32613 * num(element(k_19087, 2.0))); }))});
}
// sideStreets 58323
Value f2090(Value za_20104, Value zb_20105, Value Ha_20106, Value Hb_20107, Box* near13_19526, Value box10_19383, Box* right_19417, Box* c2_19382, Box* tone3_19482, Box* line8_19478, Box* L3_19439, Box* airy2_19480, Box* PX_19418, Box* PY_19419, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412, Box* frost_19472, Box* snowy7_19471, Box* white2_19433, Box* ground5_19475, Value st4_19385, Box* here3_19410) { Globals& G = *now_; 
for (Walk t35302(near13_19526->v); t35302.next();) { Value i_20108 = t35302.now();
{
if (!equal(get(i_20108, NM(56), SITE(22837)), TX(219))) {
continue;
}
Value p_20109 = f2088(get(i_20108, NM(77), SITE(22838)), za_20104, zb_20105, Ha_20106, Hb_20107, PX_19418, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412);
if (((({ double t35304 = ({ Value t35303 = element(element(p_20109, 1.0), 0.0); Jmax(num(t35303), num(element(element(p_20109, 2.0), 0.0))); }); less(Value(t35304), get(box10_19383, NM(7), SITE(22839)), 0); }) || less(Value(({ Value t35305 = element(element(p_20109, 0.0), 0.0); Jmin(num(t35305), num(element(element(p_20109, 3.0), 0.0))); })), right_19417->v, 1)) || ({ Value t35306 = element(element(p_20109, 2.0), 1.0); less(t35306, element(element(p_20109, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t35307 = c2_19382->v; invoke(t35307, NM(174), SITE(22840), nullptr, uint32_t(0)); });
(void)({ const Value t35308 = c2_19382->v; ({ Arr* t35309 = array(1); spread(t35309, element(p_20109, 0.0)); const Value t35309r = invoke(t35308, NM(181), SITE(22841), t35309->a, uint32_t(t35309->n)); keep(t35309); t35309r; }); });
{ double e_20110 = 1.0;
for (; (e_20110 < 4.0); (e_20110 = (e_20110 + 1.0))) {
(void)({ const Value t35311 = c2_19382->v; ({ Arr* t35312 = array(1); spread(t35312, element(p_20109, e_20110)); const Value t35312r = invoke(t35311, NM(180), SITE(22842), t35312->a, uint32_t(t35312->n)); keep(t35312); t35312r; }); });
} }
(void)({ const Value t35313 = c2_19382->v; invoke(t35313, NM(179), SITE(22843), nullptr, uint32_t(0)); });
if (less(za_20104, Value(60.5), 1)) {
{
Value g_20111 = ({ const Value t35314 = c2_19382->v; ({ const Value t35315[] = {Value(0.0), Value(({ Value t35316 = element(element(p_20109, 0.0), 1.0); Jmin(num(t35316), num(element(element(p_20109, 1.0), 1.0))); })), Value(0.0), Value(({ Value t35317 = element(element(p_20109, 2.0), 1.0); Jmax(num(t35317), num(element(element(p_20109, 3.0), 1.0))); }))}; invoke(t35314, NM(280), SITE(22844), t35315, uint32_t(4)); }); });
(void)({ const Value t35318 = g_20111; ({ const Value t35319[] = {Value(0.0), ({ const Value t35320[] = {f2339(za_20104, f2087(frost_19472, L3_19439, snowy7_19471, white2_19433), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410)}; call(G.css2_1813, undefined, t35320, uint32_t(1)); })}; invoke(t35318, NM(43), SITE(22845), t35319, uint32_t(2)); }); });
(void)({ const Value t35321 = g_20111; ({ const Value t35322[] = {Value(1.0), ({ const Value t35323[] = {(less(zb_20105, Value(60.0), 1) ? f2339(zb_20105, f2087(frost_19472, L3_19439, snowy7_19471, white2_19433), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410) : f2087(frost_19472, L3_19439, snowy7_19471, white2_19433))}; call(G.css2_1813, undefined, t35323, uint32_t(1)); })}; invoke(t35321, NM(43), SITE(22846), t35322, uint32_t(2)); }); });
(void)({ const Value t35324 = g_20111; set(c2_19382->v, NM(25), t35324, SITE(22847)); t35324; });
}
} else {
(void)({ Value t35327 = c2_19382->v; ({ const Value t35326 = ({ const Value t35325[] = {f2087(frost_19472, L3_19439, snowy7_19471, white2_19433)}; call(G.css2_1813, undefined, t35325, uint32_t(1)); }); set(t35327, NM(25), t35326, SITE(22848)); t35326; }); });
}
(void)({ const Value t35328[] = {Value(function(w2091, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 2))}; call(G.plain_468, undefined, t35328, uint32_t(1)); });
(void)({ const Value t35329 = c2_19382->v; invoke(t35329, NM(174), SITE(22849), nullptr, uint32_t(0)); });
(void)({ const Value t35330 = c2_19382->v; ({ Arr* t35331 = array(1); spread(t35331, element(p_20109, 0.0)); const Value t35331r = invoke(t35330, NM(181), SITE(22850), t35331->a, uint32_t(t35331->n)); keep(t35331); t35331r; }); });
(void)({ const Value t35332 = c2_19382->v; ({ Arr* t35333 = array(1); spread(t35333, element(p_20109, 3.0)); const Value t35333r = invoke(t35332, NM(180), SITE(22851), t35333->a, uint32_t(t35333->n)); keep(t35333); t35333r; }); });
(void)({ const Value t35334 = c2_19382->v; ({ Arr* t35335 = array(1); spread(t35335, element(p_20109, 1.0)); const Value t35335r = invoke(t35334, NM(181), SITE(22852), t35335->a, uint32_t(t35335->n)); keep(t35335); t35335r; }); });
(void)({ const Value t35336 = c2_19382->v; ({ Arr* t35337 = array(1); spread(t35337, element(p_20109, 2.0)); const Value t35337r = invoke(t35336, NM(180), SITE(22853), t35337->a, uint32_t(t35337->n)); keep(t35337); t35337r; }); });
(void)({ Value t35341 = c2_19382->v; ({ const Value t35340 = ({ const Value t35338[] = {({ const Value t35339[] = {line8_19478->v, get(L3_19439->v, NM(78), SITE(22854)), Value(0.3)}; call(G.mixc2_1814, undefined, t35339, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2337(za_20104, st4_19385, here3_19410)))))}; call(G.css2_1813, undefined, t35338, uint32_t(2)); }); set(t35341, NM(173), t35340, SITE(22855)); t35340; }); });
(void)({ const double t35342 = 1.0; set(c2_19382->v, NM(177), Value(t35342), SITE(22856)); t35342; });
(void)({ const Value t35343 = c2_19382->v; invoke(t35343, NM(178), SITE(22857), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// W9 59119
double f2165(double y_20655) { 
return (3.4 - ((2.7 * y_20655) / 30.0));
}
// r 59151
Value f2168(Value n3_20683, Value a2_20684, Value i_20666) { Globals& G = *now_; if (missing(a2_20684)) a2_20684 = Value(0.0); 
return ({ const Value t37255[] = {get(i_20666, NM(131), SITE(23926)), n3_20683, a2_20684}; call(G.hash_228, undefined, t37255, uint32_t(3)); });
}
Value w2168(const Call& c) { (void)c; const Value i_20666 = c.fn->held_()[0]; return Value(f2168(c[0], c[1], i_20666)); }
// rested 59638
Value f2183(Value a2_20837, Value b_20838, Value side7_20839, Box* land2_19400, Box* L3_19439, Box* white2_19433, Box* here3_19410, Box* bare6_19430, Box* autumn2_19429, Box* sunEl_19422, Box* doy_19428) { 
Value out11_20840 = Value(array());
for (Walk t37359(({ const Value t37361 = get(land2_19400->v, NM(109), SITE(23971)); ({ const Value t37362[] = {a2_20837, b_20838, side7_20839}; invoke(t37361, NM(1456), SITE(23972), t37362, uint32_t(3)); }); })); t37359.next();) { const Value t37360 = t37359.now(); needObject(t37360); Value q2_20841 = get(t37360, NM(581), SITE(23970));
if (truthy(({ const Value t37366 = q2_20841; !truthy(t37366) ? t37366 : ({ const bool t37365 = !truthy(get(q2_20841, NM(934), SITE(23973))); t37365 ? Value(t37365) : ({ const Value t37363 = q2_20841; ({ const Value t37364[] = {made(SHAPE(416), {get(L3_19439->v, NM(218), SITE(23974)), white2_19433->v, here3_19410->v, Value((1.0 - num(bare6_19430->v))), autumn2_19429->v, sunEl_19422->v, doy_19428->v})}; invoke(t37363, NM(934), SITE(23975), t37364, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t37367 = out11_20840; ({ const Value t37368[] = {q2_20841}; invoke(t37367, NM(2), SITE(23976), t37368, uint32_t(1)); }); });
}
}
return out11_20840;
}
Value w2183(const Call& c) { (void)c; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f2183(c[0], c[1], c[2], land2_19400, L3_19439, white2_19433, here3_19410, bare6_19430, autumn2_19429, sunEl_19422, doy_19428)); }
// blinkOn 59937
bool f2209(Value p_21044, Box* time_19397) { 
return ({ double t37920 = Jmod(num(time_19397->v), num(p_21044)); (t37920 < (num(p_21044) / 2.0)); });
}
Value w2209(const Call& c) { (void)c; Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2209(c[0], time_19397)); }
// lift6 60453
Value f2249(Value X_21261, Value world_19384) { 
return ({ const Value t38612 = world_19384; ({ const Value t38613[] = {X_21261}; invoke(t38612, NM(40), SITE(24710), t38613, uint32_t(1)); }); });
}
// function 60463
Value w2251(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38617 = c2_19382->v; invoke(t38617, NM(176), SITE(24711), nullptr, uint32_t(0)); });
}
// function 61025
Value w2427(const Call& c) { (void)c;   Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_19384 = c.fn->held_()[2]; Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value s3_22245 = c[0]; Value z_22246 = c[1]; 
return listed({f2318(s3_22245, z_22246, carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(({ const Value t40397 = world_19384; ({ const Value t40398[] = {s3_22245}; invoke(t40397, NM(40), SITE(25770), t40398, uint32_t(1)); }); }), z_22246, yh_19415, H0_19412, f3_19403, dz_19395))});
}
// h4 62757
Value f2472(double n3_22513, Value i_22464, Box* j_22501) { Globals& G = *now_; 
return ({ const Value t41012[] = {get(i_22464, NM(131), SITE(26276)), j_22501->v, Value(n3_22513)}; call(G.hash_228, undefined, t41012, uint32_t(3)); });
}
// function 65026
Value w2525(const Call& c) { (void)c;   const Value K_22809 = c.fn->held_()[0]; const Value n3_22810 = c.fn->held_()[1]; const Value z_22811 = c.fn->held_()[2]; const Value i0_22812 = c.fn->held_()[3]; const Value N8_22813 = c.fn->held_()[4]; const Value x02_22814 = c.fn->held_()[5]; const Value dx_22815 = c.fn->held_()[6]; const Value SP_22816 = c.fn->held_()[7]; const Value Y_22817 = c.fn->held_()[8];   
return f2526(K_22809, n3_22810, z_22811, i0_22812, N8_22813, x02_22814, dx_22815, SP_22816, Y_22817);
}
// function 71632
Value w2671(const Call& c) { Globals& G = *now_; (void)c;   const Value X_23837 = c.fn->held_()[0]; const Value r_23835 = c.fn->held_()[1];  Value K3_23862 = c[0]; 
return ({ const Value t43862[] = {K3_23862, made(SHAPE(455), {X_23837}), Value(58.4), ({ Arr* t43863 = array(2); t43863->push(listed({Value((3.0 + (5.0 * num(({ const Value t43864[] = {Value(10.0)}; call(r_23835, undefined, t43864, uint32_t(1)); }))))), TX(2006), ({ Value t43866 = listed({TX(2007), TX(2008), TX(2009)}); element(t43866, double(i32((num(({ const Value t43865[] = {Value(11.0)}; call(r_23835, undefined, t43865, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t43863, (less(({ const Value t43870[] = {Value(12.0)}; call(r_23835, undefined, t43870, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t43867[] = {Value(13.0)}; call(r_23835, undefined, t43867, uint32_t(1)); }))))), TX(1338), ({ Value t43869 = listed({TX(2010), TX(2011), TX(2012)}); element(t43869, double(i32((num(({ const Value t43868[] = {Value(14.0)}; call(r_23835, undefined, t43868, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t43863}; })}; call(G.cars3_2277, undefined, t43862, uint32_t(4)); });
}
// dark5 74112
bool f2730(Value c2_24250) { 
return less(({ Value t44748 = ({ Value t44747 = element(c2_24250, 0.0); add(t44747, element(c2_24250, 1.0)); }); add(t44748, element(c2_24250, 2.0)); }), Value(470.0), 0);
}
// karst 75858
Value f2822(Value K_24932, Value n3_24933, Value z_24934, Value i0_24935, Value N8_24936, Value x02_24937, Value dx_24938, Value SP_24939, Value Y_24940, bool isles2_24941, Value stacks2_24942) { Globals& G = *now_; 
const Value t46065 = listOf((truthy(stacks2_24942) ? element(G.STACKS_2464, z_24934) : element(G.KARST_2462, z_24934))); Value G17_24943 = element(t46065, 0.0); Value p_24944 = element(t46065, 1.0); Value lo_24945 = element(t46065, 2.0); Value hi_24946 = element(t46065, 3.0); Value sd_24947 = get(get(K_24932, NM(144), SITE(29402)), NM(131), SITE(29403)); double m3_24948 = ({ Value t46066 = get(K_24932, NM(196), SITE(29404)); (num(t46066) / num(add(z_24934, get(K_24932, NM(300), SITE(29405))))); }); Value sun_24949 = ({ const Value t46067[] = {K_24932}; call(G.sunSide2_2431, undefined, t46067, uint32_t(1)); }); Value l_24950 = Value(array());
{ Box* i_24951 = box(Value((std::floor(((num(i0_24935) * num(dx_24938)) / num(G17_24943))) - 1.0)));
for (bool t46068 = false;; t46068 = true) { if (t46068) { i_24951 = box(i_24951->v); (i_24951->v = Value((num(i_24951->v) + 1.0)));
 } if (!({ Value t46069 = i_24951->v; less(t46069, Value((std::ceil(((num(add(i0_24935, N8_24936)) * num(dx_24938)) / num(G17_24943))) + 1.0)), 2); })) break;
{
Value r_24952 = Value(function(w2823, "r", 1, {sd_24947, n3_24933, Value(reinterpret_cast<uint64_t>(i_24951), 0)}, 2)); double X_24953 = (num(({ Value t46070 = add(i_24951->v, Value(0.1)); add(t46070, Value((0.8 * num(f2823(Value(1.0), sd_24947, n3_24933, i_24951))))); })) * num(G17_24943)); Value a2_24954 = ({ const Value t46071 = get(K_24932, NM(144), SITE(29406)); ({ const Value t46072[] = {Value(X_24953), Value(function(w2824, "", 1, {stacks2_24942, Value(isles2_24941)}, 2))}; invoke(t46071, NM(317), SITE(29407), t46072, uint32_t(2)); }); });
if (((less(f2823(Value(0.0), sd_24947, n3_24933, i_24951), p_24944, 1) || less(a2_24954, Value((truthy(stacks2_24942) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_24942) ? less(({ const Value t46073[] = {sd_24947, Value(1911.0), add(Value((X_24953 / 2100.0)), z_24934)}; call(G.noise_229, undefined, t46073, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t46074[] = {sd_24947, Value(X_24953), (isles2_24941 ? Value(0.62) : a2_24954)}; call(G.towering_2463, undefined, t46074, uint32_t(3)); }))))) {
continue;
}
double h4_24955 = ((num(({ const Value t46075[] = {lo_24945, hi_24946, Value(Jpow(num(f2823(Value(3.0), sd_24947, n3_24933, i_24951)), 1.5))}; call(G.mix3_225, undefined, t46075, uint32_t(3)); })) * m3_24948) * (isles2_24941 ? 0.8 : 1.0)); Value x_24956 = ({ const Value t46076 = K_24932; ({ const Value t46077[] = {Value(X_24953), z_24934}; invoke(t46076, NM(311), SITE(29408), t46077, uint32_t(2)); }); }); Value y_24957 = (isles2_24941 ? add(({ const Value t46078 = K_24932; ({ const Value t46079[] = {Value(0.0), z_24934}; invoke(t46078, NM(312), SITE(29409), t46079, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_24940, ({ const Value t46080[] = {Value(Jround(((num(x_24956) - num(x02_24937)) / num(SP_24939)))), Value(0.0), Value((num(N8_24936) - 1.0))}; call(G.clamp4_224, undefined, t46080, uint32_t(3)); })), Value(1.6)));
if ((less(x_24956, Value((num(get(get(K_24932, NM(107), SITE(29410)), NM(7), SITE(29411))) - (h4_24955 * 1.5))), 0) || less(x_24956, add(get(K_24932, NM(315), SITE(29412)), Value((h4_24955 * 1.5))), 1))) {
continue;
}
(void)({ const Value t46081 = l_24950; ({ const Value t46082[] = {listed({x_24956, y_24957, Value(h4_24955), i_24951->v, r_24952})}; invoke(t46081, NM(2), SITE(29413), t46082, uint32_t(1)); }); });
if (less(f2823(Value(6.0), sd_24947, n3_24933, i_24951), Value(0.5), 0)) {
(void)({ const Value t46083 = l_24950; ({ const Value t46084[] = {listed({add(x_24956, Value(({ double t46085 = (h4_24955 * (less(f2823(Value(7.0), sd_24947, n3_24933, i_24951), Value(0.5), 0) ? (-1.0) : 1.0)); (t46085 * (0.5 + (0.3 * num(f2823(Value(8.0), sd_24947, n3_24933, i_24951))))); }))), y_24957, Value((h4_24955 * (0.42 + (0.3 * num(f2823(Value(9.0), sd_24947, n3_24933, i_24951)))))), add(i_24951->v, Value(5000.0)), r_24952})}; invoke(t46083, NM(2), SITE(29414), t46084, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t46086 = l_24950; ({ const Value t46087[] = {Value(function(w2825, "", 2, {}, 2))}; invoke(t46086, NM(67), SITE(29415), t46087, uint32_t(1)); }); });
for (Walk t46088(l_24950); t46088.next();) { const Value t46089 = listOf(t46088.now()); Value x_24962 = element(t46089, 0.0); Value y_24963 = element(t46089, 1.0); Value h4_24964 = element(t46089, 2.0); Value i_24965 = element(t46089, 3.0); Value r_24966 = element(t46089, 4.0);
{
(void)({ double t46092 = (num(h4_24964) * num(({ const Value t46090[] = {Value(0.55), Value(1.25), ({ const Value t46091[] = {i_24965, Value(4.0)}; call(G.hash_228, undefined, t46091, uint32_t(2)); })}; call(G.mix3_225, undefined, t46090, uint32_t(3)); }))); f2816(K_24932, x_24962, y_24963, t46092, h4_24964, made(SHAPE(469), {add(Value((num(i_24965) * 31.0)), n3_24933), z_24934, sun_24949, Value(isles2_24941)})); });
if (isles2_24941) {
{
(void)({ Value t46098 = get(K_24932, NM(154), SITE(29422)); ({ const Value t46097 = ({ const Value t46093 = K_24932; ({ const Value t46094[] = {({ const Value t46095 = K_24932; ({ const Value t46096[] = {get(get(K_24932, NM(186), SITE(29416)), NM(48), SITE(29417)), G.WHITE13_2417, Value((0.5 * num(get(get(K_24932, NM(186), SITE(29418)), NM(278), SITE(29419)))))}; invoke(t46095, NM(249), SITE(29420), t46096, uint32_t(3)); }); }), Value(0.35)}; invoke(t46093, NM(248), SITE(29421), t46094, uint32_t(2)); }); }); set(t46098, NM(25), t46097, SITE(29423)); t46097; }); });
(void)({ const Value t46099 = get(K_24932, NM(154), SITE(29424)); ({ const Value t46100[] = {Value((num(x_24962) - (num(h4_24964) * 0.5))), y_24963, h4_24964, Value(0.9)}; invoke(t46099, NM(44), SITE(29425), t46100, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 76150
Value w2855(const Call& c) { (void)c;   const Value c2_25204 = c.fn->held_()[0];  Value p_25229 = c[0]; Value i_25230 = c[1]; 
return ({ const Value t46672 = c2_25204; const Value t46673 = element(t46672, (truthy(i_25230) ? TX(106) : TX(107))); ({ const Value t46674[] = {element(p_25229, 0.0), element(p_25229, 1.0)}; call(t46673, t46672, t46674, uint32_t(2)); }); });
}
// wave 76157
double f2856(Value p_25232, Value K_25195, Value sd_25212) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t46677 = ({ double t46675 = (num(get(K_25195, NM(148), SITE(29779))) * 0.7); (t46675 + (num(element(p_25232, 2.0)) * 0.06)); }); (t46677 + (2.0 * num(({ const Value t46676[] = {sd_25212, Value(1970.0), Value((num(element(p_25232, 2.0)) / 40.0))}; call(G.noise_229, undefined, t46676, uint32_t(3)); })))); })))));
}
// shrine 78108
Value f2887(Value K_25546, Value P15_25547, double a2_25548, Value h4_25549, Value kind3_25550, Value mat5_25551, Value r_25552, double u_25553, bool fine_25554) { Globals& G = *now_; 
Value br_25555 = ({ const Value t47427[] = {({ Value t47429 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t47429, double(i32((num(({ const Value t47428[] = {Value(u_25553)}; call(r_25552, undefined, t47428, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25551, undefined, t47427, uint32_t(1)); }); Value pale2_25556 = ({ const Value t47430[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_25551, undefined, t47430, uint32_t(1)); }); Value gold2_25557 = ({ const Value t47431[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_25551, undefined, t47431, uint32_t(1)); }); Value body3_25558 = (equal(kind3_25550, Value(3.0)) ? pale2_25556 : br_25555); double w_25559 = (num(h4_25549) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_25550))); Value dk_25561 = ({ const Value t47432[] = {K_25546, Value(0.5)}; call(G.shade5_2503, undefined, t47432, uint32_t(2)); });
if (equal(kind3_25550, Value(0.0))) {
{
(void)f2888(0.0, 0.1, 1.0, P15_25547, a2_25548, w_25559, h4_25549, body3_25558, fine_25554);
(void)f2888(0.1, 0.2, 0.84, P15_25547, a2_25548, w_25559, h4_25549, body3_25558, fine_25554);
(void)f2888(0.2, 0.3, 0.7, P15_25547, a2_25548, w_25559, h4_25549, body3_25558, fine_25554);
(void)f2889(0.3, 0.82, 0.52, body3_25558, P15_25547, a2_25548, w_25559, h4_25549, fine_25554);
(void)({ const Value t47433 = P15_25547; ({ const Value t47434[] = {listed({listed({Value((a2_25548 - (w_25559 * 0.09))), Value((num(h4_25549) * 0.74))}), listed({Value(a2_25548), h4_25549}), listed({Value((a2_25548 + (w_25559 * 0.09))), Value((num(h4_25549) * 0.74))})}), (less(({ const Value t47435[] = {Value((u_25553 + 1.0))}; call(r_25552, undefined, t47435, uint32_t(1)); }), Value(0.4), 0) ? gold2_25557 : body3_25558), Value(fine_25554)}; invoke(t47433, NM(260), SITE(30191), t47434, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_25550, Value(1.0)) || equal(kind3_25550, Value(3.0)))) {
{
(void)f2888(0.0, 0.34, 0.9, P15_25547, a2_25548, w_25559, h4_25549, body3_25558, fine_25554);
(void)f2888(0.34, 0.42, 0.74, P15_25547, a2_25548, w_25559, h4_25549, body3_25558, fine_25554);
(void)f2888(0.42, 0.5, 0.58, P15_25547, a2_25548, w_25559, h4_25549, body3_25558, fine_25554);
(void)({ const Value t47436 = P15_25547; ({ const Value t47437[] = {listed({listed({Value((a2_25548 - (w_25559 * 0.4))), Value((num(h4_25549) * 0.5))}), listed({Value((a2_25548 - (w_25559 * 0.4))), Value((num(h4_25549) * 0.74)), Value((a2_25548 - (w_25559 * 0.1))), Value((num(h4_25549) * 0.88))}), listed({Value(a2_25548), h4_25549}), listed({Value((a2_25548 + (w_25559 * 0.1))), Value((num(h4_25549) * 0.88))}), listed({Value((a2_25548 + (w_25559 * 0.4))), Value((num(h4_25549) * 0.74)), Value((a2_25548 + (w_25559 * 0.4))), Value((num(h4_25549) * 0.5))})}), (equal(kind3_25550, Value(3.0)) ? gold2_25557 : body3_25558), Value(fine_25554)}; invoke(t47436, NM(501), SITE(30192), t47437, uint32_t(3)); }); });
for (Walk t47438(listed({Value((-1.0)), Value(1.0)})); t47438.next();) { Value d2_25573 = t47438.now();
{
(void)({ const Value t47439 = P15_25547; ({ const Value t47440[] = {listed({listed({Value((a2_25548 + ((num(d2_25573) * w_25559) * 0.86))), Value((num(h4_25549) * 0.34))}), listed({Value((a2_25548 + ((num(d2_25573) * w_25559) * 0.8))), Value((num(h4_25549) * 0.46))}), listed({Value((a2_25548 + ((num(d2_25573) * w_25559) * 0.72))), Value((num(h4_25549) * 0.34))})}), body3_25558, Value(fine_25554)}; invoke(t47439, NM(260), SITE(30193), t47440, uint32_t(3)); }); });
(void)({ const Value t47441 = P15_25547; ({ const Value t47442[] = {listed({listed({Value((a2_25548 + ((num(d2_25573) * w_25559) * 0.62))), Value((num(h4_25549) * 0.42))}), listed({Value((a2_25548 + ((num(d2_25573) * w_25559) * 0.56))), Value((num(h4_25549) * 0.54))}), listed({Value((a2_25548 + ((num(d2_25573) * w_25559) * 0.5))), Value((num(h4_25549) * 0.42))})}), body3_25558, Value(fine_25554)}; invoke(t47441, NM(260), SITE(30194), t47442, uint32_t(3)); }); });
}
}
(void)({ const Value t47443 = P15_25547; ({ const Value t47444[] = {listed({listed({Value((a2_25548 - (w_25559 * 0.3))), Value(0.0)}), listed({Value((a2_25548 - (w_25559 * 0.3))), Value((num(h4_25549) * 0.24))}), listed({Value(a2_25548), Value((num(h4_25549) * 0.38))}), listed({Value((a2_25548 + (w_25559 * 0.3))), Value((num(h4_25549) * 0.24))}), listed({Value((a2_25548 + (w_25559 * 0.3))), Value(0.0)})}), body3_25558, Value(fine_25554)}; invoke(t47443, NM(260), SITE(30195), t47444, uint32_t(3)); }); });
}
} else {
if (equal(kind3_25550, Value(2.0))) {
{
(void)f2888(0.0, 0.4, 0.8, P15_25547, a2_25548, w_25559, h4_25549, body3_25558, fine_25554);
(void)({ const Value t47445 = P15_25547; ({ const Value t47446[] = {listed({listed({Value((a2_25548 - (w_25559 * 0.92))), Value((num(h4_25549) * 0.4))}), listed({Value((a2_25548 - (w_25559 * 0.3))), Value((num(h4_25549) * 0.62))}), listed({Value((a2_25548 + (w_25559 * 0.3))), Value((num(h4_25549) * 0.62))}), listed({Value((a2_25548 + (w_25559 * 0.92))), Value((num(h4_25549) * 0.4))})}), body3_25558, Value(fine_25554)}; invoke(t47445, NM(260), SITE(30196), t47446, uint32_t(3)); }); });
(void)f2889(0.6, 1.0, 0.34, body3_25558, P15_25547, a2_25548, w_25559, h4_25549, fine_25554);
}
} else {
{
(void)f2888(0.0, 0.3, 1.0, P15_25547, a2_25548, w_25559, h4_25549, body3_25558, fine_25554);
(void)f2888(0.3, 0.44, 0.8, P15_25547, a2_25548, w_25559, h4_25549, body3_25558, fine_25554);
(void)({ const Value t47447 = P15_25547; ({ const Value t47448[] = {listed({listed({Value((a2_25548 - (w_25559 * 0.66))), Value((num(h4_25549) * 0.44))}), listed({Value((a2_25548 - (w_25559 * 0.6))), Value((num(h4_25549) * 0.78))}), listed({Value((a2_25548 - (w_25559 * 0.3))), Value((num(h4_25549) * 0.7))}), listed({Value((a2_25548 - (w_25559 * 0.1))), Value((num(h4_25549) * 0.9))}), listed({Value((a2_25548 + (w_25559 * 0.3))), Value((num(h4_25549) * 0.74))}), listed({Value((a2_25548 + (w_25559 * 0.5))), Value((num(h4_25549) * 0.8))}), listed({Value((a2_25548 + (w_25559 * 0.66))), Value((num(h4_25549) * 0.44))})}), body3_25558, Value(fine_25554)}; invoke(t47447, NM(260), SITE(30197), t47448, uint32_t(3)); }); });
if (fine_25554) {
(void)({ const Value t47449 = P15_25547; ({ const Value t47450[] = {({ const Value t47451[] = {Value(((u_25553 * 7.0) + 3.0)), Value(a2_25548), Value((num(h4_25549) * 0.84)), Value((w_25559 * 0.34)), Value((num(h4_25549) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_2441, undefined, t47451, uint32_t(7)); }), ({ const Value t47452[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_25551, undefined, t47452, uint32_t(1)); }), Value(false)}; invoke(t47449, NM(260), SITE(30198), t47450, uint32_t(3)); }); });
}
}
}
}
}
if (!fine_25554) {
return undefined;
}
double door4_25563 = (w_25559 * 0.13);
if (!equal(kind3_25550, Value(0.0))) {
{
(void)({ const Value t47453 = P15_25547; ({ const Value t47454[] = {listed({listed({Value((a2_25548 - door4_25563)), Value(0.0)}), listed({Value((a2_25548 - door4_25563)), Value((num(h4_25549) * 0.13))}), listed({Value((a2_25548 - door4_25563)), Value((num(h4_25549) * 0.2)), Value(a2_25548), Value((num(h4_25549) * 0.22))}), listed({Value((a2_25548 + door4_25563)), Value((num(h4_25549) * 0.2)), Value((a2_25548 + door4_25563)), Value((num(h4_25549) * 0.13))}), listed({Value((a2_25548 + door4_25563)), Value(0.0)})}), dk_25561}; invoke(t47453, NM(501), SITE(30199), t47454, uint32_t(2)); }); });
if (!equal(kind3_25550, Value(2.0))) {
for (Walk t47455(listed({Value((-0.58)), Value(0.58)})); t47455.next();) { Value d2_25574 = t47455.now();
(void)({ const Value t47456 = P15_25547; ({ const Value t47457[] = {listed({listed({Value(((a2_25548 + (num(d2_25574) * w_25559)) - (door4_25563 * 0.6))), Value((num(h4_25549) * 0.06))}), listed({Value(((a2_25548 + (num(d2_25574) * w_25559)) - (door4_25563 * 0.6))), Value((num(h4_25549) * 0.14))}), listed({Value((a2_25548 + (num(d2_25574) * w_25559))), Value((num(h4_25549) * 0.2)), Value(((a2_25548 + (num(d2_25574) * w_25559)) + (door4_25563 * 0.6))), Value((num(h4_25549) * 0.14))}), listed({Value(((a2_25548 + (num(d2_25574) * w_25559)) + (door4_25563 * 0.6))), Value((num(h4_25549) * 0.06))})}), dk_25561, Value(false)}; invoke(t47456, NM(501), SITE(30200), t47457, uint32_t(3)); }); });
}
}
}
}
Value l_25564 = Value(array());
{ double e_25575 = 1.0;
for (; ({ double t47459 = e_25575; (t47459 < (((num(h4_25549) * num(get(P15_25547, NM(250), SITE(30201)))) > 90.0) ? 9.0 : 5.0)); }); (e_25575 = (e_25575 + 1.0))) {
{
double y_25576 = ({ double t47461 = ({ double t47460 = (num(h4_25549) * (equal(kind3_25550, Value(0.0)) ? 0.3 : 0.34)); (t47460 * e_25575); }); (t47461 / (((num(h4_25549) * num(get(P15_25547, NM(250), SITE(30202)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t47462 = l_25564; ({ const Value t47463[] = {listed({listed({Value((a2_25548 - (w_25559 * 0.84))), Value(y_25576)}), listed({Value((a2_25548 + (w_25559 * 0.84))), Value(y_25576)})})}; invoke(t47462, NM(2), SITE(30203), t47463, uint32_t(1)); }); });
}
} }
(void)({ const Value t47464 = P15_25547; ({ const Value t47465[] = {l_25564, ({ const Value t47466[] = {K_25546, Value(0.13)}; call(G.shade5_2503, undefined, t47466, uint32_t(2)); }), Value(0.6)}; invoke(t47464, NM(261), SITE(30204), t47465, uint32_t(3)); }); });
Value d_25565 = ({ const Value t47467[] = {K_25546}; call(G.sunSide2_2431, undefined, t47467, uint32_t(1)); });
if (less(get(get(K_25546, NM(186), SITE(30205)), NM(277), SITE(30206)), Value(0.1), 1)) {
(void)({ const Value t47468 = P15_25547; ({ const Value t47469[] = {listed({listed({Value((a2_25548 - ({ double t47470 = ((num(d_25565) * w_25559) * 0.3); (t47470 * num(get(P15_25547, NM(139), SITE(30207)))); }))), Value(0.0)}), listed({Value((a2_25548 - ({ double t47471 = ((num(d_25565) * w_25559) * 0.3); (t47471 * num(get(P15_25547, NM(139), SITE(30208)))); }))), Value((num(h4_25549) * 0.4))}), listed({Value((a2_25548 - ({ double t47472 = ((num(d_25565) * w_25559) * 0.05); (t47472 * num(get(P15_25547, NM(139), SITE(30209)))); }))), Value((num(h4_25549) * 0.7))}), listed({Value((a2_25548 - ({ double t47473 = ((num(d_25565) * w_25559) * 0.5); (t47473 * num(get(P15_25547, NM(139), SITE(30210)))); }))), Value((num(h4_25549) * 0.42))}), listed({Value((a2_25548 - ({ double t47474 = ((num(d_25565) * w_25559) * 0.84); (t47474 * num(get(P15_25547, NM(139), SITE(30211)))); }))), Value((num(h4_25549) * 0.3))}), listed({Value((a2_25548 - ({ double t47475 = ((num(d_25565) * w_25559) * 0.84); (t47475 * num(get(P15_25547, NM(139), SITE(30212)))); }))), Value(0.0)})}), ({ const Value t47476[] = {K_25546, Value((0.14 * num(get(get(K_25546, NM(186), SITE(30213)), NM(277), SITE(30214)))))}; call(G.shade5_2503, undefined, t47476, uint32_t(2)); }), Value(false)}; invoke(t47468, NM(260), SITE(30215), t47469, uint32_t(3)); }); });
}
return undefined;
}
// at15 86884
Value f3084(Value X_27421, Value PY_27402, Value world_27408, double z_27409) { 
return add(({ const Value t51432[] = {({ const Value t51433 = world_27408; ({ const Value t51434[] = {X_27421}; invoke(t51433, NM(40), SITE(32315), t51434, uint32_t(1)); }); }), Value(z_27409)}; call(PY_27402, undefined, t51432, uint32_t(2)); }), Value(1.0));
}
// fronts12 86925
Value f3087(Value K_27442) { Globals& G = *now_; 
Value t_27443 = ({ const Value t51455 = get(K_27442, NM(212), SITE(32328)); ({ const Value t51456[] = {Value(function(w3088, "", 1, {K_27442}, 2))}; invoke(t51455, NM(370), SITE(32329), t51456, uint32_t(1)); }); }); Value look7_27444 = ({ const Value t51460 = t_27443; !truthy(t51460) ? t51460 : get(get(({ const Value t51457 = get(K_27442, NM(144), SITE(32330)); ({ const Value t51458[] = {Value((num(({ Value t51459 = get(t_27443, NM(77), SITE(32331)); add(t51459, get(t_27443, NM(75), SITE(32332))); })) / 2.0))}; invoke(t51457, NM(112), SITE(32333), t51458, uint32_t(1)); }); }), NM(115), SITE(32334)), NM(116), SITE(32335)); });
if (equal(look7_27444, TX(2127))) {
{
(void)f2974(K_27442, 24.0, G.bayblock_6682, 0.95, G.ROOM7_2772);
(void)f3083(K_27442, t_27443);
}
} else {
if (equal(look7_27444, TX(2128))) {
(void)f2974(K_27442, 9.4, G.spanishhouse_6683, 0.95, G.ROOM7_2772);
} else {
if (equal(look7_27444, TX(2129))) {
(void)f2974(K_27442, 9.0, G.callehouse_6684, 0.95, G.ROOM7_2772);
} else {
(void)({ const Value t51461 = G.view6_2721; ({ const Value t51462[] = {K_27442}; invoke(t51461, NM(1391), SITE(32336), t51462, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w3087(const Call& c) { (void)c;  return Value(f3087(c[0])); }
// tower4 88551
Value f3091(Value K_27474, Value P15_27475, double i_27476, double w_27477, double fl_27478) { Globals& G = *now_; 
const Value t51524 = K_27474; needObject(t51524); Value c2_27479 = get(t51524, NM(154), SITE(32378)); Value L3_27480 = get(t51524, NM(186), SITE(32379)); Value mat5_27482 = ({ const Value t51525[] = {K_27474}; call(G.near6_2424, undefined, t51525, uint32_t(1)); }); double F6_27483 = 3.25; double form2_27484 = double(i32((num(f3092(1.0, i_27476)) * 4.0)) | i32(0.0)); double y02_27485 = 8.0; double H6_27486 = (y02_27485 + (fl_27478 * F6_27483)); Value wall5_27487 = ({ const Value t51526[] = {((form2_27484 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t51527 = G.PASTEL_2664; element(t51527, double(i32((num(f3092(2.0, i_27476)) * 8.0)) | i32(0.0))); }))}; call(mat5_27482, undefined, t51526, uint32_t(1)); }); Value pale2_27488 = ({ const Value t51528[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_27482, undefined, t51528, uint32_t(1)); }); Value glassy_27489 = ({ const Value t51529 = K_27474; ({ const Value t51530[] = {({ const Value t51531 = K_27474; ({ const Value t51532[] = {({ const Value t51533 = K_27474; ({ const Value t51534[] = {({ const Value t51535 = L3_27480; ({ const Value t51536[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t51535, NM(282), SITE(32380), t51536, uint32_t(1)); }); }), get(L3_27480, NM(289), SITE(32381)), Value(0.28)}; invoke(t51533, NM(249), SITE(32382), t51534, uint32_t(3)); }); }), get(L3_27480, NM(78), SITE(32383)), Value(0.1)}; invoke(t51531, NM(249), SITE(32384), t51532, uint32_t(3)); }); })}; invoke(t51529, NM(248), SITE(32385), t51530, uint32_t(1)); }); }); Value col_27490 = ({ Value t51538 = G.NEON3_2422; element(t51538, ({ Value t51537 = listed({TX(2107), TX(2109), TX(2108), TX(2110)}); element(t51537, double(i32((num(f3092(3.0, i_27476)) * 4.0)) | i32(0.0))); })); }); bool big3_27491 = less(get(P15_27475, NM(250), SITE(32386)), Value(2.4), 1);
(void)({ const Value t51539 = P15_27475; ({ const Value t51540[] = {Value((-1.6)), Value((-1.5)), Value((w_27477 + 3.2)), Value((y02_27485 + 1.5)), ({ const Value t51541[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_27482, undefined, t51541, uint32_t(1)); })}; invoke(t51539, NM(107), SITE(32387), t51540, uint32_t(5)); }); });
(void)({ const Value t51542 = P15_27475; ({ const Value t51543[] = {Value(0.6), Value(0.4), Value((w_27477 - 1.2)), Value(4.0), ({ const Value t51544 = K_27474; ({ const Value t51545[] = {({ const Value t51546 = K_27474; ({ const Value t51547[] = {({ const Value t51548 = L3_27480; ({ const Value t51549[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t51548, NM(282), SITE(32388), t51549, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t51550 = L3_27480; ({ const Value t51551[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t51550, NM(126), SITE(32389), t51551, uint32_t(4)); }); }))))}; invoke(t51546, NM(249), SITE(32390), t51547, uint32_t(3)); }); })}; invoke(t51544, NM(248), SITE(32391), t51545, uint32_t(1)); }); })}; invoke(t51542, NM(107), SITE(32392), t51543, uint32_t(5)); }); });
(void)f271(K_27474, P15_27475, Value(0.6), 0.4, (w_27477 - 1.2), 4.0, Value(i_27476), ({ const Value t51552 = L3_27480; ({ const Value t51553[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t51552, NM(126), SITE(32393), t51553, uint32_t(4)); }); }));
(void)({ const Value t51554 = P15_27475; ({ const Value t51555[] = {Value((-2.0)), Value((y02_27485 - 0.7)), Value((w_27477 + 4.0)), Value(0.9), pale2_27488}; invoke(t51554, NM(107), SITE(32394), t51555, uint32_t(5)); }); });
for (Walk t51556(listed({Value(0.06), Value(0.5), Value(0.94)})); t51556.next();) { Value e_27493 = t51556.now();
(void)({ Value t51563 = ({ const Value t51557[] = {K_27474, ({ const Value t51558 = P15_27475; ({ const Value t51559[] = {Value(0.0)}; invoke(t51558, NM(108), SITE(32395), t51559, uint32_t(1)); }); }), ({ const Value t51560 = P15_27475; ({ const Value t51561[] = {Value(y02_27485)}; invoke(t51560, NM(256), SITE(32396), t51561, uint32_t(1)); }); }), get(P15_27475, NM(250), SITE(32397)), get(P15_27475, NM(254), SITE(32398))}; call(G.pen5_2427, undefined, t51557, uint32_t(5)); }); double t51564 = (w_27477 * num(e_27493)); double t51565 = double(i32((i_27476 + (num(e_27493) * 9.0))) | i32(0.0)); f3015(K_27474, t51563, Value(t51564), Value(5.4), Value(t51565), ({ const Value t51562[] = {G.LEAF3_2787}; call(mat5_27482, undefined, t51562, uint32_t(1)); }), undefined); });
}
(void)({ const Value t51566 = P15_27475; ({ const Value t51567[] = {Value(0.0), Value(y02_27485), Value(w_27477), Value((H6_27486 - y02_27485)), wall5_27487}; invoke(t51566, NM(107), SITE(32399), t51567, uint32_t(5)); }); });
(void)({ const Value t51568 = P15_27475; ({ const Value t51569[] = {Value((w_27477 * 0.04)), Value(y02_27485), Value((w_27477 * 0.92)), Value((H6_27486 - y02_27485)), glassy_27489, Value(false)}; invoke(t51568, NM(107), SITE(32400), t51569, uint32_t(6)); }); });
if (less(get(L3_27480, NM(218), SITE(32401)), Value(0.01), 1)) {
{ double g_27494 = 0.0;
for (; (g_27494 < 7.0); (g_27494 = (g_27494 + 1.0))) {
{
Value on13_27495 = ({ const Value t51571 = L3_27480; ({ const Value t51572[] = {({ const Value t51573[] = {Value(i_27476), Value(g_27494), Value(5.0)}; call(G.hash_228, undefined, t51573, uint32_t(3)); }), ({ const Value t51574[] = {Value(i_27476), Value(g_27494), Value(6.0)}; call(G.hash_228, undefined, t51574, uint32_t(3)); })}; invoke(t51571, NM(284), SITE(32402), t51572, uint32_t(2)); }); });
if (less(on13_27495, Value(0.03), 0)) {
continue;
}
(void)({ const Value t51575 = c2_27479; invoke(t51575, NM(174), SITE(32403), nullptr, uint32_t(0)); });
double n3_27496 = 6.0;
{ double f3_27497 = 0.0;
for (; (f3_27497 < fl_27478); (f3_27497 = (f3_27497 + 1.0))) {
{ double e_27498 = 0.0;
for (; (e_27498 < n3_27496); (e_27498 = (e_27498 + 1.0))) {
if (({ double t51579 = double(i32((num(({ const Value t51578[] = {Value(i_27476), Value(f3_27497), Value(e_27498)}; call(G.hash_228, undefined, t51578, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t51579 == g_27494); })) {
(void)({ const Value t51580 = c2_27479; ({ const Value t51581[] = {({ const Value t51582 = P15_27475; ({ const Value t51583[] = {Value((w_27477 * (0.06 + ((e_27498 * 0.9) / n3_27496))))}; invoke(t51582, NM(108), SITE(32404), t51583, uint32_t(1)); }); }), ({ const Value t51584 = P15_27475; ({ const Value t51585[] = {Value(((y02_27485 + (f3_27497 * F6_27483)) + 2.7))}; invoke(t51584, NM(256), SITE(32405), t51585, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_27477 * 0.11) * num(get(P15_27475, NM(250), SITE(32406)))))), Value(Jmax(1.1, (2.0 * num(get(P15_27475, NM(250), SITE(32407))))))}; invoke(t51580, NM(229), SITE(32408), t51581, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t51588 = ({ const Value t51586 = K_27474; ({ const Value t51587[] = {((g_27494 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM19_2786), Value((0.84 * num(on13_27495)))}; invoke(t51586, NM(248), SITE(32409), t51587, uint32_t(2)); }); }); set(c2_27479, NM(25), t51588, SITE(32410)); t51588; });
(void)({ const Value t51589 = c2_27479; invoke(t51589, NM(176), SITE(32411), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t51590 = c2_27479; invoke(t51590, NM(174), SITE(32412), nullptr, uint32_t(0)); });
{ double f3_27499 = 0.0;
for (; (f3_27499 <= fl_27478); (f3_27499 = (f3_27499 + 1.0))) {
{
Value y_27500 = ({ const Value t51592 = P15_27475; ({ const Value t51593[] = {Value((y02_27485 + (f3_27499 * F6_27483)))}; invoke(t51592, NM(256), SITE(32413), t51593, uint32_t(1)); }); }); double q2_27501 = ({ double t51594 = (f3_27499 * 0.42); (t51594 + (num(f3092(4.0, i_27476)) * 6.0)); }); double a2_27502 = ((form2_27484 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_27501))))) : ((form2_27484 == 1.0) ? (-0.3) : ((form2_27484 == 2.0) ? (truthy(Jmod(double(i32(f3_27499) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_27503 = ((form2_27484 == 0.0) ? ((w_27477 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_27501 + 2.4)))))) : ((form2_27484 == 1.0) ? (w_27477 + 0.3) : ((form2_27484 == 2.0) ? (truthy(Jmod(double(i32(f3_27499) >> (u32(2.0) & 31)), 2.0)) ? (w_27477 + 0.2) : (w_27477 + 1.6)) : (w_27477 + 1.2))));
(void)({ const Value t51595 = c2_27479; ({ const Value t51596[] = {({ const Value t51597 = P15_27475; ({ const Value t51598[] = {Value(a2_27502)}; invoke(t51597, NM(108), SITE(32414), t51598, uint32_t(1)); }); }), y_27500}; invoke(t51595, NM(181), SITE(32415), t51596, uint32_t(2)); }); });
(void)({ const Value t51599 = c2_27479; ({ const Value t51600[] = {({ const Value t51601 = P15_27475; ({ const Value t51602[] = {Value(b_27503)}; invoke(t51601, NM(108), SITE(32416), t51602, uint32_t(1)); }); }), y_27500}; invoke(t51599, NM(180), SITE(32417), t51600, uint32_t(2)); }); });
}
} }
(void)({ const Value t51603 = pale2_27488; set(c2_27479, NM(173), t51603, SITE(32418)); t51603; });
(void)({ const double t51604 = Jmax(1.1, (0.5 * num(get(P15_27475, NM(250), SITE(32419))))); set(c2_27479, NM(177), Value(t51604), SITE(32420)); t51604; });
(void)({ const Value t51605 = c2_27479; invoke(t51605, NM(178), SITE(32421), nullptr, uint32_t(0)); });
if (big3_27491) {
{
(void)({ const double t51606 = 0.7; set(c2_27479, NM(177), Value(t51606), SITE(32422)); t51606; });
(void)({ const Value t51609 = ({ const Value t51607 = K_27474; ({ const Value t51608[] = {get(K_27474, NM(48), SITE(32423)), Value(0.3)}; invoke(t51607, NM(248), SITE(32424), t51608, uint32_t(2)); }); }); set(c2_27479, NM(173), t51609, SITE(32425)); t51609; });
(void)({ const Value t51610 = c2_27479; invoke(t51610, NM(174), SITE(32426), nullptr, uint32_t(0)); });
{ double f3_27504 = 0.0;
for (; (f3_27504 < fl_27478); (f3_27504 = (f3_27504 + 1.0))) {
{
Value y_27505 = ({ const Value t51612 = P15_27475; ({ const Value t51613[] = {Value(((y02_27485 + (f3_27504 * F6_27483)) + 1.15))}; invoke(t51612, NM(256), SITE(32427), t51613, uint32_t(1)); }); });
(void)({ const Value t51614 = c2_27479; ({ const Value t51615[] = {({ const Value t51616 = P15_27475; ({ const Value t51617[] = {Value((-0.2))}; invoke(t51616, NM(108), SITE(32428), t51617, uint32_t(1)); }); }), y_27505}; invoke(t51614, NM(181), SITE(32429), t51615, uint32_t(2)); }); });
(void)({ const Value t51618 = c2_27479; ({ const Value t51619[] = {({ const Value t51620 = P15_27475; ({ const Value t51621[] = {Value((w_27477 * 0.3))}; invoke(t51620, NM(108), SITE(32430), t51621, uint32_t(1)); }); }), y_27505}; invoke(t51618, NM(180), SITE(32431), t51619, uint32_t(2)); }); });
(void)({ const Value t51622 = c2_27479; ({ const Value t51623[] = {({ const Value t51624 = P15_27475; ({ const Value t51625[] = {Value((w_27477 * 0.68))}; invoke(t51624, NM(108), SITE(32432), t51625, uint32_t(1)); }); }), y_27505}; invoke(t51622, NM(181), SITE(32433), t51623, uint32_t(2)); }); });
(void)({ const Value t51626 = c2_27479; ({ const Value t51627[] = {({ const Value t51628 = P15_27475; ({ const Value t51629[] = {Value((w_27477 + 0.2))}; invoke(t51628, NM(108), SITE(32434), t51629, uint32_t(1)); }); }), y_27505}; invoke(t51626, NM(180), SITE(32435), t51627, uint32_t(2)); }); });
}
} }
(void)({ const Value t51630 = c2_27479; invoke(t51630, NM(178), SITE(32436), nullptr, uint32_t(0)); });
}
}
if (!(form2_27484 == 1.0)) {
(void)({ const Value t51631 = P15_27475; ({ const Value t51632[] = {Value((w_27477 * 0.44)), Value(y02_27485), Value((w_27477 * 0.1)), Value(((H6_27486 - y02_27485) + 2.0)), wall5_27487}; invoke(t51631, NM(107), SITE(32437), t51632, uint32_t(5)); }); });
}
if ((form2_27484 == 1.0)) {
{
(void)({ const Value t51633 = P15_27475; ({ const Value t51634[] = {listed({listed({Value(0.0), Value(H6_27486)}), listed({Value((w_27477 * 0.2)), Value((H6_27486 + 3.4))}), listed({Value(w_27477), Value((H6_27486 + 6.4))}), listed({Value(w_27477), Value(H6_27486)})}), wall5_27487}; invoke(t51633, NM(260), SITE(32438), t51634, uint32_t(2)); }); });
(void)({ const Value t51635 = P15_27475; ({ const Value t51636[] = {listed({listed({Value((w_27477 * 0.08)), Value((H6_27486 + 0.5))}), listed({Value((w_27477 * 0.22)), Value((H6_27486 + 2.8))}), listed({Value((w_27477 * 0.94)), Value((H6_27486 + 5.4))}), listed({Value((w_27477 * 0.94)), Value((H6_27486 + 0.5))})}), glassy_27489}; invoke(t51635, NM(260), SITE(32439), t51636, uint32_t(2)); }); });
}
} else {
if ((form2_27484 == 3.0)) {
{ double e_27506 = 0.0;
for (; (e_27506 < 3.0); (e_27506 = (e_27506 + 1.0))) {
(void)({ const Value t51638 = P15_27475; ({ const Value t51639[] = {Value((w_27477 * (0.12 + (0.1 * e_27506)))), Value((H6_27486 + (e_27506 * 3.0))), Value((w_27477 * (0.76 - (0.2 * e_27506)))), Value(3.0), (truthy(double(i32(e_27506) & i32(1.0))) ? pale2_27488 : wall5_27487)}; invoke(t51638, NM(107), SITE(32440), t51639, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t51640 = P15_27475; ({ const Value t51641[] = {Value((w_27477 * 0.2)), Value(H6_27486), Value((w_27477 * 0.6)), Value(4.4), pale2_27488}; invoke(t51640, NM(107), SITE(32441), t51641, uint32_t(5)); }); });
}
}
if (less(get(L3_27480, NM(218), SITE(32442)), Value(0.01), 1)) {
{
(void)({ const Value t51642[] = {K_27474, P15_27475, ((form2_27484 == 1.0) ? listed({listed({listed({Value(0.0), Value((H6_27486 + 0.3))}), listed({Value((w_27477 * 0.2)), Value((H6_27486 + 3.7))}), listed({Value(w_27477), Value((H6_27486 + 6.7))})})}) : listed({listed({listed({Value((w_27477 * 0.1)), Value((H6_27486 + 0.4))}), listed({Value((w_27477 * 0.9)), Value((H6_27486 + 0.4))})}), listed({listed({Value((w_27477 * 0.44)), Value(y02_27485)}), listed({Value((w_27477 * 0.44)), Value(H6_27486)})})})), col_27490, Value(1.3), ({ const Value t51643 = L3_27480; ({ const Value t51644[] = {f3092(7.0, i_27476), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t51643, NM(126), SITE(32443), t51644, uint32_t(4)); }); })}; call(G.tube4_2429, undefined, t51642, uint32_t(6)); });
(void)({ const Value t51645 = P15_27475; ({ const Value t51646[] = {Value((w_27477 * 0.5)), Value((H6_27486 + ((form2_27484 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t51647 = K_27474; ({ const Value t51648[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_27480, NM(218), SITE(32444))}; invoke(t51647, NM(248), SITE(32445), t51648, uint32_t(2)); }); }), Value(false)}; invoke(t51645, NM(246), SITE(32446), t51646, uint32_t(5)); }); });
}
}
return undefined;
}
// scene 91375
Value f3130(Value K_27792, Value Q4_27793, Value U2_27794, Value what_27795, double X_27796, double z_27797, Value r_27798, Value i_27799, Value kiosk2_27800) { Globals& G = *now_; 
double m3_27801 = ({ Value t52373 = get(K_27792, NM(196), SITE(32964)); (num(t52373) / num(add(Value(z_27797), get(K_27792, NM(300), SITE(32965))))); }); Value P15_27802 = ({ const Value t52374[] = {K_27792, ({ const Value t52375 = K_27792; ({ const Value t52376[] = {Value(X_27796), Value(z_27797)}; invoke(t52375, NM(311), SITE(32966), t52376, uint32_t(2)); }); }), ({ const Value t52377 = K_27792; ({ const Value t52378[] = {add(({ const Value t52379 = Q4_27793; ({ const Value t52380[] = {Value(X_27796)}; invoke(t52379, NM(381), SITE(32967), t52380, uint32_t(1)); }); }), Value(0.3)), Value(z_27797)}; invoke(t52377, NM(312), SITE(32968), t52378, uint32_t(2)); }); }), Value(m3_27801), ({ const Value t52381 = K_27792; ({ const Value t52382[] = {({ const Value t52383 = K_27792; ({ const Value t52384[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_27792, NM(186), SITE(32969)), NM(218), SITE(32970))}; invoke(t52383, NM(249), SITE(32971), t52384, uint32_t(3)); }); }), Value(0.6)}; invoke(t52381, NM(248), SITE(32972), t52382, uint32_t(2)); }); })}; call(G.pen5_2427, undefined, t52374, uint32_t(5)); });
(void)({ const double t52385 = 0.8; set(get(K_27792, NM(154), SITE(32973)), NM(177), Value(t52385), SITE(32974)); t52385; });
Value col_27804 = Value(function(w3132, "col", 1, {K_27792}, 2));
Value E2_27805 = made(SHAPE(488), {K_27792, Q4_27793, U2_27794, Value(X_27796), Value(z_27797), r_27798, i_27799, get(K_27792, NM(148), SITE(32975)), get(U2_27794, NM(950), SITE(32976)), Value((less(get(K_27792, NM(127), SITE(32977)), Value(6.8), 1) && less(get(K_27792, NM(127), SITE(32978)), Value(21.2), 0))), Value(m3_27801), P15_27802, col_27804, Value(function(w3134, "who", 2, {K_27792, Value(X_27796), Value(z_27797), Q4_27793, i_27799}, 2)), Value(function(w3135, "fig", 3, {K_27792, Value(z_27797), Q4_27793, i_27799}, 2)), Value(function(w3136, "put", 5, {U2_27794, Value(X_27796), Value(z_27797)}, 2)), Value(function(w3138, "tree", 5, {U2_27794, Value(X_27796), Value(z_27797)}, 2)), Value(function(w3139, "kiosk", 1, {U2_27794, Value(X_27796), Value(z_27797), kiosk2_27800}, 2))});
(void)({ const Value t52386 = G.ITEMS_2922; const Value t52387 = element(t52386, what_27795); ({ const Value t52388[] = {E2_27805}; call(t52387, t52386, t52388, uint32_t(1)); }); });
return undefined;
}
// function 91998
Value w3195(const Call& c) { Globals& G = *now_; (void)c;   const double h4_28256 = num(c.fn->held_()[0]); const double sd_28257 = num(c.fn->held_()[1]); const bool rock3_28224 = truthy(c.fn->held_()[2]); const Value i_28253 = c.fn->held_()[3]; const Value Q4_28216 = c.fn->held_()[4];  Value B13_28261 = c[0]; 
return f3181(B13_28261, 14.4, h4_28256, sd_28257, rock3_28224, add(i_28253, Value(std::floor((num(({ const Value t53489[] = {get(Q4_28216, NM(131), SITE(33708)), Value(7450.0)}; call(G.hash_228, undefined, t53489, uint32_t(2)); })) * 22.0)))));
}
// lining 92860
Value f3294(Value K_28830, Value t_28831) { Globals& G = *now_; 
const Value t54891 = K_28830; needObject(t54891); Value c2_28832 = get(t54891, NM(154), SITE(34492)); Value PX_28833 = get(t54891, NM(311), SITE(34493)); Value PY_28834 = get(t54891, NM(312), SITE(34494)); Value world_28835 = get(t54891, NM(144), SITE(34495)); Value X02_28836 = get(t54891, NM(142), SITE(34496)); Value X12_28837 = get(t54891, NM(143), SITE(34497)); Value L3_28838 = get(t54891, NM(186), SITE(34498)); double a2_28839 = Jmax(num(add(get(t_28831, NM(77), SITE(34499)), Value(1.0))), num(X02_28836)); double b_28840 = Jmin((num(get(t_28831, NM(75), SITE(34500))) - 1.0), num(X12_28837));
if ((b_28840 <= a2_28839)) {
return undefined;
}
double z_28841 = 37.0; Value tone3_28842 = ({ Value t54893 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t54893, ({ const Value t54892 = get(t_28831, NM(1115), SITE(34501)); truthy(t54892) ? t54892 : Value(0.0); })); });
(void)({ const Value t54894 = c2_28832; invoke(t54894, NM(174), SITE(34502), nullptr, uint32_t(0)); });
{ double X_28851 = (std::floor((a2_28839 / 6.0)) * 6.0);
for (; (X_28851 <= b_28840); (void)(X_28851 = (X_28851 + 6.0))) {
{
if ((((X_28851 < a2_28839) || !f3296(X_28851, t_28831)) || !f3296((X_28851 + 6.0), t_28831))) {
continue;
}
Value xa_28852 = ({ const Value t54896[] = {Value(X_28851), Value(z_28841)}; call(PX_28833, undefined, t54896, uint32_t(2)); }); Value xb_28853 = ({ const Value t54897[] = {Value((X_28851 + 6.0)), Value(z_28841)}; call(PX_28833, undefined, t54897, uint32_t(2)); }); Value y02_28854 = ({ const Value t54898[] = {add(f3295(X_28851, world_28835), Value(6.1)), Value(z_28841)}; call(PY_28834, undefined, t54898, uint32_t(2)); }); Value y12_28855 = ({ const Value t54899[] = {f3295(X_28851, world_28835), Value(z_28841)}; call(PY_28834, undefined, t54899, uint32_t(2)); });
(void)({ const Value t54900 = c2_28832; ({ const Value t54901[] = {xa_28852, y02_28854, Value(((num(xb_28853) - num(xa_28852)) + 0.6)), Value((num(y12_28855) - num(y02_28854)))}; invoke(t54900, NM(229), SITE(34503), t54901, uint32_t(4)); }); });
}
} }
(void)({ const Value t54902 = f3298(listed({Value(70.0), Value(72.0), Value(78.0)}), K_28830); set(c2_28832, NM(25), t54902, SITE(34504)); t54902; });
(void)({ const Value t54903 = c2_28832; invoke(t54903, NM(176), SITE(34505), nullptr, uint32_t(0)); });
(void)({ const Value t54904 = c2_28832; invoke(t54904, NM(174), SITE(34506), nullptr, uint32_t(0)); });
for (Walk t54905(listed({Value(1.1), Value(4.6), Value(5.1)})); t54905.next();) { Value h4_28856 = t54905.now();
{ double X_28857 = (std::floor((a2_28839 / 6.0)) * 6.0);
for (; (X_28857 <= b_28840); (void)(X_28857 = (X_28857 + 6.0))) {
if ((((X_28857 >= a2_28839) && f3296(X_28857, t_28831)) && f3296((X_28857 + 6.0), t_28831))) {
{
(void)({ const Value t54907 = c2_28832; ({ const Value t54908[] = {({ const Value t54909[] = {Value(X_28857), Value(z_28841)}; call(PX_28833, undefined, t54909, uint32_t(2)); }), ({ const Value t54910[] = {add(f3295(X_28857, world_28835), h4_28856), Value(z_28841)}; call(PY_28834, undefined, t54910, uint32_t(2)); })}; invoke(t54907, NM(181), SITE(34507), t54908, uint32_t(2)); }); });
(void)({ const Value t54911 = c2_28832; ({ const Value t54912[] = {add(({ const Value t54913[] = {Value((X_28857 + 6.0)), Value(z_28841)}; call(PX_28833, undefined, t54913, uint32_t(2)); }), Value(0.5)), ({ const Value t54914[] = {add(f3295((X_28857 + 6.0), world_28835), h4_28856), Value(z_28841)}; call(PY_28834, undefined, t54914, uint32_t(2)); })}; invoke(t54911, NM(180), SITE(34508), t54912, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t54915 = f3298(listed({Value(140.0), Value(142.0), Value(144.0)}), K_28830); set(c2_28832, NM(173), t54915, SITE(34509)); t54915; });
(void)({ const double t54916 = 1.2; set(c2_28832, NM(177), Value(t54916), SITE(34510)); t54916; });
(void)({ const Value t54917 = c2_28832; invoke(t54917, NM(178), SITE(34511), nullptr, uint32_t(0)); });
double calm2_28846 = (1.0 - (0.85 * num(({ const Value t54918[] = {Value((num(get(K_28830, NM(387), SITE(34512))) / 1.2))}; call(G.clamp4_224, undefined, t54918, uint32_t(1)); }))));
if ((calm2_28846 > 0.1)) {
{
(void)({ const Value t54919 = c2_28832; invoke(t54919, NM(174), SITE(34513), nullptr, uint32_t(0)); });
{ double X_28858 = (std::ceil((a2_28839 / 12.0)) * 12.0);
for (; (X_28858 < b_28840); (void)(X_28858 = (X_28858 + 12.0))) {
{
if (!f3296(X_28858, t_28831)) {
continue;
}
(void)({ const Value t54921 = c2_28832; ({ const Value t54922[] = {({ const Value t54923[] = {Value(X_28858), Value(28.6)}; call(PX_28833, undefined, t54923, uint32_t(2)); }), ({ const Value t54924[] = {add(f3295(X_28858, world_28835), Value(6.2)), Value(28.6)}; call(PY_28834, undefined, t54924, uint32_t(2)); })}; invoke(t54921, NM(181), SITE(34514), t54922, uint32_t(2)); }); });
(void)({ const Value t54925 = c2_28832; ({ const Value t54926[] = {({ const Value t54927[] = {Value(X_28858), Value(z_28841)}; call(PX_28833, undefined, t54927, uint32_t(2)); }), ({ const Value t54928[] = {add(f3295(X_28858, world_28835), Value(6.1)), Value(z_28841)}; call(PY_28834, undefined, t54928, uint32_t(2)); })}; invoke(t54925, NM(180), SITE(34515), t54926, uint32_t(2)); }); });
(void)({ const Value t54929 = c2_28832; ({ const Value t54930[] = {({ const Value t54931[] = {Value(X_28858), Value(z_28841)}; call(PX_28833, undefined, t54931, uint32_t(2)); }), ({ const Value t54932[] = {f3295(X_28858, world_28835), Value(z_28841)}; call(PY_28834, undefined, t54932, uint32_t(2)); })}; invoke(t54929, NM(180), SITE(34516), t54930, uint32_t(2)); }); });
}
} }
(void)({ const Value t54935 = ({ const Value t54933 = K_28830; ({ const Value t54934[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_28846))}; invoke(t54933, NM(248), SITE(34517), t54934, uint32_t(2)); }); }); set(c2_28832, NM(173), t54935, SITE(34518)); t54935; });
(void)({ const double t54936 = 2.6; set(c2_28832, NM(177), Value(t54936), SITE(34519)); t54936; });
(void)({ const Value t54937 = c2_28832; invoke(t54937, NM(178), SITE(34520), nullptr, uint32_t(0)); });
(void)({ const Value t54940 = ({ const Value t54938 = K_28830; ({ const Value t54939[] = {tone3_28842, Value((0.22 * calm2_28846))}; invoke(t54938, NM(248), SITE(34521), t54939, uint32_t(2)); }); }); set(c2_28832, NM(173), t54940, SITE(34522)); t54940; });
(void)({ const double t54941 = 0.8; set(c2_28832, NM(177), Value(t54941), SITE(34523)); t54941; });
(void)({ const Value t54942 = c2_28832; invoke(t54942, NM(178), SITE(34524), nullptr, uint32_t(0)); });
}
}
{ double X_28859 = (std::ceil((a2_28839 / 96.0)) * 96.0);
for (; (X_28859 < b_28840); (void)(X_28859 = (X_28859 + 96.0))) {
{
if ((!f3296((X_28859 - 4.0), t_28831) || !f3296((X_28859 + 4.0), t_28831))) {
continue;
}
double m3_28860 = ({ Value t54944 = get(K_28830, NM(196), SITE(34525)); (num(t54944) / num(add(Value(z_28841), get(K_28830, NM(300), SITE(34526))))); }); Value Q4_28861 = ({ const Value t54945[] = {K_28830, ({ const Value t54946[] = {Value(X_28859), Value(z_28841)}; call(PX_28833, undefined, t54946, uint32_t(2)); }), ({ const Value t54947[] = {f3295(X_28859, world_28835), Value(z_28841)}; call(PY_28834, undefined, t54947, uint32_t(2)); }), Value(m3_28860), ({ const Value t54948 = K_28830; ({ const Value t54949[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t54948, NM(248), SITE(34527), t54949, uint32_t(2)); }); })}; call(G.pen5_2427, undefined, t54945, uint32_t(5)); });
(void)({ const Value t54950 = Q4_28861; ({ const Value t54951[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t54952 = K_28830; ({ const Value t54953[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t54952, NM(248), SITE(34528), t54953, uint32_t(1)); }); })}; invoke(t54950, NM(107), SITE(34529), t54951, uint32_t(5)); }); });
(void)({ const Value t54954 = Q4_28861; ({ const Value t54955[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t54956 = K_28830; ({ const Value t54957[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t54956, NM(248), SITE(34530), t54957, uint32_t(2)); }); })}; invoke(t54954, NM(107), SITE(34531), t54955, uint32_t(5)); }); });
(void)({ const Value t54958[] = {K_28830, ({ const Value t54959 = Q4_28861; ({ const Value t54960[] = {Value(0.0)}; invoke(t54959, NM(108), SITE(34532), t54960, uint32_t(1)); }); }), ({ const Value t54961 = Q4_28861; ({ const Value t54962[] = {Value(2.4)}; invoke(t54961, NM(256), SITE(34533), t54962, uint32_t(1)); }); }), Value((3.4 * m3_28860)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow3_2428, undefined, t54958, uint32_t(6)); });
(void)({ const Value t54963 = Q4_28861; ({ const Value t54964[] = {({ const Value t54966 = Value((({ double t54965 = X_28859; (t54965 - num(get(t_28831, NM(77), SITE(34534)))); }) / 1000.0)); ({ const Value t54967[] = {Value(1.0)}; invoke(t54966, NM(189), SITE(34535), t54967, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t54968 = K_28830; ({ const Value t54969[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t54968, NM(248), SITE(34536), t54969, uint32_t(2)); }); })}; invoke(t54963, NM(37), SITE(34537), t54964, uint32_t(5)); }); });
}
} }
(void)({ L3_28838; undefined; });
return undefined;
}
// one9 93102
double f3318(double e_29021, double n3_29022, Value Q4_29009) { Globals& G = *now_; 
return double(i32((num(({ const Value t55336[] = {get(Q4_29009, NM(131), SITE(34813)), Value(7801.0), Value(e_29021)}; call(G.hash_228, undefined, t55336, uint32_t(3)); })) * n3_29022)) | i32(0.0));
}
// lightOn 93261
Value f3351(Value E2_29133, double az_29134, double el2_29135, Value body3_29136) { Globals& G = *now_; 
Value s2_29137 = ({ const Value t55511 = body3_29136; truthy(t55511) ? t55511 : get(get(E2_29133, NM(336), SITE(34954)), NM(277), SITE(34955)); }); double da_29138 = (num(get(s2_29137, NM(342), SITE(34956))) - az_29134); double x_29139 = (std::cos(num(get(s2_29137, NM(339), SITE(34957)))) * std::sin(da_29138)); double z_29140 = (std::cos(num(get(s2_29137, NM(339), SITE(34958)))) * std::cos(da_29138)); double y_29141 = std::sin(num(get(s2_29137, NM(339), SITE(34959)))); double up6_29142 = ((y_29141 * std::cos(el2_29135)) - (z_29140 * std::sin(el2_29135))); double to_29143 = ((y_29141 * std::sin(el2_29135)) + (z_29140 * std::cos(el2_29135)));
return listed({Value(({ double t55512 = (Jround(((std::atan2((-up6_29142), x_29139) / G.TAU49_2977) * 40.0)) / 40.0); (t55512 * G.TAU49_2977); })), Value((Jround((num(({ const Value t55513[] = {Value(((1.0 - to_29143) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp4_224, undefined, t55513, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// curio 95220
Value f3424(Value K_29794, Value B13_29795, Value P15_29796, Value r_29797) { 
double kind3_29798 = std::floor((num(({ const Value t56974[] = {Value(33.0)}; call(r_29797, undefined, t56974, uint32_t(1)); })) * 4.0)); const Value t56975 = K_29794; needObject(t56975); Value c2_29799 = get(t56975, NM(154), SITE(35795)); Value time_29800 = get(t56975, NM(148), SITE(35796)); Value m3_29801 = get(B13_29795, NM(250), SITE(35797)); Value steel_29802 = ({ const Value t56976[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_29796, undefined, t56976, uint32_t(1)); });
if ((kind3_29798 == 0.0)) {
{
double a2_29803 = (0.42 * std::sin((num(time_29800) * 0.62)));
(void)({ const Value t56977 = B13_29795; ({ const Value t56978[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_29801)))), Value(1.0), steel_29802}; invoke(t56977, NM(261), SITE(35798), t56978, uint32_t(4)); }); });
for (Walk t56979(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t56979.next();) { const Value t56980 = listOf(t56979.now()); Value x_29804 = element(t56980, 0.0); Value k_29805 = element(t56980, 1.0); Value q2_29806 = element(t56980, 2.0);
{
Value X_29807 = add(x_29804, Value((4.5 * std::sin((a2_29803 * num(k_29805)))))); double Y_29808 = (5.2 - (4.5 * std::cos((a2_29803 * num(k_29805)))));
(void)({ const Value t56981 = B13_29795; ({ const Value t56982[] = {listed({listed({listed({Value((num(x_29804) - 0.2)), Value(5.2)}), listed({Value((num(X_29807) - 0.2)), Value(Y_29808)})}), listed({listed({add(x_29804, Value(0.2)), Value(5.2)}), listed({add(X_29807, Value(0.2)), Value(Y_29808)})})}), Value(1.0), Value(0.8)}; invoke(t56981, NM(261), SITE(35799), t56982, uint32_t(3)); }); });
(void)({ const Value t56983 = B13_29795; ({ const Value t56984[] = {listed({listed({Value((num(X_29807) - 0.3)), Value((Y_29808 + 0.34))}), listed({Value((num(X_29807) - 0.26)), Value((Y_29808 - 0.06))}), listed({add(X_29807, Value(0.26)), Value((Y_29808 - 0.06))}), listed({add(X_29807, Value(0.3)), Value((Y_29808 + 0.34))}), listed({add(X_29807, Value(0.2)), Value((Y_29808 + 0.06))}), listed({Value((num(X_29807) - 0.2)), Value((Y_29808 + 0.06))})}), ({ const Value t56985[] = {q2_29806}; call(P15_29796, undefined, t56985, uint32_t(1)); })}; invoke(t56983, NM(293), SITE(35800), t56984, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_29798 == 1.0)) {
{
(void)({ const Value t56986 = B13_29795; ({ const Value t56987[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t56988[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P15_29796, undefined, t56988, uint32_t(1)); })}; invoke(t56986, NM(293), SITE(35801), t56987, uint32_t(2)); }); });
(void)({ const Value t56989 = B13_29795; ({ const Value t56990[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_29801)))), Value(1.0), steel_29802}; invoke(t56989, NM(261), SITE(35802), t56990, uint32_t(4)); }); });
(void)({ const Value t56991 = B13_29795; ({ const Value t56992[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t56993[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P15_29796, undefined, t56993, uint32_t(1)); })}; invoke(t56991, NM(293), SITE(35803), t56992, uint32_t(2)); }); });
(void)({ const Value t56994 = B13_29795; ({ const Value t56995[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t56994, NM(261), SITE(35804), t56995, uint32_t(3)); }); });
(void)({ const Value t56996 = B13_29795; ({ const Value t56997[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t56998[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P15_29796, undefined, t56998, uint32_t(1)); })}; invoke(t56996, NM(293), SITE(35805), t56997, uint32_t(2)); }); });
(void)({ const Value t56999 = B13_29795; ({ const Value t57000[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_29801)))), Value(0.95), ({ const Value t57001[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P15_29796, undefined, t57001, uint32_t(1)); })}; invoke(t56999, NM(261), SITE(35806), t57000, uint32_t(4)); }); });
for (Walk t57002(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t57002.next();) { Value x_29809 = t57002.now();
(void)({ const Value t57003 = B13_29795; ({ const Value t57004[] = {Value((num(x_29809) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_29802}; invoke(t57003, NM(229), SITE(35807), t57004, uint32_t(5)); }); });
}
(void)({ const Value t57005 = B13_29795; ({ const Value t57006[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t57007[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P15_29796, undefined, t57007, uint32_t(1)); })}; invoke(t57005, NM(229), SITE(35808), t57006, uint32_t(5)); }); });
}
} else {
if ((kind3_29798 == 2.0)) {
{
Value l_29810 = Value(array());
{ Box* q2_29811 = box(Value(0.0));
for (bool t57008 = false;; t57008 = true) { if (t57008) { q2_29811 = box(q2_29811->v); (q2_29811->v = Value((num(q2_29811->v) + 1.0)));
 } if (!less(q2_29811->v, Value(7.0), 0)) break;
(void)({ const Value t57009 = l_29810; ({ const Value t57010[] = {({ const Value t57011 = global(NM(169), SITE(35809)); ({ const Value t57012[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w3425, "", 2, {Value(reinterpret_cast<uint64_t>(q2_29811), 0)}, 2))}; invoke(t57011, NM(125), SITE(35810), t57012, uint32_t(2)); }); })}; invoke(t57009, NM(2), SITE(35811), t57010, uint32_t(1)); }); });
} }
(void)({ const Value t57013 = B13_29795; ({ const Value t57014[] = {l_29810, Value(0.8), Value(0.4)}; invoke(t57013, NM(261), SITE(35812), t57014, uint32_t(3)); }); });
for (Walk t57015(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t57015.next();) { const Value t57016 = listOf(t57015.now()); Value x_29814 = element(t57016, 0.0); Value w_29815 = element(t57016, 1.0); Value h4_29816 = element(t57016, 2.0);
{
(void)({ const Value t57017 = B13_29795; ({ const Value t57018[] = {listed({listed({Value((num(x_29814) - (num(w_29815) * 0.5))), Value(0.0)}), listed({Value((num(x_29814) - (num(w_29815) * 0.46))), Value((num(h4_29816) * 0.55))}), listed({Value((num(x_29814) - (num(w_29815) * 0.1))), h4_29816}), listed({add(x_29814, Value((num(w_29815) * 0.3))), Value((num(h4_29816) * 0.86))}), listed({add(x_29814, Value((num(w_29815) * 0.52))), Value((num(h4_29816) * 0.3))}), listed({add(x_29814, Value((num(w_29815) * 0.5))), Value(0.0)})}), ({ const Value t57019[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P15_29796, undefined, t57019, uint32_t(1)); })}; invoke(t57017, NM(293), SITE(35813), t57018, uint32_t(2)); }); });
(void)({ const Value t57020 = B13_29795; ({ const Value t57021[] = {listed({listed({listed({Value((num(x_29814) - (num(w_29815) * 0.1))), h4_29816}), listed({add(x_29814, Value((num(w_29815) * 0.04))), Value((num(h4_29816) * 0.5))}), listed({Value((num(x_29814) - (num(w_29815) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t57020, NM(261), SITE(35814), t57021, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t57022 = B13_29795; ({ const Value t57023[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t57024[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_29796, undefined, t57024, uint32_t(1)); })}; invoke(t57022, NM(293), SITE(35815), t57023, uint32_t(2)); }); });
(void)({ const Value t57025 = B13_29795; ({ const Value t57026[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t57027[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P15_29796, undefined, t57027, uint32_t(1)); })}; invoke(t57025, NM(293), SITE(35816), t57026, uint32_t(2)); }); });
(void)({ const Value t57028 = c2_29799; invoke(t57028, NM(174), SITE(35817), nullptr, uint32_t(0)); });
(void)({ const Value t57029 = c2_29799; ({ const Value t57030[] = {({ const Value t57031 = B13_29795; ({ const Value t57032[] = {Value((-18.9))}; invoke(t57031, NM(108), SITE(35818), t57032, uint32_t(1)); }); }), ({ const Value t57033 = B13_29795; ({ const Value t57034[] = {Value(3.8), Value((-18.9))}; invoke(t57033, NM(256), SITE(35819), t57034, uint32_t(2)); }); }), Value((0.62 * num(m3_29801))), Value(0.0), Value(7.0)}; invoke(t57029, NM(190), SITE(35820), t57030, uint32_t(5)); }); });
(void)({ const Value t57038 = ({ const Value t57035 = K_29794; ({ const Value t57036[] = {({ const Value t57037[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P15_29796, undefined, t57037, uint32_t(1)); })}; invoke(t57035, NM(248), SITE(35821), t57036, uint32_t(1)); }); }); set(c2_29799, NM(25), t57038, SITE(35822)); t57038; });
(void)({ const Value t57039 = c2_29799; invoke(t57039, NM(176), SITE(35823), nullptr, uint32_t(0)); });
(void)({ const Value t57042 = ({ const Value t57040 = K_29794; ({ const Value t57041[] = {get(K_29794, NM(48), SITE(35824)), Value(0.6)}; invoke(t57040, NM(248), SITE(35825), t57041, uint32_t(2)); }); }); set(c2_29799, NM(173), t57042, SITE(35826)); t57042; });
(void)({ const Value t57043 = c2_29799; invoke(t57043, NM(178), SITE(35827), nullptr, uint32_t(0)); });
(void)({ const Value t57044 = B13_29795; ({ const Value t57045[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t57046[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_29796, undefined, t57046, uint32_t(1)); }), Value(false)}; invoke(t57044, NM(293), SITE(35828), t57045, uint32_t(3)); }); });
(void)({ const Value t57047 = B13_29795; ({ const Value t57048[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t57049[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_29796, undefined, t57049, uint32_t(1)); }), Value(false)}; invoke(t57047, NM(293), SITE(35829), t57048, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3424(const Call& c) { (void)c;  return Value(f3424(c[0], c[1], c[2], c[3])); }
// function 95385
Value w3437(const Call& c) { (void)c;     Value R5_29924 = c[0]; 
return Value((truthy(get(R5_29924, NM(124), SITE(35997))) ? 1.0 : 0.0));
}
// function 98241
Value w3608(const Call& c) { (void)c;   const double H6_31099 = num(c.fn->held_()[0]); const Value a0_31122 = c.fn->held_()[1]; const Value b0_31123 = c.fn->held_()[2];  Value X_31157 = c[0]; 
return Value((f3598(X_31157, H6_31099, a0_31122, b0_31123) < 4.4));
}
// koinobori 99631
Value f3720(Value K_32055, Value P15_32056, double a2_32057, double h4_32058, Value s2_32059) { Globals& G = *now_; 
Value f3_32060 = ({ const Value t62634[] = {K_32055}; call(G.near6_2424, undefined, t62634, uint32_t(1)); }); Value w_32061 = ({ const Value t62635[] = {Value((num(({ const Value t62636 = get(get(K_32055, NM(145), SITE(38749)), NM(288), SITE(38750)); truthy(t62636) ? t62636 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp4_224, undefined, t62635, uint32_t(3)); }); Value wheel6_32062 = ({ const Value t62637 = K_32055; ({ const Value t62638[] = {add(TX(2399), Value(Jmod(num(s2_32059), 9.0))), Value((0.6 + (num(w_32061) * 4.0)))}; invoke(t62637, NM(380), SITE(38751), t62638, uint32_t(2)); }); });
(void)({ const Value t62639 = P15_32056; ({ const Value t62640[] = {listed({listed({listed({Value(a2_32057), Value(0.0)}), listed({Value(a2_32057), Value(h4_32058)})})}), ({ const Value t62641[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_32060, undefined, t62641, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_32056, NM(250), SITE(38752))))))}; invoke(t62639, NM(261), SITE(38753), t62640, uint32_t(3)); }); });
(void)({ const Value t62642 = P15_32056; ({ const Value t62643[] = {({ const Value t62644 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t62645[] = {Value(function(w3721, "", 1, {Value(a2_32057), wheel6_32062, Value(h4_32058)}, 2))}; invoke(t62644, NM(16), SITE(38754), t62645, uint32_t(1)); }); }), ({ const Value t62646[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_32060, undefined, t62646, uint32_t(1)); }), Value(1.0)}; invoke(t62642, NM(261), SITE(38755), t62643, uint32_t(3)); }); });
(void)({ const Value t62647 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t62648[] = {Value(function(w3722, "", 2, {Value(h4_32058), w_32061, K_32055, s2_32059, Value(a2_32057), P15_32056, f3_32060}, 2))}; invoke(t62647, NM(21), SITE(38756), t62648, uint32_t(1)); }); });
return undefined;
}
// over21 108772
Value f4138(Value f3_35157, double s2_35158, Value A3_35129, Value w_35123) { Globals& G = *now_; 
const Value t67669 = ({ const Value t67667 = A3_35129; ({ const Value t67668[] = {Value(s2_35158)}; invoke(t67667, NM(116), SITE(41645), t67668, uint32_t(1)); }); }); needObject(t67669); Value t_35159 = get(t67669, NM(306), SITE(41646)); Value paint4_35160 = get(t67669, NM(282), SITE(41647)); Value c2_35161 = ({ const Value t67671 = ({ Value t67670 = G.PAINT3_3594; element(t67670, get(f519(w_35123, Value(s2_35158)), NM(202), SITE(41648))); }); truthy(t67671) ? t67671 : get(G.PAINT3_3594, NM(347), SITE(41649)); }); double k_35162 = ((0.36 + (0.64 * num(({ const Value t67672[] = {Value(1.0), paint4_35160}; call(G.min10_3595, undefined, t67672, uint32_t(2)); })))) * 0.87);
return ({ const Value t67673 = f3_35157; ({ const Value t67674[] = {Value(function(w4139, "", 2, {t_35159, Value(k_35162), c2_35161}, 2))}; invoke(t67673, NM(16), SITE(41650), t67674, uint32_t(1)); }); });
}
// canopy3 109120
Value f4172(Value s2_35470, Value o_35471, Value g_35472, Value R4_35459, Value W9_35460, Value box10_35457, double IN3_35465, Value L3_35450, Value a2_35454, Value roof5_35463, Value sc_35451, Value flat11_35456, Value top3_35464) { 
Value y_35473 = add(g_35472, Value(2.4)); Value pole2_35474 = (truthy(get(R4_35459, NM(922), SITE(41853))) ? listed({Value(170.0), Value(176.0), Value(178.0)}) : f4174(W9_35460, 0.8));
for (Walk t68114(listed({Value((-1.5)), Value(1.5)})); t68114.next();) { Value x2_35482 = t68114.now();
for (Walk t68115(listed({Value((-1.02)), Value(1.02)})); t68115.next();) { Value z2_35483 = t68115.now();
(void)({ const Value t68116[] = {Value((num(add(s2_35470, x2_35482)) - 0.05)), add(add(s2_35470, x2_35482), Value(0.05)), Value((num(add(o_35471, z2_35483)) - 0.05)), add(add(o_35471, z2_35483), Value(0.05)), Value((num(g_35472) - IN3_35465)), y_35473, pole2_35474}; call(box10_35457, undefined, t68116, uint32_t(7)); });
}
}
if (truthy(get(R4_35459, NM(922), SITE(41854)))) {
{
double N8_35484 = 6.0; Value c2_35486 = listed({Value(146.0), Value(144.0), Value(138.0)});
{ double e2_35488 = 0.0;
for (; (e2_35488 < N8_35484); (e2_35488 = (e2_35488 + 1.0))) {
{
double u_35489 = (((e2_35488 / N8_35484) * 2.0) - 1.0); double v_35490 = ((((e2_35488 + 1.0) / N8_35484) * 2.0) - 1.0); Value s0_35491 = add(s2_35470, Value((u_35489 * 1.95))); Value s1_35492 = add(s2_35470, Value((v_35490 * 1.95))); Value q0_35493 = f4173(u_35489, g_35472); Value q1_35494 = f4173(v_35490, g_35472); double k_35495 = (0.9 + (0.1 * double(i32(e2_35488) & i32(1.0))));
(void)({ const Value t68118 = L3_35450; ({ const Value t68119[] = {({ const Value t68120[] = {s0_35491, Value((num(o_35471) - 1.25)), add(q0_35493, Value(0.36))}; call(a2_35454, undefined, t68120, uint32_t(3)); }), ({ const Value t68121[] = {s0_35491, add(o_35471, Value(1.25)), add(q0_35493, Value(0.36))}; call(a2_35454, undefined, t68121, uint32_t(3)); }), ({ const Value t68122[] = {s1_35492, add(o_35471, Value(1.25)), add(q1_35494, Value(0.36))}; call(a2_35454, undefined, t68122, uint32_t(3)); }), ({ const Value t68123[] = {s1_35492, Value((num(o_35471) - 1.25)), add(q1_35494, Value(0.36))}; call(a2_35454, undefined, t68123, uint32_t(3)); }), f4174(c2_35486, (k_35495 * 1.08)), Value(3.0)}; invoke(t68118, NM(1650), SITE(41855), t68119, uint32_t(6)); }); });
(void)({ const Value t68124 = L3_35450; ({ const Value t68125[] = {({ const Value t68126[] = {s1_35492, Value((num(o_35471) - 1.25)), q1_35494}; call(a2_35454, undefined, t68126, uint32_t(3)); }), ({ const Value t68127[] = {s1_35492, add(o_35471, Value(1.25)), q1_35494}; call(a2_35454, undefined, t68127, uint32_t(3)); }), ({ const Value t68128[] = {s0_35491, add(o_35471, Value(1.25)), q0_35493}; call(a2_35454, undefined, t68128, uint32_t(3)); }), ({ const Value t68129[] = {s0_35491, Value((num(o_35471) - 1.25)), q0_35493}; call(a2_35454, undefined, t68129, uint32_t(3)); }), f4174(c2_35486, 0.5), Value(3.0)}; invoke(t68124, NM(1650), SITE(41856), t68125, uint32_t(6)); }); });
for (Walk t68130(listed({Value((-1.25)), Value(1.25)})); t68130.next();) { Value z2_35496 = t68130.now();
(void)({ const Value t68131 = L3_35450; ({ const Value t68132[] = {({ const Value t68133[] = {s1_35492, add(o_35471, z2_35496), q1_35494}; call(a2_35454, undefined, t68133, uint32_t(3)); }), ({ const Value t68134[] = {s0_35491, add(o_35471, z2_35496), q0_35493}; call(a2_35454, undefined, t68134, uint32_t(3)); }), ({ const Value t68135[] = {s0_35491, add(o_35471, z2_35496), add(q0_35493, Value(0.36))}; call(a2_35454, undefined, t68135, uint32_t(3)); }), ({ const Value t68136[] = {s1_35492, add(o_35471, z2_35496), add(q1_35494, Value(0.36))}; call(a2_35454, undefined, t68136, uint32_t(3)); }), f4174(c2_35486, (k_35495 * 0.86)), Value(3.0)}; invoke(t68131, NM(1650), SITE(41857), t68132, uint32_t(6)); }); });
}
}
} }
for (Walk t68137(listed({Value((-1.95)), Value(1.95)})); t68137.next();) { Value x2_35497 = t68137.now();
(void)({ const Value t68138 = L3_35450; ({ const Value t68139[] = {({ const Value t68140[] = {add(s2_35470, x2_35497), Value((num(o_35471) - 1.25)), f4173(1.0, g_35472)}; call(a2_35454, undefined, t68140, uint32_t(3)); }), ({ const Value t68141[] = {add(s2_35470, x2_35497), add(o_35471, Value(1.25)), f4173(1.0, g_35472)}; call(a2_35454, undefined, t68141, uint32_t(3)); }), ({ const Value t68142[] = {add(s2_35470, x2_35497), add(o_35471, Value(1.25)), add(f4173(1.0, g_35472), Value(0.36))}; call(a2_35454, undefined, t68142, uint32_t(3)); }), ({ const Value t68143[] = {add(s2_35470, x2_35497), Value((num(o_35471) - 1.25)), add(f4173(1.0, g_35472), Value(0.36))}; call(a2_35454, undefined, t68143, uint32_t(3)); }), f4174(c2_35486, 0.8), Value(3.0)}; invoke(t68138, NM(1650), SITE(41858), t68139, uint32_t(6)); }); });
}
return undefined;
}
}
if (equal(get(R4_35459, NM(330), SITE(41859)), TX(184))) {
{
(void)({ const Value t68144[] = {Value((num(s2_35470) - 2.15)), add(s2_35470, Value(2.15)), Value((num(o_35471) - 1.3)), add(o_35471, Value(1.3)), y_35473, add(y_35473, Value(0.2)), roof5_35463}; call(box10_35457, undefined, t68144, uint32_t(7)); });
if (less(get(sc_35451, NM(347), SITE(41860)), Value(0.2), 1)) {
(void)({ const Value t68145[] = {Value((num(s2_35470) - 2.15)), add(s2_35470, Value(2.15)), Value((num(o_35471) - 1.3)), add(o_35471, Value(1.3)), top3_35464, add(y_35473, Value(0.22))}; call(flat11_35456, undefined, t68145, uint32_t(6)); });
}
return undefined;
}
}
double x_35475 = 2.3; double z_35476 = 1.4; double th2_35477 = (equal(get(R4_35459, NM(330), SITE(41861)), TX(708)) ? 0.16 : 0.08); double h4_35478 = (equal(get(R4_35459, NM(330), SITE(41862)), TX(708)) ? 1.05 : 0.72); double r_35479 = (equal(get(R4_35459, NM(330), SITE(41863)), TX(708)) ? 0.7 : 1.6); Value e_35480 = add(y_35473, Value(th2_35477)); Value t_35481 = add(e_35480, Value(h4_35478));
(void)({ const Value t68146[] = {Value((num(s2_35470) - x_35475)), add(s2_35470, Value(x_35475)), Value((num(o_35471) - z_35476)), add(o_35471, Value(z_35476)), y_35473, e_35480, f4174(roof5_35463, 0.62)}; call(box10_35457, undefined, t68146, uint32_t(7)); });
(void)({ const Value t68147 = L3_35450; ({ const Value t68148[] = {({ const Value t68149[] = {add(s2_35470, Value(x_35475)), Value((num(o_35471) - z_35476)), e_35480}; call(a2_35454, undefined, t68149, uint32_t(3)); }), ({ const Value t68150[] = {Value((num(s2_35470) - x_35475)), Value((num(o_35471) - z_35476)), e_35480}; call(a2_35454, undefined, t68150, uint32_t(3)); }), ({ const Value t68151[] = {Value((num(s2_35470) - r_35479)), o_35471, t_35481}; call(a2_35454, undefined, t68151, uint32_t(3)); }), ({ const Value t68152[] = {add(s2_35470, Value(r_35479)), o_35471, t_35481}; call(a2_35454, undefined, t68152, uint32_t(3)); }), top3_35464, Value(3.0)}; invoke(t68147, NM(1650), SITE(41864), t68148, uint32_t(6)); }); });
(void)({ const Value t68153 = L3_35450; ({ const Value t68154[] = {({ const Value t68155[] = {Value((num(s2_35470) - x_35475)), add(o_35471, Value(z_35476)), e_35480}; call(a2_35454, undefined, t68155, uint32_t(3)); }), ({ const Value t68156[] = {add(s2_35470, Value(x_35475)), add(o_35471, Value(z_35476)), e_35480}; call(a2_35454, undefined, t68156, uint32_t(3)); }), ({ const Value t68157[] = {add(s2_35470, Value(r_35479)), o_35471, t_35481}; call(a2_35454, undefined, t68157, uint32_t(3)); }), ({ const Value t68158[] = {Value((num(s2_35470) - r_35479)), o_35471, t_35481}; call(a2_35454, undefined, t68158, uint32_t(3)); }), f4174(top3_35464, 0.82), Value(3.0)}; invoke(t68153, NM(1650), SITE(41865), t68154, uint32_t(6)); }); });
for (Walk t68159(listed({Value((-1.0)), Value(1.0)})); t68159.next();) { Value k_35498 = t68159.now();
(void)({ const Value t68160 = L3_35450; ({ const Value t68161[] = {({ const Value t68162[] = {add(s2_35470, Value((num(k_35498) * x_35475))), Value((num(o_35471) - z_35476)), e_35480}; call(a2_35454, undefined, t68162, uint32_t(3)); }), ({ const Value t68163[] = {add(s2_35470, Value((num(k_35498) * x_35475))), add(o_35471, Value(z_35476)), e_35480}; call(a2_35454, undefined, t68163, uint32_t(3)); }), ({ const Value t68164[] = {add(s2_35470, Value((num(k_35498) * r_35479))), o_35471, t_35481}; call(a2_35454, undefined, t68164, uint32_t(3)); }), ({ const Value t68165[] = {add(s2_35470, Value((num(k_35498) * r_35479))), o_35471, t_35481}; call(a2_35454, undefined, t68165, uint32_t(3)); }), f4174(top3_35464, 0.9), Value(3.0)}; invoke(t68160, NM(1650), SITE(41866), t68161, uint32_t(6)); }); });
}
if (equal(get(R4_35459, NM(330), SITE(41867)), TX(668))) {
(void)({ const Value t68166[] = {Value(((num(s2_35470) - r_35479) - 0.15)), add(add(s2_35470, Value(r_35479)), Value(0.15)), Value((num(o_35471) - 0.09)), add(o_35471, Value(0.09)), Value((num(t_35481) - 0.05)), add(t_35481, Value(0.1)), listed({Value(120.0), Value(56.0), Value(40.0)})}; call(box10_35457, undefined, t68166, uint32_t(7)); });
}
return undefined;
}
// function 111146
Value w4208(const Call& c) { (void)c;     Value s2_35788 = c[0]; 
return listed({get(s2_35788, NM(239), SITE(42596)), (truthy(get(s2_35788, NM(264), SITE(42600))) ? get(get(s2_35788, NM(264), SITE(42597)), NM(240), SITE(42598)) : get(s2_35788, NM(240), SITE(42599)))});
}
// top3 111681
Value f4302(Value s2_36265) { 
return (truthy(get(s2_36265, NM(264), SITE(43260))) ? get(get(s2_36265, NM(264), SITE(43253)), NM(240), SITE(43254)) : (truthy(get(s2_36265, NM(1196), SITE(43259))) ? Value(({ Value t69715 = get(s2_36265, NM(240), SITE(43255)); Jmax(num(t69715), num(get(get(s2_36265, NM(1196), SITE(43256)), NM(240), SITE(43257)))); })) : get(s2_36265, NM(240), SITE(43258))));
}
// drawn2 111684
double f4310(Value p_36274, Value q2_36275, double near24_36249, double near13_36248) { Globals& G = *now_; 
double n3_36276 = (truthy(({ const Value t69733 = get(p_36274, NM(250), SITE(43296)); !truthy(t69733) ? t69733 : get(q2_36275, NM(250), SITE(43297)); })) ? near24_36249 : near13_36248);
if (less(({ const Value t69734[] = {get(p_36274, NM(7), SITE(43298)), get(q2_36275, NM(7), SITE(43299))}; call(G.apartX_3702, undefined, t69734, uint32_t(2)); }), Value(n3_36276), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t69735 = get(p_36274, NM(77), SITE(43300)); !truthy(t69735) ? t69735 : Value(!truthy(get(q2_36275, NM(77), SITE(43301)))); }))) {
(void)({ const Value t69736 = listed({q2_36275, p_36274}); const Value t69737 = listOf(t69736); p_36274 = element(t69737, 0.0); q2_36275 = element(t69737, 1.0); t69736; });
}
double g_36277 = 1000000000.0;
for (Walk t69738(f4307(p_36274)); t69738.next();) { Value l_36278 = t69738.now();
if (truthy(get(q2_36275, NM(250), SITE(43302)))) {
{
for (Walk t69739(get(get(q2_36275, NM(250), SITE(43303)), NM(198), SITE(43304))); t69739.next();) { Value e_36279 = t69739.now();
(void)(g_36277 = ({ double t69741 = g_36277; Jmin(t69741, num(({ const Value t69740[] = {l_36278, e_36279}; call(G.apartX_3702, undefined, t69740, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t69742(listed({get(get(q2_36275, NM(77), SITE(43305)), NM(236), SITE(43306)), ({ Value t69744; t69744 = ({ const Value t69745 = get(get(q2_36275, NM(77), SITE(43307)), NM(264), SITE(43308)); if (t69745.none()) goto L69743; get(t69745, NM(236), SITE(43309)); }); L69743: t69744; }), ({ Value t69747; t69747 = ({ const Value t69748 = get(get(q2_36275, NM(77), SITE(43310)), NM(1196), SITE(43311)); if (t69748.none()) goto L69746; get(t69748, NM(236), SITE(43312)); }); L69746: t69747; })})); t69742.next();) { Value e_36280 = t69742.now();
if (truthy(e_36280)) {
(void)(g_36277 = ({ double t69750 = g_36277; Jmin(t69750, num(({ const Value t69749[] = {e_36280, l_36278}; call(G.beside3_3701, undefined, t69749, uint32_t(2)); }))); }));
}
}
}
}
return ((g_36277 > n3_36276) ? 9000000000.0 : g_36277);
}
// loose 111763
Value f4321(Value c2_36329, Value card4_36330, Value f3_36331, Value sheet10_36332, Value hint3_36333) { Globals& G = *now_; if (missing(hint3_36333)) hint3_36333 = Value(object()); 
if (truthy(get(hint3_36333, NM(291), SITE(43349)))) {
return Value(array());
}
double W9_36334 = ({ Value t69775 = get(card4_36330, NM(238), SITE(43350)); (num(t69775) - num(get(card4_36330, NM(237), SITE(43351)))); }); double H6_36335 = ({ Value t69776 = get(card4_36330, NM(240), SITE(43352)); (num(t69776) - num(get(card4_36330, NM(239), SITE(43353)))); }); double k_36336 = Jmin(Jmin((420.0 / W9_36334), (320.0 / H6_36335)), 12.0); double w_36337 = std::ceil((W9_36334 * k_36336)); double h4_36338 = std::ceil((H6_36335 * k_36336)); Value g_36339 = ({ const Value t69777[] = {Value(w_36337), Value(h4_36338)}; call(sheet10_36332, undefined, t69777, uint32_t(2)); });
(void)({ const Value t69778 = g_36339; ({ const Value t69779[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t69778, NM(1069), SITE(43354), t69779, uint32_t(6)); }); });
(void)({ const Value t69780 = TX(2464); set(g_36339, NM(235), t69780, SITE(43355)); t69780; });
(void)({ const Value t69781 = g_36339; ({ const Value t69782[] = {get(c2_36329, NM(1523), SITE(43356)), Value(0.0), Value(0.0), Value(w_36337), Value(h4_36338)}; invoke(t69781, NM(46), SITE(43357), t69782, uint32_t(5)); }); });
(void)({ const Value t69783 = TX(2465); set(g_36339, NM(235), t69783, SITE(43358)); t69783; });
(void)({ const double t69785 = Jmax(Jmax(4.5, (0.55 * k_36336)), ((3.0 / num(({ const Value t69784 = get(card4_36330, NM(1530), SITE(43359)); truthy(t69784) ? t69784 : Value(9.0); }))) * k_36336)); set(g_36339, NM(177), Value(t69785), SITE(43360)); t69785; });
(void)({ const Value t69786 = TX(86); set(g_36339, NM(171), t69786, SITE(43361)); t69786; });
(void)({ const Value t69788 = ({ const Value t69787 = TX(14); set(g_36339, NM(173), t69787, SITE(43362)); t69787; }); set(g_36339, NM(25), t69788, SITE(43363)); t69788; });
Value line8_36340 = get(g_36339, NM(177), SITE(43364));
for (Walk t69789(get(f3_36331, NM(198), SITE(43365))); t69789.next();) { Value s2_36352 = t69789.now();
for (Walk t69790(listed({listed({get(s2_36352, NM(236), SITE(43366)), get(s2_36352, NM(15), SITE(43367))}), listed({({ Value t69793; t69793 = ({ const Value t69794 = get(s2_36352, NM(264), SITE(43368)); if (t69794.none()) goto L69792; get(t69794, NM(236), SITE(43369)); }); L69792: t69793; }), ({ Value t69796; t69796 = ({ const Value t69797 = get(s2_36352, NM(264), SITE(43370)); if (t69797.none()) goto L69795; get(t69797, NM(15), SITE(43371)); }); L69795: t69796; })}), listed({({ Value t69799; t69799 = ({ const Value t69800 = get(s2_36352, NM(1196), SITE(43372)); if (t69800.none()) goto L69798; get(t69800, NM(236), SITE(43373)); }); L69798: t69799; }), ({ Value t69802; t69802 = ({ const Value t69803 = get(s2_36352, NM(1196), SITE(43374)); if (t69803.none()) goto L69801; get(t69803, NM(15), SITE(43375)); }); L69801: t69802; })})})); t69790.next();) { const Value t69791 = listOf(t69790.now()); Value p_36353 = element(t69791, 0.0); Value r_36354 = element(t69791, 1.0);
if (truthy(p_36353)) {
{
(void)({ const Value t69804 = (truthy(r_36354) ? Value(Jmax(num(line8_36340), ((0.06 * num(get(s2_36352, NM(4), SITE(43376)))) * k_36336))) : line8_36340); set(g_36339, NM(177), t69804, SITE(43377)); t69804; });
(void)({ const Value t69805 = g_36339; invoke(t69805, NM(174), SITE(43378), nullptr, uint32_t(0)); });
(void)({ const Value t69806 = p_36353; ({ const Value t69807[] = {Value(function(w4322, "", 2, {g_36339, card4_36330, Value(k_36336)}, 2))}; invoke(t69806, NM(21), SITE(43379), t69807, uint32_t(1)); }); });
(void)({ const Value t69808 = g_36339; invoke(t69808, NM(179), SITE(43380), nullptr, uint32_t(0)); });
(void)({ const Value t69809 = g_36339; invoke(t69809, NM(176), SITE(43381), nullptr, uint32_t(0)); });
(void)({ const Value t69810 = g_36339; invoke(t69810, NM(178), SITE(43382), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t69811 = TX(101); set(g_36339, NM(235), t69811, SITE(43383)); t69811; });
Value d_36341 = get(({ const Value t69812 = g_36339; ({ const Value t69813[] = {Value(0.0), Value(0.0), Value(w_36337), Value(h4_36338)}; invoke(t69812, NM(1070), SITE(43384), t69813, uint32_t(4)); }); }), NM(659), SITE(43385)); double q2_36342 = 4.0; double nx_36343 = std::ceil((w_36337 / q2_36342)); double ny_36344 = std::ceil((h4_36338 / q2_36342)); Value on13_36345 = ({ const Value t69814[] = {Value((nx_36343 * ny_36344))}; construct(global(NM(1165), SITE(43386)), t69814, uint32_t(1)); });
{ double y_36358 = 0.0;
for (; (y_36358 < h4_36338); (y_36358 = (y_36358 + 1.0))) {
{ double x_36359 = 0.0;
for (; (x_36359 < w_36337); (x_36359 = (x_36359 + 1.0))) {
if (less(element(d_36341, ((({ double t69817 = (y_36358 * w_36337); (t69817 + x_36359); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t69819 = 1.0; put(on13_36345, Value(({ double t69818 = (double(i32((y_36358 / q2_36342)) | i32(0.0)) * nx_36343); (t69818 + double(i32((x_36359 / q2_36342)) | i32(0.0))); })), Value(t69819)); t69819; });
}
} }
} }
Value tr_36346 = ({ const Value t69820[] = {Value((nx_36343 * ny_36344))}; construct(global(NM(1165), SITE(43387)), t69820, uint32_t(1)); }); Value woods4_36347 = ({ const Value t69824 = ({ Value t69822; t69822 = ({ const Value t69823 = get(card4_36330, NM(1772), SITE(43388)); if (t69823.none()) goto L69821; get(t69823, NM(234), SITE(43389)); }); L69821: t69822; }); truthy(t69824) ? t69824 : Value(array()); });
(void)({ const Value t69825 = woods4_36347; ({ const Value t69826[] = {Value(function(w4323, "", 2, {card4_36330, Value(k_36336), Value(q2_36342), Value(ny_36344), Value(nx_36343), on13_36345, tr_36346}, 2))}; invoke(t69825, NM(21), SITE(43390), t69826, uint32_t(1)); }); });
Value id_36348 = ({ const Value t69827[] = {Value((nx_36343 * ny_36344))}; construct(global(NM(1311), SITE(43391)), t69827, uint32_t(1)); }); Value out10_36349 = Value(array()); Value lumps_36350 = Value(array());
double n3_36351 = 0.0;
{ double i_36371 = 0.0;
for (; ({ double t69829 = i_36371; less(Value(t69829), lengthOf(on13_36345, SITE(43392)), 0); }); (i_36371 = (i_36371 + 1.0))) {
{
if (truthy(({ const bool t69830 = !truthy(element(on13_36345, i_36371)); t69830 ? Value(t69830) : element(id_36348, i_36371); }))) {
continue;
}
Value st4_36372 = listed({Value(i_36371)}); Value l_36373 = Value(array());
(void)({ double t69832 = i_36371; ({ const double t69831 = (n3_36351 = (n3_36351 + 1.0)); put(id_36348, Value(t69832), Value(t69831)); t69831; }); });
while (truthy(lengthOf(st4_36372, SITE(43393)))) {
{
Value e_36395 = ({ const Value t69833 = st4_36372; invoke(t69833, NM(217), SITE(43394), nullptr, uint32_t(0)); }); double x_36396 = Jmod(num(e_36395), nx_36343); double y_36397 = double(i32((num(e_36395) / nx_36343)) | i32(0.0));
(void)({ const Value t69834 = l_36373; ({ const Value t69835[] = {e_36395}; invoke(t69834, NM(2), SITE(43395), t69835, uint32_t(1)); }); });
{ double dy_36398 = (-1.0);
for (; (dy_36398 < 2.0); (dy_36398 = (dy_36398 + 1.0))) {
{ double dx_36399 = (-1.0);
for (; (dx_36399 < 2.0); (dx_36399 = (dx_36399 + 1.0))) {
{
double X_36400 = (x_36396 + dx_36399); double Y2_36401 = (y_36397 + dy_36398);
if (((((X_36400 < 0.0) || (Y2_36401 < 0.0)) || (X_36400 >= nx_36343)) || (Y2_36401 >= ny_36344))) {
continue;
}
double o_36402 = ((Y2_36401 * nx_36343) + X_36400);
if (truthy(({ const Value t69840 = ({ const Value t69838 = element(on13_36345, o_36402); !truthy(t69838) ? t69838 : Value(!truthy(element(id_36348, o_36402))); }); !truthy(t69840) ? t69840 : Value(({ Value t69839 = element(tr_36346, o_36402); equal(t69839, element(tr_36346, i_36371)); })); }))) {
{
(void)({ const double t69841 = n3_36351; put(id_36348, Value(o_36402), Value(t69841)); t69841; });
(void)({ const Value t69842 = st4_36372; ({ const Value t69843[] = {Value(o_36402)}; invoke(t69842, NM(2), SITE(43396), t69843, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_36374 = box(Value(nx_36343)); Box* x12_36375 = box(Value(0.0)); Box* y02_36376 = box(Value(ny_36344)); Box* y12_36377 = box(Value(0.0));
for (Walk t69844(l_36373); t69844.next();) { Value e_36403 = t69844.now();
{
double x_36404 = Jmod(num(e_36403), nx_36343); double y_36405 = double(i32((num(e_36403) / nx_36343)) | i32(0.0));
(void)(x02_36374->v = Value(Jmin(num(x02_36374->v), x_36404)));
(void)(x12_36375->v = Value(Jmax(num(x12_36375->v), (x_36404 + 1.0))));
(void)(y02_36376->v = Value(Jmin(num(y02_36376->v), y_36405)));
(void)(y12_36377->v = Value(Jmax(num(y12_36377->v), (y_36405 + 1.0))));
}
}
double low9_36380 = f4327(num(y12_36377->v), card4_36330, q2_36342, k_36336); double top3_36381 = f4327(num(y02_36376->v), card4_36330, q2_36342, k_36336); double wide4_36382 = ({ Value t69845 = f4326(x12_36375->v, card4_36330, q2_36342, k_36336); (num(t69845) - num(f4326(x02_36374->v, card4_36330, q2_36342, k_36336))); });
if (((top3_36381 < 0.45) || ((((top3_36381 - low9_36380) * wide4_36382) < 0.12) && less(lengthOf(l_36373, SITE(43397)), Value(2.0), 0)))) {
continue;
}
Box* b_36383 = box(Value(0.0));
double mid5_36384 = (truthy(element(tr_36346, i_36371)) ? (num(({ Value t69846 = element(element(woods4_36347, (num(element(tr_36346, i_36371)) - 1.0)), 0.0); add(t69846, element(element(woods4_36347, (num(element(tr_36346, i_36371)) - 1.0)), 1.0)); })) / 2.0) : (num(({ Value t69847 = f4326(x02_36374->v, card4_36330, q2_36342, k_36336); add(t69847, f4326(x12_36375->v, card4_36330, q2_36342, k_36336)); })) / 2.0));
if (less(Value(low9_36380), add((truthy(get(hint3_36333, NM(381), SITE(43399))) ? ({ const Value t69848 = hint3_36333; ({ const Value t69849[] = {Value(mid5_36384)}; invoke(t69848, NM(381), SITE(43398), t69849, uint32_t(1)); }); }) : Value(0.0)), Value(1.4)), 0)) {
{
(void)(b_36383->v = Value((num(({ const Value t69850 = global(NM(14), SITE(43400)); ({ Arr* t69851 = array(2); t69851->push(Value(0.0)); spread(t69851, ({ const Value t69854 = ({ const Value t69852 = get(f3_36331, NM(198), SITE(43401)); ({ const Value t69853[] = {Value(function(w4328, "", 1, {Value(reinterpret_cast<uint64_t>(x02_36374), 0), Value(reinterpret_cast<uint64_t>(x12_36375), 0), card4_36330, Value(q2_36342), Value(k_36336)}, 2))}; invoke(t69852, NM(52), SITE(43402), t69853, uint32_t(1)); }); }); ({ const Value t69855[] = {Value(function(w4329, "", 1, {}, 2))}; invoke(t69854, NM(16), SITE(43403), t69855, uint32_t(1)); }); })); const Value t69851r = invoke(t69850, NM(302), SITE(43404), t69851->a, uint32_t(t69851->n)); keep(t69851); t69851r; }); })) - 0.12)));
}
} else {
{
Value t_36410 = Value((-9.0));
for (Walk t69856(get(f3_36331, NM(198), SITE(43405))); t69856.next();) { Value s2_36411 = t69856.now();
{
Value y_36412 = (truthy(get(s2_36411, NM(264), SITE(43409))) ? get(get(s2_36411, NM(264), SITE(43406)), NM(240), SITE(43407)) : get(s2_36411, NM(240), SITE(43408)));
if (((((mid5_36384 > (num(get(s2_36411, NM(237), SITE(43410))) - 0.5)) && less(Value(mid5_36384), add(get(s2_36411, NM(238), SITE(43411)), Value(0.5)), 0)) && less(y_36412, t_36410, 1)) && less(Value(low9_36380), get(s2_36411, NM(239), SITE(43412)), 1))) {
{
(void)(t_36410 = y_36412);
(void)(b_36383->v = (((equal(get(s2_36411, NM(56), SITE(43415)), TX(2463)) || equal(get(s2_36411, NM(56), SITE(43416)), TX(1905))) || ((low9_36380 > (num(y_36412) - 0.7)) && !equal(get(s2_36411, NM(56), SITE(43417)), TX(672)))) ? ({ Value t69857 = get(s2_36411, NM(121), SITE(43413)); add(t69857, Value((num(get(s2_36411, NM(887), SITE(43414))) / 2.0))); }) : Value((num(({ const Value t69858[] = {s2_36411, Value(low9_36380)}; call(G.lean2_3685, undefined, t69858, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
Value soil_36385 = (truthy(get(hint3_36333, NM(381), SITE(43419))) ? ({ const Value t69859 = hint3_36333; ({ const Value t69860[] = {Value(mid5_36384)}; invoke(t69859, NM(381), SITE(43418), t69860, uint32_t(1)); }); }) : Value(0.0)); bool foot8_36386 = less(Value(low9_36380), add(soil_36385, Value(1.4)), 0); bool thick_36387 = (({ Value t69864 = lengthOf(l_36373, SITE(43420)); (num(t69864) / ({ double t69863 = ({ Value t69861 = x12_36375->v; (num(t69861) - num(x02_36374->v)); }); (t69863 * ({ Value t69862 = y12_36377->v; (num(t69862) - num(y02_36376->v)); })); })); }) > 0.42); Value plant5_36388 = ({ const Value t69865 = Value(function(w4330, "", 0, {Value(nx_36343), Value(reinterpret_cast<uint64_t>(y12_36377), 0), Value(reinterpret_cast<uint64_t>(y02_36376), 0), l_36373}, 2)); call(t69865, undefined, nullptr, uint32_t(0)); }); Value twin_36389 = ((((((((!truthy(get(hint3_36333, NM(1773), SITE(43421))) && !thick_36387) && !truthy(plant5_36388)) && (wide4_36382 > (0.42 * (top3_36381 - low9_36380)))) && (low9_36380 < 1.4)) && ((top3_36381 - low9_36380) > 9.0)) && (wide4_36382 > 5.0)) && (wide4_36382 < (6.0 * (top3_36381 - low9_36380)))) ? ({ const Value t69866[] = {Value((0.2 * wide4_36382)), Value(1.6), Value(9.0)}; call(G.clamp4_224, undefined, t69866, uint32_t(3)); }) : Value(0.0)); Value leafy_36390 = ({ const Value t69871 = ({ const Value t69870 = ({ const Value t69869 = ({ const Value t69868 = ({ const bool t69867 = thick_36387; t69867 ? Value(t69867) : plant5_36388; }); truthy(t69868) ? t69868 : element(tr_36346, i_36371); }); !truthy(t69869) ? t69869 : Value(foot8_36386); }); !truthy(t69870) ? t69870 : Value((wide4_36382 < 15.0)); }); !truthy(t69871) ? t69871 : Value(less(Value(top3_36381), add(soil_36385, Value(0.8)), 1)); }); bool turn5_36391 = (((!truthy(twin_36389) && !truthy(leafy_36390)) && ((top3_36381 - low9_36380) > 3.5)) && (wide4_36382 < (0.42 * (top3_36381 - low9_36380)))); Value row7_36392 = construct(global(NM(412), SITE(43422)), nullptr, uint32_t(0)); Value from3_36393 = lengthOf(out10_36349, SITE(43423));
for (Walk t69872(l_36373); t69872.next();) { Value e_36421 = t69872.now();
{
double y_36422 = double(i32((num(e_36421) / nx_36343)) | i32(0.0));
(void)({ const Value t69880 = ({ const Value t69879 = ({ const Value t69873 = row7_36392; ({ const Value t69874[] = {Value(y_36422)}; invoke(t69873, NM(191), SITE(43424), t69874, uint32_t(1)); }); }); truthy(t69879) ? t69879 : ({ const Value t69877 = ({ const Value t69875 = row7_36392; ({ const Value t69876[] = {Value(y_36422), Value(array())}; invoke(t69875, NM(194), SITE(43425), t69876, uint32_t(2)); }); }); ({ const Value t69878[] = {Value(y_36422)}; invoke(t69877, NM(191), SITE(43426), t69878, uint32_t(1)); }); }); }); ({ const Value t69881[] = {Value(Jmod(num(e_36421), nx_36343))}; invoke(t69880, NM(2), SITE(43427), t69881, uint32_t(1)); }); });
}
}
Value open11_36394 = Value(array());
{ double y_36423 = num(y02_36376->v);
for (; ({ double t69883 = y_36423; less(Value(t69883), y12_36377->v, 2); }); (y_36423 = (y_36423 + 1.0))) {
{
Value xs_36424 = ({ const Value t69887 = ({ const Value t69886 = ({ const Value t69884 = row7_36392; ({ const Value t69885[] = {Value(y_36423)}; invoke(t69884, NM(191), SITE(43428), t69885, uint32_t(1)); }); }); truthy(t69886) ? t69886 : Value(array()); }); ({ const Value t69888[] = {Value(function(w4331, "", 2, {}, 2))}; invoke(t69887, NM(67), SITE(43429), t69888, uint32_t(1)); }); }); Value runs5_36425 = Value(array());
for (Walk t69889(xs_36424); t69889.next();) { Value x_36429 = t69889.now();
{
Value r_36430 = element(runs5_36425, (num(lengthOf(runs5_36425, SITE(43430))) - 1.0));
if (truthy(({ const Value t69890 = r_36430; !truthy(t69890) ? t69890 : Value(less(x_36429, add(element(r_36430, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t69891 = add(x_36429, Value(1.0)); put(r_36430, Value(1.0), t69891); t69891; });
} else {
(void)({ const Value t69892 = runs5_36425; ({ const Value t69893[] = {listed({x_36429, add(x_36429, Value(1.0))})}; invoke(t69892, NM(2), SITE(43431), t69893, uint32_t(1)); }); });
}
}
}
Value next3_36426 = Value(array());
for (Walk t69894(runs5_36425); t69894.next();) { Value r_36431 = t69894.now();
{
Value i2_36432 = ({ const Value t69895 = open11_36394; ({ const Value t69896[] = {Value(function(w4332, "", 1, {r_36431}, 2))}; invoke(t69895, NM(460), SITE(43432), t69896, uint32_t(1)); }); });
if (less(i2_36432, Value(0.0), 3)) {
(void)({ const Value t69897 = next3_36426; ({ const Value t69898[] = {element(({ const Value t69899 = open11_36394; ({ const Value t69900[] = {i2_36432, Value(1.0)}; invoke(t69899, NM(333), SITE(43433), t69900, uint32_t(2)); }); }), 0.0)}; invoke(t69897, NM(2), SITE(43434), t69898, uint32_t(1)); }); });
} else {
(void)({ const Value t69901 = next3_36426; ({ const Value t69902[] = {listed({element(r_36431, 0.0), element(r_36431, 1.0), Value(y_36423)})}; invoke(t69901, NM(2), SITE(43435), t69902, uint32_t(1)); }); });
}
}
}
for (Walk t69903(open11_36394); t69903.next();) { Value o_36434 = t69903.now();
(void)({ const Value t69904 = out10_36349; ({ const Value t69905[] = {listed({f4326(element(o_36434, 0.0), card4_36330, q2_36342, k_36336), Value(f4327((y_36423 + 0.2), card4_36330, q2_36342, k_36336)), f4326(element(o_36434, 1.0), card4_36330, q2_36342, k_36336), Value(f4327((num(element(o_36434, 2.0)) - 0.2), card4_36330, q2_36342, k_36336)), b_36383->v, (truthy(({ const bool t69906 = turn5_36391; t69906 ? Value(t69906) : leafy_36390; })) ? Value(mid5_36384) : null), Value(foot8_36386), leafy_36390})}; invoke(t69904, NM(2), SITE(43436), t69905, uint32_t(1)); }); });
if (truthy(twin_36389)) { (void)({ const Value t69907 = out10_36349; ({ const Value t69908[] = {listed({f4326(element(o_36434, 0.0), card4_36330, q2_36342, k_36336), Value(f4327((y_36423 + 0.2), card4_36330, q2_36342, k_36336)), f4326(element(o_36434, 1.0), card4_36330, q2_36342, k_36336), Value(f4327((num(element(o_36434, 2.0)) - 0.2), card4_36330, q2_36342, k_36336)), add(b_36383->v, twin_36389), null, Value(true)})}; invoke(t69907, NM(2), SITE(43437), t69908, uint32_t(1)); }); });
 }
}
(void)(open11_36394 = next3_36426);
}
} }
if (truthy(({ const Value t69911 = leafy_36390; !truthy(t69911) ? t69911 : ({ const Value t69909 = get(f3_36331, NM(198), SITE(43438)); ({ const Value t69910[] = {Value(function(w4333, "", 1, {Value(reinterpret_cast<uint64_t>(b_36383), 0), Value(mid5_36384), Value(low9_36380)}, 2))}; invoke(t69909, NM(55), SITE(43439), t69910, uint32_t(1)); }); }); }))) {
{
(void)(b_36383->v = Value((num(b_36383->v) - Jmax(0.0, ((0.46 * wide4_36382) - 0.12)))));
{ Value e_36436 = from3_36393;
for (; ({ Value t69913 = e_36436; less(t69913, lengthOf(out10_36349, SITE(43440)), 0); }); (e_36436 = Value((num(e_36436) + 1.0)))) {
(void)({ Value t69915 = element(out10_36349, e_36436); ({ const Value t69914 = b_36383->v; put(t69915, Value(4.0), t69914); t69914; }); });
} }
}
}
(void)({ const Value t69916 = lumps_36350; ({ const Value t69917[] = {made(SHAPE(632), {({ const Value t69918 = out10_36349; ({ const Value t69919[] = {from3_36393}; invoke(t69918, NM(226), SITE(43441), t69919, uint32_t(1)); }); }), b_36383->v, Value(foot8_36386)})}; invoke(t69916, NM(2), SITE(43442), t69917, uint32_t(1)); }); });
}
} }
(void)f4300(f3_36331, lumps_36350, ((((num(line8_36340) / 2.0) / k_36336) + ((1.5 * q2_36342) / k_36336)) + 0.1), ((2.2 * q2_36342) / k_36336));
return out10_36349;
}
// draw 113951
Value w4524(const Call& c) { (void)c;     Value K_37663 = c[0]; 
return f3611(K_37663, Value(true));
}
// any2 114128
bool f4567(Value k_37908, Value S03_37868, Value S110_37869, Value w_37866) { 
return less(({ Value t72543 = ({ Value t72542 = f4565(S03_37868, k_37908, w_37866); add(t72542, f4565(Value((num(add(S03_37868, S110_37869)) / 2.0)), k_37908, w_37866)); }); add(t72543, f4565(S110_37869, k_37908, w_37866)); }), Value(0.4), 1);
}
// add10 116990
Value f4616(double i_38181, Value w_38182, Value d_38183, Value n3_38184, Value p_38185, Value more7_38186, double least_38187, Value one9_38096, Value D10_38084) { if (missing(more7_38186)) more7_38186 = one9_38096; if (missing(least_38187)) least_38187 = 0.16; 
if ((less(w_38182, Value(0.01), 0) || less(element(D10_38084, (i_38181 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_38188 = (f4604(Value(i_38181), p_38185, Value(least_38187), D10_38084) * num(w_38182));
if ((k_38188 < 0.01)) {
return undefined;
}
double x_38189 = (num(element(element(d_38183, 0.0), n3_38184)) * k_38188); double y_38190 = (num(element(element(d_38183, 1.0), n3_38184)) * k_38188); double z_38191 = (num(element(element(d_38183, 2.0), n3_38184)) * k_38188);
{ double e_38192 = 0.0;
for (; ({ double t72907 = e_38192; less(Value(t72907), lengthOf(more7_38186, SITE(45378)), 0); }); (e_38192 = (e_38192 + 1.0))) {
{
Value o_38193 = add(Value(i_38181), element(more7_38186, e_38192));
(void)({ const Value t72908 = D10_38084; const Value t72909 = o_38193; const Value t72910 = element(t72908, t72909); const Value t72911 = add(t72910, Value(x_38189)); put(t72908, t72909, t72911); t72911; });
(void)({ const Value t72912 = D10_38084; const Value t72913 = add(o_38193, Value(1.0)); const Value t72914 = element(t72912, t72913); const Value t72915 = add(t72914, Value(y_38190)); put(t72912, t72913, t72915); t72915; });
(void)({ const Value t72916 = D10_38084; const Value t72917 = add(o_38193, Value(2.0)); const Value t72918 = element(t72916, t72917); const Value t72919 = add(t72918, Value(z_38191)); put(t72916, t72917, t72919); t72919; });
}
} }
return undefined;
}
// inside 117179
Value w4652(const Call& c) { Globals& G = *now_; (void)c;   const double H6_38335 = num(c.fn->held_()[0]); const double k_38333 = num(c.fn->held_()[1]); const double W9_38334 = num(c.fn->held_()[2]); const Value d_38336 = c.fn->held_()[3];  Value y_38367 = c[0]; Value x_38368 = c[1]; Value dir_38369 = c[2]; 
double r_38370 = Jround(((H6_38335 - 2.0) - (num(y_38367) * k_38333)));
if (((r_38370 < 0.0) || (r_38370 >= H6_38335))) {
return x_38368;
}
{ double q2_38371 = 0.0;
for (; (q2_38371 < 18.0); (void)(q2_38371 = (q2_38371 + (1.0 / k_38333)))) {
{
Value i_38372 = ({ const Value t73047[] = {Value(Jround(((num(add(x_38368, Value((num(dir_38369) * q2_38371)))) * k_38333) + 4.0))), Value(0.0), Value((W9_38334 - 1.0))}; call(G.clamp4_224, undefined, t73047, uint32_t(3)); });
if (less(element(d_38336, add(Value((r_38370 * W9_38334)), i_38372)), Value(150.0), 1)) {
return add(x_38368, Value((num(dir_38369) * q2_38371)));
}
}
} }
return x_38368;
}
// pipe6 117521
bool f4708(double z_38722, double y_38723, Value pz_38652, Value py2_38653) { 
return (less(Value(z_38722), pz_38652, 0) && less(Value(y_38723), py2_38653, 0));
}
// function 117632
Value w4740(const Call& c) { (void)c;   const Value base10_38638 = c.fn->held_()[0];  Value __38836 = c[0]; Value i_38837 = c[1]; 
return add(base10_38638, i_38837);
}
// function 117643
Value w4744(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_38638 = c.fn->held_()[0]; const Value l_38847 = c.fn->held_()[1];  Value y_38848 = c[0]; 
Value v_38849 = ({ const Value t74338[] = {Value((num(y_38848) - num(base10_38638))), Value(0.0), Value((num(lengthOf(l_38847, SITE(46192))) - 1.0))}; call(G.clamp4_224, undefined, t74338, uint32_t(3)); }); double a2_38850 = std::floor(num(v_38849)); double b_38851 = Jmin((num(lengthOf(l_38847, SITE(46193))) - 1.0), (a2_38850 + 1.0));
return ((equal(element(l_38847, a2_38850), null) || equal(element(l_38847, b_38851), null)) ? null : ((std::fabs(({ Value t74340 = element(l_38847, a2_38850); (num(t74340) - num(element(l_38847, b_38851))); })) > 4.0) ? element(l_38847, a2_38850) : ({ const Value t74339[] = {element(l_38847, a2_38850), element(l_38847, b_38851), Value((num(v_38849) - a2_38850))}; call(G.mix3_225, undefined, t74339, uint32_t(3)); })));
}
// plain_ 117743
Value f4769(Value q2_39003, Value put7_38443, Value V4_38442, Value len2_38403) { 
for (Walk t74440(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t74440.next();) { Value e_39004 = t74440.now();
(void)({ Value t74441 = element(element(q2_39003, e_39004), 0.0); Value t74442 = listed({Value(0.0), Value(0.0)}); f4692(t74441, t74442, Value(1.0), Value(0.0), element(element(q2_39003, e_39004), 1.0), V4_38442, len2_38403); });
}
return undefined;
}
// at15 135387
Value w4899(const Call& c) { (void)c;   const Value x_39761 = c.fn->held_()[0]; const Value d_39762 = c.fn->held_()[1];  Value a2_39766 = c[0]; Value b_39767 = c[1]; Value t75867 = c[2]; if (t75867.undef()) t75867 = Value(1.0); Value k_39768 = t75867; 
return listed({Value((num(add(x_39761, Value(((num(d_39762) * ({ double t75868 = (num(a2_39766) * 0.87); (t75868 + (num(b_39767) * 0.5)); })) * 0.76)))) * num(k_39768))), Value((((-7.4) + (({ double t75869 = (num(b_39767) * 0.87); (t75869 - (num(a2_39766) * 0.5)); }) * 0.76)) * num(k_39768)))});
}
// function 135399
Value w4902(const Call& c) { (void)c;   const double top3_39783 = num(c.fn->held_()[0]);  Value v_39784 = c[0]; 
return Value(Jround(num(add(v_39784, Value((Jmax(0.0, top3_39783) * 9.0))))));
}
// function 135967
Value w4915(const Call& c) { Globals& G = *now_; (void)c;     Value e_39836 = c[0]; 
return Value(!truthy(({ const Value t75945 = G.SPECIAL_4273; ({ const Value t75946[] = {element(e_39836, 1.0)}; invoke(t75945, NM(57), SITE(46928), t75946, uint32_t(1)); }); })));
}
// function 147163
Value w5057(const Call& c) { (void)c;   const Value finish2_40876 = c.fn->held_()[0];  Value p2_40883 = c[0]; 
return Value(less(p2_40883, finish2_40876, 3));
}
// function 151181
Value w5075(const Call& c) { (void)c;   const Value x_40956 = c.fn->held_()[0]; const Value l_40967 = c.fn->held_()[1]; const double W9_40965 = num(c.fn->held_()[2]); const double y_40968 = num(c.fn->held_()[3]);  Value s2_40973 = c[0]; Value n3_40974 = c[1]; 
return ({ const Value t78211 = x_40956; ({ const Value t78212[] = {s2_40973, add(l_40967, Value((W9_40965 / 2.0))), Value(((y_40968 + 15.0) + (num(n3_40974) * 14.0)))}; invoke(t78211, NM(29), SITE(48417), t78212, uint32_t(3)); }); });
}
// function 156676
Value w5127(const Call& c) { (void)c;   Box* ch2_41068 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_41072 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_41249 = c.fn->held_()[2]; const Value k_41250 = c.fn->held_()[3]; const Value q2_41252 = c.fn->held_()[4]; const Value s2_41248 = c.fn->held_()[5]; const Value off3_41254 = c.fn->held_()[6];  Value d_41261 = c[0]; 
return ({ const Value t78764[] = {glue({TX(2904), ({ const Value t78765[] = {get(d_41261, NM(135), SITE(49005))}; call(ours3_41072->v, undefined, t78765, uint32_t(1)); })}), listed({TX(1165), get(c2_41249, NM(49), SITE(49006)), k_41250, add(TX(2905), get(d_41261, NM(49), SITE(49007)))}), made(SHAPE(751), {Value(1.0), ({ const Value t78769 = ({ Value t78767; t78767 = ({ const Value t78768 = get(get(q2_41252, NM(125), SITE(49008)), NM(119), SITE(49009)); if (t78768.none()) goto L78766; get(t78768, NM(495), SITE(49010)); }); L78766: t78767; }); truthy(t78769) ? t78769 : TX(2); }), (!truthy(get(get(q2_41252, NM(125), SITE(49012)), NM(119), SITE(49013))) ? TX(2906) : (less(lengthOf(f5134(s2_41248), SITE(49011)), Value(1.0), 1) ? TX(2903) : off3_41254))})}; call(ch2_41068->v, undefined, t78764, uint32_t(3)); });
}
// function 156387
Value w5169(const Call& c) { (void)c;   const Value eid_41369 = c.fn->held_()[0];  Value x_41373 = c[0]; 
return Value(({ Value t79053 = get(x_41373, NM(49), SITE(49303)); equal(t79053, Value(num(eid_41369))); }));
}
// out8 158479
Value f5302(Value s2_41786, Value id_41787, Value trip4_41788) { Globals& G = *now_; 
Value j_41789 = (!looseEqual(get(trip4_41788, NM(1971), SITE(50274)), null) ? ({ const Value t80146 = get(s2_41786, NM(428), SITE(50272)); ({ const Value t80147[] = {Value(function(w5303, "", 1, {trip4_41788}, 2))}; invoke(t80146, NM(370), SITE(50273), t80147, uint32_t(1)); }); }) : null); bool theirs_41790 = equal(({ Value t80149; t80149 = ({ const Value t80150 = j_41789; if (t80150.none()) goto L80148; get(t80150, NM(158), SITE(50275)); }); L80148: t80149; }), TX(2570)); Value c2_41791 = (theirs_41790 ? get(j_41789, NM(957), SITE(50276)) : ({ const Value t80151[] = {s2_41786, id_41787}; call(G.own8_5032, undefined, t80151, uint32_t(2)); })); double far7_41792 = Jmax(0.0, ({ const double t80152 = num(get(trip4_41788, NM(1526), SITE(50277))); truthy(t80152) ? t80152 : 0.0; }));
(void)({ const Value t80153[] = {({ const Value t80156 = c2_41791; !truthy(t80156) ? t80156 : ({ const bool t80155 = theirs_41790; t80155 ? Value(t80155) : ({ const Value t80154[] = {s2_41786, c2_41791}; call(G.ready6_5029, undefined, t80154, uint32_t(2)); }); }); }), TX(3137)}; call(G.need2_5104, undefined, t80153, uint32_t(2)); });
Value did_41793 = ({ const Value t80159 = ({ const Value t80157 = G.ROADDO_5058; ({ const Value t80158[] = {Value(function(w5304, "", 1, {}, 2))}; invoke(t80157, NM(16), SITE(50278), t80158, uint32_t(1)); }); }); ({ const Value t80160[] = {Value(function(w5305, "", 1, {trip4_41788}, 2))}; invoke(t80159, NM(52), SITE(50279), t80160, uint32_t(1)); }); }); Value at15_41794 = ({ const Value t80165 = get(trip4_41788, NM(1474), SITE(50280)); !truthy(t80165) ? t80165 : ({ Value t80162; t80162 = ({ const Value t80164 = ({ Value t80163 = G.LAND2_5062; element(t80163, get(trip4_41788, NM(1474), SITE(50281))); }); if (t80164.none()) goto L80161; get(t80164, NM(1474), SITE(50282)); }); L80161: t80162; }); }); Value land2_41795 = ({ const Value t80166[] = {(truthy(at15_41794) ? get(trip4_41788, NM(1474), SITE(50283)) : get(trip4_41788, NM(78), SITE(50284)))}; call(G.landOf3_5064, undefined, t80166, uint32_t(1)); }); Value price2_41796 = ({ const Value t80167[] = {s2_41786, land2_41795}; call(G.fuelPrice_5065, undefined, t80167, uint32_t(2)); }); bool there2_41797 = (!!truthy(at15_41794) && (far7_41792 >= 6.0)); Value done2_41798 = ({ const Value t80168 = j_41789; !truthy(t80168) ? t80168 : Value(less(Value(far7_41792), get(j_41789, NM(1526), SITE(50285)), 3)); }); bool short2_41799 = (far7_41792 < 2.0); Value feel0_41800 = ({ const Value t80169 = get(c2_41791, NM(2028), SITE(50286)); truthy(t80169) ? t80169 : Value(0.0); }); Value start3_41801 = f5394(s2_41786, c2_41791); double w0_41802 = f5265(c2_41791); Value odo0_41803 = ({ const Value t80170 = get(c2_41791, NM(1988), SITE(50287)); truthy(t80170) ? t80170 : Value(0.0); });
if (!short2_41799) {
{
(void)({ const Value t80171[] = {Value(less(get(s2_41786, NM(2013), SITE(50288)), Value(0.0), 1)), TX(2970)}; call(G.need2_5104, undefined, t80171, uint32_t(2)); });
(void)({ const Value t80172[] = {s2_41786}; call(G.evening_5106, undefined, t80172, uint32_t(1)); });
}
}
double pump_41804 = (Jmax(0.0, ({ const double t80173 = num(get(trip4_41788, NM(2124), SITE(50289))); truthy(t80173) ? t80173 : 0.0; })) * num(price2_41796)); double rate_41805 = (num(({ const Value t80174[] = {(((far7_41792 > 1.0) && less(get(trip4_41788, NM(2125), SITE(50292)), Value(0.0), 1)) ? Value(((num(get(trip4_41788, NM(2125), SITE(50290))) / far7_41792) * 100.0)) : ({ const Value t80175[] = {get(c2_41791, NM(135), SITE(50291))}; call(G.thirst2_5066, undefined, t80175, uint32_t(1)); })), Value((0.8 * num(({ const Value t80176[] = {get(c2_41791, NM(135), SITE(50293))}; call(G.thirst2_5066, undefined, t80176, uint32_t(1)); })))), Value((1.5 * num(({ const Value t80177[] = {get(c2_41791, NM(135), SITE(50294))}; call(G.thirst2_5066, undefined, t80177, uint32_t(1)); }))))}; call(G.clamp31_4913, undefined, t80174, uint32_t(3)); })) / 100.0);
Value way3_41806 = (short2_41799 ? Value(far7_41792) : (there2_41797 ? Value((num(get(at15_41794, NM(1526), SITE(50295))) * 2.0)) : (truthy(done2_41798) ? get(j_41789, NM(2115), SITE(50296)) : ({ const Value t80178[] = {Value(far7_41792)}; call(G.wayOf_5069, undefined, t80178, uint32_t(1)); })))); double rest5_41807 = Jmax(0.0, (num(way3_41806) - far7_41792)); double bill_41808 = 0.0;
if (!truthy(({ const bool t80179 = theirs_41790; !t80179 ? Value(t80179) : done2_41798; }))) {
{
double room8_41822 = Jmax(0.0, (num(get(s2_41786, NM(1942), SITE(50297))) - pump_41804)); double cost_41823 = ((rest5_41807 * rate_41805) * num(price2_41796));
if ((cost_41823 > room8_41822)) {
(void)(rest5_41807 = std::floor((room8_41822 / (rate_41805 * num(price2_41796)))));
}
(void)(way3_41806 = Value((far7_41792 + rest5_41807)));
(void)(bill_41808 = Jround((pump_41804 + ((rest5_41807 * rate_41805) * num(price2_41796)))));
if (truthy(bill_41808)) {
(void)f5261(s2_41786, Value((-bill_41808)), TX(40));
}
}
}
if ((!looseEqual(get(trip4_41788, NM(536), SITE(50298)), null) && !theirs_41790)) {
(void)({ const double t80181 = Jmax(0.0, num(({ const Value t80180[] = {Value(num(get(trip4_41788, NM(536), SITE(50299))))}; call(G.r2_4914, undefined, t80180, uint32_t(1)); }))); set(c2_41791, NM(457), Value(t80181), SITE(50300)); t80181; });
}
double k_41810 = ({ double t80184 = ({ Value t80182 = way3_41806; (num(t80182) / G.EVENINGKM_5067); }); (t80184 * num(({ Value t80183 = G.LEVELWEAR_4968; element(t80183, get(s2_41786, NM(438), SITE(50301))); }))); });
(void)f5307(TX(1165), ({ double t80191 = ({ double t80189 = ({ double t80187 = ((0.16 * k_41810) * num(({ const Value t80185[] = {c2_41791, TX(2796)}; call(G.wearOf_5000, undefined, t80185, uint32_t(2)); }))); (t80187 * num(({ const Value t80186[] = {c2_41791}; call(G.mixWear_5013, undefined, t80186, uint32_t(1)); }))); }); (t80189 * num(({ const Value t80188 = get(c2_41791, NM(1976), SITE(50302)); truthy(t80188) ? t80188 : Value(1.0); }))); }); (t80191 * num(({ const Value t80190[] = {c2_41791}; call(G.spare3_5053, undefined, t80190, uint32_t(1)); }))); }), c2_41791);
(void)f5307(TX(2773), ({ double t80194 = ((0.12 * k_41810) * num(({ const Value t80192[] = {c2_41791, TX(55)}; call(G.wearOf_5000, undefined, t80192, uint32_t(2)); }))); (t80194 * num(({ const Value t80193[] = {c2_41791}; call(G.spare3_5053, undefined, t80193, uint32_t(1)); }))); }), c2_41791);
(void)f5307(TX(2774), (0.2 * k_41810), c2_41791);
if (truthy(get(({ Value t80195 = G.CARS4_4928; element(t80195, get(c2_41791, NM(135), SITE(50303))); }), NM(1974), SITE(50304)))) {
(void)f5307(TX(2772), (0.15 * k_41810), c2_41791);
}
(void)({ const double t80197 = Jmax(0.0, ({ Value t80196 = get(c2_41791, NM(1893), SITE(50305)); (num(t80196) - f5306(TX(1165), get(trip4_41788, NM(1893), SITE(50306)), start3_41801)); })); set(c2_41791, NM(1893), Value(t80197), SITE(50307)); t80197; });
(void)({ const double t80199 = Jmax(0.0, ({ Value t80198 = get(c2_41791, NM(1900), SITE(50308)); (num(t80198) - f5306(TX(2773), get(trip4_41788, NM(1900), SITE(50309)), start3_41801)); })); set(c2_41791, NM(1900), Value(t80199), SITE(50310)); t80199; });
if (truthy(({ const Value t80201 = get(trip4_41788, NM(1977), SITE(50311)); !truthy(t80201) ? t80201 : get(({ Value t80200 = G.CARS4_4928; element(t80200, get(c2_41791, NM(135), SITE(50312))); }), NM(1974), SITE(50313)); }))) {
(void)({ const double t80202 = 0.0; set(c2_41791, NM(1977), Value(t80202), SITE(50314)); t80202; });
}
(void)({ Value t80209 = get(c2_41791, NM(1742), SITE(50323)); ({ const double t80208 = (truthy(get(trip4_41788, NM(2126), SITE(50322))) ? 0.0 : ({ double t80207 = Jmin(num(get(get(c2_41791, NM(1742), SITE(50315)), NM(12), SITE(50316))), 1.0); Jmax(t80207, ({ double t80206 = ({ Value t80205 = get(get(c2_41791, NM(1742), SITE(50317)), NM(12), SITE(50318)); (num(t80205) - (({ Value t80204 = way3_41806; (num(t80204) / num(({ Value t80203 = G.TYREKM_5070; element(t80203, get(get(c2_41791, NM(1742), SITE(50319)), NM(56), SITE(50320))); }))); }) * 100.0)); }); (t80206 - (f5306(TX(3138), get(trip4_41788, NM(1742), SITE(50321)), start3_41801) * 0.5)); })); })); set(t80209, NM(12), Value(t80208), SITE(50324)); t80208; }); });
if (!looseEqual(get(c2_41791, NM(1988), SITE(50325)), null)) {
(void)({ const double t80211 = Jround(num(({ Value t80210 = get(c2_41791, NM(1988), SITE(50326)); add(t80210, way3_41806); }))); set(c2_41791, NM(1988), Value(t80211), SITE(50327)); t80211; });
}
Value fell_41812 = (truthy(({ const Value t80215 = ({ const bool t80214 = !theirs_41790; !t80214 ? Value(t80214) : get(c2_41791, NM(1985), SITE(50329)); }); !truthy(t80215) ? t80215 : Value((((far7_41792 > 0.05) || less(get(c2_41791, NM(1893), SITE(50330)), Value(0.0), 2)) || less(get(c2_41791, NM(1900), SITE(50331)), Value(0.0), 2))); })) ? ({ const Value t80212 = G.W8_5183; ({ const Value t80213[] = {s2_41786, c2_41791, TX(2832)}; invoke(t80212, NM(1960), SITE(50328), t80213, uint32_t(3)); }); }) : TX(2)); Value broke_41813 = (truthy(fell_41812) ? ({ const Value t80218 = get(({ Value t80216 = G.DOOMED_95; element(t80216, get(c2_41791, NM(1985), SITE(50332))); }), NM(1828), SITE(50333)); truthy(t80218) ? t80218 : get(({ Value t80217 = G.DOOMED_95; element(t80217, get(c2_41791, NM(1985), SITE(50334))); }), NM(521), SITE(50335)); }) : (less(get(c2_41791, NM(1893), SITE(50337)), Value(0.0), 2) ? TX(1165) : (less(get(c2_41791, NM(1900), SITE(50336)), Value(0.0), 2) ? TX(2773) : TX(2)))); Value lines5_41814 = Value(array()); double q2_41815 = (1.0 - std::exp(((-far7_41792) / 5.0)));
if (!short2_41799) {
{
(void)({ const Value t80219[] = {c2_41791, Value((((0.16 * q2_41815) * (0.4 + (0.1 * num(lengthOf(did_41793, SITE(50338)))))) * (there2_41797 ? 1.5 : 1.0)))}; call(G.learn_5050, undefined, t80219, uint32_t(2)); });
if (!theirs_41790) {
(void)f5282(s2_41786, c2_41791, ({ double t80220 = (1.5 * num(way3_41806)); (t80220 / G.EVENINGKM_5067); }));
}
}
}
if ((less(get(c2_41791, NM(1526), SITE(50339)), Value(800.0), 0) && !short2_41799)) {
{
double hard_41828 = ({ const double t80221 = num(get(trip4_41788, NM(1330), SITE(50340))); truthy(t80221) ? t80221 : 0.0; });
(void)({ const Value t80222 = c2_41791; const Value t80224 = get(t80222, NM(1526), SITE(50341)); const Value t80225 = add(t80224, Value(({ Value t80227 = way3_41806; (num(t80227) * num(({ const Value t80226[] = {Value((1.0 - (hard_41828 * 1.5)))}; call(G.clamp31_4913, undefined, t80226, uint32_t(1)); }))); }))); set(t80222, NM(1526), t80225, SITE(50342)); t80225; });
if ((hard_41828 > 0.5)) {
{
(void)({ const double t80228 = Jmax(5.0, (num(get(c2_41791, NM(1893), SITE(50343))) - 6.0)); set(c2_41791, NM(1893), Value(t80228), SITE(50344)); t80228; });
(void)({ const Value t80229 = lines5_41814; ({ const Value t80230[] = {TX(3139)}; invoke(t80229, NM(2), SITE(50345), t80230, uint32_t(1)); }); });
}
} else {
if (((hard_41828 < 0.12) && less(lengthOf(did_41793, SITE(50346)), Value(2.0), 1))) {
(void)({ const Value t80232 = add(({ const Value t80231 = get(c2_41791, NM(882), SITE(50347)); truthy(t80231) ? t80231 : Value(0.0); }), Value(1.0)); set(c2_41791, NM(882), t80232, SITE(50348)); t80232; });
}
}
if (less(get(c2_41791, NM(1526), SITE(50349)), Value(800.0), 3)) {
{
(void)({ const double t80233 = 9999.0; set(c2_41791, NM(1526), Value(t80233), SITE(50350)); t80233; });
if (less(get(c2_41791, NM(882), SITE(50351)), Value(1.0), 1)) {
{
(void)({ const double t80235 = Jmin(num(({ const Value t80234 = get(c2_41791, NM(1976), SITE(50352)); truthy(t80234) ? t80234 : Value(1.0); })), 0.9); set(c2_41791, NM(1976), Value(t80235), SITE(50353)); t80235; });
(void)({ const Value t80236 = lines5_41814; ({ const Value t80237[] = {TX(3140)}; invoke(t80236, NM(2), SITE(50354), t80237, uint32_t(1)); }); });
}
} else {
(void)({ const Value t80238 = lines5_41814; ({ const Value t80239[] = {TX(3141)}; invoke(t80238, NM(2), SITE(50355), t80239, uint32_t(1)); }); });
}
(void)({ const double t80240 = 0.0; set(c2_41791, NM(882), Value(t80240), SITE(50356)); t80240; });
}
} else {
(void)({ const Value t80241 = lines5_41814; ({ const Value t80242[] = {glue({Value(Jround((800.0 - num(get(c2_41791, NM(1526), SITE(50357)))))), TX(3142)})}; invoke(t80241, NM(2), SITE(50358), t80242, uint32_t(1)); }); });
}
}
}
Value news_41816 = Value(array());
if ((!theirs_41790 && !short2_41799)) {
for (Walk t80243(get(c2_41791, NM(1968), SITE(50359))); t80243.next();) { Value x_41829 = t80243.now();
{
if (truthy(({ const Value t80245 = get(x_41829, NM(1932), SITE(50360)); truthy(t80245) ? t80245 : Value(!truthy(({ const Value t80244[] = {c2_41791, x_41829}; call(G.plain10_5059, undefined, t80244, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_41830 = ({ const Value t80247 = get(({ Value t80246 = G.FAULTS_4950; element(t80246, get(x_41829, NM(196), SITE(50361))); }), NM(934), SITE(50362)); ({ const Value t80248[] = {Value(function(w5308, "", 1, {did_41793}, 2))}; invoke(t80247, NM(55), SITE(50363), t80248, uint32_t(1)); }); }); Value was_41831 = get(x_41829, NM(1952), SITE(50364));
if (truthy(shown3_41830)) {
{
(void)({ const bool t80249 = true; set(x_41829, NM(1952), Value(t80249), SITE(50365)); t80249; });
(void)({ const Value t80253 = ({ const Value t80250[] = {({ Value t80252 = ({ const Value t80251 = get(x_41829, NM(140), SITE(50366)); truthy(t80251) ? t80251 : Value(0.0); }); add(t80252, Value((less(get(c2_41791, NM(2028), SITE(50368)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_41791, NM(2028), SITE(50367)))) / 100.0)) * Jmin(1.0, (q2_41815 * 1.3)))))); })}; call(G.r2_4914, undefined, t80250, uint32_t(1)); }); set(x_41829, NM(140), t80253, SITE(50369)); t80253; });
if (less(get(x_41829, NM(140), SITE(50370)), Value(1.0), 3)) {
{
(void)({ const bool t80254 = true; set(x_41829, NM(1932), Value(t80254), SITE(50371)); t80254; });
(void)({ const Value t80255 = news_41816; ({ const Value t80256[] = {made(SHAPE(807), {({ const Value t80257[] = {s2_41786, c2_41791, x_41829}; call(G.spell2_5061, undefined, t80257, uint32_t(3)); }), Value(1.0)})}; invoke(t80255, NM(2), SITE(50372), t80256, uint32_t(1)); }); });
}
} else {
if (!truthy(was_41831)) {
(void)({ const Value t80258 = news_41816; ({ const Value t80259[] = {made(SHAPE(808), {get(({ const Value t80260[] = {get(x_41829, NM(196), SITE(50373)), get(c2_41791, NM(135), SITE(50374))}; call(G.faultOf_4960, undefined, t80260, uint32_t(2)); }), NM(154), SITE(50375))})}; invoke(t80258, NM(2), SITE(50376), t80259, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_41831) && !truthy(get(x_41829, NM(2128), SITE(50377)))) && less(get(c2_41791, NM(2028), SITE(50378)), Value(20.0), 3))) {
{
(void)({ const bool t80261 = true; set(x_41829, NM(2128), Value(t80261), SITE(50379)); t80261; });
(void)({ const Value t80262 = news_41816; ({ const Value t80263[] = {made(SHAPE(808), {get(({ const Value t80264[] = {get(x_41829, NM(196), SITE(50380)), get(c2_41791, NM(135), SITE(50381))}; call(G.faultOf_4960, undefined, t80264, uint32_t(2)); }), NM(2129), SITE(50382))})}; invoke(t80262, NM(2), SITE(50383), t80263, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t80269 = ({ const bool t80267 = ((((!theirs_41790 && !truthy(broke_41813)) && less(get(c2_41791, NM(1526), SITE(50384)), Value(800.0), 3)) && less(get(c2_41791, NM(2028), SITE(50385)), Value(20.0), 3)) && (far7_41792 >= 5.0)); !t80267 ? Value(t80267) : ({ const Value t80265 = did_41793; ({ const Value t80266[] = {TX(3143)}; invoke(t80265, NM(292), SITE(50386), t80266, uint32_t(1)); }); }); }); !truthy(t80269) ? t80269 : Value(less(({ const Value t80268 = get(c2_41791, NM(1086), SITE(50387)); truthy(t80268) ? t80268 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t80271 = add(({ const Value t80270 = get(c2_41791, NM(1086), SITE(50388)); truthy(t80270) ? t80270 : Value(0.0); }), Value(1.0)); set(c2_41791, NM(1086), t80271, SITE(50389)); t80271; });
(void)({ const Value t80272 = lines5_41814; ({ const Value t80273[] = {glue({TX(3144), ({ const Value t80274[] = {Value(({ Value t80276 = element(get(({ Value t80275 = G.T4_4933; element(t80275, get(c2_41791, NM(135), SITE(50390))); }), NM(1914), SITE(50391)), 2.0); (num(t80276) * G.TRIM2_5052); })), Value(2.0)}; call(G.sec5_4919, undefined, t80274, uint32_t(2)); }), TX(2729), (less(get(c2_41791, NM(1086), SITE(50392)), Value(2.0), 1) ? TX(3145) : TX(2846))})}; invoke(t80272, NM(2), SITE(50393), t80273, uint32_t(1)); }); });
}
}
Value deed_41817 = null;
if ((there2_41797 && !truthy(broke_41813))) {
{
(void)({ Value t80279 = get(s2_41786, NM(1982), SITE(50396)); ({ const Value t80278 = made(SHAPE(809), {({ const Value t80277[] = {s2_41786}; call(G.stamp2_5031, undefined, t80277, uint32_t(1)); }), get(trip4_41788, NM(1474), SITE(50394)), get(c2_41791, NM(49), SITE(50395))}); set(t80279, NM(2130), t80278, SITE(50397)); t80278; }); });
(void)(deed_41817 = made(SHAPE(810), {Value(true), glue({TX(3146), get(at15_41794, NM(64), SITE(50398)), TX(3147)})}));
(void)({ const Value t80280[] = {s2_41786, glue({({ const Value t80281[] = {get(c2_41791, NM(135), SITE(50399)), TX(3148), TX(3149)}; call(G.by2_4945, undefined, t80281, uint32_t(3)); }), TX(220), ({ const Value t80282[] = {get(c2_41791, NM(135), SITE(50400))}; call(G.the_4938, undefined, t80282, uint32_t(1)); }), TX(2874), get(at15_41794, NM(64), SITE(50401)), TX(2726), get(at15_41794, NM(1526), SITE(50402)), TX(3150), (equal(get(({ Value t80283 = G.CARS4_4928; element(t80283, get(c2_41791, NM(135), SITE(50403))); }), NM(56), SITE(50404)), TX(1279)) ? TX(3151) : TX(894)), TX(3152)})}; call(G.note_4994, undefined, t80280, uint32_t(2)); });
}
} else {
if (truthy(at15_41794)) {
(void)(deed_41817 = made(SHAPE(810), {Value(false), TX(3153)}));
}
}
if (truthy(j_41789)) {
{
(void)({ const Value t80286 = ({ const Value t80284 = get(s2_41786, NM(428), SITE(50405)); ({ const Value t80285[] = {Value(function(w5309, "", 1, {j_41789}, 2))}; invoke(t80284, NM(52), SITE(50406), t80285, uint32_t(1)); }); }); set(s2_41786, NM(428), t80286, SITE(50407)); t80286; });
if (truthy(({ const Value t80287 = done2_41798; !truthy(t80287) ? t80287 : Value(!truthy(broke_41813)); }))) {
{
double hurt_41834 = f5306(TX(1165), get(trip4_41788, NM(1893), SITE(50408)), start3_41801); double lost2_41835 = ((theirs_41790 && (hurt_41834 > 5.0)) ? Jround(({ Value t80289 = get(c2_41791, NM(2083), SITE(50409)); Jmin(num(t80289), (((hurt_41834 / 100.0) * num(get(({ Value t80288 = G.CARS4_4928; element(t80288, get(c2_41791, NM(135), SITE(50410))); }), NM(1972), SITE(50411)))) * 0.5)); })) : 0.0);
(void)f5261(s2_41786, get(j_41789, NM(888), SITE(50412)), TX(3154));
(void)({ const Value t80290[] = {s2_41786, Value(0.6)}; call(G.known2_4998, undefined, t80290, uint32_t(2)); });
(void)({ const Value t80292 = add(({ const Value t80291 = get(s2_41786, NM(2131), SITE(50413)); truthy(t80291) ? t80291 : Value(0.0); }), Value(1.0)); set(s2_41786, NM(2131), t80292, SITE(50414)); t80292; });
if (equal(get(s2_41786, NM(2131), SITE(50415)), Value(1.0))) {
(void)({ const Value t80293 = lines5_41814; ({ const Value t80294[] = {TX(3155)}; invoke(t80293, NM(2), SITE(50416), t80294, uint32_t(1)); }); });
}
if (equal(get(s2_41786, NM(2131), SITE(50417)), Value(4.0))) {
(void)({ const Value t80295 = lines5_41814; ({ const Value t80296[] = {TX(3156)}; invoke(t80295, NM(2), SITE(50418), t80296, uint32_t(1)); }); });
}
if ((lost2_41835 > 20.0)) {
{
(void)f5261(s2_41786, Value((-lost2_41835)), TX(3157));
(void)({ const Value t80297 = lines5_41814; ({ const Value t80298[] = {glue({TX(3158), ({ const Value t80299[] = {Value(lost2_41835)}; call(G.money_4917, undefined, t80299, uint32_t(1)); }), TX(2846)})}; invoke(t80297, NM(2), SITE(50419), t80298, uint32_t(1)); }); });
}
}
if (truthy(get(j_41789, NM(1800), SITE(50420)))) {
{
Value m3_41836 = ({ Value t80300 = get(s2_41786, NM(2006), SITE(50421)); element(t80300, get(j_41789, NM(1800), SITE(50422))); });
(void)({ const double t80301 = Jmax(0.0, (num(get(m3_41836, NM(2097), SITE(50423))) - 1.0)); set(m3_41836, NM(2097), Value(t80301), SITE(50424)); t80301; });
if (truthy(({ const Value t80302[] = {s2_41786, Value(0.25)}; call(G.hit_4924, undefined, t80302, uint32_t(2)); }))) {
{
(void)({ const bool t80303 = true; set(m3_41836, NM(2100), Value(t80303), SITE(50425)); t80303; });
(void)({ const Value t80304 = lines5_41814; ({ const Value t80305[] = {glue({get(({ Value t80306 = G.RIVALS_4981; element(t80306, get(j_41789, NM(1800), SITE(50426))); }), NM(140), SITE(50427)), TX(3159)})}; invoke(t80304, NM(2), SITE(50428), t80305, uint32_t(1)); }); });
}
}
}
}
(void)(deed_41817 = made(SHAPE(810), {Value(true), glue({TX(3160), ({ const Value t80307[] = {get(j_41789, NM(888), SITE(50429))}; call(G.money_4917, undefined, t80307, uint32_t(1)); }), TX(2846)})}));
(void)({ const Value t80308[] = {s2_41786, (theirs_41790 ? ({ const Value t80309[] = {s2_41786, TX(3161), listed({glue({TX(3162), ({ const Value t80310[] = {get(c2_41791, NM(135), SITE(50430))}; call(G.a_4946, undefined, t80310, uint32_t(1)); }), TX(3163), ({ const Value t80311[] = {get(j_41789, NM(888), SITE(50431))}; call(G.money_4917, undefined, t80311, uint32_t(1)); }), TX(3164)}), glue({get(j_41789, NM(936), SITE(50432)), TX(3165), ({ const Value t80312[] = {get(c2_41791, NM(135), SITE(50433))}; call(G.a_4946, undefined, t80312, uint32_t(1)); }), TX(3166), get(j_41789, NM(2115), SITE(50434)), TX(3167), ({ const Value t80313[] = {get(j_41789, NM(888), SITE(50435))}; call(G.money_4917, undefined, t80313, uint32_t(1)); }), TX(3168)}), glue({TX(3169), ({ const Value t80314[] = {get(c2_41791, NM(135), SITE(50436))}; call(G.a_4946, undefined, t80314, uint32_t(1)); }), TX(3170), ({ const Value t80315[] = {get(j_41789, NM(888), SITE(50437))}; call(G.money_4917, undefined, t80315, uint32_t(1)); }), TX(3171)})})}; call(G.say3_4926, undefined, t80309, uint32_t(3)); }) : ({ const Value t80316[] = {s2_41786, TX(3172), listed({glue({TX(3173), get(j_41789, NM(110), SITE(50438)), TX(3166), get(({ Value t80317 = G.RIVALS_4981; element(t80317, get(j_41789, NM(1800), SITE(50439))); }), NM(140), SITE(50440)), TX(2807), ({ const Value t80318[] = {get(j_41789, NM(888), SITE(50441))}; call(G.money_4917, undefined, t80318, uint32_t(1)); }), TX(3174)}), glue({({ const Value t80319[] = {get(j_41789, NM(110), SITE(50442))}; call(G.cap3_4991, undefined, t80319, uint32_t(1)); }), TX(220), ({ const Value t80322 = ({ Value t80321 = made(SHAPE(811), {TX(3175), TX(3176)}); element(t80321, ({ const Value t80320[] = {get(c2_41791, NM(135), SITE(50443))}; call(G.kindOf7_4941, undefined, t80320, uint32_t(1)); })); }); truthy(t80322) ? t80322 : TX(3177); }), TX(2726), get(j_41789, NM(2115), SITE(50444)), TX(3167), ({ const Value t80323[] = {get(j_41789, NM(888), SITE(50445))}; call(G.money_4917, undefined, t80323, uint32_t(1)); }), TX(3178), get(({ Value t80324 = G.RIVALS_4981; element(t80324, get(j_41789, NM(1800), SITE(50446))); }), NM(140), SITE(50447)), TX(2846)})})}; call(G.say3_4926, undefined, t80316, uint32_t(3)); })), TX(2831)}; call(G.note_4994, undefined, t80308, uint32_t(3)); });
}
} else {
{
(void)({ const Value t80325[] = {s2_41786, Value((-1.5))}; call(G.known2_4998, undefined, t80325, uint32_t(2)); });
(void)({ const double t80327 = Jmax(0.0, (num(({ const Value t80326 = get(s2_41786, NM(2131), SITE(50448)); truthy(t80326) ? t80326 : Value(0.0); })) - 3.0)); set(s2_41786, NM(2131), Value(t80327), SITE(50449)); t80327; });
(void)(deed_41817 = made(SHAPE(810), {Value(false), glue({(theirs_41790 ? TX(3179) : glue({get(({ Value t80328 = G.RIVALS_4981; element(t80328, get(j_41789, NM(1800), SITE(50450))); }), NM(140), SITE(50451)), TX(3180)})), TX(3181)})}));
if (truthy(({ const bool t80329 = theirs_41790; !t80329 ? Value(t80329) : broke_41813; }))) {
{
double b_41837 = Jround(num(get(c2_41791, NM(2083), SITE(50452))));
(void)f5261(s2_41786, Value((-b_41837)), TX(3157));
(void)({ const Value t80330 = lines5_41814; ({ const Value t80331[] = {glue({TX(2980), broke_41813, TX(3182), ({ const Value t80332[] = {Value(b_41837)}; call(G.money_4917, undefined, t80332, uint32_t(1)); }), TX(3183)})}; invoke(t80330, NM(2), SITE(50453), t80331, uint32_t(1)); }); });
}
}
(void)({ const Value t80333[] = {s2_41786, (theirs_41790 ? glue({TX(3184), ({ const Value t80334[] = {get(c2_41791, NM(135), SITE(50454))}; call(G.a_4946, undefined, t80334, uint32_t(1)); }), TX(3185)}) : glue({get(({ Value t80335 = G.RIVALS_4981; element(t80335, get(j_41789, NM(1800), SITE(50455))); }), NM(140), SITE(50456)), TX(3186), get(j_41789, NM(110), SITE(50457)), TX(2846)})), TX(2799)}; call(G.note_4994, undefined, t80333, uint32_t(3)); });
}
}
}
}
if ((!theirs_41790 && !short2_41799)) {
{
Value t_41838 = ({ const Value t80336 = G.W8_5183; ({ const Value t80337[] = {s2_41786, c2_41791}; invoke(t80336, NM(1154), SITE(50458), t80337, uint32_t(2)); }); });
if (truthy(t_41838)) {
(void)({ const Value t80338 = lines5_41814; ({ const Value t80339[] = {t_41838}; invoke(t80338, NM(2), SITE(50459), t80339, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t80340 = broke_41813; !truthy(t80340) ? t80340 : Value(!theirs_41790); }))) {
{
(void)f5261(s2_41786, Value((-G.TOW2_4977)), TX(3157));
(void)({ const Value t80341 = lines5_41814; ({ const Value t80342[] = {glue({({ const Value t80343 = fell_41812; truthy(t80343) ? t80343 : glue({TX(2980), broke_41813, TX(3187)}); }), TX(3188), ({ const Value t80344[] = {Value(G.TOW2_4977)}; call(G.money_4917, undefined, t80344, uint32_t(1)); }), TX(2846)})}; invoke(t80341, NM(2), SITE(50460), t80342, uint32_t(1)); }); });
if (!truthy(fell_41812)) {
(void)({ const Value t80345[] = {s2_41786, glue({TX(2980), broke_41813, TX(2789), ({ const Value t80346[] = {get(c2_41791, NM(135), SITE(50461))}; call(G.the_4938, undefined, t80346, uint32_t(1)); }), TX(3189), ({ const Value t80347[] = {Value(G.TOW2_4977)}; call(G.money_4917, undefined, t80347, uint32_t(1)); }), TX(3190)}), TX(2799)}; call(G.note_4994, undefined, t80345, uint32_t(3)); });
}
}
}
bool dog3_41818 = less(get(get(s2_41786, NM(1982), SITE(50462)), NM(2132), SITE(50463)), Value(0.0), 1);
if ((((!truthy(j_41789) && !truthy(broke_41813)) && !short2_41799) && !truthy(at15_41794))) {
{
Value named_41839 = ({ const Value t80348 = news_41816; ({ const Value t80349[] = {Value(function(w5310, "", 1, {}, 2))}; invoke(t80348, NM(370), SITE(50464), t80349, uint32_t(1)); }); });
if (truthy(named_41839)) {
(void)({ const Value t80350[] = {s2_41786, glue({({ const Value t80351[] = {get(c2_41791, NM(135), SITE(50465)), TX(3148), TX(3149)}; call(G.by2_4945, undefined, t80351, uint32_t(3)); }), TX(220), Value(Jround(num(way3_41806))), TX(3191), get(named_41839, NM(147), SITE(50466))}), TX(2831)}; call(G.note_4994, undefined, t80350, uint32_t(3)); });
} else {
if (truthy(({ const Value t80352[] = {s2_41786, Value(0.4)}; call(G.hit_4924, undefined, t80352, uint32_t(2)); }))) {
(void)({ const Value t80353[] = {s2_41786, ({ const Value t80354[] = {s2_41786, TX(2832), ({ Arr* t80355 = array(4); t80355->push(glue({TX(3192), ({ const Value t80356[] = {get(c2_41791, NM(135), SITE(50467))}; call(G.the_4938, undefined, t80356, uint32_t(1)); }), TX(3193), Value(Jround(num(way3_41806))), TX(3194)})); t80355->push(glue({Value(Jround(num(way3_41806))), TX(3195)})); t80355->push(glue({TX(3196), ({ const Value t80357[] = {get(c2_41791, NM(135), SITE(50468))}; call(G.The_4939, undefined, t80357, uint32_t(1)); }), TX(3197), ({ const Value t80358[] = {get(c2_41791, NM(135), SITE(50469)), TX(3198), TX(3199)}; call(G.by2_4945, undefined, t80358, uint32_t(3)); }), TX(2846)})); spread(t80355, ((dog3_41818 && !truthy(({ const Value t80359[] = {get(c2_41791, NM(135), SITE(50470))}; call(G.bikey_4942, undefined, t80359, uint32_t(1)); }))) ? listed({TX(3200), TX(3201)}) : Value(array()))); Value{t80355}; })}; call(G.say3_4926, undefined, t80354, uint32_t(3)); })}; call(G.note_4994, undefined, t80353, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t80361 = (((!short2_41799 && !truthy(broke_41813)) && !truthy(get(s2_41786, NM(798), SITE(50471)))) && less(get(trip4_41788, NM(2124), SITE(50472)), Value(1.0), 1)); !t80361 ? Value(t80361) : ({ const Value t80360[] = {s2_41786, Value(0.5)}; call(G.hit_4924, undefined, t80360, uint32_t(2)); }); }))) {
(void)f5290(s2_41786, c2_41791);
}
if ((((short2_41799 && !truthy(broke_41813)) && !truthy(bill_41808)) && !truthy(j_41789))) {
return undefined;
}
(void)({ const Value t80379 = made(SHAPE(812), {Value(1.0), get(c2_41791, NM(135), SITE(50473)), (truthy(({ const Value t80363 = j_41789; !truthy(t80363) ? t80363 : Value(!truthy(({ const Value t80362 = done2_41798; !truthy(t80362) ? t80362 : Value(!truthy(broke_41813)); }))); })) ? TX(3202) : (theirs_41790 ? TX(3203) : (there2_41797 ? TX(3204) : TX(3205)))), ({ const Value t80364[] = {get(s2_41786, NM(2102), SITE(50474))}; call(G.added_4995, undefined, t80364, uint32_t(1)); }), ({ const Value t80365[] = {Value(far7_41792)}; call(G.r2_4914, undefined, t80365, uint32_t(1)); }), Value(Jround(num(way3_41806))), (truthy(({ const Value t80367 = j_41789; !truthy(t80367) ? t80367 : Value(!truthy(({ const Value t80366 = done2_41798; !truthy(t80366) ? t80366 : Value(!truthy(broke_41813)); }))); })) ? get(j_41789, NM(2115), SITE(50475)) : Value(0.0)), did_41793, feel0_41800, (theirs_41790 ? null : get(c2_41791, NM(2028), SITE(50476))), news_41816, lines5_41814, deed_41817, ({ const Value t80368 = get(c2_41791, NM(1988), SITE(50477)); truthy(t80368) ? t80368 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_41802 - f5265(c2_41791))))), Value((({ Value t80371 = ({ const Value t80369[] = {c2_41791}; call(G.feelAt_5049, undefined, t80369, uint32_t(1)); }); less(t80371, ({ const Value t80370[] = {made(SHAPE(813), {feel0_41800})}; call(G.feelAt_5049, undefined, t80370, uint32_t(1)); }), 1); }) && !theirs_41790)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t80373; t80373 = ({ const Value t80378 = ({ Value t80377 = G.SITS2_5097; element(t80377, ({ Value t80375; t80375 = ({ const Value t80376 = get(s2_41786, NM(798), SITE(50478)); if (t80376.none()) goto L80374; get(t80376, NM(158), SITE(50479)); }); L80374: t80375; })); }); if (t80378.none()) goto L80372; get(t80378, NM(428), SITE(50480)); }); L80372: t80373; }), Value(1.0)))}); set(s2_41786, NM(2049), t80379, SITE(50481)); t80379; });
return undefined;
}
// moveLine 161086
Value f5496(Value s2_42447) { Globals& G = *now_; 
if (truthy(({ const bool t82858 = !truthy(get(s2_42447, NM(2039), SITE(52964))); t82858 ? Value(t82858) : get(get(s2_42447, NM(2039), SITE(52965)), NM(48), SITE(52966)); }))) {
return undefined;
}
(void)({ Value t82861 = get(s2_42447, NM(2039), SITE(52967)); ({ const Value t82860 = ({ const Value t82859[] = {s2_42447}; call(G.stamp2_5031, undefined, t82859, uint32_t(1)); }); set(t82861, NM(48), t82860, SITE(52968)); t82860; }); });

for (Walk t82862(({ Arr* t82863 = array(3); spread(t82863, get(s2_42447, NM(1417), SITE(52969))); t82863->push(get(s2_42447, NM(2082), SITE(52970))); spread(t82863, ({ const Value t82864 = get(s2_42447, NM(1774), SITE(52971)); ({ const Value t82865[] = {Value(function(w5498, "", 1, {}, 2))}; invoke(t82864, NM(16), SITE(52972), t82865, uint32_t(1)); }); })); Value{t82863}; })); t82862.next();) { Value c2_42451 = t82862.now();
if (truthy(c2_42451)) {
{
(void)({ const double t82866 = 1.0; set(c2_42451, NM(90), Value(t82866), SITE(52973)); t82866; });
for (Walk t82867(get(c2_42451, NM(1969), SITE(52974))); t82867.next();) { Value l_42452 = t82867.now();
if (equal(get(l_42452, NM(232), SITE(52975)), Value(2.0))) {
{
if (equal(get(l_42452, NM(251), SITE(52976)), TX(3723))) {
(void)eraseName(l_42452, NM(251));
} else {
if (!truthy(get(l_42452, NM(251), SITE(52977)))) {
(void)({ const Value t82870 = ({ const Value t82868[] = {({ Value t82869 = get(l_42452, NM(2107), SITE(52978)); add(t82869, Value(f5497(get(c2_42451, NM(135), SITE(52979))))); })}; call(G.r3_4915, undefined, t82868, uint32_t(1)); }); set(l_42452, NM(2107), t82870, SITE(52980)); t82870; });
}
}
}
}
}
}
}
}
for (Keys t82871(get(s2_42447, NM(344), SITE(52981))); t82871.next();) { Value i_42453 = t82871.now();
(void)({ Value t82875 = get(s2_42447, NM(344), SITE(52983)); ({ const Value t82874 = ({ const Value t82872[] = {({ Value t82873 = element(get(s2_42447, NM(344), SITE(52982)), i_42453); add(t82873, Value(f5497(i_42453))); })}; call(G.r3_4915, undefined, t82872, uint32_t(1)); }); put(t82875, i_42453, t82874); t82874; }); });
}
(void)({ Value t82878 = get(s2_42447, NM(1969), SITE(52986)); ({ const Value t82877 = ({ Obj* t82876 = object(1); copyInto(t82876, get(get(s2_42447, NM(1969), SITE(52984)), NM(2062), SITE(52985))); Value{t82876}; }); set(t82878, NM(1097), t82877, SITE(52987)); t82877; }); });
(void)({ Value t82880 = get(s2_42447, NM(1969), SITE(52988)); ({ const Value t82879 = Value(object()); set(t82880, NM(2062), t82879, SITE(52989)); t82879; }); });
return undefined;
}
Value w5496(const Call& c) { (void)c;  return Value(f5496(c[0])); }
// P15 161503
Value f5505(Value x_42486, double y_42487, double at15_42474, double S37_42463, double g_42475) { 
return listed({Value((at15_42474 + (num(x_42486) * S37_42463))), Value((g_42475 + (y_42487 * S37_42463)))});
}
// function 161914
Value w5561(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42616 = c.fn->held_()[0];  Value p3_42693 = c[0]; 
return ({ const Value t83436[] = {p3_42693, ({ Obj* t83437 = object(3); t83437->put(NM(2232), Value(1.0)); t83437->put(NM(154), TX(3899)); copyInto(t83437, get(s2_42616, NM(2225), SITE(53312))); Value{t83437}; })}; call(G.mug_1718, undefined, t83436, uint32_t(2)); });
}
// function 162449
Value w5591(const Call& c) { (void)c;   const Value P15_42818 = c.fn->held_()[0];  Value p2_42831 = c[0]; 
const Value t83724 = listOf(listed({get(get(get(P15_42818, NM(53), SITE(53524)), NM(2237), SITE(53525)), NM(4), SITE(53526)), get(get(get(P15_42818, NM(53), SITE(53527)), NM(2237), SITE(53528)), NM(197), SITE(53529))})); Value w_42832 = element(t83724, 0.0); Value h4_42833 = element(t83724, 1.0);
(void)({ const Value t83725 = p2_42831; ({ const Value t83726[] = {Value((-0.04)), Value((-0.04)), add(w_42832, Value(0.08)), add(h4_42833, Value(0.08)), TX(1680)}; invoke(t83725, NM(152), SITE(53530), t83726, uint32_t(5)); }); });
return undefined;
}
// function 162468
Value w5597(const Call& c) { (void)c;     Value p2_42839 = c[0]; 
return undefined;
}
// function 164172
Value w5745(const Call& c) { (void)c;   const Value dim15_43303 = c.fn->held_()[0];  Value p3_43388 = c[0]; 
(void)({ const Value t85090 = p3_43388; ({ const Value t85091[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t85092[] = {TX(4179)}; call(dim15_43303, undefined, t85092, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t85090, NM(152), SITE(54262), t85091, uint32_t(7)); }); });
(void)({ const Value t85093 = p3_43388; ({ const Value t85094[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t85095[] = {TX(4180)}; call(dim15_43303, undefined, t85095, uint32_t(1)); })}; invoke(t85093, NM(152), SITE(54263), t85094, uint32_t(5)); }); });
return undefined;
}
// function 166054
Value w5867(const Call& c) { (void)c;     Value p2_43721 = c[0]; 
return f1822(p2_43721, undefined);
}
// at 166270
Value w5914(const Call& c) { Globals& G = *now_; (void)c;   const Value X_43866 = c.fn->held_()[0]; const bool v_43865 = truthy(c.fn->held_()[1]); const Value d_43862 = c.fn->held_()[2]; const Value G17_43864 = c.fn->held_()[3];  Value t_43870 = c[0]; 
Value y_43871 = ({ Value t86538 = listed({listed({Value(0.0), X_43866, TX(65)}), listed({Value(1.4), X_43866, (v_43865 ? TX(1165) : TX(983))}), listed({Value(4.6), X_43866, TX(1044)})}); f5602(t_43870, TX(2925), t86538, made(SHAPE(209), {Value((-1.0))})); }); Value m3_43872 = ({ Value t86539 = listed({listed({Value(0.0), add(X_43866, Value(0.85)), TX(997)})}); f5602(t_43870, TX(2931), t86539, made(SHAPE(209), {Value((-1.0))})); });
(void)({ const Value t86540 = made(SHAPE(945), {Value(((less(t_43870, Value(3.0), 1) && less(t_43870, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_43870) * 4.0)))) : 0.0))}); set(m3_43872, NM(663), t86540, SITE(55051)); t86540; });
if ((equal(get(d_43862, NM(158), SITE(55052)), TX(2629)) || equal(get(d_43862, NM(158), SITE(55053)), TX(4435)))) {
return ({ Obj* t86541 = object(4); t86541->put(NM(2245), null); t86541->put(NM(2243), listed({m3_43872, y_43871})); copyInto(t86541, ({ const Value t86542[] = {d_43862, G17_43864, t_43870, Value(equal(get(d_43862, NM(158), SITE(55054)), TX(4435)))}; call(G.dead_5429, undefined, t86542, uint32_t(4)); })); t86541->put(NM(992), Value(function(w5915, "fx", 2, {d_43862, G17_43864, t_43870}, 2))); Value{t86541}; });
}
return made(SHAPE(946), {null, listed({m3_43872, y_43871}), ({ Obj* t86543 = object(4); t86543->put(NM(1304), Value((v_43865 ? 1.0 : 0.0))); t86543->put(NM(291), Value(!v_43865)); copyInto(t86543, (v_43865 ? Value(object()) : ({ const Value t86544[] = {d_43862}; call(G.lying4_5424, undefined, t86544, uint32_t(1)); }))); t86543->put(NM(2269), Value((v_43865 ? 0.0 : (0.012 * std::sin((num(t_43870) * 34.0)))))); Value{t86543}; }), listed({({ const Value t86545[] = {d_43862, G17_43864, Value(G.CHIN_5422)}; call(G.ghost_5426, undefined, t86545, uint32_t(3)); })}), listed({Value(function(w5916, "", 1, {Value(v_43865), G17_43864, t_43870}, 2))})});
}
// function 175582
Value w6281(const Call& c) { (void)c;     Value p2_45330 = c[0]; 
return ({ const Value t89227 = p2_45330; ({ const Value t89228[] = {Value((-0.7)), Value(0.0), Value(0.7), Value(0.3), ({ const Value t89229 = p2_45330; ({ const Value t89230[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4764)}), listed({Value(0.45), TX(4765)}), listed({Value(1.0), TX(4766)})}; invoke(t89229, NM(251), SITE(56924), t89230, uint32_t(7)); }); })}; invoke(t89227, NM(152), SITE(56925), t89228, uint32_t(5)); }); });
}
// fuelOn 179953
Value f6349() { Globals& G = *now_; 
if ((less(get(get(G.host3_5878, NM(966), SITE(57949)), NM(2426), SITE(57950)), Value(0.0), 2) && less(get(get(G.host3_5878, NM(966), SITE(57951)), NM(1883), SITE(57952)), Value(2.0), 0))) {
return ({ const Value t90184 = G.host3_5878; ({ const Value t90185[] = {TX(40), made(SHAPE(1106), {Value(Jmin(10.0, num(get(get(get(G.S36_5897, NM(957), SITE(57953)), NM(536), SITE(57954)), NM(303), SITE(57955)))))})}; invoke(t90184, NM(2366), SITE(57956), t90185, uint32_t(2)); }); });
}
(void)({ Value t90188 = G.tour_6143; ({ const bool t90187 = ({ const bool t90186 = true; set(G.tour_6143, NM(2427), Value(t90186), SITE(57957)); t90186; }); set(t90188, NM(535), Value(t90187), SITE(57958)); t90187; }); });
(void)({ const Value t90189[] = {Value(15.0)}; call(G.buzz_5935, undefined, t90189, uint32_t(1)); });
if (less(get(G.HUD_63, NM(233), SITE(57959)), Value(2.0), 1)) {
{
(void)({ const Value t90190 = get(G.body2_5871, NM(18), SITE(57960)); ({ const Value t90191[] = {TX(3002)}; invoke(t90190, NM(247), SITE(57961), t90191, uint32_t(1)); }); });
(void)({ const Value t90192[] = {G.tellT_6145}; call(global(NM(1240), SITE(57962)), undefined, t90192, uint32_t(1)); });
(void)(G.tellT_6145 = ({ const Value t90193[] = {Value(function(w6350, "", 0, {}, 2)), Value(2200.0)}; call(global(NM(1060), SITE(57963)), undefined, t90193, uint32_t(2)); }));
}
}
return undefined;
}
// hints 180301
Value f6358() { Globals& G = *now_; 
(void)f6357();
(void)({ const Value t90240 = get(G.body2_5871, NM(18), SITE(58008)); ({ const Value t90241[] = {TX(4931), Value(!!truthy(get(G.pad2_6168, NM(126), SITE(58009))))}; invoke(t90240, NM(19), SITE(58010), t90241, uint32_t(2)); }); });
for (Walk t90242(listed({listed({TX(4932), TX(835)}), listed({TX(4849), TX(4858)}), listed({TX(4850), TX(4933)}), listed({TX(4934), TX(4778)}), listed({TX(4929), TX(40)}), listed({TX(4913), (equal(get(G.S36_5897, NM(1047), SITE(58015)), TX(2832)) ? (truthy(get(get(G.pad2_6168, NM(16), SITE(58011)), NM(2429), SITE(58012))) ? TX(4935) : TX(4936)) : (truthy(get(get(G.pad2_6168, NM(16), SITE(58013)), NM(2372), SITE(58014))) ? TX(4937) : TX(4778)))}), listed({TX(4938), TX(4664)}), listed({TX(4939), TX(4615)}), listed({TX(4940), TX(358)}), listed({TX(4941), TX(1388)}), listed({TX(4942), TX(4943)}), listed({TX(4944), TX(219)}), listed({TX(4945), TX(4893)}), listed({TX(4946), TX(4894)}), listed({TX(4892), TX(55)})})); t90242.next();) { const Value t90243 = listOf(t90242.now()); Value q2_45548 = element(t90243, 0.0); Value a2_45549 = element(t90243, 1.0);
{
Value n3_45550 = (truthy(get(G.pad2_6168, NM(126), SITE(58018))) ? ({ const Value t90244 = G.pad2_6168; ({ const Value t90245[] = {element(({ const Value t90246[] = {element(get(G.pad2_6168, NM(16), SITE(58016)), a2_45549)}; call(G.codes_4864, undefined, t90246, uint32_t(1)); }), 0.0)}; invoke(t90244, NM(64), SITE(58017), t90245, uint32_t(1)); }); }) : TX(2));
Value s2_45551 = ({ const Value t90247 = n3_45550; ({ const Value t90248[] = {regex(TX(4947), ""), TX(4948)}; invoke(t90247, NM(1561), SITE(58019), t90248, uint32_t(2)); }); });
{
Value m3_45554 = (equal(q2_45548, TX(4949)) ? TX(2) : n3_45550);
(void)({ const Value t90250 = get(({ const Value t90249[] = {q2_45548}; call(G.__5870, undefined, t90249, uint32_t(1)); }), NM(18), SITE(58020)); ({ const Value t90251[] = {TX(4950), Value(!!truthy(m3_45554))}; invoke(t90250, NM(19), SITE(58021), t90251, uint32_t(2)); }); });
}
bool small11_45552 = (equal(q2_45548, TX(4940)) || equal(q2_45548, TX(4941))); Value w_45553 = (small11_45552 ? ({ const Value t90252 = s2_45551; ({ const Value t90253[] = {regex(TX(4951), "")}; invoke(t90252, NM(1075), SITE(58022), t90253, uint32_t(1)); }); }) : null);
(void)({ Value t90256 = get(({ const Value t90254[] = {q2_45548}; call(G.__5870, undefined, t90254, uint32_t(1)); }), NM(2410), SITE(58024)); ({ const Value t90255 = (!small11_45552 ? n3_45550 : (truthy(w_45553) ? element(w_45553, 1.0) : (less(lengthOf(s2_45551, SITE(58023)), Value(4.0), 1) ? TX(2) : s2_45551))); set(t90256, NM(768), t90255, SITE(58025)); t90255; }); });
if (small11_45552) {
{
(void)({ const Value t90258 = get(({ const Value t90257[] = {q2_45548}; call(G.__5870, undefined, t90257, uint32_t(1)); }), NM(18), SITE(58026)); ({ const Value t90259[] = {TX(4952), Value(!!truthy(w_45553))}; invoke(t90258, NM(19), SITE(58027), t90259, uint32_t(2)); }); });
Value b_45555 = ({ const Value t90260[] = {add(q2_45548, TX(4953))}; call(G.__5870, undefined, t90260, uint32_t(1)); }); Value t_45556 = (truthy(w_45553) ? element(w_45553, 2.0) : TX(2));
if (!equal(get(get(b_45555, NM(2410), SITE(58028)), NM(4), SITE(58029)), t_45556)) {
{
(void)({ const Value t90261 = t_45556; set(get(b_45555, NM(2410), SITE(58030)), NM(4), t90261, SITE(58031)); t90261; });
(void)({ const Value t90263 = (truthy(t_45556) ? ({ const Value t90262[] = {t_45556}; call(G.way2_6124, undefined, t90262, uint32_t(1)); }) : TX(2)); set(b_45555, NM(2399), t90263, SITE(58032)); t90263; });
}
}
}
}
}
}
return undefined;
}
// getContext 10
Value w6390(const Call& c) { (void)c;      
return null;
}
// function 519
Value w6459(const Call& c) { (void)c;     const Value t91705 = listOf(c[0]); Value n3_45827 = element(t91705, 0.0); Value l_45828 = element(t91705, 1.0); 
return ({ Arr* t91706 = array(2); t91706->push(made(SHAPE(997), {n3_45827})); spread(t91706, ({ const Value t91707 = l_45828; ({ const Value t91708[] = {Value(function(w6460, "", 1, {}, 2))}; invoke(t91707, NM(16), SITE(59638), t91708, uint32_t(1)); }); })); Value{t91706}; });
}
// function 976
Value w6526(const Call& c) { (void)c;   const Value d_46116 = c.fn->held_()[0];  Value n3_46117 = c[0]; Value i_46118 = c[1]; 
return Value((((num(n3_46117) * num(element(get(d_46116, NM(0), SITE(60203)), i_46118))) * M_PI) / 30000.0));
}
// classics 1093
Value w6545(const Call& c) { (void)c;     const Value t92462 = c[0]; needObject(t92462); Value clk2_46197 = get(t92462, NM(2529), SITE(60329)); Value mix40_46198 = get(t92462, NM(615), SITE(60330)); Value clamp54_46199 = get(t92462, NM(1507), SITE(60331)); Value oilP2_46200 = get(t92462, NM(2530), SITE(60332)); Value oilT2_46201 = get(t92462, NM(2371), SITE(60333)); Value water5_46202 = get(t92462, NM(1497), SITE(60334)); Value fuel2_46203 = get(t92462, NM(457), SITE(60335)); Value press3_46204 = get(t92462, NM(2165), SITE(60336)); Value volt2_46205 = get(t92462, NM(2531), SITE(60337)); Value num22_46206 = get(t92462, NM(2532), SITE(60338)); Value TAU88_46207 = get(t92462, NM(2533), SITE(60339)); Value U2_46208 = get(t92462, NM(884), SITE(60340)); Value bodyOf3_46209 = get(t92462, NM(1966), SITE(60341)); 
Value DIN3_46210 = made(SHAPE(1126), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_46211 = made(SHAPE(1126), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL9_46212 = made(SHAPE(1126), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_46213 = ({ Obj* t92463 = object(2); copyInto(t92463, SANS3_46211); t92463->put(NM(2534), Value(0.14)); Value{t92463}; }); Value ITAL_46214 = made(SHAPE(1126), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT9_46215 = made(SHAPE(1127), {Value(0.6), Value(0.13), Value(1.0), TX(86)}); Value WIDE14_46216 = made(SHAPE(1126), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_46217 = made(SHAPE(1128), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});

Value TOP13_46219 = made(SHAPE(1129), {Value(220.0), Value(280.0), Value(220.0), Value(260.0), Value(260.0), Value(280.0), Value(220.0), Value(240.0), Value(240.0), Value(260.0), Value(260.0), Value(260.0), Value(360.0), Value(300.0), Value(360.0), Value(320.0), Value(300.0), Value(220.0), Value(220.0), Value(260.0), Value(240.0)});

Value W0_46222 = TX(5166); double PI42_46223 = (M_PI / 4.0);

Value figured_46227 = Value(function(w6552, "figured", 6, {SANS3_46211, clk2_46197, mix40_46198, U2_46208}, 2));

return listed({made(SHAPE(1130), {Value(1.5), TX(3279), TX(5167), made(SHAPE(1131), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w6560, "back", 3, {DIN3_46210, U2_46208, TOP13_46219, bodyOf3_46209, figured_46227, LEAN0_46217}, 0)), Value(function(w6561, "live", 4, {fuel2_46203, oilP2_46200, water5_46202, num22_46206, clk2_46197, SOFT9_46215, TOP13_46219, bodyOf3_46209, clamp54_46199, U2_46208}, 0))}), made(SHAPE(1132), {Value(1.56), TX(3279), TX(5168), Value(function(w6563, "max", 1, {}, 2)), made(SHAPE(1133), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w6564, "bend", 1, {}, 2))}), Value(function(w6565, "back", 3, {LEAN4_46213}, 0)), Value(function(w6566, "live", 4, {clamp54_46199, press3_46204, U2_46208, oilT2_46201, oilP2_46200, water5_46202}, 0))}), made(SHAPE(1134), {Value(1.62), TX(3279), TX(5167), made(SHAPE(1131), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(5169), Value(function(w6568, "back", 3, {DIN3_46210, U2_46208, clk2_46197, TOP13_46219, bodyOf3_46209, figured_46227, LEAN0_46217}, 0)), Value(function(w6569, "live", 4, {fuel2_46203, water5_46202, DIN3_46210, num22_46206, U2_46208, clk2_46197, TOP13_46219, bodyOf3_46209, clamp54_46199}, 0))}), made(SHAPE(1135), {Value(1.46), TX(3279), TX(5170), TX(5167), Value(function(w6570, "max", 1, {}, 2)), made(SHAPE(1131), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w6571, "back", 2, {ITAL_46214}, 0)), Value(function(w6573, "live", 4, {oilT2_46201, water5_46202, fuel2_46203, oilP2_46200, volt2_46205, ITAL_46214}, 0))}), made(SHAPE(1130), {Value(1.5), TX(3279), TX(5168), made(SHAPE(1131), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w6575, "back", 3, {TALL9_46212, U2_46208, TOP13_46219, bodyOf3_46209, figured_46227, LEAN0_46217}, 0)), Value(function(w6577, "live", 4, {press3_46204, oilP2_46200, water5_46202, fuel2_46203, clamp54_46199, TALL9_46212, num22_46206, clk2_46197, TOP13_46219, bodyOf3_46209, U2_46208}, 0))}), made(SHAPE(1136), {Value(1.66), TX(3279), TX(5167), made(SHAPE(1131), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w6579, "back", 3, {ITAL_46214}, 0)), Value(function(w6581, "live", 4, {water5_46202, oilP2_46200, fuel2_46203, oilT2_46201, volt2_46205, num22_46206, ITAL_46214}, 0))}), made(SHAPE(1137), {Value(1.44), TX(3279), TX(5167), Value(1000.0), made(SHAPE(1131), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w6583, "back", 2, {SOFT9_46215, clk2_46197}, 0)), Value(function(w6584, "live", 4, {fuel2_46203, clk2_46197, clamp54_46199, volt2_46205, SOFT9_46215}, 0))}), made(SHAPE(1138), {Value(1.62), TX(3279), TX(5171), made(SHAPE(1131), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w6585, "back", 3, {DIN3_46210, U2_46208, clk2_46197, TOP13_46219, bodyOf3_46209, figured_46227, LEAN0_46217}, 0)), Value(function(w6586, "live", 4, {fuel2_46203, water5_46202, clk2_46197, clamp54_46199, num22_46206, DIN3_46210, TOP13_46219, bodyOf3_46209, U2_46208}, 0))}), made(SHAPE(1139), {Value(1.62), TX(3279), TX(5168), made(SHAPE(1131), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(5172)}), listed({Value(0.0), TX(5173)}), listed({Value(62.0), TX(5174)})}), Value(function(w6587, "back", 3, {SANS3_46211, U2_46208, clk2_46197, TOP13_46219, bodyOf3_46209, figured_46227, LEAN0_46217}, 0)), Value(function(w6589, "live", 4, {clk2_46197, clamp54_46199, water5_46202, fuel2_46203, oilP2_46200, oilT2_46201, volt2_46205, SANS3_46211, SOFT9_46215, TOP13_46219, bodyOf3_46209, U2_46208}, 0))}), made(SHAPE(1132), {Value(1.5), TX(3279), TX(3070), Value(function(w6591, "max", 0, {}, 2)), made(SHAPE(1131), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w6592, "back", 3, {TAU88_46207}, 0)), Value(function(w6593, "live", 4, {U2_46208, oilT2_46201, water5_46202, fuel2_46203, clamp54_46199, num22_46206}, 0))}), made(SHAPE(1140), {Value(1.56), TX(3279), TX(5168), Value(1000.0), made(SHAPE(1131), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(5175), Value(function(w6595, "back", 3, {SANS3_46211, U2_46208, clk2_46197, TOP13_46219, bodyOf3_46209, figured_46227, LEAN0_46217}, 0)), Value(function(w6596, "live", 4, {clk2_46197, clamp54_46199, fuel2_46203, water5_46202, oilP2_46200, volt2_46205, U2_46208, num22_46206, SANS3_46211, TOP13_46219, bodyOf3_46209}, 0))}), made(SHAPE(1141), {Value(1.6), TX(3279), TX(5167), Value(1000.0), made(SHAPE(1131), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w6597, "back", 3, {LEAN4_46213, U2_46208, clk2_46197, TOP13_46219, bodyOf3_46209, figured_46227, LEAN0_46217}, 0)), Value(function(w6599, "live", 4, {clk2_46197, clamp54_46199, water5_46202, fuel2_46203, LEAN4_46213, SOFT9_46215, TOP13_46219, bodyOf3_46209, U2_46208}, 0))}), made(SHAPE(1142), {Value(1.96), TX(3279), TX(5167), Value(function(w6600, "max", 0, {}, 2)), made(SHAPE(1131), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(5176)}), listed({Value(154.0), Value((-44.0)), TX(5177)}), listed({Value(110.0), Value(22.0), TX(3880)}), listed({Value(154.0), Value(22.0), TX(5178)})}), Value(function(w6601, "back", 3, {TALL9_46212, TAU88_46207, U2_46208, TOP13_46219, bodyOf3_46209, figured_46227, LEAN0_46217}, 0)), Value(function(w6602, "live", 4, {fuel2_46203, water5_46202, oilP2_46200, clamp54_46199, TAU88_46207, clk2_46197, SOFT9_46215, TOP13_46219, bodyOf3_46209, U2_46208}, 0))}), made(SHAPE(1143), {Value(1.9), TX(3279), TX(5168), Value(100.0), Value(function(w6604, "max", 1, {}, 2)), made(SHAPE(1131), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(5176)}), listed({Value(139.0), Value((-6.0)), TX(5179)}), listed({Value(139.0), Value(44.0), TX(3880)})}), Value(function(w6605, "back", 3, {figured_46227, U2_46208, clk2_46197, TOP13_46219, bodyOf3_46209}, 0)), Value(function(w6608, "live", 4, {fuel2_46203, water5_46202, oilP2_46200, clk2_46197, clamp54_46199, SOFT9_46215, TOP13_46219, bodyOf3_46209, U2_46208}, 0))}), made(SHAPE(1144), {Value(1.5), TX(3279), TX(5167), Value(function(w6610, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1131), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(72.0), TX(5180)}), listed({Value((-62.0)), Value(72.0), TX(3880)}), listed({Value(62.0), Value(72.0), TX(5176)}), listed({Value(116.0), Value(72.0), TX(5181)})}), Value(function(w6611, "back", 3, {DIN3_46210, U2_46208, TAU88_46207, TOP13_46219, bodyOf3_46209, figured_46227, LEAN0_46217}, 0)), Value(function(w6612, "live", 4, {water5_46202, oilP2_46200, fuel2_46203, TAU88_46207, clk2_46197, SOFT9_46215, TOP13_46219, bodyOf3_46209, clamp54_46199, U2_46208}, 0))}), made(SHAPE(1143), {Value(1.86), TX(3279), TX(5171), Value(1000.0), Value(function(w6614, "max", 0, {}, 2)), made(SHAPE(1131), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(5177), TX(988), TX(1938)}), listed({Value(125.0), Value(48.0), TX(5176), TX(1940), TX(1674)})}), Value(function(w6615, "back", 3, {figured_46227, U2_46208, clk2_46197, TOP13_46219, bodyOf3_46209}, 0)), Value(function(w6616, "live", 4, {water5_46202, fuel2_46203, clk2_46197, clamp54_46199, SANS3_46211, SOFT9_46215, TOP13_46219, bodyOf3_46209, U2_46208}, 0))}), made(SHAPE(1143), {Value(2.0), TX(3279), TX(5171), Value(1000.0), Value(function(w6619, "max", 0, {}, 2)), made(SHAPE(1131), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(1940), TX(1674), TX(5176)}), listed({Value((-112.0)), Value(4.0), TX(988), TX(1938), TX(5177)})}), Value(function(w6620, "back", 3, {figured_46227, U2_46208, clk2_46197, TOP13_46219, bodyOf3_46209}, 0)), Value(function(w6621, "live", 4, {fuel2_46203, water5_46202, clk2_46197, clamp54_46199, SANS3_46211, SOFT9_46215, TOP13_46219, bodyOf3_46209, U2_46208}, 0))}), made(SHAPE(1145), {Value(1.46), TX(2013), listed({TX(5182), Value(9.0)}), TX(5171), Value(1000.0), made(SHAPE(1131), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w6624, "back", 3, {DIN3_46210, clk2_46197}, 0)), Value(function(w6626, "live", 4, {num22_46206, U2_46208, DIN3_46210, fuel2_46203, water5_46202, clamp54_46199, clk2_46197}, 0))}), made(SHAPE(1146), {Value(1.8), TX(3279), TX(5171), Value(1000.0), Value(function(w6628, "max", 0, {}, 2)), made(SHAPE(1131), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w6629, "back", 3, {figured_46227, U2_46208, clk2_46197}, 0)), Value(function(w6631, "live", 4, {water5_46202, fuel2_46203, oilP2_46200, clk2_46197, clamp54_46199, SANS3_46211, SOFT9_46215, U2_46208}, 0))}), made(SHAPE(1147), {Value(1.5), TX(3279), TX(3070), Value(1000.0), Value(function(w6634, "max", 0, {}, 2)), made(SHAPE(1131), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w6635, "back", 3, {LEAN4_46213}, 0)), Value(function(w6636, "live", 4, {water5_46202, fuel2_46203, clamp54_46199, LEAN4_46213, num22_46206, U2_46208}, 0))}), made(SHAPE(1147), {Value(1.7), TX(3279), TX(5167), Value(1000.0), Value(function(w6638, "max", 0, {}, 2)), made(SHAPE(1131), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w6639, "back", 3, {clk2_46197, SANS3_46211, U2_46208}, 0)), Value(function(w6640, "live", 4, {SANS3_46211, clk2_46197, clamp54_46199}, 0))}), made(SHAPE(1148), {Value(1.68), TX(3279), TX(5171), Value(1000.0), Value(function(w6641, "max", 0, {}, 2)), made(SHAPE(1131), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w6642, "back", 3, {figured_46227, U2_46208}, 0)), Value(function(w6643, "live", 4, {fuel2_46203, clamp54_46199, water5_46202, clk2_46197, U2_46208}, 0))}), made(SHAPE(1143), {Value(1.9), TX(3279), TX(5171), Value(1000.0), Value(function(w6645, "max", 0, {}, 2)), made(SHAPE(1131), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w6646, "back", 3, {figured_46227, U2_46208, clk2_46197, TOP13_46219, bodyOf3_46209}, 0)), Value(function(w6648, "live", 4, {oilT2_46201, volt2_46205, water5_46202, fuel2_46203, clk2_46197, clamp54_46199, SANS3_46211, TOP13_46219, bodyOf3_46209, U2_46208}, 0))}), made(SHAPE(1146), {Value(1.76), TX(3279), TX(5167), Value(1000.0), Value(function(w6650, "max", 0, {}, 2)), made(SHAPE(1131), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w6651, "back", 3, {SANS3_46211, figured_46227, U2_46208, clk2_46197}, 0)), Value(function(w6652, "live", 4, {clk2_46197, clamp54_46199, fuel2_46203, SOFT9_46215, U2_46208}, 0))}), made(SHAPE(1143), {Value(1.94), TX(3279), TX(5171), Value(1000.0), Value(function(w6654, "max", 1, {}, 2)), made(SHAPE(1131), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w6655, "back", 3, {figured_46227, U2_46208, clk2_46197, TOP13_46219, bodyOf3_46209}, 0)), Value(function(w6656, "live", 4, {water5_46202, fuel2_46203, oilP2_46200, volt2_46205, clk2_46197, clamp54_46199, press3_46204, SANS3_46211, SOFT9_46215, TOP13_46219, bodyOf3_46209, U2_46208}, 0))}), made(SHAPE(1149), {Value(1.82), TX(3279), TX(5167), Value(1000.0), Value(function(w6659, "max", 1, {}, 2)), made(SHAPE(1131), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(5183), TX(5184)}), listed({Value((-44.0)), Value(12.0), TX(5185), TX(5180)}), listed({Value((-44.0)), Value(44.0), TX(5186), TX(3880)})}), Value(function(w6660, "back", 3, {U2_46208, clk2_46197, SANS3_46211}, 0)), Value(function(w6662, "live", 4, {water5_46202, clamp54_46199, clk2_46197}, 0))}), made(SHAPE(1147), {Value(1.74), TX(3279), TX(5167), Value(1000.0), Value(function(w6664, "max", 0, {}, 2)), made(SHAPE(1131), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w6665, "back", 3, {clk2_46197, SANS3_46211, U2_46208}, 0)), Value(function(w6667, "live", 4, {clk2_46197, clamp54_46199}, 0))}), made(SHAPE(1143), {Value(1.92), TX(3279), TX(5171), Value(100.0), Value(function(w6669, "max", 0, {}, 2)), made(SHAPE(1131), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(3880), TX(4081), TX(5187), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(5180), TX(4081), TX(5188), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(3880), TX(10), TX(5189), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(5190), TX(10), TX(4641), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(2), TX(1940), TX(1674), Value(19.0)})}), Value(function(w6670, "back", 3, {figured_46227, U2_46208, clk2_46197, TOP13_46219, bodyOf3_46209}, 0)), Value(function(w6672, "live", 4, {oilT2_46201, water5_46202, oilP2_46200, clamp54_46199, press3_46204, fuel2_46203, clk2_46197, SANS3_46211, SOFT9_46215, TOP13_46219, bodyOf3_46209, U2_46208}, 0))}), made(SHAPE(1143), {Value(1.98), TX(3279), TX(5171), Value(100.0), Value(function(w6675, "max", 1, {}, 2)), made(SHAPE(1131), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(5174), TX(5189), TX(5191), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(3880), TX(4081), TX(5187), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(2), TX(10), TX(5189), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(5180), TX(4081), TX(5188), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(5176), TX(1940), TX(1674), Value(25.0)})}), Value(function(w6676, "back", 3, {figured_46227, U2_46208, clk2_46197, TOP13_46219, bodyOf3_46209}, 0)), Value(function(w6678, "live", 4, {volt2_46205, oilT2_46201, oilP2_46200, water5_46202, fuel2_46203, clk2_46197, clamp54_46199, SANS3_46211, SOFT9_46215, TOP13_46219, bodyOf3_46209, U2_46208}, 0))}), made(SHAPE(1142), {Value(1.98), TX(3279), TX(5171), Value(function(w6681, "max", 0, {}, 2)), made(SHAPE(1131), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(3079), TX(1880)}), listed({Value((-25.6)), Value(51.0), TX(1673), TX(5192)}), listed({Value(0.0), Value(51.0), TX(40), TX(4641)}), listed({Value(25.6), Value(51.0), TX(5179), TX(5188)}), listed({Value(150.0), Value((-23.0)), TX(5193), TX(5189)}), listed({Value(150.0), Value(37.0), TX(5194), TX(5195)})}), Value(function(w6682, "back", 3, {clk2_46197, U2_46208}, 0)), Value(function(w6685, "live", 4, {clamp54_46199, volt2_46205, fuel2_46203, water5_46202, clk2_46197, SANS3_46211, U2_46208}, 0))}), made(SHAPE(1143), {Value(1.92), TX(3279), TX(5171), Value(1000.0), Value(function(w6687, "max", 1, {}, 2)), made(SHAPE(1131), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(3880), TX(10), TX(5189)}), listed({Value((-146.0)), Value(40.0), TX(5174), TX(5189), TX(5191)}), listed({Value(146.0), Value((-26.0)), TX(5177), TX(988), TX(1938)}), listed({Value(146.0), Value(40.0), TX(5176), TX(1940), TX(1674)})}), Value(function(w6688, "back", 3, {figured_46227, U2_46208, clk2_46197, TOP13_46219, bodyOf3_46209}, 0)), Value(function(w6689, "live", 4, {oilP2_46200, volt2_46205, water5_46202, fuel2_46203, clk2_46197, clamp54_46199, SANS3_46211, SOFT9_46215, TOP13_46219, bodyOf3_46209, U2_46208}, 0))}), made(SHAPE(1143), {Value(1.9), TX(3279), TX(5171), Value(1000.0), Value(function(w6692, "max", 1, {}, 2)), made(SHAPE(1131), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(1940), TX(1674)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(988), TX(1938)})}), Value(function(w6693, "back", 3, {figured_46227, U2_46208, clk2_46197, TOP13_46219, bodyOf3_46209}, 0)), Value(function(w6695, "live", 4, {fuel2_46203, water5_46202, clk2_46197, clamp54_46199, SANS3_46211, SOFT9_46215, TOP13_46219, bodyOf3_46209, U2_46208}, 0))}), made(SHAPE(1142), {Value(1.72), TX(3279), TX(5171), Value(function(w6698, "max", 1, {}, 2)), made(SHAPE(1131), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(1940), TX(1674)}), listed({Value(138.0), Value(34.0), TX(988), TX(1938)}), listed({Value(0.0), Value((-52.0)), TX(10), TX(5196)})}), Value(function(w6699, "back", 3, {figured_46227, U2_46208, clk2_46197, TOP13_46219, bodyOf3_46209}, 0)), Value(function(w6701, "live", 4, {fuel2_46203, water5_46202, oilP2_46200, clk2_46197, clamp54_46199, SANS3_46211, SOFT9_46215, TOP13_46219, bodyOf3_46209, U2_46208}, 0))}), made(SHAPE(1143), {Value(1.86), TX(3279), TX(5171), Value(100.0), Value(function(w6704, "max", 1, {}, 2)), made(SHAPE(1131), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w6705, "back", 3, {figured_46227, U2_46208, clk2_46197, TOP13_46219, bodyOf3_46209}, 0)), Value(function(w6707, "live", 4, {water5_46202, fuel2_46203, clk2_46197, clamp54_46199, SANS3_46211, TOP13_46219, bodyOf3_46209, U2_46208}, 0))}), made(SHAPE(1150), {Value(1.72), TX(3279), TX(5171), Value(100.0), made(SHAPE(1131), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w6710, "back", 3, {figured_46227, U2_46208, clk2_46197, TOP13_46219, bodyOf3_46209}, 0)), Value(function(w6712, "live", 4, {oilP2_46200, fuel2_46203, oilT2_46201, water5_46202, clk2_46197, clamp54_46199, SANS3_46211, SOFT9_46215, TOP13_46219, bodyOf3_46209, U2_46208}, 0))}), made(SHAPE(1143), {Value(1.9), TX(3279), TX(5168), Value(1000.0), Value(function(w6715, "max", 1, {}, 2)), made(SHAPE(1131), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(5197), TX(5189), TX(1673)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(5198), TX(5199), TX(5200)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(5199), TX(10), TX(3880)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1674), TX(1940), TX(5176)})}), Value(function(w6716, "back", 3, {figured_46227, clk2_46197, TOP13_46219, bodyOf3_46209, U2_46208}, 0)), Value(function(w6718, "live", 4, {volt2_46205, water5_46202, oilP2_46200, fuel2_46203, clk2_46197, clamp54_46199, SOFT9_46215, TOP13_46219, bodyOf3_46209, U2_46208}, 0))}), made(SHAPE(1143), {Value(1.86), TX(3279), TX(5171), Value(1000.0), Value(function(w6721, "max", 1, {}, 2)), made(SHAPE(1131), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(1940), TX(1674), TX(5176)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(988), TX(1938), TX(5177)})}), Value(function(w6722, "back", 3, {clk2_46197, figured_46227, U2_46208}, 0)), Value(function(w6724, "live", 4, {fuel2_46203, water5_46202, clk2_46197, clamp54_46199, SANS3_46211, SOFT9_46215, U2_46208}, 0))}), made(SHAPE(1137), {Value(1.58), TX(3279), TX(5167), Value(1000.0), made(SHAPE(1131), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w6727, "back", 3, {figured_46227, SOFT9_46215, U2_46208, Value(PI42_46223), TOP13_46219, bodyOf3_46209}, 0)), Value(function(w6728, "live", 4, {clamp54_46199, fuel2_46203, W0_46222, SOFT9_46215, clk2_46197, TOP13_46219, bodyOf3_46209, U2_46208}, 0))})});
}
// bend 1221
Value w6564(const Call& c) { (void)c;     Value r_46333 = c[0]; 
double m3_46334 = ((std::ceil(((num(r_46333) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_46334), Value(118.0)})});
}
// paper2 1709
Value f6598(double x_46553, double y_46554, double r_46555, double k_46556, Value p_46547) { 
(void)({ const Value t93378 = p_46547; ({ const Value t93379[] = {Value(x_46553), Value(y_46554), Value((r_46555 + 1.6)), TX(5230)}; invoke(t93378, NM(246), SITE(60863), t93379, uint32_t(4)); }); });
(void)({ const Value t93380 = p_46547; ({ const Value t93381[] = {Value((x_46553 + k_46556)), Value((y_46554 - (k_46556 * 0.6))), Value(r_46555), ({ const Value t93382 = p_46547; ({ const Value t93383[] = {Value((x_46553 - r_46555)), Value((y_46554 - r_46555)), Value((x_46553 + r_46555)), Value((y_46554 + r_46555)), TX(5450), TX(5451)}; invoke(t93382, NM(1092), SITE(60864), t93383, uint32_t(6)); }); })}; invoke(t93380, NM(246), SITE(60865), t93381, uint32_t(4)); }); });
(void)({ const Value t93384 = p_46547; ({ const Value t93385[] = {Value((x_46553 + k_46556)), Value((y_46554 - (k_46556 * 0.6))), Value((r_46555 - 1.4)), Value(0.8), TX(5444)}; invoke(t93384, NM(47), SITE(60866), t93385, uint32_t(5)); }); });
return undefined;
}
// max 2208
Value w6638(const Call& c) { (void)c;      
return Value(11000.0);
}
// max 2666
Value w6675(const Call& c) { (void)c;     Value r_47127 = c[0]; 
return Value((std::ceil(((num(r_47127) * 1.1) / 1000.0)) * 1000.0));
}
// live 4863
Value w6858(const Call& c) { Globals& G = *now_; (void)c;     Value p_48194 = c[0]; Value S37_48195 = c[1]; Value D10_48196 = c[2]; Value v_48197 = c[3]; 
(void)({ const Value t97090 = p_48194; ({ const Value t97091[] = {get(v_48197, NM(35), SITE(63136)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t97092 = v_48197; ({ const Value t97093[] = {TX(5947), TX(5948)}; invoke(t97092, NM(254), SITE(63137), t97093, uint32_t(2)); }); }), TX(5949), made(SHAPE(1156), {Value(18.0)})}; invoke(t97090, NM(2565), SITE(63138), t97091, uint32_t(7)); }); });
(void)({ const Value t97094 = p_48194; ({ const Value t97095[] = {get(v_48197, NM(927), SITE(63139)), Value((-31.0)), Value(60.5), Value(14.5), TX(5947), TX(5949), made(SHAPE(1157), {Value(3.0), Value(33.0)})}; invoke(t97094, NM(2565), SITE(63140), t97095, uint32_t(7)); }); });
(void)({ const Value t97096 = p_48194; ({ const Value t97097[] = {get(v_48197, NM(2566), SITE(63141)), Value((-31.0)), Value(72.8), Value(6.4), TX(5950), made(SHAPE(1158), {Value(1.0), Value(33.0)})}; invoke(t97096, NM(37), SITE(63142), t97097, uint32_t(6)); }); });
(void)({ const Value t97098 = p_48194; ({ const Value t97099[] = {Value((-44.0)), Value(0.0), ({ const Value t97100 = p_48194; ({ const Value t97101[] = {S37_48195, get(v_48197, NM(0), SITE(63143))}; invoke(t97100, NM(1411), SITE(63144), t97101, uint32_t(2)); }); }), TX(5223), Value(86.0), Value(5.6), TX(5951), Value(0.0)}; invoke(t97098, NM(579), SITE(63145), t97099, uint32_t(8)); }); });
(void)({ const Value t97102 = p_48194; ({ const Value t97103[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(5205)}; invoke(t97102, NM(246), SITE(63146), t97103, uint32_t(4)); }); });
(void)({ const Value t97104 = p_48194; ({ const Value t97105[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(5952)}; invoke(t97104, NM(47), SITE(63147), t97105, uint32_t(5)); }); });
(void)({ const Value t97106 = p_48194; ({ const Value t97107[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t97108[] = {get(v_48197, NM(147), SITE(63148)), D10_48196}; call(G.press_122, undefined, t97108, uint32_t(2)); }), TX(5951)}; invoke(t97106, NM(2563), SITE(63149), t97107, uint32_t(7)); }); });
(void)({ const Value t97109 = p_48194; ({ const Value t97110[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t97111[] = {get(v_48197, NM(147), SITE(63150))}; call(G.water_120, undefined, t97111, uint32_t(1)); }), TX(5951)}; invoke(t97109, NM(2563), SITE(63151), t97110, uint32_t(7)); }); });
(void)({ const Value t97112 = p_48194; ({ const Value t97113[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t97114[] = {get(v_48197, NM(147), SITE(63152))}; call(G.oilP_118, undefined, t97114, uint32_t(1)); }), TX(5951)}; invoke(t97112, NM(2563), SITE(63153), t97113, uint32_t(7)); }); });
return undefined;
}
// X 5124
Value w6870(const Call& c) { (void)c;     Value f3_48277 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_48277))));
}
// live 5147
Value w6874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48292 = c[0]; Value S37_48293 = c[1]; Value D10_48294 = c[2]; Value v_48295 = c[3]; 
Value f3_48296 = ({ const Value t97544[] = {Value(({ Value t97545 = get(v_48295, NM(0), SITE(63408)); (num(t97545) / num(get(S37_48293, NM(303), SITE(63409)))); }))}; call(G.clamp2_100, undefined, t97544, uint32_t(1)); }); double R4_48297 = ({ Value t97546 = get(S37_48293, NM(1126), SITE(63410)); (num(t97546) / num(get(S37_48293, NM(303), SITE(63411)))); }); Value t_48298 = get(v_48295, NM(147), SITE(63412));
(void)({ const Value t97547 = self; ({ const Value t97548[] = {p_48292, Value(0.0), Value(Jmin(num(f3_48296), R4_48297)), (truthy(get(v_48295, NM(82), SITE(63413))) ? TX(6035) : TX(288))}; invoke(t97547, NM(595), SITE(63414), t97548, uint32_t(4)); }); });
if (less(f3_48296, Value(R4_48297), 1)) {
(void)({ const Value t97549 = self; ({ const Value t97550[] = {p_48292, Value(R4_48297), f3_48296, TX(6036)}; invoke(t97549, NM(595), SITE(63415), t97550, uint32_t(4)); }); });
}
(void)({ const Value t97551[] = {p_48292, get(v_48295, NM(927), SITE(63416)), Value(17.0), Value(14.0), Value(50.0), TX(288), Value(74.0), made(SHAPE(1210), {TX(9), Value(700.0), Value(1.0)})}; call(G.num2_137, undefined, t97551, uint32_t(8)); });
(void)({ const Value t97552 = p_48292; ({ const Value t97553[] = {get(v_48295, NM(2566), SITE(63417)), Value(27.0), Value(28.0), Value(9.5), TX(6032), made(SHAPE(1211), {TX(12), Value(1.0), Value(27.0)})}; invoke(t97552, NM(37), SITE(63418), t97553, uint32_t(6)); }); });
(void)({ const Value t97554 = p_48292; ({ const Value t97555[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t97556 = v_48295; ({ const Value t97557[] = {TX(6037), TX(6038)}; invoke(t97556, NM(254), SITE(63419), t97557, uint32_t(2)); }); })}; invoke(t97554, NM(107), SITE(63420), t97555, uint32_t(6)); }); });
(void)({ const Value t97558 = p_48292; ({ const Value t97559[] = {get(v_48295, NM(35), SITE(63421)), Value(80.0), Value(13.5), Value(42.0), TX(288), made(SHAPE(1212), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t97558, NM(37), SITE(63422), t97559, uint32_t(6)); }); });
Value s2_48299 = ({ const Value t97560[] = {Value((std::fabs(num(({ const Value t97561 = get(t_48298, NM(2049), SITE(63423)); truthy(t97561) ? t97561 : Value(0.0); }))) / 0.3))}; call(G.clamp2_100, undefined, t97560, uint32_t(1)); });
(void)({ const Value t97562 = p_48292; ({ const Value t97563[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_48299)))), Value(7.0), (less(s2_48299, Value(0.66), 1) ? TX(6036) : (less(s2_48299, Value(0.4), 1) ? TX(6039) : TX(6040)))}; invoke(t97562, NM(229), SITE(63424), t97563, uint32_t(5)); }); });
(void)({ const Value t97564 = p_48292; ({ const Value t97565[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t97566[] = {({ const Value t97567 = get(t_48298, NM(574), SITE(63425)); truthy(t97567) ? t97567 : Value(0.0); })}; call(G.clamp2_100, undefined, t97566, uint32_t(1)); })))), Value(7.0), TX(6041)}; invoke(t97564, NM(229), SITE(63426), t97565, uint32_t(5)); }); });
(void)({ const Value t97568 = p_48292; ({ const Value t97569[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(288), get(v_48295, NM(257), SITE(63427)), TX(5886)}; invoke(t97568, NM(272), SITE(63428), t97569, uint32_t(6)); }); });
for (Walk t97570(listed({listed({Value((-129.0)), Value((-34.0)), TX(6027), Value(equal(get(v_48295, NM(35), SITE(63429)), TX(17)))}), listed({Value((-129.0)), Value((-8.0)), TX(6039), get(t_48298, NM(2589), SITE(63430))}), listed({Value((-129.0)), Value(18.0), TX(6039), get(t_48298, NM(1713), SITE(63431))}), listed({Value(129.0), Value((-34.0)), TX(6026), Value(less(get(t_48298, NM(2530), SITE(63432)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(6026), Value(less(get(t_48298, NM(2564), SITE(63433)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(6039), Value(less(get(t_48298, NM(2426), SITE(63434)), Value(1.5), 0))})})); t97570.next();) { const Value t97571 = listOf(t97570.now()); Value px3_48300 = element(t97571, 0.0); Value py2_48301 = element(t97571, 1.0); Value c2_48302 = element(t97571, 2.0); Value on13_48303 = element(t97571, 3.0);
(void)({ const Value t97572 = p_48292; ({ const Value t97573[] = {px3_48300, py2_48301, Value(5.0), (truthy(({ const Value t97575 = get(v_48295, NM(126), SITE(63435)); !truthy(t97575) ? t97575 : ({ const Value t97574 = on13_48303; truthy(t97574) ? t97574 : get(v_48295, NM(225), SITE(63436)); }); })) ? c2_48302 : TX(6042))}; invoke(t97572, NM(246), SITE(63437), t97573, uint32_t(4)); }); });
}
return undefined;
}
// back 5856
Value w6935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48617 = c[0]; Value S37_48618 = c[1]; Value D10_48619 = c[2]; 
(void)({ const Value t98559 = p_48617; ({ const Value t98560[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(1761), TX(5568), Value(1.2)}; invoke(t98559, NM(107), SITE(64051), t98560, uint32_t(8)); }); });
for (Walk t98561(listed({Value((-1.0)), Value(1.0)})); t98561.next();) { Value m3_48623 = t98561.now();
{
(void)({ const Value t98562 = p_48617; ({ const Value t98563[] = {Value((num(m3_48623) * 78.0)), Value(0.0), Value(81.0), TX(5568)}; invoke(t98562, NM(246), SITE(64052), t98563, uint32_t(4)); }); });
(void)({ const Value t98564 = p_48617; ({ const Value t98565[] = {Value((num(m3_48623) * 78.0)), Value(0.0), Value(79.6), ({ const Value t98566 = p_48617; ({ const Value t98567[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5237), TX(5669), TX(6221)}; invoke(t98566, NM(1092), SITE(64053), t98567, uint32_t(7)); }); })}; invoke(t98564, NM(246), SITE(64054), t98565, uint32_t(4)); }); });
(void)({ const Value t98568 = p_48617; ({ const Value t98569[] = {Value((num(m3_48623) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(6222)}; invoke(t98568, NM(47), SITE(64055), t98569, uint32_t(5)); }); });
(void)({ const Value t98570 = p_48617; ({ const Value t98571[] = {Value((num(m3_48623) * 78.0)), Value(0.0), Value(69.0), TX(5203)}; invoke(t98570, NM(246), SITE(64056), t98571, uint32_t(4)); }); });
(void)({ const Value t98572 = p_48617; ({ const Value t98573[] = {Value((num(m3_48623) * 78.0)), Value(0.0), Value(67.0), TX(6223), TX(5202)}; invoke(t98572, NM(712), SITE(64057), t98573, uint32_t(5)); }); });
}
}
(void)({ const Value t98574 = p_48617; ({ const Value t98575[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(5203), TX(6224), Value(1.2)}; invoke(t98574, NM(107), SITE(64058), t98575, uint32_t(8)); }); });
(void)({ const Value t98576 = p_48617; ({ const Value t98577[] = {S37_48618, Value(65.0), made(SHAPE(1194), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6225), TX(6225), Value(0.0)}), TX(6219)})}; invoke(t98576, NM(2558), SITE(64059), t98577, uint32_t(3)); }); });
(void)({ const Value t98578 = p_48617; ({ const Value t98579[] = {S37_48618, get(S37_48618, NM(1126), SITE(64060)), get(S37_48618, NM(303), SITE(64061)), Value(64.0), Value(5.0), TX(6219)}; invoke(t98578, NM(929), SITE(64062), t98579, uint32_t(6)); }); });
(void)({ const Value t98580 = p_48617; ({ const Value t98581[] = {S37_48618, Value(44.0), Value(13.0), TX(6225), made(SHAPE(1153), {G.TALL_128, TX(6226)})}; invoke(t98580, NM(2559), SITE(64063), t98581, uint32_t(5)); }); });
(void)({ const Value t98582 = p_48617; ({ const Value t98583[] = {add(TX(5335), get(S37_48618, NM(2560), SITE(64064))), Value((-78.0)), Value(26.0), Value(7.6), TX(6227)}; invoke(t98582, NM(103), SITE(64065), t98583, uint32_t(5)); }); });
double top3_48620 = ({ Value t98584 = get(get(D10_48619, NM(957), SITE(64066)), NM(2359), SITE(64067)); (num(t98584) * num(get(G.U_21, NM(158), SITE(64068)))); }); Value st4_48621 = ({ const Value t98587 = ({ const Value t98585 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t98586[] = {Value(function(w6936, "", 1, {Value(top3_48620)}, 2))}; invoke(t98585, NM(370), SITE(64069), t98586, uint32_t(1)); }); }); truthy(t98587) ? t98587 : Value(200.0); }); Value V4_48622 = made(SHAPE(1219), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top3_48620 / num(st4_48621))) * num(st4_48621))), st4_48621, Value(1.0), Value(1000000000.0)});
(void)({ const Value t98588 = V4_48622; set(self, NM(549), t98588, SITE(64070)); t98588; });
(void)({ const Value t98589 = p_48617; ({ const Value t98590[] = {V4_48622, Value(65.0), made(SHAPE(1208), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6225), TX(6225), Value(0.0)})})}; invoke(t98589, NM(2558), SITE(64071), t98590, uint32_t(3)); }); });
(void)({ const Value t98591 = p_48617; ({ const Value t98592[] = {V4_48622, Value(45.0), Value(12.0), TX(6225), made(SHAPE(1166), {G.TALL_128})}; invoke(t98591, NM(2559), SITE(64072), t98592, uint32_t(5)); }); });
(void)({ const Value t98593 = p_48617; ({ const Value t98594[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(5203), TX(6228)}; invoke(t98593, NM(107), SITE(64073), t98594, uint32_t(7)); }); });
return undefined;
}
// pos 6089
Value w6969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_48738 = c[0]; Value r_48739 = c[1]; 
Value f3_48740 = ({ const Value t98910[] = {Value((num(r_48739) / num(get(S37_48738, NM(303), SITE(64289)))))}; call(G.clamp2_100, undefined, t98910, uint32_t(1)); });
return listed({({ const Value t98911 = self; ({ const Value t98912[] = {f3_48740}; invoke(t98911, NM(108), SITE(64290), t98912, uint32_t(1)); }); }), Value((num(({ const Value t98913 = self; ({ const Value t98914[] = {f3_48740}; invoke(t98913, NM(550), SITE(64291), t98914, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// of3 7434
Value f7109(Value l2_49384, Value D10_49378) { 
return listed({({ const Value t100411 = global(NM(14), SITE(65632)); ({ Arr* t100412 = array(2); t100412->push(Value(({ Value t100413 = get(D10_49378, NM(7), SITE(65633)); (num(t100413) - num(get(D10_49378, NM(152), SITE(65634)))); }))); spread(t100412, ({ const Value t100414 = l2_49384; ({ const Value t100415[] = {Value(function(w7110, "", 1, {}, 2))}; invoke(t100414, NM(16), SITE(65635), t100415, uint32_t(1)); }); })); const Value t100412r = invoke(t100411, NM(302), SITE(65636), t100412->a, uint32_t(t100412->n)); keep(t100412); t100412r; }); }), ({ const Value t100416 = global(NM(14), SITE(65637)); ({ Arr* t100417 = array(2); t100417->push(({ Value t100418 = get(D10_49378, NM(7), SITE(65638)); add(t100418, get(D10_49378, NM(152), SITE(65639))); })); spread(t100417, ({ const Value t100419 = l2_49384; ({ const Value t100420[] = {Value(function(w7111, "", 1, {}, 2))}; invoke(t100419, NM(16), SITE(65640), t100420, uint32_t(1)); }); })); const Value t100417r = invoke(t100416, NM(303), SITE(65641), t100417->a, uint32_t(t100417->n)); keep(t100417); t100417r; }); })});
}
// function 8204
Value w7208(const Call& c) { (void)c;     Value q2_49829 = c[0]; 
return Value(!equal(q2_49829, TX(2)));
}
// turn 9738
Value w7359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_50546 = c[0]; Value rate_50547 = c[1]; 
Value q2_50548 = ({ const Value t103003 = get(self, NM(250), SITE(67935)); ({ const Value t103004[] = {key7_50546}; invoke(t103003, NM(191), SITE(67936), t103004, uint32_t(1)); }); });
if (!truthy(q2_50548)) {
{
double h4_50549 = 0.0;
for (Walk t103005(Value(toStr(key7_50546))); t103005.next();) { Value c2_50550 = t103005.now();
(void)(h4_50549 = double(i32(num(({ double t103008 = (h4_50549 * 31.0); add(Value(t103008), ({ const Value t103006 = c2_50550; ({ const Value t103007[] = {Value(0.0)}; invoke(t103006, NM(166), SITE(67937), t103007, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t103009 = get(self, NM(250), SITE(67938)); ({ const Value t103010[] = {key7_50546, (q2_50548 = made(SHAPE(1266), {Value((num(({ const Value t103011[] = {Value(h4_50549), Value(7.0)}; call(G.hash_228, undefined, t103011, uint32_t(2)); })) * 500.0)), get(self, NM(140), SITE(67939))}))}; invoke(t103009, NM(194), SITE(67940), t103010, uint32_t(2)); }); });
}
}
if (({ Value t103012 = get(q2_50548, NM(140), SITE(67941)); !equal(t103012, get(self, NM(140), SITE(67942))); })) {
{
(void)({ const Value t103013 = q2_50548; const Value t103015 = get(t103013, NM(77), SITE(67943)); const Value t103016 = add(t103015, Value((num(rate_50547) * num(get(self, NM(2460), SITE(67944)))))); set(t103013, NM(77), t103016, SITE(67945)); t103016; });
(void)({ Value t103018 = q2_50548; ({ const Value t103017 = get(self, NM(140), SITE(67946)); set(t103018, NM(140), t103017, SITE(67947)); t103017; }); });
}
}
return get(q2_50548, NM(77), SITE(67948));
}
// function 11562
Value w7458(const Call& c) { (void)c;     Value q2_50949 = c[0]; 
return Value(less(get(q2_50949, NM(212), SITE(68410)), Value(1200.0), 0));
}
// dykewalk 12429
Value w7517(const Call& c) { (void)c;     Value K_51344 = c[0]; Value q2_51345 = c[1]; Value T5_51346 = c[2]; 
if ((less(get(get(K_51344, NM(186), SITE(69078)), NM(367), SITE(69079)), Value((-4.0)), 1) && less(get(get(K_51344, NM(145), SITE(69080)), NM(128), SITE(69081)), Value(0.4), 0))) {
(void)({ const Value t104597 = K_51344; ({ const Value t104598[] = {q2_51345, Value(90.0), Value(1.3), ({ const Value t104599 = K_51344; ({ const Value t104600[] = {get(q2_51345, NM(135), SITE(69082))}; invoke(t104599, NM(368), SITE(69083), t104600, uint32_t(1)); }); }), (less(({ const Value t104601 = T5_51346; ({ const Value t104602[] = {Value(2.0)}; invoke(t104601, NM(152), SITE(69084), t104602, uint32_t(1)); }); }), Value(0.5), 0) ? TX(554) : null), (less(({ const Value t104605 = T5_51346; ({ const Value t104606[] = {Value(3.0)}; invoke(t104605, NM(152), SITE(69087), t104606, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t104603 = K_51344; ({ const Value t104604[] = {add(get(q2_51345, NM(135), SITE(69085)), Value(5.0))}; invoke(t104603, NM(368), SITE(69086), t104604, uint32_t(1)); }); }) : null)}; invoke(t104597, NM(1503), SITE(69088), t104598, uint32_t(6)); }); });
}
return undefined;
}
// archbridge 13065
Value w7587(const Call& c) { Globals& G = *now_; (void)c;     Value K_51660 = c[0]; Value i_51661 = c[1]; Value T5_51662 = c[2]; 
Value R4_51663 = ({ const Value t105414[] = {K_51660}; call(G.wet_554, undefined, t105414, uint32_t(1)); });
if ((!truthy(R4_51663) || ({ Value t105417 = ({ const Value t105415 = get(K_51660, NM(78), SITE(69547)); ({ const Value t105416[] = {get(i_51661, NM(77), SITE(69548)), Value(150.0)}; invoke(t105415, NM(53), SITE(69549), t105416, uint32_t(2)); }); }); less(t105417, get(R4_51663, NM(438), SITE(69550)), 1); }))) {
return undefined;
}
const Value t105418 = K_51660; needObject(t105418); Value c2_51664 = get(t105418, NM(154), SITE(69551)); Value L3_51665 = get(t105418, NM(186), SITE(69552)); Value B13_51666 = add(({ const Value t105419[] = {get(K_51660, NM(144), SITE(69553)), get(i_51661, NM(77), SITE(69554))}; call(G.far2_505, undefined, t105419, uint32_t(2)); }), Value(6.0)); double z0_51667 = 80.0; double wide4_51668 = 24.0; Value H6_51669 = add(get(R4_51663, NM(438), SITE(69555)), Value(12.0)); Value mat5_51670 = ({ const Value t105420[] = {K_51660, Value(130.0)}; call(G.matAt_541, undefined, t105420, uint32_t(2)); }); Value steel_51671 = ({ const Value t105421[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_51670, undefined, t105421, uint32_t(1)); }); Value dark5_51672 = ({ const Value t105422[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_51670, undefined, t105422, uint32_t(1)); }); Value stone3_51673 = ({ const Value t105423[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_51670, undefined, t105423, uint32_t(1)); }); Value deckq_51674 = ({ const Value t105424[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_51670, undefined, t105424, uint32_t(1)); }); double x02_51677 = (num(get(i_51661, NM(77), SITE(69556))) - (wide4_51668 / 2.0)); Value x12_51678 = add(get(i_51661, NM(77), SITE(69557)), Value((wide4_51668 / 2.0)));
if ((({ double t105426 = ({ Value t105425 = element(f7588(x12_51678, H6_51669, Value(z0_51667), K_51660), 0.0); Jmax(num(t105425), num(element(f7588(x12_51678, H6_51669, B13_51666, K_51660), 0.0))); }); (t105426 < (num(get(get(K_51660, NM(107), SITE(69558)), NM(7), SITE(69559))) - 60.0)); }) || ({ double t105428 = ({ Value t105427 = element(f7588(Value(x02_51677), H6_51669, Value(z0_51667), K_51660), 0.0); Jmin(num(t105427), num(element(f7588(Value(x02_51677), H6_51669, B13_51666, K_51660), 0.0))); }); less(Value(t105428), add(get(K_51660, NM(315), SITE(69560)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_51679 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_51681 = 14.0;
Value near__51683 = (({ Value t105433 = ({ const Value t105429 = K_51660; ({ const Value t105430[] = {get(i_51661, NM(77), SITE(69561)), Value(130.0)}; invoke(t105429, NM(311), SITE(69562), t105430, uint32_t(2)); }); }); less(t105433, ({ const Value t105431 = K_51660; ({ const Value t105432[] = {get(K_51660, NM(77), SITE(69563)), Value(130.0)}; invoke(t105431, NM(311), SITE(69564), t105432, uint32_t(2)); }); }), 1); }) ? Value(x02_51677) : x12_51678); Value far__51684 = (equal(near__51683, Value(x02_51677)) ? x12_51678 : Value(x02_51677));
for (Walk t105434(listed({element(cut3_51679, 2.0), element(cut3_51679, 1.0)})); t105434.next();) { Value u_51711 = t105434.now();
{
Value z_51712 = f7591(u_51711, z0_51667, B13_51666);
(void)f7589(listed({({ double t105435 = (num(get(R4_51663, NM(438), SITE(69565))) - 1.0); f7588(Value((x02_51677 - 2.0)), Value(t105435), add(z_51712, Value(4.0)), K_51660); }), ({ double t105436 = (num(H6_51669) - 2.0); f7588(Value((x02_51677 - 2.0)), Value(t105436), add(z_51712, Value(4.0)), K_51660); }), ({ Value t105437 = add(x12_51678, Value(2.0)); double t105438 = (num(H6_51669) - 2.0); f7588(t105437, Value(t105438), add(z_51712, Value(4.0)), K_51660); }), ({ Value t105439 = add(x12_51678, Value(2.0)); double t105440 = (num(get(R4_51663, NM(438), SITE(69566))) - 1.0); f7588(t105439, Value(t105440), add(z_51712, Value(4.0)), K_51660); })}), stone3_51673, undefined, c2_51664, K_51660);
(void)({ Value t105446 = listed({({ double t105441 = (num(get(R4_51663, NM(438), SITE(69567))) - 1.0); f7588(near__51683, Value(t105441), Value((num(z_51712) - 4.0)), K_51660); }), ({ double t105442 = (num(H6_51669) - 2.0); f7588(near__51683, Value(t105442), Value((num(z_51712) - 4.0)), K_51660); }), ({ double t105443 = (num(H6_51669) - 2.0); f7588(near__51683, Value(t105443), add(z_51712, Value(4.0)), K_51660); }), ({ double t105444 = (num(get(R4_51663, NM(438), SITE(69568))) - 1.0); f7588(near__51683, Value(t105444), add(z_51712, Value(4.0)), K_51660); })}); f7589(t105446, ({ const Value t105445[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_51670, undefined, t105445, uint32_t(1)); }), undefined, c2_51664, K_51660); });
(void)f7589(listed({({ double t105447 = (num(get(R4_51663, NM(438), SITE(69569))) - 1.0); f7588(Value((x02_51677 - 2.0)), Value(t105447), Value((num(z_51712) - 4.0)), K_51660); }), ({ double t105448 = (num(H6_51669) - 2.0); f7588(Value((x02_51677 - 2.0)), Value(t105448), Value((num(z_51712) - 4.0)), K_51660); }), ({ Value t105449 = add(x12_51678, Value(2.0)); double t105450 = (num(H6_51669) - 2.0); f7588(t105449, Value(t105450), Value((num(z_51712) - 4.0)), K_51660); }), ({ Value t105451 = add(x12_51678, Value(2.0)); double t105452 = (num(get(R4_51663, NM(438), SITE(69570))) - 1.0); f7588(t105451, Value(t105452), Value((num(z_51712) - 4.0)), K_51660); })}), stone3_51673, undefined, c2_51664, K_51660);
}
}
(void)f7592(far__51684, dark5_51672, 1.0, cut3_51679, N8_51681, H6_51669, c2_51664, z0_51667, B13_51666, K_51660);
(void)({ Value t105455 = listed({f7588(Value(x02_51677), Value((num(H6_51669) - 2.0)), Value(z0_51667), K_51660), f7588(Value(x02_51677), Value((num(H6_51669) - 2.0)), B13_51666, K_51660), f7588(x12_51678, Value((num(H6_51669) - 2.0)), B13_51666, K_51660), f7588(x12_51678, Value((num(H6_51669) - 2.0)), Value(z0_51667), K_51660)}); f7589(t105455, ({ const Value t105453 = K_51660; ({ const Value t105454[] = {G.BLACK2_423, Value(0.35)}; invoke(t105453, NM(248), SITE(69571), t105454, uint32_t(2)); }); }), Value(false), c2_51664, K_51660); });
(void)f7589(listed({f7588(near__51683, Value((num(H6_51669) - 2.2)), Value(z0_51667), K_51660), f7588(near__51683, Value((num(H6_51669) - 2.2)), B13_51666, K_51660), f7588(near__51683, H6_51669, B13_51666, K_51660), f7588(near__51683, H6_51669, Value(z0_51667), K_51660)}), deckq_51674, undefined, c2_51664, K_51660);
{
double len2_51713 = 70.0; double way3_51714 = ((num(B13_51666) - z0_51667) + (len2_51713 * 2.0)); double t_51715 = Jmod(num(({ double t105456 = (num(get(K_51660, NM(148), SITE(69572))) * 9.0); add(Value(t105456), get(i_51661, NM(131), SITE(69573))); })), (way3_51714 * 2.0)); double dir_51716 = ((t_51715 < way3_51714) ? 1.0 : (-1.0)); double a2_51717 = ((dir_51716 > 0.0) ? ((z0_51667 - len2_51713) + t_51715) : (num(add(B13_51666, Value(len2_51713))) - (t_51715 - way3_51714))); Value za_51718 = ({ const Value t105457[] = {Value(a2_51717), Value(z0_51667), B13_51666}; call(G.clamp4_224, undefined, t105457, uint32_t(3)); }); Value zb_51719 = ({ const Value t105458[] = {Value((a2_51717 + len2_51713)), Value(z0_51667), B13_51666}; call(G.clamp4_224, undefined, t105458, uint32_t(3)); }); Value X_51720 = get(i_51661, NM(77), SITE(69574));
if (((num(zb_51719) - num(za_51718)) > 2.0)) {
{
(void)({ Value t105460 = listed({f7588(X_51720, H6_51669, za_51718, K_51660), f7588(X_51720, add(H6_51669, Value(3.7)), za_51718, K_51660), f7588(X_51720, add(H6_51669, Value(3.7)), zb_51719, K_51660), f7588(X_51720, H6_51669, zb_51719, K_51660)}); f7589(t105460, ({ const Value t105459[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_51670, undefined, t105459, uint32_t(1)); }), undefined, c2_51664, K_51660); });
Value w_51721 = Value(array());
{ Value z_51722 = add(za_51718, Value(3.0));
for (; ({ Value t105462 = z_51722; less(t105462, Value((num(zb_51719) - 3.0)), 0); }); (void)(z_51722 = add(z_51722, Value(6.0)))) {
(void)({ const Value t105463 = w_51721; ({ const Value t105464[] = {listed({({ Value t105465 = add(H6_51669, Value(1.7)); f7588(X_51720, t105465, z_51722, K_51660); }), ({ Value t105466 = add(H6_51669, Value(2.9)); f7588(X_51720, t105466, z_51722, K_51660); }), ({ Value t105467 = add(H6_51669, Value(2.9)); f7588(X_51720, t105467, add(z_51722, Value(4.0)), K_51660); }), ({ Value t105468 = add(H6_51669, Value(1.7)); f7588(X_51720, t105468, add(z_51722, Value(4.0)), K_51660); })})}; invoke(t105463, NM(2), SITE(69575), t105464, uint32_t(1)); }); });
} }
for (Walk t105469(w_51721); t105469.next();) { Value q2_51723 = t105469.now();
(void)f7589(q2_51723, ({ const Value t105470 = K_51660; ({ const Value t105471[] = {({ const Value t105472 = K_51660; ({ const Value t105473[] = {({ const Value t105474 = L3_51665; ({ const Value t105475[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t105474, NM(282), SITE(69576), t105475, uint32_t(1)); }); }), G.WARM4_422, Value((0.8 * num(({ const Value t105476 = L3_51665; ({ const Value t105477[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t105476, NM(126), SITE(69577), t105477, uint32_t(4)); }); }))))}; invoke(t105472, NM(249), SITE(69578), t105473, uint32_t(3)); }); })}; invoke(t105470, NM(248), SITE(69579), t105471, uint32_t(1)); }); }), Value(false), c2_51664, K_51660);
}
}
}
}
(void)f7592(near__51683, steel_51671, 1.4, cut3_51679, N8_51681, H6_51669, c2_51664, z0_51667, B13_51666, K_51660);
if (less(get(L3_51665, NM(218), SITE(69580)), Value(0.02), 1)) {
{ double e_51724 = 0.0;
for (; (e_51724 <= 24.0); (e_51724 = (e_51724 + 1.0))) {
{
Value z_51725 = f7591(Value((e_51724 / 24.0)), z0_51667, B13_51666); const Value t105479 = listOf(f7588(near__51683, add(H6_51669, Value(1.4)), z_51725, K_51660)); Value x_51726 = element(t105479, 0.0); Value y_51727 = element(t105479, 1.0); Value r_51728 = ({ const Value t105480[] = {Value(((70.0 / num(z_51725)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp4_224, undefined, t105480, uint32_t(3)); });
(void)({ const Value t105485 = ({ const Value t105481 = K_51660; ({ const Value t105482[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t105483 = L3_51665; ({ const Value t105484[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t105483, NM(126), SITE(69581), t105484, uint32_t(4)); }); }))))}; invoke(t105481, NM(248), SITE(69582), t105482, uint32_t(2)); }); }); set(c2_51664, NM(25), t105485, SITE(69583)); t105485; });
(void)({ const Value t105486 = c2_51664; ({ const Value t105487[] = {Value((num(x_51726) - (num(r_51728) / 2.0))), Value((num(y_51727) - (num(r_51728) / 2.0))), r_51728, r_51728}; invoke(t105486, NM(44), SITE(69584), t105487, uint32_t(4)); }); });
}
} }
}
double zr_51685 = (z0_51667 - 3.0);
(void)({ Value t105489 = listed({f7588(Value(x02_51677), H6_51669, Value(zr_51685), K_51660), f7588(Value((x02_51677 - 96.0)), add(get(R4_51663, NM(438), SITE(69585)), Value(4.0)), Value(zr_51685), K_51660), f7588(Value((x02_51677 - 96.0)), Value((num(get(R4_51663, NM(438), SITE(69586))) - 1.0)), Value(zr_51685), K_51660), f7588(Value(x02_51677), Value((num(get(R4_51663, NM(438), SITE(69587))) - 1.0)), Value(zr_51685), K_51660)}); f7589(t105489, ({ const Value t105488[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_51670, undefined, t105488, uint32_t(1)); }), undefined, c2_51664, K_51660); });
for (Walk t105490(listed({x12_51678, Value(x02_51677)})); t105490.next();) { Value X_51729 = t105490.now();
{
Value P15_51730 = f128(K_51660, made(SHAPE(38), {({ const Value t105491 = K_51660; ({ const Value t105492[] = {X_51729, Value((z0_51667 - 2.0))}; invoke(t105491, NM(311), SITE(69588), t105492, uint32_t(2)); }); }), ({ const Value t105493 = K_51660; ({ const Value t105494[] = {H6_51669, Value((z0_51667 - 2.0))}; invoke(t105493, NM(312), SITE(69589), t105494, uint32_t(2)); }); }), Value(({ Value t105495 = get(K_51660, NM(196), SITE(69590)); (num(t105495) / num(add(Value((z0_51667 - 2.0)), get(K_51660, NM(300), SITE(69591))))); })), mat5_51670, ({ const Value t105496 = K_51660; ({ const Value t105497[] = {get(K_51660, NM(48), SITE(69592)), Value(0.6)}; invoke(t105496, NM(248), SITE(69593), t105497, uint32_t(2)); }); }), get(T5_51662, NM(152), SITE(69594))}), undefined);
(void)({ const Value t105498 = P15_51730; ({ const Value t105499[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t105498, NM(107), SITE(69595), t105499, uint32_t(5)); }); });
(void)({ const Value t105500 = P15_51730; ({ const Value t105501[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t105502 = P15_51730; ({ const Value t105503[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t105502, NM(264), SITE(69596), t105503, uint32_t(1)); }); })}; invoke(t105500, NM(260), SITE(69597), t105501, uint32_t(2)); }); });
(void)({ const Value t105504 = P15_51730; ({ const Value t105505[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_51661, NM(131), SITE(69598)))) & i32(511.0))), made(SHAPE(450), {Value(1.0), Value(0.3)})}; invoke(t105504, NM(269), SITE(69599), t105505, uint32_t(10)); }); });
}
}
{
Value l_51731 = Value(array());
{ double e_51732 = 0.0;
for (; (e_51732 < 7.0); (e_51732 = (e_51732 + 1.0))) {
{
double a2_51733 = ((x02_51677 - 12.0) - (e_51732 * 11.0)); double h4_51734 = (num(({ const Value t105507[] = {H6_51669, add(get(R4_51663, NM(438), SITE(69600)), Value(4.0)), Value((((e_51732 * 11.0) + 9.0) / 93.0))}; call(G.mix3_225, undefined, t105507, uint32_t(3)); })) - 2.4); Value f0_51735 = ({ const Value t105508 = get(K_51660, NM(78), SITE(69601)); ({ const Value t105509[] = {Value(a2_51733), Value(zr_51685)}; invoke(t105508, NM(53), SITE(69602), t105509, uint32_t(2)); }); });
if (((h4_51734 - num(f0_51735)) > 2.6)) {
(void)({ const Value t105510 = l_51731; ({ const Value t105511[] = {listed({Value(a2_51733), f0_51735, Value(h4_51734)})}; invoke(t105510, NM(2), SITE(69603), t105511, uint32_t(1)); }); });
}
}
} }
for (Walk t105512(l_51731); t105512.next();) { const Value t105513 = listOf(t105512.now()); Value a2_51736 = element(t105513, 0.0); Value f0_51737 = element(t105513, 1.0); Value h4_51738 = element(t105513, 2.0);
{
(void)({ const Value t105514 = c2_51664; invoke(t105514, NM(174), SITE(69604), nullptr, uint32_t(0)); });
(void)({ const Value t105515 = c2_51664; ({ Arr* t105516 = array(1); spread(t105516, f7588(Value((num(a2_51736) - 3.4)), f0_51737, Value(zr_51685), K_51660)); const Value t105516r = invoke(t105515, NM(181), SITE(69605), t105516->a, uint32_t(t105516->n)); keep(t105516); t105516r; }); });
(void)({ const Value t105517 = c2_51664; ({ Arr* t105518 = array(1); spread(t105518, ({ double t105519 = (num(a2_51736) - 3.4); f7588(Value(t105519), Value((num(add(f0_51737, h4_51738)) / 2.0)), Value(zr_51685), K_51660); })); const Value t105518r = invoke(t105517, NM(180), SITE(69606), t105518->a, uint32_t(t105518->n)); keep(t105518); t105518r; }); });
(void)({ const Value t105520 = c2_51664; ({ Arr* t105521 = array(2); spread(t105521, f7588(Value((num(a2_51736) - 3.0)), h4_51738, Value(zr_51685), K_51660)); spread(t105521, f7588(a2_51736, h4_51738, Value(zr_51685), K_51660)); const Value t105521r = invoke(t105520, NM(227), SITE(69607), t105521->a, uint32_t(t105521->n)); keep(t105521); t105521r; }); });
(void)({ const Value t105522 = c2_51664; ({ Arr* t105523 = array(2); spread(t105523, f7588(add(a2_51736, Value(3.0)), h4_51738, Value(zr_51685), K_51660)); spread(t105523, ({ Value t105524 = add(a2_51736, Value(3.4)); f7588(t105524, Value((num(add(f0_51737, h4_51738)) / 2.0)), Value(zr_51685), K_51660); })); const Value t105523r = invoke(t105522, NM(227), SITE(69608), t105523->a, uint32_t(t105523->n)); keep(t105523); t105523r; }); });
(void)({ const Value t105525 = c2_51664; ({ Arr* t105526 = array(1); spread(t105526, f7588(add(a2_51736, Value(3.4)), f0_51737, Value(zr_51685), K_51660)); const Value t105526r = invoke(t105525, NM(180), SITE(69609), t105526->a, uint32_t(t105526->n)); keep(t105526); t105526r; }); });
(void)({ const Value t105527 = c2_51664; invoke(t105527, NM(179), SITE(69610), nullptr, uint32_t(0)); });
(void)({ const Value t105529 = ({ const Value t105528[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_51670, undefined, t105528, uint32_t(1)); }); set(c2_51664, NM(25), t105529, SITE(69611)); t105529; });
(void)({ const Value t105530 = c2_51664; invoke(t105530, NM(176), SITE(69612), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 13406
Value w7604(const Call& c) { (void)c;   const Value y_51848 = c.fn->held_()[0];   
return y_51848;
}
// slabTop 13432
Value w7607(const Call& c) { (void)c;     Value S37_51851 = c[0]; Value o_51852 = c[1]; 
double m3_51853 = (num(({ Value t105938 = get(S37_51851, NM(898), SITE(69866)); add(t105938, get(S37_51851, NM(899), SITE(69867))); })) / 2.0);
return ({ Value t105944 = ({ Value t105941 = ({ const Value t105939 = S37_51851; ({ const Value t105940[] = {o_51852}; invoke(t105939, NM(197), SITE(69868), t105940, uint32_t(1)); }); }); add(t105941, get(S37_51851, NM(147), SITE(69869))); }); add(t105944, Value((truthy(get(S37_51851, NM(397), SITE(69872))) ? ({ Value t105943 = get(S37_51851, NM(397), SITE(69870)); (num(t105943) * Jmax(0.0, (1.0 - ({ double t105942 = std::fabs((num(o_51852) - m3_51853)); (t105942 / (m3_51853 - num(get(S37_51851, NM(898), SITE(69871))))); })))); }) : 0.0))); });
}
// larkOf 13507
Value w7632(const Call& c) { Globals& G = *now_; (void)c;     Value i_51896 = c[0]; 
return (equal(({ const Value t106051[] = {TX(136), i_51896}; call(G.kindOf_603, undefined, t106051, uint32_t(2)); }), TX(137)) ? TX(6580) : (truthy(Jmod(num(({ const Value t106050 = get(i_51896, NM(131), SITE(69969)); truthy(t106050) ? t106050 : Value(0.0); })), 2.0)) ? TX(6581) : TX(6582)));
}
// calves 14901
Value w7776(const Call& c) { (void)c;     Value K_52639 = c[0]; Value q2_52640 = c[1]; 
(void)({ const Value t108033 = K_52639; ({ const Value t108034[] = {q2_52640, TX(6593), made(SHAPE(997), {Value(4.0)})}; invoke(t108033, NM(1473), SITE(71271), t108034, uint32_t(3)); }); });
return undefined;
}
// busstop 15399
Value w7805(const Call& c) { Globals& G = *now_; (void)c;     Value K_52870 = c[0]; Value q2_52871 = c[1]; Value T5_52872 = c[2]; 
const Value t108901 = K_52870; needObject(t108901); Value c2_52873 = get(t108901, NM(154), SITE(71942)); Value css12_52874 = get(t108901, NM(248), SITE(71943)); Value L3_52875 = get(t108901, NM(186), SITE(71944)); const Value t108902 = T5_52872; needObject(t108902); Value x_52876 = get(t108902, NM(7), SITE(71945)); Value y_52877 = get(t108902, NM(8), SITE(71946)); Value m3_52878 = get(t108902, NM(250), SITE(71947)); Value ink_52879 = get(t108902, NM(254), SITE(71948));
(void)({ const Value t108903 = ink_52879; set(c2_52873, NM(173), t108903, SITE(71949)); t108903; });
(void)({ const double t108904 = 1.0; set(c2_52873, NM(177), Value(t108904), SITE(71950)); t108904; });
(void)({ const Value t108907 = ({ const Value t108905 = T5_52872; ({ const Value t108906[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t108905, NM(176), SITE(71951), t108906, uint32_t(1)); }); }); set(c2_52873, NM(25), t108907, SITE(71952)); t108907; });
(void)({ const Value t108908 = c2_52873; invoke(t108908, NM(174), SITE(71953), nullptr, uint32_t(0)); });
(void)({ const Value t108909 = c2_52873; ({ const Value t108910[] = {Value((num(x_52876) - (1.8 * num(m3_52878)))), Value((num(y_52877) - (2.3 * num(m3_52878)))), Value((3.4 * num(m3_52878))), Value((2.3 * num(m3_52878)))}; invoke(t108909, NM(229), SITE(71954), t108910, uint32_t(4)); }); });
(void)({ const Value t108911 = c2_52873; invoke(t108911, NM(176), SITE(71955), nullptr, uint32_t(0)); });
(void)({ const Value t108912 = c2_52873; invoke(t108912, NM(178), SITE(71956), nullptr, uint32_t(0)); });
(void)({ const Value t108918 = ({ const Value t108913[] = {({ const Value t108914 = K_52870; ({ const Value t108915[] = {({ const Value t108916 = L3_52875; ({ const Value t108917[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t108916, NM(282), SITE(71957), t108917, uint32_t(1)); }); }), G.WARM7_639, Value((0.3 * num(get(L3_52875, NM(218), SITE(71958)))))}; invoke(t108914, NM(249), SITE(71959), t108915, uint32_t(3)); }); })}; call(css12_52874, undefined, t108913, uint32_t(1)); }); set(c2_52873, NM(25), t108918, SITE(71960)); t108918; });
(void)({ const Value t108919 = c2_52873; ({ const Value t108920[] = {Value((num(x_52876) - (1.6 * num(m3_52878)))), Value((num(y_52877) - (2.0 * num(m3_52878)))), Value((3.0 * num(m3_52878))), Value((1.9 * num(m3_52878)))}; invoke(t108919, NM(44), SITE(71961), t108920, uint32_t(4)); }); });
(void)({ const Value t108921 = c2_52873; invoke(t108921, NM(174), SITE(71962), nullptr, uint32_t(0)); });
(void)({ const Value t108922 = c2_52873; ({ const Value t108923[] = {Value((num(x_52876) - (2.2 * num(m3_52878)))), Value((num(y_52877) - (2.25 * num(m3_52878))))}; invoke(t108922, NM(181), SITE(71963), t108923, uint32_t(2)); }); });
(void)({ const Value t108924 = c2_52873; ({ const Value t108925[] = {add(x_52876, Value((2.0 * num(m3_52878)))), Value((num(y_52877) - (2.25 * num(m3_52878))))}; invoke(t108924, NM(180), SITE(71964), t108925, uint32_t(2)); }); });
(void)({ const Value t108926 = c2_52873; ({ const Value t108927[] = {add(x_52876, Value((1.6 * num(m3_52878)))), Value((num(y_52877) - (3.0 * num(m3_52878))))}; invoke(t108926, NM(180), SITE(71965), t108927, uint32_t(2)); }); });
(void)({ const Value t108928 = c2_52873; ({ const Value t108929[] = {Value((num(x_52876) - (1.8 * num(m3_52878)))), Value((num(y_52877) - (3.0 * num(m3_52878))))}; invoke(t108928, NM(180), SITE(71966), t108929, uint32_t(2)); }); });
(void)({ const Value t108930 = c2_52873; invoke(t108930, NM(179), SITE(71967), nullptr, uint32_t(0)); });
(void)({ const Value t108933 = ({ const Value t108931 = T5_52872; ({ const Value t108932[] = {(less(get(K_52870, NM(347), SITE(71968)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t108931, NM(176), SITE(71969), t108932, uint32_t(1)); }); }); set(c2_52873, NM(25), t108933, SITE(71970)); t108933; });
(void)({ const Value t108934 = c2_52873; invoke(t108934, NM(176), SITE(71971), nullptr, uint32_t(0)); });
(void)({ const Value t108935 = c2_52873; invoke(t108935, NM(178), SITE(71972), nullptr, uint32_t(0)); });
(void)({ const Value t108936 = c2_52873; invoke(t108936, NM(174), SITE(71973), nullptr, uint32_t(0)); });
(void)({ const Value t108937 = c2_52873; ({ const Value t108938[] = {add(x_52876, Value((2.8 * num(m3_52878)))), y_52877}; invoke(t108937, NM(181), SITE(71974), t108938, uint32_t(2)); }); });
(void)({ const Value t108939 = c2_52873; ({ const Value t108940[] = {add(x_52876, Value((2.8 * num(m3_52878)))), Value((num(y_52877) - (2.4 * num(m3_52878))))}; invoke(t108939, NM(180), SITE(71975), t108940, uint32_t(2)); }); });
(void)({ const Value t108941 = c2_52873; invoke(t108941, NM(178), SITE(71976), nullptr, uint32_t(0)); });
(void)({ const Value t108942 = c2_52873; invoke(t108942, NM(174), SITE(71977), nullptr, uint32_t(0)); });
(void)({ const Value t108943 = c2_52873; ({ const Value t108944[] = {add(x_52876, Value((2.8 * num(m3_52878)))), Value((num(y_52877) - (2.7 * num(m3_52878)))), Value((0.34 * num(m3_52878))), Value(0.0), Value(G.TAU11_637)}; invoke(t108943, NM(190), SITE(71978), t108944, uint32_t(5)); }); });
(void)({ const Value t108947 = ({ const Value t108945 = T5_52872; ({ const Value t108946[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t108945, NM(176), SITE(71979), t108946, uint32_t(1)); }); }); set(c2_52873, NM(25), t108947, SITE(71980)); t108947; });
(void)({ const Value t108948 = c2_52873; invoke(t108948, NM(176), SITE(71981), nullptr, uint32_t(0)); });
(void)({ const Value t108949 = c2_52873; invoke(t108949, NM(178), SITE(71982), nullptr, uint32_t(0)); });
(void)({ const Value t108952 = ({ const Value t108950 = T5_52872; ({ const Value t108951[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t108950, NM(176), SITE(71983), t108951, uint32_t(1)); }); }); set(c2_52873, NM(25), t108952, SITE(71984)); t108952; });
(void)({ const Value t108953 = c2_52873; ({ const Value t108954[] = {Value((num(x_52876) - (1.5 * num(m3_52878)))), Value((num(y_52877) - (0.46 * num(m3_52878)))), Value((2.8 * num(m3_52878))), Value((0.09 * num(m3_52878)))}; invoke(t108953, NM(44), SITE(71985), t108954, uint32_t(4)); }); });
for (Walk t108955(listed({Value((-1.35)), Value(1.05)})); t108955.next();) { Value a2_52880 = t108955.now();
(void)({ const Value t108956 = c2_52873; ({ const Value t108957[] = {add(x_52876, Value((num(a2_52880) * num(m3_52878)))), Value((num(y_52877) - (0.4 * num(m3_52878)))), Value((0.1 * num(m3_52878))), Value((0.4 * num(m3_52878)))}; invoke(t108956, NM(44), SITE(71986), t108957, uint32_t(4)); }); });
}
if (less(get(L3_52875, NM(367), SITE(71987)), Value((-4.0)), 1)) {
{
(void)({ const Value t108958 = K_52870; ({ const Value t108959[] = {Value((num(get(q2_52871, NM(77), SITE(71988))) - 0.8)), get(q2_52871, NM(133), SITE(71989)), ({ Obj* t108960 = object(2); copyInto(t108960, ({ const Value t108961 = K_52870; ({ const Value t108962[] = {get(q2_52871, NM(135), SITE(71990))}; invoke(t108961, NM(368), SITE(71991), t108962, uint32_t(1)); }); })); t108960->put(NM(138), TX(921)); Value{t108960}; })}; invoke(t108958, NM(151), SITE(71992), t108959, uint32_t(3)); }); });
if (less(({ const Value t108963 = T5_52872; ({ const Value t108964[] = {Value(1.0)}; invoke(t108963, NM(152), SITE(71993), t108964, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t108965 = K_52870; ({ const Value t108966[] = {add(get(q2_52871, NM(77), SITE(71994)), Value(0.9)), get(q2_52871, NM(133), SITE(71995)), ({ Obj* t108967 = object(3); copyInto(t108967, ({ const Value t108968 = K_52870; ({ const Value t108969[] = {add(get(q2_52871, NM(135), SITE(71996)), Value(2.0))}; invoke(t108968, NM(368), SITE(71997), t108969, uint32_t(1)); }); })); t108967->put(NM(138), TX(63)); t108967->put(NM(57), ({ 0.0; undefined; })); Value{t108967}; })}; invoke(t108965, NM(151), SITE(71998), t108966, uint32_t(3)); }); });
}
}
}
return undefined;
}
// hopbarn 16420
Value w7855(const Call& c) { Globals& G = *now_; (void)c;     Value K_53316 = c[0]; Value i_53317 = c[1]; Value T5_53318 = c[2]; 
Value P15_53319 = f128(K_53316, T5_53318, made(SHAPE(1313), {Value(1.0), Value((less(({ const Value t110248 = T5_53318; ({ const Value t110249[] = {Value(1.0)}; invoke(t110248, NM(152), SITE(72861), t110249, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t110250 = P15_53319; ({ const Value t110251[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_426, Value(0.0)}; invoke(t110250, NM(90), SITE(72862), t110251, uint32_t(8)); }); });
(void)({ const Value t110252 = P15_53319; ({ const Value t110253[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t110252, NM(107), SITE(72863), t110253, uint32_t(5)); }); });
(void)({ const Value t110254 = P15_53319; ({ const Value t110255[] = {({ const Value t110256 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t110257[] = {Value(function(w7856, "", 1, {}, 2))}; invoke(t110256, NM(16), SITE(72864), t110257, uint32_t(1)); }); }), get(P15_53319, NM(254), SITE(72865)), Value(0.6)}; invoke(t110254, NM(261), SITE(72866), t110255, uint32_t(3)); }); });
(void)({ const Value t110258 = P15_53319; ({ const Value t110259[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t110260 = P15_53319; ({ const Value t110261[] = {G.TILE_426}; invoke(t110260, NM(264), SITE(72867), t110261, uint32_t(1)); }); })}; invoke(t110258, NM(260), SITE(72868), t110259, uint32_t(2)); }); });
(void)({ const Value t110262 = P15_53319; ({ const Value t110263[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t110262, NM(107), SITE(72869), t110263, uint32_t(5)); }); });
(void)({ const Value t110264 = P15_53319; ({ const Value t110265[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_53317, NM(131), SITE(72870))}; invoke(t110264, NM(269), SITE(72871), t110265, uint32_t(9)); }); });
(void)({ const Value t110266 = P15_53319; ({ const Value t110267[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_426}; invoke(t110266, NM(268), SITE(72872), t110267, uint32_t(7)); }); });
(void)({ const Value t110268 = P15_53319; ({ const Value t110269[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_53317, NM(131), SITE(72873)), Value(2.0))}; invoke(t110268, NM(269), SITE(72874), t110269, uint32_t(9)); }); });
if ((less(get(get(K_53316, NM(186), SITE(72875)), NM(278), SITE(72876)), Value(0.1), 1) && less(get(K_53316, NM(347), SITE(72877)), Value(0.3), 0))) {
(void)({ const Value t110270 = P15_53319; ({ const Value t110271[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t110270, NM(107), SITE(72878), t110271, uint32_t(6)); }); });
}
(void)({ const Value t110272 = P15_53319; ({ const Value t110273[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t110272, NM(270), SITE(72879), t110273, uint32_t(5)); }); });
(void)({ const Value t110274 = P15_53319; ({ const Value t110275[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t110274, NM(263), SITE(72880), t110275, uint32_t(5)); }); });
return undefined;
}
// shed 17526
Value w7942(const Call& c) { (void)c;     Value P15_54014 = c[0]; Value r_54015 = c[1]; Value s2_54016 = c[2]; 
double w_54017 = (60.0 + (50.0 * num(({ const Value t112299[] = {Value(2.0)}; call(r_54015, undefined, t112299, uint32_t(1)); })))); Value q2_54018 = ({ Value t112301 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t112301, double(i32((num(({ const Value t112300[] = {Value(3.0)}; call(r_54015, undefined, t112300, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t112302 = P15_54014; ({ const Value t112303[] = {Value(((-w_54017) / 2.0)), Value((-1.0)), Value(w_54017), Value(10.0), Value(2.4), q2_54018, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t112302, NM(90), SITE(74056), t112303, uint32_t(8)); }); });
(void)({ const Value t112304 = P15_54014; ({ const Value t112305[] = {Value((((-w_54017) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_54017 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_54016, made(SHAPE(1321), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t112304, NM(269), SITE(74057), t112305, uint32_t(10)); }); });
if (less(({ const Value t112306[] = {Value(4.0)}; call(r_54015, undefined, t112306, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t112307 = P15_54014; ({ const Value t112308[] = {Value(((w_54017 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t112307, NM(270), SITE(74058), t112308, uint32_t(6)); }); });
}
return undefined;
}
// behind 17563
Value w7947(const Call& c) { (void)c;     Value name_54040 = c[0]; 
return Value(function(w7948, "", 3, {name_54040}, 2));
}
// function 17926
Value w7976(const Call& c) { Globals& G = *now_; (void)c;   const Value world_54167 = c.fn->held_()[0];  Value X_54176 = c[0]; 
Value t2_54177 = ({ const Value t112554 = world_54167; ({ const Value t112555[] = {X_54176}; invoke(t112554, NM(112), SITE(74222), t112555, uint32_t(1)); }); });
return (truthy(({ const Value t112562 = ({ Value t112558; t112558 = ({ const Value t112559 = get(t2_54177, NM(115), SITE(74223)); if (t112559.none()) goto L112557; get(t112559, NM(124), SITE(74224)); }); L112557: t112558; }); truthy(t112562) ? t112562 : ({ const Value t112560 = regex(TX(56), ""); ({ const Value t112561[] = {get(t2_54177, NM(114), SITE(74225))}; invoke(t112560, NM(225), SITE(74226), t112561, uint32_t(1)); }); }); })) ? ({ const Value t112556[] = {world_54167, X_54176, Value(0.0)}; call(G.lookOf2_707, undefined, t112556, uint32_t(3)); }) : null);
}
// function 18873
Value w8051(const Call& c) { (void)c;     Value b_54464 = c[0]; 
return listed({listed({Value((-8.0)), b_54464}), listed({Value((-2.6)), b_54464})});
}
// plough 19192
Value w8078(const Call& c) { Globals& G = *now_; (void)c;     Value K_54652 = c[0]; Value q2_54653 = c[1]; Value T5_54654 = c[2]; 
Value doy_54655 = ({ const Value t113757[] = {K_54652}; call(G.doyOf_430, undefined, t113757, uint32_t(1)); }); bool on13_54656 = ((less(doy_54655, Value(250.0), 1) && less(doy_54655, Value(330.0), 0)) || (less(doy_54655, Value(66.0), 1) && less(doy_54655, Value(118.0), 0))); Value g_54657 = ({ const Value t113758[] = {K_54652, Value(80.0), Value(2.0), Value((num(({ const Value t113759 = T5_54654; ({ const Value t113760[] = {Value(1.0)}; invoke(t113759, NM(152), SITE(75021), t113760, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t113758, uint32_t(4)); }); Value X_54658 = ((on13_54656 && less(get(get(K_54652, NM(145), SITE(75025)), NM(508), SITE(75026)), Value(0.4), 0)) ? ({ Value t113761 = get(q2_54653, NM(77), SITE(75022)); add(t113761, get(g_54657, NM(7), SITE(75023))); }) : get(q2_54653, NM(77), SITE(75024))); Value d_54659 = get(g_54657, NM(139), SITE(75027));
(void)({ const Value t113762 = K_54652; ({ const Value t113763[] = {made(SHAPE(1305), {TX(1848), X_54658, d_54659, Value((on13_54656 ? 2.0 : 0.0)), Value(4.6), ({ Value t113764 = listed({TX(1017), TX(6689), TX(6690)}); element(t113764, Jmod(std::fabs(num(get(q2_54653, NM(135), SITE(75028)))), 3.0)); }), get(g_54657, NM(105), SITE(75029)), Value(less(get(get(K_54652, NM(186), SITE(75030)), NM(367), SITE(75031)), Value(1.0), 1))}), get(q2_54653, NM(133), SITE(75032)), get(T5_54654, NM(1461), SITE(75033))}; invoke(t113762, NM(1501), SITE(75034), t113763, uint32_t(3)); }); });
const Value t113767 = listOf(({ const Value t113765 = T5_54654; ({ const Value t113766[] = {Value((num(X_54658) - (num(d_54659) * 3.4)))}; invoke(t113765, NM(53), SITE(75035), t113766, uint32_t(1)); }); })); Value x_54660 = element(t113767, 0.0); Value y_54661 = element(t113767, 1.0); Value P15_54662 = ({ Value t113769 = ({ Obj* t113768 = object(3); copyInto(t113768, T5_54654); t113768->put(NM(7), x_54660); t113768->put(NM(8), y_54661); Value{t113768}; }); f128(K_54652, t113769, made(SHAPE(209), {d_54659})); });
(void)({ const Value t113770 = P15_54662; ({ const Value t113771[] = {({ Arr* t113772 = array(3); t113772->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t113772->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t113772, ({ const Value t113773 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t113774[] = {Value(function(w8079, "", 1, {}, 2))}; invoke(t113773, NM(16), SITE(75036), t113774, uint32_t(1)); }); })); Value{t113772}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t113770, NM(261), SITE(75037), t113771, uint32_t(3)); }); });
if ((on13_54656 && less(get(get(K_54652, NM(186), SITE(75038)), NM(367), SITE(75039)), Value((-2.0)), 1))) {
{
const Value t113775 = K_54652; needObject(t113775); Value c2_54664 = get(t113775, NM(154), SITE(75040));
(void)({ const Value t113776 = c2_54664; invoke(t113776, NM(174), SITE(75041), nullptr, uint32_t(0)); });
{ double e_54665 = 0.0;
for (; (e_54665 < 11.0); (e_54665 = (e_54665 + 1.0))) {
(void)({ const Value t113778 = K_54652; ({ const Value t113779[] = {c2_54664, ({ const Value t113780 = P15_54662; ({ const Value t113781[] = {Value(({ double t113783 = ((-4.0) - (1.5 * e_54665)); (t113783 + (1.4 * std::sin(({ double t113782 = (num(get(K_54652, NM(148), SITE(75042))) * 0.9); (t113782 + (e_54665 * 2.0)); })))); }))}; invoke(t113780, NM(108), SITE(75043), t113781, uint32_t(1)); }); }), ({ const Value t113784 = P15_54662; ({ const Value t113785[] = {Value(({ double t113788 = (1.4 + (1.6 * num(({ const Value t113786[] = {get(q2_54653, NM(135), SITE(75044)), Value(e_54665)}; call(G.hash_228, undefined, t113786, uint32_t(2)); })))); (t113788 + (0.8 * std::sin(({ double t113787 = (num(get(K_54652, NM(148), SITE(75045))) * 1.3); (t113787 + e_54665); })))); }))}; invoke(t113784, NM(256), SITE(75046), t113785, uint32_t(1)); }); }), Value((0.5 * num(get(T5_54654, NM(250), SITE(75047))))), Value(({ double t113789 = (num(get(K_54652, NM(148), SITE(75048))) * 19.0); (t113789 + (e_54665 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t113778, NM(1509), SITE(75049), t113779, uint32_t(8)); }); });
} }
(void)({ const Value t113794 = ({ const Value t113790 = K_54652; ({ const Value t113791[] = {({ const Value t113792 = K_54652; ({ const Value t113793[] = {get(get(K_54652, NM(186), SITE(75050)), NM(48), SITE(75051)), G.WHITE2_421, Value((0.5 * num(get(get(K_54652, NM(186), SITE(75052)), NM(278), SITE(75053)))))}; invoke(t113792, NM(249), SITE(75054), t113793, uint32_t(3)); }); })}; invoke(t113790, NM(248), SITE(75055), t113791, uint32_t(1)); }); }); set(c2_54664, NM(173), t113794, SITE(75056)); t113794; });
(void)({ const double t113795 = 1.1; set(c2_54664, NM(177), Value(t113795), SITE(75057)); t113795; });
(void)({ const Value t113796 = c2_54664; invoke(t113796, NM(178), SITE(75058), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// secs 20567
Value w8137(const Call& c) { Globals& G = *now_; (void)c;     Value m3_54894 = c[0]; Value a2_54895 = c[1]; Value top3_54896 = c[2]; Value fast_54897 = c[3]; 
return Value(({ double t114289 = ((2.19 * num(m3_54894)) / num(top3_54896)); double t114290 = std::sqrt(((7.52 * num(m3_54894)) / num(a2_54895))); double t114291 = Jcbrt((({ double t114286 = (52.5 * num(m3_54894)); (t114286 / G.G3_798); }) / num(fast_54897))); Jmax(Jmax(Jmax(Jmax(0.3, t114289), t114290), t114291), std::sqrt(std::sqrt(({ double t114288 = (({ double t114287 = (840.0 * num(m3_54894)); (t114287 / G.G3_798); }) / num(fast_54897)); (t114288 / G.SOFT2_803); })))); }));
}
// hashOf 21123
Value w8152(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54953 = c[0]; Value b_54954 = c[1]; 
return ({ const Value t114356[] = {Value(double(i32(num(a2_54953)) | i32(0.0))), Value(47.0), b_54954}; call(G.hash_228, undefined, t114356, uint32_t(3)); });
}
// bikes 21252
Value w8171(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54992 = c[0]; Value a2_54993 = c[1]; Value b_54994 = c[2]; Value y_54995 = c[3]; 
double m3_54996 = (num(add(a2_54993, b_54994)) / 2.0); double r_54997 = 0.3;
for (Walk t114441(listed({Value((m3_54996 - 0.48)), Value((m3_54996 + 0.48))})); t114441.next();) { Value x_54998 = t114441.now();
{
(void)({ const Value t114442 = c2_54992; ({ const Value t114443[] = {add(x_54998, Value(r_54997)), add(y_54995, Value(0.38))}; invoke(t114442, NM(181), SITE(75359), t114443, uint32_t(2)); }); });
(void)({ const Value t114444 = c2_54992; ({ const Value t114445[] = {x_54998, add(y_54995, Value(0.38)), Value(r_54997), Value(0.0), Value(G.TAU13_843)}; invoke(t114444, NM(190), SITE(75360), t114445, uint32_t(5)); }); });
}
}
(void)({ const Value t114446 = c2_54992; ({ const Value t114447[] = {Value((m3_54996 - 0.48)), add(y_54995, Value(0.38))}; invoke(t114446, NM(181), SITE(75361), t114447, uint32_t(2)); }); });
(void)({ const Value t114448 = c2_54992; ({ const Value t114449[] = {Value((m3_54996 - 0.15)), add(y_54995, Value(0.82))}; invoke(t114448, NM(180), SITE(75362), t114449, uint32_t(2)); }); });
(void)({ const Value t114450 = c2_54992; ({ const Value t114451[] = {Value((m3_54996 + 0.36)), add(y_54995, Value(0.86))}; invoke(t114450, NM(180), SITE(75363), t114451, uint32_t(2)); }); });
(void)({ const Value t114452 = c2_54992; ({ const Value t114453[] = {Value(m3_54996), add(y_54995, Value(0.36))}; invoke(t114452, NM(180), SITE(75364), t114453, uint32_t(2)); }); });
(void)({ const Value t114454 = c2_54992; invoke(t114454, NM(179), SITE(75365), nullptr, uint32_t(0)); });
(void)({ const Value t114455 = c2_54992; ({ const Value t114456[] = {Value((m3_54996 - 0.18)), add(y_54995, Value(0.92))}; invoke(t114455, NM(181), SITE(75366), t114456, uint32_t(2)); }); });
(void)({ const Value t114457 = c2_54992; ({ const Value t114458[] = {Value(m3_54996), add(y_54995, Value(0.36))}; invoke(t114457, NM(180), SITE(75367), t114458, uint32_t(2)); }); });
(void)({ const Value t114459 = c2_54992; ({ const Value t114460[] = {Value((m3_54996 + 0.3)), add(y_54995, Value(0.98))}; invoke(t114459, NM(181), SITE(75368), t114460, uint32_t(2)); }); });
(void)({ const Value t114461 = c2_54992; ({ const Value t114462[] = {Value((m3_54996 + 0.48)), add(y_54995, Value(0.38))}; invoke(t114461, NM(180), SITE(75369), t114462, uint32_t(2)); }); });
(void)({ const Value t114463 = c2_54992; ({ const Value t114464[] = {Value((m3_54996 - 0.28)), add(y_54995, Value(0.92))}; invoke(t114463, NM(181), SITE(75370), t114464, uint32_t(2)); }); });
(void)({ const Value t114465 = c2_54992; ({ const Value t114466[] = {Value((m3_54996 - 0.06)), add(y_54995, Value(0.92))}; invoke(t114465, NM(180), SITE(75371), t114466, uint32_t(2)); }); });
(void)({ const Value t114467 = c2_54992; ({ const Value t114468[] = {a2_54993, add(y_54995, Value(0.06))}; invoke(t114467, NM(181), SITE(75372), t114468, uint32_t(2)); }); });
(void)({ const Value t114469 = c2_54992; ({ const Value t114470[] = {add(b_54994, Value(0.1)), add(y_54995, Value(0.06))}; invoke(t114469, NM(180), SITE(75373), t114470, uint32_t(2)); }); });
return undefined;
}
// do 22020
Value w8202(const Call& c) { (void)c;     Value q2_55113 = c[0]; 
(void)({ const double t114806 = 0.7; set(q2_55113, NM(219), Value(t114806), SITE(75703)); t114806; });
return undefined;
}
// oncoming 22991
Value w8290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55490 = c[0]; Value v_55491 = c[1]; Value st4_55492 = c[2]; 
if (truthy(({ const Value t115796 = self; ({ const Value t115797[] = {s2_55490}; invoke(t115796, NM(1618), SITE(76774), t115797, uint32_t(1)); }); }))) {
return undefined;
}
Value T5_55493 = get(self, NM(550), SITE(76775)); Value l_55494 = get(T5_55493, NM(198), SITE(76776)); double dv3_55495 = (5.0 + (3.0 * num(({ const Value t115798 = self; invoke(t115798, NM(1295), SITE(76777), nullptr, uint32_t(0)); })))); Value P15_55496 = ({ const Value t115799 = get(T5_55493, NM(105), SITE(76778)); ({ const Value t115800[] = {add(s2_55490, Value(200.0))}; invoke(t115799, NM(53), SITE(76779), t115800, uint32_t(1)); }); }); double top3_55497 = (truthy(get(P15_55496, NM(486), SITE(76783))) ? ({ double t115801 = (num(get(P15_55496, NM(486), SITE(76780))) / 3.6); (t115801 * num(element(get(get(T5_55493, NM(550), SITE(76781)), NM(499), SITE(76782)), 0.0))); }) : 99.0); double u_55498 = Jmin((top3_55497 - dv3_55495), (num(({ const Value t115802 = T5_55493; ({ const Value t115803[] = {P15_55496}; invoke(t115802, NM(1999), SITE(76784), t115803, uint32_t(1)); }); })) * 0.8)); double tm_55499 = Jmax(3.4, ({ double t115804 = (G.FAR_935 + 25.0); (t115804 / num(add(v_55491, Value(u_55498)))); })); Value x_55500 = add(add(s2_55490, Value((tm_55499 * num(add(v_55491, Value(u_55498)))))), Value(6.0));
if ((((u_55498 < 11.0) || !truthy(({ const Value t115805 = self; ({ const Value t115806[] = {s2_55490, add(add(x_55500, Value((dv3_55495 * tm_55499))), Value(60.0)), get(P15_55496, NM(486), SITE(76785))}; invoke(t115805, NM(1569), SITE(76786), t115806, uint32_t(3)); }); }))) || !truthy(({ const Value t115807 = self; ({ const Value t115808[] = {s2_55490, add(add(x_55500, Value((dv3_55495 * tm_55499))), Value(60.0))}; invoke(t115807, NM(2792), SITE(76787), t115808, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t115809(listed({Value(60.0), Value(200.0), Value(400.0)})); t115809.next();) { Value a3_55504 = t115809.now();
{
Value p_55505 = ({ const Value t115810 = get(T5_55493, NM(105), SITE(76788)); ({ const Value t115811[] = {add(s2_55490, a3_55504)}; invoke(t115810, NM(53), SITE(76789), t115811, uint32_t(1)); }); });
if (truthy(({ const Value t115815 = ({ const Value t115814 = ({ const Value t115813 = ({ const bool t115812 = less(get(p_55505, NM(501), SITE(76790)), Value((1.0 / 380.0)), 1); t115812 ? Value(t115812) : get(p_55505, NM(471), SITE(76791)); }); truthy(t115813) ? t115813 : get(p_55505, NM(124), SITE(76792)); }); truthy(t115814) ? t115814 : Value(less(get(p_55505, NM(140), SITE(76793)), Value(1.0), 1)); }); truthy(t115815) ? t115815 : Value(less(get(p_55505, NM(1910), SITE(76794)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t115822 = ({ const Value t115816 = l_55494; ({ const Value t115817[] = {Value(function(w8291, "", 1, {s2_55490, x_55500}, 2))}; invoke(t115816, NM(55), SITE(76795), t115817, uint32_t(1)); }); }); truthy(t115822) ? t115822 : ({ const Value t115820 = ({ const Value t115818 = get(T5_55493, NM(4), SITE(76796)); ({ const Value t115819[] = {s2_55490, add(x_55500, Value(60.0))}; invoke(t115818, NM(74), SITE(76797), t115819, uint32_t(2)); }); }); ({ const Value t115821[] = {Value(function(w8292, "", 1, {}, 2))}; invoke(t115820, NM(55), SITE(76798), t115821, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_55501 = Value(function(w8293, "calm2", 1, {Value(u_55498), Value(dv3_55495)}, 2)); Value a2_55502 = ({ const Value t115823 = T5_55493; ({ const Value t115824[] = {x_55500, Value((-1.0)), ({ const Value t115825 = get(T5_55493, NM(4), SITE(76799)); ({ const Value t115826[] = {x_55500, Value(0.0)}; invoke(t115825, NM(53), SITE(76800), t115826, uint32_t(2)); }); }), Value(0.0), get(st4_55492, NM(1419), SITE(76801)), null, calm2_55501}; invoke(t115823, NM(247), SITE(76802), t115824, uint32_t(7)); }); });
if (!truthy(a2_55502)) {
return undefined;
}
if (truthy(({ const Value t115827 = regex(TX(6736), ""); ({ const Value t115828[] = {get(a2_55502, NM(158), SITE(76803))}; invoke(t115827, NM(225), SITE(76804), t115828, uint32_t(1)); }); }))) {
{
(void)({ const Value t115829 = l_55494; ({ const Value t115830[] = {({ const Value t115831 = l_55494; ({ const Value t115832[] = {a2_55502}; invoke(t115831, NM(372), SITE(76805), t115832, uint32_t(1)); }); }), Value(1.0)}; invoke(t115829, NM(333), SITE(76806), t115830, uint32_t(2)); }); });
return undefined;
}
}
Value b_55503 = ({ const Value t115833 = T5_55493; ({ const Value t115834[] = {add(x_55500, Value((dv3_55495 * tm_55499))), Value((-1.0)), ({ const Value t115835 = get(T5_55493, NM(4), SITE(76807)); ({ const Value t115836[] = {x_55500, Value(0.0)}; invoke(t115835, NM(53), SITE(76808), t115836, uint32_t(2)); }); }), Value(0.0), get(st4_55492, NM(1419), SITE(76809)), null, calm2_55501}; invoke(t115833, NM(247), SITE(76810), t115834, uint32_t(7)); }); });
if (truthy(({ const bool t115837 = !truthy(b_55503); t115837 ? Value(t115837) : get(b_55503, NM(620), SITE(76811)); }))) {
{
for (Walk t115838(listed({a2_55502, b_55503})); t115838.next();) { Value o_55509 = t115838.now();
if (truthy(o_55509)) {
(void)({ const Value t115839 = l_55494; ({ const Value t115840[] = {({ const Value t115841 = l_55494; ({ const Value t115842[] = {o_55509}; invoke(t115841, NM(372), SITE(76812), t115842, uint32_t(1)); }); }), Value(1.0)}; invoke(t115839, NM(333), SITE(76813), t115840, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t115843 = u_55498; set(a2_55502, NM(182), Value(t115843), SITE(76814)); t115843; });
(void)({ const double t115844 = (u_55498 + dv3_55495); set(b_55503, NM(182), Value(t115844), SITE(76815)); t115844; });
(void)({ const double t115845 = 1.0; set(b_55503, NM(537), Value(t115845), SITE(76816)); t115845; });
(void)({ const double t115846 = (1.0 - num(get(get(b_55503, NM(581), SITE(76817)), NM(250), SITE(76818)))); set(b_55503, NM(53), Value(t115846), SITE(76819)); t115846; });
(void)({ const double t115847 = 1.0; set(b_55503, NM(2789), Value(t115847), SITE(76820)); t115847; });
(void)({ const Value t115848 = made(SHAPE(1374), {a2_55502, b_55503, Value(dv3_55495), null, add(get(T5_55493, NM(148), SITE(76821)), Value(tm_55499)), Value(u_55498), Value((top3_55497 - dv3_55495))}); set(self, NM(1174), t115848, SITE(76822)); t115848; });
({ const Value t115849 = get(self, NM(1867), SITE(76823)); const Value t115851 = get(t115849, NM(117), SITE(76824)); const double t115852 = (num(t115851) + 1.0); set(t115849, NM(117), Value(t115852), SITE(76825)); t115852; });
(void)({ const Value t115855 = ({ const Value t115853 = self; ({ const Value t115854[] = {st4_55492, Value(2.2)}; invoke(t115853, NM(319), SITE(76826), t115854, uint32_t(2)); }); }); set(self, NM(1457), t115855, SITE(76827)); t115855; });
return undefined;
}
// find 23623
Value w8346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55797 = c[0]; Value t_55798 = c[1]; Value me_55799 = c[2]; Value W9_55800 = c[3]; Value t116508 = c[4]; if (t116508.undef()) t116508 = ({ const Value t116509 = self; ({ const Value t116510[] = {o_55797, t_55798, me_55799, W9_55800}; invoke(t116509, NM(74), SITE(77496), t116510, uint32_t(4)); }); }); Value list5_55801 = t116508; 
Value E2_55802 = ({ const Value t116511 = self; ({ const Value t116512[] = {o_55797, W9_55800}; invoke(t116511, NM(1328), SITE(77497), t116512, uint32_t(2)); }); }); Value h4_55803 = ({ const Value t116513[] = {o_55797}; call(G.halfOf_957, undefined, t116513, uint32_t(1)); }); Value z0_55804 = ({ const Value t116514 = self; ({ const Value t116515[] = {o_55797}; invoke(t116514, NM(133), SITE(77498), t116515, uint32_t(1)); }); }); Value lo_55805 = add(add(get(E2_55802, NM(1084), SITE(77499)), h4_55803), Value(0.05)); double hi_55806 = ((num(get(E2_55802, NM(654), SITE(77500))) - num(h4_55803)) - 0.05);
if (less(Value(hi_55806), lo_55805, 0)) {
return null;
}
for (Walk t116516(listed({Value(G.GAP_958), Value(G.TIGHT2_959)})); t116516.next();) { Value gap3_55807 = t116516.now();
{
Box* best2_55808 = box(null);
Value at15_55809 = Value(function(w8347, "at15", 2, {lo_55805, Value(hi_55806), o_55797, z0_55804, h4_55803, list5_55801, gap3_55807, E2_55802, me_55799, Value(reinterpret_cast<uint64_t>(best2_55808), 0), self}, 2));
{ double l_55815 = 0.0;
for (; ({ double t116518 = l_55815; (t116518 < std::floor(num(add(get(get(E2_55802, NM(581), SITE(77501)), NM(140), SITE(77502)), Value(0.02))))); }); (l_55815 = (l_55815 + 1.0))) {
(void)({ const Value t116519[] = {Value(({ double t116521 = G.OURS_233; (t116521 + ({ double t116520 = G.LANE_232; (t116520 * l_55815); })); })), Value(0.0)}; call(at15_55809, undefined, t116519, uint32_t(2)); });
} }
{ double l_55816 = 0.0;
for (; ({ double t116523 = l_55816; (t116523 < std::floor(num(add(get(get(E2_55802, NM(581), SITE(77503)), NM(250), SITE(77504)), Value(0.02))))); }); (l_55816 = (l_55816 + 1.0))) {
(void)({ const Value t116524[] = {({ Value t116527 = ({ const Value t116525[] = {get(E2_55802, NM(581), SITE(77505))}; call(G.base_239, undefined, t116525, uint32_t(1)); }); add(t116527, Value(({ double t116526 = G.LANE_232; (t116526 * l_55816); }))); }), Value(0.0)}; call(at15_55809, undefined, t116524, uint32_t(2)); });
} }
(void)({ const Value t116528[] = {z0_55804, Value(0.0)}; call(at15_55809, undefined, t116528, uint32_t(2)); });
(void)({ const Value t116529[] = {lo_55805, Value(0.2)}; call(at15_55809, undefined, t116529, uint32_t(2)); });
(void)({ const Value t116530[] = {Value(hi_55806), Value(0.2)}; call(at15_55809, undefined, t116530, uint32_t(2)); });
for (Walk t116531(list5_55801); t116531.next();) { Value e_55817 = t116531.now();
{
(void)({ const Value t116532[] = {Value(((num(get(e_55817, NM(120), SITE(77506))) - num(h4_55803)) - num(gap3_55807))), Value(0.12)}; call(at15_55809, undefined, t116532, uint32_t(2)); });
(void)({ const Value t116533[] = {add(add(get(e_55817, NM(121), SITE(77507)), h4_55803), gap3_55807), Value(0.12)}; call(at15_55809, undefined, t116533, uint32_t(2)); });
}
}
if (truthy(best2_55808->v)) {
return best2_55808->v;
}
}
}
return null;
}
// near 23943
Value w8383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55978 = c[0]; 
return Value(({ Value t116929 = add(({ Value t116928 = ({ const Value t116926[] = {o_55978}; call(G.halfOf_957, undefined, t116926, uint32_t(1)); }); add(t116928, ({ const Value t116927[] = {get(self, NM(550), SITE(77881))}; call(G.halfOf_957, undefined, t116927, uint32_t(1)); })); }), Value(0.2)); (num(t116929) / G.LANE_232); }));
}
// constructor 24449
Value w8414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_56234 = c[0]; 
(void)({ const Value t117735 = T5_56234; set(self, NM(550), t117735, SITE(78758)); t117735; });
(void)({ const Value t117736 = self; invoke(t117736, NM(1299), SITE(78759), nullptr, uint32_t(0)); });
return self;
}
// last 24465
Value w8418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_56238 = c[0]; Value dir_56239 = c[1]; 
Value e_56240 = c2_56238;
{ bool more7_56241 = true;
for (; more7_56241; ) {
{
(void)(more7_56241 = false);
for (Walk t117750(get(get(self, NM(550), SITE(78770)), NM(198), SITE(78771))); t117750.next();) { Value q2_56242 = t117750.now();
if (truthy(({ const Value t117754 = ({ const Value t117753 = ({ const bool t117752 = !equal(q2_56242, e_56240); !t117752 ? Value(t117752) : ({ const Value t117751[] = {q2_56242}; call(G.slow_976, undefined, t117751, uint32_t(1)); }); }); !truthy(t117753) ? t117753 : Value(equal(get(q2_56242, NM(139), SITE(78772)), dir_56239)); }); !truthy(t117754) ? t117754 : Value(!truthy(get(q2_56242, NM(541), SITE(78773)))); }))) {
{
double d_56243 = (({ Value t117755 = get(q2_56242, NM(77), SITE(78774)); (num(t117755) - num(get(e_56240, NM(77), SITE(78775)))); }) * num(dir_56239));
if (((d_56243 > 0.0) && (d_56243 < 14.0))) {
{
(void)(e_56240 = q2_56242);
(void)(more7_56241 = true);
break;
}
}
}
}
}
}
} }
return e_56240;
}
// comes 24524
Value w8422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56279 = c[0]; Value c2_56280 = c[1]; 
Value T5_56281 = get(self, NM(550), SITE(78871)); double gap3_56282 = ({ double t117836 = ({ double t117834 = ({ Value t117833 = get(({ const Value t117831 = self; ({ const Value t117832[] = {c2_56280, get(o_56279, NM(139), SITE(78872))}; invoke(t117831, NM(1297), SITE(78873), t117832, uint32_t(2)); }); }), NM(77), SITE(78874)); (num(t117833) - num(get(o_56279, NM(77), SITE(78875)))); }); (t117834 * num(get(o_56279, NM(139), SITE(78876)))); }); (t117836 + (num(({ Value t117835 = get(o_56279, NM(58), SITE(78877)); add(t117835, get(c2_56280, NM(58), SITE(78878))); })) / 2.0)); }); double t_56283 = (gap3_56282 / Jmax(2.0, ({ Value t117837 = get(o_56279, NM(182), SITE(78879)); (num(t117837) - num(get(c2_56280, NM(182), SITE(78880)))); })));
if ((({ double t117841 = ({ double t117839 = ({ Value t117838 = get(c2_56280, NM(77), SITE(78881)); (num(t117838) - num(get(o_56279, NM(77), SITE(78882)))); }); (t117839 * num(get(o_56279, NM(139), SITE(78883)))); }); (t117841 - (num(({ Value t117840 = get(o_56279, NM(58), SITE(78884)); add(t117840, get(c2_56280, NM(58), SITE(78885))); })) / 2.0)); }) < 0.5)) {
return Value(false);
}

for (Walk t117842(get(T5_56281, NM(198), SITE(78886))); t117842.next();) { Value q2_56289 = t117842.now();
if ((((({ Value t117843 = get(q2_56289, NM(139), SITE(78887)); !equal(t117843, get(o_56279, NM(139), SITE(78888))); }) && !truthy(get(q2_56289, NM(541), SITE(78889)))) && !truthy(({ const Value t117844[] = {q2_56289}; call(G.slow_976, undefined, t117844, uint32_t(1)); }))) && ({ Value t117845 = get(q2_56289, NM(77), SITE(78890)); Value t117846 = get(q2_56289, NM(182), SITE(78891)); f8423(t117845, t117846, get(q2_56289, NM(58), SITE(78892)), o_56279, t_56283); }))) {
return Value(true);
}
}
return Value((((!equal(o_56279, T5_56281) && less(get(o_56279, NM(139), SITE(78893)), Value(0.0), 0)) && !equal(get(T5_56281, NM(2840), SITE(78894)), null)) && ({ Value t117847 = get(T5_56281, NM(77), SITE(78895)); double t117848 = Jmax(0.0, num(get(T5_56281, NM(182), SITE(78896)))); f8423(t117847, Value(t117848), get(T5_56281, NM(58), SITE(78897)), o_56279, t_56283); })));
}
// function 25598
Value w8484(const Call& c) { (void)c;   const Value o_56696 = c.fn->held_()[0];  Value x_56735 = c[0]; 
return Value(((((less(get(x_56735, NM(139), SITE(81019)), Value(0.0), 1) && !truthy(get(x_56735, NM(541), SITE(81020)))) && less(get(x_56735, NM(53), SITE(81021)), Value(0.4), 1)) && (({ Value t119632 = get(o_56696, NM(77), SITE(81022)); (num(t119632) - num(get(x_56735, NM(77), SITE(81023)))); }) > (-8.0))) && ({ double t119635 = ({ Value t119633 = get(o_56696, NM(77), SITE(81024)); (num(t119633) - num(get(x_56735, NM(77), SITE(81025)))); }); (t119635 < (60.0 + (num(({ Value t119634 = get(o_56696, NM(182), SITE(81026)); add(t119634, get(x_56735, NM(182), SITE(81027))); })) * 5.0))); })));
}
// argue 26065
Value w8506(const Call& c) { Globals& G = *now_; (void)c;     Value t_56828 = c[0]; 
return made(SHAPE(1409), {Value((0.1 + (0.05 * num(({ const Value t119817[] = {Value((num(t_56828) * 5.0))}; call(G.sin2_1004, undefined, t119817, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t119818[] = {Value((num(t_56828) * 8.0))}; call(G.sin2_1004, undefined, t119818, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t119819[] = {Value((num(t_56828) * 6.0))}; call(G.sin2_1004, undefined, t119819, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t119820[] = {Value((num(t_56828) * 4.0))}; call(G.sin2_1004, undefined, t119820, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t119821[] = {Value((num(t_56828) * 7.0))}; call(G.sin2_1004, undefined, t119821, uint32_t(1)); }))))});
}
// squat 26111
Value w8525(const Call& c) { Globals& G = *now_; (void)c;     Value t_56857 = c[0]; 
return made(SHAPE(1418), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t119866[] = {Value((num(t_56857) * 0.6))}; call(G.sin2_1004, undefined, t119866, uint32_t(1)); }))))});
}
// sitsip 26126
Value w8530(const Call& c) { Globals& G = *now_; (void)c;     Value t_56865 = c[0]; 
Value u_56866 = ({ const Value t119875[] = {t_56865, Value(5.0), Value(2.4)}; call(G.tog_1015, undefined, t119875, uint32_t(3)); });
return made(SHAPE(1419), {Value(0.47), Value(0.03), ({ const Value t119876[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_56866}; call(G.mid2_1016, undefined, t119876, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_56866)))});
}
// tug 26192
Value w8566(const Call& c) { Globals& G = *now_; (void)c;     Value t_56911 = c[0]; 
return made(SHAPE(1434), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t119963[] = {Value((num(t_56911) * 6.0))}; call(G.sin2_1004, undefined, t119963, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// path 30830
Value w8769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_57566 = c[0]; Value z0_57567 = c[1]; Value x12_57568 = c[2]; Value z1_57569 = c[3]; 
Value G17_57570 = get(get(self, NM(236), SITE(81909)), NM(441), SITE(81910)); Value m3_57571 = get(G.IN_1209, NM(893), SITE(81911)); Value out10_57572 = Value(array());
if (truthy(({ const Value t121152 = G17_57570; !truthy(t121152) ? t121152 : Value(((({ double t121150 = (num(z0_57567) - num(m3_57571)); (t121150 * (num(z1_57569) - num(m3_57571))); }) < 0.0) || less(({ const Value t121151[] = {Value((num(z0_57567) - num(m3_57571)))}; call(G.abs5_1202, undefined, t121151, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_57573 = ({ const Value t121157 = element(({ const Value t121155 = ({ const Value t121153 = listed({x02_57566, x12_57568, get(get(self, NM(236), SITE(81912)), NM(887), SITE(81913)), Value((num(element(G17_57570, 0.0)) - 0.4)), add(element(G17_57570, 1.0), Value(0.4))}); ({ const Value t121154[] = {Value(function(w8770, "", 1, {G17_57570, self}, 2))}; invoke(t121153, NM(52), SITE(81914), t121154, uint32_t(1)); }); }); ({ const Value t121156[] = {Value(function(w8771, "", 2, {x02_57566, x12_57568}, 2))}; invoke(t121155, NM(67), SITE(81915), t121156, uint32_t(1)); }); }), 0.0); !t121157.none() ? t121157 : get(get(self, NM(236), SITE(81916)), NM(887), SITE(81917)); });
(void)({ const Value t121158 = out10_57572; ({ const Value t121159[] = {listed({c2_57573, z0_57567}), listed({c2_57573, z1_57569})}; invoke(t121158, NM(2), SITE(81918), t121159, uint32_t(2)); }); });
}
}
(void)({ const Value t121160 = out10_57572; ({ const Value t121161[] = {listed({x12_57568, z1_57569})}; invoke(t121160, NM(2), SITE(81919), t121161, uint32_t(1)); }); });
return ({ const Value t121162 = out10_57572; ({ const Value t121163[] = {Value(function(w8772, "", 1, {}, 2))}; invoke(t121162, NM(16), SITE(81920), t121163, uint32_t(1)); }); });
}
// function 31348
Value w8803(const Call& c) { (void)c;   const Value x02_57666 = c.fn->held_()[0]; const Value x12_57667 = c.fn->held_()[1];  Value y_57669 = c[0]; 
return listed({listed({x02_57666, y_57669}), listed({x12_57667, y_57669})});
}
// top 31354
Value w8805(const Call& c) { Globals& G = *now_; (void)c;     Value K_57677 = c[0]; Value T5_57678 = c[1]; Value q2_57679 = c[2]; 
return (less(get(K_57677, NM(347), SITE(82307)), Value(0.3), 1) ? ({ const Value t121602 = K_57677; ({ const Value t121603[] = {({ const Value t121604 = T5_57678; ({ const Value t121605[] = {q2_57679}; invoke(t121604, NM(663), SITE(82302), t121605, uint32_t(1)); }); }), ({ const Value t121606 = T5_57678; ({ const Value t121607[] = {G.SNOW_1216}; invoke(t121606, NM(663), SITE(82303), t121607, uint32_t(1)); }); }), Value(Jmin(1.0, (num(get(K_57677, NM(347), SITE(82304))) * 1.3)))}; invoke(t121602, NM(249), SITE(82305), t121603, uint32_t(3)); }); }) : ({ const Value t121608 = T5_57678; ({ const Value t121609[] = {q2_57679}; invoke(t121608, NM(663), SITE(82306), t121609, uint32_t(1)); }); }));
}
// function 31717
Value w8836(const Call& c) { (void)c;     Value __57904 = c[0]; Value e_57905 = c[1]; 
return listed({listed({Value((4.6 + (num(e_57905) * 0.72))), Value(0.0)}), listed({Value((5.3 + (num(e_57905) * 0.72))), Value(1.5)})});
}
// room8 32335
Value f8879(Value x_58076, Value l_58067, Value len2_58061, Value lane3_58060, bool rest5_58065) { 
return ({ const Value t122898 = l_58067; ({ const Value t122899[] = {Value(function(w8880, "", 1, {x_58076, len2_58061, lane3_58060, Value(rest5_58065)}, 2))}; invoke(t122898, NM(319), SITE(83024), t122899, uint32_t(1)); }); });
}
// function 35737
Value w8975(const Call& c) { (void)c;   const Value S37_58404 = c.fn->held_()[0];  Value g_58405 = c[0]; 
return ({ const Value t124228 = get(g_58405, NM(2876), SITE(84197)); !truthy(t124228) ? t124228 : Value(({ Value t124227 = get(g_58405, NM(77), SITE(84198)); less(t124227, get(get(S37_58404, NM(956), SITE(84199)), NM(77), SITE(84200)), 1); })); });
}
// function 37670
static Sleeper g9026(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58559 = c[0]; 
Value a2_58560 = ({ const Value t125303 = S37_58559; ({ const Value t125304[] = {TX(727)}; invoke(t125303, NM(947), SITE(84978), t125304, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125305 = a2_58560; ({ const Value t125306[] = {get(S37_58559, NM(7), SITE(84979)), get(S37_58559, NM(133), SITE(84980))}; invoke(t125305, NM(945), SITE(84981), t125306, uint32_t(2)); }); })});
(void)({ const Value t125307 = S37_58559; ({ const Value t125308[] = {TX(1007), Value((-24.0)), a2_58560}; invoke(t125307, NM(930), SITE(84982), t125308, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125309 = a2_58560; ({ const Value t125310[] = {TX(735), Value(2.2)}; invoke(t125309, NM(949), SITE(84983), t125310, uint32_t(2)); }); })});
if (truthy(({ const Value t125311 = S37_58559; ({ const Value t125312[] = {Value(0.35)}; invoke(t125311, NM(236), SITE(84984), t125312, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t125313 = a2_58560; ({ const Value t125314[] = {TX(807), Value(2.0)}; invoke(t125313, NM(949), SITE(84985), t125314, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125315 = a2_58560; ({ const Value t125316[] = {TX(1203), Value(1.6)}; invoke(t125315, NM(949), SITE(84986), t125316, uint32_t(2)); }); })});
(void)({ const Value t125317 = S37_58559; ({ const Value t125318[] = {TX(1040), Value((-16.0)), a2_58560}; invoke(t125317, NM(930), SITE(84987), t125318, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125319 = a2_58560; ({ const Value t125320[] = {TX(810), Value(1.6)}; invoke(t125319, NM(949), SITE(84988), t125320, uint32_t(2)); }); })});
(void)({ const Value t125321 = S37_58559; ({ const Value t125322[] = {TX(1040), Value((-16.0)), a2_58560}; invoke(t125321, NM(930), SITE(84989), t125322, uint32_t(3)); }); });
}
}
(void)({ const Value t125323 = S37_58559; ({ const Value t125324[] = {TX(1110), Value((-18.0)), a2_58560, Value(0.4)}; invoke(t125323, NM(930), SITE(84990), t125324, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t125325 = a2_58560; ({ const Value t125326[] = {TX(833), Value(1.8)}; invoke(t125325, NM(949), SITE(84991), t125326, uint32_t(2)); }); })});
(void)({ const Value t125327 = S37_58559; ({ const Value t125328[] = {TX(829), Value((-24.0)), a2_58560, Value(0.6)}; invoke(t125327, NM(930), SITE(84992), t125328, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t125329 = a2_58560; ({ const Value t125330[] = {TX(717), ({ const Value t125331 = S37_58559; ({ const Value t125332[] = {Value(5.0), Value(10.0)}; invoke(t125331, NM(140), SITE(84993), t125332, uint32_t(2)); }); }), made(SHAPE(118), {TX(737)})}; invoke(t125329, NM(949), SITE(84994), t125330, uint32_t(3)); }); })});
if (truthy(({ const Value t125333 = S37_58559; ({ const Value t125334[] = {Value(0.15)}; invoke(t125333, NM(236), SITE(84995), t125334, uint32_t(1)); }); }))) {
(void)({ const Value t125335 = S37_58559; ({ const Value t125336[] = {TX(992), Value((-22.0)), a2_58560}; invoke(t125335, NM(930), SITE(84996), t125336, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t125337 = a2_58560; invoke(t125337, NM(951), SITE(84997), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9026(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9026(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37740
static Sleeper g9033(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_58578 = c[0]; 
if (!truthy(get(S37_58578, NM(872), SITE(85091)))) {
co_return undefined;
}
Value k_58579 = ({ const Value t125476 = S37_58578; ({ const Value t125477[] = {({ const Value t125478 = S37_58578; ({ const Value t125479[] = {TX(1000), TX(765), TX(1176)}; invoke(t125478, NM(946), SITE(85092), t125479, uint32_t(3)); }); }), TX(12)}; invoke(t125476, NM(947), SITE(85093), t125477, uint32_t(2)); }); }); Value m3_58580 = ({ const Value t125480 = S37_58578; ({ const Value t125481[] = {({ const Value t125482 = S37_58578; ({ const Value t125483[] = {TX(943), TX(715), TX(39)}; invoke(t125482, NM(946), SITE(85094), t125483, uint32_t(3)); }); }), TX(12)}; invoke(t125480, NM(947), SITE(85095), t125481, uint32_t(2)); }); });
(void)({ const Value t125484 = m3_58580; const Value t125486 = get(t125484, NM(7), SITE(85096)); const double t125487 = (num(t125486) - 1.4); set(t125484, NM(7), Value(t125487), SITE(85097)); t125487; });
(void)({ const Value t125488 = S37_58578; ({ const Value t125489[] = {({ const Value t125490 = m3_58580; ({ const Value t125491[] = {Value((({ Value t125492 = get(get(S37_58578, NM(872), SITE(85098)), NM(7), SITE(85099)); (num(t125492) - (num(get(get(S37_58578, NM(872), SITE(85100)), NM(58), SITE(85101))) / 2.0)); }) - 1.6)), get(G.Z_1305, NM(212), SITE(85102))}; invoke(t125490, NM(945), SITE(85103), t125491, uint32_t(2)); }); })}; invoke(t125488, NM(332), SITE(85104), t125489, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125493 = k_58579; ({ const Value t125494[] = {Value((({ Value t125495 = get(get(S37_58578, NM(872), SITE(85105)), NM(7), SITE(85106)); (num(t125495) - (num(get(get(S37_58578, NM(872), SITE(85107)), NM(58), SITE(85108))) / 2.0)); }) - 0.5)), get(G.Z_1305, NM(212), SITE(85109)), made(SHAPE(218), {Value(true)})}; invoke(t125493, NM(945), SITE(85110), t125494, uint32_t(3)); }); })});
(void)({ const double t125496 = 1.0; set(k_58579, NM(139), Value(t125496), SITE(85111)); t125496; });
(void)(co_await Each{({ const Value t125497 = k_58579; ({ const Value t125498[] = {TX(511), Value(2.5)}; invoke(t125497, NM(949), SITE(85112), t125498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125499 = k_58579; ({ const Value t125500[] = {TX(1006), Value(3.0)}; invoke(t125499, NM(949), SITE(85113), t125500, uint32_t(2)); }); })});
Value t_58581 = Value(0.0);
while ((less(t_58581, Value(5.0), 0) && less(get(get(S37_58578, NM(966), SITE(85114)), NM(974), SITE(85115)), Value(0.5), 0))) {
(void)(t_58581 = ({ Value t125501 = t_58581; add(t125501, (co_await Rest{undefined})); }));
}
if (less(get(get(S37_58578, NM(966), SITE(85116)), NM(974), SITE(85117)), Value(0.5), 3)) {
{
(void)({ const Value t125502 = S37_58578; ({ const Value t125503[] = {TX(1014), Value((-16.0)), k_58579}; invoke(t125502, NM(930), SITE(85118), t125503, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125504 = k_58579; ({ const Value t125505[] = {TX(836), Value(3.0)}; invoke(t125504, NM(949), SITE(85119), t125505, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t125506 = k_58579; ({ const Value t125507[] = {TX(1015), Value(2.0)}; invoke(t125506, NM(949), SITE(85120), t125507, uint32_t(2)); }); })});
}
(void)({ const double t125508 = 1.0; set(m3_58580, NM(139), Value(t125508), SITE(85121)); t125508; });
(void)(co_await Each{({ const Value t125509 = m3_58580; ({ const Value t125510[] = {TX(1015), Value(1.6)}; invoke(t125509, NM(949), SITE(85122), t125510, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125511 = S37_58578; ({ const Value t125512[] = {({ const Value t125513 = k_58579; ({ const Value t125514[] = {Value((-1.0))}; invoke(t125513, NM(951), SITE(85123), t125514, uint32_t(1)); }); }), ({ const Value t125515 = m3_58580; ({ const Value t125516[] = {Value((-1.0))}; invoke(t125515, NM(951), SITE(85124), t125516, uint32_t(1)); }); })}; invoke(t125511, NM(285), SITE(85125), t125512, uint32_t(2)); }); })});
co_return undefined;
}
Value w9033(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9033(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38121
static Sleeper g9077(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58697 = c[0]; 
Value a2_58698 = ({ const Value t126263 = S37_58697; ({ const Value t126264[] = {TX(727), ({ const Value t126265 = S37_58697; ({ const Value t126266[] = {TX(12), TX(9)}; invoke(t126265, NM(946), SITE(85644), t126266, uint32_t(2)); }); })}; invoke(t126263, NM(947), SITE(85645), t126264, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t126267 = a2_58698; ({ const Value t126268[] = {Value((num(get(get(S37_58697, NM(956), SITE(85646)), NM(886), SITE(85647))) - 1.4)), get(G.Z_1305, NM(356), SITE(85648)), made(SHAPE(218), {Value(true)})}; invoke(t126267, NM(945), SITE(85649), t126268, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126269 = a2_58698; ({ const Value t126270[] = {TX(751), ({ const Value t126271 = S37_58697; ({ const Value t126272[] = {Value(2.0), Value(5.0)}; invoke(t126271, NM(140), SITE(85650), t126272, uint32_t(2)); }); })}; invoke(t126269, NM(949), SITE(85651), t126270, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126273 = a2_58698; ({ const Value t126274[] = {({ const Value t126275 = S37_58697; ({ const Value t126276[] = {Value(18.0), Value(40.0)}; invoke(t126275, NM(140), SITE(85652), t126276, uint32_t(2)); }); }), made(SHAPE(1481), {Value(true), Value(true)})}; invoke(t126273, NM(377), SITE(85653), t126274, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126277 = a2_58698; ({ const Value t126278[] = {TX(775), Value(3.0)}; invoke(t126277, NM(949), SITE(85654), t126278, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126279 = a2_58698; ({ const Value t126280[] = {TX(64), Value(1.0)}; invoke(t126279, NM(949), SITE(85655), t126280, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126281 = a2_58698; ({ const Value t126282[] = {Value(0.0), made(SHAPE(207), {Value(1.0)})}; invoke(t126281, NM(951), SITE(85656), t126282, uint32_t(2)); }); })});
co_return undefined;
}
Value w9077(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9077(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// out 38996
static Sleeper g9102(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t126561 = c[0]; if (t126561.undef()) t126561 = Value(0.0); Value side7_58799 = t126561; Value t126562 = c[1]; if (t126562.undef()) t126562 = Value(object()); Value o_58800 = t126562; 
{ double n3_58801 = 0.0;
for (; (n3_58801 < 3.0); (n3_58801 = (n3_58801 + 1.0))) {
{
const Value t126564 = listOf(get(get(self, NM(896), SITE(85899)), NM(337), SITE(85900))); Value a2_58802 = element(t126564, 0.0); Value b_58803 = element(t126564, 1.0); Value sd_58804 = ({ const Value t126566 = side7_58799; truthy(t126566) ? t126566 : Value((({ double t126565 = (num(get(self, NM(7), SITE(85901))) - num(a2_58802)); (t126565 < (num(b_58803) - num(get(self, NM(7), SITE(85902))))); }) ? (-1.0) : 1.0)); }); Value X02_58805 = (less(sd_58804, Value(0.0), 0) ? ({ const Value t126567[] = {Value((-75.0)), Value((num(a2_58802) - 2.5))}; call(G.max8_1343, undefined, t126567, uint32_t(2)); }) : ({ const Value t126568[] = {Value(75.0), add(b_58803, Value(2.5))}; call(G.min8_1342, undefined, t126568, uint32_t(2)); })); Value z0_58806 = ({ const Value t126569 = get(o_58800, NM(133), SITE(85903)); !t126569.none() ? t126569 : get(self, NM(133), SITE(85904)); });
Value X_58807 = X02_58805;
if (!truthy(get(self, NM(447), SITE(85905)))) {
{ double i_58808 = 0.0;
for (; truthy(({ const bool t126572 = (i_58808 < 6.0); !t126572 ? Value(t126572) : ({ const Value t126571[] = {get(self, NM(896), SITE(85906)), self, X_58807, z0_58806, made(SHAPE(1483), {Value(false)})}; call(G.touch_6427, undefined, t126571, uint32_t(5)); }); })); (i_58808 = (i_58808 + 1.0))) {
(void)(X_58807 = ({ Value t126573 = X_58807; add(t126573, Value((num(sd_58804) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t126574 = self; ({ const Value t126575[] = {X_58807, ({ const Value t126576 = get(o_58800, NM(133), SITE(85907)); !t126576.none() ? t126576 : (truthy(get(self, NM(447), SITE(85910))) ? get(G.Z2_1350, NM(136), SITE(85908)) : get(self, NM(133), SITE(85909))); }), o_58800}; invoke(t126574, NM(945), SITE(85911), t126575, uint32_t(3)); }); })});
if ((({ Value t126577 = get(self, NM(7), SITE(85912)); less(t126577, Value((num(element(get(get(self, NM(896), SITE(85913)), NM(337), SITE(85914)), 0.0)) - 1.0)), 0); }) || ({ Value t126578 = get(self, NM(7), SITE(85915)); less(t126578, add(element(get(get(self, NM(896), SITE(85916)), NM(337), SITE(85917)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t126579 = true; set(self, NM(955), Value(t126579), SITE(85918)); t126579; });
co_return undefined;
}
Value w9102(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9102(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wait 39243
static Sleeper g9128(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs2_58904 = c[0]; 
Value t_58905 = Value(0.0);
while (less(t_58905, secs2_58904, 0)) {
(void)(t_58905 = ({ Value t126927 = t_58905; add(t126927, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w9128(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9128(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39680
Value w9199(const Call& c) { (void)c;   const Value H6_59086 = c.fn->held_()[0];  Value p_59099 = c[0]; 
return element(element(H6_59086, get(p_59099, NM(49), SITE(86914))), 0.0);
}
// function 39818
Value w9228(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_59203 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_59202 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t127927 = listOf(c[0]); Value zb_59222 = element(t127927, 0.0); Value a3_59223 = element(t127927, 1.0); Value b_59224 = element(t127927, 2.0); 
return Value(((less(({ const Value t127928[] = {Value((num(zb_59222) - num(z0_59203->v)))}; call(G.abs7_1344, undefined, t127928, uint32_t(1)); }), Value(1.0), 0) && less(x02_59202->v, a3_59223, 1)) && less(x02_59202->v, b_59224, 0)));
}
// at15 39869
Value w9244(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P15_59262 = c.fn->held_()[0]; const Value K_59260 = c.fn->held_()[1]; const Value out10_59261 = c.fn->held_()[2];  Value a2_59264 = c[0]; 
if (truthy(({ const Value t128008 = ({ const Value t128006 = ({ const Value t128005 = get(a2_59264, NM(979), SITE(87229)); truthy(t128005) ? t128005 : get(a2_59264, NM(955), SITE(87230)); }); truthy(t128006) ? t128006 : get(a2_59264, NM(447), SITE(87231)); }); truthy(t128008) ? t128008 : ({ const Value t128007 = get(a2_59264, NM(1005), SITE(87232)); !truthy(t128007) ? t128007 : Value(less(get(a2_59264, NM(133), SITE(87233)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_59265 = ({ Value t128009 = get(P15_59262, NM(77), SITE(87234)); add(t128009, get(a2_59264, NM(7), SITE(87235))); }); double m3_59266 = ({ Value t128011 = get(K_59260, NM(196), SITE(87236)); (num(t128011) / num(({ Value t128010 = get(a2_59264, NM(133), SITE(87237)); add(t128010, get(K_59260, NM(300), SITE(87238))); }))); }); Value x_59267 = ({ const Value t128012 = K_59260; ({ const Value t128013[] = {X_59265, get(a2_59264, NM(133), SITE(87239))}; invoke(t128012, NM(311), SITE(87240), t128013, uint32_t(2)); }); }); Value y_59268 = ({ const Value t128014 = K_59260; ({ const Value t128015[] = {({ Value t128019 = ({ const Value t128016 = get(K_59260, NM(144), SITE(87241)); ({ const Value t128017[] = {X_59265}; invoke(t128016, NM(40), SITE(87242), t128017, uint32_t(1)); }); }); add(t128019, ({ const Value t128018 = get(a2_59264, NM(665), SITE(87243)); truthy(t128018) ? t128018 : Value(0.0); })); }), get(a2_59264, NM(133), SITE(87244))}; invoke(t128014, NM(312), SITE(87245), t128015, uint32_t(2)); }); });
if ((less(x_59267, Value(({ double t128021 = (num(get(get(K_59260, NM(107), SITE(87246)), NM(7), SITE(87247))) - 60.0); (t128021 - (num(({ const Value t128020 = get(a2_59264, NM(314), SITE(87248)); truthy(t128020) ? t128020 : Value(0.0); })) * m3_59266)); })), 0) || less(x_59267, ({ Value t128023 = add(get(K_59260, NM(315), SITE(87249)), Value(60.0)); add(t128023, Value((num(({ const Value t128022 = get(a2_59264, NM(314), SITE(87250)); truthy(t128022) ? t128022 : Value(0.0); })) * m3_59266))); }), 1))) {
return undefined;
}
(void)({ const Value t128024 = out10_59261; ({ const Value t128025[] = {listed({Value(({ Value t128027 = get(a2_59264, NM(133), SITE(87251)); (num(t128027) - num(({ const Value t128026 = get(a2_59264, NM(2518), SITE(87252)); truthy(t128026) ? t128026 : Value(0.0); }))); })), Value(function(w9245, "", 0, {K_59260, a2_59264, x_59267, y_59268, Value(m3_59266), self}, 2))})}; invoke(t128024, NM(2), SITE(87253), t128025, uint32_t(1)); }); });
return undefined;
}
// table 40079
Value w9277(const Call& c) { Globals& G = *now_; (void)c;     Value K_59433 = c[0]; Value a2_59434 = c[1]; Value x_59435 = c[2]; Value y_59436 = c[3]; Value m3_59437 = c[4]; Value t_59438 = c[5]; Value line8_59439 = c[6]; 
Value P15_59440 = ({ const Value t128265[] = {K_59433, a2_59434, x_59435, y_59436, m3_59437, line8_59439}; call(G.pen2_1366, undefined, t128265, uint32_t(6)); }); Value w_59441 = ({ const Value t128266[] = {({ const Value t128267 = get(a2_59434, NM(165), SITE(87379)); truthy(t128267) ? t128267 : TX(6887); })}; call(t_59438, undefined, t128266, uint32_t(1)); });
(void)({ const Value t128268 = P15_59440; ({ const Value t128269[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_59441}; invoke(t128268, NM(107), SITE(87380), t128269, uint32_t(5)); }); });
(void)({ const Value t128270 = P15_59440; ({ const Value t128271[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_59441, Value(0.07)}; invoke(t128270, NM(48), SITE(87381), t128271, uint32_t(3)); }); });
(void)({ const Value t128272 = P15_59440; ({ const Value t128273[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_59441, Value(0.07)}; invoke(t128272, NM(48), SITE(87382), t128273, uint32_t(3)); }); });
(void)({ const Value t128274 = P15_59440; ({ const Value t128275[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_59441}; invoke(t128274, NM(107), SITE(87383), t128275, uint32_t(5)); }); });
if (truthy(get(a2_59434, NM(990), SITE(87384)))) {
for (Walk t128276(({ const Value t128278 = listed({listed({Value((-0.5)), TX(6888), Value(0.07)}), listed({Value((-0.2)), TX(84), Value(0.14)}), listed({Value(0.05), TX(472), Value(0.09)}), listed({Value(0.3), TX(6889), Value(0.06)}), listed({Value(0.55), TX(6630), Value(0.18)})}); ({ const Value t128279[] = {Value(0.0), get(a2_59434, NM(990), SITE(87385))}; invoke(t128278, NM(226), SITE(87386), t128279, uint32_t(2)); }); })); t128276.next();) { const Value t128277 = listOf(t128276.now()); Value u_59442 = element(t128277, 0.0); Value q2_59443 = element(t128277, 1.0); Value h4_59444 = element(t128277, 2.0);
(void)({ const Value t128280 = P15_59440; ({ const Value t128281[] = {u_59442, Value(0.76), Value(0.14), h4_59444, ({ const Value t128282[] = {q2_59443}; call(t_59438, undefined, t128282, uint32_t(1)); })}; invoke(t128280, NM(107), SITE(87387), t128281, uint32_t(5)); }); });
}
}
return undefined;
}
// startle 40479
Value w9334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t128987 = get(self, NM(148), SITE(87837)); equal(t128987, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(198), SITE(87838)), SITE(87839)), Value(4.0), 1))) {
return undefined;
}
Value k_59877 = (less(({ const Value t128988 = self; invoke(t128988, NM(1295), SITE(87840), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(6551) : TX(6549)); Value K_59878 = element(G.KIND7_1370, k_59877); Value z_59879 = ({ const Value t128989[] = {Value(60.0), Value(130.0), ({ const Value t128990 = self; invoke(t128990, NM(1295), SITE(87841), nullptr, uint32_t(0)); })}; call(G.mix3_225, undefined, t128989, uint32_t(3)); }); double dir_59880 = (less(({ const Value t128991 = self; invoke(t128991, NM(1295), SITE(87842), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_59881 = double(i32((4.0 + (6.0 * num(({ const Value t128992 = self; invoke(t128992, NM(1295), SITE(87843), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t128993 = get(self, NM(198), SITE(87844)); ({ const Value t128994[] = {made(SHAPE(1523), {k_59877, K_59878, z_59879, ({ Arr* t128995 = array(2); spread(t128995, get(K_59878, NM(182), SITE(87845))); t128995->push(({ const Value t128996 = self; invoke(t128996, NM(1295), SITE(87846), nullptr, uint32_t(0)); })); const Value t128995r = call(G.mix3_225, undefined, t128995->a, uint32_t(t128995->n)); keep(t128995); t128995r; }), Value(n3_59881), add(get(K_59878, NM(474), SITE(87847)), Value(8.0)), Value(dir_59880), ({ Value t128999 = get(self, NM(77), SITE(87848)); add(t128999, ({ const Value t128997[] = {Value(6.0), Value(40.0), ({ const Value t128998 = self; invoke(t128998, NM(1295), SITE(87849), nullptr, uint32_t(0)); })}; call(G.mix3_225, undefined, t128997, uint32_t(3)); })); }), add(({ const Value t129000 = get(self, NM(4), SITE(87850)); ({ const Value t129001[] = {get(self, NM(77), SITE(87851))}; invoke(t129000, NM(40), SITE(87852), t129001, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t129002 = self; invoke(t129002, NM(1295), SITE(87853), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(140), SITE(87854)), Value(2.6)})}; invoke(t128993, NM(2), SITE(87855), t128994, uint32_t(1)); }); });
(void)({ const Value t129003 = get(self, NM(1359), SITE(87856)); ({ const Value t129004[] = {made(SHAPE(372), {TX(6910), z_59879, Value(0.2)})}; invoke(t129003, NM(2), SITE(87857), t129004, uint32_t(1)); }); });
return undefined;
}
// tint2 41522
Value w9354(const Call& c) { (void)c;     Value q2_59991 = c[0]; Value f3_59992 = c[1]; Value t129486 = c[2]; if (t129486.undef()) t129486 = Value(object()); Value o_59993 = t129486; 
Value n3_59994 = ({ const Value t129487 = get(o_59993, NM(330), SITE(88167)); !t129487.none() ? t129487 : Value(1.0); }); Value C6_59996 = ({ const Value t129488 = get(o_59993, NM(188), SITE(88168)); truthy(t129488) ? t129488 : get(q2_59991, NM(188), SITE(88169)); });
return made(SHAPE(1525), {f9355(get(C6_59996, NM(196), SITE(88170)), MISSING, f3_59992, n3_59994), f9355(get(C6_59996, NM(196), SITE(88171)), 0.74, f3_59992, n3_59994), f9355(get(C6_59996, NM(232), SITE(88172)), MISSING, f3_59992, n3_59994), f9355(get(C6_59996, NM(198), SITE(88173)), MISSING, f3_59992, n3_59994), f9355(get(C6_59996, NM(198), SITE(88174)), 0.74, f3_59992, n3_59994), f9355(get(C6_59996, NM(197), SITE(88175)), MISSING, f3_59992, n3_59994), f9355(({ const Value t129489 = get(q2_59991, NM(291), SITE(88176)); truthy(t129489) ? t129489 : get(C6_59996, NM(198), SITE(88177)); }), MISSING, f3_59992, n3_59994), f9355(({ const Value t129490 = get(q2_59991, NM(291), SITE(88178)); truthy(t129490) ? t129490 : get(C6_59996, NM(198), SITE(88179)); }), 0.74, f3_59992, n3_59994), get(o_59993, NM(48), SITE(88180))});
}
// a2 41523
Value f9355(Value v_59997, double s2_59998, Value f3_59992, Value n3_59994) { if (missing(s2_59998)) s2_59998 = 1.0; 
return ({ const Value t129491[] = {listed({Value(((num(element(v_59997, 0.0)) * num(n3_59994)) * s2_59998)), Value(((num(element(v_59997, 1.0)) * num(n3_59994)) * s2_59998)), Value(((num(element(v_59997, 2.0)) * num(n3_59994)) * s2_59998))})}; call(f3_59992, undefined, t129491, uint32_t(1)); });
}
// function 41756
Value w9381(const Call& c) { (void)c;   const Value K_60131 = c.fn->held_()[0]; const Value p_60138 = c.fn->held_()[1]; const Value q2_60137 = c.fn->held_()[2];   
return ({ const Value t129790 = K_60131; ({ const Value t129791[] = {get(p_60138, NM(158), SITE(88505)), get(q2_60137, NM(108), SITE(88506)), get(q2_60137, NM(133), SITE(88507)), get(p_60138, NM(137), SITE(88508))}; invoke(t129790, NM(973), SITE(88509), t129791, uint32_t(4)); }); });
}
// at 42013
Value w9388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t129821 = get(self, NM(581), SITE(88536)); element(t129821, (num(lengthOf(get(self, NM(581), SITE(88537)), SITE(88538))) - 1.0)); });
}
// kitOf4 46466
Value w9453(const Call& c) { (void)c;     Value L3_60460 = c[0]; Value ax2_60461 = c[1]; 
return ({ const Value t130399 = L3_60460; !truthy(t130399) ? t130399 : ({ const Value t130397 = ({ const Value t130395 = Value(array()); ({ const Value t130396[] = {L3_60460}; invoke(t130395, NM(402), SITE(88798), t130396, uint32_t(1)); }); }); ({ const Value t130398[] = {Value(function(w9454, "", 1, {ax2_60461}, 2))}; invoke(t130397, NM(16), SITE(88799), t130398, uint32_t(1)); }); }); });
}
// function 46730
Value w9508(const Call& c) { (void)c;   const Value h4_60589 = c.fn->held_()[0];  Value n3_60590 = c[0]; 
return ({ const Value t130713[] = {({ const Value t130714 = h4_60589; ({ const Value t130715[] = {n3_60590, add(n3_60590, Value(2.0))}; invoke(t130714, NM(226), SITE(88999), t130715, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(88998)), undefined, t130713, uint32_t(2)); });
}
// lamp 48126
Value w9572(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp3_1742;
}
// h4 48254
Value w9619(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_60691 = c.fn->held_()[0]; const Value i_60697 = c.fn->held_()[1];  Value e_60711 = c[0]; 
return ({ const Value t130921 = self; ({ const Value t130922[] = {add(e_60711, Value((less(side7_60691, Value(0.0), 0) ? 20.0 : 0.0))), i_60697}; invoke(t130921, NM(197), SITE(89120), t130922, uint32_t(2)); }); });
}
// function 48254
Value w9621(const Call& c) { (void)c;   const double x_60694 = num(c.fn->held_()[0]);  Value t_60713 = c[0]; 
return Value((less(Value(x_60694), get(t_60713, NM(77), SITE(89123)), 1) && less(Value(x_60694), get(t_60713, NM(75), SITE(89124)), 0)));
}
// skids 48491
Value w9672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_60960 = c[0]; Value S03_60961 = c[1]; Value K_60962 = c[2]; Value throwN_60963 = c[3]; Value on13_60964 = c[4]; Value line8_60965 = c[5]; Value someLane_60966 = c[6]; 
(void)({ const Value t131408[] = {get(K_60962, NM(2916), SITE(89322)), Value(10.0), Value(function(w9673, "", 1, {S03_60961, someLane_60966, on13_60964, line8_60965, self}, 2))}; call(throwN_60963, undefined, t131408, uint32_t(3)); });
return undefined;
}
// deck 49235
Value w9754(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61635 = c[0]; Value ph_61636 = c[1]; Value r_61637 = c[2]; Value p_61638 = c[3]; 
Value a2_61639 = ({ const Value t132334[] = {Value((-0.5)), Value(0.5)}; call(r_61637, undefined, t132334, uint32_t(2)); }); double ca_61640 = std::cos(num(a2_61639)); double sa_61641 = std::sin(num(a2_61639)); Value s0_61642 = ({ const Value t132335[] = {s2_61635, Value(7.0)}; call(G.hash_228, undefined, t132335, uint32_t(2)); }); Value s1_61643 = ({ const Value t132336[] = {s2_61635, Value(8.0)}; call(G.hash_228, undefined, t132336, uint32_t(2)); }); Value torn_61644 = ({ const Value t132337[] = {Value(0.6), Value(1.25)}; call(r_61637, undefined, t132337, uint32_t(2)); }); Value gap3_61645 = ({ const Value t132338 = get(p_61638, NM(318), SITE(89431)); !t132338.none() ? t132338 : Value(0.12); });
return Value(function(w9755, "", 3, {Value(ca_61640), Value(sa_61641), s0_61642, s1_61643, ph_61636, torn_61644, p_61638, gap3_61645}, 2));
}
// l 53138
Value w10006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_63497 = c[0]; Value s2_63498 = c[1]; Value w_63499 = c[2]; 
Value x_63500 = get(self, NM(7), SITE(93380));
(void)({ const Value t136984 = x_63500; invoke(t136984, NM(174), SITE(93381), nullptr, uint32_t(0)); });
(void)({ const Value t136985 = q2_63497; ({ const Value t136986[] = {Value(function(w10007, "", 2, {x_63500}, 2))}; invoke(t136985, NM(21), SITE(93382), t136986, uint32_t(1)); }); });
(void)({ const Value t136987 = self; ({ const Value t136988[] = {s2_63498, w_63499}; invoke(t136987, NM(254), SITE(93383), t136988, uint32_t(2)); }); });
return undefined;
}
// radio 53692
Value w10063(const Call& c) { Globals& G = *now_; (void)c;     Value p_63735 = c[0]; Value t137623 = c[1]; if (t137623.undef()) t137623 = Value(object()); Value s2_63736 = t137623; 
(void)({ const Value t137624 = p_63735; ({ const Value t137625[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK5_1688, Value(0.014)}; invoke(t137624, NM(190), SITE(93744), t137625, uint32_t(7)); }); });
(void)({ const Value t137626 = p_63735; ({ const Value t137627[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(7143), Value(0.008)}; invoke(t137626, NM(198), SITE(93745), t137627, uint32_t(3)); }); });
(void)({ const Value t137628 = p_63735; ({ const Value t137629[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t137630 = get(s2_63736, NM(154), SITE(93746)); truthy(t137630) ? t137630 : TX(7144); }), Value(1.0), Value(0.015)}; invoke(t137628, NM(152), SITE(93747), t137629, uint32_t(7)); }); });
(void)({ const Value t137631 = p_63735; ({ const Value t137632[] = {Value(0.085), Value(0.085), Value(0.062), TX(4378)}; invoke(t137631, NM(137), SITE(93748), t137632, uint32_t(4)); }); });
(void)({ const Value t137633 = p_63735; ({ const Value t137634[] = {Value(0.085), Value(0.085), Value(0.03), TX(7145), Value(0.0)}; invoke(t137633, NM(137), SITE(93749), t137634, uint32_t(5)); }); });
(void)({ const Value t137635 = p_63735; ({ const Value t137636[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_63736, NM(126), SITE(93750)), Value(false)) ? TX(7146) : TX(7147))}; invoke(t137635, NM(152), SITE(93751), t137636, uint32_t(5)); }); });
(void)({ const Value t137637 = p_63735; ({ const Value t137638[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t137639 = get(s2_63736, NM(2109), SITE(93752)); !t137639.none() ? t137639 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t137640 = get(s2_63736, NM(2109), SITE(93753)); !t137640.none() ? t137640 : Value(0.4); }))))), Value(0.143)})}), G.RED7_1689, Value(0.006)}; invoke(t137637, NM(198), SITE(93754), t137638, uint32_t(3)); }); });
for (Walk t137641(listed({Value(0.185), Value(0.235)})); t137641.next();) { Value a2_63737 = t137641.now();
(void)({ const Value t137642 = p_63735; ({ const Value t137643[] = {a2_63737, Value(0.06), Value(0.016), TX(7143)}; invoke(t137642, NM(137), SITE(93755), t137643, uint32_t(4)); }); });
}
return undefined;
}
// function 53894
Value w10101(const Call& c) { (void)c;   Box* s2_63842 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_63842->v = Value(Jmod((num(s2_63842->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// soilOf2 54334
Value w10163(const Call& c) { Globals& G = *now_; (void)c;     Value land2_64012 = c[0]; Value region2_64013 = c[1]; 
return ({ Value t138327; t138327 = ({ const Value t138328 = element(G.SOIL_1781, land2_64012); if (t138328.none()) goto L138326; element(t138328, region2_64013); }); L138326: t138327; });
}
// plume 54788
Value w10173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_64049 = c[0]; Value X_64050 = c[1]; Value z_64051 = c[2]; Value v_64052 = c[3]; Value ds_64053 = c[4]; Value much2_64054 = c[5]; Value col_64055 = c[6]; Value dir_64056 = c[7]; Value wide4_64057 = c[8]; Value first3_64058 = c[9]; 
Value rnd5_64059 = get(self, NM(1295), SITE(94164)); double a2_64060 = std::fabs(num(v_64052)); double q2_64061 = (num(({ const Value t138384[] = {Value(((a2_64060 - 2.0) / 13.0))}; call(G.clamp10_1787, undefined, t138384, uint32_t(1)); })) * num(much2_64054)); Value e_64062 = ({ const Value t138387 = ({ const Value t138385 = get(self, NM(2798), SITE(94165)); ({ const Value t138386[] = {add(TX(2440), who4_64049)}; invoke(t138385, NM(191), SITE(94166), t138386, uint32_t(1)); }); }); truthy(t138387) ? t138387 : listed({call(rnd5_64059, undefined, nullptr, uint32_t(0)), call(rnd5_64059, undefined, nullptr, uint32_t(0))}); });
if ((q2_64061 <= 0.0)) {
return undefined;
}
(void)({ const Value t138388 = e_64062; const Value t138389 = Value(0.0); const Value t138390 = element(t138388, t138389); const Value t138391 = add(t138390, Value(((3.2 * num(ds_64053)) * q2_64061))); put(t138388, t138389, t138391); t138391; });
(void)({ const Value t138392 = e_64062; const Value t138393 = Value(1.0); const Value t138394 = element(t138392, t138393); const Value t138395 = add(t138394, Value((((0.42 + (6.0 / Jmax(12.0, a2_64060))) * num(ds_64053)) * q2_64061))); put(t138392, t138393, t138395); t138395; });
(void)({ const Value t138396 = get(self, NM(2798), SITE(94167)); ({ const Value t138397[] = {add(TX(2440), who4_64049), e_64062}; invoke(t138396, NM(194), SITE(94168), t138397, uint32_t(2)); }); });
Value put7_64064 = Value(function(w10175, "put7", 1, {X_64050, dir_64056, rnd5_64059, ds_64053, col_64055, self}, 2));
{ double n3_64068 = f10174(0.0, e_64062, rnd5_64059);
for (; (({ const double t138399 = n3_64068; n3_64068 = (t138399 - 1.0); t138399; }) > 0.0); ) {
(void)({ const Value t138400[] = {made(SHAPE(1617), {add(z_64051, Value(({ double t138401 = ((less(call(rnd5_64059, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_64057)); (t138401 * (0.8 + (0.5 * num(call(rnd5_64059, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_64052) * (0.1 + (0.25 * num(call(rnd5_64059, undefined, nullptr, uint32_t(0))))))), Value(({ double t138403 = (0.5 + (0.9 * num(call(rnd5_64059, undefined, nullptr, uint32_t(0))))); (t138403 * num(({ const Value t138402[] = {Value((a2_64060 / 22.0)), Value(0.4), Value(1.3)}; call(G.clamp10_1787, undefined, t138402, uint32_t(3)); }))); })), Value((Jmin(0.9, (15.0 / a2_64060)) * (0.7 + (0.5 * num(call(rnd5_64059, undefined, nullptr, uint32_t(0))))))), Value((0.26 + (0.16 * num(call(rnd5_64059, undefined, nullptr, uint32_t(0)))))), Value((0.95 * (0.75 + (0.5 * num(call(rnd5_64059, undefined, nullptr, uint32_t(0))))))), Value((0.1 * a2_64060)), Value(1.6)})}; call(put7_64064, undefined, t138400, uint32_t(1)); });
} }
if (!truthy(first3_64058)) {
{ double n3_64069 = f10174(1.0, e_64062, rnd5_64059);
for (; (({ const double t138405 = n3_64069; n3_64069 = (t138405 - 1.0); t138405; }) > 0.0); ) {
(void)({ const Value t138406[] = {made(SHAPE(1617), {add(z_64051, Value((((num(call(rnd5_64059, undefined, nullptr, uint32_t(0))) - 0.5) * num(wide4_64057)) * 2.4))), Value((num(v_64052) * (0.12 + (0.2 * num(call(rnd5_64059, undefined, nullptr, uint32_t(0))))))), Value((0.7 + (0.8 * num(call(rnd5_64059, undefined, nullptr, uint32_t(0)))))), Value((3.2 + (2.6 * num(call(rnd5_64059, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.2 * num(call(rnd5_64059, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.75 + (0.5 * num(call(rnd5_64059, undefined, nullptr, uint32_t(0))))))), Value((0.085 * a2_64060)), Value((2.0 + (1.2 * num(call(rnd5_64059, undefined, nullptr, uint32_t(0))))))})}; call(put7_64064, undefined, t138406, uint32_t(1)); });
} }
}
return undefined;
}
// function 56628
Value w10264(const Call& c) { (void)c;     Value i_64578 = c[0]; 
return Value((((!equal(get(i_64578, NM(110), SITE(94845)), TX(1825)) && !equal(get(i_64578, NM(110), SITE(94846)), TX(1828))) && !equal(get(i_64578, NM(110), SITE(94847)), TX(1837))) && !equal(get(i_64578, NM(110), SITE(94848)), TX(1829))));
}
// tan 56754
Value w10274(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_64652 = c.fn->held_()[0]; const Value H6_64667 = c.fn->held_()[1];  Value q2_64671 = c[0]; 
return Value(((num(({ const Value t139668 = self; ({ const Value t139669[] = {get(i_64652, NM(77), SITE(95033)), q2_64671}; invoke(t139668, NM(53), SITE(95034), t139669, uint32_t(2)); }); })) - num(H6_64667)) / num(q2_64671)));
}
// skijump 62382
Value w10375(const Call& c) { Globals& G = *now_; (void)c;     Value K_65383 = c[0]; Value i_65384 = c[1]; Value T5_65385 = c[2]; 
Value g_65386 = ({ const Value t141361 = K_65383; ({ const Value t141362[] = {Value(0.5), get(T5_65385, NM(250), SITE(95960))}; invoke(t141361, NM(30), SITE(95961), t141362, uint32_t(2)); }); }); Value P15_65387 = f128(K_65383, T5_65385, made(SHAPE(1317), {g_65386, Value((less(({ const Value t141363 = T5_65385; ({ const Value t141364[] = {Value(1.0)}; invoke(t141363, NM(152), SITE(95962), t141364, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__65388 = ({ const Value t141365 = K_65383; ({ const Value t141366[] = {(less(get(K_65383, NM(347), SITE(95970)), Value(0.3), 1) ? ({ const Value t141367 = K_65383; ({ const Value t141368[] = {get(get(K_65383, NM(186), SITE(95963)), NM(78), SITE(95964)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_65383, NM(186), SITE(95965)), NM(278), SITE(95966))))))}; invoke(t141367, NM(249), SITE(95967), t141368, uint32_t(3)); }); }) : ({ const Value t141369 = get(K_65383, NM(186), SITE(95968)); ({ const Value t141370[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t141369, NM(282), SITE(95969), t141370, uint32_t(1)); }); }))}; invoke(t141365, NM(248), SITE(95971), t141366, uint32_t(1)); }); });
(void)({ const Value t141371 = P15_65387; ({ const Value t141372[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t141373[] = {K_65383, get(i_65384, NM(133), SITE(95972)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__651, undefined, t141373, uint32_t(3)); })}; invoke(t141371, NM(260), SITE(95973), t141372, uint32_t(2)); }); });
(void)({ const Value t141374 = P15_65387; ({ const Value t141375[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t141374, NM(260), SITE(95974), t141375, uint32_t(2)); }); });
(void)({ const Value t141376 = P15_65387; ({ const Value t141377[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__65388}; invoke(t141376, NM(260), SITE(95975), t141377, uint32_t(2)); }); });
(void)({ const Value t141378 = P15_65387; ({ const Value t141379[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t141378, NM(107), SITE(95976), t141379, uint32_t(5)); }); });
(void)({ const Value t141380 = P15_65387; ({ const Value t141381[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t141380, NM(260), SITE(95977), t141381, uint32_t(2)); }); });
(void)({ const Value t141382 = P15_65387; ({ const Value t141383[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_65384, NM(131), SITE(95978)), made(SHAPE(450), {Value(1.0), Value(0.9)})}; invoke(t141382, NM(269), SITE(95979), t141383, uint32_t(10)); }); });
(void)({ const Value t141384 = P15_65387; ({ const Value t141385[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t141384, NM(260), SITE(95980), t141385, uint32_t(2)); }); });
(void)({ const Value t141386 = P15_65387; ({ const Value t141387[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P15_65387, NM(250), SITE(95981))))))}; invoke(t141386, NM(261), SITE(95982), t141387, uint32_t(3)); }); });
(void)({ const Value t141388 = P15_65387; ({ const Value t141389[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t141388, NM(272), SITE(95983), t141389, uint32_t(4)); }); });
(void)({ const Value t141390 = P15_65387; ({ const Value t141391[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM4_422, Value(0.3)}; invoke(t141390, NM(274), SITE(95984), t141391, uint32_t(5)); }); });
if ((less(get(K_65383, NM(347), SITE(95985)), Value(0.4), 1) && less(get(get(K_65383, NM(186), SITE(95986)), NM(367), SITE(95987)), Value((-6.0)), 1))) {
{
double u_65389 = Jmod(num(({ double t141394 = (num(get(K_65383, NM(148), SITE(95988))) / 9.0); add(Value(t141394), ({ const Value t141392 = T5_65385; ({ const Value t141393[] = {Value(6.0)}; invoke(t141392, NM(152), SITE(95989), t141393, uint32_t(1)); }); })); })), 1.0); Value v_65390 = ({ const Value t141395[] = {Value((u_65389 / 0.5))}; call(G.clamp4_224, undefined, t141395, uint32_t(1)); });
if ((u_65389 < 0.5)) {
{
Value a2_65391 = ({ const Value t141396[] = {Value(118.0), Value(20.0), v_65390}; call(G.mix3_225, undefined, t141396, uint32_t(3)); }); Value b_65392 = (less(v_65390, Value(0.45), 0) ? ({ const Value t141397[] = {Value(112.0), Value(60.0), Value((num(v_65390) / 0.45))}; call(G.mix3_225, undefined, t141397, uint32_t(3)); }) : ({ const Value t141398[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_65390) - 0.45) / 0.55), 1.4))}; call(G.mix3_225, undefined, t141398, uint32_t(3)); }));
(void)({ const Value t141399 = P15_65387; ({ const Value t141400[] = {a2_65391, b_65392, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t141399, NM(107), SITE(95990), t141400, uint32_t(6)); }); });
(void)({ const Value t141401 = P15_65387; ({ const Value t141402[] = {listed({listed({listed({Value((num(a2_65391) - 2.6)), Value((num(b_65392) - 0.2))}), listed({add(a2_65391, Value(2.0)), add(b_65392, Value(0.7))})})}), get(P15_65387, NM(254), SITE(95991)), Value(1.0)}; invoke(t141401, NM(261), SITE(95992), t141402, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 63035
Value w10462(const Call& c) { (void)c;   const Value c2_65815 = c.fn->held_()[0]; const double h4_65816 = num(c.fn->held_()[1]); const double full_65817 = num(c.fn->held_()[2]);  Value p_65818 = c[0]; Value e_65819 = c[1]; 
return ({ const Value t142455 = c2_65815; const Value t142456 = element(t142455, (truthy(e_65819) ? TX(106) : TX(107))); ({ const Value t142457[] = {get(p_65818, NM(7), SITE(96699)), Value(({ Value t142458 = get(p_65818, NM(8), SITE(96700)); (num(t142458) - ((h4_65816 * (0.8 + (0.4 * num(get(p_65818, NM(197), SITE(96701)))))) * (0.4 + (0.6 * full_65817)))); }))}; call(t142456, t142455, t142457, uint32_t(2)); }); });
}
// function 63589
Value w10521(const Call& c) { (void)c;     Value e_66014 = c[0]; 
return Value(less(get(e_66014, NM(347), SITE(96927)), Value(0.5), 1));
}
// palmtree 66440
Value w10807(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146505[] = {Value(6.0), G.palmtree_2152}; call(G.set5_2146, undefined, t146505, uint32_t(2)); });
}
// share 66707
Value w10811(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_67493 = c.fn->held_()[0]; const Value K_67484 = c.fn->held_()[1];  Value X_67494 = c[0]; Value zz_67495 = c[1]; 
return Value(({ Value t146555 = ({ const Value t146551[] = {sd_67493, X_67494, zz_67495}; call(G.mesa2_2140, undefined, t146551, uint32_t(3)); }); (num(t146555) * num(({ const Value t146553 = ({ const Value t146552[] = {K_67484, TX(7342)}; call(G.share2_2145, undefined, t146552, uint32_t(2)); }); ({ const Value t146554[] = {X_67494}; call(t146553, undefined, t146554, uint32_t(1)); }); }))); }));
}
// function 66912
Value w10823(const Call& c) { (void)c;   const Value t_67553 = c.fn->held_()[0]; const double room8_67555 = num(c.fn->held_()[1]); const Value busy3_67556 = c.fn->held_()[2];  const Value t146663 = listOf(c[0]); Value h4_67561 = element(t146663, 0.0); const Value t146664 = listOf(element(t146663, 1.0)); Value what_67562 = element(t146664, 0.0); Value z_67563 = element(t146664, 1.0); Value i_67564 = c[1]; 
Value s2_67565 = ({ Value t146666 = add(get(t_67553, NM(77), SITE(99262)), Value(350.0)); add(t146666, Value((room8_67555 * num(({ Value t146665 = add(i_67564, Value(0.3)); add(t146665, Value((0.4 * num(h4_67561)))); }))))); });
for (Walk t146667(busy3_67556); t146667.next();) { Value q2_67566 = t146667.now();
if ((std::fabs(({ Value t146668 = get(q2_67566, NM(77), SITE(99263)); (num(t146668) - num(s2_67565)); })) < 190.0)) {
(void)(s2_67565 = ({ Value t146670 = get(q2_67566, NM(77), SITE(99264)); add(t146670, Value((({ Value t146669 = s2_67565; less(t146669, get(q2_67566, NM(77), SITE(99265)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1678), {what_67562, z_67563, s2_67565, Value(double(i32((num(h4_67561) * 10000.0)) | i32(0.0))), TX(194)});
}
// day6 68183
Value w10899(const Call& c) { (void)c;     Value K_67764 = c[0]; 
return Value((less(get(get(K_67764, NM(186), SITE(99435)), NM(367), SITE(99436)), Value((-3.0)), 1) && less(get(get(K_67764, NM(145), SITE(99437)), NM(128), SITE(99438)), Value(0.3), 0)));
}
// saltcamp 69815
Value w11072(const Call& c) { Globals& G = *now_; (void)c;     Value K_68847 = c[0]; Value q2_68848 = c[1]; Value T5_68849 = c[2]; 
Value P15_68850 = f128(K_68847, T5_68849, undefined);
(void)({ const Value t149854[] = {P15_68850, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_2266, undefined, t149854, uint32_t(5)); });
(void)({ const Value t149855[] = {P15_68850, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_2266, undefined, t149855, uint32_t(5)); });
(void)({ const Value t149856[] = {K_68847, q2_68848, Value(8.0), TX(348), Value(7.0), TX(7868), Value((-1.0))}; call(G.lying2_2262, undefined, t149856, uint32_t(7)); });
if (truthy(({ const Value t149857[] = {K_68847}; call(G.out5_2254, undefined, t149857, uint32_t(1)); }))) {
{
(void)({ const Value t149858[] = {K_68847, q2_68848, Value((-1.2)), made(SHAPE(4), {TX(921), Value(1.0)})}; call(G.one4_2257, undefined, t149858, uint32_t(4)); });
(void)({ const Value t149859[] = {K_68847, q2_68848, Value(3.8), made(SHAPE(235), {TX(664), Value((-1.0))}), Value(1.0)}; call(G.one4_2257, undefined, t149859, uint32_t(5)); });
}
}
if (less(get(get(K_68847, NM(186), SITE(101225)), NM(218), SITE(101226)), Value(0.3), 1)) {
(void)({ const Value t149860 = P15_68850; ({ const Value t149861[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM4_422, Value(0.5)}; invoke(t149860, NM(274), SITE(101227), t149861, uint32_t(5)); }); });
}
return undefined;
}
// elk 70346
Value w11127(const Call& c) { Globals& G = *now_; (void)c;     Value K_69148 = c[0]; Value q2_69149 = c[1]; Value T5_69150 = c[2]; 
(void)({ const Value t150609[] = {K_69148, q2_69149, TX(1878), Value((4.0 + double(i32((num(({ const Value t150610 = T5_69150; ({ const Value t150611[] = {Value(1.0)}; invoke(t150610, NM(152), SITE(101696), t150611, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1730), {TX(1877), listed({TX(7903), TX(7904)}), TX(7905), Value(1.22)})}; call(G.flock_2267, undefined, t150609, uint32_t(6)); });
return undefined;
}
// desertlions 72885
Value w11396(const Call& c) { (void)c;     Value K_70497 = c[0]; Value q2_70498 = c[1]; Value T5_70499 = c[2]; 
(void)f2714(K_70497, q2_70498, T5_70499, TX(8028), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(1758), {Value(function(w11397, "each", 1, {}, 2))}));
return undefined;
}
// function 73020
Value w11421(const Call& c) { (void)c;   const Value T5_70616 = c.fn->held_()[0];  Value o_70622 = c[0]; 
return ({ const Value t153772 = T5_70616; ({ const Value t153773[] = {o_70622}; invoke(t153772, NM(176), SITE(103504), t153773, uint32_t(1)); }); });
}
// donkeycart 73023
Value w11422(const Call& c) { Globals& G = *now_; (void)c;     Value K_70623 = c[0]; Value q2_70624 = c[1]; Value T5_70625 = c[2]; 
double v_70626 = 1.5; double far7_70627 = 110.0; double u_70628 = Jmod(num(({ double t153776 = ((num(get(K_70623, NM(148), SITE(103505))) * v_70626) / far7_70627); add(Value(t153776), ({ const Value t153774 = T5_70625; ({ const Value t153775[] = {Value(1.0)}; invoke(t153774, NM(152), SITE(103506), t153775, uint32_t(1)); }); })); })), 2.0); double dir_70629 = ((u_70628 < 1.0) ? 1.0 : (-1.0)); double a2_70630 = (((u_70628 < 1.0) ? u_70628 : (2.0 - u_70628)) * far7_70627); double X_70631 = (num(add(get(q2_70624, NM(77), SITE(103507)), Value(a2_70630))) - (far7_70627 / 2.0)); Value P15_70632 = ({ const Value t153777[] = {K_70623, Value(X_70631), get(q2_70624, NM(133), SITE(103508)), get(T5_70625, NM(254), SITE(103509)), Value(dir_70629)}; call(G.spot_2344, undefined, t153777, uint32_t(5)); }); Value wood4_70633 = ({ const Value t153778 = T5_70625; ({ const Value t153779[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t153778, NM(176), SITE(103510), t153779, uint32_t(1)); }); });
(void)({ const Value t153780 = T5_70625; ({ const Value t153781[] = {({ const Value t153782 = P15_70632; ({ const Value t153783[] = {Value(0.0)}; invoke(t153782, NM(108), SITE(103511), t153783, uint32_t(1)); }); }), ({ const Value t153784 = P15_70632; ({ const Value t153785[] = {Value(0.0)}; invoke(t153784, NM(256), SITE(103512), t153785, uint32_t(1)); }); }), Value(1.6)}; invoke(t153780, NM(330), SITE(103513), t153781, uint32_t(3)); }); });
(void)({ const Value t153786 = K_70623; ({ const Value t153787[] = {TX(8044), Value((X_70631 + (dir_70629 * 2.7))), add(get(q2_70624, NM(133), SITE(103514)), Value(0.5)), made(SHAPE(1784), {Value(dir_70629), Value((a2_70630 + 0.6)), Value((num(get(K_70623, NM(148), SITE(103515))) * 2.0))})}; invoke(t153786, NM(973), SITE(103516), t153787, uint32_t(4)); }); });
(void)({ const Value t153788 = P15_70632; ({ const Value t153789[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood4_70633, Value(Jmax(1.4, (0.08 * num(get(P15_70632, NM(250), SITE(103517))))))}; invoke(t153788, NM(261), SITE(103518), t153789, uint32_t(3)); }); });
(void)({ const Value t153790 = P15_70632; ({ const Value t153791[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood4_70633}; invoke(t153790, NM(260), SITE(103519), t153791, uint32_t(2)); }); });
(void)({ const Value t153792 = P15_70632; ({ const Value t153793[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t153794 = K_70623; ({ const Value t153795[] = {G.BLACK9_2340, Value(0.25)}; invoke(t153794, NM(248), SITE(103520), t153795, uint32_t(2)); }); }), Value(0.7)}; invoke(t153792, NM(261), SITE(103521), t153793, uint32_t(3)); }); });
if (less(({ const Value t153796 = T5_70625; ({ const Value t153797[] = {Value(2.0)}; invoke(t153796, NM(152), SITE(103522), t153797, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_70635 = 0.0;
for (; (e_70635 < 3.0); (e_70635 = (e_70635 + 1.0))) {
(void)({ const Value t153799 = P15_70632; ({ const Value t153800[] = {listed({listed({Value(((-1.4) + (e_70635 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_70635 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_70635 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_70635 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_70635 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_70635 * 0.5))), Value(1.12)})}), ({ const Value t153801 = T5_70625; ({ const Value t153802[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t153801, NM(176), SITE(103523), t153802, uint32_t(1)); }); })}; invoke(t153799, NM(260), SITE(103524), t153800, uint32_t(2)); }); });
} }
} else {
{ double e_70636 = 0.0;
for (; (e_70636 < 5.0); (e_70636 = (e_70636 + 1.0))) {
(void)({ const Value t153804 = P15_70632; ({ const Value t153805[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_70636 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_70636 * 0.08)))})})}), ({ const Value t153806 = T5_70625; ({ const Value t153807[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t153806, NM(176), SITE(103525), t153807, uint32_t(1)); }); }), Value(1.6)}; invoke(t153804, NM(261), SITE(103526), t153805, uint32_t(3)); }); });
} }
}
Value S37_70634 = ({ const Value t153808[] = {K_70623, Value((X_70631 + (dir_70629 * 0.7))), get(q2_70624, NM(133), SITE(103527)), get(T5_70625, NM(254), SITE(103528)), Value(dir_70629), ({ const Value t153809 = P15_70632; ({ const Value t153810[] = {Value(0.72)}; invoke(t153809, NM(256), SITE(103529), t153810, uint32_t(1)); }); })}; call(G.spot_2344, undefined, t153808, uint32_t(6)); });
(void)({ const Value t153811 = K_70623; ({ const Value t153812[] = {get(K_70623, NM(154), SITE(103530)), ({ const Value t153813 = S37_70634; ({ const Value t153814[] = {Value(0.0)}; invoke(t153813, NM(108), SITE(103531), t153814, uint32_t(1)); }); }), ({ const Value t153815 = S37_70634; ({ const Value t153816[] = {Value(0.0)}; invoke(t153815, NM(256), SITE(103532), t153816, uint32_t(1)); }); }), get(S37_70634, NM(250), SITE(103533)), ({ Obj* t153817 = object(5); copyInto(t153817, ({ const Value t153818 = K_70623; ({ const Value t153819[] = {get(q2_70624, NM(135), SITE(103534))}; invoke(t153818, NM(368), SITE(103535), t153819, uint32_t(1)); }); })); t153817->put(NM(139), Value(dir_70629)); t153817->put(NM(48), get(T5_70625, NM(254), SITE(103536))); t153817->put(NM(148), get(K_70623, NM(148), SITE(103537))); t153817->put(NM(138), TX(921)); Value{t153817}; })}; invoke(t153811, NM(1511), SITE(103538), t153812, uint32_t(5)); }); });
(void)({ const Value t153820 = P15_70632; ({ const Value t153821[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t153822 = T5_70625; ({ const Value t153823[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t153822, NM(176), SITE(103539), t153823, uint32_t(1)); }); }), Value(true)}; invoke(t153820, NM(246), SITE(103540), t153821, uint32_t(5)); }); });
(void)({ const Value t153824 = P15_70632; ({ const Value t153825[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t153826 = T5_70625; ({ const Value t153827[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t153826, NM(176), SITE(103541), t153827, uint32_t(1)); }); })}; invoke(t153824, NM(246), SITE(103542), t153825, uint32_t(4)); }); });
(void)({ const Value t153828 = K_70623; ({ const Value t153829[] = {TX(8044), Value((X_70631 + (dir_70629 * 2.6))), Value((num(get(q2_70624, NM(133), SITE(103543))) - 0.5)), made(SHAPE(1785), {Value(dir_70629), Value(a2_70630), Value((num(get(K_70623, NM(148), SITE(103544))) * 2.2)), made(SHAPE(1224), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t153828, NM(973), SITE(103545), t153829, uint32_t(4)); }); });
if (less(({ const Value t153830 = T5_70625; ({ const Value t153831[] = {Value(3.0)}; invoke(t153830, NM(152), SITE(103546), t153831, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t153832 = K_70623; ({ const Value t153833[] = {TX(554), Value((X_70631 - (dir_70629 * 3.0))), get(q2_70624, NM(133), SITE(103547)), made(SHAPE(425), {Value(dir_70629), Value((a2_70630 / 0.3)), TX(8045), Value((num(get(K_70623, NM(148), SITE(103548))) * 5.0))})}; invoke(t153832, NM(973), SITE(103549), t153833, uint32_t(4)); }); });
}
return undefined;
}
// nestpole 73268
Value w11453(const Call& c) { Globals& G = *now_; (void)c;     Value K_70796 = c[0]; Value q2_70797 = c[1]; Value T5_70798 = c[2]; 
Value P15_70799 = ({ const Value t154401[] = {K_70796, q2_70797, T5_70798}; call(G.straight2_2350, undefined, t154401, uint32_t(3)); }); Value wood4_70800 = ({ const Value t154402 = T5_70798; ({ const Value t154403[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t154402, NM(176), SITE(103890), t154403, uint32_t(1)); }); });
(void)({ const Value t154404 = P15_70799; ({ const Value t154405[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood4_70800, Value(Jmax(1.8, (0.18 * num(get(P15_70799, NM(250), SITE(103891))))))}; invoke(t154404, NM(261), SITE(103892), t154405, uint32_t(3)); }); });
(void)({ Value t154406 = get(T5_70798, NM(176), SITE(103893)); f2721(K_70796, P15_70799, t154406, 0.0, 4.2, 1.5, 1.3, get(q2_70797, NM(135), SITE(103894))); });
return undefined;
}
// function 73665
Value w11501(const Call& c) { (void)c;   const double x_71050 = num(c.fn->held_()[0]); const double R4_71051 = num(c.fn->held_()[1]);  Value q2_71055 = c[0]; 
return Value(less(element(q2_71055, 0.0), Value((x_71050 + (R4_71051 * 0.3))), 1));
}
// onPavement 74658
Value w11574(const Call& c) { (void)c;     Value K_71469 = c[0]; 
Value Q4_71470 = ({ const Value t156494 = global(NM(50), SITE(105337)); ({ const Value t156495[] = {K_71469}; invoke(t156494, NM(1513), SITE(105338), t156495, uint32_t(1)); }); });
(void)({ const Value t156496 = Value(function(w11576, "", 3, {K_71469}, 2)); set(Q4_71470, NM(151), t156496, SITE(105339)); t156496; });
(void)({ const Value t156497 = Value(function(w11579, "", 4, {K_71469}, 2)); set(Q4_71470, NM(973), t156497, SITE(105340)); t156497; });
if (truthy(get(K_71469, NM(668), SITE(105341)))) {
(void)({ const Value t156498 = Value(function(w11582, "", 7, {K_71469}, 2)); set(Q4_71470, NM(668), t156498, SITE(105342)); t156498; });
}
return Q4_71470;
}
// r 75261
Value w11653(const Call& c) { Globals& G = *now_; (void)c;   const Value i_71700 = c.fn->held_()[0]; Box* e_71711 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_71712 = c[0]; 
return ({ const Value t157256[] = {get(i_71700, NM(131), SITE(105770)), n3_71712, e_71711->v}; call(G.hash_228, undefined, t157256, uint32_t(3)); });
}
// palm4 75482
Value w11687(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71877 = c[0]; 
double bend3_71878 = ((num(({ const Value t157531[] = {s2_71877, Value(1.0)}; call(G.hash_228, undefined, t157531, uint32_t(2)); })) - 0.5) * 0.5); Value m3_71879 = Value(array()); double n3_71881 = 7.0; Value bark2_71882 = Value(array());
{ double i_71886 = 0.0;
for (; (i_71886 <= n3_71881); (i_71886 = (i_71886 + 1.0))) {
(void)({ const Value t157533 = bark2_71882; ({ const Value t157534[] = {listed({Value(({ double t157535 = f11688((i_71886 / n3_71881), bend3_71878); (t157535 - (truthy(i_71886) ? 0.011 : 0.02)); })), Value(((i_71886 / n3_71881) * 0.8))})}; invoke(t157533, NM(2), SITE(105941), t157534, uint32_t(1)); }); });
} }
{ double i_71887 = n3_71881;
for (; (i_71887 >= 0.0); (i_71887 = (i_71887 - 1.0))) {
(void)({ const Value t157537 = bark2_71882; ({ const Value t157538[] = {listed({Value(({ double t157539 = f11688((i_71887 / n3_71881), bend3_71878); (t157539 + (truthy(i_71887) ? 0.011 : 0.02)); })), Value(((i_71887 / n3_71881) * 0.8))})}; invoke(t157537, NM(2), SITE(105942), t157538, uint32_t(1)); }); });
} }
(void)({ const Value t157540 = m3_71879; ({ const Value t157541[] = {bark2_71882}; invoke(t157540, NM(2), SITE(105943), t157541, uint32_t(1)); }); });
double k_71883 = (9.0 + double(i32((num(({ const Value t157542[] = {s2_71877, Value(2.0)}; call(G.hash_228, undefined, t157542, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_71888 = 0.0;
for (; (i_71888 < k_71883); (i_71888 = (i_71888 + 1.0))) {
{
double u_71889 = (i_71888 / (k_71883 - 1.0)); Value a2_71890 = ({ Value t157546 = ({ const Value t157544[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_71889)}; call(G.mix3_225, undefined, t157544, uint32_t(3)); }); add(t157546, Value((0.14 * (num(({ const Value t157545[] = {s2_71877, Value(i_71888), Value(3.0)}; call(G.hash_228, undefined, t157545, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t157547 = m3_71879; ({ const Value t157548[] = {({ const Value t157549[] = {Value(f11688(1.0, bend3_71878)), Value(0.8), a2_71890, Value((0.27 + (0.06 * num(({ const Value t157550[] = {s2_71877, Value(i_71888), Value(4.0)}; call(G.hash_228, undefined, t157550, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_71890)))))), Value(0.035)}; call(G.frond_2442, undefined, t157549, uint32_t(6)); })}; invoke(t157547, NM(2), SITE(105944), t157548, uint32_t(1)); }); });
}
} }
{ double e_71891 = 0.0;
for (; (e_71891 < 3.0); (e_71891 = (e_71891 + 1.0))) {
(void)({ const Value t157552 = m3_71879; ({ const Value t157553[] = {({ const Value t157554[] = {add(s2_71877, Value(e_71891)), Value(({ double t157555 = f11688(1.0, bend3_71878); (t157555 + ((e_71891 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_2441, undefined, t157554, uint32_t(6)); })}; invoke(t157552, NM(2), SITE(105945), t157553, uint32_t(1)); }); });
} }
Value g_71884 = ({ const Value t157556[] = {m3_71879}; call(G.many3_2437, undefined, t157556, uint32_t(1)); });
(void)({ const Value t157557 = bark2_71882; set(g_71884, NM(224), t157557, SITE(105946)); t157557; });
(void)({ const double t157558 = 14.0; set(g_71884, NM(1446), Value(t157558), SITE(105947)); t157558; });
(void)({ const Value t157559 = listed({listed({Value(((bend3_71878 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f11688(1.0, bend3_71878) - 0.02)), Value(0.72)}), listed({Value((f11688(1.0, bend3_71878) - 0.24)), Value(0.68)}), listed({Value((f11688(1.0, bend3_71878) - 0.2)), Value(0.86)}), listed({Value(f11688(1.0, bend3_71878)), Value(1.0)}), listed({Value((f11688(1.0, bend3_71878) + 0.2)), Value(0.88)}), listed({Value((f11688(1.0, bend3_71878) + 0.25)), Value(0.7)}), listed({Value((f11688(1.0, bend3_71878) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_71884, NM(352), t157559, SITE(105948)); t157559; });
return g_71884;
}
// stilts 76508
Value w11747(const Call& c) { Globals& G = *now_; (void)c;     Value K_72201 = c[0]; Value i_72202 = c[1]; Value T5_72203 = c[2]; 
const Value t158241 = T5_72203; needObject(t158241); Value r_72204 = get(t158241, NM(152), SITE(106310)); Value P15_72205 = ({ const Value t158242[] = {K_72201, get(T5_72203, NM(108), SITE(106311)), add(get(T5_72203, NM(8), SITE(106312)), Value(1.0)), get(T5_72203, NM(250), SITE(106313)), get(T5_72203, NM(48), SITE(106314))}; call(G.pen5_2427, undefined, t158242, uint32_t(5)); }); double n3_72206 = (2.0 + double(i32((num(({ const Value t158243[] = {Value(1.0)}; call(r_72204, undefined, t158243, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t158244 = 0.9; set(get(K_72201, NM(154), SITE(106315)), NM(177), Value(t158244), SITE(106316)); t158244; });
double a2_72207 = ((-n3_72206) * 6.0);
(void)({ const Value t158245[] = {K_72201, P15_72205, Value((a2_72207 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t158246[] = {Value(3.0)}; call(r_72204, undefined, t158246, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_72202, NM(131), SITE(106317)))) & i32(3.0)))), ({ const Value t158247 = T5_72203; ({ const Value t158248[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t158247, NM(255), SITE(106318), t158248, uint32_t(1)); }); })}; call(G.plant4_2476, undefined, t158245, uint32_t(6)); });
{ double j_72210 = 0.0;
for (; (j_72210 < n3_72206); (j_72210 = (j_72210 + 1.0))) {
{
double w_72211 = (6.0 + (2.4 * num(({ const Value t158250[] = {Value((10.0 + j_72210))}; call(r_72204, undefined, t158250, uint32_t(1)); }))));
(void)({ double t158252 = a2_72207; double t158253 = (1.8 + (0.7 * num(({ const Value t158251[] = {Value((14.0 + j_72210))}; call(r_72204, undefined, t158251, uint32_t(1)); })))); double t158254 = (30.0 + (j_72210 * 20.0)); f2870(K_72201, P15_72205, t158252, w_72211, t158253, r_72204, t158254, get(T5_72203, NM(255), SITE(106319)), undefined); });
if ((j_72210 == 1.0)) {
(void)({ const Value t158255[] = {K_72201, P15_72205, Value(((a2_72207 + w_72211) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t158256[] = {Value(4.0)}; call(r_72204, undefined, t158256, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_72202, NM(131), SITE(106320)))) & i32(1.0)))), ({ const Value t158257 = T5_72203; ({ const Value t158258[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t158257, NM(255), SITE(106321), t158258, uint32_t(1)); }); })}; call(G.plant4_2476, undefined, t158255, uint32_t(6)); });
}
(void)(a2_72207 = ({ double t158260 = a2_72207; (t158260 + ((w_72211 + 3.0) + (3.0 * num(({ const Value t158259[] = {Value((18.0 + j_72210))}; call(r_72204, undefined, t158259, uint32_t(1)); }))))); }));
}
} }
if (less(get(T5_72203, NM(250), SITE(106322)), Value(2.4), 1)) {
{
{ double e_72212 = 0.0;
for (; (e_72212 < 3.0); (e_72212 = (e_72212 + 1.0))) {
(void)({ const Value t158262 = P15_72205; ({ const Value t158263[] = {listed({listed({Value(((((-n3_72206) * 6.0) + 1.0) + (e_72212 * 0.9))), Value(0.0)}), listed({Value(((((-n3_72206) * 6.0) + 0.5) + (e_72212 * 0.9))), Value(0.5), Value(((((-n3_72206) * 6.0) + 1.1) + (e_72212 * 0.9))), Value(0.9)}), listed({Value(((((-n3_72206) * 6.0) + 1.5) + (e_72212 * 0.9))), Value(0.9)}), listed({Value(((((-n3_72206) * 6.0) + 2.0) + (e_72212 * 0.9))), Value(0.5), Value(((((-n3_72206) * 6.0) + 1.5) + (e_72212 * 0.9))), Value(0.0)})}), ({ const Value t158264 = T5_72203; ({ const Value t158265[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t158264, NM(255), SITE(106323), t158265, uint32_t(1)); }); })}; invoke(t158262, NM(501), SITE(106324), t158263, uint32_t(2)); }); });
} }
(void)({ const Value t158266[] = {K_72201, P15_72205, Value(a2_72207), Value((a2_72207 + 5.0)), Value(1.9), get(i_72202, NM(131), SITE(106325)), get(T5_72203, NM(255), SITE(106326))}; call(G.washing_2477, undefined, t158266, uint32_t(7)); });
if (less(get(get(K_72201, NM(145), SITE(106327)), NM(128), SITE(106328)), Value(0.4), 0)) {
(void)({ const Value t158267[] = {K_72201, Value(((num(get(i_72202, NM(77), SITE(106329))) - (n3_72206 * 6.0)) - 1.5)), Value((num(get(i_72202, NM(133), SITE(106330))) - 1.0)), Value(Jmod(num(get(i_72202, NM(131), SITE(106331))), 91.0)), made(SHAPE(4), {TX(666), Value(1.0)})}; call(G.farmer_2475, undefined, t158267, uint32_t(5)); });
}
}
}
if (less(get(get(K_72201, NM(186), SITE(106332)), NM(218), SITE(106333)), Value(0.01), 1)) {
(void)({ const Value t158268[] = {K_72201, P15_72205, listed({listed({Value((((-n3_72206) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_72207 - 6.0)), Value(2.6)})}), G.KEROSENE_2468, Value(1.0), Value(2.4)}; call(G.lampRow_2482, undefined, t158268, uint32_t(6)); });
}
const Value t158269 = K_72201; needObject(t158269); Value c2_72208 = get(t158269, NM(154), SITE(106334)); Value time_72209 = get(t158269, NM(148), SITE(106335));
if (less(({ const Value t158270[] = {Value(6.0)}; call(r_72204, undefined, t158270, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_72213 = 0.0;
for (; (e_72213 < 5.0); (e_72213 = (e_72213 + 1.0))) {
{
Value u_72214 = f60(time_72209, 0.07, e_72213, Value(5.0), undefined);
(void)({ const Value t158276 = ({ const Value t158272 = K_72201; ({ const Value t158273[] = {({ const Value t158274 = K_72201; ({ const Value t158275[] = {get(get(K_72201, NM(186), SITE(106336)), NM(289), SITE(106337)), get(get(K_72201, NM(186), SITE(106338)), NM(48), SITE(106339)), Value(0.3)}; invoke(t158274, NM(249), SITE(106340), t158275, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_72214))))}; invoke(t158272, NM(248), SITE(106341), t158273, uint32_t(2)); }); }); set(c2_72208, NM(25), t158276, SITE(106342)); t158276; });
(void)({ const Value t158277 = c2_72208; invoke(t158277, NM(174), SITE(106343), nullptr, uint32_t(0)); });
(void)({ const Value t158278 = c2_72208; ({ const Value t158279[] = {({ const Value t158280 = P15_72205; ({ const Value t158281[] = {Value(((((-n3_72206) * 6.0) + 5.0) + (num(u_72214) * 5.0)))}; invoke(t158280, NM(108), SITE(106344), t158281, uint32_t(1)); }); }), ({ const Value t158282 = P15_72205; ({ const Value t158283[] = {Value((5.6 + (num(u_72214) * 7.0)))}; invoke(t158282, NM(256), SITE(106345), t158283, uint32_t(1)); }); }), Value(({ double t158284 = (0.4 + (num(u_72214) * 1.7)); (t158284 * num(get(T5_72203, NM(250), SITE(106346)))); })), Value(0.0), Value(G.TAU40_2416)}; invoke(t158278, NM(190), SITE(106347), t158279, uint32_t(5)); }); });
(void)({ const Value t158285 = c2_72208; invoke(t158285, NM(176), SITE(106348), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 77246
Value w11800(const Call& c) { (void)c;   const Value K_72729 = c.fn->held_()[0]; const Value q2_72730 = c.fn->held_()[1];  Value X_72738 = c[0]; 
return ({ const Value t159997 = get(K_72729, NM(78), SITE(107467)); ({ const Value t159998[] = {X_72738, get(q2_72730, NM(133), SITE(107468))}; invoke(t159997, NM(53), SITE(107469), t159998, uint32_t(2)); }); });
}
// at15 79214
Value f11919(double a2_73637, Value z_73638, Value K_73611, Value X_73619, Value H6_73622) { 
return listed({({ const Value t162566 = K_73611; ({ const Value t162567[] = {add(X_73619, Value(a2_73637)), z_73638}; invoke(t162566, NM(311), SITE(109095), t162567, uint32_t(2)); }); }), add(({ const Value t162568 = K_73611; ({ const Value t162569[] = {H6_73622, z_73638}; invoke(t162568, NM(312), SITE(109096), t162569, uint32_t(2)); }); }), Value(1.0))});
}
// oxcart 79535
Value w11940(const Call& c) { Globals& G = *now_; (void)c;     Value K_73845 = c[0]; Value q2_73846 = c[1]; Value T5_73847 = c[2]; 
double dir_73848 = (less(({ const Value t163155 = T5_73847; ({ const Value t163156[] = {Value(1.0)}; invoke(t163155, NM(152), SITE(109448), t163156, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_73849 = (Jmod((Jmod(({ double t163159 = (num(get(K_73845, NM(148), SITE(109449))) * 1.0); (t163159 + (num(({ const Value t163157 = T5_73847; ({ const Value t163158[] = {Value(2.0)}; invoke(t163157, NM(152), SITE(109450), t163158, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_73850 = add(get(q2_73846, NM(77), SITE(109451)), Value((dir_73848 * u_73849))); const Value t163161 = listOf(({ const Value t163160[] = {K_73845, X_73850, get(q2_73846, NM(133), SITE(109452))}; call(G.foot4_2473, undefined, t163160, uint32_t(3)); })); Value x_73851 = element(t163161, 0.0); Value y_73852 = element(t163161, 1.0); Value m3_73853 = element(t163161, 2.0); Value P15_73854 = ({ const Value t163162[] = {K_73845, x_73851, y_73852, m3_73853, get(T5_73847, NM(254), SITE(109453)), Value(dir_73848)}; call(G.pen5_2427, undefined, t163162, uint32_t(6)); }); Value f3_73855 = get(T5_73847, NM(176), SITE(109454)); Value a2_73856 = get(get(K_73845, NM(154), SITE(109455)), NM(45), SITE(109456)); bool hay_73857 = less(({ const Value t163163 = T5_73847; ({ const Value t163164[] = {Value(3.0)}; invoke(t163163, NM(152), SITE(109457), t163164, uint32_t(1)); }); }), Value(0.55), 0); const Value t163165 = K_73845; needObject(t163165); Value c2_73858 = get(t163165, NM(154), SITE(109458));
(void)({ const double t163167 = (num(a2_73856) * num(({ const Value t163166[] = {Value(std::fabs(u_73849)), Value(36.0), Value(31.0)}; call(G.ease_227, undefined, t163166, uint32_t(3)); }))); set(c2_73858, NM(45), Value(t163167), SITE(109459)); t163167; });
for (Walk t163168(listed({Value(1.0), Value(0.0)})); t163168.next();) { Value e_73860 = t163168.now();
(void)({ const Value t163169 = K_73845; ({ const Value t163170[] = {TX(8175), add(X_73850, Value((dir_73848 * (2.7 + (num(e_73860) * 0.25))))), ({ Value t163171 = get(q2_73846, NM(133), SITE(109460)); add(t163171, Value((num(e_73860) * 0.9))); }), made(SHAPE(1825), {Value(dir_73848), add(Value((u_73849 * 1.5)), e_73860), (truthy(e_73860) ? TX(7528) : TX(8176)), add(Value((num(get(K_73845, NM(148), SITE(109461))) * 1.2)), e_73860), TX(8177)})}; invoke(t163169, NM(973), SITE(109462), t163170, uint32_t(4)); }); });
}
(void)({ const Value t163172 = P15_73854; ({ const Value t163173[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t163174[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_73855, undefined, t163174, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_73853))))}; invoke(t163172, NM(261), SITE(109463), t163173, uint32_t(3)); }); });
(void)({ const Value t163175 = P15_73854; ({ const Value t163176[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t163177[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_73855, undefined, t163177, uint32_t(1)); })}; invoke(t163175, NM(107), SITE(109464), t163176, uint32_t(5)); }); });
if (hay_73857) {
(void)({ const Value t163178 = P15_73854; ({ const Value t163179[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t163180[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_73855, undefined, t163180, uint32_t(1)); })}; invoke(t163178, NM(501), SITE(109465), t163179, uint32_t(2)); }); });
} else {
{
(void)({ const Value t163181 = P15_73854; ({ const Value t163182[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t163183[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_73855, undefined, t163183, uint32_t(1)); }), Value(1.2)}; invoke(t163181, NM(261), SITE(109466), t163182, uint32_t(3)); }); });
{ double e_73861 = 0.0;
for (; (e_73861 < 2.0); (e_73861 = (e_73861 + 1.0))) {
{
(void)({ const Value t163185 = P15_73854; ({ const Value t163186[] = {listed({listed({Value(((-1.6) + (e_73861 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_73861 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_73861 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_73861 * 0.8))), Value(1.0)})}), ({ const Value t163187[] = {({ Value t163188 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t163188, e_73861); })}; call(f3_73855, undefined, t163187, uint32_t(1)); })}; invoke(t163185, NM(260), SITE(109467), t163186, uint32_t(2)); }); });
(void)({ const Value t163189 = P15_73854; ({ const Value t163190[] = {Value(((-1.37) + (e_73861 * 0.8))), Value(1.9), Value(0.13), ({ const Value t163191[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_73855, undefined, t163191, uint32_t(1)); })}; invoke(t163189, NM(246), SITE(109468), t163190, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t163192 = P15_73854; ({ const Value t163193[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t163194[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_73855, undefined, t163194, uint32_t(1)); })}; invoke(t163192, NM(260), SITE(109469), t163193, uint32_t(2)); }); });
(void)({ const Value t163195 = P15_73854; ({ const Value t163196[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t163197[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_73855, undefined, t163197, uint32_t(1)); })}; invoke(t163195, NM(246), SITE(109470), t163196, uint32_t(4)); }); });
(void)({ const Value t163198[] = {K_73845, ({ const Value t163199 = P15_73854; ({ const Value t163200[] = {Value(1.1)}; invoke(t163199, NM(108), SITE(109471), t163200, uint32_t(1)); }); }), y_73852, m3_73853, Value(1.94), Value(0.25)}; call(G.cone4_2472, undefined, t163198, uint32_t(6)); });
double R4_73859 = 0.74;
(void)({ const Value t163201 = P15_73854; ({ const Value t163202[] = {Value((-0.5)), Value(R4_73859), Value(R4_73859), null, Value(true)}; invoke(t163201, NM(246), SITE(109472), t163202, uint32_t(5)); }); });
(void)({ const Value t163203 = P15_73854; ({ const Value t163204[] = {Value((-0.5)), Value(R4_73859), Value((R4_73859 - 0.1)), null, Value(true)}; invoke(t163203, NM(246), SITE(109473), t163204, uint32_t(5)); }); });
(void)({ const Value t163205 = P15_73854; ({ const Value t163206[] = {Value((-0.5)), Value(R4_73859), Value(0.13), ({ const Value t163207[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_73855, undefined, t163207, uint32_t(1)); })}; invoke(t163205, NM(246), SITE(109474), t163206, uint32_t(4)); }); });
(void)({ const Value t163208 = P15_73854; ({ const Value t163209[] = {({ const Value t163210 = global(NM(169), SITE(109475)); ({ const Value t163211[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w11941, "", 2, {Value(u_73849), Value(R4_73859)}, 2))}; invoke(t163210, NM(125), SITE(109476), t163211, uint32_t(2)); }); }), ({ const Value t163212[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_73855, undefined, t163212, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_73853))))}; invoke(t163208, NM(261), SITE(109477), t163209, uint32_t(3)); }); });
(void)({ const Value t163213 = a2_73856; set(c2_73858, NM(45), t163213, SITE(109478)); t163213; });
return undefined;
}
// dhowyard 80759
Value w12032(const Call& c) { Globals& G = *now_; (void)c;     Value K_74486 = c[0]; Value i_74487 = c[1]; Value T5_74488 = c[2]; 
Value P15_74489 = ({ const Value t164924[] = {K_74486, T5_74488, ({ const Value t164925[] = {T5_74488}; call(G.flip_2543, undefined, t164925, uint32_t(1)); }), Value(2.0)}; call(G.P02_2540, undefined, t164924, uint32_t(4)); }); Value wood4_74490 = ({ const Value t164926 = T5_74488; ({ const Value t164927[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t164926, NM(255), SITE(110470), t164927, uint32_t(1)); }); }); Value rib_74491 = ({ const Value t164928 = T5_74488; ({ const Value t164929[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t164928, NM(255), SITE(110471), t164929, uint32_t(1)); }); });
(void)({ const Value t164930 = P15_74489; ({ const Value t164931[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood4_74490}; invoke(t164930, NM(501), SITE(110472), t164931, uint32_t(2)); }); });
(void)({ const Value t164932 = P15_74489; ({ const Value t164933[] = {({ const Value t164934 = global(NM(169), SITE(110473)); ({ const Value t164935[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12033, "", 2, {}, 2))}; invoke(t164934, NM(125), SITE(110474), t164935, uint32_t(2)); }); }), rib_74491, Value(Jmax(1.2, (0.2 * num(get(T5_74488, NM(250), SITE(110475))))))}; invoke(t164932, NM(261), SITE(110476), t164933, uint32_t(3)); }); });
(void)({ const Value t164936 = P15_74489; ({ const Value t164937[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t164938[] = {K_74486, Value(0.24)}; call(G.shade6_2542, undefined, t164938, uint32_t(2)); }), Value(0.8)}; invoke(t164936, NM(261), SITE(110477), t164937, uint32_t(3)); }); });
(void)({ const Value t164939 = P15_74489; ({ const Value t164940[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t164941 = T5_74488; ({ const Value t164942[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t164941, NM(255), SITE(110478), t164942, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T5_74488, NM(250), SITE(110479))))))}; invoke(t164939, NM(261), SITE(110480), t164940, uint32_t(3)); }); });
(void)({ const Value t164943[] = {K_74486, ({ const Value t164944[] = {K_74486, get(i_74487, NM(131), SITE(110481))}; call(G.day10_2333, undefined, t164944, uint32_t(2)); }), Value(function(w12034, "", 0, {K_74486, i_74487}, 2))}; call(G.show_2335, undefined, t164943, uint32_t(3)); });
(void)({ Value t164945 = add(get(i_74487, NM(77), SITE(110482)), Value(17.0)); Value t164946 = add(get(i_74487, NM(133), SITE(110483)), Value(1.0)); f2711(K_74486, TX(2090), t164945, t164946, Value(11.0), Value(2.0), get(T5_74488, NM(255), SITE(110484)), undefined, undefined); });
(void)({ double t164947 = (num(get(i_74487, NM(77), SITE(110485))) - 15.0); Value t164948 = add(get(i_74487, NM(133), SITE(110486)), Value(1.0)); f2711(K_74486, TX(2090), Value(t164947), t164948, Value(9.0), Value(4.0), get(T5_74488, NM(255), SITE(110487)), undefined, undefined); });
(void)({ const Value t164949 = P15_74489; ({ const Value t164950[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_74491, Value(Jmax(1.4, (0.3 * num(get(T5_74488, NM(250), SITE(110488))))))}; invoke(t164949, NM(261), SITE(110489), t164950, uint32_t(3)); }); });
return undefined;
}
// seafort 80830
Value w12038(const Call& c) { Globals& G = *now_; (void)c;     Value K_74531 = c[0]; Value i_74532 = c[1]; Value T5_74533 = c[2]; 
Value P15_74534 = ({ const Value t165099[] = {K_74531, i_74532, T5_74533}; call(G.PT2_2541, undefined, t165099, uint32_t(3)); }); Value st4_74535 = ({ const Value t165100 = T5_74533; ({ const Value t165101[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t165100, NM(255), SITE(110581), t165101, uint32_t(1)); }); }); Value dk_74536 = ({ const Value t165102 = T5_74533; ({ const Value t165103[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t165102, NM(255), SITE(110582), t165103, uint32_t(1)); }); });
(void)({ const Value t165104 = P15_74534; ({ const Value t165105[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st4_74535}; invoke(t165104, NM(107), SITE(110583), t165105, uint32_t(5)); }); });

(void)f12039((-26.0), Value(26.0), Value(9.0), st4_74535, P15_74534);
for (Walk t165106(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t165106.next();) { const Value t165107 = listOf(t165106.now()); Value a2_74543 = element(t165107, 0.0); Value w_74544 = element(t165107, 1.0); Value h4_74545 = element(t165107, 2.0);
{
(void)({ const Value t165108 = P15_74534; ({ const Value t165109[] = {listed({listed({Value(((num(a2_74543) - num(w_74544)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_74543) - num(w_74544))), h4_74545}), listed({add(a2_74543, w_74544), h4_74545}), listed({add(add(a2_74543, w_74544), Value(0.5)), Value((-1.4))})}), dk_74536}; invoke(t165108, NM(260), SITE(110584), t165109, uint32_t(2)); }); });
(void)({ double t165110 = (num(a2_74543) - num(w_74544)); f12039(t165110, add(a2_74543, w_74544), h4_74545, dk_74536, P15_74534); });
(void)({ const Value t165111 = P15_74534; ({ const Value t165112[] = {Value((num(a2_74543) - 0.3)), Value((num(h4_74545) * 0.6)), Value(0.6), Value(1.4), ({ const Value t165113[] = {K_74531, Value(0.5)}; call(G.shade6_2542, undefined, t165113, uint32_t(2)); })}; invoke(t165111, NM(107), SITE(110585), t165112, uint32_t(5)); }); });
}
}
(void)({ const Value t165114 = P15_74534; ({ const Value t165115[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t165116 = T5_74533; ({ const Value t165117[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t165116, NM(255), SITE(110586), t165117, uint32_t(1)); }); })}; invoke(t165114, NM(501), SITE(110587), t165115, uint32_t(2)); }); });
(void)({ const Value t165118 = P15_74534; ({ const Value t165119[] = {({ const Value t165120[] = {get(i_74532, NM(131), SITE(110588)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_2441, undefined, t165120, uint32_t(7)); }), ({ const Value t165121 = T5_74533; ({ const Value t165122[] = {listed({Value(102.0), Value(119.0), Value(76.0)})}; invoke(t165121, NM(255), SITE(110589), t165122, uint32_t(1)); }); }), Value(false)}; invoke(t165118, NM(260), SITE(110590), t165119, uint32_t(3)); }); });
if (less(get(get(K_74531, NM(186), SITE(110591)), NM(218), SITE(110592)), Value(0.01), 1)) {
(void)({ const Value t165123[] = {K_74531, P15_74534, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_2539, Value(1.0), Value(3.4)}; call(G.lampRow_2482, undefined, t165123, uint32_t(6)); });
}
for (Walk t165124(listed({Value((-17.0)), Value(12.0)})); t165124.next();) { Value a2_74546 = t165124.now();
(void)({ Value t165127 = add(get(i_74532, NM(77), SITE(110593)), a2_74546); double t165128 = (num(get(i_74532, NM(133), SITE(110594))) - 0.3); double t165129 = double(i32(num(a2_74546)) & i32(7.0)); Value t165130 = get(T5_74533, NM(255), SITE(110595)); Value t165131 = ({ 0.0; undefined; }); f2711(K_74531, TX(2090), t165127, Value(t165128), Value(9.0), Value(t165129), t165130, t165131, ({ const Value t165125 = P15_74534; ({ const Value t165126[] = {Value(0.0)}; invoke(t165125, NM(256), SITE(110596), t165126, uint32_t(1)); }); })); });
}
return undefined;
}
// function 80864
Value w12043(const Call& c) { (void)c;     Value a2_74560 = c[0]; 
return listed({a2_74560, Value(4.0)});
}
// strawhat 80975
Value w12053(const Call& c) { (void)c;     Value K_74623 = c[0]; Value P15_74624 = c[1]; Value x_74625 = c[2]; Value y_74626 = c[3]; 

(void)({ const Value t165436 = P15_74624; ({ const Value t165437[] = {listed({listed({Value((num(x_74625) - 0.3)), y_74626}), listed({Value((num(x_74625) - 0.06)), add(y_74626, Value(0.26))}), listed({x_74625, add(y_74626, Value(0.4))}), listed({add(x_74625, Value(0.06)), add(y_74626, Value(0.26))}), listed({add(x_74625, Value(0.3)), y_74626})}), f12054(listed({Value(206.0), Value(176.0), Value(114.0)}), K_74623)}; invoke(t165436, NM(260), SITE(110781), t165437, uint32_t(2)); }); });
(void)({ const Value t165438 = P15_74624; ({ const Value t165439[] = {x_74625, add(y_74626, Value(0.42)), Value(0.05), f12054(listed({Value(150.0), Value(116.0), Value(72.0)}), K_74623), Value(false)}; invoke(t165438, NM(246), SITE(110782), t165439, uint32_t(5)); }); });
return undefined;
}
// blanketriders 81186
Value w12078(const Call& c) { Globals& G = *now_; (void)c;     Value K_74785 = c[0]; Value q2_74786 = c[1]; Value T5_74787 = c[2]; 
double n3_74788 = (1.0 + double(i32((num(({ const Value t165851 = T5_74787; ({ const Value t165852[] = {Value(1.0)}; invoke(t165851, NM(152), SITE(111094), t165852, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_74789 = (less(({ const Value t165853 = T5_74787; ({ const Value t165854[] = {Value(2.0)}; invoke(t165853, NM(152), SITE(111095), t165854, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_74790 = less(({ const Value t165855 = T5_74787; ({ const Value t165856[] = {Value(4.0)}; invoke(t165855, NM(152), SITE(111096), t165856, uint32_t(1)); }); }), Value(0.7), 0); const Value t165858 = listOf((run9_74790 ? ({ const Value t165857[] = {K_74785, T5_74787, Value(1.7), Value(36.0)}; call(G.pace2_2568, undefined, t165857, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_74791 = element(t165858, 0.0); Value a2_74792 = element(t165858, 1.0); Value f3_74793 = get(T5_74787, NM(176), SITE(111097));
(void)({ const Value t165859[] = {K_74785, a2_74792, Value(function(w12079, "", 0, {Value(n3_74788), q2_74786, Value(dir_74789), u_74791, K_74785, T5_74787, Value(run9_74790), f3_74793}, 2))}; call(G.faded_2569, undefined, t165859, uint32_t(3)); });
return undefined;
}
// function 82915
Value w12211(const Call& c) { (void)c;   const double x_75191 = num(c.fn->held_()[0]);  Value __75192 = c[0]; Value k_75193 = c[1]; 
return listed({listed({Value((x_75191 + 0.1)), Value((4.0 + (num(k_75193) * 0.5)))}), listed({Value((x_75191 + 2.1)), Value((4.0 + (num(k_75193) * 0.5)))})});
}
// cars4 83935
Value w12283(const Call& c) { Globals& G = *now_; (void)c;     Value K_75404 = c[0]; Value i_75405 = c[1]; Value z_75406 = c[2]; Value l_75407 = c[3]; 
for (Walk t167064(l_75407); t167064.next();) { const Value t167065 = listOf(t167064.now()); Value x_75408 = element(t167065, 0.0); Value k_75409 = element(t167065, 1.0); Value col_75410 = element(t167065, 2.0); Value dir_75411 = element(t167065, 3.0);
(void)({ const Value t167066[] = {K_75404, made(SHAPE(460), {k_75409, add(get(i_75405, NM(77), SITE(111734)), x_75408), ({ const Value t167067 = dir_75411; truthy(t167067) ? t167067 : Value(1.0); }), Value(0.0), Value(5.0), col_75410, Value(0.0), Value(1.0), Value(true)}), z_75406, Value(function(w12284, "", 1, {z_75406, K_75404}, 2))}; call(G.park_2675, undefined, t167066, uint32_t(4)); });
}
return undefined;
}
// airboat 85741
Value w12432(const Call& c) { Globals& G = *now_; (void)c;     Value K_76481 = c[0]; Value q2_76482 = c[1]; Value T5_76483 = c[2]; 
const Value t170276 = listOf(({ const Value t170272[] = {({ Value t170275 = get(K_76481, NM(148), SITE(113643)); add(t170275, Value((num(({ const Value t170273 = T5_76483; ({ const Value t170274[] = {Value(2.0)}; invoke(t170273, NM(152), SITE(113644), t170274, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_2225, undefined, t170272, uint32_t(4)); })); Value u_76484 = element(t170276, 0.0); Value off3_76485 = element(t170276, 1.0); Value h4_76486 = element(t170276, 2.0); Value z_76487 = add(get(q2_76482, NM(133), SITE(113645)), off3_76485); Value X_76488 = add(get(q2_76482, NM(77), SITE(113646)), u_76484); double m3_76489 = ({ Value t170277 = get(K_76481, NM(196), SITE(113647)); (num(t170277) / num(add(z_76487, get(K_76481, NM(300), SITE(113648))))); }); Value x_76490 = ({ const Value t170278 = K_76481; ({ const Value t170279[] = {X_76488, z_76487}; invoke(t170278, NM(311), SITE(113649), t170279, uint32_t(2)); }); });
if ((less(x_76490, Value((num(get(get(K_76481, NM(107), SITE(113650)), NM(7), SITE(113651))) - 60.0)), 0) || less(x_76490, add(get(K_76481, NM(315), SITE(113652)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t170280 = 0.9; set(get(K_76481, NM(154), SITE(113653)), NM(177), Value(t170280), SITE(113654)); t170280; });
(void)({ Value t170287 = ({ const Value t170281[] = {K_76481, x_76490, ({ const Value t170282 = K_76481; ({ const Value t170283[] = {({ const Value t170284 = get(K_76481, NM(78), SITE(113655)); ({ const Value t170285[] = {X_76488, z_76487}; invoke(t170284, NM(53), SITE(113656), t170285, uint32_t(2)); }); }), z_76487}; invoke(t170282, NM(312), SITE(113657), t170283, uint32_t(2)); }); }), Value(m3_76489), get(T5_76483, NM(254), SITE(113658)), ({ const Value t170286[] = {h4_76486, Value(0.4)}; call(G.broad_2227, undefined, t170286, uint32_t(2)); })}; call(G.pen5_2427, undefined, t170281, uint32_t(6)); }); Value t170288 = Value(function(w12433, "", 1, {T5_76483}, 2)); f3019(K_76481, t170287, t170288, get(q2_76482, NM(135), SITE(113659)), u_76484, true); });
(void)({ const double t170289 = 1.0; set(get(K_76481, NM(154), SITE(113660)), NM(45), Value(t170289), SITE(113661)); t170289; });
return undefined;
}
// season2 86322
Value w12476(const Call& c) { Globals& G = *now_; (void)c;     Value K_76712 = c[0]; 
Value d_76713 = ({ const Value t170965[] = {K_76712}; call(G.doyOf2_2738, undefined, t170965, uint32_t(1)); });
return Value(({ double t170968 = (1.0 - num(({ const Value t170966[] = {d_76713, Value(95.0), Value(112.0)}; call(G.ease_227, undefined, t170966, uint32_t(3)); }))); Jmax(t170968, num(({ const Value t170967[] = {d_76713, Value(285.0), Value(300.0)}; call(G.ease_227, undefined, t170967, uint32_t(3)); }))); }));
}
// brickfort 87397
Value w12542(const Call& c) { Globals& G = *now_; (void)c;     Value K_77147 = c[0]; Value i_77148 = c[1]; Value T5_77149 = c[2]; 
Value P15_77150 = ({ const Value t172166[] = {K_77147, T5_77149}; call(G.P04_2735, undefined, t172166, uint32_t(2)); }); const Value t172167 = T5_77149; needObject(t172167); Value mat5_77151 = get(t172167, NM(255), SITE(114752)); Value br_77152 = ({ const Value t172168[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_77151, undefined, t172168, uint32_t(1)); }); Value dk_77153 = ({ const Value t172169[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_77151, undefined, t172169, uint32_t(1)); }); Value g_77154 = ({ const Value t172170[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_77151, undefined, t172170, uint32_t(1)); });
(void)({ const Value t172171 = P15_77150; ({ const Value t172172[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_77152}; invoke(t172171, NM(260), SITE(114753), t172172, uint32_t(2)); }); });
(void)({ const Value t172173 = P15_77150; ({ const Value t172174[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_77154}; invoke(t172173, NM(260), SITE(114754), t172174, uint32_t(2)); }); });
{ double e_77156 = 0.0;
for (; (e_77156 < 13.0); (e_77156 = (e_77156 + 1.0))) {
{
double x_77157 = ((-39.0) + (e_77156 * 6.5));
if ((e_77156 == 6.0)) {
continue;
}
(void)({ const Value t172176 = P15_77150; ({ const Value t172177[] = {listed({listed({Value((x_77157 - 1.9)), Value(0.4)}), listed({Value((x_77157 - 1.9)), Value(3.0)}), listed({Value(x_77157), Value(5.4), Value((x_77157 + 1.9)), Value(3.0)}), listed({Value((x_77157 + 1.9)), Value(0.4)})}), dk_77153}; invoke(t172176, NM(501), SITE(114755), t172177, uint32_t(2)); }); });
}
} }
(void)({ const Value t172178 = P15_77150; ({ const Value t172179[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t172180[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_77151, undefined, t172180, uint32_t(1)); })}; invoke(t172178, NM(107), SITE(114756), t172179, uint32_t(5)); }); });
(void)({ const Value t172181 = P15_77150; ({ const Value t172182[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_77153}; invoke(t172181, NM(501), SITE(114757), t172182, uint32_t(2)); }); });
(void)({ const Value t172183 = P15_77150; ({ const Value t172184[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t172185[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_77151, undefined, t172185, uint32_t(1)); }), Value(false)}; invoke(t172183, NM(107), SITE(114758), t172184, uint32_t(6)); }); });
(void)({ const Value t172186 = P15_77150; ({ const Value t172187[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t172188[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_77151, undefined, t172188, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_77150, NM(250), SITE(114759))))))}; invoke(t172186, NM(261), SITE(114760), t172187, uint32_t(3)); }); });
(void)({ const Value t172189 = P15_77150; ({ const Value t172190[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t172191[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_77151, undefined, t172191, uint32_t(1)); })}; invoke(t172189, NM(107), SITE(114761), t172190, uint32_t(5)); }); });
(void)({ const Value t172192 = P15_77150; ({ const Value t172193[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t172194[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_77151, undefined, t172194, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_77150, NM(250), SITE(114762))))))}; invoke(t172192, NM(261), SITE(114763), t172193, uint32_t(3)); }); });
(void)({ const Value t172195 = P15_77150; ({ const Value t172196[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t172197[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_77151, undefined, t172197, uint32_t(1)); })}; invoke(t172195, NM(107), SITE(114764), t172196, uint32_t(5)); }); });
(void)({ const Value t172198 = P15_77150; ({ const Value t172199[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t172200[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_77151, undefined, t172200, uint32_t(1)); }), Value(1.4)}; invoke(t172198, NM(261), SITE(114765), t172199, uint32_t(3)); }); });
double s2_77155 = (0.3 * std::sin((num(get(K_77147, NM(148), SITE(114766))) * 2.0)));
{ double e_77158 = 0.0;
for (; (e_77158 < 5.0); (e_77158 = (e_77158 + 1.0))) {
(void)({ const Value t172202 = P15_77150; ({ const Value t172203[] = {listed({listed({Value(0.0), Value((18.8 - (e_77158 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_77158 * 0.7)) + s2_77155))}), listed({Value(5.6), Value(((18.8 - (e_77158 * 0.7)) - (s2_77155 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_77158 * 0.7)) - (s2_77155 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_77158 * 0.7)) + s2_77155))}), listed({Value(0.0), Value((18.1 - (e_77158 * 0.7)))})}), ({ const Value t172204[] = {(truthy(double(i32(e_77158) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_77151, undefined, t172204, uint32_t(1)); }), Value(false)}; invoke(t172202, NM(260), SITE(114767), t172203, uint32_t(3)); }); });
} }
(void)({ const Value t172205 = P15_77150; ({ const Value t172206[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t172207[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_77151, undefined, t172207, uint32_t(1)); }), Value(false)}; invoke(t172205, NM(107), SITE(114768), t172206, uint32_t(6)); }); });
return undefined;
}
// function 87635
Value w12562(const Call& c) { (void)c;   const double H6_77326 = num(c.fn->held_()[0]);  Value __77331 = c[0]; Value e_77332 = c[1]; 
return listed({listed({f12560((num(e_77332) * 5.0), H6_77326), Value((num(e_77332) * 5.0))}), listed({Value((-num(f12560(((num(e_77332) * 5.0) + 5.0), H6_77326)))), Value(((num(e_77332) * 5.0) + 5.0))})});
}
// function 87636
Value w12564(const Call& c) { (void)c;     Value __77335 = c[0]; Value e_77336 = c[1]; 
return listed({Value((truthy(double(i32(num(e_77336)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_77336) * 2.5))});
}
// function 87992
Value w12600(const Call& c) { Globals& G = *now_; (void)c;   const double H6_77583 = num(c.fn->held_()[0]); const double a0_77585 = num(c.fn->held_()[1]); const double R4_77582 = num(c.fn->held_()[2]);  Value __77591 = c[0]; Value e_77592 = c[1]; 
return listed({listed({Value(0.0), Value(H6_77583)}), f12599((a0_77585 + ({ double t173651 = (num(e_77592) / 24.0); (t173651 * G.TAU44_2726); })), MISSING, R4_77582, H6_77583)});
}
// garrison 88332
Value w12638(const Call& c) { Globals& G = *now_; (void)c;     Value K_77836 = c[0]; Value q2_77837 = c[1]; Value T5_77838 = c[2]; 
double dir_77839 = (less(({ const Value t174400 = T5_77838; ({ const Value t174401[] = {Value(1.0)}; invoke(t174400, NM(152), SITE(115959), t174401, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t174403 = listOf(({ const Value t174402[] = {K_77836, T5_77838, Value(0.9), Value(34.0)}; call(G.pace3_2778, undefined, t174402, uint32_t(4)); })); Value u_77840 = element(t174403, 0.0); Value a2_77841 = element(t174403, 1.0);
(void)({ const Value t174404[] = {K_77836, a2_77841, Value(function(w12639, "", 0, {q2_77837, Value(dir_77839), u_77840, K_77836, T5_77838}, 2))}; call(G.faded2_2779, undefined, t174404, uint32_t(3)); });
return undefined;
}
// park4 88540
bool f12656(Value q2_77946, Value sd_77942) { Globals& G = *now_; 
return less(({ const Value t174670[] = {sd_77942, Value(2700.0), q2_77946}; call(G.hash_228, undefined, t174670, uint32_t(3)); }), Value(0.74), 1);
}
// r 88615
Value w12668(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_77979 = c.fn->held_()[0];  Value n3_77985 = c[0]; 
return ({ const Value t174738[] = {seed2_77979, n3_77985}; call(G.hash_228, undefined, t174738, uint32_t(2)); });
}
// species 89474
Value w12737(const Call& c) { (void)c;     Value r_78137 = c[0]; 
return (less(r_78137, Value(0.34), 0) ? listed({TX(2092), Value(11.0), Value(19.0)}) : (less(r_78137, Value(0.62), 0) ? listed({TX(2101), Value(8.0), Value(16.0)}) : (less(r_78137, Value(0.84), 0) ? listed({TX(8514), Value(16.0), Value(26.0)}) : listed({TX(8480), Value(13.0), Value(22.0)}))));
}
// function 89605
Value w12744(const Call& c) { (void)c;     Value e_78144 = c[0]; 
return Value(less(get(get(e_78144, NM(145), SITE(116337)), NM(128), SITE(116338)), Value(0.2), 0));
}
// function 90075
Value w12778(const Call& c) { Globals& G = *now_; (void)c;     Value c2_78258 = c[0]; const Value t175191 = c[1]; needObject(t175191); Value put7_78259 = get(t175191, NM(466), SITE(116488)); Value seed2_78260 = get(t175191, NM(131), SITE(116489)); 
Value q2_78261 = ({ const Value t175192[] = {seed2_78260, Value(7004.0), get(c2_78258, NM(49), SITE(116490))}; call(G.hash_228, undefined, t175192, uint32_t(3)); }); Value what_78262 = (less(q2_78261, get(G.RARE_2855, NM(2037), SITE(116493)), 0) ? TX(8564) : (less(q2_78261, ({ Value t175193 = get(G.RARE_2855, NM(2037), SITE(116491)); add(t175193, get(G.RARE_2855, NM(3095), SITE(116492))); }), 0) ? TX(90) : TX(2)));
if (truthy(({ const Value t175194 = what_78262; !truthy(t175194) ? t175194 : Value(less(get(c2_78258, NM(186), SITE(116494)), Value(6000.0), 1)); }))) {
(void)({ const Value t175195[] = {TX(194), Value(({ Value t175198 = get(c2_78258, NM(186), SITE(116495)); (num(t175198) * num(({ const Value t175196[] = {Value(0.34), Value(0.66), ({ const Value t175197[] = {seed2_78260, Value(7005.0), get(c2_78258, NM(49), SITE(116496))}; call(G.hash_228, undefined, t175197, uint32_t(3)); })}; call(G.mix3_225, undefined, t175196, uint32_t(3)); }))); })), made(SHAPE(1881), {what_78262, Value(Jround(num((equal(what_78262, TX(8564)) ? ({ const Value t175199[] = {Value(300.0), Value(400.0), ({ const Value t175200[] = {seed2_78260, Value(7006.0), get(c2_78258, NM(49), SITE(116497))}; call(G.hash_228, undefined, t175200, uint32_t(3)); })}; call(G.mix3_225, undefined, t175199, uint32_t(3)); }) : ({ const Value t175201[] = {Value(900.0), Value(1300.0), ({ const Value t175202[] = {seed2_78260, Value(7006.0), get(c2_78258, NM(49), SITE(116498))}; call(G.hash_228, undefined, t175202, uint32_t(3)); })}; call(G.mix3_225, undefined, t175201, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t175203[] = {seed2_78260, Value(7007.0), get(c2_78258, NM(49), SITE(116499))}; call(G.hash_228, undefined, t175203, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_78259, undefined, t175195, uint32_t(3)); });
}
if ((equal(what_78262, TX(90)) && less(({ const Value t175204[] = {seed2_78260, Value(7008.0), get(c2_78258, NM(49), SITE(116500))}; call(G.hash_228, undefined, t175204, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t175205[] = {TX(194), ({ Value t175209 = add(get(({ const Value t175206 = get(c2_78258, NM(456), SITE(116501)); ({ const Value t175207[] = {Value((-1.0))}; invoke(t175206, NM(53), SITE(116502), t175207, uint32_t(1)); }); }), NM(7), SITE(116503)), Value(150.0)); add(t175209, Value((200.0 * num(({ const Value t175208[] = {seed2_78260, Value(7009.0), get(c2_78258, NM(49), SITE(116504))}; call(G.hash_228, undefined, t175208, uint32_t(3)); }))))); }), made(SHAPE(1881), {TX(8565), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t175210[] = {seed2_78260, Value(7007.0), get(c2_78258, NM(49), SITE(116505))}; call(G.hash_228, undefined, t175210, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_78259, undefined, t175205, uint32_t(3)); });
}
return undefined;
}
// levelled 90129
Value w12793(const Call& c) { Globals& G = *now_; (void)c;     Value w_78315 = c[0]; Value X_78316 = c[1]; Value z_78317 = c[2]; 
double q2_78318 = 0.0;
for (Walk t175286(listed({X_78316, Value((num(X_78316) - 1200.0)), add(X_78316, Value(1200.0))})); t175286.next();) { Value s2_78319 = t175286.now();
{
Value d_78320 = get(({ const Value t175287[] = {w_78315, s2_78319}; call(G.chapter_2856, undefined, t175287, uint32_t(2)); }), NM(870), SITE(116557));
if (truthy(d_78320)) {
(void)(q2_78318 = ({ double t175290 = q2_78318; Jmax(t175290, (1.0 - num(({ const Value t175288[] = {Value(({ double t175289 = (num(X_78316) - num(get(d_78320, NM(1088), SITE(116558)))); Jhypot(t175289, (num(z_78317) - num(get(d_78320, NM(1646), SITE(116559))))); })), add(get(d_78320, NM(115), SITE(116560)), Value(10.0)), add(get(d_78320, NM(115), SITE(116561)), Value(260.0))}; call(G.ease_227, undefined, t175288, uint32_t(3)); })))); }));
}
}
}
return Value(q2_78318);
}
// statue 91153
Value w12915(const Call& c) { (void)c;     Value E2_78962 = c[0]; 
(void)({ const Value t176657 = E2_78962; ({ const Value t176658[] = {TX(1129), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t176657, NM(466), SITE(117206), t176658, uint32_t(5)); }); });
if (less(get(E2_78962, NM(950), SITE(117207)), Value(0.4), 1)) {
{
(void)({ const Value t176659 = E2_78962; ({ const Value t176660[] = {Value(1.0), Value(2.4), made(SHAPE(4), {TX(1047), Value(1.0)})}; invoke(t176659, NM(936), SITE(117208), t176660, uint32_t(3)); }); });
if (less(({ const Value t176661 = E2_78962; ({ const Value t176662[] = {Value(4.0)}; invoke(t176661, NM(152), SITE(117209), t176662, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t176663 = E2_78962; ({ const Value t176664[] = {Value(2.0), Value((-2.2)), made(SHAPE(4), {TX(982), Value(1.0)})}; invoke(t176663, NM(936), SITE(117210), t176664, uint32_t(3)); }); });
}
}
}
return undefined;
}
// yoga 91277
Value w12928(const Call& c) { (void)c;     Value E2_79026 = c[0]; 
if (less(get(E2_79026, NM(950), SITE(117327)), Value(0.3), 0)) {
return undefined;
}
Value p_79027 = ({ Value t176815 = listed({TX(1091), TX(279), TX(7876), TX(8605)}); element(t176815, std::floor(double(i32(num(({ double t176814 = (num(get(E2_79026, NM(147), SITE(117328))) / 9.0); add(Value(t176814), get(E2_79026, NM(135), SITE(117329))); }))) & i32(3.0)))); });
{ double k_79028 = 0.0;
for (; (k_79028 < 5.0); (k_79028 = (k_79028 + 1.0))) {
{
(void)({ const Value t176817 = get(E2_79026, NM(663), SITE(117330)); ({ const Value t176818[] = {Value(((-3.6) + (k_79028 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t176819 = E2_79026; ({ const Value t176820[] = {({ Value t176821 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t176821, Jmod(k_79028, 3.0)); })}; invoke(t176819, NM(188), SITE(117331), t176820, uint32_t(1)); }); }), Value(false)}; invoke(t176817, NM(107), SITE(117332), t176818, uint32_t(6)); }); });
(void)({ const Value t176822 = E2_79026; ({ const Value t176823[] = {Value((1.0 + k_79028)), Value(((-3.0) + (k_79028 * 1.8))), made(SHAPE(1905), {p_79027, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t176822, NM(936), SITE(117333), t176823, uint32_t(3)); }); });
}
} }
return undefined;
}
// may 91517
Value w12966(const Call& c) { (void)c;   const Value d_79119 = c.fn->held_()[0];  Value X_79125 = c[0]; Value z_79126 = c[1]; 
return Value(({ double t176999 = (num(get(d_79119, NM(444), SITE(117462))) * 0.8); (t176999 * std::sqrt(Jmax(0.0, (1.0 - ({ double t176998 = ({ double t176997 = Jpow((num(X_79125) - num(get(d_79119, NM(1088), SITE(117463)))), 2.0); (t176997 + Jpow((num(z_79126) - num(get(d_79119, NM(1646), SITE(117464)))), 2.0)); }); (t176998 / Jpow(num(get(d_79119, NM(115), SITE(117465))), 2.0)); }))))); }));
}
// gauge 93687
Value w13039(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79322 = c[0]; 
(void)({ const Value t177350[] = {B13_79322, G.HULL2_3015, G.DADO_3016}; call(G.base5_3014, undefined, t177350, uint32_t(3)); });
(void)({ const Value t177351 = B13_79322; ({ const Value t177352[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t177351, NM(246), SITE(117709), t177352, uint32_t(5)); }); });
(void)({ const Value t177353 = B13_79322; ({ const Value t177354[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t177353, NM(246), SITE(117710), t177354, uint32_t(4)); }); });
Value c2_79323 = get(B13_79322, NM(154), SITE(117711));
{ double i_79324 = 0.0;
for (; (i_79324 <= 40.0); (i_79324 = (i_79324 + 1.0))) {
{
double a2_79325 = (M_PI * (1.25 - ((1.5 * i_79324) / 40.0))); double r_79326 = (truthy(Jmod(i_79324, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t177356 = B13_79322; ({ const Value t177357[] = {listed({listed({Value(((-1.6) + (std::cos(a2_79325) * r_79326))), Value((3.2 + (std::sin(a2_79325) * r_79326)))}), listed({Value(((-1.6) + (std::cos(a2_79325) * 1.36))), Value((3.2 + (std::sin(a2_79325) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_79324, 5.0)) ? 0.03 : 0.06))}; invoke(t177356, NM(48), SITE(117712), t177357, uint32_t(3)); }); });
}
} }
(void)({ const Value t177358 = c2_79323; invoke(t177358, NM(174), SITE(117713), nullptr, uint32_t(0)); });
(void)({ const Value t177359 = c2_79323; ({ const Value t177360[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t177359, NM(190), SITE(117714), t177360, uint32_t(5)); }); });
(void)({ const Value t177363 = ({ const Value t177361 = B13_79322; ({ const Value t177362[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t177361, NM(581), SITE(117715), t177362, uint32_t(1)); }); }); set(c2_79323, NM(173), t177363, SITE(117716)); t177363; });
(void)({ const double t177364 = 0.12; set(c2_79323, NM(177), Value(t177364), SITE(117717)); t177364; });
(void)({ const Value t177365 = c2_79323; invoke(t177365, NM(178), SITE(117718), nullptr, uint32_t(0)); });
(void)({ const Value t177366 = B13_79322; ({ const Value t177367[] = {TX(8624), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t177366, NM(37), SITE(117719), t177367, uint32_t(5)); }); });
for (Walk t177368(listed({listed({Value(0.0), TX(10)}), listed({Value(10.0), TX(8625)}), listed({Value(20.0), TX(8626)}), listed({Value(30.0), TX(8627)}), listed({Value(40.0), TX(8628)})})); t177368.next();) { const Value t177369 = listOf(t177368.now()); Value i_79327 = element(t177369, 0.0); Value t_79328 = element(t177369, 1.0);
{
double a2_79329 = (M_PI * (1.25 - ((1.5 * num(i_79327)) / 40.0)));
(void)({ const Value t177370 = B13_79322; ({ const Value t177371[] = {t_79328, Value(((-1.6) + (std::cos(a2_79329) * 0.9))), Value((3.12 + (std::sin(a2_79329) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t177370, NM(37), SITE(117720), t177371, uint32_t(6)); }); });
}
}
(void)({ const Value t177372 = B13_79322; ({ const Value t177373[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t177372, NM(48), SITE(117721), t177373, uint32_t(3)); }); });
(void)({ const Value t177374 = B13_79322; ({ const Value t177375[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t177374, NM(107), SITE(117722), t177375, uint32_t(6)); }); });
for (Walk t177376(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t177376.next();) { const Value t177377 = listOf(t177376.now()); Value x_79330 = element(t177377, 0.0); Value y_79331 = element(t177377, 1.0);
(void)({ const Value t177378 = B13_79322; ({ const Value t177379[] = {x_79330, y_79331, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t177378, NM(246), SITE(117723), t177379, uint32_t(5)); }); });
}
{ double e_79332 = 0.0;
for (; (e_79332 < 5.0); (e_79332 = (e_79332 + 1.0))) {
(void)({ const Value t177381 = B13_79322; ({ const Value t177382[] = {Value((1.95 + (e_79332 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t177383 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t177383, Jmod(e_79332, 3.0)); })}; invoke(t177381, NM(107), SITE(117724), t177382, uint32_t(5)); }); });
} }
(void)({ const Value t177384 = B13_79322; ({ const Value t177385[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t177384, NM(107), SITE(117725), t177385, uint32_t(5)); }); });
(void)({ const Value t177386[] = {B13_79322, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe_3017, undefined, t177386, uint32_t(4)); });
(void)({ const Value t177387[] = {B13_79322, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3013, undefined, t177387, uint32_t(2)); });
return undefined;
}
// plate4 96656
Value w13262(const Call& c) { Globals& G = *now_; (void)c;     Value K_80505 = c[0]; Value P15_80506 = c[1]; Value a2_80507 = c[2]; Value b_80508 = c[3]; Value w_80509 = c[4]; Value h4_80510 = c[5]; Value t_80511 = c[6]; Value q2_80512 = c[7]; Value t180441 = c[8]; if (t180441.undef()) t180441 = Value(object()); Value o_80513 = t180441; 
Value ink_80514 = ({ const Value t180444 = get(o_80513, NM(254), SITE(119489)); truthy(t180444) ? t180444 : (less(({ Value t180443 = ({ Value t180442 = element(q2_80512, 0.0); add(t180442, element(q2_80512, 1.0)); }); add(t180443, element(q2_80512, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on13_80515 = ({ const Value t180445 = get(o_80513, NM(126), SITE(119490)); !t180445.none() ? t180445 : Value(1.0); });
if (!equal(get(o_80513, NM(1211), SITE(119491)), Value(0.0))) {
(void)({ const Value t180446[] = {K_80505, P15_80506, a2_80507, b_80508, w_80509, h4_80510, q2_80512, Value(((num(({ const Value t180447 = get(o_80513, NM(1211), SITE(119492)); !t180447.none() ? t180447 : Value(1.0); })) * 0.5) * num(on13_80515)))}; call(G.halo4_3162, undefined, t180446, uint32_t(8)); });
}
(void)({ const Value t180448[] = {Value(function(w13263, "", 0, {P15_80506, a2_80507, b_80508, w_80509, h4_80510, K_80505, q2_80512, on13_80515, o_80513}, 2))}; call(G.plain_468, undefined, t180448, uint32_t(1)); });
if (!truthy(t_80511)) {
return undefined;
}
Value col_80516 = ({ const Value t180449 = K_80505; ({ const Value t180450[] = {({ const Value t180451 = K_80505; ({ const Value t180452[] = {({ const Value t180453 = get(K_80505, NM(186), SITE(119493)); ({ const Value t180454[] = {ink_80514}; invoke(t180453, NM(282), SITE(119494), t180454, uint32_t(1)); }); }), ink_80514, Value((num(({ const Value t180455[] = {K_80505}; call(G.eve3_3157, undefined, t180455, uint32_t(1)); })) * num(on13_80515)))}; invoke(t180451, NM(249), SITE(119495), t180452, uint32_t(3)); }); }), Value(0.97)}; invoke(t180449, NM(248), SITE(119496), t180450, uint32_t(2)); }); });
if (truthy(get(o_80513, NM(793), SITE(119497)))) {
{
Value n3_80517 = lengthOf(({ Arr* t180456 = array(1); spread(t180456, t_80511); Value{t180456}; }), SITE(119498)); double e_80518 = ({ double t180457 = (num(w_80509) * 0.82); Jmin(t180457, ((num(h4_80510) / num(n3_80517)) / 1.1)); });
(void)({ const Value t180458[] = {K_80505, P15_80506, t_80511, add(a2_80507, Value((num(w_80509) / 2.0))), Value(({ Value t180459 = add(b_80508, h4_80510); (num(t180459) - ((num(h4_80510) - ((num(n3_80517) * e_80518) * 1.08)) / 2.0)); })), Value(e_80518), col_80516, get(o_80513, NM(4), SITE(119499))}; call(G.down2_3156, undefined, t180458, uint32_t(8)); });
}
} else {
{
Value n3_80519 = ({ const Value t180461 = ({ Arr* t180460 = array(1); spread(t180460, t_80511); Value{t180460}; }); ({ const Value t180462[] = {Value(function(w13264, "", 2, {}, 2)), Value(0.0)}; invoke(t180461, NM(459), SITE(119500), t180462, uint32_t(2)); }); }); double e_80520 = ({ double t180463 = (num(h4_80510) * 0.74); Jmin(t180463, ((num(w_80509) * 0.92) / num(n3_80519))); });
(void)({ const Value t180464 = P15_80506; ({ const Value t180465[] = {t_80511, add(a2_80507, Value((num(w_80509) / 2.0))), Value((num(add(b_80508, Value((num(h4_80510) / 2.0)))) - (e_80520 * 0.36))), Value(e_80520), col_80516, TX(11), ({ const Value t180466 = get(o_80513, NM(4), SITE(119501)); truthy(t180466) ? t180466 : Value(700.0); })}; invoke(t180464, NM(37), SITE(119502), t180465, uint32_t(7)); }); });
}
}
return undefined;
}
// komainu 98663
Value w13374(const Call& c) { Globals& G = *now_; (void)c;     Value K_81137 = c[0]; Value P15_81138 = c[1]; Value x_81139 = c[2]; Value d_81140 = c[3]; 
Value f3_81141 = ({ const Value t181456 = ({ const Value t181455[] = {K_81137}; call(G.near6_2424, undefined, t181455, uint32_t(1)); }); ({ const Value t181457[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t181456, undefined, t181457, uint32_t(1)); }); });
(void)({ const Value t181458 = P15_81138; ({ const Value t181459[] = {Value((num(x_81139) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_81141}; invoke(t181458, NM(107), SITE(119938), t181459, uint32_t(5)); }); });
(void)({ const Value t181460 = P15_81138; ({ const Value t181461[] = {listed({listed({Value((num(x_81139) - (0.34 * num(d_81140)))), Value(0.9)}), listed({Value((num(x_81139) - (0.4 * num(d_81140)))), Value(1.5)}), listed({Value((num(x_81139) - (0.16 * num(d_81140)))), Value(1.86)}), listed({add(x_81139, Value((0.02 * num(d_81140)))), Value(2.02)}), listed({add(x_81139, Value((0.3 * num(d_81140)))), Value(1.96)}), listed({add(x_81139, Value((0.36 * num(d_81140)))), Value(1.74)}), listed({add(x_81139, Value((0.2 * num(d_81140)))), Value(1.62)}), listed({add(x_81139, Value((0.3 * num(d_81140)))), Value(0.9)})}), f3_81141}; invoke(t181460, NM(260), SITE(119939), t181461, uint32_t(2)); }); });
return undefined;
}
// brewery 100223
Value w13450(const Call& c) { Globals& G = *now_; (void)c;     Value K_81732 = c[0]; Value i_81733 = c[1]; Value T5_81734 = c[2]; 
Value P15_81735 = ({ const Value t183064[] = {K_81732, T5_81734}; call(G.at7_3264, undefined, t183064, uint32_t(2)); }); Value f3_81736 = ({ const Value t183065[] = {K_81732}; call(G.near6_2424, undefined, t183065, uint32_t(1)); }); Value s2_81737 = get(i_81733, NM(131), SITE(120780));
(void)({ const Value t183066[] = {K_81732, P15_81735, Value((-14.0)), Value(9.0), s2_81737}; call(G.storehouse_3263, undefined, t183066, uint32_t(5)); });
(void)({ const Value t183067[] = {K_81732, P15_81735, Value(6.0), Value(9.0), add(s2_81737, Value(1.0))}; call(G.storehouse_3263, undefined, t183067, uint32_t(5)); });
(void)({ const Value t183068 = P15_81735; ({ const Value t183069[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t183070[] = {G.PLASTER4_3254}; call(f3_81736, undefined, t183070, uint32_t(1)); })}; invoke(t183068, NM(107), SITE(120781), t183069, uint32_t(5)); }); });
(void)({ const Value t183071[] = {K_81732, P15_81735, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t183072[] = {element(G.WOOD4_3253, 1.0)}; call(f3_81736, undefined, t183072, uint32_t(1)); }), s2_81737}; call(G.lattice2_3257, undefined, t183071, uint32_t(8)); });
(void)({ const Value t183073 = P15_81735; ({ const Value t183074[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t183075 = K_81732; ({ const Value t183076[] = {({ const Value t183077 = K_81732; ({ const Value t183078[] = {({ const Value t183079 = get(K_81732, NM(186), SITE(120782)); ({ const Value t183080[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t183079, NM(282), SITE(120783), t183080, uint32_t(1)); }); }), G.WARM24_3138, Value((0.8 * num(({ const Value t183081[] = {K_81732}; call(G.eve3_3157, undefined, t183081, uint32_t(1)); }))))}; invoke(t183077, NM(249), SITE(120784), t183078, uint32_t(3)); }); })}; invoke(t183075, NM(248), SITE(120785), t183076, uint32_t(1)); }); })}; invoke(t183073, NM(107), SITE(120786), t183074, uint32_t(5)); }); });
(void)({ const Value t183082[] = {K_81732, P15_81735, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2283)}; call(G.noren_3171, undefined, t183082, uint32_t(8)); });
(void)({ const Value t183083[] = {K_81732, P15_81735, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t183084[] = {element(G.TILE5_3252, 0.0)}; call(f3_81736, undefined, t183084, uint32_t(1)); }), made(SHAPE(563), {TX(180), Value(0.8), Value(0.6)})}; call(G.roof2_3166, undefined, t183083, uint32_t(8)); });
(void)({ const Value t183085 = P15_81735; ({ const Value t183086[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t183087[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_81736, undefined, t183087, uint32_t(1)); })}; invoke(t183085, NM(246), SITE(120787), t183086, uint32_t(4)); }); });
(void)({ const Value t183088 = P15_81735; ({ const Value t183089[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t183090[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_81736, undefined, t183090, uint32_t(1)); }), Value(1.0)}; invoke(t183088, NM(261), SITE(120788), t183089, uint32_t(3)); }); });
(void)({ const Value t183091 = P15_81735; ({ const Value t183092[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t183093[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_81736, undefined, t183093, uint32_t(1)); })}; invoke(t183091, NM(107), SITE(120789), t183092, uint32_t(5)); }); });
(void)({ const Value t183094[] = {K_81732, P15_81735, ({ Value t183096 = listed({TX(8714), TX(8715), TX(8716)}); element(t183096, ({ const Value t183095[] = {s2_81737, Value(3.0)}; call(G.mod2_3211, undefined, t183095, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t183097[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_81736, undefined, t183097, uint32_t(1)); })}; call(G.down2_3156, undefined, t183094, uint32_t(7)); });
if (less(({ const Value t183098 = T5_81734; ({ const Value t183099[] = {Value(2.0)}; invoke(t183098, NM(152), SITE(120790), t183099, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t183100[] = {K_81732, P15_81735, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_81737}; call(G.steam_3206, undefined, t183100, uint32_t(8)); });
}
{ double e_81738 = 0.0;
for (; (e_81738 < 4.0); (e_81738 = (e_81738 + 1.0))) {
{ double y_81739 = 0.0;
for (; ({ double t183103 = y_81739; (t183103 < (3.0 - ((e_81738 > 1.0) ? 1.0 : 0.0))); }); (y_81739 = (y_81739 + 1.0))) {
{
(void)({ const Value t183104 = P15_81735; ({ const Value t183105[] = {Value((((-4.4) + (e_81738 * 1.1)) + 7.4)), Value((y_81739 * 0.8)), Value(1.0), Value(0.78), ({ const Value t183106[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_81736, undefined, t183106, uint32_t(1)); })}; invoke(t183104, NM(107), SITE(120791), t183105, uint32_t(5)); }); });
(void)({ const Value t183107 = P15_81735; ({ const Value t183108[] = {listed({listed({listed({Value((3.0 + (e_81738 * 1.1))), Value(((y_81739 * 0.8) + 0.4))}), listed({Value((4.0 + (e_81738 * 1.1))), Value(((y_81739 * 0.8) + 0.4))})})}), ({ const Value t183109[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_81736, undefined, t183109, uint32_t(1)); }), Value(1.0)}; invoke(t183107, NM(261), SITE(120792), t183108, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// honestystall 100935
Value w13519(const Call& c) { Globals& G = *now_; (void)c;     Value K_82156 = c[0]; Value q2_82157 = c[1]; Value T5_82158 = c[2]; 
Value P15_82159 = ({ const Value t184238[] = {K_82156, T5_82158}; call(G.at8_3303, undefined, t184238, uint32_t(2)); }); Value f3_82160 = ({ const Value t184239[] = {K_82156}; call(G.near6_2424, undefined, t184239, uint32_t(1)); }); Value d_82161 = ({ const Value t184240[] = {K_82156}; call(G.dayOf2_3145, undefined, t184240, uint32_t(1)); }); Value G17_82162 = ((less(d_82161, Value(100.0), 0) || less(d_82161, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_82161, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t184241 = T5_82158; ({ const Value t184242[] = {get(T5_82158, NM(7), SITE(121375)), get(T5_82158, NM(8), SITE(121376)), Value(1.4)}; invoke(t184241, NM(330), SITE(121377), t184242, uint32_t(3)); }); });
(void)({ const Value t184243 = P15_82159; ({ const Value t184244[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t184245[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_82160, undefined, t184245, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_82159, NM(250), SITE(121378))))))}; invoke(t184243, NM(261), SITE(121379), t184244, uint32_t(3)); }); });
for (Walk t184246(listed({Value(0.5), Value(1.05)})); t184246.next();) { Value y_82163 = t184246.now();
{
(void)({ const Value t184247 = P15_82159; ({ const Value t184248[] = {Value((-1.3)), y_82163, Value(2.6), Value(0.07), ({ const Value t184249[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_82160, undefined, t184249, uint32_t(1)); })}; invoke(t184247, NM(107), SITE(121380), t184248, uint32_t(5)); }); });
{ double e_82164 = 0.0;
for (; (e_82164 < 8.0); (e_82164 = (e_82164 + 1.0))) {
(void)({ const Value t184251 = P15_82159; ({ const Value t184252[] = {({ const Value t184253[] = {({ Value t184254 = get(q2_82157, NM(135), SITE(121381)); add(t184254, Value(e_82164)); }), Value(((-1.1) + (e_82164 * 0.32))), add(y_82163, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_2441, undefined, t184253, uint32_t(7)); }), ({ const Value t184255[] = {element(G17_82162, Jmod(({ double t184256 = e_82164; (t184256 + (less(y_82163, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_82160, undefined, t184255, uint32_t(1)); }), Value(false)}; invoke(t184251, NM(260), SITE(121382), t184252, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t184257 = P15_82159; ({ const Value t184258[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t184259[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_82160, undefined, t184259, uint32_t(1)); })}; invoke(t184257, NM(260), SITE(121383), t184258, uint32_t(2)); }); });
(void)({ const Value t184260 = P15_82159; ({ const Value t184261[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t184262[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_82160, undefined, t184262, uint32_t(1)); })}; invoke(t184260, NM(107), SITE(121384), t184261, uint32_t(5)); }); });
(void)({ const Value t184263 = P15_82159; ({ const Value t184264[] = {TX(8736), Value(0.0), Value(1.51), Value(0.2), ({ const Value t184265[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_82160, undefined, t184265, uint32_t(1)); })}; invoke(t184263, NM(37), SITE(121385), t184264, uint32_t(5)); }); });
(void)({ const Value t184266 = P15_82159; ({ const Value t184267[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t184268[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_82160, undefined, t184268, uint32_t(1)); })}; invoke(t184266, NM(107), SITE(121386), t184267, uint32_t(5)); }); });
return undefined;
}
// roadwork 101006
Value w13530(const Call& c) { Globals& G = *now_; (void)c;     Value K_82226 = c[0]; Value q2_82227 = c[1]; Value T5_82228 = c[2]; 
Value P15_82229 = ({ const Value t184410[] = {K_82226, T5_82228}; call(G.at8_3303, undefined, t184410, uint32_t(2)); }); Value f3_82230 = ({ const Value t184411[] = {K_82226}; call(G.near6_2424, undefined, t184411, uint32_t(1)); }); const Value t184412 = K_82226; needObject(t184412); Value L3_82231 = get(t184412, NM(186), SITE(121482)); double on13_82232 = double(i32(std::floor((num(get(K_82226, NM(148), SITE(121483))) * 1.3))) & i32(1.0));
(void)({ const Value t184413 = T5_82228; ({ const Value t184414[] = {get(T5_82228, NM(7), SITE(121484)), get(T5_82228, NM(8), SITE(121485)), Value(2.4)}; invoke(t184413, NM(330), SITE(121486), t184414, uint32_t(3)); }); });
{ double e_82235 = 0.0;
for (; (e_82235 < 6.0); (e_82235 = (e_82235 + 1.0))) {
{
double a2_82236 = ((-3.4) + (e_82235 * 1.3));
(void)({ const Value t184416 = P15_82229; ({ const Value t184417[] = {listed({listed({Value((a2_82236 - 0.2)), Value(0.0)}), listed({Value((a2_82236 - 0.05)), Value(0.68)}), listed({Value((a2_82236 + 0.05)), Value(0.68)}), listed({Value((a2_82236 + 0.2)), Value(0.0)})}), ({ const Value t184418[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_82230, undefined, t184418, uint32_t(1)); })}; invoke(t184416, NM(260), SITE(121487), t184417, uint32_t(2)); }); });
(void)({ const Value t184419 = P15_82229; ({ const Value t184420[] = {Value((a2_82236 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t184421[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_82230, undefined, t184421, uint32_t(1)); }), Value(false)}; invoke(t184419, NM(107), SITE(121488), t184420, uint32_t(6)); }); });
if (truthy(({ const bool t184423 = less(({ const Value t184422[] = {K_82226}; call(G.eve3_3157, undefined, t184422, uint32_t(1)); }), Value(0.1), 1); !t184423 ? Value(t184423) : Value(double(i32((e_82235 + on13_82232)) & i32(1.0))); }))) {
{
(void)({ const Value t184424 = P15_82229; ({ const Value t184425[] = {Value(a2_82236), Value(0.76), Value(0.06), ({ const Value t184426 = K_82226; ({ const Value t184427[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t184426, NM(248), SITE(121489), t184427, uint32_t(1)); }); }), Value(false)}; invoke(t184424, NM(246), SITE(121490), t184425, uint32_t(5)); }); });
(void)({ const Value t184428[] = {K_82226, ({ const Value t184429 = P15_82229; ({ const Value t184430[] = {Value(a2_82236)}; invoke(t184429, NM(108), SITE(121491), t184430, uint32_t(1)); }); }), ({ const Value t184431 = P15_82229; ({ const Value t184432[] = {Value(0.76)}; invoke(t184431, NM(256), SITE(121492), t184432, uint32_t(1)); }); }), Value((0.8 * num(get(P15_82229, NM(250), SITE(121493))))), G.RED16_3141, Value((0.5 * num(({ const Value t184433[] = {K_82226}; call(G.eve3_3157, undefined, t184433, uint32_t(1)); }))))}; call(G.glow3_2428, undefined, t184428, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t184434 = P15_82229; ({ const Value t184435[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t184436[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_82230, undefined, t184436, uint32_t(1)); })}; invoke(t184434, NM(107), SITE(121494), t184435, uint32_t(5)); }); });
(void)({ const Value t184437 = P15_82229; ({ const Value t184438[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t184439[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_82230, undefined, t184439, uint32_t(1)); }), Value(false)}; invoke(t184437, NM(107), SITE(121495), t184438, uint32_t(6)); }); });
(void)({ const Value t184440 = P15_82229; ({ const Value t184441[] = {TX(8751), Value(0.0), Value(0.64), Value(0.42), ({ const Value t184442[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_82230, undefined, t184442, uint32_t(1)); })}; invoke(t184440, NM(37), SITE(121496), t184441, uint32_t(5)); }); });
(void)({ const Value t184443 = P15_82229; ({ const Value t184444[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t184445[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_82230, undefined, t184445, uint32_t(1)); }), Value(1.0)}; invoke(t184443, NM(261), SITE(121497), t184444, uint32_t(3)); }); });
double w_82233 = std::sin((num(get(K_82226, NM(148), SITE(121498))) * 2.6)); Value Q4_82234 = ({ const Value t184446[] = {K_82226, ({ Value t184447 = get(T5_82228, NM(7), SITE(121499)); add(t184447, Value((4.2 * num(get(T5_82228, NM(250), SITE(121500)))))); }), get(T5_82228, NM(8), SITE(121501)), get(T5_82228, NM(250), SITE(121502)), get(T5_82228, NM(254), SITE(121503))}; call(G.pen6_3148, undefined, t184446, uint32_t(5)); });
(void)({ const Value t184448 = K_82226; ({ const Value t184449[] = {add(get(q2_82227, NM(77), SITE(121504)), Value(4.2)), get(q2_82227, NM(133), SITE(121505)), ({ Obj* t184450 = object(7); copyInto(t184450, ({ const Value t184451 = K_82226; ({ const Value t184452[] = {get(q2_82227, NM(135), SITE(121506))}; invoke(t184451, NM(368), SITE(121507), t184452, uint32_t(1)); }); })); t184450->put(NM(86), TX(8752)); t184450->put(NM(92), TX(8752)); t184450->put(NM(98), Value(4.0)); t184450->put(NM(99), TX(6545)); t184450->put(NM(139), Value((-1.0))); t184450->put(NM(138), TX(696)); Value{t184450}; })}; invoke(t184448, NM(151), SITE(121508), t184449, uint32_t(3)); }); });
(void)({ const Value t184453 = Q4_82234; ({ const Value t184454[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t184455[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_82230, undefined, t184455, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_82229, NM(250), SITE(121509))))))}; invoke(t184453, NM(261), SITE(121510), t184454, uint32_t(3)); }); });
(void)({ const Value t184456 = Q4_82234; ({ const Value t184457[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_82233 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_82233 * 0.7)))))})})}), ({ const Value t184458 = K_82226; ({ const Value t184459[] = {({ const Value t184460 = K_82226; ({ const Value t184461[] = {({ const Value t184462 = L3_82231; ({ const Value t184463[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t184462, NM(282), SITE(121511), t184463, uint32_t(1)); }); }), G.RED16_3141, ({ const Value t184464[] = {K_82226}; call(G.eve3_3157, undefined, t184464, uint32_t(1)); })}; invoke(t184460, NM(249), SITE(121512), t184461, uint32_t(3)); }); })}; invoke(t184458, NM(248), SITE(121513), t184459, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P15_82229, NM(250), SITE(121514))))))}; invoke(t184456, NM(261), SITE(121515), t184457, uint32_t(3)); }); });
if (less(({ const Value t184465 = T5_82228; ({ const Value t184466[] = {Value(2.0)}; invoke(t184465, NM(152), SITE(121516), t184466, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_82237 = (-7.6);
(void)({ const Value t184467 = P15_82229; ({ const Value t184468[] = {Value(a2_82237), Value(0.3), Value(2.4), Value(0.9), ({ const Value t184469[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_82230, undefined, t184469, uint32_t(1)); })}; invoke(t184467, NM(107), SITE(121517), t184468, uint32_t(5)); }); });
(void)({ const Value t184470 = P15_82229; ({ const Value t184471[] = {Value((a2_82237 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t184472[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_82230, undefined, t184472, uint32_t(1)); })}; invoke(t184470, NM(107), SITE(121518), t184471, uint32_t(5)); }); });
(void)({ const Value t184473 = P15_82229; ({ const Value t184474[] = {Value((a2_82237 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t184475[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_82230, undefined, t184475, uint32_t(1)); }), Value(false)}; invoke(t184473, NM(107), SITE(121519), t184474, uint32_t(6)); }); });
(void)({ const Value t184476 = P15_82229; ({ const Value t184477[] = {Value((a2_82237 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t184478[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_82230, undefined, t184478, uint32_t(1)); })}; invoke(t184476, NM(107), SITE(121520), t184477, uint32_t(5)); }); });
(void)({ const Value t184479 = P15_82229; ({ const Value t184480[] = {({ const Value t184481 = listed({listed({Value((a2_82237 + 1.6)), Value(1.4)}), listed({Value((a2_82237 + 2.6)), Value(3.2), Value((a2_82237 + 3.4)), Value(2.6)}), listed({Value((a2_82237 + 4.0)), Value(1.4)}), listed({Value((a2_82237 + 3.8)), Value(1.3)}), listed({Value((a2_82237 + 3.2)), Value(2.3), Value((a2_82237 + 2.6)), Value(2.6)}), listed({Value((a2_82237 + 1.9)), Value(1.2)})}); ({ const Value t184482[] = {Value(function(w13531, "", 1, {}, 2))}; invoke(t184481, NM(16), SITE(121521), t184482, uint32_t(1)); }); }), ({ const Value t184483[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_82230, undefined, t184483, uint32_t(1)); })}; invoke(t184479, NM(501), SITE(121522), t184480, uint32_t(2)); }); });
(void)({ const Value t184484 = P15_82229; ({ const Value t184485[] = {listed({listed({Value((a2_82237 + 3.6)), Value(1.5)}), listed({Value((a2_82237 + 4.3)), Value(1.4)}), listed({Value((a2_82237 + 4.1)), Value(0.7)}), listed({Value((a2_82237 + 3.5)), Value(0.9)})}), ({ const Value t184486[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_82230, undefined, t184486, uint32_t(1)); })}; invoke(t184484, NM(260), SITE(121523), t184485, uint32_t(2)); }); });
}
}
return undefined;
}
// netpile 101562
Value w13587(const Call& c) { Globals& G = *now_; (void)c;     Value K_82632 = c[0]; Value q2_82633 = c[1]; Value T5_82634 = c[2]; 
Value P15_82635 = ({ const Value t185682[] = {K_82632, T5_82634}; call(G.at8_3303, undefined, t185682, uint32_t(2)); }); Value f3_82636 = ({ const Value t185683[] = {K_82632}; call(G.near6_2424, undefined, t185683, uint32_t(1)); });
(void)({ const Value t185684 = T5_82634; ({ const Value t185685[] = {get(T5_82634, NM(7), SITE(122255)), get(T5_82634, NM(8), SITE(122256)), Value(1.6)}; invoke(t185684, NM(330), SITE(122257), t185685, uint32_t(3)); }); });
(void)({ const Value t185686 = P15_82635; ({ const Value t185687[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t185688[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_82636, undefined, t185688, uint32_t(1)); })}; invoke(t185686, NM(501), SITE(122258), t185687, uint32_t(2)); }); });
(void)({ const Value t185689 = P15_82635; ({ const Value t185690[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t185691[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_82636, undefined, t185691, uint32_t(1)); }), Value(0.8)}; invoke(t185689, NM(261), SITE(122259), t185690, uint32_t(3)); }); });
{ double e_82637 = 0.0;
for (; (e_82637 < 5.0); (e_82637 = (e_82637 + 1.0))) {
(void)({ const Value t185693 = P15_82635; ({ const Value t185694[] = {Value(((-1.0) + (e_82637 * 0.5))), Value((0.5 + (0.2 * double(i32(e_82637) & i32(1.0))))), Value(0.13), ({ const Value t185695[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_82636, undefined, t185695, uint32_t(1)); }), Value(false)}; invoke(t185693, NM(246), SITE(122260), t185694, uint32_t(5)); }); });
} }
{ double e_82638 = 0.0;
for (; (e_82638 < 3.0); (e_82638 = (e_82638 + 1.0))) {
(void)({ const Value t185697 = P15_82635; ({ const Value t185698[] = {Value((1.8 + (e_82638 * 0.1))), Value((e_82638 * 0.3)), Value(0.8), Value(0.28), ({ const Value t185699[] = {({ Value t185700 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t185700, e_82638); })}; call(f3_82636, undefined, t185699, uint32_t(1)); })}; invoke(t185697, NM(107), SITE(122261), t185698, uint32_t(5)); }); });
} }
(void)({ const Value t185701 = P15_82635; ({ const Value t185702[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t185703[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_82636, undefined, t185703, uint32_t(1)); })}; invoke(t185701, NM(246), SITE(122262), t185702, uint32_t(4)); }); });
return undefined;
}
// snowpoles 101753
Value w13612(const Call& c) { Globals& G = *now_; (void)c;     Value K_82783 = c[0]; Value q2_82784 = c[1]; Value T5_82785 = c[2]; 
Value P15_82786 = ({ const Value t186089[] = {K_82783, T5_82785}; call(G.at8_3303, undefined, t186089, uint32_t(2)); }); Value f3_82787 = ({ const Value t186090[] = {K_82783}; call(G.near6_2424, undefined, t186090, uint32_t(1)); });
for (Walk t186091(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t186091.next();) { Value a2_82788 = t186091.now();
{
(void)({ const Value t186092 = P15_82786; ({ const Value t186093[] = {listed({listed({listed({a2_82788, Value(0.0)}), listed({a2_82788, Value(4.6)})}), listed({listed({a2_82788, Value(4.5)}), listed({add(a2_82788, Value(0.7)), Value(4.5)})})}), ({ const Value t186094[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_82787, undefined, t186094, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P15_82786, NM(250), SITE(122445))))))}; invoke(t186092, NM(261), SITE(122446), t186093, uint32_t(3)); }); });
for (Walk t186095(listed({Value(0.8), Value(2.0), Value(3.2)})); t186095.next();) { Value y_82789 = t186095.now();
(void)({ const Value t186096 = P15_82786; ({ const Value t186097[] = {Value((num(a2_82788) - 0.06)), y_82789, Value(0.12), Value(0.6), ({ const Value t186098[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_82787, undefined, t186098, uint32_t(1)); }), Value(false)}; invoke(t186096, NM(107), SITE(122447), t186097, uint32_t(6)); }); });
}
(void)({ const Value t186099 = P15_82786; ({ const Value t186100[] = {listed({listed({add(a2_82788, Value(0.42)), Value(4.5)}), listed({add(a2_82788, Value(1.0)), Value(4.5)}), listed({add(a2_82788, Value(0.71)), Value(3.9)})}), ({ const Value t186101[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_82787, undefined, t186101, uint32_t(1)); })}; invoke(t186099, NM(260), SITE(122448), t186100, uint32_t(2)); }); });
}
}
return undefined;
}
// function 102959
Value w13693(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_83086 = c[0]; Value d_83087 = c[1]; 
double k_83088 = Jround(num(d_83087));
if (!(k_83088 == G.bloomed_3379)) {
{
(void)(G.bloomed_3379 = k_83088);
double u_83089 = ({ Value t186629 = ({ const Value t186627[] = {Value(k_83088), Value(78.0), Value(112.0)}; call(G.ease_227, undefined, t186627, uint32_t(3)); }); (num(t186629) * (1.0 - num(({ const Value t186628[] = {Value(k_83088), Value(284.0), Value(322.0)}; call(G.ease_227, undefined, t186628, uint32_t(3)); })))); });
for (Walk t186630(G.bloom3_3377); t186630.next();) { const Value t186631 = listOf(t186630.now()); Value r_83090 = element(t186631, 0.0); Value b_83091 = element(t186631, 1.0);
(void)({ const double t186632 = (num(b_83091) * u_83089); set(r_83090, NM(1314), Value(t186632), SITE(122695)); t186632; });
}
}
}
return ({ const Value t186633[] = {leaf4_83086, d_83087}; call(G.leaves2_3378, undefined, t186633, uint32_t(2)); });
}
// head6 104868
Value f13830(double d_83781, double k_83782, Value a2_83728, double s2_83741, double o_83742, Value g_83743, Value red_83734, Value L3_83726) { Globals& G = *now_; 
Value c2_83784 = ({ const Value t187799[] = {red_83734, Value(k_83782)}; call(G.dim4_3474, undefined, t187799, uint32_t(2)); }); Value l_83785 = listed({f13831(1.5, 10.6, a2_83728, s2_83741, d_83781, o_83742, g_83743), f13831(1.5, 12.2, a2_83728, s2_83741, d_83781, o_83742, g_83743), f13831((-1.6), 12.2, a2_83728, s2_83741, d_83781, o_83742, g_83743), f13831((-1.6), 10.6, a2_83728, s2_83741, d_83781, o_83742, g_83743)});
(void)({ const Value t187800 = L3_83726; ({ Arr* t187801 = array(3); spread(t187801, ((k_83782 == 1.0) ? ({ const Value t187802 = l_83785; invoke(t187802, NM(216), SITE(123518), nullptr, uint32_t(0)); }) : l_83785)); t187801->push(c2_83784); t187801->push(Value(3.0)); const Value t187801r = invoke(t187800, NM(1650), SITE(123519), t187801->a, uint32_t(t187801->n)); keep(t187801); t187801r; }); });
Value t_83786 = listed({f13831((-1.6), 9.9, a2_83728, s2_83741, d_83781, o_83742, g_83743), f13831((-1.6), 12.9, a2_83728, s2_83741, d_83781, o_83742, g_83743), f13831((-3.6), 11.4, a2_83728, s2_83741, d_83781, o_83742, g_83743), f13831((-3.6), 11.4, a2_83728, s2_83741, d_83781, o_83742, g_83743)});
(void)({ const Value t187803 = L3_83726; ({ Arr* t187804 = array(3); spread(t187804, ((k_83782 == 1.0) ? t_83786 : listed({element(t_83786, 1.0), element(t_83786, 0.0), element(t_83786, 2.0), element(t_83786, 3.0)}))); t187804->push(c2_83784); t187804->push(Value(3.0)); const Value t187804r = invoke(t187803, NM(1650), SITE(123520), t187804->a, uint32_t(t187804->n)); keep(t187804); t187804r; }); });
return undefined;
}
// tube 105029
Value w13847(const Call& c) { (void)c;     Value T5_83905 = c[0]; Value sc_83906 = c[1]; Value L3_83907 = c[2]; Value i_83908 = c[3]; 
const Value t187981 = T5_83905; needObject(t187981); Value box10_83909 = get(t187981, NM(107), SITE(123590)); double s2_83910 = (num(get(i_83908, NM(77), SITE(123591))) - 2.6);
(void)({ const Value t187982[] = {Value((s2_83910 - 0.05)), Value(s2_83910), Value(27.6), Value(35.4), Value(3.6), Value(12.8), listed({Value(186.0), Value(174.0), Value(152.0)})}; call(box10_83909, undefined, t187982, uint32_t(7)); });
for (Walk t187983(listed({Value(6.5), Value(9.5)})); t187983.next();) { Value y_83911 = t187983.now();
(void)({ const Value t187984[] = {Value((s2_83910 - 0.08)), Value(s2_83910), Value(27.6), Value(35.4), y_83911, add(y_83911, Value(0.22)), listed({Value(164.0), Value(154.0), Value(136.0)})}; call(box10_83909, undefined, t187984, uint32_t(7)); });
}
(void)({ const Value t187985[] = {Value((s2_83910 - 0.08)), Value(s2_83910), Value(31.6), Value(32.5), Value(9.72), Value(12.8), listed({Value(160.0), Value(150.0), Value(132.0)})}; call(box10_83909, undefined, t187985, uint32_t(7)); });
(void)({ const Value t187986[] = {Value((s2_83910 + 0.4)), Value((s2_83910 + 1.9)), Value(29.0), Value(30.5), Value(13.3), Value(14.7), listed({Value(196.0), Value(202.0), Value(204.0)})}; call(box10_83909, undefined, t187986, uint32_t(7)); });
return undefined;
}
// function 109402
Value w14130(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85559 = c[0]; Value p_85560 = c[1]; 
{ double i_85561 = 0.0;
for (; (i_85561 < 9.0); (i_85561 = (i_85561 + 1.0))) {
{
double x_85562 = ((num(({ const Value t191531[] = {p_85560, Value(i_85561), Value(21.0)}; call(G.hash_228, undefined, t191531, uint32_t(3)); })) - 0.5) * 1.1); double y_85563 = (0.45 + (0.5 * num(({ const Value t191532[] = {p_85560, Value(i_85561), Value(22.0)}; call(G.hash_228, undefined, t191532, uint32_t(3)); })))); double r_85564 = (0.035 + (0.03 * num(({ const Value t191533[] = {p_85560, Value(i_85561), Value(23.0)}; call(G.hash_228, undefined, t191533, uint32_t(3)); }))));
(void)({ const Value t191534 = c2_85559; invoke(t191534, NM(174), SITE(125494), nullptr, uint32_t(0)); });
(void)({ const Value t191535 = c2_85559; ({ const Value t191536[] = {Value(x_85562), Value(y_85563), Value((r_85564 * 1.15)), Value((r_85564 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t191535, NM(175), SITE(125495), t191536, uint32_t(7)); }); });
(void)({ const Value t191537 = (truthy(Jmod(i_85561, 2.0)) ? TX(1411) : TX(8875)); set(c2_85559, NM(25), t191537, SITE(125496)); t191537; });
(void)({ const Value t191538 = c2_85559; invoke(t191538, NM(176), SITE(125497), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 110057
Value w14260(const Call& c) { (void)c;   const Value L3_86205 = c.fn->held_()[0]; const Value pt_86207 = c.fn->held_()[1]; const Value f3_86243 = c.fn->held_()[2]; const Value c2_86244 = c.fn->held_()[3];  Value A3_86245 = c[0]; Value B13_86246 = c[1]; Value C6_86247 = c[2]; Value D10_86248 = c[3]; 
return ({ const Value t192676 = L3_86205; ({ const Value t192677[] = {({ Arr* t192678 = array(2); t192678->push(f3_86243); spread(t192678, A3_86245); const Value t192678r = call(pt_86207, undefined, t192678->a, uint32_t(t192678->n)); keep(t192678); t192678r; }), ({ Arr* t192679 = array(2); t192679->push(f3_86243); spread(t192679, B13_86246); const Value t192679r = call(pt_86207, undefined, t192679->a, uint32_t(t192679->n)); keep(t192679); t192679r; }), ({ Arr* t192680 = array(2); t192680->push(f3_86243); spread(t192680, C6_86247); const Value t192680r = call(pt_86207, undefined, t192680->a, uint32_t(t192680->n)); keep(t192680); t192680r; }), ({ Arr* t192681 = array(2); t192681->push(f3_86243); spread(t192681, D10_86248); const Value t192681r = call(pt_86207, undefined, t192681->a, uint32_t(t192681->n)); keep(t192681); t192681r; }), c2_86244, Value(18.0)}; invoke(t192676, NM(1650), SITE(126218), t192677, uint32_t(6)); }); });
}
// function 110797
Value w14427(const Call& c) { (void)c;      
return Value((-8.2));
}
// taper2 111077
Value w14446(const Call& c) { Globals& G = *now_; (void)c;     Value r_87189 = c[0]; 
Value g_87190 = ({ const Value t193945[] = {get(r_87189, NM(236), SITE(127241)), ({ Value t193946 = get(r_87189, NM(239), SITE(127242)); add(t193946, Value((0.3 * num(get(r_87189, NM(197), SITE(127243)))))); })}; call(G.span5_3672, undefined, t193945, uint32_t(2)); });
return ({ const Value t193949 = g_87190; !truthy(t193949) ? t193949 : Value(({ double t193948 = ({ Value t193947 = element(g_87190, 1.0); (num(t193947) - num(element(g_87190, 0.0))); }); (t193948 < (0.96 * num(get(r_87189, NM(4), SITE(127244))))); })); });
}
// pieces2 111324
Value w14454(const Call& c) { Globals& G = *now_; (void)c;     Value p_87226 = c[0]; 
(void)(p_87226 = ({ const Value t194015[] = {p_87226}; call(G.ccw_3686, undefined, t194015, uint32_t(1)); }));
return (truthy(({ const Value t194016[] = {p_87226}; call(G.convex_3687, undefined, t194016, uint32_t(1)); })) ? listed({p_87226}) : f4223(p_87226));
}
// lights 112218
Value w14494(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_7018;
}
// nevada 114034
Value w14565(const Call& c) { (void)c;     Value K_87564 = c[0]; Value n3_87565 = c[1]; Value z_87566 = c[2]; 
return f2676(K_87564, z_87566);
}
// drop 114345
Value w14588(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t195013(listed({get(self, NM(212), SITE(127993)), get(self, NM(314), SITE(127994)), get(self, NM(651), SITE(127995))})); t195013.next();) { Value m3_87629 = t195013.now();
{
for (Walk t195014(({ const Value t195015 = m3_87629; invoke(t195015, NM(1319), SITE(127996), nullptr, uint32_t(0)); })); t195014.next();) { Value q2_87630 = t195014.now();
(void)({ const Value t195016 = self; ({ const Value t195017[] = {q2_87630}; invoke(t195016, NM(488), SITE(127997), t195017, uint32_t(1)); }); });
}
(void)({ const Value t195018 = m3_87629; invoke(t195018, NM(193), SITE(127998), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(1470), SITE(127999)))) {
{
(void)({ const Value t195019 = self; ({ const Value t195020[] = {get(get(self, NM(1470), SITE(128000)), NM(581), SITE(128001))}; invoke(t195019, NM(488), SITE(128002), t195020, uint32_t(1)); }); });
(void)({ const Value t195021 = null; set(self, NM(1470), t195021, SITE(128003)); t195021; });
}
}
for (Walk t195022(({ const Value t195023 = get(self, NM(473), SITE(128004)); invoke(t195023, NM(1319), SITE(128005), nullptr, uint32_t(0)); })); t195022.next();) { Value q2_87631 = t195022.now();
{
(void)({ Value t195025; t195025 = ({ const Value t195026 = get(q2_87631, NM(1717), SITE(128006)); if (t195026.none()) goto L195024; invoke(t195026, NM(488), SITE(128007), nullptr, uint32_t(0)); }); L195024: t195025; });
(void)({ const Value t195027 = get(self, NM(327), SITE(128008)); ({ const Value t195028[] = {get(q2_87631, NM(462), SITE(128009))}; invoke(t195027, NM(488), SITE(128010), t195028, uint32_t(1)); }); });
(void)({ const Value t195029 = get(self, NM(327), SITE(128011)); ({ const Value t195030[] = {get(q2_87631, NM(250), SITE(128012))}; invoke(t195029, NM(488), SITE(128013), t195030, uint32_t(1)); }); });
}
}
(void)({ const Value t195031 = get(self, NM(473), SITE(128014)); invoke(t195031, NM(193), SITE(128015), nullptr, uint32_t(0)); });
return undefined;
}
// right_ 114433
Value w14602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87668 = c[0]; Value z_87669 = c[1]; 
Value H6_87670 = ({ const Value t195155 = get(self, NM(4), SITE(128124)); ({ const Value t195156[] = {X_87668}; invoke(t195155, NM(40), SITE(128125), t195156, uint32_t(1)); }); }); Value h4_87671 = ({ const Value t195157 = self; ({ const Value t195158[] = {X_87668, z_87669, Value(1.0), (less(z_87669, Value(53.0), 3) ? ({ const Value t195159 = self; ({ const Value t195160[] = {X_87668, z_87669}; invoke(t195159, NM(3228), SITE(128126), t195160, uint32_t(2)); }); }) : (less(z_87669, Value(45.0), 2) ? Value((num(H6_87670) - 0.06)) : ({ const Value t195161[] = {H6_87670, ({ const Value t195162 = self; ({ const Value t195163[] = {X_87668, Value(53.0)}; invoke(t195162, NM(3228), SITE(128127), t195163, uint32_t(2)); }); }), Value(((num(z_87669) - 45.0) / 8.0))}; call(G.mix3_225, undefined, t195161, uint32_t(3)); })))}; invoke(t195157, NM(900), SITE(128128), t195158, uint32_t(4)); }); });
return (less(z_87669, Value(340.0), 0) ? ({ Value t195164 = get(self, NM(4), SITE(128129)); f4003(t195164, X_87668, Value((num(z_87669) - 35.6)), h4_87671, Value(1.0)); }) : h4_87671);
}
// function 114954
Value w14690(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_88194 = c.fn->held_()[0]; const double f3_88195 = num(c.fn->held_()[1]);  Value v_88196 = c[0]; Value i2_88197 = c[1]; 
return ({ const Value t196247[] = {v_88196, element(get(B13_88194, NM(236), SITE(129110)), i2_88197), Value(f3_88195)}; call(G.mix3_225, undefined, t196247, uint32_t(3)); });
}
// function 115016
Value w14702(const Call& c) { (void)c;   const Value X2_88237 = c.fn->held_()[0]; const Value r_88238 = c.fn->held_()[1];  Value q2_88239 = c[0]; 
return Value((less(X2_88237, Value((num(get(q2_88239, NM(77), SITE(129131))) - num(r_88238))), 1) && less(X2_88237, add(get(q2_88239, NM(75), SITE(129132)), r_88238), 0)));
}
// rills 115151
Value w14733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_88315 = c[0]; Value at15_88316 = c[1]; Value P15_88317 = c[2]; Value S03_88318 = c[3]; Value len2_88319 = c[4]; 
Value W9_88320 = get(get(self, NM(78), SITE(129296)), NM(349), SITE(129297));
for (Walk t196396(({ const Value t196397 = W9_88320; ({ const Value t196398[] = {S03_88318, add(S03_88318, len2_88319)}; invoke(t196397, NM(74), SITE(129298), t196398, uint32_t(2)); }); })); t196396.next();) { Value b_88321 = t196396.now();
{
if ((!truthy(get(get(b_88321, NM(158), SITE(129299)), NM(351), SITE(129300))) || less(get(b_88321, NM(186), SITE(129301)), Value(1.0), 0))) {
continue;
}
Value was_88322 = null;
{ double i_88323 = 0.0;
for (; ({ double t196400 = i_88323; less(Value(t196400), lengthOf(P15_88317, SITE(129302)), 2); }); (i_88323 = (i_88323 + 1.0))) {
{
Value p_88324 = element(P15_88317, i_88323); Value S37_88325 = ({ const Value t196403 = p_88324; !truthy(t196403) ? t196403 : ({ const Value t196401 = W9_88320; ({ const Value t196402[] = {b_88321, get(p_88324, NM(77), SITE(129303))}; invoke(t196401, NM(362), SITE(129304), t196402, uint32_t(2)); }); }); });
Value now4_88326 = null;
if (truthy(({ const Value t196407 = ({ const Value t196406 = ({ const Value t196404 = S37_88325; !truthy(t196404) ? t196404 : Value(less(element(S37_88325, 0.0), Value(45.0), 1)); }); !truthy(t196406) ? t196406 : Value((({ Value t196405 = element(S37_88325, 1.0); (num(t196405) - num(element(S37_88325, 0.0))); }) < 110.0)); }); !truthy(t196407) ? t196407 : Value(less(element(S37_88325, 1.0), Value(700.0), 0)); }))) {
{
(void)(now4_88326 = ({ const Value t196408 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t196409[] = {Value(function(w14734, "", 1, {S37_88325, p_88324, at15_88316, b_88321, S03_88318, self}, 2))}; invoke(t196408, NM(16), SITE(129305), t196409, uint32_t(1)); }); }));
if (truthy(({ const Value t196410 = now4_88326; ({ const Value t196411[] = {Value(function(w14735, "", 1, {b_88321}, 2))}; invoke(t196410, NM(55), SITE(129306), t196411, uint32_t(1)); }); }))) {
(void)(now4_88326 = null);
}
}
}
if (truthy(({ const Value t196412 = was_88322; !truthy(t196412) ? t196412 : now4_88326; }))) {
{ double e_88331 = 0.0;
for (; (e_88331 < 2.0); (e_88331 = (e_88331 + 1.0))) {
{
const Value t196418 = listOf(listed({({ Value t196414 = was_88322; element(t196414, (e_88331 + 1.0)); }), ({ Value t196415 = was_88322; element(t196415, e_88331); }), ({ Value t196416 = now4_88326; element(t196416, e_88331); }), ({ Value t196417 = now4_88326; element(t196417, (e_88331 + 1.0)); })})); Value q2_88332 = element(t196418, 0.0); Value r_88333 = element(t196418, 1.0); Value t_88334 = element(t196418, 2.0); Value v_88335 = element(t196418, 3.0);
(void)({ const Value t196419 = L3_88315; ({ const Value t196420[] = {get(q2_88332, NM(236), SITE(129307)), get(r_88333, NM(236), SITE(129308)), get(t_88334, NM(236), SITE(129309)), get(v_88335, NM(236), SITE(129310)), ({ const Value t196421 = self; ({ const Value t196422[] = {get(p_88324, NM(77), SITE(129311))}; invoke(t196421, NM(3242), SITE(129312), t196422, uint32_t(1)); }); }), Value(1.0), listed({get(q2_88332, NM(77), SITE(129313)), Value((-num(get(q2_88332, NM(133), SITE(129314)))))}), listed({get(r_88333, NM(77), SITE(129315)), Value((-num(get(r_88333, NM(133), SITE(129316)))))}), listed({get(t_88334, NM(77), SITE(129317)), Value((-num(get(t_88334, NM(133), SITE(129318)))))}), listed({get(v_88335, NM(77), SITE(129319)), Value((-num(get(v_88335, NM(133), SITE(129320)))))})}; invoke(t196419, NM(1650), SITE(129321), t196420, uint32_t(10)); }); });
}
} }
}
(void)(was_88322 = now4_88326);
}
} }
}
}
return undefined;
}
// below 115189
Value w14740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88354 = c[0]; Value o_88355 = c[1]; 
Value e_88356 = (less(o_88355, Value(0.0), 0) ? get(p_88354, NM(1688), SITE(129357)) : get(p_88354, NM(1689), SITE(129358))); double q2_88357 = std::fabs(num(o_88355));
if (truthy(({ const Value t196461 = ({ const Value t196459 = ({ const Value t196457 = ({ const Value t196456 = get(self, NM(340), SITE(129359)); truthy(t196456) ? t196456 : Value(less(Value(q2_88357), e_88356, 2)); }); truthy(t196457) ? t196457 : get(p_88354, NM(1699), SITE(129360)); }); truthy(t196459) ? t196459 : Value(({ Value t196458 = get(p_88354, NM(77), SITE(129361)); equal(t196458, ({ 0.0; undefined; })); })); }); truthy(t196461) ? t196461 : ({ const Value t196460[] = {get(self, NM(4), SITE(129362)), get(p_88354, NM(77), SITE(129363))}; call(G.at9_3445, undefined, t196460, uint32_t(2)); }); }))) {
return Value(0.0);
}
return ({ const Value t196462[] = {Value(({ Value t196465 = ({ const Value t196463 = self; ({ const Value t196464[] = {p_88354, Value((less(o_88355, Value(0.0), 0) ? (-1.0) : 1.0)), Value(q2_88357), get(p_88354, NM(77), SITE(129364))}; invoke(t196463, NM(1194), SITE(129365), t196464, uint32_t(4)); }); }); (num(t196465) - num(get(p_88354, NM(215), SITE(129366)))); })), Value((-14.0)), Value(0.0)}; call(G.clamp4_224, undefined, t196462, uint32_t(3)); });
}
// P15 115392
Value w14784(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_88592 = c.fn->held_()[0]; const Value X_88590 = c.fn->held_()[1]; const Value out10_88506 = c.fn->held_()[2]; const Value at15_88505 = c.fn->held_()[3]; const Value side7_88525 = c.fn->held_()[4];  Value o_88596 = c[0]; Value d_88597 = c[1]; 
double w_88598 = (num(d_88597) * (1.35 + (1.6 * (1.0 - num(({ const Value t196931[] = {o_88596, e_88592, add(e_88592, Value(5.0))}; call(G.ease_227, undefined, t196931, uint32_t(3)); })))))); Value c2_88599 = ({ const Value t196932 = self; ({ const Value t196933[] = {add(X_88590, Value(w_88598)), out10_88506}; invoke(t196932, NM(188), SITE(129687), t196933, uint32_t(2)); }); });
return ({ const Value t196934[] = {c2_88599, Value((num(side7_88525) * num(o_88596))), add((less(o_88596, add(e_88592, Value(0.7)), 0) ? get(c2_88599, NM(215), SITE(129688)) : ({ const Value t196935 = self; ({ const Value t196936[] = {c2_88599, side7_88525, o_88596, add(X_88590, Value(w_88598))}; invoke(t196935, NM(1194), SITE(129689), t196936, uint32_t(4)); }); })), Value(0.06))}; call(at15_88505, undefined, t196934, uint32_t(3)); });
}
// X_ 115425
double f14791(double i_88648, Value slot_88649) { 
return ((i_88648 + 0.3) * num(slot_88649));
}
// line 116733
Value w14944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89657 = c[0]; Value w_89658 = c[1]; Value col_89659 = c[2]; Value a2_89660 = c[3]; 
Value c2_89661 = get(self, NM(154), SITE(132313));
(void)({ const Value t199329 = w_89658; set(c2_89661, NM(177), t199329, SITE(132314)); t199329; });
(void)({ const Value t199332 = ({ const Value t199330 = self; ({ const Value t199331[] = {col_89659, a2_89660}; invoke(t199330, NM(248), SITE(132315), t199331, uint32_t(2)); }); }); set(c2_89661, NM(173), t199332, SITE(132316)); t199332; });
(void)({ const Value t199333 = c2_89661; ({ const Value t199334[] = {p_89657}; invoke(t199333, NM(178), SITE(132317), t199334, uint32_t(1)); }); });
return undefined;
}
// back 118377
Value w15015(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89937 = c[0]; 
Value d_89938 = ({ const Value t199811[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan2_3902, undefined, t199811, uint32_t(7)); });
(void)({ const Value t199812 = P15_89937; ({ const Value t199813[] = {d_89938, Value(0.6), TX(2550), Value(0.8)}; invoke(t199812, NM(198), SITE(132530), t199813, uint32_t(4)); }); });
for (Walk t199814(listed({Value(80.0), Value(84.0), Value(88.0)})); t199814.next();) { Value y_89939 = t199814.now();
for (Walk t199815(listed({Value(6.0), Value(13.5), Value(21.0)})); t199815.next();) { Value x_89940 = t199815.now();
(void)({ const Value t199816 = P15_89937; ({ const Value t199817[] = {({ const Value t199818[] = {Value((num(x_89940) - 2.8)), y_89939, add(x_89940, Value(2.8)), add(y_89939, Value(1.5)), Value(0.7)}; call(G.bx_3900, undefined, t199818, uint32_t(5)); }), TX(1477), Value(0.75)}; invoke(t199816, NM(121), SITE(132531), t199817, uint32_t(3)); }); });
}
}
(void)({ const Value t199819 = P15_89937; ({ const Value t199820[] = {({ const Value t199821[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx_3900, undefined, t199821, uint32_t(5)); }), TX(1476)}; invoke(t199819, NM(196), SITE(132532), t199820, uint32_t(2)); }); });
(void)({ const Value t199822[] = {P15_89937, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(8948), Value(true), Value(3.6), TX(1476)}; call(G.lam_7046, undefined, t199822, uint32_t(6)); });
(void)({ const Value t199823 = P15_89937; ({ const Value t199824[] = {({ const Value t199825[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3900, undefined, t199825, uint32_t(5)); }), TX(1476)}; invoke(t199823, NM(121), SITE(132533), t199824, uint32_t(2)); }); });
return undefined;
}
// back 118485
Value w15022(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89949 = c[0]; 
(void)({ const Value t199911[] = {P15_89949, TX(8957)}; call(G.line5_3923, undefined, t199911, uint32_t(2)); });
(void)({ const Value t199912 = P15_89949; ({ const Value t199913[] = {({ const Value t199914[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3902, undefined, t199914, uint32_t(5)); }), TX(1470), Value(0.8)}; invoke(t199912, NM(196), SITE(132559), t199913, uint32_t(3)); }); });
(void)({ const Value t199915 = P15_89949; ({ const Value t199916[] = {({ const Value t199917[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3900, undefined, t199917, uint32_t(5)); }), TX(1476), Value(0.8)}; invoke(t199915, NM(196), SITE(132560), t199916, uint32_t(3)); }); });
(void)({ const Value t199918 = P15_89949; ({ const Value t199919[] = {({ const Value t199920[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx_3900, undefined, t199920, uint32_t(4)); }), TX(2555), Value(0.85)}; invoke(t199918, NM(196), SITE(132561), t199919, uint32_t(3)); }); });
(void)({ const Value t199921[] = {P15_89949, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8958), Value(true), Value(2.2)}; call(G.lam_7046, undefined, t199921, uint32_t(5)); });
(void)({ const Value t199922 = P15_89949; ({ const Value t199923[] = {TX(1475), ({ const Value t199924[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3900, undefined, t199924, uint32_t(5)); })}; invoke(t199922, NM(272), SITE(132562), t199923, uint32_t(2)); }); });
(void)({ const Value t199925 = P15_89949; ({ const Value t199926[] = {({ const Value t199927[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3900, undefined, t199927, uint32_t(5)); }), TX(8926)}; invoke(t199925, NM(121), SITE(132563), t199926, uint32_t(2)); }); });
return undefined;
}
// nose 118941
Value w15060(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90043 = c[0]; 
Value d_90044 = ({ const Value t200331[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan2_3902, undefined, t200331, uint32_t(7)); });
(void)({ const Value t200332 = P15_90043; ({ const Value t200333[] = {d_90044, TX(1476)}; invoke(t200332, NM(196), SITE(132694), t200333, uint32_t(2)); }); });
(void)({ const Value t200334 = P15_90043; ({ const Value t200335[] = {d_90044, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t200334, NM(251), SITE(132695), t200335, uint32_t(4)); }); });
(void)({ const Value t200336[] = {P15_90043, ({ const Value t200337[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan2_3902, undefined, t200337, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole2_3925, undefined, t200336, uint32_t(4)); });
for (Walk t200338(listed({Value(80.5), Value(89.5)})); t200338.next();) { Value y_90045 = t200338.now();
(void)({ const Value t200339 = P15_90043; ({ const Value t200340[] = {glue({TX(8993), y_90045, TX(8994), y_90045}), Value(2.0), TX(1476), Value(0.9)}; invoke(t200339, NM(198), SITE(132696), t200340, uint32_t(4)); }); });
}
{ double x_90046 = 9.0;
for (; (x_90046 < 54.0); (void)(x_90046 = (x_90046 + 9.0))) {
(void)({ const Value t200342 = P15_90043; ({ const Value t200343[] = {glue({TX(1694), Value(x_90046), TX(8995), Value(x_90046), TX(8996)}), Value(0.7), TX(2577), Value(0.8)}; invoke(t200342, NM(1847), SITE(132697), t200343, uint32_t(4)); }); });
} }
(void)({ Value t200345 = ({ const Value t200344[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx_3900, undefined, t200344, uint32_t(5)); }); f4835(P15_90043, t200345, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t200346 = P15_90043; ({ const Value t200347[] = {TX(1905), ({ const Value t200348[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_3899, undefined, t200348, uint32_t(6)); })}; invoke(t200346, NM(272), SITE(132698), t200347, uint32_t(2)); }); });
(void)({ const Value t200349 = P15_90043; ({ const Value t200350[] = {({ const Value t200351[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx_3900, undefined, t200351, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t200349, NM(121), SITE(132699), t200350, uint32_t(3)); }); });
(void)({ const Value t200352 = P15_90043; ({ const Value t200353[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t200352, NM(600), SITE(132700), t200353, uint32_t(4)); }); });
return undefined;
}
// back 120376
Value w15170(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90283 = c[0]; 
Value e_90284 = ({ const Value t201962[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3901, undefined, t201962, uint32_t(4)); });
(void)({ const Value t201963 = P15_90283; ({ const Value t201964[] = {e_90284, Value(0.9), TX(2550), Value(0.6)}; invoke(t201963, NM(198), SITE(133131), t201964, uint32_t(4)); }); });
(void)({ const Value t201965 = P15_90283; ({ const Value t201966[] = {e_90284, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(1477), Value(0.28)}), listed({Value(0.4), TX(1477), Value(0.0)}), listed({Value(0.75), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t201965, NM(251), SITE(133132), t201966, uint32_t(4)); }); });
(void)({ const Value t201967 = P15_90283; ({ const Value t201968[] = {({ const Value t201969[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx_3900, undefined, t201969, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(0.4), TX(1628), Value(0.14)}), listed({Value(1.0), TX(1628), Value(0.0)})})}; invoke(t201967, NM(1846), SITE(133133), t201968, uint32_t(4)); }); });
(void)({ const Value t201970[] = {P15_90283, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_3944, undefined, t201970, uint32_t(6)); });
(void)({ const Value t201971 = P15_90283; ({ const Value t201972[] = {({ const Value t201973[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3900, undefined, t201973, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t201971, NM(196), SITE(133134), t201972, uint32_t(2)); }); });
(void)({ const Value t201974 = P15_90283; ({ const Value t201975[] = {({ const Value t201976[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3900, undefined, t201976, uint32_t(5)); }), Value(1.6), TX(1477), Value(0.9)}; invoke(t201974, NM(198), SITE(133135), t201975, uint32_t(4)); }); });
(void)({ const Value t201977 = P15_90283; ({ const Value t201978[] = {TX(9082), Value(1.6), TX(1477), Value(0.9)}; invoke(t201977, NM(198), SITE(133136), t201978, uint32_t(4)); }); });
(void)({ const Value t201979 = P15_90283; ({ const Value t201980[] = {({ const Value t201981[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3899, undefined, t201981, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t201979, NM(196), SITE(133137), t201980, uint32_t(2)); }); });
(void)({ const Value t201982 = P15_90283; ({ const Value t201983[] = {({ const Value t201984[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3899, undefined, t201984, uint32_t(4)); }), Value(0.8), TX(1628), Value(0.7)}; invoke(t201982, NM(198), SITE(133138), t201983, uint32_t(4)); }); });
(void)({ const Value t201985 = P15_90283; ({ const Value t201986[] = {({ const Value t201987[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov_3901, undefined, t201987, uint32_t(3)); }), TX(2577)}; invoke(t201985, NM(121), SITE(133139), t201986, uint32_t(2)); }); });
(void)({ const Value t201988 = P15_90283; ({ const Value t201989[] = {({ const Value t201990[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov_3901, undefined, t201990, uint32_t(3)); }), TX(1477)}; invoke(t201988, NM(121), SITE(133140), t201989, uint32_t(2)); }); });
(void)({ const Value t201991 = P15_90283; ({ const Value t201992[] = {({ const Value t201993[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3900, undefined, t201993, uint32_t(5)); }), TX(2576)}; invoke(t201991, NM(196), SITE(133141), t201992, uint32_t(2)); }); });
(void)({ const Value t201994 = P15_90283; ({ const Value t201995[] = {({ const Value t201996[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3900, undefined, t201996, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.15)})})}; invoke(t201994, NM(251), SITE(133142), t201995, uint32_t(4)); }); });
(void)({ const Value t201997 = P15_90283; ({ const Value t201998[] = {TX(9083), Value(0.7), TX(1477), Value(0.7)}; invoke(t201997, NM(198), SITE(133143), t201998, uint32_t(4)); }); });
(void)({ const Value t201999 = P15_90283; ({ const Value t202000[] = {({ const Value t202001[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov_3901, undefined, t202001, uint32_t(3)); }), TX(2577)}; invoke(t201999, NM(196), SITE(133144), t202000, uint32_t(2)); }); });
(void)({ const Value t202002 = P15_90283; ({ const Value t202003[] = {({ const Value t202004[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov_3901, undefined, t202004, uint32_t(3)); }), TX(2577)}; invoke(t202002, NM(196), SITE(133145), t202003, uint32_t(2)); }); });
(void)f4859(P15_90283, 118.0, undefined);
return undefined;
}
// nose 120507
Value w15182(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90306 = c[0]; 
(void)f4869(P15_90306, 0.0);
(void)({ const Value t202106 = P15_90306; ({ const Value t202107[] = {({ const Value t202108[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx_3900, undefined, t202108, uint32_t(4)); }), TX(2555)}; invoke(t202106, NM(121), SITE(133178), t202107, uint32_t(2)); }); });
return undefined;
}
// back 121623
Value w15265(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90513 = c[0]; 
(void)({ const Value t203249 = P15_90513; ({ const Value t203250[] = {({ const Value t203251[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3900, undefined, t203251, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t203249, NM(196), SITE(133539), t203250, uint32_t(2)); }); });
(void)({ const Value t203252 = P15_90513; ({ const Value t203253[] = {TX(9161), Value(0.7), TX(2550), Value(0.6)}; invoke(t203252, NM(198), SITE(133540), t203253, uint32_t(4)); }); });
Value e_90514 = ({ const Value t203254[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_3899, undefined, t203254, uint32_t(6)); });
(void)({ const Value t203255 = P15_90513; ({ const Value t203256[] = {({ const Value t203257[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx_3900, undefined, t203257, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t203255, NM(196), SITE(133541), t203256, uint32_t(2)); }); });
(void)({ const Value t203258 = P15_90513; ({ const Value t203259[] = {e_90514, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t203258, NM(196), SITE(133542), t203259, uint32_t(2)); }); });
(void)({ const Value t203260 = P15_90513; ({ const Value t203261[] = {e_90514, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1628), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.26)})})}; invoke(t203260, NM(251), SITE(133543), t203261, uint32_t(4)); }); });
(void)({ const Value t203262 = P15_90513; ({ const Value t203263[] = {e_90514, Value(0.6), TX(1477), Value(0.8)}; invoke(t203262, NM(198), SITE(133544), t203263, uint32_t(4)); }); });
(void)({ const Value t203264 = P15_90513; ({ const Value t203265[] = {({ const Value t203266[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx_3900, undefined, t203266, uint32_t(4)); }), TX(2594), Value(0.6)}; invoke(t203264, NM(196), SITE(133545), t203265, uint32_t(3)); }); });
(void)({ const Value t203267 = P15_90513; ({ const Value t203268[] = {({ const Value t203269[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_3899, undefined, t203269, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t203267, NM(196), SITE(133546), t203268, uint32_t(2)); }); });
{ double i_90515 = 0.0;
for (; (i_90515 < 3.0); (i_90515 = (i_90515 + 1.0))) {
{
double a2_90516 = ((i_90515 * 2.094) + 0.5);
(void)({ const Value t203271 = P15_90513; ({ const Value t203272[] = {({ const Value t203273[] = {Value((9.0 * std::cos(a2_90516))), Value((72.0 + (9.0 * std::sin(a2_90516)))), Value(8.0), Value(5.6)}; call(G.ov_3901, undefined, t203273, uint32_t(4)); }), TX(2576)}; invoke(t203271, NM(196), SITE(133547), t203272, uint32_t(2)); }); });
}
} }
(void)({ const Value t203274 = P15_90513; ({ const Value t203275[] = {({ const Value t203276[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov_3901, undefined, t203276, uint32_t(3)); }), TX(2555)}; invoke(t203274, NM(196), SITE(133548), t203275, uint32_t(2)); }); });
(void)({ const Value t203277 = P15_90513; ({ const Value t203278[] = {({ const Value t203279[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx_3900, undefined, t203279, uint32_t(5)); }), TX(2555)}; invoke(t203277, NM(196), SITE(133549), t203278, uint32_t(2)); }); });
(void)({ const Value t203280[] = {P15_90513, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(9141), Value(false), Value(1.4)}; call(G.lam_7046, undefined, t203280, uint32_t(5)); });
(void)({ const Value t203281 = P15_90513; ({ const Value t203282[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t203281, NM(600), SITE(133550), t203282, uint32_t(4)); }); });
for (Walk t203283(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t203283.next();) { Value x_90517 = t203283.now();
(void)({ const Value t203284 = P15_90513; ({ const Value t203285[] = {({ const Value t203286[] = {Value((num(x_90517) - 4.0)), Value(38.0), add(x_90517, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx_3900, undefined, t203286, uint32_t(5)); }), TX(45)}; invoke(t203284, NM(196), SITE(133551), t203285, uint32_t(2)); }); });
}
return undefined;
}
// first 122970
Value w15364(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90777 = c[0]; 
for (Walk t204864(listed({Value((-60.0)), Value(60.0)})); t204864.next();) { Value x_90778 = t204864.now();
(void)({ const Value t204865[] = {P15_90777, x_90778, Value(327.0)}; call(G.beacon2_4021, undefined, t204865, uint32_t(3)); });
}
return undefined;
}
// draw 123266
Value w15392(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90861 = c[0]; 
(void)({ const Value t205329 = P15_90861; ({ const Value t205330[] = {({ const Value t205331[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring4_4032, undefined, t205331, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t205329, NM(198), SITE(134222), t205330, uint32_t(4)); }); });
(void)({ const Value t205332 = P15_90861; ({ const Value t205333[] = {({ const Value t205334[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring4_4032, undefined, t205334, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t205332, NM(198), SITE(134223), t205333, uint32_t(4)); }); });
(void)({ const Value t205335 = P15_90861; ({ const Value t205336[] = {({ const Value t205337[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring4_4032, undefined, t205337, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t205335, NM(198), SITE(134224), t205336, uint32_t(4)); }); });
(void)({ const Value t205338 = P15_90861; ({ const Value t205339[] = {({ const Value t205340[] = {TX(9361)}; call(G.s_4029, undefined, t205340, uint32_t(1)); }), TX(2555)}; invoke(t205338, NM(121), SITE(134225), t205339, uint32_t(2)); }); });
(void)({ const Value t205341 = P15_90861; ({ const Value t205342[] = {({ const Value t205343[] = {TX(9362)}; call(G.s_4029, undefined, t205343, uint32_t(1)); }), TX(2594)}; invoke(t205341, NM(121), SITE(134226), t205342, uint32_t(2)); }); });
(void)({ const Value t205344 = P15_90861; ({ const Value t205345[] = {({ const Value t205346[] = {TX(9363)}; call(G.s_4029, undefined, t205346, uint32_t(1)); }), TX(1477)}; invoke(t205344, NM(121), SITE(134227), t205345, uint32_t(2)); }); });
(void)({ const Value t205347 = P15_90861; ({ const Value t205348[] = {({ const Value t205349[] = {TX(9364)}; call(G.s_4029, undefined, t205349, uint32_t(1)); }), TX(2594)}; invoke(t205347, NM(196), SITE(134228), t205348, uint32_t(2)); }); });
(void)({ const Value t205350 = P15_90861; ({ const Value t205351[] = {({ const Value t205352[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring4_4032, undefined, t205352, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t205350, NM(196), SITE(134229), t205351, uint32_t(2)); }); });
(void)({ const Value t205353 = P15_90861; ({ const Value t205354[] = {({ const Value t205355[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring4_4032, undefined, t205355, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t205353, NM(198), SITE(134230), t205354, uint32_t(4)); }); });
(void)({ const Value t205356 = P15_90861; ({ const Value t205357[] = {({ const Value t205358[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring4_4032, undefined, t205358, uint32_t(3)); }), Value(0.8), TX(1476), Value(0.95)}; invoke(t205356, NM(198), SITE(134231), t205357, uint32_t(4)); }); });
(void)({ const Value t205359 = P15_90861; ({ const Value t205360[] = {({ const Value t205361[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring4_4032, undefined, t205361, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t205359, NM(251), SITE(134232), t205360, uint32_t(4)); }); });
return undefined;
}
// rear 126065
Value w15507(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91654 = c[0]; 
(void)({ const Value t211073 = P15_91654; ({ const Value t211074[] = {({ const Value t211075[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box6_4059, undefined, t211075, uint32_t(4)); }), TX(1477)}; invoke(t211073, NM(196), SITE(136195), t211074, uint32_t(2)); }); });
(void)({ const Value t211076 = P15_91654; ({ const Value t211077[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t211076, NM(568), SITE(136196), t211077, uint32_t(3)); }); });
(void)({ const Value t211078 = P15_91654; ({ const Value t211079[] = {({ const Value t211080[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box6_4059, undefined, t211080, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t211078, NM(251), SITE(136197), t211079, uint32_t(4)); }); });
(void)({ const Value t211081[] = {P15_91654, ({ const Value t211082[] = {G.E57r_4089}; call(G.half2_4054, undefined, t211082, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint2_4061, undefined, t211081, uint32_t(6)); });
(void)({ const Value t211083 = P15_91654; ({ const Value t211084[] = {({ const Value t211085[] = {TX(10446)}; call(G.shut_4056, undefined, t211085, uint32_t(1)); }), TX(1477), Value(0.55)}; invoke(t211083, NM(121), SITE(136198), t211084, uint32_t(3)); }); });
(void)({ const Value t211086 = P15_91654; ({ const Value t211087[] = {({ const Value t211088[] = {TX(10447)}; call(G.run4_4057, undefined, t211088, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.65)}; invoke(t211086, NM(1847), SITE(136199), t211087, uint32_t(4)); }); });
(void)({ const Value t211089 = P15_91654; ({ const Value t211090[] = {({ const Value t211091[] = {TX(10448)}; call(G.arch2_4055, undefined, t211091, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.55)}; invoke(t211089, NM(198), SITE(136200), t211090, uint32_t(4)); }); });
(void)({ const Value t211092[] = {P15_91654, ({ const Value t211093[] = {TX(10449)}; call(G.half2_4054, undefined, t211093, uint32_t(1)); }), ({ const Value t211094[] = {TX(10450)}; call(G.half2_4054, undefined, t211094, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane5_4063, undefined, t211092, uint32_t(5)); });
(void)({ const Value t211095 = P15_91654; ({ const Value t211096[] = {({ const Value t211097[] = {TX(10451)}; call(G.half2_4054, undefined, t211097, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t211095, NM(251), SITE(136201), t211096, uint32_t(4)); }); });
(void)({ const Value t211098 = P15_91654; ({ const Value t211099[] = {({ const Value t211100[] = {TX(10452)}; call(G.shut_4056, undefined, t211100, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t211098, NM(121), SITE(136202), t211099, uint32_t(3)); }); });
(void)({ const Value t211101 = P15_91654; ({ const Value t211102[] = {({ const Value t211103[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box6_4059, undefined, t211103, uint32_t(5)); }), TX(1477), Value(0.7)}; invoke(t211101, NM(196), SITE(136203), t211102, uint32_t(3)); }); });
(void)({ const Value t211104 = P15_91654; ({ const Value t211105[] = {TX(1475), ({ const Value t211106[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box6_4059, undefined, t211106, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t211104, NM(272), SITE(136204), t211105, uint32_t(3)); }); });
(void)({ const Value t211107 = P15_91654; ({ const Value t211108[] = {TX(10453), Value(1.1), TX(1477)}; invoke(t211107, NM(198), SITE(136205), t211108, uint32_t(3)); }); });
(void)({ const Value t211109 = P15_91654; ({ const Value t211110[] = {TX(10454), Value(0.9), TX(1477)}; invoke(t211109, NM(198), SITE(136206), t211110, uint32_t(3)); }); });
(void)({ const Value t211111 = P15_91654; ({ const Value t211112[] = {({ const Value t211113[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov2_4058, undefined, t211113, uint32_t(4)); }), TX(1477)}; invoke(t211111, NM(196), SITE(136207), t211112, uint32_t(2)); }); });
(void)({ const Value t211114 = P15_91654; ({ const Value t211115[] = {({ const Value t211116[] = {TX(10455)}; call(G.shut_4056, undefined, t211116, uint32_t(1)); }), TX(1477), Value(0.8)}; invoke(t211114, NM(121), SITE(136208), t211115, uint32_t(3)); }); });
(void)({ const Value t211117 = P15_91654; ({ const Value t211118[] = {TX(1905), ({ const Value t211119[] = {TX(10456)}; call(G.shut_4056, undefined, t211119, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t211117, NM(272), SITE(136209), t211118, uint32_t(3)); }); });
(void)({ const Value t211120 = P15_91654; ({ const Value t211121[] = {TX(2569), ({ const Value t211122[] = {TX(10457)}; call(G.shut_4056, undefined, t211122, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t211120, NM(272), SITE(136210), t211121, uint32_t(3)); }); });
(void)({ const Value t211123 = P15_91654; ({ const Value t211124[] = {TX(46), ({ const Value t211125[] = {TX(10458)}; call(G.shut_4056, undefined, t211125, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t211123, NM(272), SITE(136211), t211124, uint32_t(3)); }); });
for (Walk t211126(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t211126.next();) { Value y_91656 = t211126.now();
(void)({ const Value t211127 = P15_91654; ({ const Value t211128[] = {glue({TX(10459), y_91656, TX(10460)}), Value(0.25), TX(1477), Value(0.5)}; invoke(t211127, NM(1847), SITE(136212), t211128, uint32_t(4)); }); });
}
(void)({ const Value t211129 = P15_91654; ({ const Value t211130[] = {({ const Value t211131[] = {TX(10461)}; call(G.shut_4056, undefined, t211131, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t211129, NM(1848), SITE(136213), t211130, uint32_t(4)); }); });
(void)({ const Value t211132 = P15_91654; ({ const Value t211133[] = {({ const Value t211134[] = {TX(10462)}; call(G.half2_4054, undefined, t211134, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1816), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.62)})})}; invoke(t211132, NM(251), SITE(136214), t211133, uint32_t(4)); }); });
(void)({ const Value t211135 = P15_91654; ({ const Value t211136[] = {({ const Value t211137[] = {TX(10463)}; call(G.half2_4054, undefined, t211137, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1816), Value(0.2)}), listed({Value(1.0), TX(1816), Value(0.8)})})}; invoke(t211135, NM(251), SITE(136215), t211136, uint32_t(4)); }); });
Value G17_91655 = ({ const Value t211138[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box6_4059, undefined, t211138, uint32_t(5)); });
(void)({ const Value t211139 = P15_91654; ({ const Value t211140[] = {G17_91655}; invoke(t211139, NM(196), SITE(136216), t211140, uint32_t(1)); }); });
(void)({ const Value t211141 = P15_91654; ({ const Value t211142[] = {G17_91655, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t211141, NM(251), SITE(136217), t211142, uint32_t(4)); }); });
(void)({ const Value t211143 = P15_91654; ({ const Value t211144[] = {G17_91655, Value(0.35), TX(2550), Value(0.6)}; invoke(t211143, NM(198), SITE(136218), t211144, uint32_t(4)); }); });
(void)({ const Value t211145 = P15_91654; ({ const Value t211146[] = {TX(10464), Value(0.7), TX(1477), Value(0.75)}; invoke(t211145, NM(198), SITE(136219), t211146, uint32_t(4)); }); });
(void)({ const Value t211147 = P15_91654; ({ const Value t211148[] = {({ const Value t211149[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_4059, undefined, t211149, uint32_t(5)); }), TX(1470), Value(0.6)}; invoke(t211147, NM(196), SITE(136220), t211148, uint32_t(3)); }); });
(void)({ const Value t211150 = P15_91654; ({ const Value t211151[] = {({ const Value t211152[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_4059, undefined, t211152, uint32_t(5)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t211150, NM(198), SITE(136221), t211151, uint32_t(4)); }); });
(void)({ const Value t211153 = P15_91654; ({ const Value t211154[] = {({ const Value t211155[] = {TX(10462)}; call(G.half2_4054, undefined, t211155, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t211153, NM(198), SITE(136222), t211154, uint32_t(4)); }); });
(void)({ const Value t211156 = P15_91654; ({ const Value t211157[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t211156, NM(600), SITE(136223), t211157, uint32_t(4)); }); });
(void)({ const Value t211158 = P15_91654; ({ const Value t211159[] = {({ const Value t211160[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov2_4058, undefined, t211160, uint32_t(3)); }), TX(2594)}; invoke(t211158, NM(196), SITE(136224), t211159, uint32_t(2)); }); });
(void)({ const Value t211161 = P15_91654; ({ const Value t211162[] = {({ const Value t211163[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov2_4058, undefined, t211163, uint32_t(3)); }), TX(1477)}; invoke(t211161, NM(196), SITE(136225), t211162, uint32_t(2)); }); });
(void)({ const Value t211164 = P15_91654; ({ const Value t211165[] = {({ const Value t211166[] = {TX(10465)}; call(G.run4_4057, undefined, t211166, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.9)}; invoke(t211164, NM(1847), SITE(136226), t211165, uint32_t(4)); }); });
(void)({ const Value t211167 = P15_91654; ({ const Value t211168[] = {({ const Value t211169[] = {TX(10466)}; call(G.arch2_4055, undefined, t211169, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t211167, NM(198), SITE(136227), t211168, uint32_t(4)); }); });
(void)({ const Value t211170 = P15_91654; ({ const Value t211171[] = {({ const Value t211172[] = {TX(10467)}; call(G.half2_4054, undefined, t211172, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t211170, NM(251), SITE(136228), t211171, uint32_t(4)); }); });
(void)({ const Value t211173 = P15_91654; ({ const Value t211174[] = {({ const Value t211175[] = {TX(10468)}; call(G.run4_4057, undefined, t211175, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t211173, NM(1847), SITE(136229), t211174, uint32_t(4)); }); });
(void)({ const Value t211176 = P15_91654; ({ const Value t211177[] = {({ const Value t211178[] = {TX(10469)}; call(G.shut_4056, undefined, t211178, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t211176, NM(121), SITE(136230), t211177, uint32_t(2)); }); });
(void)({ const Value t211179 = P15_91654; ({ const Value t211180[] = {({ const Value t211181[] = {TX(10470)}; call(G.half2_4054, undefined, t211181, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t211179, NM(251), SITE(136231), t211180, uint32_t(4)); }); });
(void)({ const Value t211182 = P15_91654; ({ const Value t211183[] = {({ const Value t211184[] = {TX(10471)}; call(G.arch2_4055, undefined, t211184, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t211182, NM(198), SITE(136232), t211183, uint32_t(4)); }); });
(void)({ const Value t211185 = P15_91654; ({ const Value t211186[] = {({ const Value t211187[] = {TX(10472)}; call(G.arch2_4055, undefined, t211187, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t211185, NM(198), SITE(136233), t211186, uint32_t(4)); }); });
(void)({ const Value t211188 = P15_91654; ({ const Value t211189[] = {({ const Value t211190[] = {TX(10473)}; call(G.arch2_4055, undefined, t211190, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.35)}; invoke(t211188, NM(198), SITE(136234), t211189, uint32_t(4)); }); });
(void)({ const Value t211191 = P15_91654; ({ const Value t211192[] = {({ const Value t211193[] = {TX(10474)}; call(G.half2_4054, undefined, t211193, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t211191, NM(251), SITE(136235), t211192, uint32_t(4)); }); });
(void)({ const Value t211194 = P15_91654; ({ const Value t211195[] = {({ const Value t211196[] = {TX(10475)}; call(G.shut_4056, undefined, t211196, uint32_t(1)); }), TX(1477)}; invoke(t211194, NM(196), SITE(136236), t211195, uint32_t(2)); }); });
(void)({ const Value t211197 = P15_91654; ({ const Value t211198[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t211197, NM(772), SITE(136237), t211198, uint32_t(5)); }); });
(void)({ const Value t211199 = P15_91654; ({ const Value t211200[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t211199, NM(772), SITE(136238), t211200, uint32_t(5)); }); });
(void)({ const Value t211201 = P15_91654; ({ const Value t211202[] = {({ const Value t211203[] = {TX(10476)}; call(G.run4_4057, undefined, t211203, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t211201, NM(1847), SITE(136239), t211202, uint32_t(4)); }); });
return undefined;
}
// front 126396
Value w15518(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91697 = c[0]; 
(void)({ const Value t211798 = P15_91697; ({ const Value t211799[] = {({ const Value t211800[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box6_4059, undefined, t211800, uint32_t(4)); }), TX(1477)}; invoke(t211798, NM(196), SITE(136429), t211799, uint32_t(2)); }); });
(void)({ const Value t211801 = P15_91697; ({ const Value t211802[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t211801, NM(568), SITE(136430), t211802, uint32_t(3)); }); });
(void)({ const Value t211803 = P15_91697; ({ const Value t211804[] = {({ const Value t211805[] = {TX(10612)}; call(G.half2_4054, undefined, t211805, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), TX(2555)})})}; invoke(t211803, NM(251), SITE(136431), t211804, uint32_t(4)); }); });
(void)({ const Value t211806[] = {P15_91697, ({ const Value t211807[] = {G.E59f_4094}; call(G.half2_4054, undefined, t211807, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint2_4061, undefined, t211806, uint32_t(6)); });
(void)({ const Value t211808[] = {P15_91697, ({ const Value t211809[] = {TX(10613)}; call(G.half2_4054, undefined, t211809, uint32_t(1)); }), ({ const Value t211810[] = {TX(10614)}; call(G.half2_4054, undefined, t211810, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane5_4063, undefined, t211808, uint32_t(5)); });
(void)({ const Value t211811 = P15_91697; ({ const Value t211812[] = {({ const Value t211813[] = {TX(10615)}; call(G.shut_4056, undefined, t211813, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t211811, NM(121), SITE(136432), t211812, uint32_t(3)); }); });
(void)({ const Value t211814 = P15_91697; ({ const Value t211815[] = {({ const Value t211816[] = {Value((-11.6)), Value(113.6), Value(23.2), Value(6.0), Value(2.0)}; call(G.box6_4059, undefined, t211816, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t211814, NM(196), SITE(136433), t211815, uint32_t(3)); }); });
(void)({ const Value t211817 = P15_91697; ({ const Value t211818[] = {({ const Value t211819[] = {TX(10616)}; call(G.run4_4057, undefined, t211819, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.9)}; invoke(t211817, NM(198), SITE(136434), t211818, uint32_t(4)); }); });
(void)({ const Value t211820 = P15_91697; ({ const Value t211821[] = {({ const Value t211822[] = {TX(10617)}; call(G.run4_4057, undefined, t211822, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.9)}; invoke(t211820, NM(198), SITE(136435), t211821, uint32_t(4)); }); });
(void)({ const Value t211823 = P15_91697; ({ const Value t211824[] = {({ const Value t211825[] = {TX(10618)}; call(G.half2_4054, undefined, t211825, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(1409), Value(0.4)}), listed({Value(0.45), TX(1409), Value(0.22)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t211823, NM(251), SITE(136436), t211824, uint32_t(4)); }); });
(void)({ const Value t211826 = P15_91697; ({ const Value t211827[] = {({ const Value t211828[] = {TX(10619)}; call(G.run4_4057, undefined, t211828, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.75)}; invoke(t211826, NM(1847), SITE(136437), t211827, uint32_t(4)); }); });
(void)({ const Value t211829 = P15_91697; ({ const Value t211830[] = {({ const Value t211831[] = {TX(10620)}; call(G.run4_4057, undefined, t211831, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.4)}; invoke(t211829, NM(1847), SITE(136438), t211830, uint32_t(4)); }); });
(void)({ const Value t211832 = P15_91697; ({ const Value t211833[] = {({ const Value t211834[] = {TX(10621)}; call(G.shut_4056, undefined, t211834, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(1409), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t211832, NM(1848), SITE(136439), t211833, uint32_t(4)); }); });
(void)({ const Value t211835 = P15_91697; ({ const Value t211836[] = {({ const Value t211837[] = {TX(10622)}; call(G.arch2_4055, undefined, t211837, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t211835, NM(198), SITE(136440), t211836, uint32_t(4)); }); });
(void)({ const Value t211838 = P15_91697; ({ const Value t211839[] = {({ const Value t211840[] = {TX(10623)}; call(G.half2_4054, undefined, t211840, uint32_t(1)); }), TX(1477), Value(0.75)}; invoke(t211838, NM(196), SITE(136441), t211839, uint32_t(3)); }); });
Value o_91698 = TX(10624);
(void)({ const Value t211841 = P15_91697; ({ const Value t211842[] = {({ const Value t211843[] = {o_91698}; call(G.shut_4056, undefined, t211843, uint32_t(1)); }), TX(1477), Value(0.9)}; invoke(t211841, NM(121), SITE(136442), t211842, uint32_t(3)); }); });
(void)({ const Value t211844 = P15_91697; ({ const Value t211845[] = {TX(8928), ({ const Value t211846[] = {TX(10625)}; call(G.shut_4056, undefined, t211846, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t211844, NM(272), SITE(136443), t211845, uint32_t(3)); }); });
(void)({ const Value t211847 = P15_91697; ({ const Value t211848[] = {TX(202), ({ const Value t211849[] = {TX(10626)}; call(G.shut_4056, undefined, t211849, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t211847, NM(272), SITE(136444), t211848, uint32_t(3)); }); });
(void)({ const Value t211850 = P15_91697; ({ const Value t211851[] = {({ const Value t211852[] = {TX(10626)}; call(G.shut_4056, undefined, t211852, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(1477), Value(0.26)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.24)})})}; invoke(t211850, NM(1848), SITE(136445), t211851, uint32_t(4)); }); });
(void)({ const Value t211853 = P15_91697; ({ const Value t211854[] = {TX(1905), ({ const Value t211855[] = {TX(10627)}; call(G.shut_4056, undefined, t211855, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t211853, NM(272), SITE(136446), t211854, uint32_t(3)); }); });
for (Walk t211856(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t211856.next();) { Value x_91699 = t211856.now();
(void)({ const Value t211857 = P15_91697; ({ const Value t211858[] = {glue({TX(1694), x_91699, TX(10628)}), Value(0.25), TX(2555), Value(0.4)}; invoke(t211857, NM(1847), SITE(136447), t211858, uint32_t(4)); }); });
}
(void)({ const Value t211859 = P15_91697; ({ const Value t211860[] = {({ const Value t211861[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov2_4058, undefined, t211861, uint32_t(3)); }), Value(0.35), TX(2555), Value(0.3)}; invoke(t211859, NM(1847), SITE(136448), t211860, uint32_t(4)); }); });
for (Walk t211862(listed({Value(36.0), Value(39.6)})); t211862.next();) { Value x_91700 = t211862.now();
(void)({ const Value t211863 = P15_91697; ({ const Value t211864[] = {glue({TX(1694), x_91700, TX(10629), Value((less(x_91700, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(2555), Value(0.4)}; invoke(t211863, NM(1847), SITE(136449), t211864, uint32_t(4)); }); });
}
(void)({ const Value t211865 = P15_91697; ({ const Value t211866[] = {({ const Value t211867[] = {TX(10630)}; call(G.half2_4054, undefined, t211867, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(0.6), TX(1409), Value(0.02)}), listed({Value(0.86), TX(1409), Value(0.42)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t211865, NM(251), SITE(136450), t211866, uint32_t(4)); }); });
(void)({ const Value t211868 = P15_91697; ({ const Value t211869[] = {({ const Value t211870[] = {TX(10631)}; call(G.arch2_4055, undefined, t211870, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.8)}; invoke(t211868, NM(198), SITE(136451), t211869, uint32_t(4)); }); });
for (Walk t211871(listed({Value(53.6), Value(50.4), Value(47.0)})); t211871.next();) { Value y_91701 = t211871.now();
(void)({ const Value t211872 = P15_91697; ({ const Value t211873[] = {({ const Value t211874[] = {glue({TX(9539), y_91701, TX(10632), y_91701, TX(10607), Value((num(y_91701) - 1.0))})}; call(G.arch2_4055, undefined, t211874, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t211872, NM(198), SITE(136452), t211873, uint32_t(4)); }); });
}
(void)({ const Value t211875 = P15_91697; ({ const Value t211876[] = {({ const Value t211877[] = {TX(10633)}; call(G.half2_4054, undefined, t211877, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(2555)}), listed({Value(0.5), TX(1477)}), listed({Value(1.0), TX(1477)})})}; invoke(t211875, NM(251), SITE(136453), t211876, uint32_t(4)); }); });
(void)({ const Value t211878 = P15_91697; ({ const Value t211879[] = {({ const Value t211880[] = {TX(10633)}; call(G.half2_4054, undefined, t211880, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t211878, NM(198), SITE(136454), t211879, uint32_t(4)); }); });
(void)({ const Value t211881 = P15_91697; ({ const Value t211882[] = {TX(10634), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t211881, NM(198), SITE(136455), t211882, uint32_t(4)); }); });
(void)({ const Value t211883 = P15_91697; ({ const Value t211884[] = {({ const Value t211885[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_4058, undefined, t211885, uint32_t(3)); }), TX(1470)}; invoke(t211883, NM(121), SITE(136456), t211884, uint32_t(2)); }); });
(void)({ const Value t211886 = P15_91697; ({ const Value t211887[] = {({ const Value t211888[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_4058, undefined, t211888, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1816), Value(0.2)}), listed({Value(1.0), TX(1816), Value(0.9)})})}; invoke(t211886, NM(1848), SITE(136457), t211887, uint32_t(4)); }); });
(void)({ const Value t211889 = P15_91697; ({ const Value t211890[] = {({ const Value t211891[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov2_4058, undefined, t211891, uint32_t(3)); }), TX(1477)}; invoke(t211889, NM(121), SITE(136458), t211890, uint32_t(2)); }); });
(void)({ const Value t211892 = P15_91697; ({ const Value t211893[] = {({ const Value t211894[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_4058, undefined, t211894, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t211892, NM(121), SITE(136459), t211893, uint32_t(2)); }); });
(void)({ const Value t211895 = P15_91697; ({ const Value t211896[] = {({ const Value t211897[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_4058, undefined, t211897, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.12)})})}; invoke(t211895, NM(1848), SITE(136460), t211896, uint32_t(4)); }); });
(void)({ const Value t211898 = P15_91697; ({ const Value t211899[] = {TX(10635), Value(0.25), TX(2555), Value(0.5)}; invoke(t211898, NM(1847), SITE(136461), t211899, uint32_t(4)); }); });
(void)({ const Value t211900 = P15_91697; ({ const Value t211901[] = {({ const Value t211902[] = {TX(10636)}; call(G.shut_4056, undefined, t211902, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1470)}), listed({Value(1.0), TX(1477)})})}; invoke(t211900, NM(1848), SITE(136462), t211901, uint32_t(4)); }); });
(void)({ const Value t211903 = P15_91697; ({ const Value t211904[] = {({ const Value t211905[] = {TX(10636)}; call(G.shut_4056, undefined, t211905, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t211903, NM(1847), SITE(136463), t211904, uint32_t(4)); }); });
(void)({ const Value t211906 = P15_91697; ({ const Value t211907[] = {({ const Value t211908[] = {TX(10637)}; call(G.half2_4054, undefined, t211908, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t211906, NM(251), SITE(136464), t211907, uint32_t(4)); }); });
(void)({ const Value t211909 = P15_91697; ({ const Value t211910[] = {({ const Value t211911[] = {TX(10638)}; call(G.arch2_4055, undefined, t211911, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t211909, NM(198), SITE(136465), t211910, uint32_t(4)); }); });
(void)({ const Value t211912 = P15_91697; ({ const Value t211913[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t211912, NM(600), SITE(136466), t211913, uint32_t(4)); }); });
(void)({ const Value t211914 = P15_91697; ({ const Value t211915[] = {({ const Value t211916[] = {TX(10639)}; call(G.run4_4057, undefined, t211916, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t211914, NM(1847), SITE(136467), t211915, uint32_t(4)); }); });
return undefined;
}
// function 126552
Value w15525(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91718 = c.fn->held_()[0];   
(void)({ const Value t212177[] = {P15_91718, ({ const Value t212178[] = {G.U60f_4099}; call(G.half2_4054, undefined, t212178, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint2_4061, undefined, t212177, uint32_t(6)); });
(void)({ const Value t212179[] = {P15_91718, ({ const Value t212180[] = {TX(10692)}; call(G.half2_4054, undefined, t212180, uint32_t(1)); }), ({ const Value t212181[] = {TX(10693)}; call(G.half2_4054, undefined, t212181, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane5_4063, undefined, t212179, uint32_t(5)); });
(void)({ const Value t212182 = P15_91718; ({ const Value t212183[] = {({ const Value t212184[] = {TX(10694)}; call(G.shut_4056, undefined, t212184, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t212182, NM(121), SITE(136556), t212183, uint32_t(3)); }); });
(void)({ const Value t212185 = P15_91718; ({ const Value t212186[] = {({ const Value t212187[] = {Value((-11.4)), Value(110.0), Value(22.8), Value(6.0), Value(2.0)}; call(G.box6_4059, undefined, t212187, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t212185, NM(196), SITE(136557), t212186, uint32_t(3)); }); });
(void)({ const Value t212188 = P15_91718; ({ const Value t212189[] = {({ const Value t212190[] = {TX(10695)}; call(G.run4_4057, undefined, t212190, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.9)}; invoke(t212188, NM(198), SITE(136558), t212189, uint32_t(4)); }); });
(void)({ const Value t212191 = P15_91718; ({ const Value t212192[] = {({ const Value t212193[] = {TX(10696)}; call(G.run4_4057, undefined, t212193, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.9)}; invoke(t212191, NM(198), SITE(136559), t212192, uint32_t(4)); }); });
(void)({ const Value t212194 = P15_91718; ({ const Value t212195[] = {({ const Value t212196[] = {TX(10697)}; call(G.half2_4054, undefined, t212196, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1409), Value(0.46)}), listed({Value(0.5), TX(1409), Value(0.24)}), listed({Value(1.0), TX(1470), Value(0.08)})})}; invoke(t212194, NM(251), SITE(136560), t212195, uint32_t(4)); }); });
(void)({ const Value t212197 = P15_91718; ({ const Value t212198[] = {({ const Value t212199[] = {TX(10698)}; call(G.run4_4057, undefined, t212199, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.75)}; invoke(t212197, NM(1847), SITE(136561), t212198, uint32_t(4)); }); });
(void)({ const Value t212200 = P15_91718; ({ const Value t212201[] = {({ const Value t212202[] = {TX(10699)}; call(G.run4_4057, undefined, t212202, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.42)}; invoke(t212200, NM(1847), SITE(136562), t212201, uint32_t(4)); }); });
(void)({ const Value t212203 = P15_91718; ({ const Value t212204[] = {({ const Value t212205[] = {TX(10700)}; call(G.shut_4056, undefined, t212205, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.34)})})}; invoke(t212203, NM(1848), SITE(136563), t212204, uint32_t(4)); }); });
(void)({ const Value t212206 = P15_91718; ({ const Value t212207[] = {({ const Value t212208[] = {TX(10701)}; call(G.shut_4056, undefined, t212208, uint32_t(1)); }), TX(1477)}; invoke(t212206, NM(121), SITE(136564), t212207, uint32_t(2)); }); });
(void)({ const Value t212209 = P15_91718; ({ const Value t212210[] = {({ const Value t212211[] = {TX(10702)}; call(G.half2_4054, undefined, t212211, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t212209, NM(196), SITE(136565), t212210, uint32_t(2)); }); });
for (Walk t212212(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t212212.next();) { Value y_91719 = t212212.now();
(void)({ const Value t212213 = P15_91718; ({ const Value t212214[] = {glue({TX(10703), y_91719, TX(10704)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t212213, NM(198), SITE(136566), t212214, uint32_t(4)); }); });
}
(void)({ const Value t212215 = P15_91718; ({ const Value t212216[] = {TX(202), ({ const Value t212217[] = {TX(10705)}; call(G.shut_4056, undefined, t212217, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t212215, NM(272), SITE(136567), t212216, uint32_t(3)); }); });
(void)({ const Value t212218 = P15_91718; ({ const Value t212219[] = {TX(1905), ({ const Value t212220[] = {TX(10706)}; call(G.shut_4056, undefined, t212220, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t212218, NM(272), SITE(136568), t212219, uint32_t(3)); }); });
for (Walk t212221(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t212221.next();) { const Value t212222 = listOf(t212221.now()); Value x_91720 = element(t212222, 0.0); Value r_91721 = element(t212222, 1.0);
{
(void)({ const Value t212223 = P15_91718; ({ const Value t212224[] = {({ const Value t212225[] = {x_91720, Value(61.0), r_91721}; call(G.ov2_4058, undefined, t212225, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t212223, NM(121), SITE(136569), t212224, uint32_t(2)); }); });
(void)({ const Value t212226 = P15_91718; ({ const Value t212227[] = {({ const Value t212228[] = {x_91720, Value(61.0), Value((num(r_91721) * 0.6))}; call(G.ov2_4058, undefined, t212228, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t212226, NM(121), SITE(136570), t212227, uint32_t(3)); }); });
(void)({ const Value t212229 = P15_91718; ({ const Value t212230[] = {({ const Value t212231[] = {x_91720, Value(61.0), r_91721}; call(G.ov2_4058, undefined, t212231, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.6)}; invoke(t212229, NM(1847), SITE(136571), t212230, uint32_t(4)); }); });
}
}
(void)({ const Value t212232 = P15_91718; ({ const Value t212233[] = {({ const Value t212234[] = {TX(10707)}; call(G.shut_4056, undefined, t212234, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t212232, NM(1848), SITE(136572), t212233, uint32_t(4)); }); });
(void)({ const Value t212235 = P15_91718; ({ const Value t212236[] = {({ const Value t212237[] = {TX(10708)}; call(G.half2_4054, undefined, t212237, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t212235, NM(251), SITE(136573), t212236, uint32_t(4)); }); });
(void)({ const Value t212238 = P15_91718; ({ const Value t212239[] = {({ const Value t212240[] = {TX(10709)}; call(G.arch2_4055, undefined, t212240, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t212238, NM(198), SITE(136574), t212239, uint32_t(4)); }); });
(void)({ const Value t212241 = P15_91718; ({ const Value t212242[] = {({ const Value t212243[] = {TX(10710)}; call(G.arch2_4055, undefined, t212243, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.45)}; invoke(t212241, NM(198), SITE(136575), t212242, uint32_t(4)); }); });
return undefined;
}
// draw 127870
Value w15583(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92024 = c[0]; 
Value o_92025 = ({ const Value t214596[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4107, undefined, t214596, uint32_t(3)); });
(void)({ const Value t214597 = P15_92024; ({ const Value t214598[] = {o_92025, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t214597, NM(198), SITE(137374), t214598, uint32_t(4)); }); });
(void)({ const Value t214599 = P15_92024; ({ const Value t214600[] = {({ const Value t214601[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_4107, undefined, t214601, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t214599, NM(198), SITE(137375), t214600, uint32_t(4)); }); });
(void)({ const Value t214602 = P15_92024; ({ const Value t214603[] = {({ const Value t214604[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_4107, undefined, t214604, uint32_t(3)); }), Value(0.3), TX(45), Value(0.7)}; invoke(t214602, NM(198), SITE(137376), t214603, uint32_t(4)); }); });
(void)({ const Value t214605 = P15_92024; ({ const Value t214606[] = {TX(11114), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t214605, NM(121), SITE(137377), t214606, uint32_t(2)); }); });
(void)({ const Value t214607 = P15_92024; ({ const Value t214608[] = {TX(11115), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t214607, NM(196), SITE(137378), t214608, uint32_t(2)); }); });
Value H6_92026 = TX(11116);
(void)({ const Value t214609 = P15_92024; ({ const Value t214610[] = {H6_92026, TX(2555)}; invoke(t214609, NM(196), SITE(137379), t214610, uint32_t(2)); }); });
(void)({ const Value t214611 = P15_92024; ({ const Value t214612[] = {H6_92026, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t214611, NM(251), SITE(137380), t214612, uint32_t(4)); }); });
(void)({ const Value t214613 = P15_92024; ({ const Value t214614[] = {H6_92026, Value(0.4), TX(1477), Value(0.8)}; invoke(t214613, NM(198), SITE(137381), t214614, uint32_t(4)); }); });
(void)({ const Value t214615 = P15_92024; ({ const Value t214616[] = {({ const Value t214617[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box7_4108, undefined, t214617, uint32_t(5)); }), TX(45)}; invoke(t214615, NM(196), SITE(137382), t214616, uint32_t(2)); }); });
return undefined;
}
// bonnet 130027
Value w15679(const Call& c) { (void)c;     Value P15_92537 = c[0]; 
Value d_92538 = TX(11909);
(void)({ const Value t218363 = P15_92537; ({ const Value t218364[] = {d_92538, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.7), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t218363, NM(251), SITE(138862), t218364, uint32_t(4)); }); });
(void)({ const Value t218365 = P15_92537; ({ const Value t218366[] = {TX(11910), Value(0.8), TX(1477), Value(0.9)}; invoke(t218365, NM(198), SITE(138863), t218366, uint32_t(4)); }); });
(void)({ const Value t218367 = P15_92537; ({ const Value t218368[] = {TX(11911), Value(0.8), TX(1477), Value(0.9)}; invoke(t218367, NM(198), SITE(138864), t218368, uint32_t(4)); }); });
return undefined;
}
// p 132398
Value f15768(double r_93204, double t_93205, double c2_93200, double s2_93201) { 
return glue({({ const Value t222403 = Value(((r_93204 * c2_93200) - (t_93205 * s2_93201))); ({ const Value t222404[] = {Value(2.0)}; invoke(t222403, NM(189), SITE(140452), t222404, uint32_t(1)); }); }), TX(1), ({ const Value t222405 = Value(((r_93204 * s2_93201) + (t_93205 * c2_93200))); ({ const Value t222406[] = {Value(2.0)}; invoke(t222405, NM(189), SITE(140453), t222406, uint32_t(1)); }); })});
}
// function 134945
Value w15906(const Call& c) { (void)c;   const Value X_94015 = c.fn->held_()[0]; const Value L3_94014 = c.fn->held_()[1];  const Value t227224 = listOf(c[0]); Value x_94023 = element(t227224, 0.0); Value d_94024 = element(t227224, 1.0); 
return listed({Value(Jmin(num(x_94023), (num(({ const Value t227225[] = {Value((num(L3_94014) - num(d_94024)))}; call(X_94015, undefined, t227225, uint32_t(1)); })) * 0.97))), Value((num(L3_94014) - num(d_94024)))});
}
// draw 135024
Value w15915(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94075 = c[0]; Value L3_94076 = c[1]; Value X_94077 = c[2]; 
Value q2_94078 = ({ const Value t227333[] = {Value((num(L3_94076) * 0.5))}; call(X_94077, undefined, t227333, uint32_t(1)); });
(void)({ const Value t227334 = P15_94075; ({ const Value t227335[] = {({ const Value t227336[] = {Value(((-num(q2_94078)) * 0.05)), Value((num(L3_94076) * 0.36)), Value((num(q2_94078) * 0.05)), Value((num(L3_94076) * 0.56)), Value(3.0)}; call(G.box8_4234, undefined, t227336, uint32_t(5)); }), Value((num(L3_94076) * 0.34)), Value((num(L3_94076) * 0.56)), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1477), Value(0.8)})})}; invoke(t227334, NM(251), SITE(142045), t227335, uint32_t(4)); }); });
(void)({ const Value t227337 = P15_94075; ({ const Value t227338[] = {glue({TX(1694), ({ const Value t227339[] = {Value(((-num(q2_94078)) * 0.5))}; call(G.N5_4224, undefined, t227339, uint32_t(1)); }), TX(1), ({ const Value t227340[] = {Value((num(L3_94076) * 0.3))}; call(G.N5_4224, undefined, t227340, uint32_t(1)); }), TX(2547), ({ const Value t227341[] = {Value((num(q2_94078) * 0.5))}; call(G.N5_4224, undefined, t227341, uint32_t(1)); }), TX(1), ({ const Value t227342[] = {Value((num(L3_94076) * 0.3))}; call(G.N5_4224, undefined, t227342, uint32_t(1)); })}), Value(0.5), TX(1477), Value(0.5)}; invoke(t227337, NM(198), SITE(142046), t227338, uint32_t(4)); }); });
for (Walk t227343(listed({Value((-1.0)), Value(1.0)})); t227343.next();) { Value s2_94079 = t227343.now();
{
(void)({ const Value t227344 = P15_94075; ({ const Value t227345[] = {({ const Value t227346[] = {Value((less(s2_94079, Value(0.0), 1) ? (num(q2_94078) * 0.6) : ((-num(q2_94078)) * 0.98))), Value(0.0), Value((less(s2_94079, Value(0.0), 1) ? (num(q2_94078) * 0.98) : ((-num(q2_94078)) * 0.6))), Value((num(L3_94076) * 0.84)), Value(9.0)}; call(G.box8_4234, undefined, t227346, uint32_t(5)); }), Value(0.0), Value((num(L3_94076) * 0.84)), listed({listed({Value(0.0), TX(1628), Value(0.06)}), listed({Value(0.5), TX(1628), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.04)})})}; invoke(t227344, NM(251), SITE(142047), t227345, uint32_t(4)); }); });
(void)({ const Value t227347 = P15_94075; ({ const Value t227348[] = {glue({TX(1694), ({ const Value t227349[] = {Value(((num(s2_94079) * num(q2_94078)) * 0.56))}; call(G.N5_4224, undefined, t227349, uint32_t(1)); }), TX(1), ({ const Value t227350[] = {Value((num(L3_94076) * 0.06))}; call(G.N5_4224, undefined, t227350, uint32_t(1)); }), TX(8930), ({ const Value t227351[] = {Value(((num(s2_94079) * num(q2_94078)) * 0.52))}; call(G.N5_4224, undefined, t227351, uint32_t(1)); }), TX(1), ({ const Value t227352[] = {Value((num(L3_94076) * 0.5))}; call(G.N5_4224, undefined, t227352, uint32_t(1)); }), TX(220), ({ const Value t227353[] = {Value(((num(s2_94079) * num(q2_94078)) * 0.44))}; call(G.N5_4224, undefined, t227353, uint32_t(1)); }), TX(1), ({ const Value t227354[] = {Value((num(L3_94076) * 0.86))}; call(G.N5_4224, undefined, t227354, uint32_t(1)); })}), Value(3.4), TX(1477), Value(0.12)}; invoke(t227347, NM(198), SITE(142048), t227348, uint32_t(4)); }); });
}
}
return undefined;
}
// function 135185
Value w15938(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_94157 = c.fn->held_()[0]; const double w_94159 = num(c.fn->held_()[1]); const Value c2_94158 = c.fn->held_()[2]; const double y_94161 = num(c.fn->held_()[3]); const double h4_94160 = num(c.fn->held_()[4]);  Value k_94162 = c[0]; Value n3_94163 = c[1]; 
double x_94164 = ({ double t227488 = std::ceil((num(get(t_94157, NM(631), SITE(142084))) * 0.06)); (t227488 + (num(n3_94163) * w_94159)); });
if (truthy(element(G.TONES_4252, k_94162))) {
{
(void)({ const Value t227489 = element(G.TONES_4252, k_94162); set(c2_94158, NM(25), t227489, SITE(142085)); t227489; });
(void)({ const Value t227490 = c2_94158; ({ const Value t227491[] = {Value(x_94164), Value(y_94161), Value(w_94159), Value(h4_94160)}; invoke(t227490, NM(44), SITE(142086), t227491, uint32_t(4)); }); });
(void)({ Value t227493 = get(self, NM(3310), SITE(142089)); ({ const Value t227492 = listed({Value(((x_94164 + (w_94159 / 2.0)) / num(get(t_94157, NM(631), SITE(142087))))), Value(((y_94161 + (h4_94160 / 2.0)) / num(get(t_94157, NM(1839), SITE(142088)))))}); put(t227493, k_94162, t227492); t227492; }); });
}
} else {
{
(void)({ const Value t227494 = TX(13487); set(c2_94158, NM(25), t227494, SITE(142090)); t227494; });
(void)({ const Value t227495 = c2_94158; ({ const Value t227496[] = {Value(x_94164), Value(y_94161), Value((w_94159 * 3.0)), Value(h4_94160)}; invoke(t227495, NM(44), SITE(142091), t227496, uint32_t(4)); }); });
(void)({ const Value t227497 = TX(5238); set(c2_94158, NM(25), t227497, SITE(142092)); t227497; });
double n4_94165 = 9.0; double s2_94166 = ((w_94159 * 3.0) / n4_94165);
{ double i_94167 = 0.0;
for (; (i_94167 < n4_94165); (i_94167 = (i_94167 + 1.0))) {
(void)({ const Value t227499 = c2_94158; ({ const Value t227500[] = {Value((x_94164 + ((i_94167 + 0.5) * s2_94166))), Value(y_94161), Value((s2_94166 * 0.5)), Value(h4_94160)}; invoke(t227499, NM(44), SITE(142093), t227500, uint32_t(4)); }); });
} }
(void)({ const Value t227501 = listed({Value((x_94164 / num(get(t_94157, NM(631), SITE(142094))))), Value(((x_94164 + (w_94159 * 3.0)) / num(get(t_94157, NM(631), SITE(142095))))), Value(((y_94161 + (h4_94160 / 2.0)) / num(get(t_94157, NM(1839), SITE(142096)))))}); set(self, NM(1655), t227501, SITE(142097)); t227501; });
}
}
return undefined;
}
// function 138580
Value w16264(const Call& c) { (void)c;   const double q2_95877 = num(c.fn->held_()[0]);  Value k_95879 = c[0]; 
return Value((num(k_95879) * q2_95877));
}
// function 139526
Value w16369(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t233422 = listOf(c[0]); Value u_96499 = element(t233422, 0.0); Value v_96500 = element(t233422, 1.0); Value c2_96501 = element(t233422, 2.0); 
return listed({Value((num(u_96499) * num(get(self, NM(77), SITE(147149))))), v_96500, c2_96501});
}
// function 140356
Value w16436(const Call& c) { (void)c;   const double w_96761 = num(c.fn->held_()[0]);  const Value t234569 = listOf(c[0]); Value u_96762 = element(t234569, 0.0); Value v_96763 = element(t234569, 1.0); 
return listed({Value((num(u_96762) - (w_96761 * 0.16))), add(v_96763, Value((w_96761 * 0.16)))});
}
// T5 144353
Value f16726(Value p_98295, double d_98296, Value P15_98285, Value k_98280, Value hx7_98290, double C1_98288, double S110_98289, double hy2_98291) { 
double X_98297 = (({ Value t239539 = element(p_98295, 0.0); (num(t239539) - num(element(element(P15_98285, 0.0), 0.0))); }) * num(k_98280)); double Y_98298 = ((-({ double t239540 = (num(element(p_98295, 1.0)) - d_98296); (t239540 - num(element(element(P15_98285, 0.0), 1.0))); })) * num(k_98280));
return listed({Value((num(add(hx7_98290, Value((X_98297 * C1_98288)))) - (Y_98298 * S110_98289))), Value(((hy2_98291 + (X_98297 * S110_98289)) + (Y_98298 * C1_98288)))});
}
// crush 145151
Value w16784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_98706 = c[0]; 
Value f3_98707 = get(get(self, NM(236), SITE(152546)), NM(1882), SITE(152547));
if (truthy(({ const bool t240664 = less(f3_98707, Value(0.01), 0); t240664 ? Value(t240664) : get(sh3_98706, NM(667), SITE(152548)); }))) {
return null;
}
double nose_98708 = ((-num(get(sh3_98706, NM(58), SITE(152549)))) / 2.0); double l_98709 = ({ double t240665 = (num(get(sh3_98706, NM(58), SITE(152550))) * 0.27); Jmax(t240665, (num(f3_98707) * 1.6)); }); Value o_98710 = ({ const Value t240667 = self; Value t240666 = get(t240667, NM(1665), SITE(152551)); if (!truthy(t240666)) { t240666 = made(SHAPE(1388), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t240667, NM(1665), t240666, SITE(152552)); } t240666; });
(void)({ const double t240668 = (nose_98708 + l_98709); put(get(o_98710, NM(120), SITE(152553)), Value(0.0), Value(t240668)); t240668; });
(void)({ const Value t240669 = f3_98707; put(get(o_98710, NM(120), SITE(152554)), Value(1.0), t240669); t240669; });
(void)({ Value t240671 = get(o_98710, NM(120), SITE(152556)); ({ const double t240670 = (num(element(get(self, NM(131), SITE(152555)), 5.0)) * 9.0); put(t240671, Value(2.0), Value(t240670)); t240670; }); });
(void)({ Value t240673 = get(o_98710, NM(120), SITE(152558)); ({ const Value t240672 = get(self, NM(1151), SITE(152557)); put(t240673, Value(3.0), t240672); t240672; }); });
(void)({ Value t240680 = get(o_98710, NM(121), SITE(152564)); ({ const Value t240679 = (truthy(({ Value t240677; t240677 = ({ const Value t240678 = get(sh3_98706, NM(610), SITE(152562)); if (t240678.none()) goto L240676; lengthOf(t240678, SITE(152563)); }); L240676: t240677; })) ? ({ const Value t240674 = global(NM(14), SITE(152559)); ({ Arr* t240675 = array(1); spread(t240675, get(sh3_98706, NM(610), SITE(152560))); const Value t240675r = invoke(t240674, NM(302), SITE(152561), t240675->a, uint32_t(t240675->n)); keep(t240675); t240675r; }); }) : Value((nose_98708 + 0.8))); put(t240680, Value(0.0), t240679); t240679; }); });
(void)({ Value t240682 = get(o_98710, NM(121), SITE(152567)); ({ const Value t240681 = get(get(self, NM(154), SITE(152565)), NM(152), SITE(152566)); put(t240682, Value(1.0), t240681); t240681; }); });
(void)({ const double t240683 = nose_98708; put(get(o_98710, NM(121), SITE(152568)), Value(2.0), Value(t240683)); t240683; });
(void)({ Value t240685 = get(o_98710, NM(121), SITE(152570)); ({ const Value t240684 = get(sh3_98706, NM(197), SITE(152569)); put(t240685, Value(3.0), t240684); t240684; }); });
return o_98710;
}
// engine 145289
Value w16794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_98845 = get(self, NM(527), SITE(152736));
return Value(({ Value t240918 = (truthy(get(self, NM(119), SITE(152746))) ? ({ Value t240915 = get(get(self, NM(236), SITE(152737)), NM(383), SITE(152738)); add(t240915, get(get(self, NM(154), SITE(152739)), NM(1972), SITE(152740))); }) : Value(({ Value t240917 = ({ Value t240916 = get(f3_98845, NM(237), SITE(152741)); add(t240916, get(get(self, NM(154), SITE(152742)), NM(1972), SITE(152743))); }); (num(t240917) - num(get(get(self, NM(154), SITE(152744)), NM(582), SITE(152745)))); }))); (num(t240918) - (num(get(get(self, NM(236), SITE(152747)), NM(1882), SITE(152748))) * 0.5)); }));
}
// function 146481
Value w16900(const Call& c) { (void)c;     Value c2_99377 = c[0]; 
return Value(equal(get(get(c2_99377, NM(1196), SITE(154444)), NM(3598), SITE(154445)), Value(10.0)));
}
// list 146529
Value w16918(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t242635 = get(G.D8_4637, NM(74), SITE(154473)); ({ const Value t242636[] = {Value(function(w16919, "", 1, {}, 2))}; invoke(t242635, NM(16), SITE(154474), t242636, uint32_t(1)); }); });
}
// function 147753
Value w17040(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_99711 = c.fn->held_()[0];   
if (truthy(({ const Value t244010 = n3_99711; const double t244012 = num(get(t244010, NM(2125), SITE(155835))); const double t244013 = (t244012 + 1.0); set(t244010, NM(2125), Value(t244013), SITE(155836)); t244012; }))) {
return undefined;
}
(void)({ const Value t244014 = self; ({ const Value t244015[] = {Value(0.3)}; invoke(t244014, NM(3405), SITE(155837), t244015, uint32_t(1)); }); });
(void)({ const Value t244016 = self; ({ const Value t244017[] = {Value(0.35), Value(1.0), TX(14106), made(SHAPE(2318), {add(Value(0.5), ({ const Value t244018 = self; invoke(t244018, NM(1295), SITE(155838), nullptr, uint32_t(0)); }))})}; invoke(t244016, NM(3657), SITE(155839), t244017, uint32_t(4)); }); });
(void)({ const Value t244019 = self; ({ const Value t244020[] = {Value(0.75), Value(1.0), listed({TX(836), TX(1274), TX(14091), TX(836)}), made(SHAPE(2316), {Value(0.35)})}; invoke(t244019, NM(3657), SITE(155840), t244020, uint32_t(4)); }); });
return undefined;
}
// work 148285
Value w17112(const Call& c) { Globals& G = *now_; (void)c;     Value e_99953 = c[0]; 
return Value(({ double t244846 = (equal(get(e_99953, NM(1957), SITE(156651)), Value(6.0)) ? (0.35 * num(({ const Value t244839[] = {e_99953, Value(8.0), Value(13.0)}; call(G.hours_4691, undefined, t244839, uint32_t(3)); }))) : ({ Value t244844 = ({ const Value t244840[] = {e_99953}; call(G.week_4692, undefined, t244840, uint32_t(1)); }); (num(t244844) * num(({ Value t244843 = ({ const Value t244841[] = {e_99953, Value(7.2), Value(11.9)}; call(G.hours_4691, undefined, t244841, uint32_t(3)); }); add(t244843, ({ const Value t244842[] = {e_99953, Value(13.0), Value(16.9)}; call(G.hours_4691, undefined, t244842, uint32_t(3)); })); }))); })); (t244846 * num(({ const Value t244845[] = {get(e_99953, NM(277), SITE(156652)), Value(0.0), Value(4.0)}; call(G.up3_4688, undefined, t244845, uint32_t(3)); }))); }));
}
// function 148347
Value w17168(const Call& c) { Globals& G = *now_; (void)c;     Value e_100011 = c[0]; 
return Value((({ Value t245300 = ({ const Value t245297[] = {e_100011, TX(7793), TX(14128), TX(6783), TX(14130), TX(8541)}; call(G.at13_4690, undefined, t245297, uint32_t(6)); }); (num(t245300) * num(({ Value t245299 = ({ Value t245298 = get(e_100011, NM(3724), SITE(156882)); add(t245298, Value((0.6 * num(get(e_100011, NM(278), SITE(156883)))))); }); add(t245299, Value((0.7 * num(get(e_100011, NM(3725), SITE(156884)))))); }))); }) * 0.8));
}
// function 148392
Value w17210(const Call& c) { (void)c;     Value e_100053 = c[0]; 
return Value((({ Value t245557 = ({ Value t245554 = ({ const Value t245550 = e_100053; ({ const Value t245551[] = {TX(204), TX(56)}; invoke(t245550, NM(53), SITE(157001), t245551, uint32_t(2)); }); }); add(t245554, Value((0.5 * num(({ const Value t245552 = e_100053; ({ const Value t245553[] = {Value(500.0)}; invoke(t245552, NM(212), SITE(157002), t245553, uint32_t(1)); }); }))))); }); (num(t245557) * num(({ Value t245556 = ({ Value t245555 = get(e_100053, NM(341), SITE(157003)); add(t245555, get(e_100053, NM(3725), SITE(157004))); }); add(t245556, Value((0.1 * num(get(e_100053, NM(278), SITE(157005)))))); }))); }) * 1.1));
}
// function 148416
Value w17232(const Call& c) { Globals& G = *now_; (void)c;     Value e_100075 = c[0]; 
return Value((({ double t245708 = ({ double t245705 = ({ Value t245702 = ({ const Value t245699 = e_100075; ({ const Value t245700[] = {TX(1902), TX(3378)}; invoke(t245699, NM(53), SITE(157075), t245700, uint32_t(2)); }); }); (num(t245702) * (truthy(({ const Value t245701[] = {e_100075, TX(2397), TX(14145), TX(2064)}; call(G.at13_4690, undefined, t245701, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t245705 * num(({ const Value t245703 = e_100075; ({ const Value t245704[] = {Value((-2.0)), Value(3.0)}; invoke(t245703, NM(394), SITE(157076), t245704, uint32_t(2)); }); }))); }); (t245708 * num(add(Value(0.15), ({ const Value t245706 = e_100075; ({ const Value t245707[] = {Value(62.0), Value(205.0)}; invoke(t245706, NM(411), SITE(157077), t245707, uint32_t(2)); }); })))); }) * 0.7));
}
// function 148433
Value w17247(const Call& c) { Globals& G = *now_; (void)c;     Value e_100090 = c[0]; 
return Value((({ double t245832 = ({ Value t245830 = ({ Value t245828 = ({ const Value t245824 = e_100090; ({ const Value t245825[] = {Value(1800.0)}; invoke(t245824, NM(212), SITE(157126), t245825, uint32_t(1)); }); }); add(t245828, Value((0.5 * num(({ const Value t245826 = e_100090; ({ const Value t245827[] = {TX(56)}; invoke(t245826, NM(53), SITE(157127), t245827, uint32_t(1)); }); }))))); }); (num(t245830) * num(({ const Value t245829[] = {e_100090}; call(G.work_4693, undefined, t245829, uint32_t(1)); }))); }); (t245832 * num(({ const Value t245831[] = {get(e_100090, NM(129), SITE(157128)), Value((-4.0)), Value(3.0)}; call(G.up3_4688, undefined, t245831, uint32_t(3)); }))); }) * 0.5));
}
// function 148439
Value w17253(const Call& c) { Globals& G = *now_; (void)c;     Value e_100096 = c[0]; 
return Value((({ double t245909 = ({ double t245906 = ({ Value t245903 = ({ Value t245902 = ({ const Value t245899 = e_100096; ({ const Value t245900[] = {Value(2200.0)}; invoke(t245899, NM(212), SITE(157151), t245900, uint32_t(1)); }); }); add(t245902, Value((0.3 * num(({ const Value t245901[] = {e_100096, TX(1954), TX(1955)}; call(G.at13_4690, undefined, t245901, uint32_t(3)); }))))); }); (num(t245903) * ((!equal(get(e_100096, NM(78), SITE(157152)), TX(34)) && equal(get(e_100096, NM(1957), SITE(157153)), Value(0.0))) ? 0.0 : 1.0)); }); (t245906 * num(({ const Value t245904 = e_100096; ({ const Value t245905[] = {Value(4.0), Value(10.0)}; invoke(t245904, NM(394), SITE(157154), t245905, uint32_t(2)); }); }))); }); (t245909 * num(({ const Value t245907 = e_100096; ({ const Value t245908[] = {Value(265.0), Value(112.0)}; invoke(t245907, NM(411), SITE(157155), t245908, uint32_t(2)); }); }))); }) * 0.35));
}
// function 148584
Value w17338(const Call& c) { (void)c;     Value e_100189 = c[0]; 
return Value((({ double t246322 = ({ Value t246319 = ({ const Value t246315 = e_100189; ({ const Value t246316[] = {TX(1902), TX(1849), TX(56), TX(14117)}; invoke(t246315, NM(53), SITE(157348), t246316, uint32_t(4)); }); }); (num(t246319) * num(({ const Value t246317 = e_100189; ({ const Value t246318[] = {Value((-3.0)), Value(3.0)}; invoke(t246317, NM(394), SITE(157349), t246318, uint32_t(2)); }); }))); }); (t246322 * num(({ const Value t246320 = e_100189; ({ const Value t246321[] = {Value(60.0), Value(190.0)}; invoke(t246320, NM(411), SITE(157350), t246321, uint32_t(2)); }); }))); }) * 1.3));
}
// far7 148934
Value w17504(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_100416 = c[0]; 
return Value(({ double t247729 = std::fabs(({ Value t247728 = get(r_100416, NM(7), SITE(158258)); (num(t247728) - num(get(self, NM(1798), SITE(158259)))); })); (t247729 > Jmax(420.0, (num(element(element(get(r_100416, NM(549), SITE(158260)), 2.0), 1.0)) * 2.2))); }));
}
// function 148986
Value w17514(const Call& c) { (void)c;   const Value r_100443 = c.fn->held_()[0];  Value k_100449 = c[0]; 
return Value(({ Value t247833 = ({ const Value t247831 = k_100449; ({ const Value t247832[] = {regex(TX(14171), ""), TX(2)}; invoke(t247831, NM(1561), SITE(158350), t247832, uint32_t(2)); }); }); equal(t247833, get(r_100443, NM(936), SITE(158351))); }));
}
// function 149300
Value w17551(const Call& c) { (void)c;     Value a2_100615 = c[0]; Value b_100616 = c[1]; 
return Value(({ Value t248443 = get(b_100616, NM(3752), SITE(158940)); (num(t248443) - num(get(a2_100615, NM(3752), SITE(158941)))); }));
}
// tune 149777
Value w17601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_100808 = c[0]; 
bool close3_100809 = less(get(self, NM(212), SITE(159608)), Value(0.02), 1); Value soon2_100810 = ({ const bool t249159 = close3_100809; t249159 ? Value(t249159) : ({ const Value t249157 = listed({TX(229), TX(228), TX(2793), TX(26), TX(227), TX(695), TX(696), TX(697)}); ({ const Value t249158[] = {state4_100808}; invoke(t249157, NM(292), SITE(159609), t249158, uint32_t(1)); }); }); }); Value m3_100811 = get(self, NM(966), SITE(159610));
if (less(get(self, NM(2379), SITE(159611)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t249163 = ({ const bool t249160 = !truthy(m3_100811); !t249160 ? Value(t249160) : soon2_100810; }); !truthy(t249163) ? t249163 : Value(({ Value t249162 = get(self, NM(147), SITE(159612)); less(t249162, ({ const Value t249161 = get(self, NM(3783), SITE(159613)); !t249161.none() ? t249161 : Value((-1.0)); }), 1); })); }))) {
{
Value k_100812 = ({ const Value t249164 = self; invoke(t249164, NM(946), SITE(159614), nullptr, uint32_t(0)); });
if (!truthy(k_100812)) {
return undefined;
}
Value l_100813 = ({ const Value t249165 = get(element(get(self, NM(3768), SITE(159615)), k_100812), NM(447), SITE(159616)); truthy(t249165) ? t249165 : listed({Value(0.0)}); });
(void)({ const Value t249168 = made(SHAPE(2384), {k_100812, (truthy(get(self, NM(1351), SITE(159619))) ? Value(0.0) : element(l_100813, double(i32(({ Value t249167 = ({ const Value t249166 = self; invoke(t249166, NM(1295), SITE(159617), nullptr, uint32_t(0)); }); (num(t249167) * num(lengthOf(l_100813, SITE(159618)))); })) | i32(0.0)))), Value(true)}); set(self, NM(966), t249168, SITE(159620)); t249168; });
(void)({ const bool t249169 = false; set(self, NM(1351), Value(t249169), SITE(159621)); t249169; });
if (truthy(({ const Value t249170 = self; invoke(t249170, NM(3690), SITE(159622), nullptr, uint32_t(0)); }))) {
(void)({ const Value t249171 = self; ({ const Value t249172[] = {add(TX(14220), k_100812)}; invoke(t249171, NM(1234), SITE(159623), t249172, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t249173 = m3_100811; !truthy(t249173) ? t249173 : Value(close3_100809); }))) {
{
(void)({ const Value t249174 = null; set(self, NM(955), t249174, SITE(159624)); t249174; });
if (truthy(get(m3_100811, NM(881), SITE(159625)))) {
{
if (truthy(({ const Value t249176 = get(self, NM(197), SITE(159626)); !truthy(t249176) ? t249176 : Value(!truthy(({ const Value t249175 = self; invoke(t249175, NM(818), SITE(159627), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t249177 = false; set(m3_100811, NM(881), Value(t249177), SITE(159628)); t249177; });
(void)({ const Value t249178 = get(self, NM(147), SITE(159629)); set(m3_100811, NM(125), t249178, SITE(159630)); t249178; });
(void)({ const double t249182 = ({ Value t249181 = ({ Value t249180 = get(self, NM(147), SITE(159631)); add(t249180, get(({ Value t249179 = get(self, NM(3768), SITE(159632)); element(t249179, get(m3_100811, NM(158), SITE(159633))); }), NM(77), SITE(159634))); }); (num(t249181) - num(get(m3_100811, NM(53), SITE(159635)))); }); set(m3_100811, NM(522), Value(t249182), SITE(159636)); t249182; });
(void)({ Value t249184; t249184 = ({ const Value t249185 = self; const Value t249186 = get(t249185, NM(1969), SITE(159637)); if (t249186.none()) goto L249183; ({ const Value t249187[] = {made(SHAPE(2385), {get(self, NM(147), SITE(159638)), get(m3_100811, NM(158), SITE(159639)), get(m3_100811, NM(53), SITE(159640))})}; call(t249186, t249185, t249187, uint32_t(1)); }); }); L249183: t249184; });
(void)({ const Value t249188 = self; ({ const Value t249189[] = {m3_100811}; invoke(t249188, NM(942), SITE(159641), t249189, uint32_t(1)); }); });
}
} else {
if (({ Value t249190 = get(self, NM(147), SITE(159642)); less(t249190, add(get(m3_100811, NM(522), SITE(159643)), Value(1.4)), 1); })) {
{
(void)({ const Value t249191 = null; set(self, NM(966), t249191, SITE(159644)); t249191; });
(void)({ const bool t249192 = true; set(self, NM(1351), Value(t249192), SITE(159645)); t249192; });
}
}
}
}
} else {
if (truthy(({ const Value t249194 = ({ const Value t249193 = m3_100811; !truthy(t249193) ? t249193 : Value(!close3_100809); }); !truthy(t249194) ? t249194 : Value(!truthy(get(m3_100811, NM(881), SITE(159646)))); }))) {
{
(void)({ const Value t249196 = self; Value t249195 = get(t249196, NM(955), SITE(159647)); if (t249195.none()) { t249195 = get(self, NM(147), SITE(159649)); set(t249196, NM(955), t249195, SITE(159648)); } t249195; });
if ((({ Value t249197 = get(self, NM(147), SITE(159650)); (num(t249197) - num(get(self, NM(955), SITE(159651)))); }) > 2.5)) {
{
(void)({ const Value t249198 = self; ({ const Value t249199[] = {Value(0.5)}; invoke(t249198, NM(3773), SITE(159652), t249199, uint32_t(1)); }); });
(void)({ const Value t249200 = null; set(self, NM(955), t249200, SITE(159653)); t249200; });
}
}
}
}
}
}
return undefined;
}
// puff3 150362
double f17663(double k_101062, double p_101063, Value t_101051) { Globals& G = *now_; 
double u_101064 = ({ double t250073 = (num(t_101051) / p_101063); (t250073 + (3.0 * num(({ const Value t250072[] = {Value(84.0), Value(k_101062), Value((num(t_101051) / 31.0))}; call(G.noise_229, undefined, t250072, uint32_t(3)); })))); }); double i_101065 = std::floor(u_101064); double f3_101066 = (u_101064 - i_101065); Value v_101067 = ({ const Value t250074[] = {Value(85.0), Value(k_101062), Value(i_101065)}; call(G.hash_228, undefined, t250074, uint32_t(3)); });
return ({ double t250076 = ((num(v_101067) * num(v_101067)) * ((f3_101066 < 0.22) ? (f3_101066 / 0.22) : Jpow(((1.0 - f3_101066) / 0.78), 1.6))); (t250076 * (1.0 + (0.35 * num(({ const Value t250075[] = {Value(86.0), Value(k_101062), Value((num(t_101051) / 0.42))}; call(G.noise_229, undefined, t250075, uint32_t(3)); }))))); });
}
// function 150899
Value w17737(const Call& c) { (void)c;   const Value c2_101330 = c.fn->held_()[0];  Value q3_101332 = c[0]; 
return Value(({ Value t250894 = get(q3_101332, NM(64), SITE(161240)); equal(t250894, get(c2_101330, NM(64), SITE(161241))); }));
}
// ago 150967
double f17758(Value c2_101390, Value past_101371, double rare4_101372) { 
Value n4_101391 = ({ const Value t251008 = past_101371; ({ const Value t251009[] = {get(c2_101390, NM(49), SITE(161309))}; invoke(t251008, NM(372), SITE(161310), t251009, uint32_t(1)); }); });
return (less(n4_101391, Value(0.0), 0) ? 1000.0 : (num(n4_101391) * (truthy(get(c2_101390, NM(113), SITE(161311))) ? rare4_101372 : 1.0)));
}
Value w17758(const Call& c) { (void)c; const Value past_101371 = c.fn->held_()[0]; const double rare4_101372 = num(c.fn->held_()[1]); return Value(f17758(c[0], past_101371, rare4_101372)); }
// function 151393
Value w17830(const Call& c) { (void)c;     Value a2_101585 = c[0]; 
return listed({a2_101585, get(a2_101585, NM(7), SITE(161937))});
}
// function 151807
Value w17860(const Call& c) { (void)c;   const Value now4_101766 = c.fn->held_()[0];  Value n3_101794 = c[0]; 
return ({ const Value t252225 = now4_101766; ({ const Value t252226[] = {Value(function(w17861, "", 2, {n3_101794}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t252225, NM(459), SITE(162338), t252226, uint32_t(2)); }); });
}
// put 153931
Value w18063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102940 = c[0]; Value v_102941 = c[1]; 
if (truthy(({ const bool t255299 = equal(k_102940, TX(14330)); !t255299 ? Value(t255299) : get(self, NM(144), SITE(165061)); }))) {
{
Value a2_102942 = ({ const Value t255301 = ({ Value t255300 = G.SHARE3_4823; element(t255300, get(get(self, NM(194), SITE(165062)), NM(613), SITE(165063))); }); !t255301.none() ? t255301 : Value(0.85); }); Value b_102943 = ({ const Value t255302 = element(G.SHARE3_4823, v_102941); !t255302.none() ? t255302 : Value(0.85); });
if (less(b_102943, a2_102942, 0)) {
(void)({ const Value t255304 = get(({ const Value t255303[] = {get(self, NM(144), SITE(165064))}; call(G.liveOf_1927, undefined, t255303, uint32_t(1)); }), NM(613), SITE(165065)); ({ const Value t255305[] = {Value((num(b_102943) / num(a2_102942)))}; invoke(t255304, NM(359), SITE(165066), t255305, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t255306 = (equal(k_102940, TX(1813)) && !equal(v_102941, get(get(self, NM(194), SITE(165067)), NM(78), SITE(165068)))); !t255306 ? Value(t255306) : get(self, NM(144), SITE(165069)); }))) {
(void)({ const Value t255307 = self; ({ const Value t255308[] = {Value(true)}; invoke(t255307, NM(31), SITE(165070), t255308, uint32_t(1)); }); });
}
(void)({ const Value t255309 = v_102941; put(get(self, NM(194), SITE(165071)), k_102940, t255309); t255309; });
if (truthy(({ const Value t255312 = get(self, NM(465), SITE(165072)); !truthy(t255312) ? t255312 : Value(!truthy(({ const Value t255310 = listed({TX(1813), TX(14323), TX(14325), TX(14326)}); ({ const Value t255311[] = {k_102940}; invoke(t255310, NM(292), SITE(165073), t255311, uint32_t(1)); }); }))); }))) {
(void)({ const Value t255313 = v_102941; put(get(get(self, NM(465), SITE(165074)), NM(194), SITE(165075)), k_102940, t255313); t255313; });
}
(void)({ const Value t255314 = get(get(self, NM(3587), SITE(165076)), NM(1543), SITE(165077)); ({ const Value t255315[] = {TX(14322), get(self, NM(194), SITE(165078))}; invoke(t255314, NM(194), SITE(165079), t255315, uint32_t(2)); }); });
if (isIn(k_102940, G.TOUR_4822)) {
(void)({ const Value t255316 = null; set(self, NM(562), t255316, SITE(165080)); t255316; });
}
if (equal(k_102940, TX(14323))) {
(void)({ const Value t255317 = null; set(self, NM(127), t255317, SITE(165081)); t255317; });
}
if (equal(k_102940, TX(14325))) {
{
(void)({ Value t255319; t255319 = ({ const Value t255320 = get(self, NM(2293), SITE(165082)); if (t255320.none()) goto L255318; ({ const Value t255321[] = {v_102941}; invoke(t255320, NM(466), SITE(165083), t255321, uint32_t(1)); }); }); L255318: t255319; });
(void)({ const Value t255322 = self; invoke(t255322, NM(1244), SITE(165084), nullptr, uint32_t(0)); });
if ((equal(v_102941, Value(G.LIVE2_1625)) && !truthy(get(get(self, NM(194), SITE(165085)), NM(127), SITE(165086))))) {
(void)({ const Value t255323 = null; set(self, NM(127), t255323, SITE(165087)); t255323; });
}
}
}
if (isIn(k_102940, G.OWN4_1628)) {
(void)({ Value t255325; t255325 = ({ const Value t255326 = get(self, NM(2293), SITE(165088)); if (t255326.none()) goto L255324; ({ const Value t255327[] = {get(self, NM(194), SITE(165089))}; invoke(t255326, NM(1778), SITE(165090), t255327, uint32_t(1)); }); }); L255324: t255325; });
}
if (equal(k_102940, TX(14326))) {
{
(void)({ const Value t255328 = ({ 0.0; undefined; }); set(self, NM(932), t255328, SITE(165091)); t255328; });
(void)({ const Value t255329 = null; set(self, NM(144), t255329, SITE(165092)); t255329; });
}
}
if (equal(k_102940, TX(1813))) {
{
if (!truthy(element(G.LANDS2_3380, v_102941))) {
(void)({ const double t255330 = 0.0; set(get(self, NM(194), SITE(165093)), NM(78), Value(t255330), SITE(165094)); t255330; });
}
(void)({ const Value t255333 = ({ const Value t255332 = ({ Value t255331 = get(self, NM(1403), SITE(165095)); element(t255331, get(self, NM(49), SITE(165096))); }); truthy(t255332) ? t255332 : Value(object()); }); set(self, NM(668), t255333, SITE(165097)); t255333; });
(void)({ const Value t255335 = ({ const Value t255334 = get(get(self, NM(668), SITE(165098)), NM(77), SITE(165099)); !t255334.none() ? t255334 : Value(1200.0); }); set(self, NM(1798), t255335, SITE(165100)); t255335; });
(void)({ const Value t255337 = ({ const Value t255336 = get(get(self, NM(668), SITE(165101)), NM(2620), SITE(165102)); !t255336.none() ? t255336 : Value(0.0); }); set(self, NM(2620), t255337, SITE(165103)); t255337; });
(void)({ const Value t255338 = null; set(self, NM(144), t255338, SITE(165104)); t255338; });
(void)({ const Value t255339 = null; set(self, NM(127), t255339, SITE(165105)); t255339; });
(void)({ const Value t255340 = self; ({ const Value t255341[] = {Value(true)}; invoke(t255340, NM(31), SITE(165106), t255341, uint32_t(1)); }); });
}
}
return undefined;
}
// function 155873
Value w18274(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit2_103812 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_103814 = c[0]; Value i_103815 = c[1]; 
if (truthy(({ const Value t258052 = get(b_103814, NM(3880), SITE(168066)); truthy(t258052) ? t258052 : Value(({ Value t258051 = get(b_103814, NM(515), SITE(168067)); less(t258051, Value(G.ON2_4872), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(113), SITE(168068)), NM(121), SITE(168069)), i_103815))) {
(void)({ Value t258053 = hit2_103812->v; if (!truthy(t258053)) { t258053 = add(TX(613), i_103815); hit2_103812->v = t258053; } t258053; });
}
}
} else {
(void)({ const bool t258054 = false; put(get(get(self, NM(113), SITE(168070)), NM(121), SITE(168071)), i_103815, Value(t258054)); t258054; });
}
return undefined;
}
// ask 156935
Value w18367(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13567), TX(14762), TX(14763)}), listed({TX(8063), TX(14764), TX(14765)})})});
}
// log 157189
Value w18452(const Call& c) { Globals& G = *now_; (void)c;     Value x_104036 = c[0]; Value k_104037 = c[1]; 
return (equal(k_104037, TX(15067)) ? glue({TX(15079), G.FOOT3_4889, TX(15080)}) : TX(15081));
}
// log 157419
Value w18508(const Call& c) { (void)c;     Value x_104096 = c[0]; Value k_104097 = c[1]; 
return (equal(k_104097, TX(2182)) ? TX(15324) : TX(15325));
}
// none 157551
Value w18552(const Call& c) { (void)c;      
return TX(15512);
}
// function 157608
Value w18565(const Call& c) { Globals& G = *now_; (void)c;     Value x_104149 = c[0]; 
return ({ const Value t258464[] = {x_104149}; call(G.know_4895, undefined, t258464, uint32_t(1)); });
}
// between5 157877
Value w18604(const Call& c) { (void)c;     Value s2_104198 = c[0]; Value a2_104199 = c[1]; Value b_104200 = c[2]; 
return add(a2_104199, Value(({ double t258523 = (num(b_104200) - num(a2_104199)); (t258523 * f5249(s2_104198)); })));
}
// function 158630
Value w18749(const Call& c) { Globals& G = *now_; (void)c;     Value q2_104470 = c[0]; 
return ({ const Value t259007 = ({ const Value t259006 = ({ const Value t259005[] = {q2_104470}; call(G.wet5_5083, undefined, t259005, uint32_t(1)); }); truthy(t259006) ? t259006 : Value(equal(get(q2_104470, NM(135), SITE(168988)), Value(30.0))); }); truthy(t259007) ? t259007 : Value(equal(get(q2_104470, NM(135), SITE(168989)), Value(22.0))); });
}
// sellsFor 158634
Value w18754(const Call& c) { Globals& G = *now_; (void)c;     Value i_104475 = c[0]; Value l_104476 = c[1]; 
Value c2_104477 = element(G.CARS4_4928, i_104475); Value b_104478 = ({ const Value t259017[] = {i_104475}; call(G.bodyOf_91, undefined, t259017, uint32_t(1)); });
return ({ const bool t259021 = !truthy(element(l_104476, 2.0)); t259021 ? Value(t259021) : ({ const Value t259018 = l_104476; const Value t259019 = element(t259018, Value(2.0)); ({ const Value t259020[] = {made(SHAPE(2523), {b_104478, get(c2_104477, NM(56), SITE(168996)), get(c2_104477, NM(411), SITE(168997)), Value(less(get(c2_104477, NM(1974), SITE(168998)), Value(0.0), 1))})}; call(t259019, t259018, t259020, uint32_t(1)); }); }); });
}
// function 159590
Value w18933(const Call& c) { (void)c;     Value x_104801 = c[0]; 
return Value(!truthy(get(x_104801, NM(1952), SITE(169878))));
}
// function 160791
Value w19011(const Call& c) { (void)c;     Value x_104977 = c[0]; 
return get(x_104977, NM(2114), SITE(170229));
}
// function 162087
Value w19294(const Call& c) { (void)c;   const double L3_105556 = num(c.fn->held_()[0]); const Value c2_105554 = c.fn->held_()[1]; const double a2_105555 = num(c.fn->held_()[2]);  Value p_105559 = c[0]; 
return ({ const Value t262773 = p_105559; ({ const Value t262774[] = {Value(0.0), Value(0.0), Value(function(w19295, "", 1, {Value(L3_105556), c2_105554}, 2)), Value(a2_105555)}; invoke(t262773, NM(447), SITE(172668), t262774, uint32_t(4)); }); });
}
// hand7 163471
Value f19472(double u_105999, double l_106000, double w_106001, Value p_105994) { Globals& G = *now_; 
return ({ const Value t263921 = p_105994; ({ const Value t263922[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_105999 * num(G.TAU72_5258))) * l_106000))), Value((0.51 + (std::cos((u_105999 * num(G.TAU72_5258))) * l_106000)))})}), G.INK11_5262, Value(w_106001)}; invoke(t263921, NM(198), SITE(173569), t263922, uint32_t(3)); }); });
}
// function 163705
Value w19517(const Call& c) { Globals& G = *now_; (void)c;   const Value y_106128 = c.fn->held_()[0]; const Value H6_106130 = c.fn->held_()[1]; const Value i_106127 = c.fn->held_()[2]; const Value G17_106126 = c.fn->held_()[3]; const Value x_106129 = c.fn->held_()[4]; const Value t_106131 = c.fn->held_()[5]; const Value pull2_106132 = c.fn->held_()[6]; const Value d_106134 = c.fn->held_()[7]; const Value s2_106133 = c.fn->held_()[8];  Value p_106135 = c[0]; 
Value h4_106136 = add(add(y_106128, H6_106130), Value(0.3)); const Value t264185 = listOf(({ const Value t264183[] = {({ const Value t264184 = i_106127; !t264184.none() ? t264184 : get(G17_106126, NM(135), SITE(173816)); })}; call(G.engineSize_1702, undefined, t264183, uint32_t(1)); })); Value W9_106137 = element(t264185, 0.0);
(void)({ const Value t264186 = p_106135; ({ const Value t264187[] = {x_106129, Value(G.BEAM2_5272), Value(function(w19518, "", 1, {i_106127, h4_106136, t_106131, pull2_106132, d_106134}, 2))}; invoke(t264186, NM(447), SITE(173817), t264187, uint32_t(3)); }); });
if (equal(i_106127, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t264188(listed({Value((-1.0)), Value(1.0)})); t264188.next();) { Value q2_106139 = t264188.now();
(void)({ const Value t264189[] = {p_106135, listed({x_106129, Value((num(h4_106136) - 0.02))}), listed({add(x_106129, Value(((num(q2_106139) * num(W9_106137)) * 0.28))), Value((num(add(y_106128, H6_106130)) - 0.02))})}; call(G.chain_1709, undefined, t264189, uint32_t(3)); });
}
(void)({ const Value t264190 = p_106135; ({ const Value t264191[] = {x_106129, y_106128, Value(function(w19519, "", 1, {i_106127, s2_106133}, 2)), ({ const Value t264192 = get(s2_106133, NM(2268), SITE(173818)); truthy(t264192) ? t264192 : Value(0.0); })}; invoke(t264190, NM(447), SITE(173819), t264191, uint32_t(4)); }); });
return undefined;
}
// function 164364
Value w19638(const Call& c) { Globals& G = *now_; (void)c;   const Value u_106296 = c.fn->held_()[0]; Box* n3_106295 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_106298 = c[0]; 
(void)({ const Value t264662 = get(p_106298, NM(7), SITE(174168)); invoke(t264662, NM(31), SITE(174169), nullptr, uint32_t(0)); });
(void)({ const Value t264663 = get(p_106298, NM(7), SITE(174170)); invoke(t264663, NM(174), SITE(174171), nullptr, uint32_t(0)); });
(void)({ const Value t264664 = get(p_106298, NM(7), SITE(174172)); ({ const Value t264665[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_106296)))), Value(0.6), Value(1.0)}; invoke(t264664, NM(229), SITE(174173), t264665, uint32_t(4)); }); });
(void)({ const Value t264666 = get(p_106298, NM(7), SITE(174174)); invoke(t264666, NM(305), SITE(174175), nullptr, uint32_t(0)); });
(void)({ const Value t264667 = p_106298; ({ const Value t264668[] = {TX(16599), ({ Value t264669 = listed({TX(16600), TX(3895), TX(4183)}); element(t264669, n3_106295->v); }), G.INK12_5330, Value(0.01)}; invoke(t264667, NM(232), SITE(174176), t264668, uint32_t(4)); }); });
(void)({ const Value t264670 = p_106298; ({ const Value t264671[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t264672 = listed({TX(16601), TX(4185), TX(3877)}); element(t264672, n3_106295->v); }), G.INK12_5330, Value(0.01)}; invoke(t264670, NM(137), SITE(174177), t264671, uint32_t(6)); }); });
(void)({ const Value t264673 = p_106298; ({ const Value t264674[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t264675 = listed({TX(16602), TX(16603), TX(4512)}); element(t264675, n3_106295->v); }), Value(0.05)}; invoke(t264673, NM(190), SITE(174178), t264674, uint32_t(7)); }); });
(void)({ const Value t264676 = get(p_106298, NM(7), SITE(174179)); invoke(t264676, NM(38), SITE(174180), nullptr, uint32_t(0)); });
return undefined;
}
// function 164401
Value w19643(const Call& c) { (void)c;     Value p_106321 = c[0]; 
return ({ const Value t264711 = p_106321; ({ const Value t264712[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(16605), Value(0.0)}; invoke(t264711, NM(231), SITE(174220), t264712, uint32_t(6)); }); });
}
// function 165172
Value w19736(const Call& c) { (void)c;   const Value c2_106550 = c.fn->held_()[0];  Value p_106552 = c[0]; 
{ double n3_106555 = 1.0;
for (; (n3_106555 < 5.0); (n3_106555 = (n3_106555 + 1.0))) {
(void)({ const Value t265410 = p_106552; ({ const Value t265411[] = {listed({listed({Value(((-n3_106555) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_106555) * 0.055))})}), TX(16720), Value(0.003)}; invoke(t265410, NM(198), SITE(174733), t265411, uint32_t(3)); }); });
} }
double u_106553 = (0.5 + (0.5 * std::sin((num(get(c2_106550, NM(147), SITE(174734))) * 0.31)))); double y_106554 = ((-0.06) - (0.24 * u_106553));
(void)({ const Value t265412 = p_106552; ({ const Value t265413[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_106554)})}), TX(16721), Value(0.003)}; invoke(t265412, NM(198), SITE(174735), t265413, uint32_t(3)); }); });
(void)({ const Value t265414 = p_106552; ({ const Value t265415[] = {Value((-0.02)), Value(y_106554), Value(0.011), TX(16722), Value(0.0)}; invoke(t265414, NM(137), SITE(174736), t265415, uint32_t(5)); }); });
for (Walk t265416(listed({Value((-1.0)), Value(1.0)})); t265416.next();) { Value d_106556 = t265416.now();
{ double n3_106557 = 0.0;
for (; (n3_106557 < 3.0); (n3_106557 = (n3_106557 + 1.0))) {
(void)({ const Value t265418 = p_106552; ({ const Value t265419[] = {listed({listed({Value((-0.02)), Value(y_106554)}), listed({Value(((-0.02) + (num(d_106556) * 0.018))), Value(((y_106554 + 0.01) - (n3_106557 * 0.009)))})}), TX(16722), Value(0.003)}; invoke(t265418, NM(198), SITE(174737), t265419, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 167855
Value w20094(const Call& c) { (void)c;      
return Value(1.0);
}
// function 168647
Value w20177(const Call& c) { (void)c;     Value id_107734 = c[0]; Value n3_107735 = c[1]; 
return made(SHAPE(2713), {id_107734, Value((truthy(n3_107735) ? 38.0 : 8.5))});
}
// function 169031
Value w20247(const Call& c) { Globals& G = *now_; (void)c;   const double up6_107888 = num(c.fn->held_()[0]); const Value G17_107880 = c.fn->held_()[1];  Value p3_107936 = c[0]; 
return ({ const Value t269455[] = {p3_107936, add(Value(up6_107888), get(G17_107880, NM(557), SITE(177992)))}; call(G.boxstand_1693, undefined, t269455, uint32_t(2)); });
}
// S24 169397
Value w20323(const Call& c) { Globals& G = *now_; (void)c;     Value t_108143 = c[0]; Value a2_108144 = c[1]; Value b_108145 = c[2]; 
return ({ const Value t270032[] = {Value(({ double t270033 = (num(t_108143) - num(a2_108144)); (t270033 / (num(b_108145) - num(a2_108144))); }))}; call(G.ease21_5543, undefined, t270032, uint32_t(1)); });
}
// see2 169585
Value w20360(const Call& c) { (void)c;     Value G17_108247 = c[0]; Value m3_108248 = c[1]; Value t_108249 = c[2]; Value u_108250 = c[3]; 
return made(SHAPE(2742), {listed({Value(function(w20361, "", 1, {G17_108247, m3_108248, u_108250}, 2))}), listed({Value(function(w20362, "", 1, {G17_108247, m3_108248, t_108249}, 2))})});
}
// over20 169624
Value w20366(const Call& c) { (void)c;     Value p_108260 = c[0]; Value x_108261 = c[1]; Value y_108262 = c[2]; Value what_108263 = c[3]; 
return (equal(what_108263, TX(3057)) ? ({ const Value t270207 = p_108260; ({ const Value t270208[] = {x_108261, y_108262, Value(function(w20367, "", 1, {}, 2))}; invoke(t270207, NM(447), SITE(178737), t270208, uint32_t(3)); }); }) : ({ const Value t270209 = p_108260; ({ const Value t270210[] = {x_108261, y_108262, Value(function(w20369, "", 1, {}, 2))}; invoke(t270209, NM(447), SITE(178738), t270210, uint32_t(3)); }); }));
}
// live 170457
Value w20480(const Call& c) { Globals& G = *now_; (void)c;     Value p_108631 = c[0]; Value c2_108632 = c[1]; 
const Value t271099 = c2_108632; needObject(t271099); Value t_108633 = get(t271099, NM(147), SITE(179287)); Value T5_108634 = get(t271099, NM(550), SITE(179288)); Value L3_108635 = ({ const Value t271100 = G.barn_5634; ({ const Value t271101[] = {c2_108632}; invoke(t271100, NM(286), SITE(179289), t271101, uint32_t(1)); }); }); Value car3_108636 = ({ const Value t271103 = c2_108632; Value t271102 = get(t271103, NM(957), SITE(179290)); if (!truthy(t271102)) { t271102 = ({ const Value t271104 = construct(G.ShopCar_5220, nullptr, uint32_t(0)); ({ const Value t271105[] = {get(get(get(c2_108632, NM(232), SITE(179292)), NM(2078), SITE(179293)), NM(135), SITE(179294)), get(get(get(c2_108632, NM(232), SITE(179295)), NM(2078), SITE(179296)), NM(1049), SITE(179297)), ({ const Value t271111 = ({ Value t271107; t271107 = ({ const Value t271108 = get(c2_108632, NM(232), SITE(179298)); const Value t271109 = get(t271108, NM(3478), SITE(179299)); if (t271109.none()) goto L271106; ({ const Value t271110[] = {get(get(get(c2_108632, NM(232), SITE(179300)), NM(2078), SITE(179301)), NM(135), SITE(179302))}; call(t271109, t271108, t271110, uint32_t(1)); }); }); L271106: t271107; }); truthy(t271111) ? t271111 : Value(object()); })}; invoke(t271104, NM(194), SITE(179303), t271105, uint32_t(3)); }); }); set(t271103, NM(957), t271102, SITE(179291)); } t271102; }); double u_108637 = Jpow(num(({ const Value t271112[] = {t_108633, Value((G.PULL_5622 + 0.1)), Value((G.PULL_5622 + 1.35))}; call(G.st_5601, undefined, t271112, uint32_t(3)); })), 1.25); Value run9_108638 = get(c2_108632, NM(351), SITE(179304)); Value turn5_108639 = get(c2_108632, NM(4072), SITE(179305)); double jolt_108640 = (truthy(turn5_108639) ? ({ double t271113 = (std::sin((num(T5_108634) * 46.0)) * 0.006); (t271113 + (std::sin((num(T5_108634) * 31.0)) * 0.004)); }) : (truthy(run9_108638) ? ({ double t271115 = (std::sin((num(T5_108634) * 83.0)) * 0.0022); (t271115 * (1.0 + (2.5 * std::exp(((-num(({ const Value t271114 = get(c2_108632, NM(2191), SITE(179306)); truthy(t271114) ? t271114 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t271116 = p_108631; ({ const Value t271117[] = {Value(G.D0_5626), Value(G.FLOOR2_5629), Value(({ double t271118 = G.D1_5627; (t271118 - G.D0_5626); })), Value((({ double t271119 = G.DH_5628; (t271119 - G.FLOOR2_5629); }) + 0.0)), Value(function(w20481, "", 1, {t_108633, Value(jolt_108640), car3_108636, c2_108632, Value(u_108637), T5_108634, L3_108635}, 2))}; invoke(t271116, NM(305), SITE(179307), t271117, uint32_t(5)); }); });
(void)({ const Value t271120[] = {p_108631, c2_108632, Value(true)}; call(G.hens_5633, undefined, t271120, uint32_t(3)); });
return undefined;
}
// function 170816
Value w20531(const Call& c) { Globals& G = *now_; (void)c;   const Value r_108855 = c.fn->held_()[0]; const double a2_108853 = num(c.fn->held_()[1]); const Value c2_108850 = c.fn->held_()[2]; const Value w_108851 = c.fn->held_()[3];  Value x_108859 = c[0]; Value k_108860 = c[1]; 
(void)({ const Value t271707 = x_108859; ({ const Value t271708[] = {Value(0.0), Value(((-num(r_108855)) * num(k_108860)))}; invoke(t271707, NM(195), SITE(179656), t271708, uint32_t(2)); }); });
(void)({ const Value t271709 = x_108859; ({ const Value t271710[] = {Value((-a2_108853))}; invoke(t271709, NM(583), SITE(179657), t271710, uint32_t(1)); }); });
(void)({ const Value t271711 = x_108859; ({ const Value t271712[] = {Value(0.0), Value((num(r_108855) * num(k_108860)))}; invoke(t271711, NM(195), SITE(179658), t271712, uint32_t(2)); }); });
Value q2_108861 = ({ const Value t271713[] = {x_108859, k_108860}; construct(G.Pen2_1682, t271713, uint32_t(2)); });
(void)({ const Value t271714 = x_108859; ({ const Value t271715[] = {k_108860, Value((-num(k_108860)))}; invoke(t271714, NM(170), SITE(179659), t271715, uint32_t(2)); }); });
(void)({ const Value t271716 = q2_108861; ({ const Value t271717[] = {get(get(get(c2_108850, NM(232), SITE(179660)), NM(2015), SITE(179661)), NM(135), SITE(179662)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1612), {get(get(get(c2_108850, NM(232), SITE(179663)), NM(2015), SITE(179664)), NM(1049), SITE(179665)), Value(2.0), Value(((-({ Value t271718 = (truthy(get(w_108851, NM(488), SITE(179668))) ? get(w_108851, NM(143), SITE(179666)) : get(w_108851, NM(108), SITE(179667))); (num(t271718) - num(get(w_108851, NM(142), SITE(179669)))); })) / num(r_108855)))})}; invoke(t271716, NM(957), SITE(179670), t271717, uint32_t(5)); }); });
return undefined;
}
// skip 171033
Value w20563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(126), SITE(179859))) || ({ Value t271954 = get(self, NM(147), SITE(179860)); less(t271954, ({ Value t271953 = G.END_5663; element(t271953, get(self, NM(126), SITE(179861))); }), 3); }))) {
return undefined;
}
(void)({ Value t271956; t271956 = ({ const Value t271957 = get(get(self, NM(3587), SITE(179862)), NM(930), SITE(179863)); if (t271957.none()) goto L271955; invoke(t271957, NM(4041), SITE(179864), nullptr, uint32_t(0)); }); L271955: t271956; });
(void)({ const Value t271959 = ({ Value t271958 = G.END_5663; element(t271958, get(self, NM(126), SITE(179865))); }); set(self, NM(147), t271959, SITE(179866)); t271959; });
(void)({ const double t271960 = 99.0; set(self, NM(3683), Value(t271960), SITE(179867)); t271960; });
if ((equal(get(self, NM(126), SITE(179868)), TX(3059)) && !truthy(get(self, NM(351), SITE(179869))))) {
{
(void)({ const bool t271961 = true; set(self, NM(351), Value(t271961), SITE(179870)); t271961; });
(void)({ const double t271962 = (G.START4_5625 + 0.4); set(self, NM(4073), Value(t271962), SITE(179871)); t271962; });
(void)({ const double t271963 = 6.0; set(self, NM(2191), Value(t271963), SITE(179872)); t271963; });
}
}
(void)({ const bool t271964 = true; set(self, NM(1299), Value(t271964), SITE(179873)); t271964; });
(void)({ const Value t271965 = self; invoke(t271965, NM(2009), SITE(179874), nullptr, uint32_t(0)); });
return undefined;
}
// function 171737
Value w20640(const Call& c) { Globals& G = *now_; (void)c;   const double w_109323 = num(c.fn->held_()[0]); const double h4_109324 = num(c.fn->held_()[1]); const double mouth2_109327 = num(c.fn->held_()[2]);  Value p2_109357 = c[0]; 
(void)({ const Value t273103 = p2_109357; ({ const Value t273104[] = {listed({listed({Value(((-w_109323) / 2.0)), Value((h4_109324 / 2.0))}), listed({Value((w_109323 / 2.0)), Value((h4_109324 / 2.0))}), listed({Value(((w_109323 / 2.0) - 0.012)), Value((((h4_109324 / 2.0) - 0.02) + (0.055 * mouth2_109327)))}), listed({Value((((-w_109323) / 2.0) + 0.012)), Value((((h4_109324 / 2.0) - 0.02) + (0.055 * mouth2_109327)))})}), ((mouth2_109327 > 0.4) ? TX(17333) : TX(17334)), Value(1.0), Value(0.0011)}; invoke(t273103, NM(236), SITE(180892), t273104, uint32_t(4)); }); });
(void)({ const Value t273105 = p2_109357; ({ const Value t273106[] = {listed({listed({Value((((-w_109323) / 2.0) + 0.01)), Value((((-h4_109324) / 2.0) + 0.02))}), listed({Value((((-w_109323) / 2.0) + 0.034)), Value((((-h4_109324) / 2.0) + 0.004))})}), TX(17335), Value(0.0012)}; invoke(t273105, NM(198), SITE(180893), t273106, uint32_t(3)); }); });
(void)({ const Value t273107 = p2_109357; ({ const Value t273108[] = {listed({listed({Value(((w_109323 / 2.0) - 0.03)), Value(((h4_109324 / 2.0) - 0.03))}), listed({Value(((w_109323 / 2.0) - 0.008)), Value(((h4_109324 / 2.0) - 0.05))})}), TX(17336), Value(0.0012)}; invoke(t273107, NM(198), SITE(180894), t273108, uint32_t(3)); }); });
(void)({ const Value t273109 = p2_109357; ({ const Value t273110[] = {listed({listed({Value((((-w_109323) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_109323 / 2.0) - 0.004)), Value((-0.016))})}), TX(17337), Value(0.003)}; invoke(t273109, NM(198), SITE(180895), t273110, uint32_t(3)); }); });
(void)({ const Value t273111 = p2_109357; ({ const Value t273112[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(17338), Value(0.0016)}; invoke(t273111, NM(231), SITE(180896), t273112, uint32_t(7)); }); });
(void)({ const Value t273113[] = {p2_109357, TX(4129), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(17339), Value(0.0021)}; call(G.hand3_5674, undefined, t273113, uint32_t(7)); });
return undefined;
}
// function 173126
Value w20834(const Call& c) { Globals& G = *now_; (void)c;   Box* i_110118 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_110119 = c[0]; 
return ({ const Value t274959[] = {p3_110119, Value((0.16 + (0.022 * num(i_110118->v))))}; call(G.spanner_1716, undefined, t274959, uint32_t(2)); });
}
// live 173234
Value w20857(const Call& c) { Globals& G = *now_; (void)c;     Value p_110176 = c[0]; Value t_110177 = c[1]; 
Value u_110178 = ({ const Value t275046[] = {t_110177, Value(2.6), Value(3.6)}; call(G.st3_5683, undefined, t275046, uint32_t(3)); }); Value v_110179 = ({ const Value t275047[] = {t_110177, Value(4.0), Value(4.8)}; call(G.st3_5683, undefined, t275047, uint32_t(3)); }); Value x_110180 = ({ const Value t275048[] = {Value(3.05), Value(2.35), u_110178}; call(G.mix38_5728, undefined, t275048, uint32_t(3)); });
(void)({ const Value t275049[] = {p_110176, x_110180, TX(17571), made(SHAPE(2802), {t_110177, Value((less(t_110177, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_110177, Value(2.5), 0) ? made(SHAPE(1412), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_110177, Value(5.0), 0) ? made(SHAPE(1412), {listed({({ const Value t275050[] = {Value(0.3), Value(0.46), v_110179}; call(G.mix38_5728, undefined, t275050, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1423), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t275051[] = {Value((num(t_110177) * 5.0))}; call(G.sin9_5731, undefined, t275051, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t275052[] = {Value((num(t_110177) * 2.0))}; call(G.sin9_5731, undefined, t275052, uint32_t(1)); }))))})))})}; call(G.man2_5736, undefined, t275049, uint32_t(4)); });
(void)({ const Value t275053[] = {p_110176, Value(5.0), Value(0.6)}; call(G.bar2_5755, undefined, t275053, uint32_t(3)); });
(void)({ const Value t275054[] = {p_110176, Value(0.75)}; call(G.till_5756, undefined, t275054, uint32_t(2)); });
if (less(t_110177, Value(2.5), 0)) {
(void)({ const Value t275055[] = {p_110176, Value(3.5), Value(1.09), TX(1789)}; call(G.cup3_5746, undefined, t275055, uint32_t(4)); });
} else {
if (less(t_110177, Value(4.8), 0)) {
(void)({ const Value t275056[] = {p_110176, Value((num(x_110180) - num(({ const Value t275057[] = {Value(0.32), Value(0.48), v_110179}; call(G.mix38_5728, undefined, t275057, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_110179))))), TX(1789)}; call(G.cup3_5746, undefined, t275056, uint32_t(4)); });
}
}
Value c2_110181 = (less(t_110177, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t275058(({ Arr* t275059 = array(2); spread(t275059, c2_110181); t275059->push(Value(1.66)); Value{t275059}; })); t275058.next();) { Value a2_110182 = t275058.now();
(void)({ const Value t275060[] = {p_110176, a2_110182, Value(0.99), TX(1789)}; call(G.cup3_5746, undefined, t275060, uint32_t(4)); });
}
for (Walk t275061(({ Arr* t275062 = array(2); spread(t275062, c2_110181); t275062->push(Value(1.66)); Value{t275062}; })); t275061.next();) { Value a2_110183 = t275061.now();
(void)({ const Value t275063[] = {p_110176, t_110177, a2_110183, Value(1.12)}; call(G.steam3_5744, undefined, t275063, uint32_t(4)); });
}
return undefined;
}
// pick5 173991
Value w20979(const Call& c) { (void)c;     Value d_110490 = c[0]; 
return (equal(get(d_110490, NM(158), SITE(182409)), TX(2808)) ? add(TX(2808), ({ const Value t276042 = get(d_110490, NM(105), SITE(182407)); truthy(t276042) ? t276042 : TX(227); })) : get(d_110490, NM(158), SITE(182408)));
}
// live 174593
Value w21051(const Call& c) { (void)c;   const Value wet7_110785 = c.fn->held_()[0];  Value p_110789 = c[0]; Value t_110790 = c[1]; Value q2_110791 = c[2]; 
if (truthy(wet7_110785)) {
(void)({ const Value t276619 = p_110789; ({ const Value t276620[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), Value(function(w21052, "", 1, {t_110790}, 2))}; invoke(t276619, NM(305), SITE(182752), t276620, uint32_t(5)); }); });
}
(void)({ const Value t276621 = q2_110791; ({ const Value t276622[] = {p_110789, t_110790, TX(2821), Value(1.3), made(SHAPE(577), {TX(64)})}; invoke(t276621, NM(2032), SITE(182753), t276622, uint32_t(5)); }); });
(void)({ const Value t276623 = q2_110791; ({ const Value t276624[] = {p_110789, t_110790, TX(2931), Value(2.35), made(SHAPE(1665), {TX(977), TX(736)})}; invoke(t276623, NM(2032), SITE(182754), t276624, uint32_t(5)); }); });
(void)({ const Value t276625 = q2_110791; ({ const Value t276626[] = {p_110789, t_110790, TX(3213), Value(3.2), made(SHAPE(577), {(equal(get(q2_110791, NM(946), SITE(182756)), TX(3274)) ? TX(1166) : (equal(get(q2_110791, NM(946), SITE(182755)), TX(2828)) ? TX(837) : TX(997)))})}; invoke(t276625, NM(2032), SITE(182757), t276626, uint32_t(5)); }); });
(void)({ const Value t276627 = q2_110791; ({ const Value t276628[] = {p_110789, t_110790, TX(14842), Value(3.5), made(SHAPE(1331), {Value((-1.0)), TX(807)})}; invoke(t276627, NM(2032), SITE(182758), t276628, uint32_t(5)); }); });
(void)({ const Value t276629 = q2_110791; ({ const Value t276630[] = {p_110789, t_110790, TX(2930), Value(4.55), ((equal(get(q2_110791, NM(946), SITE(182759)), TX(38)) || equal(get(q2_110791, NM(946), SITE(182760)), TX(8599))) ? made(SHAPE(1331), {Value((-1.0)), TX(64)}) : made(SHAPE(1651), {Value((-1.0)), TX(717), TX(664)}))}; invoke(t276629, NM(2032), SITE(182761), t276630, uint32_t(5)); }); });
(void)({ const Value t276631 = q2_110791; ({ const Value t276632[] = {p_110789, t_110790, TX(3018), Value(3.1), made(SHAPE(577), {TX(64)})}; invoke(t276631, NM(2032), SITE(182762), t276632, uint32_t(5)); }); });
if (truthy(({ const Value t276633 = q2_110791; ({ const Value t276634[] = {TX(17811), TX(8894)}; invoke(t276633, NM(4090), SITE(182763), t276634, uint32_t(2)); }); }))) {
{
(void)({ const Value t276635 = p_110789; ({ const Value t276636[] = {Value(3.98), Value(2.02), Value(0.34), Value(0.05), TX(17500)}; invoke(t276635, NM(152), SITE(182764), t276636, uint32_t(5)); }); });
for (Walk t276637(listed({Value(4.03), Value(4.15), Value(4.27)})); t276637.next();) { Value x_110793 = t276637.now();
(void)({ const Value t276638 = p_110789; ({ const Value t276639[] = {listed({listed({x_110793, Value(2.02)}), listed({x_110793, Value(1.97)}), listed({add(x_110793, Value(0.02)), Value(1.95)})}), TX(1687), Value(0.014)}; invoke(t276638, NM(198), SITE(182765), t276639, uint32_t(3)); }); });
}
}
}
(void)({ const Value t276640 = q2_110791; ({ const Value t276641[] = {p_110789, t_110790, TX(14583), Value(5.3), made(SHAPE(1331), {Value((-1.0)), ({ const Value t276643 = ({ Value t276642 = made(SHAPE(2826), {TX(861), TX(1044), TX(837), TX(776)}); element(t276642, get(q2_110791, NM(946), SITE(182766))); }); truthy(t276643) ? t276643 : TX(997); })})}; invoke(t276640, NM(2032), SITE(182767), t276641, uint32_t(5)); }); });
return undefined;
}
// live 174876
Value w21101(const Call& c) { (void)c;     Value p_110914 = c[0]; Value t_110915 = c[1]; Value q2_110916 = c[2]; 
(void)({ const Value t277023 = p_110914; ({ const Value t277024[] = {listed({listed({Value(1.2), Value((-0.18))}), listed({Value(6.0), Value((-0.18))})}), TX(17868), Value(0.022)}; invoke(t277023, NM(198), SITE(182961), t277024, uint32_t(3)); }); });
(void)({ const Value t277025 = p_110914; ({ const Value t277026[] = {listed({listed({Value(1.2), Value((-0.195))}), listed({Value(6.0), Value((-0.195))})}), TX(17875), Value(0.008)}; invoke(t277025, NM(198), SITE(182962), t277026, uint32_t(3)); }); });
for (Walk t277027(listed({Value(1.2), Value(3.0)})); t277027.next();) { Value a2_110917 = t277027.now();
(void)({ const Value t277028 = p_110914; ({ const Value t277029[] = {listed({listed({a2_110917, Value((-0.3))}), listed({add(a2_110917, Value(0.02)), Value((-0.06))})}), TX(4066), Value(0.02)}; invoke(t277028, NM(198), SITE(182963), t277029, uint32_t(3)); }); });
}
(void)({ const Value t277030 = q2_110916; ({ const Value t277031[] = {p_110914, t_110915, TX(2499), Value(1.05), made(SHAPE(2837), {TX(834), TX(834), Value(1.0), Value(1.0)})}; invoke(t277030, NM(2032), SITE(182964), t277031, uint32_t(5)); }); });
(void)({ const Value t277032 = q2_110916; ({ const Value t277033[] = {p_110914, t_110915, TX(14842), Value(3.6), made(SHAPE(1331), {Value((-1.0)), TX(976)})}; invoke(t277032, NM(2032), SITE(182965), t277033, uint32_t(5)); }); });
return undefined;
}
// function 174925
Value w21107(const Call& c) { (void)c;   const Value q3_110929 = c.fn->held_()[0];  Value p2_110931 = c[0]; 
(void)({ const Value t277096 = p2_110931; ({ const Value t277097[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17883)}; invoke(t277096, NM(152), SITE(182991), t277097, uint32_t(5)); }); });
if (!equal(get(q3_110929, NM(946), SITE(182992)), TX(3980))) {
(void)({ const Value t277098 = p2_110931; ({ const Value t277099[] = {Value(0.5), Value(1.05), Value(function(w21108, "", 1, {}, 2))}; invoke(t277098, NM(447), SITE(182993), t277099, uint32_t(3)); }); });
}
if (equal(get(q3_110929, NM(946), SITE(182994)), TX(2182))) {
{
(void)({ const Value t277100 = p2_110931; ({ const Value t277101[] = {Value(0.09), Value(1.42), Value(0.68), Value(0.28), TX(17764)}; invoke(t277100, NM(152), SITE(182995), t277101, uint32_t(5)); }); });
(void)({ const Value t277102 = p2_110931; ({ const Value t277103[] = {TX(17890), Value(0.43), Value(1.49), Value(0.17), TX(3866)}; invoke(t277102, NM(147), SITE(182996), t277103, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t277106 = ({ const Value t277104 = q3_110929; ({ const Value t277105[] = {TX(2152), TX(2182)}; invoke(t277104, NM(4090), SITE(182997), t277105, uint32_t(2)); }); }); !truthy(t277106) ? t277106 : Value(!equal(get(q3_110929, NM(946), SITE(182998)), TX(2182))); }))) {
(void)({ const Value t277107 = p2_110931; ({ const Value t277108[] = {Value(1.55), Value(1.05), Value(function(w21109, "", 1, {}, 2))}; invoke(t277107, NM(447), SITE(182999), t277108, uint32_t(3)); }); });
}
return undefined;
}
// back 175167
Value w21151(const Call& c) { Globals& G = *now_; (void)c;     Value p_111022 = c[0]; Value w_111023 = c[1]; Value h4_111024 = c[2]; 
(void)({ const Value t277428[] = {p_111022, w_111023, h4_111024, ({ Obj* t277429 = object(4); copyInto(t277429, G.NIGHTFIELD_5823); t277429->put(NM(2348), Value(4.4)); t277429->put(NM(2349), Value(0.5)); t277429->put(NM(148), listed({Value(10.0), Value(0.0)})); Value{t277429}; })}; call(G.strip3_5818, undefined, t277428, uint32_t(4)); });
(void)({ const Value t277430[] = {p_111022, Value(0.9), Value(0.1), Value(2.5)}; call(G.lamppost_5799, undefined, t277430, uint32_t(4)); });
return undefined;
}
// back 175301
Value w21177(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111079 = c.fn->held_()[0];  Value p_111080 = c[0]; Value w_111081 = c[1]; Value h4_111082 = c[2]; 
(void)({ const Value t277593[] = {p_111080, w_111081, h4_111082, ({ Obj* t277594 = object(3); copyInto(t277594, G.NIGHTFIELD_5823); t277594->put(NM(2348), Value(0.9)); t277594->put(NM(2349), Value(0.26)); Value{t277594}; })}; call(G.strip3_5818, undefined, t277593, uint32_t(4)); });
(void)({ const Value t277595[] = {p_111080, Value((-0.1)), Value(2.4), Value(0.42), made(SHAPE(1075), {Value(!truthy(({ Value t277597; t277597 = ({ const Value t277599 = ({ const Value t277598 = get(q2_111079, NM(317), SITE(183192)); if (t277598.none()) goto L277596; get(t277598, NM(196), SITE(183193)); }); if (t277599.none()) goto L277596; get(t277599, NM(74), SITE(183194)); }); L277596: t277597; })))})}; call(G.rail2_5794, undefined, t277595, uint32_t(5)); });
(void)({ const Value t277600[] = {p_111080, Value(3.05), Value(0.02), Value(0.4)}; call(G.flagline_5796, undefined, t277600, uint32_t(4)); });
for (Walk t277601(listed({Value(3.0), Value(3.22)})); t277601.next();) { Value a2_111083 = t277601.now();
(void)({ const Value t277602[] = {p_111080, a2_111083, Value(0.0), Value(0.0)}; call(G.hole4_5804, undefined, t277602, uint32_t(4)); });
}
return undefined;
}
// function 176099
Value w21325(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111542 = c[0]; 
{ double i_111543 = 0.0;
for (; (i_111543 < 4.0); (i_111543 = (i_111543 + 1.0))) {
(void)({ const Value t278770 = p2_111542; ({ const Value t278771[] = {Value((-0.08)), Value((0.04 - (i_111543 * 0.02))), Value((0.15 - (0.04 * num(({ const Value t278772[] = {Value(i_111543), Value(2.0)}; call(G.hash_228, undefined, t278772, uint32_t(2)); }))))), Value(0.003), TX(18173), Value(0.0)}; invoke(t278770, NM(152), SITE(183742), t278771, uint32_t(6)); }); });
} }
(void)({ const Value t278773[] = {p2_111542, TX(18097), Value((-0.02)), Value((-0.05)), Value(0.024), TX(17836), Value(0.06)}; call(G.hand5_5825, undefined, t278773, uint32_t(7)); });
return undefined;
}
// function 176350
Value w21378(const Call& c) { Globals& G = *now_; (void)c;   const Value u_111706 = c.fn->held_()[0];  Value p2_111707 = c[0]; 
(void)({ const Value t279144 = p2_111707; ({ const Value t279145[] = {Value(((-0.085) + (0.05 * num(u_111706)))), Value((-0.028)), Value(0.15), Value(0.056), TX(18140), G.INK22_5781, Value(0.002), Value(0.0018)}; invoke(t279144, NM(152), SITE(183907), t279145, uint32_t(8)); }); });
(void)({ const Value t279146 = p2_111707; ({ const Value t279147[] = {listed({listed({Value(((-0.045) + (0.05 * num(u_111706)))), Value((-0.02))}), listed({Value((0.0 + (0.05 * num(u_111706)))), Value(0.034)}), listed({Value((0.045 + (0.05 * num(u_111706)))), Value(0.026)}), listed({Value((0.055 + (0.05 * num(u_111706)))), Value((-0.018))})}), TX(18235), G.INK22_5781, Value(0.0014)}; invoke(t279146, NM(236), SITE(183908), t279147, uint32_t(4)); }); });
(void)({ const Value t279148 = p2_111707; ({ const Value t279149[] = {listed({listed({Value(((-0.03) + (0.05 * num(u_111706)))), Value((-0.01))}), listed({Value((0.04 + (0.05 * num(u_111706)))), Value(0.02)})}), TX(18236), Value(0.004)}; invoke(t279148, NM(198), SITE(183909), t279149, uint32_t(3)); }); });
(void)({ const Value t279150 = p2_111707; ({ const Value t279151[] = {Value((0.008 + (0.05 * num(u_111706)))), Value(0.006), Value(function(w21379, "", 1, {}, 2)), Value(0.12)}; invoke(t279150, NM(447), SITE(183910), t279151, uint32_t(4)); }); });
(void)({ const Value t279152 = p2_111707; ({ const Value t279153[] = {Value((-0.09)), Value((-0.032)), Value(0.075), Value(0.064), TX(17848), G.INK22_5781, Value(0.003), Value(0.002)}; invoke(t279152, NM(152), SITE(183911), t279153, uint32_t(8)); }); });
(void)({ const Value t279154 = p2_111707; ({ const Value t279155[] = {Value((-0.082)), Value((-0.024)), Value(0.06), Value(0.048), TX(17766), G.INK22_5781, Value(0.002), Value(0.001)}; invoke(t279154, NM(152), SITE(183912), t279155, uint32_t(8)); }); });
(void)({ const Value t279156 = p2_111707; ({ const Value t279157[] = {listed({listed({Value((-0.062)), Value((-0.012))}), listed({Value((-0.052)), Value(0.016)}), listed({Value((-0.042)), Value((-0.012))})}), TX(17848), Value(0.0)}; invoke(t279156, NM(236), SITE(183913), t279157, uint32_t(3)); }); });
return undefined;
}
// function 176764
Value w21444(const Call& c) { (void)c;     Value q2_111906 = c[0]; 
return ({ const Value t279763 = element(q2_111906, 0.0); !truthy(t279763) ? t279763 : Value(!equal(element(q2_111906, 0.0), TX(1446))); });
}
// function 176960
Value w21480(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_111954 = c[0]; 
(void)({ const Value t280012 = ({ const Value t280010 = self; ({ const Value t280011[] = {id_111954}; invoke(t280010, NM(3678), SITE(184695), t280011, uint32_t(1)); }); }); set(self, NM(77), t280012, SITE(184696)); t280012; });
(void)({ const Value t280013 = self; invoke(t280013, NM(31), SITE(184697), nullptr, uint32_t(0)); });
(void)({ const Value t280014 = self; ({ const Value t280015[] = {TX(2937)}; invoke(t280014, NM(4101), SITE(184698), t280015, uint32_t(1)); }); });
return undefined;
}
// folded 177390
Value w21553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_112092 = c[0]; Value title_112093 = c[1]; Value right_112094 = c[2]; Value note2_112095 = c[3]; Value inside13_112096 = c[4]; Value bare6_112097 = c[5]; 
Value on13_112098 = element(get(self, NM(1882), SITE(185482)), id_112092);
return glue({(truthy(bare6_112097) ? TX(2) : TX(18380)), TX(18381), id_112092, TX(18382), Value(!!truthy(on13_112098)), TX(18268), ({ const Value t280693[] = {title_112093}; call(G.h3_5857, undefined, t280693, uint32_t(1)); }), TX(17237), ({ const Value t280694[] = {right_112094}; call(G.h3_5857, undefined, t280694, uint32_t(1)); }), TX(18383), (truthy(on13_112098) ? TX(4837) : TX(4836)), TX(18384), (truthy(note2_112095) ? glue({TX(18288), ({ const Value t280695[] = {note2_112095}; call(G.h3_5857, undefined, t280695, uint32_t(1)); }), TX(18275)}) : TX(2)), TX(4882), (truthy(on13_112098) ? glue({TX(18385), call(inside13_112096, undefined, nullptr, uint32_t(0)), TX(2740)}) : TX(2)), (truthy(bare6_112097) ? TX(2) : TX(2740))});
}
// function 177457
Value w21589(const Call& c) { (void)c;     Value f3_112173 = c[0]; 
return Value(!equal(element(f3_112173, 0.0), TX(3696)));
}
// function 179072
Value w21833(const Call& c) { Globals& G = *now_; (void)c;      
return G.downFoot_6051;
}
// function 179501
Value w21946(const Call& c) { (void)c;     const Value t283194 = listOf(c[0]); Value a2_112693 = element(t283194, 0.0); Value b_112694 = element(t283194, 1.0); 
return glue({TX(2746), b_112694, TX(2747), a2_112693, TX(2748)});
}
// display 179555
Value w21958(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t283252[] = {made(SHAPE(2959), {({ Obj* t283253 = object(1); copyInto(t283253, G.DISPLAY_5894); Value{t283253}; }), ({ Obj* t283254 = object(2); copyInto(t283254, get(G.S36_5897, NM(2408), SITE(187969))); copyInto(t283254, ({ const Value t283255[] = {G.CONTROLS_5895, G.TOUCH_6133}; call(G.only_6134, undefined, t283255, uint32_t(2)); })); Value{t283254}; })})}; call(G.put6_6130, undefined, t283252, uint32_t(1)); });
(void)f6340();
return undefined;
}
// function 181071
Value w22140(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284039 = get(G.S36_5897, NM(2385), SITE(188714)); !truthy(t284039) ? t284039 : ({ const Value t284038 = G.host3_5878; invoke(t284038, NM(1487), SITE(188715), nullptr, uint32_t(0)); }); });
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)f39, "townfolk.js:36 at15"},
{(const void*)w127, "mould.js:32 function"},
{(const void*)f171, "form.js:56 done"},
{(const void*)w177, "waterface.js:14 waves"},
{(const void*)w206, "germanyview.js:113 function"},
{(const void*)f263, "alpsview.js:179 rise"},
{(const void*)f300, "germanyland.js:141 heartIn"},
{(const void*)w356, "road.js:142 function"},
{(const void*)f373, "road.js:202 at15"}, {(const void*)w373, "road.js:202 at15"},
{(const void*)w605, "figure.js:208 gascan"},
{(const void*)w615, "figure.js:211 umbrella"},
{(const void*)w651, "figure.js:213 flute"},
{(const void*)w674, "figure.js:215 jerry"},
{(const void*)w714, "fauna.js:222 eyeAt"},
{(const void*)w734, "wildkin.js:18 draw"},
{(const void*)w755, "wildkin.js:117 function"},
{(const void*)w814, "stationroom.js:97 function"},
{(const void*)w921, "restplace.js:57 function"},
{(const void*)w961, "stationlocal.js:61 function"},
{(const void*)w970, "stationlocal.js:65 function"},
{(const void*)g975, "stationlocal.js:70 function"}, {(const void*)w975, "stationlocal.js:70 function"},
{(const void*)w983, "stationlocal.js:71 function"},
{(const void*)w984, "stationlocal.js:71 function"},
{(const void*)w1068, "stationlocal.js:126 function"},
{(const void*)g1142, "stationwild.js:12 function"}, {(const void*)w1142, "stationwild.js:12 function"},
{(const void*)g1146, "stationwild.js:17 function"}, {(const void*)w1146, "stationwild.js:17 function"},
{(const void*)w1180, "stationwild.js:30 function"},
{(const void*)w1269, "stationwild.js:62 function"},
{(const void*)g1272, "stationwild.js:63 function"}, {(const void*)w1272, "stationwild.js:63 function"},
{(const void*)g1292, "stationrest.js:45 each"}, {(const void*)w1292, "stationrest.js:45 each"},
{(const void*)g1307, "stationrest.js:52 function"}, {(const void*)w1307, "stationrest.js:52 function"},
{(const void*)w1311, "stationrest.js:54 function"},
{(const void*)g1358, "stationrest.js:73 function"}, {(const void*)w1358, "stationrest.js:73 function"},
{(const void*)g1366, "stationmoonrest.js:9 lob"}, {(const void*)w1366, "stationmoonrest.js:9 lob"},
{(const void*)w1393, "stationmoonrest.js:35 function"},
{(const void*)g1428, "stationplays.js:44 wash"}, {(const void*)w1428, "stationplays.js:44 wash"},
{(const void*)f1508, "stationway.js:18 solids"},
{(const void*)w1535, "stationlife.js:238 tone"},
{(const void*)w1630, "carart.js:1196 function"},
{(const void*)f1688, "carart.js:1354 put7"},
{(const void*)w1741, "carart.js:1468 function"},
{(const void*)w1742, "carart.js:1473 function"},
{(const void*)f1779, "clouds.js:189 level2"},
{(const void*)f1814, "weatherview.js:22 edge2"},
{(const void*)w1848, "roadcut.js:18 function"},
{(const void*)w1909, "roadpaint.js:36 function"},
{(const void*)w1963, "roadpaint.js:78 function"},
{(const void*)f1994, "roadpaint.js:116 laneSign"},
{(const void*)f2009, "light.js:125 mul"},
{(const void*)f2090, "roadview.js:401 sideStreets"},
{(const void*)f2165, "roadview.js:518 W9"},
{(const void*)f2168, "roadview.js:526 r"}, {(const void*)w2168, "roadview.js:526 r"},
{(const void*)f2183, "roadview.js:561 rested"}, {(const void*)w2183, "roadview.js:561 rested"},
{(const void*)f2209, "roadview.js:602 blinkOn"}, {(const void*)w2209, "roadview.js:602 blinkOn"},
{(const void*)f2249, "roadview.js:693 lift6"},
{(const void*)w2251, "roadview.js:694 function"},
{(const void*)w2427, "roadview.js:780 function"},
{(const void*)f2472, "alpsvillage.js:42 h4"},
{(const void*)w2525, "nevadaview.js:120 function"},
{(const void*)w2671, "nevadacity.js:133 function"},
{(const void*)f2730, "africaview.js:87 dark5"},
{(const void*)f2822, "asiaview.js:116 karst"},
{(const void*)w2855, "asiaview.js:163 function"},
{(const void*)f2856, "asiaview.js:163 wave"},
{(const void*)f2887, "asiaplaces.js:40 shrine"},
{(const void*)f3084, "floridaplaces.js:126 at15"},
{(const void*)f3087, "floridaplaces.js:133 fronts12"}, {(const void*)w3087, "floridaplaces.js:133 fronts12"},
{(const void*)f3091, "floridacity.js:12 tower4"},
{(const void*)f3130, "moontown.js:137 scene"},
{(const void*)w3195, "mooncity.js:97 function"},
{(const void*)f3294, "mooncity.js:199 lining"},
{(const void*)f3318, "mooncity.js:231 one9"},
{(const void*)f3351, "moonsky.js:35 lightOn"},
{(const void*)f3424, "moonrest.js:37 curio"}, {(const void*)w3424, "moonrest.js:37 curio"},
{(const void*)w3437, "dreamview.js:38 function"},
{(const void*)w3608, "japantokyo.js:177 function"},
{(const void*)f3720, "japanplaces.js:11 koinobori"},
{(const void*)f4138, "mend.js:18 over21"},
{(const void*)f4172, "stop.js:40 canopy3"},
{(const void*)w4208, "form3.js:68 function"},
{(const void*)f4302, "form3.js:165 top3"},
{(const void*)f4310, "form3.js:169 drawn2"},
{(const void*)f4321, "form3.js:187 loose"},
{(const void*)w4524, "tokyo.js:26 draw"},
{(const void*)f4567, "wetland.js:10 any2"},
{(const void*)f4616, "skin.js:28 add10"},
{(const void*)w4652, "solid.js:20 inside"},
{(const void*)f4708, "solid.js:66 pipe6"},
{(const void*)w4740, "solid.js:77 function"},
{(const void*)w4744, "solid.js:77 function"},
{(const void*)f4769, "solid.js:97 plain_"},
{(const void*)w4899, "out.js:79 at15"},
{(const void*)w4902, "out.js:82 function"},
{(const void*)w4915, "rows.js:10 function"},
{(const void*)w5057, "rival.js:23 function"},
{(const void*)w5075, "stage.js:15 function"},
{(const void*)w5127, "builder.js:119 function"},
{(const void*)w5169, "builder.js:45 function"},
{(const void*)f5302, "career.js:367 out8"},
{(const void*)f5496, "career.js:1056 moveLine"}, {(const void*)w5496, "career.js:1056 moveLine"},
{(const void*)f5505, "shopcal.js:10 P15"},
{(const void*)w5561, "shoprudy.js:40 function"},
{(const void*)w5591, "shopmarta.js:19 function"},
{(const void*)w5597, "shopmarta.js:22 function"},
{(const void*)w5745, "shopdrive.js:42 function"},
{(const void*)w5867, "shopshed.js:138 function"},
{(const void*)w5914, "shopshed.js:208 at"},
{(const void*)w6281, "storyart.js:152 function"},
{(const void*)f6349, "main.js:467 fuelOn"},
{(const void*)f6358, "main.js:516 hints"},
{(const void*)w6390, "shim.js:2 getContext"},
{(const void*)w6459, "draw.js:115 function"},
{(const void*)w6526, "draw.js:251 function"},
{(const void*)w6545, "dials2.js:3 classics"},
{(const void*)w6564, "dials2.js:32 bend"},
{(const void*)f6598, "dials2.js:129 paper2"},
{(const void*)w6638, "dials2.js:234 max"},
{(const void*)w6675, "dials2.js:332 max"},
{(const void*)w6858, "dials.js:229 live"},
{(const void*)w6870, "dials.js:276 X"},
{(const void*)w6874, "dials.js:278 live"},
{(const void*)w6935, "dials.js:398 back"},
{(const void*)w6969, "dials.js:427 pos"},
{(const void*)f7109, "clocks.js:208 of3"},
{(const void*)w7208, "report.js:37 function"},
{(const void*)w7359, "flow.js:22 turn"},
{(const void*)w7458, "water.js:86 function"},
{(const void*)w7517, "germanyview.js:130 dykewalk"},
{(const void*)w7587, "germanydom.js:65 archbridge"},
{(const void*)w7604, "slabs.js:4 function"},
{(const void*)w7607, "slabs.js:32 slabTop"},
{(const void*)w7632, "pumproofs.js:37 larkOf"},
{(const void*)w7776, "alpsview.js:123 calves"},
{(const void*)w7805, "alpsview.js:149 busstop"},
{(const void*)w7855, "germanysights.js:77 hopbarn"},
{(const void*)w7942, "germanyland.js:48 shed"},
{(const void*)w7947, "germanyland.js:56 behind"},
{(const void*)w7976, "germanyland.js:139 function"},
{(const void*)w8051, "germanylittles.js:54 function"},
{(const void*)w8078, "germanylittles.js:101 plough"},
{(const void*)w8137, "roadlean.js:10 secs"},
{(const void*)w8152, "roadcars.js:5 hashOf"},
{(const void*)w8171, "roadcars.js:82 bikes"},
{(const void*)w8202, "roadhorn.js:62 do"},
{(const void*)w8290, "roadclose.js:54 oncoming"},
{(const void*)w8346, "roadroom.js:42 find"},
{(const void*)w8383, "roadhand.js:42 near"},
{(const void*)w8414, "roadround.js:7 constructor"},
{(const void*)w8418, "roadround.js:12 last"},
{(const void*)w8422, "roadround.js:30 comes"},
{(const void*)w8484, "traffic.js:203 function"},
{(const void*)w8506, "figure.js:19 argue"},
{(const void*)w8525, "figure.js:38 squat"},
{(const void*)w8530, "figure.js:44 sitsip"},
{(const void*)w8566, "figure.js:80 tug"},
{(const void*)w8769, "stationroom.js:22 path"},
{(const void*)w8803, "stationkinds.js:21 function"},
{(const void*)w8805, "stationkinds.js:22 top"},
{(const void*)w8836, "stationkinds.js:129 function"},
{(const void*)f8879, "roadstop.js:130 room8"},
{(const void*)w8975, "stationrest.js:37 function"},
{(const void*)g9026, "stationplays.js:102 function"}, {(const void*)w9026, "stationplays.js:102 function"},
{(const void*)g9033, "stationplays.js:106 function"}, {(const void*)w9033, "stationplays.js:106 function"},
{(const void*)g9077, "stationplays.js:131 function"}, {(const void*)w9077, "stationplays.js:131 function"},
{(const void*)g9102, "stationlife.js:52 out"}, {(const void*)w9102, "stationlife.js:52 out"},
{(const void*)g9128, "stationlife.js:97 wait"}, {(const void*)w9128, "stationlife.js:97 wait"},
{(const void*)w9199, "stationlife.js:177 function"},
{(const void*)w9228, "stationlife.js:210 function"},
{(const void*)w9244, "stationlife.js:224 at15"},
{(const void*)w9277, "stationlife.js:261 table"},
{(const void*)w9334, "roadsky.js:47 startle"},
{(const void*)w9354, "africabeasts.js:121 tint2"},
{(const void*)f9355, "africabeasts.js:121 a2"},
{(const void*)w9381, "roadherd.js:64 function"},
{(const void*)w9388, "carlines.js:69 at"},
{(const void*)w9453, "carart.js:1266 kitOf4"},
{(const void*)w9508, "carart.js:1339 function"},
{(const void*)w9572, "shopthings.js:1 lamp"},
{(const void*)w9619, "roadage.js:59 h4"},
{(const void*)w9621, "roadage.js:59 function"},
{(const void*)w9672, "roadage.js:130 skids"},
{(const void*)w9754, "cloudpaint.js:175 deck"},
{(const void*)w10006, "shopthings.js:26 l"},
{(const void*)w10063, "shopthings.js:113 radio"},
{(const void*)w10101, "shopwrecks.js:4 function"},
{(const void*)w10163, "roadcut.js:9 soilOf2"},
{(const void*)w10173, "roaddust.js:26 plume"},
{(const void*)w10264, "roadview.js:81 function"},
{(const void*)w10274, "roadview.js:116 tan"},
{(const void*)w10375, "alpssights.js:87 skijump"},
{(const void*)w10462, "alpsland.js:20 function"},
{(const void*)w10521, "alpsregions.js:53 function"},
{(const void*)w10807, "nevadaland.js:31 palmtree"},
{(const void*)w10811, "nevadaland.js:76 share"},
{(const void*)w10823, "nevadaland.js:125 function"},
{(const void*)w10899, "nevadasights.js:6 day6"},
{(const void*)w11072, "nevadalittles.js:36 saltcamp"},
{(const void*)w11127, "nevadalittles.js:111 elk"},
{(const void*)w11396, "africalittles.js:47 desertlions"},
{(const void*)w11421, "africalittles.js:65 function"},
{(const void*)w11422, "africalittles.js:67 donkeycart"},
{(const void*)w11453, "africalittles.js:95 nestpole"},
{(const void*)w11501, "africaview.js:45 function"},
{(const void*)w11574, "stalls.js:22 onPavement"},
{(const void*)w11653, "africamarket.js:77 r"},
{(const void*)w11687, "asiaview.js:42 palm4"},
{(const void*)w11747, "asiaview.js:233 stilts"},
{(const void*)w11800, "asiaview.js:330 function"},
{(const void*)f11919, "asiaplaces.js:203 at15"},
{(const void*)w11940, "asiaplaces.js:235 oxcart"},
{(const void*)w12032, "africaplaces.js:172 dhowyard"},
{(const void*)w12038, "africaplaces.js:180 seafort"},
{(const void*)w12043, "africaplaces.js:182 function"},
{(const void*)w12053, "africaplaces.js:198 strawhat"},
{(const void*)w12078, "africaplaces.js:231 blanketriders"},
{(const void*)w12211, "asiabazaar.js:66 function"},
{(const void*)w12283, "floridaview.js:13 cars4"},
{(const void*)w12432, "floridaview.js:268 airboat"},
{(const void*)w12476, "floridaplaces.js:9 season2"},
{(const void*)w12542, "floridaplaces.js:183 brickfort"},
{(const void*)w12562, "floridaplaces.js:206 function"},
{(const void*)w12564, "floridaplaces.js:206 function"},
{(const void*)w12600, "floridaplaces.js:238 function"},
{(const void*)w12638, "floridaplaces.js:280 garrison"},
{(const void*)f12656, "floridacity.js:7 park4"},
{(const void*)w12668, "floridacity.js:25 r"},
{(const void*)w12737, "florida.js:93 species"},
{(const void*)w12744, "florida.js:109 function"},
{(const void*)w12778, "moonplace.js:24 function"},
{(const void*)w12793, "moonplace.js:46 levelled"},
{(const void*)w12915, "moontown.js:92 statue"},
{(const void*)w12928, "moontown.js:108 yoga"},
{(const void*)w12966, "mooncity.js:16 may"},
{(const void*)w13039, "moonlockview.js:22 gauge"},
{(const void*)w13262, "japankit.js:50 plate4"},
{(const void*)w13374, "japantowns.js:10 komainu"},
{(const void*)w13450, "japanplaces.js:68 brewery"},
{(const void*)w13519, "japanlittles.js:57 honestystall"},
{(const void*)w13530, "japanlittles.js:65 roadwork"},
{(const void*)w13587, "japanlittles.js:121 netpile"},
{(const void*)w13612, "japanlittles.js:146 snowpoles"},
{(const void*)w13693, "japan.js:130 function"},
{(const void*)f13830, "roofs.js:61 head6"},
{(const void*)w13847, "roofs.js:107 tube"},
{(const void*)w14130, "close.js:16 function"},
{(const void*)w14260, "moon.js:114 function"},
{(const void*)w14427, "moon.js:240 function"},
{(const void*)w14446, "form3.js:48 taper2"},
{(const void*)w14454, "form3.js:93 pieces2"},
{(const void*)w14494, "meet.js:1 lights"},
{(const void*)w14565, "skyline.js:8 nevada"},
{(const void*)w14588, "scene.js:35 drop"},
{(const void*)w14602, "scene.js:50 right_"},
{(const void*)w14690, "scene.js:164 function"},
{(const void*)w14702, "scene.js:175 function"},
{(const void*)w14733, "scene.js:202 rills"},
{(const void*)w14740, "scene.js:212 below"},
{(const void*)w14784, "scene.js:247 P15"},
{(const void*)f14791, "scene.js:254 X_"},
{(const void*)w14944, "pen.js:26 line"},
{(const void*)w15015, "traffic.js:83 back"},
{(const void*)w15022, "traffic.js:96 back"},
{(const void*)w15060, "traffic.js:174 nose"},
{(const void*)w15170, "traffic.js:360 back"},
{(const void*)w15182, "traffic.js:374 nose"},
{(const void*)w15265, "traffic.js:516 back"},
{(const void*)w15364, "traffic.js:673 first"},
{(const void*)w15392, "eight.js:95 draw"},
{(const void*)w15507, "young.js:278 rear"},
{(const void*)w15518, "young.js:400 front"},
{(const void*)w15525, "young.js:459 function"},
{(const void*)w15583, "street.js:102 draw"},
{(const void*)w15679, "icons.js:359 bonnet"},
{(const void*)f15768, "cars3.js:398 p"},
{(const void*)w15906, "hoods.js:87 function"},
{(const void*)w15915, "hoods.js:99 draw"},
{(const void*)w15938, "out.js:12 function"},
{(const void*)w16264, "view.js:25 function"},
{(const void*)w16369, "room.js:39 function"},
{(const void*)w16436, "eight.js:76 function"},
{(const void*)f16726, "scene.js:612 T5"},
{(const void*)w16784, "crash.js:84 crush"},
{(const void*)w16794, "crash.js:108 engine"},
{(const void*)w16900, "order.js:4 function"},
{(const void*)w16918, "profile.js:11 list"},
{(const void*)w17040, "crowd.js:179 function"},
{(const void*)w17112, "surroundlife.js:8 work"},
{(const void*)w17168, "surroundlife.js:67 function"},
{(const void*)w17210, "surroundlife.js:111 function"},
{(const void*)w17232, "surroundlife.js:134 function"},
{(const void*)w17247, "surroundlife.js:151 function"},
{(const void*)w17253, "surroundlife.js:157 function"},
{(const void*)w17338, "surround.js:36 function"},
{(const void*)w17504, "surround.js:216 far7"},
{(const void*)w17514, "surround.js:224 function"},
{(const void*)w17551, "surround.js:286 function"},
{(const void*)w17601, "station.js:117 tune"},
{(const void*)f17663, "station.js:218 puff3"},
{(const void*)w17737, "announcer.js:64 function"},
{(const void*)f17758, "announcer.js:82 ago"}, {(const void*)w17758, "announcer.js:82 ago"},
{(const void*)w17830, "stage.js:60 function"},
{(const void*)w17860, "stage.js:122 function"},
{(const void*)w18063, "tour.js:31 put"},
{(const void*)w18274, "pad.js:45 function"},
{(const void*)w18367, "story.js:132 ask"},
{(const void*)w18452, "story.js:280 log"},
{(const void*)w18508, "story.js:371 log"},
{(const void*)w18552, "story.js:442 none"},
{(const void*)w18565, "story.js:483 function"},
{(const void*)w18604, "career.js:21 between5"},
{(const void*)w18749, "career.js:407 function"},
{(const void*)w18754, "career.js:411 sellsFor"},
{(const void*)w18933, "career.js:618 function"},
{(const void*)w19011, "career.js:907 function"},
{(const void*)w19294, "shoprudy.js:72 function"},
{(const void*)f19472, "shopollie.js:102 hand7"},
{(const void*)w19517, "shopollie.js:148 function"},
{(const void*)w19638, "shopdrive.js:61 function"},
{(const void*)w19643, "shopdrive.js:63 function"},
{(const void*)w19736, "shophome.js:100 function"},
{(const void*)w20094, "shoplife.js:57 function"},
{(const void*)w20177, "shop.js:22 function"},
{(const void*)w20247, "shop.js:92 function"},
{(const void*)w20323, "shopdeal.js:6 S24"},
{(const void*)w20360, "shopdeal.js:60 see2"},
{(const void*)w20366, "shopdeal.js:83 over20"},
{(const void*)w20480, "firstplaces.js:77 live"},
{(const void*)w20531, "firstplaces.js:158 function"},
{(const void*)w20563, "firstevening.js:52 skip"},
{(const void*)w20640, "firstevening.js:179 function"},
{(const void*)w20834, "weekcard.js:101 function"},
{(const void*)w20857, "weekcard.js:116 live"},
{(const void*)w20979, "weekcard.js:196 pick5"},
{(const void*)w21051, "storyart.js:63 live"},
{(const void*)w21101, "storyart.js:95 live"},
{(const void*)w21107, "storyart.js:99 function"},
{(const void*)w21151, "storyart.js:121 back"},
{(const void*)w21177, "storyart.js:132 back"},
{(const void*)w21325, "storyart.js:204 function"},
{(const void*)w21378, "storyart.js:221 function"},
{(const void*)w21444, "storyview.js:43 function"},
{(const void*)w21480, "careerview.js:71 function"},
{(const void*)w21553, "careerview.js:163 folded"},
{(const void*)w21589, "careerview.js:197 function"},
{(const void*)w21833, "main.js:296 function"},
{(const void*)w21946, "main.js:397 function"},
{(const void*)w21958, "main.js:410 display"},
{(const void*)w22140, "main.js:670 function"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
