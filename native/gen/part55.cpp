#include "game.hpp"
// lone 9715
Value f61(Value time_7843, Value rate_7844, Value j_7845, Value seed2_7846) { Globals& G = *now_; if (missing(seed2_7846)) seed2_7846 = Value(0.0); 
double p_7847 = ({ double t630 = ({ double t628 = (num(time_7843) * num(rate_7844)); (t628 * (0.72 + (0.56 * num(({ const Value t627[] = {Value(double(i32(num(seed2_7846)) | i32(0.0))), j_7845, Value(31.0)}; call(G.hash_228, undefined, t627, uint32_t(3)); }))))); }); (t630 + (9.0 * num(({ const Value t629[] = {Value(double(i32(num(seed2_7846)) | i32(0.0))), j_7845, Value(32.0)}; call(G.hash_228, undefined, t629, uint32_t(3)); })))); }); double k_7848 = std::floor(p_7847);
return listed({Value((p_7847 - k_7848)), Value(function(w62, "", 1, {seed2_7846, j_7845, Value(k_7848)}, 2))});
}
// light 10032
Value f76(Value cast2_7938, Value most_7939) { 
double k_7940 = Jmin(1.0, (num(most_7939) / num(get(cast2_7938, NM(58), SITE(590))))); double x_7941 = (num(get(cast2_7938, NM(7), SITE(591))) * k_7940); double z_7942 = (num(get(cast2_7938, NM(133), SITE(592))) * k_7940); double l_7943 = ({ const double t748 = Jhypot(x_7941, z_7942); truthy(t748) ? t748 : 1.0; });
return made(SHAPE(16), {Value(x_7941), Value(z_7942), Value(l_7943), Value(((-z_7942) / l_7943)), Value((x_7941 / l_7943)), Value(((Jround((std::atan2(x_7941, z_7942) * 20.0)) * 1000.0) + Jround((l_7943 * 4.0))))});
}
// function 10511
Value w117(const Call& c) { (void)c;   const Value t_8288 = c.fn->held_()[0]; const Value o_8284 = c.fn->held_()[1]; const Value m3_8285 = c.fn->held_()[2]; const Value q2_8286 = c.fn->held_()[3]; const Value z_8287 = c.fn->held_()[4];  Value i_8289 = c[0]; 
return Value(({ double t1198 = ({ double t1196 = ({ double t1193 = ({ double t1190 = Jpow((1.0 - num(t_8288)), 3.0); (t1190 * num(element(o_8284, i_8289))); }); (t1193 + ({ double t1192 = ({ double t1191 = (3.0 * num(t_8288)); (t1191 * Jpow((1.0 - num(t_8288)), 2.0)); }); (t1192 * num(element(m3_8285, i_8289))); })); }); (t1196 + ({ double t1195 = ({ double t1194 = ((3.0 * num(t_8288)) * num(t_8288)); (t1194 * (1.0 - num(t_8288))); }); (t1195 * num(element(q2_8286, i_8289))); })); }); (t1198 + ({ double t1197 = Jpow(num(t_8288), 3.0); (t1197 * num(element(z_8287, i_8289))); })); }));
}
// waves 11600
Value w177(const Call& c) { Globals& G = *now_; (void)c;     Value K_8727 = c[0]; const Value t1986 = c[1]; needObject(t1986); Value H6_8728 = get(t1986, NM(215), SITE(1324)); Value z0_8729 = get(t1986, NM(134), SITE(1325)); Value z1_8730 = get(t1986, NM(343), SITE(1326)); Value t1987 = get(t1986, NM(49), SITE(1327)); if (t1987.undef()) t1987 = Value(0.0); Value id_8731 = t1987; Value t1988 = get(t1986, NM(65), SITE(1328)); if (t1988.undef()) t1988 = ({ const Value t1989[] = {K_8727}; call(G.roughOf_483, undefined, t1989, uint32_t(1)); }); Value rough_8732 = t1988; Value t1990 = get(t1986, NM(306), SITE(1329)); if (t1990.undef()) t1990 = listed({Value(150.0), Value(176.0), Value(186.0)}); Value tint4_8733 = t1990; Value t1991 = get(t1986, NM(120), SITE(1330)); if (t1991.undef()) t1991 = Value(1.0); Value a2_8734 = t1991; 
const Value t1992 = K_8727; needObject(t1992); Value c2_8735 = get(t1992, NM(154), SITE(1331)); Value css12_8736 = get(t1992, NM(248), SITE(1332)); Value mixc17_8737 = get(t1992, NM(249), SITE(1333)); Value L3_8738 = get(t1992, NM(186), SITE(1334)); Value PX_8739 = get(t1992, NM(311), SITE(1335)); Value PY_8740 = get(t1992, NM(312), SITE(1336)); Value box10_8741 = get(t1992, NM(107), SITE(1337)); Value right_8742 = get(t1992, NM(315), SITE(1338)); Value s2_8743 = get(t1992, NM(77), SITE(1339)); Value f3_8744 = get(t1992, NM(196), SITE(1340)); Value dz_8745 = get(t1992, NM(300), SITE(1341)); Value time_8746 = get(t1992, NM(148), SITE(1342)); Value here3_8747 = get(t1992, NM(145), SITE(1343)); Value y02_8748 = ({ const Value t1993[] = {H6_8728, z1_8730}; call(PY_8740, undefined, t1993, uint32_t(2)); }); Value y12_8749 = ({ const Value t1994[] = {H6_8728, z0_8729}; call(PY_8740, undefined, t1994, uint32_t(2)); }); double tall2_8750 = (num(y12_8749) - num(y02_8748));
if ((tall2_8750 < 1.5)) {
return undefined;
}
const Value t1995 = f174(K_8727); needObject(t1995); Value S37_8751 = get(t1995, NM(77), SITE(1344)); Value M7_8752 = get(t1995, NM(250), SITE(1345)); double wind_8753 = ((-num(({ const Value t1996 = get(here3_8747, NM(288), SITE(1346)); truthy(t1996) ? t1996 : Value(0.0); }))) * 0.22); Value gone2_8754 = f176(K_8727); Value light5_8755 = ({ const Value t1997[] = {({ const Value t1998[] = {get(L3_8738, NM(289), SITE(1347)), get(L3_8738, NM(48), SITE(1348)), Value(0.3)}; call(mixc17_8737, undefined, t1998, uint32_t(3)); }), G.WHITE3_479, Value((0.22 + (0.22 * num(get(L3_8738, NM(278), SITE(1349))))))}; call(mixc17_8737, undefined, t1997, uint32_t(3)); }); Value dark5_8756 = ({ const Value t1999[] = {({ const Value t2000[] = {get(L3_8738, NM(13), SITE(1350)), ({ const Value t2001 = L3_8738; ({ const Value t2002[] = {tint4_8733}; invoke(t2001, NM(282), SITE(1351), t2002, uint32_t(1)); }); }), Value(0.3)}; call(mixc17_8737, undefined, t2000, uint32_t(3)); }), G.BLACK3_480, Value(0.34)}; call(mixc17_8737, undefined, t1999, uint32_t(3)); }); double calm2_8757 = (1.0 - num(rough_8732)); Value D10_8758 = Value(array()); Value W9_8759 = Value(array()); Value G17_8760 = Value(array()); Value C6_8761 = Value(array()); double many4_8762 = (0.42 + (0.5 * num(rough_8732)));
{ double i_8764 = std::ceil(({ double t2004 = std::log((num(z0_8729) / G.AT0_486)); (t2004 / std::log(G.ROW_485)); })); double i1_8765 = std::floor(({ double t2005 = std::log((num(z1_8730) / G.AT0_486)); (t2005 / std::log(G.ROW_485)); }));
for (; (i_8764 <= i1_8765); (i_8764 = (i_8764 + 1.0))) {
{
double lev_8766 = 0.0;
while (((lev_8766 < 7.0) && !truthy(double(i32(({ double t2006 = i_8764; double(i32(t2006) >> (u32(lev_8766) & 31)); })) & i32(1.0))))) {
(lev_8766 = (lev_8766 + 1.0));
}
double z_8767 = ({ double t2008 = G.AT0_486; (t2008 * ({ double t2007 = G.ROW_485; Jpow(t2007, i_8764); })); }); Value y_8768 = ({ const Value t2009[] = {H6_8728, Value(z_8767)}; call(PY_8740, undefined, t2009, uint32_t(2)); }); double room8_8769 = ({ double t2011 = (num(({ const Value t2010[] = {H6_8728, Value((z_8767 / G.ROW_485))}; call(PY_8740, undefined, t2010, uint32_t(2)); })) - num(y_8768)); (t2011 * Jpow(2.0, lev_8766)); }); Value show4_8770 = ({ const Value t2012[] = {Value(((room8_8769 - 1.3) / 1.3))}; call(G.clamp4_224, undefined, t2012, uint32_t(1)); });
if (less(show4_8770, Value(0.05), 0)) {
continue;
}
double m3_8771 = (num(f3_8744) / num(add(Value(z_8767), dz_8745))); double gap3_8772 = Jmax(9.0, (z_8767 * (0.1 + (0.16 * num(({ const Value t2013[] = {id_8731, Value(3102.0), Value(i_8764)}; call(G.hash_228, undefined, t2013, uint32_t(3)); })))))); double sh3_8773 = (num(gone2_8754) * (0.7 + (0.6 * num(({ const Value t2014[] = {id_8731, Value(3103.0), Value(i_8764)}; call(G.hash_228, undefined, t2014, uint32_t(3)); }))))); double a0_8774 = (std::floor((((num(s2_8743) - (({ Value t2016 = ({ const Value t2015[] = {s2_8743, Value(z_8767)}; call(PX_8739, undefined, t2015, uint32_t(2)); }); (num(t2016) - num(get(box10_8741, NM(7), SITE(1352)))); }) / m3_8771)) - sh3_8773) / gap3_8772)) - 1.0); double b0_8775 = (std::ceil(((num(add(s2_8743, Value(((num(right_8742) - num(({ const Value t2017[] = {s2_8743, Value(z_8767)}; call(PX_8739, undefined, t2017, uint32_t(2)); }))) / m3_8771)))) - sh3_8773) / gap3_8772)) + 1.0);
if (((b0_8775 - a0_8774) > 90.0)) {
continue;
}
{ double j_8776 = a0_8774;
for (; (j_8776 <= b0_8775); (j_8776 = (j_8776 + 1.0))) {
{
Value r_8777 = ({ const Value t2019[] = {add(id_8731, Value(i_8764)), Value(3104.0), Value(j_8776)}; call(G.hash_228, undefined, t2019, uint32_t(3)); });
if (less(r_8777, Value(many4_8762), 1)) {
continue;
}
double big3_8778 = (num(show4_8770) * num(({ const Value t2020[] = {Value((((many4_8762 - num(r_8777)) / 0.05) + 0.2))}; call(G.clamp4_224, undefined, t2020, uint32_t(1)); }))); double X_8779 = ((({ double t2022 = j_8776; (t2022 + (0.8 * num(({ const Value t2021[] = {add(id_8731, Value(i_8764)), Value(3105.0), Value(j_8776)}; call(G.hash_228, undefined, t2021, uint32_t(3)); })))); }) * gap3_8772) + sh3_8773); Value x_8780 = ({ const Value t2023[] = {Value(X_8779), Value(z_8767)}; call(PX_8739, undefined, t2023, uint32_t(2)); }); double wl_8781 = (Jmax(2.5, (((1.2 + (3.4 * num(({ const Value t2024[] = {add(id_8731, Value(i_8764)), Value(3106.0), Value(j_8776)}; call(G.hash_228, undefined, t2024, uint32_t(3)); })))) + (5.0 * calm2_8757)) * Jmin((m3_8771 * 1.4), 6.0))) * (0.3 + (0.7 * big3_8778))); double bob_8782 = ({ double t2027 = (num(rough_8732) * 0.5); (t2027 * std::sin(({ double t2026 = ({ double t2025 = (num(time_8746) * num(add(Value(1.1), r_8777))); (t2025 + (j_8776 * 2.1)); }); (t2026 + i_8764); }))); }); double th2_8783 = (Jmax(0.7, Jmin(2.4, (m3_8771 * (0.1 + (0.22 * num(rough_8732)))))) * big3_8778); double px3_8784 = ({ Value t2030 = element(S37_8751, 1.0); (num(t2030) * std::exp((-Jpow(({ double t2029 = (num(x_8780) - num(element(S37_8751, 0.0))); (t2029 / ({ double t2028 = (10.0 + ((num(y_8768) - num(y02_8748)) * 0.7)); (t2028 + (26.0 * num(rough_8732))); })); }), 2.0)))); }); double pm_8785 = ({ Value t2033 = element(M7_8752, 1.0); (num(t2033) * std::exp((-Jpow(({ double t2032 = (num(x_8780) - num(element(M7_8752, 0.0))); (t2032 / ({ double t2031 = (9.0 + ((num(y_8768) - num(y02_8748)) * 0.6)); (t2031 + (18.0 * num(rough_8732))); })); }), 2.0)))); }); double g_8786 = Jmax(px3_8784, pm_8785);
if ((g_8786 > 0.06)) {
(void)({ const Value t2034 = G17_8760; ({ const Value t2035[] = {listed({Value((num(x_8780) - (wl_8781 / 2.0))), add(y_8768, Value(bob_8782)), Value(wl_8781), Value(th2_8783), Value(g_8786), Value((px3_8784 > pm_8785))})}; invoke(t2034, NM(2), SITE(1353), t2035, uint32_t(1)); }); });
} else {
(void)({ const Value t2036 = ((Jmod((num(r_8777) * 97.0), 1.0) < 0.5) ? D10_8758 : W9_8759); ({ const Value t2037[] = {listed({Value((num(x_8780) - (wl_8781 / 2.0))), add(y_8768, Value(bob_8782)), Value(wl_8781), Value(th2_8783)})}; invoke(t2036, NM(2), SITE(1354), t2037, uint32_t(1)); }); });
}
if ((less(rough_8732, Value(0.62), 1) && (z_8767 < 2600.0))) {
{
double k_8787 = Jmod(({ double t2039 = (num(time_8746) * 0.35); (t2039 + (num(({ const Value t2038[] = {add(id_8731, Value(i_8764)), Value(3107.0), Value(j_8776)}; call(G.hash_228, undefined, t2038, uint32_t(3)); })) * 7.0)); }), 1.0);
if (({ Value t2043 = ({ const Value t2040[] = {add(id_8731, Value(i_8764)), Value(3108.0), Value(j_8776), Value(std::floor(({ double t2042 = (num(time_8746) * 0.35); (t2042 + (num(({ const Value t2041[] = {add(id_8731, Value(i_8764)), Value(3107.0), Value(j_8776)}; call(G.hash_228, undefined, t2041, uint32_t(3)); })) * 7.0)); })))}; call(G.hash_228, undefined, t2040, uint32_t(4)); }); less(t2043, Value(((num(rough_8732) - 0.6) * 1.1)), 0); })) {
(void)({ const Value t2044 = C6_8761; ({ const Value t2045[] = {listed({add(x_8780, Value(((wind_8753 * k_8787) * m3_8771))), Value((num(y_8768) - 0.5)), Value(Jmax(2.0, ((wl_8781 * 0.5) * std::sin((k_8787 * M_PI))))), Value(Jmax(1.0, (th2_8783 * 1.1)))})}; invoke(t2044, NM(2), SITE(1355), t2045, uint32_t(1)); }); });
}
}
}
}
} }
}
} }

(void)f178(D10_8758, dark5_8756, (num(a2_8734) * (0.1 + (0.28 * num(rough_8732)))), c2_8735, css12_8736);
(void)f178(W9_8759, light5_8755, ({ double t2046 = (num(a2_8734) * (0.14 + (0.2 * num(rough_8732)))); (t2046 * (0.35 + (0.65 * num(get(L3_8738, NM(278), SITE(1356)))))); }), c2_8735, css12_8736);
for (Walk t2047(listed({Value(true), Value(false)})); t2047.next();) { Value sun_8795 = t2047.now();
for (Walk t2048(listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(1.0)})})); t2048.next();) { const Value t2049 = listOf(t2048.now()); Value lo_8796 = element(t2049, 0.0); Value hi_8797 = element(t2049, 1.0);
(void)({ Value t2054 = ({ const Value t2050 = G17_8760; ({ const Value t2051[] = {Value(function(w179, "", 1, {sun_8795, lo_8796, hi_8797}, 2))}; invoke(t2050, NM(52), SITE(1357), t2051, uint32_t(1)); }); }); Value t2055 = (truthy(sun_8795) ? ({ const Value t2052[] = {get(L3_8738, NM(246), SITE(1358)), G.WHITE3_479, Value(0.25)}; call(mixc17_8737, undefined, t2052, uint32_t(3)); }) : ({ const Value t2053[] = {get(L3_8738, NM(48), SITE(1359)), listed({Value(226.0), Value(234.0), Value(240.0)}), Value(0.6)}; call(mixc17_8737, undefined, t2053, uint32_t(3)); })); f178(t2054, t2055, (num(a2_8734) * (less(lo_8796, Value(0.1), 0) ? 0.35 : 0.8)), c2_8735, css12_8736); });
}
}
(void)({ Value t2057 = ({ const Value t2056[] = {get(L3_8738, NM(78), SITE(1360)), G.WHITE3_479, Value((0.25 + (0.7 * num(get(L3_8738, NM(278), SITE(1361))))))}; call(mixc17_8737, undefined, t2056, uint32_t(3)); }); f178(C6_8761, t2057, (num(a2_8734) * 0.85), c2_8735, css12_8736); });
return undefined;
}
// narrow 12905
Value f226(Value P15_9210, double a2_9211, double w_9212, double h4_9213, Value q2_9214, double i_9215, Value m3_9216) { 
double R4_9217 = Jmin((w_9212 * 0.85), 8.0);
(void)({ const Value t2885 = P15_9210; ({ const Value t2886[] = {Value(a2_9211), Value((-2.0)), Value(w_9212), Value((h4_9213 + 2.0)), q2_9214}; invoke(t2885, NM(107), SITE(1879), t2886, uint32_t(5)); }); });
double k_9219 = double(i32((num(f227(1.0, i_9215)) * 3.0)) | i32(0.0));
if ((k_9219 == 0.0)) {
(void)({ const Value t2887 = P15_9210; ({ const Value t2888[] = {Value(a2_9211), Value((h4_9213 - 0.1)), Value(w_9212), Value(0.1), Value(R4_9217), q2_9214, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t2887, NM(268), SITE(1880), t2888, uint32_t(8)); }); });
} else {
if ((k_9219 == 1.0)) {
{
(void)({ const Value t2889 = P15_9210; ({ const Value t2890[] = {listed({listed({Value(a2_9211), Value(h4_9213)}), listed({Value(a2_9211), Value((h4_9213 + (R4_9217 * 0.3)))}), listed({Value((a2_9211 + (w_9212 * 0.16))), Value((h4_9213 + (R4_9217 * 0.3)))}), listed({Value((a2_9211 + (w_9212 * 0.16))), Value((h4_9213 + (R4_9217 * 0.66)))}), listed({Value((a2_9211 + (w_9212 * 0.34))), Value((h4_9213 + (R4_9217 * 0.66)))}), listed({Value((a2_9211 + (w_9212 * 0.34))), Value((h4_9213 + R4_9217))}), listed({Value((a2_9211 + (w_9212 * 0.66))), Value((h4_9213 + R4_9217))}), listed({Value((a2_9211 + (w_9212 * 0.66))), Value((h4_9213 + (R4_9217 * 0.66)))}), listed({Value((a2_9211 + (w_9212 * 0.84))), Value((h4_9213 + (R4_9217 * 0.66)))}), listed({Value((a2_9211 + (w_9212 * 0.84))), Value((h4_9213 + (R4_9217 * 0.3)))}), listed({Value((a2_9211 + w_9212)), Value((h4_9213 + (R4_9217 * 0.3)))}), listed({Value((a2_9211 + w_9212)), Value(h4_9213)})}), q2_9214}; invoke(t2889, NM(260), SITE(1881), t2890, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2891 = P15_9210; ({ const Value t2892[] = {listed({listed({Value((a2_9211 - 0.2)), Value((h4_9213 - 0.1))}), listed({Value((a2_9211 + (w_9212 * 0.12))), Value((h4_9213 + (R4_9217 * 0.9)))}), listed({Value((a2_9211 + (w_9212 * 0.88))), Value((h4_9213 + (R4_9217 * 0.9)))}), listed({Value(((a2_9211 + w_9212) + 0.2)), Value((h4_9213 - 0.1))})}), ({ const Value t2893 = P15_9210; ({ const Value t2894[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2893, NM(264), SITE(1882), t2894, uint32_t(1)); }); })}; invoke(t2891, NM(260), SITE(1883), t2892, uint32_t(2)); }); });
if (less(m3_9216, Value(1.2), 1)) {
{ double e_9224 = 0.0; double l_9225 = ((w_9212 > 9.5) ? 3.0 : 2.0);
for (; (e_9224 < l_9225); (e_9224 = (e_9224 + 1.0))) {
{
double u_9226 = ((a2_9211 + ((w_9212 * (e_9224 + 1.0)) / (l_9225 + 1.0))) - 0.85);
(void)({ const Value t2896 = P15_9210; ({ const Value t2897[] = {Value(u_9226), Value((h4_9213 + 1.0)), Value(1.7), Value(2.1), q2_9214}; invoke(t2896, NM(107), SITE(1884), t2897, uint32_t(5)); }); });
(void)({ const Value t2898 = P15_9210; ({ const Value t2899[] = {listed({listed({Value((u_9226 - 0.2)), Value((h4_9213 + 3.1))}), listed({Value((u_9226 + 0.2)), Value((h4_9213 + 3.7))}), listed({Value((u_9226 + 1.5)), Value((h4_9213 + 3.7))}), listed({Value((u_9226 + 1.9)), Value((h4_9213 + 3.1))})}), ({ const Value t2900 = P15_9210; ({ const Value t2901[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2900, NM(264), SITE(1885), t2901, uint32_t(1)); }); })}; invoke(t2898, NM(260), SITE(1886), t2899, uint32_t(2)); }); });
(void)({ const Value t2902 = P15_9210; ({ const Value t2903[] = {Value((u_9226 + 0.4)), Value((h4_9213 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_9215 * 5.0) + e_9224)), (less(m3_9216, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2902, NM(269), SITE(1887), t2903, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_9219 < 2.0) && less(m3_9216, Value(1.2), 1))) {
{
(void)({ const Value t2904 = P15_9210; ({ const Value t2905[] = {Value(((a2_9211 + (w_9212 / 2.0)) - 0.5)), Value((h4_9213 + (R4_9217 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_9215 * 5.0) + 9.0)), (less(m3_9216, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2904, NM(269), SITE(1888), t2905, uint32_t(10)); }); });
if ((w_9212 > 7.5)) {
(void)({ const Value t2906 = P15_9210; ({ const Value t2907[] = {Value(((a2_9211 + (w_9212 * 0.27)) - 0.4)), Value((h4_9213 + 0.55)), Value(2.0), Value(1.0), Value((w_9212 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_9215 * 5.0) + 11.0)), (less(m3_9216, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2906, NM(269), SITE(1889), t2907, uint32_t(10)); }); });
}
}
}
double fl_9220 = Jmax(3.0, Jround(((h4_9213 - 3.4) / 3.0))); double n3_9221 = Jmax(2.0, Jround((w_9212 / 2.6))); double up6_9222 = ((h4_9213 - 4.4) / (fl_9220 - 1.0));
(void)({ const Value t2908 = P15_9210; ({ const Value t2909[] = {Value((a2_9211 + (w_9212 * 0.14))), Value(4.5), Value(n3_9221), Value((fl_9220 - 1.0)), Value((((w_9212 * 0.74) / (n3_9221 - 0.28)) * 0.98)), Value(up6_9222), Value((((w_9212 * 0.74) / n3_9221) * 0.52)), Value(1.7), Value(((i_9215 * 7.0) + 3.0)), (less(m3_9216, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2908, NM(269), SITE(1890), t2909, uint32_t(10)); }); });
return undefined;
}
// function 14038
Value w244(const Call& c) { (void)c;   const Value c2_9307 = c.fn->held_()[0]; const Value x_9303 = c.fn->held_()[1]; const Value m3_9305 = c.fn->held_()[2]; const Value y_9304 = c.fn->held_()[3];  const Value t3271 = listOf(c[0]); Value a2_9343 = element(t3271, 0.0); Value b_9344 = element(t3271, 1.0); Value i_9345 = c[1]; 
return ({ const Value t3272 = c2_9307; const Value t3273 = element(t3272, (truthy(i_9345) ? TX(106) : TX(107))); ({ const Value t3274[] = {f241(a2_9343, x_9303, m3_9305), Value(f242(b_9344, y_9304, m3_9305))}; call(t3273, t3272, t3274, uint32_t(2)); }); });
}
// box10 15862
Value f269(double x_9580, double y_9581, Value u_9582, double v_9583, Value q2_9584, double up6_9585, Value P15_9551, Value a2_9552, Value b_9553, Value K_9550, Value L3_9559, double on13_9561) { 
if ((less(u_9582, Value(0.02), 1) && (v_9583 > 0.02))) {
(void)({ const Value t3872 = P15_9551; ({ const Value t3873[] = {add(a2_9552, Value(x_9580)), add(b_9553, Value(y_9581)), u_9582, Value(v_9583), f266(q2_9584, up6_9585, K_9550, L3_9559, on13_9561), Value(false)}; invoke(t3872, NM(107), SITE(2477), t3873, uint32_t(6)); }); });
}
return undefined;
}
// function 19829
Value w377(const Call& c) { (void)c;     Value __10283 = c[0]; Value i_10284 = c[1]; 
return i_10284;
}
// over4 21670
Value f510(Value c2_11000, Value o_11001, Value x_11002, double y_11003, double m3_11004, double a2_11005, Value dark5_11006, Value time_11007, Value art2_11008, Value line8_11009, Value tone3_11010) { Globals& G = *now_; 
if (!truthy(({ const Value t6594 = ({ const Value t6593 = ({ const Value t6592 = ({ const Value t6591 = ({ const Value t6590 = ({ const Value t6589 = get(o_11001, NM(606), SITE(4445)); truthy(t6589) ? t6589 : get(o_11001, NM(607), SITE(4446)); }); truthy(t6590) ? t6590 : get(o_11001, NM(608), SITE(4447)); }); truthy(t6591) ? t6591 : get(o_11001, NM(605), SITE(4448)); }); truthy(t6592) ? t6592 : get(o_11001, NM(609), SITE(4449)); }); truthy(t6593) ? t6593 : Value(less(get(o_11001, NM(578), SITE(4450)), Value(0.0), 1)); }); truthy(t6594) ? t6594 : get(o_11001, NM(36), SITE(4451)); }))) {
return undefined;
}
Value q2_11011 = (truthy(art2_11008) ? null : get(({ Value t6595 = get(o_11001, NM(158), SITE(4452)); f488(t6595, get(o_11001, NM(582), SITE(4453))); }), NM(376), SITE(4454))); double mid5_11012 = (truthy(art2_11008) ? (num(({ Value t6596 = get(art2_11008, NM(561), SITE(4455)); add(t6596, get(art2_11008, NM(563), SITE(4456))); })) / 2.0) : 0.0); double w_11013 = (1.0 / m3_11004);
(void)({ const Value t6597 = c2_11000; invoke(t6597, NM(31), SITE(4457), nullptr, uint32_t(0)); });
(void)({ const Value t6598 = c2_11000; ({ const Value t6599[] = {x_11002, Value(y_11003)}; invoke(t6598, NM(195), SITE(4458), t6599, uint32_t(2)); }); });
(void)({ const Value t6600 = c2_11000; ({ const Value t6601[] = {Value((-a2_11005))}; invoke(t6600, NM(583), SITE(4459), t6601, uint32_t(1)); }); });
(void)({ const Value t6602 = c2_11000; ({ const Value t6603[] = {Value((num(get(o_11001, NM(139), SITE(4460))) * m3_11004)), Value((-m3_11004))}; invoke(t6602, NM(170), SITE(4461), t6603, uint32_t(2)); }); });
(void)({ const Value t6604 = c2_11000; ({ const Value t6605[] = {Value((-mid5_11012)), Value(0.0)}; invoke(t6604, NM(195), SITE(4462), t6605, uint32_t(2)); }); });
(void)({ const Value t6607 = ({ const Value t6606 = TX(86); set(c2_11000, NM(172), t6606, SITE(4463)); t6606; }); set(c2_11000, NM(171), t6607, SITE(4464)); t6607; });
if (truthy(({ const Value t6609 = art2_11008; !truthy(t6609) ? t6609 : ({ const Value t6608 = get(o_11001, NM(606), SITE(4465)); truthy(t6608) ? t6608 : get(o_11001, NM(607), SITE(4466)); }); }))) {
{
Value x02_11015 = add(({ Value t6610 = get(element(get(art2_11008, NM(610), SITE(4467)), 0.0), NM(7), SITE(4468)); add(t6610, get(element(get(art2_11008, NM(610), SITE(4469)), 0.0), NM(152), SITE(4470))); }), Value(0.16)); double x12_11016 = (({ Value t6612 = get(({ Value t6611 = get(art2_11008, NM(610), SITE(4471)); element(t6611, (num(lengthOf(get(art2_11008, NM(610), SITE(4472)), SITE(4473))) - 1.0)); }), NM(7), SITE(4474)); (num(t6612) - num(get(element(get(art2_11008, NM(610), SITE(4475)), 0.0), NM(152), SITE(4476)))); }) - 0.16); double L3_11017 = (x12_11016 - num(x02_11015)); double h4_11018 = Jmin(0.62, (num(get(art2_11008, NM(40), SITE(4477))) * 0.47)); bool light5_11019 = less(({ const Value t6614 = ({ const Value t6613[] = {get(o_11001, NM(282), SITE(4478))}; call(G.hexOf_869, undefined, t6613, uint32_t(1)); }); ({ const Value t6615[] = {Value(function(w511, "", 2, {}, 2))}; invoke(t6614, NM(459), SITE(4479), t6615, uint32_t(1)); }); }), Value(400.0), 1); Value col_11020 = ({ const Value t6616 = get(o_11001, NM(604), SITE(4480)); truthy(t6616) ? t6616 : (light5_11019 ? TX(333) : TX(320)); });
(void)({ const Value t6618 = ({ const Value t6617[] = {col_11020}; call(tone3_11010, undefined, t6617, uint32_t(1)); }); set(c2_11000, NM(25), t6618, SITE(4481)); t6618; });
(void)({ const double t6619 = 0.92; set(c2_11000, NM(45), Value(t6619), SITE(4482)); t6619; });
(void)({ const Value t6620 = c2_11000; invoke(t6620, NM(174), SITE(4483), nullptr, uint32_t(0)); });
if (truthy(get(o_11001, NM(607), SITE(4484)))) {
{
(void)({ const Value t6621 = c2_11000; ({ const Value t6622[] = {Value((num(x02_11015) - 0.1)), Value((h4_11018 + 0.02))}; invoke(t6621, NM(181), SITE(4485), t6622, uint32_t(2)); }); });
(void)({ const Value t6623 = c2_11000; ({ const Value t6624[] = {Value((x12_11016 + 0.1)), Value((h4_11018 + 0.05))}; invoke(t6623, NM(180), SITE(4486), t6624, uint32_t(2)); }); });
(void)({ const Value t6625 = c2_11000; ({ const Value t6626[] = {Value((x12_11016 + 0.1)), Value((h4_11018 + 0.13))}; invoke(t6625, NM(180), SITE(4487), t6626, uint32_t(2)); }); });
(void)({ const Value t6627 = c2_11000; ({ const Value t6628[] = {add(x02_11015, Value(0.1)), Value((h4_11018 + 0.14))}; invoke(t6627, NM(180), SITE(4488), t6628, uint32_t(2)); }); });
(void)({ const Value t6629 = c2_11000; ({ const Value t6630[] = {Value((num(x02_11015) - 0.1)), Value((h4_11018 + 0.24))}; invoke(t6629, NM(180), SITE(4489), t6630, uint32_t(2)); }); });
(void)({ const Value t6631 = c2_11000; invoke(t6631, NM(179), SITE(4490), nullptr, uint32_t(0)); });
(void)({ const Value t6632 = c2_11000; ({ const Value t6633[] = {add(x02_11015, Value(0.06)), Value(0.27), Value((L3_11017 - 0.12)), Value(0.1)}; invoke(t6632, NM(229), SITE(4491), t6633, uint32_t(4)); }); });
}
} else {
if (equal(get(o_11001, NM(606), SITE(4492)), Value(1.0))) {
{
(void)({ const Value t6634 = c2_11000; ({ const Value t6635[] = {x02_11015, Value((h4_11018 - 0.2))}; invoke(t6634, NM(181), SITE(4493), t6635, uint32_t(2)); }); });
(void)({ const Value t6636 = c2_11000; ({ const Value t6637[] = {add(x02_11015, Value((L3_11017 * 0.46))), Value((h4_11018 - 0.06))}; invoke(t6636, NM(180), SITE(4494), t6637, uint32_t(2)); }); });
(void)({ const Value t6638 = c2_11000; ({ const Value t6639[] = {add(x02_11015, Value((L3_11017 * 0.4))), Value((h4_11018 + 0.05))}; invoke(t6638, NM(180), SITE(4495), t6639, uint32_t(2)); }); });
(void)({ const Value t6640 = c2_11000; ({ const Value t6641[] = {Value(x12_11016), Value((h4_11018 + 0.02))}; invoke(t6640, NM(180), SITE(4496), t6641, uint32_t(2)); }); });
(void)({ const Value t6642 = c2_11000; ({ const Value t6643[] = {add(x02_11015, Value((L3_11017 * 0.56))), Value((h4_11018 - 0.1))}; invoke(t6642, NM(180), SITE(4497), t6643, uint32_t(2)); }); });
(void)({ const Value t6644 = c2_11000; ({ const Value t6645[] = {add(x02_11015, Value((L3_11017 * 0.62))), Value((h4_11018 - 0.17))}; invoke(t6644, NM(180), SITE(4498), t6645, uint32_t(2)); }); });
(void)({ const Value t6646 = c2_11000; invoke(t6646, NM(179), SITE(4499), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_11001, NM(606), SITE(4500)), Value(2.0))) {
{ double i_11023 = 0.0;
for (; (i_11023 < 4.0); (i_11023 = (i_11023 + 1.0))) {
{
Value X_11024 = ({ Value t6648 = add(x02_11015, Value(0.05)); add(t6648, Value((i_11023 * 0.2))); });
(void)({ const Value t6649 = c2_11000; ({ const Value t6650[] = {X_11024, Value((h4_11018 - 0.24))}; invoke(t6649, NM(181), SITE(4501), t6650, uint32_t(2)); }); });
(void)({ const Value t6651 = c2_11000; ({ const Value t6652[] = {add(X_11024, Value(0.1)), Value((h4_11018 - 0.24))}; invoke(t6651, NM(180), SITE(4502), t6652, uint32_t(2)); }); });
(void)({ const Value t6653 = c2_11000; ({ const Value t6654[] = {add(X_11024, Value(0.3)), Value((h4_11018 + 0.06))}; invoke(t6653, NM(180), SITE(4503), t6654, uint32_t(2)); }); });
(void)({ const Value t6655 = c2_11000; ({ const Value t6656[] = {add(X_11024, Value(0.2)), Value((h4_11018 + 0.06))}; invoke(t6655, NM(180), SITE(4504), t6656, uint32_t(2)); }); });
(void)({ const Value t6657 = c2_11000; invoke(t6657, NM(179), SITE(4505), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t6658 = c2_11000; ({ const Value t6659[] = {Value((x12_11016 + 0.1)), Value((h4_11018 - 0.08))}; invoke(t6658, NM(181), SITE(4506), t6659, uint32_t(2)); }); });
(void)({ const Value t6660 = c2_11000; ({ const Value t6661[] = {add(x02_11015, Value((L3_11017 * 0.6))), Value((h4_11018 + 0.16)), add(x02_11015, Value((L3_11017 * 0.34))), Value((h4_11018 - 0.02))}; invoke(t6660, NM(227), SITE(4507), t6661, uint32_t(4)); }); });
(void)({ const Value t6662 = c2_11000; ({ const Value t6663[] = {add(x02_11015, Value((L3_11017 * 0.18))), Value((h4_11018 - 0.12)), x02_11015, Value((h4_11018 + 0.08))}; invoke(t6662, NM(227), SITE(4508), t6663, uint32_t(4)); }); });
(void)({ const Value t6664 = c2_11000; ({ const Value t6665[] = {add(x02_11015, Value((L3_11017 * 0.2))), Value((h4_11018 - 0.24)), add(x02_11015, Value((L3_11017 * 0.42))), Value((h4_11018 - 0.14))}; invoke(t6664, NM(227), SITE(4509), t6665, uint32_t(4)); }); });
(void)({ const Value t6666 = c2_11000; ({ const Value t6667[] = {add(x02_11015, Value((L3_11017 * 0.66))), Value((h4_11018 - 0.02)), Value((x12_11016 + 0.1)), Value((h4_11018 - 0.08))}; invoke(t6666, NM(227), SITE(4510), t6667, uint32_t(4)); }); });
(void)({ const Value t6668 = c2_11000; invoke(t6668, NM(179), SITE(4511), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t6669 = c2_11000; invoke(t6669, NM(176), SITE(4512), nullptr, uint32_t(0)); });
(void)({ const double t6670 = 1.0; set(c2_11000, NM(45), Value(t6670), SITE(4513)); t6670; });
}
}
if (truthy(({ const Value t6671 = get(o_11001, NM(608), SITE(4514)); !truthy(t6671) ? t6671 : art2_11008; }))) {
{
Value X_11025 = get(art2_11008, NM(563), SITE(4515)); Value h4_11026 = add(get(get(art2_11008, NM(611), SITE(4516)), NM(8), SITE(4517)), Value(0.17));
(void)({ const Value t6672 = line8_11009; set(c2_11000, NM(173), t6672, SITE(4518)); t6672; });
(void)({ const Value t6674 = ({ const Value t6673[] = {get(o_11001, NM(282), SITE(4519))}; call(tone3_11010, undefined, t6673, uint32_t(1)); }); set(c2_11000, NM(25), t6674, SITE(4520)); t6674; });
(void)({ const double t6675 = (1.1 * w_11013); set(c2_11000, NM(177), Value(t6675), SITE(4521)); t6675; });
(void)({ const Value t6676 = c2_11000; invoke(t6676, NM(174), SITE(4522), nullptr, uint32_t(0)); });
(void)({ const Value t6677 = c2_11000; ({ const Value t6678[] = {add(X_11025, Value(0.3)), h4_11026}; invoke(t6677, NM(181), SITE(4523), t6678, uint32_t(2)); }); });
(void)({ const Value t6679 = c2_11000; ({ const Value t6680[] = {add(X_11025, Value(0.22)), add(h4_11026, Value(0.3))}; invoke(t6679, NM(180), SITE(4524), t6680, uint32_t(2)); }); });
(void)({ const Value t6681 = c2_11000; ({ const Value t6682[] = {add(X_11025, Value(0.4)), h4_11026}; invoke(t6681, NM(181), SITE(4525), t6682, uint32_t(2)); }); });
(void)({ const Value t6683 = c2_11000; ({ const Value t6684[] = {add(X_11025, Value(0.34)), add(h4_11026, Value(0.3))}; invoke(t6683, NM(180), SITE(4526), t6684, uint32_t(2)); }); });
(void)({ const Value t6685 = c2_11000; invoke(t6685, NM(178), SITE(4527), nullptr, uint32_t(0)); });
(void)({ const Value t6686 = c2_11000; invoke(t6686, NM(174), SITE(4528), nullptr, uint32_t(0)); });
(void)({ const Value t6687 = c2_11000; ({ const Value t6688[] = {Value((num(X_11025) - 0.02)), add(h4_11026, Value(0.36))}; invoke(t6687, NM(181), SITE(4529), t6688, uint32_t(2)); }); });
(void)({ const Value t6689 = c2_11000; ({ const Value t6690[] = {add(X_11025, Value(0.46)), add(h4_11026, Value(0.28))}; invoke(t6689, NM(180), SITE(4530), t6690, uint32_t(2)); }); });
(void)({ const Value t6691 = c2_11000; ({ const Value t6692[] = {add(X_11025, Value(0.44)), add(h4_11026, Value(0.35))}; invoke(t6691, NM(180), SITE(4531), t6692, uint32_t(2)); }); });
(void)({ const Value t6693 = c2_11000; ({ const Value t6694[] = {X_11025, add(h4_11026, Value(0.43))}; invoke(t6693, NM(180), SITE(4532), t6694, uint32_t(2)); }); });
(void)({ const Value t6695 = c2_11000; invoke(t6695, NM(179), SITE(4533), nullptr, uint32_t(0)); });
(void)({ const Value t6696 = c2_11000; invoke(t6696, NM(176), SITE(4534), nullptr, uint32_t(0)); });
(void)({ const Value t6697 = c2_11000; invoke(t6697, NM(178), SITE(4535), nullptr, uint32_t(0)); });
}
}
Value seat3_11014 = (truthy(art2_11008) ? get(art2_11008, NM(567), SITE(4536)) : made(SHAPE(88), {({ const Value t6701 = ({ Value t6699; t6699 = ({ const Value t6700 = get(q2_11011, NM(567), SITE(4537)); if (t6700.none()) goto L6698; element(t6700, 0.0); }); L6698: t6699; }); !t6701.none() ? t6701 : Value(0.0); }), ({ const Value t6705 = ({ Value t6703; t6703 = ({ const Value t6704 = get(q2_11011, NM(567), SITE(4538)); if (t6704.none()) goto L6702; element(t6704, 1.0); }); L6702: t6703; }); !t6705.none() ? t6705 : Value(1.0); })}));
if ((less(get(o_11001, NM(578), SITE(4539)), Value(0.0), 1) && !({ Value t6706 = get(o_11001, NM(158), SITE(4540)); isIn(t6706, G.RIDER_840); }))) {
{
(void)({ const Value t6707 = line8_11009; set(c2_11000, NM(173), t6707, SITE(4541)); t6707; });
(void)({ const double t6708 = 0.075; set(c2_11000, NM(177), Value(t6708), SITE(4542)); t6708; });
(void)({ const Value t6709 = c2_11000; invoke(t6709, NM(174), SITE(4543), nullptr, uint32_t(0)); });
(void)({ const Value t6710 = c2_11000; ({ const Value t6711[] = {add(get(seat3_11014, NM(7), SITE(4544)), Value(0.16)), Value((num(get(seat3_11014, NM(8), SITE(4545))) - 0.02))}; invoke(t6710, NM(181), SITE(4546), t6711, uint32_t(2)); }); });
(void)({ const Value t6712 = c2_11000; ({ const Value t6713[] = {add(get(seat3_11014, NM(7), SITE(4547)), Value(0.34)), add(get(seat3_11014, NM(8), SITE(4548)), Value(0.2))}; invoke(t6712, NM(180), SITE(4549), t6713, uint32_t(2)); }); });
(void)({ const Value t6714 = c2_11000; ({ const Value t6715[] = {({ Value t6716 = add(get(seat3_11014, NM(7), SITE(4550)), Value(0.36)); add(t6716, Value((0.09 * std::sin((num(time_11007) * 9.0))))); }), add(get(seat3_11014, NM(8), SITE(4551)), Value(0.5))}; invoke(t6714, NM(180), SITE(4552), t6715, uint32_t(2)); }); });
(void)({ const Value t6717 = c2_11000; invoke(t6717, NM(178), SITE(4553), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6722 = ({ const Value t6718 = get(o_11001, NM(605), SITE(4554)); !truthy(t6718) ? t6718 : get(o_11001, NM(72), SITE(4555)); }); !truthy(t6722) ? t6722 : ({ Value t6720; t6720 = ({ const Value t6721 = q2_11011; if (t6721.none()) goto L6719; get(t6721, NM(603), SITE(4556)); }); L6719: t6720; }); }))) {
{
const Value t6723 = listOf(get(q2_11011, NM(603), SITE(4557))); Value x02_11027 = element(t6723, 0.0); Value x12_11028 = element(t6723, 1.0); Value h4_11029 = element(t6723, 2.0); Value b_11030 = ({ Value t6724 = get(o_11001, NM(72), SITE(4558)); f506(t6724, time_11007, get(o_11001, NM(49), SITE(4559))); }); Value C22_11031 = ({ Value t6725 = G.COLS_867; element(t6725, get(o_11001, NM(72), SITE(4560))); }); double l_11032 = ((num(x12_11028) - num(x02_11027)) / 2.0); double k_11033 = Jmax(1.0, (1.4 / (l_11032 * m3_11004)));
{ double i_11034 = 0.0;
for (; (i_11034 < 2.0); (i_11034 = (i_11034 + 1.0))) {
{
Value X_11035 = add(add(x02_11027, Value((i_11034 * l_11032))), Value((l_11032 / 2.0)));
(void)({ const Value t6728 = ({ const Value t6727[] = {element(C22_11031, i_11034), Value((0.3 + (0.7 * num(element(b_11030, i_11034)))))}; call(G.rgba_868, undefined, t6727, uint32_t(2)); }); set(c2_11000, NM(25), t6728, SITE(4561)); t6728; });
(void)({ const Value t6729 = c2_11000; ({ const Value t6730[] = {Value((num(X_11035) - ((l_11032 * 0.46) * k_11033))), Value((num(h4_11029) - 0.02)), Value(((l_11032 * 0.92) * k_11033)), Value(0.11)}; invoke(t6729, NM(44), SITE(4562), t6730, uint32_t(4)); }); });
if (less(element(b_11030, i_11034), Value(0.05), 1)) {
{
(void)({ const Value t6732 = ({ const Value t6731[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_11030, i_11034))))}; call(G.rgba_868, undefined, t6731, uint32_t(2)); }); set(c2_11000, NM(25), t6732, SITE(4563)); t6732; });
(void)({ const Value t6733 = c2_11000; ({ const Value t6734[] = {Value((num(X_11035) - (l_11032 * 0.25))), add(h4_11029, Value(0.01)), Value((l_11032 * 0.5)), Value(0.05)}; invoke(t6733, NM(44), SITE(4564), t6734, uint32_t(4)); }); });
double R4_11036 = ({ double t6735 = (0.5 + (1.1 * num(dark5_11006))); (t6735 * (0.6 + (0.4 * num(element(b_11030, i_11034))))); }); Value g_11037 = ({ const Value t6736 = c2_11000; ({ const Value t6737[] = {X_11035, add(h4_11029, Value(0.04)), Value(0.0), X_11035, add(h4_11029, Value(0.04)), Value(R4_11036)}; invoke(t6736, NM(42), SITE(4565), t6737, uint32_t(6)); }); });
(void)({ const Value t6738 = g_11037; ({ const Value t6739[] = {Value(0.0), ({ const Value t6740[] = {element(C22_11031, i_11034), Value(({ double t6741 = (0.35 + (0.35 * num(dark5_11006))); (t6741 * num(element(b_11030, i_11034))); }))}; call(G.rgba_868, undefined, t6740, uint32_t(2)); })}; invoke(t6738, NM(43), SITE(4566), t6739, uint32_t(2)); }); });
(void)({ const Value t6742 = g_11037; ({ const Value t6743[] = {Value(1.0), ({ const Value t6744[] = {element(C22_11031, i_11034), Value(0.0)}; call(G.rgba_868, undefined, t6744, uint32_t(2)); })}; invoke(t6742, NM(43), SITE(4567), t6743, uint32_t(2)); }); });
(void)({ const Value t6745 = g_11037; set(c2_11000, NM(25), t6745, SITE(4568)); t6745; });
(void)({ const Value t6746 = c2_11000; ({ const Value t6747[] = {Value((num(X_11035) - R4_11036)), Value((num(h4_11029) - R4_11036)), Value((R4_11036 * 2.0)), Value((R4_11036 * 2.0))}; invoke(t6746, NM(44), SITE(4569), t6747, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t6749 = ({ const bool t6748 = (equal(get(o_11001, NM(72), SITE(4570)), TX(331)) && !truthy(get(o_11001, NM(541), SITE(4571)))); !t6748 ? Value(t6748) : get(q2_11011, NM(272), SITE(4572)); }); !truthy(t6749) ? t6749 : Value(less(element(b_11030, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t6750 = TX(288); set(c2_11000, NM(25), t6750, SITE(4573)); t6750; });
(void)({ const Value t6751 = c2_11000; ({ const Value t6752[] = {Value((num(element(get(q2_11011, NM(272), SITE(4574)), 0.0)) - (2.0 * w_11013))), Value((num(element(get(q2_11011, NM(272), SITE(4575)), 1.0)) - (2.0 * w_11013))), Value((4.0 * w_11013)), Value((4.0 * w_11013))}; invoke(t6751, NM(44), SITE(4576), t6752, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t6753 = get(o_11001, NM(36), SITE(4577)); !truthy(t6753) ? t6753 : Value((Jmod(num(time_11007), 0.8) < 0.4)); }))) {
{
const Value t6754 = listOf((truthy(art2_11008) ? listed({listed({get(art2_11008, NM(563), SITE(4578)), get(get(art2_11008, NM(611), SITE(4579)), NM(8), SITE(4580))}), listed({Value((num(get(art2_11008, NM(561), SITE(4581))) - 0.06)), get(get(art2_11008, NM(612), SITE(4582)), NM(8), SITE(4583))})}) : listed({get(q2_11011, NM(563), SITE(4584)), get(q2_11011, NM(272), SITE(4585))}))); Value e0_11038 = element(t6754, 0.0); Value e1_11039 = element(t6754, 1.0);
(void)({ const Value t6755 = TX(334); set(c2_11000, NM(25), t6755, SITE(4586)); t6755; });
for (Walk t6756(listed({e0_11038, e1_11039})); t6756.next();) { const Value t6757 = listOf(t6756.now()); Value X_11040 = element(t6757, 0.0); Value Y_11041 = element(t6757, 1.0);
(void)({ const Value t6758 = c2_11000; ({ const Value t6759[] = {Value((num(X_11040) - (1.4 * w_11013))), Value(((num(Y_11041) - (1.4 * w_11013)) - 0.06)), Value((2.8 * w_11013)), Value((2.8 * w_11013))}; invoke(t6758, NM(44), SITE(4587), t6759, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_11001, NM(609), SITE(4588)))) {
(void)({ Value t6760 = add(get(seat3_11014, NM(7), SITE(4589)), Value(0.62)); Value t6761 = get(seat3_11014, NM(8), SITE(4590)); f512(c2_11000, t6760, t6761, w_11013, line8_11009, tone3_11010, get(o_11001, NM(609), SITE(4591)), time_11007); });
}
(void)({ const Value t6762 = c2_11000; invoke(t6762, NM(38), SITE(4592), nullptr, uint32_t(0)); });
return undefined;
}
// belt2 25869
Value f541(Value h4_11258, double rag_11259, double id_11260, Value col_11261, double holes2_11262, Value bot_11213, Value K_11204, Value c2_11214, double N8_11209, double i0_11208, Value sd_11222, double n3_11205, Value Y_11212, double SP_11211, Value css12_11215, double g_11221, Value x02_11210) { Globals& G = *now_; if (missing(holes2_11262)) holes2_11262 = 0.0; 
double top3_11263 = f536(add(h4_11258, Value(rag_11259)), K_11204, g_11221);
if (less(Value(top3_11263), bot_11213, 3)) {
return undefined;
}
double big3_11264 = Jmax(1.0, (num(get(K_11204, NM(196), SITE(5127))) / 900.0));
Value was_11265 = null;
(void)({ const Value t7398 = c2_11214; invoke(t7398, NM(174), SITE(5128), nullptr, uint32_t(0)); });
(void)({ const Value t7399 = c2_11214; ({ const Value t7400[] = {f537(0.0, x02_11210, SP_11211), bot_11213}; invoke(t7399, NM(181), SITE(5129), t7400, uint32_t(2)); }); });
{ double i_11266 = 0.0;
for (; (i_11266 < N8_11209); (i_11266 = (i_11266 + 1.0))) {
{
double j_11267 = (i0_11208 + i_11266); double l_11268 = f536(Value(({ Value t7408 = ({ Value t7404 = add(h4_11258, Value((rag_11259 * num(({ const Value t7402[] = {sd_11222, Value((id_11260 + n3_11205)), Value((j_11267 / 6.3))}; call(G.noise_229, undefined, t7402, uint32_t(3)); }))))); add(t7404, Value(((rag_11259 * 0.45) * (num(({ const Value t7403[] = {sd_11222, Value(((id_11260 + n3_11205) + 20.0)), Value(j_11267)}; call(G.hash_228, undefined, t7403, uint32_t(3)); })) - 0.5)))); }); (num(t7408) - (truthy(holes2_11262) ? ({ double t7407 = ((1.9 * rag_11259) * (0.6 - num(({ const Value t7405[] = {sd_11222, Value(((id_11260 + n3_11205) + 110.0)), Value((j_11267 / 11.0))}; call(G.noise_229, undefined, t7405, uint32_t(3)); })))); (t7407 + ((0.5 * rag_11259) * num(({ const Value t7406[] = {sd_11222, Value(((id_11260 + n3_11205) + 120.0)), Value(std::floor((j_11267 / 1.7)))}; call(G.hash_228, undefined, t7406, uint32_t(3)); })))); }) : 0.0)); })), K_11204, g_11221); Value gap3_11269 = (truthy(holes2_11262) ? ({ const Value t7409[] = {({ Value t7414 = ({ Value t7412 = ({ const Value t7410[] = {sd_11222, Value(((id_11260 + n3_11205) + 40.0)), Value((j_11267 / 14.0))}; call(G.noise_229, undefined, t7410, uint32_t(3)); }); add(t7412, Value((0.26 * num(({ const Value t7411[] = {sd_11222, Value(((id_11260 + n3_11205) + 60.0)), Value((j_11267 / 2.1))}; call(G.noise_229, undefined, t7411, uint32_t(3)); }))))); }); add(t7414, Value((0.22 * (num(({ const Value t7413[] = {sd_11222, Value(((id_11260 + n3_11205) + 80.0)), Value(j_11267)}; call(G.hash_228, undefined, t7413, uint32_t(3)); })) - 0.5)))); }), Value((holes2_11262 - 0.55)), Value((holes2_11262 + 0.75))}; call(G.ease_227, undefined, t7409, uint32_t(3)); }) : Value(0.0));
double yy_11270 = ({ double t7417 = ({ double t7415 = Jmax(num(element(Y_11212, i_11266)), l_11268); (t7415 + (((num(gap3_11269) * num(gap3_11269)) * 46.0) * big3_11264)); }); (t7417 + ((less(gap3_11269, Value(0.03), 1) && less(gap3_11269, Value(0.8), 0)) ? (5.0 * num(({ const Value t7416[] = {sd_11222, Value(((id_11260 + n3_11205) + 90.0)), Value(j_11267)}; call(G.hash_228, undefined, t7416, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t7419 = ({ const double t7418 = holes2_11262; !truthy(t7418) ? Value(t7418) : Value(!equal(was_11265, null)); }); !truthy(t7419) ? t7419 : Value(less(Value(yy_11270), bot_11213, 0)); }))) {
{
double T5_11271 = Jmax(2.0, Jmin(9.0, Jround((SP_11211 / 2.6))));
{ double k_11272 = 1.0;
for (; (k_11272 < T5_11271); (k_11272 = (k_11272 + 1.0))) {
(void)({ const Value t7421 = c2_11214; ({ const Value t7422[] = {({ Value t7423 = f537((i_11266 - 1.0), x02_11210, SP_11211); add(t7423, Value(((SP_11211 * k_11272) / T5_11271))); }), ({ Value t7427 = ({ const Value t7424[] = {was_11265, Value(yy_11270), Value((k_11272 / T5_11271))}; call(G.mix3_225, undefined, t7424, uint32_t(3)); }); add(t7427, Value(({ double t7426 = ((truthy(double(i32(k_11272) & i32(1.0))) ? (-1.0) : 0.7) * big3_11264); (t7426 * (0.5 + (1.5 * num(({ const Value t7425[] = {sd_11222, Value(((id_11260 + n3_11205) + 130.0)), Value(j_11267), Value(k_11272)}; call(G.hash_228, undefined, t7425, uint32_t(4)); }))))); }))); })}; invoke(t7421, NM(180), SITE(5130), t7422, uint32_t(2)); }); });
} }
}
}
(void)(was_11265 = Value(yy_11270));
(void)({ const Value t7428 = c2_11214; ({ const Value t7429[] = {f537(i_11266, x02_11210, SP_11211), Value(yy_11270)}; invoke(t7428, NM(180), SITE(5131), t7429, uint32_t(2)); }); });
}
} }
(void)({ const Value t7430 = c2_11214; ({ const Value t7431[] = {f537((N8_11209 - 1.0), x02_11210, SP_11211), bot_11213}; invoke(t7430, NM(180), SITE(5132), t7431, uint32_t(2)); }); });
(void)({ const Value t7433 = ({ const Value t7432[] = {col_11261}; call(css12_11215, undefined, t7432, uint32_t(1)); }); set(c2_11214, NM(25), t7433, SITE(5133)); t7433; });
(void)({ const Value t7434 = c2_11214; invoke(t7434, NM(176), SITE(5134), nullptr, uint32_t(0)); });
return undefined;
}
// locks2 27885
Value f694(Value l_11883, double len2_11884, double gap3_11885, Box* c2_11661) { Globals& G = *now_; 
double n3_11886 = 0.0;
{ double i_11887 = 0.0;
for (; ({ double t9447 = (i_11887 + 1.0); less(Value(t9447), lengthOf(l_11883, SITE(6227)), 0); }); (i_11887 = (i_11887 + 1.0))) {
{
const Value t9448 = listOf(listed({element(l_11883, i_11887), element(l_11883, (i_11887 + 1.0))})); Value a2_11888 = element(t9448, 0.0); Value b_11889 = element(t9448, 1.0); Value k2_11890 = ({ const Value t9449[] = {Value(1.0), Value(Jround((num(({ const Value t9450[] = {Value(({ Value t9451 = element(b_11889, 0.0); (num(t9451) - num(element(a2_11888, 0.0))); })), Value(({ Value t9452 = element(b_11889, 1.0); (num(t9452) - num(element(a2_11888, 1.0))); }))}; call(G.hypot3_1035, undefined, t9450, uint32_t(2)); })) / gap3_11885)))}; call(G.max3_1031, undefined, t9449, uint32_t(2)); });
{ double e_11891 = 0.0;
for (; less(Value(e_11891), k2_11890, 0); (e_11891 = (e_11891 + 1.0))) {
{
Value x02_11892 = ({ const Value t9454[] = {element(a2_11888, 0.0), element(b_11889, 0.0), Value((e_11891 / num(k2_11890)))}; call(G.mix3_225, undefined, t9454, uint32_t(3)); }); Value y02_11893 = ({ const Value t9455[] = {element(a2_11888, 1.0), element(b_11889, 1.0), Value((e_11891 / num(k2_11890)))}; call(G.mix3_225, undefined, t9455, uint32_t(3)); }); Value x12_11894 = ({ const Value t9456[] = {element(a2_11888, 0.0), element(b_11889, 0.0), Value(((e_11891 + 1.0) / num(k2_11890)))}; call(G.mix3_225, undefined, t9456, uint32_t(3)); }); Value y12_11895 = ({ const Value t9457[] = {element(a2_11888, 1.0), element(b_11889, 1.0), Value(((e_11891 + 1.0) / num(k2_11890)))}; call(G.mix3_225, undefined, t9457, uint32_t(3)); }); double h4_11896 = (len2_11884 * (0.65 + (0.7 * num(({ const Value t9458[] = {Value(({ const double t9459 = n3_11886; n3_11886 = (t9459 + 1.0); t9459; })), Value(95.0)}; call(G.hash_228, undefined, t9458, uint32_t(2)); }))))); double X_11897 = ((num(add(x02_11892, x12_11894)) / 2.0) - (h4_11896 * 0.25)); Value Y_11898 = ({ const Value t9460[] = {Value(0.015), Value(((num(add(y02_11893, y12_11895)) / 2.0) - h4_11896))}; call(G.max3_1031, undefined, t9460, uint32_t(2)); });
(void)({ const Value t9461 = c2_11661->v; ({ const Value t9462[] = {add(x02_11892, Value(((X_11897 - num(x02_11892)) * 0.2))), add(y02_11893, Value(((num(Y_11898) - num(y02_11893)) * 0.6))), Value(X_11897), Y_11898}; invoke(t9461, NM(227), SITE(6228), t9462, uint32_t(4)); }); });
(void)({ const Value t9463 = c2_11661->v; ({ const Value t9464[] = {add(x12_11894, Value(((X_11897 - num(x12_11894)) * 0.6))), add(y12_11895, Value(((num(Y_11898) - num(y12_11895)) * 0.4))), x12_11894, y12_11895}; invoke(t9463, NM(227), SITE(6229), t9464, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// function 27923
Value w698(const Call& c) { (void)c;   const Value R4_11716 = c.fn->held_()[0];  Value p2_11919 = c[0]; 
return ({ Arr* t9555 = array(1); spread(t9555, p2_11919); const Value t9555r = call(R4_11716, undefined, t9555->a, uint32_t(t9555->n)); keep(t9555); t9555r; });
}
// function 30340
Value w773(const Call& c) { (void)c;     Value q2_12601 = c[0]; Value i_12602 = c[1]; 
return (equal(i_12602, Value(2.0)) ? f767(q2_12601, false) : q2_12601);
}
// shopFront 32095
Value f866(Value K_13190, Value i_13191, Value me_13192, Value live3_13193) { Globals& G = *now_; 
const Value t13603 = K_13190; needObject(t13603); Value c2_13194 = get(t13603, NM(154), SITE(8825)); Value world_13195 = get(t13603, NM(144), SITE(8826)); Value css12_13196 = get(t13603, NM(248), SITE(8827)); Value mixc17_13197 = get(t13603, NM(249), SITE(8828)); Value L3_13198 = get(t13603, NM(186), SITE(8829)); Value PX_13199 = get(t13603, NM(311), SITE(8830)); Value dz_13200 = get(t13603, NM(300), SITE(8831)); Value line8_13201 = get(t13603, NM(48), SITE(8832)); Value ink_13202 = ({ const Value t13604[] = {({ const Value t13605[] = {line8_13201, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_13197, undefined, t13605, uint32_t(3)); }), Value(0.9)}; call(css12_13196, undefined, t13604, uint32_t(2)); }); Value out10_13203 = Value(array());
(void)({ PX_13199; undefined; });
Value box10_13204 = f850(K_13190, i_13191, ink_13202, undefined);
Value look7_13205 = ({ const Value t13606 = get(get(world_13195, NM(78), SITE(8833)), NM(540), SITE(8834)); truthy(t13606) ? t13606 : Value(object()); }); Value own9_13206 = ({ const Value t13611 = ({ const Value t13610 = ({ Value t13608 = G.LOOK3_1250; element(t13608, ({ const Value t13607[] = {get(get(world_13195, NM(78), SITE(8835)), NM(49), SITE(8836)), i_13191}; call(G.kindOf_603, undefined, t13607, uint32_t(2)); })); }); truthy(t13610) ? t13610 : ({ Value t13609 = G.LOOK3_1250; element(t13609, get(i_13191, NM(116), SITE(8837))); }); }); truthy(t13611) ? t13611 : get(G.LOOK3_1250, NM(540), SITE(8838)); }); Value P15_13207 = Value(function(w867, "P15", 1, {mixc17_13197, L3_13198}, 2)); Value T5_13208 = made(SHAPE(112), {P15_13207, ink_13202, Value(function(w868, "glow", 0, {css12_13196, L3_13198}, 2)), get(L3_13198, NM(218), SITE(8839)), Value(function(w869, "r", 1, {i_13191}, 2)), ({ const Value t13612[] = {get(K_13190, NM(144), SITE(8840)), i_13191, ({ const Value t13613 = get(look7_13205, NM(906), SITE(8841)); truthy(t13613) ? t13613 : G.ACCENT_1237; })}; call(G.accentOf_613, undefined, t13612, uint32_t(3)); })});
(void)({ const Value t13614 = live3_13193; set(T5_13208, NM(818), t13614, SITE(8842)); t13614; });
(void)({ const Value t13615 = Value(function(w870, "", 1, {world_13195, i_13191, K_13190, T5_13208, live3_13193, box10_13204}, 2)); set(T5_13208, NM(435), t13615, SITE(8843)); t13615; });
{
Value B13_13215 = ({ const Value t13616[] = {get(G.AT_1232, NM(377), SITE(8844))}; call(box10_13204, undefined, t13616, uint32_t(1)); });
if (truthy(({ const Value t13617 = B13_13215; ({ Arr* t13618 = array(1); spread(t13618, (equal(({ const Value t13619[] = {get(get(world_13195, NM(78), SITE(8845)), NM(49), SITE(8846)), i_13191}; call(G.kindOf_603, undefined, t13619, uint32_t(2)); }), TX(137)) ? listed({Value((-47.0)), Value(47.0)}) : listed({Value((-22.0)), Value(24.0)}))); const Value t13618r = invoke(t13617, NM(905), SITE(8847), t13618->a, uint32_t(t13618->n)); keep(t13618); t13618r; }); }))) {
(void)({ const Value t13620 = out10_13203; ({ const Value t13621[] = {listed({get(G.AT_1232, NM(377), SITE(8848)), Value(function(w871, "", 0, {world_13195, i_13191, look7_13205, own9_13206, K_13190, B13_13215, T5_13208}, 2))})}; invoke(t13620, NM(2), SITE(8849), t13621, uint32_t(1)); }); });
}
}
{
Value B13_13216 = ({ const Value t13622[] = {get(G.AT_1232, NM(907), SITE(8850))}; call(box10_13204, undefined, t13622, uint32_t(1)); });
if (truthy(({ const Value t13623 = B13_13216; ({ const Value t13624[] = {Value((-19.0)), Value(19.0)}; invoke(t13623, NM(905), SITE(8851), t13624, uint32_t(2)); }); }))) {
(void)({ const Value t13625 = out10_13203; ({ const Value t13626[] = {listed({get(G.AT_1232, NM(907), SITE(8852)), Value(function(w872, "", 0, {K_13190, i_13191, B13_13216, T5_13208, look7_13205, me_13192}, 2))})}; invoke(t13625, NM(2), SITE(8853), t13626, uint32_t(1)); }); });
}
}
{
double z_13217 = 26.3; Value B13_13218 = ({ const Value t13627[] = {Value(z_13217)}; call(box10_13204, undefined, t13627, uint32_t(1)); }); double x_13219 = (-58.0);
if (truthy(({ const Value t13628 = B13_13218; ({ const Value t13629[] = {Value((x_13219 - 3.0)), Value((x_13219 + 3.0))}; invoke(t13628, NM(905), SITE(8854), t13629, uint32_t(2)); }); }))) {
(void)({ const Value t13630 = out10_13203; ({ const Value t13631[] = {listed({Value(z_13217), Value(function(w873, "", 0, {look7_13205, K_13190, i_13191, B13_13218, T5_13208, Value(x_13219)}, 2))})}; invoke(t13630, NM(2), SITE(8855), t13631, uint32_t(1)); }); });
}
}
{
Value B13_13220 = ({ const Value t13632[] = {get(G.AT_1232, NM(264), SITE(8856))}; call(box10_13204, undefined, t13632, uint32_t(1)); });
if (truthy(({ const Value t13633 = B13_13220; ({ const Value t13634[] = {Value((-20.0)), Value(20.0)}; invoke(t13633, NM(905), SITE(8857), t13634, uint32_t(2)); }); }))) {
(void)({ const Value t13635 = out10_13203; ({ const Value t13636[] = {listed({get(G.AT_1232, NM(264), SITE(8858)), Value(function(w874, "", 0, {world_13195, i_13191, K_13190, T5_13208, box10_13204, look7_13205, own9_13206, B13_13220}, 2))})}; invoke(t13635, NM(2), SITE(8859), t13636, uint32_t(1)); }); });
}
}
return out10_13203;
}
// stop 33934
Value w1043(const Call& c) { (void)c;   const Value S37_13787 = c.fn->held_()[0];   
return Value(less(get(S37_13787, NM(147), SITE(10352)), Value(200.0), 1));
}
// function 35127
static Sleeper g1221(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14178 = c[0]; 
Value v_14179 = (co_await Each{({ const Value t18641 = S37_14178; ({ const Value t18642[] = {made(SHAPE(255), {TX(1163)})}; invoke(t18641, NM(957), SITE(12122), t18642, uint32_t(1)); }); })});
if (!truthy(v_14179)) {
co_return undefined;
}
Value a2_14180 = ({ const Value t18643 = v_14179; ({ const Value t18644[] = {({ const Value t18645 = S37_14178; ({ const Value t18646[] = {TX(762), TX(715), TX(1192)}; invoke(t18645, NM(946), SITE(12123), t18646, uint32_t(3)); }); })}; invoke(t18643, NM(951), SITE(12124), t18644, uint32_t(1)); }); });
(void)({ const double t18647 = 0.0; set(a2_14180, NM(692), Value(t18647), SITE(12125)); t18647; });
(void)(co_await Each{({ const Value t18648 = a2_14180; ({ const Value t18649[] = {add(get(v_14179, NM(562), SITE(12126)), Value(0.5)), get(v_14179, NM(109), SITE(12127))}; invoke(t18648, NM(945), SITE(12128), t18649, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18650 = a2_14180; ({ const Value t18651[] = {TX(696), Value(13.0), made(SHAPE(235), {TX(1137), Value((-1.0))})}; invoke(t18650, NM(949), SITE(12129), t18651, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18652 = a2_14180; ({ const Value t18653[] = {TX(64), Value(1.6), made(SHAPE(209), {Value(1.0)})}; invoke(t18652, NM(949), SITE(12130), t18653, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18654 = a2_14180; ({ const Value t18655[] = {TX(64), Value(1.4), made(SHAPE(209), {Value((-1.0))})}; invoke(t18654, NM(949), SITE(12131), t18655, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18656 = v_14179; ({ const Value t18657[] = {a2_14180}; invoke(t18656, NM(958), SITE(12132), t18657, uint32_t(1)); }); })});
(void)({ const Value t18658 = v_14179; invoke(t18658, NM(959), SITE(12133), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18659 = S37_14178; ({ const Value t18660[] = {Value(1.0)}; invoke(t18659, NM(881), SITE(12134), t18660, uint32_t(1)); }); })});
(void)({ const Value t18661 = v_14179; invoke(t18661, NM(982), SITE(12135), nullptr, uint32_t(0)); });
Value b_14181 = ({ const Value t18662 = S37_14178; ({ const Value t18663[] = {TX(964), TX(730)}; invoke(t18662, NM(947), SITE(12136), t18663, uint32_t(2)); }); });
(void)({ const Value t18664 = S37_14178; ({ const Value t18665[] = {TX(1108), Value((-8.0)), b_14181}; invoke(t18664, NM(930), SITE(12137), t18665, uint32_t(3)); }); });
(void)({ const Value t18666 = TX(667); set(b_14181, NM(57), t18666, SITE(12138)); t18666; });
(void)(co_await Each{({ const Value t18667 = b_14181; ({ const Value t18668[] = {add(({ const Value t18669[] = {S37_14178}; call(G.door_1291, undefined, t18669, uint32_t(1)); }), Value(6.0)), get(G.Z_1307, NM(983), SITE(12139)), made(SHAPE(218), {Value(true)})}; invoke(t18667, NM(945), SITE(12140), t18668, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18670 = b_14181; ({ const Value t18671[] = {TX(980), Value(3.4)}; invoke(t18670, NM(949), SITE(12141), t18671, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18672 = b_14181; ({ const Value t18673[] = {TX(1096), Value(3.0)}; invoke(t18672, NM(949), SITE(12142), t18673, uint32_t(2)); }); })});
if (truthy(({ const Value t18674 = S37_14178; ({ const Value t18675[] = {Value(0.5)}; invoke(t18674, NM(236), SITE(12143), t18675, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t18676 = b_14181; ({ const Value t18677[] = {TX(977), Value(4.0), made(SHAPE(118), {TX(736)})}; invoke(t18676, NM(949), SITE(12144), t18677, uint32_t(3)); }); })});
Value c2_14182 = (co_await Each{({ const Value t18678[] = {S37_14178, Value((num(({ const Value t18679[] = {S37_14178}; call(G.door_1291, undefined, t18679, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_6419, undefined, t18678, uint32_t(3)); })});
if (truthy(c2_14182)) {
{
(void)({ const double t18680 = (-1.0); set(b_14181, NM(139), Value(t18680), SITE(12145)); t18680; });
(void)(co_await Each{({ const Value t18681 = b_14181; ({ const Value t18682[] = {TX(511), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t18681, NM(949), SITE(12146), t18682, uint32_t(3)); }); })});
(void)({ const Value t18683 = S37_14178; ({ const Value t18684[] = {TX(782), Value((-10.0)), c2_14182}; invoke(t18683, NM(930), SITE(12147), t18684, uint32_t(3)); }); });
(void)({ const Value t18685 = c2_14182; invoke(t18685, NM(982), SITE(12148), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18686 = b_14181; ({ const Value t18687[] = {TX(861), Value(2.0)}; invoke(t18686, NM(949), SITE(12149), t18687, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t18688 = b_14181; invoke(t18688, NM(465), SITE(12150), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1221(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1221(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35625
static Sleeper g1272(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_14284 = c.fn->held_()[0]; const Value S37_14283 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19692 = b_14284; ({ const Value t19693[] = {add(element(get(S37_14283, NM(337), SITE(12871)), 1.0), Value(4.0)), get(S37_14283, NM(133), SITE(12872)), made(SHAPE(207), {Value(1.1)})}; invoke(t19692, NM(945), SITE(12873), t19693, uint32_t(3)); }); })});
(void)({ const bool t19694 = true; set(b_14284, NM(955), Value(t19694), SITE(12874)); t19694; });
co_return undefined;
}
Value w1272(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1272(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35902
static Sleeper g1301(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14371 = c[0]; 
Value a2_14372 = ({ const Value t20161 = S37_14371; ({ const Value t20162[] = {({ const Value t20163 = S37_14371; ({ const Value t20164[] = {TX(732), TX(715), TX(943)}; invoke(t20163, NM(946), SITE(13138), t20164, uint32_t(3)); }); }), ({ const Value t20165 = S37_14371; ({ const Value t20166[] = {TX(12), TX(9)}; invoke(t20165, NM(946), SITE(13139), t20166, uint32_t(2)); }); })}; invoke(t20161, NM(947), SITE(13140), t20162, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20167 = a2_14372; ({ const Value t20168[] = {add(get(G.WC_1262, NM(121), SITE(13141)), Value(0.85)), get(G.Z_1307, NM(356), SITE(13142))}; invoke(t20167, NM(945), SITE(13143), t20168, uint32_t(2)); }); })});
(void)({ const double t20169 = (-1.0); set(a2_14372, NM(139), Value(t20169), SITE(13144)); t20169; });
(void)(co_await Each{({ const Value t20170 = a2_14372; ({ const Value t20171[] = {TX(202), Value(2.0)}; invoke(t20170, NM(949), SITE(13145), t20171, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20172 = a2_14372; ({ const Value t20173[] = {TX(718), ({ const Value t20174 = S37_14371; ({ const Value t20175[] = {Value(7.0), Value(12.0)}; invoke(t20174, NM(140), SITE(13146), t20175, uint32_t(2)); }); }), made(SHAPE(118), {TX(809)})}; invoke(t20172, NM(949), SITE(13147), t20173, uint32_t(3)); }); })});
(void)({ const Value t20176 = S37_14371; ({ const Value t20177[] = {TX(1039), Value((-26.0)), a2_14372}; invoke(t20176, NM(930), SITE(13148), t20177, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20178 = a2_14372; ({ const Value t20179[] = {TX(833), Value(1.8)}; invoke(t20178, NM(949), SITE(13149), t20179, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20180 = a2_14372; ({ const Value t20181[] = {TX(735), Value(1.6), made(SHAPE(118), {TX(826)})}; invoke(t20180, NM(949), SITE(13150), t20181, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20182 = a2_14372; invoke(t20182, NM(951), SITE(13151), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1301(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1301(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36203
static Sleeper g1345(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14481 = c.fn->held_()[0]; const Value o_14485 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20877 = S37_14481; ({ const Value t20878[] = {Value(9.0)}; invoke(t20877, NM(881), SITE(13600), t20878, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20879 = o_14485; ({ const Value t20880[] = {Value((num(get(S37_14481, NM(7), SITE(13601))) - 1.2)), get(S37_14481, NM(133), SITE(13602))}; invoke(t20879, NM(945), SITE(13603), t20880, uint32_t(2)); }); })});
(void)({ const double t20881 = 1.0; set(o_14485, NM(139), Value(t20881), SITE(13604)); t20881; });
(void)(co_await Each{({ const Value t20882 = o_14485; ({ const Value t20883[] = {TX(807), Value(5.0)}; invoke(t20882, NM(949), SITE(13605), t20883, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20884 = o_14485; ({ const Value t20885[] = {TX(861), Value(2.0)}; invoke(t20884, NM(949), SITE(13606), t20885, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20886 = o_14485; ({ const Value t20887[] = {Value((-1.0))}; invoke(t20886, NM(951), SITE(13607), t20887, uint32_t(1)); }); })});
co_return undefined;
}
Value w1345(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1345(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36339
static Sleeper g1357(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14522 = c[0]; 
Value T5_14523 = ({ const Value t21144 = get(S37_14522, NM(896), SITE(13788)); ({ const Value t21145[] = {S37_14522, get(S37_14522, NM(7), SITE(13789))}; invoke(t21144, NM(986), SITE(13790), t21145, uint32_t(2)); }); });
if (!truthy(T5_14523)) {
co_return undefined;
}
double z_14524 = (G.TZ_1261 - 0.05); Value o_14525 = ({ const Value t21146 = S37_14522; ({ const Value t21147[] = {({ const Value t21148 = S37_14522; ({ const Value t21149[] = {TX(39), TX(715), TX(765)}; invoke(t21148, NM(946), SITE(13791), t21149, uint32_t(3)); }); }), TX(12)}; invoke(t21146, NM(947), SITE(13792), t21147, uint32_t(2)); }); }); Value g_14526 = ({ const Value t21150 = S37_14522; ({ const Value t21151[] = {TX(739), null, made(SHAPE(232), {add(get(o_14525, NM(7), SITE(13793)), Value(2.4)), Value(z_14524), Value(1.0)})}; invoke(t21150, NM(948), SITE(13794), t21151, uint32_t(3)); }); });
(void)({ const Value t21152 = S37_14522; ({ const Value t21153[] = {TX(739), Value((-18.0)), g_14526}; invoke(t21152, NM(930), SITE(13795), t21153, uint32_t(3)); }); });
(void)({ const Value t21154 = S37_14522; ({ const Value t21155[] = {({ const Value t21156 = o_14525; ({ const Value t21157[] = {Value((num(get(T5_14523, NM(7), SITE(13796))) - 3.4)), Value(z_14524), made(SHAPE(207), {Value(0.75)})}; invoke(t21156, NM(945), SITE(13797), t21157, uint32_t(3)); }); })}; invoke(t21154, NM(332), SITE(13798), t21155, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21158 = g_14526; ({ const Value t21159[] = {Value((num(get(T5_14523, NM(7), SITE(13799))) - 1.75)), Value(z_14524), made(SHAPE(207), {Value(0.95)})}; invoke(t21158, NM(945), SITE(13800), t21159, uint32_t(3)); }); })});
(void)({ const double t21160 = 1.0; set(g_14526, NM(116), Value(t21160), SITE(13801)); t21160; });
(void)(co_await Each{({ const Value t21161 = S37_14522; ({ const Value t21162[] = {Value(1.6)}; invoke(t21161, NM(881), SITE(13802), t21162, uint32_t(1)); }); })});
(void)({ const Value t21163 = ({ 0.0; undefined; }); set(g_14526, NM(116), t21163, SITE(13803)); t21163; });
(void)(co_await Each{({ const Value t21164[] = {S37_14522, g_14526, Value((num(get(T5_14523, NM(7), SITE(13804))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_6417, undefined, t21164, uint32_t(5)); })});
(void)(co_await Each{({ const Value t21165 = S37_14522; ({ const Value t21166[] = {Value(1.2)}; invoke(t21165, NM(881), SITE(13805), t21166, uint32_t(1)); }); })});
(void)({ const double t21167 = 1.0; set(g_14526, NM(116), Value(t21167), SITE(13806)); t21167; });
(void)({ const Value t21168 = S37_14522; ({ const Value t21169[] = {TX(739), Value((-14.0)), g_14526}; invoke(t21168, NM(930), SITE(13807), t21169, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21170 = S37_14522; ({ const Value t21171[] = {({ const Value t21172 = S37_14522; ({ const Value t21173[] = {Value(2.5), Value(4.0)}; invoke(t21172, NM(140), SITE(13808), t21173, uint32_t(2)); }); })}; invoke(t21170, NM(881), SITE(13809), t21171, uint32_t(1)); }); })});
(void)({ const Value t21174 = ({ 0.0; undefined; }); set(g_14526, NM(116), t21174, SITE(13810)); t21174; });
Value b_14527 = ({ const Value t21175 = S37_14522; ({ const Value t21176[] = {TX(727), TX(9)}; invoke(t21175, NM(947), SITE(13811), t21176, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21177 = b_14527; ({ const Value t21178[] = {add(get(T5_14523, NM(7), SITE(13812)), Value(2.7)), Value(z_14524)}; invoke(t21177, NM(945), SITE(13813), t21178, uint32_t(2)); }); })});
(void)({ const double t21179 = (-1.0); set(b_14527, NM(139), Value(t21179), SITE(13814)); t21179; });
(void)(co_await Each{({ const Value t21180 = S37_14522; ({ const Value t21181[] = {({ const Value t21182 = b_14527; ({ const Value t21183[] = {TX(661), ({ const Value t21184 = S37_14522; ({ const Value t21185[] = {Value(4.0), Value(7.0)}; invoke(t21184, NM(140), SITE(13815), t21185, uint32_t(2)); }); }), made(SHAPE(118), {TX(63)})}; invoke(t21182, NM(949), SITE(13816), t21183, uint32_t(3)); }); }), ({ const Value t21186 = Value(function(w1358, "", 0, {S37_14522, g_14526}, 0)); call(t21186, undefined, nullptr, uint32_t(0)); })}; invoke(t21180, NM(285), SITE(13817), t21181, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21187 = o_14525; ({ const Value t21188[] = {TX(780), Value(1.6), made(SHAPE(209), {Value(1.0)})}; invoke(t21187, NM(949), SITE(13818), t21188, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21189 = S37_14522; ({ const Value t21190[] = {({ const Value t21191 = S37_14522; ({ const Value t21192[] = {Value(2.0), Value(5.0)}; invoke(t21191, NM(140), SITE(13819), t21192, uint32_t(2)); }); })}; invoke(t21189, NM(881), SITE(13820), t21190, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21193 = o_14525; ({ const Value t21194[] = {TX(1015), Value(1.6), made(SHAPE(209), {Value(1.0)})}; invoke(t21193, NM(949), SITE(13821), t21194, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21195 = o_14525; ({ const Value t21196[] = {TX(837), Value(1.5)}; invoke(t21195, NM(949), SITE(13822), t21196, uint32_t(2)); }); })});
(void)({ const double t21197 = (-1.0); set(g_14526, NM(139), Value(t21197), SITE(13823)); t21197; });
(void)(co_await Each{({ const Value t21198 = S37_14522; ({ const Value t21199[] = {Value(0.6)}; invoke(t21198, NM(881), SITE(13824), t21199, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21200[] = {S37_14522, g_14526, Value((num(get(T5_14523, NM(7), SITE(13825))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_6417, undefined, t21200, uint32_t(5)); })});
(void)(co_await Each{({ const Value t21201 = S37_14522; ({ const Value t21202[] = {Value(0.5)}; invoke(t21201, NM(881), SITE(13826), t21202, uint32_t(1)); }); })});
(void)({ const Value t21203 = S37_14522; ({ const Value t21204[] = {({ const Value t21205 = b_14527; ({ const Value t21206[] = {Value(1.0)}; invoke(t21205, NM(951), SITE(13827), t21206, uint32_t(1)); }); })}; invoke(t21203, NM(332), SITE(13828), t21204, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21207 = S37_14522; ({ const Value t21208[] = {({ const Value t21209 = o_14525; ({ const Value t21210[] = {Value((-1.0)), made(SHAPE(207), {Value(0.9)})}; invoke(t21209, NM(951), SITE(13829), t21210, uint32_t(2)); }); }), ({ const Value t21211 = Value(function(w1359, "", 0, {S37_14522, g_14526}, 0)); call(t21211, undefined, nullptr, uint32_t(0)); })}; invoke(t21207, NM(285), SITE(13830), t21208, uint32_t(2)); }); })});
co_return undefined;
}
Value w1357(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1357(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36756
Value w1408(const Call& c) { (void)c;   const Value p_14680 = c.fn->held_()[0];  Value a2_14681 = c[0]; Value i_14682 = c[1]; 
return ({ const Value t22127 = a2_14681; ({ const Value t22128[] = {p_14680, Value((3.6 + (num(i_14682) * 0.15))), made(SHAPE(209), {Value(1.0)})}; invoke(t22127, NM(949), SITE(14392), t22128, uint32_t(3)); }); });
}
// bodies2 38752
Value f1519(Value L3_15045) { 
if (truthy(({ const bool t23985 = ({ Value t23984 = get(L3_15045, NM(1003), SITE(15627)); equal(t23984, get(L3_15045, NM(147), SITE(15628))); }); !t23985 ? Value(t23985) : get(L3_15045, NM(1004), SITE(15629)); }))) {
return get(L3_15045, NM(1004), SITE(15630));
}
(void)({ const Value t23986 = get(L3_15045, NM(147), SITE(15631)); set(L3_15045, NM(1003), t23986, SITE(15632)); t23986; });
Value l_15046 = Value(array());
for (Walk t23987(({ const Value t23988 = L3_15045; invoke(t23988, NM(285), SITE(15633), nullptr, uint32_t(0)); })); t23987.next();) { Value a2_15047 = t23987.now();
{
if (truthy(({ const Value t23992 = ({ const Value t23991 = ({ const Value t23990 = ({ const Value t23989 = get(a2_15047, NM(955), SITE(15634)); truthy(t23989) ? t23989 : get(a2_15047, NM(979), SITE(15635)); }); truthy(t23990) ? t23990 : get(a2_15047, NM(447), SITE(15636)); }); truthy(t23991) ? t23991 : Value(less(get(a2_15047, NM(665), SITE(15637)), Value(0.3), 1)); }); truthy(t23992) ? t23992 : get(a2_15047, NM(1005), SITE(15638)); }))) {
continue;
}
Value f3_15048 = f1507(a2_15047);
if (truthy(f3_15048)) {
(void)({ const Value t23993 = l_15046; ({ const Value t23994[] = {made(SHAPE(302), {a2_15047, element(f3_15048, 0.0), element(f3_15048, 1.0)})}; invoke(t23993, NM(2), SITE(15639), t23994, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t23998 = get(L3_15045, NM(872), SITE(15640)); !truthy(t23998) ? t23998 : Value(equal(({ Value t23996; t23996 = ({ const Value t23997 = get(L3_15045, NM(956), SITE(15641)); if (t23997.none()) goto L23995; get(t23997, NM(56), SITE(15642)); }); L23995: t23996; }), TX(40))); }))) {
(void)({ const Value t23999 = l_15046; ({ const Value t24000[] = {made(SHAPE(302), {made(SHAPE(303), {Value((({ Value t24001 = get(get(L3_15045, NM(872), SITE(15643)), NM(7), SITE(15644)); (num(t24001) - (num(get(get(L3_15045, NM(872), SITE(15645)), NM(58), SITE(15646))) * 0.3)); }) + 0.55)), Value(17.35), null}), Value(0.24), Value(0.18)})}; invoke(t23999, NM(2), SITE(15647), t24000, uint32_t(1)); }); });
}
return ({ const Value t24002 = l_15046; set(L3_15045, NM(1004), t24002, SITE(15648)); t24002; });
}
// function 39961
Value w1533(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_15150 = c.fn->held_()[0];  Value x2_15157 = c[0]; 
return ({ const Value t24285[] = {Value((1.5 - (num(({ const Value t24286[] = {Value((num(get(a2_15150, NM(7), SITE(15892))) - num(x2_15157)))}; call(G.abs7_1346, undefined, t24286, uint32_t(1)); })) / 6.0)))}; call(G.clamp6_1350, undefined, t24285, uint32_t(1)); });
}
// stone2 41991
Value f1570(Value K_15440, Value x_15441, double y_15442, double m3_15443, Value n3_15444, Value a2_15445, Value txt_15446) { 
const Value t25062 = K_15440; needObject(t25062); Value c2_15447 = get(t25062, NM(154), SITE(16670)); Value css12_15448 = get(t25062, NM(248), SITE(16671)); Value mixc17_15449 = get(t25062, NM(249), SITE(16672)); Value L3_15450 = get(t25062, NM(186), SITE(16673)); double k_15451 = (m3_15443 * 1.5); double w_15452 = (0.44 * k_15451); double b_15453 = (0.5 * k_15451); double R4_15454 = (w_15452 / 2.0); Value pale2_15455 = ({ const Value t25063[] = {({ const Value t25064[] = {get(L3_15450, NM(78), SITE(16674)), listed({Value(236.0), Value(236.0), Value(230.0)}), Value((0.2 + (0.8 * num(a2_15445))))}; call(mixc17_15449, undefined, t25064, uint32_t(3)); })}; call(css12_15448, undefined, t25063, uint32_t(1)); }); Value red_15456 = ({ const Value t25065[] = {({ const Value t25066[] = {get(L3_15450, NM(78), SITE(16675)), listed({Value(196.0), Value(44.0), Value(36.0)}), Value((0.2 + (0.8 * num(a2_15445))))}; call(mixc17_15449, undefined, t25066, uint32_t(3)); })}; call(css12_15448, undefined, t25065, uint32_t(1)); }); Value rim4_15457 = ({ const Value t25067[] = {({ const Value t25068[] = {get(L3_15450, NM(78), SITE(16676)), listed({Value(70.0), Value(72.0), Value(70.0)}), Value(0.6)}; call(mixc17_15449, undefined, t25068, uint32_t(3)); }), Value(0.8)}; call(css12_15448, undefined, t25067, uint32_t(2)); });
(void)({ const Value t25069 = pale2_15455; set(c2_15447, NM(25), t25069, SITE(16677)); t25069; });
(void)({ const Value t25070 = c2_15447; ({ const Value t25071[] = {Value((num(x_15441) - R4_15454)), Value((y_15442 - b_15453)), Value(w_15452), Value((b_15453 + 1.0))}; invoke(t25070, NM(44), SITE(16678), t25071, uint32_t(4)); }); });
(void)({ const Value t25072 = red_15456; set(c2_15447, NM(25), t25072, SITE(16679)); t25072; });
(void)({ const Value t25073 = c2_15447; invoke(t25073, NM(174), SITE(16680), nullptr, uint32_t(0)); });
(void)({ const Value t25074 = c2_15447; ({ const Value t25075[] = {x_15441, Value((y_15442 - b_15453)), Value(R4_15454), Value(M_PI), Value(0.0)}; invoke(t25074, NM(190), SITE(16681), t25075, uint32_t(5)); }); });
(void)({ const Value t25076 = c2_15447; invoke(t25076, NM(179), SITE(16682), nullptr, uint32_t(0)); });
(void)({ const Value t25077 = c2_15447; invoke(t25077, NM(176), SITE(16683), nullptr, uint32_t(0)); });
(void)({ const Value t25078 = rim4_15457; set(c2_15447, NM(173), t25078, SITE(16684)); t25078; });
(void)({ const double t25079 = 0.8; set(c2_15447, NM(177), Value(t25079), SITE(16685)); t25079; });
(void)({ const Value t25080 = c2_15447; invoke(t25080, NM(174), SITE(16686), nullptr, uint32_t(0)); });
(void)({ const Value t25081 = c2_15447; ({ const Value t25082[] = {Value((num(x_15441) - R4_15454)), Value(y_15442)}; invoke(t25081, NM(181), SITE(16687), t25082, uint32_t(2)); }); });
(void)({ const Value t25083 = c2_15447; ({ const Value t25084[] = {Value((num(x_15441) - R4_15454)), Value((y_15442 - b_15453))}; invoke(t25083, NM(180), SITE(16688), t25084, uint32_t(2)); }); });
(void)({ const Value t25085 = c2_15447; ({ const Value t25086[] = {x_15441, Value((y_15442 - b_15453)), Value(R4_15454), Value(M_PI), Value(0.0)}; invoke(t25085, NM(190), SITE(16689), t25086, uint32_t(5)); }); });
(void)({ const Value t25087 = c2_15447; ({ const Value t25088[] = {add(x_15441, Value(R4_15454)), Value(y_15442)}; invoke(t25087, NM(180), SITE(16690), t25088, uint32_t(2)); }); });
(void)({ const Value t25089 = c2_15447; invoke(t25089, NM(178), SITE(16691), nullptr, uint32_t(0)); });
(void)({ const Value t25090[] = {n3_15444, x_15441, Value((y_15442 - (b_15453 * 0.36))), ({ const Value t25091[] = {listed({Value(20.0), Value(22.0), Value(24.0)}), Value((0.4 + (0.6 * num(a2_15445))))}; call(css12_15448, undefined, t25091, uint32_t(2)); }), Value(Jmin((w_15452 / (0.58 * num(lengthOf(Value(toStr(n3_15444)), SITE(16692))))), (b_15453 * 0.62))), Value(700.0)}; call(txt_15446, undefined, t25090, uint32_t(6)); });
(void)({ const Value t25092[] = {TX(356), x_15441, Value(((y_15442 - b_15453) - (R4_15454 * 0.18))), ({ const Value t25093[] = {listed({Value(246.0), Value(246.0), Value(242.0)}), Value((0.4 + (0.6 * num(a2_15445))))}; call(css12_15448, undefined, t25093, uint32_t(2)); }), Value((R4_15454 * 0.8)), Value(700.0)}; call(txt_15446, undefined, t25092, uint32_t(6)); });
return undefined;
}
// plate2 43794
Value f1616(Value c2_15922, Value q2_15923, Value A3_15924, Value tone3_15925) { 
const Value t25971 = listOf(get(q2_15923, NM(8), SITE(17147))); Value y02_15926 = element(t25971, 0.0); Value y12_15927 = element(t25971, 1.0); Value g_15928 = ({ const Value t25972 = c2_15922; ({ const Value t25973[] = {Value(0.0), y12_15927, Value(0.0), y02_15926}; invoke(t25972, NM(280), SITE(17148), t25973, uint32_t(4)); }); });
for (Walk t25974(listed({listed({Value(0.0), TX(1434)}), listed({Value(0.3), TX(1435)}), listed({Value(0.5), TX(1436)}), listed({Value(0.6), TX(1437)}), listed({Value(0.78), TX(1438)}), listed({Value(1.0), TX(1439)})})); t25974.next();) { const Value t25975 = listOf(t25974.now()); Value t_15929 = element(t25975, 0.0); Value n3_15930 = element(t25975, 1.0);
(void)({ const Value t25976 = g_15928; ({ const Value t25977[] = {t_15929, ({ const Value t25978[] = {n3_15930}; call(tone3_15925, undefined, t25978, uint32_t(1)); })}; invoke(t25976, NM(43), SITE(17149), t25977, uint32_t(2)); }); });
}
(void)({ const Value t25979 = A3_15924; set(c2_15922, NM(45), t25979, SITE(17150)); t25979; });
(void)({ const Value t25980 = g_15928; set(c2_15922, NM(25), t25980, SITE(17151)); t25980; });
(void)({ const Value t25981 = c2_15922; ({ const Value t25982[] = {get(q2_15923, NM(236), SITE(17152))}; invoke(t25981, NM(176), SITE(17153), t25982, uint32_t(1)); }); });
return undefined;
}
// function 46257
Value w1630(const Call& c) { (void)c;     Value q2_16046 = c[0]; 
return get(q2_16046, NM(154), SITE(17363));
}
// function 46324
Value w1634(const Call& c) { (void)c;     Value t_16090 = c[0]; 
return ({ const Value t26286 = t_16090; invoke(t26286, NM(1086), SITE(17388), nullptr, uint32_t(0)); });
}
// function 46863
Value w1692(const Call& c) { (void)c;     Value h4_16459 = c[0]; 
return ({ const Value t27094[] = {h4_16459, Value(16.0)}; call(global(NM(1135), SITE(17974)), undefined, t27094, uint32_t(2)); });
}
// wash4 46882
Value f1698(Value q2_16466, double al_16467, Value ctx_16370, Value topL_16401, Value footL_16402, Value P15_16387, Value o_16375, Value rgb10_16408, Value lum2_16391, Value base10_16398) { if (missing(al_16467)) al_16467 = 1.0; 
Value g_16468 = ({ const Value t27120 = ctx_16370; ({ const Value t27121[] = {Value(0.0), topL_16401, Value(0.0), footL_16402}; invoke(t27120, NM(280), SITE(17985), t27121, uint32_t(4)); }); }); double z_16469 = (truthy(get(P15_16387, NM(1136), SITE(17986))) ? 0.55 : 1.0);
for (Walk t27122(({ Arr* t27124 = array(8); spread(t27124, (truthy(get(o_16375, NM(1064), SITE(17987))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t27124->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t27124->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t27124->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t27124->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t27124->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t27124->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t27124->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t27124}; })); t27122.next();) { const Value t27123 = listOf(t27122.now()); Value t_16470 = element(t27123, 0.0); Value w_16471 = element(t27123, 1.0); Value v_16472 = element(t27123, 2.0);
(void)({ const Value t27125 = g_16468; ({ const Value t27126[] = {t_16470, (truthy(w_16471) ? glue({TX(89), rgb10_16408, TX(1), Value(({ double t27127 = (num(v_16472) * z_16469); (t27127 * (less(lum2_16391, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(21)}) : glue({TX(274), v_16472, TX(21)}))}; invoke(t27125, NM(43), SITE(17988), t27126, uint32_t(2)); }); });
}
(void)({ const double t27128 = (num(base10_16398) * al_16467); set(ctx_16370, NM(45), Value(t27128), SITE(17989)); t27128; });
(void)({ const Value t27129 = g_16468; set(ctx_16370, NM(25), t27129, SITE(17990)); t27129; });
(void)({ const Value t27130 = ctx_16370; ({ const Value t27131[] = {q2_16466}; invoke(t27130, NM(176), SITE(17991), t27131, uint32_t(1)); }); });
return undefined;
}
// function 47659
Value w1734(const Call& c) { (void)c;   const Value g_16688 = c.fn->held_()[0]; const Value S37_16687 = c.fn->held_()[1]; const Value tone3_16388 = c.fn->held_()[2];  Value h4_16689 = c[0]; Value n3_16690 = c[1]; 
return ({ const Value t28086 = g_16688; ({ const Value t28087[] = {Value((num(n3_16690) / (num(lengthOf(S37_16687, SITE(18734))) - 1.0))), ({ const Value t28088[] = {h4_16689}; call(tone3_16388, undefined, t28088, uint32_t(1)); })}; invoke(t28086, NM(43), SITE(18735), t28087, uint32_t(2)); }); });
}
// function 54431
Value w1847(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17971 = c.fn->held_()[0];  Value X_17998 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t30827[] = {sd_17971, Value(1011.0), Value((num(X_17998) / 5.0))}; call(G.noise_229, undefined, t30827, uint32_t(3)); })))));
}
// function 55042
Value w1897(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_18358 = c.fn->held_()[0]; const Value world_18343 = c.fn->held_()[1];  Value X_18374 = c[0]; 
return Value(({ Value t31330 = f1892(X_18374, world_18343); (num(t31330) - G.OURS_233); }));
}
// function 55138
Value w1907(const Call& c) { Globals& G = *now_; (void)c;   const double l_18442 = num(c.fn->held_()[0]);   
return Value((G.LANE_232 * l_18442));
}
// footOf2 58757
Value f2126(double n3_20386, double dx_20387, double X_20388, double a2_20389, double b_20390, Box* land2_19430, Box* f3_19433, Value rill_19493) { 
Value R4_20391 = element(get(land2_19430->v, NM(641), SITE(23122)), n3_20386);
double low9_20392 = 1000000000.0;
{ double i_20393 = std::floor(((X_20388 + a2_20389) / dx_20387)); double e_20394 = std::ceil(((X_20388 + b_20390) / dx_20387)); double q2_20395 = Jmax(1.0, std::floor(((e_20394 - i_20393) / 8.0)));
for (; ; (void)(i_20393 = Jmin(e_20394, (i_20393 + q2_20395)))) {
{
Value k2_20396 = ({ const Value t35907 = land2_19430->v; ({ const Value t35908[] = {Value(n3_20386), f3_19433->v, Value(i_20393)}; invoke(t35907, NM(1404), SITE(23123), t35908, uint32_t(3)); }); });
(void)(low9_20392 = ({ double t35911 = low9_20392; Jmin(t35911, num((truthy(element(get(R4_20391, NM(477), SITE(23126)), k2_20396)) ? Value(({ Value t35910 = element(get(R4_20391, NM(197), SITE(23124)), k2_20396); Jmax(num(t35910), num(add(({ const Value t35909 = rill_19493; truthy(t35909) ? t35909 : Value(0.0); }), Value(0.3)))); })) : element(get(R4_20391, NM(197), SITE(23125)), k2_20396)))); }));
if ((i_20393 >= e_20394)) {
return Value(low9_20392);
}
}
} }
return undefined;
}
// function 59658
Value w2180(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_20698 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W9_20848 = num(c.fn->held_()[2]); const double m3_20697 = num(c.fn->held_()[3]); Box* y_20699 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T6_20849 = num(c.fn->held_()[5]);  const Value t37304 = listOf(c[0]); Value a2_20851 = element(t37304, 0.0); Value b_20852 = element(t37304, 1.0); Value j_20853 = c[1]; 
return ({ const Value t37305 = c2_19412->v; const Value t37306 = element(t37305, (truthy(j_20853) ? TX(106) : TX(107))); ({ const Value t37307[] = {({ Value t37308 = X_20698->v; add(t37308, Value((((num(a2_20851) * W9_20848) * 0.5) * m3_20697))); }), Value(({ Value t37309 = y_20699->v; (num(t37309) - ((num(b_20852) * T6_20849) * m3_20697)); }))}; call(t37306, t37305, t37307, uint32_t(2)); }); });
}
// rested 59708
Value f2183(Value a2_20867, Value b_20868, Value side7_20869, Box* land2_19430, Box* L3_19469, Box* white2_19463, Box* here3_19440, Box* bare6_19460, Box* autumn2_19459, Box* sunEl_19452, Box* doy_19458) { 
Value out11_20870 = Value(array());
for (Walk t37359(({ const Value t37361 = get(land2_19430->v, NM(109), SITE(23971)); ({ const Value t37362[] = {a2_20867, b_20868, side7_20869}; invoke(t37361, NM(1456), SITE(23972), t37362, uint32_t(3)); }); })); t37359.next();) { const Value t37360 = t37359.now(); needObject(t37360); Value q2_20871 = get(t37360, NM(581), SITE(23970));
if (truthy(({ const Value t37366 = q2_20871; !truthy(t37366) ? t37366 : ({ const bool t37365 = !truthy(get(q2_20871, NM(934), SITE(23973))); t37365 ? Value(t37365) : ({ const Value t37363 = q2_20871; ({ const Value t37364[] = {made(SHAPE(416), {get(L3_19469->v, NM(218), SITE(23974)), white2_19463->v, here3_19440->v, Value((1.0 - num(bare6_19460->v))), autumn2_19459->v, sunEl_19452->v, doy_19458->v})}; invoke(t37363, NM(934), SITE(23975), t37364, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t37367 = out11_20870; ({ const Value t37368[] = {q2_20871}; invoke(t37367, NM(2), SITE(23976), t37368, uint32_t(1)); }); });
}
}
return out11_20870;
}
Value w2183(const Call& c) { (void)c; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f2183(c[0], c[1], c[2], land2_19430, L3_19469, white2_19463, here3_19440, bare6_19460, autumn2_19459, sunEl_19452, doy_19458)); }
// seaAt 57300
bool f2357(Value X_21922, Box* land2_19430, Value world_19414, Box* RG_19426) { 
if (f2356(X_21922, world_19414, RG_19426)) {
return true;
}
for (Walk t40042(({ const Value t40047 = ({ Value t40045; t40045 = ({ const Value t40046 = get(land2_19430->v, NM(1374), SITE(25557)); if (t40046.none()) goto L40044; get(t40046, NM(1329), SITE(25558)); }); L40044: t40045; }); truthy(t40047) ? t40047 : Value(array()); })); t40042.next();) { const Value t40043 = listOf(t40042.now()); Value a2_21923 = element(t40043, 0.0); Value b_21924 = element(t40043, 1.0);
if ((less(X_21922, a2_21923, 3) && less(X_21922, b_21924, 2))) {
return true;
}
}
return false;
}
Value w2357(const Call& c) { (void)c; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19414 = c.fn->held_()[1]; Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2357(c[0], land2_19430, world_19414, RG_19426)); }
// turn6 57338
Value f2359(Value az_21947, Value el2_21948, Box* view10_19450, Value st4_19415, Box* w_19417, Box* f3_19433, Value cx_21940, Box* yh_19445) { Globals& G = *now_; 
double d_21949 = (num(az_21947) - num(view10_19450->v));
(void)(d_21949 = ({ double t40056 = d_21949; (t40056 - ({ double t40055 = G.TAU34_1878; (t40055 * Jround(({ double t40054 = d_21949; (t40054 / G.TAU34_1878); }))); })); }));
return (truthy(get(st4_19415, NM(15), SITE(25565))) ? (({ double t40057 = std::fabs(d_21949); (t40057 > (((num(w_19417->v) / 2.0) / num(f3_19433->v)) + 0.6)); }) ? null : listed({add(cx_21940, Value((num(f3_19433->v) * d_21949))), Value((num(yh_19445->v) - (num(f3_19433->v) * std::tan(num(el2_21948))))), Value(d_21949)})) : ((std::fabs(d_21949) > 1.25) ? null : listed({add(cx_21940, Value((num(f3_19433->v) * std::tan(d_21949)))), Value((num(yh_19445->v) - ({ double t40058 = (num(f3_19433->v) * std::tan(num(el2_21948))); (t40058 / std::cos(d_21949)); }))), Value(d_21949)})));
}
Value w2359(const Call& c) { (void)c; Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st4_19415 = c.fn->held_()[1]; Box* w_19417 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_21940 = c.fn->held_()[4]; Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2359(c[0], c[1], view10_19450, st4_19415, w_19417, f3_19433, cx_21940, yh_19445)); }
// function 57766
Value w2374(const Call& c) { (void)c;   Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_19413 = c.fn->held_()[2]; Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_22023 = c[0]; Value i_22024 = c[1]; Value l_22025 = c[2]; 
return Value(((equal(({ const Value t40210 = l_22025; ({ const Value t40211[] = {b_22023}; invoke(t40210, NM(372), SITE(25679), t40211, uint32_t(1)); }); }), i_22024) && ({ Value t40214 = ({ Value t40212 = get(b_22023, NM(77), SITE(25680)); add(t40212, get(b_22023, NM(360), SITE(25681))); }); less(t40214, Value((num(s2_19435->v) - (({ double t40213 = ((num(carX_19443->v) - num(get(box10_19413, NM(7), SITE(25682)))) + 60.0); (t40213 * num(add(get(b_22023, NM(352), SITE(25683)), dz_19425->v))); }) / num(f3_19433->v)))), 1); })) && ({ double t40217 = ({ Value t40215 = get(b_22023, NM(77), SITE(25684)); (num(t40215) - num(get(b_22023, NM(360), SITE(25685)))); }); less(Value(t40217), add(s2_19435->v, Value((({ double t40216 = ((num(right_19447->v) - num(carX_19443->v)) + 60.0); (t40216 * num(add(get(b_22023, NM(352), SITE(25686)), dz_19425->v))); }) / num(f3_19433->v)))), 0); })));
}
// lit 63326
Value w2484(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22602 = c.fn->held_()[0];   
return ({ const Value t41112 = K_22602; ({ const Value t41113[] = {G.WARM4_422, Value(0.0)}; invoke(t41112, NM(248), SITE(26355), t41113, uint32_t(2)); }); });
}
// function 66682
Value w2579(const Call& c) { (void)c;     Value p_23294 = c[0]; Value q2_23295 = c[1]; 
return Value(({ Value t42508 = element(p_23294, 1.0); (num(t42508) - num(element(q2_23295, 1.0))); }));
}
// backs 75366
Value f2800(Value K_24816, Value zr_24817, Value i0_24818, Value N8_24819, Value dx_24820, Value houses2_24821) { Globals& G = *now_; 
Value at15_24822 = element(made(SHAPE(467), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_24817);
if (!truthy(at15_24822)) {
return undefined;
}
const Value t45778 = listOf(at15_24822); Value z_24823 = element(t45778, 0.0); Value G17_24824 = element(t45778, 1.0); Value n3_24825 = element(t45778, 2.0); const Value t45779 = K_24816; needObject(t45779); Value world_24826 = get(t45779, NM(144), SITE(29209)); double m3_24827 = ({ Value t45780 = get(K_24816, NM(196), SITE(29210)); (num(t45780) / num(add(z_24823, get(K_24816, NM(300), SITE(29211))))); }); Value xl_24828 = ({ const Value t45781 = K_24816; ({ const Value t45782[] = {get(K_24816, NM(77), SITE(29212)), z_24823}; invoke(t45781, NM(311), SITE(29213), t45782, uint32_t(2)); }); }); double a2_24829 = (std::floor((({ Value t45783 = get(K_24816, NM(77), SITE(29214)); (num(t45783) - ((num(xl_24828) - num(get(get(K_24816, NM(107), SITE(29215)), NM(7), SITE(29216)))) / m3_24827)); }) / num(G17_24824))) - 1.0); double b_24830 = (std::ceil((num(({ Value t45784 = get(K_24816, NM(77), SITE(29217)); add(t45784, Value(((num(get(K_24816, NM(315), SITE(29218))) - num(xl_24828)) / m3_24827))); })) / num(G17_24824))) + 1.0); Value mat5_24831 = Value(function(w2801, "mat5", 1, {K_24816, z_24823}, 2)); Value ink_24832 = ({ const Value t45785 = K_24816; ({ const Value t45786[] = {get(K_24816, NM(48), SITE(29219)), Value(0.55)}; invoke(t45785, NM(248), SITE(29220), t45786, uint32_t(2)); }); });
(void)({ const double t45787 = 0.8; set(get(K_24816, NM(154), SITE(29221)), NM(177), Value(t45787), SITE(29222)); t45787; });
(void)({ const Value t45788 = ink_24832; set(get(K_24816, NM(154), SITE(29223)), NM(173), t45788, SITE(29224)); t45788; });
{ Box* i_24834 = box(Value(a2_24829));
for (bool t45789 = false;; t45789 = true) { if (t45789) { i_24834 = box(i_24834->v); (i_24834->v = Value((num(i_24834->v) + 1.0)));
 } if (!less(i_24834->v, Value(b_24830), 2)) break;
{
Value r_24835 = Value(function(w2802, "r", 1, {world_24826, n3_24825, Value(reinterpret_cast<uint64_t>(i_24834), 0)}, 2)); double X_24836 = (num(({ Value t45790 = i_24834->v; add(t45790, Value((0.6 * num(f2802(Value(0.0), world_24826, n3_24825, i_24834))))); })) * num(G17_24824)); Value look7_24837 = ({ Value t45793 = get(K_24816, NM(389), SITE(29225)); element(t45793, get(({ const Value t45791 = world_24826; ({ const Value t45792[] = {Value(X_24836)}; invoke(t45791, NM(112), SITE(29226), t45792, uint32_t(1)); }); }), NM(114), SITE(29227))); });
if (((!truthy(get(look7_24837, NM(1575), SITE(29228))) || !truthy(({ const Value t45794 = listed({TX(2030), TX(2031), ({ 0.0; undefined; })}); ({ const Value t45795[] = {get(look7_24837, NM(116), SITE(29229))}; invoke(t45794, NM(292), SITE(29230), t45795, uint32_t(1)); }); }))) || ({ Value t45796 = f2802(Value(1.0), world_24826, n3_24825, i_24834); less(t45796, Value((truthy(get(look7_24837, NM(116), SITE(29231))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t45803 = (!truthy(({ const Value t45797 = get(K_24816, NM(212), SITE(29232)); ({ const Value t45798[] = {Value(function(w2803, "", 1, {Value(X_24836)}, 2))}; invoke(t45797, NM(55), SITE(29233), t45798, uint32_t(1)); }); })) || !truthy(({ const Value t45799 = K_24816; ({ const Value t45800[] = {Value(X_24836), Value(20.0)}; invoke(t45799, NM(320), SITE(29234), t45800, uint32_t(2)); }); }))); t45803 ? Value(t45803) : ({ const Value t45801 = get(K_24816, NM(212), SITE(29235)); ({ const Value t45802[] = {Value(function(w2804, "", 1, {z_24823, Value(X_24836)}, 2))}; invoke(t45801, NM(55), SITE(29236), t45802, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_24838 = ({ const Value t45804[] = {K_24816, ({ const Value t45805 = K_24816; ({ const Value t45806[] = {Value(X_24836), z_24823}; invoke(t45805, NM(311), SITE(29237), t45806, uint32_t(2)); }); }), add(({ const Value t45807 = K_24816; ({ const Value t45808[] = {({ const Value t45809 = get(K_24816, NM(78), SITE(29238)); ({ const Value t45810[] = {Value((X_24836 + 4.0)), z_24823}; invoke(t45809, NM(53), SITE(29239), t45810, uint32_t(2)); }); }), z_24823}; invoke(t45807, NM(312), SITE(29240), t45808, uint32_t(2)); }); }), Value(2.0)), Value(m3_24827), ink_24832}; call(G.pen4_2081, undefined, t45804, uint32_t(5)); });
(void)({ const Value t45811[] = {K_24816, P15_24838, mat5_24831, get(look7_24837, NM(116), SITE(29241)), add(Value((double(i32(num(i_24834->v)) & i32(1023.0)) * 3.0)), n3_24825), r_24835}; call(houses2_24821, undefined, t45811, uint32_t(6)); });
}
} }
return undefined;
}
// R4 79968
Value f2945(Value q2_26119, Value world_26108, Value K_26095) { 
return (equal(Value(kindOf(get(q2_26119, NM(1600), SITE(30839)))), TX(115)) ? ({ const Value t48612 = q2_26119; ({ const Value t48613[] = {Value(Jmod(num(({ Value t48614 = get(world_26108, NM(366), SITE(30834)); add(t48614, Value((num(get(get(K_26095, NM(146), SITE(30835)), NM(147), SITE(30836))) / 24.0))); })), 365.0))}; invoke(t48612, NM(1600), SITE(30837), t48613, uint32_t(1)); }); }) : ({ const Value t48615 = get(q2_26119, NM(1600), SITE(30838)); truthy(t48615) ? t48615 : Value(100000.0); }));
}
// street3 80302
Value f2974(Value K_26390, double G17_26391, Value draw4_26392, double free4_26393, Value rooms2_26394) { Globals& G = *now_; 
const Value t49176 = K_26390; needObject(t49176); Value world_26395 = get(t49176, NM(144), SITE(31090)); Value right_26396 = get(t49176, NM(315), SITE(31091)); Value box10_26397 = get(t49176, NM(107), SITE(31092)); Value PX_26398 = get(t49176, NM(311), SITE(31093)); Value PY_26399 = get(t49176, NM(312), SITE(31094)); Value f3_26400 = get(t49176, NM(196), SITE(31095)); Value dz_26401 = get(t49176, NM(300), SITE(31096)); Value s2_26402 = get(t49176, NM(77), SITE(31097)); Value around2_26403 = get(t49176, NM(212), SITE(31098)); Value clearOf_26404 = get(t49176, NM(320), SITE(31099)); Value c2_26405 = get(t49176, NM(154), SITE(31100)); double z_26406 = 60.0; double m3_26407 = (num(f3_26400) / num(add(Value(z_26406), dz_26401))); double a2_26408 = (std::floor(((num(s2_26402) - ((({ Value t49178 = ({ const Value t49177[] = {s2_26402, Value(z_26406)}; call(PX_26398, undefined, t49177, uint32_t(2)); }); (num(t49178) - num(get(box10_26397, NM(7), SITE(31101)))); }) + 60.0) / m3_26407)) / G17_26391)) - 1.0); double b_26409 = std::ceil((num(add(s2_26402, Value((((num(right_26396) - num(({ const Value t49179[] = {s2_26402, Value(z_26406)}; call(PX_26398, undefined, t49179, uint32_t(2)); }))) + 40.0) / m3_26407)))) / G17_26391)); Value mat5_26410 = ({ const Value t49180[] = {K_26390}; call(G.near6_2426, undefined, t49180, uint32_t(1)); }); Value ink_26411 = ({ const Value t49181 = K_26390; ({ const Value t49182[] = {get(K_26390, NM(48), SITE(31102)), Value(0.7)}; invoke(t49181, NM(248), SITE(31103), t49182, uint32_t(2)); }); });
(void)({ const double t49183 = 0.9; set(c2_26405, NM(177), Value(t49183), SITE(31104)); t49183; });
(void)({ const Value t49184 = ink_26411; set(c2_26405, NM(173), t49184, SITE(31105)); t49184; });
{ Box* i_26412 = box(Value(a2_26408));
for (bool t49185 = false;; t49185 = true) { if (t49185) { i_26412 = box(i_26412->v); (i_26412->v = Value((num(i_26412->v) + 1.0)));
 } if (!less(i_26412->v, Value(b_26409), 2)) break;
{
double X_26413 = (num(i_26412->v) * G17_26391); Value r_26414 = Value(function(w2975, "r", 1, {world_26395, Value(reinterpret_cast<uint64_t>(i_26412), 0)}, 2)); Value t_26415 = ({ const Value t49186[] = {K_26390, Value(X_26413), Value((X_26413 + G17_26391))}; call(G.homeAt_338, undefined, t49186, uint32_t(3)); });
if (truthy(({ const bool t49190 = ((!truthy(t_26415) || less(f2975(Value(0.0), world_26395, i_26412), Value(free4_26393), 1)) || !truthy(({ const Value t49187[] = {Value((X_26413 + (G17_26391 / 2.0))), Value(((G17_26391 / 2.0) + 18.0))}; call(clearOf_26404, undefined, t49187, uint32_t(2)); }))); t49190 ? Value(t49190) : ({ const Value t49188 = around2_26403; ({ const Value t49189[] = {Value(function(w2976, "", 1, {Value(X_26413), Value(G17_26391), rooms2_26394}, 2))}; invoke(t49188, NM(55), SITE(31106), t49189, uint32_t(1)); }); }); }))) {
continue;
}
Value x_26416 = ({ const Value t49191[] = {Value(X_26413), Value(z_26406)}; call(PX_26398, undefined, t49191, uint32_t(2)); }); Value y_26417 = add(({ const Value t49192[] = {({ const Value t49193 = world_26395; ({ const Value t49194[] = {Value((X_26413 + (G17_26391 / 2.0)))}; invoke(t49193, NM(40), SITE(31107), t49194, uint32_t(1)); }); }), Value(z_26406)}; call(PY_26399, undefined, t49192, uint32_t(2)); }), Value(2.0));
(void)({ const Value t49195[] = {K_26390, ({ Value t49196 = get(draw4_26392, NM(64), SITE(31108)); add(t49196, i_26412->v); }), x_26416, y_26417, Value(m3_26407), listed({Value((-6.0)), Value(130.0), Value((G17_26391 + 8.0)), Value(2.0)}), Value(function(w2977, "", 2, {ink_26411, draw4_26392, r_26414, Value(reinterpret_cast<uint64_t>(i_26412), 0), Value(G17_26391), Value(X_26413)}, 2)), Value(function(w2978, "", 1, {x_26416, y_26417, Value(m3_26407), ink_26411}, 2))}; call(G.kept4_1871, undefined, t49195, uint32_t(8)); });
}
} }
return undefined;
}
// bayblock 86745
Value f3068(Value K_27280, Value P15_27281, Value r_27282, Value mat5_27283, Value i_27284, Value W9_27285, Value X_27286) { Globals& G = *now_; 
const Value t50863 = K_27280; needObject(t50863); Value L3_27287 = get(t50863, NM(186), SITE(32116)); Value walls2_27288 = ({ const Value t50867 = ({ const Value t50864[] = {get(K_27280, NM(144), SITE(32117)), ({ const Value t50866 = ({ const Value t50865[] = {K_27280, X_27286}; call(G.townAt_397, undefined, t50865, uint32_t(2)); }); truthy(t50866) ? t50866 : made(SHAPE(478), {Value(0.0), Value(100000.0)}); }), W9_27285, Value(2.0), Value(5.0)}; call(G.once_396, undefined, t50864, uint32_t(5)); }); ({ const Value t50868[] = {i_27284}; invoke(t50867, NM(372), SITE(32118), t50868, uint32_t(1)); }); }); Value u_27289 = (less(walls2_27288, Value(0.0), 3) ? Value(0.8) : ({ const Value t50869[] = {Value(1.0)}; call(r_27282, undefined, t50869, uint32_t(1)); })); double w_27290 = (num(W9_27285) - 2.6); bool big3_27291 = less(get(P15_27281, NM(250), SITE(32119)), Value(3.0), 1);
if (less(u_27289, Value(0.34), 0)) {
{
double fl_27296 = (15.0 + double(i32((num(({ const Value t50870[] = {Value(2.0)}; call(r_27282, undefined, t50870, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_27297 = 10.0; double h4_27298 = (fl_27296 * 3.2); Value wall5_27299 = ({ const Value t50871[] = {({ Value t50874 = G.PASTEL_2666; element(t50874, ({ Value t50873 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t50873, double(i32((num(({ const Value t50872[] = {Value(3.0)}; call(r_27282, undefined, t50872, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_27283, undefined, t50871, uint32_t(1)); }); Value pale2_27300 = ({ const Value t50875[] = {G.CREAM5_2736}; call(mat5_27283, undefined, t50875, uint32_t(1)); }); double a2_27301 = 1.6; double ww_27302 = (w_27290 - 3.2); double n3_27303 = (3.0 + double(i32((num(({ const Value t50876[] = {Value(4.0)}; call(r_27282, undefined, t50876, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3069(y02_27297, listed({Value(220.0), Value(212.0), Value(196.0)}), P15_27281, w_27290, mat5_27283, K_27280, L3_27287, i_27284);
(void)({ const Value t50877 = P15_27281; ({ const Value t50878[] = {Value(a2_27301), Value(y02_27297), Value(ww_27302), Value(h4_27298), wall5_27299}; invoke(t50877, NM(107), SITE(32120), t50878, uint32_t(5)); }); });
(void)({ const Value t50879 = P15_27281; ({ const Value t50880[] = {listed({listed({Value((a2_27301 + (ww_27302 * 0.86))), Value(y02_27297)}), listed({Value((a2_27301 + (ww_27302 * 0.86))), Value((y02_27297 + h4_27298))}), listed({Value((a2_27301 + ww_27302)), Value((y02_27297 + h4_27298))}), listed({Value((a2_27301 + ww_27302)), Value(y02_27297)})}), ({ const Value t50881[] = {K_27280, Value(0.1)}; call(G.dark2_2739, undefined, t50881, uint32_t(2)); }), Value(false)}; invoke(t50879, NM(260), SITE(32121), t50880, uint32_t(3)); }); });
(void)({ const Value t50882[] = {K_27280, P15_27281, Value((a2_27301 + 0.5)), Value(y02_27297), Value((ww_27302 - 1.0)), Value(h4_27298), Value((n3_27303 * 2.0)), Value(fl_27296), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_27284)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_2746, undefined, t50882, uint32_t(12)); });
if ((big3_27291 || (h4_27298 > 0.0))) {
{
Value l_27304 = Value(array());
{ double e_27305 = 1.0;
for (; (e_27305 <= fl_27296); (e_27305 = (e_27305 + 1.0))) {
for (Walk t50884((less(({ const Value t50885[] = {Value(5.0)}; call(r_27282, undefined, t50885, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t50884.next();) { Value k_27306 = t50884.now();
{
double len2_27307 = (less(({ const Value t50886[] = {Value(5.0)}; call(r_27282, undefined, t50886, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t50887 = l_27304; ({ const Value t50888[] = {listed({listed({Value((a2_27301 + (ww_27302 * num(k_27306)))), Value(((y02_27297 + (e_27305 * 3.2)) - 2.9))}), listed({Value((a2_27301 + (ww_27302 * num(add(k_27306, Value(len2_27307)))))), Value(((y02_27297 + (e_27305 * 3.2)) - 2.9))})})}; invoke(t50887, NM(2), SITE(32122), t50888, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t50889 = P15_27281; ({ const Value t50890[] = {l_27304, pale2_27300, Value(Jmax(1.1, (0.55 * num(get(P15_27281, NM(250), SITE(32123))))))}; invoke(t50889, NM(261), SITE(32124), t50890, uint32_t(3)); }); });
}
}
(void)({ const Value t50891 = P15_27281; ({ const Value t50892[] = {Value((a2_27301 - 0.4)), Value((y02_27297 + h4_27298)), Value((ww_27302 + 0.8)), Value(0.9), pale2_27300}; invoke(t50891, NM(107), SITE(32125), t50892, uint32_t(5)); }); });
if (less(({ const Value t50893[] = {Value(6.0)}; call(r_27282, undefined, t50893, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t50894 = P15_27281; ({ const Value t50895[] = {listed({listed({Value((a2_27301 + (ww_27302 * 0.3))), Value(((y02_27297 + h4_27298) + 0.9))}), listed({Value((a2_27301 + (ww_27302 * 0.3))), Value(((y02_27297 + h4_27298) + 6.0))}), listed({Value((a2_27301 + (ww_27302 * 0.62))), Value(((y02_27297 + h4_27298) + 8.0))}), listed({Value((a2_27301 + (ww_27302 * 0.7))), Value(((y02_27297 + h4_27298) + 0.9))})}), wall5_27299}; invoke(t50894, NM(260), SITE(32126), t50895, uint32_t(2)); }); });
} else {
(void)({ const Value t50896 = P15_27281; ({ const Value t50897[] = {listed({listed({Value(a2_27301), Value(((y02_27297 + h4_27298) + 0.9))}), listed({Value((a2_27301 + (ww_27302 * 0.5))), Value(((y02_27297 + h4_27298) + 8.0)), Value((a2_27301 + ww_27302)), Value(((y02_27297 + h4_27298) + 0.9))})}), pale2_27300}; invoke(t50896, NM(501), SITE(32127), t50897, uint32_t(2)); }); });
}
for (Walk t50898(listed({Value(0.12), Value(0.5), Value(0.88)})); t50898.next();) { Value e_27308 = t50898.now();
(void)({ Value t50905 = ({ const Value t50899[] = {K_27280, ({ const Value t50900 = P15_27281; ({ const Value t50901[] = {Value(0.0)}; invoke(t50900, NM(108), SITE(32128), t50901, uint32_t(1)); }); }), ({ const Value t50902 = P15_27281; ({ const Value t50903[] = {Value(y02_27297)}; invoke(t50902, NM(256), SITE(32129), t50903, uint32_t(1)); }); }), get(P15_27281, NM(250), SITE(32130)), get(P15_27281, NM(254), SITE(32131))}; call(G.pen5_2429, undefined, t50899, uint32_t(5)); }); double t50906 = (w_27290 * num(e_27308)); double t50907 = double(i32(num(add(i_27284, Value((num(e_27308) * 9.0))))) | i32(0.0)); f3015(K_27280, t50905, Value(t50906), Value(5.0), Value(t50907), ({ const Value t50904[] = {G.LEAF2_2733}; call(mat5_27283, undefined, t50904, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_27289, Value(0.56), 0)) {
{
double h4_27309 = (62.0 + (34.0 * num(({ const Value t50908[] = {Value(2.0)}; call(r_27282, undefined, t50908, uint32_t(1)); })))); Value col_27310 = ({ Value t50910 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t50910, double(i32((num(({ const Value t50909[] = {Value(3.0)}; call(r_27282, undefined, t50909, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_27311 = ({ Value t50913 = G.NEON3_2424; element(t50913, ({ Value t50912 = listed({TX(2107), TX(2108), TX(2109), TX(2110)}); element(t50912, double(i32((num(({ const Value t50911[] = {Value(4.0)}; call(r_27282, undefined, t50911, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form2_27312 = less(({ const Value t50914[] = {Value(5.0)}; call(r_27282, undefined, t50914, uint32_t(1)); }), Value(0.5), 0); double a2_27313 = 1.4; double b_27314 = (w_27290 - 1.4);
(void)({ const Value t50915 = P15_27281; ({ const Value t50916[] = {Value(0.0), Value(0.0), Value(w_27290), Value(6.0), ({ const Value t50917[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_27283, undefined, t50917, uint32_t(1)); })}; invoke(t50915, NM(107), SITE(32132), t50916, uint32_t(5)); }); });
(void)({ const Value t50918 = P15_27281; ({ const Value t50919[] = {Value(1.0), Value(0.1), Value((w_27290 - 2.0)), Value(4.6), ({ const Value t50920[] = {K_27280, Value(0.2)}; call(G.glass_2745, undefined, t50920, uint32_t(2)); })}; invoke(t50918, NM(107), SITE(32133), t50919, uint32_t(5)); }); });
(void)({ double t50923 = ((num(i_27284) * 3.0) + 1.0); f271(K_27280, P15_27281, Value(1.0), 0.1, (w_27290 - 2.0), 4.6, Value(t50923), ({ const Value t50921 = L3_27287; ({ const Value t50922[] = {Value(0.2), Value(0.7)}; invoke(t50921, NM(284), SITE(32134), t50922, uint32_t(2)); }); })); });
Value l_27315 = (form2_27312 ? listed({listed({Value(a2_27313), Value(6.0)}), listed({Value(a2_27313), Value(h4_27309)}), listed({Value(b_27314), Value((h4_27309 + 9.0))}), listed({Value(b_27314), Value(6.0)})}) : listed({listed({Value(a2_27313), Value(6.0)}), listed({Value((a2_27313 + 1.0)), Value((h4_27309 * 0.6))}), listed({Value((a2_27313 + 2.6)), Value(h4_27309)}), listed({Value((b_27314 - 2.6)), Value(h4_27309)}), listed({Value((b_27314 - 1.0)), Value((h4_27309 * 0.6))}), listed({Value(b_27314), Value(6.0)})}));
(void)({ const Value t50924 = P15_27281; ({ const Value t50925[] = {l_27315, ({ const Value t50926[] = {col_27310}; call(mat5_27283, undefined, t50926, uint32_t(1)); })}; invoke(t50924, NM(260), SITE(32135), t50925, uint32_t(2)); }); });
(void)({ const Value t50927[] = {K_27280, P15_27281, Value((a2_27313 + 2.8)), Value(7.0), Value(((b_27314 - a2_27313) - 5.6)), Value((h4_27309 - 9.0)), Value(7.0), Value(double(i32((h4_27309 / 3.8)) | i32(0.0))), ({ const Value t50928 = K_27280; ({ const Value t50929[] = {col_27310, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t50928, NM(249), SITE(32136), t50929, uint32_t(3)); }); }), Value(double(i32(num(i_27284)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_2746, undefined, t50927, uint32_t(12)); });
(void)({ const Value t50930 = P15_27281; ({ const Value t50931[] = {listed({listed({Value((b_27314 - (form2_27312 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_27314 - (form2_27312 ? 3.0 : 4.4))), Value((h4_27309 * 0.6))}), listed({Value((b_27314 - (form2_27312 ? 3.0 : 5.6))), Value((h4_27309 + (form2_27312 ? 7.4 : 0.0)))}), (form2_27312 ? listed({Value(b_27314), Value((h4_27309 + 9.0))}) : listed({Value((b_27314 - 2.6)), Value(h4_27309)})), (form2_27312 ? listed({Value(b_27314), Value((h4_27309 * 0.5))}) : listed({Value((b_27314 - 1.0)), Value((h4_27309 * 0.6))})), listed({Value(b_27314), Value(6.0)})}), ({ const Value t50932[] = {K_27280, Value(0.14)}; call(G.dark2_2739, undefined, t50932, uint32_t(2)); }), Value(false)}; invoke(t50930, NM(260), SITE(32137), t50931, uint32_t(3)); }); });
(void)({ const Value t50933[] = {K_27280, P15_27281, listed({(form2_27312 ? listed({listed({Value(a2_27313), Value((h4_27309 + 0.4))}), listed({Value(b_27314), Value((h4_27309 + 9.4))})}) : listed({listed({Value((a2_27313 + 2.6)), Value((h4_27309 + 0.4))}), listed({Value((b_27314 - 2.6)), Value((h4_27309 + 0.4))})})), listed({listed({Value(a2_27313), Value(6.2)}), (form2_27312 ? listed({Value(a2_27313), Value(h4_27309)}) : listed({Value((a2_27313 + 1.0)), Value((h4_27309 * 0.6))}))})}), q2_27311, Value(1.4), ({ const Value t50934 = L3_27287; ({ const Value t50935[] = {({ const Value t50936[] = {Value(6.0)}; call(r_27282, undefined, t50936, uint32_t(1)); }), Value(0.7)}; invoke(t50934, NM(284), SITE(32138), t50935, uint32_t(2)); }); })}; call(G.tube4_2431, undefined, t50933, uint32_t(6)); });
}
} else {
if (less(u_27289, Value(0.72), 0)) {
{
double fl_27316 = (5.0 + double(i32((num(({ const Value t50937[] = {Value(2.0)}; call(r_27282, undefined, t50937, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall5_27317 = ({ const Value t50938[] = {({ Value t50940 = G.PASTEL_2666; element(t50940, double(i32((num(({ const Value t50939[] = {Value(3.0)}; call(r_27282, undefined, t50939, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_27283, undefined, t50938, uint32_t(1)); }); Value t2_27318 = ({ const Value t50941[] = {({ Value t50943 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t50943, double(i32((num(({ const Value t50942[] = {Value(4.0)}; call(r_27282, undefined, t50942, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27283, undefined, t50941, uint32_t(1)); }); double h4_27319 = (4.0 + (fl_27316 * 3.1));
(void)({ const Value t50944 = P15_27281; ({ const Value t50945[] = {Value(0.0), Value(0.0), Value(w_27290), Value(h4_27319), wall5_27317}; invoke(t50944, NM(107), SITE(32139), t50945, uint32_t(5)); }); });
(void)({ const Value t50946 = P15_27281; ({ const Value t50947[] = {Value((w_27290 * 0.08)), Value(0.0), Value((w_27290 * 0.84)), Value(3.3), ({ const Value t50948[] = {K_27280, Value(0.25)}; call(G.glass_2745, undefined, t50948, uint32_t(2)); })}; invoke(t50946, NM(107), SITE(32140), t50947, uint32_t(5)); }); });
(void)({ double t50951 = ((num(i_27284) * 3.0) + 2.0); f271(K_27280, P15_27281, Value((w_27290 * 0.08)), 0.0, (w_27290 * 0.84), 3.3, Value(t50951), ({ const Value t50949 = L3_27287; ({ const Value t50950[] = {Value(0.25), Value(0.7)}; invoke(t50949, NM(284), SITE(32141), t50950, uint32_t(2)); }); })); });
{ double e_27320 = 0.0;
for (; (e_27320 < fl_27316); (e_27320 = (e_27320 + 1.0))) {
{
(void)({ const Value t50953 = P15_27281; ({ const Value t50954[] = {Value((w_27290 * 0.3)), Value((4.6 + (e_27320 * 3.1))), Value((w_27290 * 0.66)), Value(1.5), ({ const Value t50955[] = {K_27280, ({ const Value t50956[] = {i_27284, Value(e_27320), Value(1.0)}; call(G.hash_228, undefined, t50956, uint32_t(3)); })}; call(G.pane3_2428, undefined, t50955, uint32_t(2)); })}; invoke(t50953, NM(107), SITE(32142), t50954, uint32_t(5)); }); });
(void)({ const Value t50957 = P15_27281; ({ const Value t50958[] = {Value((w_27290 * 0.3)), Value((6.2 + (e_27320 * 3.1))), Value((w_27290 * 0.68)), Value(0.3), ({ const Value t50959[] = {G.CREAM5_2736}; call(mat5_27283, undefined, t50959, uint32_t(1)); }), Value(false)}; invoke(t50957, NM(107), SITE(32143), t50958, uint32_t(6)); }); });
}
} }
(void)({ const Value t50960 = P15_27281; ({ const Value t50961[] = {Value((w_27290 * 0.08)), Value(3.6), Value((w_27290 * 0.16)), Value((h4_27319 - 0.8)), t2_27318}; invoke(t50960, NM(107), SITE(32144), t50961, uint32_t(5)); }); });
if (big3_27291) {
{ double e_27321 = 0.0;
for (; (e_27321 < (fl_27316 * 3.0)); (e_27321 = (e_27321 + 1.0))) {
(void)({ const Value t50963 = P15_27281; ({ const Value t50964[] = {Value(((w_27290 * 0.12) + (Jmod(e_27321, 3.0) * 0.9))), Value((4.6 + (double(i32((e_27321 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t50965[] = {G.CREAM5_2736}; call(mat5_27283, undefined, t50965, uint32_t(1)); }), Value(false)}; invoke(t50963, NM(107), SITE(32145), t50964, uint32_t(6)); }); });
} }
}
(void)({ const Value t50966 = P15_27281; ({ const Value t50967[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_27290 * 0.2)), Value(4.5)}), listed({Value((w_27290 * 0.4)), Value(3.6)}), listed({Value((w_27290 * 0.6)), Value(4.5)}), listed({Value((w_27290 * 0.8)), Value(3.6)}), listed({Value((w_27290 + 0.4)), Value(4.3)})})}), ({ const Value t50968[] = {G.CREAM5_2736}; call(mat5_27283, undefined, t50968, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_27281, NM(250), SITE(32146))))))}; invoke(t50966, NM(261), SITE(32147), t50967, uint32_t(3)); }); });
(void)({ const Value t50969[] = {K_27280, P15_27281, ({ Value t50971 = listed({TX(2111), TX(2112), TX(2113), TX(2114)}); element(t50971, double(i32((num(({ const Value t50970[] = {Value(5.0)}; call(r_27282, undefined, t50970, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_27290 * 0.6)), Value((h4_27319 + 0.5)), Value(1.8), get(G.NEON3_2424, NM(1562), SITE(32148)), Value(1.0)}; call(G.neonText2_2432, undefined, t50969, uint32_t(8)); });
}
} else {
if (less(u_27289, Value(0.86), 0)) {
{
double h4_27322 = 17.0;
(void)f3069(h4_27322, listed({Value(198.0), Value(196.0), Value(188.0)}), P15_27281, w_27290, mat5_27283, K_27280, L3_27287, i_27284);
double a2_27323 = 1.2; double b_27324 = (w_27290 - 2.4);
(void)({ const Value t50972 = P15_27281; ({ const Value t50973[] = {Value(a2_27323), Value(4.0), Value(b_27324), Value(12.0), ({ const Value t50974[] = {({ Value t50976 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t50976, double(i32((num(({ const Value t50975[] = {Value(2.0)}; call(r_27282, undefined, t50975, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27283, undefined, t50974, uint32_t(1)); })}; invoke(t50972, NM(107), SITE(32149), t50973, uint32_t(5)); }); });
if (less(walls2_27288, Value(0.0), 0)) {
{
Value q1_27325 = ({ const Value t50977[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_27283, undefined, t50977, uint32_t(1)); }); Value q2_27326 = ({ const Value t50978[] = {({ Value t50980 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t50980, double(i32((num(({ const Value t50979[] = {Value(4.0)}; call(r_27282, undefined, t50979, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27283, undefined, t50978, uint32_t(1)); }); double o_27327 = Jmod((Jmod(num(i_27284), 4.0) + 4.0), 4.0);
if ((o_27327 == 0.0)) {
{ double e_27328 = 0.0;
for (; (e_27328 < 5.0); (e_27328 = (e_27328 + 1.0))) {
(void)({ const Value t50982 = P15_27281; ({ const Value t50983[] = {({ const Value t50984 = listed({listed({Value((a2_27323 + (b_27324 * (0.02 + (e_27328 * 0.19))))), Value(4.0)}), listed({Value((a2_27323 + (b_27324 * (0.1 + (e_27328 * 0.19))))), Value(4.0)}), listed({Value((a2_27323 + (b_27324 * (0.24 + (e_27328 * 0.19))))), Value(16.0)}), listed({Value((a2_27323 + (b_27324 * (0.16 + (e_27328 * 0.19))))), Value(16.0)})}); ({ const Value t50985[] = {Value(function(w3070, "", 1, {Value(a2_27323), Value(b_27324)}, 2))}; invoke(t50984, NM(16), SITE(32150), t50985, uint32_t(1)); }); }), (truthy(double(i32(e_27328) & i32(1.0))) ? q1_27325 : q2_27326), Value(false)}; invoke(t50982, NM(260), SITE(32151), t50983, uint32_t(3)); }); });
} }
} else {
if ((o_27327 == 1.0)) {
{ double e_27331 = 0.0;
for (; (e_27331 < 12.0); (e_27331 = (e_27331 + 1.0))) {
(void)({ const Value t50987 = P15_27281; ({ const Value t50988[] = {Value((a2_27323 + (b_27324 * (0.1 + (0.16 * Jmod(e_27331, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_27331 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t50989 = e_27331; (t50989 + double(i32((e_27331 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_27325 : q2_27326), Value(false)}; invoke(t50987, NM(246), SITE(32152), t50988, uint32_t(5)); }); });
} }
} else {
if ((o_27327 == 2.0)) {
{ Box* v_27332 = box(Value(0.0));
for (bool t50990 = false;; t50990 = true) { if (t50990) { v_27332 = box(v_27332->v); (v_27332->v = Value((num(v_27332->v) + 1.0)));
 } if (!less(v_27332->v, Value(3.0), 0)) break;
(void)({ const Value t50991 = P15_27281; ({ const Value t50992[] = {listed({({ const Value t50993 = global(NM(169), SITE(32153)); ({ const Value t50994[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w3071, "", 2, {Value(a2_27323), Value(b_27324), Value(reinterpret_cast<uint64_t>(v_27332), 0)}, 2))}; invoke(t50993, NM(125), SITE(32154), t50994, uint32_t(2)); }); })}), (truthy(double(i32(num(v_27332->v)) & i32(1.0))) ? q1_27325 : q2_27326), Value(Jmax(1.6, (0.9 * num(get(P15_27281, NM(250), SITE(32155))))))}; invoke(t50991, NM(261), SITE(32156), t50992, uint32_t(3)); }); });
} }
} else {
{ double e_27335 = 0.0;
for (; (e_27335 < 7.0); (e_27335 = (e_27335 + 1.0))) {
(void)({ const Value t50996 = P15_27281; ({ const Value t50997[] = {listed({listed({Value((a2_27323 + ((b_27324 * e_27335) / 7.0))), Value(4.0)}), listed({Value((a2_27323 + ((b_27324 * (e_27335 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t50998[] = {Value((30.0 + e_27335))}; call(r_27282, undefined, t50998, uint32_t(1)); })))))}), listed({Value((a2_27323 + ((b_27324 * (e_27335 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_27335) & i32(1.0))) ? q1_27325 : q2_27326), Value(false)}; invoke(t50996, NM(260), SITE(32157), t50997, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_27288)) {
{
(void)({ const Value t50999 = P15_27281; ({ const Value t51000[] = {Value((a2_27323 + (b_27324 * 0.7))), Value(11.8), Value(2.6), ({ const Value t51001[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_27283, undefined, t51001, uint32_t(1)); }), Value(false)}; invoke(t50999, NM(246), SITE(32158), t51000, uint32_t(5)); }); });
{ double e_27336 = 0.0;
for (; (e_27336 < 5.0); (e_27336 = (e_27336 + 1.0))) {
(void)({ const Value t51003 = P15_27281; ({ const Value t51004[] = {listed({listed({Value((a2_27323 + (b_27324 * (0.06 + (0.17 * e_27336))))), Value(4.2)}), listed({Value((a2_27323 + (b_27324 * (0.1 + (0.17 * e_27336))))), Value((7.0 + (Jmod(e_27336, 2.0) * 2.0))), Value((a2_27323 + (b_27324 * (0.2 + (0.17 * e_27336))))), Value(4.2)})}), ({ const Value t51005[] = {({ Value t51006 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t51006, double(i32(e_27336) & i32(1.0))); })}; call(mat5_27283, undefined, t51005, uint32_t(1)); }), Value(false)}; invoke(t51003, NM(501), SITE(32159), t51004, uint32_t(3)); }); });
} }
(void)f3015(K_27280, P15_27281, Value((a2_27323 + 3.6)), Value(9.4), i_27284, ({ const Value t51007[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_27283, undefined, t51007, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t51008 = P15_27281; ({ const Value t51009[] = {listed({listed({Value((a2_27323 + 2.0)), Value(6.0)}), listed({Value((a2_27323 + 5.0)), Value(14.0), Value((a2_27323 + 9.0)), Value(10.0)}), listed({Value((a2_27323 + 13.0)), Value(6.0), Value((a2_27323 + 16.0)), Value(13.0)}), listed({Value((a2_27323 + 12.0)), Value(8.0), Value((a2_27323 + 9.0)), Value(8.0)}), listed({Value((a2_27323 + 5.0)), Value(9.0), Value((a2_27323 + 2.0)), Value(6.0)})}), ({ const Value t51010[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_27283, undefined, t51010, uint32_t(1)); }), Value(false)}; invoke(t51008, NM(501), SITE(32160), t51009, uint32_t(3)); }); });
(void)({ const Value t51011 = P15_27281; ({ const Value t51012[] = {Value((a2_27323 + 16.0)), Value(13.0), Value(1.2), ({ const Value t51013[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_27283, undefined, t51013, uint32_t(1)); }), Value(false)}; invoke(t51011, NM(246), SITE(32161), t51012, uint32_t(5)); }); });
(void)({ const Value t51014 = P15_27281; ({ const Value t51015[] = {listed({listed({Value((a2_27323 + 16.8)), Value(13.4)}), listed({Value((a2_27323 + 18.6)), Value(12.6)}), listed({Value((a2_27323 + 16.9)), Value(12.2)})}), ({ const Value t51016[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_27283, undefined, t51016, uint32_t(1)); }), Value(false)}; invoke(t51014, NM(260), SITE(32162), t51015, uint32_t(3)); }); });
(void)({ const Value t51017 = P15_27281; ({ const Value t51018[] = {listed({listed({listed({Value((a2_27323 + 8.0)), Value(7.8)}), listed({Value((a2_27323 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_27323 + 9.6)), Value(7.8)}), listed({Value((a2_27323 + 9.6)), Value(4.2)})})}), ({ const Value t51019[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_27283, undefined, t51019, uint32_t(1)); }), Value(2.0)}; invoke(t51017, NM(261), SITE(32163), t51018, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t51020(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t51020.next();) { const Value t51021 = listOf(t51020.now()); Value e_27337 = element(t51021, 0.0); Value k_27338 = element(t51021, 1.0);
(void)({ double t51024 = (9.0 + (3.0 * num(({ const Value t51022[] = {add(Value(20.0), k_27338)}; call(r_27282, undefined, t51022, uint32_t(1)); })))); Value t51025 = add(Value((num(i_27284) * 3.0)), k_27338); Value t51026 = ({ const Value t51023[] = {G.LEAF2_2733}; call(mat5_27283, undefined, t51023, uint32_t(1)); }); f3015(K_27280, P15_27281, e_27337, Value(t51024), t51025, t51026, (equal(k_27338, Value(1.0)) ? TX(2091) : TX(2090))); });
}
for (Walk t51027(listed({Value(4.0), Value(12.6)})); t51027.next();) { Value a2_27339 = t51027.now();
{
Value q2_27340 = ({ const Value t51029 = ({ Value t51028 = G.SHADE_2669; element(t51028, double(i32(Jmod(double(i32(num(add(Value((num(i_27284) * 5.0)), a2_27339))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t51029) ? t51029 : element(G.SHADE_2669, 0.0); });
(void)({ const Value t51030 = P15_27281; ({ const Value t51031[] = {a2_27339, Value(0.5), Value(6.0), Value(2.5), ({ const Value t51032[] = {q2_27340}; call(mat5_27283, undefined, t51032, uint32_t(1)); })}; invoke(t51030, NM(107), SITE(32164), t51031, uint32_t(5)); }); });
(void)({ const Value t51033 = P15_27281; ({ const Value t51034[] = {add(a2_27339, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t51035 = K_27280; ({ const Value t51036[] = {({ const Value t51037 = K_27280; ({ const Value t51038[] = {({ const Value t51039 = L3_27287; ({ const Value t51040[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t51039, NM(282), SITE(32165), t51040, uint32_t(1)); }); }), G.WARM18_2730, Value((0.8 * num(get(L3_27287, NM(218), SITE(32166)))))}; invoke(t51037, NM(249), SITE(32167), t51038, uint32_t(3)); }); })}; invoke(t51035, NM(248), SITE(32168), t51036, uint32_t(1)); }); })}; invoke(t51033, NM(107), SITE(32169), t51034, uint32_t(5)); }); });
(void)({ const Value t51041 = P15_27281; ({ const Value t51042[] = {listed({listed({add(a2_27339, Value(0.8)), Value(2.4)}), listed({add(a2_27339, Value(0.5)), Value(3.0)}), listed({add(a2_27339, Value(4.6)), Value(3.0)}), listed({add(a2_27339, Value(4.4)), Value(2.4)})}), ({ const Value t51043[] = {G.CREAM5_2736}; call(mat5_27283, undefined, t51043, uint32_t(1)); })}; invoke(t51041, NM(260), SITE(32170), t51042, uint32_t(2)); }); });
for (Walk t51044(listed({Value(1.2), Value(4.8)})); t51044.next();) { Value x_27341 = t51044.now();
(void)({ const Value t51045 = P15_27281; ({ const Value t51046[] = {add(a2_27339, x_27341), Value(0.45), Value(0.45), ({ const Value t51047[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_27283, undefined, t51047, uint32_t(1)); })}; invoke(t51045, NM(246), SITE(32171), t51046, uint32_t(4)); }); });
}
(void)({ const Value t51048 = P15_27281; ({ const Value t51049[] = {({ Value t51050 = listed({TX(2115), TX(2116), TX(2117), TX(2118)}); element(t51050, double(i32(double(i32(num(add(i_27284, a2_27339))) | i32(0.0))) & i32(3.0))); }), add(a2_27339, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t51051[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_27283, undefined, t51051, uint32_t(1)); })}; invoke(t51048, NM(37), SITE(32172), t51049, uint32_t(5)); }); });
if (less(get(get(K_27280, NM(146), SITE(32173)), NM(147), SITE(32174)), Value(9.0), 1)) {
(void)({ const Value t51052[] = {K_27280, add(add(X_27286, a2_27339), Value(2.6)), Value(double(i32(num(add(i_27284, a2_27339))) | i32(0.0))), made(SHAPE(209), {Value(1.0)})}; call(G.person2_2770, undefined, t51052, uint32_t(4)); });
}
}
}
(void)({ const Value t51053[] = {K_27280, P15_27281, ({ const Value t51054 = global(NM(169), SITE(32175)); ({ const Value t51055[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w3072, "", 2, {}, 2))}; invoke(t51054, NM(125), SITE(32176), t51055, uint32_t(2)); }); }), G.WARM18_2730, Value(1.0), Value(1.0)}; call(G.lampRow_2484, undefined, t51053, uint32_t(6)); });
}
}
}
}
}
if ((less(u_27289, Value(0.86), 0) && less(({ const Value t51056[] = {Value(9.0)}; call(r_27282, undefined, t51056, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t51059 = (8.0 + (3.0 * num(({ const Value t51057[] = {Value(10.0)}; call(r_27282, undefined, t51057, uint32_t(1)); })))); double t51060 = ((num(i_27284) * 5.0) + 1.0); f3015(K_27280, P15_27281, Value((w_27290 + 1.2)), Value(t51059), Value(t51060), ({ const Value t51058[] = {G.LEAF2_2733}; call(mat5_27283, undefined, t51058, uint32_t(1)); }), TX(2091)); });
}
return undefined;
}
Value w3068(const Call& c) { (void)c;  return Value(f3068(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// stop2 89908
Value f3107(Value k_27669, Value dir_27670, Value free4_27671, Value shut3_27633, Value q2_27636, Box* S37_27637, Value under14_27644) { 
return ({ const Value t52212 = shut3_27633; ({ const Value t52213[] = {made(SHAPE(485), {({ Value t52214 = element(get(q2_27636, NM(1609), SITE(32846)), k_27669); add(t52214, Value((num(dir_27670) * 1.2))); }), Value(0.0), Value(less(dir_27670, Value(0.0), 1)), Value(less(dir_27670, Value(0.0), 0)), free4_27671, made(SHAPE(118), {Value(function(w3108, "has", 1, {free4_27671, Value(reinterpret_cast<uint64_t>(S37_27637), 0), k_27669, under14_27644}, 2))})})}; invoke(t52212, NM(2), SITE(32847), t52213, uint32_t(1)); }); });
}
// function 89947
Value w3111(const Call& c) { (void)c;   const Value me_27628 = c.fn->held_()[0];  Value o2_27693 = c[0]; 
return Value(((less(get(o2_27693, NM(139), SITE(32865)), Value(0.0), 1) && ({ Value t52246 = get(o2_27693, NM(77), SITE(32866)); less(t52246, get(me_27628, NM(77), SITE(32867)), 0); })) && less(get(o2_27693, NM(182), SITE(32868)), Value(1.5), 0)));
}
// function 91520
Value w3143(const Call& c) { (void)c;     Value v2_27910 = c[0]; 
return Value((num(v2_27910) * 0.7));
}
// put 91608
Value f3146(Value K_27920, Value Q5_27921, Value D10_27922, Value X_27923, Value z_27924, Value g_27925, Value o_27926) { Globals& G = *now_; if (missing(o_27926)) o_27926 = Value(object()); 
double pad3_27927 = ({ Value t52575 = get(D10_27922, NM(4), SITE(33106)); (num(t52575) * num(({ const Value t52574 = ({ Value t52573 = G.PAD2_2946; element(t52573, get(D10_27922, NM(56), SITE(33107))); }); truthy(t52574) ? t52574 : Value(1.06); }))); }); double m3_27928 = ({ Value t52576 = get(K_27920, NM(196), SITE(33108)); (num(t52576) / num(add(z_27924, get(K_27920, NM(300), SITE(33109))))); }); double hi_27929 = ({ Value t52578 = add(get(D10_27922, NM(197), SITE(33110)), Value(18.0)); Jmin(num(t52578), num(({ const Value t52577[] = {K_27920, z_27924}; call(G.up2_2947, undefined, t52577, uint32_t(2)); }))); });
(void)({ const Value t52579[] = {K_27920, glue({get(D10_27922, NM(56), SITE(33111)), TX(529), get(D10_27922, NM(4), SITE(33112)), TX(529), get(D10_27922, NM(197), SITE(33113)), TX(529), get(D10_27922, NM(1623), SITE(33114)), TX(529), Value(hi_27929)}), Value(pad3_27927), Value((-2.0)), Value(hi_27929), ({ const Value t52580 = K_27920; ({ const Value t52581[] = {X_27923, z_27924}; invoke(t52580, NM(311), SITE(33115), t52581, uint32_t(2)); }); }), ({ const Value t52582 = K_27920; ({ const Value t52583[] = {g_27925, z_27924}; invoke(t52582, NM(312), SITE(33116), t52583, uint32_t(2)); }); }), Value(m3_27928), Value(function(w3147, "", 1, {D10_27922}, 2)), ({ const Value t52584 = get(o_27926, NM(140), SITE(33117)); !t52584.none() ? t52584 : get(get(K_27920, NM(186), SITE(33118)), NM(218), SITE(33119)); }), o_27926}; call(G.lay_6725, undefined, t52579, uint32_t(11)); });
return undefined;
}
// function 92165
Value w3206(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_28257 = c.fn->held_()[0]; const double X_28333 = num(c.fn->held_()[1]); const double z_28335 = num(c.fn->held_()[2]); const double sd_28336 = num(c.fn->held_()[3]); const Value seen2_28255 = c.fn->held_()[4]; const Value K_28245 = c.fn->held_()[5]; const Value Q5_28246 = c.fn->held_()[6];   
return f3191(TX(2152), Value(X_28333), Value(z_28335), Value(3.0), Value(3.0), Value(Jmod(sd_28336, 3.0)), G.KIOSK_2958, seen2_28255, K_28245, Q5_28246);
}
// function 92201
Value w3216(const Call& c) { (void)c;   const Value K_28245 = c.fn->held_()[0]; const Value Q5_28246 = c.fn->held_()[1]; Box* e_28356 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_28252 = c.fn->held_()[3];   
return ({ double t53568 = (40.0 + (num(e_28356->v) * 0.7)); double t53569 = (3.0 + (num(e_28356->v) * 0.35)); double t53570 = (0.7 * num(busy3_28252)); Value t53571 = add(Value(10.0), e_28356->v); f3179(K_28245, Q5_28246, t53568, t53569, 34.0, t53570, num(t53571), made(SHAPE(501), {Value(true), Value(0.4), Value(0.0), Value(function(w3217, "look", 1, {}, 2))})); });
}
// function 92255
Value w3229(const Call& c) { (void)c;   const Value K_28399 = c.fn->held_()[0];  Value q2_28411 = c[0]; 
return ({ const Value t53675 = get(K_28399, NM(144), SITE(33812)); ({ const Value t53676[] = {q2_28411}; invoke(t53675, NM(40), SITE(33813), t53676, uint32_t(1)); }); });
}
// water4 92627
Value f3266(Value K_28631, Value Q5_28632, Value day17_28633, Value fog_28634) { Globals& G = *now_; 
const Value t54279 = K_28631; needObject(t54279); Value c2_28635 = get(t54279, NM(154), SITE(34120)); Value css12_28636 = get(t54279, NM(248), SITE(34121)); Value mixc17_28637 = get(t54279, NM(249), SITE(34122)); double z0_28638 = 498.0; double z1_28639 = 62.0; Value y02_28640 = ({ const Value t54280 = K_28631; ({ const Value t54281[] = {Value(({ Value t54284 = ({ const Value t54282 = Q5_28632; ({ const Value t54283[] = {get(K_28631, NM(77), SITE(34123))}; invoke(t54282, NM(381), SITE(34124), t54283, uint32_t(1)); }); }); (num(t54284) - G.DEEP2_2970); })), Value(z0_28638)}; invoke(t54280, NM(312), SITE(34125), t54281, uint32_t(2)); }); }); Value y12_28641 = ({ const Value t54285 = K_28631; ({ const Value t54286[] = {Value(({ Value t54289 = ({ const Value t54287 = Q5_28632; ({ const Value t54288[] = {get(K_28631, NM(77), SITE(34126))}; invoke(t54287, NM(381), SITE(34127), t54288, uint32_t(1)); }); }); (num(t54289) - G.DEEP2_2970); })), Value(z1_28639)}; invoke(t54285, NM(312), SITE(34128), t54286, uint32_t(2)); }); }); Value g_28642 = ({ const Value t54290 = c2_28635; ({ const Value t54291[] = {Value(0.0), y02_28640, Value(0.0), y12_28641}; invoke(t54290, NM(280), SITE(34129), t54291, uint32_t(4)); }); }); Value dark5_28643 = ({ const Value t54292[] = {listed({Value(10.0), Value(22.0), Value(34.0)}), listed({Value(24.0), Value(52.0), Value(66.0)}), day17_28633}; call(mixc17_28637, undefined, t54292, uint32_t(3)); });
(void)({ const Value t54293 = g_28642; ({ const Value t54294[] = {Value(0.0), ({ const Value t54295[] = {({ const Value t54296[] = {dark5_28643, fog_28634, Value(0.75)}; call(mixc17_28637, undefined, t54296, uint32_t(3)); })}; call(css12_28636, undefined, t54295, uint32_t(1)); })}; invoke(t54293, NM(43), SITE(34130), t54294, uint32_t(2)); }); });
(void)({ const Value t54297 = g_28642; ({ const Value t54298[] = {Value(0.25), ({ const Value t54299[] = {({ const Value t54300[] = {dark5_28643, fog_28634, Value(0.4)}; call(mixc17_28637, undefined, t54300, uint32_t(3)); })}; call(css12_28636, undefined, t54299, uint32_t(1)); })}; invoke(t54297, NM(43), SITE(34131), t54298, uint32_t(2)); }); });
(void)({ const Value t54301 = g_28642; ({ const Value t54302[] = {Value(1.0), ({ const Value t54303[] = {dark5_28643}; call(css12_28636, undefined, t54303, uint32_t(1)); })}; invoke(t54301, NM(43), SITE(34132), t54302, uint32_t(2)); }); });
(void)({ const Value t54304 = c2_28635; invoke(t54304, NM(31), SITE(34133), nullptr, uint32_t(0)); });
(void)({ const Value t54305 = c2_28635; invoke(t54305, NM(174), SITE(34134), nullptr, uint32_t(0)); });
(void)({ const Value t54306 = c2_28635; ({ const Value t54307[] = {get(get(K_28631, NM(107), SITE(34135)), NM(7), SITE(34136)), y02_28640, Value(({ Value t54308 = get(K_28631, NM(315), SITE(34137)); (num(t54308) - num(get(get(K_28631, NM(107), SITE(34138)), NM(7), SITE(34139)))); })), Value(((num(y12_28641) - num(y02_28640)) + 9.0))}; invoke(t54306, NM(229), SITE(34140), t54307, uint32_t(4)); }); });
(void)({ const Value t54309 = g_28642; set(c2_28635, NM(25), t54309, SITE(34141)); t54309; });
(void)({ const Value t54310 = c2_28635; invoke(t54310, NM(176), SITE(34142), nullptr, uint32_t(0)); });
(void)({ const Value t54311 = c2_28635; invoke(t54311, NM(305), SITE(34143), nullptr, uint32_t(0)); });
double cell3_28644 = 52.0; double z_28645 = 585.0; const Value t54313 = listOf(({ const Value t54312[] = {K_28631, Value(z_28645), Value(46.0)}; call(G.span3_2934, undefined, t54312, uint32_t(3)); })); Value x02_28646 = element(t54313, 0.0); Value x12_28647 = element(t54313, 1.0);
{ Box* i_28648 = box(Value(std::floor((num(x02_28646) / cell3_28644))));
for (bool t54314 = false;; t54314 = true) { if (t54314) { i_28648 = box(i_28648->v); (i_28648->v = Value((num(i_28648->v) + 1.0)));
 } if (!({ Value t54315 = i_28648->v; less(t54315, Value(std::ceil((num(x12_28647) / cell3_28644))), 2); })) break;
{

if (less(f3267(0.0, Q5_28632, z_28645, i_28648), Value(0.7), 1)) {
continue;
}
double X_28650 = (num(({ Value t54316 = add(i_28648->v, Value(0.5)); add(t54316, Value((0.3 * (num(f3267(1.0, Q5_28632, z_28645, i_28648)) - 0.5)))); })) * cell3_28644); Value D10_28651 = ({ double t54317 = double(i32((num(f3267(2.0, Q5_28632, z_28645, i_28648)) * 9.0)) | i32(0.0)); f3144(Q5_28632, Value(z_28645), t54317, made(SHAPE(515), {listed({Value(18.0), Value(80.0)})})); });
if (((({ double t54320 = (X_28650 - (num(get(D10_28651, NM(4), SITE(34144))) / 2.0)); less(Value(t54320), add(({ const Value t54318 = Q5_28632; ({ const Value t54319[] = {Value(z_28645)}; invoke(t54318, NM(120), SITE(34145), t54319, uint32_t(1)); }); }), Value(3.0)), 0); }) || ({ double t54323 = (X_28650 + (num(get(D10_28651, NM(4), SITE(34146))) / 2.0)); (t54323 > (num(({ const Value t54321 = Q5_28632; ({ const Value t54322[] = {Value(z_28645)}; invoke(t54321, NM(121), SITE(34147), t54322, uint32_t(1)); }); })) - 3.0)); })) || ({ Value t54326 = get(D10_28651, NM(197), SITE(34148)); less(t54326, ({ const Value t54324 = Q5_28632; ({ const Value t54325[] = {Value(X_28650), Value(z_28645)}; invoke(t54324, NM(1622), SITE(34149), t54325, uint32_t(2)); }); }), 1); }))) {
continue;
}
(void)f3151(K_28631, Q5_28632, D10_28651, X_28650, Value(z_28645), made(SHAPE(516), {Value(G.DEEP2_2970)}));
}
} }
{
double cell4_28653 = 200.0; double z2_28654 = 520.0;
{ double i_28655 = std::floor((num(element(({ const Value t54328[] = {K_28631, Value(z2_28654), Value(cell4_28653)}; call(G.span3_2934, undefined, t54328, uint32_t(3)); }), 0.0)) / cell4_28653));
for (; ({ double t54330 = i_28655; (t54330 <= std::ceil((num(element(({ const Value t54329[] = {K_28631, Value(z2_28654), Value(cell4_28653)}; call(G.span3_2934, undefined, t54329, uint32_t(3)); }), 1.0)) / cell4_28653))); }); (i_28655 = (i_28655 + 1.0))) {
{
double X_28656 = (i_28655 * cell4_28653); Value R4_28657 = ({ const Value t54331 = Q5_28632; ({ const Value t54332[] = {Value((X_28656 + 50.0)), Value(z2_28654)}; invoke(t54331, NM(264), SITE(34150), t54332, uint32_t(2)); }); });
if (less(R4_28657, Value(30.0), 0)) {
continue;
}
Value xa_28658 = ({ const Value t54333 = K_28631; ({ const Value t54334[] = {Value(X_28656), Value(z2_28654)}; invoke(t54333, NM(311), SITE(34151), t54334, uint32_t(2)); }); }); Value xb_28659 = ({ const Value t54335 = K_28631; ({ const Value t54336[] = {Value((X_28656 + 112.0)), Value(z2_28654)}; invoke(t54335, NM(311), SITE(34152), t54336, uint32_t(2)); }); }); Value y_28660 = ({ const Value t54337 = K_28631; ({ const Value t54338[] = {Value(((({ Value t54341 = ({ const Value t54339 = Q5_28632; ({ const Value t54340[] = {Value(X_28656)}; invoke(t54339, NM(381), SITE(34153), t54340, uint32_t(1)); }); }); (num(t54341) - (2.0 * G.DEEP2_2970)); }) - num(R4_28657)) + 5.0)), Value(z2_28654)}; invoke(t54337, NM(312), SITE(34154), t54338, uint32_t(2)); }); });
(void)({ const Value t54344 = ({ const Value t54342[] = {({ const Value t54343[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_28633}; call(mixc17_28637, undefined, t54343, uint32_t(3)); }), Value(0.3)}; call(css12_28636, undefined, t54342, uint32_t(2)); }); set(c2_28635, NM(25), t54344, SITE(34155)); t54344; });
{ double e_28661 = 0.0;
for (; (e_28661 < 7.0); (e_28661 = (e_28661 + 1.0))) {
(void)({ const Value t54346 = c2_28635; ({ const Value t54347[] = {Value(({ double t54349 = (num(xa_28658) - (3.0 * e_28661)); (t54349 + (5.0 * num(({ const Value t54348[] = {Value(4.0), Value(e_28661), Value((num(get(K_28631, NM(148), SITE(34156))) * 0.3))}; call(G.noise_229, undefined, t54348, uint32_t(3)); })))); })), Value(({ double t54350 = (num(y_28660) - 9.0); (t54350 + (e_28661 * 3.4)); })), Value(({ double t54351 = (num(xb_28659) - num(xa_28658)); (t54351 + (5.0 * e_28661)); })), Value(1.5)}; invoke(t54346, NM(44), SITE(34157), t54347, uint32_t(4)); }); });
} }
}
} }
}
(void)({ const Value t54352 = c2_28635; invoke(t54352, NM(38), SITE(34158), nullptr, uint32_t(0)); });
return undefined;
}
// r 95454
Value f3436(double q2_29953, Value sd_29900, Value n3_29873, Box* e_29941, Box* i_29940) { Globals& G = *now_; 
return ({ const Value t57297[] = {sd_29900, add(({ double t57298 = (3020.0 + (num(n3_29873) * 4.0)); add(Value(t57298), e_29941->v); }), Value((q2_29953 * 50.0))), i_29940->v}; call(G.hash_228, undefined, t57297, uint32_t(3)); });
}
// r 101932
Value f3744(double n3_32289, double id_32284) { Globals& G = *now_; 
return ({ const Value t63197[] = {Value(id_32284), Value(n3_32289), Value(91.0)}; call(G.hash_228, undefined, t63197, uint32_t(3)); });
}
// function 104087
Value w3815(const Call& c) { (void)c;   const double X_32961 = num(c.fn->held_()[0]);  Value q2_32978 = c[0]; 
return Value(((X_32961 > (num(get(q2_32978, NM(77), SITE(39575))) - 14.0)) && less(Value(X_32961), add(get(q2_32978, NM(75), SITE(39576)), Value(14.0)), 0)));
}
// box10 104242
Value f3853(double x02_33239, Value x12_33240, double y02_33241, double y12_33242, Value t_33243, Value col_33244, double k_33245, Value F6_33209, Value s2_33212, Value R4_33210, Value H6_33219, Value out10_33214, Value L3_33208) { Globals& G = *now_; if (missing(k_33245)) k_33245 = 1.0; 
Value a2_33246 = ({ const Value t64517[] = {Value((num(s2_33212) - (num(t_33243) / 2.0)))}; call(F6_33209, undefined, t64517, uint32_t(1)); }); Value c2_33247 = ({ const Value t64518[] = {add(s2_33212, Value((num(t_33243) / 2.0)))}; call(F6_33209, undefined, t64518, uint32_t(1)); }); Value a22_33248 = ({ const Value t64519[] = {Value((num(s2_33212) - ((num(t_33243) / 2.0) * k_33245)))}; call(F6_33209, undefined, t64519, uint32_t(1)); }); Value c22_33249 = ({ const Value t64520[] = {add(s2_33212, Value(((num(t_33243) / 2.0) * k_33245)))}; call(F6_33209, undefined, t64520, uint32_t(1)); }); double m3_33250 = (num(add(Value(x02_33239), x12_33240)) / 2.0); double u0_33251 = (m3_33250 + ((x02_33239 - m3_33250) * k_33245)); double u1_33252 = (m3_33250 + ((num(x12_33240) - m3_33250) * k_33245));
(void)({ Value t64522 = f3854(a22_33248, Value(u0_33251), y02_33241, R4_33210, H6_33219, out10_33214); Value t64523 = f3854(a22_33248, Value(u1_33252), y02_33241, R4_33210, H6_33219, out10_33214); Value t64524 = f3854(a2_33246, x12_33240, y12_33242, R4_33210, H6_33219, out10_33214); Value t64525 = f3854(a2_33246, Value(x02_33239), y12_33242, R4_33210, H6_33219, out10_33214); f3852(t64522, t64523, t64524, t64525, ({ const Value t64521[] = {col_33244, Value(0.86)}; call(G.dim2_3443, undefined, t64521, uint32_t(2)); }), L3_33208); });
(void)({ Value t64527 = f3854(c22_33249, Value(u1_33252), y02_33241, R4_33210, H6_33219, out10_33214); Value t64528 = f3854(c22_33249, Value(u0_33251), y02_33241, R4_33210, H6_33219, out10_33214); Value t64529 = f3854(c2_33247, Value(x02_33239), y12_33242, R4_33210, H6_33219, out10_33214); Value t64530 = f3854(c2_33247, x12_33240, y12_33242, R4_33210, H6_33219, out10_33214); f3852(t64527, t64528, t64529, t64530, ({ const Value t64526[] = {col_33244, Value(0.86)}; call(G.dim2_3443, undefined, t64526, uint32_t(2)); }), L3_33208); });
(void)({ Value t64532 = f3854(c22_33249, Value(u0_33251), y02_33241, R4_33210, H6_33219, out10_33214); Value t64533 = f3854(a22_33248, Value(u0_33251), y02_33241, R4_33210, H6_33219, out10_33214); Value t64534 = f3854(a2_33246, Value(x02_33239), y12_33242, R4_33210, H6_33219, out10_33214); Value t64535 = f3854(c2_33247, Value(x02_33239), y12_33242, R4_33210, H6_33219, out10_33214); f3852(t64532, t64533, t64534, t64535, ({ const Value t64531[] = {col_33244, Value(0.98)}; call(G.dim2_3443, undefined, t64531, uint32_t(2)); }), L3_33208); });
(void)({ Value t64537 = f3854(a22_33248, Value(u1_33252), y02_33241, R4_33210, H6_33219, out10_33214); Value t64538 = f3854(c22_33249, Value(u1_33252), y02_33241, R4_33210, H6_33219, out10_33214); Value t64539 = f3854(c2_33247, x12_33240, y12_33242, R4_33210, H6_33219, out10_33214); Value t64540 = f3854(a2_33246, x12_33240, y12_33242, R4_33210, H6_33219, out10_33214); f3852(t64537, t64538, t64539, t64540, ({ const Value t64536[] = {col_33244, Value(0.76)}; call(G.dim2_3443, undefined, t64536, uint32_t(2)); }), L3_33208); });
return undefined;
}
// function 105436
Value w4003(const Call& c) { (void)c;   const Value ro_34108 = c.fn->held_()[0];  Value p2_34133 = c[0]; 
return add(f3998(p2_34133), Value(0.4));
}
// tone3 105930
Value f4017(Value c2_34240, Value i_34241, double j_34242, double y_34243, Value B13_34205, double sd_34209) { Globals& G = *now_; 
return ({ const Value t66298[] = {c2_34240, Value(({ double t66302 = ({ double t66301 = (1.0 - (num(get(B13_34205, NM(1732), SITE(41107))) / 2.0)); (t66301 + ({ Value t66300 = get(B13_34205, NM(1732), SITE(41108)); (num(t66300) * num(({ const Value t66299[] = {Value(sd_34209), add(Value(1211.0), i_34241), Value(j_34242)}; call(G.hash_228, undefined, t66299, uint32_t(3)); }))); })); }); (t66302 * f4016(y_34243, B13_34205)); }))}; call(G.dim6_3535, undefined, t66298, uint32_t(2)); });
}
// frameOf 106628
double f4084(Value time_34840, Value die2_34841, Value cheer_34842) { 
double t_34843 = ({ double t67109 = (num(time_34840) * (0.45 + (0.5 * num(die2_34841)))); (t67109 + (num(die2_34841) * 37.0)); }); double k_34844 = std::floor(t_34843); double r_34845 = Jmod(std::fabs((std::sin(((k_34844 * 12.9898) + (num(die2_34841) * 78.233))) * 43758.5453)), 1.0);
if ((r_34845 > (0.1 + (0.86 * num(cheer_34842))))) {
return 0.0;
}
double q2_34846 = Jmod((r_34845 * 7.3), 1.0);
return ((q2_34846 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t67110 = (num(time_34840) * (3.2 + (2.2 * num(die2_34841)))); (t67110 + (num(die2_34841) * 9.0)); })), 2.0)));
}
// topAt2 111170
Value f4215(double x_35903, Value l_35877) { Globals& G = *now_; 
Value y_35904 = Value(0.0); Value s2_35905 = null;
for (Walk t68999(l_35877); t68999.next();) { Value q2_35906 = t68999.now();
{
if (((x_35903 < (num(get(q2_35906, NM(237), SITE(42543))) - 0.05)) || less(Value(x_35903), add(get(q2_35906, NM(238), SITE(42544)), Value(0.05)), 1))) {
continue;
}
Value a2_35907 = ({ const Value t69000[] = {get(q2_35906, NM(236), SITE(42545)), Value(0.0)}; call(G.span5_3693, undefined, t69000, uint32_t(2)); }); Value t_35908 = (truthy(({ const Value t69002 = ({ const Value t69001 = get(q2_35906, NM(264), SITE(42549)); !truthy(t69001) ? t69001 : Value(less(Value(x_35903), get(get(q2_35906, NM(264), SITE(42550)), NM(237), SITE(42551)), 1)); }); !truthy(t69002) ? t69002 : Value(less(Value(x_35903), get(get(q2_35906, NM(264), SITE(42552)), NM(238), SITE(42553)), 0)); })) ? get(get(q2_35906, NM(264), SITE(42546)), NM(240), SITE(42547)) : get(q2_35906, NM(240), SITE(42548)));
(void)({ a2_35907; undefined; });
if (less(t_35908, y_35904, 1)) {
{
(void)(y_35904 = t_35908);
(void)(s2_35905 = q2_35906);
}
}
}
}
return listed({y_35904, s2_35905});
}
// settle 112202
Value f4359(Value sc_36657, Value i_36658, Value out10_36659, Value p_36660, Value what_36661, Value swim2_36662) { Globals& G = *now_; 
Value f3_36663 = get(i_36658, NM(398), SITE(43702)); Value c2_36664 = get(i_36658, NM(1720), SITE(43703)); Value sg_36665 = get(i_36658, NM(109), SITE(43704)); Value q2_36666 = get(i_36658, NM(581), SITE(43705)); Value H6_36667 = ({ const Value t70241[] = {what_36661}; call(G.hintOf_3729, undefined, t70241, uint32_t(1)); }); Value edge5_36668 = (less(sg_36665, Value(0.0), 0) ? get(p_36660, NM(1688), SITE(43706)) : get(p_36660, NM(1689), SITE(43707)));
(void)f4355(f3_36663);
double wide4_36669 = ({ double t70242 = (-num(get(f3_36663, NM(237), SITE(43708)))); Jmax(t70242, num(get(f3_36663, NM(238), SITE(43709)))); }); Value z0_36670 = (less(sg_36665, Value(0.0), 0) ? add(Value(30.0), get(p_36660, NM(1688), SITE(43710))) : Value(35.6));
Value off3_36671 = Value(Jmax(2.5, (num(get(q2_36666, NM(133), SITE(43711))) - num(z0_36670))));
double room8_36672 = Jmax(4.0, (num(off3_36671) - 3.0));
Box* phi_36673 = box(({ const Value t70243 = get(H6_36667, NM(380), SITE(43712)); !t70243.none() ? t70243 : Value(0.62); }));
if (((wide4_36669 * std::sin(num(phi_36673->v))) > room8_36672)) {
(void)(phi_36673->v = Value(std::asin(num(({ const Value t70244[] = {Value((room8_36672 / wide4_36669))}; call(G.clamp4_224, undefined, t70244, uint32_t(1)); })))));
}
if (less(sg_36665, Value(0.0), 0)) {
for (Walk t70245(({ const Value t70250 = ({ Value t70247; t70247 = ({ const Value t70248 = get(sc_36657, NM(1096), SITE(43713)); if (t70248.none()) goto L70246; ({ const Value t70249[] = {Value((num(get(i_36658, NM(108), SITE(43714))) - 60.0)), add(get(i_36658, NM(108), SITE(43715)), Value(60.0))}; invoke(t70248, NM(212), SITE(43716), t70249, uint32_t(2)); }); }); L70246: t70247; }); truthy(t70250) ? t70250 : Value(array()); })); t70245.next();) { Value l_36697 = t70245.now();
{
bool back5_36698 = ({ Value t70251 = get(l_36697, NM(133), SITE(43717)); less(t70251, get(q2_36666, NM(133), SITE(43718)), 1); }); double gap3_36699 = (({ double t70253 = std::fabs(({ Value t70252 = get(l_36697, NM(133), SITE(43719)); (num(t70252) - num(get(q2_36666, NM(133), SITE(43720)))); })); (t70253 - num(get(l_36697, NM(314), SITE(43721)))); }) - 2.0);
while ((less(phi_36673->v, Value(0.05), 1) && less(({ const Value t70254 = global(NM(14), SITE(43722)); ({ Arr* t70255 = array(1); spread(t70255, ({ const Value t70256 = get(f3_36663, NM(198), SITE(43723)); ({ const Value t70257[] = {Value(function(w4360, "", 1, {Value(reinterpret_cast<uint64_t>(phi_36673), 0), Value(back5_36698)}, 2))}; invoke(t70256, NM(16), SITE(43724), t70257, uint32_t(1)); }); })); const Value t70255r = invoke(t70254, NM(303), SITE(43725), t70255->a, uint32_t(t70255->n)); keep(t70255); t70255r; }); }), Value(gap3_36699), 1))) {
(void)(phi_36673->v = Value((num(phi_36673->v) * 0.7)));
}
if ((back5_36698 && less(phi_36673->v, Value(0.05), 2))) {
{
Value o_36701 = add(({ double t70258 = (num(get(l_36697, NM(133), SITE(43726))) - num(z0_36670)); add(Value(t70258), get(l_36697, NM(314), SITE(43727))); }), Value(3.0)); Value h4_36702 = ({ const Value t70259 = sc_36657; ({ const Value t70260[] = {get(i_36658, NM(108), SITE(43728)), add(({ Value t70261 = get(l_36697, NM(133), SITE(43729)); add(t70261, get(l_36697, NM(314), SITE(43730))); }), Value(14.0))}; invoke(t70259, NM(12), SITE(43731), t70260, uint32_t(2)); }); });
if (equal(({ const Value t70262 = sc_36657; ({ const Value t70263[] = {get(i_36658, NM(108), SITE(43732)), add(({ Value t70264 = get(l_36697, NM(133), SITE(43733)); add(t70264, get(l_36697, NM(314), SITE(43734))); }), Value(14.0)), h4_36702}; invoke(t70262, NM(1497), SITE(43735), t70263, uint32_t(3)); }); }), null)) {
(void)(off3_36671 = o_36701);
} else {
{
Value k_36703 = ({ const Value t70265[] = {Value((gap3_36699 / num(({ const Value t70266 = global(NM(14), SITE(43736)); ({ Arr* t70267 = array(1); spread(t70267, ({ const Value t70268 = get(f3_36663, NM(198), SITE(43737)); ({ const Value t70269[] = {Value(function(w4361, "", 1, {}, 2))}; invoke(t70268, NM(16), SITE(43738), t70269, uint32_t(1)); }); })); const Value t70267r = invoke(t70266, NM(303), SITE(43739), t70267->a, uint32_t(t70267->n)); keep(t70267); t70267r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp4_224, undefined, t70265, uint32_t(3)); });
if (!truthy(get(f3_36663, NM(801), SITE(43740)))) {
for (Walk t70270(get(f3_36663, NM(198), SITE(43741))); t70270.next();) { Value s2_36705 = t70270.now();
{
(void)({ const Value t70271 = s2_36705; const Value t70273 = get(t70271, NM(121), SITE(43742)); const double t70274 = (num(t70273) * num(k_36703)); set(t70271, NM(121), Value(t70274), SITE(43743)); t70274; });
(void)({ const Value t70275 = s2_36705; const Value t70277 = get(t70275, NM(887), SITE(43744)); const double t70278 = (num(t70277) * num(k_36703)); set(t70275, NM(887), Value(t70278), SITE(43745)); t70278; });
}
}
}
(void)({ const bool t70279 = true; set(f3_36663, NM(801), Value(t70279), SITE(43746)); t70279; });
}
}
}
}
}
}
}
double cs2_36674 = std::cos(num(phi_36673->v)); double sn_36675 = std::sin(num(phi_36673->v));
double near13_36678 = (-1000000000.0);
for (Walk t70280(get(f3_36663, NM(198), SITE(43747))); t70280.next();) { Value s2_36710 = t70280.now();
for (Walk t70281(listed({get(s2_36710, NM(237), SITE(43748)), get(s2_36710, NM(238), SITE(43749))})); t70281.next();) { Value x_36711 = t70281.now();
for (Walk t70282(listed({get(s2_36710, NM(121), SITE(43750)), ({ Value t70283 = get(s2_36710, NM(121), SITE(43751)); add(t70283, get(s2_36710, NM(887), SITE(43752))); })})); t70282.next();) { Value b_36712 = t70282.now();
(void)(near13_36678 = ({ double t70285 = near13_36678; Jmax(t70285, ({ double t70284 = (-num(sg_36665)); (t70284 * f4363(x_36711, b_36712, sn_36675, sg_36665, cs2_36674)); })); }));
}
}
}
for (Walk t70286(get(f3_36663, NM(1434), SITE(43753))); t70286.next();) { Value l_36713 = t70286.now();
for (Walk t70287(listed({element(l_36713, 0.0), element(l_36713, 2.0)})); t70287.next();) { Value x_36714 = t70287.now();
(void)(near13_36678 = ({ double t70289 = near13_36678; Jmax(t70289, ({ double t70288 = (-num(sg_36665)); (t70288 * f4363(x_36714, element(l_36713, 4.0), sn_36675, sg_36665, cs2_36674)); })); }));
}
}
double free4_36679 = 2.8;
{ double x_36715 = (-24.0);
for (; (x_36715 <= 24.0); (void)(x_36715 = (x_36715 + 8.0))) {
(void)(free4_36679 = ({ double t70302 = free4_36679; double t70303 = (truthy(({ Value t70292; t70292 = ({ const Value t70293 = get(sc_36657, NM(109), SITE(43754)); if (t70293.none()) goto L70291; ({ const Value t70294[] = {({ Value t70295 = get(i_36658, NM(108), SITE(43755)); add(t70295, Value(x_36715)); }), sg_36665}; invoke(t70293, NM(523), SITE(43756), t70294, uint32_t(2)); }); }); L70291: t70292; })) ? 4.2 : 0.0); Jmax(Jmax(t70302, t70303), num(add(({ const Value t70301 = ({ Value t70297; t70297 = ({ const Value t70298 = get(sc_36657, NM(109), SITE(43757)); if (t70298.none()) goto L70296; ({ const Value t70299[] = {({ Value t70300 = get(i_36658, NM(108), SITE(43758)); add(t70300, Value(x_36715)); }), sg_36665}; invoke(t70298, NM(1409), SITE(43759), t70299, uint32_t(2)); }); }); L70296: t70297; }); truthy(t70301) ? t70301 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_36680 = (num(sg_36665) * num(add(edge5_36668, Value(({ Value t70305 = off3_36671; Jmax(num(t70305), ({ double t70304 = near13_36678; (t70304 + free4_36679); })); }))))); Value l0_36681 = ({ const Value t70306[] = {p_36660, Value(lat2_36680)}; call(G.bow2_3389, undefined, t70306, uint32_t(2)); }); Value X_36682 = ({ Value t70307 = get(p_36660, NM(7), SITE(43760)); add(t70307, Value((num(get(p_36660, NM(154), SITE(43761))) * num(l0_36681)))); }); Value Z6_36683 = ({ Value t70308 = get(p_36660, NM(133), SITE(43762)); add(t70308, Value((num(get(p_36660, NM(140), SITE(43763))) * num(l0_36681)))); }); Value fx2_36684 = get(p_36660, NM(140), SITE(43764)); double fz_36685 = (-num(get(p_36660, NM(154), SITE(43765)))); Value rx_36686 = get(p_36660, NM(154), SITE(43766)); Value rz_36687 = get(p_36660, NM(140), SITE(43767));
Value ex_36688 = listed({Value(({ double t70309 = ((less(sg_36665, Value(0.0), 0) ? cs2_36674 : (-cs2_36674)) * num(fx2_36684)); (t70309 + (sn_36675 * num(rx_36686))); })), Value(({ double t70310 = ((less(sg_36665, Value(0.0), 0) ? cs2_36674 : (-cs2_36674)) * fz_36685); (t70310 + (sn_36675 * num(rz_36687))); }))}); Value eb_36689 = listed({Value(({ double t70311 = ((less(sg_36665, Value(0.0), 0) ? (-cs2_36674) : cs2_36674) * num(rx_36686)); (t70311 + (sn_36675 * num(fx2_36684))); })), Value((((less(sg_36665, Value(0.0), 0) ? (-cs2_36674) : cs2_36674) * num(rz_36687)) + (sn_36675 * fz_36685)))});
Value lots_36691 = construct(global(NM(412), SITE(43768)), nullptr, uint32_t(0));
for (Walk t70312(get(f3_36663, NM(198), SITE(43769))); t70312.next();) { Value s2_36718 = t70312.now();
if (!truthy(get(s2_36718, NM(900), SITE(43770)))) {
{
Value e_36719 = ({ const Value t70313 = lots_36691; ({ const Value t70314[] = {get(s2_36718, NM(1782), SITE(43771))}; invoke(t70313, NM(191), SITE(43772), t70314, uint32_t(1)); }); });
if (!truthy(e_36719)) {
(void)({ const Value t70315 = lots_36691; ({ const Value t70316[] = {get(s2_36718, NM(1782), SITE(43773)), (e_36719 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t70315, NM(194), SITE(43774), t70316, uint32_t(2)); }); });
}
for (Walk t70317(listed({Value(0.0), Value(0.5), Value(1.0)})); t70317.next();) { Value u_36720 = t70317.now();
for (Walk t70318(listed({Value(0.0), Value(0.5), Value(1.0)})); t70318.next();) { Value v_36721 = t70318.now();
{
Value h4_36722 = ({ Value t70321 = ({ const Value t70319[] = {get(s2_36718, NM(237), SITE(43775)), get(s2_36718, NM(238), SITE(43776)), u_36720}; call(G.mix3_225, undefined, t70319, uint32_t(3)); }); f4364(t70321, ({ Value t70320 = get(s2_36718, NM(121), SITE(43777)); add(t70320, Value((num(get(s2_36718, NM(887), SITE(43778))) * num(v_36721)))); }), swim2_36662, sc_36657, out10_36659, X_36682, ex_36688, eb_36689, Z6_36683, i_36658, sg_36665, cs2_36674, sn_36675); });
(void)({ Value t70323 = e_36719; ({ const double t70322 = Jmin(num(element(e_36719, 0.0)), num(h4_36722)); put(t70323, Value(0.0), Value(t70322)); t70322; }); });
(void)({ Value t70325 = e_36719; ({ const double t70324 = Jmax(num(element(e_36719, 1.0)), num(h4_36722)); put(t70325, Value(1.0), Value(t70324)); t70324; }); });
}
}
}
}
}
}
for (Walk t70326(({ const Value t70327 = lots_36691; invoke(t70327, NM(1319), SITE(43779), nullptr, uint32_t(0)); })); t70326.next();) { Value e_36723 = t70326.now();
{
(void)({ const double t70330 = ({ Value t70329 = element(e_36723, 1.0); (num(t70329) - Jmin(0.6, (({ Value t70328 = element(e_36723, 1.0); (num(t70328) - num(element(e_36723, 0.0))); }) * 0.3))); }); put(e_36723, Value(2.0), Value(t70330)); t70330; });
}
}

Value sa_36694 = f4366(4.0, 0.0, swim2_36662, sc_36657, out10_36659, X_36682, ex_36688, eb_36689, Z6_36683, i_36658, sg_36665, cs2_36674, sn_36675); Value sb_36695 = f4366(0.0, 4.0, swim2_36662, sc_36657, out10_36659, X_36682, ex_36688, eb_36689, Z6_36683, i_36658, sg_36665, cs2_36674, sn_36675); Value lean5_36696 = listed({Value(({ double t70331 = (num(element(ex_36688, 0.0)) * num(sa_36694)); (t70331 + (num(element(eb_36689, 0.0)) * num(sb_36695))); })), Value(({ double t70332 = (num(element(ex_36688, 1.0)) * num(sa_36694)); (t70332 + (num(element(eb_36689, 1.0)) * num(sb_36695))); }))});
return made(SHAPE(637), {Value(std::fabs(lat2_36680)), Value(near13_36678), phi_36673->v, Value(lat2_36680), ex_36688, eb_36689, lean5_36696, listed({rx_36686, rz_36687}), Value(function(w4367, "body", 1, {lots_36691, out10_36659, ex_36688, eb_36689, H6_36667, swim2_36662, sc_36657, X_36682, Z6_36683, i_36658, sg_36665, Value(cs2_36674), Value(sn_36675)}, 2)), Value(function(w4369, "sheet", 3, {f3_36663, lots_36691, out10_36659, X_36682, ex_36688, eb_36689, Z6_36683, swim2_36662, sc_36657, i_36658, sg_36665, Value(cs2_36674), Value(sn_36675)}, 2))});
}
// dl 112226
double f4363(Value x_36708, Value b_36709, double sn_36675, Value sg_36665, double cs2_36674) { 
return ({ double t70340 = (num(x_36708) * sn_36675); (t70340 + (num((less(sg_36665, Value(0.0), 0) ? Value((-num(b_36709))) : b_36709)) * cs2_36674)); });
}
// g 113335
Value f4439(Value pts3_37184, Value col_37185, Value tone3_37178, Value c2_37173, Value x_37174, double e_37182, Value y_37175, Value m3_37176) { 
(void)({ const Value t71233 = ({ const Value t71232[] = {col_37185}; call(tone3_37178, undefined, t71232, uint32_t(1)); }); set(c2_37173, NM(25), t71233, SITE(44477)); t71233; });
(void)({ const Value t71234 = c2_37173; invoke(t71234, NM(174), SITE(44478), nullptr, uint32_t(0)); });
(void)({ const Value t71235 = pts3_37184; ({ const Value t71236[] = {Value(function(w4440, "", 2, {c2_37173, x_37174, Value(e_37182), y_37175, m3_37176}, 2))}; invoke(t71235, NM(21), SITE(44479), t71236, uint32_t(1)); }); });
(void)({ const Value t71237 = c2_37173; invoke(t71237, NM(179), SITE(44480), nullptr, uint32_t(0)); });
(void)({ const Value t71238 = c2_37173; invoke(t71238, NM(176), SITE(44481), nullptr, uint32_t(0)); });
return undefined;
}
// sky 113462
Value w4448(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37221 = c.fn->held_()[0]; const Value a0_37226 = c.fn->held_()[1];  Value t_37232 = c[0]; 
return ({ const Value t71295[] = {({ const Value t71296 = w_37221; ({ const Value t71297[] = {t_37232}; invoke(t71296, NM(336), SITE(44520), t71297, uint32_t(1)); }); }), Value((num(a0_37226) - (M_PI / 2.0)))}; call(G.swing_1866, undefined, t71295, uint32_t(2)); });
}
// Y 114025
double f4523(Value h4_37722, double u_37715) { Globals& G = *now_; 
return ({ double t72260 = (G.H4_3822 - 4.0); (t72260 - (num(h4_37722) * u_37715)); });
}
// X 114341
double f4571(double i2_38033, double s0_37978, Value l_37990, Value P15_37973) { 
return ({ Value t72657 = add(Value(s0_37978), get(element(l_37990, i2_38033), NM(77), SITE(45327))); (num(t72657) - num(get(element(P15_37973, 0.0), NM(77), SITE(45328)))); });
}
// soft9 117770
double f4698(Value t_38710) { Globals& G = *now_; 
return ({ (t_38710 = ({ const Value t74257[] = {t_38710}; call(G.clamp4_224, undefined, t74257, uint32_t(1)); })); (({ double t74259 = ({ Value t74258 = t_38710; (num(t74258) * num(t_38710)); }); (t74259 * (3.0 - (2.0 * num(t_38710)))); })); });
}
// face5 117931
Value w4732(const Call& c) { Globals& G = *now_; (void)c;   const Value open11_38855 = c.fn->held_()[0]; const Value E2_38591 = c.fn->held_()[1]; const Value len2_38603 = c.fn->held_()[2]; const Value big3_38594 = c.fn->held_()[3]; const Value side7_38590 = c.fn->held_()[4]; Box* trim_38593 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value bay4_38840 = c.fn->held_()[6]; const Value Hd_38622 = c.fn->held_()[7]; const double zH_38624 = num(c.fn->held_()[8]); const Value uH_38629 = c.fn->held_()[9]; const Value put7_38643 = c.fn->held_()[10]; const Value pz_38852 = c.fn->held_()[11]; const Value py2_38853 = c.fn->held_()[12]; const Value V4_38642 = c.fn->held_()[13]; const double tw_38607 = num(c.fn->held_()[14]); const double kE_38609 = num(c.fn->held_()[15]); const double S37_38597 = num(c.fn->held_()[16]); const double sideY_38606 = num(c.fn->held_()[17]); const double th2_38608 = num(c.fn->held_()[18]); const double TT_38599 = num(c.fn->held_()[19]); const double kS_38605 = num(c.fn->held_()[20]);  Value a2_38928 = c[0]; Value b_38929 = c[1]; Value c__38930 = c[2]; Value d_38931 = c[3]; Value na_38932 = c[4]; Value nb_38933 = c[5]; Value nc_38934 = c[6]; Value nd_38935 = c[7]; Value sx_38936 = c[8]; 
Value N8_38937 = ({ const Value t74413[] = {listed({({ Value t74416 = ({ Value t74415 = ({ Value t74414 = element(na_38932, 0.0); add(t74414, element(nb_38933, 0.0)); }); add(t74415, element(nc_38934, 0.0)); }); add(t74416, element(nd_38935, 0.0)); }), ({ Value t74419 = ({ Value t74418 = ({ Value t74417 = element(na_38932, 1.0); add(t74417, element(nb_38933, 1.0)); }); add(t74418, element(nc_38934, 1.0)); }); add(t74419, element(nd_38935, 1.0)); }), ({ Value t74422 = ({ Value t74421 = ({ Value t74420 = element(na_38932, 2.0); add(t74420, element(nb_38933, 2.0)); }); add(t74421, element(nc_38934, 2.0)); }); add(t74422, element(nd_38935, 2.0)); })})}; call(G.norm2_3917, undefined, t74413, uint32_t(1)); }); double s2_38938 = std::fabs(num(element(N8_38937, 0.0))); double back6_38939 = (-num(element(N8_38937, 2.0))); Value fore2_38940 = element(N8_38937, 2.0); double y_38941 = (num(({ Value t74425 = ({ Value t74424 = ({ Value t74423 = element(a2_38928, 1.0); add(t74423, element(b_38929, 1.0)); }); add(t74424, element(c__38930, 1.0)); }); add(t74425, element(d_38931, 1.0)); })) / 4.0); Value free4_38942 = ({ const Value t74428 = ({ const Value t74426 = lengthOf(open11_38855, SITE(46307)); !truthy(t74426) ? t74426 : Value((s2_38938 > 0.35)); }); !truthy(t74428) ? t74428 : f4730((num(({ Value t74427 = element(a2_38928, 2.0); add(t74427, element(c__38930, 2.0)); })) / 2.0), y_38941, open11_38855); });
double k_38943 = 0.0; Value f3_38944 = undefined; double mode_38945 = 0.0;
double zm_38946 = (num(({ Value t74429 = element(a2_38928, 2.0); add(t74429, element(c__38930, 2.0)); })) / 2.0); Value g_38947 = get(E2_38591, NM(1832), SITE(46308)); double turn5_38948 = (truthy(({ const Value t74443 = ({ const Value t74442 = ({ const Value t74441 = ({ const Value t74440 = ({ const Value t74439 = g_38947; !truthy(t74439) ? t74439 : Value(less(Value(zm_38946), element(({ const Value t74437 = get(g_38947, NM(53), SITE(46312)); ({ const Value t74438[] = {Value((-1.0))}; invoke(t74437, NM(53), SITE(46313), t74438, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t74440) ? t74440 : Value(less(Value(y_38941), element(get(g_38947, NM(8), SITE(46314)), 0.0), 1)); }); !truthy(t74441) ? t74441 : Value(less(Value(y_38941), element(get(g_38947, NM(8), SITE(46315)), 1.0), 0)); }); !truthy(t74442) ? t74442 : Value(less(element(N8_38937, 1.0), Value(0.92), 0)); }); !truthy(t74443) ? t74443 : Value(less(fore2_38940, Value(0.5), 0)); })) ? ((({ double t74436 = std::fabs(({ Value t74434 = ({ const Value t74430[] = {get(g_38947, NM(53), SITE(46309)), Value(({ Value t74431 = element(a2_38928, 2.0); Jmax(num(t74431), num(element(c__38930, 2.0))); }))}; call(G.line4_3916, undefined, t74430, uint32_t(2)); }); (num(t74434) - num(({ const Value t74432[] = {get(g_38947, NM(53), SITE(46310)), Value(({ Value t74433 = element(a2_38928, 2.0); Jmin(num(t74433), num(element(c__38930, 2.0))); }))}; call(G.line4_3916, undefined, t74432, uint32_t(2)); }))); })); (t74436 > (std::fabs(({ Value t74435 = element(a2_38928, 2.0); (num(t74435) - num(element(c__38930, 2.0))); })) * 0.85)); }) || less(Value(zm_38946), element(element(get(g_38947, NM(53), SITE(46311)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(turn5_38948)) {
{
(void)(f3_38944 = ((turn5_38948 == 1.0) ? Value(function(w4733, "", 1, {Value(tw_38607), Value(kE_38609), Value(S37_38597), Value(sideY_38606), Value(th2_38608), Value(TT_38599)}, 2)) : Value(function(w4734, "", 1, {Value(kS_38605), Value(S37_38597), Value(sideY_38606), Value(TT_38599)}, 2))));
(void)(mode_38945 = ((turn5_38948 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t74444 = free4_38942; !truthy(t74444) ? t74444 : Value((s2_38938 > Jmax(back6_38939, num(fore2_38940)))); }))) {
{
(void)(k_38943 = (({ Value t74445 = get(free4_38942, NM(7), SITE(46316)); less(t74445, Value((num(len2_38603) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_38944 = Value(function(w4735, "f3", 0, {}, 2)));
}
} else {
if ((((s2_38938 > Jmax(back6_38939, num(fore2_38940))) && (s2_38938 > (truthy(({ const Value t74446 = big3_38594; !truthy(t74446) ? t74446 : lengthOf(open11_38855, SITE(46317)); })) ? 0.62 : 0.35))) && !f4728((num(({ Value t74447 = element(a2_38928, 2.0); add(t74447, element(c__38930, 2.0)); })) / 2.0), y_38941, pz_38852, py2_38853))) {
(void)(f3_38944 = Value(function(w4736, "f3", 1, {Value(kS_38605), Value(S37_38597), Value(sideY_38606), Value(TT_38599)}, 2)));
} else {
if (less(Value(back6_38939), (less(Value(y_38941), add(({ const Value t74449 = get(E2_38591, NM(685), SITE(46319)); truthy(t74449) ? t74449 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t74448 = get(E2_38591, NM(669), SITE(46318)); truthy(t74448) ? t74448 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_38944 = Value(function(w4737, "f3", 1, {Value(tw_38607), Value(kE_38609), Value(S37_38597), Value(sideY_38606), Value(th2_38608), Value(TT_38599)}, 2)));
(void)(mode_38945 = 1.0);
}
} else {
if ((less(fore2_38940, Value((less(Value(y_38941), add(({ const Value t74450 = get(E2_38591, NM(685), SITE(46320)); truthy(t74450) ? t74450 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_38940, Value((num(element(N8_38937, 1.0)) * 0.9)), 1) || less(Value(y_38941), add(({ const Value t74451 = get(E2_38591, NM(685), SITE(46321)); truthy(t74451) ? t74451 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_38944 = Value(function(w4738, "f3", 1, {Value(tw_38607), Value(kE_38609), Value(S37_38597), Value(sideY_38606), Value(th2_38608), Value(TT_38599)}, 2)));
(void)(mode_38945 = 2.0);
}
} else {
{
(void)(k_38943 = (truthy(({ const Value t74458 = ({ const Value t74456 = get(side7_38590, NM(291), SITE(46324)); !truthy(t74456) ? t74456 : Value((y_38941 < (num(({ const Value t74455 = get(E2_38591, NM(685), SITE(46325)); truthy(t74455) ? t74455 : Value(90.0); })) * 0.62))); }); truthy(t74458) ? t74458 : Value(less(Value(y_38941), ({ const Value t74457 = get(E2_38591, NM(283), SITE(46326)); truthy(t74457) ? t74457 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t74454 = trim_38593->v; !truthy(t74454) ? t74454 : Value(less(Value(y_38941), ({ const Value t74453 = ({ const Value t74452 = get(E2_38591, NM(517), SITE(46322)); truthy(t74452) ? t74452 : get(E2_38591, NM(685), SITE(46323)); }); truthy(t74453) ? t74453 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_38944 = Value(function(w4739, "f3", 0, {}, 2)));
if (truthy(({ const Value t74464 = ({ const Value t74461 = bay4_38840; !truthy(t74461) ? t74461 : Value(({ double t74460 = (num(({ Value t74459 = element(a2_38928, 2.0); add(t74459, element(c__38930, 2.0)); })) / 2.0); (t74460 > (num(element(bay4_38840, 0.0)) - 2.0)); })); }); !truthy(t74464) ? t74464 : Value(({ double t74463 = (num(({ Value t74462 = element(a2_38928, 2.0); add(t74462, element(c__38930, 2.0)); })) / 2.0); less(Value(t74463), element(bay4_38840, 1.0), 0); })); }))) {
(void)(k_38943 = 4.0);
}
if (truthy(({ const Value t74469 = ({ const Value t74465 = Hd_38622; !truthy(t74465) ? t74465 : Value((k_38943 < 3.0)); }); !truthy(t74469) ? t74469 : Value((({ Value t74466 = element(a2_38928, 2.0); Value t74467 = element(b_38929, 2.0); Value t74468 = element(c__38930, 2.0); Jmin(Jmin(Jmin(num(t74466), num(t74467)), num(t74468)), num(element(d_38931, 2.0))); }) > (zH_38624 - 4.0))); }))) {
{
(void)(k_38943 = (truthy(({ const Value t74472 = trim_38593->v; !truthy(t74472) ? t74472 : Value(less(Value(y_38941), (truthy(({ const Value t74471 = get(get(E2_38591, NM(1304), SITE(46330)), NM(517), SITE(46331)); !truthy(t74471) ? t74471 : Value(less(element(N8_38937, 1.0), Value(0.45), 1)); })) ? get(get(E2_38591, NM(1304), SITE(46327)), NM(517), SITE(46328)) : ({ const Value t74470 = get(E2_38591, NM(517), SITE(46329)); truthy(t74470) ? t74470 : Value(999.0); })), 1)); })) ? 2.0 : 1.0));
(void)(f3_38944 = uH_38629);
}
}
}
}
}
}
}
}
(void)({ sx_38936; undefined; });
Value T5_38949 = listed({listed({a2_38928, na_38932}), listed({b_38929, nb_38933}), listed({c__38930, nc_38934}), listed({a2_38928, na_38932}), listed({c__38930, nc_38934}), listed({d_38931, nd_38935})});
for (Walk t74473((less(sx_38936, Value(0.0), 1) ? T5_38949 : ({ const Value t74475 = T5_38949; invoke(t74475, NM(216), SITE(46332), nullptr, uint32_t(0)); }))); t74473.next();) { const Value t74474 = listOf(t74473.now()); Value p_38955 = element(t74474, 0.0); Value q2_38956 = element(t74474, 1.0);
(void)({ Value t74477 = ({ const Value t74476[] = {p_38955}; call(f3_38944, undefined, t74476, uint32_t(1)); }); double t74478 = k_38943; f4712(p_38955, t74477, Value(t74478), Value(mode_38945), q2_38956, V4_38642, len2_38603); });
}
return undefined;
}
// f3 117941
Value w4736(const Call& c) { (void)c;   const double kS_38605 = num(c.fn->held_()[0]); const double S37_38597 = num(c.fn->held_()[1]); const double sideY_38606 = num(c.fn->held_()[2]); const double TT_38599 = num(c.fn->held_()[3]);  Value p_38952 = c[0]; 
return ({ Value t74481 = element(p_38952, 2.0); f4710(t74481, element(p_38952, 1.0), kS_38605, S37_38597, sideY_38606, TT_38599); });
}
// U2 118105
Value f4778(Value p_39120, Value r_39108, double tw_38607, double kE_38609, double S37_38597, double sideY_38606, double th2_38608, double TT_38599) { 
return ({ Value t74633 = (truthy(r_39108) ? Value((-num(element(p_39120, 0.0)))) : element(p_39120, 0.0)); f4711(t74633, element(p_39120, 1.0), r_39108, tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599); });
}
// function 118520
Value w4847(const Call& c) { (void)c;   const Value r_39585 = c.fn->held_()[0];  Value q2_39592 = c[0]; 
return ({ Arr* t74893 = array(2); spread(t74893, q2_39592); t74893->push(add(r_39585, Value(1.0))); Value{t74893}; });
}
// function 118600
Value w4859(const Call& c) { (void)c;     Value p_39650 = c[0]; 
return element(p_39650, 0.0);
}
// function 118618
Value w4861(const Call& c) { (void)c;   const Value q2_39642 = c.fn->held_()[0]; const Value P15_39651 = c.fn->held_()[1];   
return ({ Value t75020; t75020 = ({ const Value t75021 = q2_39642; const Value t75022 = get(t75021, NM(700), SITE(46583)); if (t75022.none()) goto L75019; ({ const Value t75023[] = {P15_39651}; call(t75022, t75021, t75023, uint32_t(1)); }); }); L75019: t75020; });
}
// build7 135825
Value f4924(Value gl_39989, Value q2_39990) { Globals& G = *now_; 
Value out10_39991 = Value(array());

if (({ Value t76130 = get(q2_39990, NM(1419), SITE(47053)); !equal(t76130, ({ 0.0; undefined; })); })) {
{
Value p_40006 = ({ const Value t76133 = get(q2_39990, NM(282), SITE(47054)); truthy(t76133) ? t76133 : ({ const Value t76131[] = {get(q2_39990, NM(1419), SITE(47055)), ({ const Value t76132 = get(q2_39990, NM(49), SITE(47056)); truthy(t76132) ? t76132 : Value(0.0); })}; call(G.other_1456, undefined, t76131, uint32_t(2)); }); }); Value side7_40007 = f4649(made(SHAPE(702), {get(q2_39990, NM(1419), SITE(47057)), p_40006, get(q2_39990, NM(569), SITE(47058)), get(q2_39990, NM(1834), SITE(47059))})); Value A3_40008 = ({ Value t76134 = G.ART_1499; element(t76134, get(q2_39990, NM(1419), SITE(47060))); });
(void)({ A3_40008; undefined; });
Value E2_40009 = ({ const Value t76137 = ({ Value t76136 = G.ENDS_4266; element(t76136, ({ const Value t76135[] = {get(q2_39990, NM(1419), SITE(47061))}; call(G.bodyOf_91, undefined, t76135, uint32_t(1)); })); }); truthy(t76137) ? t76137 : f4673(185.0, 132.0, 88.0, undefined); });
(void)({ Value t76143 = ({ const Value t76138[] = {get(p_40006, NM(154), SITE(47062))}; call(G.hex8_4281, undefined, t76138, uint32_t(1)); }); Value t76144 = (truthy(get(p_40006, NM(13), SITE(47066))) ? ({ const Value t76139[] = {get(p_40006, NM(13), SITE(47063))}; call(G.hex8_4281, undefined, t76139, uint32_t(1)); }) : (truthy(get(p_40006, NM(517), SITE(47065))) ? ({ const Value t76140[] = {get(p_40006, NM(517), SITE(47064))}; call(G.hex8_4281, undefined, t76140, uint32_t(1)); }) : null)); f4925(side7_40007, E2_40009, t76143, t76144, made(SHAPE(703), {get(q2_39990, NM(569), SITE(47067)), ({ const Value t76141[] = {({ const Value t76142 = get(q2_39990, NM(951), SITE(47068)); !t76142.none() ? t76142 : get(q2_39990, NM(1419), SITE(47069)); }), get(A3_40008, NM(563), SITE(47070))}; call(G.outOf_4280, undefined, t76141, uint32_t(2)); })}), 0.0, Value(0.0), gl_39989, q2_39990, out10_39991); });
return out10_39991;
}
}
Value K_39993 = ({ Value t76145 = get(q2_39990, NM(56), SITE(47071)); f488(t76145, get(q2_39990, NM(582), SITE(47072))); }); Value names6_39994 = ({ Value t76146 = get(q2_39990, NM(56), SITE(47073)); Value t76147 = get(q2_39990, NM(582), SITE(47074)); f4910(t76146, t76147, get(q2_39990, NM(78), SITE(47075))); }); Value more7_39995 = made(SHAPE(704), {get(q2_39990, NM(591), SITE(47076)), get(q2_39990, NM(595), SITE(47077))}); Value body3_39996 = ({ const Value t76148[] = {get(q2_39990, NM(1115), SITE(47078))}; call(G.hex8_4281, undefined, t76148, uint32_t(1)); }); Value two8_39997 = (truthy(get(q2_39990, NM(1840), SITE(47080))) ? ({ const Value t76149[] = {get(q2_39990, NM(1840), SITE(47079))}; call(G.hex8_4281, undefined, t76149, uint32_t(1)); }) : null);
(void)({ const Value t76150 = get(K_39993, NM(560), SITE(47081)); ({ const Value t76151[] = {Value(function(w4926, "", 2, {q2_39990, K_39993, more7_39995, names6_39994, two8_39997, body3_39996, gl_39989, out10_39991}, 2))}; invoke(t76150, NM(21), SITE(47082), t76151, uint32_t(1)); }); });
return out10_39991;
}
// function 135845
Value w4926(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39990 = c.fn->held_()[0]; const Value K_39993 = c.fn->held_()[1]; const Value more7_39995 = c.fn->held_()[2]; const Value names6_39994 = c.fn->held_()[3]; const Value two8_39997 = c.fn->held_()[4]; const Value body3_39996 = c.fn->held_()[5]; const Value gl_39989 = c.fn->held_()[6]; const Value out10_39991 = c.fn->held_()[7];  Value p_40010 = c[0]; Value n3_40011 = c[1]; 
Value side7_40012 = f4649(made(SHAPE(706), {get(q2_39990, NM(56), SITE(47097)), get(q2_39990, NM(582), SITE(47098)), get(q2_39990, NM(1115), SITE(47099)), get(q2_39990, NM(1840), SITE(47100)), (less(lengthOf(get(K_39993, NM(560), SITE(47101)), SITE(47102)), Value(1.0), 1) ? n3_40011 : ({ 0.0; undefined; })), more7_39995})); double h4_40013 = (num(get(p_40010, NM(444), SITE(47103))) * 100.0); Value E2_40014 = ({ const Value t76163 = ({ Value t76162 = G.KINDS8_3949; element(t76162, element(names6_39994, n3_40011)); }); truthy(t76163) ? t76163 : f4673(((h4_40013 > 220.0) ? 245.0 : 180.0), h4_40013, ((h4_40013 > 220.0) ? 200.0 : 95.0), Value((h4_40013 > 220.0))); });
(void)({ const Value t76168 = ({ const bool t76167 = !!truthy(get(side7_40012, NM(291), SITE(47104))); !t76167 ? Value(t76167) : ({ const Value t76164 = regex(TX(2641), ""); ({ const Value t76165[] = {({ const Value t76166 = element(names6_39994, n3_40011); truthy(t76166) ? t76166 : TX(2); })}; invoke(t76164, NM(225), SITE(47105), t76165, uint32_t(1)); }); }); }); set(side7_40012, NM(291), t76168, SITE(47106)); t76168; });
(void)({ Value t76172 = (truthy(({ const Value t76170 = ({ const Value t76169 = n3_40011; !truthy(t76169) ? t76169 : two8_39997; }); !truthy(t76170) ? t76170 : Value(!truthy(get(p_40010, NM(84), SITE(47107)))); })) ? two8_39997 : body3_39996); Value t76173 = (truthy(n3_40011) ? null : two8_39997); f4925(side7_40012, E2_40014, t76172, t76173, more7_39995, (num(({ Value t76171 = get(p_40010, NM(561), SITE(47108)); add(t76171, get(p_40010, NM(562), SITE(47109))); })) / 2.0), n3_40011, gl_39989, q2_39990, out10_39991); });
return undefined;
}
// X 138704
Value f4975(Value lat2_40376, Value d_40377, Value G17_40370, double F6_40371, double hand7_40366, Value R4_40363, double off3_40373) { Globals& G = *now_; 
return ({ Value t76989 = get(G17_40370, NM(7), SITE(47723)); add(t76989, Value(((F6_40371 * ((hand7_40366 * num(add(lat2_40376, ({ const Value t76988[] = {R4_40363, get(R4_40363, NM(7), SITE(47724)), d_40377}; call(G.lay2_4426, undefined, t76988, uint32_t(3)); })))) - off3_40373)) / num(d_40377)))); });
}
Value w4975(const Call& c) { (void)c; const Value G17_40370 = c.fn->held_()[0]; const double F6_40371 = num(c.fn->held_()[1]); const double hand7_40366 = num(c.fn->held_()[2]); const Value R4_40363 = c.fn->held_()[3]; const double off3_40373 = num(c.fn->held_()[4]); return Value(f4975(c[0], c[1], G17_40370, F6_40371, hand7_40366, R4_40363, off3_40373)); }
// cog 143279
Value f5014(Value c2_40753, Value x_40754, double y_40755, double r_40756, double a2_40757) { Globals& G = *now_; 
{ double n3_40758 = 0.0;
for (; (n3_40758 < 10.0); (n3_40758 = (n3_40758 + 1.0))) {
for (Walk t77583(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t77583.next();) { const Value t77584 = listOf(t77583.now()); Value u_40759 = element(t77584, 0.0); Value q2_40760 = element(t77584, 1.0);
{
double e_40761 = (a2_40757 + (({ double t77586 = ({ double t77585 = n3_40758; (t77585 + (num(u_40759) * 1.6)); }); (t77586 * G.TAU63_4524); }) / 10.0));
(void)({ const Value t77587 = c2_40753; ({ const Value t77588[] = {add(x_40754, Value(((std::cos(e_40761) * r_40756) * num(q2_40760)))), Value((y_40755 + ((std::sin(e_40761) * r_40756) * num(q2_40760))))}; invoke(t77587, NM(180), SITE(48059), t77588, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t77589 = c2_40753; invoke(t77589, NM(179), SITE(48060), nullptr, uint32_t(0)); });
(void)({ const Value t77590 = c2_40753; ({ const Value t77591[] = {add(x_40754, Value((r_40756 * 0.3))), Value(y_40755)}; invoke(t77590, NM(181), SITE(48061), t77591, uint32_t(2)); }); });
(void)({ const Value t77592 = c2_40753; ({ const Value t77593[] = {x_40754, Value(y_40755), Value((r_40756 * 0.3)), Value(0.0), Value(G.TAU63_4524), Value(true)}; invoke(t77592, NM(190), SITE(48062), t77593, uint32_t(6)); }); });
return undefined;
}
// sheet7 145840
Value w5016(const Call& c) { Globals& G = *now_; (void)c;     Value x_40775 = c[0]; Value w_40776 = c[1]; const Value t77665 = c[2]; needObject(t77665); Value k_40777 = get(t77665, NM(158), SITE(48119)); Value cx_40778 = get(t77665, NM(1088), SITE(48120)); Value cy_40779 = get(t77665, NM(1087), SITE(48121)); Value mid5_40780 = get(t77665, NM(580), SITE(48122)); Value light5_40781 = get(t77665, NM(286), SITE(48123)); 
Value f3_40782 = get(get(w_40776, NM(236), SITE(48124)), NM(1890), SITE(48125));
if (less(f3_40782, Value(0.08), 0)) {
return undefined;
}
Value s2_40783 = get(w_40776, NM(131), SITE(48126)); double up6_40784 = (num(f3_40782) * 24.0); double y02_40785 = (-19.0); double N8_40786 = 7.0; double half5_40787 = 62.0; Value top3_40788 = Value(array()); Value c2_40789 = get(w_40776, NM(282), SITE(48127)); Value P15_40790 = Value(function(w5017, "P15", 2, {cx_40778, k_40777, cy_40779}, 2));
{ double i_40797 = 0.0;
for (; (i_40797 <= N8_40786); (i_40797 = (i_40797 + 1.0))) {
{
double u_40798 = (((i_40797 / N8_40786) * 2.0) - 1.0);
(void)({ const Value t77667 = top3_40788; ({ const Value t77668[] = {listed({add(mid5_40780, Value(((u_40798 * half5_40787) * (1.0 - (0.1 * num(f3_40782)))))), Value(({ double t77671 = (y02_40785 + ((up6_40784 * (1.0 - ((0.55 * u_40798) * u_40798))) * (0.82 + (0.3 * num(({ const Value t77669[] = {Value(({ double t77670 = i_40797; (t77670 + (num(element(s2_40783, 5.0)) * 50.0)); }))}; call(G.rand_4611, undefined, t77669, uint32_t(1)); })))))); (t77671 + (((num(element(s2_40783, 0.0)) * u_40798) * 5.0) * num(f3_40782))); }))})}; invoke(t77667, NM(2), SITE(48128), t77668, uint32_t(1)); }); });
}
} }
Value fold2_40792 = ({ const Value t77672 = top3_40788; ({ const Value t77673[] = {Value(function(w5020, "", 2, {mid5_40780, s2_40783, Value(y02_40785)}, 2))}; invoke(t77672, NM(16), SITE(48129), t77673, uint32_t(1)); }); });
(void)({ const Value t77674 = TX(86); set(x_40775, NM(171), t77674, SITE(48130)); t77674; });
{ double i_40802 = 0.0;
for (; (i_40802 < N8_40786); (i_40802 = (i_40802 + 1.0))) {
{
Value n3_40804 = ({ const Value t77676[] = {Value(({ double t77677 = (i_40802 * 7.0); (t77677 + (num(element(s2_40783, 5.0)) * 20.0)); }))}; call(G.rand_4611, undefined, t77676, uint32_t(1)); });
(void)({ Value t77678 = listed({element(top3_40788, i_40802), element(top3_40788, (i_40802 + 1.0)), element(fold2_40792, (i_40802 + 1.0)), element(fold2_40792, i_40802)}); f5021(t77678, (0.62 + (0.34 * num(n3_40804))), x_40775, P15_40790, light5_40781, c2_40789); });
(void)({ Value t77680 = listed({element(fold2_40792, i_40802), element(fold2_40792, (i_40802 + 1.0)), listed({element(element(top3_40788, (i_40802 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top3_40788, i_40802), 0.0), Value((-40.0))})}); f5021(t77680, (0.34 + (0.22 * num(({ const Value t77679[] = {Value(((i_40802 * 11.0) + 3.0))}; call(G.rand_4611, undefined, t77679, uint32_t(1)); })))), x_40775, P15_40790, light5_40781, c2_40789); });
}
} }
(void)({ const Value t77681 = TX(2678); set(x_40775, NM(173), t77681, SITE(48131)); t77681; });
(void)({ const double t77682 = Jmax(1.0, (0.28 * num(k_40777))); set(x_40775, NM(177), Value(t77682), SITE(48132)); t77682; });
(void)({ const Value t77683 = x_40775; invoke(t77683, NM(174), SITE(48133), nullptr, uint32_t(0)); });
(void)({ const Value t77684 = top3_40788; ({ const Value t77685[] = {Value(function(w5023, "", 2, {x_40775, P15_40790}, 2))}; invoke(t77684, NM(21), SITE(48134), t77685, uint32_t(1)); }); });
(void)({ const Value t77686 = x_40775; invoke(t77686, NM(178), SITE(48135), nullptr, uint32_t(0)); });
(void)({ const double t77687 = Jmax(0.8, (0.18 * num(k_40777))); set(x_40775, NM(177), Value(t77687), SITE(48136)); t77687; });
(void)({ const Value t77688 = x_40775; invoke(t77688, NM(174), SITE(48137), nullptr, uint32_t(0)); });
(void)({ const Value t77689 = fold2_40792; ({ const Value t77690[] = {Value(function(w5024, "", 2, {x_40775, P15_40790}, 2))}; invoke(t77689, NM(21), SITE(48138), t77690, uint32_t(1)); }); });
{ double i_40813 = 1.0;
for (; (i_40813 < N8_40786); (i_40813 = (i_40813 + 1.0))) {
if (truthy(Jmod(i_40813, 2.0))) {
{
(void)({ const Value t77692 = x_40775; ({ Arr* t77693 = array(1); spread(t77693, ({ Arr* t77694 = array(1); spread(t77694, element(top3_40788, i_40813)); const Value t77694r = call(P15_40790, undefined, t77694->a, uint32_t(t77694->n)); keep(t77694); t77694r; })); const Value t77693r = invoke(t77692, NM(181), SITE(48139), t77693->a, uint32_t(t77693->n)); keep(t77693); t77693r; }); });
(void)({ const Value t77695 = x_40775; ({ Arr* t77696 = array(1); spread(t77696, ({ Arr* t77697 = array(1); spread(t77697, element(fold2_40792, i_40813)); const Value t77697r = call(P15_40790, undefined, t77697->a, uint32_t(t77697->n)); keep(t77697); t77697r; })); const Value t77696r = invoke(t77695, NM(180), SITE(48140), t77696->a, uint32_t(t77696->n)); keep(t77696); t77696r; }); });
}
}
} }
(void)({ const Value t77698 = x_40775; invoke(t77698, NM(178), SITE(48141), nullptr, uint32_t(0)); });
(void)({ const Value t77700 = ({ const Value t77699[] = {f5018(1.25, light5_40781, c2_40789), Value(0.8)}; call(G.css8_4616, undefined, t77699, uint32_t(2)); }); set(x_40775, NM(173), t77700, SITE(48142)); t77700; });
(void)({ const double t77701 = Jmax(0.7, (0.16 * num(k_40777))); set(x_40775, NM(177), Value(t77701), SITE(48143)); t77701; });
(void)({ const Value t77702 = x_40775; invoke(t77702, NM(174), SITE(48144), nullptr, uint32_t(0)); });
(void)({ const Value t77703 = top3_40788; ({ const Value t77704[] = {Value(function(w5025, "", 2, {x_40775, P15_40790}, 2))}; invoke(t77703, NM(21), SITE(48145), t77704, uint32_t(1)); }); });
(void)({ const Value t77705 = x_40775; invoke(t77705, NM(178), SITE(48146), nullptr, uint32_t(0)); });
return undefined;
}
// tone3 145843
Value f5018(double v_40795, Value light5_40781, Value c2_40789) { 
return ({ const Value t77706 = light5_40781; ({ const Value t77707[] = {({ const Value t77708 = c2_40789; ({ const Value t77709[] = {Value(function(w5019, "", 1, {Value(v_40795)}, 2))}; invoke(t77708, NM(16), SITE(48147), t77709, uint32_t(1)); }); })}; invoke(t77706, NM(282), SITE(48148), t77707, uint32_t(1)); }); });
}
// function 147628
Value w5077(const Call& c) { (void)c;   const Value finish2_41076 = c.fn->held_()[0];  Value p2_41083 = c[0]; 
return Value(less(p2_41083, finish2_41076, 3));
}
// bubble2 151615
Value f5093(Value x_41156, Value text2_41157, Value a2_41158, double top3_41159, Value w_41160, double alpha_41161, Value wide4_41162) { Globals& G = *now_; if (missing(alpha_41161)) alpha_41161 = 1.0; if (missing(wide4_41162)) wide4_41162 = Value(128.0); 
if (!(alpha_41161 > 0.01)) {
return undefined;
}
(void)({ const Value t78410 = ({ const Value t78409[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t78409, uint32_t(2)); }); set(x_41156, NM(24), t78410, SITE(48574)); t78410; });
Value words2_41163 = ({ const Value t78411 = text2_41157; ({ const Value t78412[] = {TX(220)}; invoke(t78411, NM(20), SITE(48575), t78412, uint32_t(1)); }); }); Value L3_41164 = listed({TX(2)});
for (Walk t78413(words2_41163); t78413.next();) { Value q2_41170 = t78413.now();
{
Value s2_41171 = (truthy(({ const Value t78416 = L3_41164; ({ const Value t78417[] = {Value((-1.0))}; invoke(t78416, NM(53), SITE(48577), t78417, uint32_t(1)); }); })) ? add(add(({ const Value t78414 = L3_41164; ({ const Value t78415[] = {Value((-1.0))}; invoke(t78414, NM(53), SITE(48576), t78415, uint32_t(1)); }); }), TX(220)), q2_41170) : q2_41170);
if (truthy(({ const bool t78422 = less(get(({ const Value t78418 = x_41156; ({ const Value t78419[] = {s2_41171}; invoke(t78418, NM(26), SITE(48578), t78419, uint32_t(1)); }); }), NM(27), SITE(48579)), wide4_41162, 1); !t78422 ? Value(t78422) : ({ const Value t78420 = L3_41164; ({ const Value t78421[] = {Value((-1.0))}; invoke(t78420, NM(53), SITE(48580), t78421, uint32_t(1)); }); }); }))) {
(void)({ const Value t78423 = L3_41164; ({ const Value t78424[] = {q2_41170}; invoke(t78423, NM(2), SITE(48581), t78424, uint32_t(1)); }); });
} else {
(void)({ const Value t78425 = s2_41171; put(L3_41164, Value((num(lengthOf(L3_41164, SITE(48582))) - 1.0)), t78425); t78425; });
}
}
}
double W9_41165 = num(add(({ const Value t78426 = global(NM(14), SITE(48583)); ({ Arr* t78427 = array(1); spread(t78427, ({ const Value t78428 = L3_41164; ({ const Value t78429[] = {Value(function(w5094, "", 1, {x_41156}, 2))}; invoke(t78428, NM(16), SITE(48584), t78429, uint32_t(1)); }); })); const Value t78427r = invoke(t78426, NM(303), SITE(48585), t78427->a, uint32_t(t78427->n)); keep(t78427); t78427r; }); }), Value(14.0))); double H6_41166 = ((num(lengthOf(L3_41164, SITE(48586))) * 14.0) + 8.0); Value l_41167 = ({ const Value t78430[] = {Value((num(a2_41158) - (W9_41165 * 0.5))), Value(4.0), Value(((num(w_41160) - W9_41165) - 4.0))}; call(G.clamp23_4789, undefined, t78430, uint32_t(3)); }); double y_41168 = Jmax(3.0, ((top3_41159 - H6_41166) - 7.0)); Value p_41169 = ({ const Value t78431[] = {a2_41158, add(l_41167, Value(10.0)), Value((num(add(l_41167, Value(W9_41165))) - 10.0))}; call(G.clamp23_4789, undefined, t78431, uint32_t(3)); });
(void)({ const Value t78432 = x_41156; invoke(t78432, NM(31), SITE(48587), nullptr, uint32_t(0)); });
(void)({ const double t78433 = alpha_41161; set(x_41156, NM(45), Value(t78433), SITE(48588)); t78433; });
(void)({ const Value t78434 = TX(2767); set(x_41156, NM(25), t78434, SITE(48589)); t78434; });
(void)({ const Value t78435 = G.INK8_4792; set(x_41156, NM(173), t78435, SITE(48590)); t78435; });
(void)({ const double t78436 = 1.2; set(x_41156, NM(177), Value(t78436), SITE(48591)); t78436; });
(void)({ const Value t78437 = x_41156; invoke(t78437, NM(174), SITE(48592), nullptr, uint32_t(0)); });
(void)({ const Value t78438 = x_41156; ({ const Value t78439[] = {l_41167, Value(y_41168), Value(W9_41165), Value(H6_41166), Value(6.0)}; invoke(t78438, NM(1532), SITE(48593), t78439, uint32_t(5)); }); });
(void)({ const Value t78440 = x_41156; invoke(t78440, NM(178), SITE(48594), nullptr, uint32_t(0)); });
(void)({ const Value t78441 = x_41156; invoke(t78441, NM(176), SITE(48595), nullptr, uint32_t(0)); });
(void)({ const Value t78442 = x_41156; invoke(t78442, NM(174), SITE(48596), nullptr, uint32_t(0)); });
(void)({ const Value t78443 = x_41156; ({ const Value t78444[] = {Value((num(p_41169) - 5.0)), Value(((y_41168 + H6_41166) - 0.6))}; invoke(t78443, NM(181), SITE(48597), t78444, uint32_t(2)); }); });
(void)({ const Value t78445 = x_41156; ({ const Value t78446[] = {p_41169, Value(((y_41168 + H6_41166) + 6.0))}; invoke(t78445, NM(180), SITE(48598), t78446, uint32_t(2)); }); });
(void)({ const Value t78447 = x_41156; ({ const Value t78448[] = {add(p_41169, Value(5.0)), Value(((y_41168 + H6_41166) - 0.6))}; invoke(t78447, NM(180), SITE(48599), t78448, uint32_t(2)); }); });
(void)({ const Value t78449 = x_41156; invoke(t78449, NM(176), SITE(48600), nullptr, uint32_t(0)); });
(void)({ const Value t78450 = x_41156; invoke(t78450, NM(174), SITE(48601), nullptr, uint32_t(0)); });
(void)({ const Value t78451 = x_41156; ({ const Value t78452[] = {Value((num(p_41169) - 5.0)), Value((y_41168 + H6_41166))}; invoke(t78451, NM(181), SITE(48602), t78452, uint32_t(2)); }); });
(void)({ const Value t78453 = x_41156; ({ const Value t78454[] = {p_41169, Value(((y_41168 + H6_41166) + 6.0))}; invoke(t78453, NM(180), SITE(48603), t78454, uint32_t(2)); }); });
(void)({ const Value t78455 = x_41156; ({ const Value t78456[] = {add(p_41169, Value(5.0)), Value((y_41168 + H6_41166))}; invoke(t78455, NM(180), SITE(48604), t78456, uint32_t(2)); }); });
(void)({ const Value t78457 = x_41156; invoke(t78457, NM(178), SITE(48605), nullptr, uint32_t(0)); });
(void)({ const Value t78458 = TX(2768); set(x_41156, NM(25), t78458, SITE(48606)); t78458; });
(void)({ const Value t78459 = TX(11); set(x_41156, NM(28), t78459, SITE(48607)); t78459; });
(void)({ const Value t78460 = L3_41164; ({ const Value t78461[] = {Value(function(w5095, "", 2, {x_41156, l_41167, Value(W9_41165), Value(y_41168)}, 2))}; invoke(t78460, NM(21), SITE(48608), t78461, uint32_t(1)); }); });
(void)({ const Value t78462 = x_41156; invoke(t78462, NM(38), SITE(48609), nullptr, uint32_t(0)); });
(void)({ const Value t78463 = TX(12); set(x_41156, NM(28), t78463, SITE(48610)); t78463; });
return listed({l_41167, Value(y_41168), Value(W9_41165), Value(H6_41166)});
}
// function 157001
Value w5122(const Call& c) { (void)c;   const Value id_41378 = c.fn->held_()[0];  Value c2_41384 = c[0]; 
return Value(!equal(get(c2_41384, NM(49), SITE(48929)), id_41378));
}
// week2 157060
Value f5126(Value s2_41393, Box* stamp3_41261, Box* die2_41267, Box* own9_41262, Box* fell_41317, Box* note2_41254, Box* cap4_41279, Box* RIVALS2_41253, Box* he2_41277, Box* his2_41278, Box* a2_41275) { Globals& G = *now_; 
Value now4_41394 = ({ const Value t78799[] = {s2_41393}; call(stamp3_41261->v, undefined, t78799, uint32_t(1)); }); Value f3_41395 = get(s2_41393, NM(1990), SITE(48980)); Value d_41396 = get(f3_41395, NM(1993), SITE(48981));
if (truthy(d_41396)) {
{
Value D10_41400 = ({ Value t78800 = G.DOOMED_95; element(t78800, get(d_41396, NM(158), SITE(48982))); }); Value c2_41401 = ({ const Value t78801[] = {s2_41393, get(d_41396, NM(49), SITE(48983))}; call(own9_41262->v, undefined, t78801, uint32_t(2)); });
if (truthy(({ const Value t78806 = ({ const Value t78805 = ({ Value t78803; t78803 = ({ const Value t78804 = c2_41401; if (t78804.none()) goto L78802; get(t78804, NM(1993), SITE(48984)); }); L78802: t78803; }); !truthy(t78805) ? t78805 : Value(equal(get(d_41396, NM(1518), SITE(48985)), TX(702))); }); !truthy(t78806) ? t78806 : Value((less(get(c2_41401, NM(1901), SITE(48986)), Value(0.0), 2) || less(get(c2_41401, NM(1908), SITE(48987)), Value(0.0), 2))); }))) {
(void)f5119(s2_41393, c2_41401, TX(2832), stamp3_41261, note2_41254);
}
if ((!truthy(c2_41401) && !equal(get(d_41396, NM(1518), SITE(48988)), TX(2828)))) {
{
if ((equal(get(d_41396, NM(1518), SITE(48989)), TX(702)) || equal(get(d_41396, NM(1518), SITE(48990)), TX(2798)))) {
(void)f5120(s2_41393, get(d_41396, NM(158), SITE(48991)));
} else {
(void)({ const Value t78807 = null; set(f3_41395, NM(1993), t78807, SITE(48992)); t78807; });
}
}
} else {
if (equal(get(d_41396, NM(1518), SITE(48993)), TX(2798))) {
(void)({ const Value t78808 = made(SHAPE(743), {TX(2827), get(d_41396, NM(158), SITE(48994)), get(D10_41400, NM(2004), SITE(48995)), get(D10_41400, NM(2005), SITE(48996)), listed({TX(2833), TX(2834)}), listed({TX(2835), TX(2836)})}); set(s2_41393, NM(798), t78808, SITE(48997)); t78808; });
} else {
if (truthy(({ const bool t78809 = ((equal(get(d_41396, NM(1518), SITE(48998)), TX(2837)) && less(get(d_41396, NM(53), SITE(48999)), now4_41394, 2)) && !truthy(get(s2_41393, NM(798), SITE(49000)))); !t78809 ? Value(t78809) : f5213(s2_41393, own9_41262, stamp3_41261); }))) {
(void)({ const Value t78810 = made(SHAPE(743), {TX(2812), get(d_41396, NM(158), SITE(49001)), (equal(get(D10_41400, NM(1531), SITE(49002)), TX(2840)) ? TX(2838) : TX(2839)), get(D10_41400, NM(2006), SITE(49003)), listed({TX(2841), get(D10_41400, NM(2007), SITE(49004))}), listed({TX(2842), TX(2843)})}); set(s2_41393, NM(798), t78810, SITE(49005)); t78810; });
} else {
if ((equal(get(d_41396, NM(1518), SITE(49006)), TX(2828)) && less(get(d_41396, NM(53), SITE(49007)), now4_41394, 2))) {
{
Value l_41402 = ({ const Value t78813 = ({ const Value t78811 = global(NM(50), SITE(49008)); ({ const Value t78812[] = {get(s2_41393, NM(2008), SITE(49009))}; invoke(t78811, NM(1319), SITE(49010), t78812, uint32_t(1)); }); }); invoke(t78813, NM(667), SITE(49011), nullptr, uint32_t(0)); }); Value n3_41403 = ({ const Value t78818 = ({ Value t78815; t78815 = ({ const Value t78817 = element(l_41402, std::floor(({ Value t78816 = f5127(Value(5.0), die2_41267, s2_41393, now4_41394); (num(t78816) * num(lengthOf(l_41402, SITE(49012)))); }))); if (t78817.none()) goto L78814; get(t78817, NM(140), SITE(49013)); }); L78814: t78815; }); truthy(t78818) ? t78818 : TX(2844); });
(void)({ const Value t78819[] = {s2_41393, glue({TX(2845), n3_41403, TX(2807), ({ const Value t78820[] = {get(D10_41400, NM(95), SITE(49014))}; call(cap4_41279->v, undefined, t78820, uint32_t(1)); }), TX(220), get(D10_41400, NM(2009), SITE(49015)), TX(2846)})}; call(note2_41254->v, undefined, t78819, uint32_t(2)); });
(void)f5120(s2_41393, get(d_41396, NM(158), SITE(49016)));
}
}
}
}
}
}
}
Value t_41398 = ({ Value t78822; t78822 = ({ const Value t78823 = get(f3_41395, NM(1999), SITE(49017)); if (t78823.none()) goto L78821; ({ const Value t78824[] = {Value(function(w5128, "", 1, {now4_41394}, 2))}; invoke(t78823, NM(370), SITE(49018), t78824, uint32_t(1)); }); }); L78821: t78822; });
if (truthy(t_41398)) {
{
(void)({ const Value t78825[] = {s2_41393, ({ Value t78831 = get(({ Value t78826 = G.DOOMED_95; element(t78826, get(t_41398, NM(158), SITE(49019))); }), NM(2010), SITE(49020)); element(t78831, ({ const Value t78827 = t_41398; const double t78829 = num(get(t78827, NM(140), SITE(49021))); const double t78830 = (t78829 + 1.0); set(t78827, NM(140), Value(t78830), SITE(49022)); t78829; })); })}; call(note2_41254->v, undefined, t78825, uint32_t(2)); });
(void)({ const Value t78833 = ({ Value t78832 = add(now4_41394, Value(5.0)); add(t78832, Value(std::floor((num(f5127(Value(6.0), die2_41267, s2_41393, now4_41394)) * 6.0)))); }); set(t_41398, NM(53), t78833, SITE(49023)); t78833; });
}
}
if ((!truthy(get(s2_41393, NM(798), SITE(49024))) && less(now4_41394, Value(3.0), 1))) {
for (Keys t78834(G.KITS_94); t78834.next();) { Value k_41405 = t78834.now();
{
if (truthy(({ const Value t78841 = ({ const Value t78839 = element(f5161(s2_41393), k_41405); truthy(t78839) ? t78839 : Value(less(({ const Value t78838 = ({ Value t78836; t78836 = ({ const Value t78837 = get(f3_41395, NM(2001), SITE(49025)); if (t78837.none()) goto L78835; element(t78837, k_41405); }); L78835: t78836; }); truthy(t78838) ? t78838 : Value(0.0); }), now4_41394, 1)); }); truthy(t78841) ? t78841 : Value(({ Value t78840 = get(s2_41393, NM(64), SITE(49026)); less(t78840, Value((12.0 * num(get(element(G.KITS_94, k_41405), NM(2011), SITE(49027))))), 0); })); }))) {
continue;
}
Value mine5_41406 = ({ const Value t78842 = get(s2_41393, NM(1417), SITE(49028)); ({ const Value t78843[] = {Value(function(w5129, "", 1, {k_41405}, 2))}; invoke(t78842, NM(55), SITE(49029), t78843, uint32_t(1)); }); });
if (({ Value t78846 = f5127(get(element(G.KITS_94, k_41405), NM(6), SITE(49030)), die2_41267, s2_41393, now4_41394); less(t78846, Value((truthy(mine5_41406) ? 0.4 : (0.25 / num(lengthOf(({ const Value t78844 = global(NM(50), SITE(49031)); ({ const Value t78845[] = {G.KITS_94}; invoke(t78844, NM(458), SITE(49032), t78845, uint32_t(1)); }); }), SITE(49033)))))), 1); })) {
continue;
}
Value r_41407 = ({ const Value t78849 = ({ const Value t78847 = global(NM(50), SITE(49034)); ({ const Value t78848[] = {RIVALS2_41253->v}; invoke(t78847, NM(458), SITE(49035), t78848, uint32_t(1)); }); }); ({ const Value t78850[] = {Value(function(w5130, "", 1, {s2_41393}, 2))}; invoke(t78849, NM(52), SITE(49036), t78850, uint32_t(1)); }); }); Value ways2_41408 = ({ Arr* t78851 = array(4); t78851->push(TX(2466)); spread(t78851, (less(get(get(s2_41393, NM(2012), SITE(49037)), NM(2013), SITE(49038)), Value(0.0), 0) ? listed({TX(1191)}) : Value(array()))); spread(t78851, (truthy(lengthOf(get(s2_41393, NM(1417), SITE(49039)), SITE(49040))) ? listed({TX(227)}) : Value(array()))); spread(t78851, (truthy(lengthOf(r_41407, SITE(49041))) ? listed({TX(2847)}) : Value(array()))); Value{t78851}; }); Value w_41409 = element(ways2_41408, std::floor(({ Value t78852 = f5127(Value(9.0), die2_41267, s2_41393, now4_41394); (num(t78852) * num(lengthOf(ways2_41408, SITE(49042)))); }))); Value R4_41410 = element(RIVALS2_41253->v, element(r_41407, std::floor(({ Value t78853 = f5127(Value(11.0), die2_41267, s2_41393, now4_41394); (num(t78853) * num(lengthOf(r_41407, SITE(49043)))); })))); const Value t78854 = listOf(element(get(element(G.KITS_94, k_41405), NM(1960), SITE(49044)), w_41409)); Value title_41412 = element(t78854, 0.0); Value text2_41413 = element(t78854, 1.0);
(void)({ const Value t78856 = made(SHAPE(745), {TX(2808), k_41405, f5131(title_41412, R4_41410, he2_41277, his2_41278), f5131(text2_41413, R4_41410, he2_41277, his2_41278), listed({TX(2848), (truthy(mine5_41406) ? TX(2849) : glue({TX(2850), ({ const Value t78855[] = {get(element(G.KITS_94, k_41405), NM(6), SITE(49045))}; call(a2_41275->v, undefined, t78855, uint32_t(1)); }), TX(2846)}))}), listed({TX(2851), TX(2852)})}); set(s2_41393, NM(798), t78856, SITE(49046)); t78856; });
break;
}
}
}
return undefined;
}
Value w5126(const Call& c) { (void)c; Box* stamp3_41261 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_41267 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own9_41262 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_41317 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_41254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap4_41279 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_41253 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_41277 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_41278 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_41275 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f5126(c[0], stamp3_41261, die2_41267, own9_41262, fell_41317, note2_41254, cap4_41279, RIVALS2_41253, he2_41277, his2_41278, a2_41275)); }
// function 157139
Value w5144(const Call& c) { (void)c;   const Value c2_41449 = c.fn->held_()[0]; const Value q2_41452 = c.fn->held_()[1]; Box* ready7_41263 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_41448 = c.fn->held_()[3];  Value d_41458 = c[0]; 
return ({ const Value t79001 = ({ const Value t78996 = ({ const bool t78995 = (!equal(d_41458, c2_41449) && ({ Value t78993 = get(d_41458, NM(135), SITE(49172)); equal(t78993, get(q2_41452, NM(1901), SITE(49173))); })); !t78995 ? Value(t78995) : ({ const Value t78994[] = {s2_41448, d_41458}; call(ready7_41263->v, undefined, t78994, uint32_t(2)); }); }); !truthy(t78996) ? t78996 : Value(!truthy(get(d_41458, NM(2022), SITE(49174)))); }); !truthy(t79001) ? t79001 : Value(({ Value t79000 = ({ Value t78998; t78998 = ({ const Value t78999 = get(s2_41448, NM(2023), SITE(49175)); if (t78999.none()) goto L78997; get(t78999, NM(126), SITE(49176)); }); L78997: t78998; }); !equal(t79000, get(d_41458, NM(49), SITE(49177))); })); });
}
// function 161134
Value w5464(const Call& c) { (void)c;     Value x_42537 = c[0]; Value y_42538 = c[1]; 
return Value(({ double t82722 = f5285(y_42538); (t82722 - f5285(x_42537)); }));
}
// function 161307
Value w5509(const Call& c) { Globals& G = *now_; (void)c;     Value k_42630 = c[0]; 
return get(element(G.GEAR_5057, k_42630), NM(496), SITE(53094));
}
// function 162421
Value w5592(const Call& c) { (void)c;     Value p2_42927 = c[0]; 
{ double n3_42928 = 0.0;
for (; (n3_42928 < 11.0); (n3_42928 = (n3_42928 + 1.0))) {
{
double u_42929 = (n3_42928 * 0.62); double r_42930 = (0.075 - (n3_42928 * 0.006));
(void)({ const Value t83776 = p2_42927; ({ const Value t83777[] = {Value((std::cos(u_42929) * r_42930)), Value((std::sin(u_42929) * r_42930)), Value((0.022 - (n3_42928 * 0.0014))), TX(3916), TX(3917), Value(0.005)}; invoke(t83776, NM(137), SITE(53551), t83777, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 163238
Value w5630(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_43093 = truthy(c.fn->held_()[0]); const Value t_43095 = c.fn->held_()[1];  Value p2_43105 = c[0]; 
return (clu_43093 ? ({ const Value t84127[] = {p2_43105, made(SHAPE(892), {Value(less(t_43095, Value(2.6), 1))})}; call(G.clutch_1706, undefined, t84127, uint32_t(2)); }) : ({ const Value t84128[] = {p2_43105}; call(G.gears_1743, undefined, t84128, uint32_t(1)); }));
}
// function 163657
Value w5677(const Call& c) { Globals& G = *now_; (void)c;     Value __43277 = c[0]; Value n3_43278 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t84481 = add(n3_43278, Value(0.5)); (num(t84481) * num(G.TAU72_5282)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t84482 = add(n3_43278, Value(0.5)); (num(t84482) * num(G.TAU72_5282)); }) / 8.0)) * 0.225)))});
}
// function 163758
Value w5691(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43216 = c.fn->held_()[0];  Value p2_43316 = c[0]; 
return ({ const Value t84633[] = {p2_43316, made(SHAPE(902), {get(s2_43216, NM(291), SITE(54076))})}; call(G.covered_5312, undefined, t84633, uint32_t(2)); });
}
// function 164136
Value w5720(const Call& c) { (void)c;   const Value t_43379 = c.fn->held_()[0];  Value p2_43395 = c[0]; 
return ({ const Value t84810 = p2_43395; ({ const Value t84811[] = {Value(0.62), Value(0.975), Value(function(w5721, "", 1, {t_43379}, 2))}; invoke(t84810, NM(447), SITE(54178), t84811, uint32_t(3)); }); });
}
// function 164162
Value w5725(const Call& c) { (void)c;   const Value X_43402 = c.fn->held_()[0]; const Value y_43410 = c.fn->held_()[1]; const Value G17_43400 = c.fn->held_()[2]; const double down5_43409 = num(c.fn->held_()[3]); const Value show4_43411 = c.fn->held_()[4]; const Value hx7_43415 = c.fn->held_()[5]; const double dir_43406 = num(c.fn->held_()[6]); const Value hy2_43416 = c.fn->held_()[7]; const bool clu_43407 = truthy(c.fn->held_()[8]); const bool fresh4_43413 = truthy(c.fn->held_()[9]); const double nose2_43412 = num(c.fn->held_()[10]); const Value t_43408 = c.fn->held_()[11];  Value p_43417 = c[0]; 
(void)({ const Value t84840 = p_43417; ({ const Value t84841[] = {X_43402, Value(0.0), Value(function(w5726, "", 1, {y_43410}, 2))}; invoke(t84840, NM(447), SITE(54192), t84841, uint32_t(3)); }); });
(void)({ const Value t84842 = p_43417; ({ const Value t84843[] = {X_43402, y_43410, Value(function(w5727, "", 1, {G17_43400, Value(down5_43409)}, 2)), Value(0.0), get(G17_43400, NM(2242), SITE(54193)), Value(1.0)}; invoke(t84842, NM(447), SITE(54194), t84843, uint32_t(6)); }); });
if (truthy(show4_43411)) {
(void)({ const Value t84844 = p_43417; ({ const Value t84845[] = {add(hx7_43415, Value((dir_43406 * 0.04))), add(hy2_43416, Value(0.02)), Value(function(w5728, "", 1, {Value(clu_43407), Value(fresh4_43413)}, 2)), Value((clu_43407 ? 0.0 : (0.25 * dir_43406))), Value((clu_43407 ? 1.15 : 0.9))}; invoke(t84844, NM(447), SITE(54195), t84845, uint32_t(5)); }); });
}
if (truthy(({ const Value t84847 = ({ const Value t84846 = show4_43411; !truthy(t84846) ? t84846 : Value((nose2_43412 > 0.5)); }); !truthy(t84847) ? t84847 : Value(!clu_43407); }))) {
{ double n3_43421 = 0.0;
for (; (n3_43421 < 3.0); (n3_43421 = (n3_43421 + 1.0))) {
(void)({ const Value t84849 = p_43417; ({ const Value t84850[] = {listed({listed({add(hx7_43415, Value((dir_43406 * (0.02 + (n3_43421 * 0.03))))), add(hy2_43416, Value(0.06))}), listed({add(hx7_43415, Value((dir_43406 * (0.03 + (n3_43421 * 0.03))))), ({ Value t84852 = add(hy2_43416, Value(0.1)); add(t84852, Value((0.02 * std::sin(({ double t84851 = (num(t_43408) * 6.0); (t84851 + n3_43421); }))))); })})}), TX(4126), Value(0.006)}; invoke(t84849, NM(198), SITE(54196), t84850, uint32_t(3)); }); });
} }
}
return undefined;
}
// at15 165317
Value f5794(Value id_43701, Value P15_43651) { 
return element(get(P15_43651, NM(53), SITE(54705)), id_43701);
}
// function 165337
Value w5803(const Call& c) { (void)c;     Value p2_43715 = c[0]; 
(void)({ const Value t85864 = p2_43715; ({ const Value t85865[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(1758), Value(0.0)}; invoke(t85864, NM(152), SITE(54722), t85865, uint32_t(6)); }); });
(void)({ const Value t85866 = p2_43715; ({ const Value t85867[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(4159), Value(1.0), Value(0.004)}; invoke(t85866, NM(152), SITE(54723), t85867, uint32_t(7)); }); });
(void)({ const Value t85868 = p2_43715; ({ const Value t85869[] = {TX(4285), Value(0.05), Value(0.055), Value(0.06), TX(4286)}; invoke(t85868, NM(147), SITE(54724), t85869, uint32_t(5)); }); });
(void)({ const Value t85870 = p2_43715; ({ const Value t85871[] = {TX(4287), Value(0.05), Value(0.015), Value(0.04), TX(4286)}; invoke(t85870, NM(147), SITE(54725), t85871, uint32_t(5)); }); });
return undefined;
}
// shedBlown 166527
Value w5891(const Call& c) { Globals& G = *now_; (void)c;     const Value t86534 = c[0]; needObject(t86534); Value P15_43925 = get(t86534, NM(663), SITE(55051)); 
Value X_43926 = add(get(P15_43925, NM(154), SITE(55052)), Value(0.05)); Value r_43927 = ({ const Value t86535[] = {TX(2821), add(X_43926, Value(1.15))}; construct(G.Way2_5266, t86535, uint32_t(2)); }); Value y_43928 = ({ const Value t86536[] = {TX(2925), Value((num(X_43926) - 2.3))}; construct(G.Way2_5266, t86536, uint32_t(2)); });
(void)({ const Value t86547 = ({ const Value t86545 = ({ const Value t86543 = ({ const Value t86541 = ({ const Value t86539 = ({ const Value t86537 = r_43927; ({ const Value t86538[] = {Value((-1.0))}; invoke(t86537, NM(674), SITE(55053), t86538, uint32_t(1)); }); }); ({ const Value t86540[] = {TX(807), Value(3.0)}; invoke(t86539, NM(949), SITE(55054), t86540, uint32_t(2)); }); }); ({ const Value t86542[] = {TX(3977), Value(1.3), made(SHAPE(925), {made(SHAPE(926), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t86541, NM(949), SITE(55055), t86542, uint32_t(3)); }); }); ({ const Value t86544[] = {TX(976), Value(9.0)}; invoke(t86543, NM(949), SITE(55056), t86544, uint32_t(2)); }); }); ({ const Value t86546[] = {TX(837), Value(40.0)}; invoke(t86545, NM(949), SITE(55057), t86546, uint32_t(2)); }); }); invoke(t86547, NM(75), SITE(55058), nullptr, uint32_t(0)); });
(void)({ const Value t86558 = ({ const Value t86556 = ({ const Value t86554 = ({ const Value t86552 = ({ const Value t86550 = ({ const Value t86548 = y_43928; ({ const Value t86549[] = {Value((num(X_43926) - 1.2)), Value(0.9)}; invoke(t86548, NM(945), SITE(55059), t86549, uint32_t(2)); }); }); ({ const Value t86551[] = {Value(1.0)}; invoke(t86550, NM(674), SITE(55060), t86551, uint32_t(1)); }); }); ({ const Value t86553[] = {TX(65), Value(4.0)}; invoke(t86552, NM(949), SITE(55061), t86553, uint32_t(2)); }); }); ({ const Value t86555[] = {TX(833), Value(1.4)}; invoke(t86554, NM(949), SITE(55062), t86555, uint32_t(2)); }); }); ({ const Value t86557[] = {TX(4405), Value(40.0)}; invoke(t86556, NM(949), SITE(55063), t86557, uint32_t(2)); }); }); invoke(t86558, NM(75), SITE(55064), nullptr, uint32_t(0)); });
return made(SHAPE(927), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w5892, "view", 1, {X_43926}, 2)), listed({listed({Value(0.3), TX(2821), TX(4411)}), listed({Value(7.7), TX(2821), TX(4408)})}), listed({listed({Value(3.02), TX(667), Value(5.0)}), listed({Value(10.9), TX(1042)})}), Value(function(w5893, "at", 1, {r_43927, y_43928, X_43926}, 0))});
}
// function 166846
Value w5975(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44181 = c.fn->held_()[0]; const double push_44193 = num(c.fn->held_()[1]);  Value p_44199 = c[0]; 
return ({ const Value t86995[] = {p_44199, add(get(P15_44181, NM(356), SITE(55395)), Value(0.72)), Value(6.0), Value((push_44193 * 0.25))}; call(G.tyres_5436, undefined, t86995, uint32_t(4)); });
}
// function 166849
Value w5978(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44202 = c[0]; 
return ({ const Value t87004[] = {p2_44202, Value(1.0)}; call(G.shadesOn_5432, undefined, t87004, uint32_t(2)); });
}
// function 167370
Value w6094(const Call& c) { (void)c;   const Value G17_44626 = c.fn->held_()[0];  Value p3_44640 = c[0]; 
return ({ Value t87830 = get(G17_44626, NM(135), SITE(55912)); f1820(p3_44640, t87830, made(SHAPE(876), {Value(0.0)})); });
}
// function 169911
Value w6185(const Call& c) { (void)c;     Value m4_45029 = c[0]; 
return listed({Value((num(element(m4_45029, 1.0)) / 100.0)), Value((num(element(m4_45029, 2.0)) / 100.0))});
}
// filmsFor 170581
Value f6271(Value a2_45364, Value s2_45365, Value n3_45366, Value show4_45367) { 
Value l_45368 = Value(array());
for (Walk t89073(listed({Value(function(w6272, "", 0, {a2_45364, s2_45365, n3_45366, show4_45367}, 2)), Value(function(w6273, "", 0, {a2_45364, s2_45365, n3_45366}, 2)), Value(function(w6274, "", 0, {a2_45364, s2_45365, n3_45366}, 2))})); t89073.next();) { Value f3_45369 = t89073.now();
{ try {
Value q2_45370 = call(f3_45369, undefined, nullptr, uint32_t(0));
if (truthy(q2_45370)) {
(void)({ const Value t89075 = l_45368; ({ const Value t89076[] = {q2_45370}; invoke(t89075, NM(2), SITE(56812), t89076, uint32_t(1)); }); });
}
}
 catch (Thrown& t89074) { (void)t89074; Value e_45371 = t89074.v;
(void)({ const Value t89077 = global(NM(2338), SITE(56813)); ({ const Value t89078[] = {TX(4661), e_45371}; invoke(t89077, NM(36), SITE(56814), t89078, uint32_t(2)); }); });
} }
}
for (Walk t89079(l_45368); t89079.next();) { Value f3_45372 = t89079.now();
{
Value c2_45373 = (equal(get(f3_45372, NM(49), SITE(56825)), TX(4501)) ? ({ const Value t89080 = get(n3_45366, NM(1417), SITE(56815)); ({ const Value t89081[] = {Value((-1.0))}; invoke(t89080, NM(53), SITE(56816), t89081, uint32_t(1)); }); }) : (equal(get(f3_45372, NM(49), SITE(56824)), TX(4627)) ? ({ const Value t89082 = get(n3_45366, NM(1417), SITE(56817)); ({ const Value t89083[] = {Value((-1.0))}; invoke(t89082, NM(53), SITE(56818), t89083, uint32_t(1)); }); }) : (equal(get(f3_45372, NM(49), SITE(56823)), TX(2795)) ? ({ const Value t89084 = get(n3_45366, NM(1417), SITE(56819)); ({ const Value t89085[] = {Value(function(w6275, "", 1, {f3_45372}, 2))}; invoke(t89084, NM(370), SITE(56820), t89085, uint32_t(1)); }); }) : ({ const Value t89086 = get(s2_45365, NM(1417), SITE(56821)); ({ const Value t89087[] = {Value(function(w6276, "", 1, {f3_45372}, 2))}; invoke(t89086, NM(370), SITE(56822), t89087, uint32_t(1)); }); }))));
if (less(({ Value t89089; t89089 = ({ const Value t89090 = c2_45373; if (t89090.none()) goto L89088; get(t89090, NM(1901), SITE(56826)); }); L89088: t89089; }), Value(0.0), 1)) {
(void)({ const Value t89091 = f5414(n3_45366, c2_45373); set(f3_45372, NM(2339), t89091, SITE(56827)); t89091; });
}
}
}
return l_45368;
}
// getElementById 11
Value w6413(const Call& c) { (void)c;      
return null;
}
// wear 666
Value w6501(const Call& c) { Globals& G = *now_; (void)c;     Value x_46098 = c[0]; Value name_46099 = c[1]; Value l_46100 = c[2]; Value y_46101 = c[3]; Value w_46102 = c[4]; Value v_46103 = c[5]; 
Value c2_46104 = (less(v_46103, Value(60.0), 1) ? get(G.C_30, NM(882), SITE(59972)) : (less(v_46103, Value(25.0), 1) ? get(G.C_30, NM(36), SITE(59973)) : get(G.C_30, NM(1126), SITE(59974))));
(void)({ const Value t92082[] = {x_46098, name_46099, l_46100, Value((num(y_46101) - 18.2)), Value(11.5), TX(5142)}; call(G.label_52, undefined, t92082, uint32_t(6)); });
(void)({ double t92084 = (num(y_46101) - 4.5); Value t92085 = ({ const Value t92083[] = {Value(15.5), Value(600.0)}; call(G.F_31, undefined, t92083, uint32_t(2)); }); f4(x_46098, Value(std::ceil(num(v_46103))), l_46100, Value(t92084), t92085, (equal(c2_46104, get(G.C_30, NM(882), SITE(59976))) ? get(G.C_30, NM(37), SITE(59975)) : c2_46104), TX(12)); });
(void)({ const Value t92086 = TX(5143); set(x_46098, NM(25), t92086, SITE(59977)); t92086; });
(void)({ const Value t92087 = x_46098; ({ const Value t92088[] = {l_46100, y_46101, w_46102, Value(2.0)}; invoke(t92087, NM(44), SITE(59978), t92088, uint32_t(4)); }); });
(void)({ const Value t92089 = c2_46104; set(x_46098, NM(25), t92089, SITE(59979)); t92089; });
(void)({ const Value t92090 = x_46098; ({ const Value t92091[] = {l_46100, y_46101, Value((num(w_46102) * num(({ const Value t92092[] = {Value((num(v_46103) / 100.0))}; call(G.clamp_34, undefined, t92092, uint32_t(1)); })))), Value(2.0)}; invoke(t92090, NM(44), SITE(59980), t92091, uint32_t(4)); }); });
(void)({ const Value t92093 = get(G.C_30, NM(37), SITE(59981)); set(x_46098, NM(25), t92093, SITE(59982)); t92093; });
(void)({ const Value t92094 = x_46098; ({ const Value t92095[] = {Value((num(add(l_46100, Value((num(w_46102) * num(({ const Value t92096[] = {Value((num(v_46103) / 100.0))}; call(G.clamp_34, undefined, t92096, uint32_t(1)); })))))) - 1.0)), Value((num(y_46101) - 1.5)), Value(2.0), Value(5.0)}; invoke(t92094, NM(44), SITE(59983), t92095, uint32_t(4)); }); });
return undefined;
}
// figured 1117
Value w6572(const Call& c) { (void)c;   const Value SANS3_46411 = c.fn->held_()[0]; const Value clk2_46397 = c.fn->held_()[1]; const Value mix40_46398 = c.fn->held_()[2]; const Value U2_46408 = c.fn->held_()[3];  Value p_46448 = c[0]; Value x_46449 = c[1]; Value y_46450 = c[2]; Value r_46451 = c[3]; Value km_46452 = c[4]; const Value t92747 = c[5]; needObject(t92747); Value a0_46453 = get(t92747, NM(2562), SITE(60556)); Value a1_46454 = get(t92747, NM(2563), SITE(60557)); Value t92748 = get(t92747, NM(319), SITE(60558)); if (t92748.undef()) t92748 = Value(20.0); Value every2_46455 = t92748; Value t92749 = get(t92747, NM(197), SITE(60559)); if (t92749.undef()) t92749 = Value(9.0); Value h4_46456 = t92749; Value t92750 = get(t92747, NM(254), SITE(60560)); if (t92750.undef()) t92750 = TX(5206); Value ink_46457 = t92750; Value t92751 = get(t92747, NM(146), SITE(60561)); if (t92751.undef()) t92751 = SANS3_46411; Value st4_46458 = t92751; Value t92752 = get(t92747, NM(447), SITE(60562)); if (t92752.undef()) t92752 = Value(0.7); Value q2_46459 = t92752; Value t92753 = get(t92747, NM(186), SITE(60563)); if (t92753.undef()) t92753 = listed({Value(0.15), Value(0.1)}); Value L3_46460 = t92753; Value t92754 = get(t92747, NM(799), SITE(60564)); if (t92754.undef()) t92754 = listed({Value(2.6), Value(1.6)}); Value W9_46461 = t92754; Value t92755 = get(t92747, NM(359), SITE(60565)); if (t92755.undef()) t92755 = Value(999.0); Value thin2_46462 = t92755; Value t92756 = get(t92747, NM(2518), SITE(60566)); if (t92756.undef()) t92756 = Value(0.34); Value fit3_46463 = t92756; Value t92757 = get(t92747, NM(1661), SITE(60567)); if (t92757.undef()) t92757 = Value(0.0); Value skip_46464 = t92757; Value t92758 = get(t92747, NM(113), SITE(60568)); if (t92758.undef()) t92758 = Value(0.0); Value base10_46465 = t92758; 
Value top3_46466 = f6570(km_46452, U2_46408); Value from3_46467 = (f6569(U2_46408) ? Value(0.0) : base10_46465); double n3_46468 = (num(top3_46466) / 10.0); double H6_46469 = Jmax(num(h4_46456), (7.0 / num(get(p_46448, NM(158), SITE(60569)))));

Value l_46474 = f6575(every2_46455, thin2_46462, n3_46468, skip_46464, from3_46467);
for (Walk t92759(listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0), Value(100.0)})); t92759.next();) { Value e_46493 = t92759.now();
{
if (truthy(f6576(l_46474, H6_46469, clk2_46397, mix40_46398, a0_46453, a1_46454, n3_46468, x_46449, r_46451, q2_46459, y_46450, st4_46458, fit3_46463))) {
break;
}
if (less(e_46493, every2_46455, 3)) {
(void)(l_46474 = f6575(e_46493, Value(999.0), n3_46468, skip_46464, from3_46467));
}
}
}
{ double i_46494 = 0.0;
for (; (i_46494 <= n3_46468); (i_46494 = (i_46494 + 1.0))) {
{
Value a2_46495 = ({ const Value t92761[] = {({ const Value t92762[] = {a0_46453, a1_46454, Value((i_46494 / n3_46468))}; call(mix40_46398, undefined, t92762, uint32_t(3)); })}; call(clk2_46397, undefined, t92761, uint32_t(1)); }); double c2_46496 = std::cos(num(a2_46495)); double s2_46497 = std::sin(num(a2_46495)); double b_46498 = Jmod(i_46494, 2.0);
(void)({ const Value t92763 = p_46448; ({ const Value t92764[] = {ink_46457, element(W9_46461, b_46498), add(x_46449, Value((c2_46496 * num(r_46451)))), add(y_46450, Value((s2_46497 * num(r_46451)))), add(x_46449, Value(({ double t92765 = (c2_46496 * num(r_46451)); (t92765 * (1.0 - num(element(L3_46460, b_46498)))); }))), add(y_46450, Value(({ double t92766 = (s2_46497 * num(r_46451)); (t92766 * (1.0 - num(element(L3_46460, b_46498)))); })))}; invoke(t92763, NM(48), SITE(60570), t92764, uint32_t(6)); }); });
}
} }
for (Walk t92767(l_46474); t92767.next();) { Value i_46499 = t92767.now();
{
const Value t92768 = listOf(f6574(i_46499, clk2_46397, mix40_46398, a0_46453, a1_46454, n3_46468, x_46449, r_46451, q2_46459, y_46450)); Value a2_46500 = element(t92768, 0.0); Value b_46501 = element(t92768, 1.0);
(void)({ const Value t92769 = p_46448; ({ const Value t92770[] = {Value(toStr(Value((num(i_46499) * 10.0)))), a2_46500, b_46501, h4_46456, ink_46457, ({ Obj* t92771 = object(2); copyInto(t92771, st4_46458); t92771->put(NM(2518), Value((num(r_46451) * num(fit3_46463)))); Value{t92771}; })}; invoke(t92769, NM(2565), SITE(60571), t92770, uint32_t(6)); }); });
}
}
return undefined;
}
// back 1436
Value w6603(const Call& c) { (void)c;   const Value SOFT9_46415 = c.fn->held_()[0]; const Value clk2_46397 = c.fn->held_()[1];  Value p_46622 = c[0]; Value S37_46623 = c[1]; 
(void)({ const Value t93207 = p_46622; ({ const Value t93208[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t93209 = p_46622; ({ const Value t93210[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(5342), TX(5343), TX(5344)}; invoke(t93209, NM(1092), SITE(60823), t93210, uint32_t(7)); }); }), TX(5345), Value(1.2)}; invoke(t93207, NM(107), SITE(60824), t93208, uint32_t(8)); }); });
(void)({ const Value t93211 = p_46622; ({ const Value t93212[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(4100)}; invoke(t93211, NM(107), SITE(60825), t93212, uint32_t(6)); }); });
{ double i_46624 = 0.0;
for (; (i_46624 < 16.0); (i_46624 = (i_46624 + 1.0))) {
(void)({ const Value t93214 = p_46622; ({ const Value t93215[] = {Value((66.0 + (i_46624 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(5345)}; invoke(t93214, NM(107), SITE(60826), t93215, uint32_t(6)); }); });
} }
(void)({ const Value t93216 = p_46622; ({ const Value t93217[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t93218 = p_46622; ({ const Value t93219[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(5346), TX(5347), TX(5348)}; invoke(t93218, NM(1092), SITE(60827), t93219, uint32_t(7)); }); }), TX(5349), Value(1.4)}; invoke(t93216, NM(293), SITE(60828), t93217, uint32_t(5)); }); });
(void)({ const Value t93220 = p_46622; ({ const Value t93221[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(5350)}; invoke(t93220, NM(246), SITE(60829), t93221, uint32_t(4)); }); });
(void)({ const Value t93222 = p_46622; ({ const Value t93223[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(5351), TX(5352)}; invoke(t93222, NM(712), SITE(60830), t93223, uint32_t(5)); }); });
(void)({ const Value t93224 = p_46622; ({ const Value t93225[] = {S37_46623, Value(68.0), made(SHAPE(1156), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5353), TX(5353), TX(5354)}), TX(5355)})}; invoke(t93224, NM(2566), SITE(60831), t93225, uint32_t(3)); }); });
(void)({ const Value t93226 = p_46622; ({ const Value t93227[] = {S37_46623, get(S37_46623, NM(1126), SITE(60832)), get(S37_46623, NM(303), SITE(60833)), Value(69.0), Value(2.6), TX(5355)}; invoke(t93226, NM(929), SITE(60834), t93227, uint32_t(6)); }); });
(void)({ const Value t93228 = p_46622; ({ const Value t93229[] = {S37_46623, Value(49.0), Value(14.0), TX(5353), made(SHAPE(1157), {SOFT9_46415, TX(5355)})}; invoke(t93228, NM(2567), SITE(60835), t93229, uint32_t(5)); }); });
(void)({ const Value t93230 = p_46622; ({ const Value t93231[] = {add(TX(5313), get(S37_46623, NM(2568), SITE(60836))), Value((-34.0)), Value((-36.0)), Value(7.6), TX(5356)}; invoke(t93230, NM(103), SITE(60837), t93231, uint32_t(5)); }); });
(void)({ const Value t93232 = p_46622; ({ const Value t93233[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t93234 = p_46622; ({ const Value t93235[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(5346), TX(5357)}; invoke(t93234, NM(1092), SITE(60838), t93235, uint32_t(6)); }); }), TX(5349), Value(1.2)}; invoke(t93232, NM(107), SITE(60839), t93233, uint32_t(8)); }); });
(void)({ const Value t93236 = p_46622; ({ const Value t93237[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(5351), TX(5349)}; invoke(t93236, NM(107), SITE(60840), t93237, uint32_t(7)); }); });
{ double i_46625 = 0.0;
for (; (i_46625 <= 4.0); (i_46625 = (i_46625 + 1.0))) {
(void)({ const Value t93239 = p_46622; ({ const Value t93240[] = {((i_46625 == 4.0) ? TX(5355) : TX(5353)), Value(1.4), Value(80.0), Value(((-64.0) + (i_46625 * 19.0))), Value(87.0), Value(((-64.0) + (i_46625 * 19.0)))}; invoke(t93239, NM(48), SITE(60841), t93240, uint32_t(6)); }); });
} }
(void)({ const Value t93241 = p_46622; ({ const Value t93242[] = {TX(5318), Value(87.0), Value(22.0), Value(7.0), TX(5358), made(SHAPE(1168), {Value(5.6), Value(28.0)})}; invoke(t93241, NM(103), SITE(60842), t93242, uint32_t(6)); }); });
(void)({ const Value t93243 = p_46622; ({ const Value t93244[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(5351), TX(5349)}; invoke(t93243, NM(107), SITE(60843), t93244, uint32_t(7)); }); });
(void)({ const Value t93245 = p_46622; ({ const Value t93246[] = {TX(5295), Value(114.0), Value((-21.0)), Value(7.0), TX(5358), made(SHAPE(1168), {Value(5.6), Value(24.0)})}; invoke(t93245, NM(103), SITE(60844), t93246, uint32_t(6)); }); });
{ double i_46626 = 0.0;
for (; (i_46626 < 3.0); (i_46626 = (i_46626 + 1.0))) {
{
Value a2_46627 = ({ const Value t93248[] = {Value(((-38.0) + (i_46626 * 38.0)))}; call(clk2_46397, undefined, t93248, uint32_t(1)); });
(void)({ const Value t93249 = p_46622; ({ const Value t93250[] = {TX(5353), Value(1.4), Value((114.0 + (std::cos(num(a2_46627)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_46627)) * 26.0))), Value((114.0 + (std::cos(num(a2_46627)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_46627)) * 20.0)))}; invoke(t93249, NM(48), SITE(60845), t93250, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 2945
Value w6723(const Call& c) { (void)c;   const Value p_47505 = c.fn->held_()[0];  const Value t95495 = listOf(c[0]); Value c2_47516 = element(t95495, 0.0); Value on13_47517 = element(t95495, 1.0); Value i_47518 = c[1]; 
return ({ const Value t95496 = p_47505; ({ const Value t95497[] = {Value((-4.6)), Value((6.0 + (num(i_47518) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on13_47517) ? c2_47516 : TX(5753))}; invoke(t95496, NM(107), SITE(62143), t95497, uint32_t(6)); }); });
}
// back 3125
Value w6742(const Call& c) { (void)c; Value self = c.self;  const Value clk2_46397 = c.fn->held_()[0]; const Value figured_46427 = c.fn->held_()[1]; const Value U2_46408 = c.fn->held_()[2];  Value p_47641 = c[0]; Value S37_47642 = c[1]; Value D10_47643 = c[2]; 
Value W9_47644 = TX(5786); Value st4_47645 = made(SHAPE(1130), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t95744 = p_47641; ({ const Value t95745[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t95746 = p_47641; ({ const Value t95747[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5590), TX(5787), TX(268)}; invoke(t95746, NM(1092), SITE(62289), t95747, uint32_t(7)); }); }), TX(5230), Value(1.4)}; invoke(t95744, NM(293), SITE(62290), t95745, uint32_t(5)); }); });
(void)({ const Value t95748 = p_47641; ({ const Value t95749[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5458), TX(5203), Value(1.2)}; invoke(t95748, NM(293), SITE(62291), t95749, uint32_t(5)); }); });
Value top3_47646 = f6570(Value(240.0), U2_46408); double every2_47647 = (less(top3_47646, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_47648 = 0.0;
for (; ({ double t95751 = k_47648; (t95751 <= (num(top3_47646) / 2.0)); }); (k_47648 = (k_47648 + 1.0))) {
if (truthy(Jmod(k_47648, 5.0))) {
{
Value a2_47649 = ({ const Value t95752[] = {Value(((-110.0) + ((440.0 * k_47648) / num(top3_47646))))}; call(clk2_46397, undefined, t95752, uint32_t(1)); }); double c2_47650 = std::cos(num(a2_47649)); double s2_47651 = std::sin(num(a2_47649));
(void)({ const Value t95753 = p_47641; ({ const Value t95754[] = {TX(5788), Value(0.7), Value(((-62.0) + (c2_47650 * 57.0))), Value((14.0 + (s2_47651 * 57.0))), Value(((-62.0) + (c2_47650 * 53.0))), Value((14.0 + (s2_47651 * 53.0)))}; invoke(t95753, NM(48), SITE(62292), t95754, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t95755[] = {p_47641, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1193), {Value((-110.0)), Value(110.0), Value(6.4), st4_47645, Value(every2_47647), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_46427, undefined, t95755, uint32_t(6)); });
(void)({ const Value t95756 = p_47641; ({ const Value t95757[] = {get(U2_46408, NM(140), SITE(62293)), Value((-62.0)), Value((-7.0)), Value(6.4), W9_47644}; invoke(t95756, NM(103), SITE(62294), t95757, uint32_t(5)); }); });
{ double r_47652 = 0.0;
for (; ({ double t95759 = r_47652; less(Value(t95759), get(S37_47642, NM(303), SITE(62295)), 2); }); (void)(r_47652 = (r_47652 + 100.0))) {
if (truthy(Jmod(r_47652, 500.0))) {
{
Value a2_47653 = ({ const Value t95760 = p_47641; ({ const Value t95761[] = {S37_47642, Value(r_47652)}; invoke(t95760, NM(1411), SITE(62296), t95761, uint32_t(2)); }); }); double c2_47654 = std::cos(num(a2_47653)); double s2_47655 = std::sin(num(a2_47653));
(void)({ const Value t95762 = p_47641; ({ const Value t95763[] = {TX(5788), Value(0.7), Value((62.0 + (c2_47654 * 57.0))), Value((14.0 + (s2_47655 * 57.0))), Value((62.0 + (c2_47654 * 53.0))), Value((14.0 + (s2_47655 * 53.0)))}; invoke(t95762, NM(48), SITE(62297), t95763, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t95764 = p_47641; ({ const Value t95765[] = {S37_47642, Value(57.0), made(SHAPE(1159), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W9_47644, W9_47644, W9_47644})})}; invoke(t95764, NM(2566), SITE(62298), t95765, uint32_t(3)); }); });
(void)({ const Value t95766 = p_47641; ({ const Value t95767[] = {S37_47642, get(S37_47642, NM(1126), SITE(62299)), get(S37_47642, NM(303), SITE(62300)), Value(47.6), Value(2.2), TX(5789)}; invoke(t95766, NM(929), SITE(62301), t95767, uint32_t(6)); }); });
(void)({ const Value t95768 = p_47641; ({ const Value t95769[] = {S37_47642, Value(40.0), Value(8.4), W9_47644, made(SHAPE(1170), {st4_47645})}; invoke(t95768, NM(2567), SITE(62302), t95769, uint32_t(5)); }); });
(void)({ const Value t95770 = p_47641; ({ const Value t95771[] = {add(add(TX(5220), get(S37_47642, NM(2568), SITE(62303))), TX(2720)), Value(62.0), Value((-7.0)), Value(6.0), W9_47644, made(SHAPE(1160), {Value(46.0)})}; invoke(t95770, NM(103), SITE(62304), t95771, uint32_t(6)); }); });
(void)({ const Value t95772 = get(self, NM(1182), SITE(62305)); ({ const Value t95773[] = {Value(function(w6743, "", 2, {clk2_46397, p_47641, W9_47644, st4_47645}, 2))}; invoke(t95772, NM(21), SITE(62306), t95773, uint32_t(1)); }); });
return undefined;
}
// function 3156
Value w6745(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47668 = c.fn->held_()[0]; const Value clk2_46397 = c.fn->held_()[1]; const Value clamp54_46399 = c.fn->held_()[2]; const Value N8_47673 = c.fn->held_()[3]; const Value hub2_47674 = c.fn->held_()[4];  Value f3_47675 = c[0]; Value i_47676 = c[1]; 
const Value t95812 = listOf(element(get(self, NM(1182), SITE(62331)), i_47676)); Value X_47677 = element(t95812, 0.0); Value y_47678 = element(t95812, 1.0); Value d_47679 = element(t95812, 2.0);
(void)({ const Value t95813 = p_47668; ({ const Value t95814[] = {X_47677, y_47678, ({ const Value t95815[] = {Value((num(d_47679) * (90.0 - (96.0 * num(({ const Value t95816[] = {f3_47675, Value((-0.02)), Value(1.02)}; call(clamp54_46399, undefined, t95816, uint32_t(3)); }))))))}; call(clk2_46397, undefined, t95815, uint32_t(1)); }), TX(5252), Value(26.0), Value(2.2), N8_47673, Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t95813, NM(579), SITE(62332), t95814, uint32_t(9)); }); });
(void)({ const Value t95817 = p_47668; ({ const Value t95818[] = {X_47677, y_47678, Value(7.0), hub2_47674}; invoke(t95817, NM(246), SITE(62333), t95818, uint32_t(4)); }); });
return undefined;
}
// function 3161
Value w6746(const Call& c) { (void)c;   const Value p_47668 = c.fn->held_()[0];  const Value t95819 = listOf(c[0]); Value c2_47680 = element(t95819, 0.0); Value on13_47681 = element(t95819, 1.0); Value i_47682 = c[1]; 
return ({ const Value t95820 = p_47668; ({ const Value t95821[] = {Value(((-29.0) + (num(i_47682) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on13_47681) ? c2_47680 : TX(5520))}; invoke(t95820, NM(107), SITE(62334), t95821, uint32_t(6)); }); });
}
// disc 4481
Value w6837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_48229 = c[0]; Value py2_48230 = c[1]; Value r_48231 = c[2]; Value c2_48232 = c[3]; 
if (truthy(({ const Value t96774 = c2_48232; !truthy(t96774) ? t96774 : Value(equal(get(self, NM(729), SITE(62965)), c2_48232)); }))) {
{
(void)({ const Value t96775 = self; ({ const Value t96776[] = {px3_48229, py2_48230, r_48231, TX(5450), TX(5451)}; invoke(t96775, NM(712), SITE(62966), t96776, uint32_t(5)); }); });
return undefined;
}
}
if (truthy(({ const Value t96784 = ({ const Value t96780 = get(self, NM(2594), SITE(62967)); truthy(t96780) ? t96780 : ({ const Value t96779 = get(self, NM(32), SITE(62968)); !truthy(t96779) ? t96779 : ({ const Value t96777 = self; ({ const Value t96778[] = {px3_48229, py2_48230}; invoke(t96777, NM(499), SITE(62969), t96778, uint32_t(2)); }); }); }); }); truthy(t96784) ? t96784 : Value(((equal(Value(kindOf(c2_48232)), TX(104)) && less(r_48231, Value(4.0), 0)) && (less(get(({ const Value t96781[] = {c2_48232}; call(G.hue_113, undefined, t96781, uint32_t(1)); }), NM(198), SITE(62970)), Value(0.88), 1) || (less(get(({ const Value t96782[] = {c2_48232}; call(G.hue_113, undefined, t96782, uint32_t(1)); }), NM(77), SITE(62971)), Value(0.5), 1) && less(get(({ const Value t96783[] = {c2_48232}; call(G.hue_113, undefined, t96783, uint32_t(1)); }), NM(198), SITE(62972)), Value(0.3), 1))))); }))) {
(void)({ const Value t96785[] = {px3_48229, py2_48230, r_48231, (equal(Value(kindOf(c2_48232)), TX(104)) ? ({ const Value t96786 = self; ({ const Value t96787[] = {c2_48232}; invoke(t96786, NM(154), SITE(62973), t96787, uint32_t(1)); }); }) : c2_48232)}; call(superGet(HOMECLASS, NM(246), false, self), self, t96785, uint32_t(4)); });
}
return undefined;
}
// crackle 4503
Value w6841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// X 5919
Value w6960(const Call& c) { (void)c;     Value f3_48840 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_48840))));
}
// function 5961
Value w6969(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_48857 = c.fn->held_()[0];  Value i_48865 = c[0]; Value f3_48866 = c[1]; 
return ({ const Value t98993 = self; ({ const Value t98994[] = {p_48857, Value(1.0), f3_48866, TX(6253), Value(14.0)}; invoke(t98993, NM(1626), SITE(64367), t98994, uint32_t(5)); }); });
}
// wedge 7000
Value w7090(const Call& c) { (void)c;     Value p_49430 = c[0]; Value x_49431 = c[1]; Value y_49432 = c[2]; Value r0_49433 = c[3]; Value r12_49434 = c[4]; Value a2_49435 = c[5]; Value b_49436 = c[6]; Value c2_49437 = c[7]; 
Value q2_49438 = get(p_49430, NM(7), SITE(65580));
(void)({ const Value t100372 = c2_49437; set(q2_49438, NM(25), t100372, SITE(65581)); t100372; });
(void)({ const Value t100373 = q2_49438; invoke(t100373, NM(174), SITE(65582), nullptr, uint32_t(0)); });
(void)({ const Value t100374 = q2_49438; ({ const Value t100375[] = {x_49431, y_49432, r12_49434, a2_49435, b_49436}; invoke(t100374, NM(190), SITE(65583), t100375, uint32_t(5)); }); });
(void)({ const Value t100376 = q2_49438; ({ const Value t100377[] = {x_49431, y_49432, r0_49433, b_49436, a2_49435, Value(true)}; invoke(t100376, NM(190), SITE(65584), t100377, uint32_t(6)); }); });
(void)({ const Value t100378 = q2_49438; invoke(t100378, NM(179), SITE(65585), nullptr, uint32_t(0)); });
(void)({ const Value t100379 = q2_49438; invoke(t100379, NM(176), SITE(65586), nullptr, uint32_t(0)); });
return undefined;
}
// function 7475
Value w7143(const Call& c) { (void)c;   const Value dial_49620 = c.fn->held_()[0]; Box* best2_49630 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_49624 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_49631 = c[0]; Value j_49632 = c[1]; 
double d_49633 = ({ double t100739 = ({ Value t100737 = get(c3_49631, NM(7), SITE(65929)); (num(t100737) - num(element(dial_49620, 0.0))); }); Jhypot(t100739, ({ Value t100738 = get(c3_49631, NM(8), SITE(65930)); (num(t100738) - num(element(dial_49620, 1.0))); })); });
if (truthy(({ const Value t100743 = ({ const Value t100741 = ({ const Value t100740 = get(c3_49631, NM(2025), SITE(65931)); truthy(t100740) ? t100740 : Value((equal(get(c3_49631, NM(158), SITE(65932)), TX(6433)) && less(get(c3_49631, NM(4), SITE(65933)), Value(9.0), 1))); }); !truthy(t100741) ? t100741 : Value(less(Value(d_49633), best2_49630->v, 0)); }); !truthy(t100743) ? t100743 : Value(less(Value(d_49633), ({ const Value t100742 = get(c3_49631, NM(152), SITE(65934)); truthy(t100742) ? t100742 : Value((num(get(c3_49631, NM(4), SITE(65935))) / 2.0)); }), 0)); }))) {
{
(void)(best2_49630->v = Value(d_49633));
(void)(n3_49624->v = j_49632);
}
}
return undefined;
}
// function 7824
Value w7185(const Call& c) { Globals& G = *now_; (void)c;     const Value t101341 = listOf(c[0]); Value v_49880 = element(t101341, 0.0); 
return listed({v_49880, Value(toStr(Value((Jround((num(({ const Value t101342 = G.U_21; ({ const Value t101343[] = {TX(5090), v_49880}; invoke(t101342, NM(317), SITE(66476), t101343, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// step 8401
Value w7262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_50117 = c[0]; Value ride6_50118 = c[1]; Value v_50119 = c[2]; Value dt_50120 = c[3]; 
double u_50121 = std::fabs(num(v_50119));
if (!truthy(({ Value t102124; t102124 = ({ const Value t102125 = ride6_50118; if (t102125.none()) goto L102123; get(t102125, NM(2138), SITE(67264)); }); L102123: t102124; }))) {
(void)({ const double t102126 = 0.0; set(self, NM(665), Value(t102126), SITE(67265)); t102126; });
}
if (!truthy(want_50117)) {
(void)({ const double t102127 = 0.0; set(self, NM(158), Value(t102127), SITE(67266)); t102127; });
} else {
if (truthy(({ Value t102129; t102129 = ({ const Value t102130 = ride6_50118; if (t102130.none()) goto L102128; get(t102130, NM(2138), SITE(67267)); }); L102128: t102129; }))) {
{
if ((({ const Value t102131 = self; const double t102133 = num(get(t102131, NM(665), SITE(67268))); const double t102134 = (t102133 + 1.0); set(t102131, NM(665), Value(t102134), SITE(67269)); t102133; }) > 1.0)) {
(void)({ const double t102135 = Jmax(0.0, (num(get(self, NM(158), SITE(67270))) - (Jmin(num(dt_50120), 0.05) / 0.35))); set(self, NM(158), Value(t102135), SITE(67271)); t102135; });
}
}
} else {
(void)({ const double t102136 = (((u_50121 < 2.0) || (less(get(self, NM(158), SITE(67272)), Value(0.0), 1) && (u_50121 < 8.0))) ? 1.0 : 0.0); set(self, NM(158), Value(t102136), SITE(67273)); t102136; });
}
}
return get(self, NM(158), SITE(67274));
}
// whirlUp 8991
Value w7317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50456 = c[0]; Value X_50457 = c[1]; Value v_50458 = c[2]; Value rate_50459 = c[3]; Value z_50460 = c[4]; Value wide4_50461 = c[5]; 
if ((less(lengthOf(get(self, NM(198), SITE(67784)), SITE(67785)), Value(44.0), 1) || !truthy(get(self, NM(1484), SITE(67786))))) {
return undefined;
}
Value R4_50462 = ({ Value t102816 = get(K_50456, NM(389), SITE(67787)); element(t102816, get(K_50456, NM(390), SITE(67788))); }); double many4_50463 = ({ double t102823 = ({ double t102821 = ({ Value t102820 = ({ const Value t102817 = get(R4_50462, NM(234), SITE(67789)); truthy(t102817) ? t102817 : Value(0.0); }); (num(t102820) * num(({ const Value t102818[] = {Value(({ double t102819 = (num(get(K_50456, NM(295), SITE(67790))) * 1.6); (t102819 + (0.16 * (1.0 - num(get(K_50456, NM(291), SITE(67791)))))); }))}; call(G.clamp4_224, undefined, t102818, uint32_t(1)); }))); }); (t102821 * (1.0 - num(get(K_50456, NM(347), SITE(67792))))); }); (t102823 * (1.0 - num(({ const Value t102822[] = {Value((num(get(get(K_50456, NM(145), SITE(67793)), NM(508), SITE(67794))) * 2.0))}; call(G.clamp4_224, undefined, t102822, uint32_t(1)); })))); });
if (truthy(({ const Value t102828 = ({ const bool t102824 = (many4_50463 < 0.04); t102824 ? Value(t102824) : get(get(K_50456, NM(145), SITE(67795)), NM(471), SITE(67796)); }); truthy(t102828) ? t102828 : Value(({ Value t102827 = call(G.rnd_284, undefined, nullptr, uint32_t(0)); less(t102827, Value(({ double t102826 = ((num(rate_50459) * many4_50463) * 0.016); (t102826 * num(({ const Value t102825[] = {Value((std::fabs(num(v_50458)) / 30.0))}; call(G.clamp4_224, undefined, t102825, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t102829 = get(self, NM(198), SITE(67797)); ({ const Value t102830[] = {made(SHAPE(1266), {X_50457, Value((0.1 + (0.35 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0)))))), add(z_50460, Value((((num(call(G.rnd_284, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_50461)))), Value((num(v_50458) * (0.25 + (0.4 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t102832 = (2.6 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0)))); (t102832 * num(({ const Value t102831[] = {Value((std::fabs(num(v_50458)) / 30.0))}; call(G.clamp4_224, undefined, t102831, uint32_t(1)); }))); }))), Value((num(call(G.rnd_284, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_284, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t102829, NM(2), SITE(67798), t102830, uint32_t(1)); }); });
return undefined;
}
// quadraticCurveTo 11147
Value w7433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_50964 = c[0]; Value b_50965 = c[1]; Value x_50966 = c[2]; Value y_50967 = c[3]; 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = true);
(void)(G.ax_451 = x_50966);
(void)(G.ay_452 = y_50967);
(void)({ const Value t103559[] = {Value((num(add(a2_50964, x_50966)) / 2.0)), Value((num(add(b_50965, y_50967)) / 2.0))}; call(G.see_447, undefined, t103559, uint32_t(2)); });
(void)({ const Value t103560[] = {x_50966, y_50967}; call(G.see_447, undefined, t103560, uint32_t(2)); });
(void)({ const Value t103561 = get(G.P2_434, NM(227), SITE(68308)); ({ const Value t103562[] = {self, a2_50964, b_50965, x_50966, y_50967}; invoke(t103561, NM(241), SITE(68309), t103562, uint32_t(5)); }); });
return undefined;
}
// rect 11179
Value w7437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_50988 = c[0]; Value y_50989 = c[1]; Value w_50990 = c[2]; Value h4_50991 = c[3]; 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
(void)({ const Value t103575[] = {x_50988, y_50989}; call(G.see_447, undefined, t103575, uint32_t(2)); });
(void)({ const Value t103576[] = {add(x_50988, w_50990), add(y_50989, h4_50991)}; call(G.see_447, undefined, t103576, uint32_t(2)); });
(void)({ const Value t103577 = get(G.P2_434, NM(229), SITE(68316)); ({ const Value t103578[] = {self, x_50988, y_50989, w_50990, h4_50991}; invoke(t103577, NM(241), SITE(68317), t103578, uint32_t(5)); }); });
return undefined;
}
// people 13004
Value w7596(const Call& c) { (void)c;     Value K_51814 = c[0]; Value i_51815 = c[1]; Value z_51816 = c[2]; Value l_51817 = c[3]; 
if (less(get(get(K_51814, NM(186), SITE(69661)), NM(367), SITE(69662)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t105538(l_51817); t105538.next();) { const Value t105539 = listOf(t105538.now()); Value a2_51818 = element(t105539, 0.0); Value o_51819 = element(t105539, 1.0); Value t105540 = element(t105539, 2.0); if (t105540.undef()) t105540 = Value(0.0); Value e_51820 = t105540;
(void)({ const Value t105541 = K_51814; ({ const Value t105542[] = {add(get(i_51815, NM(77), SITE(69663)), a2_51818), z_51816, ({ Obj* t105543 = object(3); copyInto(t105543, ({ const Value t105544 = K_51814; ({ const Value t105545[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t105546 = get(i_51815, NM(131), SITE(69664)); add(t105546, Value((num(a2_51818) * 7.0))); }))) | i32(0.0))), e_51820))) & i32(4095.0)))}; invoke(t105544, NM(368), SITE(69665), t105545, uint32_t(1)); }); })); t105543->put(NM(139), Value((truthy(double(i32(num(a2_51818)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t105543, o_51819); Value{t105543}; })}; invoke(t105541, NM(151), SITE(69666), t105542, uint32_t(3)); }); });
}
return undefined;
}
// day 13329
Value w7619(const Call& c) { (void)c;     Value e_52046 = c[0]; 
return Value(less(get(e_52046, NM(338), SITE(70061)), Value((-4.0)), 1));
}
// second 13477
Value w7636(const Call& c) { (void)c;     Value i_52073 = c[0]; Value l_52074 = c[1]; 
return ({ const Value t106238 = ({ const bool t106234 = (Jmod(num(({ const Value t106233 = get(i_52073, NM(494), SITE(70124)); !t106233.none() ? t106233 : ({ const Value t106232 = get(i_52073, NM(131), SITE(70125)); truthy(t106232) ? t106232 : Value(0.0); }); })), 2.0) == 0.0); t106234 ? Value(t106234) : get(i_52073, NM(475), SITE(70126)); }); !truthy(t106238) ? t106238 : element(({ const Value t106237 = ({ const Value t106235 = l_52074; ({ const Value t106236[] = {Value(function(w7637, "", 1, {i_52073}, 2))}; invoke(t106235, NM(370), SITE(70127), t106236, uint32_t(1)); }); }); truthy(t106237) ? t106237 : listed({TX(2)}); }), 0.0); });
}
// word 13642
Value w7684(const Call& c) { Globals& G = *now_; (void)c;     Value K_52202 = c[0]; Value B13_52203 = c[1]; Value T5_52204 = c[2]; Value t_52205 = c[3]; Value x_52206 = c[4]; Value y_52207 = c[5]; Value h4_52208 = c[6]; Value c2_52209 = c[7]; Value t106548 = c[8]; if (t106548.undef()) t106548 = G.WARM6_627; Value lit7_52210 = t106548; 
return ({ const Value t106549 = B13_52203; ({ const Value t106550[] = {t_52205, x_52206, y_52207, h4_52208, ({ const Value t106551 = K_52202; ({ const Value t106552[] = {(less(get(get(K_52202, NM(186), SITE(70339)), NM(218), SITE(70340)), Value(0.01), 1) ? ({ const Value t106553 = K_52202; ({ const Value t106554[] = {({ const Value t106555 = T5_52204; ({ const Value t106556[] = {c2_52209}; invoke(t106555, NM(663), SITE(70334), t106556, uint32_t(1)); }); }), lit7_52210, Value((0.85 * num(get(get(K_52202, NM(186), SITE(70335)), NM(218), SITE(70336)))))}; invoke(t106553, NM(249), SITE(70337), t106554, uint32_t(3)); }); }) : ({ const Value t106557 = T5_52204; ({ const Value t106558[] = {c2_52209}; invoke(t106557, NM(663), SITE(70338), t106558, uint32_t(1)); }); })), Value(0.97)}; invoke(t106551, NM(248), SITE(70341), t106552, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t106549, NM(37), SITE(70342), t106550, uint32_t(7)); }); });
}
// alpvillage 14270
Value w7743(const Call& c) { (void)c;     Value K_52491 = c[0]; Value i_52492 = c[1]; Value T5_52493 = c[2]; 
const Value t107366 = T5_52493; needObject(t107366); Value m3_52494 = get(t107366, NM(250), SITE(70804)); Value r_52495 = get(t107366, NM(152), SITE(70805)); Value g_52496 = ({ const Value t107367 = K_52491; ({ const Value t107368[] = {Value(0.55), m3_52494}; invoke(t107367, NM(30), SITE(70806), t107368, uint32_t(2)); }); }); double mm_52497 = (num(m3_52494) * num(g_52496)); double n3_52498 = (8.0 + double(i32((num(({ const Value t107369[] = {Value(1.0)}; call(r_52495, undefined, t107369, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_52500 = Value(array());
{ double j_52502 = 0.0;
for (; (j_52502 < n3_52498); (j_52502 = (j_52502 + 1.0))) {
{
double a2_52503 = ({ double t107372 = ((j_52502 - (n3_52498 / 2.0)) * 12.5); (t107372 + (num(({ const Value t107371[] = {Value(2.0), Value(j_52502)}; call(r_52495, undefined, t107371, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_52503 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t107373 = l_52500; ({ const Value t107374[] = {listed({Value(a2_52503), Value(((num(({ const Value t107375[] = {Value(3.0), Value(j_52502)}; call(r_52495, undefined, t107375, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_52502)})}; invoke(t107373, NM(2), SITE(70807), t107374, uint32_t(1)); }); });
}
} }
(void)({ const Value t107376 = l_52500; ({ const Value t107377[] = {Value(function(w7745, "", 2, {}, 2))}; invoke(t107376, NM(67), SITE(70808), t107377, uint32_t(1)); }); });
(void)({ double t107378 = (num(get(T5_52493, NM(108), SITE(70809))) - (4.0 * mm_52497)); double t107379 = (f7744(0.0, T5_52493) - (3.0 * mm_52497)); f245(K_52491, Value(t107378), Value(t107379), Value((mm_52497 * 1.12)), made(SHAPE(1295), {get(i_52492, NM(131), SITE(70810)), get(T5_52493, NM(255), SITE(70811)), get(T5_52493, NM(48), SITE(70812))})); });
for (Walk t107380(l_52500); t107380.next();) { const Value t107381 = listOf(t107380.now()); Value a2_52506 = element(t107381, 0.0); Value up6_52507 = element(t107381, 1.0); Value j_52508 = element(t107381, 2.0);
(void)({ Value t107387 = ({ Value t107382 = get(T5_52493, NM(108), SITE(70813)); add(t107382, Value((num(a2_52506) * mm_52497))); }); double t107388 = (({ Value t107383 = get(T5_52493, NM(8), SITE(70814)); (num(t107383) - (num(up6_52507) * mm_52497)); }) + 1.5); double t107389 = (mm_52497 * (0.92 + (0.16 * num(({ const Value t107384[] = {Value(5.0), j_52508}; call(r_52495, undefined, t107384, uint32_t(2)); }))))); f239(K_52491, t107387, Value(t107388), Value(t107389), made(SHAPE(1296), {Value((8.0 + (6.0 * num(({ const Value t107385[] = {Value(4.0), j_52508}; call(r_52495, undefined, t107385, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t107386[] = {Value(6.0), j_52508}; call(r_52495, undefined, t107386, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_52492, NM(131), SITE(70815))) * 7.0)), j_52508), get(T5_52493, NM(255), SITE(70816)), get(T5_52493, NM(48), SITE(70817))})); });
}
return undefined;
}
// top3 14588
double f7787(Value a2_52765, double h4_52750, Value i_52741) { Globals& G = *now_; 
return ((h4_52750 + (7.0 * num(({ const Value t108135[] = {get(i_52741, NM(131), SITE(71346)), Value(3.0), Value((num(a2_52765) * 5.0))}; call(G.noise_229, undefined, t108135, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_52765)), 1.9)));
}
// smock 16387
Value w7880(const Call& c) { Globals& G = *now_; (void)c;     Value K_53517 = c[0]; Value i_53518 = c[1]; Value T5_53519 = c[2]; 
Value P15_53520 = f128(K_53517, T5_53519, made(SHAPE(1285), {Value(0.2)})); Value w_53521 = (less(({ const Value t110466 = T5_53519; ({ const Value t110467[] = {Value(1.0)}; invoke(t110466, NM(152), SITE(73016), t110467, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_53522 = ({ const Value t110468 = K_53517; ({ const Value t110469[] = {add(TX(6639), get(i_53518, NM(77), SITE(73017))), Value((num(({ const Value t110470[] = {({ const Value t110471 = get(get(K_53517, NM(145), SITE(73018)), NM(334), SITE(73019)); truthy(t110471) ? t110471 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp4_224, undefined, t110470, uint32_t(3)); })) * 0.09))}; invoke(t110468, NM(380), SITE(73020), t110469, uint32_t(2)); }); }); bool go4_53523 = less(get(get(K_53517, NM(145), SITE(73021)), NM(129), SITE(73022)), Value((-9.0)), 1);
(void)({ const Value t110472 = P15_53520; ({ const Value t110473[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t110472, NM(107), SITE(73023), t110473, uint32_t(5)); }); });
(void)({ const Value t110474 = P15_53520; ({ const Value t110475[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_53518, NM(131), SITE(73024))}; invoke(t110474, NM(269), SITE(73025), t110475, uint32_t(9)); }); });
(void)({ const Value t110476 = P15_53520; ({ const Value t110477[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t110476, NM(107), SITE(73026), t110477, uint32_t(5)); }); });
(void)({ const Value t110478 = P15_53520; ({ const Value t110479[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_53521}; invoke(t110478, NM(260), SITE(73027), t110479, uint32_t(2)); }); });
(void)({ const Value t110480 = P15_53520; ({ const Value t110481[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t110480, NM(265), SITE(73028), t110481, uint32_t(2)); }); });
(void)({ const Value t110482 = P15_53520; ({ const Value t110483[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t110482, NM(260), SITE(73029), t110483, uint32_t(2)); }); });
if (less(get(K_53517, NM(347), SITE(73030)), Value(0.4), 1)) {
(void)({ const Value t110484 = P15_53520; ({ const Value t110485[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t110486 = P15_53520; ({ const Value t110487[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t110486, NM(264), SITE(73031), t110487, uint32_t(1)); }); }), Value(false)}; invoke(t110484, NM(260), SITE(73032), t110485, uint32_t(3)); }); });
}
(void)({ const Value t110488 = P15_53520; ({ const Value t110489[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_53518, NM(131), SITE(73033)), Value(1.0))}; invoke(t110488, NM(269), SITE(73034), t110489, uint32_t(9)); }); });
(void)({ const Value t110490 = P15_53520; ({ const Value t110491[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_53520, NM(254), SITE(73035)), Value(0.7)}; invoke(t110490, NM(261), SITE(73036), t110491, uint32_t(3)); }); });
Value l_53524 = Value(array()); Value s2_53525 = Value(array());
{ double e_53526 = 0.0;
for (; (e_53526 < 4.0); (e_53526 = (e_53526 + 1.0))) {
{
Value q2_53527 = add((go4_53523 ? t_53522 : Value(0.6)), Value(((e_53526 * M_PI) / 2.0))); double u_53528 = std::cos(num(q2_53527)); double v_53529 = std::sin(num(q2_53527));
(void)({ const Value t110493 = l_53524; ({ const Value t110494[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_53528 * 12.0)), Value((17.0 + (v_53529 * 12.0)))})})}; invoke(t110493, NM(2), SITE(73037), t110494, uint32_t(1)); }); });
{ double k_53530 = 0.0;
for (; (k_53530 <= 6.0); (k_53530 = (k_53530 + 1.0))) {
{
double r_53531 = (2.6 + (k_53530 * 1.55));
(void)({ const Value t110496 = s2_53525; ({ const Value t110497[] = {listed({listed({Value((u_53528 * r_53531)), Value((17.0 + (v_53529 * r_53531)))}), listed({Value(((u_53528 * r_53531) - (v_53529 * 1.9))), Value(((17.0 + (v_53529 * r_53531)) + (u_53528 * 1.9)))})})}; invoke(t110496, NM(2), SITE(73038), t110497, uint32_t(1)); }); });
}
} }
(void)({ const Value t110498 = s2_53525; ({ const Value t110499[] = {listed({listed({Value(((u_53528 * 2.6) - (v_53529 * 1.9))), Value(((17.0 + (v_53529 * 2.6)) + (u_53528 * 1.9)))}), listed({Value(((u_53528 * 11.9) - (v_53529 * 1.9))), Value(((17.0 + (v_53529 * 11.9)) + (u_53528 * 1.9)))})})}; invoke(t110498, NM(2), SITE(73039), t110499, uint32_t(1)); }); });
}
} }
(void)({ const Value t110500 = P15_53520; ({ const Value t110501[] = {s2_53525, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T5_53519, NM(250), SITE(73040))))))}; invoke(t110500, NM(261), SITE(73041), t110501, uint32_t(3)); }); });
(void)({ const Value t110502 = P15_53520; ({ const Value t110503[] = {l_53524, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T5_53519, NM(250), SITE(73042))))))}; invoke(t110502, NM(261), SITE(73043), t110503, uint32_t(3)); }); });
(void)({ const Value t110504 = P15_53520; ({ const Value t110505[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t110504, NM(246), SITE(73044), t110505, uint32_t(4)); }); });
return undefined;
}
// function 16443
Value w7884(const Call& c) { (void)c;     Value e_53547 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_53547)}), listed({Value(12.8), add(Value(12.8), e_53547)})});
}
// heartsOf 17951
Value w8005(const Call& c) { Globals& G = *now_; (void)c;     Value world_54405 = c[0]; Value t_54406 = c[1]; 
if (({ Value t112861 = get(t_54406, NM(2724), SITE(74440)); equal(t112861, ({ 0.0; undefined; })); })) {
(void)({ const Value t112863 = ({ const Value t112862[] = {world_54405, t_54406}; call(G.church2_720, undefined, t112862, uint32_t(2)); }); set(t_54406, NM(2724), t112863, SITE(74441)); t112863; });
}
return (truthy(get(t_54406, NM(2724), SITE(74443))) ? listed({get(t_54406, NM(2724), SITE(74442))}) : Value(array()));
}
// move 18090
Value w8014(const Call& c) { Globals& G = *now_; (void)c;     Value K_54432 = c[0]; Value i_54433 = c[1]; Value T5_54434 = c[2]; Value z_54435 = c[3]; 
double m3_54436 = ({ Value t112975 = get(K_54432, NM(196), SITE(74519)); (num(t112975) / num(add(z_54435, get(K_54432, NM(300), SITE(74520))))); });
return listed({({ Obj* t112976 = object(2); copyInto(t112976, i_54433); t112976->put(NM(133), z_54435); Value{t112976}; }), ({ Obj* t112977 = object(5); copyInto(t112977, T5_54434); t112977->put(NM(108), ({ const Value t112978 = K_54432; ({ const Value t112979[] = {get(i_54433, NM(77), SITE(74521)), z_54435}; invoke(t112978, NM(311), SITE(74522), t112979, uint32_t(2)); }); })); t112977->put(NM(8), ({ const Value t112980 = K_54432; ({ const Value t112981[] = {({ const Value t112982 = get(K_54432, NM(78), SITE(74523)); ({ const Value t112983[] = {get(i_54433, NM(77), SITE(74524)), z_54435}; invoke(t112982, NM(53), SITE(74525), t112983, uint32_t(2)); }); }), z_54435}; invoke(t112980, NM(312), SITE(74526), t112981, uint32_t(2)); }); })); t112977->put(NM(250), Value(m3_54436)); t112977->put(NM(255), ({ const Value t112984[] = {K_54432, z_54435}; call(G.near22_700, undefined, t112984, uint32_t(2)); })); Value{t112977}; })});
}
// wolves 19340
Value w8116(const Call& c) { Globals& G = *now_; (void)c;     Value K_54952 = c[0]; Value q2_54953 = c[1]; Value T5_54954 = c[2]; 
Value up6_54955 = ({ const Value t114328 = get(K_54952, NM(186), SITE(75409)); ({ const Value t114329[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t114328, NM(126), SITE(75410), t114329, uint32_t(4)); }); });
if (less(up6_54955, Value(0.02), 0)) {
return undefined;
}
Value g_54956 = ({ const Value t114330[] = {K_54952, Value(90.0), Value(1.7), Value((num(({ const Value t114331 = T5_54954; ({ const Value t114332[] = {Value(1.0)}; invoke(t114331, NM(152), SITE(75411), t114332, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t114330, uint32_t(4)); });
(void)({ const Value t114333 = g_54956; const Value t114335 = get(t114333, NM(7), SITE(75412)); const Value t114336 = add(t114335, Value(((1.0 - num(up6_54955)) * 260.0))); set(t114333, NM(7), t114336, SITE(75413)); t114336; });
{ double e_54957 = 0.0;
for (; (e_54957 < 3.0); (e_54957 = (e_54957 + 1.0))) {
(void)({ const Value t114338 = K_54952; ({ const Value t114339[] = {TX(554), Value(({ Value t114342 = ({ Value t114340 = get(q2_54953, NM(77), SITE(75414)); add(t114340, get(g_54956, NM(7), SITE(75415))); }); (num(t114342) - (({ Value t114341 = get(g_54956, NM(139), SITE(75416)); (num(t114341) * e_54957); }) * 3.4)); })), get(q2_54953, NM(133), SITE(75417)), made(SHAPE(1355), {get(g_54956, NM(139), SITE(75418)), Value(({ double t114343 = (num(get(g_54956, NM(105), SITE(75419))) * 3.0); (t114343 + e_54957); })), ({ Value t114344 = listed({TX(6702), TX(6703), TX(6704)}); element(t114344, e_54957); }), Value(1.35), Value(0.0)})}; invoke(t114338, NM(973), SITE(75420), t114339, uint32_t(4)); }); });
} }
return undefined;
}
// do 23138
Value w8328(const Call& c) { (void)c;   const Value T5_55781 = c.fn->held_()[0];  Value q2_55784 = c[0]; 
(void)({ const double t116276 = 1.0; set(q2_55784, NM(219), Value(t116276), SITE(77167)); t116276; });
(void)({ const Value t116277 = get(T5_55781, NM(1356), SITE(77168)); ({ const Value t116278[] = {q2_55784, ({ const Value t116279 = get(T5_55781, NM(1356), SITE(77169)); ({ const Value t116280[] = {Value(2.0)}; invoke(t116279, NM(1347), SITE(77170), t116280, uint32_t(1)); }); }), TX(6737)}; invoke(t116277, NM(2737), SITE(77171), t116278, uint32_t(3)); }); });
return undefined;
}
// wrong 23812
Value w8400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(158), SITE(77926)), null) || ({ Value t117070 = get(get(self, NM(550), SITE(77927)), NM(951), SITE(77928)); less(t117070, Value((num(({ const Value t117069 = ({ Value t117067; t117067 = ({ const Value t117068 = get(self, NM(581), SITE(77929)); if (t117068.none()) goto L117066; get(t117068, NM(140), SITE(77930)); }); L117066: t117067; }); !t117069.none() ? t117069 : get(self, NM(140), SITE(77931)); })) - 0.5)), 1); })));
}
// function 24152
Value w8428(const Call& c) { (void)c;     Value p_56326 = c[0]; Value q3_56327 = c[1]; 
return Value(({ Value t117567 = get(p_56326, NM(1166), SITE(78466)); (num(t117567) - num(get(q3_56327, NM(1166), SITE(78467)))); }));
}
// at 24477
Value w8444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56462 = c[0]; 
return (less(get(o_56462, NM(139), SITE(78980)), Value(0.0), 1) ? get(o_56462, NM(53), SITE(78976)) : ({ Value t118038 = get(o_56462, NM(53), SITE(78977)); add(t118038, get(get(o_56462, NM(581), SITE(78978)), NM(250), SITE(78979))); }));
}
// push 24665
Value w8458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_56537 = c[0]; Value sure3_56538 = c[1]; 
if (({ Value t118302 = lengthOf(get(self, NM(1359), SITE(79244)), SITE(79245)); less(t118302, Value((truthy(sure3_56538) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t118303 = get(self, NM(1359), SITE(79246)); ({ const Value t118304[] = {q2_56537}; invoke(t118303, NM(2), SITE(79247), t118304, uint32_t(1)); }); });
}
return undefined;
}
// lead 25073
Value w8504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_56761 = null;
double me_56762 = Jmax(0.0, num(({ const Value t118977 = self; ({ const Value t118978[] = {get(self, NM(951), SITE(79999))}; invoke(t118977, NM(499), SITE(80000), t118978, uint32_t(1)); }); }))); double to_56763 = Jmax(0.0, num(({ const Value t118979 = self; ({ const Value t118980[] = {({ const Value t118981 = get(self, NM(552), SITE(80001)); !t118981.none() ? t118981 : get(self, NM(951), SITE(80002)); })}; invoke(t118979, NM(499), SITE(80003), t118980, uint32_t(1)); }); })));
for (Walk t118982(get(self, NM(198), SITE(80004))); t118982.next();) { Value o_56764 = t118982.now();
if (((((less(get(o_56764, NM(139), SITE(80005)), Value(0.0), 1) && !truthy(get(o_56764, NM(541), SITE(80006)))) && ({ Value t118983 = get(o_56764, NM(77), SITE(80007)); less(t118983, get(self, NM(77), SITE(80008)), 1); })) && (({ Value t118984 = get(o_56764, NM(77), SITE(80009)); (num(t118984) - num(get(self, NM(77), SITE(80010)))); }) < 90.0)) && !truthy(({ const Value t118985 = get(get(self, NM(15), SITE(80011)), NM(936), SITE(80012)); !truthy(t118985) ? t118985 : Value(equal(get(o_56764, NM(158), SITE(80013)), TX(2016))); })))) {
{
Value y_56765 = get(o_56764, NM(53), SITE(80014)); double w_56766 = ({ double t118989 = (num(({ const Value t118986 = self; ({ const Value t118987[] = {o_56764}; invoke(t118986, NM(1349), SITE(80015), t118987, uint32_t(1)); }); })) - 0.04); (t118989 + (truthy(({ const Value t118988 = get(get(self, NM(15), SITE(80016)), NM(1668), SITE(80017)); !truthy(t118988) ? t118988 : Value(equal(get(o_56764, NM(158), SITE(80018)), TX(2016))); })) ? 0.25 : 0.0)); }); bool away3_56767 = ((std::fabs((to_56763 - me_56762)) > 0.5) && (std::fabs((num(y_56765) - to_56763)) > w_56766));
if ((away3_56767 || (((std::fabs((num(y_56765) - me_56762)) > w_56766) && (std::fabs((num(y_56765) - to_56763)) > w_56766)) && !(((({ Value t118990 = get(o_56764, NM(522), SITE(80019)); !equal(t118990, ({ 0.0; undefined; })); }) && ({ Value t118991 = get(o_56764, NM(2788), SITE(80020)); equal(t118991, ({ 0.0; undefined; })); })) && (std::fabs((num(get(o_56764, NM(522), SITE(80021))) - me_56762)) < w_56766)) && (std::fabs((num(y_56765) - me_56762)) < (w_56766 + 0.35)))))) {
continue;
}
double d_56768 = ({ double t118994 = ({ Value t118992 = get(o_56764, NM(77), SITE(80022)); (num(t118992) - num(get(self, NM(77), SITE(80023)))); }); (t118994 - (num(({ Value t118993 = get(o_56764, NM(58), SITE(80024)); add(t118993, get(self, NM(58), SITE(80025))); })) / 2.0)); });
if (((d_56768 > (-1.0)) && (!truthy(r_56761) || less(Value(d_56768), get(r_56761, NM(232), SITE(80026)), 0)))) {
(void)(r_56761 = made(SHAPE(1404), {Value(d_56768), get(o_56764, NM(182), SITE(80027)), o_56764}));
}
}
}
}
return r_56761;
}
// twist 26221
Value w8578(const Call& c) { Globals& G = *now_; (void)c;     Value t_57136 = c[0]; 
double b_57137 = (num(t_57136) * 6.0);
return made(SHAPE(1429), {Value(0.84), Value((0.05 * num(({ const Value t120289[] = {Value(b_57137)}; call(G.sin2_1006, undefined, t120289, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t120290[] = {Value(b_57137)}; call(G.sin2_1006, undefined, t120290, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t120291[] = {Value(b_57137)}; call(G.sin2_1006, undefined, t120291, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t120292[] = {Value(b_57137)}; call(G.sin2_1006, undefined, t120292, uint32_t(1)); })))))})})});
}
// harp 26238
Value w8586(const Call& c) { Globals& G = *now_; (void)c;     Value t_57147 = c[0]; 
return made(SHAPE(1433), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t120318[] = {Value((num(t_57147) * 5.0))}; call(G.sin2_1006, undefined, t120318, uint32_t(1)); })))), Value((0.03 * num(({ const Value t120319[] = {Value((num(t_57147) * 2.5))}; call(G.sin2_1006, undefined, t120319, uint32_t(1)); }))))});
}
// juggle 26305
Value w8632(const Call& c) { Globals& G = *now_; (void)c;     Value t_57195 = c[0]; 
return made(SHAPE(1416), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t120393[] = {Value((num(t_57195) * 9.0))}; call(G.sin2_1006, undefined, t120393, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t120394[] = {Value((num(t_57195) * 9.0))}; call(G.sin2_1006, undefined, t120394, uint32_t(1)); })))))}), Value((-0.3))});
}
// slap 26308
Value w8635(const Call& c) { Globals& G = *now_; (void)c;     Value t_57198 = c[0]; 
Value u_57199 = ({ const Value t120397[] = {t_57198, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_1017, undefined, t120397, uint32_t(4)); });
return made(SHAPE(1416), {({ const Value t120398[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_57199}; call(G.mid2_1018, undefined, t120398, uint32_t(3)); }), ({ const Value t120399[] = {G.E_1020, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_57199)))}; call(G.mid2_1018, undefined, t120399, uint32_t(3)); }), Value((0.1 * num(u_57199)))});
}
// balance 26315
Value w8639(const Call& c) { Globals& G = *now_; (void)c;     Value t_57203 = c[0]; 
return made(SHAPE(932), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t120412[] = {Value((num(t_57203) * 3.0))}; call(G.sin2_1006, undefined, t120412, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t120413[] = {Value((num(t_57203) * 3.0))}; call(G.sin2_1006, undefined, t120413, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t120414[] = {Value((num(t_57203) * 3.0))}; call(G.sin2_1006, undefined, t120414, uint32_t(1)); })))), Value(0.88)});
}
// spell 27451
Value w8676(const Call& c) { Globals& G = *now_; (void)c;     Value T5_57314 = c[0]; Value id_57315 = c[1]; Value every2_57316 = c[2]; Value chance_57317 = c[3]; Value from3_57318 = c[4]; Value to_57319 = c[5]; Value ramp_57320 = c[6]; Value n3_57321 = c[7]; 
double u_57322 = ({ double t120600 = (num(T5_57314) / num(every2_57316)); (t120600 + Jmod(({ double t120599 = (num(id_57315) * 0.37); (t120599 + (num(n3_57321) * 0.619)); }), 1.0)); }); Value i_57323 = ({ const Value t120601[] = {Value(u_57322)}; call(G.floor_1036, undefined, t120601, uint32_t(1)); }); double f3_57324 = (u_57322 - num(i_57323));
return Value((less(({ const Value t120605[] = {Value(double(i32(num(id_57315)) | i32(0.0))), n3_57321, i_57323}; call(G.hash_228, undefined, t120605, uint32_t(3)); }), chance_57317, 0) ? ({ Value t120604 = ({ const Value t120602[] = {Value(f3_57324), from3_57318, add(from3_57318, ramp_57320)}; call(G.ease_227, undefined, t120602, uint32_t(3)); }); (num(t120604) * (1.0 - num(({ const Value t120603[] = {Value(f3_57324), Value((num(to_57319) - num(ramp_57320))), to_57319}; call(G.ease_227, undefined, t120603, uint32_t(3)); })))); }) : 0.0));
}
// monkeyWalk 29941
Value w8703(const Call& c) { (void)c;      
return Value(0.4);
}
// P7 29946
Value w8707(const Call& c) { Globals& G = *now_; (void)c;     Value t_57456 = c[0]; 
return (truthy(({ const Value t120813 = t_57456; !truthy(t120813) ? t120813 : Value(G.DOM5_1110); })) ? ({ const Value t120812[] = {t_57456}; construct(global(NM(386), SITE(81675)), t120812, uint32_t(1)); }) : t_57456);
}
// wordSize 31900
Value w8877(const Call& c) { (void)c;     Value S37_58191 = c[0]; 
return Value(((({ Value t122803 = get(S37_58191, NM(121), SITE(82960)); (num(t122803) - num(get(S37_58191, NM(120), SITE(82961)))); }) < 8.0) ? 0.8 : 1.0));
}
// function 32800
Value w8952(const Call& c) { Globals& G = *now_; (void)c;   const Value b_58481 = c.fn->held_()[0]; const Value u_58482 = c.fn->held_()[1];  Value v_58483 = c[0]; Value q2_58484 = c[1]; 
return add(v_58483, Value(({ double t123843 = (num(element(b_58481, q2_58484)) - num(v_58483)); (t123843 * num(({ const Value t123842[] = {u_58482}; call(G.clamp4_224, undefined, t123842, uint32_t(1)); }))); })));
}
// stall 33134
Value w8969(const Call& c) { (void)c;     Value o_58555 = c[0]; Value t124094 = c[1]; if (t124094.undef()) t124094 = TX(718); Value eat_58556 = t124094; 
return Value(function(w8970, "", 1, {o_58555, eat_58556}, 0));
}
// function 35762
Value w9003(const Call& c) { (void)c;     Value a2_58648 = c[0]; 
(void)({ const Value t124594 = ({ const Value t124593 = TX(1221); set(a2_58648, NM(138), t124593, SITE(84476)); t124593; }); set(a2_58648, NM(476), t124594, SITE(84477)); t124594; });
return undefined;
}
// function 39339
Value w9169(const Call& c) { (void)c;     Value q2_59173 = c[0]; 
return Value(!truthy(get(q2_59173, NM(885), SITE(86514))));
}
// function 39507
Value w9197(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_59237 = c.fn->held_()[0];  Value a2_59241 = c[0]; Value z_59242 = c[1]; Value dt_59243 = c[2]; Value now4_59244 = c[3]; Value t127601 = c[4]; if (t127601.undef()) t127601 = z_59242; Value car3_59245 = t127601; 
if (truthy(({ const Value t127602 = get(a2_59241, NM(984), SITE(86749)); !truthy(t127602) ? t127602 : Value(!truthy(get(a2_59241, NM(488), SITE(86750)))); }))) {
(void)({ const Value t127603 = guests2_59237; ({ const Value t127604[] = {get(a2_59241, NM(984), SITE(86751)), z_59242, dt_59243, now4_59244, car3_59245}; invoke(t127603, NM(2293), SITE(86752), t127604, uint32_t(5)); }); });
}
double sg_59246 = ({ const double t127606 = Jsign((less(({ const Value t127605[] = {Value((num(car3_59245) - num(z_59242)))}; call(G.abs7_1346, undefined, t127605, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_59241, NM(133), SITE(86753))) - num(car3_59245)) : (num(get(a2_59241, NM(133), SITE(86754))) - num(z_59242)))); truthy(t127606) ? t127606 : 1.0; }); Value to_59247 = ({ Value t127607 = get(a2_59241, NM(133), SITE(86755)); add(t127607, Value(((sg_59246 * 0.8) * num(dt_59243)))); });
if (truthy(({ const bool t127611 = (less(to_59247, Value(24.6), 1) || less(to_59247, Value(7.6), 0)); t127611 ? Value(t127611) : ({ const bool t127610 = !truthy(now4_59244); !t127610 ? Value(t127610) : ({ const Value t127608 = self; ({ const Value t127609[] = {get(a2_59241, NM(7), SITE(86756)), to_59247}; invoke(t127608, NM(1009), SITE(86757), t127609, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t127612 = to_59247; set(a2_59241, NM(133), t127612, SITE(86758)); t127612; });
(void)({ const double t127613 = 0.7; set(a2_59241, NM(2754), Value(t127613), SITE(86759)); t127613; });
(void)({ Value t127615; t127615 = ({ const Value t127616 = a2_59241; const Value t127617 = get(t127616, NM(1775), SITE(86760)); if (t127617.none()) goto L127614; ({ const Value t127618[] = {Value((0.8 * num(dt_59243))), Value(0.8)}; call(t127617, t127616, t127618, uint32_t(2)); }); }); L127614: t127615; });
return undefined;
}
// run 39604
Value w9202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_59273 = c[0]; Value gen_59274 = c[1]; 
(void)({ const Value t127767 = get(self, NM(2913), SITE(86938)); ({ const Value t127768[] = {S37_59273}; invoke(t127767, NM(2), SITE(86939), t127768, uint32_t(1)); }); });
(void)({ const Value t127769 = get(self, NM(147), SITE(86940)); set(S37_59273, NM(125), t127769, SITE(86941)); t127769; });
Value q2_59275 = made(SHAPE(1503), {gen_59274, Value(false)});
if (!truthy(get(({ const Value t127770 = gen_59274; invoke(t127770, NM(514), SITE(86942), nullptr, uint32_t(0)); }), NM(885), SITE(86943)))) {
(void)({ const Value t127771 = get(S37_59273, NM(1520), SITE(86944)); ({ const Value t127772[] = {q2_59275}; invoke(t127771, NM(2), SITE(86945), t127772, uint32_t(1)); }); });
}
(void)({ Value t127774; t127774 = ({ const Value t127775 = self; const Value t127776 = get(t127775, NM(1977), SITE(86946)); if (t127776.none()) goto L127773; ({ const Value t127777[] = {made(SHAPE(1511), {get(self, NM(147), SITE(86947)), get(get(S37_59273, NM(919), SITE(86948)), NM(49), SITE(86949)), get(get(S37_59273, NM(919), SITE(86950)), NM(152), SITE(86951))})}; call(t127776, t127775, t127777, uint32_t(1)); }); }); L127773: t127774; });
return undefined;
}
// function 39927
Value w9276(const Call& c) { (void)c;   const Value K_59508 = c.fn->held_()[0]; const Value a2_59506 = c.fn->held_()[1]; const Value X_59509 = c.fn->held_()[2]; const double m3_59510 = num(c.fn->held_()[3]);   
return ({ Value t128360 = ({ const Value t128352 = K_59508; ({ const Value t128353[] = {X_59509, get(a2_59506, NM(133), SITE(87491))}; invoke(t128352, NM(311), SITE(87492), t128353, uint32_t(2)); }); }); f1532(K_59508, a2_59506, t128360, ({ const Value t128354 = K_59508; ({ const Value t128355[] = {({ Value t128359 = ({ const Value t128356 = get(K_59508, NM(144), SITE(87493)); ({ const Value t128357[] = {X_59509}; invoke(t128356, NM(40), SITE(87494), t128357, uint32_t(1)); }); }); add(t128359, ({ const Value t128358 = get(a2_59506, NM(665), SITE(87495)); truthy(t128358) ? t128358 : Value(0.0); })); }), get(a2_59506, NM(133), SITE(87496))}; invoke(t128354, NM(312), SITE(87497), t128355, uint32_t(2)); }); }), m3_59510); });
}
// bike 40261
Value w9339(const Call& c) { Globals& G = *now_; (void)c;     Value K_59906 = c[0]; Value a2_59907 = c[1]; Value x_59908 = c[2]; Value y_59909 = c[3]; Value m3_59910 = c[4]; Value t_59911 = c[5]; Value line8_59912 = c[6]; 
Value P15_59913 = ({ const Value t128860[] = {K_59906, a2_59907, x_59908, y_59909, m3_59910, line8_59912}; call(G.pen2_1368, undefined, t128860, uint32_t(6)); }); Value q2_59914 = ({ const Value t128861[] = {({ const Value t128862 = get(a2_59907, NM(165), SITE(87750)); truthy(t128862) ? t128862 : TX(996); })}; call(t_59911, undefined, t128861, uint32_t(1)); });
for (Walk t128863(listed({Value((-0.52)), Value(0.52)})); t128863.next();) { Value u_59915 = t128863.now();
{
(void)({ const Value t128864 = get(P15_59913, NM(154), SITE(87751)); invoke(t128864, NM(174), SITE(87752), nullptr, uint32_t(0)); });
(void)({ const Value t128865 = get(P15_59913, NM(154), SITE(87753)); ({ const Value t128866[] = {({ const Value t128867 = P15_59913; ({ const Value t128868[] = {u_59915}; invoke(t128867, NM(108), SITE(87754), t128868, uint32_t(1)); }); }), ({ const Value t128869 = P15_59913; ({ const Value t128870[] = {Value(0.34)}; invoke(t128869, NM(256), SITE(87755), t128870, uint32_t(1)); }); }), Value((0.33 * num(m3_59910))), Value(0.0), Value(G.TAU19_1349)}; invoke(t128865, NM(190), SITE(87756), t128866, uint32_t(5)); }); });
(void)({ Value t128873 = get(P15_59913, NM(154), SITE(87757)); ({ const Value t128872 = ({ const Value t128871[] = {TX(79)}; call(t_59911, undefined, t128871, uint32_t(1)); }); set(t128873, NM(173), t128872, SITE(87758)); t128872; }); });
(void)({ Value t128876 = get(P15_59913, NM(154), SITE(87759)); ({ const Value t128875 = ({ const Value t128874[] = {Value(1.2), Value((0.04 * num(m3_59910)))}; call(G.max8_1345, undefined, t128874, uint32_t(2)); }); set(t128876, NM(177), t128875, SITE(87760)); t128875; }); });
(void)({ const Value t128877 = get(P15_59913, NM(154), SITE(87761)); invoke(t128877, NM(178), SITE(87762), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128878 = P15_59913; ({ const Value t128879[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_59914, Value(0.04)}; invoke(t128878, NM(48), SITE(87763), t128879, uint32_t(3)); }); });
(void)({ const Value t128880 = P15_59913; ({ const Value t128881[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_59914, Value(0.04)}; invoke(t128880, NM(48), SITE(87764), t128881, uint32_t(3)); }); });
(void)({ const Value t128882 = P15_59913; ({ const Value t128883[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_59914, Value(0.035)}; invoke(t128882, NM(48), SITE(87765), t128883, uint32_t(3)); }); });
(void)({ const Value t128884 = P15_59913; ({ const Value t128885[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_59914}; invoke(t128884, NM(48), SITE(87766), t128885, uint32_t(2)); }); });
(void)({ const Value t128886 = P15_59913; ({ const Value t128887[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t128888[] = {TX(79)}; call(t_59911, undefined, t128888, uint32_t(1)); }), Value(0.035)}; invoke(t128886, NM(48), SITE(87767), t128887, uint32_t(3)); }); });
if (truthy(get(a2_59907, NM(995), SITE(87768)))) {
{
(void)({ const Value t128889 = P15_59913; ({ const Value t128890[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t128891[] = {TX(6900)}; call(t_59911, undefined, t128891, uint32_t(1)); })}; invoke(t128889, NM(107), SITE(87769), t128890, uint32_t(5)); }); });
(void)({ const Value t128892 = P15_59913; ({ const Value t128893[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t128894[] = {TX(6900)}; call(t_59911, undefined, t128894, uint32_t(1)); })}; invoke(t128892, NM(107), SITE(87770), t128893, uint32_t(5)); }); });
}
}
return undefined;
}
// chain 48175
Value w9586(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain_1711;
}
// television 48212
Value w9623(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_1724;
}
// len 49116
Value w9763(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61603 = c[0]; Value seed2_61604 = c[1]; Value ph_61605 = c[2]; 
Value r_61606 = ({ const Value t132406[] = {seed2_61604, Value(16.0)}; call(G.dice3_1568, undefined, t132406, uint32_t(2)); }); Value s2_61607 = ({ const Value t132407[] = {seed2_61604, Value(3.0)}; call(G.hash_228, undefined, t132407, uint32_t(2)); }); Value tilt2_61608 = ({ const Value t132408[] = {Value((-0.07)), Value(0.07)}; call(r_61606, undefined, t132408, uint32_t(2)); }); Value lay3_61609 = ({ const Value t132409[] = {Value(5.0), Value(8.0)}; call(r_61606, undefined, t132409, uint32_t(2)); }); bool cap4_61610 = less(call(r_61606, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_61611 = (num(W9_61603) * num(({ const Value t132410[] = {Value(0.46), Value(0.54)}; call(r_61606, undefined, t132410, uint32_t(2)); }))); double rx_61612 = (num(W9_61603) * num(({ const Value t132411[] = {Value(0.38), Value(0.43)}; call(r_61606, undefined, t132411, uint32_t(2)); }))); Value hi_61613 = ({ const Value t132412[] = {Value(0.24), Value(0.32)}; call(r_61606, undefined, t132412, uint32_t(2)); }); Value lo_61614 = ({ const Value t132413[] = {Value(0.13), Value(0.2)}; call(r_61606, undefined, t132413, uint32_t(2)); }); double off3_61615 = (num(({ const Value t132414[] = {Value((-0.1)), Value(0.1)}; call(r_61606, undefined, t132414, uint32_t(2)); })) * num(W9_61603));
return Value(function(w9764, "", 2, {s2_61607, ph_61605, Value(cx_61611), Value(rx_61612), tilt2_61608, hi_61613, lo_61614, lay3_61609, Value(cap4_61610), Value(off3_61615)}, 2));
}
// trampoline 51498
Value w9910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62528 = c[0]; Value e_62529 = c[1]; Value c2_62530 = c[2]; Value P15_62531 = c[3]; Value t_62532 = c[4]; 
(void)({ const Value t134726 = c2_62530; ({ const Value t134727[] = {Value(0.0), Value(1.8)}; invoke(t134726, NM(195), SITE(91506), t134727, uint32_t(2)); }); });
double a2_62533 = ({ double t134728 = ((-num(t_62532)) * 1.9); (t134728 * Jsign(num(get(e_62529, NM(2980), SITE(91507))))); }); double sq_62534 = (0.42 + (0.2 * std::sin(num(({ double t134729 = (num(t_62532) * 0.8); add(Value(t134729), get(e_62529, NM(49), SITE(91508))); })))));
(void)({ const Value t134730 = c2_62530; ({ const Value t134731[] = {Value(1.0), Value(1.0)}; invoke(t134730, NM(170), SITE(91509), t134731, uint32_t(2)); }); });
(void)({ const Value t134732 = c2_62530; ({ const Value t134733[] = {Value((0.15 * std::sin(num(t_62532))))}; invoke(t134732, NM(583), SITE(91510), t134733, uint32_t(1)); }); });
(void)({ const Value t134734 = c2_62530; invoke(t134734, NM(31), SITE(91511), nullptr, uint32_t(0)); });
(void)({ const Value t134735 = c2_62530; ({ const Value t134736[] = {Value(sq_62534), Value(1.0)}; invoke(t134735, NM(170), SITE(91512), t134736, uint32_t(2)); }); });
(void)({ const Value t134737 = c2_62530; invoke(t134737, NM(174), SITE(91513), nullptr, uint32_t(0)); });
(void)({ const Value t134738 = c2_62530; ({ const Value t134739[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU27_1659)}; invoke(t134738, NM(190), SITE(91514), t134739, uint32_t(5)); }); });
(void)({ const Value t134741 = ({ const Value t134740[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P15_62531, undefined, t134740, uint32_t(1)); }); set(c2_62530, NM(25), t134741, SITE(91515)); t134741; });
(void)({ const Value t134742 = c2_62530; const Value t134744 = get(t134742, NM(45), SITE(91516)); const double t134745 = (num(t134744) * 0.75); set(t134742, NM(45), Value(t134745), SITE(91517)); t134745; });
(void)({ const Value t134746 = c2_62530; invoke(t134746, NM(176), SITE(91518), nullptr, uint32_t(0)); });
(void)({ const Value t134747 = c2_62530; const Value t134749 = get(t134747, NM(45), SITE(91519)); const double t134750 = (num(t134749) / 0.75); set(t134747, NM(45), Value(t134750), SITE(91520)); t134750; });
(void)({ const Value t134752 = ({ const Value t134751[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_62531, undefined, t134751, uint32_t(1)); }); set(c2_62530, NM(173), t134752, SITE(91521)); t134752; });
(void)({ const double t134753 = 0.24; set(c2_62530, NM(177), Value(t134753), SITE(91522)); t134753; });
(void)({ const Value t134754 = c2_62530; invoke(t134754, NM(174), SITE(91523), nullptr, uint32_t(0)); });
(void)({ const Value t134755 = c2_62530; ({ const Value t134756[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU27_1659)}; invoke(t134755, NM(190), SITE(91524), t134756, uint32_t(5)); }); });
(void)({ const Value t134757 = c2_62530; invoke(t134757, NM(178), SITE(91525), nullptr, uint32_t(0)); });
(void)({ const Value t134758 = c2_62530; invoke(t134758, NM(38), SITE(91526), nullptr, uint32_t(0)); });
(void)({ const Value t134759 = get(K_62528, NM(254), SITE(91527)); set(c2_62530, NM(173), t134759, SITE(91528)); t134759; });
(void)({ const double t134760 = 0.06; set(c2_62530, NM(177), Value(t134760), SITE(91529)); t134760; });
(void)({ const Value t134761 = c2_62530; invoke(t134761, NM(174), SITE(91530), nullptr, uint32_t(0)); });
{ double i_62535 = 0.0;
for (; (i_62535 < 4.0); (i_62535 = (i_62535 + 1.0))) {
{
double b_62536 = (a2_62533 + (({ double t134763 = i_62535; (t134763 * G.TAU27_1659); }) / 4.0)); double X_62537 = ((std::cos(b_62536) * 1.75) * sq_62534); double Y_62538 = (std::sin(b_62536) * 1.75);
(void)({ const Value t134764 = c2_62530; ({ const Value t134765[] = {Value(X_62537), Value(Y_62538)}; invoke(t134764, NM(181), SITE(91531), t134765, uint32_t(2)); }); });
(void)({ const Value t134766 = c2_62530; ({ const Value t134767[] = {Value((X_62537 + 0.75)), Value((Y_62538 * 0.96))}; invoke(t134766, NM(180), SITE(91532), t134767, uint32_t(2)); }); });
}
} }
(void)({ const Value t134768 = c2_62530; invoke(t134768, NM(178), SITE(91533), nullptr, uint32_t(0)); });
return undefined;
}
// yAt 52122
Value f9958(Value h4_62803, Value K_62770, Value G17_62781, Value z_62779) { 
return ({ const Value t135766 = K_62770; ({ const Value t135767[] = {add(G17_62781, h4_62803), z_62779}; invoke(t135766, NM(312), SITE(92315), t135767, uint32_t(2)); }); });
}
// sky 52330
Value w9976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62896 = c[0]; 
const Value t135924 = K_62896; needObject(t135924); Value c2_62897 = get(t135924, NM(154), SITE(92445)); Value box10_62898 = get(t135924, NM(107), SITE(92446)); Value right_62899 = get(t135924, NM(315), SITE(92447)); Value css12_62900 = get(t135924, NM(248), SITE(92448)); Value mixc17_62901 = get(t135924, NM(249), SITE(92449)); Value L3_62902 = get(t135924, NM(186), SITE(92450)); Value yh_62903 = get(t135924, NM(642), SITE(92451)); Value s2_62904 = get(t135924, NM(77), SITE(92452)); Value here3_62905 = get(t135924, NM(145), SITE(92453)); double H6_62906 = (num(yh_62903) - num(get(box10_62898, NM(8), SITE(92454)))); double hide_62907 = ({ double t135928 = (0.96 * num(get(self, NM(862), SITE(92455)))); double t135929 = (0.8 * num(({ const Value t135925[] = {get(self, NM(2996), SITE(92456)), Value(0.05), Value(0.6)}; call(G.ease_227, undefined, t135925, uint32_t(3)); }))); double t135930 = (0.97 * num(({ const Value t135926[] = {get(here3_62905, NM(204), SITE(92457)), Value(0.1), Value(0.6)}; call(G.ease_227, undefined, t135926, uint32_t(3)); }))); Jmax(Jmax(Jmax(t135928, t135929), t135930), (0.5 * num(({ const Value t135927[] = {get(here3_62905, NM(128), SITE(92458)), Value(0.1), Value(0.5)}; call(G.ease_227, undefined, t135927, uint32_t(3)); })))); });
if ((hide_62907 > 0.02)) {
{
Value g_62909 = ({ const Value t135931 = c2_62897; ({ const Value t135932[] = {Value(0.0), get(box10_62898, NM(8), SITE(92459)), Value(0.0), add(yh_62903, Value(2.0))}; invoke(t135931, NM(280), SITE(92460), t135932, uint32_t(4)); }); });
(void)({ const Value t135933 = g_62909; ({ const Value t135934[] = {Value(0.0), ({ const Value t135935[] = {get(L3_62902, NM(13), SITE(92461)), Value(hide_62907)}; call(css12_62900, undefined, t135935, uint32_t(2)); })}; invoke(t135933, NM(43), SITE(92462), t135934, uint32_t(2)); }); });
(void)({ const Value t135936 = g_62909; ({ const Value t135937[] = {Value(1.0), ({ const Value t135938[] = {get(L3_62902, NM(289), SITE(92463)), Value(hide_62907)}; call(css12_62900, undefined, t135938, uint32_t(2)); })}; invoke(t135936, NM(43), SITE(92464), t135937, uint32_t(2)); }); });
(void)({ const Value t135939 = g_62909; set(c2_62897, NM(25), t135939, SITE(92465)); t135939; });
(void)({ const Value t135940 = c2_62897; ({ const Value t135941[] = {get(box10_62898, NM(7), SITE(92466)), get(box10_62898, NM(8), SITE(92467)), Value((num(right_62899) - num(get(box10_62898, NM(7), SITE(92468))))), Value((H6_62906 + 2.0))}; invoke(t135940, NM(44), SITE(92469), t135941, uint32_t(4)); }); });
}
}
double h4_62908 = ({ double t135943 = ({ Value t135942 = get(self, NM(620), SITE(92470)); (num(t135942) * (1.0 - num(get(self, NM(862), SITE(92471))))); }); (t135943 * (1.0 - num(get(here3_62905, NM(204), SITE(92472))))); });
if ((h4_62908 > 0.04)) {
for (Walk t135944(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t135944.next();) { const Value t135945 = listOf(t135944.now()); Value e_62910 = element(t135945, 0.0); Value low9_62911 = element(t135945, 1.0); Value sc_62912 = element(t135945, 2.0); Value al_62913 = element(t135945, 3.0); Value sp_62914 = element(t135945, 4.0);
{
Value y02_62915 = ({ Value t135946 = get(box10_62898, NM(8), SITE(92473)); add(t135946, Value(((H6_62906 * num(low9_62911)) * (0.55 + (0.45 * h4_62908))))); }); double off3_62916 = ({ double t135948 = ({ double t135947 = ((num(s2_62904) * 0.05) * num(sp_62914)); (t135947 - ((num(get(self, NM(1219), SITE(92474))) * 1.6) * num(sp_62914))); }); (t135948 + (900.0 * num(e_62910))); }); Value col_62917 = ({ const Value t135949[] = {({ const Value t135950[] = {get(L3_62902, NM(13), SITE(92475)), get(L3_62902, NM(78), SITE(92476)), Value((0.3 + (0.12 * num(e_62910))))}; call(mixc17_62901, undefined, t135950, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L3_62902, NM(278), SITE(92477)))))}; call(mixc17_62901, undefined, t135949, uint32_t(3)); }); Value g_62918 = ({ const Value t135951 = c2_62897; ({ const Value t135952[] = {Value(0.0), get(box10_62898, NM(8), SITE(92478)), Value(0.0), add(y02_62915, Value(34.0))}; invoke(t135951, NM(280), SITE(92479), t135952, uint32_t(4)); }); });
(void)({ const Value t135953 = g_62918; ({ const Value t135954[] = {Value(0.0), ({ const Value t135955[] = {col_62917, Value((num(al_62913) * h4_62908))}; call(css12_62900, undefined, t135955, uint32_t(2)); })}; invoke(t135953, NM(43), SITE(92480), t135954, uint32_t(2)); }); });
(void)({ const Value t135956 = g_62918; ({ const Value t135957[] = {Value(0.62), ({ const Value t135958[] = {col_62917, Value(((num(al_62913) * h4_62908) * 0.9))}; call(css12_62900, undefined, t135958, uint32_t(2)); })}; invoke(t135956, NM(43), SITE(92481), t135957, uint32_t(2)); }); });
(void)({ const Value t135959 = g_62918; ({ const Value t135960[] = {Value(1.0), ({ const Value t135961[] = {col_62917, Value(0.0)}; call(css12_62900, undefined, t135961, uint32_t(2)); })}; invoke(t135959, NM(43), SITE(92482), t135960, uint32_t(2)); }); });
(void)({ const Value t135962 = g_62918; set(c2_62897, NM(25), t135962, SITE(92483)); t135962; });
(void)({ const Value t135963 = c2_62897; invoke(t135963, NM(174), SITE(92484), nullptr, uint32_t(0)); });
double x02_62919 = ({ double t135964 = (num(get(box10_62898, NM(7), SITE(92485))) - 12.0); (t135964 - Jmod((Jmod(num(add(get(box10_62898, NM(7), SITE(92486)), Value(off3_62916))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t135965 = c2_62897; ({ const Value t135966[] = {Value(x02_62919), get(box10_62898, NM(8), SITE(92487))}; invoke(t135965, NM(181), SITE(92488), t135966, uint32_t(2)); }); });
{ double x_62920 = x02_62919;
for (; ({ double t135968 = x_62920; less(Value(t135968), add(right_62899, Value(12.0)), 2); }); (void)(x_62920 = (x_62920 + 12.0))) {
{
double u_62921 = ((x_62920 + off3_62916) / num(sc_62912));
(void)({ const Value t135969 = c2_62897; ({ const Value t135970[] = {Value(x_62920), Value(({ double t135976 = ({ double t135974 = ({ double t135972 = (num(y02_62915) - 14.0); (t135972 + (34.0 * std::fabs(num(({ const Value t135971[] = {Value(61.0), e_62910, Value(u_62921)}; call(G.noise_229, undefined, t135971, uint32_t(3)); }))))); }); (t135974 + (15.0 * std::fabs(num(({ const Value t135973[] = {Value(62.0), e_62910, Value((u_62921 * 2.7))}; call(G.noise_229, undefined, t135973, uint32_t(3)); }))))); }); (t135976 + (4.0 * num(({ const Value t135975[] = {Value(63.0), e_62910, Value((u_62921 * 7.0))}; call(G.noise_229, undefined, t135975, uint32_t(3)); })))); }))}; invoke(t135969, NM(180), SITE(92489), t135970, uint32_t(2)); }); });
}
} }
(void)({ const Value t135977 = c2_62897; ({ const Value t135978[] = {add(right_62899, Value(12.0)), get(box10_62898, NM(8), SITE(92490))}; invoke(t135977, NM(180), SITE(92491), t135978, uint32_t(2)); }); });
(void)({ const Value t135979 = c2_62897; invoke(t135979, NM(179), SITE(92492), nullptr, uint32_t(0)); });
(void)({ const Value t135980 = c2_62897; invoke(t135980, NM(176), SITE(92493), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t135981 = self; ({ const Value t135982[] = {K_62896}; invoke(t135981, NM(1391), SITE(92494), t135982, uint32_t(1)); }); });
return undefined;
}
// fronts 52436
Value w9987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62977 = c[0]; 
const Value t136074 = K_62977; needObject(t136074); Value c2_62978 = get(t136074, NM(154), SITE(92597)); Value box10_62979 = get(t136074, NM(107), SITE(92598)); Value right_62980 = get(t136074, NM(315), SITE(92599)); Value f3_62981 = get(t136074, NM(196), SITE(92600)); Value s2_62982 = get(t136074, NM(77), SITE(92601)); Value st4_62983 = get(t136074, NM(146), SITE(92602)); Value css12_62984 = get(t136074, NM(248), SITE(92603)); Value mixc17_62985 = get(t136074, NM(249), SITE(92604)); Value L3_62986 = get(t136074, NM(186), SITE(92605)); Value yh_62987 = get(t136074, NM(642), SITE(92606)); Value here3_62988 = get(t136074, NM(145), SITE(92607)); double z_62989 = 9000.0; double clear2_62990 = std::exp(((-6000.0) / num(get(here3_62988, NM(199), SITE(92608)))));
if ((clear2_62990 < 0.04)) {
return undefined;
}
double dX_62991 = 300.0; double W9_62992 = ((dX_62991 * num(f3_62981)) / z_62989); Value dark5_62993 = ({ const Value t136075[] = {({ const Value t136076[] = {get(L3_62986, NM(13), SITE(92609)), get(L3_62986, NM(78), SITE(92610)), Value(0.55)}; call(mixc17_62985, undefined, t136076, uint32_t(3)); }), get(L3_62986, NM(289), SITE(92611)), Value(0.1)}; call(mixc17_62985, undefined, t136075, uint32_t(3)); }); Value low9_62994 = ({ const Value t136077[] = {get(L3_62986, NM(289), SITE(92612)), get(L3_62986, NM(78), SITE(92613)), Value(0.4)}; call(mixc17_62985, undefined, t136077, uint32_t(3)); }); Value own9_62995 = get(here3_62988, NM(128), SITE(92614)); double top3_62996 = ({ Value t136078 = get(box10_62979, NM(8), SITE(92615)); Jmax(num(t136078), (num(yh_62987) - 210.0)); });
bool any2_62997 = false;
Value l_62998 = Value(array()); Value c0_62999 = ({ const Value t136079 = K_62977; ({ const Value t136080[] = {s2_62982, Value(1000000000.0)}; invoke(t136079, NM(311), SITE(92616), t136080, uint32_t(2)); }); }); double i0_63000 = std::floor((num(add(s2_62982, Value(((((num(get(box10_62979, NM(7), SITE(92617))) - 60.0) - num(c0_62999)) * z_62989) / num(f3_62981))))) / dX_62991)); double many4_63001 = (std::ceil((((num(right_62980) - num(get(box10_62979, NM(7), SITE(92618)))) + 120.0) / W9_62992)) + 1.0);
{ double j_63009 = 0.0;
for (; (j_63009 < many4_63001); (j_63009 = (j_63009 + 1.0))) {
{
double X_63010 = ((i0_63000 + j_63009) * dX_62991); Value x_63011 = add(c0_62999, Value((((X_63010 - num(s2_62982)) * num(f3_62981)) / z_62989))); double u_63012 = (X_63010 / 400.0); double i_63013 = std::floor(u_63012); Value a2_63014 = ({ const Value t136082 = self; ({ const Value t136083[] = {Value((i_63013 * 400.0)), get(st4_62983, NM(147), SITE(92619))}; invoke(t136082, NM(2998), SITE(92620), t136083, uint32_t(2)); }); }); Value b_63015 = ({ const Value t136084 = self; ({ const Value t136085[] = {Value(((i_63013 * 400.0) + 400.0)), get(st4_62983, NM(147), SITE(92621))}; invoke(t136084, NM(2998), SITE(92622), t136085, uint32_t(2)); }); }); double q3_63016 = (u_63012 - i_63013); Value r_63017 = ({ const Value t136086[] = {element(a2_63014, 0.0), element(b_63015, 0.0), Value(q3_63016)}; call(G.mix3_225, undefined, t136086, uint32_t(3)); }); double v_63018 = ({ double t136088 = (num(({ const Value t136087[] = {r_63017, Value(0.06), Value(0.75)}; call(G.ease_227, undefined, t136087, uint32_t(3)); })) * clear2_62990); (t136088 * (1.0 - (0.6 * num(own9_62995)))); });
if ((v_63018 > 0.02)) {
(void)(any2_62997 = true);
}
(void)({ const Value t136089 = l_62998; ({ const Value t136090[] = {x_63011, Value((v_63018 * (0.72 + (0.28 * num(({ const Value t136091[] = {Value(7.0), Value(3.0), Value((X_63010 / 800.0))}; call(G.noise_229, undefined, t136091, uint32_t(3)); }))))))}; invoke(t136089, NM(2), SITE(92623), t136090, uint32_t(2)); }); });
}
} }
if (!any2_62997) {
return undefined;
}
if (!G.DOM9_1669) {
return undefined;
}
double n3_63002 = (num(lengthOf(l_62998, SITE(92624))) / 2.0); double H6_63003 = 48.0; Value q2_63004 = ({ const Value t136093 = self; Value t136092 = get(t136093, NM(2999), SITE(92625)); if (!truthy(t136092)) { t136092 = ({ const Value t136094 = global(NM(5), SITE(92627)); ({ const Value t136095[] = {TX(18)}; invoke(t136094, NM(39), SITE(92628), t136095, uint32_t(1)); }); }); set(t136093, NM(2999), t136092, SITE(92626)); } t136092; });
if ((!equal(get(q2_63004, NM(27), SITE(92629)), Value(n3_63002)) || !equal(get(q2_63004, NM(40), SITE(92630)), Value(H6_63003)))) {
{
(void)({ const double t136096 = n3_63002; set(q2_63004, NM(27), Value(t136096), SITE(92631)); t136096; });
(void)({ const double t136097 = H6_63003; set(q2_63004, NM(40), Value(t136097), SITE(92632)); t136097; });
}
}
Value d_63005 = ({ const Value t136098 = q2_63004; ({ const Value t136099[] = {TX(19)}; invoke(t136098, NM(41), SITE(92633), t136099, uint32_t(1)); }); }); Value e_63006 = ({ const Value t136100 = d_63005; ({ const Value t136101[] = {Value(0.0), Value(0.0), Value(0.0), Value(H6_63003)}; invoke(t136100, NM(280), SITE(92634), t136101, uint32_t(4)); }); });
(void)({ const Value t136102 = d_63005; ({ const Value t136103[] = {Value(0.0), Value(0.0), Value(n3_63002), Value(H6_63003)}; invoke(t136102, NM(1822), SITE(92635), t136103, uint32_t(4)); }); });
Value hang2_63007 = ({ const Value t136104[] = {Value(({ double t136105 = ((top3_62996 + 20.0) - num(get(box10_62979, NM(8), SITE(92636)))); (t136105 / (num(yh_62987) - num(get(box10_62979, NM(8), SITE(92637))))); })), Value(0.0), Value(0.4)}; call(G.clamp4_224, undefined, t136104, uint32_t(3)); });
(void)({ const Value t136106 = e_63006; ({ const Value t136107[] = {Value(0.0), ({ const Value t136108[] = {dark5_62993, Value(0.0)}; call(css12_62984, undefined, t136108, uint32_t(2)); })}; invoke(t136106, NM(43), SITE(92638), t136107, uint32_t(2)); }); });
(void)({ const Value t136109 = e_63006; ({ const Value t136110[] = {hang2_63007, ({ const Value t136111[] = {dark5_62993, Value(0.0)}; call(css12_62984, undefined, t136111, uint32_t(2)); })}; invoke(t136109, NM(43), SITE(92639), t136110, uint32_t(2)); }); });
(void)({ const Value t136112 = e_63006; ({ const Value t136113[] = {add(hang2_63007, Value(0.3)), ({ const Value t136114[] = {dark5_62993, Value(0.5)}; call(css12_62984, undefined, t136114, uint32_t(2)); })}; invoke(t136112, NM(43), SITE(92640), t136113, uint32_t(2)); }); });
(void)({ const Value t136115 = e_63006; ({ const Value t136116[] = {Value(0.84), ({ const Value t136117[] = {dark5_62993, Value(0.62)}; call(css12_62984, undefined, t136117, uint32_t(2)); })}; invoke(t136115, NM(43), SITE(92641), t136116, uint32_t(2)); }); });
(void)({ const Value t136118 = e_63006; ({ const Value t136119[] = {Value(1.0), ({ const Value t136120[] = {low9_62994, Value(0.5)}; call(css12_62984, undefined, t136120, uint32_t(2)); })}; invoke(t136118, NM(43), SITE(92642), t136119, uint32_t(2)); }); });
(void)({ const Value t136121 = e_63006; set(d_63005, NM(25), t136121, SITE(92643)); t136121; });
{ double i_63019 = 0.0;
for (; (i_63019 < n3_63002); (i_63019 = (i_63019 + 1.0))) {
if (less(element(l_62998, ((i_63019 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t136123 = Jmin(1.0, num(element(l_62998, ((i_63019 * 2.0) + 1.0)))); set(d_63005, NM(45), Value(t136123), SITE(92644)); t136123; });
(void)({ const Value t136124 = d_63005; ({ const Value t136125[] = {Value(i_63019), Value(0.0), Value(1.0), Value(H6_63003)}; invoke(t136124, NM(44), SITE(92645), t136125, uint32_t(4)); }); });
}
}
} }
(void)({ const double t136126 = 1.0; set(d_63005, NM(45), Value(t136126), SITE(92646)); t136126; });
(void)({ const Value t136127 = c2_62978; invoke(t136127, NM(31), SITE(92647), nullptr, uint32_t(0)); });
Value lean5_63008 = ({ const Value t136128[] = {Value(((-num(get(here3_62988, NM(288), SITE(92648)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp4_224, undefined, t136128, uint32_t(3)); });
(void)({ const Value t136129 = c2_62978; ({ const Value t136130[] = {Value(1.0), Value(0.0), Value((-num(lean5_63008))), Value(1.0), Value((num(lean5_63008) * num(yh_62987))), Value(0.0)}; invoke(t136129, NM(1524), SITE(92649), t136130, uint32_t(6)); }); });
(void)({ const Value t136131 = c2_62978; ({ const Value t136132[] = {q2_63004, element(l_62998, 0.0), get(box10_62979, NM(8), SITE(92650)), Value((n3_63002 * W9_62992)), Value((num(yh_62987) - num(get(box10_62979, NM(8), SITE(92651)))))}; invoke(t136131, NM(46), SITE(92652), t136132, uint32_t(5)); }); });
(void)({ const Value t136133 = c2_62978; invoke(t136133, NM(38), SITE(92653), nullptr, uint32_t(0)); });
return undefined;
}
// function 54800
Value w10202(const Call& c) { (void)c;   Box* seed2_64273 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_64273->v = Value(({ Value t138718 = seed2_64273->v; double(i32(num(t138718)) ^ i32(double(int32_t(u32(num(seed2_64273->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_64273->v = Value(({ Value t138719 = seed2_64273->v; double(i32(num(t138719)) ^ i32(double(u32(num(seed2_64273->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_64273->v = Value(({ Value t138720 = seed2_64273->v; double(i32(num(t138720)) ^ i32(double(int32_t(u32(num(seed2_64273->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_64273->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// clamp10 54806
Value w10203(const Call& c) { (void)c;     Value x_64274 = c[0]; Value t138721 = c[1]; if (t138721.undef()) t138721 = Value(0.0); Value a2_64275 = t138721; Value t138722 = c[2]; if (t138722.undef()) t138722 = Value(1.0); Value b_64276 = t138722; 
return (less(x_64274, a2_64275, 0) ? a2_64275 : (less(x_64274, b_64276, 1) ? b_64276 : x_64274));
}
// roll 54834
Value w10206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_64279 = c[0]; Value kind3_64280 = c[1]; Value X_64281 = c[2]; Value z_64282 = c[3]; Value v_64283 = c[4]; Value ds_64284 = c[5]; Value much2_64285 = c[6]; Value col_64286 = c[7]; Value dir_64287 = c[8]; 
Value rnd5_64288 = get(self, NM(1295), SITE(94440)); Value H6_64289 = element(G.HOW4_1793, kind3_64280); double a2_64290 = std::fabs(num(v_64283)); double q2_64291 = (num(({ const Value t138733[] = {Value(((a2_64290 - 3.0) / 16.0))}; call(G.clamp10_1789, undefined, t138733, uint32_t(1)); })) * num(much2_64285)); Value e_64292 = ({ const Value t138736 = ({ const Value t138734 = get(self, NM(2804), SITE(94441)); ({ const Value t138735[] = {who4_64279}; invoke(t138734, NM(191), SITE(94442), t138735, uint32_t(1)); }); }); truthy(t138736) ? t138736 : listed({call(rnd5_64288, undefined, nullptr, uint32_t(0)), call(rnd5_64288, undefined, nullptr, uint32_t(0))}); });
if ((q2_64291 <= 0.0)) {
return undefined;
}
(void)({ const Value t138737 = e_64292; const Value t138738 = Value(0.0); const Value t138739 = element(t138737, t138738); const Value t138740 = add(t138739, Value(((num(get(H6_64289, NM(695), SITE(94443))) * num(ds_64284)) * q2_64291))); put(t138737, t138738, t138740); t138740; });
(void)({ const Value t138741 = e_64292; const Value t138742 = Value(1.0); const Value t138743 = element(t138741, t138742); const Value t138744 = add(t138743, Value(((num(get(H6_64289, NM(3013), SITE(94444))) * num(ds_64284)) * q2_64291))); put(t138741, t138742, t138744); t138744; });
(void)({ const Value t138745 = get(self, NM(2804), SITE(94445)); ({ const Value t138746[] = {who4_64279, e_64292}; invoke(t138745, NM(194), SITE(94446), t138746, uint32_t(2)); }); });
if (less(get(get(self, NM(2804), SITE(94447)), NM(192), SITE(94448)), Value(80.0), 1)) {
(void)({ const Value t138747 = get(self, NM(2804), SITE(94449)); invoke(t138747, NM(193), SITE(94450), nullptr, uint32_t(0)); });
}
Value put7_64293 = Value(function(w10207, "put7", 2, {rnd5_64288, ds_64284, kind3_64280, Value(a2_64290), H6_64289, X_64281, dir_64287, z_64282, v_64283, col_64286, self}, 2));
for (Walk t138748(listed({Value(0.0), Value(1.0)})); t138748.next();) { Value i_64301 = t138748.now();
{
double n3_64302 = 0.0;
while (less(element(e_64292, i_64301), Value(0.0), 1)) {
{
(void)({ const Value t138749 = e_64292; const Value t138750 = i_64301; const Value t138751 = element(t138749, t138750); const double t138752 = (num(t138751) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_64288, undefined, nullptr, uint32_t(0))))))))); put(t138749, t138750, Value(t138752)); t138752; });
(n3_64302 = (n3_64302 + 1.0));
}
}
if (truthy(n3_64302)) {
(void)({ const Value t138753[] = {Value(equal(i_64301, Value(1.0))), Value(Jmin(n3_64302, 9.0))}; call(put7_64293, undefined, t138753, uint32_t(2)); });
}
}
}
return undefined;
}
// casa 61856
Value w10368(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65256 = c[0]; Value a2_65257 = c[1]; Value b_65258 = c[2]; Value w_65259 = c[3]; Value f3_65260 = c[4]; Value s2_65261 = c[5]; Value t140634 = c[6]; if (t140634.undef()) t140634 = Value(object()); Value o_65262 = t140634; 
double h4_65263 = ((num(f3_65260) * 3.0) + 0.8); Value q2_65264 = ({ Value t140636 = G.SKIN4_1953; element(t140636, double(i32((num(({ const Value t140635[] = {s2_65261, Value(1.0)}; call(G.hash_228, undefined, t140635, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t140637 = P15_65256; ({ const Value t140638[] = {a2_65257, b_65258, w_65259, Value(h4_65263), q2_65264}; invoke(t140637, NM(107), SITE(95639), t140638, uint32_t(5)); }); });
(void)({ const Value t140639 = P15_65256; ({ const Value t140640[] = {listed({listed({Value((num(a2_65257) - 0.6)), Value((num(add(b_65258, Value(h4_65263))) - 0.1))}), listed({add(a2_65257, Value(1.6)), add(add(b_65258, Value(h4_65263)), Value(1.7))}), listed({Value((num(add(a2_65257, w_65259)) - 1.6)), add(add(b_65258, Value(h4_65263)), Value(1.7))}), listed({add(add(a2_65257, w_65259), Value(0.6)), Value((num(add(b_65258, Value(h4_65263))) - 0.1))})}), ({ const Value t140641 = P15_65256; ({ const Value t140642[] = {G.TERRA_1954}; invoke(t140641, NM(264), SITE(95640), t140642, uint32_t(1)); }); })}; invoke(t140639, NM(260), SITE(95641), t140640, uint32_t(2)); }); });
double n3_65265 = Jmax(2.0, Jround((num(w_65259) / 3.0))); double d_65266 = (num(w_65259) / n3_65265);
if (less(get(P15_65256, NM(250), SITE(95642)), Value(1.6), 1)) {
{
Value sh3_65267 = ({ Value t140644 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t140644, double(i32((num(({ const Value t140643[] = {s2_65261, Value(2.0)}; call(G.hash_228, undefined, t140643, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_65268 = 0.0;
for (; (e_65268 < n3_65265); (e_65268 = (e_65268 + 1.0))) {
{ double g_65269 = 0.0;
for (; less(Value(g_65269), f3_65260, 0); (g_65269 = (g_65269 + 1.0))) {
(void)({ const Value t140647 = P15_65256; ({ const Value t140648[] = {Value((num(add(a2_65257, Value((d_65266 * (e_65268 + 0.5))))) - 1.0)), add(add(b_65258, Value((g_65269 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh3_65267, Value(false)}; invoke(t140647, NM(107), SITE(95643), t140648, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t140649 = P15_65256; ({ const Value t140650[] = {Value((num(add(a2_65257, Value((d_65266 * 0.5)))) - 0.5)), add(b_65258, Value(1.0)), Value(n3_65265), f3_65260, Value(d_65266), Value(3.0), Value(1.0), Value(1.6), s2_65261}; invoke(t140649, NM(269), SITE(95644), t140650, uint32_t(9)); }); });
if (truthy(get(o_65262, NM(190), SITE(95645)))) {
{ double e_65270 = 0.0;
for (; (e_65270 < n3_65265); (e_65270 = (e_65270 + 1.0))) {
{
Value x_65271 = add(a2_65257, Value((d_65266 * (e_65270 + 0.5))));
(void)({ const Value t140652 = P15_65256; ({ const Value t140653[] = {listed({listed({Value((num(x_65271) - 0.9)), b_65258}), listed({Value((num(x_65271) - 0.9)), add(b_65258, Value(1.8))}), listed({x_65271, add(b_65258, Value(2.6))}), listed({add(x_65271, Value(0.9)), add(b_65258, Value(1.8))}), listed({add(x_65271, Value(0.9)), b_65258})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t140652, NM(260), SITE(95646), t140653, uint32_t(3)); }); });
}
} }
}
return Value(h4_65263);
}
// function 62683
Value w10441(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_65803 = c.fn->held_()[0];  Value p_65807 = c[0]; 
return Value(!truthy(({ const Value t142159[] = {K2_65803, get(p_65807, NM(108), SITE(96579)), Value(9.0)}; call(G.room2_1982, undefined, t142159, uint32_t(3)); })));
}
// species 63526
Value w10544(const Call& c) { (void)c;     Value r_66254 = c[0]; 
return (less(r_66254, Value(0.5), 0) ? listed({TX(86), Value(6.0), Value(12.0)}) : (less(r_66254, Value(0.8), 0) ? listed({TX(1823), Value(12.0), Value(22.0)}) : listed({TX(92), Value(1.2), Value(3.0)})));
}
// milkbench 63947
Value w10589(const Call& c) { Globals& G = *now_; (void)c;     Value K_66444 = c[0]; Value q2_66445 = c[1]; Value T5_66446 = c[2]; 
Value P15_66447 = f128(K_66444, T5_66446, undefined);
(void)({ const Value t143540 = P15_66447; ({ const Value t143541[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t143540, NM(107), SITE(97441), t143541, uint32_t(5)); }); });
(void)({ const Value t143542 = P15_66447; ({ const Value t143543[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P15_66447, NM(254), SITE(97442)), Value(1.2)}; invoke(t143542, NM(261), SITE(97443), t143543, uint32_t(3)); }); });
{ double e_66448 = 0.0;
for (; (e_66448 < 3.0); (e_66448 = (e_66448 + 1.0))) {
{
(void)({ const Value t143545 = P15_66447; ({ const Value t143546[] = {Value(((-1.4) + (e_66448 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t143545, NM(270), SITE(97444), t143546, uint32_t(5)); }); });
(void)({ const Value t143547 = P15_66447; ({ const Value t143548[] = {Value(((-1.27) + (e_66448 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t143547, NM(107), SITE(97445), t143548, uint32_t(5)); }); });
}
} }
(void)({ const Value t143549 = P15_66447; ({ const Value t143550[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t143549, NM(107), SITE(97446), t143550, uint32_t(5)); }); });
(void)({ const Value t143551[] = {P15_66447, TX(7462), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_2054, undefined, t143551, uint32_t(7)); });
return undefined;
}
// skischool 64106
Value w10606(const Call& c) { Globals& G = *now_; (void)c;     Value K_66537 = c[0]; Value q2_66538 = c[1]; Value T5_66539 = c[2]; 
if ((!truthy(({ const Value t143740[] = {K_66537}; call(G.snowy3_2047, undefined, t143740, uint32_t(1)); })) || !truthy(({ const Value t143741[] = {K_66537}; call(G.out4_2045, undefined, t143741, uint32_t(1)); })))) {
return undefined;
}
Value g_66540 = ({ const Value t143742[] = {K_66537, Value(16.0), Value(0.7), Value((num(({ const Value t143743 = T5_66539; ({ const Value t143744[] = {Value(1.0)}; invoke(t143743, NM(152), SITE(97564), t143744, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t143742, uint32_t(4)); });
{ double e_66541 = 0.0;
for (; (e_66541 < 7.0); (e_66541 = (e_66541 + 1.0))) {
{
double X_66542 = ({ Value t143748 = ({ Value t143746 = get(q2_66538, NM(77), SITE(97565)); add(t143746, get(g_66540, NM(7), SITE(97566))); }); (num(t143748) - (({ Value t143747 = get(g_66540, NM(139), SITE(97567)); (num(t143747) * e_66541); }) * 1.5)); }); const Value t143751 = listOf(({ const Value t143749 = T5_66539; ({ const Value t143750[] = {Value(X_66542)}; invoke(t143749, NM(53), SITE(97568), t143750, uint32_t(1)); }); })); Value x_66543 = element(t143751, 0.0); Value y_66544 = element(t143751, 1.0); const Value t143752 = K_66537; needObject(t143752); Value c2_66545 = get(t143752, NM(154), SITE(97569));
(void)({ const Value t143753 = c2_66545; invoke(t143753, NM(174), SITE(97570), nullptr, uint32_t(0)); });
(void)({ const Value t143754 = c2_66545; ({ const Value t143755[] = {Value((num(x_66543) - (0.6 * num(get(T5_66539, NM(250), SITE(97571)))))), y_66544}; invoke(t143754, NM(181), SITE(97572), t143755, uint32_t(2)); }); });
(void)({ const Value t143756 = c2_66545; ({ const Value t143757[] = {add(x_66543, Value((0.65 * num(get(T5_66539, NM(250), SITE(97573)))))), y_66544}; invoke(t143756, NM(180), SITE(97574), t143757, uint32_t(2)); }); });
(void)({ const Value t143760 = ({ const Value t143758 = T5_66539; ({ const Value t143759[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t143758, NM(176), SITE(97575), t143759, uint32_t(1)); }); }); set(c2_66545, NM(173), t143760, SITE(97576)); t143760; });
(void)({ const double t143761 = 1.4; set(c2_66545, NM(177), Value(t143761), SITE(97577)); t143761; });
(void)({ const Value t143762 = c2_66545; invoke(t143762, NM(178), SITE(97578), nullptr, uint32_t(0)); });
(void)({ const Value t143763 = K_66537; ({ const Value t143764[] = {Value(X_66542), get(q2_66538, NM(133), SITE(97579)), (truthy(e_66541) ? ({ Obj* t143765 = object(7); copyInto(t143765, ({ const Value t143766 = K_66537; ({ const Value t143767[] = {({ Value t143768 = get(q2_66538, NM(135), SITE(97580)); add(t143768, Value(e_66541)); })}; invoke(t143766, NM(368), SITE(97581), t143767, uint32_t(1)); }); })); t143765->put(NM(158), Value(0.6)); t143765->put(NM(98), Value(1.0)); t143765->put(NM(99), ({ Value t143769 = listed({TX(7467), TX(7468), TX(7476)}); element(t143769, Jmod(e_66541, 3.0)); })); t143765->put(NM(86), TX(7477)); t143765->put(NM(139), get(g_66540, NM(139), SITE(97582))); t143765->put(NM(138), TX(1015)); Value{t143765}; }) : ({ Obj* t143770 = object(5); copyInto(t143770, ({ const Value t143771 = K_66537; ({ const Value t143772[] = {get(q2_66538, NM(135), SITE(97583))}; invoke(t143771, NM(368), SITE(97584), t143772, uint32_t(1)); }); })); t143770->put(NM(86), TX(7478)); t143770->put(NM(139), get(g_66540, NM(139), SITE(97585))); t143770->put(NM(98), Value(3.0)); t143770->put(NM(99), TX(7478)); Value{t143770}; }))}; invoke(t143763, NM(151), SITE(97586), t143764, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 67273
Value w10877(const Call& c) { Globals& G = *now_; (void)c;     const Value t147134 = listOf(c[0]); Value k_67870 = element(t147134, 0.0); Value f3_67871 = element(t147134, 1.0); 
return listed({k_67870, (truthy(({ const Value t147137 = G.FLOAT2_2190; ({ const Value t147138[] = {k_67870}; invoke(t147137, NM(292), SITE(99643), t147138, uint32_t(1)); }); })) ? f3_67871 : ({ const Value t147135 = global(NM(50), SITE(99641)); ({ const Value t147136[] = {Value(function(w10878, "", 3, {f3_67871}, 2)), made(SHAPE(886), {f3_67871})}; invoke(t147135, NM(443), SITE(99642), t147136, uint32_t(2)); }); }))});
}
// dry2 68041
Value w10919(const Call& c) { Globals& G = *now_; (void)c;     Value e_67964 = c[0]; 
return ({ const Value t147266 = ({ const Value t147265[] = {e_67964}; call(G.day5_2215, undefined, t147265, uint32_t(1)); }); !truthy(t147266) ? t147266 : Value(less(get(get(e_67964, NM(145), SITE(99707)), NM(128), SITE(99708)), Value(0.1), 0)); });
}
// function 68896
Value w11000(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68457 = c.fn->held_()[0]; const Value T5_68459 = c.fn->held_()[1]; const Value i_68458 = c.fn->held_()[2];   
Value P15_68460 = ({ const Value t148486[] = {K_68457, T5_68459}; call(G.kit3_2233, undefined, t148486, uint32_t(2)); });
(void)({ const Value t148487 = P15_68460; ({ const Value t148488[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t148487, NM(260), SITE(100430), t148488, uint32_t(2)); }); });
(void)({ const Value t148489 = P15_68460; ({ const Value t148490[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t148491 = P15_68460; ({ const Value t148492[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t148491, NM(264), SITE(100431), t148492, uint32_t(1)); }); })}; invoke(t148489, NM(260), SITE(100432), t148490, uint32_t(2)); }); });
(void)({ const Value t148493 = P15_68460; ({ const Value t148494[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t148495 = K_68457; ({ const Value t148496[] = {({ const Value t148497 = K_68457; ({ const Value t148498[] = {({ const Value t148499 = get(K_68457, NM(186), SITE(100433)); ({ const Value t148500[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t148499, NM(282), SITE(100434), t148500, uint32_t(1)); }); }), G.WARM4_422, Value((0.6 * num(({ const Value t148501 = get(K_68457, NM(186), SITE(100435)); ({ const Value t148502[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t148501, NM(126), SITE(100436), t148502, uint32_t(4)); }); }))))}; invoke(t148497, NM(249), SITE(100437), t148498, uint32_t(3)); }); })}; invoke(t148495, NM(248), SITE(100438), t148496, uint32_t(1)); }); })}; invoke(t148493, NM(260), SITE(100439), t148494, uint32_t(2)); }); });
(void)({ const Value t148503 = P15_68460; ({ const Value t148504[] = {({ const Value t148505 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t148506[] = {Value(function(w11001, "", 1, {}, 2))}; invoke(t148505, NM(16), SITE(100440), t148506, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t148503, NM(261), SITE(100441), t148504, uint32_t(3)); }); });
(void)({ const Value t148507 = P15_68460; ({ const Value t148508[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t148507, NM(260), SITE(100442), t148508, uint32_t(2)); }); });
(void)({ const Value t148509 = P15_68460; ({ const Value t148510[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t148509, NM(261), SITE(100443), t148510, uint32_t(3)); }); });
(void)({ const Value t148511 = P15_68460; ({ const Value t148512[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_68458, NM(131), SITE(100444))}; invoke(t148511, NM(269), SITE(100445), t148512, uint32_t(9)); }); });
for (Walk t148513(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t148513.next();) { Value a2_68462 = t148513.now();
(void)({ const Value t148514[] = {P15_68460, a2_68462, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_68462)) & i32(15.0)))}; call(G.palm2_1962, undefined, t148514, uint32_t(5)); });
}
return undefined;
}
// function 69048
Value w11011(const Call& c) { (void)c;   const Value K_68516 = c.fn->held_()[0]; const Value P15_68519 = c.fn->held_()[1];  const Value t148733 = listOf(c[0]); Value a2_68535 = element(t148733, 0.0); Value b_68536 = element(t148733, 1.0); Value e_68537 = c[1]; 
return ({ const Value t148734 = get(K_68516, NM(154), SITE(100592)); const Value t148735 = element(t148734, (truthy(e_68537) ? TX(106) : TX(107))); ({ const Value t148736[] = {({ const Value t148737 = P15_68519; ({ const Value t148738[] = {a2_68535}; invoke(t148737, NM(108), SITE(100593), t148738, uint32_t(1)); }); }), ({ const Value t148739 = P15_68519; ({ const Value t148740[] = {b_68536}; invoke(t148739, NM(256), SITE(100594), t148740, uint32_t(1)); }); })}; call(t148735, t148734, t148736, uint32_t(2)); }); });
}
// oldlodge 69177
Value w11023(const Call& c) { Globals& G = *now_; (void)c;     Value K_68601 = c[0]; Value i_68602 = c[1]; Value T5_68603 = c[2]; 
Value o_68604 = ({ const Value t148964[] = {K_68601, i_68602, T5_68603, Value(18.0)}; call(G.across_1958, undefined, t148964, uint32_t(4)); });
if (!truthy(o_68604)) {
return undefined;
}
Value P15_68605 = ({ const Value t148965[] = {K_68601, get(o_68604, NM(550), SITE(100744)), made(SHAPE(1321), {Value(Jmax(1.0, (0.9 / num(get(get(o_68604, NM(550), SITE(100745)), NM(250), SITE(100746)))))), Value((less(({ const Value t148966 = T5_68603; ({ const Value t148967[] = {Value(1.0)}; invoke(t148966, NM(152), SITE(100747), t148967, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t148965, uint32_t(3)); }); Value wood4_68606 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t148968(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t148968.next();) { const Value t148969 = listOf(t148968.now()); Value a2_68607 = element(t148969, 0.0); Value w_68608 = element(t148969, 1.0); Value h4_68609 = element(t148969, 2.0);
{
(void)({ const Value t148970 = P15_68605; ({ const Value t148971[] = {a2_68607, Value((-1.0)), w_68608, h4_68609, Value(8.0), wood4_68606, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t148970, NM(90), SITE(100748), t148971, uint32_t(9)); }); });
(void)({ const Value t148972 = P15_68605; ({ const Value t148973[] = {add(a2_68607, Value(2.0)), Value(1.4), Value(double(i32((num(w_68608) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_68602, NM(131), SITE(100749)), a2_68607)}; invoke(t148972, NM(269), SITE(100750), t148973, uint32_t(9)); }); });
}
}
for (Walk t148974(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t148974.next();) { Value a2_68610 = t148974.now();
{
(void)({ const Value t148975 = P15_68605; ({ const Value t148976[] = {a2_68610, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t148975, NM(107), SITE(100751), t148976, uint32_t(5)); }); });
if (less(get(get(K_68601, NM(145), SITE(100752)), NM(129), SITE(100753)), Value(8.0), 0)) {
(void)({ const Value t148977 = P15_68605; ({ const Value t148978[] = {add(a2_68610, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t148977, NM(275), SITE(100754), t148978, uint32_t(7)); }); });
}
}
}
(void)({ const Value t148979 = P15_68605; ({ const Value t148980[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t148979, NM(107), SITE(100755), t148980, uint32_t(5)); }); });
{ double e_68611 = 0.0;
for (; (e_68611 < 9.0); (e_68611 = (e_68611 + 1.0))) {
(void)({ const Value t148982 = P15_68605; ({ const Value t148983[] = {Value(((-66.0) + (e_68611 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t148984[] = {get(i_68602, NM(131), SITE(100756)), Value(e_68611)}; call(G.hash_228, undefined, t148984, uint32_t(2)); }))))), TX(109), Value(e_68611)}; invoke(t148982, NM(276), SITE(100757), t148983, uint32_t(5)); }); });
} }
(void)({ const Value t148985 = P15_68605; ({ const Value t148986[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t148985, NM(107), SITE(100758), t148986, uint32_t(5)); }); });
(void)({ const Value t148987[] = {K_68601, P15_68605, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror_433, undefined, t148987, uint32_t(6)); });
return undefined;
}
// minetown 69443
Value w11049(const Call& c) { Globals& G = *now_; (void)c;     Value K_68771 = c[0]; Value i_68772 = c[1]; Value T5_68773 = c[2]; 
Value g_68774 = ({ const Value t149406 = K_68771; ({ const Value t149407[] = {Value(1.0), get(T5_68773, NM(250), SITE(100994))}; invoke(t149406, NM(30), SITE(100995), t149407, uint32_t(2)); }); }); Value P15_68775 = ({ const Value t149408[] = {K_68771, T5_68773, made(SHAPE(1321), {g_68774, Value((less(({ const Value t149409 = T5_68773; ({ const Value t149410[] = {Value(1.0)}; invoke(t149409, NM(152), SITE(100996), t149410, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t149408, uint32_t(3)); }); Value s2_68776 = get(i_68772, NM(131), SITE(100997));
(void)({ const Value t149411 = P15_68775; ({ const Value t149412[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t149413 = K_68771; ({ const Value t149414[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t149413, NM(296), SITE(100998), t149414, uint32_t(2)); }); })}; invoke(t149411, NM(260), SITE(100999), t149412, uint32_t(2)); }); });

{ double q2_68779 = 3.0;
for (; (q2_68779 >= 0.0); (q2_68779 = (q2_68779 - 1.0))) {
{ double e_68780 = 0.0;
for (; ({ double t149417 = e_68780; (t149417 < (8.0 - q2_68779)); }); (e_68780 = (e_68780 + 1.0))) {
{
double a2_68781 = ({ double t149420 = ({ double t149418 = ((-56.0) + (e_68780 * 14.0)); (t149418 + (q2_68779 * 7.0)); }); (t149420 + (5.0 * num(({ const Value t149419[] = {s2_68776, Value(e_68780), Value(q2_68779)}; call(G.hash_228, undefined, t149419, uint32_t(3)); })))); }); double b_68782 = ((({ double t149422 = ({ Value t149421 = f11050(a2_68781); Jmin(num(t149421), num(f11050((a2_68781 + 8.0)))); }); (t149422 * (q2_68779 + 0.2)); }) / 3.6) - 1.0); double w_68783 = (7.0 + (2.4 * num(({ const Value t149423[] = {s2_68776, Value(e_68780), Value((q2_68779 + 5.0))}; call(G.hash_228, undefined, t149423, uint32_t(3)); })))); Value c2_68784 = ({ Value t149425 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t149425, double(i32((num(({ const Value t149424[] = {s2_68776, Value(e_68780), Value((q2_68779 + 9.0))}; call(G.hash_228, undefined, t149424, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t149426 = P15_68775; ({ const Value t149427[] = {Value(a2_68781), Value((b_68782 - 2.0)), Value(w_68783), Value(5.6), Value(2.2), c2_68784, ({ Value t149429 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t149429, double(i32((num(({ const Value t149428[] = {s2_68776, Value(e_68780), Value((q2_68779 + 11.0))}; call(G.hash_228, undefined, t149428, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t149426, NM(268), SITE(101000), t149427, uint32_t(8)); }); });
(void)({ const Value t149430 = P15_68775; ({ const Value t149431[] = {Value((a2_68781 + 1.0)), Value((b_68782 + 0.8)), Value(2.0), Value(1.0), Value((w_68783 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t149432 = add(s2_68776, Value(e_68780)); add(t149432, Value((q2_68779 * 9.0))); })}; invoke(t149430, NM(269), SITE(101001), t149431, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t149433 = P15_68775; ({ const Value t149434[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t149433, NM(261), SITE(101002), t149434, uint32_t(3)); }); });
(void)({ const Value t149435 = P15_68775; ({ const Value t149436[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t149435, NM(107), SITE(101003), t149436, uint32_t(5)); }); });
(void)({ const Value t149437 = P15_68775; ({ const Value t149438[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t149437, NM(107), SITE(101004), t149438, uint32_t(5)); }); });
(void)({ const Value t149439 = P15_68775; ({ const Value t149440[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_68776, Value(object())}; invoke(t149439, NM(269), SITE(101005), t149440, uint32_t(10)); }); });
(void)({ const Value t149441 = P15_68775; ({ const Value t149442[] = {TX(6586), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t149441, NM(37), SITE(101006), t149442, uint32_t(5)); }); });
(void)({ const Value t149443 = P15_68775; ({ const Value t149444[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t149443, NM(107), SITE(101007), t149444, uint32_t(5)); }); });
(void)({ const Value t149445 = P15_68775; ({ const Value t149446[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t149445, NM(107), SITE(101008), t149446, uint32_t(5)); }); });
(void)({ const Value t149447 = P15_68775; ({ const Value t149448[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t149447, NM(260), SITE(101009), t149448, uint32_t(2)); }); });
return undefined;
}
// flock 69813
Value w11097(const Call& c) { Globals& G = *now_; (void)c;     Value K_69042 = c[0]; Value q2_69043 = c[1]; Value k_69044 = c[2]; Value n3_69045 = c[3]; Value wide4_69046 = c[4]; Value t150101 = c[5]; if (t150101.undef()) t150101 = Value(object()); Value o_69047 = t150101; 
{ Box* e_69048 = box(Value(0.0));
for (bool t150102 = false;; t150102 = true) { if (t150102) { e_69048 = box(e_69048->v); (e_69048->v = Value((num(e_69048->v) + 1.0)));
 } if (!less(e_69048->v, n3_69045, 0)) break;
{
double t_69050 = ({ double t150104 = ({ Value t150103 = get(K_69042, NM(148), SITE(101431)); (num(t150103) * (0.1 + (0.06 * num(f11098(1.0, q2_69043, e_69048))))); }); (t150104 + (num(f11098(2.0, q2_69043, e_69048)) * 9.0)); });
(void)({ const Value t150105 = K_69042; ({ const Value t150106[] = {(truthy(({ const Value t150107 = get(o_69047, NM(475), SITE(101433)); !truthy(t150107) ? t150107 : e_69048->v; })) ? get(o_69047, NM(475), SITE(101432)) : k_69044), ({ Value t150109 = get(q2_69043, NM(77), SITE(101434)); add(t150109, Value(((((num(({ Value t150108 = add(e_69048->v, Value(0.5)); add(t150108, Value((0.6 * (num(f11098(3.0, q2_69043, e_69048)) - 0.5)))); })) / num(n3_69045)) - 0.5) * 2.0) * num(wide4_69046)))); }), get(q2_69043, NM(133), SITE(101435)), made(SHAPE(1703), {Value((less(f11098(4.0, q2_69043, e_69048), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_69047, NM(541), SITE(101436))) ? Value(0.0) : ({ const Value t150110[] = {Value(std::sin(t_69050)), Value((-0.3)), Value(0.1)}; call(G.ease_227, undefined, t150110, uint32_t(3)); })), ({ double t150112 = ({ Value t150111 = get(K_69042, NM(148), SITE(101437)); (num(t150111) * num(add(Value(1.0), f11098(5.0, q2_69043, e_69048)))); }); add(Value(t150112), e_69048->v); }), ({ Value t150116 = ({ const Value t150113 = get(o_69047, NM(840), SITE(101438)); truthy(t150113) ? t150113 : listed({TX(52)}); }); element(t150116, double(i32(({ Value t150115 = f11098(6.0, q2_69043, e_69048); (num(t150115) * num(lengthOf(({ const Value t150114 = get(o_69047, NM(840), SITE(101439)); truthy(t150114) ? t150114 : listed({Value(1.0)}); }), SITE(101440)))); })) | i32(0.0))); }), get(o_69047, NM(786), SITE(101441)), Value(({ Value t150118 = ({ const Value t150117 = get(o_69047, NM(158), SITE(101442)); truthy(t150117) ? t150117 : Value(1.0); }); (num(t150118) * (0.88 + (0.2 * num(f11098(7.0, q2_69043, e_69048))))); })), TX(7867), get(o_69047, NM(866), SITE(101443))})}; invoke(t150105, NM(973), SITE(101444), t150106, uint32_t(4)); }); });
}
} }
return undefined;
}
// streamliner 69872
Value w11106(const Call& c) { Globals& G = *now_; (void)c;     Value K_69095 = c[0]; Value q2_69096 = c[1]; Value T5_69097 = c[2]; 
Value P15_69098 = f128(K_69095, T5_69097, undefined); Value c2_69099 = ({ Value t150222 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t150222, Jmod(std::fabs(num(get(q2_69096, NM(135), SITE(101511)))), 3.0)); });
(void)({ const Value t150223 = T5_69097; ({ const Value t150224[] = {get(T5_69097, NM(7), SITE(101512)), get(T5_69097, NM(8), SITE(101513)), Value(4.0)}; invoke(t150223, NM(330), SITE(101514), t150224, uint32_t(3)); }); });
(void)({ const Value t150225 = P15_69098; ({ const Value t150226[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_69099}; invoke(t150225, NM(260), SITE(101515), t150226, uint32_t(2)); }); });
(void)({ const Value t150227 = P15_69098; ({ const Value t150228[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t150227, NM(260), SITE(101516), t150228, uint32_t(2)); }); });
(void)({ const Value t150229 = P15_69098; ({ const Value t150230[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t150229, NM(260), SITE(101517), t150230, uint32_t(2)); }); });
(void)({ const Value t150231 = P15_69098; ({ const Value t150232[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_69096, NM(135), SITE(101518)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t150231, NM(37), SITE(101519), t150232, uint32_t(5)); }); });
for (Walk t150233(listed({Value((-3.2)), Value(2.6)})); t150233.next();) { Value a2_69100 = t150233.now();
(void)({ const Value t150234 = P15_69098; ({ const Value t150235[] = {a2_69100, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t150234, NM(246), SITE(101520), t150235, uint32_t(4)); }); });
}
if (!truthy(({ const Value t150236[] = {K_69095}; call(G.out5_2256, undefined, t150236, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t150237[] = {K_69095, q2_69096, Value((-6.0)), made(SHAPE(4), {TX(666), Value(1.0)})}; call(G.one4_2259, undefined, t150237, uint32_t(4)); });
(void)({ const Value t150238[] = {K_69095, q2_69096, Value(1.6), made(SHAPE(1690), {TX(666), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one4_2259, undefined, t150238, uint32_t(5)); });
(void)({ const Value t150239[] = {K_69095, q2_69096, Value(6.6), made(SHAPE(1704), {Value((-1.0)), TX(664), TX(6890)}), Value(2.0)}; call(G.one4_2259, undefined, t150239, uint32_t(5)); });
return undefined;
}
// mascots 70195
Value w11140(const Call& c) { Globals& G = *now_; (void)c;     Value K_69285 = c[0]; Value q2_69286 = c[1]; Value T5_69287 = c[2]; 
if (less(get(get(K_69285, NM(145), SITE(101792)), NM(128), SITE(101793)), Value(0.3), 1)) {
return undefined;
}
Value P15_69288 = f128(K_69285, T5_69287, undefined); Value c2_69289 = ({ Value t150648 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t150648, Jmod(std::fabs(num(get(q2_69286, NM(135), SITE(101794)))), 3.0)); });
(void)({ const Value t150649 = P15_69288; ({ const Value t150650[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_69289}; invoke(t150649, NM(260), SITE(101795), t150650, uint32_t(2)); }); });
(void)({ const Value t150651 = P15_69288; ({ const Value t150652[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_69289}; invoke(t150651, NM(246), SITE(101796), t150652, uint32_t(4)); }); });
(void)({ const Value t150653 = P15_69288; ({ const Value t150654[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_69289}; invoke(t150653, NM(246), SITE(101797), t150654, uint32_t(4)); }); });
(void)({ const Value t150655 = P15_69288; ({ const Value t150656[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_69289}; invoke(t150655, NM(246), SITE(101798), t150656, uint32_t(4)); }); });
(void)({ const Value t150657 = P15_69288; ({ const Value t150658[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t150657, NM(263), SITE(101799), t150658, uint32_t(6)); }); });
(void)({ const Value t150659 = P15_69288; ({ const Value t150660[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t150659, NM(246), SITE(101800), t150660, uint32_t(5)); }); });
(void)({ const Value t150661 = P15_69288; ({ const Value t150662[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t150661, NM(107), SITE(101801), t150662, uint32_t(5)); }); });
(void)({ const Value t150663 = P15_69288; ({ const Value t150664[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t150663, NM(107), SITE(101802), t150664, uint32_t(5)); }); });
(void)({ const Value t150665 = P15_69288; ({ const Value t150666[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t150665, NM(272), SITE(101803), t150666, uint32_t(6)); }); });
(void)({ const Value t150667 = P15_69288; ({ const Value t150668[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t150667, NM(272), SITE(101804), t150668, uint32_t(6)); }); });
(void)({ const Value t150669[] = {K_69285, q2_69286, Value(0.0), made(SHAPE(1722), {Value(0.7), Value(1.0), TX(1015)})}; call(G.one4_2259, undefined, t150669, uint32_t(4)); });
(void)({ const Value t150670[] = {K_69285, q2_69286, Value(3.2), made(SHAPE(235), {TX(665), Value((-1.0))}), Value(1.0)}; call(G.one4_2259, undefined, t150670, uint32_t(5)); });
return undefined;
}
// oldwreck 70405
Value w11160(const Call& c) { Globals& G = *now_; (void)c;     Value K_69397 = c[0]; Value q2_69398 = c[1]; Value T5_69399 = c[2]; 
if (!truthy(({ const Value t150977[] = {K_69397, q2_69398}; call(G.byWater_2254, undefined, t150977, uint32_t(2)); }))) {
return undefined;
}
Value P15_69400 = f128(K_69397, T5_69399, undefined);
(void)({ const Value t150978 = P15_69400; ({ const Value t150979[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t150978, NM(260), SITE(101985), t150979, uint32_t(2)); }); });
(void)({ const Value t150980 = P15_69400; ({ const Value t150981[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t150980, NM(260), SITE(101986), t150981, uint32_t(2)); }); });
(void)({ const Value t150982 = P15_69400; ({ const Value t150983[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t150982, NM(260), SITE(101987), t150983, uint32_t(3)); }); });
(void)({ const Value t150984 = P15_69400; ({ const Value t150985[] = {({ const Value t150986 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t150987[] = {Value(function(w11161, "", 1, {}, 2))}; invoke(t150986, NM(16), SITE(101988), t150987, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t150984, NM(261), SITE(101989), t150985, uint32_t(3)); }); });
(void)({ const Value t150988 = P15_69400; ({ const Value t150989[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t150988, NM(260), SITE(101990), t150989, uint32_t(3)); }); });
if (truthy(({ const Value t150993 = ({ const Value t150990[] = {K_69397}; call(G.out5_2256, undefined, t150990, uint32_t(1)); }); !truthy(t150993) ? t150993 : Value(less(({ const Value t150991 = T5_69399; ({ const Value t150992[] = {Value(1.0)}; invoke(t150991, NM(152), SITE(101991), t150992, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t150994[] = {K_69397, q2_69398, Value((-6.4)), made(SHAPE(235), {TX(665), Value(1.0)})}; call(G.one4_2259, undefined, t150994, uint32_t(4)); });
}
return undefined;
}
// function 71776
Value w11293(const Call& c) { (void)c;     Value R4_70213 = c[0]; 
return Value((truthy(({ const Value t153135 = get(R4_70213, NM(604), SITE(103321)); truthy(t153135) ? t153135 : get(R4_70213, NM(3076), SITE(103322)); })) ? 1.0 : 0.0));
}
// tuft 72448
Value w11339(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70436 = c[0]; 
Value L3_70437 = Value(array()); double n3_70438 = 15.0;
{ double i_70439 = 0.0;
for (; (i_70439 < n3_70438); (i_70439 = (i_70439 + 1.0))) {
{
double u_70440 = (((({ double t153390 = i_70439; (t153390 + (0.7 * (num(({ const Value t153389[] = {s2_70436, Value(i_70439)}; call(G.hash_228, undefined, t153389, uint32_t(2)); })) - 0.5))); }) / (n3_70438 - 1.0)) * 2.0) - 1.0); double r_70441 = (0.55 + ((0.45 * num(({ const Value t153391[] = {s2_70436, Value(i_70439), Value(2.0)}; call(G.hash_228, undefined, t153391, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_70440))))); double x_70442 = (u_70440 * (0.34 + (0.3 * num(({ const Value t153392[] = {s2_70436, Value(i_70439), Value(3.0)}; call(G.hash_228, undefined, t153392, uint32_t(3)); }))))); double y_70443 = (r_70441 * (1.0 - ((0.28 * u_70440) * u_70440))); double b_70444 = (u_70440 * 0.2); double w_70445 = 0.026;
(void)({ const Value t153393 = L3_70437; ({ const Value t153394[] = {listed({listed({Value((b_70444 - w_70445)), Value(0.0)}), listed({Value(((b_70444 + ((x_70442 - b_70444) * 0.22)) - (w_70445 * 0.8))), Value((y_70443 * 0.6))}), listed({Value((x_70442 - (Jsign(u_70440) * 0.01))), Value(y_70443)}), listed({Value(((b_70444 + ((x_70442 - b_70444) * 0.22)) + (w_70445 * 0.8))), Value((y_70443 * 0.58))}), listed({Value((b_70444 + w_70445)), Value(0.0)})})}; invoke(t153393, NM(2), SITE(103389), t153394, uint32_t(1)); }); });
}
} }
return ({ const Value t153395[] = {({ const Value t153396[] = {L3_70437}; call(G.many2_2309, undefined, t153396, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far3_2313, undefined, t153395, uint32_t(2)); });
}
// P25 72700
Value w11382(const Call& c) { (void)c;     Value t_70543 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(386)))), TX(0)) ? t_70543 : ({ const Value t153537[] = {t_70543}; construct(global(NM(386), SITE(103437)), t153537, uint32_t(1)); }));
}
// fruitstall 73065
Value w11453(const Call& c) { Globals& G = *now_; (void)c;     Value K_70861 = c[0]; Value q2_70862 = c[1]; Value T5_70863 = c[2]; 
Value P15_70864 = ({ const Value t154104[] = {K_70861, q2_70862, T5_70863}; call(G.straight2_2352, undefined, t154104, uint32_t(3)); }); Value wood4_70865 = ({ const Value t154105 = T5_70863; ({ const Value t154106[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t154105, NM(176), SITE(103766), t154106, uint32_t(1)); }); }); Value cl_70866 = ({ const Value t154107 = T5_70863; ({ const Value t154108[] = {({ Value t154111 = G.STRONG_2343; element(t154111, double(i32((num(({ const Value t154109 = T5_70863; ({ const Value t154110[] = {Value(2.0)}; invoke(t154109, NM(152), SITE(103767), t154110, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t154107, NM(176), SITE(103768), t154108, uint32_t(1)); }); });
if (less(({ const Value t154112 = T5_70863; ({ const Value t154113[] = {Value(3.0)}; invoke(t154112, NM(152), SITE(103769), t154113, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t154114[] = {K_70861, P15_70864, Value(0.0), Value(3.6), Value(2.15), cl_70866}; call(G.shade4_2362, undefined, t154114, uint32_t(6)); });
} else {
(void)({ const Value t154115[] = {K_70861, P15_70864, Value(0.2), cl_70866}; call(G.parasol_2363, undefined, t154115, uint32_t(4)); });
}
(void)({ const Value t154116[] = {K_70861, P15_70864, T5_70863, Value(0.0), Value(3.0), wood4_70865}; call(G.table6_2361, undefined, t154116, uint32_t(6)); });
(void)({ const Value t154117[] = {T5_70863, P15_70864, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_2365, undefined, t154117, uint32_t(6)); });
{ double e_70867 = 0.0;
for (; (e_70867 < 3.0); (e_70867 = (e_70867 + 1.0))) {
{
(void)({ const Value t154119 = P15_70864; ({ const Value t154120[] = {Value(((-1.4) + (e_70867 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t154121 = T5_70863; ({ const Value t154122[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t154121, NM(176), SITE(103770), t154122, uint32_t(1)); }); })}; invoke(t154119, NM(107), SITE(103771), t154120, uint32_t(5)); }); });
(void)({ const Value t154123[] = {T5_70863, P15_70864, Value(((-1.38) + (e_70867 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_2365, undefined, t154123, uint32_t(7)); });
}
} }
(void)({ Value t154124 = add(get(q2_70862, NM(77), SITE(103772)), Value(0.5)); Value t154125 = add(get(q2_70862, NM(133), SITE(103773)), Value(0.6)); Value t154126 = get(q2_70862, NM(135), SITE(103774)); f2715(K_70861, t154124, t154125, t154126, made(SHAPE(577), {((Jmod(num(get(K_70861, NM(148), SITE(103775))), 9.0) < 2.0) ? TX(1015) : TX(65))})); });
if (less(({ const Value t154127 = T5_70863; ({ const Value t154128[] = {Value(5.0)}; invoke(t154127, NM(152), SITE(103776), t154128, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t154129 = K_70861; ({ const Value t154130[] = {Value((num(get(q2_70862, NM(77), SITE(103777))) - 2.6)), get(q2_70862, NM(133), SITE(103778)), ({ Obj* t154131 = object(2); copyInto(t154131, ({ const Value t154132 = K_70861; ({ const Value t154133[] = {add(get(q2_70862, NM(135), SITE(103779)), Value(4.0))}; invoke(t154132, NM(368), SITE(103780), t154133, uint32_t(1)); }); })); t154131->put(NM(139), Value(1.0)); Value{t154131}; })}; invoke(t154129, NM(151), SITE(103781), t154130, uint32_t(3)); }); });
}
}
if (less(({ const Value t154134 = T5_70863; ({ const Value t154135[] = {Value(6.0)}; invoke(t154134, NM(152), SITE(103782), t154135, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t154136[] = {K_70861, q2_70862, made(SHAPE(1787), {TX(1341), add(get(q2_70862, NM(77), SITE(103783)), Value(6.4)), Value(5.0), TX(8042)})}; call(G.van_2366, undefined, t154136, uint32_t(3)); });
}
return undefined;
}
// function 74893
Value w11630(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71779 = c.fn->held_()[0];   
{ double e_71782 = 0.0;
for (; (e_71782 < 6.0); (e_71782 = (e_71782 + 1.0))) {
(void)({ double t157018 = ((-1.4) + (e_71782 * 0.56)); Value t157019 = ((Jmod(e_71782, 3.0) == 2.0) ? G.ONION_2401 : ((e_71782 == 4.0) ? G.GREEN2_2403 : G.TOMATO_2400)); f2777(S37_71779, t157018, 0.68, 0.46, 0.32, t157019, 3.0, (e_71782 * 9.0)); });
} }
{ double e_71783 = 0.0;
for (; (e_71783 < 4.0); (e_71783 = (e_71783 + 1.0))) {
{
(void)({ double t157023 = ((-1.35) + (e_71783 * 0.72)); f2779(S37_71779, t157023, 0.0, 0.52, 0.36, ({ Value t157022 = G.PLASTIC_2392; element(t157022, Jmod(double(i32(num(({ double t157021 = e_71783; add(Value(t157021), get(S37_71779, NM(135), SITE(105704))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t157024 = ((-1.35) + (e_71783 * 0.72)); Value t157025 = (truthy(double(i32(e_71783) & i32(1.0))) ? G.TOMATO_2400 : listed({Value(232.0), Value(196.0), Value(92.0)})); f2777(S37_71779, t157024, 0.35, 0.46, 0.18, t157025, 3.0, ((e_71783 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// X 75394
Value f11699(Value a2_72001, Value x_71993, Value m3_71995, Value dir_71997) { 
return add(x_71993, Value(((num(a2_72001) * num(m3_71995)) * num(dir_71997))));
}
Value w11699(const Call& c) { (void)c; const Value x_71993 = c.fn->held_()[0]; const Value m3_71995 = c.fn->held_()[1]; const Value dir_71997 = c.fn->held_()[2]; return Value(f11699(c[0], x_71993, m3_71995, dir_71997)); }
// ohi 75706
Value w11736(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72246 = c[0]; 
double y02_72247 = (0.17 + (0.05 * num(({ const Value t158112[] = {s2_72246, Value(1.0)}; call(G.hash_228, undefined, t158112, uint32_t(2)); })))); Value C6_72248 = listed({listed({Value((-0.31)), Value(0.5)}), listed({Value(0.3), Value(0.54)}), listed({Value((-0.36)), Value(0.68)}), listed({Value(0.35), Value(0.72)}), listed({Value((-0.13)), Value(0.62)}), listed({Value(0.12), Value(0.66)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.19), Value(0.87)}), listed({Value(0.0), Value(0.95)})}); Value bark2_72249 = listed({({ const Value t158113[] = {Value(0.0), Value(0.0), Value(0.0), Value((y02_72247 + 0.02)), Value(0.026), Value(0.02)}; call(G.stick3_2440, undefined, t158113, uint32_t(6)); })}); Value m3_72250 = Value(array());
(void)({ const Value t158114 = C6_72248; ({ const Value t158115[] = {Value(function(w11737, "", 2, {s2_72246, Value(y02_72247), bark2_72249, m3_72250}, 2))}; invoke(t158114, NM(21), SITE(106286), t158115, uint32_t(1)); }); });
Value g_72251 = ({ const Value t158116[] = {({ Arr* t158117 = array(2); spread(t158117, bark2_72249); spread(t158117, m3_72250); Value{t158117}; })}; call(G.many3_2439, undefined, t158116, uint32_t(1)); });
(void)({ const Value t158118 = listed({listed({Value((-0.026)), Value(0.0)}), listed({Value((-0.02)), Value(y02_72247)}), listed({Value((-0.17)), Value(0.45)}), listed({Value((-0.155)), Value(0.455)}), listed({Value((-0.012)), Value((y02_72247 + 0.1))}), listed({Value((-0.09)), Value(0.56)}), listed({Value((-0.075)), Value(0.565)}), listed({Value(0.004), Value((y02_72247 + 0.12))}), listed({Value(0.08), Value(0.58)}), listed({Value(0.095), Value(0.575)}), listed({Value(0.014), Value((y02_72247 + 0.09))}), listed({Value(0.16), Value(0.47)}), listed({Value(0.175), Value(0.465)}), listed({Value(0.022), Value(y02_72247)}), listed({Value(0.026), Value(0.0)})}); set(g_72251, NM(224), t158118, SITE(106287)); t158118; });
(void)({ const double t158119 = 13.0; set(g_72251, NM(1446), Value(t158119), SITE(106288)); t158119; });
(void)({ const Value t158120 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.36)), Value(0.44)}), listed({Value((-0.44)), Value(0.64)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.06)), Value(0.99)}), listed({Value(0.12), Value(0.99)}), listed({Value(0.33), Value(0.86)}), listed({Value(0.44), Value(0.68)}), listed({Value(0.34), Value(0.48)}), listed({Value(0.018), Value(0.3)}), listed({Value(0.022), Value(0.0)})}); set(g_72251, NM(352), t158120, SITE(106289)); t158120; });
return g_72251;
}
// buffalojam 77486
Value w11848(const Call& c) { Globals& G = *now_; (void)c;     Value K_73124 = c[0]; Value q2_73125 = c[1]; Value T5_73126 = c[2]; 
double dir_73127 = (less(({ const Value t160739 = T5_73126; ({ const Value t160740[] = {Value(1.0)}; invoke(t160739, NM(152), SITE(108011), t160740, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_73128 = (Jmod(({ double t160743 = (num(get(K_73124, NM(148), SITE(108012))) * 0.7); (t160743 + (num(({ const Value t160741 = T5_73126; ({ const Value t160742[] = {Value(2.0)}; invoke(t160741, NM(152), SITE(108013), t160742, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_73129 = 6.0;
for (; (j_73129 >= 0.0); (j_73129 = (j_73129 - 1.0))) {
(void)({ const Value t160745 = K_73124; ({ const Value t160746[] = {TX(1161), ({ Value t160750 = get(q2_73125, NM(77), SITE(108014)); add(t160750, Value((dir_73127 * ({ double t160749 = (u_73128 - (j_73129 * 2.7)); (t160749 + (0.5 * num(({ const Value t160747 = T5_73126; ({ const Value t160748[] = {Value((5.0 + j_73129))}; invoke(t160747, NM(152), SITE(108015), t160748, uint32_t(1)); }); })))); })))); }), Value(({ Value t160751 = get(q2_73125, NM(133), SITE(108016)); (num(t160751) - (0.5 * Jmod(j_73129, 2.0))); })), made(SHAPE(1829), {Value(dir_73127), Value(((u_73128 * 1.7) + (j_73129 * 1.3))), ((Jmod(j_73129, 4.0) == 3.0) ? TX(8146) : TX(8147)), Value(({ double t160752 = (num(get(K_73124, NM(148), SITE(108017))) * 1.5); (t160752 + j_73129); })), TX(8137)})}; invoke(t160745, NM(973), SITE(108018), t160746, uint32_t(4)); }); });
} }
(void)({ const Value t160753[] = {K_73124, add(get(q2_73125, NM(77), SITE(108019)), Value((dir_73127 * (u_73128 - 21.0)))), get(q2_73125, NM(133), SITE(108020)), get(q2_73125, NM(135), SITE(108021)), made(SHAPE(1830), {Value((num(get(K_73124, NM(148), SITE(108022))) * 3.0)), Value(dir_73127), Value(0.7), TX(990)})}; call(G.farmer_2477, undefined, t160753, uint32_t(5)); });
return undefined;
}
// ring7 79284
Value f11955(double k_73893, Value c2_73868, Value sd_73877, Value i_73866, double zn_73875, double zf_73874, Value K_73865, Value X_73873, Value H6_73876) { Globals& G = *now_; 
(void)({ const Value t162956 = c2_73868; invoke(t162956, NM(174), SITE(109393), nullptr, uint32_t(0)); });
{ double e_73894 = 0.0;
for (; (e_73894 <= 48.0); (e_73894 = (e_73894 + 1.0))) {
{
double g2_73895 = ({ double t162958 = (e_73894 / 48.0); (t162958 * G.TAU41_2499); }); double q2_73896 = (k_73893 * (1.0 + (0.1 * num(({ const Value t162959[] = {sd_73877, Value(double(i32(num(get(i_73866, NM(77), SITE(109394)))) | i32(0.0))), Value((((std::cos(g2_73895) * 1.7) + 9.0) + std::sin(g2_73895)))}; call(G.noise_229, undefined, t162959, uint32_t(3)); }))))); const Value t162962 = listOf(f11954(((std::cos(g2_73895) * 58.0) * q2_73896), ({ const Value t162960[] = {Value(zn_73875), Value(zf_73874), ({ const Value t162961[] = {Value((0.5 + ((0.5 * std::sin(g2_73895)) * q2_73896))), Value((-0.04)), Value(1.06)}; call(G.clamp4_224, undefined, t162961, uint32_t(3)); })}; call(G.mix3_225, undefined, t162960, uint32_t(3)); }), K_73865, X_73873, H6_73876)); Value x_73897 = element(t162962, 0.0); Value y_73898 = element(t162962, 1.0);
(void)({ const Value t162963 = c2_73868; const Value t162964 = element(t162963, (truthy(e_73894) ? TX(106) : TX(107))); ({ const Value t162965[] = {x_73897, y_73898}; call(t162964, t162963, t162965, uint32_t(2)); }); });
}
} }
(void)({ const Value t162966 = c2_73868; invoke(t162966, NM(179), SITE(109395), nullptr, uint32_t(0)); });
return undefined;
}
// villagemosque 79353
Value w11958(const Call& c) { Globals& G = *now_; (void)c;     Value K_73925 = c[0]; Value i_73926 = c[1]; Value T5_73927 = c[2]; 
const Value t163031 = T5_73927; needObject(t163031); Value r_73928 = get(t163031, NM(152), SITE(109424)); Value P15_73929 = ({ const Value t163032[] = {K_73925, T5_73927, Value((less(({ const Value t163033[] = {Value(1.0)}; call(r_73928, undefined, t163033, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2504, undefined, t163032, uint32_t(4)); }); Value wall5_73930 = ({ const Value t163034 = T5_73927; ({ const Value t163035[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t163034, NM(255), SITE(109425), t163035, uint32_t(1)); }); }); Value green4_73931 = ({ const Value t163036 = T5_73927; ({ const Value t163037[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t163036, NM(255), SITE(109426), t163037, uint32_t(1)); }); }); Value gold2_73932 = ({ const Value t163038 = T5_73927; ({ const Value t163039[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t163038, NM(255), SITE(109427), t163039, uint32_t(1)); }); }); bool old3_73933 = less(({ const Value t163040[] = {Value(2.0)}; call(r_73928, undefined, t163040, uint32_t(1)); }), Value(0.5), 0); const Value t163041 = K_73925; needObject(t163041); Value L3_73934 = get(t163041, NM(186), SITE(109428));
(void)({ const Value t163042 = P15_73929; ({ const Value t163043[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t163044 = T5_73927; ({ const Value t163045[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t163044, NM(255), SITE(109429), t163045, uint32_t(1)); }); })}; invoke(t163042, NM(107), SITE(109430), t163043, uint32_t(5)); }); });
(void)({ const Value t163046 = P15_73929; ({ const Value t163047[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall5_73930}; invoke(t163046, NM(107), SITE(109431), t163047, uint32_t(5)); }); });
{ double e_73936 = 0.0;
for (; (e_73936 < 5.0); (e_73936 = (e_73936 + 1.0))) {
{
double a3_73937 = ((-7.0) + (e_73936 * 3.5));
(void)({ const Value t163049 = P15_73929; ({ const Value t163050[] = {listed({listed({Value((a3_73937 - 1.0)), Value(0.6)}), listed({Value((a3_73937 - 1.0)), Value(2.6)}), listed({Value((a3_73937 - 0.9)), Value(3.6), Value(a3_73937), Value(4.0)}), listed({Value((a3_73937 + 0.9)), Value(3.6), Value((a3_73937 + 1.0)), Value(2.6)}), listed({Value((a3_73937 + 1.0)), Value(0.6)})}), ((e_73936 == 2.0) ? ({ const Value t163051 = T5_73927; ({ const Value t163052[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t163051, NM(255), SITE(109432), t163052, uint32_t(1)); }); }) : ({ const Value t163053[] = {K_73925, Value((0.1 + (0.1 * e_73936)))}; call(G.pane3_2428, undefined, t163053, uint32_t(2)); }))}; invoke(t163049, NM(501), SITE(109433), t163050, uint32_t(2)); }); });
}
} }
(void)({ const Value t163054 = P15_73929; ({ const Value t163055[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green4_73931}; invoke(t163054, NM(107), SITE(109434), t163055, uint32_t(5)); }); });
if (old3_73933) {
for (Walk t163056(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t163056.next();) { const Value t163057 = listOf(t163056.now()); Value w_73938 = element(t163057, 0.0); Value y_73939 = element(t163057, 1.0); Value h4_73940 = element(t163057, 2.0);
{
(void)({ const Value t163058 = P15_73929; ({ const Value t163059[] = {listed({listed({Value((-num(w_73938))), y_73939}), listed({Value(((-num(w_73938)) * 0.4)), add(y_73939, h4_73940)}), listed({Value((num(w_73938) * 0.4)), add(y_73939, h4_73940)}), listed({w_73938, y_73939})}), green4_73931}; invoke(t163058, NM(260), SITE(109435), t163059, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t163060 = P15_73929; ({ const Value t163061[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall5_73930}; invoke(t163060, NM(107), SITE(109436), t163061, uint32_t(5)); }); });
(void)({ const Value t163062 = P15_73929; ({ const Value t163063[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold2_73932}; invoke(t163062, NM(501), SITE(109437), t163063, uint32_t(2)); }); });
}
}
(void)({ const Value t163064 = P15_73929; ({ const Value t163065[] = {listed({listed({listed({Value(0.0), Value((old3_73933 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_73933 ? 14.0 : 13.4))})})}), gold2_73932, Value(1.3)}; invoke(t163064, NM(261), SITE(109438), t163065, uint32_t(3)); }); });
double a2_73935 = 13.0;
(void)({ const Value t163066 = P15_73929; ({ const Value t163067[] = {Value((a2_73935 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall5_73930}; invoke(t163066, NM(107), SITE(109439), t163067, uint32_t(5)); }); });
(void)({ const Value t163068 = P15_73929; ({ const Value t163069[] = {Value((a2_73935 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green4_73931}; invoke(t163068, NM(107), SITE(109440), t163069, uint32_t(5)); }); });
(void)({ const Value t163070 = P15_73929; ({ const Value t163071[] = {Value((a2_73935 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall5_73930}; invoke(t163070, NM(107), SITE(109441), t163071, uint32_t(5)); }); });
(void)({ const Value t163072 = P15_73929; ({ const Value t163073[] = {listed({listed({Value((a2_73935 - 1.1)), Value(15.6)}), listed({Value((a2_73935 - 1.2)), Value(17.2), Value(a2_73935), Value(18.4)}), listed({Value((a2_73935 + 1.2)), Value(17.2), Value((a2_73935 + 1.1)), Value(15.6)})}), (old3_73933 ? green4_73931 : gold2_73932)}; invoke(t163072, NM(501), SITE(109442), t163073, uint32_t(2)); }); });
(void)({ const Value t163074[] = {K_73925, P15_73929, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t163075 = T5_73927; ({ const Value t163076[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t163075, NM(255), SITE(109443), t163076, uint32_t(1)); }); })}; call(G.plant4_2478, undefined, t163074, uint32_t(6)); });
if (less(get(L3_73934, NM(218), SITE(109444)), Value(0.01), 1)) {
{
(void)({ const Value t163077[] = {K_73925, ({ const Value t163078 = P15_73929; ({ const Value t163079[] = {Value(0.0)}; invoke(t163078, NM(108), SITE(109445), t163079, uint32_t(1)); }); }), ({ const Value t163080 = P15_73929; ({ const Value t163081[] = {Value(5.0)}; invoke(t163080, NM(256), SITE(109446), t163081, uint32_t(1)); }); }), Value((14.0 * num(get(T5_73927, NM(250), SITE(109447))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L3_73934, NM(218), SITE(109448)))))}; call(G.glow3_2430, undefined, t163077, uint32_t(6)); });
(void)({ const Value t163082[] = {K_73925, P15_73929, listed({listed({listed({Value((a2_73935 - 1.7)), Value(12.9)}), listed({Value((a2_73935 + 1.7)), Value(12.9)})})}), get(G.NEON3_2424, NM(71), SITE(109449)), Value(1.2)}; call(G.tube4_2431, undefined, t163082, uint32_t(5)); });
(void)({ const Value t163083[] = {K_73925, P15_73929, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM15_2501, Value(1.0), Value(2.6)}; call(G.lampRow_2484, undefined, t163083, uint32_t(6)); });
}
}
return undefined;
}
// ringlight 80416
Value w12026(const Call& c) { Globals& G = *now_; (void)c;     Value K_74423 = c[0]; Value i_74424 = c[1]; Value T5_74425 = c[2]; 
Value P15_74426 = ({ const Value t164298[] = {K_74423, T5_74425}; call(G.P02_2542, undefined, t164298, uint32_t(2)); }); Value red_74427 = ({ const Value t164299 = T5_74425; ({ const Value t164300[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t164299, NM(255), SITE(110192), t164300, uint32_t(1)); }); }); Value w_74428 = ({ const Value t164301 = T5_74425; ({ const Value t164302[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t164301, NM(255), SITE(110193), t164302, uint32_t(1)); }); }); const Value t164303 = K_74423; needObject(t164303); Value L3_74429 = get(t164303, NM(186), SITE(110194)); Value c2_74430 = get(t164303, NM(154), SITE(110195));
{ double e_74433 = 0.0;
for (; (e_74433 < 5.0); (e_74433 = (e_74433 + 1.0))) {
{
double a2_74434 = (e_74433 * 4.0); double b_74435 = (a2_74434 + 4.0);
(void)({ const Value t164305 = P15_74426; ({ const Value t164306[] = {listed({listed({Value((-f12027(a2_74434))), Value(a2_74434)}), listed({Value((-f12027(b_74435))), Value(b_74435)}), listed({Value(f12027(b_74435)), Value(b_74435)}), listed({Value(f12027(a2_74434)), Value(a2_74434)})}), (truthy(double(i32(e_74433) & i32(1.0))) ? w_74428 : red_74427)}; invoke(t164305, NM(260), SITE(110196), t164306, uint32_t(2)); }); });
}
} }
(void)({ const Value t164307 = P15_74426; ({ const Value t164308[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t164309 = T5_74425; ({ const Value t164310[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t164309, NM(255), SITE(110197), t164310, uint32_t(1)); }); })}; invoke(t164307, NM(107), SITE(110198), t164308, uint32_t(5)); }); });
(void)({ const Value t164311 = P15_74426; ({ const Value t164312[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t164313 = K_74423; ({ const Value t164314[] = {({ const Value t164315 = K_74423; ({ const Value t164316[] = {({ const Value t164317 = L3_74429; ({ const Value t164318[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t164317, NM(282), SITE(110199), t164318, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_74429, NM(218), SITE(110200))}; invoke(t164315, NM(249), SITE(110201), t164316, uint32_t(3)); }); })}; invoke(t164313, NM(248), SITE(110202), t164314, uint32_t(1)); }); })}; invoke(t164311, NM(107), SITE(110203), t164312, uint32_t(5)); }); });
(void)({ const Value t164319 = P15_74426; ({ const Value t164320[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_74427}; invoke(t164319, NM(260), SITE(110204), t164320, uint32_t(2)); }); });
(void)({ const Value t164321 = P15_74426; ({ const Value t164322[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_74428}; invoke(t164321, NM(107), SITE(110205), t164322, uint32_t(5)); }); });
(void)({ const Value t164323 = P15_74426; ({ const Value t164324[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_74427}; invoke(t164323, NM(260), SITE(110206), t164324, uint32_t(2)); }); });
(void)({ const Value t164325 = P15_74426; ({ const Value t164326[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t164327[] = {K_74423, Value(0.3)}; call(G.pane3_2428, undefined, t164327, uint32_t(2)); })}; invoke(t164325, NM(107), SITE(110207), t164326, uint32_t(5)); }); });
(void)({ const Value t164328 = P15_74426; ({ const Value t164329[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t164330[] = {K_74423, Value(0.6)}; call(G.pane3_2428, undefined, t164330, uint32_t(2)); })}; invoke(t164328, NM(107), SITE(110208), t164329, uint32_t(5)); }); });
if (less(get(L3_74429, NM(218), SITE(110209)), Value(0.05), 1)) {
{
Value a2_74436 = ({ double t164331 = (num(get(K_74423, NM(148), SITE(110210))) * 0.8); add(Value(t164331), get(i_74424, NM(131), SITE(110211))); }); double k_74437 = std::cos(num(a2_74436)); Value x_74438 = ({ const Value t164332 = P15_74426; ({ const Value t164333[] = {Value(0.0)}; invoke(t164332, NM(108), SITE(110212), t164333, uint32_t(1)); }); }); Value y_74439 = ({ const Value t164334 = P15_74426; ({ const Value t164335[] = {Value(21.4)}; invoke(t164334, NM(256), SITE(110213), t164335, uint32_t(1)); }); });
(void)({ const Value t164336[] = {K_74423, x_74438, y_74439, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_74436))), 6.0))) * num(get(T5_74425, NM(250), SITE(110214))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_74429, NM(218), SITE(110215))}; call(G.glow3_2430, undefined, t164336, uint32_t(6)); });
Value g_74440 = ({ const Value t164337 = c2_74430; ({ const Value t164338[] = {x_74438, y_74439, add(x_74438, Value((k_74437 * 240.0))), y_74439}; invoke(t164337, NM(280), SITE(110216), t164338, uint32_t(4)); }); });
(void)({ const Value t164339 = g_74440; ({ const Value t164340[] = {Value(0.0), ({ const Value t164341 = K_74423; ({ const Value t164342[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L3_74429, NM(218), SITE(110217)))))}; invoke(t164341, NM(248), SITE(110218), t164342, uint32_t(2)); }); })}; invoke(t164339, NM(43), SITE(110219), t164340, uint32_t(2)); }); });
(void)({ const Value t164343 = g_74440; ({ const Value t164344[] = {Value(1.0), ({ const Value t164345 = K_74423; ({ const Value t164346[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t164345, NM(248), SITE(110220), t164346, uint32_t(2)); }); })}; invoke(t164343, NM(43), SITE(110221), t164344, uint32_t(2)); }); });
(void)({ const Value t164347 = g_74440; set(c2_74430, NM(25), t164347, SITE(110222)); t164347; });
(void)({ const Value t164348 = c2_74430; invoke(t164348, NM(174), SITE(110223), nullptr, uint32_t(0)); });
(void)({ const Value t164349 = c2_74430; ({ const Value t164350[] = {x_74438, Value((num(y_74439) - 1.0))}; invoke(t164349, NM(181), SITE(110224), t164350, uint32_t(2)); }); });
(void)({ const Value t164351 = c2_74430; ({ const Value t164352[] = {add(x_74438, Value((k_74437 * 240.0))), Value((num(y_74439) - 11.0))}; invoke(t164351, NM(180), SITE(110225), t164352, uint32_t(2)); }); });
(void)({ const Value t164353 = c2_74430; ({ const Value t164354[] = {add(x_74438, Value((k_74437 * 240.0))), add(y_74439, Value(9.0))}; invoke(t164353, NM(180), SITE(110226), t164354, uint32_t(2)); }); });
(void)({ const Value t164355 = c2_74430; ({ const Value t164356[] = {x_74438, add(y_74439, Value(1.0))}; invoke(t164355, NM(180), SITE(110227), t164356, uint32_t(2)); }); });
(void)({ const Value t164357 = c2_74430; invoke(t164357, NM(176), SITE(110228), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ksar 80626
Value w12049(const Call& c) { Globals& G = *now_; (void)c;     Value K_74580 = c[0]; Value i_74581 = c[1]; Value T5_74582 = c[2]; 
const Value t164794 = T5_74582; needObject(t164794); Value r_74583 = get(t164794, NM(152), SITE(110484)); Value P15_74584 = ({ const Value t164795[] = {K_74580, T5_74582, ({ const Value t164796[] = {T5_74582}; call(G.flip_2545, undefined, t164796, uint32_t(1)); }), Value(2.0)}; call(G.P02_2542, undefined, t164795, uint32_t(4)); }); Value base10_74585 = ({ Value t164798 = G.MUD_2559; element(t164798, double(i32((num(({ const Value t164797[] = {Value(2.0)}; call(r_74583, undefined, t164797, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big3_74586 = less(get(T5_74582, NM(250), SITE(110485)), Value(2.4), 1);
for (Walk t164799(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t164799.next();) { Value a2_74587 = t164799.now();
(void)({ Value t164802 = ({ Value t164800 = get(i_74581, NM(77), SITE(110486)); add(t164800, Value((num(get(P15_74584, NM(139), SITE(110487))) * num(a2_74587)))); }); Value t164803 = add(get(i_74581, NM(133), SITE(110488)), Value(2.0)); double t164804 = (9.0 + (3.0 * num(({ const Value t164801[] = {add(a2_74587, Value(70.0))}; call(r_74583, undefined, t164801, uint32_t(1)); })))); double t164805 = double(i32(num(a2_74587)) & i32(7.0)); f2711(K_74580, TX(8182), t164802, t164803, Value(t164804), Value(t164805), get(T5_74582, NM(255), SITE(110489)), undefined, undefined); });
}
{ Box* y_74588 = box(Value(3.0));
for (bool t164806 = false;; t164806 = true) { if (t164806) { y_74588 = box(y_74588->v); (y_74588->v = Value((num(y_74588->v) - 1.0)));
 } if (!less(y_74588->v, Value(0.0), 3)) break;
{ Box* e_74589 = box(Value(0.0));
for (bool t164807 = false;; t164807 = true) { if (t164807) { e_74589 = box(e_74589->v); (e_74589->v = Value((num(e_74589->v) + 1.0)));
 } if (!({ Value t164808 = e_74589->v; less(t164808, Value((9.0 - num(y_74588->v))), 0); })) break;
{
double a2_74591 = ({ double t164811 = ({ double t164810 = ({ Value t164809 = e_74589->v; (num(t164809) - ((8.0 - num(y_74588->v)) / 2.0)); }); (t164810 * (7.4 - (0.3 * num(y_74588->v)))); }); (t164811 + (1.4 * num(f12050(1.0, i_74581, y_74588, e_74589)))); }); double w_74592 = (5.0 + (3.0 * num(f12050(2.0, i_74581, y_74588, e_74589)))); double b_74593 = (num(y_74588->v) * 3.0); bool tower6_74594 = less(f12050(3.0, i_74581, y_74588, e_74589), Value(0.3), 0); double h4_74595 = (tower6_74594 ? (9.0 + (4.0 * num(f12050(4.0, i_74581, y_74588, e_74589)))) : (4.6 + (3.0 * num(f12050(4.0, i_74581, y_74588, e_74589))))); Value col_74596 = ({ const Value t164812 = T5_74582; ({ const Value t164813[] = {({ const Value t164814 = K_74580; ({ const Value t164815[] = {base10_74585, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f12050(5.0, i_74581, y_74588, e_74589))))}; invoke(t164814, NM(249), SITE(110490), t164815, uint32_t(3)); }); })}; invoke(t164812, NM(255), SITE(110491), t164813, uint32_t(1)); }); }); double ww_74597 = (tower6_74594 ? 4.4 : w_74592); double t_74598 = (ww_74597 * 0.1);
(void)({ const Value t164816 = P15_74584; ({ const Value t164817[] = {listed({listed({Value(((a2_74591 - (ww_74597 / 2.0)) - t_74598)), Value((b_74593 - 1.0))}), listed({Value(((a2_74591 - (ww_74597 / 2.0)) + t_74598)), Value((b_74593 + h4_74595))}), listed({Value(((a2_74591 + (ww_74597 / 2.0)) - t_74598)), Value((b_74593 + h4_74595))}), listed({Value(((a2_74591 + (ww_74597 / 2.0)) + t_74598)), Value((b_74593 - 1.0))})}), col_74596}; invoke(t164816, NM(260), SITE(110492), t164817, uint32_t(2)); }); });
if (tower6_74594) {
{
for (Walk t164818(listed({Value((-1.0)), Value(1.0)})); t164818.next();) { Value d_74600 = t164818.now();
(void)({ const Value t164819 = P15_74584; ({ const Value t164820[] = {listed({listed({Value((a2_74591 + (num(d_74600) * ((ww_74597 / 2.0) - t_74598)))), Value((b_74593 + h4_74595))}), listed({Value((a2_74591 + (num(d_74600) * ((ww_74597 / 2.0) - t_74598)))), Value(((b_74593 + h4_74595) + 1.3))}), listed({Value((a2_74591 + (num(d_74600) * (((ww_74597 / 2.0) - t_74598) - 0.5)))), Value(((b_74593 + h4_74595) + 0.9))}), listed({Value((a2_74591 + (num(d_74600) * (((ww_74597 / 2.0) - t_74598) - 0.9)))), Value((b_74593 + h4_74595))})}), col_74596}; invoke(t164819, NM(260), SITE(110493), t164820, uint32_t(2)); }); });
}
if (big3_74586) {
{
Value l_74601 = Value(array());
{ double k_74602 = 0.0;
for (; (k_74602 < 4.0); (k_74602 = (k_74602 + 1.0))) {
(void)({ const Value t164822 = l_74601; ({ const Value t164823[] = {listed({listed({Value(((a2_74591 - (ww_74597 * 0.28)) + ((k_74602 * ww_74597) * 0.19))), Value(((b_74593 + h4_74595) - 1.0))}), listed({Value(((a2_74591 - (ww_74597 * 0.28)) + ((k_74602 * ww_74597) * 0.19))), Value(((b_74593 + h4_74595) - 2.4))})})}; invoke(t164822, NM(2), SITE(110494), t164823, uint32_t(1)); }); });
} }
(void)({ const Value t164824 = P15_74584; ({ const Value t164825[] = {l_74601, ({ const Value t164826[] = {K_74580, Value(0.34)}; call(G.shade6_2544, undefined, t164826, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T5_74582, NM(250), SITE(110495))))))}; invoke(t164824, NM(261), SITE(110496), t164825, uint32_t(3)); }); });
(void)({ const Value t164827 = P15_74584; ({ const Value t164828[] = {listed({listed({listed({Value((a2_74591 - (ww_74597 * 0.36))), Value(((b_74593 + h4_74595) - 0.5))}), listed({Value((a2_74591 + (ww_74597 * 0.36))), Value(((b_74593 + h4_74595) - 0.5))})}), listed({listed({Value((a2_74591 - (ww_74597 * 0.36))), Value(((b_74593 + h4_74595) - 2.9))}), listed({Value((a2_74591 + (ww_74597 * 0.36))), Value(((b_74593 + h4_74595) - 2.9))})})}), ({ const Value t164829[] = {K_74580, Value(0.22)}; call(G.shade6_2544, undefined, t164829, uint32_t(2)); }), Value(0.8)}; invoke(t164827, NM(261), SITE(110497), t164828, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t164830 = P15_74584; ({ const Value t164831[] = {Value((a2_74591 - 0.3)), Value((b_74593 + (h4_74595 * 0.5))), Value(0.6), Value(0.8), ({ const Value t164832[] = {K_74580, f12050(6.0, i_74581, y_74588, e_74589), G.OIL_2541}; call(G.pane3_2428, undefined, t164832, uint32_t(3)); })}; invoke(t164830, NM(107), SITE(110498), t164831, uint32_t(5)); }); });
if (less(f12050(7.0, i_74581, y_74588, e_74589), Value(0.5), 0)) {
(void)({ const Value t164833 = P15_74584; ({ const Value t164834[] = {Value((a2_74591 + (ww_74597 * 0.2))), Value((b_74593 + (h4_74595 * 0.62))), Value(0.5), Value(0.6), ({ const Value t164835[] = {K_74580, f12050(8.0, i_74581, y_74588, e_74589), G.OIL_2541}; call(G.pane3_2428, undefined, t164835, uint32_t(3)); })}; invoke(t164833, NM(107), SITE(110499), t164834, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t164836 = P15_74584; ({ const Value t164837[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t164838 = T5_74582; ({ const Value t164839[] = {base10_74585}; invoke(t164838, NM(255), SITE(110500), t164839, uint32_t(1)); }); })}; invoke(t164836, NM(260), SITE(110501), t164837, uint32_t(2)); }); });
(void)({ const Value t164840 = P15_74584; ({ const Value t164841[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t164842[] = {K_74580, Value(0.55)}; call(G.shade6_2544, undefined, t164842, uint32_t(2)); })}; invoke(t164840, NM(501), SITE(110502), t164841, uint32_t(2)); }); });
if (less(get(get(K_74580, NM(186), SITE(110503)), NM(218), SITE(110504)), Value(0.01), 1)) {
(void)({ const Value t164843[] = {K_74580, P15_74584, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_2541, Value(1.0), Value(2.6)}; call(G.lampRow_2484, undefined, t164843, uint32_t(6)); });
}
return undefined;
}
// species 82315
Value w12177(const Call& c) { (void)c;     Value r_75241 = c[0]; 
return (less(r_75241, Value(0.66), 0) ? listed({TX(1793), Value(0.4), Value(0.9)}) : (less(r_75241, Value(0.78), 0) ? listed({TX(8182), Value(5.0), Value(11.0)}) : (less(r_75241, Value(0.92), 0) ? listed({TX(2079), Value(2.0), Value(4.0)}) : listed({TX(114), Value(0.5), Value(1.6)}))));
}
// kh 83171
Value w12280(const Call& c) { (void)c;      
return null;
}
// ground 83556
Value w12297(const Call& c) { Globals& G = *now_; (void)c;     Value d_75612 = c[0]; 
return ({ const Value t167374[] = {d_75612}; call(G.rice_2436, undefined, t167374, uint32_t(1)); });
}
// function 85016
Value w12395(const Call& c) { (void)c;   const Value a2_76173 = c.fn->held_()[0]; const Value w_76174 = c.fn->held_()[1]; const Value h4_76175 = c.fn->held_()[2];  Value __76177 = c[0]; Value e_76178 = c[1]; 
return listed({listed({Value(({ double t168893 = (num(a2_76173) - (num(w_76174) * 0.5)); (t168893 + ((num(e_76178) * num(w_76174)) / 6.0)); })), Value((2.5 * num(h4_76175)))}), listed({Value(({ double t168894 = (num(a2_76173) - (num(w_76174) * 0.16)); (t168894 + (((num(e_76178) * num(w_76174)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_76175)))})});
}
// slough 86489
Value w12530(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77078 = c[0]; Value X_77079 = c[1]; 
Value q2_77080 = ({ const Value t171530[] = {sd_77078, Value(std::floor((num(X_77079) / G.POOL2_2760)))}; call(G.pool3_2761, undefined, t171530, uint32_t(2)); });
return Value((truthy(q2_77080) ? Jmax(0.0, (1.0 - (({ double t171531 = std::fabs((num(X_77079) - num(element(q2_77080, 0.0)))); (t171531 / num(element(q2_77080, 1.0))); }) / 0.9))) : 0.0));
}
// function 88062
Value w12635(const Call& c) { Globals& G = *now_; (void)c;   const double H6_77837 = num(c.fn->held_()[0]); const double a0_77839 = num(c.fn->held_()[1]); const double R4_77836 = num(c.fn->held_()[2]);  Value __77845 = c[0]; Value e_77846 = c[1]; 
return listed({listed({Value(0.0), Value(H6_77837)}), f12634((a0_77839 + ({ double t174037 = (num(e_77846) / 24.0); (t174037 * G.TAU44_2728); })), MISSING, R4_77836, H6_77837)});
}
// otters 88256
Value w12658(const Call& c) { Globals& G = *now_; (void)c;     Value K_77976 = c[0]; Value q2_77977 = c[1]; Value T5_77978 = c[2]; 
Value lev_77979 = ({ const Value t174434[] = {K_77976, get(q2_77977, NM(77), SITE(116045))}; call(G.levOf_2766, undefined, t174434, uint32_t(2)); }); Value P15_77980 = ({ const Value t174435[] = {K_77976, get(T5_77978, NM(7), SITE(116046)), ({ const Value t174436 = K_77976; ({ const Value t174437[] = {lev_77979, get(q2_77977, NM(133), SITE(116047))}; invoke(t174436, NM(312), SITE(116048), t174437, uint32_t(2)); }); }), get(T5_77978, NM(250), SITE(116049)), get(T5_77978, NM(254), SITE(116050))}; call(G.pen5_2429, undefined, t174435, uint32_t(5)); }); Value f3_77981 = get(T5_77978, NM(176), SITE(116051));
(void)({ const Value t174438 = P15_77980; ({ const Value t174439[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t174440[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_77981, undefined, t174440, uint32_t(1)); })}; invoke(t174438, NM(260), SITE(116052), t174439, uint32_t(2)); }); });
{ double e_77982 = 0.0;
for (; (e_77982 < 3.0); (e_77982 = (e_77982 + 1.0))) {
{
double w_77983 = ({ double t174442 = (num(get(K_77976, NM(148), SITE(116053))) * 0.8); (t174442 + (e_77982 * 2.0)); }); double a2_77984 = (((-1.5) + (e_77982 * 1.4)) + (0.3 * std::sin(w_77983))); double up6_77985 = (0.1 * Jmax(0.0, std::sin((w_77983 * 1.7)))); double b_77986 = (0.3 + (e_77982 * 0.03)); double d_77987 = (truthy(double(i32(e_77982) & i32(1.0))) ? (-1.0) : 1.0); Value c0_77989 = ({ const Value t174443[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_77981, undefined, t174443, uint32_t(1)); });
(void)({ const Value t174444 = P15_77980; ({ const Value t174445[] = {listed({listed({Value(f12659((-0.5), a2_77984, d_77987)), Value(b_77986)}), listed({Value(f12659((-0.44), a2_77984, d_77987)), Value(((b_77986 + 0.3) + up6_77985)), Value(f12659(0.1, a2_77984, d_77987)), Value(((b_77986 + 0.3) + up6_77985))}), listed({Value(f12659(0.4, a2_77984, d_77987)), Value(((b_77986 + 0.5) + up6_77985)), Value(f12659(0.56, a2_77984, d_77987)), Value(((b_77986 + 0.4) + up6_77985))}), listed({Value(f12659(0.7, a2_77984, d_77987)), Value((b_77986 + 0.3)), Value(f12659(0.5, a2_77984, d_77987)), Value((b_77986 + 0.2))}), listed({Value(f12659(0.3, a2_77984, d_77987)), Value(b_77986)})}), c0_77989}; invoke(t174444, NM(501), SITE(116054), t174445, uint32_t(2)); }); });
(void)({ const Value t174446 = P15_77980; ({ const Value t174447[] = {listed({listed({listed({Value(f12659((-0.46), a2_77984, d_77987)), Value((b_77986 + 0.08))}), listed({Value(f12659((-1.0), a2_77984, d_77987)), Value((b_77986 - 0.04))})})}), c0_77989, Value(Jmax(1.2, (0.1 * num(get(P15_77980, NM(250), SITE(116055))))))}; invoke(t174446, NM(261), SITE(116056), t174447, uint32_t(3)); }); });
(void)({ const Value t174448 = P15_77980; ({ const Value t174449[] = {listed({listed({Value(f12659(0.4, a2_77984, d_77987)), Value(((b_77986 + 0.3) + up6_77985))}), listed({Value(f12659(0.66, a2_77984, d_77987)), Value(((b_77986 + 0.36) + up6_77985))}), listed({Value(f12659(0.52, a2_77984, d_77987)), Value((b_77986 + 0.18))})}), ({ const Value t174450[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_77981, undefined, t174450, uint32_t(1)); }), Value(false)}; invoke(t174448, NM(501), SITE(116057), t174449, uint32_t(3)); }); });
}
} }
return undefined;
}
// windows 90321
Value w12843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_78631 = c[0]; Value x12_78632 = c[1]; Value y02_78633 = c[2]; Value y12_78634 = c[3]; Value dx_78635 = c[4]; Value dy_78636 = c[5]; Value fw_78637 = c[6]; Value fh_78638 = c[7]; Value sd_78639 = c[8]; Value t175802 = c[9]; if (t175802.undef()) t175802 = Value(0.62); Value share8_78640 = t175802; Value t175803 = c[10]; if (t175803.undef()) t175803 = G.WARM20_2877; Value tint4_78641 = t175803; 
const Value t175804 = self; needObject(t175804); Value c2_78642 = get(t175804, NM(154), SITE(116940)); Value px3_78643 = get(t175804, NM(1869), SITE(116941)); double nx_78644 = Jmax(1.0, std::floor(((num(x12_78632) - num(x02_78631)) / num(dx_78635)))); double ny_78645 = Jmax(1.0, std::floor(((num(y12_78634) - num(y02_78633)) / num(dy_78636)))); double gx_78646 = ((num(x12_78632) - num(x02_78631)) / nx_78644); double gy_78647 = ((num(y12_78634) - num(y02_78633)) / ny_78645); double w_78648 = ({ double t175805 = (gx_78646 * num(fw_78637)); Jmax(t175805, (0.9 * num(px3_78643))); }); double h4_78649 = ({ double t175806 = (gy_78647 * num(fh_78638)); Jmax(t175806, (0.8 * num(px3_78643))); }); Value sets2_78650 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_78649; undefined; });
{ double j_78651 = 0.0;
for (; (j_78651 < ny_78645); (j_78651 = (j_78651 + 1.0))) {
{
Value floor9_78652 = ({ const Value t175808[] = {sd_78639, Value(31.0), Value(j_78651)}; call(G.hash_228, undefined, t175808, uint32_t(3)); });
{ double i_78653 = 0.0;
for (; (i_78653 < nx_78644); (i_78653 = (i_78653 + 1.0))) {
{
Value r_78654 = ({ const Value t175810[] = {sd_78639, Value(i_78653), Value(j_78651)}; call(G.hash_228, undefined, t175810, uint32_t(3)); }); bool lit7_78655 = less(r_78654, Value((num(share8_78640) * (less(floor9_78652, Value(0.16), 0) ? 0.2 : (less(floor9_78652, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t175812 = element(sets2_78650, (lit7_78655 ? (less(({ const Value t175811[] = {sd_78639, Value((i_78653 + 90.0)), Value(j_78651)}; call(G.hash_228, undefined, t175811, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t175813[] = {Value(i_78653), Value(j_78651)}; invoke(t175812, NM(2), SITE(116942), t175813, uint32_t(2)); }); });
}
} }
}
} }
{ double k_78656 = 0.0;
for (; (k_78656 < 3.0); (k_78656 = (k_78656 + 1.0))) {
{
Value l_78657 = element(sets2_78650, k_78656);
if (!truthy(lengthOf(l_78657, SITE(116943)))) {
continue;
}
(void)({ const Value t175815 = c2_78642; invoke(t175815, NM(174), SITE(116944), nullptr, uint32_t(0)); });
{ double e_78658 = 0.0;
for (; ({ double t175817 = e_78658; less(Value(t175817), lengthOf(l_78657, SITE(116945)), 0); }); (void)(e_78658 = (e_78658 + 2.0))) {
(void)({ const Value t175818 = c2_78642; ({ const Value t175819[] = {Value((num(add(x02_78631, Value((num(add(element(l_78657, e_78658), Value(0.5))) * gx_78646)))) - (w_78648 / 2.0))), Value((num(add(y02_78633, Value((num(add(element(l_78657, (e_78658 + 1.0)), Value(0.5))) * gy_78647)))) - (h4_78649 / 2.0))), Value(w_78648), Value(h4_78649)}; invoke(t175818, NM(229), SITE(116946), t175819, uint32_t(4)); }); });
} }
(void)({ const Value t175823 = ((k_78656 == 2.0) ? ({ const Value t175820[] = {(truthy(get(self, NM(140), SITE(116947))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css3_2875, undefined, t175820, uint32_t(2)); }) : ({ const Value t175821 = self; ({ const Value t175822[] = {(truthy(k_78656) ? G.COOL2_2878 : tint4_78641), Value((truthy(get(self, NM(140), SITE(116948))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t175821, NM(126), SITE(116949), t175822, uint32_t(3)); }); })); set(c2_78642, NM(25), t175823, SITE(116950)); t175823; });
(void)({ const Value t175824 = c2_78642; invoke(t175824, NM(176), SITE(116951), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// charOf 90718
Value w12882(const Call& c) { Globals& G = *now_; (void)c;     Value w_78897 = c[0]; Value t_78898 = c[1]; 
return ({ const Value t176269 = t_78898; Value t176268 = get(t176269, NM(3106), SITE(117125)); if (!truthy(t176268)) { t176268 = element(({ Value t176277 = ({ const Value t176272 = ({ const Value t176270 = G.CHARS_2899; ({ const Value t176271[] = {Value(function(w12883, "", 2, {w_78897}, 2))}; invoke(t176270, NM(16), SITE(117127), t176271, uint32_t(1)); }); }); ({ const Value t176273[] = {Value(function(w12884, "", 2, {}, 2))}; invoke(t176272, NM(67), SITE(117128), t176273, uint32_t(1)); }); }); element(t176277, Jmod(num(get(({ const Value t176274 = w_78897; ({ const Value t176275[] = {Value((num(({ Value t176276 = get(t_78898, NM(77), SITE(117129)); add(t176276, get(t_78898, NM(75), SITE(117130))); })) / 2.0))}; invoke(t176274, NM(112), SITE(117131), t176275, uint32_t(1)); }); }), NM(49), SITE(117132))), 6.0)); }), 1.0); set(t176269, NM(3106), t176268, SITE(117126)); } t176268; });
}
// panelAt 93921
Value w13084(const Call& c) { Globals& G = *now_; (void)c;     Value q2_79649 = c[0]; Value i_79650 = c[1]; Value j_79651 = c[2]; 
Value u_79652 = ({ const Value t177980[] = {q2_79649, i_79650}; call(G.role_3012, undefined, t177980, uint32_t(2)); }); Value l_79653 = element(G.ORDER_3022, u_79652); double n3_79654 = Jround(({ double t177983 = ({ Value t177982 = ({ Value t177981 = get(q2_79649, NM(1609), SITE(118102)); element(t177981, add(i_79650, Value(1.0))); }); (num(t177982) - num(element(get(q2_79649, NM(1609), SITE(118103)), i_79650))); }); (t177983 / G.P12_3008); })); bool back5_79655 = less(get(q2_79649, NM(109), SITE(118104)), Value(0.0), 0);
Value k_79656 = element(l_79653, ({ Value t177984 = (back5_79655 ? Value(((n3_79654 - 1.0) - num(j_79651))) : j_79651); Jmod(num(t177984), num(lengthOf(l_79653, SITE(118105)))); }));
if ((equal(k_79656, TX(188)) && !equal(get(q2_79649, NM(56), SITE(118106)), TX(1464)))) {
(void)(k_79656 = (truthy(Jmod(num(j_79651), 2.0)) ? TX(2228) : TX(2230)));
}
return k_79656;
}
// vine 94910
Value w13143(const Call& c) { Globals& G = *now_; (void)c;     Value K_79971 = c[0]; Value P15_79972 = c[1]; Value x_79973 = c[2]; Value y_79974 = c[3]; Value l_79975 = c[4]; Value sd_79976 = c[5]; Value mat5_79977 = c[6]; 
const Value t178840 = K_79971; needObject(t178840); Value c2_79978 = get(t178840, NM(154), SITE(118631));
(void)({ const Value t178843 = ({ const Value t178841[] = {({ Value t178842 = G.LEAF4_3057; element(t178842, Jmod(num(sd_79976), 3.0)); })}; call(mat5_79977, undefined, t178841, uint32_t(1)); }); set(c2_79978, NM(25), t178843, SITE(118632)); t178843; });
(void)({ const Value t178844 = c2_79978; invoke(t178844, NM(174), SITE(118633), nullptr, uint32_t(0)); });
{ double e_79979 = 0.0;
for (; ({ double t178846 = e_79979; (t178846 < (num(l_79975) / 0.24)); }); (e_79979 = (e_79979 + 1.0))) {
{
Value u_79980 = add(x_79973, Value((0.12 * std::sin(num(add(Value((e_79979 * 1.3)), sd_79976)))))); double v_79981 = (num(y_79974) - (e_79979 * 0.24)); double r_79982 = (0.15 - (0.02 * double(i32(e_79979) & i32(1.0))));
(void)({ const Value t178847 = c2_79978; ({ const Value t178848[] = {({ Value t178851 = ({ const Value t178849 = P15_79972; ({ const Value t178850[] = {u_79980}; invoke(t178849, NM(108), SITE(118634), t178850, uint32_t(1)); }); }); add(t178851, Value((r_79982 * num(get(P15_79972, NM(250), SITE(118635)))))); }), ({ const Value t178852 = P15_79972; ({ const Value t178853[] = {Value(v_79981)}; invoke(t178852, NM(256), SITE(118636), t178853, uint32_t(1)); }); })}; invoke(t178847, NM(181), SITE(118637), t178848, uint32_t(2)); }); });
(void)({ const Value t178854 = c2_79978; ({ const Value t178855[] = {({ const Value t178856 = P15_79972; ({ const Value t178857[] = {u_79980}; invoke(t178856, NM(108), SITE(118638), t178857, uint32_t(1)); }); }), ({ const Value t178858 = P15_79972; ({ const Value t178859[] = {Value(v_79981)}; invoke(t178858, NM(256), SITE(118639), t178859, uint32_t(1)); }); }), Value((r_79982 * num(get(P15_79972, NM(250), SITE(118640))))), Value(0.0), Value(G.TAU52_3049)}; invoke(t178854, NM(190), SITE(118641), t178855, uint32_t(5)); }); });
}
} }
(void)({ const Value t178860 = c2_79978; invoke(t178860, NM(176), SITE(118642), nullptr, uint32_t(0)); });
return undefined;
}
// function 95097
Value w13154(const Call& c) { (void)c;   const double y_80076 = num(c.fn->held_()[0]);  Value __80079 = c[0]; Value e_80080 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_80080) * 2.0))), Value((y_80076 + (truthy(double(i32(num(e_80080)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_80080) * 2.0))), Value((y_80076 + (truthy(double(i32(num(e_80080)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// behind5 95563
Value w13188(const Call& c) { (void)c;     Value K_80218 = c[0]; 
(void)f3314(K_80218);
(void)f3368(K_80218);
return undefined;
}
// mirror6 97872
Value w13376(const Call& c) { (void)c;     Value K_81275 = c[0]; Value x_81276 = c[1]; Value y_81277 = c[2]; Value w_81278 = c[3]; Value h4_81279 = c[4]; Value q2_81280 = c[5]; Value a2_81281 = c[6]; 
if (less(a2_81281, Value(0.02), 0)) {
return undefined;
}
const Value t181696 = K_81275; needObject(t181696); Value c2_81282 = get(t181696, NM(154), SITE(120182)); Value g_81283 = ({ const Value t181697 = c2_81282; ({ const Value t181698[] = {Value(0.0), y_81277, Value(0.0), add(y_81277, h4_81279)}; invoke(t181697, NM(280), SITE(120183), t181698, uint32_t(4)); }); });
(void)({ const Value t181699 = g_81283; ({ const Value t181700[] = {Value(0.0), ({ const Value t181701 = K_81275; ({ const Value t181702[] = {q2_81280, a2_81281}; invoke(t181701, NM(248), SITE(120184), t181702, uint32_t(2)); }); })}; invoke(t181699, NM(43), SITE(120185), t181700, uint32_t(2)); }); });
(void)({ const Value t181703 = g_81283; ({ const Value t181704[] = {Value(1.0), ({ const Value t181705 = K_81275; ({ const Value t181706[] = {q2_81280, Value(0.0)}; invoke(t181705, NM(248), SITE(120186), t181706, uint32_t(2)); }); })}; invoke(t181703, NM(43), SITE(120187), t181704, uint32_t(2)); }); });
(void)({ const Value t181707 = g_81283; set(c2_81282, NM(25), t181707, SITE(120188)); t181707; });
(void)({ const Value t181708 = c2_81282; ({ const Value t181709[] = {Value((num(x_81276) - (num(w_81278) / 2.0))), y_81277, w_81278, h4_81279}; invoke(t181708, NM(44), SITE(120189), t181709, uint32_t(4)); }); });
return undefined;
}
// rail 98170
Value w13386(const Call& c) { Globals& G = *now_; (void)c;     Value K_81304 = c[0]; Value P15_81305 = c[1]; Value r_81306 = c[2]; Value i_81307 = c[3]; Value G17_81308 = c[4]; Value X_81309 = c[5]; 
double n3_81310 = ((std::fabs(num(i_81307)) * 4.0) + 9.0);
if (less(({ const Value t181725[] = {Value(1.0)}; call(r_81306, undefined, t181725, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t181726[] = {K_81304, P15_81305, Value(0.0), G17_81308, Value(n3_81310), X_81309, Value((7.0 + double(i32((num(({ const Value t181727[] = {Value(2.0)}; call(r_81306, undefined, t181727, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_3239, undefined, t181726, uint32_t(8)); });
} else {
(void)({ const Value t181728[] = {K_81304, X_81309, G17_81308, Value(function(w13387, "", 0, {K_81304, P15_81305, G17_81308, Value(n3_81310), X_81309, r_81306}, 2)), Value(function(w13388, "", 0, {K_81304, P15_81305, G17_81308, Value(n3_81310), X_81309, r_81306}, 2))}; call(G.pair_3241, undefined, t181728, uint32_t(5)); });
}
return undefined;
}
// function 99081
Value w13428(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_81509 = c.fn->held_()[0]; const double w_81511 = num(c.fn->held_()[1]); const Value K_81505 = c.fn->held_()[2];  Value q2_81514 = c[0]; Value e_81515 = c[1]; 
return ({ const Value t182045 = P15_81509; ({ const Value t182046[] = {Value(((w_81511 / 2.0) + 3.1)), Value((7.0 - (num(e_81515) * 0.54))), Value(2.6), Value(0.55), ({ const Value t182047[] = {K_81505, q2_81514, Value((0.3 + (0.7 * num(({ const Value t182048[] = {K_81505}; call(G.eve3_3159, undefined, t182048, uint32_t(1)); })))))}; call(G.lit6_3161, undefined, t182047, uint32_t(3)); }), Value(false)}; invoke(t182045, NM(107), SITE(120326), t182046, uint32_t(6)); }); });
}
// X 99911
double f13451(double x_81707, double k_81705) { 
return (x_81707 * k_81705);
}
// function 100604
Value w13513(const Call& c) { Globals& G = *now_; (void)c;   const Value x_82202 = c.fn->held_()[0]; const double w_82201 = num(c.fn->held_()[1]); const Value seed2_82197 = c.fn->held_()[2]; Box* e_82200 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_82196 = c.fn->held_()[4]; const double h4_82203 = num(c.fn->held_()[5]);  const Value t184134 = listOf(c[0]); Value p_82204 = element(t184134, 0.0); Value q2_82205 = element(t184134, 1.0); Value j_82206 = c[1]; 
return listed({add(x_82202, Value(({ double t184136 = (num(p_82204) * w_82201); (t184136 * (0.9 + (0.2 * num(({ const Value t184135[] = {seed2_82197, e_82200->v, j_82206}; call(G.hash_228, undefined, t184135, uint32_t(3)); }))))); }))), add(y_82196, Value((num(q2_82205) * h4_82203)))});
}
// bump 100895
Value w13543(const Call& c) { (void)c;     Value t_82360 = c[0]; Value m3_82361 = c[1]; Value w_82362 = c[2]; 
return Value(std::exp(({ double t184417 = (-Jpow((Jmod(((num(t_82360) - num(m3_82361)) + 36.0), 24.0) - 12.0), 2.0)); (t184417 / ((2.0 * num(w_82362)) * num(w_82362))); })));
}
// taxirank 101303
Value w13586(const Call& c) { Globals& G = *now_; (void)c;     Value K_82649 = c[0]; Value q2_82650 = c[1]; Value T5_82651 = c[2]; 
Value P15_82652 = ({ const Value t185316[] = {K_82649, T5_82651}; call(G.at8_3305, undefined, t185316, uint32_t(2)); });
(void)({ const Value t185317[] = {K_82649, P15_82652, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_3316, undefined, t185317, uint32_t(6)); });
(void)({ const Value t185318 = P15_82652; ({ const Value t185319[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t185321 = ({ const Value t185320[] = {K_82649}; call(G.near6_2426, undefined, t185320, uint32_t(1)); }); ({ const Value t185322[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t185321, undefined, t185322, uint32_t(1)); }); }), Value(1.4)}; invoke(t185318, NM(261), SITE(122086), t185319, uint32_t(3)); }); });
(void)({ const Value t185323 = P15_82652; ({ const Value t185324[] = {TX(8767), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t185326 = ({ const Value t185325[] = {K_82649}; call(G.near6_2426, undefined, t185325, uint32_t(1)); }); ({ const Value t185327[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t185326, undefined, t185327, uint32_t(1)); }); })}; invoke(t185323, NM(37), SITE(122087), t185324, uint32_t(5)); }); });
{ double e_82653 = 0.0;
for (; (e_82653 < 2.0); (e_82653 = (e_82653 + 1.0))) {
(void)({ const Value t185329[] = {K_82649, Value(({ double t185330 = (num(get(q2_82650, NM(77), SITE(122088))) - 2.0); (t185330 + (e_82653 * 5.0)); })), get(q2_82650, NM(133), SITE(122089)), TX(2351), Value(1.0), ({ Value t185331 = get(q2_82650, NM(135), SITE(122090)); add(t185331, Value(e_82653)); })}; call(G.park3_3269, undefined, t185329, uint32_t(6)); });
} }
(void)({ const Value t185332 = K_82649; ({ const Value t185333[] = {Value((num(get(q2_82650, NM(77), SITE(122091))) - 5.8)), Value((num(get(q2_82650, NM(133), SITE(122092))) - 0.2)), ({ Obj* t185334 = object(2); copyInto(t185334, ({ const Value t185335 = K_82649; ({ const Value t185336[] = {get(q2_82650, NM(135), SITE(122093))}; invoke(t185335, NM(368), SITE(122094), t185336, uint32_t(1)); }); })); t185334->put(NM(138), TX(63)); Value{t185334}; })}; invoke(t185332, NM(151), SITE(122095), t185333, uint32_t(3)); }); });
return undefined;
}
// night8 102306
Value w13682(const Call& c) { (void)c;     Value e_83201 = c[0]; 
return Value(less(get(e_83201, NM(218), SITE(122970)), Value(0.6), 1));
}
// ridge6 102316
Value w13691(const Call& c) { Globals& G = *now_; (void)c;     Value sd_83217 = c[0]; Value k_83218 = c[1]; Value X_83219 = c[2]; Value a2_83220 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t186893[] = {sd_83217, k_83218, Value((num(X_83219) / num(a2_83220)))}; call(G.noise_229, undefined, t186893, uint32_t(3)); })), 0.3)));
}
// function 103264
Value w13756(const Call& c) { (void)c;   const Value k2_83495 = c.fn->held_()[0]; const Value ox2_83493 = c.fn->held_()[1]; const Value m4_83492 = c.fn->held_()[2]; const Value oy2_83494 = c.fn->held_()[3]; const Value k22_83496 = c.fn->held_()[4];  const Value t187318 = listOf(c[0]); Value x_83497 = element(t187318, 0.0); Value y_83498 = element(t187318, 1.0); Value dx_83499 = element(t187318, 2.0); Value dy_83500 = element(t187318, 3.0); Value r0_83501 = element(t187318, 4.0); Value r12_83502 = element(t187318, 5.0); Value col_83503 = element(t187318, 6.0); Value al_83504 = element(t187318, 7.0); 
return listed({Value((((num(x_83497) / num(k2_83495)) - num(ox2_83493)) / num(m4_83492))), Value(((num(oy2_83494) - (num(y_83498) / num(k22_83496))) / num(m4_83492))), Value(((num(dx_83499) / num(k2_83495)) / num(m4_83492))), Value((((-num(dy_83500)) / num(k22_83496)) / num(m4_83492))), Value(((num(r0_83501) / num(k2_83495)) / num(m4_83492))), Value(((num(r12_83502) / num(k2_83495)) / num(m4_83492))), col_83503, al_83504});
}
// function 103281
Value w13763(const Call& c) { (void)c;   const Value oy2_83511 = c.fn->held_()[0]; const Value k22_83513 = c.fn->held_()[1]; const Value m4_83509 = c.fn->held_()[2];  Value Y_83522 = c[0]; 
return Value(((num(oy2_83511) - (num(Y_83522) / num(k22_83513))) / num(m4_83509)));
}
// function 103494
Value w13785(const Call& c) { (void)c;   const Value id_83611 = c.fn->held_()[0]; const Value v_83612 = c.fn->held_()[1];   
return made(SHAPE(360), {id_83611, v_83612});
}
// flying 104859
Value w13848(const Call& c) { Globals& G = *now_; (void)c;     Value T5_83885 = c[0]; Value sc_83886 = c[1]; Value L3_83887 = c[2]; Value i_83888 = c[3]; 
const Value t187910 = T5_83885; needObject(t187910); Value a2_83889 = get(t187910, NM(120), SITE(123666)); Value box10_83890 = get(t187910, NM(107), SITE(123667)); Value m3_83891 = get(i_83888, NM(77), SITE(123668)); Value W9_83892 = G.FLYING_588; Value V4_83893 = ({ Arr* t187911 = array(2); spread(t187911, ({ const Value t187914 = ({ const Value t187913 = ({ const Value t187912 = get(W9_83892, NM(221), SITE(123669)); invoke(t187912, NM(226), SITE(123670), nullptr, uint32_t(0)); }); invoke(t187913, NM(216), SITE(123671), nullptr, uint32_t(0)); }); ({ const Value t187915[] = {Value(function(w13849, "", 1, {}, 2))}; invoke(t187914, NM(16), SITE(123672), t187915, uint32_t(1)); }); })); spread(t187911, get(W9_83892, NM(221), SITE(123673))); Value{t187911}; }); Value N8_83895 = lengthOf(V4_83893, SITE(123674)); Value white2_83896 = listed({Value(240.0), Value(236.0), Value(222.0)}); Value neon_83897 = ({ const Value t187916[] = {get(sc_83886, NM(4), SITE(123675)), i_83888}; call(G.capColour_614, undefined, t187916, uint32_t(2)); }); Value leg3_83898 = listed({Value(236.0), Value(230.0), Value(212.0)}); Value g_83899 = add(m3_83891, get(W9_83892, NM(573), SITE(123676)));
{ double n3_83907 = 1.0;
for (; ({ double t187918 = n3_83907; (t187918 < (num(N8_83895) - 2.0)); }); (void)(n3_83907 = (n3_83907 + 2.0))) {
{
(void)({ const Value t187919 = L3_83887; ({ const Value t187920[] = {({ Value t187921 = element(V4_83893, 0.0); f13850(t187921, get(W9_83892, NM(147), SITE(123677)), a2_83889, m3_83891, W9_83892); }), ({ Value t187922 = element(V4_83893, n3_83907); f13850(t187922, get(W9_83892, NM(147), SITE(123678)), a2_83889, m3_83891, W9_83892); }), ({ Value t187923 = element(V4_83893, (n3_83907 + 1.0)); f13850(t187923, get(W9_83892, NM(147), SITE(123679)), a2_83889, m3_83891, W9_83892); }), ({ Value t187924 = element(V4_83893, (n3_83907 + 2.0)); f13850(t187924, get(W9_83892, NM(147), SITE(123680)), a2_83889, m3_83891, W9_83892); }), ({ const Value t187925 = sc_83886; ({ const Value t187926[] = {white2_83896}; invoke(t187925, NM(296), SITE(123681), t187926, uint32_t(1)); }); }), Value(3.0)}; invoke(t187919, NM(1650), SITE(123682), t187920, uint32_t(6)); }); });
(void)({ const Value t187927 = L3_83887; ({ const Value t187928[] = {f13850(element(V4_83893, (n3_83907 + 2.0)), Value(0.0), a2_83889, m3_83891, W9_83892), f13850(element(V4_83893, (n3_83907 + 1.0)), Value(0.0), a2_83889, m3_83891, W9_83892), f13850(element(V4_83893, n3_83907), Value(0.0), a2_83889, m3_83891, W9_83892), f13850(element(V4_83893, 0.0), Value(0.0), a2_83889, m3_83891, W9_83892), listed({Value(190.0), Value(187.0), Value(176.0)}), Value(G.UNDER2_3479)}; invoke(t187927, NM(1650), SITE(123683), t187928, uint32_t(6)); }); });
}
} }
{ double n3_83908 = 0.0;
for (; less(Value(n3_83908), N8_83895, 0); (n3_83908 = (n3_83908 + 1.0))) {
{
Value p_83909 = element(V4_83893, n3_83908); Value q2_83910 = element(V4_83893, Jmod((n3_83908 + 1.0), num(N8_83895)));
(void)({ const Value t187930 = L3_83887; ({ const Value t187931[] = {f13850(p_83909, Value(0.0), a2_83889, m3_83891, W9_83892), f13850(q2_83910, Value(0.0), a2_83889, m3_83891, W9_83892), f13850(q2_83910, get(W9_83892, NM(147), SITE(123684)), a2_83889, m3_83891, W9_83892), f13850(p_83909, get(W9_83892, NM(147), SITE(123685)), a2_83889, m3_83891, W9_83892), ({ const Value t187932[] = {white2_83896, Value(0.88)}; call(G.dim4_3477, undefined, t187932, uint32_t(2)); }), Value(3.0)}; invoke(t187930, NM(1650), SITE(123686), t187931, uint32_t(6)); }); });
(void)({ const Value t187933 = L3_83887; ({ const Value t187934[] = {f13850(f13851(p_83909, 1.0), Value(0.09), a2_83889, m3_83891, W9_83892), f13850(f13851(q2_83910, 1.0), Value(0.09), a2_83889, m3_83891, W9_83892), f13850(f13851(q2_83910, 1.0), Value(0.19), a2_83889, m3_83891, W9_83892), f13850(f13851(p_83909, 1.0), Value(0.19), a2_83889, m3_83891, W9_83892), neon_83897, Value(G.UNDER2_3479)}; invoke(t187933, NM(1650), SITE(123687), t187934, uint32_t(6)); }); });
}
} }
(void)({ const Value t187935[] = {Value((num(g_83899) - 0.22)), add(g_83899, Value(0.22)), Value((G.P13_3476 - 0.22)), Value((G.P13_3476 + 0.22)), Value(0.15), Value(3.7), leg3_83898}; call(box10_83890, undefined, t187935, uint32_t(7)); });
Value y_83900 = add(({ const Value t187936 = W9_83892; ({ const Value t187937[] = {Value(G.P13_3476)}; invoke(t187936, NM(197), SITE(123688), t187937, uint32_t(1)); }); }), Value(0.02)); double r_83901 = 1.1; Value f3_83902 = listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})});
{ double n3_83914 = 0.0;
for (; (n3_83914 < 4.0); (n3_83914 = (n3_83914 + 1.0))) {
{
Value p_83915 = element(f3_83902, n3_83914); Value q2_83916 = element(f3_83902, Jmod((n3_83914 + 1.0), 4.0));
(void)({ const Value t187939 = L3_83887; ({ const Value t187940[] = {({ const Value t187941[] = {add(g_83899, Value((num(element(p_83915, 0.0)) * 0.22))), Value(({ double t187942 = G.P13_3476; (t187942 + (num(element(p_83915, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_83889, undefined, t187941, uint32_t(3)); }), ({ const Value t187943[] = {add(g_83899, Value((num(element(q2_83916, 0.0)) * 0.22))), Value(({ double t187944 = G.P13_3476; (t187944 + (num(element(q2_83916, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_83889, undefined, t187943, uint32_t(3)); }), ({ const Value t187945[] = {add(g_83899, Value((num(element(q2_83916, 0.0)) * r_83901))), Value(({ double t187946 = G.P13_3476; (t187946 + (num(element(q2_83916, 1.0)) * r_83901)); })), y_83900}; call(a2_83889, undefined, t187945, uint32_t(3)); }), ({ const Value t187947[] = {add(g_83899, Value((num(element(p_83915, 0.0)) * r_83901))), Value(({ double t187948 = G.P13_3476; (t187948 + (num(element(p_83915, 1.0)) * r_83901)); })), y_83900}; call(a2_83889, undefined, t187947, uint32_t(3)); }), ({ const Value t187949[] = {leg3_83898, Value((truthy(double(i32(n3_83914) & i32(1.0))) ? 0.7 : 0.8))}; call(G.dim4_3477, undefined, t187949, uint32_t(2)); }), Value(3.0)}; invoke(t187939, NM(1650), SITE(123689), t187940, uint32_t(6)); }); });
}
} }
{
double y2_83917 = 4.17; Value U2_83918 = listed({listed({Value((-5.6)), Value(33.4)}), listed({Value((-5.6)), Value(23.8)}), listed({Value((-4.4)), Value(22.5)}), listed({Value(4.4), Value(22.5)}), listed({Value(5.6), Value(23.8)}), listed({Value(5.6), Value(33.4)})});
for (Walk t187950(listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}), listed({Value(0.0), Value(3.0), Value(4.0), Value(5.0)})})); t187950.next();) { Value l_83922 = t187950.now();
{
Value p_83923 = ({ const Value t187951 = l_83922; ({ const Value t187952[] = {Value(function(w13853, "", 1, {U2_83918}, 2))}; invoke(t187951, NM(16), SITE(123690), t187952, uint32_t(1)); }); });
(void)({ const Value t187953 = L3_83887; ({ const Value t187954[] = {({ Value t187955 = element(p_83923, 0.0); f13852(t187955, get(W9_83892, NM(147), SITE(123691)), a2_83889, m3_83891, y2_83917); }), ({ Value t187956 = element(p_83923, 1.0); f13852(t187956, get(W9_83892, NM(147), SITE(123692)), a2_83889, m3_83891, y2_83917); }), ({ Value t187957 = element(p_83923, 2.0); f13852(t187957, get(W9_83892, NM(147), SITE(123693)), a2_83889, m3_83891, y2_83917); }), ({ Value t187958 = element(p_83923, 3.0); f13852(t187958, get(W9_83892, NM(147), SITE(123694)), a2_83889, m3_83891, y2_83917); }), ({ const Value t187959 = sc_83886; ({ const Value t187960[] = {white2_83896}; invoke(t187959, NM(296), SITE(123695), t187960, uint32_t(1)); }); }), Value(3.0)}; invoke(t187953, NM(1650), SITE(123696), t187954, uint32_t(6)); }); });
(void)({ const Value t187961 = L3_83887; ({ const Value t187962[] = {f13852(element(p_83923, 3.0), Value(0.0), a2_83889, m3_83891, y2_83917), f13852(element(p_83923, 2.0), Value(0.0), a2_83889, m3_83891, y2_83917), f13852(element(p_83923, 1.0), Value(0.0), a2_83889, m3_83891, y2_83917), f13852(element(p_83923, 0.0), Value(0.0), a2_83889, m3_83891, y2_83917), listed({Value(190.0), Value(187.0), Value(176.0)}), Value(G.UNDER2_3479)}; invoke(t187961, NM(1650), SITE(123697), t187962, uint32_t(6)); }); });
}
}
{ double n3_83925 = 0.0;
for (; (n3_83925 < 5.0); (n3_83925 = (n3_83925 + 1.0))) {
{
Value p_83926 = element(U2_83918, n3_83925); Value q2_83927 = element(U2_83918, (n3_83925 + 1.0));
(void)({ const Value t187964 = L3_83887; ({ const Value t187965[] = {f13852(p_83926, Value(0.0), a2_83889, m3_83891, y2_83917), f13852(q2_83927, Value(0.0), a2_83889, m3_83891, y2_83917), f13852(q2_83927, get(W9_83892, NM(147), SITE(123698)), a2_83889, m3_83891, y2_83917), f13852(p_83926, get(W9_83892, NM(147), SITE(123699)), a2_83889, m3_83891, y2_83917), ({ const Value t187966[] = {white2_83896, Value(0.88)}; call(G.dim4_3477, undefined, t187966, uint32_t(2)); }), Value(3.0)}; invoke(t187964, NM(1650), SITE(123700), t187965, uint32_t(6)); }); });
(void)({ const Value t187967 = L3_83887; ({ const Value t187968[] = {f13852(f13854(p_83926), Value(0.09), a2_83889, m3_83891, y2_83917), f13852(f13854(q2_83927), Value(0.09), a2_83889, m3_83891, y2_83917), f13852(f13854(q2_83927), Value(0.19), a2_83889, m3_83891, y2_83917), f13852(f13854(p_83926), Value(0.19), a2_83889, m3_83891, y2_83917), neon_83897, Value(G.UNDER2_3479)}; invoke(t187967, NM(1650), SITE(123701), t187968, uint32_t(6)); }); });
}
} }
}
return y_83900;
}
// dim6 105853
Value w13944(const Call& c) { (void)c;     Value c2_84556 = c[0]; Value k_84557 = c[1]; 
return listed({Value((num(element(c2_84556, 0.0)) * num(k_84557))), Value((num(element(c2_84556, 1.0)) * num(k_84557))), Value((num(element(c2_84556, 2.0)) * num(k_84557)))});
}
// stall 106878
Value w13988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84773 = c[0]; Value d_84774 = c[1]; Value w_84775 = c[2]; Value c2_84776 = c[3]; Value t189246 = c[4]; if (t189246.undef()) t189246 = Value(object()); Value o_84777 = t189246; 
(void)({ const Value t189247 = self; ({ const Value t189248[] = {X_84773, d_84774}; invoke(t189247, NM(53), SITE(124438), t189248, uint32_t(2)); }); });
double y_84778 = 2.45; Value D10_84779 = add(d_84774, Value(2.2));
(void)({ const Value t189249 = self; ({ const Value t189250[] = {X_84773, add(X_84773, w_84775), Value(0.0), Value(2.2), D10_84779, ({ const Value t189251[] = {({ const Value t189252 = get(o_84777, NM(562), SITE(124439)); truthy(t189252) ? t189252 : get(G.C2_3574, NM(81), SITE(124440)); }), Value(0.55)}; call(G.dim8_3573, undefined, t189251, uint32_t(2)); })}; invoke(t189249, NM(356), SITE(124441), t189250, uint32_t(6)); }); });
(void)({ const Value t189253 = self; ({ const Value t189254[] = {X_84773, add(d_84774, Value(0.7)), D10_84779, Value(0.0), Value(2.3), ({ const Value t189255[] = {get(G.C2_3574, NM(81), SITE(124442)), Value(0.6)}; call(G.dim8_3573, undefined, t189255, uint32_t(2)); })}; invoke(t189253, NM(109), SITE(124443), t189254, uint32_t(6)); }); });
(void)({ const Value t189256 = self; ({ const Value t189257[] = {add(X_84773, w_84775), add(d_84774, Value(0.7)), D10_84779, Value(0.0), Value(2.3), ({ const Value t189258[] = {get(G.C2_3574, NM(81), SITE(124444)), Value(0.66)}; call(G.dim8_3573, undefined, t189258, uint32_t(2)); })}; invoke(t189256, NM(109), SITE(124445), t189257, uint32_t(6)); }); });
(void)({ const Value t189259 = self; ({ const Value t189260[] = {add(X_84773, Value((num(w_84775) * (0.3 + (0.4 * num(({ const Value t189261 = self; invoke(t189261, NM(152), SITE(124446), nullptr, uint32_t(0)); }))))))), add(d_84774, Value(1.35)), Value(0.4)}; invoke(t189259, NM(1682), SITE(124447), t189260, uint32_t(3)); }); });
(void)({ const Value t189262 = self; ({ const Value t189263[] = {X_84773, add(X_84773, w_84775), d_84774, add(d_84774, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t189264 = get(o_84777, NM(376), SITE(124448)); truthy(t189264) ? t189264 : get(G.C2_3574, NM(651), SITE(124449)); })}; invoke(t189262, NM(107), SITE(124450), t189263, uint32_t(7)); }); });
Value l_84780 = ({ const Value t189265 = get(o_84777, NM(939), SITE(124451)); truthy(t189265) ? t189265 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_84781 = Jmax(3.0, Jround((num(w_84775) / 0.55)));
{ double i_84784 = 0.0;
for (; (i_84784 < m3_84781); (i_84784 = (i_84784 + 1.0))) {
(void)({ const Value t189267 = self; ({ const Value t189268[] = {add(X_84773, Value((((i_84784 + 0.12) * num(w_84775)) / m3_84781))), add(X_84773, Value((((i_84784 + 0.88) * num(w_84775)) / m3_84781))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t189269 = self; invoke(t189269, NM(152), SITE(124452), nullptr, uint32_t(0)); }))))), add(d_84774, Value(0.2)), ({ const Value t189270 = self; ({ const Value t189271[] = {l_84780}; invoke(t189270, NM(946), SITE(124453), t189271, uint32_t(1)); }); })}; invoke(t189267, NM(356), SITE(124454), t189268, uint32_t(6)); }); });
} }
double k_84782 = Jmax(4.0, Jround((num(w_84775) / 0.5))); Value c22_84783 = ({ const Value t189273 = get(o_84777, NM(1716), SITE(124455)); truthy(t189273) ? t189273 : ({ const Value t189272[] = {get(G.C2_3574, NM(1523), SITE(124456)), Value(1.02)}; call(G.dim8_3573, undefined, t189272, uint32_t(2)); }); });
{ double i_84785 = 0.0;
for (; (i_84785 < k_84782); (i_84785 = (i_84785 + 1.0))) {
{
double a2_84786 = ({ double t189276 = (num(X_84773) - 0.15); (t189276 + (({ Value t189275 = add(w_84775, Value(0.3)); (num(t189275) * i_84785); }) / k_84782)); }); double b_84787 = ({ double t189278 = (num(X_84773) - 0.15); (t189278 + (({ Value t189277 = add(w_84775, Value(0.3)); (num(t189277) * (i_84785 + 1.0)); }) / k_84782)); });
(void)({ const Value t189279 = self; ({ const Value t189280[] = {Value(a2_84786), Value(b_84787), Value((num(d_84774) - 0.7)), D10_84779, Value((y_84778 - 0.35)), Value((y_84778 + 0.45)), (truthy(double(i32(i_84785) & i32(1.0))) ? c2_84776 : c22_84783)}; invoke(t189279, NM(434), SITE(124457), t189280, uint32_t(7)); }); });
(void)({ const Value t189281 = self; ({ const Value t189282[] = {Value(a2_84786), Value(b_84787), Value((y_84778 - 0.55)), Value((y_84778 - 0.34)), Value((num(d_84774) - 0.7)), ({ const Value t189283[] = {(truthy(double(i32(i_84785) & i32(1.0))) ? c2_84776 : c22_84783), Value(0.85)}; call(G.dim8_3573, undefined, t189283, uint32_t(2)); })}; invoke(t189281, NM(356), SITE(124458), t189282, uint32_t(6)); }); });
}
} }
(void)({ const Value t189284 = self; ({ const Value t189285[] = {add(X_84773, Value(0.3)), Value((num(add(X_84773, w_84775)) - 0.3)), Value(1.92), Value(1.98), add(d_84774, Value(0.3)), ({ const Value t189286 = get(o_84777, NM(286), SITE(124459)); truthy(t189286) ? t189286 : get(G.C2_3574, NM(272), SITE(124460)); }), Value(2.0)}; invoke(t189284, NM(356), SITE(124461), t189285, uint32_t(7)); }); });
(void)({ const Value t189287 = get(self, NM(273), SITE(124462)); ({ const Value t189288[] = {made(SHAPE(1991), {add(X_84773, Value((num(w_84775) / 2.0))), add(d_84774, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t189287, NM(2), SITE(124463), t189288, uint32_t(1)); }); });
return undefined;
}
// straw 107493
Value w14052(const Call& c) { (void)c;   const Value K_85229 = c.fn->held_()[0]; const Value a2_85230 = c.fn->held_()[1]; const Value b_85231 = c.fn->held_()[2]; const Value g_85232 = c.fn->held_()[3]; const Value S37_85235 = c.fn->held_()[4];  Value A3_85270 = c[0]; Value B13_85271 = c[1]; 
return f14047(A3_85270, B13_85271, 1.12, Value(function(w14053, "", 3, {K_85229}, 2)), a2_85230, b_85231, g_85232, S37_85235);
}
// field 110073
Value w14245(const Call& c) { (void)c; Value self = c.self;    Value P15_86215 = c[0]; Value top3_86216 = c[1]; Value put7_86217 = c[2]; 
return Value(function(w14246, "RING", 3, {}, 2));
}
// function 110905
Value w14443(const Call& c) { (void)c;     Value e_87229 = c[0]; 
return Value((({ Value t194039 = element(e_87229, 1.0); (num(t194039) - num(element(e_87229, 0.0))); }) > 1.8));
}
// function 111039
Value w14471(const Call& c) { (void)c;     Value h4_87377 = c[0]; 
return add(get(h4_87377, NM(1704), SITE(127494)), Value(1.2));
}
// leafy_ 111111
Value w14484(const Call& c) { (void)c;     Value c2_87448 = c[0]; 
return ({ const Value t194327 = ({ const Value t194325 = c2_87448; !truthy(t194325) ? t194325 : Value(({ Value t194324 = element(c2_87448, 1.0); less(t194324, Value((num(element(c2_87448, 0.0)) * 1.005)), 1); })); }); !truthy(t194327) ? t194327 : Value(({ Value t194326 = element(c2_87448, 1.0); less(t194326, Value((num(element(c2_87448, 2.0)) * 1.12)), 1); })); });
}
// beams2 112480
Value w14546(const Call& c) { Globals& G = *now_; (void)c;     Value pos_87585 = c[0]; Value t194580 = c[1]; if (t194580.undef()) t194580 = Value(0.0); Value phase2_87586 = t194580; Value t194581 = c[2]; if (t194581.undef()) t194581 = Value(0.0); Value foul_87587 = t194581; 
return made(SHAPE(2036), {Value(((less(phase2_87586, Value(3.0), 0) && less(pos_87585, Value(({ double t194582 = G.FIRST3_3735; (t194582 - G.EARLY_3737); })), 3)) && less(pos_87585, Value(({ double t194583 = G.FIRST3_3735; (t194583 + G.WIDE10_3736); })), 0))), Value(((less(phase2_87586, Value(3.0), 0) && less(pos_87585, Value((-G.EARLY_3737)), 3)) && less(pos_87585, Value(G.WIDE10_3736), 0))), Value((less(foul_87587, Value(0.0), 1) || (equal(phase2_87586, Value(0.0)) && less(pos_87585, Value(G.WIDE10_3736), 3))))});
}
// data 114537
Value w14627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t195377[] = {get(self, NM(121), SITE(128247)), Value(0.0), Value((num(get(self, NM(140), SITE(128248))) * 28.0))}; construct(global(NM(1165), SITE(128249)), t195377, uint32_t(3)); });
}
// lot 115086
Value w14696(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_88316 = c[0]; Value z_88317 = c[1]; Value side7_88318 = c[2]; 
Value w_88319 = get(self, NM(4), SITE(128972)); Value sd_88320 = add(get(w_88319, NM(131), SITE(128973)), side7_88318); double i_88321 = std::floor((num(X_88316) / 64.0)); Value n3_88322 = ({ const Value t196244[] = {z_88317}; call(G.rowOf2_3403, undefined, t196244, uint32_t(1)); }); Value r_88323 = ({ const Value t196245[] = {sd_88320, Value(91.0), Value(i_88321), n3_88322}; call(G.hash_228, undefined, t196245, uint32_t(4)); }); double k_88324 = (0.96 + (0.08 * num(({ const Value t196246[] = {sd_88320, Value(92.0), Value(i_88321), n3_88322}; call(G.hash_228, undefined, t196246, uint32_t(4)); })))); Value M7_88325 = ({ const Value t196248 = self; Value t196247 = get(t196248, NM(1899), SITE(128974)); if (t196247.none()) { t196247 = construct(global(NM(412), SITE(128976)), nullptr, uint32_t(0)); set(t196248, NM(1899), t196247, SITE(128975)); } t196247; }); double q2_88326 = std::floor((num(X_88316) / 100.0));
Value on13_88327 = ({ const Value t196249 = M7_88325; ({ const Value t196250[] = {Value(q2_88326)}; invoke(t196249, NM(191), SITE(128977), t196250, uint32_t(1)); }); });
if (({ Value t196251 = on13_88327; equal(t196251, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_88325, NM(192), SITE(128978)), Value(900.0), 1)) {
(void)({ const Value t196252 = M7_88325; invoke(t196252, NM(193), SITE(128979), nullptr, uint32_t(0)); });
}
(void)({ const Value t196253 = M7_88325; ({ const Value t196254[] = {Value(q2_88326), (on13_88327 = Value(less(lengthOf(({ const Value t196255 = w_88319; ({ const Value t196256[] = {Value(((q2_88326 * 100.0) - 250.0)), Value(((q2_88326 * 100.0) + 350.0)), TX(56)}; invoke(t196255, NM(74), SITE(128980), t196256, uint32_t(3)); }); }), SITE(128981)), Value(0.0), 1)))}; invoke(t196253, NM(194), SITE(128982), t196254, uint32_t(2)); }); });
}
}

if (!truthy(on13_88327)) {
return ((((less(r_88323, Value(0.12), 0) && less(z_88317, Value(95.0), 1)) && less(X_88316, Value(((i_88321 * 64.0) + 8.0)), 1)) && less(X_88316, Value(((i_88321 * 64.0) + 50.0)), 0)) ? f14697(listed({Value(128.0), Value(128.0), Value(126.0)}), ((i_88321 * 64.0) + 8.0), ((i_88321 * 64.0) + 50.0), 0.0, k_88324, i_88321, n3_88322) : null);
}
return (((num(X_88316) - (i_88321 * 64.0)) < 11.0) ? f14697(listed({Value(104.0), Value(105.0), Value(106.0)}), (i_88321 * 64.0), ((i_88321 * 64.0) + 11.0), 1.0, k_88324, i_88321, n3_88322) : f14697(((less(r_88323, Value(0.16), 0) && less(z_88317, Value(62.0), 1)) ? listed({Value(98.0), Value(116.0), Value(80.0)}) : (less(r_88323, Value(0.5), 0) ? listed({Value(146.0), Value(144.0), Value(138.0)}) : (less(r_88323, Value(0.78), 0) ? listed({Value(132.0), Value(132.0), Value(130.0)}) : listed({Value(156.0), Value(150.0), Value(142.0)})))), ((i_88321 * 64.0) + 11.0), ((i_88321 * 64.0) + 64.0), 0.0, k_88324, i_88321, n3_88322));
}
// function 115408
Value w14762(const Call& c) { (void)c;   const Value X2_88625 = c.fn->held_()[0]; const Value r_88626 = c.fn->held_()[1];  Value q2_88627 = c[0]; 
return Value((less(X2_88625, Value(((num(get(q2_88627, NM(77), SITE(129652))) - num(r_88626)) - 20.0)), 1) && less(X2_88625, add(add(get(q2_88627, NM(75), SITE(129653)), r_88626), Value(20.0)), 0)));
}
// function 116102
Value w14890(const Call& c) { (void)c;   const Value i_89304 = c.fn->held_()[0];  Value K_89347 = c[0]; 
(void)f863(K_89347, get(i_89304, NM(135), SITE(131310)), 0.0, undefined, undefined);
return undefined;
}
// back 118747
Value w15068(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90338 = c[0]; 
(void)({ const Value t200492[] = {P15_90338, TX(8945)}; call(G.line5_3946, undefined, t200492, uint32_t(2)); });
(void)({ const Value t200493 = P15_90338; ({ const Value t200494[] = {({ const Value t200495[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx_3923, undefined, t200495, uint32_t(5)); }), TX(1470), Value(0.8)}; invoke(t200493, NM(196), SITE(133057), t200494, uint32_t(3)); }); });
(void)({ const Value t200496[] = {P15_90338, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(8946), Value(true), Value(3.0)}; call(G.lam_7076, undefined, t200496, uint32_t(5)); });
(void)({ const Value t200497 = P15_90338; ({ const Value t200498[] = {TX(1475), ({ const Value t200499[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx_3923, undefined, t200499, uint32_t(5)); })}; invoke(t200497, NM(272), SITE(133058), t200498, uint32_t(2)); }); });
(void)({ const Value t200500 = P15_90338; ({ const Value t200501[] = {({ const Value t200502[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx_3923, undefined, t200502, uint32_t(5)); }), TX(2555)}; invoke(t200500, NM(196), SITE(133059), t200501, uint32_t(2)); }); });
return undefined;
}
// over 119116
Value w15096(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90395 = c[0]; 
(void)({ const Value t200846[] = {P15_90395, Value(52.0), Value(150.0), Value(159.0), G.BLU_3958}; call(G.beam_3957, undefined, t200846, uint32_t(5)); });
return undefined;
}
// one6 119228
Value w15108(const Call& c) { (void)c;     Value P15_90413 = c[0]; Value d_90414 = c[1]; Value y02_90415 = c[2]; Value y12_90416 = c[3]; Value t200946 = c[4]; if (t200946.undef()) t200946 = Value(1.4); Value f3_90417 = t200946; 
return f4843(P15_90413, d_90414, y02_90415, y12_90416, f3_90417);
}
// rungs 119275
Value w15109(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90418 = c[0]; Value x02_90419 = c[1]; Value x12_90420 = c[2]; Value y02_90421 = c[3]; Value y12_90422 = c[4]; Value t200947 = c[5]; if (t200947.undef()) t200947 = Value(6.0); Value n3_90423 = t200947; Value t200948 = c[6]; if (t200948.undef()) t200948 = TX(2594); Value col_90424 = t200948; 
for (Walk t200949(listed({x02_90419, x12_90420})); t200949.next();) { Value x_90425 = t200949.now();
(void)({ const Value t200950 = P15_90418; ({ const Value t200951[] = {glue({TX(1694), x_90425, TX(1), y02_90421, TX(2547), x_90425, TX(1), y12_90422}), Value(2.4), col_90424, Value(1.0)}; invoke(t200950, NM(198), SITE(133202), t200951, uint32_t(4)); }); });
}
{ double i_90426 = 0.0;
for (; less(Value(i_90426), n3_90423, 0); (i_90426 = (i_90426 + 1.0))) {
{
Value y_90427 = ({ const Value t200953[] = {({ const Value t200954[] = {y02_90421, y12_90422, Value(((i_90426 + 0.5) / num(n3_90423)))}; call(G.I_3921, undefined, t200954, uint32_t(3)); })}; call(G.N4_3920, undefined, t200953, uint32_t(1)); });
(void)({ const Value t200955 = P15_90418; ({ const Value t200956[] = {glue({TX(1694), x02_90419, TX(1), y_90427, TX(2547), x12_90420, TX(1), y_90427}), Value(1.9), col_90424, Value(1.0)}; invoke(t200955, NM(198), SITE(133203), t200956, uint32_t(4)); }); });
(void)({ const Value t200957 = P15_90418; ({ const Value t200958[] = {glue({TX(1694), x02_90419, TX(1), Value((num(y_90427) - 1.0)), TX(2547), x12_90420, TX(1), Value((num(y_90427) - 1.0))}), Value(0.5), TX(1477), Value(0.5)}; invoke(t200957, NM(198), SITE(133204), t200958, uint32_t(4)); }); });
}
} }
return undefined;
}
// lid 119335
Value w15113(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90445 = c[0]; 
(void)({ const Value t201005[] = {P15_90445, ({ const Value t201006[] = {G.PICK_3973}; call(G.shell2_3928, undefined, t201006, uint32_t(1)); }), Value(function(w15114, "", 0, {P15_90445}, 2))}; call(G.inside10_3930, undefined, t201005, uint32_t(3)); });
(void)({ const Value t201007 = P15_90445; ({ const Value t201008[] = {({ const Value t201009[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx_3923, undefined, t201009, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(1470)}), listed({Value(1.0), TX(1409)})})}; invoke(t201007, NM(251), SITE(133219), t201008, uint32_t(4)); }); });
return undefined;
}
// function 120355
Value w15191(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90615 = c.fn->held_()[0];   
return ({ const Value t202305 = P15_90615; ({ const Value t202306[] = {({ const Value t202307[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx_3923, undefined, t202307, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t202305, NM(196), SITE(133574), t202306, uint32_t(2)); }); });
}
// back 120576
Value w15209(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90642 = c[0]; 
(void)({ const Value t202511[] = {P15_90642, TX(9078)}; call(G.line5_3946, undefined, t202511, uint32_t(2)); });
(void)({ const Value t202512 = P15_90642; ({ const Value t202513[] = {({ const Value t202514[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan2_3925, undefined, t202514, uint32_t(5)); }), TX(1470), Value(0.7)}; invoke(t202512, NM(196), SITE(133627), t202513, uint32_t(3)); }); });
(void)({ const Value t202515 = P15_90642; ({ const Value t202516[] = {({ const Value t202517[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx_3923, undefined, t202517, uint32_t(5)); }), TX(1476), Value(0.85)}; invoke(t202515, NM(196), SITE(133628), t202516, uint32_t(3)); }); });
(void)({ const Value t202518[] = {P15_90642, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(9079), Value(true), Value(3.0), TX(8930)}; call(G.lam_7076, undefined, t202518, uint32_t(6)); });
(void)({ const Value t202519 = P15_90642; ({ const Value t202520[] = {TX(1475), ({ const Value t202521[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx_3923, undefined, t202521, uint32_t(5)); })}; invoke(t202519, NM(272), SITE(133629), t202520, uint32_t(2)); }); });
(void)({ const Value t202522 = P15_90642; ({ const Value t202523[] = {({ const Value t202524[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx_3923, undefined, t202524, uint32_t(5)); }), TX(8930)}; invoke(t202522, NM(121), SITE(133630), t202523, uint32_t(2)); }); });
return undefined;
}
// lamps 121311
Value w15261(const Call& c) { Globals& G = *now_; (void)c;     Value P16_90774 = c[0]; 
(void)({ Value t203145 = ({ const Value t203144[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_3922, undefined, t203144, uint32_t(4)); }); f4855(P16_90774, t203145, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t203146 = P16_90774; ({ const Value t203147[] = {TX(1905), ({ const Value t203148[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_3922, undefined, t203148, uint32_t(4)); })}; invoke(t203146, NM(272), SITE(133817), t203147, uint32_t(2)); }); });
return undefined;
}
// face 122785
Value w15363(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91069 = c[0]; 
(void)({ const Value t204967 = P15_91069; ({ const Value t204968[] = {({ const Value t204969[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3923, undefined, t204969, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t204967, NM(196), SITE(134429), t204968, uint32_t(3)); }); });
return undefined;
}
// beacon2 122947
Value w15378(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91095 = c[0]; Value x_91096 = c[1]; Value y_91097 = c[2]; 
(void)({ const Value t205101 = P15_91095; ({ const Value t205102[] = {({ const Value t205103[] = {Value((num(x_91096) - 6.0)), y_91097, add(x_91096, Value(6.0)), add(y_91097, Value(4.0)), Value(1.0)}; call(G.bx_3923, undefined, t205103, uint32_t(5)); }), TX(2555)}; invoke(t205101, NM(196), SITE(134462), t205102, uint32_t(2)); }); });
Value d_91098 = ({ const Value t205104[] = {Value((num(x_91096) - 5.0)), add(y_91097, Value(3.0)), add(x_91096, Value(5.0)), add(y_91097, Value(14.0)), Value(4.0)}; call(G.bx_3923, undefined, t205104, uint32_t(5)); });
(void)({ const Value t205105 = P15_91095; ({ const Value t205106[] = {d_91098, TX(1479)}; invoke(t205105, NM(196), SITE(134463), t205106, uint32_t(2)); }); });
(void)({ const Value t205107 = P15_91095; ({ const Value t205108[] = {d_91098, add(y_91097, Value(3.0)), add(y_91097, Value(14.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t205107, NM(251), SITE(134464), t205108, uint32_t(4)); }); });
return undefined;
}
// face 122991
Value w15384(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91116 = c[0]; 
(void)({ const Value t205138 = P15_91116; ({ const Value t205139[] = {({ const Value t205140[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3923, undefined, t205140, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t205138, NM(196), SITE(134475), t205139, uint32_t(3)); }); });
return undefined;
}
// front 124565
Value w15476(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91479 = c[0]; 
(void)({ const Value t207931 = P15_91479; ({ const Value t207932[] = {({ const Value t207933[] = {TX(9785)}; call(G.s_4052, undefined, t207933, uint32_t(1)); }), TX(1470)}; invoke(t207931, NM(121), SITE(135404), t207932, uint32_t(2)); }); });
(void)({ const Value t207934 = P15_91479; ({ const Value t207935[] = {({ const Value t207936[] = {TX(9786)}; call(G.m_4053, undefined, t207936, uint32_t(1)); }), TX(1470)}; invoke(t207934, NM(196), SITE(135405), t207935, uint32_t(2)); }); });
Value B13_91480 = ({ const Value t207937[] = {G.S72_4063, TX(9787)}; call(G.hull4_4054, undefined, t207937, uint32_t(2)); });
(void)({ const Value t207938 = P15_91479; ({ const Value t207939[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t207938, NM(568), SITE(135406), t207939, uint32_t(3)); }); });
(void)({ const Value t207940 = P15_91479; ({ const Value t207941[] = {({ const Value t207942[] = {TX(9788)}; call(G.m_4053, undefined, t207942, uint32_t(1)); }), TX(1477)}; invoke(t207940, NM(196), SITE(135407), t207941, uint32_t(2)); }); });
(void)({ const Value t207943 = P15_91479; ({ const Value t207944[] = {B13_91480}; invoke(t207943, NM(196), SITE(135408), t207944, uint32_t(1)); }); });
(void)({ const Value t207945[] = {P15_91479, B13_91480, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round11_4057, undefined, t207945, uint32_t(6)); });
(void)({ const Value t207946 = P15_91479; ({ const Value t207947[] = {({ const Value t207948[] = {TX(9789)}; call(G.m_4053, undefined, t207948, uint32_t(1)); }), TX(1477)}; invoke(t207946, NM(196), SITE(135409), t207947, uint32_t(2)); }); });
(void)({ const Value t207949 = P15_91479; ({ const Value t207950[] = {({ const Value t207951[] = {TX(9790)}; call(G.m_4053, undefined, t207951, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t207949, NM(251), SITE(135410), t207950, uint32_t(4)); }); });
(void)({ const Value t207952 = P15_91479; ({ const Value t207953[] = {({ const Value t207954[] = {TX(9791)}; call(G.s_4052, undefined, t207954, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t207952, NM(1855), SITE(135411), t207953, uint32_t(4)); }); });
(void)({ const Value t207955 = P15_91479; ({ const Value t207956[] = {({ const Value t207957[] = {Value(0.0), Value(116.6), Value(15.0), Value(4.6), Value(1.6)}; call(G.box5_4056, undefined, t207957, uint32_t(5)); }), TX(1477), Value(0.55)}; invoke(t207955, NM(196), SITE(135412), t207956, uint32_t(3)); }); });
(void)({ const Value t207958 = P15_91479; ({ const Value t207959[] = {({ const Value t207960[] = {TX(9792)}; call(G.s_4052, undefined, t207960, uint32_t(1)); }), Value(0.6), TX(1477), Value(0.85)}; invoke(t207958, NM(198), SITE(135413), t207959, uint32_t(4)); }); });
(void)({ const Value t207961 = P15_91479; ({ const Value t207962[] = {({ const Value t207963[] = {TX(9793)}; call(G.s_4052, undefined, t207963, uint32_t(1)); }), Value(0.6), TX(1477), Value(0.85)}; invoke(t207961, NM(198), SITE(135414), t207962, uint32_t(4)); }); });
Value K_91481 = ({ const Value t207964[] = {TX(9794)}; call(G.m_4053, undefined, t207964, uint32_t(1)); });
(void)({ const Value t207965 = P15_91479; ({ const Value t207966[] = {K_91481, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(1470), Value(0.14)}), listed({Value(0.35), TX(1409), Value(0.04)}), listed({Value(1.0), TX(1409), Value(0.46)})})}; invoke(t207965, NM(251), SITE(135415), t207966, uint32_t(4)); }); });
(void)({ const Value t207967 = P15_91479; ({ const Value t207968[] = {({ const Value t207969[] = {TX(9795)}; call(G.s_4052, undefined, t207969, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(1470), Value(0.0)}), listed({Value(0.5), TX(1470), Value(0.07)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t207967, NM(1856), SITE(135416), t207968, uint32_t(4)); }); });
(void)({ const Value t207970 = P15_91479; ({ const Value t207971[] = {({ const Value t207972[] = {TX(9796)}; call(G.s_4052, undefined, t207972, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.8)}; invoke(t207970, NM(1855), SITE(135417), t207971, uint32_t(4)); }); });
(void)({ const Value t207973 = P15_91479; ({ const Value t207974[] = {TX(9797), Value(0.5), TX(2550), Value(0.85)}; invoke(t207973, NM(198), SITE(135418), t207974, uint32_t(4)); }); });
(void)({ const Value t207975 = P15_91479; ({ const Value t207976[] = {({ const Value t207977[] = {TX(9798)}; call(G.s_4052, undefined, t207977, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.52)})})}; invoke(t207975, NM(1856), SITE(135419), t207976, uint32_t(4)); }); });
Value L3_91482 = ({ const Value t207978[] = {TX(9799)}; call(G.s_4052, undefined, t207978, uint32_t(1)); });
(void)({ const Value t207979 = P15_91479; ({ const Value t207980[] = {L3_91482, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t207979, NM(121), SITE(135420), t207980, uint32_t(2)); }); });
(void)({ const Value t207981 = P15_91479; ({ const Value t207982[] = {L3_91482, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t207981, NM(1856), SITE(135421), t207982, uint32_t(4)); }); });
(void)({ const Value t207983 = P15_91479; ({ const Value t207984[] = {L3_91482, Value(0.8), TX(1477), Value(0.95)}; invoke(t207983, NM(1855), SITE(135422), t207984, uint32_t(4)); }); });
{ double x_91486 = 38.0;
for (; (x_91486 < 64.0); (void)(x_91486 = (x_91486 + 2.2))) {
(void)({ const Value t207986 = P15_91479; ({ const Value t207987[] = {glue({TX(1694), Value(x_91486), TX(9800), Value((x_91486 + 0.3)), TX(9801)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t207986, NM(1855), SITE(135423), t207987, uint32_t(4)); }); });
} }
(void)({ const Value t207988 = P15_91479; ({ const Value t207989[] = {({ const Value t207990[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring4_4055, undefined, t207990, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t207988, NM(121), SITE(135424), t207989, uint32_t(2)); }); });
(void)({ const Value t207991 = P15_91479; ({ const Value t207992[] = {({ const Value t207993[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring4_4055, undefined, t207993, uint32_t(3)); }), Value(0.4), TX(1476), Value(0.6)}; invoke(t207991, NM(1855), SITE(135425), t207992, uint32_t(4)); }); });
(void)({ const Value t207994 = P15_91479; ({ const Value t207995[] = {TX(8932), ({ const Value t207996[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring4_4055, undefined, t207996, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t207994, NM(272), SITE(135426), t207995, uint32_t(3)); }); });
{ double x_91487 = 38.0;
for (; (x_91487 < 49.0); (void)(x_91487 = (x_91487 + 1.6))) {
{
double h4_91488 = std::sqrt((46.0 - Jpow((x_91487 - 43.0), 2.0)));
(void)({ const Value t207998 = P15_91479; ({ const Value t207999[] = {glue({TX(1694), Value(x_91487), TX(1), Value((58.8 - h4_91488)), TX(9698), Value((58.8 + h4_91488))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t207998, NM(1855), SITE(135427), t207999, uint32_t(4)); }); });
}
} }
(void)({ const Value t208000 = P15_91479; ({ const Value t208001[] = {({ const Value t208002[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring4_4055, undefined, t208002, uint32_t(3)); }), TX(1477)}; invoke(t208000, NM(121), SITE(135428), t208001, uint32_t(2)); }); });
(void)({ const Value t208003 = P15_91479; ({ const Value t208004[] = {TX(202), ({ const Value t208005[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring4_4055, undefined, t208005, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t208003, NM(272), SITE(135429), t208004, uint32_t(3)); }); });
(void)({ const Value t208006 = P15_91479; ({ const Value t208007[] = {({ const Value t208008[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring4_4055, undefined, t208008, uint32_t(3)); }), Value(0.5), TX(1476), Value(0.7)}; invoke(t208006, NM(1855), SITE(135430), t208007, uint32_t(4)); }); });
(void)({ const Value t208009 = P15_91479; ({ const Value t208010[] = {({ const Value t208011[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring4_4055, undefined, t208011, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t208009, NM(121), SITE(135431), t208010, uint32_t(2)); }); });
(void)({ const Value t208012 = P15_91479; ({ const Value t208013[] = {({ const Value t208014[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring4_4055, undefined, t208014, uint32_t(3)); }), Value(0.4), TX(1476), Value(0.6)}; invoke(t208012, NM(1855), SITE(135432), t208013, uint32_t(4)); }); });
(void)({ const Value t208015 = P15_91479; ({ const Value t208016[] = {TX(202), ({ const Value t208017[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring4_4055, undefined, t208017, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t208015, NM(272), SITE(135433), t208016, uint32_t(3)); }); });
(void)({ const Value t208018 = P15_91479; ({ const Value t208019[] = {({ const Value t208020[] = {TX(9802)}; call(G.s_4052, undefined, t208020, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.65)}; invoke(t208018, NM(1855), SITE(135434), t208019, uint32_t(4)); }); });
(void)({ const Value t208021[] = {P15_91479, B13_91480, Value(40.0), Value(51.0), TX(1409), Value(0.42)}; call(G.band4_4058, undefined, t208021, uint32_t(6)); });
Value U2_91483 = ({ const Value t208022[] = {TX(9803)}; call(G.s_4052, undefined, t208022, uint32_t(1)); });
(void)({ const Value t208023 = P15_91479; ({ const Value t208024[] = {U2_91483, TX(1477)}; invoke(t208023, NM(121), SITE(135435), t208024, uint32_t(2)); }); });
(void)({ const Value t208025 = P15_91479; ({ const Value t208026[] = {U2_91483, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(1477), Value(0.0)})})}; invoke(t208025, NM(1856), SITE(135436), t208026, uint32_t(4)); }); });
(void)({ const Value t208027 = P15_91479; ({ const Value t208028[] = {U2_91483, Value(0.4), TX(2550), Value(0.7)}; invoke(t208027, NM(1855), SITE(135437), t208028, uint32_t(4)); }); });
(void)({ const Value t208029 = P15_91479; ({ const Value t208030[] = {({ const Value t208031[] = {TX(9804)}; call(G.s_4052, undefined, t208031, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t208029, NM(121), SITE(135438), t208030, uint32_t(2)); }); });
(void)({ const Value t208032 = P15_91479; ({ const Value t208033[] = {TX(1905), ({ const Value t208034[] = {TX(9805)}; call(G.s_4052, undefined, t208034, uint32_t(1)); })}; invoke(t208032, NM(272), SITE(135439), t208033, uint32_t(2)); }); });
{ double i_91489 = 0.0;
for (; (i_91489 < 5.0); (i_91489 = (i_91489 + 1.0))) {
(void)({ const Value t208036 = P15_91479; ({ const Value t208037[] = {glue({TX(1694), Value((62.4 + (i_91489 * 1.5))), TX(9806)}), Value(0.2), TX(1477), Value(0.3)}; invoke(t208036, NM(1855), SITE(135440), t208037, uint32_t(4)); }); });
} }
(void)({ const Value t208038 = P15_91479; ({ const Value t208039[] = {({ const Value t208040[] = {TX(9804)}; call(G.s_4052, undefined, t208040, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t208038, NM(1855), SITE(135441), t208039, uint32_t(4)); }); });
Value M7_91484 = ({ const Value t208041[] = {TX(9807)}; call(G.m_4053, undefined, t208041, uint32_t(1)); });
(void)({ const Value t208042 = P15_91479; ({ const Value t208043[] = {M7_91484, TX(1477)}; invoke(t208042, NM(196), SITE(135442), t208043, uint32_t(2)); }); });
(void)({ const Value t208044 = P15_91479; ({ const Value t208045[] = {({ const Value t208046[] = {TX(9808)}; call(G.s_4052, undefined, t208046, uint32_t(1)); })}; invoke(t208044, NM(121), SITE(135443), t208045, uint32_t(1)); }); });
(void)({ const Value t208047 = P15_91479; ({ const Value t208048[] = {({ const Value t208049[] = {TX(9808)}; call(G.s_4052, undefined, t208049, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(1470), Value(0.45)}), listed({Value(1.0), TX(1816), Value(0.8)})})}; invoke(t208047, NM(1856), SITE(135444), t208048, uint32_t(4)); }); });
(void)({ const Value t208050 = P15_91479; ({ const Value t208051[] = {({ const Value t208052[] = {TX(9809)}; call(G.m_4053, undefined, t208052, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t208050, NM(251), SITE(135445), t208051, uint32_t(4)); }); });
{ double y_91490 = 28.2;
for (; (y_91490 < 36.4); (void)(y_91490 = (y_91490 + 1.3))) {
(void)({ const Value t208054 = P15_91479; ({ const Value t208055[] = {glue({TX(9810), Value(y_91490), TX(9811)}), Value(0.25), TX(1477), Value(0.7)}; invoke(t208054, NM(198), SITE(135446), t208055, uint32_t(4)); }); });
} }
(void)({ const Value t208056 = P15_91479; ({ const Value t208057[] = {M7_91484, Value(0.4), TX(2550), Value(0.8)}; invoke(t208056, NM(198), SITE(135447), t208057, uint32_t(4)); }); });
(void)({ const Value t208058[] = {P15_91479, B13_91480, Value(19.0), Value(25.0), TX(1409), Value(0.34)}; call(G.band4_4058, undefined, t208058, uint32_t(6)); });
(void)({ const Value t208059 = P15_91479; ({ const Value t208060[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t208059, NM(600), SITE(135448), t208060, uint32_t(4)); }); });
Value E2_91485 = ({ const Value t208061[] = {TX(9812)}; call(G.m_4053, undefined, t208061, uint32_t(1)); });
(void)({ const Value t208062 = P15_91479; ({ const Value t208063[] = {E2_91485, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t208062, NM(196), SITE(135449), t208063, uint32_t(2)); }); });
(void)({ const Value t208064 = P15_91479; ({ const Value t208065[] = {E2_91485, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t208064, NM(251), SITE(135450), t208065, uint32_t(4)); }); });
(void)({ const Value t208066 = P15_91479; ({ const Value t208067[] = {({ const Value t208068[] = {TX(9813)}; call(G.s_4052, undefined, t208068, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.7)}; invoke(t208066, NM(198), SITE(135451), t208067, uint32_t(4)); }); });
return undefined;
}
// front 124965
Value w15487(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91568 = c[0]; 
(void)({ const Value t208769 = P15_91568; ({ const Value t208770[] = {({ const Value t208771[] = {TX(9924)}; call(G.m_4053, undefined, t208771, uint32_t(1)); }), TX(1628)}; invoke(t208769, NM(196), SITE(135700), t208770, uint32_t(2)); }); });
(void)({ const Value t208772 = P15_91568; ({ const Value t208773[] = {({ const Value t208774[] = {TX(9924)}; call(G.m_4053, undefined, t208774, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.3), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.05)})})}; invoke(t208772, NM(251), SITE(135701), t208773, uint32_t(4)); }); });
(void)({ const Value t208775 = P15_91568; ({ const Value t208776[] = {TX(9925), Value(0.4), TX(1477), Value(0.5)}; invoke(t208775, NM(198), SITE(135702), t208776, uint32_t(4)); }); });
(void)({ const Value t208777 = P15_91568; ({ const Value t208778[] = {({ const Value t208779[] = {TX(9926)}; call(G.s_4052, undefined, t208779, uint32_t(1)); })}; invoke(t208777, NM(121), SITE(135703), t208778, uint32_t(1)); }); });
(void)({ const Value t208780 = P15_91568; ({ const Value t208781[] = {({ const Value t208782[] = {TX(9926)}; call(G.s_4052, undefined, t208782, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t208780, NM(1855), SITE(135704), t208781, uint32_t(4)); }); });
(void)({ const Value t208783 = P15_91568; ({ const Value t208784[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t208783, NM(568), SITE(135705), t208784, uint32_t(3)); }); });
Value B13_91569 = ({ const Value t208785[] = {G.S52_4065, TX(9904)}; call(G.hull4_4054, undefined, t208785, uint32_t(2)); });
(void)({ const Value t208786 = P15_91568; ({ const Value t208787[] = {({ const Value t208788[] = {TX(9927)}; call(G.m_4053, undefined, t208788, uint32_t(1)); }), TX(1477)}; invoke(t208786, NM(196), SITE(135706), t208787, uint32_t(2)); }); });
(void)({ const Value t208789 = P15_91568; ({ const Value t208790[] = {B13_91569}; invoke(t208789, NM(196), SITE(135707), t208790, uint32_t(1)); }); });
(void)({ const Value t208791[] = {P15_91568, B13_91569, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round11_4057, undefined, t208791, uint32_t(6)); });
(void)({ const Value t208792 = P15_91568; ({ const Value t208793[] = {({ const Value t208794[] = {TX(9928)}; call(G.s_4052, undefined, t208794, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.42)})})}; invoke(t208792, NM(1856), SITE(135708), t208793, uint32_t(4)); }); });
(void)({ const Value t208795 = P15_91568; ({ const Value t208796[] = {({ const Value t208797[] = {TX(9929)}; call(G.s_4052, undefined, t208797, uint32_t(1)); })}; invoke(t208795, NM(121), SITE(135709), t208796, uint32_t(1)); }); });
(void)({ const Value t208798 = P15_91568; ({ const Value t208799[] = {({ const Value t208800[] = {TX(9929)}; call(G.s_4052, undefined, t208800, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t208798, NM(1855), SITE(135710), t208799, uint32_t(4)); }); });
(void)({ const Value t208801 = P15_91568; ({ const Value t208802[] = {({ const Value t208803[] = {TX(9930)}; call(G.s_4052, undefined, t208803, uint32_t(1)); }), TX(1470)}; invoke(t208801, NM(121), SITE(135711), t208802, uint32_t(2)); }); });
Value I2_91570 = ({ const Value t208804[] = {TX(9931)}; call(G.s_4052, undefined, t208804, uint32_t(1)); });
(void)({ const Value t208805 = P15_91568; ({ const Value t208806[] = {I2_91570, TX(1477)}; invoke(t208805, NM(121), SITE(135712), t208806, uint32_t(2)); }); });
(void)({ const Value t208807 = P15_91568; ({ const Value t208808[] = {I2_91570, Value(0.8), TX(1470), Value(0.9)}; invoke(t208807, NM(1855), SITE(135713), t208808, uint32_t(4)); }); });
(void)({ const Value t208809 = P15_91568; ({ const Value t208810[] = {I2_91570, Value(0.35), TX(2550), Value(0.7)}; invoke(t208809, NM(1855), SITE(135714), t208810, uint32_t(4)); }); });
Value W9_91571 = ({ const Value t208811[] = {TX(9932)}; call(G.s_4052, undefined, t208811, uint32_t(1)); });
(void)({ const Value t208812 = P15_91568; ({ const Value t208813[] = {W9_91571, TX(1628)}; invoke(t208812, NM(121), SITE(135715), t208813, uint32_t(2)); }); });
(void)({ const Value t208814 = P15_91568; ({ const Value t208815[] = {W9_91571, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(1477), Value(0.42)}), listed({Value(0.6), TX(1477), Value(0.16)}), listed({Value(1.0), TX(1477), Value(0.03)})})}; invoke(t208814, NM(1856), SITE(135716), t208815, uint32_t(4)); }); });
(void)({ const Value t208816 = P15_91568; ({ const Value t208817[] = {W9_91571, Value(0.35), TX(1477), Value(0.6)}; invoke(t208816, NM(1855), SITE(135717), t208817, uint32_t(4)); }); });
(void)({ const Value t208818 = P15_91568; ({ const Value t208819[] = {({ const Value t208820[] = {TX(9933)}; call(G.s_4052, undefined, t208820, uint32_t(1)); })}; invoke(t208818, NM(121), SITE(135718), t208819, uint32_t(1)); }); });
Value A3_91572 = ({ const Value t208821[] = {TX(9934)}; call(G.m_4053, undefined, t208821, uint32_t(1)); });
(void)({ const Value t208822 = P15_91568; ({ const Value t208823[] = {A3_91572, TX(1477)}; invoke(t208822, NM(196), SITE(135719), t208823, uint32_t(2)); }); });
(void)({ const Value t208824 = P15_91568; ({ const Value t208825[] = {A3_91572, Value(0.8), TX(1409), Value(0.6)}; invoke(t208824, NM(198), SITE(135720), t208825, uint32_t(4)); }); });
(void)({ const Value t208826 = P15_91568; ({ const Value t208827[] = {A3_91572, Value(0.35), TX(2550), Value(0.8)}; invoke(t208826, NM(198), SITE(135721), t208827, uint32_t(4)); }); });
(void)({ const Value t208828 = P15_91568; ({ const Value t208829[] = {({ const Value t208830[] = {TX(9935)}; call(G.s_4052, undefined, t208830, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t208828, NM(1856), SITE(135722), t208829, uint32_t(4)); }); });
Value H6_91573 = ({ const Value t208831[] = {TX(9936)}; call(G.m_4053, undefined, t208831, uint32_t(1)); });
(void)({ const Value t208832 = P15_91568; ({ const Value t208833[] = {({ const Value t208834[] = {TX(9937)}; call(G.m_4053, undefined, t208834, uint32_t(1)); }), TX(1477)}; invoke(t208832, NM(196), SITE(135723), t208833, uint32_t(2)); }); });
(void)({ const Value t208835 = P15_91568; ({ const Value t208836[] = {H6_91573, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t208835, NM(196), SITE(135724), t208836, uint32_t(2)); }); });
(void)({ const Value t208837 = P15_91568; ({ const Value t208838[] = {H6_91573, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t208837, NM(251), SITE(135725), t208838, uint32_t(4)); }); });
Value V4_91574 = ({ const Value t208839[] = {TX(9938)}; call(G.m_4053, undefined, t208839, uint32_t(1)); });
(void)({ const Value t208840 = P15_91568; ({ const Value t208841[] = {V4_91574, TX(1477)}; invoke(t208840, NM(196), SITE(135726), t208841, uint32_t(2)); }); });
(void)({ const Value t208842 = P15_91568; ({ const Value t208843[] = {V4_91574, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t208842, NM(251), SITE(135727), t208843, uint32_t(4)); }); });
(void)({ const Value t208844 = P15_91568; ({ const Value t208845[] = {H6_91573, Value(0.4), TX(1477), Value(0.7)}; invoke(t208844, NM(198), SITE(135728), t208845, uint32_t(4)); }); });
(void)({ const Value t208846 = P15_91568; ({ const Value t208847[] = {({ const Value t208848[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_4056, undefined, t208848, uint32_t(5)); })}; invoke(t208846, NM(121), SITE(135729), t208847, uint32_t(1)); }); });
(void)({ const Value t208849 = P15_91568; ({ const Value t208850[] = {({ const Value t208851[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_4056, undefined, t208851, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t208849, NM(1856), SITE(135730), t208850, uint32_t(4)); }); });
(void)({ const Value t208852 = P15_91568; ({ const Value t208853[] = {({ const Value t208854[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_4056, undefined, t208854, uint32_t(5)); }), Value(0.35), TX(2550), Value(0.7)}; invoke(t208852, NM(1855), SITE(135731), t208853, uint32_t(4)); }); });
(void)({ const Value t208855 = P15_91568; ({ const Value t208856[] = {TX(9939), Value(1.0), TX(1470), Value(1.0)}; invoke(t208855, NM(1855), SITE(135732), t208856, uint32_t(4)); }); });
for (Walk t208857(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t208857.next();) { const Value t208858 = listOf(t208857.now()); Value a2_91579 = element(t208858, 0.0); Value b_91580 = element(t208858, 1.0); Value c2_91581 = element(t208858, 2.0); Value d_91582 = element(t208858, 3.0); Value w_91583 = element(t208858, 4.0);
{
(void)({ const Value t208859 = P15_91568; ({ const Value t208860[] = {glue({TX(1694), a2_91579, TX(1), b_91580, TX(2547), c2_91581, TX(1), d_91582}), w_91583, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t208859, NM(1855), SITE(135733), t208860, uint32_t(4)); }); });
(void)({ const Value t208861 = P15_91568; ({ const Value t208862[] = {glue({TX(1694), a2_91579, TX(1), add(b_91580, Value((num(w_91583) * 0.25))), TX(2547), c2_91581, TX(1), add(d_91582, Value((num(w_91583) * 0.25)))}), Value((num(w_91583) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t208861, NM(1855), SITE(135734), t208862, uint32_t(4)); }); });
}
}
(void)({ const Value t208863 = P15_91568; ({ const Value t208864[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t208863, NM(568), SITE(135735), t208864, uint32_t(3)); }); });
(void)({ const Value t208865 = P15_91568; ({ const Value t208866[] = {({ const Value t208867[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_4056, undefined, t208867, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t208865, NM(1856), SITE(135736), t208866, uint32_t(4)); }); });
(void)({ const Value t208868 = P15_91568; ({ const Value t208869[] = {({ const Value t208870[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_4056, undefined, t208870, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t208868, NM(1855), SITE(135737), t208869, uint32_t(4)); }); });
Value N8_91575 = ({ const Value t208871[] = {TX(9940)}; call(G.m_4053, undefined, t208871, uint32_t(1)); });
(void)({ const Value t208872 = P15_91568; ({ const Value t208873[] = {N8_91575}; invoke(t208872, NM(196), SITE(135738), t208873, uint32_t(1)); }); });
(void)({ const Value t208874 = P15_91568; ({ const Value t208875[] = {N8_91575, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.3), TX(1470), Value(0.1)}), listed({Value(0.65), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t208874, NM(251), SITE(135739), t208875, uint32_t(4)); }); });
(void)({ const Value t208876 = P15_91568; ({ const Value t208877[] = {N8_91575, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.22), TX(1816), Value(0.05)}), listed({Value(0.5), TX(1409), Value(0.2)}), listed({Value(0.78), TX(1816), Value(0.05)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t208876, NM(1854), SITE(135740), t208877, uint32_t(4)); }); });
(void)({ const Value t208878 = P15_91568; ({ const Value t208879[] = {N8_91575, Value(0.4), TX(2550), Value(0.7)}; invoke(t208878, NM(198), SITE(135741), t208879, uint32_t(4)); }); });
(void)({ const Value t208880 = P15_91568; ({ const Value t208881[] = {({ const Value t208883 = ({ const Value t208882[] = {TX(9941)}; call(G.m_4053, undefined, t208882, uint32_t(1)); }); ({ const Value t208884[] = {TX(2548), TX(2)}; invoke(t208883, NM(1561), SITE(135742), t208884, uint32_t(2)); }); }), Value(0.3), TX(1409), Value(0.3)}; invoke(t208880, NM(198), SITE(135743), t208881, uint32_t(4)); }); });
(void)({ const Value t208885 = P15_91568; ({ const Value t208886[] = {TX(9942), Value(0.5), TX(1477), Value(0.9)}; invoke(t208885, NM(198), SITE(135744), t208886, uint32_t(4)); }); });
(void)({ const Value t208887 = P15_91568; ({ const Value t208888[] = {TX(9943), Value(0.4), TX(1477), Value(0.8)}; invoke(t208887, NM(1855), SITE(135745), t208888, uint32_t(4)); }); });
(void)({ const Value t208889 = P15_91568; ({ const Value t208890[] = {({ const Value t208891[] = {TX(9944)}; call(G.s_4052, undefined, t208891, uint32_t(1)); }), TX(1470)}; invoke(t208889, NM(121), SITE(135746), t208890, uint32_t(2)); }); });
(void)({ const Value t208892 = P15_91568; ({ const Value t208893[] = {({ const Value t208894[] = {TX(9945)}; call(G.s_4052, undefined, t208894, uint32_t(1)); })}; invoke(t208892, NM(121), SITE(135747), t208893, uint32_t(1)); }); });
Value X_91576 = ({ const Value t208895[] = {TX(9946)}; call(G.m_4053, undefined, t208895, uint32_t(1)); });
Value Y_91577 = ({ const Value t208896[] = {TX(9947)}; call(G.s_4052, undefined, t208896, uint32_t(1)); });
(void)({ const Value t208897 = P15_91568; ({ const Value t208898[] = {Y_91577, TX(1628)}; invoke(t208897, NM(121), SITE(135748), t208898, uint32_t(2)); }); });
(void)({ const Value t208899 = P15_91568; ({ const Value t208900[] = {Y_91577, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1477), Value(0.34)}), listed({Value(1.0), TX(1477), Value(0.03)})})}; invoke(t208899, NM(1856), SITE(135749), t208900, uint32_t(4)); }); });
(void)({ const Value t208901 = P15_91568; ({ const Value t208902[] = {Y_91577, Value(0.35), TX(1477), Value(0.6)}; invoke(t208901, NM(1855), SITE(135750), t208902, uint32_t(4)); }); });
(void)({ const Value t208903 = P15_91568; ({ const Value t208904[] = {({ const Value t208905[] = {TX(9948)}; call(G.s_4052, undefined, t208905, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.65)}; invoke(t208903, NM(1855), SITE(135751), t208904, uint32_t(4)); }); });
(void)({ const Value t208906 = P15_91568; ({ const Value t208907[] = {X_91576, TX(1628)}; invoke(t208906, NM(196), SITE(135752), t208907, uint32_t(2)); }); });
(void)({ const Value t208908 = P15_91568; ({ const Value t208909[] = {X_91576, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(1477), Value(0.42)}), listed({Value(1.0), TX(1477), Value(0.08)})})}; invoke(t208908, NM(251), SITE(135753), t208909, uint32_t(4)); }); });
(void)({ const Value t208910 = P15_91568; ({ const Value t208911[] = {X_91576, Value(0.35), TX(1477), Value(0.6)}; invoke(t208910, NM(198), SITE(135754), t208911, uint32_t(4)); }); });
(void)({ const Value t208912 = P15_91568; ({ const Value t208913[] = {({ const Value t208914[] = {TX(9949)}; call(G.s_4052, undefined, t208914, uint32_t(1)); }), Value(0.8), TX(1499), Value(1.0)}; invoke(t208912, NM(198), SITE(135755), t208913, uint32_t(4)); }); });
Value Z6_91578 = ({ const Value t208915[] = {TX(9950)}; call(G.s_4052, undefined, t208915, uint32_t(1)); });
(void)({ const Value t208916 = P15_91568; ({ const Value t208917[] = {Z6_91578}; invoke(t208916, NM(121), SITE(135756), t208917, uint32_t(1)); }); });
(void)({ const Value t208918 = P15_91568; ({ const Value t208919[] = {Z6_91578, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1816), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t208918, NM(1856), SITE(135757), t208919, uint32_t(4)); }); });
(void)({ const Value t208920 = P15_91568; ({ const Value t208921[] = {Z6_91578, Value(0.35), TX(2550), Value(0.7)}; invoke(t208920, NM(1855), SITE(135758), t208921, uint32_t(4)); }); });
return undefined;
}
// list2 125658
Value w15508(const Call& c) { (void)c;     Value s2_91755 = c[0]; 
return ({ const Value t210109 = ({ const Value t210107 = ({ const Value t210106 = s2_91755; invoke(t210106, NM(1086), SITE(136172), nullptr, uint32_t(0)); }); ({ const Value t210108[] = {regex(TX(1442), "")}; invoke(t210107, NM(20), SITE(136173), t210108, uint32_t(1)); }); }); ({ const Value t210110[] = {Value(function(w15509, "", 1, {}, 2))}; invoke(t210109, NM(16), SITE(136174), t210110, uint32_t(1)); }); });
}
// function 125683
Value w15517(const Call& c) { Globals& G = *now_; (void)c;     Value s2_91790 = c[0]; 
Value a2_91791 = ({ const Value t210166[] = {s2_91790}; call(G.list2_4074, undefined, t210166, uint32_t(1)); }); Value m3_91792 = ({ const Value t210167[] = {a2_91791}; call(G.flip2_4076, undefined, t210167, uint32_t(1)); });
if (equal(element(element(a2_91791, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t210168 = m3_91792; invoke(t210168, NM(217), SITE(136186), nullptr, uint32_t(0)); });
}
return ({ const Value t210169[] = {({ Arr* t210170 = array(2); spread(t210170, m3_91792); spread(t210170, a2_91791); Value{t210170}; }), Value(false)}; call(G.curve3_4075, undefined, t210169, uint32_t(2)); });
}
// bonnet 127843
Value w15611(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92276 = c[0]; 
Value g_92277 = ({ const Value t214600[] = {TX(11001)}; call(G.half2_4077, undefined, t214600, uint32_t(1)); });
(void)({ const Value t214601 = P15_92276; ({ const Value t214602[] = {g_92277}; invoke(t214601, NM(196), SITE(137656), t214602, uint32_t(1)); }); });
(void)({ const Value t214603 = P15_92276; ({ const Value t214604[] = {g_92277, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.6), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t214603, NM(251), SITE(137657), t214604, uint32_t(4)); }); });
(void)({ const Value t214605 = P15_92276; ({ const Value t214606[] = {g_92277, Value(0.45), TX(2550), Value(0.7)}; invoke(t214605, NM(198), SITE(137658), t214606, uint32_t(4)); }); });
(void)({ const Value t214607 = P15_92276; ({ const Value t214608[] = {TX(11002), Value(0.35), TX(2550), Value(0.4)}; invoke(t214607, NM(1855), SITE(137659), t214608, uint32_t(4)); }); });
return undefined;
}
// rocker 131442
Value w15776(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93196 = c[0]; Value x_93197 = c[1]; Value y_93198 = c[2]; Value t220684 = c[3]; if (t220684.undef()) t220684 = Value(2.6); Value w_93199 = t220684; Value t220685 = c[4]; if (t220685.undef()) t220685 = Value(4.2); Value h4_93200 = t220685; Value t220686 = c[5]; if (t220686.undef()) t220686 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face5_93201 = t220686; 
(void)({ const Value t220687 = P15_93196; ({ const Value t220688[] = {({ const Value t220689[] = {x_93197, y_93198, w_93199, h4_93200, Value(0.3)}; call(G.box7_4131, undefined, t220689, uint32_t(5)); }), TX(1477)}; invoke(t220687, NM(196), SITE(140039), t220688, uint32_t(2)); }); });
(void)({ const Value t220690 = P15_93196; ({ const Value t220691[] = {({ const Value t220692[] = {x_93197, y_93198, w_93199, h4_93200, Value(0.3)}; call(G.box7_4131, undefined, t220692, uint32_t(5)); }), Value(0.3), TX(2594), Value(0.85)}; invoke(t220690, NM(198), SITE(140040), t220691, uint32_t(4)); }); });
(void)({ const Value t220693 = P15_93196; ({ const Value t220694[] = {({ const Value t220695[] = {x_93197, y_93198, Value((num(w_93199) - 0.9)), Value((num(h4_93200) - 1.0)), Value(0.2)}; call(G.box7_4131, undefined, t220695, uint32_t(5)); }), Value((num(y_93198) - (num(h4_93200) / 2.0))), add(y_93198, Value((num(h4_93200) / 2.0))), listed({listed({Value(0.0), face5_93201, Value(0.5)}), listed({Value(0.5), face5_93201}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t220693, NM(251), SITE(140041), t220694, uint32_t(4)); }); });
return undefined;
}
// mesh2 131453
Value w15778(const Call& c) { (void)c;     Value P15_93207 = c[0]; Value x02_93208 = c[1]; Value x12_93209 = c[2]; Value y02_93210 = c[3]; Value y12_93211 = c[4]; Value t220696 = c[5]; if (t220696.undef()) t220696 = Value(3.0); Value n3_93212 = t220696; Value t220697 = c[6]; if (t220697.undef()) t220697 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_93213 = t220697; Value t220698 = c[7]; if (t220698.undef()) t220698 = Value(0.55); Value a2_93214 = t220698; 
{ Box* x_93215 = box(Value((num(x02_93208) - (num(y12_93211) - num(y02_93210)))));
for (bool t220699 = false;; t220699 = true) { if (t220699) { x_93215 = box(x_93215->v); (void)(x_93215->v = add(x_93215->v, n3_93212));
 } if (!less(x_93215->v, x12_93209, 0)) break;
{

(void)f15779(y02_93210, y12_93211, x02_93208, x_93215, y12_93211, y02_93210, x12_93209, P15_93207, col_93213, a2_93214);
(void)f15779(y12_93211, y02_93210, x02_93208, x_93215, y12_93211, y02_93210, x12_93209, P15_93207, col_93213, a2_93214);
}
} }
return undefined;
}
// draw 134748
Value w15896(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94044 = c[0]; 
Value c2_94045 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t226815[] = {P15_94044, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_94045}; call(G.spoke2_4089, undefined, t226815, uint32_t(5)); });
(void)({ const Value t226816[] = {P15_94044, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_94045}; call(G.spoke2_4089, undefined, t226816, uint32_t(5)); });
(void)({ const Value t226817[] = {P15_94044, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_94045}; call(G.spoke2_4089, undefined, t226817, uint32_t(5)); });
for (Walk t226818(listed({TX(13418), TX(13419), TX(13352)})); t226818.next();) { Value s2_94046 = t226818.now();
(void)({ const Value t226819 = P15_94044; ({ const Value t226820[] = {s2_94046, Value(0.5), TX(1628), Value(0.1)}; invoke(t226819, NM(198), SITE(142287), t226820, uint32_t(4)); }); });
}
(void)({ const Value t226821[] = {P15_94044, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim2_4088, undefined, t226821, uint32_t(4)); });
for (Walk t226822(listed({Value(1.0), Value((-1.0))})); t226822.next();) { Value s2_94047 = t226822.now();
{
Value q2_94048 = glue({TX(1694), Value((num(s2_94047) * 8.2)), TX(13420), Value((num(s2_94047) * 12.8)), TX(13421), Value((num(s2_94047) * 13.0)), TX(13422), Value((num(s2_94047) * 8.4)), TX(12780)});
(void)({ const Value t226823 = P15_94044; ({ const Value t226824[] = {q2_94048, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t226823, NM(196), SITE(142288), t226824, uint32_t(2)); }); });
(void)({ const Value t226825 = P15_94044; ({ const Value t226826[] = {glue({TX(1694), Value((num(s2_94047) * 9.2)), TX(13423), Value((num(s2_94047) * 12.0)), TX(11497)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t226825, NM(198), SITE(142289), t226826, uint32_t(4)); }); });
}
}
(void)({ const Value t226827 = P15_94044; ({ const Value t226828[] = {({ const Value t226829[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_4081, undefined, t226829, uint32_t(3)); }), c2_94045}; invoke(t226827, NM(196), SITE(142290), t226828, uint32_t(2)); }); });
(void)({ const Value t226830 = P15_94044; ({ const Value t226831[] = {({ const Value t226832[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_4081, undefined, t226832, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t226830, NM(198), SITE(142291), t226831, uint32_t(4)); }); });
{ double i_94049 = 0.0;
for (; (i_94049 < 6.0); (i_94049 = (i_94049 + 1.0))) {
{
double t_94050 = (((i_94049 * M_PI) / 3.0) + 0.52);
(void)({ const Value t226834 = P15_94044; ({ const Value t226835[] = {({ const Value t226836[] = {Value((std::cos(t_94050) * 4.2)), Value((std::sin(t_94050) * 4.2)), Value(0.5)}; call(G.ov2_4081, undefined, t226836, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t226834, NM(196), SITE(142292), t226835, uint32_t(2)); }); });
}
} }
(void)({ const Value t226837 = P15_94044; ({ const Value t226838[] = {({ const Value t226839[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_4081, undefined, t226839, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t226837, NM(251), SITE(142293), t226838, uint32_t(4)); }); });
(void)({ const Value t226840 = P15_94044; ({ const Value t226841[] = {({ const Value t226842[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_4081, undefined, t226842, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.8)}; invoke(t226840, NM(198), SITE(142294), t226841, uint32_t(4)); }); });
(void)({ const Value t226843 = P15_94044; ({ const Value t226844[] = {({ const Value t226845[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov2_4081, undefined, t226845, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t226843, NM(196), SITE(142295), t226844, uint32_t(2)); }); });
(void)({ const Value t226846 = P15_94044; ({ const Value t226847[] = {({ const Value t226848[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov2_4081, undefined, t226848, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t226846, NM(196), SITE(142296), t226847, uint32_t(2)); }); });
return undefined;
}
// air 135931
Value w16057(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_94823 = c[0]; 
Value w_94824 = get(self, NM(4), SITE(142859));
if (!truthy(get(q2_94823, NM(336), SITE(142860)))) {
return undefined;
}
(void)({ const Value t228583 = ({ Obj* t228582 = object(3); copyInto(t228582, get(q2_94823, NM(336), SITE(142861))); t228582->put(NM(2962), Value(false)); t228582->put(NM(1297), null); Value{t228582}; }); set(w_94824, NM(426), t228583, SITE(142862)); t228583; });
if (truthy(get(self, NM(3324), SITE(142863)))) {
(void)({ Value t228585 = get(get(self, NM(3324), SITE(142865)), NM(4), SITE(142866)); ({ const Value t228584 = get(w_94824, NM(426), SITE(142864)); set(t228585, NM(426), t228584, SITE(142867)); t228584; }); });
}
Value F6_94825 = get(q2_94823, NM(145), SITE(142868));
if (truthy(F6_94825)) {
{
Value air_94826 = Value(function(w16058, "air", 1, {F6_94825}, 2));
(void)({ const Value t228586 = air_94826; set(w_94824, NM(510), t228586, SITE(142869)); t228586; });
if (truthy(get(self, NM(3324), SITE(142870)))) {
(void)({ const Value t228587 = air_94826; set(get(get(self, NM(3324), SITE(142871)), NM(4), SITE(142872)), NM(510), t228587, SITE(142873)); t228587; });
}
}
}
return undefined;
}
// function 136807
Value w16162(const Call& c) { (void)c;     Value e_95255 = c[0]; 
return Value(equal(({ Value t229697; t229697 = ({ const Value t229699 = ({ const Value t229698 = e_95255; if (t229698.none()) goto L229696; get(t229698, NM(250), SITE(143950)); }); if (t229699.none()) goto L229696; get(t229699, NM(56), SITE(143951)); }); L229696: t229697; }), TX(8616)));
}
// row 137047
Value w16183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_95433 = c[0]; Value n3_95434 = c[1]; Value q2_95435 = c[2]; 
Value c2_95436 = ({ const Value t230087 = self; Value t230086 = get(t230087, NM(154), SITE(144209)); if (!truthy(t230086)) { t230086 = ({ const Value t230093 = ({ const Value t230088 = global(NM(50), SITE(144211)); ({ const Value t230089[] = {({ const Value t230090 = global(NM(5), SITE(144212)); ({ const Value t230091[] = {TX(18)}; invoke(t230090, NM(39), SITE(144213), t230091, uint32_t(1)); }); }), made(SHAPE(656), {Value(({ double t230092 = G.W7_4324; (t230092 * G.COLS4_4328); })), Value(G.H5_4325)})}; invoke(t230088, NM(443), SITE(144214), t230089, uint32_t(2)); }); }); ({ const Value t230094[] = {TX(19)}; invoke(t230093, NM(41), SITE(144215), t230094, uint32_t(1)); }); }); set(t230087, NM(154), t230086, SITE(144210)); } t230086; }); Value o_95437 = f49(land2_95433, n3_95434, q2_95435);
(void)({ const Value t230095 = c2_95436; ({ const Value t230096[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t230095, NM(1069), SITE(144216), t230096, uint32_t(6)); }); });
(void)({ const Value t230097 = c2_95436; ({ const Value t230098[] = {Value(0.0), Value(0.0), Value(({ double t230099 = G.W7_4324; (t230099 * G.COLS4_4328); })), Value(G.H5_4325)}; invoke(t230097, NM(1822), SITE(144217), t230098, uint32_t(4)); }); });
{ double i_95438 = 0.0;
for (; ({ double t230101 = i_95438; (t230101 < G.COLS4_4328); }); (i_95438 = (i_95438 + 1.0))) {
{
(void)({ const Value t230102 = c2_95436; invoke(t230102, NM(31), SITE(144218), nullptr, uint32_t(0)); });
(void)({ const Value t230103 = c2_95436; invoke(t230103, NM(174), SITE(144219), nullptr, uint32_t(0)); });
(void)({ const Value t230104 = c2_95436; ({ const Value t230105[] = {Value((({ double t230106 = i_95438; (t230106 * G.W7_4324); }) + 1.0)), Value(1.0), Value((G.W7_4324 - 2.0)), Value((G.H5_4325 - 2.0))}; invoke(t230104, NM(229), SITE(144220), t230105, uint32_t(4)); }); });
(void)({ const Value t230107 = c2_95436; invoke(t230107, NM(305), SITE(144221), nullptr, uint32_t(0)); });
(void)({ const Value t230108 = c2_95436; ({ const Value t230109[] = {Value(({ double t230110 = (i_95438 + 0.5); (t230110 * G.W7_4324); })), Value((G.H5_4325 - 5.0))}; invoke(t230108, NM(195), SITE(144222), t230109, uint32_t(2)); }); });
(void)({ const Value t230111 = TX(13518); set(c2_95436, NM(25), t230111, SITE(144223)); t230111; });
(void)({ const Value t230112 = c2_95436; invoke(t230112, NM(174), SITE(144224), nullptr, uint32_t(0)); });
(void)({ const Value t230113 = c2_95436; ({ const Value t230114[] = {Value(0.0), Value(0.0), Value(({ double t230115 = (0.3 * G.H5_4325); (t230115 / G.HIGH2_4326); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU60_4331)}; invoke(t230113, NM(175), SITE(144225), t230114, uint32_t(7)); }); });
(void)({ const Value t230116 = c2_95436; invoke(t230116, NM(176), SITE(144226), nullptr, uint32_t(0)); });
double m3_95439 = ({ double t230117 = G.H5_4325; (t230117 / G.HIGH2_4326); });
if (((i_95438 < 12.0) || (i_95438 == 21.0))) {
{
(void)({ const Value t230118 = c2_95436; ({ const Value t230119[] = {Value(m3_95439), Value((-m3_95439))}; invoke(t230118, NM(170), SITE(144227), t230119, uint32_t(2)); }); });
(void)({ double t230121 = ({ double t230120 = (Jmod(i_95438, 6.0) / 6.0); (t230120 * G.TAU60_4331); }); bool t230122 = ((i_95438 > 5.0) && (i_95438 < 12.0)); f52(c2_95436, o_95437, t230121, t230122, (i_95438 == 21.0)); });
}
} else {
(void)f764(c2_95436, Value(0.0), Value(0.0), Value(m3_95439), ({ Obj* t230123 = object(6); copyInto(t230123, o_95437); t230123->put(NM(136), ((i_95438 < 20.0) ? Value(({ double t230124 = ((i_95438 - 12.0) / 8.0); (t230124 * G.TAU60_4331); })) : ({ 0.0; undefined; }))); t230123->put(NM(138), ((i_95438 < 20.0) ? TX(66) : TX(64))); t230123->put(NM(872), n3_95434); t230123->put(NM(148), n3_95434); t230123->put(NM(48), TX(79)); Value{t230123}; }));
}
(void)({ const Value t230125 = c2_95436; invoke(t230125, NM(38), SITE(144228), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t230126 = get(self, NM(327), SITE(144229)); ({ const Value t230127[] = {get(self, NM(147), SITE(144230)), get(c2_95436, NM(1523), SITE(144231)), Value(0.0), Value((num(n3_95434) * G.H5_4325)), Value(equal(n3_95434, Value((G.KINDS_342 - 1.0))))}; invoke(t230126, NM(176), SITE(144232), t230127, uint32_t(5)); }); });
return undefined;
}
// at15 137646
Value f16209(Value q2_95690, Value e_95684) { 
return listed({Value(({ Value t230870 = get(q2_95690, NM(7), SITE(144923)); (num(t230870) - num(element(e_95684, 0.0))); })), Value(({ Value t230871 = get(q2_95690, NM(8), SITE(144924)); (num(t230871) - num(element(e_95684, 1.0))); })), Value(({ Value t230872 = get(q2_95690, NM(133), SITE(144925)); (num(t230872) - num(element(e_95684, 2.0))); }))});
}
// function 139373
Value w16357(const Call& c) { (void)c;     Value q2_96460 = c[0]; 
return Value((num(q2_96460) * 0.09));
}
// door 140713
Value w16486(const Call& c) { (void)c;     Value D10_97183 = c[0]; 
(void)({ const Value t235200 = D10_97183; ({ const Value t235201[] = {TX(13684), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t235200, NM(196), SITE(148256), t235201, uint32_t(2)); }); });
(void)({ const Value t235202 = D10_97183; ({ const Value t235203[] = {TX(13684), Value(0.4), TX(1477), Value(0.7)}; invoke(t235202, NM(47), SITE(148257), t235203, uint32_t(4)); }); });
(void)({ const Value t235204 = D10_97183; ({ const Value t235205[] = {TX(13685), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t235204, NM(198), SITE(148258), t235205, uint32_t(4)); }); });
(void)({ const Value t235206 = D10_97183; ({ const Value t235207[] = {TX(13686), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t235206, NM(196), SITE(148259), t235207, uint32_t(4)); }); });
(void)({ const Value t235208 = D10_97183; ({ const Value t235209[] = {TX(13687), TX(1477), Value(0.85), Value(1.5)}; invoke(t235208, NM(196), SITE(148260), t235209, uint32_t(4)); }); });
(void)({ const Value t235210 = D10_97183; ({ const Value t235211[] = {TX(13688), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t235210, NM(196), SITE(148261), t235211, uint32_t(4)); }); });
(void)({ const Value t235212 = D10_97183; ({ const Value t235213[] = {TX(13688), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.1)})}), Value(3.0)}; invoke(t235212, NM(251), SITE(148262), t235213, uint32_t(3)); }); });
(void)({ const Value t235214 = D10_97183; ({ const Value t235215[] = {TX(13689), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t235214, NM(196), SITE(148263), t235215, uint32_t(2)); }); });
(void)({ const Value t235216 = D10_97183; ({ const Value t235217[] = {TX(13689), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t235216, NM(47), SITE(148264), t235217, uint32_t(4)); }); });
return undefined;
}
// door 141416
Value w16529(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97323 = c[0]; 
Value I2_97324 = TX(13808);
(void)({ const Value t236080 = D10_97323; ({ const Value t236081[] = {I2_97324, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t236080, NM(196), SITE(148674), t236081, uint32_t(2)); }); });
(void)({ const Value t236082 = D10_97323; ({ const Value t236083[] = {I2_97324, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t236082, NM(47), SITE(148675), t236083, uint32_t(4)); }); });
for (Walk t236084(listed({Value(20.0), Value(36.0), Value(52.0)})); t236084.next();) { Value b_97325 = t236084.now();
(void)({ const Value t236085 = D10_97323; ({ const Value t236086[] = {listed({listed({b_97325, Value(8.6)}), listed({Value((num(b_97325) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t236085, NM(198), SITE(148676), t236086, uint32_t(4)); }); });
}
(void)({ const Value t236087 = D10_97323; ({ const Value t236088[] = {TX(13809), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t236087, NM(196), SITE(148677), t236088, uint32_t(4)); }); });
(void)({ const Value t236089 = D10_97323; ({ const Value t236090[] = {TX(13810), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t236089, NM(198), SITE(148678), t236090, uint32_t(5)); }); });
(void)({ const Value t236091 = D10_97323; ({ const Value t236092[] = {({ const Value t236093 = D10_97323; ({ const Value t236094[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t236093, NM(107), SITE(148679), t236094, uint32_t(5)); }); }), TX(1477)}; invoke(t236091, NM(196), SITE(148680), t236092, uint32_t(2)); }); });
(void)({ const Value t236095 = D10_97323; ({ const Value t236096[] = {({ const Value t236097 = D10_97323; ({ const Value t236098[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t236097, NM(107), SITE(148681), t236098, uint32_t(5)); }); }), TX(2594), Value(0.85), Value(1.0)}; invoke(t236095, NM(196), SITE(148682), t236096, uint32_t(4)); }); });
(void)({ const Value t236099 = D10_97323; ({ const Value t236100[] = {TX(13811), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t236099, NM(198), SITE(148683), t236100, uint32_t(4)); }); });
(void)({ const Value t236101 = D10_97323; ({ const Value t236102[] = {TX(13812), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t236101, NM(196), SITE(148684), t236102, uint32_t(2)); }); });
(void)({ const Value t236103[] = {D10_97323, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_4469, undefined, t236103, uint32_t(4)); });
return undefined;
}
// walk3 143345
Value w16687(const Call& c) { (void)c;     Value x_97991 = c[0]; Value o_97992 = c[1]; 
return ({ Obj* t237826 = object(3); t237826->put(NM(945), TX(66)); t237826->put(NM(7), x_97991); copyInto(t237826, o_97992); Value{t237826}; });
}
// function 143790
Value w16733(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_98217 = c[0]; 
return ({ const Value t238681 = self; ({ const Value t238682[] = {s2_98217}; invoke(t238681, NM(3537), SITE(150609), t238682, uint32_t(1)); }); });
}
// kicked 143821
Value w16738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98230 = c[0]; 
Value g_98231 = get(self, NM(3220), SITE(150623)); Value x_98232 = get(self, NM(237), SITE(150624));
if (((!equal(get(self, NM(56), SITE(150625)), TX(2570)) && !equal(get(self, NM(56), SITE(150626)), TX(3022))) || less(get(self, NM(438), SITE(150627)), Value(2.0), 0))) {
return undefined;
}
bool old3_98233 = less(get(self, NM(411), SITE(150628)), Value(1994.0), 0); Value w_98234 = (({ double t238699 = std::fabs(({ Value t238697 = get(a2_98230, NM(7), SITE(150631)); (num(t238697) - num(add(x_98232, get(g_98231, NM(582), SITE(150632))))); })); (t238699 < std::fabs(({ Value t238698 = get(a2_98230, NM(7), SITE(150633)); (num(t238698) - num(add(x_98232, get(g_98231, NM(376), SITE(150634))))); }))); }) ? get(g_98231, NM(582), SITE(150629)) : get(g_98231, NM(376), SITE(150630)));
if ((old3_98233 && less(call(G.rnd2_3754, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t238700 = self; ({ const Value t238701[] = {get(G.BIT_3762, NM(3539), SITE(150635)), add(add(x_98232, get(g_98231, NM(563), SITE(150636))), Value(0.55)), Value(0.22), Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t238700, NM(3221), SITE(150637), t238701, uint32_t(8)); }); });
{ double n3_98235 = 0.0;
for (; (n3_98235 < 5.0); (n3_98235 = (n3_98235 + 1.0))) {
(void)({ const Value t238703 = self; ({ const Value t238704[] = {Value(5.0), ({ Value t238705 = add(add(x_98232, get(g_98231, NM(563), SITE(150638))), Value(0.5)); add(t238705, Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_3755, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t238703, NM(822), SITE(150639), t238704, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_3754, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_98233)) {
(void)({ const Value t238706 = self; ({ const Value t238707[] = {get(G.BIT_3762, NM(103), SITE(150640)), add(x_98232, w_98234), get(g_98231, NM(152), SITE(150641)), Value((-num(({ const Value t238708[] = {Value(1.2), Value(2.0)}; call(G.between3_3756, undefined, t238708, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t238706, NM(3221), SITE(150642), t238707, uint32_t(8)); }); });
}
}
return undefined;
}
// one 144937
Value w16803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98812 = c[0]; Value v_98813 = c[1]; Value a2_98814 = c[2]; 
Value T5_98815 = get(self, NM(299), SITE(152237)); Value B13_98816 = get(a2_98814, NM(113), SITE(152238));
(void)({ const Value t240440 = (truthy(({ const Value t240439 = T5_98815; truthy(t240439) ? t240439 : get(self, NM(2604), SITE(152244)); })) ? ({ Obj* t240433 = object(3); copyInto(t240433, B13_98816); t240433->put(NM(48), ({ const Value t240434 = get(self, NM(2604), SITE(152239)); truthy(t240434) ? t240434 : get(B13_98816, NM(48), SITE(152240)); })); copyInto(t240433, (truthy(T5_98815) ? ({ const Value t240435 = global(NM(50), SITE(152241)); ({ const Value t240436[] = {({ const Value t240437 = listed({TX(696), TX(2537), TX(793), TX(13875), TX(13876), TX(4799)}); ({ const Value t240438[] = {Value(function(w16804, "", 1, {T5_98815, B13_98816}, 2))}; invoke(t240437, NM(16), SITE(152242), t240438, uint32_t(1)); }); })}; invoke(t240435, NM(1111), SITE(152243), t240436, uint32_t(1)); }); }) : Value(0.0))); Value{t240433}; }) : B13_98816); set(a2_98814, NM(116), t240440, SITE(152245)); t240440; });
Value X_98817 = ({ const Value t240441 = v_98813; ({ const Value t240442[] = {get(a2_98814, NM(7), SITE(152246))}; invoke(t240441, NM(108), SITE(152247), t240442, uint32_t(1)); }); }); Value k_98818 = get(v_98813, NM(158), SITE(152248)); double late3_98819 = ({ Value t240444 = get(a2_98814, NM(1164), SITE(152249)); (num(t240444) - num(({ const Value t240443 = get(a2_98814, NM(881), SITE(152250)); truthy(t240443) ? t240443 : Value(0.0); }))); });
if (((less(X_98817, Value((-40.0)), 0) || less(X_98817, add(get(v_98813, NM(4), SITE(152251)), Value(40.0)), 1)) || (late3_98819 < 0.0))) {
return undefined;
}
if (truthy(get(a2_98814, NM(3485), SITE(152252)))) {
(void)({ const Value t240446 = ({ const Value t240445[] = {Value((late3_98819 / num(get(a2_98814, NM(3485), SITE(152253)))))}; call(G.clamp19_4529, undefined, t240445, uint32_t(1)); }); set(a2_98814, NM(639), t240446, SITE(152254)); t240446; });
}
if (truthy(({ const Value t240449 = ({ const Value t240448 = get(a2_98814, NM(1009), SITE(152255)); !truthy(t240448) ? t240448 : Value(({ Value t240447 = get(a2_98814, NM(1164), SITE(152256)); less(t240447, get(a2_98814, NM(1009), SITE(152257)), 0); })); }); !truthy(t240449) ? t240449 : Value(!truthy(get(a2_98814, NM(2526), SITE(152258)))); }))) {
return undefined;
}
(void)({ const Value t240450 = x_98812; invoke(t240450, NM(31), SITE(152259), nullptr, uint32_t(0)); });
if (truthy(({ const Value t240452 = get(a2_98814, NM(1009), SITE(152260)); !truthy(t240452) ? t240452 : Value(({ Value t240451 = get(a2_98814, NM(1164), SITE(152261)); less(t240451, get(a2_98814, NM(1009), SITE(152262)), 0); })); }))) {
{
Value d_98821 = get(self, NM(886), SITE(152263)); Value ox_98822 = ({ const Value t240453 = v_98813; ({ const Value t240454[] = {get(self, NM(237), SITE(152264))}; invoke(t240453, NM(108), SITE(152265), t240454, uint32_t(1)); }); });
(void)({ const Value t240455 = x_98812; invoke(t240455, NM(174), SITE(152266), nullptr, uint32_t(0)); });
if (truthy(({ const Value t240456 = get(self, NM(877), SITE(152267)); !truthy(t240456) ? t240456 : get(a2_98814, NM(2526), SITE(152268)); }))) {
{
(void)({ const Value t240457 = self; ({ const Value t240458[] = {x_98812, ox_98822, get(v_98813, NM(8), SITE(152269)), k_98818}; invoke(t240457, NM(1110), SITE(152270), t240458, uint32_t(4)); }); });
if (({ Value t240459 = get(a2_98814, NM(1164), SITE(152271)); less(t240459, Value((num(get(a2_98814, NM(1009), SITE(152272))) * 0.7)), 1); })) {
(void)({ const Value t240460 = x_98812; ({ const Value t240461[] = {add(ox_98822, Value((num(element(d_98821, 0.0)) * num(k_98818)))), Value(({ Value t240462 = get(v_98813, NM(8), SITE(152273)); (num(t240462) - (num(add(element(d_98821, 2.0), Value(0.02))) * num(k_98818))); })), Value((({ Value t240463 = element(d_98821, 1.0); (num(t240463) - num(element(d_98821, 0.0))); }) * num(k_98818))), Value((num(element(d_98821, 2.0)) * num(k_98818)))}; invoke(t240460, NM(229), SITE(152274), t240461, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t240464 = x_98812; ({ const Value t240465[] = {add(ox_98822, Value((num(element(d_98821, 0.0)) * num(k_98818)))), Value(({ Value t240466 = get(v_98813, NM(8), SITE(152275)); (num(t240466) - (num(element(d_98821, 3.0)) * num(k_98818))); })), Value((({ Value t240467 = element(d_98821, 1.0); (num(t240467) - num(element(d_98821, 0.0))); }) * num(k_98818))), Value((({ Value t240469 = element(d_98821, 3.0); (num(t240469) - num((({ Value t240468 = get(a2_98814, NM(1164), SITE(152276)); less(t240468, Value((num(get(a2_98814, NM(1009), SITE(152277))) * 0.75)), 1); }) ? Value(0.0) : element(d_98821, 2.0)))); }) * num(k_98818)))}; invoke(t240464, NM(229), SITE(152278), t240465, uint32_t(4)); }); });
}
(void)({ const Value t240470 = x_98812; invoke(t240470, NM(305), SITE(152279), nullptr, uint32_t(0)); });
}
}
(void)f5010(x_98812, X_98817, get(v_98813, NM(8), SITE(152280)), k_98818, a2_98814);
(void)({ const Value t240471 = x_98812; invoke(t240471, NM(38), SITE(152281), nullptr, uint32_t(0)); });
return undefined;
}
// has6 146929
Value w16949(const Call& c) { Globals& G = *now_; (void)c;     Value i_99813 = c[0]; 
return Value(!!truthy(element(G.BOOK_4635, i_99813)));
}
// function 147149
Value w16999(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_99876 = c.fn->held_()[0];  Value e_99877 = c[0]; 
Value b_99878 = ({ const Value t243559 = get(e_99877, NM(3624), SITE(155191)); ({ const Value t243560[] = {TX(13958)}; invoke(t243559, NM(3625), SITE(155192), t243560, uint32_t(1)); }); });
if (truthy(({ Value t243562; t243562 = get(({ const Value t243563 = b_99878; if (t243563.none()) goto L243561; get(t243563, NM(2418), SITE(155193)); }), NM(67), SITE(155194)); L243561: t243562; }))) {
{
(void)({ const Value t243564 = get(app_99876, NM(1543), SITE(155195)); ({ const Value t243565[] = {TX(13959), get(get(b_99878, NM(2418), SITE(155196)), NM(67), SITE(155197))}; invoke(t243564, NM(194), SITE(155198), t243565, uint32_t(2)); }); });
(void)({ const Value t243566 = self; ({ const Value t243567[] = {get(self, NM(135), SITE(155199))}; invoke(t243566, NM(388), SITE(155200), t243567, uint32_t(1)); }); });
}
} else {
if (truthy(b_99878)) {
{
(void)({ const Value t243568 = app_99876; ({ const Value t243569[] = {Value(num(get(get(b_99878, NM(2418), SITE(155201)), NM(135), SITE(155202))))}; invoke(t243568, NM(946), SITE(155203), t243569, uint32_t(1)); }); });
(void)({ const Value t243570 = self; ({ const Value t243571[] = {Value(num(get(get(b_99878, NM(2418), SITE(155204)), NM(135), SITE(155205))))}; invoke(t243570, NM(388), SITE(155206), t243571, uint32_t(1)); }); });
}
}
}
return undefined;
}
// again 147966
Value w17078(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t244369 = self; invoke(t244369, NM(1299), SITE(156017), nullptr, uint32_t(0)); });
(void)({ const double t244370 = 0.0; set(self, NM(2201), Value(t244370), SITE(156018)); t244370; });
(void)({ const double t244371 = 0.0; set(self, NM(3659), Value(t244371), SITE(156019)); t244371; });
(void)({ const Value t244374 = ({ const Value t244372 = get(self, NM(463), SITE(156020)); ({ const Value t244373[] = {Value(function(w17079, "", 1, {}, 2))}; invoke(t244372, NM(52), SITE(156021), t244373, uint32_t(1)); }); }); set(self, NM(463), t244374, SITE(156022)); t244374; });
double one9_100094 = 0.0;
for (Walk t244375(({ Arr* t244376 = array(1); spread(t244376, get(self, NM(1382), SITE(156023))); Value{t244376}; })); t244375.next();) { Value v_100096 = t244375.now();
if ((({ Value t244377 = get(v_100096, NM(522), SITE(156024)); (num(t244377) - num(get(self, NM(147), SITE(156025)))); }) > 2.5)) {
(void)({ const Value t244378 = self; ({ const Value t244379[] = {v_100096, Value((truthy(({ const double t244380 = one9_100094; one9_100094 = (t244380 + 1.0); t244380; })) ? 0.9 : 2.5))}; invoke(t244378, NM(940), SITE(156026), t244379, uint32_t(2)); }); });
}
}
return undefined;
}
// function 148795
Value w17212(const Call& c) { Globals& G = *now_; (void)c;     Value e_100442 = c[0]; 
return Value((({ double t245976 = ({ Value t245973 = ({ const Value t245970[] = {e_100442, TX(1955), TX(6785)}; call(G.at13_4714, undefined, t245970, uint32_t(3)); }); (num(t245973) * num(({ Value t245972 = ({ Value t245971 = get(e_100442, NM(3740), SITE(157418)); add(t245971, get(e_100442, NM(3739), SITE(157419))); }); add(t245972, Value((0.8 * num(get(e_100442, NM(341), SITE(157420)))))); }))); }); (t245976 * num(({ const Value t245974 = e_100442; ({ const Value t245975[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t245974, NM(411), SITE(157421), t245975, uint32_t(3)); }); }))); }) * 1.5));
}
// function 148840
Value w17254(const Call& c) { Globals& G = *now_; (void)c;     Value e_100484 = c[0]; 
return Value((({ Value t246266 = ({ Value t246263 = ({ const Value t246261[] = {e_100484, TX(1950)}; call(G.at13_4714, undefined, t246261, uint32_t(2)); }); add(t246263, Value((0.6 * num(({ const Value t246262[] = {e_100484, TX(8070), TX(14140), TX(14138), TX(8066)}; call(G.at13_4714, undefined, t246262, uint32_t(5)); }))))); }); (num(t246266) * num(({ Value t246265 = ({ Value t246264 = get(e_100484, NM(278), SITE(157555)); add(t246264, get(e_100484, NM(3740), SITE(157556))); }); add(t246265, Value((0.35 * num(get(e_100484, NM(341), SITE(157557)))))); }))); }) * 0.7));
}
// function 148859
Value w17271(const Call& c) { (void)c;     Value e_100501 = c[0]; 
return Value((({ Value t246365 = ({ const Value t246362 = e_100501; ({ const Value t246363[] = {TX(8310), TX(204), TX(3378), TX(1902)}; invoke(t246362, NM(53), SITE(157610), t246363, uint32_t(4)); }); }); (num(t246365) * num(({ Value t246364 = get(e_100501, NM(341), SITE(157611)); add(t246364, Value((0.3 * num(get(e_100501, NM(3740), SITE(157612)))))); }))); }) * 0.8));
}
// function 148879
Value w17289(const Call& c) { (void)c;     Value e_100519 = c[0]; 
return Value((({ double t246487 = ({ double t246484 = ({ Value t246481 = ({ const Value t246479 = e_100519; ({ const Value t246480[] = {TX(1902), TX(204), TX(56)}; invoke(t246479, NM(53), SITE(157670), t246480, uint32_t(3)); }); }); (num(t246481) * (equal(get(e_100519, NM(393), SITE(157671)), TX(14152)) ? 0.2 : 1.0)); }); (t246484 * num(({ const Value t246482 = e_100519; ({ const Value t246483[] = {Value((-2.0)), Value(3.0)}; invoke(t246482, NM(394), SITE(157672), t246483, uint32_t(2)); }); }))); }); (t246487 * (0.5 + (0.5 * num(({ const Value t246485 = e_100519; ({ const Value t246486[] = {Value(60.0), Value(290.0)}; invoke(t246485, NM(411), SITE(157673), t246486, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 148902
Value w17310(const Call& c) { Globals& G = *now_; (void)c;     Value e_100540 = c[0]; 
return Value((({ Value t246674 = ({ double t246668 = (0.6 * num(({ const Value t246652 = e_100540; ({ const Value t246653[] = {TX(56)}; invoke(t246652, NM(53), SITE(157737), t246653, uint32_t(1)); }); }))); add(Value(t246668), ({ const Value t246667 = ({ const Value t246664 = ({ const Value t246661 = ({ const Value t246658 = ({ const Value t246654 = e_100540; ({ const Value t246655[] = {TX(14161), Value(1400.0)}; invoke(t246654, NM(2254), SITE(157738), t246655, uint32_t(2)); }); }); truthy(t246658) ? t246658 : ({ const Value t246656 = e_100540; ({ const Value t246657[] = {TX(14162), Value(1400.0)}; invoke(t246656, NM(2254), SITE(157739), t246657, uint32_t(2)); }); }); }); truthy(t246661) ? t246661 : ({ const Value t246659 = e_100540; ({ const Value t246660[] = {TX(14163), Value(900.0)}; invoke(t246659, NM(2254), SITE(157740), t246660, uint32_t(2)); }); }); }); truthy(t246664) ? t246664 : ({ const Value t246662 = e_100540; ({ const Value t246663[] = {TX(14160), Value(1500.0)}; invoke(t246662, NM(2254), SITE(157741), t246663, uint32_t(2)); }); }); }); truthy(t246667) ? t246667 : ({ const Value t246665 = e_100540; ({ const Value t246666[] = {TX(7807), Value(900.0)}; invoke(t246665, NM(2254), SITE(157742), t246666, uint32_t(2)); }); }); })); }); (num(t246674) * ({ Value t246673 = ({ const Value t246669[] = {e_100540}; call(G.work_4717, undefined, t246669, uint32_t(1)); }); Jmax(num(t246673), ({ double t246672 = (0.5 * num(({ const Value t246670[] = {e_100540}; call(G.week_4716, undefined, t246670, uint32_t(1)); }))); (t246672 * num(({ const Value t246671[] = {e_100540, Value(5.5), Value(7.2)}; call(G.hours_4715, undefined, t246671, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 148920
Value w17328(const Call& c) { Globals& G = *now_; (void)c;     Value e_100558 = c[0]; 
return Value((({ double t246838 = ({ Value t246835 = (equal(get(e_100558, NM(78), SITE(157809)), TX(57)) ? ({ const Value t246831[] = {e_100558, TX(2080), TX(8066), TX(14139), TX(14168), TX(8097), TX(14169)}; call(G.at13_4714, undefined, t246831, uint32_t(7)); }) : Value((0.5 * num(({ const Value t246832[] = {e_100558, TX(14144), TX(14146), TX(1950)}; call(G.at13_4714, undefined, t246832, uint32_t(4)); }))))); (num(t246835) * num(add(({ const Value t246833 = e_100558; ({ const Value t246834[] = {Value(1300.0)}; invoke(t246833, NM(212), SITE(157810), t246834, uint32_t(1)); }); }), Value(0.3)))); }); (t246838 * num(({ Value t246837 = ({ Value t246836 = get(e_100558, NM(3739), SITE(157811)); add(t246836, get(e_100558, NM(3740), SITE(157812))); }); add(t246837, Value((0.3 * num(get(e_100558, NM(278), SITE(157813)))))); }))); }) * 0.7));
}
// function 148940
Value w17346(const Call& c) { (void)c;     Value e_100576 = c[0]; 
return Value(((equal(get(e_100576, NM(435), SITE(157874)), TX(178)) || equal(get(e_100576, NM(435), SITE(157875)), TX(1464))) ? 0.35 : 0.0));
}
// function 149050
Value w17398(const Call& c) { (void)c;     Value e_100636 = c[0]; 
return Value(({ double t247128 = ({ double t247127 = ({ Value t247124 = ({ const Value t247120 = e_100636; ({ const Value t247121[] = {TX(1902), TX(1849), TX(14125)}; invoke(t247120, NM(53), SITE(157953), t247121, uint32_t(3)); }); }); (num(t247124) * num(({ const Value t247122 = e_100636; ({ const Value t247123[] = {Value((-6.0)), Value(0.0)}; invoke(t247122, NM(394), SITE(157954), t247123, uint32_t(2)); }); }))); }); (t247127 * num(({ const Value t247125 = e_100636; ({ const Value t247126[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t247125, NM(411), SITE(157955), t247126, uint32_t(3)); }); }))); }); (t247128 * (truthy(get(e_100636, NM(3156), SITE(157956))) ? 0.5 : 1.2)); }));
}
// function 149108
Value w17453(const Call& c) { (void)c;     Value e_100691 = c[0]; 
return Value(({ Value t247545 = ({ const Value t247541 = e_100691; ({ const Value t247542[] = {TX(92), TX(1950), TX(8066), TX(1902), TX(1849)}; invoke(t247541, NM(53), SITE(158173), t247542, uint32_t(5)); }); }); (num(t247545) * ({ double t247544 = ({ double t247543 = (num(get(e_100691, NM(3739), SITE(158174))) * 1.6); (t247543 + (num(get(e_100691, NM(3740), SITE(158175))) * 1.3)); }); (t247544 + (0.2 * num(get(e_100691, NM(278), SITE(158176))))); })); }));
}
// function 149129
Value w17473(const Call& c) { (void)c;     Value e_100711 = c[0]; 
return Value(({ double t247660 = ({ Value t247659 = ({ const Value t247655 = e_100711; ({ const Value t247656[] = {TX(8310), TX(204), TX(56), TX(3378), TX(61)}; invoke(t247655, NM(53), SITE(158242), t247656, uint32_t(5)); }); }); (num(t247659) * num(({ const Value t247657 = e_100711; ({ const Value t247658[] = {Value((-3.0)), Value(1.0)}; invoke(t247657, NM(394), SITE(158243), t247658, uint32_t(2)); }); }))); }); (t247660 * (truthy(get(e_100711, NM(3156), SITE(158244))) ? 0.5 : 1.4)); }));
}
// trains 149776
Value w17616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_101076 = c[0]; 
Value time_101077 = get(o_101076, NM(148), SITE(159550));
if ((looseEqual(time_101077, null) || !truthy(get(self, NM(473), SITE(159551))))) {
return undefined;
}
Value e_101078 = get(self, NM(231), SITE(159552)); Value now4_101079 = construct(global(NM(472), SITE(159553)), nullptr, uint32_t(0));
for (Walk t249256(get(self, NM(473), SITE(159554))); t249256.next();) { Value i_101080 = t249256.now();
{
if (truthy(({ const bool t249258 = equal(get(i_101080, NM(110), SITE(159555)), TX(14205)); !t249258 ? Value(t249258) : get(({ const Value t249257[] = {i_101080, time_101077}; call(G.gateAt_366, undefined, t249257, uint32_t(2)); }), NM(126), SITE(159556)); }))) {
{
Value id2_101093 = add(TX(1832), Value(double(i32(num(get(i_101080, NM(77), SITE(159557)))) | i32(0.0))));
(void)({ const Value t249261 = ({ const Value t249259 = now4_101079; ({ const Value t249260[] = {add(id2_101093, TX(14107))}; invoke(t249259, NM(247), SITE(159558), t249260, uint32_t(1)); }); }); ({ const Value t249262[] = {id2_101093}; invoke(t249261, NM(247), SITE(159559), t249262, uint32_t(1)); }); });
(void)({ const Value t249265 = ({ const Value t249263[] = {({ const Value t249264 = get(self, NM(3743), SITE(159560)); invoke(t249264, NM(458), SITE(159561), nullptr, uint32_t(0)); })}; construct(global(NM(472), SITE(159562)), t249263, uint32_t(1)); }); set(self, NM(1154), t249265, SITE(159563)); t249265; });
(void)({ const Value t249266 = self; ({ const Value t249267[] = {add(id2_101093, TX(14107)), TX(14206), get(i_101080, NM(77), SITE(159564)), Value((num(get(i_101080, NM(133), SITE(159565))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(240), {Value(3.0)})}; invoke(t249266, NM(3775), SITE(159566), t249267, uint32_t(7)); }); });
(void)({ const Value t249268 = self; ({ const Value t249269[] = {id2_101093, TX(14207), get(i_101080, NM(77), SITE(159567)), add(get(i_101080, NM(133), SITE(159568)), Value(7.0)), Value(100.0), ({ const Value t249270[] = {get(({ const Value t249271[] = {i_101080, time_101077}; call(G.gateAt_366, undefined, t249271, uint32_t(2)); }), NM(147), SITE(159569)), Value(13.0), Value(18.0)}; call(G.up4_4734, undefined, t249270, uint32_t(3)); }), made(SHAPE(2366), {Value(3.0), Value(70.0)})}; invoke(t249268, NM(3775), SITE(159570), t249269, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t249272 = listed({TX(1832), TX(7602), TX(7380), TX(8831), TX(8830), TX(2246)}); ({ const Value t249273[] = {get(i_101080, NM(110), SITE(159571))}; invoke(t249272, NM(292), SITE(159572), t249273, uint32_t(1)); }); }))) {
continue;
}
Value T5_101081 = f65(i_101080, time_101077);
if (!truthy(T5_101081)) {
continue;
}
Value way3_101082 = get(T5_101081, NM(139), SITE(159573)); double tail3_101083 = ({ Value t249274 = get(T5_101081, NM(7), SITE(159574)); (num(t249274) - (num(way3_101082) * num(get(T5_101081, NM(58), SITE(159575))))); }); double a2_101084 = Jmin(num(get(T5_101081, NM(7), SITE(159576))), tail3_101083); double b_101085 = Jmax(num(get(T5_101081, NM(7), SITE(159577))), tail3_101083); Value near13_101086 = ({ const Value t249275[] = {get(self, NM(1806), SITE(159578)), Value(a2_101084), Value(b_101085)}; call(G.lim4_4733, undefined, t249275, uint32_t(3)); }); double out10_101087 = (1.0 - num(({ const Value t249276[] = {Value(std::fabs((num(near13_101086) - num(get(i_101080, NM(77), SITE(159579)))))), Value(((num(get(T5_101081, NM(183), SITE(159580))) / 2.0) - 460.0)), Value(((num(get(T5_101081, NM(183), SITE(159581))) / 2.0) - 60.0))}; call(G.up4_4734, undefined, t249276, uint32_t(3)); })));
if ((out10_101087 <= 0.0)) {
continue;
}
Value id_101088 = ({ Value t249277 = get(i_101080, NM(110), SITE(159582)); add(t249277, Value(double(i32(num(get(i_101080, NM(77), SITE(159583)))) | i32(0.0)))); }); Value L3_101089 = ({ Value t249278 = made(SHAPE(2367), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t249278, get(i_101080, NM(110), SITE(159584))); });
(void)({ const Value t249279 = now4_101079; ({ const Value t249280[] = {id_101088}; invoke(t249279, NM(247), SITE(159585), t249280, uint32_t(1)); }); });
(void)({ const Value t249283 = ({ const Value t249281[] = {({ const Value t249282 = get(self, NM(3743), SITE(159586)); invoke(t249282, NM(458), SITE(159587), nullptr, uint32_t(0)); })}; construct(global(NM(472), SITE(159588)), t249281, uint32_t(1)); }); set(self, NM(1154), t249283, SITE(159589)); t249283; });
(void)({ const Value t249284 = self; ({ const Value t249285[] = {id_101088, ((equal(get(i_101080, NM(110), SITE(159590)), TX(7602)) || equal(get(i_101080, NM(110), SITE(159591)), TX(8831))) ? TX(7602) : TX(14207)), near13_101086, get(i_101080, NM(133), SITE(159592)), L3_101089, Value(out10_101087), made(SHAPE(2368), {(equal(near13_101086, get(T5_101081, NM(7), SITE(159594))) ? get(T5_101081, NM(182), SITE(159593)) : Value(0.0)), Value(Jmin(num(get(T5_101081, NM(58), SITE(159595))), 300.0)), Value(3.0)})}; invoke(t249284, NM(3775), SITE(159596), t249285, uint32_t(7)); }); });
if (equal(get(i_101080, NM(110), SITE(159597)), TX(7602))) {
(void)({ const Value t249286 = self; ({ const Value t249287[] = {add(id_101088, TX(14208)), TX(14208), Value(({ Value t249288 = get(T5_101081, NM(7), SITE(159598)); (num(t249288) - (num(way3_101082) * 25.0)); })), get(i_101080, NM(133), SITE(159599)), Value(107.0), Value(out10_101087), made(SHAPE(2368), {get(T5_101081, NM(182), SITE(159600)), Value(60.0), Value(4.0)})}; invoke(t249286, NM(3775), SITE(159601), t249287, uint32_t(7)); }); });
(void)({ const Value t249289 = now4_101079; ({ const Value t249290[] = {add(id_101088, TX(14208))}; invoke(t249289, NM(247), SITE(159602), t249290, uint32_t(1)); }); });
}
if (equal(get(i_101080, NM(110), SITE(159603)), TX(2246))) {
{
Value X_101094 = ({ const Value t249294 = ({ const Value t249291 = get(self, NM(473), SITE(159604)); ({ const Value t249292[] = {Value(function(w17617, "", 1, {i_101080, T5_101081}, 2))}; invoke(t249291, NM(370), SITE(159605), t249292, uint32_t(1)); }); }); truthy(t249294) ? t249294 : (less(({ const Value t249293[] = {get(i_101080, NM(131), SITE(159608)), Value(62.0)}; call(G.hash_228, undefined, t249293, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1702), {add(get(i_101080, NM(77), SITE(159606)), Value(60.0)), get(i_101080, NM(133), SITE(159607))}) : null); });
if (truthy(({ const Value t249296 = X_101094; !truthy(t249296) ? t249296 : Value((std::fabs(({ Value t249295 = get(T5_101081, NM(7), SITE(159609)); (num(t249295) - num(get(X_101094, NM(77), SITE(159610)))); })) < 420.0)); }))) {
(void)({ const Value t249297 = self; ({ const Value t249298[] = {add(id_101088, TX(14107)), TX(14206), get(X_101094, NM(77), SITE(159611)), get(X_101094, NM(133), SITE(159612)), Value(96.0), Value(out10_101087), made(SHAPE(240), {Value(3.0)})}; invoke(t249297, NM(3775), SITE(159613), t249298, uint32_t(7)); }); });
(void)({ const Value t249299 = now4_101079; ({ const Value t249300[] = {add(id_101088, TX(14107))}; invoke(t249299, NM(247), SITE(159614), t249300, uint32_t(1)); }); });
}
}
}
double gap3_101090 = (equal(get(i_101080, NM(110), SITE(159615)), TX(7602)) ? 1900.0 : 2900.0); double q2_101091 = std::floor((((num(get(T5_101081, NM(7), SITE(159616))) * num(way3_101082)) + 300.0) / gap3_101090)); Value key7_101092 = add(id_101088, TX(563));
if (({ Value t249301 = element(get(self, NM(2040), SITE(159617)), key7_101092); equal(t249301, ({ 0.0; undefined; })); })) {
(void)({ const double t249302 = q2_101091; put(get(self, NM(2040), SITE(159618)), key7_101092, Value(t249302)); t249302; });
} else {
if (!equal(Value(q2_101091), element(get(self, NM(2040), SITE(159619)), key7_101092))) {
{
(void)({ const double t249303 = q2_101091; put(get(self, NM(2040), SITE(159620)), key7_101092, Value(t249303)); t249303; });
Value name_101096 = (equal(get(i_101080, NM(110), SITE(159622)), TX(7602)) ? TX(14209) : (equal(get(i_101080, NM(110), SITE(159621)), TX(7380)) ? TX(14210) : null)); Value B13_101097 = (truthy(name_101096) ? ({ const Value t249304 = self; ({ const Value t249305[] = {name_101096}; invoke(t249304, NM(3767), SITE(159623), t249305, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t249306 = lengthOf(B13_101097, SITE(159624)); !truthy(t249306) ? t249306 : Value((out10_101087 > 0.5)); }))) {
{
Value k_101098 = element(B13_101097, ({ double t249309 = double(i32(({ Value t249308 = ({ const Value t249307[] = {get(i_101080, NM(131), SITE(159625)), Value(60.0)}; call(G.hash_228, undefined, t249307, uint32_t(2)); }); (num(t249308) * num(lengthOf(B13_101097, SITE(159626)))); })) | i32(0.0)); Jmod(t249309, num(lengthOf(B13_101097, SITE(159627)))); }));
(void)({ const Value t249310 = get(self, NM(137), SITE(159628)); ({ const Value t249311[] = {made(SHAPE(2369), {k_101098, name_101096, get(T5_101081, NM(7), SITE(159629)), get(i_101080, NM(133), SITE(159630)), Value(4.0), get(T5_101081, NM(182), SITE(159631)), ({ const Value t249312 = self; ({ const Value t249313[] = {Value((equal(name_101096, TX(14209)) ? 134.0 : 122.0)), get(T5_101081, NM(7), SITE(159632)), get(i_101080, NM(133), SITE(159633)), Value(4.0)}; invoke(t249312, NM(3766), SITE(159634), t249313, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t249314[] = {get(i_101080, NM(131), SITE(159635)), Value(61.0)}; call(G.hash_228, undefined, t249314, uint32_t(2)); }))))), Value(2.0)})}; invoke(t249310, NM(919), SITE(159636), t249311, uint32_t(1)); }); });
(void)({ Value t249316; t249316 = ({ const Value t249317 = self; const Value t249318 = get(t249317, NM(1977), SITE(159637)); if (t249318.none()) goto L249315; ({ const Value t249319[] = {made(SHAPE(2370), {get(self, NM(147), SITE(159638)), k_101098, name_101096, ({ const Value t249320 = self; ({ const Value t249321[] = {Value(134.0), get(T5_101081, NM(7), SITE(159639)), get(i_101080, NM(133), SITE(159640)), Value(4.0)}; invoke(t249320, NM(3766), SITE(159641), t249321, uint32_t(4)); }); }), Value(({ Value t249322 = get(T5_101081, NM(7), SITE(159642)); (num(t249322) - num(get(self, NM(1806), SITE(159643)))); })), get(i_101080, NM(133), SITE(159644)), get(e_101078, NM(1891), SITE(159645))})}; call(t249318, t249317, t249319, uint32_t(1)); }); }); L249315: t249316; });
}
}
}
}
}
}
}
for (Walk t249323(({ Arr* t249324 = array(1); spread(t249324, ({ const Value t249325 = get(self, NM(3743), SITE(159646)); invoke(t249325, NM(458), SITE(159647), nullptr, uint32_t(0)); })); Value{t249324}; })); t249323.next();) { Value id_101099 = t249323.now();
if (truthy(({ const Value t249330 = ({ const Value t249326 = regex(TX(14188), ""); ({ const Value t249327[] = {id_101099}; invoke(t249326, NM(225), SITE(159648), t249327, uint32_t(1)); }); }); !truthy(t249330) ? t249330 : Value(!truthy(({ const Value t249328 = now4_101079; ({ const Value t249329[] = {id_101099}; invoke(t249328, NM(57), SITE(159649), t249329, uint32_t(1)); }); }))); }))) {
(void)({ const Value t249331 = get(self, NM(3743), SITE(159650)); ({ const Value t249332[] = {id_101099}; invoke(t249331, NM(516), SITE(159651), t249332, uint32_t(1)); }); });
}
}
return undefined;
}
// play 149913
Value w17627(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_101112 = c[0]; 
return ({ const Value t249389 = self; ({ const Value t249390[] = {q2_101112}; invoke(t249389, NM(241), SITE(159708), t249390, uint32_t(1)); }); });
}
// function 150350
Value w17677(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_101309 = c.fn->held_()[0]; const Value c2_101308 = c.fn->held_()[1]; const Value l_101307 = c.fn->held_()[2]; const Value top3_101306 = c.fn->held_()[3]; const Value dB_101305 = c.fn->held_()[4];  Value buf2_101310 = c[0]; 
if (truthy(({ const Value t250131 = ({ const bool t250130 = !truthy(buf2_101310); t250130 ? Value(t250130) : get(b_101309, NM(2195), SITE(160386)); }); truthy(t250131) ? t250131 : Value(!equal(c2_101308, get(self, NM(2055), SITE(160387)))); }))) {
return undefined;
}
Value s2_101311 = ({ const Value t250132 = c2_101308; invoke(t250132, NM(3724), SITE(160388), nullptr, uint32_t(0)); }); Value f3_101312 = ({ const Value t250133 = c2_101308; invoke(t250133, NM(3720), SITE(160389), nullptr, uint32_t(0)); }); Value g_101313 = ({ const Value t250134 = c2_101308; invoke(t250134, NM(3719), SITE(160390), nullptr, uint32_t(0)); }); const Value t250137 = listOf(({ const Value t250136 = get(({ Value t250135 = get(self, NM(3653), SITE(160391)); element(t250135, element(l_101307, 0.0)); }), NM(964), SITE(160392)); truthy(t250136) ? t250136 : listed({Value(0.0), get(buf2_101310, NM(3728), SITE(160393))}); })); Value u_101314 = element(t250137, 0.0); Value v_101315 = element(t250137, 1.0);
(void)({ const Value t250138 = buf2_101310; set(s2_101311, NM(1685), t250138, SITE(160394)); t250138; });
(void)({ const bool t250139 = true; set(s2_101311, NM(964), Value(t250139), SITE(160395)); t250139; });
(void)({ const Value t250140 = u_101314; set(s2_101311, NM(3733), t250140, SITE(160396)); t250140; });
(void)({ const Value t250141 = v_101315; set(s2_101311, NM(3734), t250141, SITE(160397)); t250141; });
(void)({ const Value t250142 = TX(14117); set(f3_101312, NM(114), t250142, SITE(160398)); t250142; });
(void)({ const Value t250143 = top3_101306; set(get(f3_101312, NM(3721), SITE(160399)), NM(515), t250143, SITE(160400)); t250143; });
(void)({ const double t250144 = 0.5; set(get(f3_101312, NM(1182), SITE(160401)), NM(515), Value(t250144), SITE(160402)); t250144; });
(void)({ const double t250145 = 0.0; set(get(g_101313, NM(657), SITE(160403)), NM(515), Value(t250145), SITE(160404)); t250145; });
(void)({ const Value t250146 = get(g_101313, NM(657), SITE(160405)); ({ const Value t250147[] = {Value(({ double t250150 = (({ Value t250149 = ({ const Value t250148[] = {add(dB_101305, Value(20.0))}; call(G.db2_4747, undefined, t250148, uint32_t(1)); }); (num(t250149) * num(get(self, NM(144), SITE(160406)))); }) / 0.8); (t250150 * num(get(self, NM(2385), SITE(160407)))); })), get(c2_101308, NM(3701), SITE(160408)), Value(0.5)}; invoke(t250146, NM(3703), SITE(160409), t250147, uint32_t(3)); }); });
(void)({ const Value t250151 = s2_101311; ({ const Value t250152[] = {f3_101312}; invoke(t250151, NM(3711), SITE(160410), t250152, uint32_t(1)); }); });
(void)({ const Value t250153 = f3_101312; ({ const Value t250154[] = {g_101313}; invoke(t250153, NM(3711), SITE(160411), t250154, uint32_t(1)); }); });
(void)({ const Value t250155 = g_101313; ({ const Value t250156[] = {get(c2_101308, NM(3709), SITE(160412))}; invoke(t250155, NM(3711), SITE(160413), t250156, uint32_t(1)); }); });
(void)({ const Value t250157 = Value(function(w17678, "", 0, {s2_101311, f3_101312, g_101313}, 2)); set(s2_101311, NM(3731), t250157, SITE(160414)); t250157; });
(void)({ const Value t250158 = s2_101311; ({ const Value t250159[] = {Value(0.0), u_101314}; invoke(t250158, NM(959), SITE(160415), t250159, uint32_t(2)); }); });
(void)({ const Value t250160 = s2_101311; set(b_101309, NM(871), t250160, SITE(160416)); t250160; });
(void)({ const Value t250161 = g_101313; set(b_101309, NM(657), t250161, SITE(160417)); t250161; });
return undefined;
}
// start 150380
Value w17680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101317 = c[0]; 
bool own9_101318 = equal(get(p_101317, NM(2156), SITE(160421)), TX(227));

if (((!own9_101318 && less(get(p_101317, NM(3685), SITE(160422)), Value(2.0), 0)) && ({ Value t250170 = lengthOf(({ const Value t250168 = get(self, NM(1382), SITE(160423)); ({ const Value t250169[] = {Value(function(w17682, "", 1, {p_101317}, 2))}; invoke(t250168, NM(52), SITE(160424), t250169, uint32_t(1)); }); }), SITE(160425)); less(t250170, Value((truthy(f17681(p_101317)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_101320 = made(SHAPE(2393), {get(p_101317, NM(158), SITE(160426)), p_101317, get(self, NM(147), SITE(160427)), ({ Value t250173 = get(self, NM(147), SITE(160428)); add(t250173, Value(({ Value t250172 = get(({ Value t250171 = get(self, NM(3653), SITE(160429)); element(t250171, get(p_101317, NM(158), SITE(160430))); }), NM(77), SITE(160431)); (num(t250172) / num(get(p_101317, NM(1614), SITE(160432)))); }))); })});
(void)({ const Value t250174 = get(self, NM(1382), SITE(160433)); ({ const Value t250175[] = {v_101320}; invoke(t250174, NM(2), SITE(160434), t250175, uint32_t(1)); }); });
(void)({ Value t250177; t250177 = ({ const Value t250178 = self; const Value t250179 = get(t250178, NM(1977), SITE(160435)); if (t250179.none()) goto L250176; ({ const Value t250180[] = {made(SHAPE(2394), {get(self, NM(147), SITE(160436)), get(p_101317, NM(158), SITE(160437)), get(p_101317, NM(931), SITE(160438)), get(p_101317, NM(2156), SITE(160439)), get(p_101317, NM(352), SITE(160440)), get(self, NM(1891), SITE(160441)), get(self, NM(212), SITE(160442)), Value(!!truthy(get(p_101317, NM(53), SITE(160443))))})}; call(t250179, t250178, t250180, uint32_t(1)); }); }); L250176: t250177; });
(void)({ const Value t250181 = self; ({ const Value t250182[] = {v_101320}; invoke(t250181, NM(2179), SITE(160444), t250182, uint32_t(1)); }); });
return v_101320;
}
// function 150756
Value w17714(const Call& c) { (void)c;   const Value g_101463 = c.fn->held_()[0]; const Value s2_101462 = c.fn->held_()[1];   
{ try {
(void)({ const Value t250735 = g_101463; invoke(t250735, NM(3638), SITE(161017), nullptr, uint32_t(0)); });
(void)({ const Value t250736 = s2_101462; invoke(t250736, NM(3638), SITE(161018), nullptr, uint32_t(0)); });
}
 catch (Thrown& t250734) { (void)t250734; 
} }
return undefined;
}
// step 151066
Value w17750(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_101621 = c[0]; 
if (!equal(on13_101621, Value(!!truthy(get(self, NM(126), SITE(161412)))))) {
{
(void)({ const Value t251177 = on13_101621; set(self, NM(126), t251177, SITE(161413)); t251177; });
(void)({ const Value t251178 = self; ({ const Value t251179[] = {Value((truthy(on13_101621) ? 0.5 : 0.12))}; invoke(t251178, NM(380), SITE(161414), t251179, uint32_t(1)); }); });
(void)({ const Value t251181 = ({ const Value t251180 = self; invoke(t251180, NM(2062), SITE(161415), nullptr, uint32_t(0)); }); set(self, NM(12), t251181, SITE(161416)); t251181; });
}
}
Value ok2_101622 = ({ const Value t251183 = ({ const Value t251182 = get(get(self, NM(197), SITE(161417)), NM(2055), SITE(161418)); !truthy(t251182) ? t251182 : Value(equal(get(get(get(self, NM(197), SITE(161419)), NM(2055), SITE(161420)), NM(538), SITE(161421)), TX(14119))); }); !truthy(t251183) ? t251183 : Value(less(get(self, NM(438), SITE(161422)), Value(0.0), 1)); });
if (truthy(({ const Value t251187 = get(self, NM(966), SITE(161423)); !truthy(t251187) ? t251187 : Value(((!truthy(ok2_101622) || ({ Value t251184 = get(get(self, NM(966), SITE(161424)), NM(2055), SITE(161425)); !equal(t251184, get(get(self, NM(197), SITE(161426)), NM(2055), SITE(161427))); })) || (!truthy(on13_101621) && (({ Value t251186 = ({ const Value t251185 = self; invoke(t251185, NM(2062), SITE(161428), nullptr, uint32_t(0)); }); (num(t251186) - num(get(self, NM(12), SITE(161429)))); }) > 6.0)))); }))) {
return ({ const Value t251188 = self; invoke(t251188, NM(971), SITE(161430), nullptr, uint32_t(0)); });
}
if (((!truthy(on13_101621) || !truthy(ok2_101622)) || ({ Value t251190 = ({ const Value t251189 = self; invoke(t251189, NM(2062), SITE(161431), nullptr, uint32_t(0)); }); less(t251190, get(self, NM(1583), SITE(161432)), 0); }))) {
{
if (truthy(on13_101621)) {
return undefined;
}
(void)({ const double t251194 = ({ Value t251193 = ({ const Value t251191 = get(self, NM(12), SITE(161433)); !t251191.none() ? t251191 : Value(0.0); }); Jmin(num(t251193), num(({ const Value t251192 = self; invoke(t251192, NM(2062), SITE(161434), nullptr, uint32_t(0)); }))); }); set(self, NM(12), Value(t251194), SITE(161435)); t251194; });
return undefined;
}
}
(void)({ const Value t251196 = ({ const Value t251195 = self; invoke(t251195, NM(2062), SITE(161436), nullptr, uint32_t(0)); }); set(self, NM(12), t251196, SITE(161437)); t251196; });
if (!truthy(get(self, NM(74), SITE(161438)))) {
{
(void)({ const Value t251197 = self; invoke(t251197, NM(597), SITE(161439), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_101623 = ({ const Value t251198 = self; invoke(t251198, NM(510), SITE(161440), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(966), SITE(161447))) ? ({ Value t251199 = get(a2_101623, NM(53), SITE(161441)); less(t251199, Value((num(get(get(a2_101623, NM(581), SITE(161442)), NM(77), SITE(161443))) - 3.0)), 0); }) : ({ Value t251200 = get(a2_101623, NM(581), SITE(161444)); !equal(t251200, get(get(self, NM(966), SITE(161445)), NM(581), SITE(161446))); }))) {
(void)({ const Value t251201 = self; ({ const Value t251202[] = {get(a2_101623, NM(581), SITE(161448))}; invoke(t251201, NM(919), SITE(161449), t251202, uint32_t(1)); }); });
}
return undefined;
}
// function 151269
Value w17774(const Call& c) { (void)c;     Value r_101702 = c[0]; 
return (truthy(get(r_101702, NM(1241), SITE(161684))) ? ({ const Value t251454 = r_101702; invoke(t251454, NM(1242), SITE(161683), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 151393
Value w17807(const Call& c) { (void)c;     Value a2_101801 = c[0]; Value b_101802 = c[1]; 
return Value(({ Value t251717 = element(b_101802, 1.0); (num(t251717) - num(element(a2_101801, 1.0))); }));
}
// has 151445
Value w17822(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_101844 = c[0]; 
return ({ const Value t251810 = ({ const Value t251808 = global(NM(50), SITE(161917)); ({ const Value t251809[] = {get(self, NM(966), SITE(161918))}; invoke(t251808, NM(1319), SITE(161919), t251809, uint32_t(1)); }); }); ({ const Value t251811[] = {Value(function(w17823, "", 1, {g_101844}, 2))}; invoke(t251810, NM(55), SITE(161920), t251811, uint32_t(1)); }); });
}
// function 151503
Value w17839(const Call& c) { (void)c;     Value c2_101885 = c[0]; 
return get(c2_101885, NM(2589), SITE(162057));
}
// function 151589
Value w17870(const Call& c) { (void)c;     Value x_101963 = c[0]; 
return Value(!equal(x_101963, ({ 0.0; undefined; })));
}
// step 152841
Value w17949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_102463 = c[0]; Value t253738 = c[1]; if (t253738.undef()) t253738 = Value(object()); const Value t253739 = t253738; needObject(t253739); Value t253740 = get(t253739, NM(1196), SITE(163517)); if (t253740.undef()) t253740 = Value(true); Value strip5_102464 = t253740; Value t253741 = get(t253739, NM(1834), SITE(163518)); if (t253741.undef()) t253741 = Value(false); Value race_102465 = t253741; Value t253742 = get(t253739, NM(2374), SITE(163519)); if (t253742.undef()) t253742 = null; Value send2_102466 = t253742; Value t253743 = get(t253739, NM(1806), SITE(163520)); if (t253743.undef()) t253743 = Value(0.0); Value pos_102467 = t253743; Value t253744 = get(t253739, NM(182), SITE(163521)); if (t253744.undef()) t253744 = Value(0.0); Value v_102468 = t253744; 
(void)({ const Value t253745 = strip5_102464; set(self, NM(1196), t253745, SITE(163522)); t253745; });
(void)({ const Value t253746 = pos_102467; set(self, NM(53), t253746, SITE(163523)); t253746; });
(void)({ const Value t253747 = v_102468; set(self, NM(927), t253747, SITE(163524)); t253747; });
Value T5_102469 = get(self, NM(3595), SITE(163525));
(void)({ const Value t253748 = T5_102469; invoke(t253748, NM(388), SITE(163526), nullptr, uint32_t(0)); });
Value w_102470 = get(T5_102469, NM(144), SITE(163527));
(void)({ const Value t253749 = self; const Value t253751 = get(t253749, NM(148), SITE(163528)); const Value t253752 = add(t253751, dt_102463); set(t253749, NM(148), t253752, SITE(163529)); t253752; });
(void)({ const Value t253753 = dt_102463; set(self, NM(2465), t253753, SITE(163530)); t253753; });
Value rate_102471 = ({ Value t253754 = get(get(T5_102469, NM(194), SITE(163531)), NM(500), SITE(163532)); f1811(w_102470, t253754, get(T5_102469, NM(127), SITE(163533))); });
(void)({ const Value t253756 = ({ const Value t253755[] = {get(T5_102469, NM(127), SITE(163534)), rate_102471, dt_102463}; call(G.clock2_773, undefined, t253755, uint32_t(3)); }); set(T5_102469, NM(127), t253756, SITE(163535)); t253756; });
if ((!equal(get(self, NM(144), SITE(163536)), w_102470) || (std::fabs(({ Value t253757 = get(self, NM(125), SITE(163537)); (num(t253757) - num(get(T5_102469, NM(1806), SITE(163538)))); })) > 500.0))) {
{
(void)({ const Value t253758 = w_102470; set(self, NM(144), t253758, SITE(163539)); t253758; });
(void)({ const Value t253759 = get(T5_102469, NM(1806), SITE(163540)); set(self, NM(125), t253759, SITE(163541)); t253759; });
(void)({ const Value t253762 = ({ const Value t253760 = self; ({ const Value t253761[] = {w_102470, get(T5_102469, NM(1806), SITE(163542))}; invoke(t253760, NM(2958), SITE(163543), t253761, uint32_t(2)); }); }); set(self, NM(77), t253762, SITE(163544)); t253762; });
(void)({ const Value t253765 = ({ const Value t253763 = self; ({ const Value t253764[] = {w_102470}; invoke(t253763, NM(388), SITE(163545), t253764, uint32_t(1)); }); }); set(self, NM(667), t253765, SITE(163546)); t253765; });
(void)({ const Value t253767 = ({ const Value t253766[] = {get(self, NM(667), SITE(163547))}; construct(G.View_1675, t253766, uint32_t(1)); }); set(self, NM(337), t253767, SITE(163548)); t253767; });
(void)({ const Value t253770 = ({ const Value t253768[] = {({ const Value t253769[] = {w_102470}; call(G.siteOf_3597, undefined, t253769, uint32_t(1)); }), Value(Jround(num(get(self, NM(77), SITE(163549)))))}; construct(G.Cast_3785, t253768, uint32_t(2)); }); set(self, NM(1065), t253770, SITE(163550)); t253770; });
}
}
Value o_102472 = ({ const Value t253771 = get(T5_102469, NM(2301), SITE(163551)); ({ const Value t253772[] = {dt_102463, made(SHAPE(2435), {get(self, NM(77), SITE(163552)), Value(0.0), get(T5_102469, NM(127), SITE(163553)), rate_102471})}; invoke(t253771, NM(413), SITE(163554), t253772, uint32_t(2)); }); });
(void)({ const Value t253777 = ({ const bool t253776 = !truthy(get(self, NM(2191), SITE(163555))); !t253776 ? Value(t253776) : ({ const bool t253775 = !!truthy(race_102465); t253775 ? Value(t253775) : ({ const Value t253773 = G.FAIR_4806; ({ const Value t253774[] = {get(get(T5_102469, NM(2301), SITE(163556)), NM(2946), SITE(163557))}; invoke(t253773, NM(292), SITE(163558), t253774, uint32_t(1)); }); }); }); }); set(self, NM(1189), t253777, SITE(163559)); t253777; });
Value h4_102473 = ({ const Value t253779 = ({ Obj* t253778 = object(4); copyInto(t253778, o_102472); t253778->put(NM(40), Value(0.0)); t253778->put(NM(407), Value(0.0)); t253778->put(NM(471), null); Value{t253778}; }); set(self, NM(145), t253779, SITE(163560)); t253779; });
if (truthy(get(self, NM(1189), SITE(163561)))) {
{
(void)({ const double t253794 = ({ const double t253793 = ({ const double t253792 = ({ const double t253791 = ({ const double t253790 = ({ const double t253789 = ({ const double t253788 = ({ const double t253787 = ({ const double t253786 = ({ const double t253785 = ({ const double t253784 = ({ const double t253783 = ({ const double t253782 = ({ const double t253781 = ({ const double t253780 = 0.0; set(h4_102473, NM(468), Value(t253780), SITE(163562)); t253780; }); set(h4_102473, NM(695), Value(t253781), SITE(163563)); t253781; }); set(h4_102473, NM(2943), Value(t253782), SITE(163564)); t253782; }); set(h4_102473, NM(2970), Value(t253783), SITE(163565)); t253783; }); set(h4_102473, NM(267), Value(t253784), SITE(163566)); t253784; }); set(h4_102473, NM(1717), Value(t253785), SITE(163567)); t253785; }); set(h4_102473, NM(527), Value(t253786), SITE(163568)); t253786; }); set(h4_102473, NM(508), Value(t253787), SITE(163569)); t253787; }); set(h4_102473, NM(1918), Value(t253788), SITE(163570)); t253788; }); set(h4_102473, NM(1208), Value(t253789), SITE(163571)); t253789; }); set(h4_102473, NM(1368), Value(t253790), SITE(163572)); t253790; }); set(h4_102473, NM(1192), Value(t253791), SITE(163573)); t253791; }); set(h4_102473, NM(204), Value(t253792), SITE(163574)); t253792; }); set(h4_102473, NM(1281), Value(t253793), SITE(163575)); t253793; }); set(h4_102473, NM(128), Value(t253794), SITE(163576)); t253794; });
(void)({ const double t253795 = Jmin(num(get(h4_102473, NM(1175), SITE(163577))), 0.25); set(h4_102473, NM(1175), Value(t253795), SITE(163578)); t253795; });
(void)({ const double t253797 = Jmin(num(({ const Value t253796 = get(h4_102473, NM(1207), SITE(163579)); truthy(t253796) ? t253796 : Value(0.0); })), 0.25); set(h4_102473, NM(1207), Value(t253797), SITE(163580)); t253797; });
(void)({ const Value t253799 = ({ const Value t253798[] = {get(h4_102473, NM(288), SITE(163581)), Value((-4.0)), Value(4.0)}; call(G.clamp4_224, undefined, t253798, uint32_t(3)); }); set(h4_102473, NM(288), t253799, SITE(163582)); t253799; });
(void)({ const double t253800 = 0.0; set(h4_102473, NM(109), Value(t253800), SITE(163583)); t253800; });
(void)({ const double t253801 = Jmin(num(get(h4_102473, NM(334), SITE(163584))), 4.0); set(h4_102473, NM(334), Value(t253801), SITE(163585)); t253801; });
(void)({ const double t253802 = 0.0; set(h4_102473, NM(1282), Value(t253802), SITE(163586)); t253802; });
(void)({ const double t253803 = Jmax(num(get(h4_102473, NM(199), SITE(163587))), 2500.0); set(h4_102473, NM(199), Value(t253803), SITE(163588)); t253803; });
}
}
if (truthy(get(self, NM(2191), SITE(163589)))) {
{
(void)({ const double t253804 = Jmin(Jmax(num(get(h4_102473, NM(128), SITE(163590))), 0.16), 0.3); set(h4_102473, NM(128), Value(t253804), SITE(163591)); t253804; });
(void)({ const double t253817 = ({ const double t253816 = ({ const double t253815 = ({ const double t253814 = ({ const double t253813 = ({ const double t253812 = ({ const double t253811 = ({ const double t253810 = ({ const double t253809 = ({ const double t253808 = ({ const double t253807 = ({ const double t253806 = ({ const double t253805 = 0.0; set(h4_102473, NM(1717), Value(t253805), SITE(163592)); t253805; }); set(h4_102473, NM(1282), Value(t253806), SITE(163593)); t253806; }); set(h4_102473, NM(109), Value(t253807), SITE(163594)); t253807; }); set(h4_102473, NM(468), Value(t253808), SITE(163595)); t253808; }); set(h4_102473, NM(2943), Value(t253809), SITE(163596)); t253809; }); set(h4_102473, NM(2970), Value(t253810), SITE(163597)); t253810; }); set(h4_102473, NM(267), Value(t253811), SITE(163598)); t253811; }); set(h4_102473, NM(1208), Value(t253812), SITE(163599)); t253812; }); set(h4_102473, NM(1368), Value(t253813), SITE(163600)); t253813; }); set(h4_102473, NM(1192), Value(t253814), SITE(163601)); t253814; }); set(h4_102473, NM(204), Value(t253815), SITE(163602)); t253815; }); set(h4_102473, NM(1281), Value(t253816), SITE(163603)); t253816; }); set(h4_102473, NM(918), Value(t253817), SITE(163604)); t253817; });
(void)({ const double t253819 = ({ const double t253818 = G.FILM_4676; set(h4_102473, NM(527), Value(t253818), SITE(163605)); t253818; }); set(h4_102473, NM(1918), Value(t253819), SITE(163606)); t253819; });
(void)({ const double t253820 = 0.85; set(h4_102473, NM(508), Value(t253820), SITE(163607)); t253820; });
(void)({ const Value t253822 = ({ const Value t253821[] = {get(h4_102473, NM(288), SITE(163608)), Value((-4.0)), Value(4.0)}; call(G.clamp4_224, undefined, t253821, uint32_t(3)); }); set(h4_102473, NM(288), t253822, SITE(163609)); t253822; });
(void)({ const double t253823 = Jmin(num(get(h4_102473, NM(334), SITE(163610))), 4.0); set(h4_102473, NM(334), Value(t253823), SITE(163611)); t253823; });
(void)({ const double t253824 = Jmax(num(get(h4_102473, NM(199), SITE(163612))), 2500.0); set(h4_102473, NM(199), Value(t253824), SITE(163613)); t253824; });
}
}
if (truthy(({ const Value t253825 = strip5_102464; !truthy(t253825) ? t253825 : get(self, NM(3849), SITE(163614)); }))) {
{
(void)({ const bool t253826 = true; set(self, NM(1189), Value(t253826), SITE(163615)); t253826; });
for (Walk t253827(listed({TX(7040), TX(14304), TX(7041), TX(1797), TX(1810), TX(14305), TX(14306), TX(877), TX(14307), TX(4661), TX(2646), TX(2184), TX(14308), TX(1659), TX(1844), TX(202), TX(1645), TX(14309), TX(3016), TX(14310), TX(14311), TX(14312), TX(14313), TX(14314), TX(1270), TX(1795), TX(38)})); t253827.next();) { Value k_102475 = t253827.now();
if (truthy(element(h4_102473, k_102475))) {
(void)({ const double t253828 = 0.0; put(h4_102473, k_102475, Value(t253828)); t253828; });
}
}
(void)({ const double t253829 = 17.0; set(h4_102473, NM(129), Value(t253829), SITE(163616)); t253829; });
(void)({ const double t253830 = 900.0; set(h4_102473, NM(199), Value(t253830), SITE(163617)); t253830; });
(void)({ const double t253831 = 0.1; set(h4_102473, NM(382), Value(t253831), SITE(163618)); t253831; });
(void)({ const double t253832 = 1.0; set(h4_102473, NM(201), Value(t253832), SITE(163619)); t253832; });
(void)({ const double t253833 = 1.0; set(h4_102473, NM(264), Value(t253833), SITE(163620)); t253833; });
}
}
double aim2_102474 = ({ Value t253844 = ({ const Value t253834[] = {Value(({ double t253841 = ({ double t253839 = ({ double t253838 = ({ double t253837 = (1.0 - (0.75 * num(({ const Value t253835[] = {get(h4_102473, NM(128), SITE(163621)), Value(0.05), Value(0.8)}; call(G.ease_227, undefined, t253835, uint32_t(3)); })))); (t253837 - (0.5 * num(({ const Value t253836[] = {get(h4_102473, NM(1208), SITE(163622)), Value(0.1), Value(0.8)}; call(G.ease_227, undefined, t253836, uint32_t(3)); })))); }); (t253838 - (0.4 * num(get(h4_102473, NM(1281), SITE(163623))))); }); (t253839 - (0.5 * num(get(h4_102473, NM(204), SITE(163624))))); }); (t253841 - (0.35 * num(({ const Value t253840[] = {Value((-num(get(h4_102473, NM(129), SITE(163625))))), Value(0.0), Value(10.0)}; call(G.ease_227, undefined, t253840, uint32_t(3)); })))); }))}; call(G.clamp4_224, undefined, t253834, uint32_t(1)); }); (num(t253844) * num(({ const Value t253842[] = {Value(1.0), Value(0.8), ({ const Value t253843[] = {get(h4_102473, NM(1175), SITE(163626)), Value(0.3), Value(0.9)}; call(G.ease_227, undefined, t253843, uint32_t(3)); })}; call(G.mix3_225, undefined, t253842, uint32_t(3)); }))); });
(void)({ const Value t253845 = self; const Value t253847 = get(t253845, NM(2887), SITE(163627)); const Value t253848 = add(t253847, Value(({ double t253849 = (Jmax(0.05, aim2_102474) - num(get(self, NM(2887), SITE(163628)))); (t253849 * (1.0 - std::exp(((-num(dt_102463)) / 20.0)))); }))); set(t253845, NM(2887), t253848, SITE(163629)); t253848; });
if (truthy(({ const Value t253854 = send2_102466; !truthy(t253854) ? t253854 : Value((Jmod(({ const Value t253850 = self; const double t253852 = num(get(t253850, NM(140), SITE(163630))); const double t253853 = (t253852 + 1.0); set(t253850, NM(140), Value(t253853), SITE(163631)); t253852; }), 10.0) == 0.0)); }))) {
(void)({ const Value t253855 = self; ({ const Value t253856[] = {send2_102466, strip5_102464}; invoke(t253855, NM(2175), SITE(163632), t253856, uint32_t(2)); }); });
}
return h4_102473;
}
// seen 152963
Value w17965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t253958 = ({ Value t253956; t253956 = ({ const Value t253957 = get(self, NM(144), SITE(163716)); if (t253957.none()) goto L253955; get(t253957, NM(1009), SITE(163717)); }); L253955: t253956; }); truthy(t253958) ? t253958 : get(self, NM(144), SITE(163718)); });
}
// stands 153142
Value w17993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_102643 = c[0]; Value finish2_102644 = c[1]; Value k_102645 = c[2]; 
(void)({ const Value t254306 = finish2_102644; set(self, NM(1655), t254306, SITE(164053)); t254306; });
if (({ Value t254307 = get(get(self, NM(1016), SITE(164054)), NM(1797), SITE(164055)); !equal(t254307, get(G.SITES_3588, NM(465), SITE(164056))); })) {
return ({ const Value t254308 = self; ({ const Value t254309[] = {y_102643, finish2_102644, Value((num(k_102645) * 0.62))}; invoke(t254308, NM(956), SITE(164057), t254309, uint32_t(3)); }); });
}
const Value t254310 = get(self, NM(1016), SITE(164058)); needObject(t254310); Value c2_102646 = get(t254310, NM(154), SITE(164059)); Value box10_102647 = get(t254310, NM(107), SITE(164060)); Value right_102648 = get(t254310, NM(315), SITE(164061)); Value L3_102649 = get(t254310, NM(186), SITE(164062)); Value here3_102650 = get(t254310, NM(145), SITE(164063)); Value s2_102651 = get(t254310, NM(77), SITE(164064)); Value line8_102652 = get(t254310, NM(48), SITE(164065)); Value lit7_102653 = get(t254310, NM(219), SITE(164066)); double m3_102654 = (num(k_102645) * 0.62); Value X_102655 = Value(function(w17994, "X", 1, {box10_102647, s2_102651, Value(m3_102654)}, 2)); double W9_102656 = 25.0; double hazy2_102657 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_102650, NM(199), SITE(164067)))))); Value tone3_102658 = Value(function(w17995, "tone3", 1, {L3_102649, lit7_102653, Value(hazy2_102657)}, 2)); double rows4_102659 = 5.0; double step4_102660 = (0.62 * m3_102654); double n0_102661 = (std::floor(({ double t254311 = (num(s2_102651) - (num(get(box10_102647, NM(4), SITE(164068))) / m3_102654)); (t254311 / G.G11_3572); })) - 1.0); double n1_102662 = (std::ceil(({ Value t254312 = add(s2_102651, Value((num(get(box10_102647, NM(4), SITE(164069))) / m3_102654))); (num(t254312) / G.G11_3572); })) + 1.0); Value now4_102663 = get(self, NM(148), SITE(164070)); Value wetish_102664 = ({ const Value t254313[] = {get(here3_102650, NM(128), SITE(164071)), Value(0.05), Value(0.25)}; call(G.ease_227, undefined, t254313, uint32_t(3)); }); Value folk3_102665 = Value(array()); Value heads2_102666 = construct(global(NM(412), SITE(164072)), nullptr, uint32_t(0));
Value late3_102668 = null;
{ double n3_102678 = n0_102661;
for (; (n3_102678 <= n1_102662); (n3_102678 = (n3_102678 + 1.0))) {
{
double a2_102679 = (({ double t254315 = n3_102678; (t254315 * G.G11_3572); }) + 4.0);
if (((a2_102679 < (-34.0)) || less(Value(a2_102679), add(finish2_102644, Value(60.0)), 1))) {
continue;
}
Value x_102680 = f17994(Value(a2_102679), box10_102647, s2_102651, m3_102654); double w_102681 = (W9_102656 * m3_102654);
if ((less(x_102680, add(right_102648, Value(20.0)), 1) || ({ Value t254316 = add(x_102680, Value(w_102681)); less(t254316, Value((num(get(box10_102647, NM(7), SITE(164073))) - 20.0)), 0); }))) {
continue;
}
if ((n3_102678 == 1.0)) {
{
(void)(late3_102668 = ({ const Value t254317 = self; ({ const Value t254318[] = {Value(1.0), finish2_102644}; invoke(t254317, NM(1836), SITE(164074), t254318, uint32_t(2)); }); }));
continue;
}
}
(void)({ const Value t254319 = f17995(listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.04), L3_102649, lit7_102653, hazy2_102657); set(c2_102646, NM(25), t254319, SITE(164075)); t254319; });
(void)({ const Value t254320 = c2_102646; invoke(t254320, NM(174), SITE(164076), nullptr, uint32_t(0)); });
(void)({ const Value t254321 = c2_102646; ({ const Value t254322[] = {x_102680, y_102643}; invoke(t254321, NM(181), SITE(164077), t254322, uint32_t(2)); }); });
(void)({ const Value t254323 = c2_102646; ({ const Value t254324[] = {x_102680, Value((num(y_102643) - step4_102660))}; invoke(t254323, NM(180), SITE(164078), t254324, uint32_t(2)); }); });
(void)({ const Value t254325 = c2_102646; ({ const Value t254326[] = {add(x_102680, Value(step4_102660)), Value((num(y_102643) - (rows4_102659 * step4_102660)))}; invoke(t254325, NM(180), SITE(164079), t254326, uint32_t(2)); }); });
(void)({ const Value t254327 = c2_102646; ({ const Value t254328[] = {Value((num(add(x_102680, Value(w_102681))) - step4_102660)), Value((num(y_102643) - (rows4_102659 * step4_102660)))}; invoke(t254327, NM(180), SITE(164080), t254328, uint32_t(2)); }); });
(void)({ const Value t254329 = c2_102646; ({ const Value t254330[] = {add(x_102680, Value(w_102681)), Value((num(y_102643) - step4_102660))}; invoke(t254329, NM(180), SITE(164081), t254330, uint32_t(2)); }); });
(void)({ const Value t254331 = c2_102646; ({ const Value t254332[] = {add(x_102680, Value(w_102681)), y_102643}; invoke(t254331, NM(180), SITE(164082), t254332, uint32_t(2)); }); });
(void)({ const Value t254333 = c2_102646; invoke(t254333, NM(176), SITE(164083), nullptr, uint32_t(0)); });
(void)({ const Value t254334 = f17995(listed({Value(120.0), Value(126.0), Value(130.0)}), undefined, L3_102649, lit7_102653, hazy2_102657); set(c2_102646, NM(173), t254334, SITE(164084)); t254334; });
(void)({ const double t254335 = 0.7; set(c2_102646, NM(177), Value(t254335), SITE(164085)); t254335; });
(void)({ const Value t254336 = c2_102646; invoke(t254336, NM(174), SITE(164086), nullptr, uint32_t(0)); });
{ double r_102682 = 1.0;
for (; (r_102682 <= rows4_102659); (r_102682 = (r_102682 + 1.0))) {
{
(void)({ const Value t254338 = c2_102646; ({ const Value t254339[] = {add(x_102680, Value(((r_102682 * 0.2) * step4_102660))), Value((num(y_102643) - (r_102682 * step4_102660)))}; invoke(t254338, NM(181), SITE(164087), t254339, uint32_t(2)); }); });
(void)({ const Value t254340 = c2_102646; ({ const Value t254341[] = {Value(({ Value t254342 = add(x_102680, Value(w_102681)); (num(t254342) - ((r_102682 * 0.2) * step4_102660)); })), Value((num(y_102643) - (r_102682 * step4_102660)))}; invoke(t254340, NM(180), SITE(164088), t254341, uint32_t(2)); }); });
}
} }
(void)({ const Value t254343 = c2_102646; invoke(t254343, NM(178), SITE(164089), nullptr, uint32_t(0)); });
{ double r_102683 = 0.0;
for (; (r_102683 < rows4_102659); (r_102683 = (r_102683 + 1.0))) {
{ double i_102684 = 0.0;
for (; (i_102684 < 30.0); (i_102684 = (i_102684 + 1.0))) {
{
Value h4_102685 = ({ const Value t254346[] = {Value(n3_102678), Value(r_102683), Value(i_102684)}; call(G.hash_228, undefined, t254346, uint32_t(3)); }); double full_102686 = (1.0 - (0.45 * num(({ const Value t254347[] = {Value((std::fabs((a2_102679 - (num(finish2_102644) * 0.15))) / num(finish2_102644)))}; call(G.clamp4_224, undefined, t254347, uint32_t(1)); })))); Value a__102687 = ({ const Value t254348[] = {Value(((num(get(self, NM(2887), SITE(164090))) * full_102686) - num(h4_102685))), Value(0.0), Value(0.06)}; call(G.ease_227, undefined, t254348, uint32_t(3)); });
if (less(a__102687, Value(0.02), 2)) {
continue;
}
Value px3_102688 = ({ Value t254351 = add(x_102680, Value((step4_102660 * (0.5 + (0.2 * r_102683))))); add(t254351, Value(((({ double t254350 = (i_102684 + 0.25); (t254350 + (0.5 * num(({ const Value t254349[] = {Value(n3_102678), Value(r_102683), Value(i_102684), Value(1.0)}; call(G.hash_228, undefined, t254349, uint32_t(4)); })))); }) * (w_102681 - (2.0 * step4_102660))) / 30.0))); }); double py2_102689 = (num(y_102643) - ((r_102683 + 1.0) * step4_102660)); Value die2_102690 = ({ const Value t254352[] = {Value(n3_102678), Value(i_102684), Value(r_102683), Value(2.0)}; call(G.hash_228, undefined, t254352, uint32_t(4)); }); double up6_102691 = (({ double t254356 = (std::fabs(std::sin(({ double t254353 = (num(now4_102663) * (3.0 + (2.0 * num(h4_102685)))); (t254353 + i_102684); }))) * 0.1); (t254356 * num(({ const Value t254354[] = {({ const Value t254355 = get(self, NM(1133), SITE(164091)); truthy(t254355) ? t254355 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_227, undefined, t254354, uint32_t(3)); }))); }) * m3_102654);
(void)({ const Value t254357 = folk3_102665; ({ const Value t254358[] = {listed({Value(r_102683), px3_102688, Value((py2_102689 - up6_102691)), a__102687, Value(double(i32(({ Value t254360 = ({ const Value t254359[] = {Value(n3_102678), Value(i_102684), Value(r_102683), Value(5.0)}; call(G.hash_228, undefined, t254359, uint32_t(4)); }); (num(t254360) * G.FANS_3552); })) | i32(0.0))), die2_102690})}; invoke(t254357, NM(2), SITE(164092), t254358, uint32_t(1)); }); });
double o_102692 = (num(({ const Value t254361[] = {Value(({ double t254363 = (0.6 * num(wetish_102664)); (t254363 - num(({ const Value t254362[] = {Value(n3_102678), Value(i_102684), Value(r_102683), Value(3.0)}; call(G.hash_228, undefined, t254362, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_227, undefined, t254361, uint32_t(3)); })) * num(a__102687));
if ((o_102692 > 0.05)) {
(void)({ Value t254366 = add(TX(2430), f17995(({ Value t254365 = G.BROLLY_4809; element(t254365, double(i32((num(({ const Value t254364[] = {Value(n3_102678), Value(i_102684), Value(r_102683), Value(4.0)}; call(G.hash_228, undefined, t254364, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), Value(0.04), L3_102649, lit7_102653, hazy2_102657)); f17996(t254366, listed({px3_102688, Value((py2_102689 - up6_102691)), Value(o_102692)}), heads2_102666); });
}
}
} }
} }
}
} }
double hw_102669 = Jmax(1.4, (0.42 * m3_102654)); double hh_102670 = (1.5 * m3_102654);
if (truthy(lengthOf(folk3_102665, SITE(164093)))) {
{
Value q__102693 = Value(function(w17997, "q_", 1, {}, 2)); Value g_102694 = ({ const Value t254371 = listed({({ const Value t254367 = L3_102649; ({ const Value t254368[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t254367, NM(282), SITE(164094), t254368, uint32_t(1)); }); }), ({ const Value t254369 = L3_102649; ({ const Value t254370[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t254369, NM(282), SITE(164095), t254370, uint32_t(1)); }); }), get(L3_102649, NM(289), SITE(164096))}); ({ const Value t254372[] = {Value(function(w17998, "", 1, {q__102693}, 2))}; invoke(t254371, NM(16), SITE(164097), t254372, uint32_t(1)); }); }); double hz_102695 = (Jround((num(({ const Value t254373[] = {Value((hazy2_102657 + 0.06))}; call(G.clamp4_224, undefined, t254373, uint32_t(1)); })) * 20.0)) / 20.0); double li_102696 = (Jround((num(lit7_102653) * 10.0)) / 10.0); double w_102697 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_102654) * num(({ const Value t254374 = get(global(NM(2245), SITE(164098)), NM(1141), SITE(164099)); truthy(t254374) ? t254374 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_102698 = ({ Value t254377 = Value(function(w17999, "", 1, {L3_102649, Value(li_102696), Value(hz_102695)}, 2)); f4085(t254377, ({ const Value t254375 = global(NM(2653), SITE(164100)); ({ const Value t254376[] = {listed({Value(w_102697), g_102694, Value(hz_102695), Value(li_102696)})}; invoke(t254375, NM(2654), SITE(164101), t254376, uint32_t(1)); }); }), w_102697, undefined); }); double W1_102699 = (1.1 * m3_102654); double H1_102700 = (2.2 * m3_102654);
(void)({ const Value t254378 = Value(function(w18000, "", 4, {c2_102646, I2_102698, Value(w_102697), now4_102663, Value(W1_102699), Value(H1_102700), self}, 2)); set(self, NM(629), t254378, SITE(164102)); t254378; });
(void)({ const Value t254379 = folk3_102665; ({ const Value t254380[] = {Value(function(w18001, "", 2, {}, 2))}; invoke(t254379, NM(67), SITE(164103), t254380, uint32_t(1)); }); });
for (Walk t254381(folk3_102665); t254381.next();) { const Value t254382 = listOf(t254381.now()); Value px3_102710 = element(t254382, 1.0); Value py2_102711 = element(t254382, 2.0); Value a__102712 = element(t254382, 3.0); Value k__102713 = element(t254382, 4.0); Value die2_102714 = element(t254382, 5.0);
(void)({ const Value t254383 = c2_102646; ({ const Value t254384[] = {I2_102698, Value((num(k__102713) * w_102697)), Value(((f4084(now4_102663, die2_102714, ({ const Value t254385 = get(self, NM(1133), SITE(164104)); truthy(t254385) ? t254385 : Value(0.0); })) * 2.0) * w_102697)), Value(w_102697), Value((2.0 * w_102697)), Value((num(px3_102710) - ((W1_102699 / 2.0) * num(a__102712)))), Value(({ Value t254386 = add(py2_102711, Value((0.55 * m3_102654))); (num(t254386) - (H1_102700 * num(a__102712))); })), Value((W1_102699 * num(a__102712))), Value((H1_102700 * num(a__102712)))}; invoke(t254383, NM(46), SITE(164105), t254384, uint32_t(9)); }); });
}
}
}
for (Walk t254387(heads2_102666); t254387.next();) { const Value t254388 = listOf(t254387.now()); Value col_102715 = element(t254388, 0.0); Value l_102716 = element(t254388, 1.0);
if (equal(element(col_102715, 0.0), TX(2430))) {
{
(void)({ const Value t254391 = ({ const Value t254389 = col_102715; ({ const Value t254390[] = {Value(1.0)}; invoke(t254389, NM(226), SITE(164106), t254390, uint32_t(1)); }); }); set(c2_102646, NM(25), t254391, SITE(164107)); t254391; });
(void)({ const Value t254392 = c2_102646; invoke(t254392, NM(174), SITE(164108), nullptr, uint32_t(0)); });
for (Walk t254393(l_102716); t254393.next();) { const Value t254394 = listOf(t254393.now()); Value px3_102717 = element(t254394, 0.0); Value py2_102718 = element(t254394, 1.0); Value o_102719 = element(t254394, 2.0);
{
double q2_102720 = ((hw_102669 * 0.95) * num(o_102719));
(void)({ const Value t254395 = c2_102646; ({ const Value t254396[] = {Value((num(px3_102717) - q2_102720)), Value((num(py2_102718) - (hh_102670 * 1.05)))}; invoke(t254395, NM(181), SITE(164109), t254396, uint32_t(2)); }); });
(void)({ const Value t254397 = c2_102646; ({ const Value t254398[] = {px3_102717, Value((num(py2_102718) - (hh_102670 * 1.9))), add(px3_102717, Value(q2_102720)), Value((num(py2_102718) - (hh_102670 * 1.05)))}; invoke(t254397, NM(227), SITE(164110), t254398, uint32_t(4)); }); });
}
}
(void)({ const Value t254399 = c2_102646; invoke(t254399, NM(176), SITE(164111), nullptr, uint32_t(0)); });
}
}
}
if (truthy(late3_102668)) {
{
Value men_102721 = (truthy(get(self, NM(936), SITE(164114))) ? Value(array()) : ({ const Value t254400 = get(late3_102668, NM(151), SITE(164112)); invoke(t254400, NM(226), SITE(164113), nullptr, uint32_t(0)); }));
for (Walk t254401(get(late3_102668, NM(198), SITE(164115))); t254401.next();) { Value f3_102726 = t254401.now();
{
if (truthy(({ const Value t254403 = get(self, NM(936), SITE(164116)); !truthy(t254403) ? t254403 : Value(({ Value t254402 = element(element(get(f3_102726, NM(236), SITE(164117)), 0.0), 0.0); less(t254402, Value(G.STALL_3591), 1); })); }))) {
continue;
}
while (truthy(({ const Value t254405 = lengthOf(men_102721, SITE(164118)); !truthy(t254405) ? t254405 : Value(({ Value t254404 = element(element(men_102721, 0.0), 1.0); less(t254404, get(f3_102726, NM(232), SITE(164119)), 1); })); }))) {
{
const Value t254407 = listOf(({ const Value t254406 = men_102721; invoke(t254406, NM(257), SITE(164120), nullptr, uint32_t(0)); })); Value mx_102727 = element(t254407, 0.0); Value my_102728 = element(t254407, 2.0); Value who4_102729 = element(t254407, 3.0); Value die2_102730 = element(t254407, 4.0);
(void)({ Value t254409; t254409 = ({ const Value t254410 = self; const Value t254411 = get(t254410, NM(629), SITE(164121)); if (t254411.none()) goto L254408; ({ const Value t254412[] = {f17994(mx_102727, box10_102647, s2_102651, m3_102654), Value((num(y_102643) - (num(my_102728) * m3_102654))), who4_102729, die2_102730}; call(t254411, t254410, t254412, uint32_t(4)); }); }); L254408: t254409; });
}
}
(void)({ const Value t254413 = (equal(get(f3_102726, NM(158), SITE(164124)), Value(2.0)) ? f18003(get(f3_102726, NM(154), SITE(164122)), L3_102649, lit7_102653, hazy2_102657) : f18002(get(f3_102726, NM(154), SITE(164123)), tone3_102658, L3_102649, lit7_102653, hazy2_102657)); set(c2_102646, NM(25), t254413, SITE(164125)); t254413; });
(void)({ const Value t254414 = c2_102646; invoke(t254414, NM(174), SITE(164126), nullptr, uint32_t(0)); });
if (truthy(get(f3_102726, NM(137), SITE(164127)))) {
{
double r_102731 = (({ Value t254415 = element(element(get(f3_102726, NM(236), SITE(164128)), 1.0), 0.0); (num(t254415) - num(element(element(get(f3_102726, NM(236), SITE(164129)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t254416 = c2_102646; ({ const Value t254417[] = {f17994(add(element(element(get(f3_102726, NM(236), SITE(164130)), 0.0), 0.0), Value(r_102731)), box10_102647, s2_102651, m3_102654), Value((num(y_102643) - (num(add(element(element(get(f3_102726, NM(236), SITE(164131)), 0.0), 1.0), Value(r_102731))) * m3_102654))), Value(Jmax(0.3, (r_102731 * m3_102654))), Value(0.0), Value(G.TAU67_4803)}; invoke(t254416, NM(190), SITE(164132), t254417, uint32_t(5)); }); });
}
} else {
(void)({ const Value t254418 = get(f3_102726, NM(236), SITE(164133)); ({ const Value t254419[] = {Value(function(w18004, "", 2, {c2_102646, X_102655, y_102643, Value(m3_102654), box10_102647, s2_102651}, 2))}; invoke(t254418, NM(21), SITE(164134), t254419, uint32_t(1)); }); });
}
(void)({ const Value t254420 = c2_102646; invoke(t254420, NM(176), SITE(164135), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254421 = f17995(listed({Value(26.0), Value(28.0), Value(30.0)}), undefined, L3_102649, lit7_102653, hazy2_102657); set(c2_102646, NM(25), t254421, SITE(164136)); t254421; });
for (Walk t254422(({ const Value t254423[] = {get(get(self, NM(3595), SITE(164137)), NM(127), SITE(164138))}; call(G.hands_3594, undefined, t254423, uint32_t(1)); })); t254422.next();) { Value q2_102735 = t254422.now();
{
(void)({ const Value t254424 = c2_102646; invoke(t254424, NM(174), SITE(164139), nullptr, uint32_t(0)); });
(void)({ const Value t254425 = q2_102735; ({ const Value t254426[] = {Value(function(w18005, "", 2, {X_102655, y_102643, Value(m3_102654), c2_102646, box10_102647, s2_102651}, 2))}; invoke(t254425, NM(21), SITE(164140), t254426, uint32_t(1)); }); });
(void)({ const Value t254427 = c2_102646; invoke(t254427, NM(176), SITE(164141), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t254429 = ({ const Value t254428[] = {line8_102652, Value((0.75 * (1.0 - hazy2_102657)))}; call(G.css2_1815, undefined, t254428, uint32_t(2)); }); set(c2_102646, NM(173), t254429, SITE(164142)); t254429; });
(void)({ const double t254430 = 1.0; set(c2_102646, NM(177), Value(t254430), SITE(164143)); t254430; });
double T5_102671 = Jmin((7.5 * m3_102654), ((num(y_102643) - num(get(box10_102647, NM(8), SITE(164144)))) * 0.82));
(void)({ const Value t254431 = Value(array()); set(self, NM(3854), t254431, SITE(164145)); t254431; });
(void)({ const Value t254432 = c2_102646; invoke(t254432, NM(174), SITE(164146), nullptr, uint32_t(0)); });
{ double n3_102741 = n0_102661;
for (; (n3_102741 <= n1_102662); (n3_102741 = (n3_102741 + 1.0))) {
{
Value x_102742 = f17994(Value((({ double t254434 = n3_102741; (t254434 * G.G11_3572); }) + 1.5)), box10_102647, s2_102651, m3_102654);
if (((((({ double t254435 = n3_102741; (t254435 * G.G11_3572); }) < (-34.0)) || ({ double t254437 = ({ double t254436 = n3_102741; (t254436 * G.G11_3572); }); less(Value(t254437), add(finish2_102644, Value(170.0)), 1); })) || less(x_102742, Value((num(get(box10_102647, NM(7), SITE(164147))) - 40.0)), 0)) || less(x_102742, add(right_102648, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t254438 = c2_102646; ({ const Value t254439[] = {x_102742, y_102643}; invoke(t254438, NM(181), SITE(164148), t254439, uint32_t(2)); }); });
(void)({ const Value t254440 = c2_102646; ({ const Value t254441[] = {x_102742, Value((num(y_102643) - T5_102671))}; invoke(t254440, NM(180), SITE(164149), t254441, uint32_t(2)); }); });
(void)({ const Value t254442 = c2_102646; ({ const Value t254443[] = {Value((num(x_102742) - 4.0)), Value((num(y_102643) - T5_102671))}; invoke(t254442, NM(181), SITE(164150), t254443, uint32_t(2)); }); });
(void)({ const Value t254444 = c2_102646; ({ const Value t254445[] = {add(x_102742, Value(4.0)), Value((num(y_102643) - T5_102671))}; invoke(t254444, NM(180), SITE(164151), t254445, uint32_t(2)); }); });
(void)({ const Value t254446 = get(self, NM(3854), SITE(164152)); ({ const Value t254447[] = {listed({x_102742, Value((num(y_102643) - T5_102671))})}; invoke(t254446, NM(2), SITE(164153), t254447, uint32_t(1)); }); });
}
} }
(void)({ const Value t254448 = c2_102646; invoke(t254448, NM(178), SITE(164154), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(936), SITE(164155)))) {
(void)({ Value t254449 = made(SHAPE(2448), {X_102655, Value(m3_102654), y_102643, Value((num(y_102643) - num(get(get(self, NM(1016), SITE(164156)), NM(642), SITE(164157))))), tone3_102658, get(box10_102647, NM(7), SITE(164158)), right_102648}); f4430(c2_102646, t254449, finish2_102644, get(self, NM(936), SITE(164159))); });
}
(void)({ const Value t254450 = f17995(listed({Value(104.0), Value(108.0), Value(112.0)}), undefined, L3_102649, lit7_102653, hazy2_102657); set(c2_102646, NM(25), t254450, SITE(164160)); t254450; });
(void)({ const Value t254451 = c2_102646; ({ const Value t254452[] = {get(box10_102647, NM(7), SITE(164161)), Value((num(y_102643) - (0.5 * m3_102654))), get(box10_102647, NM(4), SITE(164162)), Value((0.5 * m3_102654))}; invoke(t254451, NM(44), SITE(164163), t254452, uint32_t(4)); }); });
(void)({ const Value t254454 = ({ const Value t254453[] = {get(get(self, NM(1016), SITE(164164)), NM(32), SITE(164165)), Value(0.3)}; call(G.css2_1815, undefined, t254453, uint32_t(2)); }); set(c2_102646, NM(25), t254454, SITE(164166)); t254454; });
(void)({ const Value t254455 = c2_102646; ({ const Value t254456[] = {get(box10_102647, NM(7), SITE(164167)), Value((num(y_102643) - (0.5 * m3_102654))), get(box10_102647, NM(4), SITE(164168)), Value(1.0)}; invoke(t254455, NM(44), SITE(164169), t254456, uint32_t(4)); }); });
if ((std::fabs((num(finish2_102644) - 400.0)) < 0.5)) {
{
Value x_102743 = f17994(add(finish2_102644, Value(2.336)), box10_102647, s2_102651, m3_102654);
if ((less(x_102743, Value((num(get(box10_102647, NM(7), SITE(164170))) - 20.0)), 1) && less(x_102743, add(right_102648, Value(20.0)), 0))) {
{
(void)({ const Value t254457 = f17995(listed({Value(146.0), Value(150.0), Value(150.0)}), undefined, L3_102649, lit7_102653, hazy2_102657); set(c2_102646, NM(25), t254457, SITE(164171)); t254457; });
for (Walk t254458(listed({Value((-0.22)), Value(0.22)})); t254458.next();) { Value e_102744 = t254458.now();
for (Walk t254459(listed({Value(0.16), Value(0.36)})); t254459.next();) { Value v_102745 = t254459.now();
{
(void)({ const Value t254460 = c2_102646; invoke(t254460, NM(174), SITE(164172), nullptr, uint32_t(0)); });
(void)({ const Value t254461 = c2_102646; ({ const Value t254462[] = {add(x_102743, Value((num(e_102744) * m3_102654))), Value((num(y_102643) - (num(v_102745) * m3_102654))), Value(Jmax(1.0, (0.06 * m3_102654))), Value(0.0), Value(G.TAU67_4803)}; invoke(t254461, NM(190), SITE(164173), t254462, uint32_t(5)); }); });
(void)({ const Value t254463 = c2_102646; invoke(t254463, NM(176), SITE(164174), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t254464 = f17995(listed({Value(92.0), Value(104.0), Value(72.0)}), undefined, L3_102649, lit7_102653, hazy2_102657); set(c2_102646, NM(173), t254464, SITE(164175)); t254464; });
(void)({ const double t254465 = Jmax(1.0, (0.05 * m3_102654)); set(c2_102646, NM(177), Value(t254465), SITE(164176)); t254465; });
for (Walk t254466(listed({listed({Value((-0.1)), Value(0.55)}), listed({Value(0.05), Value(0.75)}), listed({Value(0.18), Value(0.45)})})); t254466.next();) { const Value t254467 = listOf(t254466.now()); Value a2_102746 = element(t254467, 0.0); Value v_102747 = element(t254467, 1.0);
{
(void)({ const Value t254468 = c2_102646; invoke(t254468, NM(174), SITE(164177), nullptr, uint32_t(0)); });
(void)({ const Value t254469 = c2_102646; ({ const Value t254470[] = {add(x_102743, Value((0.75 * m3_102654))), y_102643}; invoke(t254469, NM(181), SITE(164178), t254470, uint32_t(2)); }); });
(void)({ const Value t254471 = c2_102646; ({ const Value t254472[] = {add(x_102743, Value((num(add(Value(0.75), a2_102746)) * m3_102654))), Value((num(y_102643) - (num(v_102747) * m3_102654)))}; invoke(t254471, NM(180), SITE(164179), t254472, uint32_t(2)); }); });
(void)({ const Value t254473 = c2_102646; invoke(t254473, NM(178), SITE(164180), nullptr, uint32_t(0)); });
(void)({ const Value t254474 = f17995(listed({Value(128.0), Value(88.0), Value(124.0)}), undefined, L3_102649, lit7_102653, hazy2_102657); set(c2_102646, NM(25), t254474, SITE(164181)); t254474; });
(void)({ const Value t254475 = c2_102646; invoke(t254475, NM(174), SITE(164182), nullptr, uint32_t(0)); });
(void)({ const Value t254476 = c2_102646; ({ const Value t254477[] = {add(x_102743, Value((num(add(Value(0.75), a2_102746)) * m3_102654))), Value((num(y_102643) - (num(v_102747) * m3_102654))), Value(Jmax(1.2, (0.07 * m3_102654))), Value(0.0), Value(G.TAU67_4803)}; invoke(t254476, NM(190), SITE(164183), t254477, uint32_t(5)); }); });
(void)({ const Value t254478 = c2_102646; invoke(t254478, NM(176), SITE(164184), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 153760
Value w18077(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_103141 = c.fn->held_()[0];  Value q2_103169 = c[0]; 
return Value((less(get(q2_103169, NM(77), SITE(165059)), s2_103141, 1) && (equal(get(q2_103169, NM(56), SITE(165060)), TX(40)) || ({ double t255458 = (num(get(q2_103169, NM(77), SITE(165061))) - num(s2_103141)); less(Value(t255458), ({ Value t255457 = get(G.REST4_4818, NM(396), SITE(165062)); add(t255457, get(G.STOP_774, NM(125), SITE(165063))); }), 0); }))));
}
// tell 155858
Value w18287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_104032 = c[0]; 
if (equal(get(self, NM(2396), SITE(168115)), k_104032)) {
return undefined;
}
(void)({ const Value t258225 = k_104032; set(self, NM(2396), t258225, SITE(168116)); t258225; });
(void)({ Value t258227 = get(self, NM(994), SITE(168117)); ({ const Value t258226 = element(G.SAY5_4881, k_104032); set(t258227, NM(2373), t258226, SITE(168118)); t258226; }); });
(void)({ const Value t258228 = get(get(self, NM(994), SITE(168119)), NM(18), SITE(168120)); ({ const Value t258229[] = {TX(2831), Value((equal(k_104032, TX(46)) || equal(k_104032, TX(2788))))}; invoke(t258228, NM(19), SITE(168121), t258229, uint32_t(2)); }); });
return undefined;
}
// only 157577
Value w18481(const Call& c) { Globals& G = *now_; (void)c;     Value x_104459 = c[0]; 
return ({ const Value t259153 = ({ const Value t259152[] = {x_104459}; call(G.know_4919, undefined, t259152, uint32_t(1)); }); !truthy(t259153) ? t259153 : Value(equal(get(get(x_104459, NM(232), SITE(168989)), NM(3954), SITE(168990)), TX(2497))); });
}
// act 157591
Value w18486(const Call& c) { (void)c;     Value x_104462 = c[0]; 
(void)({ const double t259154 = 1.0; set(get(x_104462, NM(196), SITE(168991)), NM(2066), Value(t259154), SITE(168992)); t259154; });
return undefined;
}
// act 157635
Value w18502(const Call& c) { (void)c;     Value x_104473 = c[0]; Value k_104474 = c[1]; 
if (equal(k_104474, TX(3002))) {
(void)({ const double t259165 = 1.0; set(get(x_104473, NM(196), SITE(169002)), NM(2065), Value(t259165), SITE(169003)); t259165; });
} else {
(void)({ const double t259166 = 1.0; set(get(x_104473, NM(196), SITE(169004)), NM(3955), Value(t259166), SITE(169005)); t259166; });
}
return undefined;
}
// ask 157977
Value w18593(const Call& c) { (void)c;     Value x_104574 = c[0]; 
Value e_104575 = get(get(get(x_104574, NM(77), SITE(169173)), NM(2047), SITE(169174)), NM(75), SITE(169175));
return ((equal(e_104575, TX(3009)) || equal(e_104575, TX(3010))) ? listed({TX(2), listed({listed({TX(3002), TX(15459), TX(15460)}), listed({TX(2528), TX(14855), TX(15461)})})}) : listed({TX(15462), listed({listed({TX(8661), TX(2833), TX(15463)}), listed({TX(4767), TX(15464), TX(15465)})})}));
}
// function 158105
Value w18646(const Call& c) { (void)c;     Value x_104618 = c[0]; 
return Value((less(get(x_104618, NM(140), SITE(169257)), Value(2.0), 1) && less(get(x_104618, NM(140), SITE(169258)), Value(18.0), 0)));
}
// by2 158448
Value w18679(const Call& c) { Globals& G = *now_; (void)c;     Value i_104686 = c[0]; Value bike2_104687 = c[1]; Value other2_104688 = c[2]; 
return (truthy(({ const Value t259366[] = {i_104686}; call(G.bikey_4966, undefined, t259366, uint32_t(1)); })) ? bike2_104687 : other2_104688);
}
// function 158699
Value w18733(const Call& c) { (void)c;     Value l_104788 = c[0]; 
return get(l_104788, NM(2115), SITE(169416));
}
// ok 159275
Value w18858(const Call& c) { (void)c;      
return Value(true);
}
// stop 159394
Value w18912(const Call& c) { (void)c;     Value why_105013 = c[0]; 
throw Thrown{({ const Value t259968[] = {why_105013}; construct(global(NM(1516), SITE(169738)), t259968, uint32_t(1)); })};
}
// function 159941
Value w18986(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105214 = c.fn->held_()[0];  Value c3_105233 = c[0]; 
return ({ const Value t260983 = ({ const Value t260982 = ({ const Value t260981[] = {s2_105214, c3_105233}; call(G.fit_5120, undefined, t260981, uint32_t(2)); }); !truthy(t260982) ? t260982 : Value(less(get(get(c3_105233, NM(1745), SITE(170466)), NM(12), SITE(170467)), Value(35.0), 1)); }); !truthy(t260983) ? t260983 : Value(less(get(c3_105233, NM(1983), SITE(170468)), Value(30.0), 1)); });
}
// level 160194
Value w19008(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105296 = c[0]; Value v_105297 = c[1]; 
(void)({ const Value t261159[] = {s2_105296}; call(G.free2_5129, undefined, t261159, uint32_t(1)); });
(void)({ const Value t261161 = ({ const Value t261160[] = {Value(num(v_105297)), Value(0.0), Value(4.0)}; call(G.clamp31_4937, undefined, t261160, uint32_t(3)); }); set(s2_105296, NM(438), t261161, SITE(170636)); t261161; });
return undefined;
}
// tyrePrice 160200
Value w19015(const Call& c) { Globals& G = *now_; (void)c;     Value i_105302 = c[0]; Value k_105303 = c[1]; Value wide4_105304 = c[2]; 
return ({ const Value t261165[] = {Value(({ double t261169 = ({ double t261168 = ({ Value t261166 = get(element(G.CARS4_4952, i_105302), NM(779), SITE(170641)); (num(t261166) * num(get(element(G.TYRES2_4971, k_105303), NM(496), SITE(170642)))); }); (t261168 / num(get(({ Value t261167 = G.TYRES2_4971; element(t261167, get(element(G.CARS4_4952, i_105302), NM(119), SITE(170643))); }), NM(496), SITE(170644)))); }); (t261169 * (truthy(wide4_105304) ? 1.2 : 1.0)); }))}; call(G.round52_4942, undefined, t261165, uint32_t(1)); });
}
// function 161586
Value w19245(const Call& c) { Globals& G = *now_; (void)c;     Value m3_105755 = c[0]; 
return (G.LANDS8_5211 = ({ const Value t262854 = get(m3_105755, NM(3989), SITE(172353)); truthy(t262854) ? t262854 : Value(array()); }));
}
// blip 161931
Value w19303(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_105929 = c[0]; 
if (truthy(({ Value t263406; t263406 = ({ const Value t263407 = get(get(get(self, NM(3602), SITE(173078)), NM(631), SITE(173079)), NM(1834), SITE(173080)); if (t263407.none()) goto L263405; get(t263407, NM(2028), SITE(173081)); }); L263405: t263406; }))) {
(void)({ const Value t263408 = get(get(self, NM(3602), SITE(173082)), NM(2253), SITE(173083)); ({ const Value t263409[] = {TX(4789), made(SHAPE(1100), {Value((truthy(on13_105929) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t263408, NM(2374), SITE(173084), t263409, uint32_t(2)); }); });
}
return undefined;
}
// swing2 163096
Value w19420(const Call& c) { (void)c;     Value t_106212 = c[0]; Value from3_106213 = c[1]; 
return Value((-std::cos(((num(t_106212) - num(from3_106213)) * 9.0))));
}
// cat 163174
Value w19450(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_5314;
}
// stands 163186
Value w19462(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_5325;
}
// state 163188
Value w19464(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_5334;
}
// face4 163529
Value w19505(const Call& c) { Globals& G = *now_; (void)c;     Value p_106355 = c[0]; Value t_106356 = c[1]; Value f3_106357 = c[2]; Value d_106358 = c[3]; Value up6_106359 = c[4]; Value ear_106360 = c[5]; 
(void)({ const Value t264474 = p_106355; ({ const Value t264475[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_106360)}), listed({Value((-0.015)), Value(0.06)})}), f3_106357}; invoke(t264474, NM(236), SITE(174015), t264475, uint32_t(2)); }); });
(void)({ const Value t264476 = p_106355; ({ const Value t264477[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_106357}; invoke(t264476, NM(236), SITE(174016), t264477, uint32_t(2)); }); });
(void)({ const Value t264478 = p_106355; ({ const Value t264479[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_106357}; invoke(t264478, NM(231), SITE(174017), t264479, uint32_t(5)); }); });
(void)({ const Value t264480 = p_106355; ({ const Value t264481[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(16499), Value(0.0)}; invoke(t264480, NM(231), SITE(174018), t264481, uint32_t(6)); }); });
(void)({ const Value t264482 = p_106355; ({ const Value t264483[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(16505), Value(0.0)}; invoke(t264482, NM(236), SITE(174019), t264483, uint32_t(3)); }); });
for (Walk t264484(listed({Value((-0.03)), Value(0.03)})); t264484.next();) { Value a2_106361 = t264484.now();
if (truthy(({ const Value t264485 = up6_106359; !truthy(t264485) ? t264485 : Value((Jmod(num(t_106356), 4.7) > 0.14)); }))) { (void)({ const Value t264486 = p_106355; ({ const Value t264487[] = {a2_106361, Value(0.018), Value(0.011), Value(0.012), TX(16506), G.INK11_5286, Value(0.004)}; invoke(t264486, NM(231), SITE(174020), t264487, uint32_t(7)); }); });
 } else { (void)({ const Value t264488 = p_106355; ({ const Value t264489[] = {listed({listed({Value((num(a2_106361) - 0.012)), Value(0.017)}), listed({a2_106361, Value(0.013)}), listed({add(a2_106361, Value(0.012)), Value(0.017)})}), d_106358, Value(0.006)}; invoke(t264488, NM(198), SITE(174021), t264489, uint32_t(3)); }); });
 }
}
(void)({ const Value t264490 = p_106355; ({ const Value t264491[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_106358, Value(0.008)}; invoke(t264490, NM(198), SITE(174022), t264491, uint32_t(3)); }); });
return undefined;
}
// function 163969
Value w19545(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106466 = c[0]; 
return ({ const Value t264774[] = {p2_106466, made(SHAPE(919), {TX(4116)})}; call(G.mug_1720, undefined, t264774, uint32_t(2)); });
}
// function 164373
Value w19634(const Call& c) { (void)c;      
return Value(1.0);
}
// function 164861
Value w19701(const Call& c) { (void)c;     Value c2_106761 = c[0]; 
if (truthy(({ const bool t265501 = !equal(get(get(c2_106761, NM(77), SITE(174806)), NM(508), SITE(174807)), Value(1.0)); t265501 ? Value(t265501) : ({ const Value t265499 = listed({TX(1849), TX(2013), TX(3360)}); ({ const Value t265500[] = {get(get(c2_106761, NM(663), SITE(174808)), NM(956), SITE(174809))}; invoke(t265499, NM(292), SITE(174810), t265500, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_106762 = ({ const Value t265502 = c2_106761; ({ const Value t265503[] = {Value((num(element(get(get(c2_106761, NM(663), SITE(174811)), NM(462), SITE(174812)), 1.0)) - 0.1))}; invoke(t265502, NM(108), SITE(174813), t265503, uint32_t(1)); }); }); double y_106763 = ({ Value t265504 = get(get(c2_106761, NM(549), SITE(174814)), NM(113), SITE(174815)); (num(t265504) - (0.03 * num(get(get(c2_106761, NM(549), SITE(174816)), NM(158), SITE(174817))))); }); Value k_106764 = get(get(c2_106761, NM(549), SITE(174818)), NM(158), SITE(174819));
{ double n3_106765 = 0.0;
for (; (n3_106765 < 5.0); (n3_106765 = (n3_106765 + 1.0))) {
{
Value u_106766 = ({ Value t265506 = get(c2_106761, NM(147), SITE(174820)); f60(t265506, 2.2, n3_106765, Value(5.0), undefined); });
(void)({ const Value t265507 = get(c2_106761, NM(236), SITE(174821)); ({ const Value t265508[] = {add(x_106762, Value(((num(u_106766) * 0.3) * num(k_106764)))), Value((y_106763 + ((num(u_106766) * 0.05) * num(k_106764)))), Value(function(w19702, "", 1, {}, 2))}; invoke(t265507, NM(53), SITE(174822), t265508, uint32_t(3)); }); });
}
} }
return undefined;
}
// at 165758
Value w19806(const Call& c) { (void)c;   const Value a2_107027 = c.fn->held_()[0];  Value t_107029 = c[0]; 
Value q2_107030 = ({ const Value t266283 = a2_107027; ({ const Value t266284[] = {t_107029}; invoke(t266283, NM(53), SITE(175397), t266284, uint32_t(1)); }); });
return ({ Obj* t266285 = object(2); copyInto(t266285, q2_107030); t266285->put(NM(562), ({ Arr* t266286 = array(1); spread(t266286, ({ const Value t266287 = get(q2_107030, NM(562), SITE(175398)); truthy(t266287) ? t266287 : Value(array()); })); Value{t266286}; })); Value{t266285}; });
}
// at 165870
Value w19837(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107109 = c.fn->held_()[0]; const Value t0_107112 = c.fn->held_()[1]; const Value P15_107108 = c.fn->held_()[2];  Value t_107113 = c[0]; 
return made(SHAPE(2641), {({ const Value t266549 = w_107109; ({ const Value t266550[] = {t_107113}; invoke(t266549, NM(53), SITE(175578), t266550, uint32_t(1)); }); }), made(SHAPE(2667), {Value((truthy(({ const Value t266551[] = {t_107113, Value(1.6), add(t0_107112, Value(2.8))}; call(G.on5_5378, undefined, t266551, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t266554 = ({ const Value t266552[] = {t_107113, Value(1.2), Value(1.6)}; call(G.on5_5378, undefined, t266552, uint32_t(3)); }); truthy(t266554) ? t266554 : ({ const Value t266553[] = {t_107113, add(t0_107112, Value(2.5)), add(t0_107112, Value(2.8))}; call(G.on5_5378, undefined, t266553, uint32_t(3)); }); })}), (truthy(({ const Value t266555[] = {t_107113, add(t0_107112, Value(0.4)), add(t0_107112, Value(2.6))}; call(G.on5_5378, undefined, t266555, uint32_t(3)); })) ? listed({Value(function(w19838, "", 1, {P15_107108}, 2))}) : Value(array()))});
}
// function 166120
Value w19876(const Call& c) { Globals& G = *now_; (void)c;     Value p3_107202 = c[0]; 
for (Walk t266845(listed({Value(0.0), Value(0.42)})); t266845.next();) { Value a2_107203 = t266845.now();
{
(void)({ const Value t266846 = p3_107202; ({ const Value t266847[] = {a2_107203, Value((0.62 - (num(a2_107203) * 0.5))), Value(0.33), Value(0.0), TX(1687), Value(0.02)}; invoke(t266846, NM(137), SITE(175733), t266847, uint32_t(6)); }); });
{ double n3_107204 = 0.0;
for (; (n3_107204 < 9.0); (n3_107204 = (n3_107204 + 1.0))) {
(void)({ const Value t266849 = p3_107202; ({ const Value t266850[] = {listed({listed({a2_107203, Value((0.62 - (num(a2_107203) * 0.5)))}), listed({add(a2_107203, Value((std::cos((({ double t266851 = n3_107204; (t266851 * num(G.TAU75_5423)); }) / 9.0)) * 0.33))), Value(({ double t266853 = (0.62 - (num(a2_107203) * 0.5)); (t266853 + (std::sin((({ double t266852 = n3_107204; (t266852 * num(G.TAU75_5423)); }) / 9.0)) * 0.33)); }))})}), TX(16780), Value(0.005)}; invoke(t266849, NM(198), SITE(175734), t266850, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 166336
Value w19913(const Call& c) { (void)c;     Value p3_107312 = c[0]; 
(void)({ const Value t267157 = p3_107312; ({ const Value t267158[] = {TX(16829), TX(4280)}; invoke(t267157, NM(232), SITE(175937), t267158, uint32_t(2)); }); });
(void)({ const Value t267159 = p3_107312; ({ const Value t267160[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(16830), Value(0.0)}; invoke(t267159, NM(231), SITE(175938), t267160, uint32_t(6)); }); });
(void)({ const Value t267161 = p3_107312; ({ const Value t267162[] = {TX(16831), TX(4280)}; invoke(t267161, NM(232), SITE(175939), t267162, uint32_t(2)); }); });
(void)({ const Value t267163 = p3_107312; ({ const Value t267164[] = {Value(0.5), Value(0.53), Value(0.012), TX(1761), Value(0.0)}; invoke(t267163, NM(137), SITE(175940), t267164, uint32_t(5)); }); });
return undefined;
}
// function 166415
Value w19922(const Call& c) { Globals& G = *now_; (void)c;   const Value r_107349 = c.fn->held_()[0]; const Value t_107338 = c.fn->held_()[1];  Value p2_107350 = c[0]; 
(void)({ const Value t267269 = p2_107350; ({ const Value t267270[] = {Value(0.0), Value(0.0), r_107349, TX(1761)}; invoke(t267269, NM(137), SITE(175993), t267270, uint32_t(4)); }); });
(void)({ const Value t267271 = p2_107350; ({ const Value t267272[] = {Value(0.0), Value(0.0), Value((num(r_107349) * 0.55)), TX(3895)}; invoke(t267271, NM(137), SITE(175994), t267272, uint32_t(4)); }); });
(void)({ const Value t267273 = p2_107350; ({ const Value t267274[] = {Value(0.0), Value(0.0), Value((num(r_107349) * 0.16)), TX(1761), Value(0.0)}; invoke(t267273, NM(137), SITE(175995), t267274, uint32_t(5)); }); });
{ double n3_107351 = 0.0;
for (; (n3_107351 < 12.0); (n3_107351 = (n3_107351 + 1.0))) {
(void)({ const Value t267276 = p2_107350; ({ const Value t267277[] = {listed({listed({Value(((std::cos(({ double t267279 = (({ double t267278 = n3_107351; (t267278 * num(G.TAU75_5423)); }) / 12.0); (t267279 + (num(t_107338) * 0.5)); })) * num(r_107349)) * 0.78)), Value(((std::sin(({ double t267281 = (({ double t267280 = n3_107351; (t267280 * num(G.TAU75_5423)); }) / 12.0); (t267281 + (num(t_107338) * 0.5)); })) * num(r_107349)) * 0.78))}), listed({Value((std::cos((({ double t267283 = (({ double t267282 = n3_107351; (t267282 * num(G.TAU75_5423)); }) / 12.0); (t267283 + (num(t_107338) * 0.5)); }) + 0.12)) * num(r_107349))), Value((std::sin((({ double t267285 = (({ double t267284 = n3_107351; (t267284 * num(G.TAU75_5423)); }) / 12.0); (t267285 + (num(t_107338) * 0.5)); }) + 0.12)) * num(r_107349)))})}), TX(5405), Value(0.05)}; invoke(t267276, NM(198), SITE(175996), t267277, uint32_t(3)); }); });
} }
return undefined;
}
// at 166453
Value w19940(const Call& c) { (void)c;   const Value out10_107397 = c.fn->held_()[0]; const Value z_107395 = c.fn->held_()[1];  Value t_107402 = c[0]; 
return made(SHAPE(1070), {listed({({ const Value t267374 = out10_107397; ({ const Value t267375[] = {t_107402}; invoke(t267374, NM(53), SITE(176046), t267375, uint32_t(1)); }); }), ({ const Value t267376 = z_107395; ({ const Value t267377[] = {t_107402}; invoke(t267376, NM(53), SITE(176047), t267377, uint32_t(1)); }); })})});
}
// shed 166460
Value w19944(const Call& c) { Globals& G = *now_; (void)c;     Value d_107409 = c[0]; 
return made(SHAPE(2672), {TX(2815), listed({({ Obj* t267392 = object(6); copyInto(t267392, d_107409); t267392->put(NM(435), TX(4497)); t267392->put(NM(135), Value(19.0)); t267392->put(NM(1993), get(d_107409, NM(158), SITE(176057))); t267392->put(NM(127), Value((truthy(({ const Value t267393[] = {d_107409}; call(G.kin2_5429, undefined, t267393, uint32_t(1)); })) ? 17.0 : 19.6))); t267392->put(NM(919), ({ Value t267394 = made(SHAPE(934), {G.shedV10_7285, G.shedTruck_7286, G.shedStar_7287, G.shedBlown_7288}); element(t267394, get(d_107409, NM(158), SITE(176058))); })); Value{t267392}; })})});
}
// amends 166464
Value w19955(const Call& c) { (void)c;     Value d_107420 = c[0]; 
return made(SHAPE(2672), {TX(16851), listed({({ Obj* t267416 = object(8); copyInto(t267416, d_107420); t267416->put(NM(435), TX(2243)); t267416->put(NM(956), TX(3379)); t267416->put(NM(135), Value(19.0)); t267416->put(NM(1049), TX(2803)); t267416->put(NM(127), Value(9.2)); t267416->put(NM(508), Value(0.0)); t267416->put(NM(919), Value(function(w19956, "play", 1, {d_107420}, 2))); Value{t267416}; })})});
}
// onlooker 167611
Value w20004(const Call& c) { (void)c;     Value t_107580 = c[0]; Value c2_107581 = c[1]; Value d_107582 = c[2]; Value t267653 = c[3]; if (t267653.undef()) t267653 = Value(({ Value t267654 = get(get(c2_107581, NM(441), SITE(176226)), NM(154), SITE(176227)); (num(t267654) - (num(d_107582) * 0.9)); })); Value x_107583 = t267653; 
return ({ Value t267655 = (equal(get(c2_107581, NM(936), SITE(176228)), TX(2931)) ? TX(1000) : TX(3359)); Value t267656 = (less(t_107580, Value(7.1), 0) ? listed({listed({Value(0.0), x_107583, TX(997)})}) : listed({listed({Value(7.1), x_107583, TX(997)}), listed({Value(8.9), x_107583, TX(65), Value(object())}), listed({Value(9.6), Value((num(x_107583) - (num(d_107582) * 0.6))), TX(702)}), listed({Value(11.3), Value((num(x_107583) - (num(d_107582) * 0.6))), TX(1030)})})); f5622(t_107580, t267655, t267656, made(SHAPE(913), {d_107582, Value(1.0)})); });
}
// function 168791
Value w20202(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_108066 = c[0]; 
return ({ const bool t268903 = !truthy(({ const Value t268899 = get(self, NM(2165), SITE(177264)); ({ const Value t268900[] = {k_108066}; invoke(t268899, NM(57), SITE(177265), t268900, uint32_t(1)); }); })); !t268903 ? Value(t268903) : ({ const Value t268901 = get(self, NM(2165), SITE(177266)); ({ const Value t268902[] = {k_108066}; invoke(t268901, NM(247), SITE(177267), t268902, uint32_t(1)); }); }); });
}
// S37 169349
Value w20281(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_108278 = c[0]; Value t269818 = c[1]; if (t269818.undef()) t269818 = Value(0.0); Value dB_108279 = t269818; Value t269819 = c[2]; if (t269819.undef()) t269819 = Value(function(w20282, "due2", 0, {}, 2)); Value due2_108280 = t269819; 
return ({ Value t269821; t269821 = ({ const Value t269822 = get(self, NM(2253), SITE(178182)); const Value t269823 = get(t269822, NM(2179), SITE(178183)); if (t269823.none()) goto L269820; ({ const Value t269824[] = {k_108278, dB_108279, ({ const Value t269825 = self; ({ const Value t269826[] = {get(self, NM(4066), SITE(178184))}; invoke(t269825, NM(2074), SITE(178185), t269826, uint32_t(1)); }); }), due2_108280, null, Value(object())}; call(t269823, t269822, t269824, uint32_t(6)); }); }); L269820: t269821; });
}
// function 169989
Value w20402(const Call& c) { (void)c;     Value p2_108646 = c[0]; 
(void)({ const Value t270920 = p2_108646; ({ const Value t270921[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(4182)}; invoke(t270920, NM(236), SITE(179267), t270921, uint32_t(2)); }); });
(void)({ const Value t270922 = p2_108646; ({ const Value t270923[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4623), Value(0.02)}; invoke(t270922, NM(198), SITE(179268), t270923, uint32_t(3)); }); });
(void)({ const Value t270924 = p2_108646; ({ const Value t270925[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4623), Value(0.02)}; invoke(t270924, NM(190), SITE(179269), t270925, uint32_t(7)); }); });
return undefined;
}
// ring5 170348
Value w20450(const Call& c) { (void)c;     Value p_108763 = c[0]; Value x_108764 = c[1]; Value y_108765 = c[2]; Value d_108766 = c[3]; Value u_108767 = c[4]; 
(void)({ const Value t271119 = p_108763; ({ const Value t271120[] = {Value((num(x_108764) - 3.0)), Value((num(y_108765) - 1.3)), Value(6.0), Value(4.0), TX(1680), Value(0.0)}; invoke(t271119, NM(152), SITE(179411), t271120, uint32_t(6)); }); });
(void)({ const Value t271121 = p_108763; ({ const Value t271122[] = {x_108764, y_108765, Value(function(w20451, "", 1, {u_108767, d_108766}, 2))}; invoke(t271121, NM(447), SITE(179412), t271122, uint32_t(3)); }); });
return undefined;
}
// function 171345
Value w20600(const Call& c) { (void)c;     Value t_109329 = c[0]; Value n3_109330 = c[1]; 
return listed({listed({Value((num(t_109329) - 0.45)), TX(736), Value((-3.0)), Value((0.3 + (num(n3_109330) * 0.1))), Value(0.0)}), listed({t_109329, TX(1266), Value((-3.0)), Value((0.15 + (num(n3_109330) * 0.16))), Value(0.6)})});
}
// wall 171720
Value w20646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t273069 = self; needObject(t273069); Value L3_109475 = get(t273069, NM(186), SITE(180806)); Value w_109476 = get(t273069, NM(4), SITE(180807)); Value pd_109477 = get(t273069, NM(3867), SITE(180808)); double s2_109478 = ({ double t273070 = (1700.0 / (num(w_109476) * num(pd_109477))); Jmin(t273070, num((truthy(get(self, NM(468), SITE(180810))) ? Value(1.0) : get(L3_109475, NM(2), SITE(180809))))); }); Value c2_109479 = ({ const Value t273071 = self; ({ const Value t273072[] = {Value(((num(w_109476) * num(pd_109477)) * s2_109478)), Value(((num(get(L3_109475, NM(550), SITE(180811))) * num(pd_109477)) * s2_109478))}; invoke(t273071, NM(1523), SITE(180812), t273072, uint32_t(2)); }); }); Value x_109480 = ({ const Value t273073 = c2_109479; ({ const Value t273074[] = {TX(19)}; invoke(t273073, NM(41), SITE(180813), t273074, uint32_t(1)); }); }); Value P15_109481 = get(L3_109475, NM(2733), SITE(180814)); Value R4_109482 = ({ const Value t273075[] = {Value(5.0)}; call(G.rng8_5685, undefined, t273075, uint32_t(1)); }); Value r_109483 = get(L3_109475, NM(435), SITE(180815));
(void)({ const Value t273076 = x_109480; ({ const Value t273077[] = {Value((num(pd_109477) * s2_109478)), Value((num(pd_109477) * s2_109478))}; invoke(t273076, NM(170), SITE(180816), t273077, uint32_t(2)); }); });
(void)({ const Value t273078 = TX(17251); set(x_109480, NM(25), t273078, SITE(180817)); t273078; });
(void)({ const Value t273079 = x_109480; ({ const Value t273080[] = {Value(0.0), Value(0.0), w_109476, get(L3_109475, NM(550), SITE(180818))}; invoke(t273079, NM(44), SITE(180819), t273080, uint32_t(4)); }); });
{ double a2_109493 = 0.0;
for (; less(Value(a2_109493), w_109476, 0); (void)(a2_109493 = ({ double t273081 = a2_109493; (t273081 + (num(r_109483) * 0.11)); }))) {
{
(void)({ const Value t273083 = TX(17252); set(x_109480, NM(25), t273083, SITE(180820)); t273083; });
(void)({ const Value t273084 = x_109480; ({ const Value t273085[] = {Value(a2_109493), Value(0.0), Value((num(r_109483) * 0.05)), get(L3_109475, NM(550), SITE(180821))}; invoke(t273084, NM(44), SITE(180822), t273085, uint32_t(4)); }); });
}
} }
{ double i_109494 = 0.0;
for (; ({ double t273087 = i_109494; (t273087 < ((num(w_109476) * num(get(L3_109475, NM(550), SITE(180823)))) / 900.0)); }); (i_109494 = (i_109494 + 1.0))) {
{
(void)({ const Value t273088 = (less(call(R4_109482, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17253) : TX(17254)); set(x_109480, NM(25), t273088, SITE(180824)); t273088; });
(void)({ const Value t273089 = x_109480; ({ const Value t273090[] = {Value((num(call(R4_109482, undefined, nullptr, uint32_t(0))) * num(w_109476))), Value(({ Value t273091 = call(R4_109482, undefined, nullptr, uint32_t(0)); (num(t273091) * num(get(L3_109475, NM(550), SITE(180825)))); })), Value((2.0 + (5.0 * num(call(R4_109482, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t273089, NM(44), SITE(180826), t273090, uint32_t(4)); }); });
}
} }
double q2_109484 = (num(r_109483) * 0.1); Value y02_109485 = ({ Value t273093 = ({ Value t273092 = get(P15_109481, NM(8), SITE(180827)); add(t273092, get(P15_109481, NM(197), SITE(180828))); }); add(t273093, Value((num(r_109483) * 0.07))); });
(void)({ const Value t273094 = TX(17255); set(x_109480, NM(25), t273094, SITE(180829)); t273094; });
(void)({ const Value t273095 = x_109480; ({ const Value t273096[] = {Value(0.0), y02_109485, w_109476, Value((num(get(L3_109475, NM(550), SITE(180830))) - num(y02_109485)))}; invoke(t273095, NM(44), SITE(180831), t273096, uint32_t(4)); }); });
{ Value y2_109495 = y02_109485; double n3_109496 = 0.0;
for (; ({ Value t273098 = y2_109495; less(t273098, get(L3_109475, NM(550), SITE(180832)), 0); }); (void)(y2_109495 = add(y2_109495, Value(q2_109484))), (n3_109496 = (n3_109496 + 1.0))) {
{ double a2_109497 = (-Jmod((num(w_109476) / 2.0), q2_109484));
for (; less(Value(a2_109497), w_109476, 0); (void)(a2_109497 = (a2_109497 + q2_109484))) {
{
(void)({ const Value t273102 = glue({TX(89), (less(call(R4_109482, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17256) : TX(17257)), TX(1), ({ const Value t273100 = Value((0.12 * num(call(R4_109482, undefined, nullptr, uint32_t(0))))); ({ const Value t273101[] = {Value(3.0)}; invoke(t273100, NM(189), SITE(180833), t273101, uint32_t(1)); }); }), TX(21)}); set(x_109480, NM(25), t273102, SITE(180834)); t273102; });
(void)({ const Value t273103 = x_109480; ({ const Value t273104[] = {Value(a2_109497), y2_109495, Value(q2_109484), Value(q2_109484)}; invoke(t273103, NM(44), SITE(180835), t273104, uint32_t(4)); }); });
(void)({ const Value t273105 = TX(17258); set(x_109480, NM(173), t273105, SITE(180836)); t273105; });
(void)({ const double t273106 = 1.0; set(x_109480, NM(177), Value(t273106), SITE(180837)); t273106; });
(void)({ const Value t273107 = x_109480; ({ const Value t273108[] = {Value(a2_109497), y2_109495, Value(q2_109484), Value(q2_109484)}; invoke(t273107, NM(378), SITE(180838), t273108, uint32_t(4)); }); });
if (!truthy(n3_109496)) {
{
(void)({ const Value t273109 = TX(4183); set(x_109480, NM(25), t273109, SITE(180839)); t273109; });
(void)({ const Value t273110 = x_109480; ({ const Value t273111[] = {Value((a2_109497 + 1.0)), y2_109495, Value((q2_109484 - 2.0)), Value((num(r_109483) * 0.022))}; invoke(t273110, NM(44), SITE(180840), t273111, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_109486 = (num(r_109483) * 0.062); double g_109487 = (num(r_109483) * 0.045);
(void)({ const Value t273112 = TX(16757); set(x_109480, NM(25), t273112, SITE(180841)); t273112; });
(void)({ const Value t273113 = x_109480; ({ const Value t273114[] = {Value((((num(get(P15_109481, NM(7), SITE(180842))) - f3_109486) - g_109487) + 3.0)), Value((((num(get(P15_109481, NM(8), SITE(180843))) - f3_109486) - g_109487) + 4.0)), add(get(P15_109481, NM(4), SITE(180844)), Value((2.0 * (f3_109486 + g_109487)))), add(get(P15_109481, NM(197), SITE(180845)), Value((2.0 * (f3_109486 + g_109487))))}; invoke(t273113, NM(44), SITE(180846), t273114, uint32_t(4)); }); });
(void)({ double t273115 = ((num(get(P15_109481, NM(7), SITE(180847))) - f3_109486) - g_109487); double t273116 = ((num(get(P15_109481, NM(8), SITE(180848))) - f3_109486) - g_109487); Value t273117 = add(get(P15_109481, NM(4), SITE(180849)), Value((2.0 * (f3_109486 + g_109487)))); f20647(Value(t273115), Value(t273116), t273117, add(add(add(get(P15_109481, NM(197), SITE(180850)), Value(f3_109486)), Value(g_109487)), Value(g_109487)), TX(17259), x_109480); });
(void)({ double t273118 = (num(get(P15_109481, NM(7), SITE(180851))) - g_109487); double t273119 = (num(get(P15_109481, NM(8), SITE(180852))) - g_109487); Value t273120 = add(get(P15_109481, NM(4), SITE(180853)), Value((2.0 * g_109487))); f20647(Value(t273118), Value(t273119), t273120, add(get(P15_109481, NM(197), SITE(180854)), Value((2.0 * g_109487))), TX(17260), x_109480); });
(void)({ const Value t273121 = TX(17261); set(x_109480, NM(25), t273121, SITE(180855)); t273121; });
(void)({ const Value t273122 = x_109480; ({ const Value t273123[] = {Value((num(get(P15_109481, NM(7), SITE(180856))) - g_109487)), Value((num(get(P15_109481, NM(8), SITE(180857))) - g_109487)), add(get(P15_109481, NM(4), SITE(180858)), Value((2.0 * g_109487))), Value((g_109487 * 0.35))}; invoke(t273122, NM(44), SITE(180859), t273123, uint32_t(4)); }); });
(void)({ Value t273126 = add(({ Value t273124 = get(P15_109481, NM(7), SITE(180860)); add(t273124, get(P15_109481, NM(4), SITE(180861))); }), Value((g_109487 * 0.22))); Value t273127 = ({ Value t273125 = get(P15_109481, NM(8), SITE(180862)); add(t273125, Value((num(get(P15_109481, NM(197), SITE(180863))) * 0.46))); }); f20647(t273126, t273127, Value((g_109487 * 0.5)), Value((num(r_109483) * 0.05)), TX(17197), x_109480); });
(void)({ const Value t273128 = x_109480; invoke(t273128, NM(174), SITE(180864), nullptr, uint32_t(0)); });
(void)({ const Value t273129 = x_109480; ({ const Value t273130[] = {add(({ Value t273131 = get(P15_109481, NM(7), SITE(180865)); add(t273131, get(P15_109481, NM(4), SITE(180866))); }), Value((g_109487 * 0.3))), ({ Value t273133 = ({ Value t273132 = get(P15_109481, NM(8), SITE(180867)); add(t273132, Value((num(get(P15_109481, NM(197), SITE(180868))) * 0.46))); }); add(t273133, Value((num(r_109483) * 0.01))); }), Value((g_109487 * 0.34)), Value((num(r_109483) * 0.13)), Value(2.0)}; invoke(t273129, NM(1532), SITE(180869), t273130, uint32_t(5)); }); });
(void)({ const Value t273134 = TX(1612); set(x_109480, NM(25), t273134, SITE(180870)); t273134; });
(void)({ const Value t273135 = x_109480; invoke(t273135, NM(176), SITE(180871), nullptr, uint32_t(0)); });
(void)({ const Value t273136 = x_109480; invoke(t273136, NM(178), SITE(180872), nullptr, uint32_t(0)); });
(void)({ double t273140 = ({ double t273137 = ((num(get(P15_109481, NM(7), SITE(180873))) - f3_109486) - g_109487); (t273137 - (num(r_109483) * 0.05)); }); Value t273141 = add(({ Value t273138 = get(P15_109481, NM(8), SITE(180874)); add(t273138, get(P15_109481, NM(197), SITE(180875))); }), Value(g_109487)); Value t273142 = ({ Value t273139 = add(get(P15_109481, NM(4), SITE(180876)), Value((2.0 * (f3_109486 + g_109487)))); add(t273139, Value((num(r_109483) * 0.1))); }); f20647(Value(t273140), t273141, t273142, Value((num(r_109483) * 0.05)), TX(17262), x_109480); });
(void)({ const Value t273143 = TX(17263); set(x_109480, NM(25), t273143, SITE(180877)); t273143; });
(void)({ const Value t273144 = x_109480; ({ const Value t273145[] = {Value(({ double t273146 = ((num(get(P15_109481, NM(7), SITE(180878))) - f3_109486) - g_109487); (t273146 - (num(r_109483) * 0.05)); })), ({ Value t273148 = add(({ Value t273147 = get(P15_109481, NM(8), SITE(180879)); add(t273147, get(P15_109481, NM(197), SITE(180880))); }), Value(g_109487)); add(t273148, Value((num(r_109483) * 0.05))); }), ({ Value t273149 = add(get(P15_109481, NM(4), SITE(180881)), Value((2.0 * (f3_109486 + g_109487)))); add(t273149, Value((num(r_109483) * 0.1))); }), Value((num(r_109483) * 0.02))}; invoke(t273144, NM(44), SITE(180882), t273145, uint32_t(4)); }); });
Value m3_109489 = ({ const Value t273150 = self; ({ const Value t273151[] = {Value((num(w_109476) / 4.0)), Value((num(get(L3_109475, NM(550), SITE(180883))) / 4.0))}; invoke(t273150, NM(1523), SITE(180884), t273151, uint32_t(2)); }); }); Value y_109490 = ({ const Value t273152 = m3_109489; ({ const Value t273153[] = {TX(19)}; invoke(t273152, NM(41), SITE(180885), t273153, uint32_t(1)); }); });
(void)({ const Value t273154 = y_109490; ({ const Value t273155[] = {Value(0.25), Value(0.25)}; invoke(t273154, NM(170), SITE(180886), t273155, uint32_t(2)); }); });
(void)({ const Value t273156 = TX(17264); set(y_109490, NM(25), t273156, SITE(180887)); t273156; });
(void)({ const Value t273157 = y_109490; ({ const Value t273158[] = {Value(0.0), Value(0.0), w_109476, get(L3_109475, NM(550), SITE(180888))}; invoke(t273157, NM(44), SITE(180889), t273158, uint32_t(4)); }); });
(void)({ const Value t273159 = TX(332); set(y_109490, NM(235), t273159, SITE(180890)); t273159; });
Value lx2_109491 = get(get(L3_109475, NM(272), SITE(180891)), NM(7), SITE(180892)); double D10_109492 = Jmax(num(w_109476), num(get(L3_109475, NM(550), SITE(180893))));
(void)({ Value t273160 = add(get(L3_109475, NM(550), SITE(180894)), Value((D10_109492 * 0.04))); f1813(y_109490, lx2_109491, t273160, Value((D10_109492 * 0.62)), Value((D10_109492 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t273162 = ({ Value t273161 = get(get(L3_109475, NM(272), SITE(180895)), NM(8), SITE(180896)); add(t273161, get(get(L3_109475, NM(272), SITE(180897)), NM(152), SITE(180898))); }); f1813(y_109490, lx2_109491, t273162, Value((D10_109492 * 0.3)), Value((D10_109492 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t273165 = ({ Value t273163 = get(get(L3_109475, NM(1149), SITE(180899)), NM(7), SITE(180900)); add(t273163, Value((num(get(get(L3_109475, NM(1149), SITE(180901)), NM(4), SITE(180902))) / 2.0))); }); Value t273166 = ({ Value t273164 = get(get(L3_109475, NM(1149), SITE(180903)), NM(8), SITE(180904)); add(t273164, Value((num(get(get(L3_109475, NM(1149), SITE(180905)), NM(4), SITE(180906))) * 0.7))); }); double t273167 = (num(get(get(L3_109475, NM(1149), SITE(180907)), NM(4), SITE(180908))) * 1.3); double t273168 = (num(get(get(L3_109475, NM(1149), SITE(180909)), NM(4), SITE(180910))) * 1.5); f1813(y_109490, t273165, t273166, Value(t273167), Value(t273168), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t273169 = TX(1916); set(x_109480, NM(235), t273169, SITE(180911)); t273169; });
(void)({ const Value t273170 = x_109480; ({ const Value t273171[] = {m3_109489, Value(1.0), Value(1.0), Value((num(get(m3_109489, NM(27), SITE(180912))) - 2.0)), Value((num(get(m3_109489, NM(40), SITE(180913))) - 2.0)), Value(0.0), Value(0.0), w_109476, get(L3_109475, NM(550), SITE(180914))}; invoke(t273170, NM(46), SITE(180915), t273171, uint32_t(9)); }); });
(void)({ const Value t273172 = TX(101); set(x_109480, NM(235), t273172, SITE(180916)); t273172; });
(void)({ const Value t273173 = x_109480; ({ const Value t273174[] = {get(P15_109481, NM(7), SITE(180917)), get(P15_109481, NM(8), SITE(180918)), get(P15_109481, NM(4), SITE(180919)), get(P15_109481, NM(197), SITE(180920))}; invoke(t273173, NM(1822), SITE(180921), t273174, uint32_t(4)); }); });
return made(SHAPE(919), {c2_109479});
}
// function 172884
Value w20793(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced2_110110 = c.fn->held_()[0];  Value p2_110111 = c[0]; 
(void)({ const Value t274728 = p2_110111; ({ const Value t274729[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(17446), G.INK20_5728, Value(0.006)}; invoke(t274728, NM(152), SITE(182109), t274729, uint32_t(7)); }); });
(void)({ const Value t274730 = p2_110111; ({ const Value t274731[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(17298), G.INK20_5728, Value(0.006)}; invoke(t274730, NM(152), SITE(182110), t274731, uint32_t(7)); }); });
(void)({ const Value t274732 = self; ({ const Value t274733[] = {p2_110111, TX(17299), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(17300), Value(700.0)}; invoke(t274732, NM(37), SITE(182111), t274733, uint32_t(8)); }); });
(void)({ const Value t274734 = p2_110111; ({ const Value t274735[] = {Value(0.5), Value(1.4), Value(0.016), TX(7086), G.INK20_5728, Value(0.006)}; invoke(t274734, NM(137), SITE(182112), t274735, uint32_t(6)); }); });
double W9_110112 = (0.92 / 4.0); double H6_110113 = (1.06 / 5.0);
{ double n3_110114 = 0.0;
for (; ({ double t274737 = n3_110114; (t274737 < G.WEEKS2_5740); }); (n3_110114 = (n3_110114 + 1.0))) {
{
double u_110115 = (0.04 + (Jmod(n3_110114, 4.0) * W9_110112)); double v_110116 = (1.1 - ((double(i32((n3_110114 / 4.0)) | i32(0.0)) + 1.0) * H6_110113));
if (truthy(({ const Value t274738 = raced2_110110; ({ const Value t274739[] = {Value((n3_110114 + 1.0))}; invoke(t274738, NM(57), SITE(182113), t274739, uint32_t(1)); }); }))) {
(void)({ const Value t274740 = p2_110111; ({ const Value t274741[] = {Value(u_110115), Value(v_110116), Value(W9_110112), Value(H6_110113), TX(17447), Value(0.0)}; invoke(t274740, NM(152), SITE(182114), t274741, uint32_t(6)); }); });
}
(void)({ const Value t274742 = p2_110111; ({ const Value t274743[] = {Value(u_110115), Value(v_110116), Value(W9_110112), Value(H6_110113), Value(0.0), TX(17301), Value(0.0), Value(0.007)}; invoke(t274742, NM(152), SITE(182115), t274743, uint32_t(8)); }); });
(void)({ const Value t274744 = p2_110111; ({ const Value t274745[] = {Value(toStr(Value((n3_110114 + 1.0)))), Value((u_110115 + (W9_110112 / 2.0))), Value(((v_110116 + (H6_110113 * 0.5)) - 0.042)), Value(0.118), TX(17302)}; invoke(t274744, NM(147), SITE(182116), t274745, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 172918
Value w20801(const Call& c) { (void)c;     Value m3_110156 = c[0]; Value n3_110157 = c[1]; 
return Value((num(m3_110156) - num(n3_110157)));
}
// function 173083
Value w20820(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110281 = c[0]; 
(void)({ const Value t275078 = p3_110281; ({ const Value t275079[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(17456), G.INK20_5728, Value(0.001), Value(0.0014)}; invoke(t275078, NM(152), SITE(182329), t275079, uint32_t(8)); }); });
(void)({ const Value t275080 = p3_110281; ({ const Value t275081[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(17305), G.INK20_5728, Value(0.0012)}; invoke(t275080, NM(236), SITE(182330), t275081, uint32_t(4)); }); });
(void)({ const Value t275082 = p3_110281; ({ const Value t275083[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(17457), Value(0.0)}; invoke(t275082, NM(236), SITE(182331), t275083, uint32_t(3)); }); });
return undefined;
}
// function 173555
Value w20887(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110554 = c[0]; 
return ({ const Value t275726 = p3_110554; ({ const Value t275727[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(4037), G.INK21_5750, Value(0.0), Value(0.004)}; invoke(t275726, NM(152), SITE(182585), t275727, uint32_t(8)); }); });
}
// live 173617
Value w20900(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110571 = c.fn->held_()[0];  Value p_110575 = c[0]; Value t_110576 = c[1]; 
Value how_110577 = ({ const Value t275771 = ({ Value t275770 = G.PUMP2_5774; element(t275770, get(q2_110571, NM(1124), SITE(182606))); }); truthy(t275771) ? t275771 : Value(array()); }); Value like_110578 = made(SHAPE(1085), {({ const Value t275772 = get(q2_110571, NM(1625), SITE(182607)); !t275772.none() ? t275772 : Value(11.0); }), Value(1.0)}); Value L3_110579 = ({ const Value t275773[] = {like_110578}; call(G.long3_5762, undefined, t275773, uint32_t(1)); });
if (equal(element(how_110577, 0.0), TX(17571))) {
{
double X_110582 = (4.75 + (num(L3_110579) / 2.0)); double a2_110583 = (less(element(how_110577, 1.0), Value(0.0), 0) ? 4.35 : (X_110582 + ({ double t275774 = (num(L3_110579) * 0.5); (t275774 * num(element(how_110577, 1.0))); })));
(void)({ const Value t275775[] = {p_110575, get(q2_110571, NM(872), SITE(182608)), Value((2.0 - (num(({ const Value t275776[] = {get(q2_110571, NM(872), SITE(182609))}; call(G.long3_5762, undefined, t275776, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5764, undefined, t275775, uint32_t(4)); });
(void)({ const Value t275777 = p_110575; ({ const Value t275778[] = {listed({listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(0.5)}), listed({Value(2.2), Value(0.52)}), listed({Value(2.0), Value(0.86)})}), TX(5225), Value(0.03)}; invoke(t275777, NM(270), SITE(182610), t275778, uint32_t(3)); }); });
(void)({ const Value t275779[] = {p_110575, Value(2.42), TX(2925), made(SHAPE(2802), {t_110576, Value((-1.0)), TX(696), made(SHAPE(2803), {Value((0.1 * num(({ const Value t275780[] = {Value((num(t_110576) * 0.8))}; call(G.sin9_5755, undefined, t275780, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5760, undefined, t275779, uint32_t(4)); });
if (less(element(how_110577, 1.0), Value(0.0), 3)) {
(void)({ const Value t275781 = p_110575; ({ const Value t275782[] = {Value(0.0), Value(0.16), Value(function(w20901, "", 1, {Value(a2_110583), how_110577, t_110576}, 2))}; invoke(t275781, NM(447), SITE(182611), t275782, uint32_t(3)); }); });
}
(void)({ const Value t275783[] = {p_110575, like_110578, Value(X_110582), Value(1.0)}; call(G.auto_5764, undefined, t275783, uint32_t(4)); });
if (less(element(how_110577, 1.0), Value(0.0), 0)) {
(void)({ const Value t275784[] = {p_110575, Value(a2_110583), element(how_110577, 2.0), made(SHAPE(2799), {t_110576, element(how_110577, 3.0), (less(t_110576, Value(3.0), 0) ? TX(65) : ({ const Value t275785 = element(how_110577, 4.0); truthy(t275785) ? t275785 : TX(62); }))})}; call(G.man2_5760, undefined, t275784, uint32_t(4)); });
}
return undefined;
}
}
bool slow5_110580 = equal(get(q2_110571, NM(1124), SITE(182612)), TX(1215)); double u_110581 = (slow5_110580 ? (num(t_110576) / 7.4) : ((num(t_110576) - 1.4) / 4.0));
if (((!truthy(element(how_110577, 0.0)) && (u_110581 > 0.0)) && (u_110581 < 1.0))) {
{
Value x_110585 = (slow5_110580 ? ({ const Value t275786[] = {Value(3.0), Value(9.0), Value(u_110581)}; call(G.mix38_5752, undefined, t275786, uint32_t(3)); }) : ({ const Value t275787[] = {Value(5.0), Value(14.0), Value((u_110581 * u_110581))}; call(G.mix38_5752, undefined, t275787, uint32_t(3)); }));
(void)({ const Value t275788 = p_110575; ({ const Value t275789[] = {get(like_110578, NM(135), SITE(182613)), x_110585, Value(0.22), Value(0.94), made(SHAPE(1616), {Value(1.0), Value(1.0), Value((num(x_110585) * 3.0))})}; invoke(t275788, NM(957), SITE(182614), t275789, uint32_t(5)); }); });
if ((equal(get(q2_110571, NM(1124), SITE(182615)), TX(17572)) && (u_110581 > 0.4))) {
(void)({ const Value t275790[] = {p_110575, t_110576, Value((num(x_110585) - 2.0)), Value(0.3), Value(9.0), Value(1.0), Value(0.4), listed({Value(214.0), Value(214.0), Value(212.0)}), Value(0.4), Value((-0.8)), Value(0.5)}; call(G.smoke5_5767, undefined, t275790, uint32_t(11)); });
}
}
}
if (truthy(get(q2_110571, NM(3228), SITE(182616)))) {
(void)({ const Value t275791[] = {p_110575, Value(9.3), t_110576, Value((u_110581 > 1.0))}; call(G.boy_5775, undefined, t275791, uint32_t(4)); });
}
if (equal(element(how_110577, 0.0), TX(679))) {
(void)({ const Value t275792 = p_110575; ({ const Value t275793[] = {Value(0.0), Value(0.1), Value(function(w20902, "", 1, {t_110576}, 2))}; invoke(t275792, NM(447), SITE(182617), t275793, uint32_t(3)); }); });
}
if (equal(element(how_110577, 0.0), TX(17573))) {
(void)({ const Value t275794[] = {p_110575, t_110576, element(how_110577, 1.0), (less(element(how_110577, 2.0), Value(0.0), 0) ? listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.0), Value(2.75)}), listed({Value(9.0), Value(2.75)})}) : listed({listed({Value(0.0), Value(10.4)}), listed({Value(2.4), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t275795[] = {get(q2_110571, NM(872), SITE(182618))}; call(G.long3_5762, undefined, t275795, uint32_t(1)); })))))}), listed({Value(9.0), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t275796[] = {get(q2_110571, NM(872), SITE(182619))}; call(G.long3_5762, undefined, t275796, uint32_t(1)); })))))})})), made(SHAPE(4), {(less(t_110576, Value(3.6), 0) ? TX(4405) : TX(62)), Value((less(element(how_110577, 2.0), Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.walk4_5761, undefined, t275794, uint32_t(5)); });
}
(void)({ const Value t275797[] = {p_110575, get(q2_110571, NM(872), SITE(182620)), Value(((3.9 + (num(({ const Value t275798[] = {get(q2_110571, NM(872), SITE(182621))}; call(G.long3_5762, undefined, t275798, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_5764, undefined, t275797, uint32_t(4)); });
(void)({ const Value t275799 = p_110575; ({ const Value t275800[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(5225), Value(0.03)}; invoke(t275799, NM(270), SITE(182622), t275800, uint32_t(3)); }); });
(void)({ const Value t275801[] = {p_110575, Value(3.45), TX(2925), made(SHAPE(2804), {t_110576, TX(696), made(SHAPE(2803), {Value((0.14 * num(({ const Value t275802[] = {Value((num(t_110576) * 0.8))}; call(G.sin9_5755, undefined, t275802, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5760, undefined, t275801, uint32_t(4)); });
return undefined;
}
// prace 173673
Value w20910(const Call& c) { Globals& G = *now_; (void)c;     Value q2_110604 = c[0]; 
Value la_110605 = ({ const Value t275826[] = {get(q2_110604, NM(872), SITE(182631))}; call(G.long3_5762, undefined, t275826, uint32_t(1)); }); Value lb_110606 = ({ const Value t275827[] = {get(q2_110604, NM(2756), SITE(182632))}; call(G.long3_5762, undefined, t275827, uint32_t(1)); }); double w_110607 = Jmax(11.5, num(add(add(la_110605, Value(Jmin(num(lb_110606), 5.0))), Value(3.4)))); double a2_110608 = (0.3 + (num(la_110605) / 2.0)); Value b_110609 = ({ Value t275828 = add(la_110605, Value(2.9)); add(t275828, Value((num(lb_110606) / 2.0))); });
return made(SHAPE(2800), {Value(w_110607), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t275829 = G.UNDER5_5777; ({ const Value t275830[] = {Value(function(w20911, "", 1, {Value(w_110607)}, 2))}; invoke(t275829, NM(16), SITE(182633), t275830, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4457), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(14220), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(14221), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4449), Value((-4.0)), Value(0.6)})}), Value(function(w20912, "back", 3, {la_110605, lb_110606}, 2)), Value(function(w20913, "live", 2, {q2_110604, Value(a2_110608), b_110609, la_110605}, 2))});
}
// live 174041
Value w20969(const Call& c) { Globals& G = *now_; (void)c;     Value p_110762 = c[0]; Value t_110763 = c[1]; 
bool kick_110764 = less(t_110763, Value(6.0), 0); double u_110765 = num(({ const Value t276268 = global(NM(14), SITE(182804)); ({ Arr* t276269 = array(2); t276269->push(Value(0.0)); spread(t276269, ({ const Value t276270 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t276271[] = {Value(function(w20970, "", 1, {t_110763}, 2))}; invoke(t276270, NM(16), SITE(182805), t276271, uint32_t(1)); }); })); const Value t276269r = invoke(t276268, NM(303), SITE(182806), t276269->a, uint32_t(t276269->n)); keep(t276269); t276269r; }); }));
(void)({ const Value t276272 = p_110762; ({ const Value t276273[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t276272, NM(330), SITE(182807), t276273, uint32_t(3)); }); });
(void)({ const Value t276274 = p_110762; ({ const Value t276275[] = {Value(3.5), Value(0.0), Value(function(w20971, "", 1, {}, 2))}; invoke(t276274, NM(447), SITE(182808), t276275, uint32_t(3)); }); });
(void)({ const Value t276276 = p_110762; ({ const Value t276277[] = {Value(0.0), Value(((-0.02) * u_110765)), Value(function(w20972, "", 1, {}, 2))}; invoke(t276276, NM(447), SITE(182809), t276277, uint32_t(3)); }); });
if ((less(t_110763, Value(4.7), 1) && less(t_110763, Value(6.4), 0))) {
(void)({ const Value t276278[] = {p_110762, t_110763, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t276279[] = {t_110763, Value(5.6), Value(6.4)}; call(G.st3_5707, undefined, t276279, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_5767, undefined, t276278, uint32_t(11)); });
}
(void)({ const Value t276280 = p_110762; ({ const Value t276281[] = {Value(1.5), Value(0.0), Value(function(w20973, "", 1, {}, 2))}; invoke(t276280, NM(447), SITE(182810), t276281, uint32_t(3)); }); });
(void)({ const Value t276282 = p_110762; ({ const Value t276283[] = {Value(0.62), Value(0.0), Value(function(w20974, "", 1, {}, 2))}; invoke(t276282, NM(447), SITE(182811), t276283, uint32_t(3)); }); });
if (kick_110764) {
(void)({ const Value t276284[] = {p_110762, Value(2.72), TX(3005), made(SHAPE(2816), {t_110763, made(SHAPE(2817), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_110765))), Value((0.92 - (0.12 * u_110765))), Value((0.03 * (1.0 - u_110765))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_110765)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_110765)))})})}; call(G.man2_5760, undefined, t276284, uint32_t(4)); });
} else {
(void)({ const Value t276285[] = {p_110762, Value(2.2), TX(3005), made(SHAPE(2816), {t_110763, made(SHAPE(1423), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_5760, undefined, t276285, uint32_t(4)); });
}
if (!kick_110764) {
(void)({ const Value t276286 = p_110762; ({ const Value t276287[] = {Value(2.0), Value(0.0), Value(function(w20975, "", 1, {}, 2))}; invoke(t276286, NM(447), SITE(182812), t276287, uint32_t(3)); }); });
}
return undefined;
}
// function 174326
Value w21016(const Call& c) { (void)c;   const Value draw4_110868 = c.fn->held_()[0];  Value p3_110891 = c[0]; 
return ({ const Value t276700[] = {p3_110891}; call(draw4_110868, undefined, t276700, uint32_t(1)); });
}
// live 175443
Value w21177(const Call& c) { (void)c;     Value p_111396 = c[0]; Value t_111397 = c[1]; Value q2_111398 = c[2]; 
(void)({ const Value t277953 = q2_111398; ({ const Value t277954[] = {p_111396, t_111397, TX(2497), Value(2.35), made(SHAPE(577), {TX(64)})}; invoke(t277953, NM(2040), SITE(183620), t277954, uint32_t(5)); }); });
(void)({ const Value t277955 = q2_111398; ({ const Value t277956[] = {p_111396, t_111397, TX(3005), Value(3.05), (equal(get(q2_111398, NM(946), SITE(183621)), TX(2828)) ? made(SHAPE(2848), {Value((-1.0)), TX(64), Value(1.0), TX(736)}) : made(SHAPE(2849), {Value((-1.0)), TX(836), TX(736), TX(836), Value(1.0)}))}; invoke(t277955, NM(2040), SITE(183622), t277956, uint32_t(5)); }); });
(void)({ const Value t277957 = q2_111398; ({ const Value t277958[] = {p_111396, t_111397, TX(14587), Value(4.9), made(SHAPE(1335), {Value((-1.0)), TX(997)})}; invoke(t277957, NM(2040), SITE(183623), t277958, uint32_t(5)); }); });
return undefined;
}
// live 175635
Value w21211(const Call& c) { Globals& G = *now_; (void)c;     Value p_111471 = c[0]; Value t_111472 = c[1]; Value q2_111473 = c[2]; 
(void)({ const Value t278229[] = {p_111471, Value(3.55), Value(1.0)}; call(G.bike_5846, undefined, t278229, uint32_t(3)); });
(void)({ const Value t278230 = q2_111473; ({ const Value t278231[] = {p_111471, t_111472, TX(3005), Value(1.95), made(SHAPE(2859), {Value(1.0), TX(64)})}; invoke(t278230, NM(2040), SITE(183731), t278231, uint32_t(5)); }); });
(void)({ const Value t278232[] = {p_111471, t_111472, Value(5.4), Value(3.0), Value(70.0)}; call(G.drops_5827, undefined, t278232, uint32_t(5)); });
return undefined;
}
// live 175772
Value w21237(const Call& c) { Globals& G = *now_; (void)c;     Value p_111530 = c[0]; Value t_111531 = c[1]; Value q3_111532 = c[2]; 
(void)({ const Value t278401[] = {p_111530, Value(4.42), Value(0.1)}; call(G.eye3_5819, undefined, t278401, uint32_t(3)); });
for (Walk t278402(listed({Value(4.32), Value(4.54)})); t278402.next();) { Value a2_111533 = t278402.now();
(void)({ const Value t278403[] = {p_111530, a2_111533, Value(0.1), Value(1.0)}; call(G.hole4_5828, undefined, t278403, uint32_t(4)); });
}
(void)({ const Value t278404 = q3_111532; ({ const Value t278405[] = {p_111530, t_111531, TX(2497), Value(5.05), made(SHAPE(1090), {Value((-1.0)), TX(834), Value(1.0)})}; invoke(t278404, NM(2040), SITE(183798), t278405, uint32_t(5)); }); });
(void)({ const Value t278406 = q3_111532; ({ const Value t278407[] = {p_111530, t_111531, TX(2930), Value(2.35), made(SHAPE(1669), {TX(717), TX(664)})}; invoke(t278406, NM(2040), SITE(183799), t278407, uint32_t(5)); }); });
(void)({ const Value t278408 = q3_111532; ({ const Value t278409[] = {p_111530, t_111531, TX(14752), Value(1.35), made(SHAPE(1669), {TX(982), TX(736)})}; invoke(t278408, NM(2040), SITE(183800), t278409, uint32_t(5)); }); });
(void)({ const Value t278410 = q3_111532; ({ const Value t278411[] = {p_111530, t_111531, TX(2821), Value(3.6), made(SHAPE(2868), {Value((-1.0)), TX(834)})}; invoke(t278410, NM(2040), SITE(183801), t278411, uint32_t(5)); }); });
(void)({ const Value t278412 = q3_111532; ({ const Value t278413[] = {p_111530, t_111531, TX(3005), Value(5.95), made(SHAPE(2869), {Value((-1.0)), TX(6833), TX(6833), Value(8.0)})}; invoke(t278412, NM(2040), SITE(183802), t278413, uint32_t(5)); }); });
(void)({ const Value t278414[] = {p_111530, t_111531, Value(7.0), Value(4.0), Value(90.0)}; call(G.drops_5827, undefined, t278414, uint32_t(5)); });
return undefined;
}
// bracket 176421
Value w21350(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111878 = c[0]; 
return ({ const Value t279331[] = {Value(0.74), Value(0.0), Value(function(w21351, "", 3, {}, 2)), made(SHAPE(2884), {listed({Value(118.0), Value(120.0), Value(116.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.44), Value(0.36), listed({Value(226.0), Value(240.0), Value(206.0)}), Value(0.7)})}), listed({listed({Value(0.6), TX(1958), Value((-20.0)), Value(0.5)}), listed({Value(1.4), TX(3980), Value((-16.0)), Value(0.5)})}), Value(function(w21352, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279331, uint32_t(4)); });
}
// function 177813
Value w21596(const Call& c) { Globals& G = *now_; (void)c;   const Value e_112485 = c.fn->held_()[0];  Value q2_112502 = c[0]; 
return ({ const Value t281392 = ({ Value t281391 = get(e_112485, NM(2002), SITE(185987)); add(t281391, get(e_112485, NM(37), SITE(185988))); }); ({ const Value t281393[] = {get(element(G.RIVALS_5005, q2_112502), NM(140), SITE(185989))}; invoke(t281392, NM(292), SITE(185990), t281393, uint32_t(1)); }); });
}
// function 177889
Value w21631(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_112584 = c[0]; 
return ({ const Value t281681 = self; ({ const Value t281682[] = {c2_112584}; invoke(t281681, NM(1404), SITE(186280), t281682, uint32_t(1)); }); });
}
// function 177909
Value w21641(const Call& c) { (void)c;     Value c2_112606 = c[0]; 
return Value((equal(({ Value t281739; t281739 = ({ const Value t281740 = get(c2_112606, NM(949), SITE(186323)); if (t281740.none()) goto L281738; element(t281740, 0.0); }); L281738: t281739; }), TX(2676)) && !truthy(get(c2_112606, NM(879), SITE(186324)))));
}
// function 177999
Value w21681(const Call& c) { Globals& G = *now_; (void)c;     const Value t282013 = listOf(c[0]); Value n3_112705 = element(t282013, 0.0); Value y_112706 = element(t282013, 1.0); 
return glue({TX(18524), (truthy(y_112706) ? TX(2461) : TX(2)), TX(4839), ({ const Value t282014[] = {n3_112705}; call(G.h3_5881, undefined, t282014, uint32_t(1)); }), TX(4842)});
}
// season 178012
Value w21689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112724 = c[0]; 
Value g_112725 = element(get(v_112724, NM(2019), SITE(186656)), 0.0); Value main_112726 = ({ const Value t282049 = get(g_112725, NM(2016), SITE(186657)); ({ const Value t282050[] = {Value(function(w21690, "", 1, {}, 2))}; invoke(t282049, NM(370), SITE(186658), t282050, uint32_t(1)); }); });
return made(SHAPE(2942), {get(v_112724, NM(2002), SITE(186659)), TX(18541), glue({({ const Value t282051 = self; invoke(t282051, NM(356), SITE(186660), nullptr, uint32_t(0)); }), TX(18413), ({ const Value t282052[] = {get(v_112724, NM(37), SITE(186661))}; call(G.h3_5881, undefined, t282052, uint32_t(1)); }), TX(18519), ({ const Value t282053 = self; ({ const Value t282054[] = {g_112725, ({ const Value t282055 = get(g_112725, NM(2016), SITE(186662)); ({ const Value t282056[] = {Value(function(w21691, "", 1, {main_112726}, 2))}; invoke(t282055, NM(52), SITE(186663), t282056, uint32_t(1)); }); })}; invoke(t282053, NM(107), SITE(186664), t282054, uint32_t(2)); }); }), TX(18529), ({ const Value t282059 = ({ const Value t282057 = get(v_112724, NM(1897), SITE(186665)); ({ const Value t282058[] = {Value(function(w21692, "", 1, {}, 2))}; invoke(t282057, NM(16), SITE(186666), t282058, uint32_t(1)); }); }); ({ const Value t282060[] = {TX(2)}; invoke(t282059, NM(17), SITE(186667), t282060, uint32_t(1)); }); }), TX(2751)}), (truthy(main_112726) ? ({ const Value t282061 = self; ({ const Value t282062[] = {main_112726, get(main_112726, NM(495), SITE(186668))}; invoke(t282061, NM(2025), SITE(186669), t282062, uint32_t(2)); }); }) : TX(2))});
}
// keyUp 179420
Value w21865(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_6050)) {
{
(void)({ const Value t283288[] = {G.keyT_6050}; call(global(NM(1240), SITE(187828)), undefined, t283288, uint32_t(1)); });
(void)(G.keyT_6050 = Value(0.0));
if (equal(G.keyIs_6051, TX(2795))) {
if (truthy(call(G.easy_6074, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t283289[] = {Value(true)}; call(G.crank6_6064, undefined, t283289, uint32_t(1)); });
 } else { (void)({ const Value t283290[] = {Value(false)}; call(G.power_6056, undefined, t283290, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_6051, TX(3279))) {
(void)({ const Value t283291[] = {TX(18683), TX(2), Value(1500.0)}; call(G.say4_7385, undefined, t283291, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t283292 = G.cranking_6063; !truthy(t283292) ? t283292 : Value(!truthy(call(G.easy_6074, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t283293[] = {Value(false)}; call(G.crank6_6064, undefined, t283293, uint32_t(1)); });
if (((equal(G.keyIs_6051, TX(2795)) && ({ double t283296 = ({ Value t283295 = ({ const Value t283294 = global(NM(1058), SITE(187829)); invoke(t283294, NM(966), SITE(187830), nullptr, uint32_t(0)); }); (num(t283295) - num(G.keyAt_6052)); }); (t283296 < G.TAP2_6049); })) && !less(get(get(G.host3_5902, NM(966), SITE(187831)), NM(2378), SITE(187832)), Value(0.0), 1))) {
(void)({ const Value t283297[] = {Value(false)}; call(G.power_6056, undefined, t283297, uint32_t(1)); });
}
}
}
(void)(G.keyIs_6051 = TX(2));
return undefined;
}
// function 179461
Value w21874(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t283325 = G.holdA_6057; truthy(t283325) ? Value(t283325) : Value(!truthy(call(G.live2_6008, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_6060, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// flip3 179725
Value w21925(const Call& c) { Globals& G = *now_; (void)c;     Value k_113026 = c[0]; Value t283535 = c[1]; if (t283535.undef()) t283535 = Value(2.0); Value n3_113027 = t283535; 
return f6357(k_113026, Value(Jmod(num(add(element(get(G.S36_5921, NM(2383), SITE(188083)), k_113026), Value(1.0))), num(n3_113027))));
}
// function 180280
Value w22055(const Call& c) { (void)c;     Value e_113197 = c[0]; 
if (equal(get(get(e_113197, NM(3624), SITE(188843)), NM(49), SITE(188844)), TX(19103))) {
(void)({ const Value t284376 = TX(2); set(get(e_113197, NM(3624), SITE(188845)), NM(4152), t284376, SITE(188846)); t284376; });
}
return undefined;
}
// damage 180494
Value w22084(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t284438 = G.DAMAGE_4300; element(t284438, get(get(G.S36_5921, NM(2383), SITE(188913)), NM(1901), SITE(188914))); });
}
// higher 180897
Value w22180(const Call& c) { Globals& G = *now_; (void)c;     Value t_113283 = c[0]; Value am_113284 = c[1]; 
return (less(get(t_113283, NM(35), SITE(189157)), Value(0.0), 0) ? TX(19141) : (truthy(am_113284) ? TX(16105) : (equal(get(t_113283, NM(35), SITE(189156)), Value(0.0)) ? TX(19143) : (truthy(call(G.pro_5996, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.starts_5999, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t284730 = G.footOnly_5997; !truthy(t284730) ? t284730 : Value(less(get(G.S36_5921, NM(1983), SITE(189155)), Value(0.5), 1)); })) ? TX(19144) : TX(4888)) : TX(19145)) : TX(19039)))));
}
// function 181536
Value w22199(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284837 = get(G.S36_5921, NM(2393), SITE(189318)); !truthy(t284837) ? t284837 : ({ const Value t284836 = G.host3_5902; invoke(t284836, NM(1487), SITE(189319), nullptr, uint32_t(0)); }); });
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)f61, "flow.js:11 lone"},
{(const void*)f76, "shadows.js:21 light"},
{(const void*)w117, "mould.js:24 function"},
{(const void*)w177, "waterface.js:14 waves"},
{(const void*)f226, "germanydom.js:35 narrow"},
{(const void*)w244, "alpsview.js:14 function"},
{(const void*)f269, "window.js:9 box10"},
{(const void*)w377, "road.js:23 function"},
{(const void*)f510, "roadcars.js:148 over4"},
{(const void*)f541, "massif.js:26 belt2"},
{(const void*)f694, "fauna.js:185 locks2"},
{(const void*)w698, "fauna.js:189 function"},
{(const void*)w773, "nature.js:22 function"},
{(const void*)f866, "roadstop.js:49 shopFront"},
{(const void*)w1043, "stationlocal.js:114 stop"},
{(const void*)g1221, "stationwild.js:49 function"}, {(const void*)w1221, "stationwild.js:49 function"},
{(const void*)g1272, "stationwild.js:63 function"}, {(const void*)w1272, "stationwild.js:63 function"},
{(const void*)g1301, "stationrest.js:50 function"}, {(const void*)w1301, "stationrest.js:50 function"},
{(const void*)g1345, "stationrest.js:66 function"}, {(const void*)w1345, "stationrest.js:66 function"},
{(const void*)g1357, "stationrest.js:73 function"}, {(const void*)w1357, "stationrest.js:73 function"},
{(const void*)w1408, "stationmoonrest.js:41 function"},
{(const void*)f1519, "stationway.js:33 bodies2"},
{(const void*)w1533, "stationlife.js:236 function"},
{(const void*)f1570, "roadposts.js:22 stone2"},
{(const void*)f1616, "carpipes.js:41 plate2"},
{(const void*)w1630, "carart.js:1196 function"},
{(const void*)w1634, "carart.js:1218 function"},
{(const void*)w1692, "carart.js:1359 function"},
{(const void*)f1698, "carart.js:1364 wash4"},
{(const void*)w1734, "carart.js:1439 function"},
{(const void*)w1847, "roadcut.js:18 function"},
{(const void*)w1897, "roadpaint.js:18 function"},
{(const void*)w1907, "roadpaint.js:36 function"},
{(const void*)f2126, "roadview.js:454 footOf2"},
{(const void*)w2180, "roadview.js:548 function"},
{(const void*)f2183, "roadview.js:561 rested"}, {(const void*)w2183, "roadview.js:561 rested"},
{(const void*)f2357, "roadview.js:220 seaAt"}, {(const void*)w2357, "roadview.js:220 seaAt"},
{(const void*)f2359, "roadview.js:227 turn6"}, {(const void*)w2359, "roadview.js:227 turn6"},
{(const void*)w2374, "roadview.js:303 function"},
{(const void*)w2484, "alpsland.js:71 lit"},
{(const void*)w2579, "nevadaland.js:64 function"},
{(const void*)f2800, "africamarket.js:88 backs"},
{(const void*)f2945, "africaplaces.js:41 R4"},
{(const void*)f2974, "africaplaces.js:106 street3"},
{(const void*)f3068, "floridaplaces.js:91 bayblock"}, {(const void*)w3068, "floridaplaces.js:91 bayblock"},
{(const void*)f3107, "moonlock.js:42 stop2"},
{(const void*)w3111, "moonlock.js:48 function"},
{(const void*)w3143, "moontown.js:149 function"},
{(const void*)f3146, "mooncity.js:28 put"},
{(const void*)w3206, "mooncity.js:108 function"},
{(const void*)w3216, "mooncity.js:111 function"},
{(const void*)w3229, "mooncity.js:118 function"},
{(const void*)f3266, "mooncity.js:175 water4"},
{(const void*)f3436, "dreamview.js:38 r"},
{(const void*)f3744, "japancars.js:23 r"},
{(const void*)w3815, "gorge.js:56 function"},
{(const void*)f3853, "bridges.js:31 box10"},
{(const void*)w4003, "gallery.js:17 function"},
{(const void*)f4017, "portal.js:33 tone3"},
{(const void*)f4084, "fans.js:65 frameOf"},
{(const void*)f4215, "form3.js:22 topAt2"},
{(const void*)f4359, "houses.js:15 settle"},
{(const void*)f4363, "houses.js:16 dl"},
{(const void*)f4439, "cast.js:50 g"},
{(const void*)w4448, "meet.js:10 sky"},
{(const void*)f4523, "lines.js:7 Y"},
{(const void*)f4571, "cliffs.js:15 X"},
{(const void*)f4698, "solid.js:47 soft9"},
{(const void*)w4732, "solid.js:68 face5"},
{(const void*)w4736, "solid.js:69 f3"},
{(const void*)f4778, "solid.js:87 U2"},
{(const void*)w4847, "traffic.js:27 function"},
{(const void*)w4859, "traffic.js:48 function"},
{(const void*)w4861, "traffic.js:51 function"},
{(const void*)f4924, "fleet.js:7 build7"},
{(const void*)w4926, "fleet.js:11 function"},
{(const void*)f4975, "rear.js:58 X"}, {(const void*)w4975, "rear.js:58 X"},
{(const void*)f5014, "scene.js:238 cog"},
{(const void*)w5016, "crash.js:128 sheet7"},
{(const void*)f5018, "crash.js:129 tone3"},
{(const void*)w5077, "rival.js:23 function"},
{(const void*)f5093, "stage.js:13 bubble2"},
{(const void*)w5122, "builder.js:66 function"},
{(const void*)f5126, "builder.js:81 week2"}, {(const void*)w5126, "builder.js:81 week2"},
{(const void*)w5144, "builder.js:117 function"},
{(const void*)w5464, "career.js:886 function"},
{(const void*)w5509, "career.js:936 function"},
{(const void*)w5592, "shoprudy.js:50 function"},
{(const void*)w5630, "shopunder.js:19 function"},
{(const void*)w5677, "shopollie.js:65 function"},
{(const void*)w5691, "shopollie.js:72 function"},
{(const void*)w5720, "shopollie.js:132 function"},
{(const void*)w5725, "shopollie.js:144 function"},
{(const void*)f5794, "shophome.js:53 at15"},
{(const void*)w5803, "shophome.js:56 function"},
{(const void*)w5891, "shopshed.js:141 shedBlown"},
{(const void*)w5975, "shopshed.js:254 function"},
{(const void*)w5978, "shopshed.js:254 function"},
{(const void*)w6094, "shopacts.js:56 function"},
{(const void*)w6185, "shopdeal.js:26 function"},
{(const void*)f6271, "shopfilm.js:50 filmsFor"},
{(const void*)w6413, "shim.js:2 getElementById"},
{(const void*)w6501, "draw.js:175 wear"},
{(const void*)w6572, "dials2.js:14 figured"},
{(const void*)w6603, "dials2.js:75 back"},
{(const void*)w6723, "dials2.js:389 function"},
{(const void*)w6742, "dials2.js:432 back"},
{(const void*)w6745, "dials2.js:438 function"},
{(const void*)w6746, "dials2.js:439 function"},
{(const void*)w6837, "dials.js:146 disc"},
{(const void*)w6841, "dials.js:148 crackle"},
{(const void*)w6960, "dials.js:407 X"},
{(const void*)w6969, "dials.js:411 function"},
{(const void*)w7090, "clocks.js:41 wedge"},
{(const void*)w7143, "clocks.js:220 function"},
{(const void*)w7185, "clocks.js:302 function"},
{(const void*)w7262, "ready.js:30 step"},
{(const void*)w7317, "motion.js:111 whirlUp"},
{(const void*)w7433, "form.js:39 quadraticCurveTo"},
{(const void*)w7437, "form.js:40 rect"},
{(const void*)w7596, "germanydom.js:52 people"},
{(const void*)w7619, "germanydom.js:101 day"},
{(const void*)w7636, "pumproofs.js:23 second"},
{(const void*)w7684, "germanystation.js:14 word"},
{(const void*)w7743, "alpsview.js:37 alpvillage"},
{(const void*)f7787, "alpsview.js:85 top3"},
{(const void*)w7880, "germanysights.js:71 smock"},
{(const void*)w7884, "germanysights.js:77 function"},
{(const void*)w8005, "germanyland.js:140 heartsOf"},
{(const void*)w8014, "germanyland.js:169 move"},
{(const void*)w8116, "germanylittles.js:113 wolves"},
{(const void*)w8328, "roadclose.js:80 do"},
{(const void*)w8400, "roadhand.js:17 wrong"},
{(const void*)w8428, "roadhand.js:84 function"},
{(const void*)w8444, "roadround.js:9 at"},
{(const void*)w8458, "traffic.js:21 push"},
{(const void*)w8504, "traffic.js:123 lead"},
{(const void*)w8578, "figure.js:57 twist"},
{(const void*)w8586, "figure.js:65 harp"},
{(const void*)w8632, "figure.js:111 juggle"},
{(const void*)w8635, "figure.js:114 slap"},
{(const void*)w8639, "figure.js:118 balance"},
{(const void*)w8676, "fauna.js:113 spell"},
{(const void*)w8703, "wildkin.js:139 monkeyWalk"},
{(const void*)w8707, "roadbeasts.js:5 P7"},
{(const void*)w8877, "stationkinds.js:153 wordSize"},
{(const void*)w8952, "restplace.js:33 function"},
{(const void*)w8969, "stationlocal.js:20 stall"},
{(const void*)w9003, "stationrest.js:30 function"},
{(const void*)w9169, "stationlife.js:102 function"},
{(const void*)w9197, "stationlife.js:126 function"},
{(const void*)w9202, "stationlife.js:140 run"},
{(const void*)w9276, "stationlife.js:220 function"},
{(const void*)w9339, "stationlife.js:264 bike"},
{(const void*)w9586, "shopthings.js:1 chain"},
{(const void*)w9623, "shopthings.js:1 television"},
{(const void*)w9763, "cloudpaint.js:125 len"},
{(const void*)w9910, "wild.js:68 trampoline"},
{(const void*)f9958, "wild.js:145 yAt"},
{(const void*)w9976, "weatherview.js:45 sky"},
{(const void*)w9987, "weatherview.js:67 fronts"},
{(const void*)w10202, "roaddust.js:6 function"},
{(const void*)w10203, "roaddust.js:6 clamp10"},
{(const void*)w10206, "roaddust.js:18 roll"},
{(const void*)w10368, "alpssights.js:21 casa"},
{(const void*)w10441, "alpsvillage.js:16 function"},
{(const void*)w10544, "alpsregions.js:24 species"},
{(const void*)w10589, "alpslittles.js:51 milkbench"},
{(const void*)w10606, "alpslittles.js:79 skischool"},
{(const void*)w10877, "nevadaland.js:182 function"},
{(const void*)w10919, "nevadathird.js:4 dry2"},
{(const void*)w11000, "nevadasights.js:81 function"},
{(const void*)w11011, "nevadasights.js:94 function"},
{(const void*)w11023, "nevadasights.js:110 oldlodge"},
{(const void*)w11049, "nevadasights.js:137 minetown"},
{(const void*)w11097, "nevadalittles.js:23 flock"},
{(const void*)w11106, "nevadalittles.js:35 streamliner"},
{(const void*)w11140, "nevadalittles.js:86 mascots"},
{(const void*)w11160, "nevadalittles.js:109 oldwreck"},
{(const void*)w11293, "nevadacity.js:146 function"},
{(const void*)w11339, "africaplants.js:24 tuft"},
{(const void*)w11382, "africahouses.js:39 P25"},
{(const void*)w11453, "africalittles.js:64 fruitstall"},
{(const void*)w11630, "africamarket.js:10 function"},
{(const void*)f11699, "asiaview.js:11 X"}, {(const void*)w11699, "asiaview.js:11 X"},
{(const void*)w11736, "asiaview.js:57 ohi"},
{(const void*)w11848, "asiaview.js:353 buffalojam"},
{(const void*)f11955, "asiaplaces.js:203 ring7"},
{(const void*)w11958, "asiaplaces.js:210 villagemosque"},
{(const void*)w12026, "africaplaces.js:128 ringlight"},
{(const void*)w12049, "africaplaces.js:150 ksar"},
{(const void*)w12177, "africa.js:148 species"},
{(const void*)w12280, "asia.js:33 kh"},
{(const void*)w12297, "asia.js:78 ground"},
{(const void*)w12395, "floridaview.js:185 function"},
{(const void*)w12530, "floridaplaces.js:38 slough"},
{(const void*)w12635, "floridaplaces.js:238 function"},
{(const void*)w12658, "floridaplaces.js:262 otters"},
{(const void*)w12843, "moonstamp.js:23 windows"},
{(const void*)w12882, "moontown.js:9 charOf"},
{(const void*)w13084, "moonlockview.js:34 panelAt"},
{(const void*)w13143, "moonstation.js:16 vine"},
{(const void*)w13154, "moonstation.js:64 function"},
{(const void*)w13188, "dreamview.js:54 behind5"},
{(const void*)w13376, "japantokyo.js:87 mirror6"},
{(const void*)w13386, "japantokyo.js:154 rail"},
{(const void*)w13428, "japansights.js:23 function"},
{(const void*)f13451, "japanplaces.js:35 X"},
{(const void*)w13513, "japanplaces.js:98 function"},
{(const void*)w13543, "japanlittles.js:40 bump"},
{(const void*)w13586, "japanlittles.js:86 taxirank"},
{(const void*)w13682, "japan.js:4 night8"},
{(const void*)w13691, "japan.js:6 ridge6"},
{(const void*)w13756, "stamps.js:22 function"},
{(const void*)w13763, "stamps.js:24 function"},
{(const void*)w13785, "stamps.js:57 function"},
{(const void*)w13848, "roofs.js:32 flying"},
{(const void*)w13944, "portal.js:6 dim6"},
{(const void*)w13988, "sites.js:54 stall"},
{(const void*)w14052, "sites.js:140 straw"},
{(const void*)w14245, "moon.js:67 field"},
{(const void*)w14443, "moon.js:211 function"},
{(const void*)w14471, "moon.js:240 function"},
{(const void*)w14484, "form3.js:11 leafy_"},
{(const void*)w14546, "lineup.js:7 beams2"},
{(const void*)w14627, "scene.js:31 data"},
{(const void*)w14696, "scene.js:149 lot"},
{(const void*)w14762, "scene.js:200 function"},
{(const void*)w14890, "scene.js:332 function"},
{(const void*)w15068, "traffic.js:78 back"},
{(const void*)w15096, "traffic.js:132 over"},
{(const void*)w15108, "traffic.js:149 one6"},
{(const void*)w15109, "traffic.js:159 rungs"},
{(const void*)w15113, "traffic.js:172 lid"},
{(const void*)w15191, "traffic.js:290 function"},
{(const void*)w15209, "traffic.js:320 back"},
{(const void*)w15261, "traffic.js:426 lamps"},
{(const void*)w15363, "traffic.js:609 face"},
{(const void*)w15378, "traffic.js:630 beacon2"},
{(const void*)w15384, "traffic.js:637 face"},
{(const void*)w15476, "eight.js:406 front"},
{(const void*)w15487, "eight.js:535 front"},
{(const void*)w15508, "young.js:6 list2"},
{(const void*)w15517, "young.js:12 function"},
{(const void*)w15611, "young.js:714 bonnet"},
{(const void*)w15776, "cars3.js:8 rocker"},
{(const void*)w15778, "cars3.js:19 mesh2"},
{(const void*)w15896, "groupc.js:140 draw"},
{(const void*)w16057, "maker.js:18 air"},
{(const void*)w16162, "moonview.js:61 function"},
{(const void*)w16183, "folk.js:8 row"},
{(const void*)f16209, "sunmap.js:22 at15"},
{(const void*)w16357, "view.js:78 function"},
{(const void*)w16486, "eight.js:39 door"},
{(const void*)w16529, "cars2.js:27 door"},
{(const void*)w16687, "scene.js:252 walk3"},
{(const void*)w16733, "scene.js:394 function"},
{(const void*)w16738, "scene.js:404 kicked"},
{(const void*)w16803, "scene.js:639 one"},
{(const void*)w16949, "carbook.js:15 has6"},
{(const void*)w16999, "garage.js:20 function"},
{(const void*)w17078, "crowd.js:99 again"},
{(const void*)w17212, "surroundlife.js:51 function"},
{(const void*)w17254, "surroundlife.js:95 function"},
{(const void*)w17271, "surroundlife.js:113 function"},
{(const void*)w17289, "surroundlife.js:132 function"},
{(const void*)w17310, "surroundlife.js:155 function"},
{(const void*)w17328, "surroundlife.js:173 function"},
{(const void*)w17346, "surroundlife.js:193 function"},
{(const void*)w17398, "surround.js:37 function"},
{(const void*)w17453, "surround.js:94 function"},
{(const void*)w17473, "surround.js:115 function"},
{(const void*)w17616, "surround.js:290 trains"},
{(const void*)w17627, "station.js:37 play"},
{(const void*)w17677, "station.js:142 function"},
{(const void*)w17680, "station.js:144 start"},
{(const void*)w17714, "station.js:207 function"},
{(const void*)w17750, "radio.js:40 step"},
{(const void*)w17774, "announcer.js:39 function"},
{(const void*)w17807, "announcer.js:70 function"},
{(const void*)w17822, "announcer.js:85 has"},
{(const void*)w17839, "announcer.js:103 function"},
{(const void*)w17870, "announcer.js:128 function"},
{(const void*)w17949, "venue.js:16 step"},
{(const void*)w17965, "venue.js:50 seen"},
{(const void*)w17993, "venue.js:103 stands"},
{(const void*)w18077, "roaddock.js:24 function"},
{(const void*)w18287, "hello.js:48 tell"},
{(const void*)w18481, "story.js:240 only"},
{(const void*)w18486, "story.js:247 act"},
{(const void*)w18502, "story.js:270 act"},
{(const void*)w18593, "story.js:422 ask"},
{(const void*)w18646, "story.js:516 function"},
{(const void*)w18679, "career.js:81 by2"},
{(const void*)w18733, "career.js:238 function"},
{(const void*)w18858, "career.js:492 ok"},
{(const void*)w18912, "career.js:544 stop"},
{(const void*)w18986, "career.js:605 function"},
{(const void*)w19008, "career.js:636 level"},
{(const void*)w19015, "career.js:639 tyrePrice"},
{(const void*)w19245, "careerrun.js:6 function"},
{(const void*)w19303, "careerrun.js:116 blip"},
{(const void*)w19420, "shopway.js:11 swing2"},
{(const void*)w19450, "shopollie.js:1 cat"},
{(const void*)w19462, "shopollie.js:1 stands"},
{(const void*)w19464, "shopollie.js:1 state"},
{(const void*)w19505, "shopollie.js:45 face4"},
{(const void*)w19545, "shopollie.js:107 function"},
{(const void*)w19634, "shopollie.js:192 function"},
{(const void*)w19701, "shopdrive.js:63 function"},
{(const void*)w19806, "shophome.js:123 at"},
{(const void*)w19837, "shophome.js:138 at"},
{(const void*)w19876, "shopshed.js:51 function"},
{(const void*)w19913, "shopshed.js:83 function"},
{(const void*)w19922, "shopshed.js:94 function"},
{(const void*)w19940, "shopshed.js:109 at"},
{(const void*)w19944, "shopshed.js:112 shed"},
{(const void*)w19955, "shopshed.js:116 amends"},
{(const void*)w20004, "shopacts.js:167 onlooker"},
{(const void*)w20202, "shopsound.js:30 function"},
{(const void*)w20281, "shop.js:64 S37"},
{(const void*)w20402, "shopdeal.js:47 function"},
{(const void*)w20450, "shopbig.js:57 ring5"},
{(const void*)w20600, "firstevening.js:23 function"},
{(const void*)w20646, "firstevening.js:99 wall"},
{(const void*)w20793, "lastweek.js:41 function"},
{(const void*)w20801, "lastweek.js:54 function"},
{(const void*)w20820, "lastweek.js:87 function"},
{(const void*)w20887, "weekcard.js:95 function"},
{(const void*)w20900, "weekcard.js:105 live"},
{(const void*)w20910, "weekcard.js:113 prace"},
{(const void*)w20969, "weekcard.js:150 live"},
{(const void*)w21016, "weekcard.js:182 function"},
{(const void*)w21177, "storyart.js:104 live"},
{(const void*)w21211, "storyart.js:121 live"},
{(const void*)w21237, "storyart.js:133 live"},
{(const void*)w21350, "storyart.js:192 bracket"},
{(const void*)w21596, "careerview.js:141 function"},
{(const void*)w21631, "careerview.js:182 function"},
{(const void*)w21641, "careerview.js:193 function"},
{(const void*)w21681, "careerview.js:241 function"},
{(const void*)w21689, "careerview.js:250 season"},
{(const void*)w21865, "main.js:282 keyUp"},
{(const void*)w21874, "main.js:287 function"},
{(const void*)w21925, "main.js:323 flip3"},
{(const void*)w22055, "main.js:443 function"},
{(const void*)w22084, "main.js:475 damage"},
{(const void*)w22180, "main.js:543 higher"},
{(const void*)w22199, "main.js:670 function"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
