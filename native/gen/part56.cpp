#include "game.hpp"
// cell3 423
Value f5(Value c2_7555, Value w_7549, Value x_7542) { 
return ((less(c2_7555, TX(10), 3) && less(c2_7555, TX(14), 2)) ? w_7549 : get(({ const Value t63 = x_7542; ({ const Value t64[] = {c2_7555}; invoke(t63, NM(28), SITE(53), t64, uint32_t(1)); }); }), NM(29), SITE(54)));
}
// streets 9866
Value f33(Value w_7743, Value a2_7744, Value b_7745) { Globals& G = *now_; 
Value out10_7746 = Value(array());
if (truthy(get(w_7743, NM(122), SITE(273)))) {
return out10_7746;
}
if (!truthy(get(get(w_7743, NM(79), SITE(274)), NM(123), SITE(275)))) {
{
for (Walk t366(({ const Value t367 = w_7743; ({ const Value t368[] = {a2_7744, b_7745, TX(61)}; invoke(t367, NM(75), SITE(276), t368, uint32_t(3)); }); })); t366.next();) { Value t_7747 = t366.now();
if (!truthy(get(t_7747, NM(124), SITE(277)))) {
{
const Value t369 = listOf(f32(w_7743, t_7747)); Value p_7748 = element(t369, 0.0); Value q2_7749 = element(t369, 1.0);
if ((less(q2_7749, a2_7744, 1) && less(p_7748, b_7745, 0))) {
(void)({ const Value t370 = out10_7746; ({ const Value t371[] = {made(SHAPE(3), {p_7748, q2_7749, get(get(({ const Value t372 = w_7743; ({ const Value t373[] = {Value((num(add(p_7748, q2_7749)) / 2.0))}; invoke(t372, NM(117), SITE(278), t373, uint32_t(1)); }); }), NM(120), SITE(279)), NM(121), SITE(280)), listed({Value(false), Value(false)})})}; invoke(t370, NM(2), SITE(281), t371, uint32_t(1)); }); });
}
}
}
}
return out10_7746;
}
}
{ Value X_7750 = a2_7744; double n3_7751 = 0.0;
for (; (less(X_7750, b_7745, 0) && (n3_7751 < 20.0)); (n3_7751 = (n3_7751 + 1.0))) {
{
Value c2_7752 = ({ const Value t375 = w_7743; ({ const Value t376[] = {X_7750}; invoke(t375, NM(117), SITE(282), t376, uint32_t(1)); }); }); Value m3_7753 = (truthy(({ const Value t379 = get(get(c2_7752, NM(120), SITE(285)), NM(129), SITE(286)); !truthy(t379) ? t379 : get(get(c2_7752, NM(120), SITE(287)), NM(121), SITE(288)); })) ? ({ const Value t377[] = {w_7743, Value((num(({ Value t378 = get(c2_7752, NM(128), SITE(283)); add(t378, get(c2_7752, NM(76), SITE(284))); })) / 2.0))}; call(G.lookOf_372, undefined, t377, uint32_t(2)); }) : null);
if (truthy(m3_7753)) {
{
Value G17_7754 = ({ const Value t380[] = {get(m3_7753, NM(121), SITE(289))}; call(G.lotOf_371, undefined, t380, uint32_t(1)); }); Value p_7755 = (truthy(get(m3_7753, NM(130), SITE(292))) ? Value((num(G17_7754) * Jround((num(get(m3_7753, NM(125), SITE(290))) / num(G17_7754))))) : get(m3_7753, NM(125), SITE(291))); Value q2_7756 = (truthy(get(m3_7753, NM(131), SITE(295))) ? Value((num(G17_7754) * Jround((num(get(m3_7753, NM(126), SITE(293))) / num(G17_7754))))) : get(m3_7753, NM(126), SITE(294)));
if ((less(q2_7756, a2_7744, 1) && less(p_7755, b_7745, 0))) {
(void)({ const Value t381 = out10_7746; ({ const Value t382[] = {made(SHAPE(3), {p_7755, q2_7756, get(m3_7753, NM(121), SITE(296)), listed({get(m3_7753, NM(130), SITE(297)), get(m3_7753, NM(131), SITE(298))})})}; invoke(t381, NM(2), SITE(299), t382, uint32_t(1)); }); });
}
}
}
(void)(X_7750 = add(get(c2_7752, NM(76), SITE(300)), Value(0.5)));
}
} }
return out10_7746;
}
// put7 11327
Value f168(Value l_8697, Value q2_8698, double al_8699, Value c2_8493, Value X_8504, Value a2_8677, double T6_8685, Value Y_8505, Value b_8678, Value css12_8494, Value x_8500, Box* ox_8510, double m3_8498, Value dir_8499, double y_8501) { 
if ((!truthy(({ Value t1660; t1660 = ({ const Value t1661 = l_8697; if (t1661.none()) goto L1659; lengthOf(t1661, SITE(1070)); }); L1659: t1660; })) || (al_8699 < 0.03))) {
return undefined;
}
(void)({ const Value t1662 = c2_8493; invoke(t1662, NM(179), SITE(1071), nullptr, uint32_t(0)); });
for (Walk t1663(l_8697); t1663.next();) { Value p_8700 = t1663.now();
{ double e_8701 = 0.0;
for (; ({ double t1665 = e_8701; less(Value(t1665), lengthOf(p_8700, SITE(1072)), 0); }); (e_8701 = (e_8701 + 1.0))) {
(void)({ const Value t1666 = c2_8493; const Value t1667 = element(t1666, (truthy(e_8701) ? TX(116) : TX(117))); ({ const Value t1668[] = {({ Value t1669 = f140(a2_8677, x_8500, ox_8510, m3_8498, dir_8499); add(t1669, Value((num(element(element(p_8700, e_8701), 0.0)) * T6_8685))); }), Value(({ double t1670 = f141(b_8678, y_8501, m3_8498); (t1670 - (num(element(element(p_8700, e_8701), 1.0)) * T6_8685)); }))}; call(t1667, t1666, t1668, uint32_t(2)); }); });
} }
}
(void)({ const Value t1672 = ({ const Value t1671[] = {q2_8698, Value(al_8699)}; call(css12_8494, undefined, t1671, uint32_t(2)); }); set(c2_8493, NM(27), t1672, SITE(1073)); t1672; });
(void)({ const Value t1673 = c2_8493; invoke(t1673, NM(181), SITE(1074), nullptr, uint32_t(0)); });
return undefined;
}
// waves 12097
Value w188(const Call& c) { Globals& G = *now_; (void)c;     Value K_8872 = c[0]; const Value t2055 = c[1]; needObject(t2055); Value H6_8873 = get(t2055, NM(220), SITE(1373)); Value z0_8874 = get(t2055, NM(139), SITE(1374)); Value z1_8875 = get(t2055, NM(353), SITE(1375)); Value t2056 = get(t2055, NM(50), SITE(1376)); if (t2056.undef()) t2056 = Value(0.0); Value id_8876 = t2056; Value t2057 = get(t2055, NM(66), SITE(1377)); if (t2057.undef()) t2057 = ({ const Value t2058[] = {K_8872}; call(G.roughOf_520, undefined, t2058, uint32_t(1)); }); Value rough_8877 = t2057; Value t2059 = get(t2055, NM(317), SITE(1378)); if (t2059.undef()) t2059 = listed({Value(150.0), Value(176.0), Value(186.0)}); Value tint4_8878 = t2059; Value t2060 = get(t2055, NM(125), SITE(1379)); if (t2060.undef()) t2060 = Value(1.0); Value a2_8879 = t2060; 
const Value t2061 = K_8872; needObject(t2061); Value c2_8880 = get(t2061, NM(159), SITE(1380)); Value css12_8881 = get(t2061, NM(262), SITE(1381)); Value mixc17_8882 = get(t2061, NM(263), SITE(1382)); Value L3_8883 = get(t2061, NM(191), SITE(1383)); Value PX_8884 = get(t2061, NM(322), SITE(1384)); Value PY_8885 = get(t2061, NM(323), SITE(1385)); Value box10_8886 = get(t2061, NM(112), SITE(1386)); Value right_8887 = get(t2061, NM(326), SITE(1387)); Value s2_8888 = get(t2061, NM(78), SITE(1388)); Value f3_8889 = get(t2061, NM(201), SITE(1389)); Value dz_8890 = get(t2061, NM(313), SITE(1390)); Value time_8891 = get(t2061, NM(153), SITE(1391)); Value here3_8892 = get(t2061, NM(150), SITE(1392)); Value y02_8893 = ({ const Value t2062[] = {H6_8873, z1_8875}; call(PY_8885, undefined, t2062, uint32_t(2)); }); Value y12_8894 = ({ const Value t2063[] = {H6_8873, z0_8874}; call(PY_8885, undefined, t2063, uint32_t(2)); }); double tall2_8895 = (num(y12_8894) - num(y02_8893));
if ((tall2_8895 < 1.5)) {
return undefined;
}
const Value t2064 = f185(K_8872); needObject(t2064); Value S37_8896 = get(t2064, NM(78), SITE(1393)); Value M7_8897 = get(t2064, NM(264), SITE(1394)); double wind_8898 = ((-num(({ const Value t2065 = get(here3_8892, NM(301), SITE(1395)); truthy(t2065) ? t2065 : Value(0.0); }))) * 0.22); Value gone2_8899 = f187(K_8872); Value light5_8900 = ({ const Value t2066[] = {({ const Value t2067[] = {get(L3_8883, NM(302), SITE(1396)), get(L3_8883, NM(49), SITE(1397)), Value(0.3)}; call(mixc17_8882, undefined, t2067, uint32_t(3)); }), G.WHITE3_516, Value((0.22 + (0.22 * num(get(L3_8883, NM(292), SITE(1398))))))}; call(mixc17_8882, undefined, t2066, uint32_t(3)); }); Value dark5_8901 = ({ const Value t2068[] = {({ const Value t2069[] = {get(L3_8883, NM(13), SITE(1399)), ({ const Value t2070 = L3_8883; ({ const Value t2071[] = {tint4_8878}; invoke(t2070, NM(296), SITE(1400), t2071, uint32_t(1)); }); }), Value(0.3)}; call(mixc17_8882, undefined, t2069, uint32_t(3)); }), G.BLACK3_517, Value(0.34)}; call(mixc17_8882, undefined, t2068, uint32_t(3)); }); double calm2_8902 = (1.0 - num(rough_8877)); Value D10_8903 = Value(array()); Value W9_8904 = Value(array()); Value G17_8905 = Value(array()); Value C6_8906 = Value(array()); double many4_8907 = (0.42 + (0.5 * num(rough_8877)));
{ double i_8909 = std::ceil(({ double t2073 = std::log((num(z0_8874) / G.AT0_523)); (t2073 / std::log(G.ROW_522)); })); double i1_8910 = std::floor(({ double t2074 = std::log((num(z1_8875) / G.AT0_523)); (t2074 / std::log(G.ROW_522)); }));
for (; (i_8909 <= i1_8910); (i_8909 = (i_8909 + 1.0))) {
{
double lev_8911 = 0.0;
while (((lev_8911 < 7.0) && !truthy(double(i32(({ double t2075 = i_8909; double(i32(t2075) >> (u32(lev_8911) & 31)); })) & i32(1.0))))) {
(lev_8911 = (lev_8911 + 1.0));
}
double z_8912 = ({ double t2077 = G.AT0_523; (t2077 * ({ double t2076 = G.ROW_522; Jpow(t2076, i_8909); })); }); Value y_8913 = ({ const Value t2078[] = {H6_8873, Value(z_8912)}; call(PY_8885, undefined, t2078, uint32_t(2)); }); double room8_8914 = ({ double t2080 = (num(({ const Value t2079[] = {H6_8873, Value((z_8912 / G.ROW_522))}; call(PY_8885, undefined, t2079, uint32_t(2)); })) - num(y_8913)); (t2080 * Jpow(2.0, lev_8911)); }); Value show4_8915 = ({ const Value t2081[] = {Value(((room8_8914 - 1.3) / 1.3))}; call(G.clamp4_255, undefined, t2081, uint32_t(1)); });
if (less(show4_8915, Value(0.05), 0)) {
continue;
}
double m3_8916 = (num(f3_8889) / num(add(Value(z_8912), dz_8890))); double gap3_8917 = Jmax(9.0, (z_8912 * (0.1 + (0.16 * num(({ const Value t2082[] = {id_8876, Value(3102.0), Value(i_8909)}; call(G.hash_259, undefined, t2082, uint32_t(3)); })))))); double sh3_8918 = (num(gone2_8899) * (0.7 + (0.6 * num(({ const Value t2083[] = {id_8876, Value(3103.0), Value(i_8909)}; call(G.hash_259, undefined, t2083, uint32_t(3)); }))))); double a0_8919 = (std::floor((((num(s2_8888) - (({ Value t2085 = ({ const Value t2084[] = {s2_8888, Value(z_8912)}; call(PX_8884, undefined, t2084, uint32_t(2)); }); (num(t2085) - num(get(box10_8886, NM(7), SITE(1401)))); }) / m3_8916)) - sh3_8918) / gap3_8917)) - 1.0); double b0_8920 = (std::ceil(((num(add(s2_8888, Value(((num(right_8887) - num(({ const Value t2086[] = {s2_8888, Value(z_8912)}; call(PX_8884, undefined, t2086, uint32_t(2)); }))) / m3_8916)))) - sh3_8918) / gap3_8917)) + 1.0);
if (((b0_8920 - a0_8919) > 90.0)) {
continue;
}
{ double j_8921 = a0_8919;
for (; (j_8921 <= b0_8920); (j_8921 = (j_8921 + 1.0))) {
{
Value r_8922 = ({ const Value t2088[] = {add(id_8876, Value(i_8909)), Value(3104.0), Value(j_8921)}; call(G.hash_259, undefined, t2088, uint32_t(3)); });
if (less(r_8922, Value(many4_8907), 1)) {
continue;
}
double big3_8923 = (num(show4_8915) * num(({ const Value t2089[] = {Value((((many4_8907 - num(r_8922)) / 0.05) + 0.2))}; call(G.clamp4_255, undefined, t2089, uint32_t(1)); }))); double X_8924 = ((({ double t2091 = j_8921; (t2091 + (0.8 * num(({ const Value t2090[] = {add(id_8876, Value(i_8909)), Value(3105.0), Value(j_8921)}; call(G.hash_259, undefined, t2090, uint32_t(3)); })))); }) * gap3_8917) + sh3_8918); Value x_8925 = ({ const Value t2092[] = {Value(X_8924), Value(z_8912)}; call(PX_8884, undefined, t2092, uint32_t(2)); }); double wl_8926 = (Jmax(2.5, (((1.2 + (3.4 * num(({ const Value t2093[] = {add(id_8876, Value(i_8909)), Value(3106.0), Value(j_8921)}; call(G.hash_259, undefined, t2093, uint32_t(3)); })))) + (5.0 * calm2_8902)) * Jmin((m3_8916 * 1.4), 6.0))) * (0.3 + (0.7 * big3_8923))); double bob_8927 = ({ double t2096 = (num(rough_8877) * 0.5); (t2096 * std::sin(({ double t2095 = ({ double t2094 = (num(time_8891) * num(add(Value(1.1), r_8922))); (t2094 + (j_8921 * 2.1)); }); (t2095 + i_8909); }))); }); double th2_8928 = (Jmax(0.7, Jmin(2.4, (m3_8916 * (0.1 + (0.22 * num(rough_8877)))))) * big3_8923); double px3_8929 = ({ Value t2099 = element(S37_8896, 1.0); (num(t2099) * std::exp((-Jpow(({ double t2098 = (num(x_8925) - num(element(S37_8896, 0.0))); (t2098 / ({ double t2097 = (10.0 + ((num(y_8913) - num(y02_8893)) * 0.7)); (t2097 + (26.0 * num(rough_8877))); })); }), 2.0)))); }); double pm_8930 = ({ Value t2102 = element(M7_8897, 1.0); (num(t2102) * std::exp((-Jpow(({ double t2101 = (num(x_8925) - num(element(M7_8897, 0.0))); (t2101 / ({ double t2100 = (9.0 + ((num(y_8913) - num(y02_8893)) * 0.6)); (t2100 + (18.0 * num(rough_8877))); })); }), 2.0)))); }); double g_8931 = Jmax(px3_8929, pm_8930);
if ((g_8931 > 0.06)) {
(void)({ const Value t2103 = G17_8905; ({ const Value t2104[] = {listed({Value((num(x_8925) - (wl_8926 / 2.0))), add(y_8913, Value(bob_8927)), Value(wl_8926), Value(th2_8928), Value(g_8931), Value((px3_8929 > pm_8930))})}; invoke(t2103, NM(2), SITE(1402), t2104, uint32_t(1)); }); });
} else {
(void)({ const Value t2105 = ((Jmod((num(r_8922) * 97.0), 1.0) < 0.5) ? D10_8903 : W9_8904); ({ const Value t2106[] = {listed({Value((num(x_8925) - (wl_8926 / 2.0))), add(y_8913, Value(bob_8927)), Value(wl_8926), Value(th2_8928)})}; invoke(t2105, NM(2), SITE(1403), t2106, uint32_t(1)); }); });
}
if ((less(rough_8877, Value(0.62), 1) && (z_8912 < 2600.0))) {
{
double k_8932 = Jmod(({ double t2108 = (num(time_8891) * 0.35); (t2108 + (num(({ const Value t2107[] = {add(id_8876, Value(i_8909)), Value(3107.0), Value(j_8921)}; call(G.hash_259, undefined, t2107, uint32_t(3)); })) * 7.0)); }), 1.0);
if (({ Value t2112 = ({ const Value t2109[] = {add(id_8876, Value(i_8909)), Value(3108.0), Value(j_8921), Value(std::floor(({ double t2111 = (num(time_8891) * 0.35); (t2111 + (num(({ const Value t2110[] = {add(id_8876, Value(i_8909)), Value(3107.0), Value(j_8921)}; call(G.hash_259, undefined, t2110, uint32_t(3)); })) * 7.0)); })))}; call(G.hash_259, undefined, t2109, uint32_t(4)); }); less(t2112, Value(((num(rough_8877) - 0.6) * 1.1)), 0); })) {
(void)({ const Value t2113 = C6_8906; ({ const Value t2114[] = {listed({add(x_8925, Value(((wind_8898 * k_8932) * m3_8916))), Value((num(y_8913) - 0.5)), Value(Jmax(2.0, ((wl_8926 * 0.5) * std::sin((k_8932 * M_PI))))), Value(Jmax(1.0, (th2_8928 * 1.1)))})}; invoke(t2113, NM(2), SITE(1404), t2114, uint32_t(1)); }); });
}
}
}
}
} }
}
} }

(void)f189(D10_8903, dark5_8901, (num(a2_8879) * (0.1 + (0.28 * num(rough_8877)))), c2_8880, css12_8881);
(void)f189(W9_8904, light5_8900, ({ double t2115 = (num(a2_8879) * (0.14 + (0.2 * num(rough_8877)))); (t2115 * (0.35 + (0.65 * num(get(L3_8883, NM(292), SITE(1405)))))); }), c2_8880, css12_8881);
for (Walk t2116(listed({Value(true), Value(false)})); t2116.next();) { Value sun_8940 = t2116.now();
for (Walk t2117(listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(1.0)})})); t2117.next();) { const Value t2118 = listOf(t2117.now()); Value lo_8941 = element(t2118, 0.0); Value hi_8942 = element(t2118, 1.0);
(void)({ Value t2123 = ({ const Value t2119 = G17_8905; ({ const Value t2120[] = {Value(function(w190, "", 1, {sun_8940, lo_8941, hi_8942}, 2))}; invoke(t2119, NM(53), SITE(1406), t2120, uint32_t(1)); }); }); Value t2124 = (truthy(sun_8940) ? ({ const Value t2121[] = {get(L3_8883, NM(261), SITE(1407)), G.WHITE3_516, Value(0.25)}; call(mixc17_8882, undefined, t2121, uint32_t(3)); }) : ({ const Value t2122[] = {get(L3_8883, NM(49), SITE(1408)), listed({Value(226.0), Value(234.0), Value(240.0)}), Value(0.6)}; call(mixc17_8882, undefined, t2122, uint32_t(3)); })); f189(t2123, t2124, (num(a2_8879) * (less(lo_8941, Value(0.1), 0) ? 0.35 : 0.8)), c2_8880, css12_8881); });
}
}
(void)({ Value t2126 = ({ const Value t2125[] = {get(L3_8883, NM(79), SITE(1409)), G.WHITE3_516, Value((0.25 + (0.7 * num(get(L3_8883, NM(292), SITE(1410))))))}; call(mixc17_8882, undefined, t2125, uint32_t(3)); }); f189(C6_8906, t2126, (num(a2_8879) * 0.85), c2_8880, css12_8881); });
return undefined;
}
// function 12205
Value w198(const Call& c) { Globals& G = *now_; (void)c;   const Value wide4_9043 = c.fn->held_()[0]; const Value b_8979 = c.fn->held_()[1]; const Value c2_8980 = c.fn->held_()[2]; const Value PX_8984 = c.fn->held_()[3]; const Value PY_8985 = c.fn->held_()[4]; const Value H6_9001 = c.fn->held_()[5];  Value p_9044 = c[0]; Value i_9045 = c[1]; 
double e_9046 = (num(wide4_9043) * (0.7 + (0.5 * num(({ const Value t2394[] = {get(b_8979, NM(140), SITE(1619)), Value(3121.0), Value((num(element(p_9044, 4.0)) / 40.0))}; call(G.noise_260, undefined, t2394, uint32_t(3)); }))))); double q2_9047 = (num(element(p_9044, 6.0)) * (1.0 + (e_9046 * 1.6)));
(void)({ const Value t2395 = c2_8980; const Value t2396 = element(t2395, (truthy(i_9045) ? TX(116) : TX(117))); ({ const Value t2397[] = {({ const Value t2398[] = {element(p_9044, 4.0), Value(q2_9047)}; call(PX_8984, undefined, t2398, uint32_t(2)); }), ({ const Value t2399[] = {add(H6_9001, Value(0.3)), Value(q2_9047)}; call(PY_8985, undefined, t2399, uint32_t(2)); })}; call(t2396, t2395, t2397, uint32_t(2)); }); });
return undefined;
}
// beach 12805
Value f215(Value K_9190, Value i0_9191, Value N8_9192, Value x02_9193, Value dx_9194, Value SP_9195, Value Y_9196) { Globals& G = *now_; 
const Value t2620 = K_9190; needObject(t2620); Value c2_9197 = get(t2620, NM(159), SITE(1737)); Value land2_9198 = get(t2620, NM(79), SITE(1738)); Value world_9199 = get(t2620, NM(149), SITE(1739)); Value css12_9200 = get(t2620, NM(262), SITE(1740)); Value mixc17_9201 = get(t2620, NM(263), SITE(1741)); Value tone3_9202 = get(t2620, NM(312), SITE(1742)); Value L3_9203 = get(t2620, NM(191), SITE(1743));
Box* a2_9204 = box(Value((-1.0)));

double i1_9206 = double(i32(num(i0_9191)) & i32(1.0));
{ Box* i_9209 = box(Value(i1_9206));
for (bool t2621 = false;; t2621 = true) { if (t2621) { i_9209 = box(i_9209->v); (void)(i_9209->v = add(i_9209->v, Value(2.0)));
 } if (!({ Value t2622 = i_9209->v; less(t2622, add(N8_9192, Value(1.0)), 2); })) break;
{
bool q2_9210 = f216(num(i_9209->v), N8_9192, land2_9198, i0_9191, dx_9194, world_9199);
if ((q2_9210 && less(a2_9204->v, Value(0.0), 0))) {
(void)(a2_9204->v = i_9209->v);
}
if ((q2_9210 || less(a2_9204->v, Value(0.0), 0))) {
continue;
}
double n3_9211 = ({ Value t2623 = i_9209->v; (num(t2623) - num(a2_9204->v)); }); bool cut3_9212 = equal(a2_9204->v, Value(i1_9206)); bool on13_9213 = less(i_9209->v, N8_9192, 3);
if ((n3_9211 > 4.0)) {
{
Value col_9214 = ({ const Value t2624[] = {Value(95.0), ({ const Value t2625 = K_9190; ({ const Value t2626[] = {({ const Value t2627 = L3_9203; ({ const Value t2628[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t2627, NM(296), SITE(1744), t2628, uint32_t(1)); }); })}; invoke(t2625, NM(309), SITE(1745), t2626, uint32_t(1)); }); })}; call(tone3_9202, undefined, t2624, uint32_t(2)); });
(void)({ const Value t2629 = c2_9197; invoke(t2629, NM(179), SITE(1746), nullptr, uint32_t(0)); });
{ double e_9219 = num(a2_9204->v);
for (; ({ double t2631 = e_9219; less(Value(t2631), i_9209->v, 2); }); (void)(e_9219 = (e_9219 + 2.0))) {
(void)({ const Value t2632 = c2_9197; ({ Arr* t2633 = array(1); spread(t2633, f218(e_9219, 0.0, cut3_9212, a2_9204, on13_9213, i_9209, x02_9193, SP_9195, Y_9196, N8_9192, world_9199, i0_9191)); const Value t2633r = invoke(t2632, NM(185), SITE(1747), t2633->a, uint32_t(t2633->n)); keep(t2633); t2633r; }); });
} }
{ double e_9220 = num(i_9209->v);
for (; ({ double t2635 = e_9220; less(Value(t2635), a2_9204->v, 3); }); (void)(e_9220 = (e_9220 - 2.0))) {
(void)({ const Value t2636 = c2_9197; ({ Arr* t2637 = array(1); spread(t2637, f218(e_9220, 8.0, cut3_9212, a2_9204, on13_9213, i_9209, x02_9193, SP_9195, Y_9196, N8_9192, world_9199, i0_9191)); const Value t2637r = invoke(t2636, NM(185), SITE(1748), t2637->a, uint32_t(t2637->n)); keep(t2637); t2637r; }); });
} }
(void)({ const Value t2638 = c2_9197; invoke(t2638, NM(184), SITE(1749), nullptr, uint32_t(0)); });
(void)({ const Value t2640 = ({ const Value t2639[] = {col_9214, Value(0.9)}; call(css12_9200, undefined, t2639, uint32_t(2)); }); set(c2_9197, NM(27), t2640, SITE(1750)); t2640; });
(void)({ const Value t2641 = c2_9197; invoke(t2641, NM(181), SITE(1751), nullptr, uint32_t(0)); });
(void)({ const Value t2642 = c2_9197; invoke(t2642, NM(179), SITE(1752), nullptr, uint32_t(0)); });
{ double e_9221 = num(a2_9204->v);
for (; ({ double t2644 = e_9221; less(Value(t2644), i_9209->v, 2); }); (void)(e_9221 = (e_9221 + 2.0))) {
(void)({ const Value t2645 = c2_9197; ({ Arr* t2646 = array(1); spread(t2646, f218(e_9221, 0.2, cut3_9212, a2_9204, on13_9213, i_9209, x02_9193, SP_9195, Y_9196, N8_9192, world_9199, i0_9191)); const Value t2646r = invoke(t2645, NM(185), SITE(1753), t2646->a, uint32_t(t2646->n)); keep(t2646); t2646r; }); });
} }
(void)({ const Value t2649 = ({ const Value t2647[] = {({ const Value t2648[] = {get(L3_9203, NM(49), SITE(1754)), G.WHITE4_526, Value((0.5 * num(get(L3_9203, NM(292), SITE(1755)))))}; call(mixc17_9201, undefined, t2648, uint32_t(3)); }), Value(0.6)}; call(css12_9200, undefined, t2647, uint32_t(2)); }); set(c2_9197, NM(178), t2649, SITE(1756)); t2649; });
(void)({ const double t2650 = 1.2; set(c2_9197, NM(182), Value(t2650), SITE(1757)); t2650; });
(void)({ const Value t2651 = c2_9197; invoke(t2651, NM(183), SITE(1758), nullptr, uint32_t(0)); });
}
}
(void)(a2_9204->v = Value((-1.0)));
}
} }
return undefined;
}
// vines 12840
Value f219(Value K_9222, Value q2_9223, Value T5_9224) { Globals& G = *now_; 
const Value t2659 = K_9222; needObject(t2659); Value c2_9225 = get(t2659, NM(159), SITE(1763)); Value L3_9226 = get(t2659, NM(191), SITE(1764)); Value css12_9227 = get(t2659, NM(262), SITE(1765)); Value mixc17_9228 = get(t2659, NM(263), SITE(1766)); const Value t2660 = T5_9224; needObject(t2660); Value m3_9229 = get(t2660, NM(264), SITE(1767)); Value X_9230 = get(t2660, NM(113), SITE(1768)); Value z_9231 = get(t2660, NM(138), SITE(1769)); Value r_9232 = get(t2660, NM(157), SITE(1770)); double doy_9233 = Jmod(num(({ Value t2661 = get(get(K_9222, NM(149), SITE(1771)), NM(376), SITE(1772)); add(t2661, Value((num(get(get(K_9222, NM(151), SITE(1773)), NM(152), SITE(1774))) / 24.0))); })), 365.0); Value leaf4_9234 = ({ const Value t2666 = ({ const Value t2663 = ({ const Value t2662[] = {Value(doy_9233)}; call(G.VINES_538, undefined, t2662, uint32_t(1)); }); ({ const Value t2664[] = {Value(double(i32((num(({ const Value t2665[] = {Value(1.0)}; call(r_9232, undefined, t2665, uint32_t(1)); })) * 3.0)) | i32(0.0)))}; call(t2663, undefined, t2664, uint32_t(1)); }); }); ({ const Value t2667[] = {Value(function(w220, "", 2, {}, 2))}; invoke(t2666, NM(16), SITE(1775), t2667, uint32_t(1)); }); }); double n3_9235 = (14.0 + double(i32((num(({ const Value t2668[] = {Value(2.0)}; call(r_9232, undefined, t2668, uint32_t(1)); })) * 12.0)) | i32(0.0))); bool bare6_9236 = ((doy_9233 < 118.0) || (doy_9233 > 322.0)); bool pick7_9237 = ((((doy_9233 > 262.0) && (doy_9233 < 296.0)) && less(get(get(K_9222, NM(191), SITE(1776)), NM(377), SITE(1777)), Value((-0.5)), 1)) && less(get(get(K_9222, NM(150), SITE(1778)), NM(133), SITE(1779)), Value(0.2), 0));
for (Walk t2669(listed({Value(3.0), Value(0.0)})); t2669.next();) { Value d_9240 = t2669.now();
{

(void)({ const Value t2670 = c2_9225; invoke(t2670, NM(179), SITE(1780), nullptr, uint32_t(0)); });
{ double e_9247 = 0.0;
for (; (e_9247 <= n3_9235); (e_9247 = (e_9247 + 1.0))) {
{
double a2_9248 = ((e_9247 - (n3_9235 / 2.0)) * 1.9);
(void)({ const Value t2672 = c2_9225; ({ const Value t2673[] = {f222(a2_9248, T5_9224, X_9230), Value(f221(a2_9248, T5_9224, X_9230, d_9240, m3_9229))}; invoke(t2672, NM(186), SITE(1781), t2673, uint32_t(2)); }); });
(void)({ const Value t2674 = c2_9225; ({ const Value t2675[] = {f222(a2_9248, T5_9224, X_9230), Value(({ double t2676 = f221(a2_9248, T5_9224, X_9230, d_9240, m3_9229); (t2676 - (1.9 * num(m3_9229))); }))}; invoke(t2674, NM(185), SITE(1782), t2675, uint32_t(2)); }); });
}
} }
(void)({ const Value t2679 = ({ const Value t2677 = T5_9224; ({ const Value t2678[] = {listed({Value(116.0), Value(98.0), Value(78.0)})}; invoke(t2677, NM(181), SITE(1783), t2678, uint32_t(1)); }); }); set(c2_9225, NM(178), t2679, SITE(1784)); t2679; });
(void)({ const double t2680 = Jmax(0.8, (0.09 * num(m3_9229))); set(c2_9225, NM(182), Value(t2680), SITE(1785)); t2680; });
(void)({ const Value t2681 = c2_9225; invoke(t2681, NM(183), SITE(1786), nullptr, uint32_t(0)); });
(void)({ const Value t2682 = c2_9225; invoke(t2682, NM(179), SITE(1787), nullptr, uint32_t(0)); });
{ double e_9249 = 0.0;
for (; (e_9249 < (n3_9235 * 2.0)); (e_9249 = (e_9249 + 1.0))) {
{
double a2_9250 = ((((e_9249 / 2.0) - (n3_9235 / 2.0)) + 0.25) * 1.9); double u_9251 = (0.16 * (num(({ const Value t2684[] = {Value(e_9249), get(q2_9223, NM(140), SITE(1788)), d_9240}; call(G.hash_259, undefined, t2684, uint32_t(3)); })) - 0.5));
(void)({ const Value t2685 = c2_9225; ({ const Value t2686[] = {f222(a2_9250, T5_9224, X_9230), Value(f221(a2_9250, T5_9224, X_9230, d_9240, m3_9229))}; invoke(t2685, NM(186), SITE(1789), t2686, uint32_t(2)); }); });
(void)({ const Value t2687 = c2_9225; ({ const Value t2688[] = {f222((a2_9250 + (u_9251 * 2.0)), T5_9224, X_9230), Value(({ double t2689 = f221(a2_9250, T5_9224, X_9230, d_9240, m3_9229); (t2689 - (0.4 * num(m3_9229))); })), f222((a2_9250 + u_9251), T5_9224, X_9230), Value(({ double t2690 = f221(a2_9250, T5_9224, X_9230, d_9240, m3_9229); (t2690 - (0.85 * num(m3_9229))); }))}; invoke(t2687, NM(242), SITE(1790), t2688, uint32_t(4)); }); });
}
} }
(void)({ const Value t2693 = ({ const Value t2691 = T5_9224; ({ const Value t2692[] = {listed({Value(84.0), Value(68.0), Value(54.0)})}; invoke(t2691, NM(181), SITE(1791), t2692, uint32_t(1)); }); }); set(c2_9225, NM(178), t2693, SITE(1792)); t2693; });
(void)({ const double t2694 = Jmax(0.7, (0.06 * num(m3_9229))); set(c2_9225, NM(182), Value(t2694), SITE(1793)); t2694; });
(void)({ const Value t2695 = c2_9225; invoke(t2695, NM(183), SITE(1794), nullptr, uint32_t(0)); });
(void)({ const Value t2696 = c2_9225; invoke(t2696, NM(179), SITE(1795), nullptr, uint32_t(0)); });
double a0_9243 = (((-n3_9235) / 2.0) * 1.9); double a1_9244 = ((n3_9235 / 2.0) * 1.9);
if (bare6_9236) {
{
{ double a2_9252 = a0_9243;
for (; (a2_9252 < a1_9244); (void)(a2_9252 = (a2_9252 + 0.63))) {
{
(void)({ const Value t2698 = c2_9225; ({ const Value t2699[] = {f222(a2_9252, T5_9224, X_9230), Value(({ double t2700 = f221(a2_9252, T5_9224, X_9230, d_9240, m3_9229); (t2700 - (0.8 * num(m3_9229))); }))}; invoke(t2698, NM(186), SITE(1796), t2699, uint32_t(2)); }); });
(void)({ const Value t2701 = c2_9225; ({ const Value t2702[] = {({ Value t2703 = f222(a2_9252, T5_9224, X_9230); add(t2703, Value((0.2 * num(m3_9229)))); }), Value(({ double t2704 = f221(a2_9252, T5_9224, X_9230, d_9240, m3_9229); (t2704 - (1.3 * num(m3_9229))); })), ({ Value t2706 = f222(a2_9252, T5_9224, X_9230); add(t2706, Value(((num(({ const Value t2705[] = {Value(double(i32((a2_9252 * 9.0)) | i32(0.0))), d_9240}; call(G.hash_259, undefined, t2705, uint32_t(2)); })) - 0.3) * num(m3_9229)))); }), Value(({ double t2707 = f221(a2_9252, T5_9224, X_9230, d_9240, m3_9229); (t2707 - (1.75 * num(m3_9229))); }))}; invoke(t2701, NM(242), SITE(1797), t2702, uint32_t(4)); }); });
}
} }
(void)({ const Value t2710 = ({ const Value t2708 = T5_9224; ({ const Value t2709[] = {listed({Value(104.0), Value(82.0), Value(64.0)})}; invoke(t2708, NM(181), SITE(1798), t2709, uint32_t(1)); }); }); set(c2_9225, NM(178), t2710, SITE(1799)); t2710; });
(void)({ const double t2711 = 0.8; set(c2_9225, NM(182), Value(t2711), SITE(1800)); t2711; });
(void)({ const Value t2712 = c2_9225; invoke(t2712, NM(183), SITE(1801), nullptr, uint32_t(0)); });
}
} else {
{
{ double e_9253 = 0.0;
for (; (e_9253 < n3_9235); (e_9253 = (e_9253 + 1.0))) {
{
double s2_9254 = ({ double t2715 = ({ double t2714 = (num(get(q2_9223, NM(140), SITE(1802))) * 40.0); (t2714 + e_9253); }); (t2715 + (num(d_9240) * 7.0)); }); double a2_9255 = ({ double t2717 = (((e_9253 - (n3_9235 / 2.0)) + 0.5) * 1.9); (t2717 + (0.3 * (num(({ const Value t2716[] = {Value(s2_9254), Value(1.0)}; call(G.hash_259, undefined, t2716, uint32_t(2)); })) - 0.5))); }); double w_9256 = (1.12 + (0.3 * num(({ const Value t2718[] = {Value(s2_9254), Value(2.0)}; call(G.hash_259, undefined, t2718, uint32_t(2)); })))); Value X02_9257 = f222(a2_9255, T5_9224, X_9230); double Y02_9258 = f221(a2_9255, T5_9224, X_9230, d_9240, m3_9229); double up6_9259 = (1.65 + (0.35 * num(({ const Value t2719[] = {Value(s2_9254), Value(3.0)}; call(G.hash_259, undefined, t2719, uint32_t(2)); })))); double lo_9260 = (0.42 + (0.2 * num(({ const Value t2720[] = {Value(s2_9254), Value(4.0)}; call(G.hash_259, undefined, t2720, uint32_t(2)); }))));
{ double v_9261 = 0.0;
for (; (v_9261 <= 11.0); (v_9261 = (v_9261 + 1.0))) {
{
double u_9262 = ({ double t2722 = (v_9261 / 11.0); (t2722 * G.TAU10_525); }); double r4_9263 = (0.88 + (0.26 * num(({ const Value t2723[] = {Value(s2_9254), Value(Jmod(v_9261, 11.0)), Value(5.0)}; call(G.hash_259, undefined, t2723, uint32_t(3)); }))));
(void)({ const Value t2724 = c2_9225; const Value t2725 = element(t2724, (truthy(v_9261) ? TX(116) : TX(117))); ({ const Value t2726[] = {add(X02_9257, Value((((std::cos(u_9262) * w_9256) * r4_9263) * num(m3_9229)))), Value((Y02_9258 - ((((up6_9259 + lo_9260) / 2.0) + (((std::sin(u_9262) * (up6_9259 - lo_9260)) / 2.0) * r4_9263)) * num(m3_9229))))}; call(t2725, t2724, t2726, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t2737 = ({ const Value t2727[] = {({ const Value t2728[] = {({ const Value t2729 = K_9222; ({ const Value t2730[] = {z_9231, ({ const Value t2731 = K_9222; ({ const Value t2732[] = {({ const Value t2733 = L3_9226; ({ const Value t2734[] = {({ const Value t2735 = leaf4_9234; ({ const Value t2736[] = {Value(function(w223, "", 1, {d_9240}, 2))}; invoke(t2735, NM(16), SITE(1803), t2736, uint32_t(1)); }); })}; invoke(t2733, NM(296), SITE(1804), t2734, uint32_t(1)); }); })}; invoke(t2731, NM(309), SITE(1805), t2732, uint32_t(1)); }); })}; invoke(t2729, NM(312), SITE(1806), t2730, uint32_t(2)); }); }), get(L3_9226, NM(79), SITE(1807)), Value((0.35 * num(get(L3_9226, NM(223), SITE(1808)))))}; call(mixc17_9228, undefined, t2728, uint32_t(3)); })}; call(css12_9227, undefined, t2727, uint32_t(1)); }); set(c2_9225, NM(27), t2737, SITE(1809)); t2737; });
(void)({ const Value t2738 = c2_9225; invoke(t2738, NM(181), SITE(1810), nullptr, uint32_t(0)); });
if (!truthy(d_9240)) {
for (Walk t2739(listed({listed({G.BLACK4_528, Value(0.18)}), listed({listed({Value(255.0), Value(255.0), Value(200.0)}), Value(0.12)})})); t2739.next();) { const Value t2740 = listOf(t2739.now()); Value w__9265 = element(t2740, 0.0); Value k_9266 = element(t2740, 1.0);
{
(void)({ const Value t2741 = c2_9225; invoke(t2741, NM(179), SITE(1811), nullptr, uint32_t(0)); });
{ double e_9267 = 0.0;
for (; (e_9267 < (n3_9235 * 4.0)); (e_9267 = (e_9267 + 1.0))) {
{
double a2_9268 = ({ double t2744 = (((e_9267 / 4.0) - (n3_9235 / 2.0)) * 1.9); (t2744 + (0.3 * num(({ const Value t2743[] = {get(q2_9223, NM(140), SITE(1812)), Value(e_9267), Value((num(k_9266) * 90.0))}; call(G.hash_259, undefined, t2743, uint32_t(3)); })))); }); double b_9269 = ({ double t2746 = (equal(w__9265, G.BLACK4_528) ? 0.55 : 0.95); (t2746 + (0.8 * num(({ const Value t2745[] = {get(q2_9223, NM(140), SITE(1813)), Value(e_9267), Value((8.0 + (num(k_9266) * 10.0)))}; call(G.hash_259, undefined, t2745, uint32_t(3)); })))); }); double s2_9270 = ((0.12 + (0.1 * num(({ const Value t2747[] = {Value(e_9267), get(q2_9223, NM(140), SITE(1814))}; call(G.hash_259, undefined, t2747, uint32_t(2)); })))) * num(m3_9229));
(void)({ const Value t2748 = c2_9225; ({ const Value t2749[] = {Value((num(f222(a2_9268, T5_9224, X_9230)) - s2_9270)), Value(({ double t2750 = f221(a2_9268, T5_9224, X_9230, d_9240, m3_9229); (t2750 - (b_9269 * num(m3_9229))); }))}; invoke(t2748, NM(186), SITE(1815), t2749, uint32_t(2)); }); });
(void)({ const Value t2751 = c2_9225; ({ const Value t2752[] = {f222(a2_9268, T5_9224, X_9230), Value((({ double t2753 = f221(a2_9268, T5_9224, X_9230, d_9240, m3_9229); (t2753 - (b_9269 * num(m3_9229))); }) - (s2_9270 * 1.2))), add(f222(a2_9268, T5_9224, X_9230), Value(s2_9270)), Value((({ double t2754 = f221(a2_9268, T5_9224, X_9230, d_9240, m3_9229); (t2754 - (b_9269 * num(m3_9229))); }) + (s2_9270 * 0.1)))}; invoke(t2751, NM(242), SITE(1816), t2752, uint32_t(4)); }); });
}
} }
(void)({ const Value t2761 = ({ const Value t2755[] = {({ const Value t2756[] = {({ const Value t2757 = K_9222; ({ const Value t2758[] = {z_9231, ({ const Value t2759 = L3_9226; ({ const Value t2760[] = {leaf4_9234}; invoke(t2759, NM(296), SITE(1817), t2760, uint32_t(1)); }); })}; invoke(t2757, NM(312), SITE(1818), t2758, uint32_t(2)); }); }), w__9265, Value(0.5)}; call(mixc17_9228, undefined, t2756, uint32_t(3)); }), Value((num(k_9266) * 1.6))}; call(css12_9227, undefined, t2755, uint32_t(2)); }); set(c2_9225, NM(178), t2761, SITE(1819)); t2761; });
(void)({ const double t2762 = Jmax(0.8, (0.05 * num(m3_9229))); set(c2_9225, NM(182), Value(t2762), SITE(1820)); t2762; });
(void)({ const Value t2763 = c2_9225; invoke(t2763, NM(183), SITE(1821), nullptr, uint32_t(0)); });
}
}
}
}
}
if (truthy(({ const Value t2764 = d_9240; !truthy(t2764) ? t2764 : Value(pick7_9237); }))) {
{ double e_9271 = 0.0;
for (; (e_9271 < 3.0); (e_9271 = (e_9271 + 1.0))) {
(void)({ const Value t2766 = K_9222; ({ const Value t2767[] = {Value(({ double t2770 = ({ double t2768 = (num(X_9230) - 8.0); (t2768 + (e_9271 * 6.5)); }); (t2770 + (num(({ const Value t2769[] = {Value((4.0 + e_9271))}; call(r_9232, undefined, t2769, uint32_t(1)); })) * 2.0)); })), z_9231, ({ Obj* t2771 = object(4); copyInto(t2771, ({ const Value t2772 = K_9222; ({ const Value t2773[] = {Value(({ double t2774 = (num(get(q2_9223, NM(140), SITE(1822))) * 5.0); (t2774 + e_9271); }))}; invoke(t2772, NM(378), SITE(1823), t2773, uint32_t(1)); }); })); t2771->put(NM(143), TX(70)); t2771->put(NM(144), Value((truthy(double(i32(e_9271) & i32(1.0))) ? 1.0 : (-1.0)))); t2771->put(NM(58), ((e_9271 == 1.0) ? TX(81) : ({ 0.0; undefined; }))); Value{t2771}; })}; invoke(t2766, NM(156), SITE(1824), t2767, uint32_t(3)); }); });
} }
}
}
}
return undefined;
}
// plate 14044
Value f244(Value K_9407, Value B13_9408, Value q2_9409) { Globals& G = *now_; 
Value n3_9410 = get(get(K_9407, NM(191), SITE(1978)), NM(223), SITE(1979)); Value size2_9412 = ({ const Value t3047[] = {get(q2_9409, NM(152), SITE(1980)), Value((num(get(q2_9409, NM(4), SITE(1981))) - 0.5)), Value((num(get(q2_9409, NM(202), SITE(1982))) * 0.78))}; call(G.fitOf_351, undefined, t3047, uint32_t(3)); });
if (truthy(get(q2_9409, NM(385), SITE(1983)))) {
(void)({ const Value t3048 = B13_9408; ({ const Value t3049[] = {Value(((-num(get(q2_9409, NM(4), SITE(1984)))) / 2.0)), Value(0.0), get(q2_9409, NM(4), SITE(1985)), get(q2_9409, NM(202), SITE(1986)), (less(n3_9410, Value(0.01), 1) ? ({ const Value t3050 = K_9407; ({ const Value t3051[] = {f245(get(q2_9409, NM(385), SITE(1987)), K_9407), ({ const Value t3052 = get(q2_9409, NM(112), SITE(1988)); truthy(t3052) ? t3052 : get(q2_9409, NM(385), SITE(1989)); }), Value(((truthy(get(q2_9409, NM(112), SITE(1990))) ? 0.9 : 0.5) * num(n3_9410)))}; invoke(t3050, NM(263), SITE(1991), t3051, uint32_t(3)); }); }) : f245(get(q2_9409, NM(385), SITE(1992)), K_9407)), Value(false)}; invoke(t3048, NM(244), SITE(1993), t3049, uint32_t(6)); }); });
}
if (truthy(({ const Value t3053 = get(q2_9409, NM(207), SITE(1994)); !truthy(t3053) ? t3053 : Value(less(n3_9410, Value(0.3), 0)); }))) {
(void)({ const Value t3054[] = {B13_9408, get(q2_9409, NM(152), SITE(1995)), Value(0.0), Value((({ Value t3055 = get(q2_9409, NM(202), SITE(1996)); (num(t3055) - (num(size2_9412) * 0.72)); }) / 2.0)), size2_9412, ({ const Value t3056 = K_9407; ({ const Value t3057[] = {f245(get(q2_9409, NM(207), SITE(1997)), K_9407)}; invoke(t3056, NM(262), SITE(1998), t3057, uint32_t(1)); }); })}; call(G.edged_658, undefined, t3054, uint32_t(6)); });
}
(void)({ const Value t3058 = B13_9408; ({ const Value t3059[] = {get(q2_9409, NM(152), SITE(1999)), Value(0.0), Value((({ Value t3060 = get(q2_9409, NM(202), SITE(2000)); (num(t3060) - (num(size2_9412) * 0.72)); }) / 2.0)), size2_9412, ({ const Value t3061 = K_9407; ({ const Value t3062[] = {(less(n3_9410, Value(0.01), 1) ? ({ const Value t3063 = K_9407; ({ const Value t3064[] = {f245(get(q2_9409, NM(268), SITE(2001)), K_9407), ({ const Value t3065 = get(q2_9409, NM(224), SITE(2002)); truthy(t3065) ? t3065 : get(q2_9409, NM(268), SITE(2003)); }), Value((0.85 * num(n3_9410)))}; invoke(t3063, NM(263), SITE(2004), t3064, uint32_t(3)); }); }) : f245(get(q2_9409, NM(268), SITE(2005)), K_9407)), Value(1.0)}; invoke(t3061, NM(262), SITE(2006), t3062, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t3058, NM(39), SITE(2007), t3059, uint32_t(7)); }); });
return undefined;
}
// r 18282
Value w300(const Call& c) { Globals& G = *now_; (void)c;   const Value o_9855 = c.fn->held_()[0];  Value n3_9887 = c[0]; 
return ({ const Value t4396[] = {get(o_9855, NM(136), SITE(2797)), n3_9887}; call(G.hash_259, undefined, t4396, uint32_t(2)); });
}
// plain11 20475
Value f336(Value x2_10211, double m3_10117, Value X_10115, Value E2_10123, Value H6_10121, Value G17_10122) { Globals& G = *now_; 
double a2_10212 = 0.0; double b_10213 = m3_10117;
while ((({ double t5068 = b_10213; (t5068 - a2_10212); }) > 1.0)) {
{
double q2_10219 = double(i32(({ double t5069 = a2_10212; (t5069 + b_10213); })) >> (u32(1.0) & 31));
if (less(element(X_10115, q2_10219), x2_10211, 2)) {
(void)(a2_10212 = q2_10219);
} else {
(void)(b_10213 = q2_10219);
}
}
}
double i_10214 = (truthy(({ const Value t5073 = element(E2_10123, a2_10212); !truthy(t5073) ? t5073 : Value(less(x2_10211, ({ Value t5072 = element(X_10115, a2_10212); add(t5072, element(E2_10123, a2_10212)); }), 0)); })) ? a2_10212 : (truthy(({ const Value t5071 = element(E2_10123, b_10213); !truthy(t5071) ? t5071 : Value(less(x2_10211, Value(({ Value t5070 = element(X_10115, b_10213); (num(t5070) - num(element(E2_10123, b_10213))); })), 1)); })) ? b_10213 : (-1.0)));
if ((i_10214 < 0.0)) {
return listed({({ Value t5075 = element(H6_10121, a2_10212); add(t5075, Value(({ Value t5074 = element(G17_10122, a2_10212); (num(t5074) * (num(x2_10211) - num(element(X_10115, a2_10212)))); }))); }), element(G17_10122, a2_10212), Value(0.0)});
}
Value e_10215 = element(E2_10123, i_10214); Value t_10216 = ({ const Value t5076[] = {Value(({ Value t5077 = add(Value((num(x2_10211) - num(element(X_10115, i_10214)))), e_10215); (num(t5077) / (2.0 * num(e_10215))); }))}; call(G.clamp4_255, undefined, t5076, uint32_t(1)); }); Value g0_10217 = element(G17_10122, (i_10214 - 1.0)); double dg_10218 = (num(element(G17_10122, i_10214)) - num(g0_10217));
return listed({Value(({ double t5082 = ({ double t5079 = ({ Value t5078 = element(H6_10121, i_10214); (num(t5078) - (num(g0_10217) * num(e_10215))); }); (t5079 + (((num(g0_10217) * 2.0) * num(e_10215)) * num(t_10216))); }); (t5082 + ({ double t5081 = ((dg_10218 * 2.0) * num(e_10215)); (t5081 * num(({ const Value t5080[] = {t_10216}; call(G.area2_795, undefined, t5080, uint32_t(1)); }))); })); })), add(g0_10217, Value((dg_10218 * num(({ const Value t5083[] = {t_10216}; call(G.S2_257, undefined, t5083, uint32_t(1)); }))))), Value(({ double t5085 = ({ double t5084 = ((dg_10218 * 6.0) * num(t_10216)); (t5084 * (1.0 - num(t_10216))); }); (t5085 / (2.0 * num(e_10215))); }))});
}
// function 20744
Value w389(const Call& c) { Globals& G = *now_; (void)c;   const Value by3_10399 = c.fn->held_()[0]; const Value z0_10396 = c.fn->held_()[1]; const Value z1_10397 = c.fn->held_()[2]; Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value out10_10393 = c.fn->held_()[4]; const Value was_10401 = c.fn->held_()[5]; const Value what_10395 = c.fn->held_()[6]; const Value put7_10394 = c.fn->held_()[7];  Value q2_10415 = c[0]; Value i_10416 = c[1]; 
Value x_10417 = ({ Value t5264 = get(q2_10415, NM(7), SITE(3342)); add(t5264, Value(({ double t5263 = (less(f383(0.0, i_10416, seed2_10028, out10_10393), Value(0.5), 0) ? (-1.0) : 1.0); (t5263 * (44.0 + (24.0 * num(f383(1.0, i_10416, seed2_10028, out10_10393))))); }))); });
if (truthy(({ const bool t5265 = less(f383(2.0, i_10416, seed2_10028, out10_10393), by3_10399, 0); !t5265 ? Value(t5265) : f384(x_10417, 40.0, out10_10393, was_10401, what_10395); }))) {
(void)f387(x_10417, ({ const Value t5266[] = {Value(({ double t5267 = (num(get(q2_10415, NM(138), SITE(3343))) - 12.0); (t5267 - (24.0 * num(f383(3.0, i_10416, seed2_10028, out10_10393)))); })), z0_10396, z1_10397}; call(G.clamp4_255, undefined, t5266, uint32_t(3)); }), 4.0, i_10416, was_10401, put7_10394, what_10395, seed2_10028, out10_10393);
}
return undefined;
}
// all6 26653
Value f578(Value c2_11557, Value Y_11555, double N8_11552, Value bot_11556, Value x02_11553, double SP_11554) { 
(void)({ const Value t7653 = c2_11557; invoke(t7653, NM(179), SITE(5246), nullptr, uint32_t(0)); });
(void)({ const Value t7654 = c2_11557; ({ const Value t7655[] = {f576(0.0, x02_11553, SP_11554), element(Y_11555, 0.0)}; invoke(t7654, NM(186), SITE(5247), t7655, uint32_t(2)); }); });
{ double i_11595 = 1.0;
for (; (i_11595 < N8_11552); (i_11595 = (i_11595 + 1.0))) {
(void)({ const Value t7657 = c2_11557; ({ const Value t7658[] = {f576(i_11595, x02_11553, SP_11554), element(Y_11555, i_11595)}; invoke(t7657, NM(185), SITE(5248), t7658, uint32_t(2)); }); });
} }
(void)({ const Value t7659 = c2_11557; ({ const Value t7660[] = {f576(N8_11552, x02_11553, SP_11554), bot_11556}; invoke(t7659, NM(185), SITE(5249), t7660, uint32_t(2)); }); });
(void)({ const Value t7661 = c2_11557; ({ const Value t7662[] = {f576(0.0, x02_11553, SP_11554), bot_11556}; invoke(t7661, NM(185), SITE(5250), t7662, uint32_t(2)); }); });
(void)({ const Value t7663 = c2_11557; invoke(t7663, NM(184), SITE(5251), nullptr, uint32_t(0)); });
return undefined;
}
// cig 27762
Value w638(const Call& c) { Globals& G = *now_; (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value c2_11912 = c.fn->held_()[3]; const Value time_11922 = c.fn->held_()[4]; const Value disc_11919 = c.fn->held_()[5]; const Value line8_11916 = c.fn->held_()[6]; const Value w_11913 = c.fn->held_()[7];   
(void)({ Value t8577 = listed({listed({x_11923, add(y_11924, Value(0.02))}), listed({add(x_11923, Value(0.07)), add(y_11924, Value(0.03))})}); f619(t8577, 0.018, ({ const Value t8576[] = {TX(455)}; call(tint4_11915, undefined, t8576, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ const Value t8578 = c2_11912; invoke(t8578, NM(35), SITE(5846), nullptr, uint32_t(0)); });
{ double i_11956 = 0.0;
for (; (i_11956 < 4.0); (i_11956 = (i_11956 + 1.0))) {
{
Value u_11957 = f61(time_11922, 0.3, i_11956, Value(4.0), undefined);
(void)({ const double t8580 = (0.22 * (1.0 - num(u_11957))); set(c2_11912, NM(30), Value(t8580), SITE(5847)); t8580; });
(void)({ const Value t8581[] = {({ Value t8584 = add(x_11923, Value(0.08)); add(t8584, Value((0.08 * num(({ const Value t8582[] = {Value(({ double t8583 = (num(u_11957) * 5.0); (t8583 + i_11956); }))}; call(G.sin2_1065, undefined, t8582, uint32_t(1)); }))))); }), ({ Value t8585 = add(y_11924, Value(0.05)); add(t8585, Value((num(u_11957) * 0.6))); }), Value((0.03 + (0.07 * num(u_11957)))), ({ const Value t8586[] = {TX(456)}; call(tint4_11915, undefined, t8586, uint32_t(1)); }), Value(false)}; call(disc_11919, undefined, t8581, uint32_t(5)); });
}
} }
(void)({ const Value t8587 = c2_11912; invoke(t8587, NM(40), SITE(5848), nullptr, uint32_t(0)); });
return undefined;
}
// mic 27924
Value w682(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value disc_11919 = c.fn->held_()[3]; const Value line8_11916 = c.fn->held_()[4]; const Value c2_11912 = c.fn->held_()[5]; const Value w_11913 = c.fn->held_()[6];   
(void)({ Value t8750 = listed({listed({x_11923, Value((num(y_11924) - 0.06))}), listed({add(x_11923, Value(0.02)), add(y_11924, Value(0.05))})}); f619(t8750, 0.03, ({ const Value t8749[] = {TX(84)}; call(tint4_11915, undefined, t8749, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ const Value t8751[] = {add(x_11923, Value(0.02)), add(y_11924, Value(0.08)), Value(0.035), ({ const Value t8752[] = {TX(90)}; call(tint4_11915, undefined, t8752, uint32_t(1)); })}; call(disc_11919, undefined, t8751, uint32_t(4)); });
return undefined;
}
// r 31935
Value w832(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_13091 = c.fn->held_()[0];  Value l_13116 = restArgs(c, 0); 
return ({ Arr* t13272 = array(2); t13272->push(seed2_13091); spread(t13272, l_13116); const Value t13272r = call(G.hash2_1271, undefined, t13272->a, uint32_t(t13272->n)); keep(t13272); t13272r; });
}
// function 32128
Value w857(const Call& c) { (void)c;     Value e_13240 = c[0]; Value g_13241 = c[1]; 
return Value(({ Value t13375 = element(g_13241, 0.0); (num(t13375) - num(element(e_13240, 0.0))); }));
}
// show4 33604
Value f934(double z_13704, double x02_13705, Value x12_13706, Value draw4_13707, Value box10_13693, Value out10_13694, Value c2_13685) { 
Value B13_13708 = ({ const Value t14294[] = {Value(z_13704)}; call(box10_13693, undefined, t14294, uint32_t(1)); });
if (truthy(({ const Value t14295 = B13_13708; ({ const Value t14296[] = {Value(x02_13705), x12_13706}; invoke(t14295, NM(918), SITE(9270), t14296, uint32_t(2)); }); }))) {
(void)({ const Value t14297 = out10_13694; ({ const Value t14298[] = {listed({Value(z_13704), Value(function(w935, "", 0, {c2_13685, draw4_13707, B13_13708}, 2))})}; invoke(t14297, NM(2), SITE(9271), t14298, uint32_t(1)); }); });
}
return undefined;
}
// function 33657
Value w952(const Call& c) { (void)c;   const Value look7_13695 = c.fn->held_()[0]; const Value K_13683 = c.fn->held_()[1]; const Value P15_13696 = c.fn->held_()[2]; const Value r_13697 = c.fn->held_()[3];  Value B13_13748 = c[0]; 
return ({ const Value t14389 = look7_13695; ({ const Value t14390[] = {K_13683, B13_13748, P15_13696, r_13697}; invoke(t14389, NM(606), SITE(9310), t14390, uint32_t(4)); }); });
}
// function 34475
static Sleeper g1045(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14056 = c[0]; 
Value l_14057 = ({ const Value t15733[] = {S37_14056, listed({TX(853), TX(1091), TX(40)}), Value(3.0)}; call(G.group2_1348, undefined, t15733, uint32_t(3)); });
(void)(co_await Each{({ const Value t15734 = S37_14056; ({ Arr* t15735 = array(1); spread(t15735, ({ const Value t15736 = l_14057; ({ const Value t15737[] = {Value(function(w1046, "", 2, {S37_14056}, 2))}; invoke(t15736, NM(16), SITE(10086), t15737, uint32_t(1)); }); })); const Value t15735r = invoke(t15734, NM(299), SITE(10087), t15735->a, uint32_t(t15735->n)); keep(t15735); t15735r; }); })});
(void)({ const double t15738 = 1.0; set(element(l_14057, 0.0), NM(144), Value(t15738), SITE(10088)); t15738; });
(void)({ Value t15741 = element(l_14057, 1.0); ({ const double t15740 = ({ const double t15739 = (-1.0); set(element(l_14057, 2.0), NM(144), Value(t15739), SITE(10089)); t15739; }); set(t15741, NM(144), Value(t15740), SITE(10090)); t15740; }); });
{ double i_14060 = 0.0;
for (; (i_14060 < 4.0); (i_14060 = (i_14060 + 1.0))) {
{
(void)(co_await Each{({ const Value t15743 = S37_14056; ({ const Value t15744[] = {({ const Value t15745 = element(l_14057, 0.0); ({ const Value t15746[] = {TX(856), ({ const Value t15747 = S37_14056; ({ const Value t15748[] = {Value(3.0), Value(6.0)}; invoke(t15747, NM(145), SITE(10091), t15748, uint32_t(2)); }); })}; invoke(t15745, NM(962), SITE(10092), t15746, uint32_t(2)); }); }), ({ const Value t15749 = element(l_14057, 1.0); ({ const Value t15750[] = {({ const Value t15751 = S37_14056; ({ const Value t15752[] = {TX(565), TX(67), TX(1045)}; invoke(t15751, NM(959), SITE(10093), t15752, uint32_t(3)); }); }), ({ const Value t15753 = S37_14056; ({ const Value t15754[] = {Value(3.0), Value(6.0)}; invoke(t15753, NM(145), SITE(10094), t15754, uint32_t(2)); }); })}; invoke(t15749, NM(962), SITE(10095), t15750, uint32_t(2)); }); }), ({ const Value t15755 = element(l_14057, 2.0); ({ const Value t15756[] = {({ const Value t15757 = S37_14056; ({ const Value t15758[] = {TX(1092), TX(1045), TX(768)}; invoke(t15757, NM(959), SITE(10096), t15758, uint32_t(3)); }); }), ({ const Value t15759 = S37_14056; ({ const Value t15760[] = {Value(3.0), Value(6.0)}; invoke(t15759, NM(145), SITE(10097), t15760, uint32_t(2)); }); }), made(SHAPE(119), {(truthy(({ const Value t15761 = S37_14056; ({ const Value t15762[] = {Value(0.4)}; invoke(t15761, NM(253), SITE(10098), t15762, uint32_t(1)); }); })) ? TX(717) : ({ 0.0; undefined; }))})}; invoke(t15755, NM(962), SITE(10099), t15756, uint32_t(3)); }); })}; invoke(t15743, NM(299), SITE(10100), t15744, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t15763 = S37_14056; ({ Arr* t15764 = array(1); spread(t15764, ({ const Value t15765 = l_14057; ({ const Value t15766[] = {Value(function(w1047, "", 1, {}, 2))}; invoke(t15765, NM(16), SITE(10101), t15766, uint32_t(1)); }); })); const Value t15764r = invoke(t15763, NM(299), SITE(10102), t15764->a, uint32_t(t15764->n)); keep(t15764); t15764r; }); })});
(void)({ const Value t15767 = S37_14056; ({ const Value t15768[] = {TX(827), Value((-18.0)), element(l_14057, 0.0)}; invoke(t15767, NM(943), SITE(10103), t15768, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15769 = S37_14056; ({ Arr* t15770 = array(1); spread(t15770, ({ const Value t15771 = l_14057; ({ const Value t15772[] = {Value(function(w1048, "", 1, {}, 2))}; invoke(t15771, NM(16), SITE(10104), t15772, uint32_t(1)); }); })); const Value t15770r = invoke(t15769, NM(299), SITE(10105), t15770->a, uint32_t(t15770->n)); keep(t15770); t15770r; }); })});
co_return undefined;
}
Value w1045(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1045(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// guest 34750
Value w1085(const Call& c) { (void)c;     Value S37_14140 = c[0]; 
return TX(812);
}
// function 34946
Value w1128(const Call& c) { (void)c;   const Value S37_14219 = c.fn->held_()[0];  Value a2_14225 = c[0]; Value i_14226 = c[1]; 
return ({ const Value t16795 = a2_14225; ({ const Value t16796[] = {Value(({ Value t16797 = add(get(S37_14219, NM(7), SITE(10831)), Value(1.2)); (num(t16797) - (num(i_14226) * 0.8)); })), get(S37_14219, NM(138), SITE(10832))}; invoke(t16795, NM(958), SITE(10833), t16796, uint32_t(2)); }); });
}
// function 35538
static Sleeper g1214(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14418 = c[0]; 
Value v_14419 = (co_await Each{({ const Value t18146 = S37_14418; ({ const Value t18147[] = {made(SHAPE(256), {TX(1211)})}; invoke(t18146, NM(970), SITE(11693), t18147, uint32_t(1)); }); })});
if (!truthy(v_14419)) {
co_return undefined;
}
Value a2_14420 = ({ const Value t18148 = v_14419; ({ const Value t18149[] = {TX(778)}; invoke(t18148, NM(964), SITE(11694), t18149, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18150 = a2_14420; ({ const Value t18151[] = {({ const Value t18152 = S37_14418; ({ const Value t18153[] = {Value(8.0), Value(14.0)}; invoke(t18152, NM(145), SITE(11695), t18153, uint32_t(2)); }); })}; invoke(t18150, NM(387), SITE(11696), t18151, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18154 = a2_14420; ({ const Value t18155[] = {add(get(v_14419, NM(7), SITE(11697)), Value(0.3)), get(v_14419, NM(114), SITE(11698))}; invoke(t18154, NM(958), SITE(11699), t18155, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18156 = a2_14420; ({ const Value t18157[] = {TX(1032), Value(2.0)}; invoke(t18156, NM(962), SITE(11700), t18157, uint32_t(2)); }); })});
(void)({ const Value t18158 = S37_14418; ({ const Value t18159[] = {TX(1088), Value((-18.0)), a2_14420}; invoke(t18158, NM(943), SITE(11701), t18159, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18160 = a2_14420; ({ const Value t18161[] = {TX(1092), Value(2.0)}; invoke(t18160, NM(962), SITE(11702), t18161, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18162 = a2_14420; ({ const Value t18163[] = {TX(1031), Value(2.0)}; invoke(t18162, NM(962), SITE(11703), t18163, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18164 = a2_14420; ({ const Value t18165[] = {TX(212), Value(3.0)}; invoke(t18164, NM(962), SITE(11704), t18165, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18166 = a2_14420; ({ const Value t18167[] = {TX(830), Value(8.0), made(SHAPE(119), {TX(68)})}; invoke(t18166, NM(962), SITE(11705), t18167, uint32_t(3)); }); })});
Value b_14421 = ({ const Value t18168 = S37_14418; ({ const Value t18169[] = {TX(1091), ({ const Value t18170 = S37_14418; ({ const Value t18171[] = {TX(13), TX(9)}; invoke(t18170, NM(959), SITE(11706), t18171, uint32_t(2)); }); })}; invoke(t18168, NM(960), SITE(11707), t18169, uint32_t(2)); }); });
(void)({ const Value t18172 = TX(1229); set(b_14421, NM(58), t18172, SITE(11708)); t18172; });
(void)(co_await Each{({ const Value t18173 = b_14421; ({ const Value t18174[] = {add(get(v_14419, NM(7), SITE(11709)), Value(1.2)), get(v_14419, NM(114), SITE(11710))}; invoke(t18173, NM(958), SITE(11711), t18174, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18175 = S37_14418; ({ const Value t18176[] = {({ const Value t18177 = b_14421; ({ const Value t18178[] = {TX(212), Value(7.0), made(SHAPE(210), {Value((-1.0))})}; invoke(t18177, NM(962), SITE(11712), t18178, uint32_t(3)); }); }), ({ const Value t18179 = a2_14420; ({ const Value t18180[] = {TX(874), Value(7.0)}; invoke(t18179, NM(962), SITE(11713), t18180, uint32_t(2)); }); })}; invoke(t18175, NM(299), SITE(11714), t18176, uint32_t(2)); }); })});
(void)({ const Value t18181 = S37_14418; ({ const Value t18182[] = {TX(1230), Value((-14.0)), v_14419}; invoke(t18181, NM(943), SITE(11715), t18182, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18183 = S37_14418; ({ const Value t18184[] = {({ const Value t18185 = a2_14420; ({ const Value t18186[] = {TX(885), Value(2.0)}; invoke(t18185, NM(962), SITE(11716), t18186, uint32_t(2)); }); }), ({ const Value t18187 = b_14421; ({ const Value t18188[] = {TX(910), Value(2.0)}; invoke(t18187, NM(962), SITE(11717), t18188, uint32_t(2)); }); })}; invoke(t18183, NM(299), SITE(11718), t18184, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18189 = S37_14418; ({ const Value t18190[] = {({ const Value t18191 = a2_14420; ({ const Value t18192[] = {TX(1214), Value(1.6)}; invoke(t18191, NM(962), SITE(11719), t18192, uint32_t(2)); }); }), ({ const Value t18193 = b_14421; ({ const Value t18194[] = {TX(1214), Value(1.6)}; invoke(t18193, NM(962), SITE(11720), t18194, uint32_t(2)); }); })}; invoke(t18189, NM(299), SITE(11721), t18190, uint32_t(2)); }); })});
(void)({ const Value t18195 = S37_14418; ({ const Value t18196[] = {({ const Value t18197 = b_14421; invoke(t18197, NM(964), SITE(11722), nullptr, uint32_t(0)); })}; invoke(t18195, NM(342), SITE(11723), t18196, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18198 = v_14419; ({ const Value t18199[] = {a2_14420}; invoke(t18198, NM(971), SITE(11724), t18199, uint32_t(1)); }); })});
(void)({ const Value t18200 = v_14419; invoke(t18200, NM(972), SITE(11725), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18201 = S37_14418; ({ const Value t18202[] = {Value(1.4)}; invoke(t18201, NM(894), SITE(11726), t18202, uint32_t(1)); }); })});
(void)({ const Value t18203 = v_14419; invoke(t18203, NM(973), SITE(11727), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1214(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1214(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35928
static Sleeper g1260(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14521 = c[0]; 
Value v_14522 = (co_await Each{({ const Value t18915 = S37_14521; ({ const Value t18916[] = {made(SHAPE(256), {TX(1211)})}; invoke(t18915, NM(970), SITE(12250), t18916, uint32_t(1)); }); })});
if (!truthy(v_14522)) {
co_return undefined;
}
Value a2_14523 = ({ const Value t18917 = v_14522; ({ const Value t18918[] = {({ const Value t18919 = S37_14521; ({ const Value t18920[] = {TX(812), TX(766), TX(1240)}; invoke(t18919, NM(959), SITE(12251), t18920, uint32_t(3)); }); })}; invoke(t18917, NM(964), SITE(12252), t18918, uint32_t(1)); }); });
(void)({ const double t18921 = 0.0; set(a2_14523, NM(706), Value(t18921), SITE(12253)); t18921; });
(void)(co_await Each{({ const Value t18922 = a2_14523; ({ const Value t18923[] = {add(get(v_14522, NM(576), SITE(12254)), Value(0.5)), get(v_14522, NM(114), SITE(12255))}; invoke(t18922, NM(958), SITE(12256), t18923, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18924 = a2_14523; ({ const Value t18925[] = {TX(107), Value(13.0), made(SHAPE(236), {TX(1185), Value((-1.0))})}; invoke(t18924, NM(962), SITE(12257), t18925, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18926 = a2_14523; ({ const Value t18927[] = {TX(69), Value(1.6), made(SHAPE(210), {Value(1.0)})}; invoke(t18926, NM(962), SITE(12258), t18927, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18928 = a2_14523; ({ const Value t18929[] = {TX(69), Value(1.4), made(SHAPE(210), {Value((-1.0))})}; invoke(t18928, NM(962), SITE(12259), t18929, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18930 = v_14522; ({ const Value t18931[] = {a2_14523}; invoke(t18930, NM(971), SITE(12260), t18931, uint32_t(1)); }); })});
(void)({ const Value t18932 = v_14522; invoke(t18932, NM(972), SITE(12261), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18933 = S37_14521; ({ const Value t18934[] = {Value(1.0)}; invoke(t18933, NM(894), SITE(12262), t18934, uint32_t(1)); }); })});
(void)({ const Value t18935 = v_14522; invoke(t18935, NM(995), SITE(12263), nullptr, uint32_t(0)); });
Value b_14524 = ({ const Value t18936 = S37_14521; ({ const Value t18937[] = {TX(1012), TX(250)}; invoke(t18936, NM(960), SITE(12264), t18937, uint32_t(2)); }); });
(void)({ const Value t18938 = S37_14521; ({ const Value t18939[] = {TX(1156), Value((-8.0)), b_14524}; invoke(t18938, NM(943), SITE(12265), t18939, uint32_t(3)); }); });
(void)({ const Value t18940 = TX(720); set(b_14524, NM(58), t18940, SITE(12266)); t18940; });
(void)(co_await Each{({ const Value t18941 = b_14524; ({ const Value t18942[] = {add(({ const Value t18943[] = {S37_14521}; call(G.door_1350, undefined, t18943, uint32_t(1)); }), Value(6.0)), get(G.Z_1366, NM(996), SITE(12267)), made(SHAPE(219), {Value(true)})}; invoke(t18941, NM(958), SITE(12268), t18942, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18944 = b_14524; ({ const Value t18945[] = {TX(1028), Value(3.4)}; invoke(t18944, NM(962), SITE(12269), t18945, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18946 = b_14524; ({ const Value t18947[] = {TX(1144), Value(3.0)}; invoke(t18946, NM(962), SITE(12270), t18947, uint32_t(2)); }); })});
if (truthy(({ const Value t18948 = S37_14521; ({ const Value t18949[] = {Value(0.5)}; invoke(t18948, NM(253), SITE(12271), t18949, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t18950 = b_14524; ({ const Value t18951[] = {TX(1025), Value(4.0), made(SHAPE(119), {TX(786)})}; invoke(t18950, NM(962), SITE(12272), t18951, uint32_t(3)); }); })});
Value c2_14525 = (co_await Each{({ const Value t18952[] = {S37_14521, Value((num(({ const Value t18953[] = {S37_14521}; call(G.door_1350, undefined, t18953, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_6518, undefined, t18952, uint32_t(3)); })});
if (truthy(c2_14525)) {
{
(void)({ const double t18954 = (-1.0); set(b_14524, NM(144), Value(t18954), SITE(12273)); t18954; });
(void)(co_await Each{({ const Value t18955 = b_14524; ({ const Value t18956[] = {TX(565), Value(3.0), made(SHAPE(210), {Value(1.0)})}; invoke(t18955, NM(962), SITE(12274), t18956, uint32_t(3)); }); })});
(void)({ const Value t18957 = S37_14521; ({ const Value t18958[] = {TX(832), Value((-10.0)), c2_14525}; invoke(t18957, NM(943), SITE(12275), t18958, uint32_t(3)); }); });
(void)({ const Value t18959 = c2_14525; invoke(t18959, NM(995), SITE(12276), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18960 = b_14524; ({ const Value t18961[] = {TX(910), Value(2.0)}; invoke(t18960, NM(962), SITE(12277), t18961, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t18962 = b_14524; invoke(t18962, NM(475), SITE(12278), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1260(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1260(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35960
static Sleeper g1261(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14526 = c[0]; 
Value a2_14527 = ({ const Value t18963 = S37_14526; ({ const Value t18964[] = {TX(812), TX(13)}; invoke(t18963, NM(960), SITE(12279), t18964, uint32_t(2)); }); }); Value D10_14528 = ({ const Value t18965[] = {S37_14526}; call(G.door_1350, undefined, t18965, uint32_t(1)); });
(void)(co_await Each{({ const Value t18966 = a2_14527; ({ const Value t18967[] = {Value(16.0), made(SHAPE(266), {Value(false)})}; invoke(t18966, NM(387), SITE(12280), t18967, uint32_t(2)); }); })});
(void)({ const double t18968 = 1.0; set(a2_14527, NM(166), Value(t18968), SITE(12281)); t18968; });
(void)(co_await Each{({ const Value t18969 = a2_14527; ({ const Value t18970[] = {D10_14528, get(G.Z_1366, NM(141), SITE(12282)), made(SHAPE(219), {Value(true)})}; invoke(t18969, NM(958), SITE(12283), t18970, uint32_t(3)); }); })});
(void)({ const Value t18971 = S37_14526; ({ const Value t18972[] = {TX(1242), Value((-20.0)), a2_14527}; invoke(t18971, NM(943), SITE(12284), t18972, uint32_t(3)); }); });
Value b_14529 = ({ const Value t18973 = S37_14526; ({ const Value t18974[] = {TX(1012), TX(250)}; invoke(t18973, NM(960), SITE(12285), t18974, uint32_t(2)); }); });
(void)({ const Value t18975 = TX(720); set(b_14529, NM(58), t18975, SITE(12286)); t18975; });
(void)({ const Value t18976 = S37_14526; ({ const Value t18977[] = {TX(1156), Value((-8.0)), b_14529}; invoke(t18976, NM(943), SITE(12287), t18977, uint32_t(3)); }); });
{ Box* i_14530 = box(Value(0.0));
for (bool t18978 = false;; t18978 = true) { if (t18978) { i_14530 = box(i_14530->v); (i_14530->v = Value((num(i_14530->v) + 1.0)));
 } if (!less(i_14530->v, Value(3.0), 0)) break;
{
Value x_14531 = add(D10_14528, Value((truthy(double(i32(num(i_14530->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t18979 = S37_14526; ({ const Value t18980[] = {({ const Value t18981 = a2_14527; ({ const Value t18982[] = {x_14531, get(G.Z_1366, NM(141), SITE(12288)), made(SHAPE(219), {Value(true)})}; invoke(t18981, NM(958), SITE(12289), t18982, uint32_t(3)); }); }), ({ const Value t18983 = Value(function(w1262, "", 0, {S37_14526, b_14529, x_14531, Value(reinterpret_cast<uint64_t>(i_14530), 0)}, 0)); call(t18983, undefined, nullptr, uint32_t(0)); })}; invoke(t18979, NM(299), SITE(12290), t18980, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t18984 = S37_14526; ({ const Value t18985[] = {Value(0.5)}; invoke(t18984, NM(253), SITE(12291), t18985, uint32_t(1)); }); }))) {
{
(void)({ const Value t18986 = S37_14526; ({ const Value t18987[] = {TX(1071), Value((-12.0)), a2_14527}; invoke(t18986, NM(943), SITE(12292), t18987, uint32_t(3)); }); });
(void)({ const double t18988 = 0.0; set(a2_14527, NM(166), Value(t18988), SITE(12293)); t18988; });
(void)({ const Value t18989 = S37_14526; ({ const Value t18990[] = {TX(787), add(get(a2_14527, NM(7), SITE(12294)), Value(0.4)), get(G.Z_1366, NM(141), SITE(12295)), Value(60.0)}; invoke(t18989, NM(973), SITE(12296), t18990, uint32_t(4)); }); });
(void)({ const Value t18991 = S37_14526; ({ const Value t18992[] = {TX(787), add(get(a2_14527, NM(7), SITE(12297)), Value(0.7)), get(G.Z_1366, NM(141), SITE(12298)), Value(60.0)}; invoke(t18991, NM(973), SITE(12299), t18992, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18993 = a2_14527; ({ const Value t18994[] = {TX(1109), Value(1.6)}; invoke(t18993, NM(962), SITE(12300), t18994, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18995 = S37_14526; ({ const Value t18996[] = {({ const Value t18997 = a2_14527; ({ const Value t18998[] = {TX(884), Value(3.0)}; invoke(t18997, NM(962), SITE(12301), t18998, uint32_t(2)); }); }), ({ const Value t18999 = b_14529; ({ const Value t19000[] = {TX(856), Value(3.0)}; invoke(t18999, NM(962), SITE(12302), t19000, uint32_t(2)); }); })}; invoke(t18995, NM(299), SITE(12303), t18996, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19001 = a2_14527; ({ const Value t19002[] = {TX(1162), Value(3.0)}; invoke(t19001, NM(962), SITE(12304), t19002, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19003 = b_14529; ({ const Value t19004[] = {TX(565), Value(1.6)}; invoke(t19003, NM(962), SITE(12305), t19004, uint32_t(2)); }); })});
(void)({ const Value t19005 = S37_14526; ({ const Value t19006[] = {({ const Value t19007 = a2_14527; invoke(t19007, NM(475), SITE(12306), nullptr, uint32_t(0)); })}; invoke(t19005, NM(342), SITE(12307), t19006, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19008 = b_14529; invoke(t19008, NM(475), SITE(12308), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t19009 = a2_14527; ({ const Value t19010[] = {Value(1.0), made(SHAPE(219), {Value(true)})}; invoke(t19009, NM(964), SITE(12309), t19010, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19011 = b_14529; ({ const Value t19012[] = {TX(1144), Value(3.0)}; invoke(t19011, NM(962), SITE(12310), t19012, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19013 = b_14529; ({ const Value t19014[] = {TX(1028), Value(2.4)}; invoke(t19013, NM(962), SITE(12311), t19014, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19015 = b_14529; invoke(t19015, NM(475), SITE(12312), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1261(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1261(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36790
static Sleeper g1355(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14748 = c[0]; 
Value l_14749 = listed({({ const Value t20640 = S37_14748; ({ const Value t20641[] = {({ const Value t20642 = S37_14748; ({ const Value t20643[] = {TX(766), TX(40), TX(991)}; invoke(t20642, NM(959), SITE(13391), t20643, uint32_t(3)); }); }), ({ const Value t20644 = S37_14748; ({ const Value t20645[] = {TX(13), TX(9)}; invoke(t20644, NM(959), SITE(13392), t20645, uint32_t(2)); }); })}; invoke(t20640, NM(960), SITE(13393), t20641, uint32_t(2)); }); }), ({ const Value t20646 = S37_14748; ({ const Value t20647[] = {({ const Value t20648 = S37_14748; ({ const Value t20649[] = {TX(991), TX(765), TX(812)}; invoke(t20648, NM(959), SITE(13394), t20649, uint32_t(3)); }); }), TX(13)}; invoke(t20646, NM(960), SITE(13395), t20647, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20650 = S37_14748; ({ const Value t20651[] = {({ const Value t20652 = element(l_14749, 0.0); ({ const Value t20653[] = {Value((num(get(S37_14748, NM(7), SITE(13396))) - 0.4)), get(S37_14748, NM(138), SITE(13397))}; invoke(t20652, NM(958), SITE(13398), t20653, uint32_t(2)); }); }), ({ const Value t20654 = element(l_14749, 1.0); ({ const Value t20655[] = {add(get(S37_14748, NM(7), SITE(13399)), Value(0.5)), get(S37_14748, NM(138), SITE(13400))}; invoke(t20654, NM(958), SITE(13401), t20655, uint32_t(2)); }); })}; invoke(t20650, NM(299), SITE(13402), t20651, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20656 = S37_14748; ({ const Value t20657[] = {({ const Value t20658 = element(l_14749, 0.0); ({ const Value t20659[] = {TX(565), Value(3.0), made(SHAPE(210), {Value(1.0)})}; invoke(t20658, NM(962), SITE(13403), t20659, uint32_t(3)); }); }), ({ const Value t20660 = element(l_14749, 1.0); ({ const Value t20661[] = {TX(856), Value(3.0), made(SHAPE(210), {Value(1.0)})}; invoke(t20660, NM(962), SITE(13404), t20661, uint32_t(3)); }); })}; invoke(t20656, NM(299), SITE(13405), t20657, uint32_t(2)); }); })});
(void)({ const Value t20662 = S37_14748; ({ const Value t20663[] = {TX(1314), Value((-26.0)), element(l_14749, 1.0), Value(1.0)}; invoke(t20662, NM(943), SITE(13406), t20663, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20664 = S37_14748; ({ const Value t20665[] = {({ const Value t20666 = element(l_14749, 0.0); ({ const Value t20667[] = {TX(825), Value(3.4)}; invoke(t20666, NM(962), SITE(13407), t20667, uint32_t(2)); }); }), ({ const Value t20668 = element(l_14749, 1.0); ({ const Value t20669[] = {TX(714), Value(4.0), made(SHAPE(119), {TX(718)})}; invoke(t20668, NM(962), SITE(13408), t20669, uint32_t(3)); }); })}; invoke(t20664, NM(299), SITE(13409), t20665, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20670[] = {S37_14748, element(l_14749, 0.0), element(l_14749, 1.0), ({ const Value t20671 = S37_14748; ({ const Value t20672[] = {Value(8.0), Value(20.0)}; invoke(t20671, NM(145), SITE(13410), t20672, uint32_t(2)); }); })}; call(G.chat_6537, undefined, t20670, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20673 = S37_14748; ({ Arr* t20674 = array(1); spread(t20674, ({ const Value t20675 = l_14749; ({ const Value t20676[] = {Value(function(w1356, "", 1, {}, 2))}; invoke(t20675, NM(16), SITE(13411), t20676, uint32_t(1)); }); })); const Value t20674r = invoke(t20673, NM(299), SITE(13412), t20674->a, uint32_t(t20674->n)); keep(t20674); t20674r; }); })});
co_return undefined;
}
Value w1355(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1355(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39124
Value w1489(const Call& c) { (void)c;     Value p_15204 = c[0]; Value q2_15205 = c[1]; 
return Value(({ Value t23434 = element(q2_15205, 1.0); (num(t23434) - num(element(p_15204, 1.0))); }));
}
// plate2 44599
Value f1655(Value c2_16265, Value q2_16266, Value A3_16267, Value tone3_16268) { 
const Value t26245 = listOf(get(q2_16266, NM(8), SITE(17275))); Value y02_16269 = element(t26245, 0.0); Value y12_16270 = element(t26245, 1.0); Value g_16271 = ({ const Value t26246 = c2_16265; ({ const Value t26247[] = {Value(0.0), y12_16270, Value(0.0), y02_16269}; invoke(t26246, NM(294), SITE(17276), t26247, uint32_t(4)); }); });
for (Walk t26248(listed({listed({Value(0.0), TX(1481)}), listed({Value(0.3), TX(1482)}), listed({Value(0.5), TX(1483)}), listed({Value(0.6), TX(1484)}), listed({Value(0.78), TX(1485)}), listed({Value(1.0), TX(1486)})})); t26248.next();) { const Value t26249 = listOf(t26248.now()); Value t_16272 = element(t26249, 0.0); Value n3_16273 = element(t26249, 1.0);
(void)({ const Value t26250 = g_16271; ({ const Value t26251[] = {t_16272, ({ const Value t26252[] = {n3_16273}; call(tone3_16268, undefined, t26252, uint32_t(1)); })}; invoke(t26250, NM(45), SITE(17277), t26251, uint32_t(2)); }); });
}
(void)({ const Value t26253 = A3_16267; set(c2_16265, NM(30), t26253, SITE(17278)); t26253; });
(void)({ const Value t26254 = g_16271; set(c2_16265, NM(27), t26254, SITE(17279)); t26254; });
(void)({ const Value t26255 = c2_16265; ({ const Value t26256[] = {get(q2_16266, NM(253), SITE(17280))}; invoke(t26255, NM(181), SITE(17281), t26256, uint32_t(1)); }); });
return undefined;
}
// function 48789
Value w1785(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_16730 = c.fn->held_()[0];  Value c2_17096 = c[0]; 
return ({ const Value t28666[] = {c2_17096, get(P15_16730, NM(159), SITE(19075))}; call(G.rubyOf_1564, undefined, t28666, uint32_t(2)); });
}
// function 51097
Value w1820(const Call& c) { (void)c;   const Value a2_17780 = c.fn->held_()[0];  Value q2_17819 = c[0]; 
return Value((equal(get(q2_17819, NM(57), SITE(19598)), TX(1688)) && less(get(a2_17780, NM(1212), SITE(19599)), Value(0.015), 1)));
}
// in2 56181
double f2006(Value q2_19049) { Globals& G = *now_; 
return (num(({ const Value t32039[] = {q2_19049}; call(G.base_270, undefined, t32039, uint32_t(1)); })) - 2.0);
}
// J5 59061
double f2110(Value q2_20356, Value world_19757, double n3_20279) { Globals& G = *now_; 
return ((num(({ const Value t35406[] = {get(world_19757, NM(136), SITE(22870)), Value((1745.0 + n3_20279)), q2_20356}; call(G.hash_259, undefined, t35406, uint32_t(3)); })) - 0.5) * 9.0);
}
// rivers 59407
Value f2146(Value n3_20607, Value Y2_20608, Value x02_20609, double N8_20610, double SP__20611, Box* SP_19857, Value world_19757, Box* land2_19773, Box* PX_19791, Box* PY_19792, Value box10_19756, Box* right_19790, Box* water5_19871, Value seaAt_19868, Box* f3_19776, Box* dz_19768, Box* WX_19813, Box* s2_19778, Box* carX_19786, Value FRONT3_19898, Box* c2_19755, Box* tone3_19855, Box* frost_19845, Box* L3_19812, Box* yh_19788, Box* H0_19785, Box* snowy7_19844, Box* white2_19806, Box* ground5_19848, Box* RG_19769, Box* airy2_19853, Value st4_19758, Box* here3_19783) { Globals& G = *now_; if (missing(SP__20611)) SP__20611 = num(SP_19857->v); 
if (truthy(get(get(world_19757, NM(79), SITE(23109)), NM(888), SITE(23110)))) {
return undefined;
}
for (Walk t35907(({ const Value t35908 = get(land2_19773->v, NM(1415), SITE(23111)); truthy(t35908) ? t35908 : Value(array()); })); t35907.next();) { Value b_20612 = t35907.now();
{
Value under__20613 = Value(function(w2147, "under_", 1, {x02_20609, Value(SP__20611), Value(N8_20610), Y2_20608}, 0));
if (less(get(b_20612, NM(479), SITE(23112)), Value(15.0), 0)) {
continue;
}
double mid5_20614 = (num(({ Value t35909 = get(b_20612, NM(78), SITE(23113)); add(t35909, get(b_20612, NM(76), SITE(23114))); })) / 2.0); Value E2_20616 = ({ const Value t35910 = listed({Value((num(n3_20607) - 1.0)), n3_20607, add(n3_20607, Value(1.0)), add(n3_20607, Value(2.0))}); ({ const Value t35911[] = {Value(function(w2149, "", 1, {FRONT3_19898, Value(mid5_20614), Value(reinterpret_cast<uint64_t>(land2_19773), 0), b_20612, Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), world_19757, Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0)}, 2))}; invoke(t35910, NM(16), SITE(23115), t35911, uint32_t(1)); }); }); const Value t35912 = listOf(E2_20616); Value far7_20617 = element(t35912, 0.0); Value a2_20618 = element(t35912, 1.0); Value e_20619 = element(t35912, 2.0);
if (((((!truthy(a2_20618) || !truthy(e_20619)) || ({ Value t35913 = element(e_20619, 1.0); less(t35913, add(element(a2_20618, 1.0), Value(2.0)), 0); })) || ({ double t35915 = ({ Value t35914 = element(a2_20618, 0.0); Jmax(num(t35914), num(element(e_20619, 0.0))); }); (t35915 < (num(get(box10_19756, NM(7), SITE(23116))) - 300.0)); })) || ({ double t35917 = ({ Value t35916 = element(a2_20618, 0.0); Jmin(num(t35916), num(element(e_20619, 0.0))); }); less(Value(t35917), add(right_19790->v, Value(300.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t35918 = water5_19871->v; !truthy(t35918) ? t35918 : Value(f2396(Value(mid5_20614), land2_19773, world_19757, RG_19769)); }))) {
continue;
}
double turn7_20620 = ((less(({ const Value t35919[] = {Value(double(i32(num(get(b_20612, NM(78), SITE(23117)))) | i32(0.0))), Value(5.0)}; call(G.hash_259, undefined, t35919, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0); bool tip2_20622 = (!truthy(far7_20617) || equal(n3_20607, Value(4.0)));
double gone_2_20623 = 0.0; double deep__20624 = 0.0;
if (truthy(({ const bool t35920 = !tip2_20622; !t35920 ? Value(t35920) : far7_20617; }))) {
{ double q2_20653 = 7.0; Value was_20654 = Value(0.0);
for (; (q2_20653 >= 1.0); (q2_20653 = (q2_20653 - 1.0))) {
{
Value p__20655 = ({ double t35922 = (num(n3_20607) - 1.0); f2150(Value(t35922), Value((q2_20653 / 8.0)), E2_20616, n3_20607, land2_19773, b_20612, turn7_20620, f3_19776, dz_19768, WX_19813, FRONT3_19898); }); Value v2_20656 = ({ const Value t35923[] = {p__20655}; call(under__20613, undefined, t35923, uint32_t(1)); });
if (less(v2_20656, Value(0.0), 2)) {
{
(void)(gone_2_20623 = ((q2_20653 < 7.0) ? (1.0 - (({ double t35925 = q2_20653; (t35925 + (truthy(was_20654) ? ({ double t35924 = (-num(v2_20656)); (t35924 / (num(was_20654) - num(v2_20656))); }) : 0.0)); }) / 8.0)) : 0.0));
break;
}
}
(void)(was_20654 = v2_20656);
(void)(gone_2_20623 = (1.0 - (q2_20653 / 8.0)));
if (truthy(p__20655)) {
(void)(deep__20624 = ({ double t35927 = deep__20624; Jmax(t35927, ({ double t35926 = (4.0 * num(v2_20656)); (t35926 / num(element(p__20655, 2.0))); })); }));
}
}
} }
}
double share8_20625 = 0.0;
if (less(n3_20607, Value((num(lengthOf(G.Z3_1944, SITE(23118))) - 1.0)), 3)) {
{ double q2_20657 = 1.0; double k2_20658 = (num(lengthOf(G.Z3_1944, SITE(23119))) - 1.0);
for (; (q2_20657 < 8.0); (q2_20657 = (q2_20657 + 1.0))) {
{
Value p__20659 = f2150(Value(k2_20658), Value((q2_20657 / 8.0)), E2_20616, n3_20607, land2_19773, b_20612, turn7_20620, f3_19776, dz_19768, WX_19813, FRONT3_19898);
if (!truthy(p__20659)) {
{
(void)(share8_20625 = (share8_20625 + (1.0 / 7.0)));
continue;
}
}
Value X_20660 = add(s2_19778->v, Value((({ double t35929 = (num(element(p__20659, 0.0)) - num(carX_19786->v)); (t35929 * num(add(FRONT3_19898, dz_19768->v))); }) / num(f3_19776->v))));
(void)(share8_20625 = ({ double t35938 = share8_20625; (t35938 + (num(({ const Value t35930[] = {Value((({ double t35937 = (({ Value t35936 = element(p__20659, 1.0); (num(t35936) - f2358(Value(({ Value t35935 = ({ const Value t35931 = world_19757; ({ const Value t35932[] = {X_20660}; invoke(t35931, NM(42), SITE(23120), t35932, uint32_t(1)); }); }); (num(t35935) - num(({ const Value t35933 = land2_19773->v; ({ const Value t35934[] = {X_20660, Value(30.0)}; invoke(t35933, NM(332), SITE(23121), t35934, uint32_t(2)); }); }))); })), FRONT3_19898, yh_19788, H0_19785, f3_19776, dz_19768)); }) * 4.0); (t35937 / num(element(p__20659, 2.0))); }) / 1.5))}; call(G.clamp4_255, undefined, t35930, uint32_t(1)); })) / 7.0)); }));
}
} }
}
double hide__20626 = (less(n3_20607, Value(8.0), 1) ? 0.0 : ({ Value t35941 = ({ const Value t35939[] = {Value(gone_2_20623), Value(0.2), Value(0.4)}; call(G.ease_258, undefined, t35939, uint32_t(3)); }); Jmax(num(t35941), num(({ const Value t35940[] = {Value(deep__20624), Value(1.6), Value(3.6)}; call(G.ease_258, undefined, t35940, uint32_t(3)); }))); })); double over22_20627 = ((tip2_20622 || !truthy(far7_20617)) ? 0.0 : (less(n3_20607, Value(7.0), 0) ? 0.12 : ({ double t35945 = ((1.0 - hide__20626) * num(({ const Value t35942[] = {Value((gone_2_20623 + 0.3)), Value(0.5), Value(0.7)}; call(G.clamp4_255, undefined, t35942, uint32_t(3)); }))); Jmin(t35945, (((({ Value t35943 = get(G.ROCK_1946, NM(78), SITE(23123)); equal(t35943, get(b_20612, NM(78), SITE(23124))); }) && ({ Value t35944 = get(G.ROCK_1946, NM(595), SITE(23125)); equal(t35944, Value((num(n3_20607) - 1.0))); })) && less(get(G.ROCK_1946, NM(568), SITE(23126)), Value(0.0), 1)) ? (0.45 * (1.0 - num(get(G.ROCK_1946, NM(568), SITE(23122))))) : 1.0)); }))); double show__20628 = (1.0 - num(({ const Value t35946[] = {Value(share8_20625), Value(0.25), Value(0.5)}; call(G.ease_258, undefined, t35946, uint32_t(3)); }))); Value at__20629 = Value(function(w2152, "at_", 1, {n3_20607, E2_20616, Value(reinterpret_cast<uint64_t>(land2_19773), 0), b_20612, Value(turn7_20620), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(WX_19813), 0), FRONT3_19898}, 2));
if ((show__20628 < 0.02)) {
continue;
}
Box* from__20630 = box(Value((-over22_20627)));
if (truthy(({ const Value t35949 = ({ const Value t35948 = ({ const Value t35947 = far7_20617; !truthy(t35947) ? t35947 : Value(less(n3_20607, Value(4.0), 1)); }); !truthy(t35948) ? t35948 : Value(less(n3_20607, Value(9.0), 0)); }); !truthy(t35949) ? t35949 : Value(equal(get(G.ROCK_1946, NM(145), SITE(23127)), n3_20607)); }))) {
{

{ double q2_20666 = 11.0;
for (; ((q2_20666 / 16.0) > (-over22_20627)); (q2_20666 = (q2_20666 - 1.0))) {
if (truthy(f2153((q2_20666 / 16.0), at__20629, n3_20607, E2_20616, land2_19773, b_20612, turn7_20620, f3_19776, dz_19768, WX_19813, FRONT3_19898))) {
{
double lo_20667 = (q2_20666 / 16.0); double hi_20668 = (lo_20667 + (1.0 / 16.0));
{ double k2_20669 = 0.0;
for (; (k2_20669 < 6.0); (k2_20669 = (k2_20669 + 1.0))) {
{
double m3_20670 = (({ double t35952 = lo_20667; (t35952 + hi_20668); }) / 2.0);
if (truthy(f2153(m3_20670, at__20629, n3_20607, E2_20616, land2_19773, b_20612, turn7_20620, f3_19776, dz_19768, WX_19813, FRONT3_19898))) {
(void)(lo_20667 = m3_20670);
} else {
(void)(hi_20668 = m3_20670);
}
}
} }
(void)(from__20630->v = Value(hi_20668));
break;
}
}
} }
}
}
(void)({ Value t35954 = G.ROCK_1946; ({ const Value t35953 = get(b_20612, NM(78), SITE(23128)); set(t35954, NM(78), t35953, SITE(23129)); t35953; }); });
(void)({ const Value t35955 = n3_20607; set(G.ROCK_1946, NM(595), t35955, SITE(23130)); t35955; });
(void)({ Value t35957 = G.ROCK_1946; ({ const Value t35956 = from__20630->v; set(t35957, NM(568), t35956, SITE(23131)); t35956; }); });
double hide_20631 = Jmax(hide__20626, num(({ const Value t35958[] = {add(from__20630->v, Value(over22_20627)), Value(0.0), Value(0.15)}; call(G.ease_258, undefined, t35958, uint32_t(3)); })));
Value T6_20632 = listed({from__20630->v});
{ double q2_20671 = (-7.0);
for (; (q2_20671 <= 8.0); (q2_20671 = (q2_20671 + 1.0))) {
if (({ double t35960 = (q2_20671 / 8.0); less(Value(t35960), add(element(T6_20632, 0.0), Value(0.02)), 1); })) {
(void)({ const Value t35961 = T6_20632; ({ const Value t35962[] = {Value((q2_20671 / 8.0))}; invoke(t35961, NM(2), SITE(23132), t35962, uint32_t(1)); }); });
}
} }
Value l_20633 = ({ Arr* t35963 = array(3); t35963->push(f2152(Value((num(element(T6_20632, 0.0)) - 0.06)), n3_20607, E2_20616, land2_19773, b_20612, turn7_20620, f3_19776, dz_19768, WX_19813, FRONT3_19898)); spread(t35963, ({ const Value t35964 = T6_20632; ({ const Value t35965[] = {at__20629}; invoke(t35964, NM(16), SITE(23133), t35965, uint32_t(1)); }); })); t35963->push(f2152(Value(1.06), n3_20607, E2_20616, land2_19773, b_20612, turn7_20620, f3_19776, dz_19768, WX_19813, FRONT3_19898)); Value{t35963}; });
(void)({ const Value t35967 = l_20633; const Value t35968 = Value(0.0); Value t35966 = element(t35967, t35968); if (!truthy(t35966)) { t35966 = ({ const Value t35969 = element(l_20633, 1.0); ({ const Value t35970[] = {Value(function(w2155, "", 2, {l_20633}, 2))}; invoke(t35969, NM(16), SITE(23134), t35970, uint32_t(1)); }); }); put(t35967, t35968, t35966); } t35966; });
(void)({ const Value t35972 = l_20633; const Value t35973 = Value((num(lengthOf(l_20633, SITE(23135))) - 1.0)); Value t35971 = element(t35972, t35973); if (!truthy(t35971)) { t35971 = ({ const Value t35974 = element(l_20633, (num(lengthOf(l_20633, SITE(23136))) - 2.0)); ({ const Value t35975[] = {Value(function(w2156, "", 2, {l_20633}, 2))}; invoke(t35974, NM(16), SITE(23137), t35975, uint32_t(1)); }); }); put(t35972, t35973, t35971); } t35971; });

Value was__20635 = get(c2_19755->v, NM(30), SITE(23138));
(void)({ Value t35977 = c2_19755->v; ({ const double t35976 = (num(was__20635) * show__20628); set(t35977, NM(30), Value(t35976), SITE(23139)); t35976; }); });
if (equal(get(get(world_19757, NM(79), SITE(23140)), NM(50), SITE(23141)), TX(43))) {
{
(void)f2157(2.4, 0.3, l_20633, T6_20632, tip2_20622, hide_20631, from__20630, b_20612, n3_20607, c2_19755);
(void)({ Value t35983 = c2_19755->v; ({ const Value t35982 = ({ const Value t35978[] = {({ Value t35981 = f2145(n3_20607, FRONT3_19898); f2378(t35981, f2374(({ const Value t35979 = L3_19812->v; ({ const Value t35980[] = {listed({Value(158.0), Value(155.0), Value(143.0)})}; invoke(t35979, NM(296), SITE(23142), t35980, uint32_t(1)); }); }), Value(0.5), snowy7_19844, white2_19806), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783); })}; call(G.css2_1875, undefined, t35978, uint32_t(1)); }); set(t35983, NM(27), t35982, SITE(23143)); t35982; }); });
(void)({ const Value t35984[] = {Value(function(w2159, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 2))}; call(G.plain_505, undefined, t35984, uint32_t(1)); });
}
}
(void)f2157(1.0, 0.0, l_20633, T6_20632, tip2_20622, hide_20631, from__20630, b_20612, n3_20607, c2_19755);
(void)({ Value t35999 = c2_19755->v; ({ const Value t35998 = ({ const Value t35985[] = {({ const Value t35986[] = {f2378(f2145(n3_20607, FRONT3_19898), undefined, ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783), (truthy(({ const Value t35992 = WX_19813->v; !truthy(t35992) ? t35992 : Value(less(get(WX_19813->v, NM(1448), SITE(23150)), Value(1.02), 1)); })) ? ({ const Value t35987[] = {({ const Value t35988[] = {get(L3_19812->v, NM(302), SITE(23144)), get(L3_19812->v, NM(49), SITE(23145)), Value(0.2)}; call(G.mixc2_1876, undefined, t35988, uint32_t(3)); }), ({ const Value t35989 = L3_19812->v; ({ const Value t35990[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t35989, NM(296), SITE(23146), t35990, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_19813->v, NM(1448), SITE(23147))) - 1.0)))}; call(G.mixc2_1876, undefined, t35987, uint32_t(3)); }) : ({ const Value t35991[] = {get(L3_19812->v, NM(302), SITE(23148)), get(L3_19812->v, NM(49), SITE(23149)), Value(0.2)}; call(G.mixc2_1876, undefined, t35991, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t35993[] = {Value((num(({ const Value t35997 = ({ Value t35995; t35995 = ({ const Value t35996 = WX_19813->v; if (t35996.none()) goto L35994; get(t35996, NM(1448), SITE(23151)); }); L35994: t35995; }); truthy(t35997) ? t35997 : Value(1.0); })) - 1.0))}; call(G.clamp4_255, undefined, t35993, uint32_t(1)); })))))}; call(G.mixc2_1876, undefined, t35986, uint32_t(3)); })}; call(G.css2_1875, undefined, t35985, uint32_t(1)); }); set(t35999, NM(27), t35998, SITE(23152)); t35998; }); });
(void)({ const Value t36000[] = {Value(function(w2160, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 2))}; call(G.plain_505, undefined, t36000, uint32_t(1)); });
(void)({ const Value t36001 = was__20635; set(c2_19755->v, NM(30), t36001, SITE(23153)); t36001; });
}
}
return undefined;
}
// function 59941
Value w2194(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36783 = c2_19755->v; invoke(t36783, NM(181), SITE(23622), nullptr, uint32_t(0)); });
}
// function 59973
Value w2201(const Call& c) { (void)c;   const bool pole2_20995 = truthy(c.fn->held_()[0]);  Value q2_21007 = c[0]; 
return ({ const Value t36889 = q2_21007; !truthy(t36889) ? t36889 : Value(equal(get(q2_21007, NM(488), SITE(23680)), Value(pole2_20995))); });
}
// h5 60422
double f2218(double k2_21182, double gy_21164, Value M1_21165) { 
return (gy_21164 + ((num(element(M1_21165, 1.0)) - gy_21164) * k2_21182));
}
// dust2 60815
Value f2247(Value X_21401, Value H6_21402, Value z_21403, Value dir_21404, Value n3_21405, Value long5_21406, Value tall2_21407, Value a0_21408, Value fast_21409, Box* f3_19776, Box* dz_19768, Box* time_19770, Box* c2_19755, Box* PX_19791, Box* PY_19792, Box* tone3_19855, Box* L3_19812, Box* here3_19783, Box* carX_19786, Box* s2_19778, Box* yh_19788, Box* H0_19785, Box* ground5_19848, Box* airy2_19853, Value st4_19758) { Globals& G = *now_; if (missing(fast_21409)) fast_21409 = Value(5.0); 
double m3_21410 = (num(f3_19776->v) / num(add(z_21403, dz_19768->v)));
{ double j_21411 = 0.0;
for (; less(Value(j_21411), n3_21405, 0); (j_21411 = (j_21411 + 1.0))) {
{
double go4_21412 = ({ double t38173 = ((num(time_19770->v) * num(fast_21409)) / num(long5_21406)); (t38173 + (j_21411 / num(n3_21405))); }); Value a2_21413 = ({ Value t38176 = ({ const Value t38174[] = {Value(go4_21412)}; call(G.frac__2003, undefined, t38174, uint32_t(1)); }); add(t38176, Value((((num(({ const Value t38175[] = {Value(j_21411), Value(78.0), Value(std::floor(go4_21412))}; call(G.hash_259, undefined, t38175, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_21405)))); });
if ((less(a2_21413, Value(0.0), 0) || less(a2_21413, Value(1.0), 1))) {
continue;
}
double X13_21414 = (num(X_21401) - ((num(dir_21404) * num(a2_21413)) * num(long5_21406)));
double r_21415 = (({ double t38178 = Jmin(0.9, (0.12 + (num(tall2_21407) * 0.5))); (t38178 + ({ double t38177 = (num(tall2_21407) * 0.7); (t38177 * Jpow(num(a2_21413), 0.7)); })); }) * m3_21410);
for (Walk t38179(listed({Value(0.0), Value(1.0), Value(2.0)})); t38179.next();) { Value e_21416 = t38179.now();
(void)({ Value t38190 = c2_19755->v; double t38191 = ({ Value t38180 = f2357(Value(X13_21414), z_21403, carX_19786, s2_19778, f3_19776, dz_19768); (num(t38180) - (((((num(dir_21404) * num(e_21416)) * num(long5_21406)) / num(n3_21405)) / 3.0) * m3_21410)); }); double t38192 = ({ double t38184 = f2358(({ const Value t38181[] = {Value(X13_21414)}; call(H6_21402, undefined, t38181, uint32_t(1)); }), z_21403, yh_19788, H0_19785, f3_19776, dz_19768); (t38184 - Jmax((r_21415 * 0.72), ((0.35 + ({ double t38183 = (num(a2_21413) * num(tall2_21407)); (t38183 * (0.55 + (0.5 * num(({ const Value t38182[] = {Value(j_21411), e_21416, Value(77.0)}; call(G.hash_259, undefined, t38182, uint32_t(3)); }))))); })) * m3_21410))); }); double t38193 = (r_21415 * (1.0 - (0.14 * num(e_21416)))); Value t38194 = ({ const Value t38185[] = {f2378(z_21403, undefined, ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783), ({ const Value t38186[] = {get(L3_19812->v, NM(302), SITE(24434)), G.WARM10_1950, Value(0.15)}; call(G.mixc2_1876, undefined, t38186, uint32_t(3)); }), Value(0.55)}; call(G.mixc2_1876, undefined, t38185, uint32_t(3)); }); double t38195 = ({ double t38189 = ({ double t38188 = ({ double t38187 = (num(a0_21408) * 0.85); (t38187 * (1.0 - num(a2_21413))); }); (t38188 * Jmin(1.0, (num(a2_21413) * 14.0))); }); (t38189 * (1.0 - num(get(here3_19783->v, NM(519), SITE(24435))))); }); f69(t38190, Value(t38191), Value(t38192), t38193, t38194, Value(t38195), add(Value(j_21411), e_21416)); });
}
}
} }
return undefined;
}
Value w2247(const Call& c) { (void)c; Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st4_19758 = c.fn->held_()[15]; return Value(f2247(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_19776, dz_19768, time_19770, c2_19755, PX_19791, PY_19792, tone3_19855, L3_19812, here3_19783, carX_19786, s2_19778, yh_19788, H0_19785, ground5_19848, airy2_19853, st4_19758)); }
// function 60849
Value w2253(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21447 = c[0]; Value i_21448 = c[1]; 
return ({ const Value t38374 = c2_19755->v; const Value t38375 = element(t38374, (truthy(i_21448) ? TX(116) : TX(117))); ({ const Value t38376[] = {element(p_21447, 0.0), Value(({ Value t38377 = element(p_21447, 1.0); (num(t38377) - num(element(p_21447, 2.0))); }))}; call(t38375, t38374, t38376, uint32_t(2)); }); });
}
// banks2 61145
Value f2256(Box* FARS2_19885, Box* f3_19776, Box* dz_19768, Value world_19757, Box* white2_19806, Box* near13_19899, Box* blocked_19905, Value bridges_19900, Box* stop2_19903, Box* L3_19812, Box* c2_19755, Box* PX_19791, Box* PY_19792, Box* X02_19890, Box* X12_19891, Box* tunnels_19901, Box* stations_19902, Box* carX_19786, Box* s2_19778, Box* yh_19788, Box* H0_19785) { Globals& G = *now_; 
Value z_21479 = add(FARS2_19885->v, Value(0.75)); double m3_21481 = (num(f3_19776->v) / num(add(z_21479, dz_19768->v)));
double step4_21484 = 1.5; Value up6_21485 = ({ const Value t38383[] = {get(L3_19812->v, NM(79), SITE(24553)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t38384 = (0.2 + (0.16 * num(get(L3_19812->v, NM(350), SITE(24554))))); (t38384 + (0.64 * num(get(L3_19812->v, NM(292), SITE(24555))))); }))}; call(G.mixc2_1876, undefined, t38383, uint32_t(3)); }); Value low9_21486 = ({ const Value t38385[] = {up6_21485, ({ const Value t38386[] = {get(L3_19812->v, NM(79), SITE(24556)), get(L3_19812->v, NM(13), SITE(24557)), Value(0.5)}; call(G.mixc2_1876, undefined, t38386, uint32_t(3)); }), Value(0.22)}; call(G.mixc2_1876, undefined, t38385, uint32_t(3)); });
Box* l_21487 = box(Value(array()));

{ double X_21509 = (std::floor((num(X02_19890->v) / step4_21484)) * step4_21484);
for (; ({ double t38388 = X_21509; less(Value(t38388), add(X12_19891->v, Value(step4_21484)), 2); }); (void)(X_21509 = (X_21509 + step4_21484))) {
{
if (f2259(X_21509, near13_19899, blocked_19905, bridges_19900, stop2_19903, tunnels_19901, stations_19902)) {
(void)({ const Value t38389 = l_21487->v; ({ const Value t38390[] = {listed({Value(X_21509), Value(Jmax(0.06, f2258(X_21509, world_19757, white2_19806)))})}; invoke(t38389, NM(2), SITE(24558), t38390, uint32_t(1)); }); });
} else {
(void)f2263(l_21487, c2_19755, PX_19791, PY_19792, world_19757, low9_21486, up6_21485, m3_21481, z_21479, L3_19812, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785);
}
}
} }
(void)f2263(l_21487, c2_19755, PX_19791, PY_19792, world_19757, low9_21486, up6_21485, m3_21481, z_21479, L3_19812, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785);
return undefined;
}
// on13 61577
bool f2305(Value X_21760, double pad3_21761, Box* PX_19791, Value z_21754, Value box10_19756, Box* right_19790, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768) { if (missing(pad3_21761)) pad3_21761 = 60.0; 
Value x_21762 = f2357(X_21760, z_21754, carX_19786, s2_19778, f3_19776, dz_19768);
return (less(x_21762, Value((num(get(box10_19756, NM(7), SITE(25059))) - pad3_21761)), 1) && less(x_21762, add(right_19790->v, Value(pad3_21761)), 0));
}
// lum2 61580
Value f2306(Value X_21763, Box* L3_19812, Value hot4_21752) { Globals& G = *now_; 
return ({ const Value t39236[] = {Value(({ double t39238 = (0.55 + (0.45 * (1.0 - num(get(L3_19812->v, NM(351), SITE(25060)))))); (t39238 + (0.45 * num(({ const Value t39237[] = {X_21763}; call(hot4_21752, undefined, t39237, uint32_t(1)); })))); }))}; call(G.clamp4_255, undefined, t39236, uint32_t(1)); });
}
// function 58110
Value w2393(const Call& c) { (void)c;   const Value st4_19758 = c.fn->held_()[0]; Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_19756 = c.fn->held_()[9]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_19757 = c.fn->held_()[11]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_22252 = c.fn->held_()[79]; const Value mk_22253 = c.fn->held_()[80];  Value K_22256 = c[0]; 
return f2392(({ const Value t40305 = K_22256; truthy(t40305) ? t40305 : f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); }), paint4_22252, mk_22253);
}
// function 61092
Value w2451(const Call& c) { (void)c;     Value a2_22575 = c[0]; Value b_22576 = c[1]; 
return add(a2_22575, b_22576);
}
// function 61102
Value w2452(const Call& c) { (void)c;   const Value RR__19981 = c.fn->held_()[0]; const Value st4_19758 = c.fn->held_()[1]; Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19756 = c.fn->held_()[10]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19757 = c.fn->held_()[12]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1962(f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), RR__19981);
}
// function 67492
Value w2613(const Call& c) { (void)c;   const Value c2_23563 = c.fn->held_()[0]; const Value x02_23558 = c.fn->held_()[1]; const Value SP_23560 = c.fn->held_()[2]; const Value Y_23561 = c.fn->held_()[3]; const Value K_23555 = c.fn->held_()[4]; const Value css12_23564 = c.fn->held_()[5]; const Value L3_23565 = c.fn->held_()[6]; const Value z_23562 = c.fn->held_()[7]; const double wet__23566 = num(c.fn->held_()[8]);  Value a2_23569 = c[0]; Value b_23570 = c[1]; 
(void)({ const Value t42679 = c2_23563; invoke(t42679, NM(179), SITE(27281), nullptr, uint32_t(0)); });
{ Value i_23571 = a2_23569;
for (; less(i_23571, b_23570, 2); (i_23571 = Value((num(i_23571) + 1.0)))) {
(void)({ const Value t42681 = c2_23563; ({ const Value t42682[] = {add(x02_23558, Value((num(i_23571) * num(SP_23560)))), element(Y_23561, i_23571)}; invoke(t42681, NM(185), SITE(27282), t42682, uint32_t(2)); }); });
} }
(void)({ const Value t42683 = c2_23563; ({ const Value t42684[] = {add(x02_23558, Value((num(b_23570) * num(SP_23560)))), get(K_23555, NM(320), SITE(27283))}; invoke(t42683, NM(185), SITE(27284), t42684, uint32_t(2)); }); });
(void)({ const Value t42685 = c2_23563; ({ const Value t42686[] = {add(x02_23558, Value((num(a2_23569) * num(SP_23560)))), get(K_23555, NM(320), SITE(27285))}; invoke(t42685, NM(185), SITE(27286), t42686, uint32_t(2)); }); });
(void)({ const Value t42687 = c2_23563; invoke(t42687, NM(184), SITE(27287), nullptr, uint32_t(0)); });
(void)({ const Value t42691 = ({ const Value t42688[] = {({ const Value t42689 = K_23555; ({ const Value t42690[] = {get(L3_23565, NM(302), SITE(27288)), get(L3_23565, NM(13), SITE(27289)), Value((less(z_23562, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t42689, NM(263), SITE(27290), t42690, uint32_t(3)); }); }), Value((0.55 * wet__23566))}; call(css12_23564, undefined, t42688, uint32_t(2)); }); set(c2_23563, NM(27), t42691, SITE(27291)); t42691; });
(void)({ const Value t42692 = c2_23563; invoke(t42692, NM(181), SITE(27292), nullptr, uint32_t(0)); });
return undefined;
}
// function 67574
Value w2620(const Call& c) { (void)c;   const Value d_23660 = c.fn->held_()[0];  Value i_23664 = c[0]; 
return Value(less(element(d_23660, i_23664), Value(0.03), 1));
}
// fire2 73485
Value f2749(Value K_24451, Value P15_24452, double x_24453, double k_24454) { Globals& G = *now_; if (missing(k_24454)) k_24454 = 1.0; 
const Value t44610 = K_24451; needObject(t44610); Value c2_24455 = get(t44610, NM(159), SITE(28439)); Value L3_24456 = get(t44610, NM(191), SITE(28440)); Value time_24457 = get(t44610, NM(153), SITE(28441)); double t_24458 = ((num(time_24457) * 7.0) + (x_24453 * 3.0));
{
double a2_24459 = ((0.14 + (0.3 * num(get(L3_24456, NM(223), SITE(28442))))) * (0.85 + (0.15 * std::sin(t_24458))));
(void)({ const Value t44611 = c2_24455; invoke(t44611, NM(35), SITE(28443), nullptr, uint32_t(0)); });
(void)({ const Value t44612 = c2_24455; ({ const Value t44613[] = {({ const Value t44614 = P15_24452; ({ const Value t44615[] = {Value(x_24453)}; invoke(t44614, NM(113), SITE(28444), t44615, uint32_t(1)); }); }), ({ const Value t44616 = P15_24452; ({ const Value t44617[] = {Value(0.05)}; invoke(t44616, NM(270), SITE(28445), t44617, uint32_t(1)); }); })}; invoke(t44612, NM(200), SITE(28446), t44613, uint32_t(2)); }); });
(void)({ const Value t44618 = c2_24455; ({ const Value t44619[] = {Value(1.0), Value(0.13)}; invoke(t44618, NM(175), SITE(28447), t44619, uint32_t(2)); }); });
(void)({ const Value t44620[] = {K_24451, Value(0.0), Value(0.0), Value(((5.5 * k_24454) * num(get(P15_24452, NM(264), SITE(28448))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_24459)}; call(G.glow2_2145, undefined, t44620, uint32_t(6)); });
(void)({ const Value t44621 = c2_24455; invoke(t44621, NM(40), SITE(28449), nullptr, uint32_t(0)); });
(void)({ const Value t44622[] = {K_24451, ({ const Value t44623 = P15_24452; ({ const Value t44624[] = {Value(x_24453)}; invoke(t44623, NM(113), SITE(28450), t44624, uint32_t(1)); }); }), ({ const Value t44625 = P15_24452; ({ const Value t44626[] = {Value((0.9 * k_24454))}; invoke(t44625, NM(270), SITE(28451), t44626, uint32_t(1)); }); }), Value(((1.5 * k_24454) * num(get(P15_24452, NM(264), SITE(28452))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_24459 * 0.8))}; call(G.glow2_2145, undefined, t44622, uint32_t(6)); });
}
(void)({ const Value t44627 = P15_24452; ({ const Value t44628[] = {listed({listed({listed({Value((x_24453 - (0.5 * k_24454))), Value(0.02)}), listed({Value((x_24453 + (0.4 * k_24454))), Value(0.2)})}), listed({listed({Value((x_24453 + (0.5 * k_24454))), Value(0.02)}), listed({Value((x_24453 - (0.35 * k_24454))), Value(0.2)})})}), ({ const Value t44629 = K_24451; ({ const Value t44630[] = {({ const Value t44631 = K_24451; ({ const Value t44632[] = {({ const Value t44633 = get(K_24451, NM(191), SITE(28453)); ({ const Value t44634[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t44633, NM(296), SITE(28454), t44634, uint32_t(1)); }); }), get(get(K_24451, NM(191), SITE(28455)), NM(79), SITE(28456)), Value(0.2)}; invoke(t44631, NM(263), SITE(28457), t44632, uint32_t(3)); }); })}; invoke(t44629, NM(262), SITE(28458), t44630, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P15_24452, NM(264), SITE(28459))))))}; invoke(t44627, NM(275), SITE(28460), t44628, uint32_t(3)); }); });
for (Walk t44635(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t44635.next();) { const Value t44636 = listOf(t44635.now()); Value a2_24460 = element(t44636, 0.0); Value h4_24461 = element(t44636, 1.0); Value w_24462 = element(t44636, 2.0); Value col_24463 = element(t44636, 3.0);
{
double H6_24464 = ({ double t44637 = (num(h4_24461) * k_24454); (t44637 * (0.8 + (0.25 * std::sin((t_24458 + (num(a2_24460) * 30.0)))))); }); double W9_24465 = (num(w_24462) * k_24454);
(void)({ const Value t44638 = P15_24452; ({ const Value t44639[] = {listed({listed({Value((num(add(Value(x_24453), a2_24460)) - W9_24465)), Value(0.1)}), listed({Value((num(add(Value(x_24453), a2_24460)) - (W9_24465 * 0.7))), Value((H6_24464 * 0.5))}), listed({({ Value t44640 = add(Value(x_24453), a2_24460); add(t44640, Value((0.05 * std::sin(((t_24458 * 1.3) + (num(a2_24460) * 9.0)))))); }), Value((H6_24464 + 0.1))}), listed({add(add(Value(x_24453), a2_24460), Value((W9_24465 * 0.8))), Value((H6_24464 * 0.45))}), listed({add(add(Value(x_24453), a2_24460), Value(W9_24465)), Value(0.1)})}), ({ const Value t44641 = K_24451; ({ const Value t44642[] = {col_24463, Value(0.9)}; invoke(t44641, NM(262), SITE(28461), t44642, uint32_t(2)); }); }), Value(false)}; invoke(t44638, NM(274), SITE(28462), t44639, uint32_t(3)); }); });
}
}
if (less(get(L3_24456, NM(223), SITE(28463)), Value(0.01), 1)) {
{ double j_24466 = 0.0;
for (; (j_24466 < 5.0); (j_24466 = (j_24466 + 1.0))) {
{
Value u_24467 = f61(time_24457, 0.5, j_24466, Value(5.0), undefined);
(void)({ const Value t44647 = ({ const Value t44644 = K_24451; ({ const Value t44645[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t44646 = ((1.0 - num(u_24467)) * 0.8); (t44646 * num(get(L3_24456, NM(223), SITE(28464)))); }))}; invoke(t44644, NM(262), SITE(28465), t44645, uint32_t(2)); }); }); set(c2_24455, NM(27), t44647, SITE(28466)); t44647; });
(void)({ const Value t44648 = c2_24455; ({ const Value t44649[] = {({ const Value t44650 = P15_24452; ({ const Value t44651[] = {Value((x_24453 + (0.3 * std::sin(({ double t44652 = (j_24466 * 5.0); (t44652 + (num(u_24467) * 4.0)); })))))}; invoke(t44650, NM(113), SITE(28467), t44651, uint32_t(1)); }); }), ({ const Value t44653 = P15_24452; ({ const Value t44654[] = {Value((0.5 + ((num(u_24467) * 2.4) * k_24454)))}; invoke(t44653, NM(270), SITE(28468), t44654, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t44648, NM(46), SITE(28469), t44649, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// Y 75096
Value w2776(const Call& c) { (void)c;   const Value P15_24609 = c.fn->held_()[0]; const double H6_24639 = num(c.fn->held_()[1]);  Value b_24645 = c[0]; 
return ({ const Value t45074 = P15_24609; ({ const Value t45075[] = {add(add(b_24645, Value(H6_24639)), Value(0.4))}; invoke(t45074, NM(270), SITE(28708), t45075, uint32_t(1)); }); });
}
// function 77079
Value w2895(const Call& c) { (void)c;   const Value c2_25547 = c.fn->held_()[0];  Value p_25576 = c[0]; Value i_25577 = c[1]; 
return ({ const Value t46939 = c2_25547; const Value t46940 = element(t46939, (truthy(i_25577) ? TX(116) : TX(117))); ({ const Value t46941[] = {element(p_25576, 0.0), element(p_25576, 1.0)}; call(t46940, t46939, t46941, uint32_t(2)); }); });
}
// r 78676
Value f2919(Value n3_25799, Value world_25776, Box* i_25795) { Globals& G = *now_; 
return ({ const Value t47417[] = {get(world_25776, NM(136), SITE(30156)), add(Value(2100.0), n3_25799), i_25795->v}; call(G.hash_259, undefined, t47417, uint32_t(3)); });
}
Value w2919(const Call& c) { (void)c; const Value world_25776 = c.fn->held_()[0]; Box* i_25795 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2919(c[0], world_25776, i_25795)); }
// function 79084
Value w2934(const Call& c) { (void)c;     Value q2_25964 = c[0]; 
return ({ const Value t47798 = get(q2_25964, NM(1600), SITE(30364)); truthy(t47798) ? t47798 : Value(0.0); });
}
// function 79338
Value w2955(const Call& c) { (void)c;   const double a2_26146 = num(c.fn->held_()[0]); const double w_26123 = num(c.fn->held_()[1]);  Value y_26148 = c[0]; 
return listed({listed({Value(a2_26146), y_26148}), listed({Value((a2_26146 + (w_26123 * 0.2))), y_26148})});
}
// r 81003
Value f3001(Value e_26598, Value i_26590, Value n3_26591) { Globals& G = *now_; 
return ({ const Value t49102[] = {i_26590, e_26598, n3_26591}; call(G.hash_259, undefined, t49102, uint32_t(3)); });
}
Value w3001(const Call& c) { (void)c; const Value i_26590 = c.fn->held_()[0]; const Value n3_26591 = c.fn->held_()[1]; return Value(f3001(c[0], i_26590, n3_26591)); }
// function 83767
Value w3031(const Call& c) { (void)c;   const double G17_26796 = num(c.fn->held_()[0]);  Value y_26822 = c[0]; 
return listed({listed({Value(0.25), y_26822}), listed({Value((G17_26796 - 0.25)), y_26822})});
}
// bayblock 87605
Value f3108(Value K_27602, Value P15_27603, Value r_27604, Value mat5_27605, Value i_27606, Value W9_27607, Value X_27608) { Globals& G = *now_; 
const Value t51131 = K_27602; needObject(t51131); Value L3_27609 = get(t51131, NM(191), SITE(32226)); Value walls2_27610 = ({ const Value t51135 = ({ const Value t51132[] = {get(K_27602, NM(149), SITE(32227)), ({ const Value t51134 = ({ const Value t51133[] = {K_27602, X_27608}; call(G.townAt_432, undefined, t51133, uint32_t(2)); }); truthy(t51134) ? t51134 : made(SHAPE(479), {Value(0.0), Value(100000.0)}); }), W9_27607, Value(2.0), Value(5.0)}; call(G.once_431, undefined, t51132, uint32_t(5)); }); ({ const Value t51136[] = {i_27606}; invoke(t51135, NM(382), SITE(32228), t51136, uint32_t(1)); }); }); Value u_27611 = (less(walls2_27610, Value(0.0), 3) ? Value(0.8) : ({ const Value t51137[] = {Value(1.0)}; call(r_27604, undefined, t51137, uint32_t(1)); })); double w_27612 = (num(W9_27607) - 2.6); bool big3_27613 = less(get(P15_27603, NM(264), SITE(32229)), Value(3.0), 1);
if (less(u_27611, Value(0.34), 0)) {
{
double fl_27618 = (15.0 + double(i32((num(({ const Value t51138[] = {Value(2.0)}; call(r_27604, undefined, t51138, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_27619 = 10.0; double h4_27620 = (fl_27618 * 3.2); Value wall5_27621 = ({ const Value t51139[] = {({ Value t51142 = G.PASTEL_2730; element(t51142, ({ Value t51141 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t51141, double(i32((num(({ const Value t51140[] = {Value(3.0)}; call(r_27604, undefined, t51140, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_27605, undefined, t51139, uint32_t(1)); }); Value pale2_27622 = ({ const Value t51143[] = {G.CREAM5_2800}; call(mat5_27605, undefined, t51143, uint32_t(1)); }); double a2_27623 = 1.6; double ww_27624 = (w_27612 - 3.2); double n3_27625 = (3.0 + double(i32((num(({ const Value t51144[] = {Value(4.0)}; call(r_27604, undefined, t51144, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3109(y02_27619, listed({Value(220.0), Value(212.0), Value(196.0)}), P15_27603, w_27612, mat5_27605, K_27602, L3_27609, i_27606);
(void)({ const Value t51145 = P15_27603; ({ const Value t51146[] = {Value(a2_27623), Value(y02_27619), Value(ww_27624), Value(h4_27620), wall5_27621}; invoke(t51145, NM(112), SITE(32230), t51146, uint32_t(5)); }); });
(void)({ const Value t51147 = P15_27603; ({ const Value t51148[] = {listed({listed({Value((a2_27623 + (ww_27624 * 0.86))), Value(y02_27619)}), listed({Value((a2_27623 + (ww_27624 * 0.86))), Value((y02_27619 + h4_27620))}), listed({Value((a2_27623 + ww_27624)), Value((y02_27619 + h4_27620))}), listed({Value((a2_27623 + ww_27624)), Value(y02_27619)})}), ({ const Value t51149[] = {K_27602, Value(0.1)}; call(G.dark2_2803, undefined, t51149, uint32_t(2)); }), Value(false)}; invoke(t51147, NM(274), SITE(32231), t51148, uint32_t(3)); }); });
(void)({ const Value t51150[] = {K_27602, P15_27603, Value((a2_27623 + 0.5)), Value(y02_27619), Value((ww_27624 - 1.0)), Value(h4_27620), Value((n3_27625 * 2.0)), Value(fl_27618), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_27606)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_2810, undefined, t51150, uint32_t(12)); });
if ((big3_27613 || (h4_27620 > 0.0))) {
{
Value l_27626 = Value(array());
{ double e_27627 = 1.0;
for (; (e_27627 <= fl_27618); (e_27627 = (e_27627 + 1.0))) {
for (Walk t51152((less(({ const Value t51153[] = {Value(5.0)}; call(r_27604, undefined, t51153, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t51152.next();) { Value k_27628 = t51152.now();
{
double len2_27629 = (less(({ const Value t51154[] = {Value(5.0)}; call(r_27604, undefined, t51154, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t51155 = l_27626; ({ const Value t51156[] = {listed({listed({Value((a2_27623 + (ww_27624 * num(k_27628)))), Value(((y02_27619 + (e_27627 * 3.2)) - 2.9))}), listed({Value((a2_27623 + (ww_27624 * num(add(k_27628, Value(len2_27629)))))), Value(((y02_27619 + (e_27627 * 3.2)) - 2.9))})})}; invoke(t51155, NM(2), SITE(32232), t51156, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t51157 = P15_27603; ({ const Value t51158[] = {l_27626, pale2_27622, Value(Jmax(1.1, (0.55 * num(get(P15_27603, NM(264), SITE(32233))))))}; invoke(t51157, NM(275), SITE(32234), t51158, uint32_t(3)); }); });
}
}
(void)({ const Value t51159 = P15_27603; ({ const Value t51160[] = {Value((a2_27623 - 0.4)), Value((y02_27619 + h4_27620)), Value((ww_27624 + 0.8)), Value(0.9), pale2_27622}; invoke(t51159, NM(112), SITE(32235), t51160, uint32_t(5)); }); });
if (less(({ const Value t51161[] = {Value(6.0)}; call(r_27604, undefined, t51161, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51162 = P15_27603; ({ const Value t51163[] = {listed({listed({Value((a2_27623 + (ww_27624 * 0.3))), Value(((y02_27619 + h4_27620) + 0.9))}), listed({Value((a2_27623 + (ww_27624 * 0.3))), Value(((y02_27619 + h4_27620) + 6.0))}), listed({Value((a2_27623 + (ww_27624 * 0.62))), Value(((y02_27619 + h4_27620) + 8.0))}), listed({Value((a2_27623 + (ww_27624 * 0.7))), Value(((y02_27619 + h4_27620) + 0.9))})}), wall5_27621}; invoke(t51162, NM(274), SITE(32236), t51163, uint32_t(2)); }); });
} else {
(void)({ const Value t51164 = P15_27603; ({ const Value t51165[] = {listed({listed({Value(a2_27623), Value(((y02_27619 + h4_27620) + 0.9))}), listed({Value((a2_27623 + (ww_27624 * 0.5))), Value(((y02_27619 + h4_27620) + 8.0)), Value((a2_27623 + ww_27624)), Value(((y02_27619 + h4_27620) + 0.9))})}), pale2_27622}; invoke(t51164, NM(512), SITE(32237), t51165, uint32_t(2)); }); });
}
for (Walk t51166(listed({Value(0.12), Value(0.5), Value(0.88)})); t51166.next();) { Value e_27630 = t51166.now();
(void)({ Value t51173 = ({ const Value t51167[] = {K_27602, ({ const Value t51168 = P15_27603; ({ const Value t51169[] = {Value(0.0)}; invoke(t51168, NM(113), SITE(32238), t51169, uint32_t(1)); }); }), ({ const Value t51170 = P15_27603; ({ const Value t51171[] = {Value(y02_27619)}; invoke(t51170, NM(270), SITE(32239), t51171, uint32_t(1)); }); }), get(P15_27603, NM(264), SITE(32240)), get(P15_27603, NM(268), SITE(32241))}; call(G.pen5_2492, undefined, t51167, uint32_t(5)); }); double t51174 = (w_27612 * num(e_27630)); double t51175 = double(i32(num(add(i_27606, Value((num(e_27630) * 9.0))))) | i32(0.0)); f3055(K_27602, t51173, Value(t51174), Value(5.0), Value(t51175), ({ const Value t51172[] = {G.LEAF2_2797}; call(mat5_27605, undefined, t51172, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_27611, Value(0.56), 0)) {
{
double h4_27631 = (62.0 + (34.0 * num(({ const Value t51176[] = {Value(2.0)}; call(r_27604, undefined, t51176, uint32_t(1)); })))); Value col_27632 = ({ Value t51178 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t51178, double(i32((num(({ const Value t51177[] = {Value(3.0)}; call(r_27604, undefined, t51177, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_27633 = ({ Value t51181 = G.NEON3_2487; element(t51181, ({ Value t51180 = listed({TX(2148), TX(2149), TX(2150), TX(2151)}); element(t51180, double(i32((num(({ const Value t51179[] = {Value(4.0)}; call(r_27604, undefined, t51179, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form2_27634 = less(({ const Value t51182[] = {Value(5.0)}; call(r_27604, undefined, t51182, uint32_t(1)); }), Value(0.5), 0); double a2_27635 = 1.4; double b_27636 = (w_27612 - 1.4);
(void)({ const Value t51183 = P15_27603; ({ const Value t51184[] = {Value(0.0), Value(0.0), Value(w_27612), Value(6.0), ({ const Value t51185[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_27605, undefined, t51185, uint32_t(1)); })}; invoke(t51183, NM(112), SITE(32242), t51184, uint32_t(5)); }); });
(void)({ const Value t51186 = P15_27603; ({ const Value t51187[] = {Value(1.0), Value(0.1), Value((w_27612 - 2.0)), Value(4.6), ({ const Value t51188[] = {K_27602, Value(0.2)}; call(G.glass_2809, undefined, t51188, uint32_t(2)); })}; invoke(t51186, NM(112), SITE(32243), t51187, uint32_t(5)); }); });
(void)({ double t51191 = ((num(i_27606) * 3.0) + 1.0); f282(K_27602, P15_27603, Value(1.0), 0.1, (w_27612 - 2.0), 4.6, Value(t51191), ({ const Value t51189 = L3_27609; ({ const Value t51190[] = {Value(0.2), Value(0.7)}; invoke(t51189, NM(298), SITE(32244), t51190, uint32_t(2)); }); })); });
Value l_27637 = (form2_27634 ? listed({listed({Value(a2_27635), Value(6.0)}), listed({Value(a2_27635), Value(h4_27631)}), listed({Value(b_27636), Value((h4_27631 + 9.0))}), listed({Value(b_27636), Value(6.0)})}) : listed({listed({Value(a2_27635), Value(6.0)}), listed({Value((a2_27635 + 1.0)), Value((h4_27631 * 0.6))}), listed({Value((a2_27635 + 2.6)), Value(h4_27631)}), listed({Value((b_27636 - 2.6)), Value(h4_27631)}), listed({Value((b_27636 - 1.0)), Value((h4_27631 * 0.6))}), listed({Value(b_27636), Value(6.0)})}));
(void)({ const Value t51192 = P15_27603; ({ const Value t51193[] = {l_27637, ({ const Value t51194[] = {col_27632}; call(mat5_27605, undefined, t51194, uint32_t(1)); })}; invoke(t51192, NM(274), SITE(32245), t51193, uint32_t(2)); }); });
(void)({ const Value t51195[] = {K_27602, P15_27603, Value((a2_27635 + 2.8)), Value(7.0), Value(((b_27636 - a2_27635) - 5.6)), Value((h4_27631 - 9.0)), Value(7.0), Value(double(i32((h4_27631 / 3.8)) | i32(0.0))), ({ const Value t51196 = K_27602; ({ const Value t51197[] = {col_27632, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t51196, NM(263), SITE(32246), t51197, uint32_t(3)); }); }), Value(double(i32(num(i_27606)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_2810, undefined, t51195, uint32_t(12)); });
(void)({ const Value t51198 = P15_27603; ({ const Value t51199[] = {listed({listed({Value((b_27636 - (form2_27634 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_27636 - (form2_27634 ? 3.0 : 4.4))), Value((h4_27631 * 0.6))}), listed({Value((b_27636 - (form2_27634 ? 3.0 : 5.6))), Value((h4_27631 + (form2_27634 ? 7.4 : 0.0)))}), (form2_27634 ? listed({Value(b_27636), Value((h4_27631 + 9.0))}) : listed({Value((b_27636 - 2.6)), Value(h4_27631)})), (form2_27634 ? listed({Value(b_27636), Value((h4_27631 * 0.5))}) : listed({Value((b_27636 - 1.0)), Value((h4_27631 * 0.6))})), listed({Value(b_27636), Value(6.0)})}), ({ const Value t51200[] = {K_27602, Value(0.14)}; call(G.dark2_2803, undefined, t51200, uint32_t(2)); }), Value(false)}; invoke(t51198, NM(274), SITE(32247), t51199, uint32_t(3)); }); });
(void)({ const Value t51201[] = {K_27602, P15_27603, listed({(form2_27634 ? listed({listed({Value(a2_27635), Value((h4_27631 + 0.4))}), listed({Value(b_27636), Value((h4_27631 + 9.4))})}) : listed({listed({Value((a2_27635 + 2.6)), Value((h4_27631 + 0.4))}), listed({Value((b_27636 - 2.6)), Value((h4_27631 + 0.4))})})), listed({listed({Value(a2_27635), Value(6.2)}), (form2_27634 ? listed({Value(a2_27635), Value(h4_27631)}) : listed({Value((a2_27635 + 1.0)), Value((h4_27631 * 0.6))}))})}), q2_27633, Value(1.4), ({ const Value t51202 = L3_27609; ({ const Value t51203[] = {({ const Value t51204[] = {Value(6.0)}; call(r_27604, undefined, t51204, uint32_t(1)); }), Value(0.7)}; invoke(t51202, NM(298), SITE(32248), t51203, uint32_t(2)); }); })}; call(G.tube4_2494, undefined, t51201, uint32_t(6)); });
}
} else {
if (less(u_27611, Value(0.72), 0)) {
{
double fl_27638 = (5.0 + double(i32((num(({ const Value t51205[] = {Value(2.0)}; call(r_27604, undefined, t51205, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall5_27639 = ({ const Value t51206[] = {({ Value t51208 = G.PASTEL_2730; element(t51208, double(i32((num(({ const Value t51207[] = {Value(3.0)}; call(r_27604, undefined, t51207, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_27605, undefined, t51206, uint32_t(1)); }); Value t2_27640 = ({ const Value t51209[] = {({ Value t51211 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t51211, double(i32((num(({ const Value t51210[] = {Value(4.0)}; call(r_27604, undefined, t51210, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27605, undefined, t51209, uint32_t(1)); }); double h4_27641 = (4.0 + (fl_27638 * 3.1));
(void)({ const Value t51212 = P15_27603; ({ const Value t51213[] = {Value(0.0), Value(0.0), Value(w_27612), Value(h4_27641), wall5_27639}; invoke(t51212, NM(112), SITE(32249), t51213, uint32_t(5)); }); });
(void)({ const Value t51214 = P15_27603; ({ const Value t51215[] = {Value((w_27612 * 0.08)), Value(0.0), Value((w_27612 * 0.84)), Value(3.3), ({ const Value t51216[] = {K_27602, Value(0.25)}; call(G.glass_2809, undefined, t51216, uint32_t(2)); })}; invoke(t51214, NM(112), SITE(32250), t51215, uint32_t(5)); }); });
(void)({ double t51219 = ((num(i_27606) * 3.0) + 2.0); f282(K_27602, P15_27603, Value((w_27612 * 0.08)), 0.0, (w_27612 * 0.84), 3.3, Value(t51219), ({ const Value t51217 = L3_27609; ({ const Value t51218[] = {Value(0.25), Value(0.7)}; invoke(t51217, NM(298), SITE(32251), t51218, uint32_t(2)); }); })); });
{ double e_27642 = 0.0;
for (; (e_27642 < fl_27638); (e_27642 = (e_27642 + 1.0))) {
{
(void)({ const Value t51221 = P15_27603; ({ const Value t51222[] = {Value((w_27612 * 0.3)), Value((4.6 + (e_27642 * 3.1))), Value((w_27612 * 0.66)), Value(1.5), ({ const Value t51223[] = {K_27602, ({ const Value t51224[] = {i_27606, Value(e_27642), Value(1.0)}; call(G.hash_259, undefined, t51224, uint32_t(3)); })}; call(G.pane3_2491, undefined, t51223, uint32_t(2)); })}; invoke(t51221, NM(112), SITE(32252), t51222, uint32_t(5)); }); });
(void)({ const Value t51225 = P15_27603; ({ const Value t51226[] = {Value((w_27612 * 0.3)), Value((6.2 + (e_27642 * 3.1))), Value((w_27612 * 0.68)), Value(0.3), ({ const Value t51227[] = {G.CREAM5_2800}; call(mat5_27605, undefined, t51227, uint32_t(1)); }), Value(false)}; invoke(t51225, NM(112), SITE(32253), t51226, uint32_t(6)); }); });
}
} }
(void)({ const Value t51228 = P15_27603; ({ const Value t51229[] = {Value((w_27612 * 0.08)), Value(3.6), Value((w_27612 * 0.16)), Value((h4_27641 - 0.8)), t2_27640}; invoke(t51228, NM(112), SITE(32254), t51229, uint32_t(5)); }); });
if (big3_27613) {
{ double e_27643 = 0.0;
for (; (e_27643 < (fl_27638 * 3.0)); (e_27643 = (e_27643 + 1.0))) {
(void)({ const Value t51231 = P15_27603; ({ const Value t51232[] = {Value(((w_27612 * 0.12) + (Jmod(e_27643, 3.0) * 0.9))), Value((4.6 + (double(i32((e_27643 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t51233[] = {G.CREAM5_2800}; call(mat5_27605, undefined, t51233, uint32_t(1)); }), Value(false)}; invoke(t51231, NM(112), SITE(32255), t51232, uint32_t(6)); }); });
} }
}
(void)({ const Value t51234 = P15_27603; ({ const Value t51235[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_27612 * 0.2)), Value(4.5)}), listed({Value((w_27612 * 0.4)), Value(3.6)}), listed({Value((w_27612 * 0.6)), Value(4.5)}), listed({Value((w_27612 * 0.8)), Value(3.6)}), listed({Value((w_27612 + 0.4)), Value(4.3)})})}), ({ const Value t51236[] = {G.CREAM5_2800}; call(mat5_27605, undefined, t51236, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_27603, NM(264), SITE(32256))))))}; invoke(t51234, NM(275), SITE(32257), t51235, uint32_t(3)); }); });
(void)({ const Value t51237[] = {K_27602, P15_27603, ({ Value t51239 = listed({TX(2152), TX(2153), TX(2154), TX(2155)}); element(t51239, double(i32((num(({ const Value t51238[] = {Value(5.0)}; call(r_27604, undefined, t51238, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_27612 * 0.6)), Value((h4_27641 + 0.5)), Value(1.8), get(G.NEON3_2487, NM(1571), SITE(32258)), Value(1.0)}; call(G.neonText2_2495, undefined, t51237, uint32_t(8)); });
}
} else {
if (less(u_27611, Value(0.86), 0)) {
{
double h4_27644 = 17.0;
(void)f3109(h4_27644, listed({Value(198.0), Value(196.0), Value(188.0)}), P15_27603, w_27612, mat5_27605, K_27602, L3_27609, i_27606);
double a2_27645 = 1.2; double b_27646 = (w_27612 - 2.4);
(void)({ const Value t51240 = P15_27603; ({ const Value t51241[] = {Value(a2_27645), Value(4.0), Value(b_27646), Value(12.0), ({ const Value t51242[] = {({ Value t51244 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t51244, double(i32((num(({ const Value t51243[] = {Value(2.0)}; call(r_27604, undefined, t51243, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27605, undefined, t51242, uint32_t(1)); })}; invoke(t51240, NM(112), SITE(32259), t51241, uint32_t(5)); }); });
if (less(walls2_27610, Value(0.0), 0)) {
{
Value q1_27647 = ({ const Value t51245[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_27605, undefined, t51245, uint32_t(1)); }); Value q2_27648 = ({ const Value t51246[] = {({ Value t51248 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t51248, double(i32((num(({ const Value t51247[] = {Value(4.0)}; call(r_27604, undefined, t51247, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27605, undefined, t51246, uint32_t(1)); }); double o_27649 = Jmod((Jmod(num(i_27606), 4.0) + 4.0), 4.0);
if ((o_27649 == 0.0)) {
{ double e_27650 = 0.0;
for (; (e_27650 < 5.0); (e_27650 = (e_27650 + 1.0))) {
(void)({ const Value t51250 = P15_27603; ({ const Value t51251[] = {({ const Value t51252 = listed({listed({Value((a2_27645 + (b_27646 * (0.02 + (e_27650 * 0.19))))), Value(4.0)}), listed({Value((a2_27645 + (b_27646 * (0.1 + (e_27650 * 0.19))))), Value(4.0)}), listed({Value((a2_27645 + (b_27646 * (0.24 + (e_27650 * 0.19))))), Value(16.0)}), listed({Value((a2_27645 + (b_27646 * (0.16 + (e_27650 * 0.19))))), Value(16.0)})}); ({ const Value t51253[] = {Value(function(w3110, "", 1, {Value(a2_27645), Value(b_27646)}, 2))}; invoke(t51252, NM(16), SITE(32260), t51253, uint32_t(1)); }); }), (truthy(double(i32(e_27650) & i32(1.0))) ? q1_27647 : q2_27648), Value(false)}; invoke(t51250, NM(274), SITE(32261), t51251, uint32_t(3)); }); });
} }
} else {
if ((o_27649 == 1.0)) {
{ double e_27653 = 0.0;
for (; (e_27653 < 12.0); (e_27653 = (e_27653 + 1.0))) {
(void)({ const Value t51255 = P15_27603; ({ const Value t51256[] = {Value((a2_27645 + (b_27646 * (0.1 + (0.16 * Jmod(e_27653, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_27653 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t51257 = e_27653; (t51257 + double(i32((e_27653 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_27647 : q2_27648), Value(false)}; invoke(t51255, NM(261), SITE(32262), t51256, uint32_t(5)); }); });
} }
} else {
if ((o_27649 == 2.0)) {
{ Box* v_27654 = box(Value(0.0));
for (bool t51258 = false;; t51258 = true) { if (t51258) { v_27654 = box(v_27654->v); (v_27654->v = Value((num(v_27654->v) + 1.0)));
 } if (!less(v_27654->v, Value(3.0), 0)) break;
(void)({ const Value t51259 = P15_27603; ({ const Value t51260[] = {listed({({ const Value t51261 = global(NM(174), SITE(32263)); ({ const Value t51262[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w3111, "", 2, {Value(a2_27645), Value(b_27646), Value(reinterpret_cast<uint64_t>(v_27654), 0)}, 2))}; invoke(t51261, NM(130), SITE(32264), t51262, uint32_t(2)); }); })}), (truthy(double(i32(num(v_27654->v)) & i32(1.0))) ? q1_27647 : q2_27648), Value(Jmax(1.6, (0.9 * num(get(P15_27603, NM(264), SITE(32265))))))}; invoke(t51259, NM(275), SITE(32266), t51260, uint32_t(3)); }); });
} }
} else {
{ double e_27657 = 0.0;
for (; (e_27657 < 7.0); (e_27657 = (e_27657 + 1.0))) {
(void)({ const Value t51264 = P15_27603; ({ const Value t51265[] = {listed({listed({Value((a2_27645 + ((b_27646 * e_27657) / 7.0))), Value(4.0)}), listed({Value((a2_27645 + ((b_27646 * (e_27657 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t51266[] = {Value((30.0 + e_27657))}; call(r_27604, undefined, t51266, uint32_t(1)); })))))}), listed({Value((a2_27645 + ((b_27646 * (e_27657 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_27657) & i32(1.0))) ? q1_27647 : q2_27648), Value(false)}; invoke(t51264, NM(274), SITE(32267), t51265, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_27610)) {
{
(void)({ const Value t51267 = P15_27603; ({ const Value t51268[] = {Value((a2_27645 + (b_27646 * 0.7))), Value(11.8), Value(2.6), ({ const Value t51269[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_27605, undefined, t51269, uint32_t(1)); }), Value(false)}; invoke(t51267, NM(261), SITE(32268), t51268, uint32_t(5)); }); });
{ double e_27658 = 0.0;
for (; (e_27658 < 5.0); (e_27658 = (e_27658 + 1.0))) {
(void)({ const Value t51271 = P15_27603; ({ const Value t51272[] = {listed({listed({Value((a2_27645 + (b_27646 * (0.06 + (0.17 * e_27658))))), Value(4.2)}), listed({Value((a2_27645 + (b_27646 * (0.1 + (0.17 * e_27658))))), Value((7.0 + (Jmod(e_27658, 2.0) * 2.0))), Value((a2_27645 + (b_27646 * (0.2 + (0.17 * e_27658))))), Value(4.2)})}), ({ const Value t51273[] = {({ Value t51274 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t51274, double(i32(e_27658) & i32(1.0))); })}; call(mat5_27605, undefined, t51273, uint32_t(1)); }), Value(false)}; invoke(t51271, NM(512), SITE(32269), t51272, uint32_t(3)); }); });
} }
(void)f3055(K_27602, P15_27603, Value((a2_27645 + 3.6)), Value(9.4), i_27606, ({ const Value t51275[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_27605, undefined, t51275, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t51276 = P15_27603; ({ const Value t51277[] = {listed({listed({Value((a2_27645 + 2.0)), Value(6.0)}), listed({Value((a2_27645 + 5.0)), Value(14.0), Value((a2_27645 + 9.0)), Value(10.0)}), listed({Value((a2_27645 + 13.0)), Value(6.0), Value((a2_27645 + 16.0)), Value(13.0)}), listed({Value((a2_27645 + 12.0)), Value(8.0), Value((a2_27645 + 9.0)), Value(8.0)}), listed({Value((a2_27645 + 5.0)), Value(9.0), Value((a2_27645 + 2.0)), Value(6.0)})}), ({ const Value t51278[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_27605, undefined, t51278, uint32_t(1)); }), Value(false)}; invoke(t51276, NM(512), SITE(32270), t51277, uint32_t(3)); }); });
(void)({ const Value t51279 = P15_27603; ({ const Value t51280[] = {Value((a2_27645 + 16.0)), Value(13.0), Value(1.2), ({ const Value t51281[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_27605, undefined, t51281, uint32_t(1)); }), Value(false)}; invoke(t51279, NM(261), SITE(32271), t51280, uint32_t(5)); }); });
(void)({ const Value t51282 = P15_27603; ({ const Value t51283[] = {listed({listed({Value((a2_27645 + 16.8)), Value(13.4)}), listed({Value((a2_27645 + 18.6)), Value(12.6)}), listed({Value((a2_27645 + 16.9)), Value(12.2)})}), ({ const Value t51284[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_27605, undefined, t51284, uint32_t(1)); }), Value(false)}; invoke(t51282, NM(274), SITE(32272), t51283, uint32_t(3)); }); });
(void)({ const Value t51285 = P15_27603; ({ const Value t51286[] = {listed({listed({listed({Value((a2_27645 + 8.0)), Value(7.8)}), listed({Value((a2_27645 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_27645 + 9.6)), Value(7.8)}), listed({Value((a2_27645 + 9.6)), Value(4.2)})})}), ({ const Value t51287[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_27605, undefined, t51287, uint32_t(1)); }), Value(2.0)}; invoke(t51285, NM(275), SITE(32273), t51286, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t51288(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t51288.next();) { const Value t51289 = listOf(t51288.now()); Value e_27659 = element(t51289, 0.0); Value k_27660 = element(t51289, 1.0);
(void)({ double t51292 = (9.0 + (3.0 * num(({ const Value t51290[] = {add(Value(20.0), k_27660)}; call(r_27604, undefined, t51290, uint32_t(1)); })))); Value t51293 = add(Value((num(i_27606) * 3.0)), k_27660); Value t51294 = ({ const Value t51291[] = {G.LEAF2_2797}; call(mat5_27605, undefined, t51291, uint32_t(1)); }); f3055(K_27602, P15_27603, e_27659, Value(t51292), t51293, t51294, (equal(k_27660, Value(1.0)) ? TX(2132) : TX(2131))); });
}
for (Walk t51295(listed({Value(4.0), Value(12.6)})); t51295.next();) { Value a2_27661 = t51295.now();
{
Value q2_27662 = ({ const Value t51297 = ({ Value t51296 = G.SHADE_2733; element(t51296, double(i32(Jmod(double(i32(num(add(Value((num(i_27606) * 5.0)), a2_27661))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t51297) ? t51297 : element(G.SHADE_2733, 0.0); });
(void)({ const Value t51298 = P15_27603; ({ const Value t51299[] = {a2_27661, Value(0.5), Value(6.0), Value(2.5), ({ const Value t51300[] = {q2_27662}; call(mat5_27605, undefined, t51300, uint32_t(1)); })}; invoke(t51298, NM(112), SITE(32274), t51299, uint32_t(5)); }); });
(void)({ const Value t51301 = P15_27603; ({ const Value t51302[] = {add(a2_27661, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t51303 = K_27602; ({ const Value t51304[] = {({ const Value t51305 = K_27602; ({ const Value t51306[] = {({ const Value t51307 = L3_27609; ({ const Value t51308[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t51307, NM(296), SITE(32275), t51308, uint32_t(1)); }); }), G.WARM18_2794, Value((0.8 * num(get(L3_27609, NM(223), SITE(32276)))))}; invoke(t51305, NM(263), SITE(32277), t51306, uint32_t(3)); }); })}; invoke(t51303, NM(262), SITE(32278), t51304, uint32_t(1)); }); })}; invoke(t51301, NM(112), SITE(32279), t51302, uint32_t(5)); }); });
(void)({ const Value t51309 = P15_27603; ({ const Value t51310[] = {listed({listed({add(a2_27661, Value(0.8)), Value(2.4)}), listed({add(a2_27661, Value(0.5)), Value(3.0)}), listed({add(a2_27661, Value(4.6)), Value(3.0)}), listed({add(a2_27661, Value(4.4)), Value(2.4)})}), ({ const Value t51311[] = {G.CREAM5_2800}; call(mat5_27605, undefined, t51311, uint32_t(1)); })}; invoke(t51309, NM(274), SITE(32280), t51310, uint32_t(2)); }); });
for (Walk t51312(listed({Value(1.2), Value(4.8)})); t51312.next();) { Value x_27663 = t51312.now();
(void)({ const Value t51313 = P15_27603; ({ const Value t51314[] = {add(a2_27661, x_27663), Value(0.45), Value(0.45), ({ const Value t51315[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_27605, undefined, t51315, uint32_t(1)); })}; invoke(t51313, NM(261), SITE(32281), t51314, uint32_t(4)); }); });
}
(void)({ const Value t51316 = P15_27603; ({ const Value t51317[] = {({ Value t51318 = listed({TX(2156), TX(2157), TX(2158), TX(2159)}); element(t51318, double(i32(double(i32(num(add(i_27606, a2_27661))) | i32(0.0))) & i32(3.0))); }), add(a2_27661, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t51319[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_27605, undefined, t51319, uint32_t(1)); })}; invoke(t51316, NM(39), SITE(32282), t51317, uint32_t(5)); }); });
if (less(get(get(K_27602, NM(151), SITE(32283)), NM(152), SITE(32284)), Value(9.0), 1)) {
(void)({ const Value t51320[] = {K_27602, add(add(X_27608, a2_27661), Value(2.6)), Value(double(i32(num(add(i_27606, a2_27661))) | i32(0.0))), made(SHAPE(210), {Value(1.0)})}; call(G.person2_2834, undefined, t51320, uint32_t(4)); });
}
}
}
(void)({ const Value t51321[] = {K_27602, P15_27603, ({ const Value t51322 = global(NM(174), SITE(32285)); ({ const Value t51323[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w3112, "", 2, {}, 2))}; invoke(t51322, NM(130), SITE(32286), t51323, uint32_t(2)); }); }), G.WARM18_2794, Value(1.0), Value(1.0)}; call(G.lampRow_2548, undefined, t51321, uint32_t(6)); });
}
}
}
}
}
if ((less(u_27611, Value(0.86), 0) && less(({ const Value t51324[] = {Value(9.0)}; call(r_27604, undefined, t51324, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t51327 = (8.0 + (3.0 * num(({ const Value t51325[] = {Value(10.0)}; call(r_27604, undefined, t51325, uint32_t(1)); })))); double t51328 = ((num(i_27606) * 5.0) + 1.0); f3055(K_27602, P15_27603, Value((w_27612 + 1.2)), Value(t51327), Value(t51328), ({ const Value t51326[] = {G.LEAF2_2797}; call(mat5_27605, undefined, t51326, uint32_t(1)); }), TX(2132)); });
}
return undefined;
}
Value w3108(const Call& c) { (void)c;  return Value(f3108(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// scene 92305
Value f3170(Value K_28144, Value Q5_28145, Value U2_28146, Value what_28147, double X_28148, double z_28149, Value r_28150, Value i_28151, Value kiosk2_28152) { Globals& G = *now_; 
double m3_28153 = ({ Value t52642 = get(K_28144, NM(201), SITE(33075)); (num(t52642) / num(add(Value(z_28149), get(K_28144, NM(313), SITE(33076))))); }); Value P15_28154 = ({ const Value t52643[] = {K_28144, ({ const Value t52644 = K_28144; ({ const Value t52645[] = {Value(X_28148), Value(z_28149)}; invoke(t52644, NM(322), SITE(33077), t52645, uint32_t(2)); }); }), ({ const Value t52646 = K_28144; ({ const Value t52647[] = {add(({ const Value t52648 = Q5_28145; ({ const Value t52649[] = {Value(X_28148)}; invoke(t52648, NM(391), SITE(33078), t52649, uint32_t(1)); }); }), Value(0.3)), Value(z_28149)}; invoke(t52646, NM(323), SITE(33079), t52647, uint32_t(2)); }); }), Value(m3_28153), ({ const Value t52650 = K_28144; ({ const Value t52651[] = {({ const Value t52652 = K_28144; ({ const Value t52653[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_28144, NM(191), SITE(33080)), NM(223), SITE(33081))}; invoke(t52652, NM(263), SITE(33082), t52653, uint32_t(3)); }); }), Value(0.6)}; invoke(t52650, NM(262), SITE(33083), t52651, uint32_t(2)); }); })}; call(G.pen5_2492, undefined, t52643, uint32_t(5)); });
(void)({ const double t52654 = 0.8; set(get(K_28144, NM(159), SITE(33084)), NM(182), Value(t52654), SITE(33085)); t52654; });
Value col_28156 = Value(function(w3172, "col", 1, {K_28144}, 2));
Value E2_28157 = made(SHAPE(489), {K_28144, Q5_28145, U2_28146, Value(X_28148), Value(z_28149), r_28150, i_28151, get(K_28144, NM(153), SITE(33086)), get(U2_28146, NM(963), SITE(33087)), Value((less(get(K_28144, NM(132), SITE(33088)), Value(6.8), 1) && less(get(K_28144, NM(132), SITE(33089)), Value(21.2), 0))), Value(m3_28153), P15_28154, col_28156, Value(function(w3174, "who", 2, {K_28144, Value(X_28148), Value(z_28149), Q5_28145, i_28151}, 2)), Value(function(w3175, "fig", 3, {K_28144, Value(z_28149), Q5_28145, i_28151}, 2)), Value(function(w3176, "put", 5, {U2_28146, Value(X_28148), Value(z_28149)}, 2)), Value(function(w3178, "tree", 5, {U2_28146, Value(X_28148), Value(z_28149)}, 2)), Value(function(w3179, "kiosk", 1, {U2_28146, Value(X_28148), Value(z_28149), kiosk2_28152}, 2))});
(void)({ const Value t52655 = G.ITEMS_2988; const Value t52656 = element(t52655, what_28147); ({ const Value t52657[] = {E2_28157}; call(t52656, t52655, t52657, uint32_t(1)); }); });
return undefined;
}
// col 92308
Value f3172(Value q2_28159, Value K_28144) { 
double n3_28160 = (0.5 * num(get(get(K_28144, NM(191), SITE(33091)), NM(223), SITE(33092))));
return ({ const Value t52659 = K_28144; ({ const Value t52660[] = {({ const Value t52661 = K_28144; ({ const Value t52662[] = {({ const Value t52663 = get(K_28144, NM(191), SITE(33093)); ({ const Value t52664[] = {q2_28159}; invoke(t52663, NM(296), SITE(33094), t52664, uint32_t(1)); }); }), ({ const Value t52665 = q2_28159; ({ const Value t52666[] = {Value(function(w3173, "", 1, {}, 2))}; invoke(t52665, NM(16), SITE(33095), t52666, uint32_t(1)); }); }), Value(n3_28160)}; invoke(t52661, NM(263), SITE(33096), t52662, uint32_t(3)); }); })}; invoke(t52659, NM(262), SITE(33097), t52660, uint32_t(1)); }); });
}
Value w3172(const Call& c) { (void)c; const Value K_28144 = c.fn->held_()[0]; return Value(f3172(c[0], K_28144)); }
// columns 92510
Value f3196(Value K_28307, Value Q5_28308, double z_28309, Value o_28310) { Globals& G = *now_; 
const Value t52948 = listOf(({ const Value t52947[] = {K_28307, Value(z_28309), Value(50.0)}; call(G.span3_2998, undefined, t52947, uint32_t(3)); })); Value x02_28311 = element(t52948, 0.0); Value x12_28312 = element(t52948, 1.0); double h4_28313 = Jround(num(({ const Value t52949 = Q5_28308; ({ const Value t52950[] = {Value(z_28309)}; invoke(t52949, NM(13), SITE(33298), t52950, uint32_t(1)); }); })));
{ double i_28314 = std::floor((num(x02_28311) / num(get(o_28310, NM(1636), SITE(33299)))));
for (; ({ double t52952 = i_28314; (t52952 <= std::ceil((num(x12_28312) / num(get(o_28310, NM(1636), SITE(33300)))))); }); (i_28314 = (i_28314 + 1.0))) {
{
double X_28315 = ({ double t52955 = ({ double t52954 = (i_28314 + 0.5); (t52954 + (0.3 * (num(({ const Value t52953[] = {get(Q5_28308, NM(136), SITE(33301)), Value(7150.0), Value(double(i32(z_28309) | i32(0.0))), Value(i_28314)}; call(G.hash_259, undefined, t52953, uint32_t(4)); })) - 0.5))); }); (t52955 * num(get(o_28310, NM(1636), SITE(33302)))); });
if ((({ Value t52958 = ({ const Value t52956[] = {get(Q5_28308, NM(136), SITE(33303)), Value(7151.0), Value(double(i32(z_28309) | i32(0.0))), Value(i_28314)}; call(G.hash_259, undefined, t52956, uint32_t(4)); }); less(t52958, ({ const Value t52957 = get(o_28310, NM(61), SITE(33304)); !t52957.none() ? t52957 : Value(0.6); }), 1); }) || less(({ const Value t52959 = Q5_28308; ({ const Value t52960[] = {Value(X_28315), Value(z_28309)}; invoke(t52959, NM(1632), SITE(33305), t52960, uint32_t(2)); }); }), Value((h4_28313 * 0.8)), 0))) {
continue;
}
Value D10_28316 = ({ double t52962 = double(i32((num(({ const Value t52961[] = {get(Q5_28308, NM(136), SITE(33306)), Value(7152.0), Value(i_28314)}; call(G.hash_259, undefined, t52961, uint32_t(3)); })) * 3.0)) | i32(0.0)); f3184(Q5_28308, Value((z_28309 + 2.0)), t52962, made(SHAPE(493), {TX(2195), listed({Value(h4_28313), Value(h4_28313)})})); });
(void)f3186(K_28307, Q5_28308, D10_28316, Value(X_28315), Value(z_28309), ({ const Value t52963 = Q5_28308; ({ const Value t52964[] = {Value(X_28315)}; invoke(t52963, NM(391), SITE(33307), t52964, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// farWall 93729
Value f3325(Value B13_29134, double T5_29135, Value kind3_29136, Value sd_29137) { Globals& G = *now_; 
Value q2_29139 = element(made(SHAPE(506), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_29136);
double n3_29140 = (equal(kind3_29136, TX(2190)) ? 3.0 : 9.0);
{ double j_29142 = 0.0;
for (; (j_29142 < n3_29140); (j_29142 = (j_29142 + 1.0))) {
{
double y_29143 = ({ double t55086 = (6.0 + (j_29142 * 13.0)); (t55086 + (5.0 * num(f3326(j_29142, sd_29137)))); }); double x_29144 = (((-T5_29135) / 2.0) + ((T5_29135 * 0.04) * num(f3326((j_29142 + 9.0), sd_29137)))); double W9_29145 = (T5_29135 * (0.5 + (0.5 * num(f3326((j_29142 + 20.0), sd_29137)))));
(void)({ const Value t55087 = B13_29134; ({ const Value t55088[] = {Value((x_29144 + ((T5_29135 - W9_29145) * num(f3326((j_29142 + 30.0), sd_29137))))), Value(y_29143), Value(W9_29145), Value(7.4), ({ const Value t55089 = q2_29139; ({ const Value t55090[] = {Value(function(w3327, "", 1, {}, 2))}; invoke(t55089, NM(16), SITE(34550), t55090, uint32_t(1)); }); }), Value(0.0)}; invoke(t55087, NM(112), SITE(34551), t55088, uint32_t(6)); }); });
(void)({ const Value t55091 = B13_29134; ({ const Value t55092[] = {Value(((x_29144 + ((T5_29135 - W9_29145) * num(f3326((j_29142 + 30.0), sd_29137)))) + 1.0)), Value((((x_29144 + ((T5_29135 - W9_29145) * num(f3326((j_29142 + 30.0), sd_29137)))) + W9_29145) - 1.0)), Value((y_29143 + 1.0)), Value((y_29143 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_29137, Value(j_29142)), Value((equal(kind3_29136, TX(2190)) ? 0.3 : 0.6)), ((Jmod(j_29142, 3.0) == 1.0) ? G.COOL2_2942 : G.WARM20_2941)}; invoke(t55091, NM(1640), SITE(34552), t55092, uint32_t(11)); }); });
if (!equal(kind3_29136, TX(1875))) {
(void)({ const Value t55093 = B13_29134; ({ const Value t55094[] = {Value((x_29144 + ((T5_29135 - W9_29145) * num(f3326((j_29142 + 30.0), sd_29137))))), Value((y_29143 - 0.6)), Value(W9_29145), Value(1.9), add(sd_29137, Value(j_29142)), Value(0.5)}; invoke(t55093, NM(72), SITE(34553), t55094, uint32_t(6)); }); });
}
}
} }
{ double i_29147 = 0.0;
for (; (i_29147 < 4.0); (i_29147 = (i_29147 + 1.0))) {
{
double x_29148 = (((-T5_29135) / 2.0) + (T5_29135 * num(f3326((50.0 + i_29147), sd_29137))));
(void)({ const Value t55096 = B13_29134; ({ const Value t55097[] = {listed({listed({Value(x_29148), Value(0.0)}), listed({Value(x_29148), Value(120.0)})}), ({ const Value t55098 = B13_29134; ({ const Value t55099[] = {(truthy(double(i32(i_29147) & i32(1.0))) ? G.COOL2_2942 : G.WARM20_2941), Value(0.8), Value(0.3)}; invoke(t55098, NM(131), SITE(34554), t55099, uint32_t(3)); }); }), Value(0.7)}; invoke(t55096, NM(49), SITE(34555), t55097, uint32_t(3)); }); });
}
} }
if (equal(kind3_29136, TX(1875))) {
{ double i_29149 = 0.0;
for (; (i_29149 < 4.0); (i_29149 = (i_29149 + 1.0))) {
(void)({ const Value t55101 = B13_29134; ({ const Value t55102[] = {listed({listed({Value(((-T5_29135) / 2.0)), Value((20.0 + (i_29149 * 26.0)))}), listed({Value((T5_29135 / 2.0)), Value((20.0 + (i_29149 * 26.0)))})}), ({ Value t55103 = G.METAL2_2949; element(t55103, Jmod(i_29149, 3.0)); }), Value(3.0)}; invoke(t55101, NM(49), SITE(34556), t55102, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 94055
Value w3367(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29385 = c.fn->held_()[0]; Box* X_29393 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q5_29392 = c.fn->held_()[2];   
return ({ const Value t55648[] = {K_29385, X_29393->v, Value(37.3), made(SHAPE(520), {({ const Value t55650 = ({ Value t55649 = made(SHAPE(521), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t55649, get(Q5_29392, NM(57), SITE(34960))); }); truthy(t55650) ? t55650 : G.WARM20_2941; })})}; call(G.lampPost_3027, undefined, t55648, uint32_t(4)); });
}
// tea 98109
Value f3534(Value K_30688, Value n3_30689, Value z_30690, Value i0_30691, Value N8_30692, Value x02_30693, Value dx_30694, Value SP_30695, Value Y_30696) { Globals& G = *now_; 
const Value t58371 = K_30688; needObject(t58371); Value c2_30697 = get(t58371, NM(159), SITE(36638)); Value L3_30698 = get(t58371, NM(191), SITE(36639)); Value css12_30699 = get(t58371, NM(262), SITE(36640)); Value mixc17_30700 = get(t58371, NM(263), SITE(36641)); Value world_30701 = get(t58371, NM(149), SITE(36642)); Value land2_30702 = get(t58371, NM(79), SITE(36643)); Value PY_30703 = get(t58371, NM(323), SITE(36644)); Value tone3_30704 = get(t58371, NM(312), SITE(36645)); Value z2_30705 = ({ Value t58372 = G.ROWS5_3210; element(t58372, add(n3_30689, Value(1.0))); }); Value sd_30706 = get(world_30701, NM(136), SITE(36646)); double dx2_30707 = ({ double t58373 = (num(get(K_30688, NM(1503), SITE(36647))) * num(z2_30705)); (t58373 / num(get(K_30688, NM(201), SITE(36648)))); }); Value flush2_30708 = ({ const Value t58374[] = {({ const Value t58375[] = {K_30688}; call(G.dayOf2_3212, undefined, t58375, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_3216, undefined, t58374, uint32_t(5)); }); Value H22_30709 = Value(array()); Value ok2_30710 = Value(array()); Value here3_30711 = Value(array());
bool any2_30712 = false;
{ double i_30720 = 0.0;
for (; less(Value(i_30720), N8_30692, 0); (i_30720 = (i_30720 + 1.0))) {
{
double X_30721 = (num(add(i0_30691, Value(i_30720))) * num(dx_30694)); Value x_30722 = add(x02_30693, Value((i_30720 * num(SP_30695)))); Value X2_30723 = ({ Value t58381 = get(K_30688, NM(78), SITE(36649)); add(t58381, Value(({ double t58380 = ({ double t58379 = (num(x_30722) - num(({ const Value t58377 = K_30688; ({ const Value t58378[] = {get(K_30688, NM(78), SITE(36650)), z2_30705}; invoke(t58377, NM(322), SITE(36651), t58378, uint32_t(2)); }); }))); (t58379 * num(add(z2_30705, get(K_30688, NM(313), SITE(36652))))); }); (t58380 / num(get(K_30688, NM(201), SITE(36653)))); }))); });
(void)({ double t58386 = i_30720; ({ const Value t58385 = ({ const Value t58382[] = {({ const Value t58383 = land2_30702; ({ const Value t58384[] = {add(n3_30689, Value(1.0)), get(K_30688, NM(201), SITE(36654)), Value((num(X2_30723) / dx2_30707))}; invoke(t58383, NM(1411), SITE(36655), t58384, uint32_t(3)); }); }), z2_30705}; call(PY_30703, undefined, t58382, uint32_t(2)); }); put(H22_30709, Value(t58386), t58385); t58385; }); });
Value a2_30724 = ({ const Value t58387 = world_30701; ({ const Value t58388[] = {Value(X_30721), Value(function(w3535, "", 1, {}, 2))}; invoke(t58387, NM(328), SITE(36656), t58388, uint32_t(2)); }); });
(void)({ double t58393 = i_30720; ({ const Value t58392 = (less(a2_30724, Value(0.5), 1) ? ({ const Value t58389[] = {({ Value t58391 = ({ const Value t58390[] = {sd_30706, add(Value(3500.0), n3_30689), Value((X_30721 / (90.0 + (num(z_30690) * 0.5))))}; call(G.noise_260, undefined, t58390, uint32_t(3)); }); add(t58391, Value((num(a2_30724) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_258, undefined, t58389, uint32_t(3)); }) : Value(0.0)); put(here3_30711, Value(t58393), t58392); t58392; }); });
(void)({ double t58396 = i_30720; ({ const Value t58395 = (({ Value t58394 = element(H22_30709, i_30720); less(t58394, add(element(Y_30696, i_30720), Value(2.5)), 1); }) ? element(here3_30711, i_30720) : Value(0.0)); put(ok2_30710, Value(t58396), t58395); t58395; }); });
if (less(element(ok2_30710, i_30720), Value(0.0), 1)) {
(void)(any2_30712 = true);
}
}
} }
if (!any2_30712) {
return undefined;
}
Value col_30714 = ({ const Value t58397[] = {z_30690, ({ const Value t58398 = K_30688; ({ const Value t58399[] = {({ const Value t58400 = L3_30698; ({ const Value t58401[] = {({ const Value t58402[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_30708)))}; call(G.rgb7_3219, undefined, t58402, uint32_t(3)); })}; invoke(t58400, NM(296), SITE(36657), t58401, uint32_t(1)); }); }), Value(1.0)}; invoke(t58398, NM(309), SITE(36658), t58399, uint32_t(2)); }); })}; call(tone3_30704, undefined, t58397, uint32_t(2)); }); Value dk_30715 = ({ const Value t58403[] = {({ const Value t58404[] = {({ const Value t58405[] = {z_30690, ({ const Value t58406 = L3_30698; ({ const Value t58407[] = {listed({Value(52.0), Value(64.0), Value(40.0)})}; invoke(t58406, NM(296), SITE(36659), t58407, uint32_t(1)); }); })}; call(tone3_30704, undefined, t58405, uint32_t(2)); }), get(L3_30698, NM(79), SITE(36660)), Value(0.2)}; call(mixc17_30700, undefined, t58404, uint32_t(3)); })}; call(css12_30699, undefined, t58403, uint32_t(1)); }); Value top3_30716 = ({ const Value t58408[] = {({ const Value t58409[] = {col_30714, ({ const Value t58410 = L3_30698; ({ const Value t58411[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t58410, NM(224), SITE(36661), t58411, uint32_t(1)); }); }), Value((0.28 * num(get(L3_30698, NM(292), SITE(36662)))))}; call(mixc17_30700, undefined, t58409, uint32_t(3)); })}; call(css12_30699, undefined, t58408, uint32_t(1)); });

(void)f3536(Value(function(w3538, "", 1, {N8_30692, c2_30697, x02_30693, SP_30695, Y_30696, H22_30709, css12_30699, col_30714, here3_30711}, 2)), N8_30692, ok2_30710);
Value G17_30718 = ({ const Value t58412[] = {Value(Jround((({ double t58413 = (less(z2_30705, Value(60.0), 0) ? 9.0 : 7.0); (t58413 * ((num(z_30690) / num(z2_30705)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp4_255, undefined, t58412, uint32_t(3)); });
for (Walk t58414(listed({listed({Value(0.0), dk_30715, Value(1.0)}), listed({Value((-0.32)), top3_30716, Value(0.55)})})); t58414.next();) { const Value t58415 = listOf(t58414.now()); Value o_30743 = element(t58415, 0.0); Value st4_30744 = element(t58415, 1.0); Value w_30745 = element(t58415, 2.0);
{
(void)({ const Value t58416 = c2_30697; invoke(t58416, NM(179), SITE(36663), nullptr, uint32_t(0)); });
(void)f3536(Value(function(w3540, "", 1, {G17_30718, o_30743, H22_30709, Y_30696, c2_30697, x02_30693, SP_30695, sd_30706, n3_30689, i0_30691, dx_30694, z_30690, here3_30711}, 2)), N8_30692, ok2_30710);
(void)({ const Value t58417 = st4_30744; set(c2_30697, NM(178), t58417, SITE(36664)); t58417; });
(void)({ const double t58418 = (truthy(o_30743) ? 0.5 : 0.75); set(c2_30697, NM(30), Value(t58418), SITE(36665)); t58418; });
(void)({ const double t58422 = (num(({ const Value t58419[] = {Value((({ double t58421 = ({ double t58420 = (truthy(o_30743) ? 0.34 : 0.5); (t58420 * num(get(K_30688, NM(201), SITE(36666)))); }); (t58421 / num(add(z2_30705, get(K_30688, NM(313), SITE(36667))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp4_255, undefined, t58419, uint32_t(3)); })) * num(w_30745)); set(c2_30697, NM(182), Value(t58422), SITE(36668)); t58422; });
(void)({ const Value t58423 = c2_30697; invoke(t58423, NM(183), SITE(36669), nullptr, uint32_t(0)); });
(void)({ const double t58424 = 1.0; set(c2_30697, NM(30), Value(t58424), SITE(36670)); t58424; });
}
}
if (less(z_30690, Value(480.0), 2)) {
{
double m3_30756 = ({ Value t58425 = get(K_30688, NM(201), SITE(36671)); (num(t58425) / num(add(z_30690, get(K_30688, NM(313), SITE(36672))))); }); double Q5_30757 = 46.0;
{ double j_30758 = std::floor(((num(i0_30691) * num(dx_30694)) / Q5_30757));
for (; ({ double t58427 = j_30758; (t58427 <= (((num(add(i0_30691, N8_30692)) * num(dx_30694)) / Q5_30757) + 1.0)); }); (j_30758 = (j_30758 + 1.0))) {
{
double X_30759 = (({ double t58429 = j_30758; (t58429 + (0.6 * num(({ const Value t58428[] = {sd_30706, add(Value(3520.0), n3_30689), Value(j_30758)}; call(G.hash_259, undefined, t58428, uint32_t(3)); })))); }) * Q5_30757); double i_30760 = (Jround((X_30759 / num(dx_30694))) - num(i0_30691));
if ((((i_30760 < 1.0) || (i_30760 >= (num(N8_30692) - 1.0))) || less(element(ok2_30710, i_30760), Value(0.5), 0))) {
continue;
}
Value P15_30761 = ({ const Value t58430[] = {K_30688, add(x02_30693, Value((i_30760 * num(SP_30695)))), add(element(Y_30696, i_30760), Value(2.0)), Value((m3_30756 * num(({ const Value t58431[] = {Value(((({ Value t58432 = element(H22_30709, i_30760); (num(t58432) - num(element(Y_30696, i_30760))); }) - 2.5) / 3.0))}; call(G.clamp4_255, undefined, t58431, uint32_t(1)); })))), ({ const Value t58433[] = {get(K_30688, NM(49), SITE(36673)), Value(0.5)}; call(css12_30699, undefined, t58433, uint32_t(2)); })}; call(G.pen6_3215, undefined, t58430, uint32_t(5)); }); Value q2_30762 = ({ const Value t58434[] = {({ const Value t58435[] = {z_30690, ({ const Value t58436 = L3_30698; ({ const Value t58437[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t58436, NM(296), SITE(36674), t58437, uint32_t(1)); }); })}; call(tone3_30704, undefined, t58435, uint32_t(2)); })}; call(css12_30699, undefined, t58434, uint32_t(1)); }); Value a2_30763 = ({ const Value t58438 = K_30688; ({ const Value t58439[] = {add(add(add(TX(938), Value(j_30758)), TX(129)), n3_30689), Value((1.4 * (less(get(get(K_30688, NM(150), SITE(36675)), NM(134), SITE(36676)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t58438, NM(390), SITE(36677), t58439, uint32_t(2)); }); });
(void)({ const Value t58440 = P15_30761; ({ const Value t58441[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_30762, Value(Jmax(1.0, (0.16 * m3_30756)))}; invoke(t58440, NM(275), SITE(36678), t58441, uint32_t(3)); }); });
if ((m3_30756 > 1.2)) {
(void)({ const Value t58442 = P15_30761; ({ const Value t58443[] = {({ const Value t58444 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t58445[] = {Value(function(w3541, "", 1, {a2_30763}, 2))}; invoke(t58444, NM(16), SITE(36679), t58445, uint32_t(1)); }); }), q2_30762, Value(Jmax(0.8, (0.1 * m3_30756)))}; invoke(t58442, NM(275), SITE(36680), t58443, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// planned 98501
Value f3565(Value K_30945, Value key7_30946) { Globals& G = *now_; 
if (!equal(get(G.PLAN_3283, NM(1029), SITE(36906)), K_30945)) {
{
(void)(G.PLAN_3283 = Value(object()));
Value near13_30947 = f3566(K_30945, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1874), null, undefined);
(void)(G.PLAN_3283 = made(SHAPE(551), {K_30945, get(near13_30947, NM(964), SITE(36907)), get(({ Value t58830 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); Value t58831 = get(near13_30947, NM(1480), SITE(36908)); f3566(K_30945, t58830, TX(2289), t58831, element(get(near13_30947, NM(964), SITE(36909)), 900.0)); }), NM(964), SITE(36910))}));
}
}
return element(G.PLAN_3283, key7_30946);
}
// r 98928
Value f3614(double n3_31341, Value s2_31328) { Globals& G = *now_; 
return ({ const Value t59843[] = {s2_31328, Value(n3_31341), Value(35.0)}; call(G.hash_259, undefined, t59843, uint32_t(3)); });
}
// nakamise 100179
Value f3730(Value K_32122, Value i_32123, Value T5_32124) { Globals& G = *now_; 
Value P15_32125 = ({ const Value t61958[] = {K_32122, T5_32124}; call(G.at7_3331, undefined, t61958, uint32_t(2)); }); Value f3_32126 = ({ const Value t61959[] = {K_32122}; call(G.near6_2489, undefined, t61959, uint32_t(1)); }); const Value t61960 = K_32122; needObject(t61960); Value L3_32127 = get(t61960, NM(191), SITE(38398)); Value s2_32128 = get(i_32123, NM(136), SITE(38399)); double n3_32129 = 6.0; double w_32130 = 3.6; Value GOODS4_32131 = listed({listed({TX(2401), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2402), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2403), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2404), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2405), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2406), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2407), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2408), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_32132 = ({ const Value t61961[] = {K_32122}; call(G.hourOf_3213, undefined, t61961, uint32_t(1)); }); bool open11_32133 = (less(t_32132, Value(9.0), 1) && less(t_32132, Value(19.5), 0));
{ double e_32134 = 0.0;
for (; (e_32134 < n3_32129); (e_32134 = (e_32134 + 1.0))) {
{
double a2_32135 = ((e_32134 - (n3_32129 / 2.0)) * w_32130); const Value t61964 = listOf(element(GOODS4_32131, ({ const Value t61963[] = {add(s2_32128, Value(e_32134)), Value(8.0)}; call(G.mod2_3278, undefined, t61963, uint32_t(2)); }))); Value name_32136 = element(t61964, 0.0); Value q2_32137 = element(t61964, 1.0);
(void)({ const Value t61965 = P15_32125; ({ const Value t61966[] = {Value(a2_32135), Value(0.0), Value(w_32130), Value(4.4), ({ const Value t61967[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_32126, undefined, t61967, uint32_t(1)); })}; invoke(t61965, NM(112), SITE(38400), t61966, uint32_t(5)); }); });
if (open11_32133) {
{
(void)({ const Value t61968 = P15_32125; ({ const Value t61969[] = {Value((a2_32135 + 0.25)), Value(0.0), Value((w_32130 - 0.5)), Value(2.6), ({ const Value t61970 = K_32122; ({ const Value t61971[] = {({ const Value t61972 = K_32122; ({ const Value t61973[] = {({ const Value t61974 = L3_32127; ({ const Value t61975[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t61974, NM(296), SITE(38401), t61975, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t61976[] = {K_32122}; call(G.eve3_3224, undefined, t61976, uint32_t(1)); })))))}; invoke(t61972, NM(263), SITE(38402), t61973, uint32_t(3)); }); })}; invoke(t61970, NM(262), SITE(38403), t61971, uint32_t(1)); }); })}; invoke(t61968, NM(112), SITE(38404), t61969, uint32_t(5)); }); });
{ double k_32138 = 0.0;
for (; (k_32138 < 10.0); (k_32138 = (k_32138 + 1.0))) {
(void)({ const Value t61978 = P15_32125; ({ const Value t61979[] = {Value(((a2_32135 + 0.35) + (Jmod(k_32138, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_32138 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t61980[] = {({ const Value t61981 = K_32122; ({ const Value t61982[] = {q2_32137, ({ Value t61985 = G.BAND_3211; element(t61985, ({ const Value t61983[] = {Value(({ double t61984 = k_32138; (t61984 + e_32134); })), Value(8.0)}; call(G.mod2_3278, undefined, t61983, uint32_t(2)); })); }), Value(0.35)}; invoke(t61981, NM(263), SITE(38405), t61982, uint32_t(3)); }); })}; call(f3_32126, undefined, t61980, uint32_t(1)); }), Value(false)}; invoke(t61978, NM(112), SITE(38406), t61979, uint32_t(6)); }); });
} }
(void)({ const Value t61986 = P15_32125; ({ const Value t61987[] = {Value((a2_32135 + 0.2)), Value(0.1), Value((w_32130 - 0.4)), Value(0.5), ({ const Value t61988[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_32126, undefined, t61988, uint32_t(1)); })}; invoke(t61986, NM(112), SITE(38407), t61987, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t61989 = P15_32125; ({ const Value t61990[] = {Value((a2_32135 + 0.2)), Value(0.0), Value((w_32130 - 0.4)), Value(2.7), ({ const Value t61991[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_32126, undefined, t61991, uint32_t(1)); })}; invoke(t61989, NM(112), SITE(38408), t61990, uint32_t(5)); }); });
(void)({ const Value t61992 = P15_32125; ({ const Value t61993[] = {({ const Value t61994 = global(NM(174), SITE(38409)); ({ const Value t61995[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3731, "", 2, {Value(a2_32135), Value(w_32130)}, 2))}; invoke(t61994, NM(130), SITE(38410), t61995, uint32_t(2)); }); }), ({ const Value t61996[] = {K_32122, Value(0.2)}; call(G.shade7_3232, undefined, t61996, uint32_t(2)); }), Value(0.8)}; invoke(t61992, NM(275), SITE(38411), t61993, uint32_t(3)); }); });
}
}
(void)({ const Value t61997[] = {K_32122, P15_32125, Value((a2_32135 + 0.2)), Value(2.8), Value((w_32130 - 0.4)), Value(0.8), name_32136, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(556), {Value((open11_32133 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate4_3230, undefined, t61997, uint32_t(9)); });
(void)({ const Value t61998 = P15_32125; ({ const Value t61999[] = {listed({listed({Value((a2_32135 - 0.1)), Value(4.3)}), listed({Value((a2_32135 + 0.2)), Value(5.1)}), listed({Value(((a2_32135 + w_32130) - 0.2)), Value(5.1)}), listed({Value(((a2_32135 + w_32130) + 0.1)), Value(4.3)})}), ({ const Value t62000[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_32126, undefined, t62000, uint32_t(1)); })}; invoke(t61998, NM(274), SITE(38412), t61999, uint32_t(2)); }); });
(void)({ const Value t62001[] = {K_32122, P15_32125, Value((a2_32135 + (w_32130 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(2)}; call(G.chochin_3237, undefined, t62001, uint32_t(7)); });
}
} }
if (open11_32133) {
{ double e_32141 = 0.0;
for (; (e_32141 < 5.0); (e_32141 = (e_32141 + 1.0))) {
(void)({ const Value t62003[] = {K_32122, get(i_32123, NM(78), SITE(38413)), Value((num(get(i_32123, NM(138), SITE(38414))) - 0.7)), Value(({ double t62004 = (num(s2_32128) * 11.0); (t62004 + e_32141); })), Value(26.0), Value((0.6 + (0.1 * e_32141))), (truthy(Jmod(e_32141, 2.0)) ? Value(object()) : made(SHAPE(186), {({ Value t62005 = listed({TX(2409), TX(2410), TX(2411)}); element(t62005, Jmod(e_32141, 3.0)); }), ({ Value t62006 = listed({TX(2409), TX(2410), TX(2411)}); element(t62006, Jmod(e_32141, 3.0)); })}))}; call(G.goes_3335, undefined, t62003, uint32_t(7)); });
} }
}
return undefined;
}
Value w3730(const Call& c) { (void)c;  return Value(f3730(c[0], c[1], c[2])); }
// f3 100530
Value f3757(Value q2_32395, Value K_32381, Value o_32385) { 
return ({ const Value t62853 = K_32381; ({ const Value t62854[] = {({ const Value t62855 = K_32381; ({ const Value t62856[] = {({ const Value t62857 = K_32381; ({ const Value t62858[] = {get(o_32385, NM(138), SITE(38841)), ({ const Value t62859 = get(K_32381, NM(191), SITE(38842)); ({ const Value t62860[] = {q2_32395}; invoke(t62859, NM(296), SITE(38843), t62860, uint32_t(1)); }); })}; invoke(t62857, NM(312), SITE(38844), t62858, uint32_t(2)); }); }), get(get(K_32381, NM(191), SITE(38845)), NM(79), SITE(38846)), Value((0.16 + (0.3 * (1.0 - num(get(get(K_32381, NM(191), SITE(38847)), NM(292), SITE(38848)))))))}; invoke(t62855, NM(263), SITE(38849), t62856, uint32_t(3)); }); })}; invoke(t62853, NM(262), SITE(38850), t62854, uint32_t(1)); }); });
}
// function 100580
Value w3765(const Call& c) { (void)c;   const double y_32419 = num(c.fn->held_()[0]); const double a2_32409 = num(c.fn->held_()[1]); const Value L__32417 = c.fn->held_()[2]; const Value w_32413 = c.fn->held_()[3]; const Value K_32407 = c.fn->held_()[4]; const Value e_32418 = c.fn->held_()[5]; const Value s2_32411 = c.fn->held_()[6]; const double d_32420 = num(c.fn->held_()[7]);  Value i_32430 = c[0]; 
return listed({listed({Value(f3764((0.2 + (num(i_32430) * 0.17)), a2_32409, L__32417, w_32413)), Value(((y_32419 + f3763((0.2 + (num(i_32430) * 0.17)), K_32407, e_32418, s2_32411, d_32420, L__32417)) + 0.28))}), listed({Value(f3764((0.24 + (num(i_32430) * 0.17)), a2_32409, L__32417, w_32413)), Value((y_32419 + f3763((0.2 + (num(i_32430) * 0.17)), K_32407, e_32418, s2_32411, d_32420, L__32417)))}), listed({Value(f3764((0.2 + (num(i_32430) * 0.17)), a2_32409, L__32417, w_32413)), Value(((y_32419 + f3763((0.2 + (num(i_32430) * 0.17)), K_32407, e_32418, s2_32411, d_32420, L__32417)) - 0.28))})});
}
// land2 104752
Value f3831(Value a2_32994, Value b_32995, Value sc_32943, Value out10_32945, Value q2_32968, Value v_32980, Value side7_32959, double X_32964) { 
return ({ const Value t63901 = sc_32943; ({ const Value t63902[] = {out10_32945, ({ Value t63905 = ({ Value t63904 = get(q2_32968, NM(7), SITE(39389)); add(t63904, Value(({ Value t63903 = get(q2_32968, NM(159), SITE(39390)); (num(t63903) * num(add(v_32980, Value((num(side7_32959) * num(b_32995)))))); }))); }); add(t63905, Value((num(get(q2_32968, NM(145), SITE(39391))) * num(a2_32994)))); }), Value(({ Value t63908 = ({ Value t63907 = get(q2_32968, NM(138), SITE(39392)); add(t63907, Value(({ Value t63906 = get(q2_32968, NM(145), SITE(39393)); (num(t63906) * num(add(v_32980, Value((num(side7_32959) * num(b_32995)))))); }))); }); (num(t63908) - (num(get(q2_32968, NM(159), SITE(39394))) * num(a2_32994))); })), add(Value(X_32964), a2_32994)}; invoke(t63901, NM(449), SITE(39395), t63902, uint32_t(4)); }); });
}
// build3 105107
Value f3882(Value sc_33466, Value L3_33467, Value P15_33468, Value at__33469, Value out10_33470, Value step4_33471) { Globals& G = *now_; 
Value w_33472 = get(sc_33466, NM(4), SITE(39849)); Value S03_33473 = get(out10_33470, NM(78), SITE(39850)); Value S110_33474 = add(S03_33473, get(out10_33470, NM(59), SITE(39851))); Value C6_33475 = construct(global(NM(422), SITE(39852)), nullptr, uint32_t(0)); Value F6_33476 = Value(function(w3883, "F6", 1, {C6_33475, sc_33466, out10_33470}, 2)); Value R4_33477 = Value(function(w3884, "R4", 3, {at__33469}, 2));
for (Walk t64680(({ const Value t64681 = w_33472; ({ const Value t64682[] = {S03_33473, S110_33474, TX(65)}; invoke(t64681, NM(75), SITE(39853), t64682, uint32_t(3)); }); })); t64680.next();) { Value b_33489 = t64680.now();
{
double a0_33490 = Jmax(num(get(b_33489, NM(78), SITE(39854))), num(S03_33473)); double a1_33491 = Jmin(num(get(b_33489, NM(76), SITE(39855))), num(S110_33474));
if (((a1_33491 - a0_33490) < 0.05)) {
continue;
}
Value X_33492 = listed({Value(a0_33490)});
{ Value s2_33495 = Value((std::ceil(((a0_33490 + 0.5) / num(step4_33471))) * num(step4_33471)));
for (; less(s2_33495, Value((a1_33491 - 0.5)), 0); (void)(s2_33495 = add(s2_33495, step4_33471))) {
(void)({ const Value t64684 = X_33492; ({ const Value t64685[] = {s2_33495}; invoke(t64684, NM(2), SITE(39856), t64685, uint32_t(1)); }); });
} }
(void)({ const Value t64686 = X_33492; ({ const Value t64687[] = {Value(a1_33491)}; invoke(t64686, NM(2), SITE(39857), t64687, uint32_t(1)); }); });
double deep4_33493 = (less(get(b_33489, NM(59), SITE(39858)), Value(200.0), 1) ? 2.3 : 1.75);
{ double i_33496 = 0.0;
for (; ({ double t64689 = (i_33496 + 1.0); less(Value(t64689), lengthOf(X_33492, SITE(39859)), 0); }); (i_33496 = (i_33496 + 1.0))) {
{
Value p_33497 = f3883(element(X_33492, i_33496), C6_33475, sc_33466, out10_33470); Value q2_33498 = f3883(element(X_33492, (i_33496 + 1.0)), C6_33475, sc_33466, out10_33470);
for (Walk t64690(listed({Value((-1.0)), Value(1.0)})); t64690.next();) { Value side7_33505 = t64690.now();
{
double s__33507 = (less(side7_33505, Value(0.0), 0) ? 0.92 : 0.84);
(void)({ Value t64692 = f3887(0.02, side7_33505); Value t64693 = f3887(0.02, side7_33505); f3886(t64692, 0.0, t64693, 0.17, ({ const Value t64691[] = {G.CONCRETE2_3507, Value(0.8)}; call(G.dim2_3511, undefined, t64691, uint32_t(2)); }), R4_33477, p_33497, q2_33498, at__33469, L3_33467); });
(void)({ Value t64697 = f3887(0.02, side7_33505); Value t64698 = f3887(0.55, side7_33505); f3886(t64697, 0.17, t64698, 0.17, ({ const Value t64694 = sc_33466; ({ const Value t64695[] = {({ const Value t64696[] = {G.CONCRETE2_3507, Value(1.1)}; call(G.dim2_3511, undefined, t64696, uint32_t(2)); }), Value(0.9)}; invoke(t64694, NM(309), SITE(39860), t64695, uint32_t(2)); }); }), R4_33477, p_33497, q2_33498, at__33469, L3_33467); });
(void)({ Value t64700 = f3887(0.55, side7_33505); Value t64701 = f3887(0.55, side7_33505); f3886(t64700, 0.17, t64701, (-0.5), ({ const Value t64699[] = {G.CONCRETE2_3507, Value(s__33507)}; call(G.dim2_3511, undefined, t64699, uint32_t(2)); }), R4_33477, p_33497, q2_33498, at__33469, L3_33467); });
(void)({ Value t64703 = f3887(0.55, side7_33505); Value t64704 = f3887((-1.1), side7_33505); f3886(t64703, (-0.5), t64704, (-0.72), ({ const Value t64702[] = {G.CONCRETE2_3507, Value(0.42)}; call(G.dim2_3511, undefined, t64702, uint32_t(2)); }), R4_33477, p_33497, q2_33498, at__33469, L3_33467); });
(void)({ Value t64706 = f3887((-1.1), side7_33505); Value t64707 = f3887((-1.1), side7_33505); f3886(t64706, (-0.72), t64707, (-deep4_33493), ({ const Value t64705[] = {G.CONCRETE2_3507, Value((0.68 * s__33507))}; call(G.dim2_3511, undefined, t64705, uint32_t(2)); }), R4_33477, p_33497, q2_33498, at__33469, L3_33467); });

(void)f3889(0.24, 0.82, 0.94, ({ const Value t64708[] = {G.STEEL4_3508, Value(0.86)}; call(G.dim2_3511, undefined, t64708, uint32_t(2)); }), L3_33467, R4_33477, p_33497, q2_33498, side7_33505, at__33469);
(void)f3889(0.24, 0.94, 1.1, G.STEEL4_3508, L3_33467, R4_33477, p_33497, q2_33498, side7_33505, at__33469);
(void)f3889(0.24, 1.1, 1.13, listed({Value(196.0), Value(200.0), Value(202.0)}), L3_33467, R4_33477, p_33497, q2_33498, side7_33505, at__33469);
(void)f3889(0.26, 0.48, 0.56, ({ const Value t64709[] = {G.STEEL4_3508, Value(0.84)}; call(G.dim2_3511, undefined, t64709, uint32_t(2)); }), L3_33467, R4_33477, p_33497, q2_33498, side7_33505, at__33469);
}
}
(void)({ Value t64711 = f3884(p_33497, Value(((-num(get(p_33497, NM(1698), SITE(39861)))) + 1.1)), Value((-deep4_33493)), at__33469); Value t64712 = f3884(p_33497, Value((num(get(p_33497, NM(1714), SITE(39862))) - 1.1)), Value((-deep4_33493)), at__33469); Value t64713 = f3884(q2_33498, Value((num(get(q2_33498, NM(1714), SITE(39863))) - 1.1)), Value((-deep4_33493)), at__33469); Value t64714 = f3884(q2_33498, Value(((-num(get(q2_33498, NM(1698), SITE(39864)))) + 1.1)), Value((-deep4_33493)), at__33469); f3885(t64711, t64712, t64713, t64714, ({ const Value t64710[] = {G.CONCRETE2_3507, Value(0.36)}; call(G.dim2_3511, undefined, t64710, uint32_t(2)); }), L3_33467); });
}
} }
{ double s2_33515 = (std::ceil((a0_33490 / 4.0)) * 4.0);
for (; (s2_33515 < a1_33491); (void)(s2_33515 = (s2_33515 + 4.0))) {
{
Value p_33516 = f3883(Value(s2_33515), C6_33475, sc_33466, out10_33470);
for (Walk t64716(listed({Value((-1.0)), Value(1.0)})); t64716.next();) { Value side7_33517 = t64716.now();
(void)({ const Value t64717 = sc_33466; ({ const Value t64718[] = {L3_33467, p_33516, at__33469, Value((num(side7_33517) * num(add((less(side7_33517, Value(0.0), 0) ? get(p_33516, NM(1698), SITE(39865)) : get(p_33516, NM(1714), SITE(39866))), Value(0.32))))), Value(0.1), Value(0.94), Value(0.1), G.POLE_3509, Value(0.17)}; invoke(t64717, NM(926), SITE(39867), t64718, uint32_t(9)); }); });
}
}
} }
double n3_33494 = Jmax(1.0, Jround(({ Value t64719 = get(b_33489, NM(59), SITE(39868)); (num(t64719) / G.SPAN4_3512); })));
{ double i_33518 = 1.0;
for (; (i_33518 < n3_33494); (i_33518 = (i_33518 + 1.0))) {
{
Value s2_33519 = ({ Value t64722 = get(b_33489, NM(78), SITE(39869)); add(t64722, Value((({ Value t64721 = get(b_33489, NM(59), SITE(39870)); (num(t64721) * i_33518); }) / n3_33494))); });
if ((less(s2_33519, S03_33473, 0) || less(s2_33519, S110_33474, 3))) {
continue;
}
(void)f3890(sc_33466, L3_33467, F6_33476, R4_33477, b_33489, s2_33519, deep4_33493, out10_33470);
}
} }
for (Walk t64723(listed({listed({get(b_33489, NM(78), SITE(39871)), Value(1.0)}), listed({get(b_33489, NM(76), SITE(39872)), Value((-1.0))})})); t64723.next();) { const Value t64724 = listOf(t64723.now()); Value m3_33520 = element(t64724, 0.0); Value dir_33521 = element(t64724, 1.0);
if ((((less(m3_33520, Value((num(S03_33473) - 2.1)), 3) && less(m3_33520, add(S110_33474, Value(2.1)), 0)) && less(add(m3_33520, Value((num(dir_33521) * 2.0))), S03_33473, 3)) && less(add(m3_33520, Value((num(dir_33521) * 2.0))), S110_33474, 0))) {
{
Value p_33522 = f3883(add(m3_33520, Value((num(dir_33521) * 2.0))), C6_33475, sc_33466, out10_33470); Value g_33523 = f3883(Value((num(m3_33520) - (num(dir_33521) * 0.6))), C6_33475, sc_33466, out10_33470); double l_33524 = ((-num(get(p_33522, NM(1698), SITE(39873)))) - 0.55); Value r_33525 = add(get(p_33522, NM(1714), SITE(39874)), Value(0.55)); double D10_33526 = ((-G.HEAD2_3513) - 1.0);
(void)({ Value t64726 = f3884(p_33522, Value(l_33524), Value(D10_33526), at__33469); Value t64727 = f3884(p_33522, r_33525, Value(D10_33526), at__33469); Value t64728 = f3884(p_33522, r_33525, Value((-0.5)), at__33469); Value t64729 = f3884(p_33522, Value(l_33524), Value((-0.5)), at__33469); f3885(t64726, t64727, t64728, t64729, ({ const Value t64725[] = {G.CONCRETE2_3507, Value(0.72)}; call(G.dim2_3511, undefined, t64725, uint32_t(2)); }), L3_33467); });
for (Walk t64730(listed({listed({Value(l_33524), Value(0.9)}), listed({r_33525, Value(0.8)})})); t64730.next();) { const Value t64731 = listOf(t64730.now()); Value o_33527 = element(t64731, 0.0); Value k_33528 = element(t64731, 1.0);
(void)({ Value t64733 = f3884(g_33523, o_33527, Value(D10_33526), at__33469); Value t64734 = f3884(p_33522, o_33527, Value(D10_33526), at__33469); Value t64735 = f3884(p_33522, o_33527, Value(0.17), at__33469); Value t64736 = f3884(g_33523, o_33527, Value(0.17), at__33469); f3885(t64733, t64734, t64735, t64736, ({ const Value t64732[] = {G.CONCRETE2_3507, k_33528}; call(G.dim2_3511, undefined, t64732, uint32_t(2)); }), L3_33467); });
}
}
}
}
}
}
return undefined;
}
// function 105414
Value w3920(const Call& c) { (void)c;     Value e_33806 = c[0]; 
return get(get(e_33806, NM(1029), SITE(40297)), NM(157), SITE(40298));
}
// tone3 105940
double f4009(Value e_34162) { 
return (0.9 + (0.2 * Jmod((num(e_34162) * 0.618), 1.0)));
}
// arch 106835
Value f4051(Value q2_34505, double n3_34506) { if (missing(n3_34506)) n3_34506 = 24.0; 
double a2_34507 = ((-num(get(q2_34505, NM(1698), SITE(41138)))) - 1.0); Value b_34508 = add(get(q2_34505, NM(1699), SITE(41139)), Value(1.0)); double m3_34509 = (num(add(Value(a2_34507), b_34508)) / 2.0); double r_34510 = ((num(b_34508) - a2_34507) / 2.0); Value l_34511 = listed({listed({Value(a2_34507), Value(0.0)})});
{ double i_34512 = 0.0;
for (; (i_34512 <= n3_34506); (i_34512 = (i_34512 + 1.0))) {
{
double u_34513 = (-std::cos(((M_PI * i_34512) / n3_34506)));
(void)({ const Value t66399 = l_34511; ({ const Value t66400[] = {listed({Value((m3_34509 + (r_34510 * u_34513))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_34513 * u_34513)))), 0.92))))})}; invoke(t66399, NM(2), SITE(41140), t66400, uint32_t(1)); }); });
}
} }
(void)({ const Value t66401 = l_34511; ({ const Value t66402[] = {listed({b_34508, Value(0.0)})}; invoke(t66401, NM(2), SITE(41141), t66402, uint32_t(1)); }); });
return l_34511;
}
// function 107003
Value w4079(const Call& c) { (void)c;     Value p_34727 = c[0]; Value q2_34728 = c[1]; 
return Value((num(p_34727) - num(q2_34728)));
}
// h4 107348
Value f4112(double e_35075, double n3_35027) { Globals& G = *now_; 
return ({ const Value t67358[] = {Value(411.0), Value(n3_35027), Value(e_35075)}; call(G.hash_259, undefined, t67358, uint32_t(3)); });
}
// function 109538
Value w4138(const Call& c) { (void)c;   const Value q2_35229 = c.fn->held_()[0]; const Value L3_35227 = c.fn->held_()[1]; const Value R4_35228 = c.fn->held_()[2]; const Value out10_35226 = c.fn->held_()[3]; const double d_35251 = num(c.fn->held_()[4]);  Value i_35252 = c[0]; Value X_35253 = c[1]; Value h4_35254 = c[2]; 
(void)f4136(X_35253, (equal(q2_35229, TX(2491)) ? 0.5 : 0.58), MISSING, out10_35226, L3_35227, R4_35228);
for (Walk t67658(({ const Value t67661 = listed({listed({L3_35227, Value((-1.85))}), listed({Value((-1.85)), R4_35228})}); invoke(t67661, NM(52), SITE(41734), nullptr, uint32_t(0)); })); t67658.next();) { const Value t67659 = listOf(t67658.now()); Value j_35255 = element(t67659, 0.0); const Value t67660 = listOf(element(t67659, 1.0)); Value o0_35256 = element(t67660, 0.0); Value o1_35257 = element(t67660, 1.0);
{
double v_35258 = (0.93 + (0.15 * num(({ const Value t67662[] = {j_35255}; call(h4_35254, undefined, t67662, uint32_t(1)); }))));
if (less(({ const Value t67663[] = {j_35255, Value(1.0)}; call(h4_35254, undefined, t67663, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t67664 = out10_35226; ({ const Value t67665[] = {made(SHAPE(616), {listed({listed({X_35253, o0_35256}), listed({add(X_35253, Value(d_35251)), o0_35256}), listed({add(X_35253, Value(d_35251)), o1_35257}), listed({X_35253, o1_35257})}), listed({Value(v_35258), Value(v_35258), Value((v_35258 * 0.995))})})}; invoke(t67664, NM(2), SITE(41735), t67665, uint32_t(1)); }); });
}
if ((equal(q2_35229, TX(33)) && less(({ const Value t67666[] = {j_35255, Value(2.0)}; call(h4_35254, undefined, t67666, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_35259 = add(o0_35256, Value(({ double t67668 = (num(o1_35257) - num(o0_35256)); (t67668 * num(({ const Value t67667[] = {j_35255, Value(3.0)}; call(h4_35254, undefined, t67667, uint32_t(2)); }))); })));
(void)({ const Value t67669 = out10_35226; ({ const Value t67670[] = {made(SHAPE(617), {listed({listed({X_35253, u_35259}), listed({add(X_35253, Value((d_35251 * 0.5))), add(u_35259, Value((0.5 * (num(({ const Value t67671[] = {j_35255, Value(4.0)}; call(h4_35254, undefined, t67671, uint32_t(2)); })) - 0.5))))}), listed({add(X_35253, Value(d_35251)), add(u_35259, Value((1.4 * (num(({ const Value t67672[] = {j_35255, Value(5.0)}; call(h4_35254, undefined, t67672, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t67669, NM(2), SITE(41736), t67670, uint32_t(1)); }); });
}
}
if ((equal(q2_35229, TX(33)) && less(({ const Value t67673[] = {j_35255, Value(6.0)}; call(h4_35254, undefined, t67673, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t67677 = (num(X_35253) - 0.12); Value t67678 = add(o0_35256, Value(({ double t67675 = (num(o1_35257) - num(o0_35256)); (t67675 * num(({ const Value t67674[] = {j_35255, Value(7.0)}; call(h4_35254, undefined, t67674, uint32_t(2)); }))); }))); double t67679 = (0.16 + (0.3 * num(({ const Value t67676[] = {j_35255, Value(8.0)}; call(h4_35254, undefined, t67676, uint32_t(2)); })))); f4133(Value(t67677), t67678, 0.24, t67679, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out10_35226); });
}
if ((equal(q2_35229, TX(2492)) && less(({ const Value t67680[] = {j_35255, Value(2.0)}; call(h4_35254, undefined, t67680, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t67683 = add(X_35253, Value((6.0 * num(({ const Value t67681[] = {j_35255, Value(3.0)}; call(h4_35254, undefined, t67681, uint32_t(2)); }))))); Value t67684 = add(o0_35256, Value((2.0 * num(({ const Value t67682[] = {j_35255, Value(4.0)}; call(h4_35254, undefined, t67682, uint32_t(2)); }))))); f4133(t67683, t67684, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out10_35226); });
}
}
}
return undefined;
}
// over22 109832
Value f4184(Value f3_35535, double s2_35536, Value A3_35507, Value w_35501) { Globals& G = *now_; 
const Value t68034 = ({ const Value t68032 = A3_35507; ({ const Value t68033[] = {Value(s2_35536)}; invoke(t68032, NM(121), SITE(41854), t68033, uint32_t(1)); }); }); needObject(t68034); Value t_35537 = get(t68034, NM(317), SITE(41855)); Value paint4_35538 = get(t68034, NM(296), SITE(41856)); Value c2_35539 = ({ const Value t68036 = ({ Value t68035 = G.PAINT3_3674; element(t68035, get(f558(w_35501, Value(s2_35536)), NM(207), SITE(41857))); }); truthy(t68036) ? t68036 : get(G.PAINT3_3674, NM(357), SITE(41858)); }); double k_35540 = ((0.36 + (0.64 * num(({ const Value t68037[] = {Value(1.0), paint4_35538}; call(G.min10_3675, undefined, t68037, uint32_t(2)); })))) * 0.87);
return ({ const Value t68038 = f3_35535; ({ const Value t68039[] = {Value(function(w4185, "", 2, {t_35537, Value(k_35540), c2_35539}, 2))}; invoke(t68038, NM(16), SITE(41859), t68039, uint32_t(1)); }); });
}
// function 109904
Value w4195(const Call& c) { Globals& G = *now_; (void)c;   const double S03_35504 = num(c.fn->held_()[0]); const Value S110_35505 = c.fn->held_()[1]; const Value P15_35502 = c.fn->held_()[2]; const double step4_35509 = num(c.fn->held_()[3]); const Value at15_35503 = c.fn->held_()[4];  Value q2_35615 = c[0]; 
return ((less(element(q2_35615, 0.0), Value((S03_35504 - 0.000001)), 3) && ({ Value t68136 = element(q2_35615, 0.0); less(t68136, add(S110_35505, Value(0.000001)), 2); })) ? ({ Value t68135 = ({ const Value t68133[] = {Value(S03_35504), ({ const Value t68134[] = {S110_35505, element(q2_35615, 0.0)}; call(G.min10_3675, undefined, t68134, uint32_t(2)); })}; call(G.max10_3676, undefined, t68133, uint32_t(2)); }); f4179(t68135, element(q2_35615, 1.0), P15_35502, S03_35504, step4_35509, at15_35503); }) : null);
}
// shape8 112055
Value f4249(Value notes_36197, Value H6_36198) { Globals& G = *now_; if (missing(H6_36198)) H6_36198 = Value(object()); 
Value G17_36199 = get(H6_36198, NM(391), SITE(42290));
Value l_36200 = Value(array()); Value L3_36201 = ({ const Value t68990 = notes_36197; ({ const Value t68991[] = {Value(function(w4250, "", 1, {H6_36198}, 2))}; invoke(t68990, NM(53), SITE(42291), t68991, uint32_t(1)); }); });
for (Walk t68992(L3_36201); t68992.next();) { Value q2_36207 = t68992.now();
{
(void)({ const double t68999 = (truthy(G17_36199) ? ({ Value t68997 = ({ const Value t68993[] = {get(q2_36207, NM(254), SITE(42292))}; call(G17_36199, undefined, t68993, uint32_t(1)); }); Value t68998 = ({ const Value t68994[] = {Value((num(({ Value t68995 = get(q2_36207, NM(254), SITE(42293)); add(t68995, get(q2_36207, NM(255), SITE(42294))); })) / 2.0))}; call(G17_36199, undefined, t68994, uint32_t(1)); }); Jmax(Jmax(num(t68997), num(t68998)), num(({ const Value t68996[] = {get(q2_36207, NM(255), SITE(42295))}; call(G17_36199, undefined, t68996, uint32_t(1)); }))); }) : 0.0); set(q2_36207, NM(265), Value(t68999), SITE(42296)); t68999; });
(void)({ const Value t69010 = ({ const bool t69009 = !truthy(get(H6_36198, NM(72), SITE(42297))); !t69009 ? Value(t69009) : ({ const Value t69008 = ({ const Value t69002 = ({ const Value t69000[] = {get(q2_36207, NM(159), SITE(42298))}; call(G.green3_3773, undefined, t69000, uint32_t(1)); }); !truthy(t69002) ? t69002 : ({ const Value t69001 = get(q2_36207, NM(15), SITE(42299)); truthy(t69001) ? t69001 : Value(less(lengthOf(get(q2_36207, NM(253), SITE(42300)), SITE(42301)), Value(14.0), 1)); }); }); truthy(t69008) ? t69008 : ({ const Value t69007 = ({ const Value t69004 = ({ const Value t69003[] = {get(q2_36207, NM(159), SITE(42302))}; call(G.leafy__3774, undefined, t69003, uint32_t(1)); }); !truthy(t69004) ? t69004 : Value(less(get(q2_36207, NM(4), SITE(42303)), Value(14.0), 0)); }); !truthy(t69007) ? t69007 : ({ const bool t69006 = less(lengthOf(get(q2_36207, NM(253), SITE(42304)), SITE(42305)), Value(5.0), 1); t69006 ? Value(t69006) : ({ const Value t69005 = get(q2_36207, NM(15), SITE(42306)); !truthy(t69005) ? t69005 : Value(less(get(q2_36207, NM(256), SITE(42307)), Value(1.0), 1)); }); }); }); }); }); set(q2_36207, NM(891), t69010, SITE(42308)); t69010; });
(void)({ const Value t69019 = ({ const Value t69018 = ({ const Value t69014 = ({ const Value t69012 = ({ const Value t69011[] = {get(q2_36207, NM(159), SITE(42309))}; call(G.green3_3773, undefined, t69011, uint32_t(1)); }); !truthy(t69012) ? t69012 : Value(less(get(q2_36207, NM(202), SITE(42310)), Value(1.2), 0)); }); !truthy(t69014) ? t69014 : Value(({ Value t69013 = get(q2_36207, NM(256), SITE(42311)); less(t69013, add(get(q2_36207, NM(265), SITE(42312)), Value(0.6)), 0); })); }); truthy(t69018) ? t69018 : Value(((((((({ Value t69015 = get(q2_36207, NM(4), SITE(42313)); less(t69015, Value((5.0 * num(get(q2_36207, NM(202), SITE(42314))))), 1); }) && ({ Value t69016 = get(q2_36207, NM(256), SITE(42315)); less(t69016, add(get(q2_36207, NM(265), SITE(42316)), Value(0.8)), 0); })) && less(get(q2_36207, NM(202), SITE(42317)), Value(5.0), 0)) && less(lengthOf(get(q2_36207, NM(253), SITE(42318)), SITE(42319)), Value(9.0), 0)) && less(get(q2_36207, NM(181), SITE(42320)), Value(0.97), 0)) && ({ Value t69017 = get(q2_36207, NM(257), SITE(42321)); less(t69017, add(get(q2_36207, NM(265), SITE(42322)), Value(5.0)), 0); })) && !truthy(get(H6_36198, NM(478), SITE(42323))))); }); set(q2_36207, NM(1310), t69019, SITE(42324)); t69019; });
Value t_36208 = ({ const Value t69020[] = {get(q2_36207, NM(253), SITE(42325)), ({ Value t69021 = get(q2_36207, NM(256), SITE(42326)); add(t69021, Value((num(get(q2_36207, NM(202), SITE(42327))) * 0.93))); })}; call(G.span5_3768, undefined, t69020, uint32_t(2)); }); Value b_36209 = ({ const Value t69022[] = {get(q2_36207, NM(253), SITE(42328)), ({ Value t69023 = get(q2_36207, NM(256), SITE(42329)); add(t69023, Value((num(get(q2_36207, NM(202), SITE(42330))) * 0.07))); })}; call(G.span5_3768, undefined, t69022, uint32_t(2)); });
(void)({ const double t69025 = (truthy(t_36208) ? ({ Value t69024 = element(t_36208, 1.0); (num(t69024) - num(element(t_36208, 0.0))); }) : 0.0); set(q2_36207, NM(13), Value(t69025), SITE(42331)); t69025; });
(void)({ const Value t69027 = (truthy(b_36209) ? Value(({ Value t69026 = element(b_36209, 1.0); (num(t69026) - num(element(b_36209, 0.0))); })) : get(q2_36207, NM(4), SITE(42332))); set(q2_36207, NM(478), t69027, SITE(42333)); t69027; });
(void)({ const double t69029 = (truthy(t_36208) ? ({ Value t69028 = element(t_36208, 0.0); (num(t69028) - num(get(q2_36207, NM(254), SITE(42334)))); }) : (num(get(q2_36207, NM(4), SITE(42335))) / 2.0)); set(q2_36207, NM(214), Value(t69029), SITE(42336)); t69029; });
(void)({ const double t69031 = (truthy(t_36208) ? ({ Value t69030 = get(q2_36207, NM(255), SITE(42337)); (num(t69030) - num(element(t_36208, 1.0))); }) : (num(get(q2_36207, NM(4), SITE(42338))) / 2.0)); set(q2_36207, NM(1772), Value(t69031), SITE(42339)); t69031; });
}
}

Value roofs_36203 = construct(global(NM(422), SITE(42340)), nullptr, uint32_t(0));
if (!truthy(get(H6_36198, NM(1773), SITE(42341)))) {
(void)({ const Value t69032 = L3_36201; ({ const Value t69033[] = {Value(function(w4252, "", 2, {notes_36197, L3_36201, roofs_36203}, 2))}; invoke(t69032, NM(21), SITE(42342), t69033, uint32_t(1)); }); });
}

for (Walk t69034(L3_36201); t69034.next();) { Value q2_36232 = t69034.now();
{
if (truthy(({ const Value t69036 = ({ const Value t69035 = get(q2_36232, NM(1774), SITE(42343)); truthy(t69035) ? t69035 : get(q2_36232, NM(891), SITE(42344)); }); truthy(t69036) ? t69036 : get(q2_36232, NM(1310), SITE(42345)); }))) {
continue;
}
Value roof5_36233 = ({ const Value t69037 = roofs_36203; ({ const Value t69038[] = {q2_36232}; invoke(t69037, NM(196), SITE(42346), t69038, uint32_t(1)); }); }); double mid5_36234 = (num(({ Value t69039 = get(q2_36232, NM(254), SITE(42347)); add(t69039, get(q2_36232, NM(255), SITE(42348))); })) / 2.0); bool foot8_36235 = (({ Value t69042 = get(q2_36232, NM(256), SITE(42349)); less(t69042, ({ Value t69041 = get(q2_36232, NM(265), SITE(42350)); add(t69041, ({ const Value t69040 = get(H6_36198, NM(208), SITE(42351)); !t69040.none() ? t69040 : Value(1.35); })); }), 0); }) || ((((((({ Value t69043 = get(H6_36198, NM(208), SITE(42352)); equal(t69043, ({ 0.0; undefined; })); }) && ({ Value t69044 = get(q2_36232, NM(256), SITE(42353)); less(t69044, add(get(q2_36232, NM(265), SITE(42354)), Value(3.4)), 0); })) && less(get(q2_36232, NM(202), SITE(42355)), Value(4.0), 1)) && less(get(q2_36232, NM(4), SITE(42356)), Value(4.0), 1)) && !truthy(get(q2_36232, NM(1775), SITE(42357)))) && f4251(q2_36232)) && !truthy(({ const Value t69045 = l_36200; ({ const Value t69046[] = {Value(function(w4256, "", 1, {q2_36232}, 2))}; invoke(t69045, NM(56), SITE(42358), t69046, uint32_t(1)); }); }))));
if (truthy(get(q2_36232, NM(1775), SITE(42359)))) {
{
Value s2_36240 = ({ const Value t69047[] = {q2_36232, null, TX(2501)}; call(G.make4_3778, undefined, t69047, uint32_t(3)); });
(void)({ const bool t69048 = true; set(s2_36240, NM(614), Value(t69048), SITE(42360)); t69048; });
(void)({ const Value t69049 = l_36200; ({ const Value t69050[] = {s2_36240}; invoke(t69049, NM(2), SITE(42361), t69050, uint32_t(1)); }); });
continue;
}
}
Value on13_36236 = ({ const Value t69051 = l_36200; ({ const Value t69052[] = {Value(function(w4257, "", 1, {q2_36232, Value(mid5_36234)}, 2))}; invoke(t69051, NM(1776), SITE(42362), t69052, uint32_t(1)); }); });
if (truthy(({ const Value t69055 = on13_36236; !truthy(t69055) ? t69055 : Value(!truthy(({ const Value t69054 = ({ const Value t69053 = roof5_36233; !truthy(t69053) ? t69053 : Value(foot8_36235); }); !truthy(t69054) ? t69054 : Value(less(get(q2_36232, NM(4), SITE(42363)), Value(3.0), 1)); }))); }))) {
{
if (((((((((less(get(q2_36232, NM(4), SITE(42364)), Value(0.25), 1) && less(get(q2_36232, NM(4), SITE(42365)), Value(4.0), 0)) && less(get(q2_36232, NM(202), SITE(42366)), Value(0.4), 1)) && less(get(q2_36232, NM(202), SITE(42367)), Value(3.4), 0)) && less(lengthOf(get(q2_36232, NM(253), SITE(42368)), SITE(42369)), Value(7.0), 0)) && ({ Value t69056 = get(q2_36232, NM(4), SITE(42370)); less(t69056, Value((num(get(on13_36236, NM(4), SITE(42371))) * 0.6)), 0); })) && less(({ const Value t69057[] = {get(q2_36232, NM(159), SITE(42372)), get(on13_36236, NM(159), SITE(42373))}; call(G.far4_3772, undefined, t69057, uint32_t(2)); }), Value(24.0), 1)) && less(get(q2_36232, NM(181), SITE(42374)), Value(0.8), 1)) && !({ Value t69058 = get(q2_36232, NM(256), SITE(42375)); less(t69058, add(get(on13_36236, NM(256), SITE(42376)), Value(0.35)), 0); }))) {
(void)({ const Value t69059 = get(on13_36236, NM(283), SITE(42377)); ({ const Value t69060[] = {q2_36232}; invoke(t69059, NM(2), SITE(42378), t69060, uint32_t(1)); }); });
}
if (((({ Value t69061 = get(q2_36232, NM(4), SITE(42379)); less(t69061, Value((0.8 * num(get(on13_36236, NM(4), SITE(42380))))), 1); }) && ({ Value t69062 = get(q2_36232, NM(202), SITE(42381)); less(t69062, Value((0.4 * num(get(on13_36236, NM(202), SITE(42382))))), 0); })) && less(get(q2_36232, NM(181), SITE(42383)), Value(0.9), 1))) {
(void)({ const Value t69064 = add(({ const Value t69063 = get(on13_36236, NM(878), SITE(42384)); truthy(t69063) ? t69063 : Value(0.0); }), Value(1.0)); set(on13_36236, NM(878), t69064, SITE(42385)); t69064; });
}
({ const Value t69065 = on13_36236; const Value t69067 = get(t69065, NM(1617), SITE(42386)); const double t69068 = (num(t69067) + 1.0); set(t69065, NM(1617), Value(t69068), SITE(42387)); t69068; });
continue;
}
}
if (((less(get(q2_36232, NM(181), SITE(42388)), Value(0.5), 0) && less(lengthOf(get(q2_36232, NM(253), SITE(42389)), SITE(42390)), Value(4.0), 1)) && less(get(q2_36232, NM(4), SITE(42391)), Value(2.0), 1))) {
{
Value s2_36242 = ({ const Value t69069 = l_36200; ({ const Value t69070[] = {Value(function(w4258, "", 1, {q2_36232}, 2))}; invoke(t69069, NM(1776), SITE(42392), t69070, uint32_t(1)); }); });
if (truthy(({ const Value t69071 = s2_36242; !truthy(t69071) ? t69071 : Value(!truthy(get(s2_36242, NM(1206), SITE(42393)))); }))) {
{
(void)({ const Value t69072 = q2_36232; set(s2_36242, NM(1206), t69072, SITE(42394)); t69072; });
continue;
}
}
}
}
if (foot8_36235) {
{
if (!f4251(q2_36232)) {
{
if ((((less(get(q2_36232, NM(4), SITE(42395)), Value(0.9), 1) && less(get(q2_36232, NM(4), SITE(42396)), Value(2.2), 0)) && less(get(q2_36232, NM(202), SITE(42397)), Value(5.0), 1)) && less(get(q2_36232, NM(181), SITE(42398)), Value(0.5), 1))) {
(void)({ const Value t69073 = l_36200; ({ const Value t69074[] = {({ const Value t69075[] = {q2_36232, null, TX(1870)}; call(G.make4_3778, undefined, t69075, uint32_t(3)); })}; invoke(t69073, NM(2), SITE(42399), t69074, uint32_t(1)); }); });
}
continue;
}
}
(void)({ const Value t69076 = l_36200; ({ const Value t69077[] = {({ const Value t69078[] = {q2_36232, roof5_36233, TX(70)}; call(G.make4_3778, undefined, t69078, uint32_t(3)); })}; invoke(t69076, NM(2), SITE(42400), t69077, uint32_t(1)); }); });
continue;
}
}
Value under14_36237 = ({ const Value t69079 = l_36200; ({ const Value t69080[] = {Value(function(w4259, "", 1, {q2_36232}, 2))}; invoke(t69079, NM(1776), SITE(42401), t69080, uint32_t(1)); }); });
const Value t69081 = listOf(f4255(mid5_36234, l_36200)); Value t_36238 = element(t69081, 0.0);
if (truthy(({ const Value t69086 = ({ const Value t69085 = ({ const Value t69082 = under14_36237; !truthy(t69082) ? t69082 : Value(less(get(q2_36232, NM(4), SITE(42402)), Value(0.35), 1)); }); !truthy(t69085) ? t69085 : Value((less(get(q2_36232, NM(202), SITE(42403)), Value(0.5), 1) || ((less(get(q2_36232, NM(202), SITE(42404)), Value(0.4999), 1) && ({ Value t69083 = get(H6_36198, NM(15), SITE(42405)); !equal(t69083, ({ 0.0; undefined; })); })) && ({ Value t69084 = get(under14_36237, NM(202), SITE(42406)); less(t69084, get(H6_36198, NM(15), SITE(42407)), 3); })))); }); !truthy(t69086) ? t69086 : Value(less(get(q2_36232, NM(181), SITE(42408)), Value(0.4), 1)); }))) {
{
if ((({ Value t69087 = get(q2_36232, NM(257), SITE(42409)); less(t69087, Value((num(t_36238) - 0.15)), 0); }) && !truthy(({ const Value t69092 = ({ const Value t69090 = ({ const Value t69089 = ({ const Value t69088 = get(under14_36237, NM(278), SITE(42410)); !truthy(t69088) ? t69088 : Value(less(get(q2_36232, NM(4), SITE(42411)), Value(0.8), 1)); }); !truthy(t69089) ? t69089 : Value(less(get(q2_36232, NM(4), SITE(42412)), Value(7.0), 0)); }); !truthy(t69090) ? t69090 : Value(less(get(q2_36232, NM(202), SITE(42413)), Value(0.7), 1)); }); !truthy(t69092) ? t69092 : Value(({ Value t69091 = get(q2_36232, NM(257), SITE(42414)); less(t69091, add(get(under14_36237, NM(257), SITE(42415)), Value(0.3)), 1); })); })))) {
{
({ const Value t69093 = under14_36237; const Value t69095 = get(t69093, NM(1617), SITE(42416)); const double t69096 = (num(t69095) + 1.0); set(t69093, NM(1617), Value(t69096), SITE(42417)); t69096; });
continue;
}
}
if (((((((((!truthy(get(under14_36237, NM(278), SITE(42418))) && equal(lengthOf(get(q2_36232, NM(253), SITE(42419)), SITE(42420)), Value(4.0))) && equal(lengthOf(get(under14_36237, NM(253), SITE(42421)), SITE(42422)), Value(4.0))) && less(get(q2_36232, NM(181), SITE(42423)), Value(0.97), 1)) && less(get(under14_36237, NM(181), SITE(42424)), Value(0.97), 1)) && less(({ const Value t69097[] = {Value(({ Value t69098 = get(q2_36232, NM(254), SITE(42425)); (num(t69098) - num(get(under14_36237, NM(254), SITE(42426)))); }))}; call(G.abs10_3766, undefined, t69097, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t69099[] = {Value(({ Value t69100 = get(q2_36232, NM(255), SITE(42427)); (num(t69100) - num(get(under14_36237, NM(255), SITE(42428)))); }))}; call(G.abs10_3766, undefined, t69099, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t69101[] = {Value(({ Value t69102 = get(q2_36232, NM(256), SITE(42429)); (num(t69102) - num(get(under14_36237, NM(257), SITE(42430)))); }))}; call(G.abs10_3766, undefined, t69101, uint32_t(1)); }), Value(0.35), 0)) && less(({ const Value t69103[] = {get(q2_36232, NM(159), SITE(42431)), get(under14_36237, NM(159), SITE(42432))}; call(G.far4_3772, undefined, t69103, uint32_t(2)); }), Value(14.0), 0))) {
{
const Value t69104 = under14_36237; needObject(t69104); Value x02_36246 = get(t69104, NM(254), SITE(42433)); Value x12_36247 = get(t69104, NM(255), SITE(42434)); Value y02_36248 = get(t69104, NM(256), SITE(42435));
(void)({ const Value t69105 = listed({listed({x02_36246, y02_36248}), listed({x12_36247, y02_36248}), listed({x12_36247, get(q2_36232, NM(257), SITE(42436))}), listed({x02_36246, get(q2_36232, NM(257), SITE(42437))})}); set(under14_36237, NM(253), t69105, SITE(42438)); t69105; });
(void)({ const Value t69106 = get(q2_36232, NM(257), SITE(42439)); set(under14_36237, NM(257), t69106, SITE(42440)); t69106; });
(void)({ const double t69107 = (num(get(q2_36232, NM(257), SITE(42441))) - num(y02_36248)); set(under14_36237, NM(202), Value(t69107), SITE(42442)); t69107; });
(void)({ const double t69109 = ({ Value t69108 = get(under14_36237, NM(4), SITE(42443)); (num(t69108) * num(get(under14_36237, NM(202), SITE(42444)))); }); set(under14_36237, NM(645), Value(t69109), SITE(42445)); t69109; });
(void)({ const Value t69111 = add(({ const Value t69110 = get(under14_36237, NM(878), SITE(42446)); truthy(t69110) ? t69110 : Value(0.0); }), Value(1.0)); set(under14_36237, NM(878), t69111, SITE(42447)); t69111; });
if (truthy(roof5_36233)) {
(void)({ const Value t69112 = roof5_36233; set(under14_36237, NM(278), t69112, SITE(42448)); t69112; });
}
continue;
}
}
Value s2_36245 = ({ const Value t69113[] = {q2_36232, roof5_36233, TX(2502)}; call(G.make4_3778, undefined, t69113, uint32_t(3)); });
(void)({ const Value t69114 = under14_36237; set(s2_36245, NM(913), t69114, SITE(42449)); t69114; });
(void)({ const Value t69115 = l_36200; ({ const Value t69116[] = {s2_36245}; invoke(t69115, NM(2), SITE(42450), t69116, uint32_t(1)); }); });
continue;
}
}
{
Value s2_36249 = ({ const bool t69119 = (((!truthy(under14_36237) && equal(lengthOf(get(q2_36232, NM(253), SITE(42451)), SITE(42452)), Value(4.0))) && less(get(q2_36232, NM(202), SITE(42453)), Value(2.0), 1)) && less(get(q2_36232, NM(4), SITE(42454)), Value(4.0), 1)); !t69119 ? Value(t69119) : ({ const Value t69117 = l_36200; ({ const Value t69118[] = {Value(function(w4260, "", 1, {q2_36232}, 2))}; invoke(t69117, NM(1776), SITE(42455), t69118, uint32_t(1)); }); }); });
if (truthy(s2_36249)) {
{
(void)({ const Value t69120 = listed({listed({get(q2_36232, NM(254), SITE(42456)), get(s2_36249, NM(257), SITE(42457))}), listed({get(q2_36232, NM(255), SITE(42458)), get(s2_36249, NM(257), SITE(42459))}), listed({get(q2_36232, NM(255), SITE(42460)), get(q2_36232, NM(257), SITE(42461))}), listed({get(q2_36232, NM(254), SITE(42462)), get(q2_36232, NM(257), SITE(42463))})}); set(q2_36232, NM(253), t69120, SITE(42464)); t69120; });
(void)({ const Value t69121 = get(s2_36249, NM(257), SITE(42465)); set(q2_36232, NM(256), t69121, SITE(42466)); t69121; });
(void)({ const double t69123 = ({ Value t69122 = get(q2_36232, NM(257), SITE(42467)); (num(t69122) - num(get(q2_36232, NM(256), SITE(42468)))); }); set(q2_36232, NM(202), Value(t69123), SITE(42469)); t69123; });
Value e_36251 = ({ const Value t69124[] = {q2_36232, null, TX(2502)}; call(G.make4_3778, undefined, t69124, uint32_t(3)); });
(void)({ const Value t69125 = s2_36249; set(e_36251, NM(913), t69125, SITE(42470)); t69125; });
(void)({ const Value t69126 = l_36200; ({ const Value t69127[] = {e_36251}; invoke(t69126, NM(2), SITE(42471), t69127, uint32_t(1)); }); });
continue;
}
}
}
if (((((less(get(q2_36232, NM(202), SITE(42472)), Value(2.6), 1) && less(get(q2_36232, NM(4), SITE(42473)), Value(2.4), 1)) && ({ Value t69128 = get(q2_36232, NM(4), SITE(42474)); less(t69128, Value((1.45 * num(get(q2_36232, NM(202), SITE(42475))))), 0); })) && less(get(q2_36232, NM(181), SITE(42476)), Value(0.55), 1)) && !truthy(get(H6_36198, NM(614), SITE(42477))))) {
{
(void)({ const Value t69129 = l_36200; ({ const Value t69130[] = {({ const Value t69131[] = {q2_36232, roof5_36233, TX(2194)}; call(G.make4_3778, undefined, t69131, uint32_t(3)); })}; invoke(t69129, NM(2), SITE(42478), t69130, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const bool t69135 = ((less(get(q2_36232, NM(4), SITE(42479)), Value(1.4), 1) && ({ Value t69132 = get(q2_36232, NM(202), SITE(42480)); less(t69132, Value((truthy(get(H6_36198, NM(614), SITE(42481))) ? 0.3 : 0.8)), 1); })) && ({ Value t69133 = get(q2_36232, NM(181), SITE(42482)); less(t69133, Value((truthy(get(H6_36198, NM(614), SITE(42483))) ? 0.3 : 0.6)), 1); })); !t69135 ? Value(t69135) : ({ const Value t69134 = get(H6_36198, NM(614), SITE(42484)); truthy(t69134) ? t69134 : Value(!truthy(get(q2_36232, NM(15), SITE(42485)))); }); }))) {
{
Value s2_36252 = ({ const Value t69136[] = {q2_36232, null, TX(2501)}; call(G.make4_3778, undefined, t69136, uint32_t(3)); });
(void)({ const bool t69137 = true; set(s2_36252, NM(614), Value(t69137), SITE(42486)); t69137; });
(void)({ const Value t69138 = l_36200; ({ const Value t69139[] = {s2_36252}; invoke(t69138, NM(2), SITE(42487), t69139, uint32_t(1)); }); });
}
}
}
}
if (({ Value t69141 = lengthOf(l_36200, SITE(42488)); less(t69141, ({ const Value t69140 = get(H6_36198, NM(3), SITE(42489)); truthy(t69140) ? t69140 : Value(64.0); }), 1); })) {
{
Value base10_36253 = ({ const Value t69142[] = {({ const Value t69143 = l_36200; ({ const Value t69144[] = {Value(function(w4261, "", 1, {}, 2))}; invoke(t69143, NM(16), SITE(42490), t69144, uint32_t(1)); }); })}; construct(global(NM(482), SITE(42491)), t69142, uint32_t(1)); }); Value k_36254 = ({ const Value t69149 = ({ const Value t69147 = ({ const Value t69145 = l_36200; ({ const Value t69146[] = {Value(function(w4262, "", 1, {base10_36253}, 2))}; invoke(t69145, NM(53), SITE(42492), t69146, uint32_t(1)); }); }); ({ const Value t69148[] = {Value(function(w4263, "", 2, {}, 2))}; invoke(t69147, NM(68), SITE(42493), t69148, uint32_t(1)); }); }); ({ const Value t69150[] = {Value(0.0), Value(({ Value t69152 = lengthOf(l_36200, SITE(42494)); (num(t69152) - num(({ const Value t69151 = get(H6_36198, NM(3), SITE(42495)); truthy(t69151) ? t69151 : Value(64.0); }))); }))}; invoke(t69149, NM(231), SITE(42496), t69150, uint32_t(2)); }); });
Value out10_36255 = ({ const Value t69153[] = {k_36254}; construct(global(NM(482), SITE(42497)), t69153, uint32_t(1)); });
{ Value i_36260 = lengthOf(l_36200, SITE(42498));
for (; truthy(({ const double t69155 = num(i_36260); i_36260 = Value((t69155 - 1.0)); t69155; })); ) {
if (truthy(({ const Value t69156 = out10_36255; ({ const Value t69157[] = {element(l_36200, i_36260)}; invoke(t69156, NM(58), SITE(42499), t69157, uint32_t(1)); }); }))) {
(void)({ const Value t69158 = l_36200; ({ const Value t69159[] = {i_36260, Value(1.0)}; invoke(t69158, NM(343), SITE(42500), t69159, uint32_t(2)); }); });
}
} }
}
}
if (truthy(get(H6_36198, NM(137), SITE(42501)))) {
{
for (Walk t69160(l_36200); t69160.next();) { Value s2_36261 = t69160.now();
if ((equal(get(s2_36261, NM(1777), SITE(42502)), TX(70)) && less(get(s2_36261, NM(256), SITE(42503)), Value(0.5), 1))) {
{
Value q2_36262 = ({ const Value t69161 = l_36200; ({ const Value t69162[] = {Value(function(w4264, "", 1, {s2_36261}, 2))}; invoke(t69161, NM(380), SITE(42504), t69162, uint32_t(1)); }); });
if (truthy(q2_36262)) {
{
(void)({ const Value t69163 = TX(2502); set(s2_36261, NM(1777), t69163, SITE(42505)); t69163; });
(void)({ const Value t69164 = q2_36262; set(s2_36261, NM(913), t69164, SITE(42506)); t69164; });
}
}
}
}
}
}
}
for (Walk t69165(l_36200); t69165.next();) { Value s2_36264 = t69165.now();
{
(void)f4265(s2_36264, H6_36198);
(void)({ const Value t69166 = get(H6_36198, NM(137), SITE(42507)); set(s2_36264, NM(137), t69166, SITE(42508)); t69166; });
}
}
if (!truthy(get(H6_36198, NM(900), SITE(42509)))) {
{ Value i_36265 = lengthOf(l_36200, SITE(42510));
for (; truthy(({ const double t69168 = num(i_36265); i_36265 = Value((t69168 - 1.0)); t69168; })); ) {
{
Value s2_36266 = element(l_36200, i_36265); Value u_36267 = get(s2_36266, NM(913), SITE(42511));
if (truthy(({ const Value t69174 = ({ const Value t69173 = ({ const Value t69171 = ({ const Value t69169 = u_36267; !truthy(t69169) ? t69169 : Value(!truthy(get(u_36267, NM(278), SITE(42512)))); }); !truthy(t69171) ? t69171 : Value(({ Value t69170 = get(s2_36266, NM(900), SITE(42513)); less(t69170, get(u_36267, NM(900), SITE(42514)), 1); })); }); !truthy(t69173) ? t69173 : Value(({ Value t69172 = get(s2_36266, NM(4), SITE(42515)); less(t69172, Value((0.82 * num(get(u_36267, NM(4), SITE(42516))))), 1); })); }); !truthy(t69174) ? t69174 : Value(equal(get(u_36267, NM(57), SITE(42517)), TX(2503))); }))) {
(void)({ const Value t69175 = get(s2_36266, NM(900), SITE(42518)); set(u_36267, NM(900), t69175, SITE(42519)); t69175; });
}
}
} }
}
for (Walk t69176(l_36200); t69176.next();) { Value s2_36268 = t69176.now();
if (equal(get(s2_36268, NM(1777), SITE(42520)), TX(2502))) {
(void)f4277(s2_36268);
}
}
(void)f4278(l_36200);
if (truthy(get(H6_36198, NM(1778), SITE(42521)))) {
{
for (Walk t69177(l_36200); t69177.next();) { Value s2_36269 = t69177.now();
if (equal(get(s2_36269, NM(1777), SITE(42522)), TX(1870))) {
{
(void)({ const Value t69179 = ({ const Value t69178[] = {get(s2_36269, NM(126), SITE(42523)), Value(0.0), Value(1.0)}; call(G.clamp4_255, undefined, t69178, uint32_t(3)); }); set(s2_36269, NM(126), t69179, SITE(42524)); t69179; });
(void)({ const double t69181 = ({ Value t69180 = get(H6_36198, NM(1778), SITE(42525)); (num(t69180) - num(get(s2_36269, NM(126), SITE(42526)))); }); set(s2_36269, NM(900), Value(t69181), SITE(42527)); t69181; });
}
}
}
}
}
for (Walk t69182(({ const Value t69183 = l_36200; invoke(t69183, NM(231), SITE(42528), nullptr, uint32_t(0)); })); t69182.next();) { Value s2_36270 = t69182.now();
{
Value a2_36271 = f4266(s2_36270);
if (truthy(a2_36271)) {
(void)({ const Value t69184 = l_36200; ({ const Value t69185[] = {a2_36271}; invoke(t69184, NM(2), SITE(42529), t69185, uint32_t(1)); }); });
}
}
}
(void)f4267(l_36200);
Value f3_36205 = made(SHAPE(634), {l_36200, Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
for (Walk t69186(l_36200); t69186.next();) { Value s2_36272 = t69186.now();
{
(void)({ const double t69188 = ({ Value t69187 = get(f3_36205, NM(254), SITE(42530)); Jmin(num(t69187), num(get(s2_36272, NM(254), SITE(42531)))); }); set(f3_36205, NM(254), Value(t69188), SITE(42532)); t69188; });
(void)({ const double t69190 = ({ Value t69189 = get(f3_36205, NM(255), SITE(42533)); Jmax(num(t69189), num(get(s2_36272, NM(255), SITE(42534)))); }); set(f3_36205, NM(255), Value(t69190), SITE(42535)); t69190; });
(void)({ const double t69192 = ({ Value t69191 = get(f3_36205, NM(1779), SITE(42536)); Jmin(num(t69191), num(get(s2_36272, NM(126), SITE(42537)))); }); set(f3_36205, NM(1779), Value(t69192), SITE(42538)); t69192; });
(void)({ const double t69195 = ({ Value t69194 = get(f3_36205, NM(1780), SITE(42539)); Jmax(num(t69194), num(({ Value t69193 = get(s2_36272, NM(126), SITE(42540)); add(t69193, get(s2_36272, NM(900), SITE(42541))); }))); }); set(f3_36205, NM(1780), Value(t69195), SITE(42542)); t69195; });
}
}
return f3_36205;
}
// function 112445
Value w4282(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36355 = c.fn->held_()[0];  Value q2_36357 = c[0]; 
return Value(({ Value t69610 = ({ const Value t69609[] = {get(q2_36357, NM(254), SITE(43105)), get(q2_36357, NM(255), SITE(43106)), get(s2_36355, NM(254), SITE(43107)), get(s2_36355, NM(255), SITE(43108))}; call(G.cross3_3775, undefined, t69609, uint32_t(4)); }); less(t69610, Value((0.6 * num(get(s2_36355, NM(4), SITE(43109))))), 1); }));
}
// function 112551
Value w4295(const Call& c) { (void)c;   const Value xs_36377 = c.fn->held_()[0];  Value x_36395 = c[0]; Value i_36396 = c[1]; 
return Value((truthy(i_36396) ? (num(x_36395) - num(element(xs_36377, (num(i_36396) - 1.0)))) : 0.0));
}
// function 112880
Value w4372(const Call& c) { (void)c;     Value a2_36809 = c[0]; Value q2_36810 = c[1]; 
return listed({Value(({ Value t70297 = element(a2_36809, 0.0); Jmin(num(t70297), num(element(q2_36810, 0.0))); })), Value(({ Value t70298 = element(a2_36809, 1.0); Jmin(num(t70298), num(element(q2_36810, 1.0))); })), Value(({ Value t70299 = element(a2_36809, 2.0); Jmax(num(t70299), num(element(q2_36810, 2.0))); })), Value(({ Value t70300 = element(a2_36809, 3.0); Jmax(num(t70300), num(element(q2_36810, 3.0))); }))});
}
// P15 114812
Value f4548(Value e_37931, double i_37932, Value A3_37916, double X_37921) { Globals& G = *now_; 
return ({ const Value t72264 = get(A3_37916, NM(1468), SITE(45006)); ({ const Value t72265[] = {Value(X_37921), add(Value(G.MID2_3876), e_37931), ({ const Value t72266[] = {Value(i_37932)}; call(G.ROW5_3872, undefined, t72266, uint32_t(1)); })}; invoke(t72264, NM(867), SITE(45007), t72265, uint32_t(3)); }); });
}
// clump 115414
Value f4632(double X_38452, double z_38453, Value side7_38454, double wide4_38455, double H6_38456, Value seed2_38457, Value sc_38435, Value L3_38436, Value out10_38439) { 
double M7_38458 = 12.0; double deep4_38459 = Jmin((wide4_38455 * 0.6), (z_38453 * 0.12)); Value R4_38460 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_38461 = f4640(X_38452, Value(z_38453), side7_38454, sc_38435, out10_38439); Value l_38462 = ({ const Value t73123 = R4_38460; ({ const Value t73124[] = {Value(function(w4633, "", 2, {Value(M7_38458), seed2_38457, Value(X_38452), Value(wide4_38455), Value(z_38453), Value(deep4_38459), side7_38454, c0_38461, Value(H6_38456), sc_38435, out10_38439}, 2))}; invoke(t73123, NM(16), SITE(45609), t73124, uint32_t(1)); }); }); Value top3_38463 = ({ const Value t73125 = c0_38461; ({ const Value t73126[] = {add(get(c0_38461, NM(202), SITE(45610)), Value(H6_38456))}; invoke(t73125, NM(246), SITE(45611), t73126, uint32_t(1)); }); });
{ Box* e_38472 = box(Value(0.0));
for (bool t73127 = false;; t73127 = true) { if (t73127) { e_38472 = box(e_38472->v); (e_38472->v = Value((num(e_38472->v) + 1.0)));
 } if (!({ Value t73128 = e_38472->v; less(t73128, lengthOf(R4_38460, SITE(45612)), 0); })) break;
{ Box* i_38473 = box(Value(0.0));
for (bool t73129 = false;; t73129 = true) { if (t73129) { i_38473 = box(i_38473->v); (i_38473->v = Value((num(i_38473->v) + 1.0)));
 } if (!less(i_38473->v, Value(M7_38458), 0)) break;
{
double k_38474 = Jmod(num(add(i_38473->v, Value(1.0))), M7_38458); double sun_38475 = ({ double t73130 = (0.8 + ((0.16 * num(e_38472->v)) / 3.0)); (t73130 + (0.1 * std::cos((((num(add(i_38473->v, Value(0.5))) / M7_38458) * 6.2832) + 1.9)))); }); Value c2_38476 = ({ const Value t73131 = sc_38435; ({ const Value t73132[] = {({ const Value t73133 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t73134[] = {Value(function(w4635, "", 1, {Value(sun_38475), seed2_38457, Value(reinterpret_cast<uint64_t>(e_38472), 0), Value(reinterpret_cast<uint64_t>(i_38473), 0)}, 2))}; invoke(t73133, NM(16), SITE(45613), t73134, uint32_t(1)); }); }), Value(0.5)}; invoke(t73131, NM(309), SITE(45614), t73132, uint32_t(2)); }); });
(void)({ const Value t73135 = L3_38436; ({ const Value t73136[] = {({ Value t73137 = element(l_38462, e_38472->v); element(t73137, i_38473->v); }), element(element(l_38462, e_38472->v), k_38474), ({ const Value t73141 = ({ Value t73139; t73139 = ({ const Value t73140 = element(l_38462, add(e_38472->v, Value(1.0))); if (t73140.none()) goto L73138; element(t73140, k_38474); }); L73138: t73139; }); truthy(t73141) ? t73141 : top3_38463; }), ({ const Value t73145 = ({ Value t73143; t73143 = ({ const Value t73144 = element(l_38462, add(e_38472->v, Value(1.0))); if (t73144.none()) goto L73142; element(t73144, num(i_38473->v)); }); L73142: t73143; }); truthy(t73145) ? t73145 : top3_38463; }), c2_38476, Value(4.0), ({ Value t73146 = i_38473->v; f4636(num(t73146), element(element(R4_38460, e_38472->v), 0.0), M7_38458, wide4_38455, seed2_38457, H6_38456); }), ({ Value t73147 = add(i_38473->v, Value(1.0)); f4636(num(t73147), element(element(R4_38460, e_38472->v), 0.0), M7_38458, wide4_38455, seed2_38457, H6_38456); }), ({ Value t73152 = add(i_38473->v, Value(1.0)); f4636(num(t73152), ({ const Value t73151 = ({ Value t73149; t73149 = ({ const Value t73150 = element(R4_38460, add(e_38472->v, Value(1.0))); if (t73150.none()) goto L73148; element(t73150, 0.0); }); L73148: t73149; }); truthy(t73151) ? t73151 : Value(1.0); }), M7_38458, wide4_38455, seed2_38457, H6_38456); }), ({ Value t73157 = i_38473->v; f4636(num(t73157), ({ const Value t73156 = ({ Value t73154; t73154 = ({ const Value t73155 = element(R4_38460, add(e_38472->v, Value(1.0))); if (t73155.none()) goto L73153; element(t73155, 0.0); }); L73153: t73154; }); truthy(t73156) ? t73156 : Value(1.0); }), M7_38458, wide4_38455, seed2_38457, H6_38456); })}; invoke(t73135, NM(1660), SITE(45615), t73136, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// leaf4 119292
Value f4852(Value z_39689, double x02_39690, double x12_39691, double y02_39692, Value y12_39693, Value r_39694, Value put7_39019, double tw_38983, double kE_38985, double S37_38973, double sideY_38982, double th2_38984, double TT_38975, Value V4_39018, Value len2_38979) { 
Value q2_39695 = listed({listed({Value(x02_39690), Value(y02_39692), z_39689}), listed({Value(x12_39691), Value(y02_39692), z_39689}), listed({Value(x12_39691), y12_39693, z_39689}), listed({Value(x02_39690), y12_39693, z_39689})});
for (Walk t75126(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t75126.next();) { Value i_39696 = t75126.now();
(void)({ Value t75128 = element(q2_39695, i_39696); Value t75129 = ({ Value t75127 = (truthy(r_39694) ? Value((-num(element(element(q2_39695, i_39696), 0.0)))) : element(element(q2_39695, i_39696), 0.0)); f4763(t75127, element(element(q2_39695, i_39696), 1.0), r_39694, tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975); }); double t75130 = (truthy(r_39694) ? 2.0 : 1.0); f4764(t75128, t75129, Value(0.25), Value(t75130), listed({Value(0.0), Value(0.0), Value((truthy(r_39694) ? 1.0 : (-1.0)))}), V4_39018, len2_38979); });
}
return undefined;
}
// shred 144321
Value f5063(Value x_41106, double a2_41107, double b_41108, Value turn6_41109, double seed2_41110, Value k_41111, Value T5_41112, Value indoor_41113) { 
Value body3_41115 = ({ const Value t77940[] = {TX(2707)}; call(T5_41112, undefined, t77940, uint32_t(1)); }); Value edge5_41116 = (truthy(indoor_41113) ? TX(1588) : ({ const Value t77941[] = {TX(1588)}; call(T5_41112, undefined, t77941, uint32_t(1)); })); Value light5_41117 = ({ const Value t77942[] = {TX(1648)}; call(T5_41112, undefined, t77942, uint32_t(1)); });
(void)({ const Value t77943 = TX(91); set(x_41106, NM(176), t77943, SITE(48282)); t77943; });
(void)({ const Value t77944 = body3_41115; set(x_41106, NM(27), t77944, SITE(48283)); t77944; });
(void)({ const Value t77945 = edge5_41116; set(x_41106, NM(178), t77945, SITE(48284)); t77945; });
(void)({ const double t77946 = 0.6; set(x_41106, NM(182), Value(t77946), SITE(48285)); t77946; });
if ((a2_41107 < (0.15 * num(k_41111)))) {
{
double c2_41124 = Jmax(1.6, (a2_41107 * 0.5)); double d2_41125 = Jmax(1.1, (b_41108 * 0.55));
(void)({ const Value t77947 = x_41106; invoke(t77947, NM(179), SITE(48286), nullptr, uint32_t(0)); });
(void)({ const Value t77948 = x_41106; ({ const Value t77949[] = {Value((-c2_41124)), Value((d2_41125 * 0.6))}; invoke(t77948, NM(186), SITE(48287), t77949, uint32_t(2)); }); });
(void)({ const Value t77950 = x_41106; ({ const Value t77951[] = {Value(((-c2_41124) * 0.7)), Value(((-d2_41125) * (0.5 + (0.5 * f5064(1.0, seed2_41110)))))}; invoke(t77950, NM(185), SITE(48288), t77951, uint32_t(2)); }); });
(void)({ const Value t77952 = x_41106; ({ const Value t77953[] = {Value((c2_41124 * 0.2)), Value((-d2_41125))}; invoke(t77952, NM(185), SITE(48289), t77953, uint32_t(2)); }); });
(void)({ const Value t77954 = x_41106; ({ const Value t77955[] = {Value(c2_41124), Value((((-d2_41125) * 0.2) * f5064(2.0, seed2_41110)))}; invoke(t77954, NM(185), SITE(48290), t77955, uint32_t(2)); }); });
(void)({ const Value t77956 = x_41106; ({ const Value t77957[] = {Value((c2_41124 * (0.5 + (0.4 * f5064(3.0, seed2_41110))))), Value((d2_41125 * 0.6))}; invoke(t77956, NM(185), SITE(48291), t77957, uint32_t(2)); }); });
(void)({ const Value t77958 = x_41106; invoke(t77958, NM(184), SITE(48292), nullptr, uint32_t(0)); });
(void)({ const Value t77959 = x_41106; invoke(t77959, NM(181), SITE(48293), nullptr, uint32_t(0)); });
(void)({ const Value t77960 = x_41106; invoke(t77960, NM(183), SITE(48294), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_41118 = Jmax(1.5, (b_41108 * 0.5)); double bow4_41119 = Jmin((a2_41107 * 0.2), ((a2_41107 * a2_41107) / (2.6 * num(k_41111)))); double N8_41121 = Jmax(4.0, Jmin(12.0, Jround((a2_41107 / Jmax(3.2, (0.05 * num(k_41111)))))));
{
double l_41127 = ((bow4_41119 * (1.0 - std::cos(num(turn6_41109)))) * 0.5);
(void)({ const Value t77961 = x_41106; ({ const Value t77962[] = {Value((l_41127 * std::sin(num(turn6_41109)))), Value(((-l_41127) * std::cos(num(turn6_41109))))}; invoke(t77961, NM(200), SITE(48295), t77962, uint32_t(2)); }); });
}
(void)({ const Value t77964 = ({ const Value t77963[] = {TX(2708)}; call(T5_41112, undefined, t77963, uint32_t(1)); }); set(x_41106, NM(178), t77964, SITE(48296)); t77964; });
(void)({ const double t77965 = 0.6; set(x_41106, NM(182), Value(t77965), SITE(48297)); t77965; });
(void)({ const Value t77966 = x_41106; invoke(t77966, NM(179), SITE(48298), nullptr, uint32_t(0)); });
for (Walk t77967(listed({Value((-1.0)), Value(1.0)})); t77967.next();) { Value e_41128 = t77967.now();
{ double n3_41129 = 0.0;
for (; (n3_41129 < 3.0); (n3_41129 = (n3_41129 + 1.0))) {
{
double u_41130 = (num(e_41128) * 0.48); double l_41131 = ((0.04 + (0.05 * f5064(({ double t77969 = n3_41129; (t77969 + (num(e_41128) * 5.0)); }), seed2_41110))) * num(k_41111));
(void)({ const Value t77970 = x_41106; ({ const Value t77971[] = {Value((u_41130 * a2_41107)), Value(({ double t77972 = f5065(u_41130, bow4_41119); (t77972 + (((n3_41129 - 1.0) * d_41118) * 0.5)); }))}; invoke(t77970, NM(186), SITE(48299), t77971, uint32_t(2)); }); });
(void)({ const Value t77973 = x_41106; ({ const Value t77974[] = {Value(((u_41130 * a2_41107) + (num(e_41128) * l_41131))), Value(({ double t77976 = f5065(u_41130, bow4_41119); (t77976 + ({ double t77975 = ((n3_41129 - 1.0) * d_41118); (t77975 * (0.7 + f5064((n3_41129 + 9.0), seed2_41110))); })); }))}; invoke(t77973, NM(185), SITE(48300), t77974, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t77977 = x_41106; invoke(t77977, NM(183), SITE(48301), nullptr, uint32_t(0)); });
(void)({ const Value t77978 = x_41106; invoke(t77978, NM(179), SITE(48302), nullptr, uint32_t(0)); });
{ double n3_41132 = 0.0;
for (; (n3_41132 <= N8_41121); (n3_41132 = (n3_41132 + 1.0))) {
{
double u_41133 = ((n3_41132 / N8_41121) - 0.5);
(void)({ const Value t77980 = x_41106; ({ const Value t77981[] = {Value(((u_41133 * a2_41107) * (((n3_41132 == 0.0) || (n3_41132 == N8_41121)) ? (0.9 + (0.1 * f5064(4.0, seed2_41110))) : 1.0))), Value((f5065(u_41133, bow4_41119) - d_41118))}; invoke(t77980, NM(185), SITE(48303), t77981, uint32_t(2)); }); });
}
} }
(void)({ const Value t77982 = x_41106; ({ const Value t77983[] = {Value((a2_41107 * 0.5)), Value((f5065(0.5, bow4_41119) - (d_41118 * 0.1)))}; invoke(t77982, NM(185), SITE(48304), t77983, uint32_t(2)); }); });
(void)({ const Value t77984 = x_41106; ({ const Value t77985[] = {Value((a2_41107 * 0.455)), Value((f5065(0.455, bow4_41119) + (d_41118 * 0.3)))}; invoke(t77984, NM(185), SITE(48305), t77985, uint32_t(2)); }); });
(void)({ const Value t77986 = x_41106; ({ const Value t77987[] = {Value((a2_41107 * 0.485)), Value((f5065(0.485, bow4_41119) + (d_41118 * 0.8)))}; invoke(t77986, NM(185), SITE(48306), t77987, uint32_t(2)); }); });
{ double n3_41134 = N8_41121;
for (; (n3_41134 >= 0.0); (n3_41134 = (n3_41134 - 1.0))) {
{
double u_41135 = (((n3_41134 / N8_41121) - 0.5) * 0.94);
(void)({ const Value t77989 = x_41106; ({ const Value t77990[] = {Value((u_41135 * a2_41107)), Value((f5065(u_41135, bow4_41119) + (d_41118 * 0.85)))}; invoke(t77989, NM(185), SITE(48307), t77990, uint32_t(2)); }); });
}
} }
(void)({ const Value t77991 = x_41106; ({ const Value t77992[] = {Value(((-a2_41107) * 0.5)), Value((f5065(0.5, bow4_41119) + (d_41118 * 0.2)))}; invoke(t77991, NM(185), SITE(48308), t77992, uint32_t(2)); }); });
(void)({ const Value t77993 = x_41106; ({ const Value t77994[] = {Value(((-a2_41107) * 0.46)), Value((f5065(0.46, bow4_41119) - (d_41118 * 0.4)))}; invoke(t77993, NM(185), SITE(48309), t77994, uint32_t(2)); }); });
(void)({ const Value t77995 = x_41106; invoke(t77995, NM(184), SITE(48310), nullptr, uint32_t(0)); });
(void)({ const Value t77996 = x_41106; invoke(t77996, NM(181), SITE(48311), nullptr, uint32_t(0)); });
(void)({ const Value t77997 = edge5_41116; set(x_41106, NM(178), t77997, SITE(48312)); t77997; });
(void)({ const double t77998 = 0.7; set(x_41106, NM(182), Value(t77998), SITE(48313)); t77998; });
(void)({ const Value t77999 = x_41106; invoke(t77999, NM(183), SITE(48314), nullptr, uint32_t(0)); });
(void)({ const Value t78000 = light5_41117; set(x_41106, NM(178), t78000, SITE(48315)); t78000; });
(void)({ const double t78001 = Jmax(0.7, (d_41118 * 0.34)); set(x_41106, NM(182), Value(t78001), SITE(48316)); t78001; });
(void)({ const Value t78002 = TX(757); set(x_41106, NM(177), t78002, SITE(48317)); t78002; });
(void)({ const Value t78003 = x_41106; invoke(t78003, NM(179), SITE(48318), nullptr, uint32_t(0)); });
{ double n3_41136 = 0.0;
for (; (n3_41136 < N8_41121); (n3_41136 = (n3_41136 + 1.0))) {
{
double u_41137 = (((n3_41136 + 0.16) / N8_41121) - 0.5); double w_41138 = (((n3_41136 + 0.8) / N8_41121) - 0.5);
(void)({ const Value t78005 = x_41106; ({ const Value t78006[] = {Value((u_41137 * a2_41107)), Value((f5065(u_41137, bow4_41119) - (d_41118 * 0.8)))}; invoke(t78005, NM(186), SITE(48319), t78006, uint32_t(2)); }); });
(void)({ const Value t78007 = x_41106; ({ const Value t78008[] = {Value((w_41138 * a2_41107)), Value((f5065(w_41138, bow4_41119) - (d_41118 * 0.8)))}; invoke(t78007, NM(185), SITE(48320), t78008, uint32_t(2)); }); });
}
} }
(void)({ const Value t78009 = x_41106; invoke(t78009, NM(183), SITE(48321), nullptr, uint32_t(0)); });
return undefined;
}
// function 148135
Value w5096(const Call& c) { (void)c;   const Value fun_41311 = c.fn->held_()[0];  Value c2_41316 = c[0]; 
return Value(!f5095(c2_41316));
}
// function 152182
Value w5138(const Call& c) { (void)c;   const Value was_41518 = c.fn->held_()[0];  Value q3_41525 = c[0]; 
return Value(({ Value t78830 = get(q3_41525, NM(1540), SITE(48832)); !equal(t78830, ({ Value t78828; t78828 = ({ const Value t78829 = was_41518; if (t78829.none()) goto L78827; get(t78829, NM(1540), SITE(48833)); }); L78827: t78828; })); }));
}
// function 158105
Value w5161(const Call& c) { (void)c;   Box* FAULTS2_41637 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_41730 = c[0]; 
return Value(!equal(get(element(FAULTS2_41637->v, get(x_41730, NM(201), SITE(49040))), NM(1849), SITE(49041)), TX(60)));
}
// put7 158080
Value f5208(Value s2_41880, Value k_41881, Value x_41882) { 
(void)({ Value t79532 = ({ const Value t79530 = s2_41880; Value t79529 = get(t79530, NM(1123), SITE(49580)); if (!truthy(t79529)) { t79529 = Value(object()); set(t79530, NM(1123), t79529, SITE(49581)); } t79529; }); ({ const Value t79531 = ({ Arr* t79527 = array(2); spread(t79527, ({ const Value t79528 = element(get(s2_41880, NM(1123), SITE(49579)), k_41881); truthy(t79528) ? t79528 : Value(array()); })); t79527->push(x_41882); Value{t79527}; }); put(t79532, k_41881, t79531); t79531; }); });
return undefined;
}
// function 158310
Value w5254(const Call& c) { (void)c;   const Value e_41993 = c.fn->held_()[0];  Value x_41996 = c[0]; 
return Value(!equal(x_41996, e_41993));
}
// function 159498
Value w5285(const Call& c) { (void)c;     Value q2_42085 = c[0]; 
return (equal(q2_42085, TX(3055)) ? listed({TX(3055), TX(3060)}) : listed({q2_42085}));
}
// function 164589
Value w5679(const Call& c) { Globals& G = *now_; (void)c;   const Value X_43474 = c.fn->held_()[0]; const Value y_43483 = c.fn->held_()[1]; const double v_43482 = num(c.fn->held_()[2]); const double d_43475 = num(c.fn->held_()[3]); const Value G17_43472 = c.fn->held_()[4]; const Value show4_43484 = c.fn->held_()[5]; const Value x_43478 = c.fn->held_()[6]; const bool clu_43479 = truthy(c.fn->held_()[7]); const Value t_43481 = c.fn->held_()[8];  Value p_43488 = c[0]; 
(void)({ const Value t84544 = p_43488; ({ const Value t84545[] = {X_43474, Value(0.0), Value(function(w5680, "", 1, {y_43483, Value(v_43482)}, 2)), Value(0.0), Value((-d_43475)), Value(1.0)}; invoke(t84544, NM(457), SITE(54076), t84545, uint32_t(6)); }); });
(void)({ const Value t84546 = p_43488; ({ const Value t84547[] = {X_43474, y_43483, Value(function(w5681, "", 1, {G17_43472, Value(v_43482)}, 2)), Value(0.0), get(G17_43472, NM(2255), SITE(54077)), Value(1.0)}; invoke(t84546, NM(457), SITE(54078), t84547, uint32_t(6)); }); });
if (truthy(show4_43484)) {
(void)({ const Value t84548 = p_43488; ({ const Value t84549[] = {Value((num(x_43478) - (d_43475 * 0.5))), Value((G.LIE_5361 + 0.36)), Value(function(w5682, "", 1, {Value(clu_43479), t_43481}, 2)), Value((clu_43479 ? 0.0 : (0.1 * std::sin((num(t_43481) * 2.0))))), Value((clu_43479 ? 1.1 : 0.9))}; invoke(t84548, NM(457), SITE(54079), t84549, uint32_t(5)); }); });
}
return undefined;
}
// function 165246
Value w5758(const Call& c) { (void)c;     Value p3_43738 = c[0]; 
Value c2_43739 = TX(4149);
(void)({ const Value t85170 = p3_43738; ({ const Value t85171[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_43739, Value(0.014)}; invoke(t85170, NM(203), SITE(54380), t85171, uint32_t(3)); }); });
(void)({ const Value t85172 = p3_43738; ({ const Value t85173[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_43739, Value(0.012)}; invoke(t85172, NM(203), SITE(54381), t85173, uint32_t(3)); }); });
(void)({ const Value t85174 = p3_43738; ({ const Value t85175[] = {TX(4150), c2_43739, Value(0.0)}; invoke(t85174, NM(247), SITE(54382), t85175, uint32_t(3)); }); });
(void)({ const Value t85176 = p3_43738; ({ const Value t85177[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_43739, Value(0.014)}; invoke(t85176, NM(203), SITE(54383), t85177, uint32_t(3)); }); });
(void)({ const Value t85178 = p3_43738; ({ const Value t85179[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(4151), Value(0.0)}; invoke(t85178, NM(246), SITE(54384), t85179, uint32_t(6)); }); });
return undefined;
}
// function 165956
Value w5811(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_43889 = c.fn->held_()[0];  Value p2_43959 = c[0]; 
(void)({ const Value t85702 = p2_43959; ({ const Value t85703[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU73_5438), ({ const Value t85704[] = {TX(4193)}; call(dim15_43889, undefined, t85704, uint32_t(1)); }), Value(0.02)}; invoke(t85702, NM(195), SITE(54697), t85703, uint32_t(7)); }); });
(void)({ const Value t85705 = p2_43959; ({ const Value t85706[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t85707[] = {TX(4193)}; call(dim15_43889, undefined, t85707, uint32_t(1)); }), Value(0.02)}; invoke(t85705, NM(203), SITE(54698), t85706, uint32_t(3)); }); });
return undefined;
}
// function 166766
Value w5868(const Call& c) { (void)c;   const double L3_44124 = num(c.fn->held_()[0]);  Value p3_44125 = c[0]; 
return ({ const Value t86411 = p3_44125; ({ const Value t86412[] = {Value(0.5), Value(function(w5869, "", 0, {p3_44125, Value(L3_44124)}, 2))}; invoke(t86411, NM(1025), SITE(55043), t86412, uint32_t(2)); }); });
}
// view 168136
Value w6001(const Call& c) { (void)c;   const Value P15_44491 = c.fn->held_()[0];  Value t_44499 = c[0]; 
return listed({add(get(P15_44491, NM(159), SITE(55536)), Value(0.3)), Value(1.15), Value(1.3)});
}
// function 168232
Value w6036(const Call& c) { (void)c;   const Value X_44599 = c.fn->held_()[0]; const double dx_44607 = num(c.fn->held_()[1]); const Value t_44606 = c.fn->held_()[2]; const bool off3_44611 = truthy(c.fn->held_()[3]);  Value p_44614 = c[0]; 
return ({ const Value t87469 = p_44614; ({ const Value t87470[] = {add(X_44599, Value(dx_44607)), Value((-0.04)), Value(function(w6037, "", 1, {t_44606, Value(off3_44611)}, 2))}; invoke(t87469, NM(457), SITE(55688), t87470, uint32_t(3)); }); });
}
// fx 168269
Value w6056(const Call& c) { (void)c;   const double hit2_44631 = num(c.fn->held_()[0]); const Value t_44639 = c.fn->held_()[1];  Value x__44652 = c[0]; Value V4_44653 = c[1]; 
{ double n3_44654 = 0.0;
for (; (n3_44654 < 10.0); (n3_44654 = (n3_44654 + 1.0))) {
{
double s2_44655 = ((n3_44654 / 10.0) * hit2_44631); double u_44656 = ((num(t_44639) - s2_44655) / 1.7);
if (((u_44656 > 0.0) && (u_44656 < 1.0))) {
(void)({ Value t87552 = ({ const Value t87549 = V4_44653; ({ const Value t87550[] = {Value((f6047(Value(s2_44655), hit2_44631) + 0.2))}; invoke(t87549, NM(113), SITE(55746), t87550, uint32_t(1)); }); }); double t87553 = ({ Value t87551 = get(V4_44653, NM(8), SITE(55747)); (num(t87551) - ((0.15 + (u_44656 * 0.6)) * num(get(V4_44653, NM(163), SITE(55748))))); }); double t87554 = ((0.2 + (u_44656 * 0.5)) * num(get(V4_44653, NM(163), SITE(55749)))); Value t87555 = listed({Value(206.0), Value(184.0), Value(138.0)}); f69(x__44652, t87552, Value(t87553), t87554, t87555, Value((0.55 * (1.0 - u_44656))), Value(n3_44654)); });
}
}
} }
return undefined;
}
// function 168299
Value w6064(const Call& c) { (void)c;   const bool second3_44669 = truthy(c.fn->held_()[0]); const Value lx2_44673 = c.fn->held_()[1]; const Value t_44668 = c.fn->held_()[2]; const Value up6_44674 = c.fn->held_()[3]; const double s2_44670 = num(c.fn->held_()[4]); const Value P15_44658 = c.fn->held_()[5]; const Value wheels2_44672 = c.fn->held_()[6];  Value p_44684 = c[0]; 
if (second3_44669) {
(void)({ const Value t87580 = p_44684; ({ const Value t87581[] = {lx2_44673, Value(0.0), Value(function(w6065, "", 1, {t_44668, up6_44674, Value(s2_44670)}, 2))}; invoke(t87580, NM(457), SITE(55770), t87581, uint32_t(3)); }); });
}
(void)({ const Value t87582 = p_44684; ({ const Value t87583[] = {Value((num(get(P15_44658, NM(159), SITE(55771))) - 2.0)), Value(0.1), Value(function(w6066, "", 1, {}, 2))}; invoke(t87582, NM(457), SITE(55772), t87583, uint32_t(3)); }); });
for (Walk t87584(wheels2_44672); t87584.next();) { const Value t87585 = listOf(t87584.now()); Value x_44687 = element(t87585, 0.0); Value n3_44688 = element(t87585, 1.0);
(void)({ const Value t87586 = p_44684; ({ const Value t87587[] = {x_44687, Value(0.28), Value(function(w6067, "", 1, {}, 2)), Value(((-num(x_44687)) / 0.28))}; invoke(t87586, NM(457), SITE(55773), t87587, uint32_t(4)); }); });
}
{ Value a2_44690 = get(P15_44658, NM(12), SITE(55774));
for (; ({ Value t87589 = a2_44690; less(t87589, get(P15_44658, NM(326), SITE(55775)), 0); }); (void)(a2_44690 = add(a2_44690, Value(0.11)))) {
(void)({ const Value t87590 = p_44684; ({ const Value t87591[] = {listed({listed({a2_44690, Value((-0.06))}), listed({({ Value t87592 = a2_44690; add(t87592, Value((0.03 * std::sin((num(a2_44690) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_44690) * 17.0))))))})}), TX(4516), Value(0.014)}; invoke(t87590, NM(203), SITE(55776), t87591, uint32_t(3)); }); });
} }
return undefined;
}
// function 168378
Value w6085(const Call& c) { (void)c;   const Value d1_44738 = c.fn->held_()[0]; const Value d0_44737 = c.fn->held_()[1];  Value q2_44743 = c[0]; 
return Value(({ Value t87777 = get(q2_44743, NM(50), SITE(55882)); equal(t87777, ({ Value t87774; t87774 = ({ const Value t87776 = ({ const Value t87775 = d1_44738; truthy(t87775) ? t87775 : d0_44737; }); if (t87776.none()) goto L87773; get(t87776, NM(50), SITE(55883)); }); L87773: t87774; })); }));
}
// function 168846
Value w6181(const Call& c) { (void)c;   const bool gas_45136 = truthy(c.fn->held_()[0]);  Value p2_45144 = c[0]; 
if (gas_45136) {
{
(void)({ const Value t88448 = p2_45144; ({ const Value t88449[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t88450 = p2_45144; ({ const Value t88451[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4592)}), listed({Value(0.6), TX(1828)}), listed({Value(1.0), TX(4593)})}; invoke(t88450, NM(265), SITE(56275), t88451, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t88448, NM(157), SITE(56276), t88449, uint32_t(7)); }); });
(void)({ const Value t88452 = p2_45144; ({ const Value t88453[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(3919)}; invoke(t88452, NM(157), SITE(56277), t88453, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t88454 = p2_45144; ({ const Value t88455[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1723), Value(1.0), Value(0.015)}; invoke(t88454, NM(157), SITE(56278), t88455, uint32_t(7)); }); });
(void)({ const Value t88456 = p2_45144; ({ const Value t88457[] = {Value(0.03), Value(0.005), Value(0.03), TX(432)}; invoke(t88456, NM(142), SITE(56279), t88457, uint32_t(4)); }); });
(void)({ const Value t88458 = p2_45144; ({ const Value t88459[] = {TX(4595), Value(0.0), TX(4056), Value(0.014)}; invoke(t88458, NM(247), SITE(56280), t88459, uint32_t(4)); }); });
}
}
return undefined;
}
// swap2 168929
Value f6195(Value c2_45197) { Globals& G = *now_; 
const Value t88531 = c2_45197; needObject(t88531); Value G17_45198 = get(t88531, NM(451), SITE(56338)); Value i1_45199 = ({ const Value t88532 = get(c2_45197, NM(2271), SITE(56339)); !t88532.none() ? t88532 : get(G17_45198, NM(140), SITE(56340)); }); Value i2_45200 = ({ const Value t88533 = get(c2_45197, NM(2272), SITE(56341)); !t88533.none() ? t88533 : get(G17_45198, NM(140), SITE(56342)); }); Value H1_45201 = element(({ const Value t88534[] = {i1_45199}; call(G.engineSize_1764, undefined, t88534, uint32_t(1)); }), 1.0); double y02_45202 = (equal(get(G17_45198, NM(57), SITE(56343)), TX(1387)) ? 0.7 : 0.24); Value clear2_45203 = add(get(G17_45198, NM(2256), SITE(56344)), Value(0.12)); Value d_45204 = ({ const Value t88535[] = {G17_45198}; call(G.side6_5577, undefined, t88535, uint32_t(1)); }); Value H22_45205 = element(({ const Value t88536[] = {i2_45200}; call(G.engineSize_1764, undefined, t88536, uint32_t(1)); }), 1.0); Value far7_45206 = (less(d_45204, Value(0.0), 1) ? get(G17_45198, NM(575), SITE(56345)) : get(G17_45198, NM(577), SITE(56346)));
if (truthy(({ const Value t88537 = get(G17_45198, NM(2244), SITE(56347)); !truthy(t88537) ? t88537 : Value(!equal(get(G17_45198, NM(57), SITE(56348)), TX(1387))); }))) {
return f6200(c2_45197, i1_45199, i2_45200);
}
Value near13_45207 = listed({({ Value t88538 = get(G17_45198, NM(1993), SITE(56349)); add(t88538, Value((num(d_45204) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_45208 = listed({get(G17_45198, NM(159), SITE(56350)), Value(1.2), Value(1.08)});
return made(SHAPE(913), {TX(2825), listed({Value(3.75), Value(8.7)}), Value(function(w6196, "view", 1, {near13_45207, all6_45208}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_45197, NM(949), SITE(56351)), TX(2825)}), listed({Value(8.7), get(c2_45197, NM(949), SITE(56352)), TX(2833)}), listed({Value(11.3), get(c2_45197, NM(949), SITE(56353)), TX(4165)})}), ({ Arr* t88539 = array(8); t88539->push(listed({Value(0.34), TX(4589), Value((-4.0))})); spread(t88539, ({ const Value t88540[] = {({ const Value t88541[] = {Value(0.2), Value(2.1)}; call(G.strokes2_5349, undefined, t88541, uint32_t(2)); }), TX(238)}; call(G.cue_5352, undefined, t88540, uint32_t(2)); })); t88539->push(listed({Value(2.36), TX(4020), Value(0.0), Value(0.5), Value(3.74)})); t88539->push(listed({Value(3.75), TX(4020), Value(0.0), Value(0.5), Value(5.24)})); spread(t88539, ({ const Value t88542[] = {({ const Value t88543[] = {Value(5.4), Value(7.0)}; call(G.strokes2_5349, undefined, t88543, uint32_t(2)); }), TX(238)}; call(G.cue_5352, undefined, t88542, uint32_t(2)); })); t88539->push(listed({Value(7.0), TX(4589), Value((-7.0))})); t88539->push(listed({Value(7.46), TX(4020), Value(0.0), Value(0.5), Value(8.7)})); t88539->push(listed({Value(11.4), TX(885)})); Value{t88539}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6198, "at", 1, {Value(y02_45202), clear2_45203, c2_45197, G17_45198, H1_45201, H22_45205, d_45204, far7_45206, i1_45199, i2_45200}, 0))});
}
Value w6195(const Call& c) { (void)c;  return Value(f6195(c[0])); }
// rust 171222
Value f6231(Value p_45375, Value G17_45376, Value much2_45377) { Globals& G = *now_; 
Value q2_45378 = ({ const Value t88822[] = {({ const Value t88823[] = {get(G17_45376, NM(140), SITE(56504))}; call(G.bodyOf_118, undefined, t88823, uint32_t(1)); })}; call(G.archOf_1560, undefined, t88822, uint32_t(1)); }); Value cx_45379 = ({ Value t88828 = get(get(G17_45376, NM(576), SITE(56505)), NM(7), SITE(56506)); add(t88828, ({ const Value t88827 = ({ Value t88825; t88825 = ({ const Value t88826 = q2_45378; if (t88826.none()) goto L88824; get(t88826, NM(266), SITE(56507)); }); L88824: t88825; }); truthy(t88827) ? t88827 : Value(0.0); })); }); Value cy_45380 = ({ Value t88834 = ({ const Value t88829 = get(get(G17_45376, NM(576), SITE(56508)), NM(8), SITE(56509)); !t88829.none() ? t88829 : get(get(G17_45376, NM(576), SITE(56510)), NM(157), SITE(56511)); }); add(t88834, ({ const Value t88833 = ({ Value t88831; t88831 = ({ const Value t88832 = q2_45378; if (t88832.none()) goto L88830; get(t88832, NM(267), SITE(56512)); }); L88830: t88831; }); truthy(t88833) ? t88833 : Value(0.0); })); }); Value R4_45381 = ({ const Value t88838 = ({ Value t88836; t88836 = ({ const Value t88837 = q2_45378; if (t88837.none()) goto L88835; get(t88837, NM(157), SITE(56513)); }); L88835: t88836; }); truthy(t88838) ? t88838 : add(get(get(G17_45376, NM(576), SITE(56514)), NM(157), SITE(56515)), Value(0.05)); }); double n12_45382 = (2.0 + Jround((num(much2_45377) * 3.0))); Value x02_45383 = add(({ Value t88839 = get(get(G17_45376, NM(576), SITE(56516)), NM(7), SITE(56517)); add(t88839, get(get(G17_45376, NM(576), SITE(56518)), NM(157), SITE(56519))); }), Value(0.2)); double x12_45384 = (({ Value t88840 = get(get(G17_45376, NM(386), SITE(56520)), NM(7), SITE(56521)); (num(t88840) - num(get(get(G17_45376, NM(386), SITE(56522)), NM(157), SITE(56523)))); }) - 0.2); Value at15_45385 = (truthy(q2_45378) ? Value(function(w6232, "", 2, {cx_45379, cy_45380}, 2)) : Value(function(w6233, "", 2, {x02_45383, Value(x12_45384), G17_45376, R4_45381}, 2)));
{ Box* n3_45390 = box(Value(0.0));
for (bool t88841 = false;; t88841 = true) { if (t88841) { n3_45390 = box(n3_45390->v); (n3_45390->v = Value((num(n3_45390->v) + 1.0)));
 } if (!less(n3_45390->v, Value(n12_45382), 0)) break;
{
Value mid5_45391 = ({ Value t88842 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t88842, n3_45390->v); }); double half5_45392 = (0.09 + ({ double t88843 = (0.11 * num(much2_45377)); (t88843 * (1.0 - (0.13 * num(n3_45390->v)))); })); double deep4_45393 = ({ double t88844 = (0.022 + (0.034 * num(much2_45377))); (t88844 * (1.0 - (0.12 * num(n3_45390->v)))); }); double N8_45394 = 14.0;
(void)({ const Value t88845 = p_45375; ({ const Value t88846[] = {f6234(1.0, N8_45394, n3_45390, at15_45385, mid5_45391, half5_45392, R4_45381, deep4_45393), TX(4620), Value(0.0)}; invoke(t88845, NM(253), SITE(56524), t88846, uint32_t(3)); }); });
(void)({ const Value t88847 = p_45375; ({ const Value t88848[] = {f6234(0.66, N8_45394, n3_45390, at15_45385, mid5_45391, half5_45392, R4_45381, deep4_45393), TX(4621), Value(0.0)}; invoke(t88847, NM(253), SITE(56525), t88848, uint32_t(3)); }); });
(void)({ const Value t88849 = p_45375; ({ const Value t88850[] = {f6234(0.3, N8_45394, n3_45390, at15_45385, mid5_45391, half5_45392, R4_45381, deep4_45393), TX(4622), Value(0.0)}; invoke(t88849, NM(253), SITE(56526), t88850, uint32_t(3)); }); });
{ double m3_45402 = 0.0;
for (; (m3_45402 < 4.0); (m3_45402 = (m3_45402 + 1.0))) {
{
const Value t88854 = listOf(({ const Value t88852[] = {add(mid5_45391, Value((((m3_45402 - 1.5) * half5_45392) * 0.62))), add(R4_45381, Value((deep4_45393 * (1.25 + (0.5 * Jmod(num(({ double t88853 = (m3_45402 * 5.0); add(Value(t88853), n3_45390->v); })), 3.0))))))}; call(at15_45385, undefined, t88852, uint32_t(2)); })); Value x_45403 = element(t88854, 0.0); Value y_45404 = element(t88854, 1.0); double r_45405 = (0.005 + (0.0035 * Jmod(num(({ double t88855 = m3_45402; add(Value(t88855), n3_45390->v); })), 3.0)));
(void)({ const Value t88856 = p_45375; ({ const Value t88857[] = {x_45403, y_45404, Value(r_45405), TX(4623), Value(0.0)}; invoke(t88856, NM(142), SITE(56527), t88857, uint32_t(5)); }); });
(void)({ const Value t88858 = p_45375; ({ const Value t88859[] = {Value((num(x_45403) - (r_45405 * 0.25))), add(y_45404, Value((r_45405 * 0.3))), Value((r_45405 * 0.6)), TX(4624), Value(0.0)}; invoke(t88858, NM(142), SITE(56528), t88859, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// function 177404
Value w6352(const Call& c) { (void)c;     Value p2_45915 = c[0]; 
return ({ const Value t89906 = p2_45915; ({ const Value t89907[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.3), ({ const Value t89908 = p2_45915; ({ const Value t89909[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4801)}), listed({Value(0.45), TX(4802)}), listed({Value(1.0), TX(4803)})}; invoke(t89908, NM(265), SITE(57381), t89909, uint32_t(7)); }); })}; invoke(t89906, NM(157), SITE(57382), t89907, uint32_t(5)); }); });
}
// function 179612
Value w6365(const Call& c) { (void)c;   const Value l_45942 = c.fn->held_()[0];  Value q2_45944 = c[0]; 
return Value(equal(get(q2_45944, NM(50), SITE(57432)), l_45942));
}
// ownOf 758
Value w6569(const Call& c) { Globals& G = *now_; (void)c;     Value car3_46545 = c[0]; Value t_46546 = c[1]; Value calm2_46547 = c[2]; Value but_46548 = c[3]; 
Value L3_46549 = ({ const Value t92667 = ({ const Value t92665 = ({ const Value t92664[] = {car3_46545}; call(G.suits_79, undefined, t92664, uint32_t(1)); }); ({ const Value t92666[] = {Value(function(w6570, "", 1, {but_46548}, 2))}; invoke(t92665, NM(53), SITE(60370), t92666, uint32_t(1)); }); }); ({ const Value t92668[] = {Value(function(w6571, "", 1, {t_46546, calm2_46547}, 2))}; invoke(t92667, NM(16), SITE(60371), t92668, uint32_t(1)); }); });
if (truthy(get(get(G.HUD_66, NM(1007), SITE(60372)), NM(563), SITE(60373)))) {
(void)({ double t92670 = Jmin(num(lengthOf(L3_46549, SITE(60376))), 1.0); ({ const Value t92669 = get(get(G.HUD_66, NM(1007), SITE(60374)), NM(563), SITE(60375)); put(L3_46549, Value(t92670), t92669); t92669; }); });
}
return L3_46549;
}
// footing 764
Value w6572(const Call& c) { Globals& G = *now_; (void)c;     Value x_46552 = c[0]; Value t_46553 = c[1]; Value l_46554 = c[2]; Value e_46555 = c[3]; Value y_46556 = c[4]; Value says_46557 = c[5]; Value L3_46558 = c[6]; Value sign4_46559 = c[7]; Value over22_46560 = c[8]; Value us_46561 = c[9]; Value bare6_46562 = c[10]; 
Value grey2_46563 = G.NAME_90; double fz_46564 = 19.0;
(void)({ const Value t92676 = TX(5183); set(x_46552, NM(37), t92676, SITE(60378)); t92676; });
(void)({ const double t92677 = 5.0; set(x_46552, NM(25), Value(t92677), SITE(60379)); t92677; });
Box* X_46565 = box(l_46554);
if (!truthy(get(says_46557, NM(38), SITE(60380)))) {
{
(void)({ Value t92679 = (equal(get(t_46553, NM(38), SITE(60383)), Value((-1.0))) ? TX(17) : (!truthy(get(t_46553, NM(38), SITE(60382))) ? TX(18) : get(t_46553, NM(38), SITE(60381)))); Value t92680 = add(X_46565->v, Value(9.0)); Value t92681 = ({ const Value t92678[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t92678, uint32_t(2)); }); f4(x_46552, t92679, t92680, y_46556, t92681, (truthy(get(t_46553, NM(2454), SITE(60385))) ? get(G.C_30, NM(32), SITE(60384)) : grey2_46563), TX(11)); });
(void)(X_46565->v = add(X_46565->v, Value(30.0)));
}
}
if (!truthy(get(says_46557, NM(940), SITE(60386)))) {
{
(void)({ const Value t92683 = ({ const Value t92682[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t92682, uint32_t(2)); }); set(x_46552, NM(26), t92683, SITE(60387)); t92683; });
Value n3_46566 = get(({ const Value t92684 = x_46552; ({ const Value t92685[] = {TX(5184)}; invoke(t92684, NM(28), SITE(60388), t92685, uint32_t(1)); }); }), NM(29), SITE(60389));
(void)({ double t92689 = Jround(({ double t92687 = std::fabs(num(({ const Value t92686 = get(t_46553, NM(1904), SITE(60390)); truthy(t92686) ? t92686 : Value(0.0); }))); (t92687 * num(get(G.U_21, NM(163), SITE(60391)))); })); Value t92690 = add(X_46565->v, n3_46566); Value t92691 = ({ const Value t92688[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t92688, uint32_t(2)); }); f4(x_46552, Value(t92689), t92690, y_46556, t92691, (truthy(over22_46560) ? get(G.C_30, NM(32), SITE(60392)) : get(G.C_30, NM(39), SITE(60393))), undefined); });
(void)({ const Value t92692[] = {x_46552, get(G.U_21, NM(145), SITE(60394)), add(add(X_46565->v, n3_46566), Value(4.0)), y_46556, Value(12.0), grey2_46563}; call(G.label_55, undefined, t92692, uint32_t(6)); });
(void)(X_46565->v = ({ Value t92693 = X_46565->v; add(t92693, add(n3_46566, Value(42.0))); }));
}
}
if (!truthy(bare6_46562)) {
{
if (truthy(sign4_46559)) {
{
(void)({ const Value t92694[] = {x_46552, add(X_46565->v, Value(15.0)), Value((num(y_46556) - 11.0)), Value(15.0), sign4_46559, us_46561, over22_46560}; call(G.roundel_94, undefined, t92694, uint32_t(7)); });
(void)(X_46565->v = add(X_46565->v, Value(42.0)));
}
}
Value W9_46567 = ({ const Value t92695 = L3_46558; ({ const Value t92696[] = {Value(function(w6573, "", 1, {x_46552, Value(fz_46564)}, 2))}; invoke(t92695, NM(16), SITE(60395), t92696, uint32_t(1)); }); });
while ((less(lengthOf(W9_46567, SITE(60396)), Value(1.0), 1) && ({ Value t92697 = f6574(W9_46567); less(t92697, Value((num(e_46555) - num(X_46565->v))), 1); }))) {
{
(void)({ const Value t92698 = W9_46567; invoke(t92698, NM(222), SITE(60397), nullptr, uint32_t(0)); });
(void)({ const Value t92699 = L3_46558; invoke(t92699, NM(222), SITE(60398), nullptr, uint32_t(0)); });
}
}
double gap3_46569 = (less(lengthOf(W9_46567, SITE(60401)), Value(1.0), 1) ? Jmin(30.0, ({ double t92703 = ({ double t92702 = (num(e_46555) - num(X_46565->v)); (t92702 - num(({ const Value t92700 = W9_46567; ({ const Value t92701[] = {Value(function(w6576, "", 2, {}, 2)), Value(0.0)}; invoke(t92700, NM(469), SITE(60399), t92701, uint32_t(2)); }); }))); }); (t92703 / (num(lengthOf(W9_46567, SITE(60400))) - 1.0)); })) : 0.0);
(void)({ const Value t92704 = L3_46558; ({ const Value t92705[] = {Value(function(w6577, "", 2, {x_46552, Value(reinterpret_cast<uint64_t>(X_46565), 0), y_46556, Value(fz_46564), grey2_46563, W9_46567, Value(gap3_46569)}, 2))}; invoke(t92704, NM(21), SITE(60402), t92705, uint32_t(1)); }); });
}
}
(void)({ const Value t92706 = TX(113); set(x_46552, NM(37), t92706, SITE(60403)); t92706; });
(void)({ const double t92707 = 0.0; set(x_46552, NM(25), Value(t92707), SITE(60404)); t92707; });
return undefined;
}
// berth 878
Value w6587(const Call& c) { Globals& G = *now_; (void)c;     Value w_46636 = c[0]; 
return ((!truthy(get(G.low_63, NM(2428), SITE(60495))) || !truthy(call(G.there_64, undefined, nullptr, uint32_t(0)))) ? ({ const Value t92847[] = {w_46636}; call(G.flanks_101, undefined, t92847, uint32_t(1)); }) : (truthy(call(G.eights_99, undefined, nullptr, uint32_t(0))) ? listed({Value((G.COL_98 + 3.0)), Value((({ double t92848 = (num(w_46636) - num(call(G.eights_99, undefined, nullptr, uint32_t(0)))); (t92848 + G.COL_98); }) + 3.0))}) : (truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0))) ? (truthy(({ const bool t92849 = !truthy(get(G.EYE_104, NM(1847), SITE(60493))); !t92849 ? Value(t92849) : get(G.HUD_66, NM(248), SITE(60494)); })) ? listed({Value(6.0), Value(((2.0 * num(call(G.slim_72, undefined, nullptr, uint32_t(0)))) + 34.0))}) : listed({add(call(G.slim_72, undefined, nullptr, uint32_t(0)), Value(20.0)), (truthy(get(G.EYE_104, NM(1847), SITE(60492))) ? Value(14.0) : add(call(G.slim_72, undefined, nullptr, uint32_t(0)), Value(20.0)))})) : listed({({ const Value t92850[] = {Value((num(w_46636) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t92850, uint32_t(3)); }), Value(0.0)}))));
}
// function 1318
Value w6653(const Call& c) { (void)c;     Value d_46957 = c[0]; 
return get(d_46957, NM(1), SITE(61163));
}
// Y 1400
double f6669(Value r_47027, Value h4_47014, double foot8_47016, Value red_47017) { 
return ({ double t93671 = (num(h4_47014) - foot8_47016); (t93671 - ({ double t93670 = (num(r_47027) / (num(red_47017) * 1.08)); (t93670 * ((num(h4_47014) - foot8_47016) - 6.0)); })); });
}
// max 2221
Value w6736(const Call& c) { (void)c;      
return Value(6000.0);
}
// live 2419
Value w6752(const Call& c) { (void)c;   const Value num22_47044 = c.fn->held_()[0]; const Value U2_47046 = c.fn->held_()[1]; const Value DIN3_47048 = c.fn->held_()[2]; const Value fuel2_47041 = c.fn->held_()[3]; const Value water5_47040 = c.fn->held_()[4]; const Value clamp54_47037 = c.fn->held_()[5]; const Value clk2_47035 = c.fn->held_()[6];  Value p_47592 = c[0]; Value S37_47593 = c[1]; Value D10_47594 = c[2]; Value v_47595 = c[3]; 
Value t_47596 = get(v_47595, NM(152), SITE(62126)); bool hot3_47597 = ({ Value t95109 = get(v_47595, NM(0), SITE(62127)); less(t95109, get(S37_47593, NM(24), SITE(62128)), 1); }); Value W9_47598 = TX(5603);
if (truthy(({ const Value t95110 = get(v_47595, NM(131), SITE(62129)); !truthy(t95110) ? t95110 : Value(less(get(v_47595, NM(0), SITE(62130)), Value(30.0), 1)); }))) {
(void)({ const Value t95111 = p_47592; ({ const Value t95112[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_47597 ? TX(5604) : TX(4565)), ({ const Value t95113 = p_47592; ({ const Value t95114[] = {S37_47593, Value(0.0)}; invoke(t95113, NM(1421), SITE(62131), t95114, uint32_t(2)); }); }), ({ const Value t95115 = p_47592; ({ const Value t95116[] = {S37_47593, Value(({ Value t95117 = get(v_47595, NM(0), SITE(62132)); Jmin(num(t95117), num(get(S37_47593, NM(250), SITE(62133)))); }))}; invoke(t95115, NM(1421), SITE(62134), t95116, uint32_t(2)); }); })}; invoke(t95111, NM(48), SITE(62135), t95112, uint32_t(7)); }); });
}
{
Value w_47599 = ({ const Value t95118 = p_47592; ({ const Value t95119[] = {S37_47593, Value(({ Value t95120 = get(v_47595, NM(0), SITE(62136)); Jmin(num(t95120), num(get(S37_47593, NM(250), SITE(62137)))); }))}; invoke(t95118, NM(1421), SITE(62138), t95119, uint32_t(2)); }); }); double c2_47600 = std::cos(num(w_47599)); double s2_47601 = std::sin(num(w_47599));
if (truthy(get(v_47595, NM(131), SITE(62139)))) {
(void)({ const Value t95121 = p_47592; ({ const Value t95122[] = {TX(5604), Value(3.2), Value((38.0 + (c2_47600 * 58.0))), Value((s2_47601 * 58.0)), Value((38.0 + (c2_47600 * 89.0))), Value((s2_47601 * 89.0))}; invoke(t95121, NM(49), SITE(62140), t95122, uint32_t(6)); }); });
}
}
if (truthy(get(v_47595, NM(131), SITE(62141)))) {
{
(void)({ const Value t95123[] = {p_47592, get(v_47595, NM(940), SITE(62142)), Value(38.0), Value((-8.0)), Value(34.0), W9_47598, Value(82.0)}; call(num22_47044, undefined, t95123, uint32_t(7)); });
(void)({ const Value t95124 = p_47592; ({ const Value t95125[] = {get(U2_47046, NM(145), SITE(62143)), Value(38.0), Value(18.0), Value(8.6), TX(5600), made(SHAPE(123), {Value(5.0)})}; invoke(t95124, NM(108), SITE(62144), t95125, uint32_t(6)); }); });
(void)({ const Value t95126 = p_47592; ({ const Value t95127[] = {get(v_47595, NM(38), SITE(62145)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t95128 = v_47595; ({ const Value t95129[] = {TX(5290), TX(3978)}; invoke(t95128, NM(268), SITE(62146), t95129, uint32_t(2)); }); }), ({ Obj* t95130 = object(2); copyInto(t95130, DIN3_47048); t95130->put(NM(2432), Value(24.0)); Value{t95130}; })}; invoke(t95126, NM(2580), SITE(62147), t95127, uint32_t(6)); }); });
(void)({ const Value t95133 = listed({listed({Value(4.0), ({ const Value t95131[] = {t_47596, D10_47594}; call(fuel2_47041, undefined, t95131, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t95132[] = {t_47596}; call(water5_47040, undefined, t95132, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t95134[] = {Value(function(w6753, "", 1, {p_47592, clamp54_47037, W9_47598}, 2))}; invoke(t95133, NM(21), SITE(62148), t95134, uint32_t(1)); }); });
}
}
{
Value w_47606 = ({ const Value t95135[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t95136[] = {({ const Value t95137 = get(t_47596, NM(1991), SITE(62149)); !t95137.none() ? t95137 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp54_47037, undefined, t95136, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_47035, undefined, t95135, uint32_t(1)); });
(void)({ const Value t95138 = p_47592; ({ const Value t95139[] = {Value((-100.0)), Value((-8.0)), w_47606, TX(5280), Value(27.0), Value(3.0), TX(5605), Value(6.0)}; invoke(t95138, NM(593), SITE(62150), t95139, uint32_t(8)); }); });
(void)({ const Value t95140 = p_47592; ({ const Value t95141[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(1636)}; invoke(t95140, NM(261), SITE(62151), t95141, uint32_t(4)); }); });
(void)({ const Value t95142 = p_47592; ({ const Value t95143[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(5398)}; invoke(t95142, NM(48), SITE(62152), t95143, uint32_t(5)); }); });
}
return undefined;
}
// path 4506
Value w6896(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48605 = c[0]; Value t97290 = c[1]; if (t97290.undef()) t97290 = Value(0.0); Value r_48606 = t97290; 
Value x_48607 = get(self, NM(7), SITE(63424)); double n3_48608 = (num(lengthOf(q2_48605, SITE(63425))) / 2.0);
(void)({ const Value t97291 = x_48607; invoke(t97291, NM(179), SITE(63426), nullptr, uint32_t(0)); });
if (!truthy(r_48606)) {
{
{ double i_48609 = 0.0;
for (; (i_48609 < n3_48608); (i_48609 = (i_48609 + 1.0))) {
(void)({ const Value t97293 = x_48607; ({ const Value t97294[] = {element(q2_48605, (i_48609 * 2.0)), element(q2_48605, ((i_48609 * 2.0) + 1.0))}; invoke(t97293, NM(185), SITE(63427), t97294, uint32_t(2)); }); });
} }
(void)({ const Value t97295 = x_48607; invoke(t97295, NM(184), SITE(63428), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t97296 = x_48607; ({ const Value t97297[] = {Value((num(({ Value t97298 = element(q2_48605, 0.0); add(t97298, element(q2_48605, ((n3_48608 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t97299 = element(q2_48605, 1.0); add(t97299, element(q2_48605, ((n3_48608 * 2.0) - 1.0))); })) / 2.0))}; invoke(t97296, NM(186), SITE(63429), t97297, uint32_t(2)); }); });
{ double i_48610 = 0.0;
for (; (i_48610 < n3_48608); (i_48610 = (i_48610 + 1.0))) {
{
double j_48611 = Jmod((i_48610 + 1.0), n3_48608);
(void)({ const Value t97301 = x_48607; ({ const Value t97302[] = {element(q2_48605, (i_48610 * 2.0)), element(q2_48605, ((i_48610 * 2.0) + 1.0)), Value((num(({ Value t97303 = element(q2_48605, (i_48610 * 2.0)); add(t97303, element(q2_48605, (j_48611 * 2.0))); })) / 2.0)), Value((num(({ Value t97304 = element(q2_48605, ((i_48610 * 2.0) + 1.0)); add(t97304, element(q2_48605, ((j_48611 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t97305 = global(NM(174), SITE(63430)); ({ const Value t97306[] = {r_48606}; invoke(t97305, NM(1501), SITE(63431), t97306, uint32_t(1)); }); })) ? element(r_48606, i_48610) : r_48606)}; invoke(t97301, NM(2600), SITE(63432), t97302, uint32_t(5)); }); });
}
} }
(void)({ const Value t97307 = x_48607; invoke(t97307, NM(184), SITE(63433), nullptr, uint32_t(0)); });
return undefined;
}
// function 6742
Value w7128(const Call& c) { (void)c;   const Value p_49711 = c.fn->held_()[0]; const Value x_49717 = c.fn->held_()[1]; const Value v_49714 = c.fn->held_()[2]; const Value f3_49718 = c.fn->held_()[3];  Value i_49719 = c[0]; Value q2_49720 = c[1]; 
return ({ const Value t100601 = p_49711; ({ const Value t100602[] = {add(x_49717, Value((num(i_49719) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t100604 = get(v_49714, NM(230), SITE(65576)); truthy(t100604) ? t100604 : ({ const Value t100603 = get(v_49714, NM(131), SITE(65577)); !truthy(t100603) ? t100603 : Value(less(q2_49720, f3_49718, 0)); }); })) ? TX(6406) : TX(6410))}; invoke(t100601, NM(244), SITE(65578), t100602, uint32_t(5)); }); });
}
// function 7003
Value w7150(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value x_49812 = c.fn->held_()[0]; const Value quiet4_49821 = c.fn->held_()[1]; const Value none2_49823 = c.fn->held_()[2]; const Value D10_49813 = c.fn->held_()[3]; const Value S37_49814 = c.fn->held_()[4]; const Value t_49809 = c.fn->held_()[5]; const Value o_49810 = c.fn->held_()[6]; const double rpm_49840 = num(c.fn->held_()[7]); const bool on13_49826 = truthy(c.fn->held_()[8]); const Value L3_49825 = c.fn->held_()[9]; const Value v_49847 = c.fn->held_()[10]; const double first3_49835 = num(c.fn->held_()[11]); const Value last4_49834 = c.fn->held_()[12]; const Value said_49849 = c.fn->held_()[13]; const Value lit7_49848 = c.fn->held_()[14];  Value k_49871 = c[0]; Value i_49872 = c[1]; 
Value p_49873 = ({ const Value t101014[] = {x_49812, k_49871}; construct(G.Pen_138, t101014, uint32_t(2)); });
(void)({ const Value t101015 = get(self, NM(979), SITE(66055)); set(p_49873, NM(321), t101015, SITE(66056)); t101015; });
(void)({ const Value t101016 = quiet4_49821; set(p_49873, NM(2179), t101016, SITE(66057)); t101016; });
(void)({ const Value t101017 = none2_49823; set(p_49873, NM(1798), t101017, SITE(66058)); t101017; });
if (!truthy(i_49872)) {
(void)({ const Value t101018 = self; ({ const Value t101019[] = {p_49873, D10_49813, S37_49814, t_49809, o_49810, Value(rpm_49840), Value(on13_49826), Value((truthy(get(element(get(L3_49825, NM(2614), SITE(66061)), 0.0), NM(157), SITE(66062))) ? (num(get(element(get(L3_49825, NM(2614), SITE(66059)), 0.0), NM(157), SITE(66060))) / num(k_49871)) : 0.0))}; invoke(t101018, NM(1053), SITE(66063), t101019, uint32_t(8)); }); });
} else {
(void)({ const double t101020 = 0.0; set(v_49847, NM(2479), Value(t101020), SITE(66064)); t101020; });
}
(void)({ const bool t101021 = (first3_49835 < 0.5); set(p_49873, NM(351), Value(t101021), SITE(66065)); t101021; });
(void)({ const Value t101022 = (((less(last4_49834, Value(0.97), 0) && !truthy(get(D10_49813, NM(2031), SITE(66066)))) && !truthy(get(D10_49813, NM(2605), SITE(66067)))) ? Value(array()) : null); set(p_49873, NM(124), t101022, SITE(66068)); t101022; });
Value f3_49874 = element(get(L3_49825, NM(2614), SITE(66069)), i_49872);
if (truthy(said_49849)) {
{
(void)({ const double t101024 = (truthy(get(f3_49874, NM(157), SITE(66072))) ? (({ Value t101023 = get(f3_49874, NM(264), SITE(66070)); (num(t101023) - num(get(f3_49874, NM(7), SITE(66071)))); }) / num(k_49871)) : 0.0); set(said_49849, NM(7), Value(t101024), SITE(66073)); t101024; });
(void)({ const double t101026 = (truthy(get(f3_49874, NM(157), SITE(66076))) ? (({ Value t101025 = get(f3_49874, NM(159), SITE(66074)); (num(t101025) - num(get(f3_49874, NM(8), SITE(66075)))); }) / num(k_49871)) : 0.0); set(said_49849, NM(8), Value(t101026), SITE(66077)); t101026; });
(void)({ const double t101027 = (truthy(get(f3_49874, NM(157), SITE(66079))) ? (num(get(f3_49874, NM(157), SITE(66078))) / num(k_49871)) : 999.0); set(said_49849, NM(157), Value(t101027), SITE(66080)); t101027; });
}
}
(void)({ const Value t101028 = said_49849; set(p_49873, NM(546), t101028, SITE(66081)); t101028; });
(void)({ const Value t101029 = get(D10_49813, NM(832), SITE(66082)); ({ const Value t101030[] = {D10_49813, p_49873, S37_49814, self, v_49847}; invoke(t101029, NM(236), SITE(66083), t101030, uint32_t(5)); }); });
(void)({ const Value t101031 = null; set(p_49873, NM(546), t101031, SITE(66084)); t101031; });
(void)({ Value t101033; t101033 = ({ const Value t101034 = get(D10_49813, NM(386), SITE(66085)); if (t101034.none()) goto L101032; ({ const Value t101035[] = {D10_49813, p_49873, S37_49814, self}; invoke(t101034, NM(236), SITE(66086), t101035, uint32_t(4)); }); }); L101032: t101033; });
(void)({ const Value t101036 = get(p_49873, NM(124), SITE(66087)); put(lit7_49848, i_49872, t101036); t101036; });
(void)({ const Value t101037 = null; set(p_49873, NM(124), t101037, SITE(66088)); t101037; });
return undefined;
}
// put7 7195
double f7164(Value i_49968, Value p2_49969, Value few2_49963, bool on13_49958, Value all6_49957, Value x_49954, double y_49961) { 
if (truthy(({ const Value t101232 = few2_49963; !truthy(t101232) ? t101232 : Value(!truthy(({ const bool t101231 = on13_49958; !t101231 ? Value(t101231) : ({ const Value t101230 = element(i_49968, 1.0); truthy(t101230) ? t101230 : all6_49957; }); }))); }))) {
return 0.0;
}
(void)({ const Value t101235 = (truthy(({ const bool t101234 = on13_49958; !t101234 ? Value(t101234) : ({ const Value t101233 = element(i_49968, 1.0); truthy(t101233) ? t101233 : all6_49957; }); })) ? element(i_49968, 2.0) : TX(6423)); set(x_49954, NM(27), t101235, SITE(66296)); t101235; });
(void)({ const Value t101236 = x_49954; ({ const Value t101237[] = {element(i_49968, 0.0), p2_49969, Value(y_49961)}; invoke(t101236, NM(33), SITE(66297), t101237, uint32_t(3)); }); });
return 1.0;
}
// function 7830
Value w7230(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_50256 = c.fn->held_()[0];  Value c2_50257 = c[0]; 
return ({ Obj* t101718 = object(5); copyInto(t101718, ({ Value t101719 = G.KIND_196; element(t101719, get(c2_50257, NM(163), SITE(66716))); })); copyInto(t101718, look7_50256); copyInto(t101718, c2_50257); t101718->put(NM(270), Value((-num(get(c2_50257, NM(8), SITE(66717)))))); t101718->put(NM(892), ({ const Value t101720 = get(c2_50257, NM(892), SITE(66718)); truthy(t101720) ? t101720 : listed({Value(0.0), Value(0.0)}); })); Value{t101718}; });
}
// function 7843
Value w7243(const Call& c) { (void)c;     Value c2_50279 = c[0]; 
return element(c2_50279, 1.0);
}
// function 8101
Value w7279(const Call& c) { (void)c;     Value c2_50427 = c[0]; 
return ({ Arr* t102128 = array(4); spread(t102128, ({ const Value t102129 = get(c2_50427, NM(1220), SITE(67137)); truthy(t102129) ? t102129 : Value(array()); })); t102128->push(({ const Value t102130 = get(c2_50427, NM(193), SITE(67138)); truthy(t102130) ? t102130 : TX(2); })); t102128->push(({ const Value t102134 = ({ Value t102132; t102132 = ({ const Value t102133 = get(c2_50427, NM(298), SITE(67139)); if (t102133.none()) goto L102131; get(t102133, NM(193), SITE(67140)); }); L102131: t102132; }); truthy(t102134) ? t102134 : TX(2); })); spread(t102128, ({ const Value t102138 = ({ Value t102136; t102136 = ({ const Value t102137 = get(c2_50427, NM(2632), SITE(67141)); if (t102137.none()) goto L102135; get(t102137, NM(193), SITE(67142)); }); L102135: t102136; }); truthy(t102138) ? t102138 : Value(array()); })); Value{t102128}; });
}
// zOf 8921
Value w7390(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50891 = c[0]; Value at15_50892 = c[1]; Value dir_50893 = c[2]; 
return (less(dir_50893, Value(0.0), 1) ? Value(({ double t103370 = G.OURS_264; (t103370 + (G.LANE_263 * num(at15_50892))); })) : ({ Value t103373 = ({ const Value t103371[] = {q2_50891}; call(G.base_270, undefined, t103371, uint32_t(1)); }); add(t103373, Value(({ double t103372 = G.LANE_263; (t103372 * ((-num(at15_50892)) - 1.0)); }))); }));
}
// n 10197
Value w7497(const Call& c) { (void)c;     Value r_51451 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t104370[] = {Value(4.0)}; call(r_51451, undefined, t104370, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// BOX 10359
Value w7511(const Call& c) { (void)c;     Value a2_51521 = c[0]; Value b_51522 = c[1]; Value d_51523 = c[2]; Value e_51524 = c[3]; 
return listed({listed({a2_51521, b_51522}), listed({a2_51521, e_51524}), listed({d_51523, e_51524}), listed({d_51523, b_51522}), listed({a2_51521, b_51522})});
}
// each 10441
Value w7515(const Call& c) { (void)c;     Value a2_51530 = c[0]; Value n3_51531 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_51530))), (1.0 / num(n3_51531)))));
}
// wide 11906
Value w7573(const Call& c) { (void)c;     Value b_51730 = c[0]; 
return (equal(get(b_51730, NM(57), SITE(69306)), TX(2168)) ? Value((num(get(b_51730, NM(370), SITE(69303))) * 1.6)) : ({ Value t104735 = get(b_51730, NM(370), SITE(69304)); add(t104735, Value(Jmax((num(get(b_51730, NM(370), SITE(69305))) * 0.6), 620.0))); }));
}
// function 12327
Value w7607(const Call& c) { (void)c;   const Value c2_51865 = c.fn->held_()[0]; const Value X_51866 = c.fn->held_()[1]; const Value Y_51867 = c.fn->held_()[2]; const Value x_51860 = c.fn->held_()[3]; const Value m3_51862 = c.fn->held_()[4]; const Value dir_51864 = c.fn->held_()[5]; const Value y_51861 = c.fn->held_()[6];  const Value t105022 = listOf(c[0]); Value a2_51881 = element(t105022, 0.0); Value b_51882 = element(t105022, 1.0); Value i_51883 = c[1]; 
return ({ const Value t105023 = c2_51865; const Value t105024 = element(t105023, (truthy(i_51883) ? TX(116) : TX(117))); ({ const Value t105025[] = {f7602(a2_51881, x_51860, m3_51862, dir_51864), Value(f7603(b_51882, y_51861, m3_51862))}; call(t105024, t105023, t105025, uint32_t(2)); }); });
}
// function 12646
Value w7633(const Call& c) { Globals& G = *now_; (void)c;   const Value X_52106 = c.fn->held_()[0]; const Value K_52105 = c.fn->held_()[1]; const Value h4_52107 = c.fn->held_()[2];  Value a2_52109 = c[0]; 
Value u_52110 = ({ const Value t105679[] = {Value((((num(a2_52109) - num(X_52106)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp4_255, undefined, t105679, uint32_t(3)); }); double j_52111 = double(i32(num(u_52110)) | i32(0.0));
return listed({({ const Value t105680 = K_52105; ({ const Value t105681[] = {a2_52109, Value(54.0)}; invoke(t105680, NM(322), SITE(69995), t105681, uint32_t(2)); }); }), add(({ const Value t105682 = K_52105; ({ const Value t105683[] = {({ const Value t105684[] = {element(h4_52107, j_52111), element(h4_52107, (j_52111 + 1.0)), Value((num(u_52110) - j_52111))}; call(G.mix3_256, undefined, t105684, uint32_t(3)); }), Value(54.0)}; invoke(t105682, NM(323), SITE(69996), t105683, uint32_t(2)); }); }), Value(1.0))});
}
// blocks 13459
Value w7700(const Call& c) { Globals& G = *now_; (void)c;     Value K_52471 = c[0]; Value l_52472 = c[1]; Value T5_52473 = c[2]; 
Value p_52474 = element(l_52472, 0.0); Value P15_52475 = f139(K_52471, made(SHAPE(38), {get(p_52474, NM(7), SITE(70521)), get(p_52474, NM(8), SITE(70522)), get(T5_52473, NM(264), SITE(70523)), ({ const Value t106572[] = {K_52471, get(T5_52473, NM(138), SITE(70524))}; call(G.matAt_578, undefined, t106572, uint32_t(2)); }), get(T5_52473, NM(268), SITE(70525)), get(T5_52473, NM(157), SITE(70526))}), undefined); Value k_52476 = ({ const Value t106573 = T5_52473; ({ const Value t106574[] = {Value(4.0)}; invoke(t106573, NM(157), SITE(70527), t106574, uint32_t(1)); }); }); Value church3_52477 = ({ const bool t106576 = !truthy(get(K_52471, NM(1628), SITE(70528))); !t106576 ? Value(t106576) : ({ const Value t106575[] = {K_52471, get(T5_52473, NM(138), SITE(70529)), get(T5_52473, NM(265), SITE(70530)), Value(104.0)}; call(G.kindAt_570, undefined, t106575, uint32_t(4)); }); });
if (truthy(church3_52477)) {
(void)({ const Value t106577[] = {P15_52475, church3_52477, Value(104.0), get(T5_52473, NM(157), SITE(70531)), Value(double(i32(num(get(T5_52473, NM(265), SITE(70532)))) & i32(511.0)))}; call(G.paintChurch_568, undefined, t106577, uint32_t(5)); });
} else {
if (less(k_52476, Value(0.1), 0)) {
{
(void)({ const Value t106578 = P15_52475; ({ const Value t106579[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t106578, NM(112), SITE(70533), t106579, uint32_t(5)); }); });
(void)({ const Value t106580 = P15_52475; ({ const Value t106581[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T5_52473, NM(265), SITE(70534)))) & i32(511.0))), made(SHAPE(1290), {Value(0.92)})}; invoke(t106580, NM(283), SITE(70535), t106581, uint32_t(10)); }); });
(void)({ const Value t106582 = P15_52475; ({ const Value t106583[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t106582, NM(286), SITE(70536), t106583, uint32_t(4)); }); });
}
} else {
{ Box* e_52478 = box(Value(0.0));
for (bool t106584 = false;; t106584 = true) { if (t106584) { e_52478 = box(e_52478->v); (e_52478->v = Value((num(e_52478->v) + 1.0)));
 } if (!less(e_52478->v, Value(4.0), 0)) break;
{
double a2_52480 = (num(e_52478->v) * 24.0); double H6_52481 = (17.0 + (7.0 * num(f7701(1.0, T5_52473, e_52478)))); Value q2_52482 = ({ Value t106585 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t106585, double(i32((num(f7701(2.0, T5_52473, e_52478)) * 4.0)) | i32(0.0))); });
(void)({ const Value t106586 = P15_52475; ({ const Value t106587[] = {Value(a2_52480), Value((-3.0)), Value(23.6), Value((H6_52481 + 3.0)), q2_52482}; invoke(t106586, NM(112), SITE(70537), t106587, uint32_t(5)); }); });
if (less(f7701(3.0, T5_52473, e_52478), Value(0.6), 0)) {
(void)({ const Value t106588 = P15_52475; ({ const Value t106589[] = {listed({listed({Value((a2_52480 - 0.4)), Value(H6_52481)}), listed({Value((a2_52480 + 3.0)), Value((H6_52481 + 5.0))}), listed({Value((a2_52480 + 20.6)), Value((H6_52481 + 5.0))}), listed({Value((a2_52480 + 24.0)), Value(H6_52481)})}), ({ const Value t106590 = P15_52475; ({ const Value t106591[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t106590, NM(278), SITE(70538), t106591, uint32_t(1)); }); })}; invoke(t106588, NM(274), SITE(70539), t106589, uint32_t(2)); }); });
}
(void)({ const Value t106592 = P15_52475; ({ const Value t106593[] = {Value((a2_52480 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H6_52481 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t106594 = (num(get(T5_52473, NM(265), SITE(70540))) * 5.0); add(Value(t106594), e_52478->v); }))) & i32(1023.0)))}; invoke(t106592, NM(283), SITE(70541), t106593, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// lorrymast 14384
Value w7838(const Call& c) { (void)c;     Value K_53088 = c[0]; Value i_53089 = c[1]; Value T5_53090 = c[2]; 
if (!truthy(get(K_53088, NM(552), SITE(71610)))) {
{
const Value t108262 = K_53088; needObject(t108262); Value c2_53097 = get(t108262, NM(159), SITE(71611)); double a2_53098 = (num(get(i_53089, NM(78), SITE(71612))) - 25.0); Value b_53099 = add(get(i_53089, NM(78), SITE(71613)), Value(42.0)); Value l_53100 = ({ const Value t108263 = global(NM(174), SITE(71614)); ({ const Value t108264[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w7839, "", 2, {Value(a2_53098), b_53099}, 2))}; invoke(t108263, NM(130), SITE(71615), t108264, uint32_t(2)); }); });
(void)({ const Value t108265 = c2_53097; invoke(t108265, NM(179), SITE(71616), nullptr, uint32_t(0)); });
(void)({ const Value t108266 = l_53100; ({ const Value t108267[] = {Value(function(w7841, "", 2, {c2_53097, K_53088}, 2))}; invoke(t108266, NM(21), SITE(71617), t108267, uint32_t(1)); }); });
for (Walk t108268(({ const Value t108269 = l_53100; invoke(t108269, NM(221), SITE(71618), nullptr, uint32_t(0)); })); t108268.next();) { Value X_53109 = t108268.now();
(void)({ const Value t108270 = c2_53097; ({ Arr* t108271 = array(1); spread(t108271, f7840(X_53109, 68.2, 0.0, K_53088)); const Value t108271r = invoke(t108270, NM(185), SITE(71619), t108271->a, uint32_t(t108271->n)); keep(t108271); t108271r; }); });
}
(void)({ const Value t108272 = c2_53097; invoke(t108272, NM(184), SITE(71620), nullptr, uint32_t(0)); });
(void)({ const Value t108277 = ({ const Value t108273 = K_53088; ({ const Value t108274[] = {({ const Value t108275 = get(K_53088, NM(191), SITE(71621)); ({ const Value t108276[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t108275, NM(296), SITE(71622), t108276, uint32_t(1)); }); })}; invoke(t108273, NM(262), SITE(71623), t108274, uint32_t(1)); }); }); set(c2_53097, NM(27), t108277, SITE(71624)); t108277; });
(void)({ const Value t108278 = c2_53097; invoke(t108278, NM(181), SITE(71625), nullptr, uint32_t(0)); });
}
}
Value P15_53091 = f139(K_53088, T5_53090, undefined); const Value t108279 = K_53088; needObject(t108279); Value L3_53092 = get(t108279, NM(191), SITE(71626)); Value loud_53093 = (truthy(double(i32(num(get(i_53089, NM(136), SITE(71627)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)}));
(void)({ const Value t108280 = P15_53091; ({ const Value t108281[] = {Value((-21.0)), Value((-2.0)), Value(13.0), Value(12.0), listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t108280, NM(112), SITE(71628), t108281, uint32_t(5)); }); });
(void)({ const Value t108282 = P15_53091; ({ const Value t108283[] = {Value((-21.2)), Value(10.0), Value(13.4), Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t108282, NM(112), SITE(71629), t108283, uint32_t(5)); }); });
(void)({ const Value t108284 = P15_53091; ({ const Value t108285[] = {Value((-21.0)), Value(8.6), Value(13.0), Value(0.75), loud_53093, Value(false)}; invoke(t108284, NM(112), SITE(71630), t108285, uint32_t(6)); }); });
for (Walk t108286(listed({Value(3.35), Value(6.35)})); t108286.next();) { Value y_53111 = t108286.now();
(void)({ const Value t108287 = P15_53091; ({ const Value t108288[] = {Value((-21.0)), y_53111, Value(13.0), Value(0.4), loud_53093, Value(false)}; invoke(t108287, NM(112), SITE(71631), t108288, uint32_t(6)); }); });
}
for (Walk t108289(listed({Value((-18.6)), Value((-10.4))})); t108289.next();) { Value x_53112 = t108289.now();
(void)({ const Value t108290 = P15_53091; ({ const Value t108291[] = {x_53112, Value(10.35), Value(0.16), Value(0.8), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(false)}; invoke(t108290, NM(112), SITE(71632), t108291, uint32_t(6)); }); });
}
(void)({ const Value t108292 = P15_53091; ({ const Value t108293[] = {TX(6643), Value((-14.5)), Value(11.0), Value(2.3), ({ const Value t108294 = loud_53093; ({ const Value t108295[] = {Value(function(w7843, "", 1, {L3_53092}, 2))}; invoke(t108294, NM(16), SITE(71633), t108295, uint32_t(1)); }); })}; invoke(t108292, NM(39), SITE(71634), t108293, uint32_t(5)); }); });
(void)({ const Value t108296 = P15_53091; ({ const Value t108297[] = {Value((-15.6)), Value(0.0), Value(2.2), Value(2.4), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t108296, NM(112), SITE(71635), t108297, uint32_t(5)); }); });
(void)({ const Value t108298 = P15_53091; ({ const Value t108299[] = {Value((-16.4)), Value(2.6), Value(3.8), Value(0.25), loud_53093, Value(false)}; invoke(t108298, NM(112), SITE(71636), t108299, uint32_t(6)); }); });
{ double y_53114 = 0.0;
for (; (y_53114 < 3.0); (y_53114 = (y_53114 + 1.0))) {
{
(void)({ const Value t108301 = P15_53091; ({ const Value t108302[] = {Value((-20.0)), Value((1.3 + (y_53114 * 3.0))), Value(6.0), Value(1.0), Value(2.0), Value(0.0), Value(1.1), Value(1.4), ({ Value t108303 = get(i_53089, NM(136), SITE(71637)); add(t108303, Value(y_53114)); })}; invoke(t108301, NM(283), SITE(71638), t108302, uint32_t(9)); }); });
if (less(get(P15_53091, NM(264), SITE(71639)), Value(3.0), 1)) {
{ double e_53115 = 0.0;
for (; (e_53115 < 6.0); (e_53115 = (e_53115 + 1.0))) {
{
double c2_53116 = Jmod(num(({ double t108306 = ({ double t108305 = (e_53115 * 5.0); (t108305 + (y_53114 * 3.0)); }); add(Value(t108306), get(i_53089, NM(136), SITE(71640))); })), 4.0);
if (truthy(({ const double t108307 = c2_53116; !truthy(t108307) ? Value(t108307) : Value(!((!truthy(y_53114) && (e_53115 > 1.0)) && (e_53115 < 5.0))); }))) {
(void)({ const Value t108308 = P15_53091; ({ const Value t108309[] = {Value((((-20.0) + (2.0 * e_53115)) + ((c2_53116 == 2.0) ? 0.7 : 0.0))), Value((1.3 + (y_53114 * 3.0))), Value(((c2_53116 == 3.0) ? 1.1 : 0.4)), Value(((c2_53116 == 3.0) ? 0.5 : 1.4)), f7842((truthy(double(i32(c2_53116) & i32(1.0))) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(204.0), Value(130.0), Value(96.0)})), K_53088, L3_53092), Value(false)}; invoke(t108308, NM(112), SITE(71641), t108309, uint32_t(6)); }); });
}
}
} }
}
}
} }
for (Walk t108310(listed({Value((-2.3)), Value((-0.2)), Value(1.9)})); t108310.next();) { Value x_53117 = t108310.now();
(void)({ const Value t108311 = P15_53091; ({ const Value t108312[] = {x_53117, Value((-2.0)), Value(0.42), Value(24.5), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t108311, NM(112), SITE(71642), t108312, uint32_t(5)); }); });
}

(void)f7844(30.2, 4.8, loud_53093, P15_53091, K_53088, L3_53092);
(void)f7844(26.6, 3.4, listed({Value(238.0), Value(238.0), Value(230.0)}), P15_53091, K_53088, L3_53092);
(void)f7844(23.4, 3.0, listed({Value(236.0), Value(196.0), Value(70.0)}), P15_53091, K_53088, L3_53092);
(void)f7844(20.4, 2.8, listed({Value(58.0), Value(92.0), Value(140.0)}), P15_53091, K_53088, L3_53092);
(void)({ const Value t108313 = P15_53091; ({ const Value t108314[] = {TX(134), Value(0.0), Value(31.9), Value(1.75), listed({Value(255.0), Value(252.0), Value(240.0)})}; invoke(t108313, NM(39), SITE(71643), t108314, uint32_t(5)); }); });
(void)({ const Value t108315 = P15_53091; ({ const Value t108316[] = {TX(6644), Value(0.0), Value(27.4), Value(2.0), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t108315, NM(39), SITE(71644), t108316, uint32_t(5)); }); });
(void)({ const Value t108317 = P15_53091; ({ const Value t108318[] = {Value(0.0), Value(35.4), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t108317, NM(286), SITE(71645), t108318, uint32_t(6)); }); });
Value w_53096 = f7842(listed({Value(54.0), Value(50.0), Value(40.0)}), K_53088, L3_53092);
(void)({ const Value t108319 = P15_53091; ({ const Value t108320[] = {Value((-2.5)), Value(24.0), Value(0.22), Value(1.8), w_53096, Value(false)}; invoke(t108319, NM(112), SITE(71646), t108320, uint32_t(6)); }); });
for (Walk t108321(listed({Value((-2.8)), Value((-2.5)), Value((-2.2))})); t108321.next();) { Value x_53121 = t108321.now();
(void)({ const Value t108322 = P15_53091; ({ const Value t108323[] = {x_53121, Value(24.9), Value(0.16), Value(0.9), w_53096, Value(false)}; invoke(t108322, NM(112), SITE(71647), t108323, uint32_t(6)); }); });
}
(void)({ const Value t108324 = P15_53091; ({ const Value t108325[] = {Value((-1.4)), Value(24.0), Value(0.24), Value(1.8), w_53096, Value(false)}; invoke(t108324, NM(112), SITE(71648), t108325, uint32_t(6)); }); });
(void)({ const Value t108326 = P15_53091; ({ const Value t108327[] = {Value((-1.28)), Value(25.3), Value(0.3), w_53096, Value(false)}; invoke(t108326, NM(261), SITE(71649), t108327, uint32_t(5)); }); });
(void)({ const Value t108328 = P15_53091; ({ const Value t108329[] = {Value(0.6), Value(24.3), Value(2.0), Value(0.5), w_53096, Value(false)}; invoke(t108328, NM(112), SITE(71650), t108329, uint32_t(6)); }); });
(void)({ const Value t108330 = P15_53091; ({ const Value t108331[] = {Value(0.6), Value(24.3), Value(0.18), Value(1.2), w_53096, Value(false)}; invoke(t108330, NM(112), SITE(71651), t108331, uint32_t(6)); }); });
(void)({ const Value t108332 = P15_53091; ({ const Value t108333[] = {Value(1.15), Value(25.05), Value(0.24), w_53096, Value(false)}; invoke(t108332, NM(261), SITE(71652), t108333, uint32_t(5)); }); });
(void)({ const Value t108334 = P15_53091; ({ const Value t108335[] = {TX(2281), Value(0.0), Value(21.0), Value(1.7), listed({Value(248.0), Value(248.0), Value(240.0)})}; invoke(t108334, NM(39), SITE(71653), t108335, uint32_t(5)); }); });
return undefined;
}
// hex 14495
Value w7849(const Call& c) { (void)c;     Value s2_53140 = c[0]; 
return ({ const Value t108401 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t108402[] = {Value(function(w7850, "", 1, {s2_53140}, 2))}; invoke(t108401, NM(16), SITE(71695), t108402, uint32_t(1)); }); });
}
// function 15032
Value w7896(const Call& c) { (void)c;   const Value z_53400 = c.fn->held_()[0]; const double z2_53402 = num(c.fn->held_()[1]); const Value i_53395 = c.fn->held_()[2]; const double up6_53401 = num(c.fn->held_()[3]); const Value K_53394 = c.fn->held_()[4]; const double w_53403 = num(c.fn->held_()[5]);  Value e_53409 = c[0]; 
return f7895((num(e_53409) / 12.0), z_53400, z2_53402, i_53395, up6_53401, K_53394, w_53403);
}
// function 16491
Value w7972(const Call& c) { (void)c;   const Value a2_53953 = c.fn->held_()[0];  const Value t110902 = listOf(c[0]); Value x_53967 = element(t110902, 0.0); Value b_53968 = element(t110902, 1.0); 
return listed({add(a2_53953, Value(((num(x_53967) - num(a2_53953)) * 0.35))), b_53968});
}
// sandstone 17772
Value w8065(const Call& c) { Globals& G = *now_; (void)c;     Value X_54743 = c[0]; Value z_54744 = c[1]; Value base10_54745 = c[2]; Value k_54746 = c[3]; Value sd_54747 = c[4]; Value w_54748 = c[5]; 
Value V4_54749 = get(G.LEVEL2_721, NM(2732), SITE(74940)); Value B13_54750 = ({ const Value t113263[] = {w_54748, X_54743}; call(G.far2_542, undefined, t113263, uint32_t(2)); }); Value R4_54751 = ({ const Value t113264[] = {sd_54747, add(Value(1430.0), k_54746), Value((num(X_54743) / ((num(z_54744) * 0.9) + 300.0)))}; call(G.noise_260, undefined, t113264, uint32_t(3)); }); Value q2_54752 = ({ const Value t113265[] = {sd_54747, add(Value(1440.0), k_54746), Value((num(X_54743) / ((num(z_54744) * 0.16) + 60.0)))}; call(G.noise_260, undefined, t113265, uint32_t(3)); });
if (less(z_54744, Value(62.0), 0)) {
return Value(({ double t113267 = ({ Value t113266 = add(V4_54749, Value(2.0)); Jmax(num(t113266), (num(base10_54745) - 5.0)); }); (t113267 + (0.4 * num(q2_54752))); }));
}
if (less(z_54744, Value(80.0), 0)) {
return Value(({ double t113269 = ({ Value t113268 = add(V4_54749, Value(1.6)); Jmax(num(t113268), (num(base10_54745) - 7.0)); }); (t113269 + (0.4 * num(q2_54752))); }));
}
if ((less(z_54744, Value(262.0), 0) && less(z_54744, B13_54750, 0))) {
return Value((num(V4_54749) - 4.0));
}
if (less(z_54744, Value(400.0), 0)) {
return ({ Value t113270 = add(V4_54749, Value(4.0)); add(t113270, Value((2.0 * num(q2_54752)))); });
}
if (less(z_54744, Value(700.0), 0)) {
return ({ Value t113272 = ({ Value t113271 = add(V4_54749, Value(15.0)); add(t113271, Value((9.0 * num(add(R4_54751, Value(0.5)))))); }); add(t113272, Value((3.0 * num(q2_54752)))); });
}
Value M7_54753 = ({ const Value t113273[] = {sd_54747, X_54743, z_54744}; call(G.mesa_724, undefined, t113273, uint32_t(3)); });
if (less(z_54744, Value(1200.0), 0)) {
return ({ Value t113276 = ({ Value t113275 = ({ Value t113274 = add(V4_54749, Value(44.0)); add(t113274, Value((18.0 * num(R4_54751)))); }); add(t113275, Value((116.0 * num(M7_54753)))); }); add(t113276, Value((7.0 * num(q2_54752)))); });
}
if (less(z_54744, Value(2400.0), 0)) {
return ({ Value t113279 = ({ Value t113278 = ({ Value t113277 = add(V4_54749, Value(105.0)); add(t113277, Value((26.0 * num(R4_54751)))); }); add(t113278, Value((100.0 * num(M7_54753)))); }); add(t113279, Value((6.0 * num(q2_54752)))); });
}
return ({ Value t113282 = ({ Value t113281 = ({ Value t113280 = add(V4_54749, Value(190.0)); add(t113280, Value((30.0 * num(R4_54751)))); }); add(t113281, Value((((less(z_54744, Value(5000.0), 0) ? 130.0 : 170.0) * num(M7_54753)) * num(M7_54753)))); }); add(t113282, Value((7.0 * num(q2_54752)))); });
}
// saw 17975
Value w8079(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54887 = c[0]; Value r_54888 = c[1]; Value s2_54889 = c[2]; 
double n3_54890 = (4.0 + double(i32((num(({ const Value t113591[] = {Value(2.0)}; call(r_54888, undefined, t113591, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_54891 = 9.0; double a2_54892 = (((-n3_54890) * w_54891) / 2.0); Value q2_54893 = ({ Value t113593 = G.BRICKS_731; element(t113593, double(i32((num(({ const Value t113592[] = {Value(3.0)}; call(r_54888, undefined, t113592, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_54894 = 0.0;
for (; (e_54894 < n3_54890); (e_54894 = (e_54894 + 1.0))) {
{
(void)({ const Value t113595 = P15_54887; ({ const Value t113596[] = {listed({listed({Value((a2_54892 + (e_54894 * w_54891))), Value((-1.0))}), listed({Value((a2_54892 + (e_54894 * w_54891))), Value(11.0)}), listed({Value((a2_54892 + ((e_54894 + 1.0) * w_54891))), Value(7.0)}), listed({Value((a2_54892 + ((e_54894 + 1.0) * w_54891))), Value((-1.0))})}), q2_54893}; invoke(t113595, NM(274), SITE(75164), t113596, uint32_t(2)); }); });
(void)({ const Value t113597 = P15_54887; ({ const Value t113598[] = {Value(((a2_54892 + (e_54894 * w_54891)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_54889, Value(e_54894)), made(SHAPE(454), {Value(1.0)})}; invoke(t113597, NM(283), SITE(75165), t113598, uint32_t(10)); }); });
}
} }
if (less(({ const Value t113599[] = {Value(4.0)}; call(r_54888, undefined, t113599, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t113600 = P15_54887; ({ const Value t113601[] = {Value((a2_54892 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t113602[] = {Value(5.0)}; call(r_54888, undefined, t113602, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t113600, NM(284), SITE(75166), t113601, uint32_t(6)); }); });
if (less(({ const Value t113603[] = {Value(6.0)}; call(r_54888, undefined, t113603, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t113604 = P15_54887; ({ const Value t113605[] = {Value((a2_54892 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t113606[] = {Value(5.0)}; call(r_54888, undefined, t113606, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t113604, NM(289), SITE(75167), t113605, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 18094
Value w8095(const Call& c) { (void)c;   const Value K_54976 = c.fn->held_()[0]; const Value mat5_54982 = c.fn->held_()[1]; const Value css12_54978 = c.fn->held_()[2]; const Value mixc17_54979 = c.fn->held_()[3]; const Value z_54977 = c.fn->held_()[4]; const Value L3_54980 = c.fn->held_()[5]; const double dark5_54981 = num(c.fn->held_()[6]);  Value q2_54985 = c[0]; 
return (less(get(K_54976, NM(357), SITE(75264)), Value(0.3), 1) ? f8094(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_54978, mixc17_54979, K_54976, z_54977, L3_54980, dark5_54981) : ({ const Value t113779[] = {({ const Value t113780[] = {({ const Value t113781 = K_54976; ({ const Value t113782[] = {z_54977, ({ const Value t113783 = L3_54980; ({ const Value t113784[] = {q2_54985}; invoke(t113783, NM(404), SITE(75261), t113784, uint32_t(1)); }); })}; invoke(t113781, NM(312), SITE(75262), t113782, uint32_t(2)); }); }), get(L3_54980, NM(79), SITE(75263)), Value(dark5_54981)}; call(mixc17_54979, undefined, t113780, uint32_t(3)); })}; call(css12_54978, undefined, t113779, uint32_t(1)); }));
}
// pt 19635
Value f8216(double a2_55537, Value o_55538, Value T5_55525, Value X_55527, Value d_55528, Value K_55523, Value P15_55531) { 
const Value t115021 = listOf(({ const Value t115018 = T5_55525; ({ const Value t115019[] = {Value(({ double t115020 = (num(X_55527) - (num(d_55528) * 3.8)); (t115020 + (a2_55537 * num(d_55528))); }))}; invoke(t115018, NM(54), SITE(76076), t115019, uint32_t(1)); }); })); Value x12_55539 = element(t115021, 0.0); Value y12_55540 = element(t115021, 1.0);
(void)({ const Value t115022 = K_55523; ({ const Value t115023[] = {get(P15_55531, NM(159), SITE(76077)), x12_55539, Value((num(y12_55540) - (0.62 * num(get(T5_55525, NM(264), SITE(76078)))))), get(T5_55525, NM(264), SITE(76079)), ({ Obj* t115024 = object(9); copyInto(t115024, o_55538); t115024->put(NM(91), ({ const Value t115025 = T5_55525; ({ const Value t115026[] = {get(o_55538, NM(159), SITE(76080))}; invoke(t115025, NM(181), SITE(76081), t115026, uint32_t(1)); }); })); t115024->put(NM(97), ({ const Value t115027 = T5_55525; ({ const Value t115028[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t115027, NM(181), SITE(76082), t115028, uint32_t(1)); }); })); t115024->put(NM(89), ({ const Value t115029 = T5_55525; ({ const Value t115030[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t115029, NM(181), SITE(76083), t115030, uint32_t(1)); }); })); t115024->put(NM(104), ({ const Value t115031 = T5_55525; ({ const Value t115032[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t115031, NM(181), SITE(76084), t115032, uint32_t(1)); }); })); t115024->put(NM(143), TX(969)); t115024->put(NM(144), d_55528); t115024->put(NM(49), get(T5_55525, NM(268), SITE(76085))); t115024->put(NM(153), get(K_55523, NM(153), SITE(76086))); Value{t115024}; })}; invoke(t115022, NM(1520), SITE(76087), t115023, uint32_t(5)); }); });
return undefined;
}
// altaz 21003
Value w8266(const Call& c) { Globals& G = *now_; (void)c;     Value ha_55755 = c[0]; Value dec_55756 = c[1]; Value lat2_55757 = c[2]; 
double s2_55758 = ((std::sin(num(lat2_55757)) * std::sin(num(dec_55756))) + ((std::cos(num(lat2_55757)) * std::cos(num(dec_55756))) * std::cos(num(ha_55755)))); double el2_55759 = std::asin(num(({ const Value t115593[] = {Value(s2_55758), Value((-1.0)), Value(1.0)}; call(G.clamp4_255, undefined, t115593, uint32_t(3)); })));
return made(SHAPE(1365), {Value(el2_55759), Value(std::atan2(((-std::cos(num(dec_55756))) * std::sin(num(ha_55755))), ((std::sin(num(dec_55756)) * std::cos(num(lat2_55757))) - ((std::cos(num(dec_55756)) * std::sin(num(lat2_55757))) * std::cos(num(ha_55755))))))});
}
// constructor 23217
Value w8399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_56193 = c[0]; 
(void)({ const Value t116463 = T5_56193; set(self, NM(561), t116463, SITE(77006)); t116463; });
(void)({ const Value t116464 = Value(object()); set(self, NM(2782), t116464, SITE(77007)); t116464; });
(void)({ const Value t116465 = construct(global(NM(422), SITE(77008)), nullptr, uint32_t(0)); set(self, NM(2783), t116465, SITE(77009)); t116465; });
(void)({ const Value t116466 = Value(array()); set(self, NM(1001), t116466, SITE(77010)); t116466; });
(void)({ const Value t116467 = construct(global(NM(422), SITE(77011)), nullptr, uint32_t(0)); set(self, NM(655), t116467, SITE(77012)); t116467; });
(void)({ const Value t116470 = ({ const Value t116468 = global(NM(174), SITE(77013)); ({ const Value t116469[] = {made(SHAPE(12), {Value(32.0)}), Value(function(w8400, "", 2, {}, 2))}; invoke(t116468, NM(130), SITE(77014), t116469, uint32_t(2)); }); }); set(self, NM(498), t116470, SITE(77015)); t116470; });
(void)({ const Value t116471 = Value(array()); set(self, NM(12), t116471, SITE(77016)); t116471; });
(void)({ const double t116472 = 0.0; set(self, NM(2179), Value(t116472), SITE(77017)); t116472; });
(void)({ const Value t116473 = made(SHAPE(1375), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1888), t116473, SITE(77018)); t116473; });
(void)({ const double t116474 = (-1.0); set(self, NM(1973), Value(t116474), SITE(77019)); t116474; });
(void)({ const Value t116475 = self; invoke(t116475, NM(1309), SITE(77020), nullptr, uint32_t(0)); });
return self;
}
// nerve 24888
Value w8572(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57094 = c[0]; 
return ({ const Value t118712 = o_57094; Value t118711 = get(t118712, NM(2842), SITE(79299)); if (t118711.none()) { t118711 = Value((0.04 + (0.34 * num(({ const Value t118713 = get(self, NM(561), SITE(79301)); invoke(t118713, NM(1305), SITE(79302), nullptr, uint32_t(0)); }))))); set(t118712, NM(2842), t118711, SITE(79300)); } t118711; });
}
// home 24971
Value w8579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57133 = c[0]; 
Value T5_57134 = get(self, NM(561), SITE(79462)); Value S37_57135 = get(self, NM(645), SITE(79463)); Value q2_57136 = get(o_57133, NM(595), SITE(79464)); bool wrong_57137 = (less(get(o_57133, NM(144), SITE(79468)), Value(0.0), 1) ? ({ Value t118850 = get(o_57133, NM(54), SITE(79465)); less(t118850, Value((num(get(q2_57136, NM(145), SITE(79466))) - 0.7)), 1); }) : less(get(o_57133, NM(54), SITE(79467)), Value((-0.3)), 1));
if (!wrong_57137) {
{
if (!less(get(o_57133, NM(2799), SITE(79469)), Value(0.0), 1)) {
(void)({ const Value t118851 = ({ 0.0; undefined; }); set(o_57133, NM(2801), t118851, SITE(79470)); t118851; });
}
return undefined;
}
}
double l_57138 = Jmax(0.0, ({ Value t118853 = get(o_57133, NM(548), SITE(79471)); Jmin(num(t118853), (num(({ const Value t118852[] = {q2_57136, get(o_57133, NM(144), SITE(79472))}; call(G.lanesOf_275, undefined, t118852, uint32_t(2)); })) - 1.0)); })); Value z_57139 = ({ const Value t118854 = get(T5_57134, NM(4), SITE(79473)); ({ const Value t118855[] = {get(o_57133, NM(78), SITE(79474)), Value((less(get(o_57133, NM(144), SITE(79476)), Value(0.0), 1) ? l_57138 : (l_57138 - num(get(q2_57136, NM(264), SITE(79475)))))), get(o_57133, NM(144), SITE(79477))}; invoke(t118854, NM(138), SITE(79478), t118855, uint32_t(3)); }); }); Value z0_57140 = ({ const Value t118856 = S37_57135; ({ const Value t118857[] = {o_57133}; invoke(t118856, NM(138), SITE(79479), t118857, uint32_t(1)); }); }); Value free4_57141 = ({ const Value t118858 = S37_57135; ({ const Value t118859[] = {o_57133, z0_57140, z_57139, ({ const Value t118860[] = {o_57133}; call(G.halfOf_1016, undefined, t118860, uint32_t(1)); }), ({ const Value t118861 = S37_57135; ({ const Value t118862[] = {o_57133, Value(1.2)}; invoke(t118861, NM(1020), SITE(79480), t118862, uint32_t(2)); }); }), Value(G.TINY_1030)}; invoke(t118858, NM(230), SITE(79481), t118859, uint32_t(6)); }); });
(void)({ const Value t118863 = add(get(T5_57134, NM(153), SITE(79482)), Value(0.3)); set(o_57133, NM(2802), t118863, SITE(79483)); t118863; });
if ((equal(({ Value t118865; t118865 = ({ const Value t118866 = get(get(T5_57134, NM(873), SITE(79484)), NM(1760), SITE(79485)); if (t118866.none()) goto L118864; get(t118866, NM(1334), SITE(79486)); }); L118864: t118865; }), o_57133) && less(({ const Value t118867 = get(T5_57134, NM(873), SITE(79487)); ({ const Value t118868[] = {o_57133}; invoke(t118867, NM(548), SITE(79488), t118868, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_57141, null) && !less(get(S37_57135, NM(485), SITE(79489)), Value(0.0), 1))) {
{
(void)({ const Value t118869 = ({ 0.0; undefined; }); set(o_57133, NM(2070), t118869, SITE(79490)); t118869; });
(void)({ const double t118870 = 0.0; set(o_57133, NM(2799), Value(t118870), SITE(79491)); t118870; });
(void)({ const double t118871 = l_57138; set(o_57133, NM(2801), Value(t118871), SITE(79492)); t118871; });
}
}
(void)({ const Value t118872 = get(T5_57134, NM(873), SITE(79493)); ({ const Value t118873[] = {o_57133, get(o_57133, NM(2801), SITE(79494)), Value(0.3), Value(true)}; invoke(t118872, NM(2070), SITE(79495), t118873, uint32_t(4)); }); });
return undefined;
}
// backs 25044
Value w8584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57177 = c[0]; Value t_57178 = c[1]; Value me_57179 = c[2]; Value g_57180 = c[3]; Value rel_57181 = c[4]; 
Value T5_57182 = get(self, NM(561), SITE(79596));
if (({ Value t118979 = get(o_57177, NM(2844), SITE(79597)); less(t118979, get(T5_57182, NM(153), SITE(79598)), 1); })) {
return undefined;
}
Value r_57183 = ({ const Value t118980 = self; ({ const Value t118981[] = {o_57177, t_57178, me_57179, Value(Jmin(9.0, num(add(add(t_57178, Value((num(add(({ Value t118982 = get(o_57177, NM(59), SITE(79599)); add(t118982, get(T5_57182, NM(59), SITE(79600))); }), Value(6.0))) / Jmax(2.0, num(rel_57181))))), Value(1.0)))))}; invoke(t118980, NM(110), SITE(79601), t118981, uint32_t(4)); }); });
if (((!truthy(r_57183) || less(get(r_57183, NM(894), SITE(79602)), Value(0.0), 1)) || (({ Value t118985 = get(r_57183, NM(2830), SITE(79603)); less(t118985, add(({ const Value t118983 = self; ({ const Value t118984[] = {o_57177}; invoke(t118983, NM(2842), SITE(79604), t118984, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_57180, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t118986 = add(get(T5_57182, NM(153), SITE(79605)), Value(1.6)); set(o_57177, NM(2844), t118986, SITE(79606)); t118986; });
Value why_57184 = (truthy(get(r_57183, NM(892), SITE(79612))) ? TX(6820) : (truthy(get(r_57183, NM(2831), SITE(79611))) ? TX(2858) : (truthy(({ const Value t118987[] = {get(r_57183, NM(138), SITE(79607)), ({ const Value t118988 = get(T5_57182, NM(4), SITE(79608)); ({ const Value t118989[] = {get(o_57177, NM(78), SITE(79609))}; invoke(t118988, NM(146), SITE(79610), t118989, uint32_t(1)); }); })}; call(G.S__1031, undefined, t118987, uint32_t(2)); })) ? TX(2224) : TX(1054))));
(void)({ const Value t118990 = self; ({ const Value t118991[] = {o_57177, r_57183, t_57178, why_57184, Value(G.LONG2_941)}; invoke(t118990, NM(2845), SITE(79613), t118991, uint32_t(5)); }); });
return undefined;
}
// down 26491
Value w8670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57802 = c[0]; Value dt_57803 = c[1]; Value s2_57804 = c[2]; Value v_57805 = c[3]; const Value t121311 = c[4]; needObject(t121311); Value want_57806 = get(t121311, NM(2383), SITE(82325)); Value odd3_57807 = get(t121311, NM(2755), SITE(82326)); Value idler_57808 = get(t121311, NM(2756), SITE(82327)); Value inLane2_57809 = get(t121311, NM(2884), SITE(82328)); Value m3_57810 = get(t121311, NM(264), SITE(82329)); Value me_57811 = get(t121311, NM(886), SITE(82330)); Value q2_57812 = get(t121311, NM(595), SITE(82331)); 
if ((less(get(o_57802, NM(2879), SITE(82332)), Value(0.0), 1) && ({ Value t121313 = get(o_57802, NM(78), SITE(82333)); less(t121313, add(({ Value t121312 = add(s2_57804, me_57811); add(t121312, Value((num(get(o_57802, NM(59), SITE(82334))) / 2.0))); }), Value(5.0)), 0); }))) {
return undefined;
}
if (truthy(({ const Value t121317 = m3_57810; !truthy(t121317) ? t121317 : Value((std::fabs(({ Value t121316 = get(o_57802, NM(54), SITE(82335)); (num(t121316) - num(({ const Value t121314 = self; ({ const Value t121315[] = {o_57802, get(o_57802, NM(548), SITE(82336)), q2_57812}; invoke(t121314, NM(475), SITE(82337), t121315, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_57813 = less(get(o_57802, NM(144), SITE(82338)), Value(0.0), 1); Value B13_57814 = ({ const Value t121318 = self; ({ const Value t121319[] = {o_57802, (truthy(m3_57810) ? ({ const Value t121320 = self; ({ const Value t121321[] = {o_57802, Value((num(get(o_57802, NM(548), SITE(82339))) - 1.0)), q2_57812}; invoke(t121320, NM(475), SITE(82340), t121321, uint32_t(3)); }); }) : Value(0.0)), G.F2_1048}; invoke(t121318, NM(121), SITE(82341), t121319, uint32_t(3)); }); });
bool clear2_57815 = (((({ Value t121324 = get(B13_57814, NM(386), SITE(82342)); less(t121324, Value(({ double t121323 = (9.0 + (0.35 * num(get(o_57802, NM(187), SITE(82343))))); (t121323 + (Jmax(0.0, ({ Value t121322 = get(o_57802, NM(187), SITE(82344)); (num(t121322) - num(get(B13_57814, NM(2865), SITE(82345)))); })) * 6.0)); })), 1); }) && ({ Value t121327 = get(B13_57814, NM(576), SITE(82346)); less(t121327, Value(({ double t121326 = (4.0 + (0.16 * num(get(o_57802, NM(187), SITE(82347))))); (t121326 + (Jmax(0.0, ({ Value t121325 = get(B13_57814, NM(2864), SITE(82348)); (num(t121325) - num(get(o_57802, NM(187), SITE(82349)))); })) * 3.0)); })), 1); })) && less(get(o_57802, NM(2372), SITE(82350)), Value(1.2), 1)) && ((!truthy(m3_57810) || less(want_57806, add(get(B13_57814, NM(2865), SITE(82351)), Value(1.5)), 0)) || ({ Value t121331 = get(B13_57814, NM(386), SITE(82352)); less(t121331, Value(({ double t121330 = (34.0 + (({ Value t121328 = get(o_57802, NM(187), SITE(82353)); (num(t121328) * num(get(o_57802, NM(329), SITE(82354)))); }) * 1.35)); (t121330 + (Jmax(0.0, ({ Value t121329 = get(o_57802, NM(187), SITE(82355)); (num(t121329) - num(get(B13_57814, NM(2865), SITE(82356)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t121334 = ({ const Value t121333 = ({ const bool t121332 = !clear2_57815; !t121332 ? Value(t121332) : m3_57810; }); !truthy(t121333) ? t121333 : Value(less(get(o_57802, NM(2372), SITE(82357)), Value(0.6), 1)); }); !truthy(t121334) ? t121334 : Value(!truthy(get(o_57802, NM(619), SITE(82358)))); }))) {
{
Value C6_57816 = ({ const Value t121335 = self; ({ const Value t121336[] = {o_57802, ({ const Value t121337 = self; ({ const Value t121338[] = {o_57802, get(o_57802, NM(548), SITE(82359)), q2_57812}; invoke(t121337, NM(475), SITE(82360), t121338, uint32_t(3)); }); }), G.F1_1047}; invoke(t121335, NM(121), SITE(82361), t121336, uint32_t(3)); }); }); double behind6_57817 = (truthy(({ const Value t121342 = ({ const bool t121341 = ours3_57813; !t121341 ? Value(t121341) : inLane2_57809; }); !truthy(t121342) ? t121342 : Value(less(s2_57804, get(o_57802, NM(78), SITE(82365)), 0)); })) ? ({ double t121340 = ({ double t121339 = ((num(get(o_57802, NM(78), SITE(82362))) - num(s2_57804)) - num(me_57811)); (t121339 - (num(get(o_57802, NM(59), SITE(82363))) / 2.0)); }); (t121340 / Jmax(0.1, (num(v_57805) - num(get(o_57802, NM(187), SITE(82364)))))); }) : 99.0);
if (((((({ Value t121343 = get(C6_57816, NM(576), SITE(82366)); less(t121343, get(C6_57816, NM(886), SITE(82367)), 0); }) && (({ Value t121345 = get(C6_57816, NM(576), SITE(82368)); (num(t121345) / Jmax(0.1, ({ Value t121344 = get(C6_57816, NM(2864), SITE(82369)); (num(t121344) - num(get(o_57802, NM(187), SITE(82370)))); }))); }) < 6.0)) && ({ Value t121346 = get(C6_57816, NM(2864), SITE(82371)); less(t121346, add(get(o_57802, NM(187), SITE(82372)), Value(1.0)), 1); })) || ((behind6_57817 > 0.0) && less(Value(behind6_57817), (truthy(get(get(self, NM(593), SITE(82375)), NM(131), SITE(82376))) ? ({ const Value t121347 = get(self, NM(593), SITE(82373)); ({ const Value t121348[] = {o_57802}; invoke(t121347, NM(1678), SITE(82374), t121348, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_57802, NM(2767), SITE(82377)), Value(0.0), 1))) {
(void)(clear2_57815 = (({ Value t121351 = get(B13_57814, NM(386), SITE(82378)); less(t121351, Value(({ double t121350 = (6.0 + (0.22 * num(get(o_57802, NM(187), SITE(82379))))); (t121350 + (Jmax(0.0, ({ Value t121349 = get(o_57802, NM(187), SITE(82380)); (num(t121349) - num(get(B13_57814, NM(2865), SITE(82381)))); })) * 1.8)); })), 1); }) && ({ Value t121354 = get(B13_57814, NM(576), SITE(82382)); less(t121354, Value(({ double t121353 = (3.0 + (0.1 * num(get(o_57802, NM(187), SITE(82383))))); (t121353 + (Jmax(0.0, ({ Value t121352 = get(B13_57814, NM(2864), SITE(82384)); (num(t121352) - num(get(o_57802, NM(187), SITE(82385)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t121367 = ({ const Value t121362 = ({ const Value t121360 = ({ const Value t121359 = ({ const Value t121358 = ({ const Value t121357 = ({ const Value t121356 = ({ const bool t121355 = clear2_57815; !t121355 ? Value(t121355) : get(get(self, NM(593), SITE(82386)), NM(131), SITE(82387)); }); !truthy(t121356) ? t121356 : m3_57810; }); !truthy(t121357) ? t121357 : Value(ours3_57813); }); !truthy(t121358) ? t121358 : inLane2_57809; }); !truthy(t121359) ? t121359 : Value(less(s2_57804, get(o_57802, NM(78), SITE(82388)), 0)); }); !truthy(t121360) ? t121360 : Value(less(v_57805, get(o_57802, NM(187), SITE(82389)), 1)); }); !truthy(t121362) ? t121362 : Value((std::fabs(({ Value t121361 = get(get(self, NM(593), SITE(82390)), NM(548), SITE(82391)); (num(t121361) - num(get(o_57802, NM(548), SITE(82392)))); })) < 0.6)); }); !truthy(t121367) ? t121367 : ({ const Value t121363 = get(self, NM(593), SITE(82393)); ({ const Value t121364[] = {o_57802, Value(({ double t121366 = ({ double t121365 = ((num(get(o_57802, NM(78), SITE(82394))) - num(s2_57804)) - num(me_57811)); (t121365 - (num(get(o_57802, NM(59), SITE(82395))) / 2.0)); }); (t121366 / (num(v_57805) - num(get(o_57802, NM(187), SITE(82396))))); }))}; invoke(t121363, NM(1622), SITE(82397), t121364, uint32_t(2)); }); }); }))) {
(void)(clear2_57815 = false);
}
if (({ Value t121368 = get(B13_57814, NM(886), SITE(82398)); less(t121368, Value((3.0 + (Jmax(0.0, (num(v_57805) - num(get(o_57802, NM(187), SITE(82399))))) * 2.0))), 0); })) {
(void)(clear2_57815 = false);
}
if (truthy(({ const Value t121372 = ({ const Value t121371 = odd3_57807; !truthy(t121371) ? t121371 : Value(({ Value t121370 = get(o_57802, NM(78), SITE(82400)); less(t121370, ({ Value t121369 = add(s2_57804, Value(9.0)); add(t121369, Value((num(get(o_57802, NM(59), SITE(82401))) / 2.0))); }), 0); })); }); !truthy(t121372) ? t121372 : Value(((num(s2_57804) - num(get(o_57802, NM(78), SITE(82402)))) < 90.0)); }))) {
(void)(clear2_57815 = false);
}
if (truthy(({ const Value t121376 = ({ const Value t121374 = ({ const Value t121373 = idler_57808; !truthy(t121373) ? t121373 : Value(!truthy(odd3_57807)); }); !truthy(t121374) ? t121374 : Value(ours3_57813); }); !truthy(t121376) ? t121376 : Value(({ double t121375 = std::fabs((num(get(o_57802, NM(78), SITE(82403))) - num(s2_57804))); (t121375 < (14.0 + (num(get(o_57802, NM(59), SITE(82404))) / 2.0))); })); }))) {
(void)(clear2_57815 = false);
}
if (truthy(({ const Value t121377 = get(o_57802, NM(954), SITE(82405)); truthy(t121377) ? t121377 : Value(less(get(o_57802, NM(2768), SITE(82406)), Value(0.0), 1)); }))) {
(void)(clear2_57815 = false);
}
(void)({ const Value t121378 = o_57802; const Value t121380 = get(t121378, NM(2768), SITE(82407)); const double t121381 = (num(t121380) - num(dt_57803)); set(t121378, NM(2768), Value(t121381), SITE(82408)); t121381; });
if (clear2_57815) {
{
({ const Value t121382 = o_57802; const Value t121384 = get(t121382, NM(548), SITE(82409)); const double t121385 = (num(t121384) - 1.0); set(t121382, NM(548), Value(t121385), SITE(82410)); t121385; });
(void)({ const double t121386 = 0.0; set(o_57802, NM(2372), Value(t121386), SITE(82411)); t121386; });
}
}
}
return undefined;
}
// mid2 26920
Value w8682(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57875 = c[0]; Value b_57876 = c[1]; Value u_57877 = c[2]; 
return listed({({ const Value t121466[] = {element(a2_57875, 0.0), element(b_57876, 0.0), u_57877}; call(G.mix4_1074, undefined, t121466, uint32_t(3)); }), ({ const Value t121467[] = {element(a2_57875, 1.0), element(b_57876, 1.0), u_57877}; call(G.mix4_1074, undefined, t121467, uint32_t(3)); })});
}
// squeeze 27033
Value w8733(const Call& c) { Globals& G = *now_; (void)c;     Value t_57948 = c[0]; 
double u_57949 = (0.5 + (0.5 * num(({ const Value t121601[] = {Value((num(t_57948) * 2.6))}; call(G.sin2_1065, undefined, t121601, uint32_t(1)); }))));
return made(SHAPE(1442), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_57949))), Value((-0.26))}), Value((0.08 * num(({ const Value t121602[] = {Value((num(t_57948) * 5.0))}; call(G.sin2_1065, undefined, t121602, uint32_t(1)); })))), Value((0.03 * num(({ const Value t121603[] = {Value((num(t_57948) * 2.6))}; call(G.sin2_1065, undefined, t121603, uint32_t(1)); }))))});
}
// overone 27133
Value w8799(const Call& c) { Globals& G = *now_; (void)c;     Value t_58020 = c[0]; 
return made(SHAPE(1422), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t121720[] = {Value((num(t_58020) * 5.0))}; call(G.sin2_1065, undefined, t121720, uint32_t(1)); }))))), Value(0.47)}), G.E_1079, Value((-0.4))});
}
// P7 30747
Value w8857(const Call& c) { Globals& G = *now_; (void)c;     Value t_58261 = c[0]; 
return (truthy(({ const Value t122102 = t_58261; !truthy(t122102) ? t122102 : Value(G.DOM5_1169); })) ? ({ const Value t122101[] = {t_58261}; construct(global(NM(396), SITE(82676)), t122101, uint32_t(1)); }) : t_58261);
}
// shut 31209
Value w8882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_58348 = c[0]; Value side7_58349 = c[1]; Value t122252 = c[2]; if (t122252.undef()) t122252 = Value(0.0); Value r_58350 = t122252; 
Value w_58351 = get(self, NM(4), SITE(82796)); Value l_58352 = ({ const Value t122253 = w_58351; ({ const Value t122254[] = {Value((({ double t122255 = (num(X_58348) - num(r_58350)); (t122255 - num(get(G.STOP_811, NM(130), SITE(82797)))); }) - 60.0)), add(({ Value t122256 = add(X_58348, r_58350); add(t122256, get(G.STOP_811, NM(130), SITE(82798))); }), Value(60.0))}; invoke(t122253, NM(75), SITE(82799), t122254, uint32_t(2)); }); });
for (Walk t122257(l_58352); t122257.next();) { Value i_58354 = t122257.now();
{
Value k_58355 = get(i_58354, NM(57), SITE(82800));
if (((((equal(k_58355, TX(65)) || equal(k_58355, TX(48))) || equal(k_58355, TX(49))) || equal(k_58355, TX(413))) || equal(k_58355, TX(745)))) {
{
if ((({ Value t122258 = add(X_58348, r_58350); less(t122258, get(i_58354, NM(78), SITE(82801)), 1); }) && ({ double t122259 = (num(X_58348) - num(r_58350)); less(Value(t122259), get(i_58354, NM(76), SITE(82802)), 0); }))) {
return k_58355;
}
}
} else {
if (equal(k_58355, TX(61))) {
{
if ((({ Value t122260 = add(X_58348, r_58350); less(t122260, get(i_58354, NM(78), SITE(82803)), 1); }) && ({ double t122262 = (num(X_58348) - num(r_58350)); less(Value(t122262), ({ const Value t122261 = get(i_58354, NM(76), SITE(82804)); !t122261.none() ? t122261 : get(i_58354, NM(78), SITE(82805)); }), 0); }))) {
return k_58355;
}
}
} else {
if ((equal(k_58355, TX(41)) || equal(k_58355, TX(42)))) {
{
if (truthy((less(side7_58349, Value(0.0), 1) ? Value(({ double t122263 = std::fabs((num(X_58348) - num(get(i_58354, NM(78), SITE(82806))))); less(Value(t122263), add(add(get(G.STOP_811, NM(130), SITE(82807)), Value(45.0)), r_58350), 0); })) : ({ const Value t122265 = get(i_58354, NM(510), SITE(82808)); !truthy(t122265) ? t122265 : Value(({ double t122264 = std::fabs((num(X_58348) - num(get(i_58354, NM(78), SITE(82809))))); less(Value(t122264), add(Value(60.0), r_58350), 0); })); })))) {
return k_58355;
}
}
} else {
if (equal(k_58355, TX(230))) {
{
if (({ double t122266 = std::fabs((num(X_58348) - num(get(i_58354, NM(78), SITE(82810))))); less(Value(t122266), add(Value(30.0), r_58350), 0); })) {
return k_58355;
}
}
}
}
}
}
}
}
Value C6_58353 = get(w_58351, NM(1426), SITE(82811));
if (truthy(({ Value t122268; t122268 = ({ const Value t122269 = C6_58353; if (t122269.none()) goto L122267; get(t122269, NM(867), SITE(82812)); }); L122267: t122268; }))) {
{
double n3_58356 = std::floor((num(X_58348) / 6000.0));
{ double j_58357 = (n3_58356 - 1.0);
for (; (j_58357 <= (n3_58356 + 1.0)); (j_58357 = (j_58357 + 1.0))) {
{
Value q2_58358 = ({ const Value t122271 = C6_58353; ({ const Value t122272[] = {Value(j_58357)}; invoke(t122271, NM(867), SITE(82813), t122272, uint32_t(1)); }); });
if (truthy(({ const Value t122274 = q2_58358; !truthy(t122274) ? t122274 : Value(({ double t122273 = std::fabs((num(get(q2_58358, NM(78), SITE(82814))) - num(X_58348))); less(Value(t122273), add(Value(34.0), r_58350), 0); })); }))) {
return TX(6850);
}
}
} }
}
}
if (truthy(({ const Value t122275 = lengthOf(l_58352, SITE(82815)); !truthy(t122275) ? t122275 : Value(equal(r_58350, Value(0.0))); }))) {
{
for (Walk t122276(l_58352); t122276.next();) { Value i_58359 = t122276.now();
if ((((equal(get(i_58359, NM(57), SITE(82816)), TX(204)) && less(side7_58349, Value(0.0), 0)) && less(get(i_58359, NM(138), SITE(82817)), Value(130.0), 0)) && (std::fabs((num(get(i_58359, NM(78), SITE(82818))) - num(X_58348))) < 26.0))) {
return TX(204);
}
}
}
}
return TX(2);
}
// outfit 31641
Value w8948(const Call& c) { Globals& G = *now_; (void)c;     Value K_58609 = c[0]; Value a2_58610 = c[1]; Value t122795 = c[2]; if (t122795.undef()) t122795 = (equal(get(a2_58610, NM(57), SITE(83185)), TX(727)) ? Value(7.0) : get(a2_58610, NM(50), SITE(83184))); Value id_58611 = t122795; 
return ({ Obj* t122796 = object(5); copyInto(t122796, f823(id_58611, a2_58610)); t122796->put(NM(239), get(get(K_58609, NM(191), SITE(83186)), NM(223), SITE(83187))); t122796->put(NM(688), Value(function(w8949, "face", 1, {K_58609}, 2))); copyInto(t122796, (truthy(get(a2_58610, NM(1010), SITE(83188))) ? made(SHAPE(1475), {made(SHAPE(1476), {TX(6852), Value(1.0)}), TX(6853), TX(6853), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t122796, (truthy(get(a2_58610, NM(58), SITE(83193))) ? made(SHAPE(119), {(truthy(({ const Value t122799 = G.NOTOUT_1260; ({ const Value t122800[] = {get(a2_58610, NM(58), SITE(83191))}; invoke(t122799, NM(58), SITE(83192), t122800, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t122798 = ({ Value t122797 = G.PACKET_1255; element(t122797, get(a2_58610, NM(58), SITE(83189))); }); truthy(t122798) ? t122798 : get(a2_58610, NM(58), SITE(83190)); }))}) : Value(0.0))); Value{t122796}; });
}
// function 39027
Value w9266(const Call& c) { (void)c;   const Value S37_59764 = c.fn->held_()[0]; const Value who4_59765 = c.fn->held_()[1]; const Value from3_59767 = c.fn->held_()[2]; const Value gap3_59768 = c.fn->held_()[3];  Value __59769 = c[0]; Value i_59770 = c[1]; 
Value a2_59771 = ({ const Value t128006 = S37_59764; ({ const Value t128007[] = {(truthy(({ const Value t128010 = global(NM(174), SITE(86990)); ({ const Value t128011[] = {who4_59765}; invoke(t128010, NM(1501), SITE(86991), t128011, uint32_t(1)); }); })) ? ({ const Value t128008 = S37_59764; ({ const Value t128009[] = {who4_59765}; invoke(t128008, NM(959), SITE(86989), t128009, uint32_t(1)); }); }) : who4_59765), from3_59767}; invoke(t128006, NM(960), SITE(86992), t128007, uint32_t(2)); }); });
(void)({ const Value t128012 = a2_59771; const Value t128014 = get(t128012, NM(7), SITE(86993)); const double t128015 = (num(t128014) - ((num(get(a2_59771, NM(144), SITE(86994))) * num(i_59770)) * num(gap3_59768))); set(t128012, NM(7), Value(t128015), SITE(86995)); t128015; });
return a2_59771;
}
// r 39984
Value w9294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(909), SITE(87327)), NM(1305), SITE(87328));
}
// all 40138
static Sleeper g9317(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_59975 = restArgs(c, 0); 
Value l_59976 = ({ const Value t128618 = gens_59975; ({ const Value t128619[] = {Value(function(w9318, "", 1, {self}, 2))}; invoke(t128618, NM(16), SITE(87512), t128619, uint32_t(1)); }); });
while (truthy(({ const Value t128620 = l_59976; ({ const Value t128621[] = {Value(function(w9319, "", 1, {}, 2))}; invoke(t128620, NM(56), SITE(87513), t128621, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w9317(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9317(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ENGINES 48965
Value w9722(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_1760;
}
// wiper 52802
Value w10097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63509 = c[0]; Value g_63510 = c[1]; Value m3_63511 = c[2]; Value u_63512 = c[3]; Value t136769 = c[4]; if (t136769.undef()) t136769 = Value(1.0); Value a2_63513 = t136769; 
if (less(a2_63513, Value(0.02), 0)) {
return undefined;
}
const Value t136770 = K_63509; needObject(t136770); Value c2_63514 = get(t136770, NM(159), SITE(93066)); Value was_63515 = get(c2_63514, NM(30), SITE(93067)); double k_63516 = (0.22 + (0.6 * num(u_63512))); double x02_63517 = (num(add(element(g_63510, 0.0), Value(0.03))) * num(m3_63511)); double y02_63518 = ((-num(add(element(g_63510, 1.0), Value(0.02)))) * num(m3_63511)); double x12_63519 = ({ double t136772 = (num(({ const Value t136771[] = {element(g_63510, 0.0), element(g_63510, 2.0), Value(k_63516)}; call(G.mix3_256, undefined, t136771, uint32_t(3)); })) * num(m3_63511)); (t136772 + (0.05 * num(m3_63511))); }); double y12_63520 = ({ double t136774 = ((-num(({ const Value t136773[] = {element(g_63510, 1.0), element(g_63510, 3.0), Value(k_63516)}; call(G.mix3_256, undefined, t136773, uint32_t(3)); }))) * num(m3_63511)); (t136774 - (0.05 * num(m3_63511))); });
(void)({ const double t136775 = (num(was_63515) * num(a2_63513)); set(c2_63514, NM(30), Value(t136775), SITE(93068)); t136775; });
(void)({ const Value t136778 = ({ const Value t136776 = K_63509; ({ const Value t136777[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t136776, NM(262), SITE(93069), t136777, uint32_t(2)); }); }); set(c2_63514, NM(178), t136778, SITE(93070)); t136778; });
(void)({ const double t136779 = Jmax(1.5, (0.07 * num(m3_63511))); set(c2_63514, NM(182), Value(t136779), SITE(93071)); t136779; });
(void)({ const Value t136780 = TX(91); set(c2_63514, NM(177), t136780, SITE(93072)); t136780; });
(void)({ const Value t136781 = c2_63514; invoke(t136781, NM(179), SITE(93073), nullptr, uint32_t(0)); });
(void)({ const Value t136782 = c2_63514; ({ const Value t136783[] = {Value(x02_63517), Value(y02_63518)}; invoke(t136782, NM(186), SITE(93074), t136783, uint32_t(2)); }); });
(void)({ const Value t136784 = c2_63514; ({ const Value t136785[] = {Value(x12_63519), Value(y12_63520)}; invoke(t136784, NM(185), SITE(93075), t136785, uint32_t(2)); }); });
(void)({ const Value t136786 = c2_63514; invoke(t136786, NM(183), SITE(93076), nullptr, uint32_t(0)); });
(void)({ const Value t136787 = get(K_63509, NM(268), SITE(93077)); set(c2_63514, NM(178), t136787, SITE(93078)); t136787; });
(void)({ const double t136788 = 0.7; set(c2_63514, NM(182), Value(t136788), SITE(93079)); t136788; });
(void)({ const Value t136789 = c2_63514; invoke(t136789, NM(183), SITE(93080), nullptr, uint32_t(0)); });
(void)({ const Value t136790 = was_63515; set(c2_63514, NM(30), t136790, SITE(93081)); t136790; });
return undefined;
}
// function 53529
Value w10159(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K_64036 = c.fn->held_()[0]; const Value x_64070 = c.fn->held_()[1]; const Value o_64067 = c.fn->held_()[2]; const double m3_64069 = num(c.fn->held_()[3]); const Value PY_64044 = c.fn->held_()[4]; const Value world_64045 = c.fn->held_()[5]; const Value z_64068 = c.fn->held_()[6];   
return ({ const Value t137900 = self; ({ const Value t137901[] = {K_64036, add(x_64070, Value(((({ Value t137902 = get(o_64067, NM(144), SITE(94057)); (num(t137902) * num(get(o_64067, NM(59), SITE(94058)))); }) * 0.46) * m3_64069))), Value((num(x_64070) - ((({ Value t137903 = get(o_64067, NM(144), SITE(94059)); (num(t137903) * num(get(o_64067, NM(59), SITE(94060)))); }) * 0.46) * m3_64069))), ({ const Value t137904[] = {({ const Value t137905 = world_64045; ({ const Value t137906[] = {get(o_64067, NM(78), SITE(94061))}; invoke(t137905, NM(42), SITE(94062), t137906, uint32_t(1)); }); }), z_64068}; call(PY_64044, undefined, t137904, uint32_t(2)); }), Value(m3_64069)}; invoke(t137900, NM(1137), SITE(94063), t137901, uint32_t(5)); }); });
}
// function 54777
Value w10293(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_64906 = c.fn->held_()[0]; const Value r_64905 = c.fn->held_()[1];  Value __64907 = c[0]; Value i_64908 = c[1]; 
return listed({Value((std::cos(((num(i_64908) * num(G.TAU30_1808)) / num(n3_64906))) * num(r_64905))), Value((std::sin(((num(i_64908) * num(G.TAU30_1808)) / num(n3_64906))) * num(r_64905)))});
}
// function 54972
Value w10312(const Call& c) { (void)c;   const Value o_64964 = c.fn->held_()[0];  Value p3_64966 = c[0]; 
return f1869(p3_64966, o_64964);
}
// soil 55762
Value w10370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65207 = c[0]; Value s2_65208 = c[1]; 
const Value t140272 = K_65207; needObject(t140272); Value L3_65209 = get(t140272, NM(191), SITE(95637)); Value mixc17_65210 = get(t140272, NM(263), SITE(95638)); Value world_65211 = get(t140272, NM(149), SITE(95639)); Value S37_65212 = ({ const Value t140276 = ({ Value t140274; t140274 = ({ const Value t140275 = get(world_65211, NM(1810), SITE(95640)); if (t140275.none()) goto L140273; get(t140275, NM(67), SITE(95641)); }); L140273: t140274; }); !truthy(t140276) ? t140276 : get(world_65211, NM(1810), SITE(95642)); }); Value c2_65213 = ({ const Value t140277[] = {({ const Value t140278[] = {({ const Value t140279 = L3_65209; ({ const Value t140280[] = {(truthy(S37_65212) ? get(S37_65212, NM(317), SITE(95643)) : ({ const Value t140281[] = {get(world_65211, NM(79), SITE(95644)), ({ const Value t140282 = world_65211; ({ const Value t140283[] = {s2_65208}; invoke(t140282, NM(432), SITE(95645), t140283, uint32_t(1)); }); })}; call(G.soilOf_287, undefined, t140281, uint32_t(2)); }))}; invoke(t140279, NM(296), SITE(95646), t140280, uint32_t(1)); }); }), get(L3_65209, NM(79), SITE(95647)), Value((0.15 * num(get(L3_65209, NM(223), SITE(95648)))))}; call(mixc17_65210, undefined, t140278, uint32_t(3)); }), ({ const Value t140284[] = {get(L3_65209, NM(302), SITE(95649)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L3_65209, NM(292), SITE(95650)))))}; call(mixc17_65210, undefined, t140284, uint32_t(3)); }), Value((0.32 + (equal(({ Value t140286; t140286 = ({ const Value t140287 = S37_65212; if (t140287.none()) goto L140285; get(t140287, NM(514), SITE(95652)); }); L140285: t140286; }), TX(2495)) ? (0.3 * num(get(L3_65209, NM(292), SITE(95651)))) : 0.0)))}; call(mixc17_65210, undefined, t140277, uint32_t(3)); });
return (truthy(S37_65212) ? ({ const Value t140288[] = {c2_65213, ({ const Value t140289 = get(S37_65212, NM(317), SITE(95653)); ({ const Value t140290[] = {Value(function(w10371, "", 1, {}, 2))}; invoke(t140289, NM(16), SITE(95654), t140290, uint32_t(1)); }); }), Value((0.85 * num(get(L3_65209, NM(223), SITE(95655)))))}; call(mixc17_65210, undefined, t140288, uint32_t(3)); }) : c2_65213);
}
// un 56409
Value w10386(const Call& c) { (void)c;     Value s2_65321 = c[0]; Value r_65322 = c[1]; 
Value b_65323 = ({ const Value t140425[] = {s2_65321}; call(global(NM(3028), SITE(95786)), undefined, t140425, uint32_t(1)); }); Value n3_65324 = lengthOf(r_65322, SITE(95787)); Value f3_65325 = ({ const Value t140426[] = {lengthOf(b_65323, SITE(95788))}; construct(global(NM(539), SITE(95789)), t140426, uint32_t(1)); });
{ double i_65326 = 0.0;
for (; ({ double t140428 = i_65326; less(Value(t140428), lengthOf(b_65323, SITE(95790)), 0); }); (i_65326 = (i_65326 + 1.0))) {
{
const Value t140429 = listOf(element(r_65322, Jmod(i_65326, num(n3_65324)))); Value lo_65327 = element(t140429, 0.0); Value hi_65328 = element(t140429, 1.0);
(void)({ double t140434 = i_65326; ({ const Value t140433 = add(lo_65327, Value((({ double t140432 = (num(hi_65328) - num(lo_65327)); (t140432 * num(({ const Value t140430 = b_65323; ({ const Value t140431[] = {Value(i_65326)}; invoke(t140430, NM(171), SITE(95791), t140431, uint32_t(1)); }); }))); }) / 255.0))); put(f3_65325, Value(t140434), t140433); t140433; }); });
}
} }
return f3_65325;
}
// topOf 57874
Value w10493(const Call& c) { Globals& G = *now_; (void)c;     Value l_65930 = c[0]; 
Value y_65931 = ({ const Value t141631 = G.TOPS3_1978; ({ const Value t141632[] = {l_65930}; invoke(t141631, NM(196), SITE(96482), t141632, uint32_t(1)); }); });
if (({ Value t141633 = y_65931; equal(t141633, ({ 0.0; undefined; })); })) {
{
(void)(y_65931 = Value(1.0));
for (Walk t141634(({ const Value t141635 = get(l_65930, NM(228), SITE(96483)); truthy(t141635) ? t141635 : Value(array()); })); t141634.next();) { Value q2_65932 = t141634.now();
if (less(lengthOf(q2_65932, SITE(96484)), Value(5.0), 1)) {
{ double i_65933 = 0.0;
for (; ({ double t141637 = i_65933; less(Value(t141637), lengthOf(q2_65932, SITE(96485)), 0); }); (i_65933 = (i_65933 + 1.0))) {
{
Value a2_65934 = element(q2_65932, i_65933); Value b_65935 = element(q2_65932, ({ double t141638 = (i_65933 + 1.0); Jmod(t141638, num(lengthOf(q2_65932, SITE(96486)))); }));
if (({ bool t141639 = less(element(a2_65934, 0.0), Value(0.0), 2); !(t141639 == less(element(b_65935, 0.0), Value(0.0), 2)); })) {
{
Value v_65936 = ({ Value t141644 = element(a2_65934, 1.0); add(t141644, Value(({ double t141643 = ({ double t141641 = ({ Value t141640 = element(b_65935, 1.0); (num(t141640) - num(element(a2_65934, 1.0))); }); (t141641 * (0.0 - num(element(a2_65934, 0.0)))); }); (t141643 / ({ Value t141642 = element(b_65935, 0.0); (num(t141642) - num(element(a2_65934, 0.0))); })); }))); });
if (less(v_65936, Value(0.1), 1)) {
(void)(y_65931 = Value(Jmin(num(y_65931), num(v_65936))));
}
}
}
}
} }
}
}
(void)({ const Value t141645 = G.TOPS3_1978; ({ const Value t141646[] = {l_65930, (y_65931 = (less(y_65931, Value(1.0), 0) ? add(y_65931, Value(0.015)) : Value(0.42)))}; invoke(t141645, NM(199), SITE(96487), t141646, uint32_t(2)); }); });
}
}
return y_65931;
}
// function 57922
Value w10504(const Call& c) { (void)c;   const Value w_65960 = c.fn->held_()[0];  Value a3_65967 = c[0]; Value b_65968 = c[1]; 
return ({ const Value t141749 = get(w_65960, NM(1426), SITE(96547)); ({ const Value t141750[] = {a3_65967, b_65968}; invoke(t141749, NM(2800), SITE(96548), t141750, uint32_t(2)); }); });
}
// tower2 62723
Value w10525(const Call& c) { Globals& G = *now_; (void)c;     Value K_66106 = c[0]; Value P15_66107 = c[1]; Value a2_66108 = c[2]; Value w_66109 = c[3]; Value h4_66110 = c[4]; Value s2_66111 = c[5]; Value t142003 = c[6]; if (t142003.undef()) t142003 = G.PALE2_2016; Value col_66112 = t142003; Value t142004 = c[7]; if (t142004.undef()) t142004 = Value((-14.0)); Value low9_66113 = t142004; 
double n3_66114 = 9.0; Value L3_66115 = Value(array()); Value R_2_66116 = Value(array());
{ double e_66121 = 0.0;
for (; (e_66121 <= n3_66114); (e_66121 = (e_66121 + 1.0))) {
{
double u_66122 = (e_66121 / n3_66114); double t_66123 = (1.0 - (0.42 * Jpow(u_66122, 1.6)));
(void)({ const Value t142006 = L3_66115; ({ const Value t142007[] = {listed({Value((num(a2_66108) - (num(w_66109) * ((0.5 * t_66123) + (0.07 * (num(({ const Value t142008[] = {s2_66111, Value(e_66121)}; call(G.hash_259, undefined, t142008, uint32_t(2)); })) - 0.4)))))), Value((num(h4_66110) * u_66122))})}; invoke(t142006, NM(2), SITE(96683), t142007, uint32_t(1)); }); });
(void)({ const Value t142009 = R_2_66116; ({ const Value t142010[] = {listed({add(a2_66108, Value((num(w_66109) * ((0.5 * t_66123) + (0.07 * (num(({ const Value t142011[] = {s2_66111, Value(e_66121), Value(1.0)}; call(G.hash_259, undefined, t142011, uint32_t(3)); })) - 0.4)))))), Value((num(h4_66110) * u_66122))})}; invoke(t142009, NM(2), SITE(96684), t142010, uint32_t(1)); }); });
}
} }
Value top3_66117 = listed({listed({Value((num(a2_66108) - (num(w_66109) * 0.2))), Value((num(h4_66110) * 1.03))}), listed({Value((num(a2_66108) - (num(w_66109) * 0.06))), Value((num(h4_66110) * (1.06 + (0.06 * num(({ const Value t142012[] = {s2_66111, Value(7.0)}; call(G.hash_259, undefined, t142012, uint32_t(2)); }))))))}), listed({add(a2_66108, Value((num(w_66109) * 0.08))), Value((num(h4_66110) * 1.02))}), listed({add(a2_66108, Value((num(w_66109) * 0.2))), Value((num(h4_66110) * 1.045))})});
(void)({ const Value t142013 = P15_66107; ({ const Value t142014[] = {({ Arr* t142015 = array(5); t142015->push(listed({Value((num(a2_66108) - (num(w_66109) * 0.62))), low9_66113})); spread(t142015, L3_66115); spread(t142015, top3_66117); spread(t142015, ({ const Value t142016 = R_2_66116; invoke(t142016, NM(221), SITE(96685), nullptr, uint32_t(0)); })); t142015->push(listed({add(a2_66108, Value((num(w_66109) * 0.64))), low9_66113})); Value{t142015}; }), ({ const Value t142017 = K_66106; ({ const Value t142018[] = {col_66112, Value(0.22)}; invoke(t142017, NM(309), SITE(96686), t142018, uint32_t(2)); }); })}; invoke(t142013, NM(274), SITE(96687), t142014, uint32_t(2)); }); });
(void)({ const Value t142019 = P15_66107; ({ const Value t142020[] = {({ Arr* t142021 = array(5); t142021->push(listed({add(a2_66108, Value((num(w_66109) * 0.06))), Value((num(h4_66110) * 1.02))})); spread(t142021, ({ const Value t142022 = R_2_66116; ({ const Value t142023[] = {Value(function(w10526, "", 1, {}, 2))}; invoke(t142022, NM(16), SITE(96688), t142023, uint32_t(1)); }); })); t142021->push(listed({add(a2_66108, Value((num(w_66109) * 0.64))), low9_66113})); t142021->push(listed({add(a2_66108, Value((num(w_66109) * 0.1))), low9_66113})); t142021->push(listed({add(a2_66108, Value((num(w_66109) * 0.16))), Value((num(h4_66110) * 0.4))})); Value{t142021}; }), Value(0.2)}; invoke(t142019, NM(279), SITE(96689), t142020, uint32_t(2)); }); });
Value q2_66118 = Value(array());
{ double e_66126 = 1.0;
for (; (e_66126 < 8.0); (e_66126 = (e_66126 + 1.0))) {
{
double u_66127 = (e_66126 / 8.0); double k_66128 = (0.4 * (1.0 - (0.4 * u_66127)));
(void)({ const Value t142025 = q2_66118; ({ const Value t142026[] = {listed({listed({Value((num(a2_66108) - (num(w_66109) * k_66128))), Value((num(h4_66110) * u_66127))}), listed({Value((num(a2_66108) - ((num(w_66109) * k_66128) * 0.2))), Value((num(h4_66110) * (u_66127 + 0.012)))}), listed({add(a2_66108, Value(({ double t142028 = (num(w_66109) * k_66128); (t142028 * num(({ const Value t142027[] = {s2_66111, Value(e_66126), Value(3.0)}; call(G.hash_259, undefined, t142027, uint32_t(3)); }))); }))), Value((num(h4_66110) * (u_66127 - 0.01)))})})}; invoke(t142025, NM(2), SITE(96690), t142026, uint32_t(1)); }); });
}
} }
(void)({ const Value t142029 = P15_66107; ({ const Value t142030[] = {q2_66118, ({ const Value t142031 = K_66106; ({ const Value t142032[] = {(less(get(K_66106, NM(357), SITE(96691)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t142031, NM(262), SITE(96692), t142032, uint32_t(2)); }); }), Value(0.9)}; invoke(t142029, NM(275), SITE(96693), t142030, uint32_t(3)); }); });
Value v_66119 = Value(array());
{ double e_66129 = 0.0;
for (; (e_66129 < 5.0); (e_66129 = (e_66129 + 1.0))) {
{
Value x_66130 = add(a2_66108, Value(((num(w_66109) * (num(({ const Value t142034[] = {s2_66111, Value(e_66129), Value(5.0)}; call(G.hash_259, undefined, t142034, uint32_t(3)); })) - 0.5)) * 0.7))); double y_66131 = (num(h4_66110) * (0.35 + (0.55 * num(({ const Value t142035[] = {s2_66111, Value(e_66129), Value(6.0)}; call(G.hash_259, undefined, t142035, uint32_t(3)); })))));
(void)({ const Value t142036 = v_66119; ({ const Value t142037[] = {listed({listed({x_66130, Value(y_66131)}), listed({add(x_66130, Value((num(w_66109) * 0.03))), Value((y_66131 - (num(h4_66110) * 0.16)))}), listed({Value((num(x_66130) - (num(w_66109) * 0.01))), Value((y_66131 - (num(h4_66110) * 0.3)))})})}; invoke(t142036, NM(2), SITE(96694), t142037, uint32_t(1)); }); });
}
} }
(void)({ const Value t142038 = P15_66107; ({ const Value t142039[] = {v_66119, ({ const Value t142040 = K_66106; ({ const Value t142041[] = {G.BLACK2_460, Value(0.3)}; invoke(t142040, NM(262), SITE(96695), t142041, uint32_t(2)); }); }), Value(0.8)}; invoke(t142038, NM(275), SITE(96696), t142039, uint32_t(3)); }); });
Value f3_66120 = ({ const Value t142042 = get(get(K_66106, NM(191), SITE(96697)), NM(659), SITE(96698)); truthy(t142042) ? t142042 : Value(0.0); });
if (less(f3_66120, Value(0.05), 1)) {
{
(void)({ const Value t142043 = P15_66107; ({ const Value t142044[] = {({ Arr* t142045 = array(5); t142045->push(listed({Value((num(a2_66108) - (num(w_66109) * 0.5))), Value((num(h4_66110) * 0.2))})); spread(t142045, ({ const Value t142046 = L3_66115; ({ const Value t142047[] = {Value(2.0)}; invoke(t142046, NM(231), SITE(96699), t142047, uint32_t(1)); }); })); spread(t142045, top3_66117); t142045->push(listed({add(a2_66108, Value((num(w_66109) * 0.3))), Value((num(h4_66110) * 0.9))})); t142045->push(listed({add(a2_66108, Value((num(w_66109) * 0.1))), Value((num(h4_66110) * 0.2))})); Value{t142045}; })}; invoke(t142043, NM(273), SITE(96700), t142044, uint32_t(1)); }); });
(void)({ Value t142051 = get(K_66106, NM(159), SITE(96702)); ({ const Value t142050 = ({ const Value t142048 = K_66106; ({ const Value t142049[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_66120)))}; invoke(t142048, NM(262), SITE(96701), t142049, uint32_t(2)); }); }); set(t142051, NM(27), t142050, SITE(96703)); t142050; }); });
(void)({ const Value t142052 = get(K_66106, NM(159), SITE(96704)); invoke(t142052, NM(181), SITE(96705), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// has4 63937
Value w10646(const Call& c) { (void)c;     Value K_66872 = c[0]; Value k_66873 = c[1]; 
return ({ const Value t144110 = element(({ Value t144108 = get(K_66872, NM(399), SITE(97946)); element(t144108, get(K_66872, NM(400), SITE(97947))); }), k_66873); truthy(t144110) ? t144110 : element(({ Value t144109 = get(K_66872, NM(399), SITE(97948)); element(t144109, get(K_66872, NM(402), SITE(97949))); }), k_66873); });
}
// species 64386
Value w10701(const Call& c) { (void)c;     Value r_67088 = c[0]; 
return (less(r_67088, Value(0.5), 0) ? listed({TX(91), Value(6.0), Value(12.0)}) : (less(r_67088, Value(0.8), 0) ? listed({TX(1864), Value(12.0), Value(22.0)}) : listed({TX(97), Value(1.2), Value(3.0)})));
}
// sagebush 65624
Value w10832(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67655 = c[0]; 
Value m3_67656 = Value(array()); double n3_67657 = (4.0 + double(i32((num(({ const Value t145631[] = {s2_67655, Value(70.0)}; call(G.hash_259, undefined, t145631, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_67658 = 0.0;
for (; (i_67658 < n3_67657); (i_67658 = (i_67658 + 1.0))) {
{
double u_67659 = ((((i_67658 + 0.5) / n3_67657) * 2.0) - 1.0); double r_67660 = ((0.22 + (0.11 * num(({ const Value t145633[] = {s2_67655, Value(71.0), Value(i_67658)}; call(G.hash_259, undefined, t145633, uint32_t(3)); })))) + (0.07 * (1.0 - std::fabs(u_67659)))); double x_67661 = (u_67659 * 0.6);
(void)({ const Value t145634 = m3_67656; ({ const Value t145635[] = {({ const Value t145636[] = {Value(0.0), Value(0.0), Value((x_67661 * 0.8)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_2152, undefined, t145636, uint32_t(6)); })}; invoke(t145634, NM(2), SITE(98904), t145635, uint32_t(1)); }); });
(void)({ const Value t145637 = m3_67656; ({ const Value t145638[] = {({ const Value t145639[] = {add(s2_67655, Value(i_67658)), Value(x_67661), Value(((0.32 + ((0.24 * (1.0 - (u_67659 * u_67659))) * num(({ const Value t145640[] = {s2_67655, Value(72.0), Value(i_67658)}; call(G.hash_259, undefined, t145640, uint32_t(3)); })))) + (0.12 * (1.0 - std::fabs(u_67659))))), Value(r_67660), Value(17.0)}; call(G.head3_2159, undefined, t145639, uint32_t(5)); }), ({ const Value t145641[] = {add(add(s2_67655, Value(i_67658)), Value(9.0)), Value(((x_67661 * 0.8) + 0.1)), Value(0.2), Value((r_67660 * 0.8)), Value(13.0)}; call(G.head3_2159, undefined, t145641, uint32_t(5)); })}; invoke(t145637, NM(2), SITE(98905), t145638, uint32_t(2)); }); });
}
} }
return ({ const Value t145642[] = {({ const Value t145643[] = {m3_67656}; call(G.many_2150, undefined, t145643, uint32_t(1)); }), Value(0.85)}; call(G.low3_2151, undefined, t145642, uint32_t(2)); });
}
// sunSide 65793
Value w10848(const Call& c) { (void)c;     Value K_67698 = c[0]; 
double d_67699 = ({ Value t145708 = get(get(get(K_67698, NM(346), SITE(98916)), NM(291), SITE(98917)), NM(352), SITE(98918)); (num(t145708) - (num(({ const Value t145706 = get(K_67698, NM(149), SITE(98919)); ({ const Value t145707[] = {get(K_67698, NM(78), SITE(98920))}; invoke(t145706, NM(437), SITE(98921), t145707, uint32_t(1)); }); })) - (M_PI / 2.0))); });
return Value(((std::sin(d_67699) >= 0.0) ? 1.0 : (-1.0)));
}
// vultures 66752
Value w10920(const Call& c) { Globals& G = *now_; (void)c;     Value K_68163 = c[0]; Value q2_68164 = c[1]; Value T5_68165 = c[2]; 
Value P15_68166 = ({ const Value t147318[] = {K_68163, q2_68164, T5_68165}; call(G.straight_2181, undefined, t147318, uint32_t(3)); });
(void)({ const Value t147319 = P15_68166; ({ const Value t147320[] = {({ const Value t147321 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t147322[] = {Value(function(w10921, "", 1, {}, 2))}; invoke(t147321, NM(16), SITE(99967), t147322, uint32_t(1)); }); }), ({ const Value t147323 = T5_68165; ({ const Value t147324[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t147323, NM(181), SITE(99968), t147324, uint32_t(1)); }); }), Value(1.3)}; invoke(t147319, NM(275), SITE(99969), t147320, uint32_t(3)); }); });
(void)({ const Value t147325 = P15_68166; ({ const Value t147326[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t147327 = T5_68165; ({ const Value t147328[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t147327, NM(181), SITE(99970), t147328, uint32_t(1)); }); })}; invoke(t147325, NM(274), SITE(99971), t147326, uint32_t(2)); }); });
bool near__68167 = ((std::fabs(({ Value t147329 = get(q2_68164, NM(78), SITE(99972)); (num(t147329) - num(get(K_68163, NM(78), SITE(99973)))); })) < 45.0) && less(get(K_68163, NM(187), SITE(99974)), Value(9.0), 1)); double n3_68168 = (3.0 + double(i32((num(({ const Value t147330 = T5_68165; ({ const Value t147331[] = {Value(1.0)}; invoke(t147330, NM(157), SITE(99975), t147331, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_68170 = 0.0;
for (; (j_68170 < n3_68168); (j_68170 = (j_68170 + 1.0))) {
{
double a2_68171 = ({ double t147335 = ((-2.2) + (j_68170 * 1.5)); (t147335 + (0.6 * num(({ const Value t147333 = T5_68165; ({ const Value t147334[] = {Value((10.0 + j_68170))}; invoke(t147333, NM(157), SITE(99976), t147334, uint32_t(1)); }); })))); }); double fly3_68172 = (near__68167 ? 1.0 : 0.0);
if (truthy(fly3_68172)) {
{
double u_68173 = Jmod(({ double t147336 = (num(get(K_68163, NM(153), SITE(99977))) * 0.5); (t147336 + (j_68170 * 0.3)); }), 1.0);
(void)({ const Value t147337 = get(K_68163, NM(159), SITE(99978)); invoke(t147337, NM(179), SITE(99979), nullptr, uint32_t(0)); });
(void)({ const Value t147338 = K_68163; ({ const Value t147339[] = {get(K_68163, NM(159), SITE(99980)), ({ const Value t147340 = P15_68166; ({ const Value t147341[] = {Value((a2_68171 * 1.6))}; invoke(t147340, NM(113), SITE(99981), t147341, uint32_t(1)); }); }), ({ const Value t147342 = P15_68166; ({ const Value t147343[] = {Value(((2.2 + j_68170) + (2.0 * u_68173)))}; invoke(t147342, NM(270), SITE(99982), t147343, uint32_t(1)); }); }), Value((0.95 * num(get(T5_68165, NM(264), SITE(99983))))), Value(({ double t147344 = (num(get(K_68163, NM(153), SITE(99984))) * 15.0); (t147344 + j_68170); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t147338, NM(1518), SITE(99985), t147339, uint32_t(8)); }); });
(void)({ Value t147348 = get(K_68163, NM(159), SITE(99987)); ({ const Value t147347 = ({ const Value t147345 = K_68163; ({ const Value t147346[] = {G.BLACK8_2139, Value(0.9)}; invoke(t147345, NM(262), SITE(99986), t147346, uint32_t(2)); }); }); set(t147348, NM(178), t147347, SITE(99988)); t147347; }); });
(void)({ Value t147350 = get(K_68163, NM(159), SITE(99990)); ({ const double t147349 = Jmax(1.6, (0.16 * num(get(T5_68165, NM(264), SITE(99989))))); set(t147350, NM(182), Value(t147349), SITE(99991)); t147349; }); });
(void)({ const Value t147351 = get(K_68163, NM(159), SITE(99992)); invoke(t147351, NM(183), SITE(99993), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t147352 = K_68163; ({ const Value t147353[] = {TX(987), add(get(q2_68164, NM(78), SITE(99994)), Value(a2_68171)), Value((num(get(q2_68164, NM(138), SITE(99995))) - 0.5)), made(SHAPE(1684), {Value((truthy(double(i32(j_68170) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t147354 = (num(get(K_68163, NM(153), SITE(99996))) * 1.2); (t147354 + (j_68170 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(7632), ({ const Value t147355 = K_68163; ({ const Value t147356[] = {({ const Value t147357 = get(K_68163, NM(191), SITE(99997)); ({ const Value t147358[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t147357, NM(296), SITE(99998), t147358, uint32_t(1)); }); })}; invoke(t147355, NM(262), SITE(99999), t147356, uint32_t(1)); }); })})}; invoke(t147352, NM(986), SITE(100000), t147353, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// share 67640
Value w11005(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_68587 = c.fn->held_()[0]; const Value K_68578 = c.fn->held_()[1];  Value X_68588 = c[0]; Value zz_68589 = c[1]; 
return Value(({ Value t148295 = ({ const Value t148291[] = {sd_68587, X_68588, zz_68589}; call(G.mesa2_2205, undefined, t148291, uint32_t(3)); }); (num(t148295) * num(({ const Value t148293 = ({ const Value t148292[] = {K_68578, TX(7414)}; call(G.share2_2210, undefined, t148292, uint32_t(2)); }); ({ const Value t148294[] = {X_68588}; call(t148293, undefined, t148294, uint32_t(1)); }); }))); }));
}
// day5 68901
Value w11075(const Call& c) { (void)c;     Value e_68801 = c[0]; 
return Value(less(get(e_68801, NM(223), SITE(100741)), Value(0.6), 0));
}
// function 69712
Value w11156(const Call& c) { (void)c;   const Value K_69274 = c.fn->held_()[0]; const Value i_69275 = c.fn->held_()[1];  Value X_69281 = c[0]; 
return ({ const Value t149761 = get(K_69274, NM(79), SITE(101412)); ({ const Value t149762[] = {X_69281, Value((num(get(i_69275, NM(138), SITE(101413))) - 1.0))}; invoke(t149761, NM(54), SITE(101414), t149762, uint32_t(2)); }); });
}
// granitecape 70138
Value w11193(const Call& c) { Globals& G = *now_; (void)c;     Value K_69506 = c[0]; Value i_69507 = c[1]; Value T5_69508 = c[2]; 
Value o_69509 = ({ const Value t150469[] = {K_69506, i_69507, T5_69508, Value(10.0)}; call(G.across_2018, undefined, t150469, uint32_t(4)); });
if (!truthy(o_69509)) {
return undefined;
}
Value P15_69510 = ({ const Value t150470[] = {K_69506, get(o_69509, NM(561), SITE(101876)), made(SHAPE(1329), {Value(Jmax(1.0, (0.85 / num(get(get(o_69509, NM(561), SITE(101877)), NM(264), SITE(101878)))))), Value((less(({ const Value t150471 = T5_69508; ({ const Value t150472[] = {Value(1.0)}; invoke(t150471, NM(157), SITE(101879), t150472, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t150470, uint32_t(3)); }); Value s2_69511 = get(i_69507, NM(136), SITE(101880));
(void)({ const Value t150473 = P15_69510; ({ const Value t150474[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t150473, NM(274), SITE(101881), t150474, uint32_t(2)); }); });
{ double e_69512 = 0.0;
for (; (e_69512 < 16.0); (e_69512 = (e_69512 + 1.0))) {
(void)({ const Value t150476[] = {K_69506, P15_69510, Value(({ double t150478 = ((-70.0) + (e_69512 * 9.0)); (t150478 + (4.0 * num(({ const Value t150477[] = {s2_69511, Value(e_69512)}; call(G.hash_259, undefined, t150477, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t150480 = (9.0 * num(({ const Value t150479[] = {s2_69511, Value(e_69512), Value(1.0)}; call(G.hash_259, undefined, t150479, uint32_t(3)); }))); (t150480 * std::sin(((M_PI * e_69512) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t150481[] = {s2_69511, Value(e_69512), Value(2.0)}; call(G.hash_259, undefined, t150481, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t150482[] = {s2_69511, Value(e_69512), Value(3.0)}; call(G.hash_259, undefined, t150482, uint32_t(3)); }))))), add(s2_69511, Value(e_69512)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block3_2307, undefined, t150476, uint32_t(8)); });
} }
{ double e_69513 = 0.0;
for (; (e_69513 < 8.0); (e_69513 = (e_69513 + 1.0))) {
(void)({ const Value t150484 = P15_69510; ({ const Value t150485[] = {Value(((-40.0) + (e_69513 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_69513 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t150486[] = {s2_69511, Value(e_69513), Value(4.0)}; call(G.hash_259, undefined, t150486, uint32_t(3)); }))))), TX(119), Value(e_69513)}; invoke(t150484, NM(290), SITE(101882), t150485, uint32_t(5)); }); });
} }
(void)({ const Value t150487[] = {K_69506, P15_69510, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror_470, undefined, t150487, uint32_t(6)); });
return undefined;
}
// haybarn 70463
Value w11224(const Call& c) { Globals& G = *now_; (void)c;     Value K_69721 = c[0]; Value i_69722 = c[1]; Value T5_69723 = c[2]; 
Value P15_69724 = ({ const Value t151067[] = {K_69721, T5_69723, made(SHAPE(210), {Value((less(({ const Value t151068 = T5_69723; ({ const Value t151069[] = {Value(1.0)}; invoke(t151068, NM(157), SITE(102189), t151069, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t151067, uint32_t(3)); }); double h4_69725 = (truthy(Jmod(num(get(i_69722, NM(136), SITE(102190))), 3.0)) ? 7.0 : 5.0);

(void)f11225((-15.0), 0.0, 24.0, h4_69725, P15_69724);
(void)({ const Value t151070 = P15_69724; ({ const Value t151071[] = {({ const Value t151074 = ({ const Value t151072 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t151073[] = {Value(0.0), Value(4.0)}; invoke(t151072, NM(231), SITE(102191), t151073, uint32_t(2)); }); }); ({ const Value t151075[] = {Value(function(w11226, "", 1, {}, 2))}; invoke(t151074, NM(16), SITE(102192), t151075, uint32_t(1)); }); }), get(P15_69724, NM(268), SITE(102193)), Value(1.6)}; invoke(t151070, NM(275), SITE(102194), t151071, uint32_t(3)); }); });
(void)({ const Value t151076 = P15_69724; ({ const Value t151077[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t151078 = P15_69724; ({ const Value t151079[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t151078, NM(278), SITE(102195), t151079, uint32_t(1)); }); })}; invoke(t151076, NM(274), SITE(102196), t151077, uint32_t(2)); }); });
(void)f11225(16.0, 0.0, 14.4, 4.8, P15_69724);
(void)({ const Value t151080 = P15_69724; ({ const Value t151081[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t151080, NM(274), SITE(102197), t151081, uint32_t(2)); }); });
{ double e_69735 = 0.0;
for (; (e_69735 < 5.0); (e_69735 = (e_69735 + 1.0))) {
(void)({ const Value t151083 = P15_69724; ({ const Value t151084[] = {Value(((-26.0) + (e_69735 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t151083, NM(261), SITE(102198), t151084, uint32_t(4)); }); });
} }
(void)({ const Value t151085 = K_69721; ({ const Value t151086[] = {made(SHAPE(461), {TX(1386), add(get(i_69722, NM(78), SITE(102199)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t151087 = G.PAINT_2306; element(t151087, Jmod(num(get(i_69722, NM(136), SITE(102200))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_69722, NM(138), SITE(102201))) - 1.0)), Value(function(w11227, "", 1, {K_69721, i_69722}, 2))}; invoke(t151085, NM(1510), SITE(102202), t151086, uint32_t(3)); }); });
(void)({ const Value t151088[] = {K_69721, i_69722, Value((num(get(i_69722, NM(138), SITE(102203))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1710), {TX(719), Value(2.0), Value(1.0)})})})}; call(G.people3_2302, undefined, t151088, uint32_t(4)); });
return undefined;
}
// function 70554
Value w11236(const Call& c) { (void)c;   const double a2_69776 = num(c.fn->held_()[0]);  Value __69777 = c[0]; Value e_69778 = c[1]; 
return listed({listed({Value((a2_69776 + (num(e_69778) * 4.86))), Value(0.0)}), listed({Value((a2_69776 + (num(e_69778) * 4.86))), Value(4.4)})});
}
// lemonade 71152
Value w11311(const Call& c) { Globals& G = *now_; (void)c;     Value K_70185 = c[0]; Value q2_70186 = c[1]; Value T5_70187 = c[2]; 
Value P15_70188 = f139(K_70185, T5_70187, undefined);
if (truthy(({ const Value t152152[] = {K_70185}; call(G.out5_2319, undefined, t152152, uint32_t(1)); }))) {
(void)({ const Value t152153 = K_70185; ({ const Value t152154[] = {add(get(q2_70186, NM(78), SITE(102921)), Value(0.3)), add(get(q2_70186, NM(138), SITE(102922)), Value(0.5)), ({ const Value t152155[] = {K_70185, get(q2_70186, NM(140), SITE(102923)), made(SHAPE(1701), {Value(1.0), Value(0.78)})}; call(G.kids_468, undefined, t152155, uint32_t(3)); })}; invoke(t152153, NM(156), SITE(102924), t152154, uint32_t(3)); }); });
}
(void)({ const Value t152156 = P15_70188; ({ const Value t152157[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t152156, NM(112), SITE(102925), t152157, uint32_t(5)); }); });
(void)({ const Value t152158[] = {P15_70188, TX(7969), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_2328, undefined, t152158, uint32_t(7)); });
(void)({ const Value t152159 = P15_70188; ({ const Value t152160[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t152159, NM(284), SITE(102926), t152160, uint32_t(5)); }); });
if (!truthy(({ const Value t152161[] = {K_70185}; call(G.out5_2319, undefined, t152161, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t152162 = K_70185; ({ const Value t152163[] = {Value((num(get(q2_70186, NM(78), SITE(102927))) - 1.5)), get(q2_70186, NM(138), SITE(102928)), ({ const Value t152164[] = {K_70185, add(get(q2_70186, NM(140), SITE(102929)), Value(1.0)), made(SHAPE(1343), {Value(1.0), TX(1063)})}; call(G.kids_468, undefined, t152164, uint32_t(3)); })}; invoke(t152162, NM(156), SITE(102930), t152163, uint32_t(3)); }); });
(void)({ const Value t152165[] = {K_70185, q2_70186, Value(1.9), made(SHAPE(214), {Value((-1.0)), TX(717)})}; call(G.one4_2322, undefined, t152165, uint32_t(4)); });
return undefined;
}
// karoobush 73382
Value w11532(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154842[] = {Value(6.0), G.karoobush_2391}; call(G.set6_2371, undefined, t154842, uint32_t(2)); });
}
// sacks 73636
Value w11550(const Call& c) { (void)c;     Value c2_71429 = c[0]; Value a2_71430 = c[1]; Value b_71431 = c[2]; Value y_71432 = c[3]; 
{ double r_71433 = 0.0;
for (; (r_71433 < 3.0); (r_71433 = (r_71433 + 1.0))) {
{ Value x_71434 = add(a2_71430, Value((r_71433 * 0.22)));
for (; ({ Value t154979 = x_71434; less(t154979, Value(({ double t154978 = (num(b_71431) - 0.4); (t154978 - (r_71433 * 0.2)); })), 0); }); (void)(x_71434 = add(x_71434, Value(0.56)))) {
{
Value Y_71435 = add(y_71432, Value((r_71433 * 0.24)));
(void)({ const Value t154980 = c2_71429; ({ const Value t154981[] = {add(x_71434, Value(0.06)), Y_71435}; invoke(t154980, NM(186), SITE(104504), t154981, uint32_t(2)); }); });
(void)({ const Value t154982 = c2_71429; ({ const Value t154983[] = {Value((num(x_71434) - 0.03)), add(Y_71435, Value(0.12)), add(x_71434, Value(0.08)), add(Y_71435, Value(0.24))}; invoke(t154982, NM(242), SITE(104505), t154983, uint32_t(4)); }); });
(void)({ const Value t154984 = c2_71429; ({ const Value t154985[] = {add(x_71434, Value(0.48)), add(Y_71435, Value(0.24))}; invoke(t154984, NM(185), SITE(104506), t154985, uint32_t(2)); }); });
(void)({ const Value t154986 = c2_71429; ({ const Value t154987[] = {add(x_71434, Value(0.58)), add(Y_71435, Value(0.12)), add(x_71434, Value(0.48)), Y_71435}; invoke(t154986, NM(242), SITE(104507), t154987, uint32_t(4)); }); });
(void)({ const Value t154988 = c2_71429; invoke(t154988, NM(184), SITE(104508), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// rocks2 74328
Value w11663(const Call& c) { Globals& G = *now_; (void)c;     Value K_71959 = c[0]; Value P15_71960 = c[1]; Value mat5_71961 = c[2]; Value l_71962 = c[3]; Value s2_71963 = c[4]; Value t156287 = c[5]; if (t156287.undef()) t156287 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_71964 = t156287; 
for (Walk t156288(l_71962); t156288.next();) { const Value t156289 = listOf(t156288.now()); Value x_71965 = element(t156289, 0.0); Value y_71966 = element(t156289, 1.0); Value r_71967 = element(t156289, 2.0); Value t156290 = element(t156289, 3.0); if (t156290.undef()) t156290 = Value(0.8); Value k_71968 = t156290;
{
double n3_71969 = 11.0; Value g_71970 = Value(array());
{ double e_71971 = 0.0;
for (; (e_71971 < n3_71969); (e_71971 = (e_71971 + 1.0))) {
{
double a2_71972 = ({ double t156292 = (e_71971 / n3_71969); (t156292 * G.TAU38_2402); }); double q2_71973 = (num(r_71967) * (0.9 + (0.2 * num(({ const Value t156293[] = {s2_71963, Value(e_71971), Value(Jround(({ double t156294 = (num(x_71965) * 7.0); (t156294 + (num(y_71966) * 13.0)); })))}; call(G.hash_259, undefined, t156293, uint32_t(3)); })))));
(void)({ const Value t156295 = g_71970; ({ const Value t156296[] = {listed({add(x_71965, Value((std::cos(a2_71972) * q2_71973))), Value(Jmax((-0.2), num(add(y_71966, Value(((std::sin(a2_71972) * q2_71973) * num(k_71968)))))))})}; invoke(t156295, NM(2), SITE(105342), t156296, uint32_t(1)); }); });
}
} }
(void)({ const Value t156297 = P15_71960; ({ const Value t156298[] = {g_71970, ({ const Value t156299[] = {({ const Value t156300 = K_71959; ({ const Value t156301[] = {col_71964, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t156302[] = {s2_71963, Value(Jround(({ double t156303 = (num(x_71965) * 5.0); (t156303 + (num(r_71967) * 9.0)); })))}; call(G.hash_259, undefined, t156302, uint32_t(2)); }))))}; invoke(t156300, NM(263), SITE(105343), t156301, uint32_t(3)); }); })}; call(mat5_71961, undefined, t156299, uint32_t(1)); })}; invoke(t156297, NM(274), SITE(105344), t156298, uint32_t(2)); }); });
(void)({ const Value t156304 = P15_71960; ({ const Value t156305[] = {listed({listed({add(x_71965, Value((num(r_71967) * 0.15))), add(y_71966, Value(((num(r_71967) * 0.75) * num(k_71968))))}), listed({add(x_71965, Value((num(r_71967) * 0.7))), add(y_71966, Value(((num(r_71967) * 0.55) * num(k_71968))))}), listed({add(x_71965, Value((num(r_71967) * 0.95))), y_71966}), listed({add(x_71965, Value((num(r_71967) * 0.7))), Value(Jmax((-0.2), (num(y_71966) - ((num(r_71967) * 0.6) * num(k_71968)))))}), listed({add(x_71965, Value((num(r_71967) * 0.1))), Value(Jmax((-0.2), (num(y_71966) - ((num(r_71967) * 0.8) * num(k_71968)))))}), listed({add(x_71965, Value((num(r_71967) * 0.45))), y_71966})}), ({ const Value t156306 = K_71959; ({ const Value t156307[] = {G.BLACK9_2405, Value(0.15)}; invoke(t156306, NM(262), SITE(105345), t156307, uint32_t(2)); }); }), Value(false)}; invoke(t156304, NM(274), SITE(105346), t156305, uint32_t(3)); }); });
}
}
return undefined;
}
// flatWater 74339
Value w11664(const Call& c) { Globals& G = *now_; (void)c;     Value K_71974 = c[0]; Value i_71975 = c[1]; Value a2_71976 = c[2]; Value b_71977 = c[3]; Value z0_71978 = c[4]; Value z1_71979 = c[5]; Value y_71980 = c[6]; Value t156308 = c[7]; if (t156308.undef()) t156308 = Value(0.92); Value al_71981 = t156308; 
const Value t156309 = K_71974; needObject(t156309); Value c2_71982 = get(t156309, NM(159), SITE(105347)); Value L3_71983 = get(t156309, NM(191), SITE(105348)); Value PX_71984 = get(t156309, NM(322), SITE(105349)); Value PY_71985 = get(t156309, NM(323), SITE(105350)); Value h4_71986 = ({ const Value t156312 = y_71980; !t156312.none() ? t156312 : ({ const Value t156310 = get(K_71974, NM(79), SITE(105351)); ({ const Value t156311[] = {get(i_71975, NM(78), SITE(105352)), get(i_71975, NM(138), SITE(105353))}; invoke(t156310, NM(54), SITE(105354), t156311, uint32_t(2)); }); }); });
(void)({ const Value t156313 = c2_71982; invoke(t156313, NM(179), SITE(105355), nullptr, uint32_t(0)); });
{ double e_71987 = 0.0;
for (; (e_71987 <= 14.0); (e_71987 = (e_71987 + 1.0))) {
(void)({ const Value t156315 = c2_71982; ({ const Value t156316[] = {({ const Value t156317[] = {({ Value t156319 = get(i_71975, NM(78), SITE(105356)); add(t156319, ({ const Value t156318[] = {a2_71976, b_71977, Value((e_71987 / 14.0))}; call(G.mix3_256, undefined, t156318, uint32_t(3)); })); }), ({ const Value t156320[] = {Value((num(add(z0_71978, z1_71979)) / 2.0)), z1_71979, Value(std::sin(((e_71987 / 14.0) * M_PI)))}; call(G.mix3_256, undefined, t156320, uint32_t(3)); })}; call(PX_71984, undefined, t156317, uint32_t(2)); }), ({ const Value t156321[] = {h4_71986, ({ const Value t156322[] = {Value((num(add(z0_71978, z1_71979)) / 2.0)), z1_71979, Value(std::sin(((e_71987 / 14.0) * M_PI)))}; call(G.mix3_256, undefined, t156322, uint32_t(3)); })}; call(PY_71985, undefined, t156321, uint32_t(2)); })}; invoke(t156315, NM(185), SITE(105357), t156316, uint32_t(2)); }); });
} }
{ double e_71988 = 14.0;
for (; (e_71988 >= 0.0); (e_71988 = (e_71988 - 1.0))) {
{
Value z_71989 = ({ const Value t156324[] = {Value((num(add(z0_71978, z1_71979)) / 2.0)), z0_71978, Value(std::sin(((e_71988 / 14.0) * M_PI)))}; call(G.mix3_256, undefined, t156324, uint32_t(3)); });
(void)({ const Value t156325 = c2_71982; ({ const Value t156326[] = {({ const Value t156327[] = {({ Value t156329 = get(i_71975, NM(78), SITE(105358)); add(t156329, ({ const Value t156328[] = {a2_71976, b_71977, Value((e_71988 / 14.0))}; call(G.mix3_256, undefined, t156328, uint32_t(3)); })); }), z_71989}; call(PX_71984, undefined, t156327, uint32_t(2)); }), ({ const Value t156330[] = {h4_71986, z_71989}; call(PY_71985, undefined, t156330, uint32_t(2)); })}; invoke(t156325, NM(185), SITE(105359), t156326, uint32_t(2)); }); });
}
} }
(void)({ const Value t156331 = c2_71982; invoke(t156331, NM(184), SITE(105360), nullptr, uint32_t(0)); });
(void)({ const Value t156336 = ({ const Value t156332 = K_71974; ({ const Value t156333[] = {({ const Value t156334 = K_71974; ({ const Value t156335[] = {get(L3_71983, NM(302), SITE(105361)), get(L3_71983, NM(13), SITE(105362)), Value(0.42)}; invoke(t156334, NM(263), SITE(105363), t156335, uint32_t(3)); }); }), al_71981}; invoke(t156332, NM(262), SITE(105364), t156333, uint32_t(2)); }); }); set(c2_71982, NM(27), t156336, SITE(105365)); t156336; });
(void)({ const Value t156337 = c2_71982; invoke(t156337, NM(181), SITE(105366), nullptr, uint32_t(0)); });
return undefined;
}
// function 74373
Value w11667(const Call& c) { (void)c;   const double k_72002 = num(c.fn->held_()[0]);  Value q2_72008 = c[0]; 
return (({ double t156389 = std::fabs((num(element(q2_72008, 0.0)) - k_72002)); (t156389 < (num(element(q2_72008, 2.0)) * 0.5)); }) ? ({ Value t156388 = element(q2_72008, 1.0); add(t156388, Value(({ double t156387 = ((num(element(q2_72008, 2.0)) * 0.8) * 0.9); (t156387 * std::sqrt((1.0 - Jpow(({ double t156386 = (num(element(q2_72008, 0.0)) - k_72002); (t156386 / num(element(q2_72008, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// function 74693
Value w11709(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72213 = c.fn->held_()[0]; const Value i_72214 = c.fn->held_()[1]; const Value T5_72215 = c.fn->held_()[2];   
return ({ const Value t157121 = G.things5_2443; ({ const Value t157122[] = {K_72213, i_72214, T5_72215}; invoke(t157121, NM(3095), SITE(105921), t157122, uint32_t(3)); }); });
}
// function 75728
Value w11788(const Call& c) { (void)c;   const Value l_72619 = c.fn->held_()[0]; const Value S37_72618 = c.fn->held_()[1];   
return ({ const Value t158347 = l_72619; ({ const Value t158348[] = {Value(function(w11789, "", 2, {S37_72618}, 2))}; invoke(t158347, NM(21), SITE(106726), t158348, uint32_t(1)); }); });
}
// function 75847
Value w11809(const Call& c) { (void)c;   const Value P15_72681 = c.fn->held_()[0]; const Value K_72683 = c.fn->held_()[1]; const Value S37_72680 = c.fn->held_()[2]; const Value cane2_72684 = c.fn->held_()[3]; const Value mat5_72682 = c.fn->held_()[4];   
{ double e_72685 = 0.0;
for (; (e_72685 < 3.0); (e_72685 = (e_72685 + 1.0))) {
{
double x_72686 = ((-1.6) + (e_72685 * 1.35));
(void)({ const Value t158526 = P15_72681; ({ const Value t158527[] = {listed({listed({Value((x_72686 - 0.56)), Value(0.0)}), listed({Value((x_72686 - 0.54)), Value(0.4)}), listed({Value((x_72686 - 0.3)), Value(0.68)}), listed({Value((x_72686 + 0.3)), Value(0.68)}), listed({Value((x_72686 + 0.54)), Value(0.4)}), listed({Value((x_72686 + 0.56)), Value(0.0)})}), ({ const Value t158528 = K_72683; ({ const Value t158529[] = {({ const Value t158530 = get(K_72683, NM(191), SITE(106821)); ({ const Value t158531[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t158530, NM(296), SITE(106822), t158531, uint32_t(1)); }); }), Value(0.35)}; invoke(t158528, NM(262), SITE(106823), t158529, uint32_t(2)); }); })}; invoke(t158526, NM(274), SITE(106824), t158527, uint32_t(2)); }); });
(void)({ const Value t158532 = K_72683; ({ const Value t158533[] = {TX(1132), Value((num(add(get(S37_72680, NM(113), SITE(106825)), Value(x_72686))) - 0.14)), get(S37_72680, NM(138), SITE(106826)), made(SHAPE(1800), {Value((truthy(double(i32(e_72685) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t158534 = (num(get(K_72683, NM(153), SITE(106827))) * 1.6); (t158534 + (e_72685 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t158536 = listed({TX(8117), TX(56), TX(8110)}); element(t158536, Jmod(num(({ double t158535 = e_72685; add(Value(t158535), get(S37_72680, NM(140), SITE(106828))); })), 3.0)); })})}; invoke(t158532, NM(986), SITE(106829), t158533, uint32_t(4)); }); });
(void)({ const Value t158537 = P15_72681; ({ const Value t158538[] = {({ const Value t158541 = ({ const Value t158539 = global(NM(174), SITE(106830)); ({ const Value t158540[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11810, "", 2, {Value(x_72686)}, 2))}; invoke(t158539, NM(130), SITE(106831), t158540, uint32_t(2)); }); }); ({ const Value t158542[] = {listed({listed({listed({Value((x_72686 - 0.56)), Value(0.3)}), listed({Value((x_72686 + 0.56)), Value(0.3)})}), listed({listed({Value((x_72686 - 0.3)), Value(0.68)}), listed({Value((x_72686 + 0.3)), Value(0.68)})})})}; invoke(t158541, NM(412), SITE(106832), t158542, uint32_t(1)); }); }), cane2_72684, Value(1.0)}; invoke(t158537, NM(275), SITE(106833), t158538, uint32_t(3)); }); });
}
} }
{ double e_72689 = 0.0;
for (; (e_72689 < 2.0); (e_72689 = (e_72689 + 1.0))) {
{
double t_72690 = ({ double t158544 = (num(get(K_72683, NM(153), SITE(106834))) * 0.3); (t158544 + (e_72689 * 2.0)); });
(void)({ const Value t158545 = K_72683; ({ const Value t158546[] = {TX(1132), add(({ Value t158547 = add(get(S37_72680, NM(113), SITE(106835)), Value(2.1)); add(t158547, Value((e_72689 * 0.8))); }), Value((0.4 * std::sin(t_72690)))), Value((num(get(S37_72680, NM(138), SITE(106836))) - 0.8)), made(SHAPE(1800), {Value(((std::cos(t_72690) > 0.0) ? 1.0 : (-1.0))), Value((t_72690 * 6.0)), Value(((std::sin(({ double t158548 = (num(get(K_72683, NM(153), SITE(106837))) * 1.9); (t158548 + e_72689); })) > 0.1) ? 1.0 : 0.0)), ({ Value t158549 = listed({TX(8172), TX(511)}); element(t158549, e_72689); })})}; invoke(t158545, NM(986), SITE(106838), t158546, uint32_t(4)); }); });
}
} }
(void)({ const Value t158550 = P15_72681; ({ const Value t158551[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t158552[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_72682, undefined, t158552, uint32_t(1)); })}; invoke(t158550, NM(274), SITE(106839), t158551, uint32_t(2)); }); });
return undefined;
}
// function 76200
Value w11853(const Call& c) { (void)c;   const Value K_72819 = c.fn->held_()[0]; const Value z_72822 = c.fn->held_()[1];  Value X_72826 = c[0]; 
return ({ const Value t159043 = get(K_72819, NM(79), SITE(107135)); ({ const Value t159044[] = {X_72826, Value((num(z_72822) - 0.8))}; invoke(t159043, NM(54), SITE(107136), t159044, uint32_t(2)); }); });
}
// bikes 78157
Value w11997(const Call& c) { Globals& G = *now_; (void)c;     Value K_73831 = c[0]; Value q2_73832 = c[1]; Value T5_73833 = c[2]; 
const Value t161709 = T5_73833; needObject(t161709); Value r_73834 = get(t161709, NM(157), SITE(108767)); double n3_73835 = (3.0 + double(i32((num(({ const Value t161710[] = {Value(1.0)}; call(r_73834, undefined, t161710, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_73836 = double(i32((num(({ const Value t161711[] = {Value(6.0)}; call(r_73834, undefined, t161711, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_73837 = 0.0;
for (; (e_73837 < n3_73835); (e_73837 = (e_73837 + 1.0))) {
if ((n3_73835 > 3.0)) {
{
const Value t161716 = listOf(({ const Value t161713[] = {K_73831, ({ Value t161714 = get(q2_73832, NM(78), SITE(108768)); add(t161714, Value(((e_73837 - (n3_73835 / 2.0)) * 0.95))); }), ({ Value t161715 = get(q2_73832, NM(138), SITE(108769)); add(t161715, Value((double(i32(e_73837) & i32(1.0)) * 0.2))); })}; call(G.foot4_2539, undefined, t161713, uint32_t(3)); })); Value x_73838 = element(t161716, 0.0); Value y_73839 = element(t161716, 1.0); Value m3_73840 = element(t161716, 2.0);
(void)({ const Value t161717[] = {({ const Value t161718[] = {K_73831, x_73838, y_73839, m3_73840, get(T5_73833, NM(268), SITE(108770))}; call(G.pen5_2492, undefined, t161718, uint32_t(5)); }), Value((k_73836 + e_73837)), get(T5_73833, NM(181), SITE(108771))}; call(G.rear_2554, undefined, t161717, uint32_t(3)); });
}
} else {
(void)({ const Value t161719[] = {K_73831, ({ Value t161720 = get(q2_73832, NM(78), SITE(108772)); add(t161720, Value(((e_73837 - (n3_73835 / 2.0)) * 2.1))); }), get(q2_73832, NM(138), SITE(108773)), Value((k_73836 + e_73837)), Value((less(({ const Value t161721[] = {Value(2.0)}; call(r_73834, undefined, t161721, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_2555, undefined, t161719, uint32_t(5)); });
}
} }
if (less(({ const Value t161722[] = {Value(3.0)}; call(r_73834, undefined, t161722, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t161723 = K_73831; ({ const Value t161724[] = {Value(((num(get(q2_73832, NM(78), SITE(108774))) - (n3_73835 / 2.0)) - 1.0)), get(q2_73832, NM(138), SITE(108775)), ({ Obj* t161725 = object(3); copyInto(t161725, ({ const Value t161726 = K_73831; ({ const Value t161727[] = {get(q2_73832, NM(140), SITE(108776))}; invoke(t161726, NM(378), SITE(108777), t161727, uint32_t(1)); }); })); t161725->put(NM(143), (less(({ const Value t161728[] = {Value(4.0)}; call(r_73834, undefined, t161728, uint32_t(1)); }), Value(0.5), 0) ? TX(68) : TX(70))); t161725->put(NM(144), Value(1.0)); Value{t161725}; })}; invoke(t161723, NM(156), SITE(108778), t161724, uint32_t(3)); }); });
}
if (less(({ const Value t161729[] = {Value(5.0)}; call(r_73834, undefined, t161729, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t161730 = K_73831; ({ const Value t161731[] = {add(add(get(q2_73832, NM(78), SITE(108779)), Value((n3_73835 / 2.0))), Value(1.0)), get(q2_73832, NM(138), SITE(108780)), ({ Obj* t161732 = object(4); copyInto(t161732, ({ const Value t161733 = K_73831; ({ const Value t161734[] = {add(get(q2_73832, NM(140), SITE(108781)), Value(4.0))}; invoke(t161733, NM(378), SITE(108782), t161734, uint32_t(1)); }); })); t161732->put(NM(143), TX(70)); t161732->put(NM(144), Value((-1.0))); t161732->put(NM(58), TX(717)); Value{t161732}; })}; invoke(t161730, NM(156), SITE(108783), t161731, uint32_t(3)); }); });
}
return undefined;
}
// function 79843
Value w12086(const Call& c) { (void)c;     Value a2_74492 = c[0]; 
return listed({a2_74492, Value(4.4)});
}
// wins 81013
Value w12180(const Call& c) { Globals& G = *now_; (void)c;     Value K_75215 = c[0]; Value P15_75216 = c[1]; Value a2_75217 = c[2]; Value w_75218 = c[3]; Value y_75219 = c[4]; Value n3_75220 = c[5]; Value h4_75221 = c[6]; Value r_75222 = c[7]; Value k0_75223 = c[8]; Value sh3_75224 = c[9]; Value arch4_75225 = c[10]; 
{ double e_75226 = 0.0;
for (; less(Value(e_75226), n3_75220, 0); (e_75226 = (e_75226 + 1.0))) {
{
Value x_75227 = add(a2_75217, Value(((num(w_75218) * (e_75226 + 0.5)) / num(n3_75220)))); Value q2_75228 = ({ const Value t165493[] = {add(k0_75223, Value(e_75226))}; call(r_75222, undefined, t165493, uint32_t(1)); });
if (truthy(arch4_75225)) {
(void)({ const Value t165494 = P15_75216; ({ const Value t165495[] = {listed({listed({Value((num(x_75227) - 0.42)), y_75219}), listed({Value((num(x_75227) - 0.42)), add(y_75219, Value((num(h4_75221) * 0.6)))}), listed({Value((num(x_75227) - 0.5)), add(y_75219, Value((num(h4_75221) * 0.95))), x_75227, add(y_75219, h4_75221)}), listed({add(x_75227, Value(0.5)), add(y_75219, Value((num(h4_75221) * 0.95))), add(x_75227, Value(0.42)), add(y_75219, Value((num(h4_75221) * 0.6)))}), listed({add(x_75227, Value(0.42)), y_75219})}), (less(q2_75228, Value(0.7), 0) ? ({ const Value t165496[] = {K_75215, q2_75228}; call(G.pane3_2491, undefined, t165496, uint32_t(2)); }) : sh3_75224)}; invoke(t165494, NM(512), SITE(111134), t165495, uint32_t(2)); }); });
} else {
(void)({ const Value t165497 = P15_75216; ({ const Value t165498[] = {Value((num(x_75227) - 0.42)), y_75219, Value(0.84), h4_75221, (less(q2_75228, Value(0.7), 0) ? ({ const Value t165499[] = {K_75215, q2_75228}; call(G.pane3_2491, undefined, t165499, uint32_t(2)); }) : sh3_75224)}; invoke(t165497, NM(112), SITE(111135), t165498, uint32_t(5)); }); });
}
if (truthy(({ const Value t165501 = ({ const bool t165500 = less(get(P15_75216, NM(264), SITE(111136)), Value(4.0), 1); !t165500 ? Value(t165500) : sh3_75224; }); !truthy(t165501) ? t165501 : Value(!truthy(arch4_75225)); }))) {
{
(void)({ const Value t165502 = P15_75216; ({ const Value t165503[] = {Value((num(x_75227) - 0.84)), y_75219, Value(0.4), h4_75221, sh3_75224}; invoke(t165502, NM(112), SITE(111137), t165503, uint32_t(5)); }); });
(void)({ const Value t165504 = P15_75216; ({ const Value t165505[] = {add(x_75227, Value(0.44)), y_75219, Value(0.4), h4_75221, sh3_75224}; invoke(t165504, NM(112), SITE(111138), t165505, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// species 82501
Value w12319(const Call& c) { (void)c;     Value r_76075 = c[0]; 
return (less(r_76075, Value(0.2), 0) ? listed({TX(8155), Value(7.0), Value(14.0)}) : (less(r_76075, Value(0.36), 0) ? listed({TX(8276), Value(7.0), Value(13.0)}) : (less(r_76075, Value(0.58), 0) ? listed({TX(8272), Value(7.0), Value(13.0)}) : (less(r_76075, Value(0.72), 0) ? listed({TX(8135), Value(8.0), Value(15.0)}) : (less(r_76075, Value(0.9), 0) ? listed({TX(8277), Value(1.8), Value(3.6)}) : listed({TX(8273), Value(2.0), Value(4.0)}))))));
}
// function 83714
Value w12391(const Call& c) { Globals& G = *now_; (void)c;   const Value X_76228 = c.fn->held_()[0]; const Value w_76229 = c.fn->held_()[1];  Value q2_76230 = c[0]; 
return Value(((equal(get(q2_76230, NM(57), SITE(112773)), TX(204)) && less(get(q2_76230, NM(138), SITE(112774)), Value(90.0), 0)) && ({ double t168283 = std::fabs((num(X_76228) - num(get(q2_76230, NM(78), SITE(112775))))); less(Value(t168283), add(({ const Value t168282 = ({ Value t168281 = G.WIDE6_2683; element(t168281, get(q2_76230, NM(115), SITE(112776))); }); truthy(t168282) ? t168282 : Value(9.0); }), w_76229), 0); })));
}
// function 84866
Value w12483(const Call& c) { (void)c;   const Value z_76518 = c.fn->held_()[0]; const Value K_76516 = c.fn->held_()[1];  Value X_76524 = c[0]; 
return (less(z_76518, Value(52.0), 0) ? ({ const Value t168829 = get(K_76516, NM(149), SITE(113076)); ({ const Value t168830[] = {X_76524}; invoke(t168829, NM(42), SITE(113077), t168830, uint32_t(1)); }); }) : ({ const Value t168831 = get(K_76516, NM(79), SITE(113078)); ({ const Value t168832[] = {X_76524, z_76518}; invoke(t168831, NM(54), SITE(113079), t168832, uint32_t(2)); }); }));
}
// sawgrass 85020
Value w12508(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169028[] = {G.sawgrass_2753}; call(G.soft4_2755, undefined, t169028, uint32_t(1)); });
}
// launch 85635
Value w12536(const Call& c) { Globals& G = *now_; (void)c;     Value K_76852 = c[0]; Value i_76853 = c[1]; Value T5_76854 = c[2]; 
const Value t169577 = K_76852; needObject(t169577); Value c2_76855 = get(t169577, NM(159), SITE(113490)); Value css12_76856 = get(t169577, NM(262), SITE(113491)); Value L3_76857 = get(t169577, NM(191), SITE(113492)); Value time_76858 = get(t169577, NM(153), SITE(113493)); Value z_76859 = get(i_76853, NM(138), SITE(113494)); double m3_76860 = (({ Value t169578 = get(K_76852, NM(201), SITE(113495)); (num(t169578) / num(add(z_76859, get(K_76852, NM(313), SITE(113496))))); }) * 1.9); Value P15_76861 = ({ const Value t169579[] = {K_76852, get(T5_76854, NM(113), SITE(113497)), ({ const Value t169580 = K_76852; ({ const Value t169581[] = {Value(3.0), z_76859}; invoke(t169580, NM(323), SITE(113498), t169581, uint32_t(2)); }); }), Value(m3_76860), get(T5_76854, NM(49), SITE(113499))}; call(G.pen5_2492, undefined, t169579, uint32_t(5)); }); double cyc2_76862 = Jmod(num(add(time_76858, Value(Jmod(num(get(i_76853, NM(136), SITE(113500))), 240.0)))), 240.0); double t_76863 = (cyc2_76862 - 96.0); Value grey2_76864 = ({ const Value t169582 = T5_76854; ({ const Value t169583[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t169582, NM(269), SITE(113501), t169583, uint32_t(1)); }); });
if ((({ Value t169584 = get(T5_76854, NM(113), SITE(113502)); less(t169584, Value((num(get(get(K_76852, NM(112), SITE(113503)), NM(7), SITE(113504))) - 300.0)), 0); }) || ({ Value t169585 = get(T5_76854, NM(113), SITE(113505)); less(t169585, add(get(K_76852, NM(326), SITE(113506)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t169586 = 0.8; set(c2_76855, NM(182), Value(t169586), SITE(113507)); t169586; });
(void)({ const Value t169587 = P15_76861; ({ const Value t169588[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t169589 = T5_76854; ({ const Value t169590[] = {listed({Value(98.0), Value(114.0), Value(78.0)})}; invoke(t169589, NM(269), SITE(113508), t169590, uint32_t(1)); }); })}; invoke(t169587, NM(274), SITE(113509), t169588, uint32_t(2)); }); });
(void)({ const Value t169591 = P15_76861; ({ const Value t169592[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey2_76864}; invoke(t169591, NM(112), SITE(113510), t169592, uint32_t(5)); }); });
(void)({ const Value t169593 = P15_76861; ({ const Value t169594[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t169595 = T5_76854; ({ const Value t169596[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t169595, NM(269), SITE(113511), t169596, uint32_t(1)); }); })}; invoke(t169593, NM(112), SITE(113512), t169594, uint32_t(5)); }); });
(void)({ const Value t169597 = P15_76861; ({ const Value t169598[] = {({ Arr* t169599 = array(4); t169599->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t169599->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t169599, ({ const Value t169600 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t169601[] = {Value(function(w12537, "", 1, {}, 2))}; invoke(t169600, NM(16), SITE(113513), t169601, uint32_t(1)); }); })); t169599->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t169599}; }), ({ const Value t169602[] = {get(K_76852, NM(49), SITE(113514)), Value(0.7)}; call(css12_76856, undefined, t169602, uint32_t(2)); })}; invoke(t169597, NM(275), SITE(113515), t169598, uint32_t(2)); }); });

if ((t_76863 < 0.0)) {
{
(void)f12538(1.0, ({ const Value t169603[] = {Value(cyc2_76862), Value(0.0), Value(6.0)}; call(G.ease_258, undefined, t169603, uint32_t(3)); }), MISSING, c2_76855, P15_76861, T5_76854);
if ((t_76863 > (-40.0))) {
{ double e_76876 = 0.0;
for (; (e_76876 < 4.0); (e_76876 = (e_76876 + 1.0))) {
{
Value u_76877 = f61(time_76858, 0.16, e_76876, Value(4.0), undefined);
(void)({ const Value t169605 = P15_76861; ({ const Value t169606[] = {Value(((-3.0) - (num(u_76877) * 14.0))), Value((7.0 + (num(u_76877) * 4.0))), Value((1.5 + (4.0 * num(u_76877)))), ({ const Value t169607[] = {({ const Value t169608 = K_76852; ({ const Value t169609[] = {get(L3_76857, NM(302), SITE(113516)), G.WHITE16_2726, Value((0.4 * num(get(L3_76857, NM(292), SITE(113517)))))}; invoke(t169608, NM(263), SITE(113518), t169609, uint32_t(3)); }); }), Value(({ double t169611 = (0.3 * (1.0 - num(u_76877))); (t169611 * num(({ const Value t169610[] = {Value(t_76863), Value((-40.0)), Value((-20.0))}; call(G.ease_258, undefined, t169610, uint32_t(3)); }))); }))}; call(css12_76856, undefined, t169607, uint32_t(2)); }), Value(false)}; invoke(t169605, NM(261), SITE(113519), t169606, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t169612[] = {K_76852, P15_76861, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE16_2726}; call(G.lampRow_2548, undefined, t169612, uint32_t(4)); });
return undefined;
}
}
double h4_76866 = ((2.2 * t_76863) * t_76863); double X_76867 = (((-t_76863) * t_76863) * 0.16); double live3_76868 = (1.0 - num(({ const Value t169613[] = {Value(t_76863), Value(16.0), Value(26.0)}; call(G.ease_258, undefined, t169613, uint32_t(3)); }))); double glow__76869 = Jmax(num(get(L3_76857, NM(223), SITE(113520))), 0.25); Value smoke6_76870 = ({ const Value t169614 = K_76852; ({ const Value t169615[] = {get(L3_76857, NM(302), SITE(113521)), G.WHITE16_2726, Value((0.5 * num(get(L3_76857, NM(292), SITE(113522)))))}; invoke(t169614, NM(263), SITE(113523), t169615, uint32_t(3)); }); }); Value hot3_76871 = listed({Value(255.0), Value(196.0), Value(130.0)});
{ double y_76878 = 2.0; double e_76879 = 0.0;
for (; ((y_76878 < Jmin(h4_76866, 540.0)) && (e_76879 < 70.0)); (e_76879 = (e_76879 + 1.0))) {
{
double q2_76880 = std::sqrt((y_76878 / 2.2)); double age2_76881 = (t_76863 - q2_76880); double wide4_76882 = ({ double t169618 = ((2.6 + (1.9 * std::sqrt(Jmax(0.0, age2_76881)))) * (1.0 + (y_76878 / 330.0))); (t169618 * (0.84 + (0.32 * num(({ const Value t169617[] = {get(i_76853, NM(136), SITE(113524)), Value(5.0), Value(e_76879)}; call(G.hash_259, undefined, t169617, uint32_t(3)); }))))); }); double wind_76883 = (0.55 + ({ double t169621 = (1.1 * std::sin(({ double t169619 = (y_76878 / 95.0); (t169619 + Jmod(num(get(i_76853, NM(136), SITE(113525))), 7.0)); }))); (t169621 * num(({ const Value t169620[] = {Value(y_76878), Value(20.0), Value(160.0)}; call(G.ease_258, undefined, t169620, uint32_t(3)); }))); })); double a2_76884 = ({ double t169627 = ({ double t169625 = (0.62 * (1.0 - num(({ const Value t169622[] = {Value(age2_76881), Value((24.0 + (40.0 * num(({ const Value t169623[] = {get(i_76853, NM(136), SITE(113526)), Value(7.0), Value(double(i32(e_76879) >> (u32(1.0) & 31)))}; call(G.hash_259, undefined, t169623, uint32_t(3)); }))))), Value(128.0)}; call(G.ease_258, undefined, t169622, uint32_t(3)); })))); (t169625 * (1.0 - num(({ const Value t169624[] = {Value(y_76878), Value(250.0), Value(540.0)}; call(G.ease_258, undefined, t169624, uint32_t(3)); })))); }); (t169627 * (1.0 - (0.45 * num(({ const Value t169626[] = {Value(wide4_76882), Value(8.0), Value(40.0)}; call(G.ease_258, undefined, t169626, uint32_t(3)); }))))); });
if ((a2_76884 > 0.01)) {
(void)({ Value t169636 = ({ const Value t169628 = P15_76861; ({ const Value t169629[] = {Value((((((-q2_76880) * q2_76880) * 0.16) + ((age2_76881 * wind_76883) * 0.8)) + ((wide4_76882 * 0.35) * (num(({ const Value t169630[] = {get(i_76853, NM(136), SITE(113527)), Value(6.0), Value(e_76879)}; call(G.hash_259, undefined, t169630, uint32_t(3)); })) - 0.5))))}; invoke(t169628, NM(113), SITE(113528), t169629, uint32_t(1)); }); }); Value t169637 = ({ const Value t169631 = P15_76861; ({ const Value t169632[] = {Value(y_76878)}; invoke(t169631, NM(270), SITE(113529), t169632, uint32_t(1)); }); }); double t169638 = (wide4_76882 * num(get(P15_76861, NM(264), SITE(113530)))); Value t169639 = ({ const Value t169633 = K_76852; ({ const Value t169634[] = {smoke6_76870, hot3_76871, Value(((0.6 * live3_76868) * num(({ const Value t169635[] = {Value(y_76878), Value((h4_76866 - 90.0)), Value(h4_76866)}; call(G.ease_258, undefined, t169635, uint32_t(3)); }))))}; invoke(t169633, NM(263), SITE(113531), t169634, uint32_t(3)); }); }); f69(c2_76855, t169636, t169637, t169638, t169639, Value(a2_76884), Value(Jmod(e_76879, 3.0))); });
}
(void)(y_76878 = (y_76878 + (wide4_76882 * 0.62)));
}
} }
{
double old3_76885 = (1.0 - num(({ const Value t169640[] = {Value(t_76863), Value(40.0), Value(120.0)}; call(G.ease_258, undefined, t169640, uint32_t(3)); })));
{ double e_76886 = 0.0;
for (; (e_76886 < 9.0); (e_76886 = (e_76886 + 1.0))) {
(void)({ Value t169653 = ({ const Value t169642 = P15_76861; ({ const Value t169643[] = {Value((({ double t169645 = (e_76886 - 4.0); (t169645 * (4.0 + (6.0 * num(({ const Value t169644[] = {Value(t_76863), Value(0.0), Value(12.0)}; call(G.ease_258, undefined, t169644, uint32_t(3)); }))))); }) + (0.5 * t_76863)))}; invoke(t169642, NM(113), SITE(113532), t169643, uint32_t(1)); }); }); Value t169654 = ({ const Value t169646 = P15_76861; ({ const Value t169647[] = {Value(((3.0 + (4.0 * num(({ const Value t169648[] = {Value(e_76886), Value(3.0)}; call(G.hash_259, undefined, t169648, uint32_t(2)); })))) + (0.06 * t_76863)))}; invoke(t169646, NM(270), SITE(113533), t169647, uint32_t(1)); }); }); double t169655 = ({ double t169652 = ({ double t169651 = (6.0 + (10.0 * num(({ const Value t169649[] = {Value(t_76863), Value(0.0), Value(14.0)}; call(G.ease_258, undefined, t169649, uint32_t(3)); })))); (t169651 * (0.7 + (0.5 * num(({ const Value t169650[] = {Value(e_76886), Value(4.0)}; call(G.hash_259, undefined, t169650, uint32_t(2)); }))))); }); (t169652 * num(get(P15_76861, NM(264), SITE(113534)))); }); f69(c2_76855, t169653, t169654, t169655, smoke6_76870, Value((0.5 * old3_76885)), Value(Jmod(e_76886, 3.0))); });
} }
}
if ((live3_76868 > 0.01)) {
{
(void)f12538(h4_76866, Value(live3_76868), X_76867, c2_76855, P15_76861, T5_76854);
(void)({ const Value t169656 = c2_76855; invoke(t169656, NM(35), SITE(113535), nullptr, uint32_t(0)); });
(void)({ const double t169657 = live3_76868; set(c2_76855, NM(30), Value(t169657), SITE(113536)); t169657; });
(void)({ const Value t169658 = P15_76861; ({ const Value t169659[] = {listed({listed({Value((X_76867 - 2.0)), Value(h4_76866)}), listed({Value((X_76867 - 1.4)), Value(((h4_76866 - 16.0) - (6.0 * num(({ const Value t169660[] = {Value(double(i32((num(time_76858) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_259, undefined, t169660, uint32_t(2)); })))))}), listed({Value(X_76867), Value(((h4_76866 - 26.0) - (8.0 * num(({ const Value t169661[] = {Value(double(i32((num(time_76858) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_259, undefined, t169661, uint32_t(2)); })))))}), listed({Value((X_76867 + 1.4)), Value((h4_76866 - 16.0))}), listed({Value((X_76867 + 2.0)), Value(h4_76866)})}), ({ const Value t169662[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css12_76856, undefined, t169662, uint32_t(1)); }), Value(false)}; invoke(t169658, NM(274), SITE(113537), t169659, uint32_t(3)); }); });
(void)({ const Value t169663 = c2_76855; invoke(t169663, NM(40), SITE(113538), nullptr, uint32_t(0)); });
(void)({ const Value t169664[] = {K_76852, ({ const Value t169665 = P15_76861; ({ const Value t169666[] = {Value(X_76867)}; invoke(t169665, NM(113), SITE(113539), t169666, uint32_t(1)); }); }), ({ const Value t169667 = P15_76861; ({ const Value t169668[] = {Value((h4_76866 - 6.0))}; invoke(t169667, NM(270), SITE(113540), t169668, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__76869))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_76868) * glow__76869))}; call(G.glow3_2493, undefined, t169664, uint32_t(6)); });
}
}
return undefined;
}
// stilthouse 85803
Value w12552(const Call& c) { Globals& G = *now_; (void)c;     Value K_76981 = c[0]; Value i_76982 = c[1]; Value T5_76983 = c[2]; 
const Value t170012 = T5_76983; needObject(t170012); Value r_76984 = get(t170012, NM(157), SITE(113719)); Value P15_76985 = ({ const Value t170013[] = {K_76981, i_76982, T5_76983}; call(G.float_2739, undefined, t170013, uint32_t(3)); }); double w_76986 = (9.0 + (3.0 * num(({ const Value t170014[] = {Value(1.0)}; call(r_76984, undefined, t170014, uint32_t(1)); })))); Value q2_76987 = ({ const Value t170015 = T5_76983; ({ const Value t170016[] = {({ Value t170017 = G.CONCH_2736; element(t170017, Jmod(num(get(i_76982, NM(136), SITE(113720))), 6.0)); })}; invoke(t170015, NM(269), SITE(113721), t170016, uint32_t(1)); }); }); Value wood4_76988 = ({ const Value t170018 = T5_76983; ({ const Value t170019[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t170018, NM(269), SITE(113722), t170019, uint32_t(1)); }); });
(void)({ const Value t170020 = P15_76985; ({ const Value t170021[] = {({ const Value t170024 = ({ const Value t170022 = global(NM(174), SITE(113723)); ({ const Value t170023[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12553, "", 2, {Value(w_76986)}, 2))}; invoke(t170022, NM(130), SITE(113724), t170023, uint32_t(2)); }); }); ({ const Value t170025[] = {listed({listed({listed({Value((((-w_76986) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_76986 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t170024, NM(412), SITE(113725), t170025, uint32_t(1)); }); }), wood4_76988, Value(Jmax(1.1, (0.22 * num(get(P15_76985, NM(264), SITE(113726))))))}; invoke(t170020, NM(275), SITE(113727), t170021, uint32_t(3)); }); });
(void)({ const Value t170026 = P15_76985; ({ const Value t170027[] = {Value((((-w_76986) / 2.0) - 2.6)), Value(3.3), Value((w_76986 + 5.2)), Value(0.4), wood4_76988}; invoke(t170026, NM(112), SITE(113728), t170027, uint32_t(5)); }); });
(void)({ const Value t170028 = P15_76985; ({ const Value t170029[] = {listed({listed({listed({Value((((-w_76986) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_76986) / 2.0)), Value(4.7)})}), listed({listed({Value((w_76986 / 2.0)), Value(4.7)}), listed({Value(((w_76986 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_76986) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_76986) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_76986 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_76986 / 2.0) + 2.6)), Value(4.7)})})}), wood4_76988}; invoke(t170028, NM(275), SITE(113729), t170029, uint32_t(2)); }); });
(void)({ const Value t170030 = P15_76985; ({ const Value t170031[] = {Value(((-w_76986) / 2.0)), Value(3.7), Value(w_76986), Value(3.2), q2_76987}; invoke(t170030, NM(112), SITE(113730), t170031, uint32_t(5)); }); });
(void)({ const Value t170032 = P15_76985; ({ const Value t170033[] = {listed({listed({Value((((-w_76986) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_76986) * 0.3)), Value(9.2)}), listed({Value((w_76986 * 0.3)), Value(9.2)}), listed({Value(((w_76986 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t170034 = T5_76983; ({ const Value t170035[] = {({ Value t170036 = G.TIN4_2735; element(t170036, Jmod(num(get(i_76982, NM(136), SITE(113731))), 3.0)); })}; invoke(t170034, NM(269), SITE(113732), t170035, uint32_t(1)); }); })}; invoke(t170032, NM(274), SITE(113733), t170033, uint32_t(2)); }); });
(void)({ const Value t170037 = P15_76985; ({ const Value t170038[] = {Value(((-w_76986) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t170039[] = {K_76981, ({ const Value t170040[] = {Value(2.0)}; call(r_76984, undefined, t170040, uint32_t(1)); })}; call(G.pane3_2491, undefined, t170039, uint32_t(2)); })}; invoke(t170037, NM(112), SITE(113734), t170038, uint32_t(5)); }); });
(void)({ const Value t170041 = P15_76985; ({ const Value t170042[] = {Value((w_76986 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t170043[] = {K_76981, ({ const Value t170044[] = {Value(3.0)}; call(r_76984, undefined, t170044, uint32_t(1)); })}; call(G.pane3_2491, undefined, t170043, uint32_t(2)); })}; invoke(t170041, NM(112), SITE(113735), t170042, uint32_t(5)); }); });
(void)({ const Value t170045 = P15_76985; ({ const Value t170046[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t170047 = T5_76983; ({ const Value t170048[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t170047, NM(269), SITE(113736), t170048, uint32_t(1)); }); })}; invoke(t170045, NM(112), SITE(113737), t170046, uint32_t(5)); }); });
(void)({ const Value t170049[] = {K_76981, P15_76985, Value(((w_76986 / 2.0) + 6.0)), Value(5.0), ({ const Value t170050 = T5_76983; ({ const Value t170051[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t170050, NM(269), SITE(113738), t170051, uint32_t(1)); }); }), made(SHAPE(516), {Value(0.7)})}; call(G.boat2_2724, undefined, t170049, uint32_t(6)); });
{ double e_76991 = 0.0;
for (; (e_76991 < 5.0); (e_76991 = (e_76991 + 1.0))) {
{
(void)({ Value t170058 = get(K_76981, NM(159), SITE(113743)); ({ const Value t170057 = ({ const Value t170053 = K_76981; ({ const Value t170054[] = {({ const Value t170055 = K_76981; ({ const Value t170056[] = {get(get(K_76981, NM(191), SITE(113739)), NM(79), SITE(113740)), G.BLACK14_2728, Value(0.2)}; invoke(t170055, NM(263), SITE(113741), t170056, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_76991)))}; invoke(t170053, NM(262), SITE(113742), t170054, uint32_t(2)); }); }); set(t170058, NM(27), t170057, SITE(113744)); t170057; }); });
double d_76992 = ({ double t170061 = ((num(({ const Value t170059[] = {Value((30.0 + e_76991))}; call(r_76984, undefined, t170059, uint32_t(1)); })) - 0.5) * 1.6); (t170061 + (0.25 * std::sin(({ double t170060 = (num(get(K_76981, NM(153), SITE(113745))) * 0.7); (t170060 + (e_76991 * 1.9)); })))); }); double g_76993 = ((w_76986 + 3.0) - (e_76991 * 1.1));
(void)({ const Value t170062 = get(K_76981, NM(159), SITE(113746)); ({ const Value t170063[] = {({ const Value t170064 = P15_76985; ({ const Value t170065[] = {Value((d_76992 - (g_76993 / 2.0)))}; invoke(t170064, NM(113), SITE(113747), t170065, uint32_t(1)); }); }), ({ const Value t170066 = P15_76985; ({ const Value t170067[] = {Value(((-0.1) - (e_76991 * 0.42)))}; invoke(t170066, NM(270), SITE(113748), t170067, uint32_t(1)); }); }), Value((g_76993 * num(get(P15_76985, NM(264), SITE(113749))))), Value((0.26 * num(get(P15_76985, NM(264), SITE(113750)))))}; invoke(t170062, NM(46), SITE(113751), t170063, uint32_t(4)); }); });
}
} }
return undefined;
}
// surfers 86372
Value w12597(const Call& c) { Globals& G = *now_; (void)c;     Value K_77348 = c[0]; Value q2_77349 = c[1]; Value T5_77350 = c[2]; 
const Value t171339 = K_77348; needObject(t171339); Value c2_77351 = get(t171339, NM(159), SITE(114504)); Value css12_77352 = get(t171339, NM(262), SITE(114505)); Value L3_77353 = get(t171339, NM(191), SITE(114506));
{ double j_77354 = 0.0;
for (; (j_77354 < 4.0); (j_77354 = (j_77354 + 1.0))) {
{
double z_77355 = ({ Value t171341 = get(q2_77349, NM(138), SITE(114507)); (num(t171341) * (1.0 + (0.09 * j_77354))); }); double m3_77356 = ({ Value t171342 = get(K_77348, NM(201), SITE(114508)); (num(t171342) / num(add(Value(z_77355), get(K_77348, NM(313), SITE(114509))))); }); double t_77357 = Jmod(num(({ double t171345 = (num(get(K_77348, NM(153), SITE(114510))) * 0.06); add(Value(t171345), ({ const Value t171343 = T5_77350; ({ const Value t171344[] = {Value(j_77354)}; invoke(t171343, NM(157), SITE(114511), t171344, uint32_t(1)); }); })); })), 1.0); bool go4_77358 = (t_77357 > 0.6); double u_77359 = ((t_77357 - 0.6) / 0.4); double X_77360 = (({ double t171346 = (num(get(q2_77349, NM(78), SITE(114512))) - 12.0); (t171346 + (j_77354 * 7.0)); }) + (go4_77358 ? (u_77359 * 26.0) : 0.0)); Value x_77361 = ({ const Value t171347 = K_77348; ({ const Value t171348[] = {Value(X_77360), Value(z_77355)}; invoke(t171347, NM(322), SITE(114513), t171348, uint32_t(2)); }); }); double y_77362 = ({ Value t171352 = ({ const Value t171349 = K_77348; ({ const Value t171350[] = {Value(0.0), Value(z_77355)}; invoke(t171349, NM(323), SITE(114514), t171350, uint32_t(2)); }); }); (num(t171352) - (go4_77358 ? ((0.5 * std::sin((M_PI * u_77359))) * m3_77356) : ((0.1 * m3_77356) * std::sin(num(({ Value t171351 = get(K_77348, NM(153), SITE(114515)); add(t171351, Value(j_77354)); })))))); }); Value P15_77363 = ({ const Value t171353[] = {K_77348, x_77361, Value(y_77362), Value(m3_77356), get(T5_77350, NM(268), SITE(114516))}; call(G.pen5_2492, undefined, t171353, uint32_t(5)); });
if (go4_77358) {
{
double a2_77365 = std::sin((M_PI * Jmin(1.0, (u_77359 * 1.1))));
(void)({ const Value t171354 = P15_77363; ({ const Value t171355[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_77365)), Value(1.4), Value((1.1 * a2_77365))}), listed({Value(5.0), Value((0.9 * a2_77365)), Value(9.0), Value((-0.1))})}), ({ const Value t171356[] = {({ const Value t171357 = K_77348; ({ const Value t171358[] = {({ const Value t171359 = K_77348; ({ const Value t171360[] = {get(L3_77353, NM(302), SITE(114517)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L3_77353, NM(292), SITE(114518)))))}; invoke(t171359, NM(263), SITE(114519), t171360, uint32_t(3)); }); }), G.WHITE16_2726, Value((0.3 * num(get(L3_77353, NM(292), SITE(114520)))))}; invoke(t171357, NM(263), SITE(114521), t171358, uint32_t(3)); }); }), Value((0.8 * a2_77365))}; call(css12_77352, undefined, t171356, uint32_t(2)); }), Value(false)}; invoke(t171354, NM(512), SITE(114522), t171355, uint32_t(3)); }); });
(void)({ const Value t171361 = P15_77363; ({ const Value t171362[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_77365))}), listed({Value(2.0), Value((0.7 * a2_77365))})})}), ({ const Value t171363[] = {G.WHITE16_2726, Value(((0.7 * a2_77365) * (0.3 + (0.7 * num(get(L3_77353, NM(292), SITE(114523)))))))}; call(css12_77352, undefined, t171363, uint32_t(2)); }), Value(1.6)}; invoke(t171361, NM(275), SITE(114524), t171362, uint32_t(3)); }); });
}
}
(void)({ const Value t171364 = P15_77363; ({ const Value t171365[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_77358 ? 0.32 : 0.16))})})}), ({ const Value t171366 = T5_77350; ({ const Value t171367[] = {({ Value t171368 = G.SHADE_2733; element(t171368, Jmod(j_77354, 6.0)); })}; invoke(t171366, NM(181), SITE(114525), t171367, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_77356)))}; invoke(t171364, NM(275), SITE(114526), t171365, uint32_t(3)); }); });
Value skin3_77364 = ({ const Value t171369 = T5_77350; ({ const Value t171370[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t171369, NM(181), SITE(114527), t171370, uint32_t(1)); }); });
if ((go4_77358 && (u_77359 < 0.94))) {
{
(void)({ const Value t171371 = P15_77363; ({ const Value t171372[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin3_77364, Value(Jmax(1.2, (0.16 * m3_77356)))}; invoke(t171371, NM(275), SITE(114528), t171372, uint32_t(3)); }); });
(void)({ const Value t171373 = P15_77363; ({ const Value t171374[] = {Value(0.1), Value(1.55), Value(0.15), skin3_77364, Value(false)}; invoke(t171373, NM(261), SITE(114529), t171374, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t171375 = P15_77363; ({ const Value t171376[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t171377 = T5_77350; ({ const Value t171378[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t171377, NM(181), SITE(114530), t171378, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_77356)))}; invoke(t171375, NM(275), SITE(114531), t171376, uint32_t(3)); }); });
(void)({ const Value t171379 = P15_77363; ({ const Value t171380[] = {Value(0.03), Value(0.95), Value(0.15), skin3_77364, Value(false)}; invoke(t171379, NM(261), SITE(114532), t171380, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// ibis 86745
Value w12642(const Call& c) { (void)c;     Value K_77661 = c[0]; Value q2_77662 = c[1]; Value T5_77663 = c[2]; 
double n3_77664 = (4.0 + double(i32((num(({ const Value t172213 = T5_77663; ({ const Value t172214[] = {Value(1.0)}; invoke(t172213, NM(157), SITE(115120), t172214, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_77665 = (less(({ const Value t172215 = T5_77663; ({ const Value t172216[] = {Value(2.0)}; invoke(t172215, NM(157), SITE(115121), t172216, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_77666 = 0.0;
for (; (j_77666 < n3_77664); (j_77666 = (j_77666 + 1.0))) {
(void)({ const Value t172218 = K_77661; ({ const Value t172219[] = {TX(658), ({ Value t172225 = ({ Value t172222 = ({ Value t172220 = get(q2_77662, NM(78), SITE(115122)); add(t172220, Value(((j_77666 - (n3_77664 / 2.0)) * 0.8))); }); add(t172222, Value(((dir_77665 * 0.3) * std::sin(({ double t172221 = (num(get(K_77661, NM(153), SITE(115123))) * 0.4); (t172221 + j_77666); }))))); }); add(t172225, Value((0.4 * num(({ const Value t172223 = T5_77663; ({ const Value t172224[] = {Value((30.0 + j_77666))}; invoke(t172223, NM(157), SITE(115124), t172224, uint32_t(1)); }); }))))); }), ({ Value t172228 = get(q2_77662, NM(138), SITE(115125)); add(t172228, Value((1.6 * num(({ const Value t172226 = T5_77663; ({ const Value t172227[] = {Value((10.0 + j_77666))}; invoke(t172226, NM(157), SITE(115126), t172227, uint32_t(1)); }); }))))); }), made(SHAPE(1683), {Value(dir_77665), (less(({ const Value t172229 = T5_77663; ({ const Value t172230[] = {Value((20.0 + j_77666))}; invoke(t172229, NM(157), SITE(115127), t172230, uint32_t(1)); }); }), Value(0.8), 0) ? TX(8508) : TX(8509))})}; invoke(t172218, NM(986), SITE(115128), t172219, uint32_t(4)); }); });
} }
return undefined;
}
// function 88309
Value w12739(const Call& c) { (void)c;     Value x_78255 = c[0]; 
return listed({listed({x_78255, Value(1.6)}), listed({x_78255, Value(4.6)})});
}
// dryport 88611
Value w12774(const Call& c) { Globals& G = *now_; (void)c;     Value K_78486 = c[0]; Value i_78487 = c[1]; Value T5_78488 = c[2]; 
Value P15_78489 = ({ const Value t174611[] = {K_78486, i_78487, T5_78488}; call(G.float_2739, undefined, t174611, uint32_t(3)); }); const Value t174612 = T5_78488; needObject(t174612); Value mat5_78490 = get(t174612, NM(269), SITE(116471)); Value m3_78491 = get(t174612, NM(264), SITE(116472)); Value con_78492 = ({ const Value t174613[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_78490, undefined, t174613, uint32_t(1)); });
(void)({ const Value t174614 = P15_78489; ({ const Value t174615[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t174616[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_78490, undefined, t174616, uint32_t(1)); })}; invoke(t174614, NM(112), SITE(116473), t174615, uint32_t(5)); }); });
for (Walk t174617(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t174617.next();) { const Value t174618 = listOf(t174617.now()); Value x_78495 = element(t174618, 0.0); Value w_78496 = element(t174618, 1.0);
{
(void)({ const Value t174619 = P15_78489; ({ const Value t174620[] = {listed({listed({Value((num(x_78495) - num(w_78496))), Value(3.2)}), listed({Value(((num(x_78495) - num(w_78496)) + 1.0)), Value(24.0), x_78495, Value(25.0)}), listed({Value((num(add(x_78495, w_78496)) - 1.0)), Value(24.0), add(x_78495, w_78496), Value(3.2)})}), con_78492}; invoke(t174619, NM(512), SITE(116474), t174620, uint32_t(2)); }); });
(void)({ const Value t174621 = P15_78489; ({ const Value t174622[] = {listed({listed({add(x_78495, Value((num(w_78496) * 0.3))), Value(3.2)}), listed({add(x_78495, Value((num(w_78496) * 0.55))), Value(23.0), x_78495, Value(25.0)}), listed({Value((num(add(x_78495, w_78496)) - 1.0)), Value(24.0), add(x_78495, w_78496), Value(3.2)})}), ({ const Value t174623[] = {K_78486, Value(0.1)}; call(G.dark2_2803, undefined, t174623, uint32_t(2)); }), Value(false)}; invoke(t174621, NM(512), SITE(116475), t174622, uint32_t(3)); }); });
(void)({ const Value t174624 = P15_78489; ({ const Value t174625[] = {Value((num(x_78495) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_78492}; invoke(t174624, NM(112), SITE(116476), t174625, uint32_t(5)); }); });
}
}
Value st4_78493 = ({ const Value t174626[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_78490, undefined, t174626, uint32_t(1)); });
(void)({ const Value t174627 = P15_78489; ({ const Value t174628[] = {({ Arr* t174629 = array(6); t174629->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t174629->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t174629->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t174629, ({ const Value t174630 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t174631[] = {Value(function(w12775, "", 1, {}, 2))}; invoke(t174630, NM(16), SITE(116477), t174631, uint32_t(1)); }); })); t174629->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t174629->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t174629}; }), st4_78493, Value(Jmax(1.4, (1.8 * num(m3_78491))))}; invoke(t174627, NM(275), SITE(116478), t174628, uint32_t(3)); }); });
Value S37_78494 = ({ const Value t174632[] = {K_78486, ({ const Value t174633 = K_78486; ({ const Value t174634[] = {add(get(i_78487, NM(78), SITE(116479)), Value(118.0)), Value((num(get(i_78487, NM(138), SITE(116480))) - 16.0))}; invoke(t174633, NM(322), SITE(116481), t174634, uint32_t(2)); }); }), ({ const Value t174635 = K_78486; ({ const Value t174636[] = {Value(0.0), Value((num(get(i_78487, NM(138), SITE(116482))) - 16.0))}; invoke(t174635, NM(323), SITE(116483), t174636, uint32_t(2)); }); }), Value(({ Value t174638 = get(K_78486, NM(201), SITE(116484)); (num(t174638) / num(({ double t174637 = (num(get(i_78487, NM(138), SITE(116485))) - 16.0); add(Value(t174637), get(K_78486, NM(313), SITE(116486))); }))); })), get(P15_78489, NM(268), SITE(116487))}; call(G.pen5_2492, undefined, t174632, uint32_t(5)); });
(void)({ const Value t174639 = S37_78494; ({ const Value t174640[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t174641[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_78490, undefined, t174641, uint32_t(1)); })}; invoke(t174639, NM(512), SITE(116488), t174640, uint32_t(2)); }); });
(void)({ const Value t174642 = S37_78494; ({ const Value t174643[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t174644[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_78490, undefined, t174644, uint32_t(1)); })}; invoke(t174642, NM(112), SITE(116489), t174643, uint32_t(5)); }); });
{ double e_78498 = 0.0;
for (; (e_78498 < 4.0); (e_78498 = (e_78498 + 1.0))) {
(void)({ const Value t174646 = S37_78494; ({ const Value t174647[] = {Value(((-40.0) + (e_78498 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t174648[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_78490, undefined, t174648, uint32_t(1)); })}; invoke(t174646, NM(112), SITE(116490), t174647, uint32_t(5)); }); });
} }
(void)({ const Value t174649[] = {K_78486, P15_78489, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2548, undefined, t174649, uint32_t(6)); });
if (truthy(({ const Value t174650[] = {K_78486}; call(G.day13_2806, undefined, t174650, uint32_t(1)); }))) {
{ double e_78499 = 0.0;
for (; (e_78499 < 3.0); (e_78499 = (e_78499 + 1.0))) {
(void)({ Value t174658 = get(K_78486, NM(159), SITE(116491)); Value t174659 = ({ const Value t174652 = P15_78489; ({ const Value t174653[] = {Value((112.0 + (e_78499 * 2.0)))}; invoke(t174652, NM(113), SITE(116492), t174653, uint32_t(1)); }); }); Value t174660 = ({ const Value t174654 = P15_78489; ({ const Value t174655[] = {Value((17.0 - (e_78499 * 4.0)))}; invoke(t174654, NM(270), SITE(116493), t174655, uint32_t(1)); }); }); double t174661 = ((3.0 + e_78499) * num(m3_78491)); Value t174662 = ({ const Value t174656 = K_78486; ({ const Value t174657[] = {get(get(K_78486, NM(191), SITE(116494)), NM(302), SITE(116495)), G.WHITE17_2793, Value((0.5 * num(get(get(K_78486, NM(191), SITE(116496)), NM(292), SITE(116497)))))}; invoke(t174656, NM(263), SITE(116498), t174657, uint32_t(3)); }); }); f69(t174658, t174659, t174660, t174661, t174662, Value(0.22), Value(e_78499)); });
} }
}
return undefined;
}
// canetrain 88734
Value w12781(const Call& c) { Globals& G = *now_; (void)c;     Value K_78578 = c[0]; Value i_78579 = c[1]; Value T5_78580 = c[2]; 
Value P15_78581 = ({ const Value t174940[] = {K_78578, T5_78580}; call(G.P04_2801, undefined, t174940, uint32_t(2)); }); const Value t174941 = T5_78580; needObject(t174941); Value mat5_78582 = get(t174941, NM(269), SITE(116632)); Value r_78583 = get(t174941, NM(157), SITE(116633)); double E2_78584 = 260.0; double y_78585 = 1.5;
(void)({ const Value t174942 = P15_78581; ({ const Value t174943[] = {listed({listed({Value((-E2_78584)), Value(0.0)}), listed({Value(((-E2_78584) + 3.0)), Value((y_78585 - 0.3))}), listed({Value((E2_78584 - 3.0)), Value((y_78585 - 0.3))}), listed({Value(E2_78584), Value(0.0)})}), ({ const Value t174944[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_78582, undefined, t174944, uint32_t(1)); }), Value(false)}; invoke(t174942, NM(274), SITE(116634), t174943, uint32_t(3)); }); });
(void)({ const Value t174945 = P15_78581; ({ const Value t174946[] = {listed({listed({listed({Value(((-E2_78584) + 3.0)), Value((y_78585 - 0.1))}), listed({Value((E2_78584 - 3.0)), Value((y_78585 - 0.1))})})}), ({ const Value t174947[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_78582, undefined, t174947, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P15_78581, NM(264), SITE(116635))))))}; invoke(t174945, NM(275), SITE(116636), t174946, uint32_t(3)); }); });
double u_78586 = (58.0 + (88.0 * std::sin((num(({ Value t174949 = get(K_78578, NM(153), SITE(116637)); add(t174949, Value((num(({ const Value t174948[] = {Value(1.0)}; call(r_78583, undefined, t174948, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_78591 = 0.0;
for (; (e_78591 < 8.0); (e_78591 = (e_78591 + 1.0))) {
{
double a2_78592 = ((u_78586 - 15.0) - (e_78591 * 11.4));
(void)({ const Value t174951 = P15_78581; ({ const Value t174952[] = {Value((a2_78592 - 5.2)), Value((y_78585 + 0.8)), Value(10.4), Value(0.3), ({ const Value t174953[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_78582, undefined, t174953, uint32_t(1)); })}; invoke(t174951, NM(112), SITE(116638), t174952, uint32_t(5)); }); });
(void)({ const Value t174954 = P15_78581; ({ const Value t174955[] = {listed({listed({Value((a2_78592 - 5.1)), Value((y_78585 + 1.1))}), listed({Value((a2_78592 - 5.0)), Value((y_78585 + 3.6))}), listed({Value((a2_78592 - 2.0)), Value((y_78585 + 4.2))}), listed({Value((a2_78592 + 2.0)), Value((y_78585 + 4.0))}), listed({Value((a2_78592 + 5.0)), Value((y_78585 + 3.6))}), listed({Value((a2_78592 + 5.1)), Value((y_78585 + 1.1))})}), ({ const Value t174956[] = {(less(({ const Value t174957[] = {K_78578}; call(G.season2_2805, undefined, t174957, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(141.0), Value(138.0), Value(94.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_78582, undefined, t174956, uint32_t(1)); })}; invoke(t174954, NM(274), SITE(116639), t174955, uint32_t(2)); }); });
(void)({ const Value t174958 = P15_78581; ({ const Value t174959[] = {({ Arr* t174960 = array(3); spread(t174960, ({ const Value t174961[] = {P15_78581, Value((a2_78592 - 5.1)), Value((a2_78592 + 5.1)), Value(7.0), Value((y_78585 + 1.1)), Value((y_78585 + 3.7))}; call(G.rows__2841, undefined, t174961, uint32_t(6)); })); t174960->push(listed({listed({Value((a2_78592 - 5.1)), Value((y_78585 + 3.7))}), listed({Value((a2_78592 + 5.1)), Value((y_78585 + 3.7))})})); t174960->push(listed({listed({Value((a2_78592 - 5.1)), Value((y_78585 + 2.4))}), listed({Value((a2_78592 + 5.1)), Value((y_78585 + 2.4))})})); Value{t174960}; }), ({ const Value t174962[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_78582, undefined, t174962, uint32_t(1)); }), Value(1.1)}; invoke(t174958, NM(275), SITE(116640), t174959, uint32_t(3)); }); });
for (Walk t174963(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t174963.next();) { Value x_78593 = t174963.now();
(void)f12782(add(Value(a2_78592), x_78593), MISSING, P15_78581, y_78585, mat5_78582);
}
}
} }
Value q2_78588 = ({ const Value t174964[] = {({ Value t174965 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t174965, Jmod(num(get(i_78579, NM(136), SITE(116641))), 3.0)); })}; call(mat5_78582, undefined, t174964, uint32_t(1)); });
(void)({ const Value t174966 = P15_78581; ({ const Value t174967[] = {Value((u_78586 - 8.4)), Value((y_78585 + 0.8)), Value(17.0), Value(0.5), ({ const Value t174968[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_78582, undefined, t174968, uint32_t(1)); })}; invoke(t174966, NM(112), SITE(116642), t174967, uint32_t(5)); }); });
(void)({ const Value t174969 = P15_78581; ({ const Value t174970[] = {Value((u_78586 - 8.0)), Value((y_78585 + 1.3)), Value(10.6), Value(2.4), q2_78588}; invoke(t174969, NM(112), SITE(116643), t174970, uint32_t(5)); }); });
(void)({ const Value t174971 = P15_78581; ({ const Value t174972[] = {Value((u_78586 + 2.6)), Value((y_78585 + 1.3)), Value(3.0), Value(3.4), q2_78588}; invoke(t174971, NM(112), SITE(116644), t174972, uint32_t(5)); }); });
(void)({ const Value t174973 = P15_78581; ({ const Value t174974[] = {Value((u_78586 + 5.6)), Value((y_78585 + 1.3)), Value(2.8), Value(1.9), q2_78588}; invoke(t174973, NM(112), SITE(116645), t174974, uint32_t(5)); }); });
(void)({ const Value t174975 = P15_78581; ({ const Value t174976[] = {Value((u_78586 + 3.0)), Value((y_78585 + 3.0)), Value(2.2), Value(1.2), ({ const Value t174977[] = {K_78578, Value(0.4)}; call(G.pane3_2491, undefined, t174977, uint32_t(2)); })}; invoke(t174975, NM(112), SITE(116646), t174976, uint32_t(5)); }); });
(void)({ const Value t174978 = P15_78581; ({ const Value t174979[] = {Value((u_78586 - 8.0)), Value((y_78585 + 2.2)), Value(10.6), Value(0.5), ({ const Value t174980[] = {G.CREAM5_2800}; call(mat5_78582, undefined, t174980, uint32_t(1)); }), Value(false)}; invoke(t174978, NM(112), SITE(116647), t174979, uint32_t(6)); }); });
for (Walk t174981(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t174981.next();) { Value x_78594 = t174981.now();
(void)f12782(add(Value(u_78586), x_78594), 0.5, P15_78581, y_78585, mat5_78582);
}
(void)({ const Value t174982[] = {K_78578, P15_78581, listed({listed({Value((u_78586 + 8.6)), Value((y_78585 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2548, undefined, t174982, uint32_t(6)); });
{ double e_78595 = 0.0;
for (; (e_78595 < 3.0); (e_78595 = (e_78595 + 1.0))) {
{
Value v_78596 = ({ Value t174984 = get(K_78578, NM(153), SITE(116648)); f61(t174984, 0.6, e_78595, Value(3.0), undefined); });
(void)({ Value t174990 = get(K_78578, NM(159), SITE(116649)); Value t174991 = ({ const Value t174985 = P15_78581; ({ const Value t174986[] = {Value(((u_78586 - 2.0) - (num(v_78596) * 5.0)))}; invoke(t174985, NM(113), SITE(116650), t174986, uint32_t(1)); }); }); Value t174992 = ({ const Value t174987 = P15_78581; ({ const Value t174988[] = {Value(((y_78585 + 4.2) + (num(v_78596) * 2.0)))}; invoke(t174987, NM(270), SITE(116651), t174988, uint32_t(1)); }); }); double t174993 = ({ Value t174989 = add(Value(0.4), v_78596); (num(t174989) * num(get(P15_78581, NM(264), SITE(116652)))); }); Value t174994 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t174995 = (0.2 * (1.0 - num(v_78596))); f69(t174990, t174991, t174992, t174993, t174994, Value(t174995), Value(e_78595)); });
}
} }
return undefined;
}
// function 88887
Value w12794(const Call& c) { (void)c;   const Value x_78671 = c.fn->held_()[0];  Value __78672 = c[0]; Value e_78673 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_78673)) & i32(1.0))) ? add(Value((-12.0)), x_78671) : Value((num(x_78671) - 4.0))), Value((11.0 + (num(e_78673) * 9.0)))}), listed({Value((truthy(double(i32(num(e_78673)) & i32(1.0))) ? (num(x_78671) - 4.0) : (num(x_78671) - 12.0))), Value((20.0 + (num(e_78673) * 9.0)))})});
}
// morningriders 89289
Value w12841(const Call& c) { Globals& G = *now_; (void)c;     Value K_78972 = c[0]; Value q2_78973 = c[1]; Value T5_78974 = c[2]; 
double dir_78975 = (less(({ const Value t176222 = T5_78974; ({ const Value t176223[] = {Value(1.0)}; invoke(t176222, NM(157), SITE(117328), t176223, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_78976 = (2.0 + double(i32((num(({ const Value t176224 = T5_78974; ({ const Value t176225[] = {Value(2.0)}; invoke(t176224, NM(157), SITE(117329), t176225, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t176227 = listOf(({ const Value t176226[] = {K_78972, T5_78974, Value(2.6), Value(36.0)}; call(G.pace3_2844, undefined, t176226, uint32_t(4)); })); Value u_78977 = element(t176227, 0.0); Value a2_78978 = element(t176227, 1.0);
(void)({ const Value t176228[] = {K_78972, a2_78978, Value(function(w12842, "", 0, {Value(n3_78976), K_78972, q2_78973, Value(dir_78975), u_78977, T5_78974}, 2))}; call(G.faded2_2845, undefined, t176228, uint32_t(3)); });
return undefined;
}
// function 90156
Value w12920(const Call& c) { (void)c;     Value e_79233 = c[0]; 
return Value(less(get(get(e_79233, NM(150), SITE(117653)), NM(133), SITE(117654)), Value(0.3), 0));
}
// function 90360
Value w12934(const Call& c) { Globals& G = *now_; (void)c;     Value e_79247 = c[0]; 
return ({ const Value t176784 = ({ const Value t176783 = ({ const Value t176782[] = {e_79247}; call(G.night6_2877, undefined, t176782, uint32_t(1)); }); !truthy(t176783) ? t176783 : Value(less(get(e_79247, NM(358), SITE(117669)), Value(80.0), 1)); }); !truthy(t176784) ? t176784 : Value(less(get(e_79247, NM(358), SITE(117670)), Value(170.0), 0)); });
}
// function 90553
Value w12944(const Call& c) { (void)c;     Value k_79257 = c[0]; 
return listed({k_79257, listed({(equal(k_79257, TX(8612)) ? listed({TX(8586), TX(3303), TX(8587), TX(8588), TX(8589), TX(8590), TX(8074), TX(8591), TX(8592)}) : (equal(k_79257, TX(8611)) ? listed({TX(8593), TX(8594), TX(8595), TX(8596), TX(8597), TX(8598), TX(8061)}) : listed({TX(8599), TX(8600), TX(8601), TX(8602), TX(8603), TX(8604), TX(8605), TX(8606), TX(8607), TX(8608), TX(8609), TX(8610)}))), (equal(k_79257, TX(4263)) ? listed({TX(8613), TX(8614), TX(8615), TX(8616), TX(8613)}) : (equal(k_79257, TX(8611)) ? listed({TX(8617), TX(8618), TX(8619), TX(8620), TX(8621)}) : (equal(k_79257, TX(8612)) ? listed({TX(8622), TX(8623), TX(8588), TX(8082), TX(8587), TX(8624)}) : listed({TX(8625), TX(8626), TX(8627), TX(8628), TX(8629), TX(8082), TX(8630), TX(8631)}))))})});
}
// r 91310
Value f13016(double i_79554, Value sd_79548) { Globals& G = *now_; 
return ({ const Value t177284[] = {sd_79548, Value(1.0), Value(i_79554)}; call(G.hash_259, undefined, t177284, uint32_t(3)); });
}
// a 92447
Value w13162(const Call& c) { (void)c;   const Value d_80231 = c.fn->held_()[0];  Value z_80234 = c[0]; 
return Value((({ Value t178753 = get(d_80231, NM(1099), SITE(118798)); (num(t178753) - f13161(z_80234, d_80231)); }) + 14.0));
}
// BENCH 92859
Value w13176(const Call& c) { (void)c;     Value B13_80273 = c[0]; 
(void)({ const Value t178819 = B13_80273; ({ const Value t178820[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t178819, NM(112), SITE(118846), t178820, uint32_t(5)); }); });
(void)({ const Value t178821 = B13_80273; ({ const Value t178822[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t178821, NM(112), SITE(118847), t178822, uint32_t(5)); }); });
(void)({ const Value t178823 = B13_80273; ({ const Value t178824[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t178823, NM(49), SITE(118848), t178824, uint32_t(3)); }); });
(void)({ const Value t178825 = B13_80273; ({ const Value t178826[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t178825, NM(49), SITE(118849), t178826, uint32_t(3)); }); });
return undefined;
}
// vents 94597
Value w13236(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80427 = c[0]; 
(void)({ const Value t179092[] = {B13_80427, G.HULL2_3081, G.DADO_3082}; call(G.base5_3080, undefined, t179092, uint32_t(3)); });
for (Walk t179093(listed({Value((-4.4)), Value(0.6)})); t179093.next();) { Value x_80428 = t179093.now();
{
(void)({ const Value t179094 = B13_80427; ({ const Value t179095[] = {x_80428, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t179094, NM(112), SITE(119046), t179095, uint32_t(6)); }); });
{ double y_80429 = 1.85;
for (; (y_80429 < 4.1); (void)(y_80429 = (y_80429 + 0.26))) {
(void)({ const Value t179097 = B13_80427; ({ const Value t179098[] = {add(x_80428, Value(0.14)), Value(y_80429), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t179097, NM(112), SITE(119047), t179098, uint32_t(6)); }); });
} }
(void)({ const Value t179099[] = {B13_80427, x_80428, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_3084, undefined, t179099, uint32_t(5)); });
}
}
(void)({ const Value t179100[] = {B13_80427, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe_3083, undefined, t179100, uint32_t(4)); });
(void)({ const Value t179101[] = {B13_80427, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_3083, undefined, t179101, uint32_t(4)); });
(void)({ const Value t179102[] = {B13_80427, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3079, undefined, t179102, uint32_t(2)); });
return undefined;
}
// cablelayer 95581
Value w13296(const Call& c) { Globals& G = *now_; (void)c;     Value K_80773 = c[0]; Value q2_80774 = c[1]; Value T5_80775 = c[2]; 
Value P15_80776 = ({ const Value t180065[] = {K_80773, T5_80775}; call(G.small8_3159, undefined, t180065, uint32_t(2)); }); Value f3_80777 = get(T5_80775, NM(181), SITE(119590));
(void)({ const Value t180066 = T5_80775; ({ const Value t180067[] = {get(T5_80775, NM(7), SITE(119591)), get(T5_80775, NM(8), SITE(119592)), Value(2.0)}; invoke(t180066, NM(340), SITE(119593), t180067, uint32_t(3)); }); });
(void)({ const Value t180068 = P15_80776; ({ const Value t180069[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t180068, NM(275), SITE(119594), t180069, uint32_t(3)); }); });
(void)({ const Value t180070 = P15_80776; ({ const Value t180071[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t180072[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_80777, undefined, t180072, uint32_t(1)); }), Value(true)}; invoke(t180070, NM(261), SITE(119595), t180071, uint32_t(5)); }); });
(void)({ const Value t180073 = P15_80776; ({ const Value t180074[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t180075[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_80777, undefined, t180075, uint32_t(1)); }), Value(true)}; invoke(t180073, NM(261), SITE(119596), t180074, uint32_t(5)); }); });
(void)({ const Value t180076 = P15_80776; ({ const Value t180077[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t180076, NM(275), SITE(119597), t180077, uint32_t(3)); }); });
(void)({ const Value t180078[] = {K_80773, Value(({ double t180080 = (num(get(q2_80774, NM(78), SITE(119598))) - 3.4); (t180080 - (0.8 * std::sin(num(({ double t180079 = (num(get(K_80773, NM(153), SITE(119599))) * 0.2); add(Value(t180079), get(q2_80774, NM(140), SITE(119600))); }))))); })), get(q2_80774, NM(138), SITE(119601)), made(SHAPE(1935), {Value((-1.0)), TX(719), ({ Value t180081 = G.HUE2_3167; element(t180081, double(i32(num(get(q2_80774, NM(140), SITE(119602)))) & i32(3.0))); })})}; call(G.who_3168, undefined, t180078, uint32_t(4)); });
(void)({ const Value t180082[] = {K_80773, add(get(q2_80774, NM(78), SITE(119603)), Value(2.2)), get(q2_80774, NM(138), SITE(119604)), made(SHAPE(1936), {Value((-1.0)), element(G.HUE2_3167, 2.0)})}; call(G.who_3168, undefined, t180082, uint32_t(4)); });
return undefined;
}
// add5 95645
Value w13302(const Call& c) { Globals& G = *now_; (void)c;     Value name_80804 = c[0]; Value q2_80805 = c[1]; Value can5_80806 = c[2]; 
for (Walk t180167(listed({TX(246), TX(6788), TX(1457), TX(2462), TX(2295), TX(6789), TX(6790)})); t180167.next();) { Value k_80807 = t180167.now();
if (equal(Value(kindOf(element(q2_80805, k_80807))), TX(112))) {
(void)({ const Value t180169 = ({ const Value t180168[] = {element(q2_80805, k_80807)}; call(G.P23_2131, undefined, t180168, uint32_t(1)); }); put(q2_80805, k_80807, t180169); t180169; });
}
}
(void)({ const Value t180171 = G.CARS_915; const Value t180172 = name_80804; Value t180170 = element(t180171, t180172); if (!truthy(t180170)) { t180170 = q2_80805; put(t180171, t180172, t180170); } t180170; });
(void)({ const Value t180174 = G.CAN_947; const Value t180175 = name_80804; Value t180173 = element(t180174, t180175); if (!truthy(t180173)) { t180173 = can5_80806; put(t180174, t180175, t180173); } t180173; });
return undefined;
}
// behind5 96423
Value w13352(const Call& c) { (void)c;     Value K_81076 = c[0]; 
(void)f3354(K_81076);
(void)f3408(K_81076);
return undefined;
}
// meadow2 97514
Value w13453(const Call& c) { (void)c;     Value t182085 = c[0]; if (t182085.undef()) t182085 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_81570 = t182085; Value t182086 = c[1]; if (t182086.undef()) t182086 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_81571 = t182086; 
return Value(function(w13454, "", 1, {g_81570, w_81571}, 2));
}
// function 98381
Value w13525(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_82015 = c.fn->held_()[0];  Value K2_82023 = c[0]; 
return ({ const Value t182910[] = {K2_82023, ({ const Value t182911 = P15_82015; ({ const Value t182912[] = {Value(0.0)}; invoke(t182911, NM(113), SITE(121131), t182912, uint32_t(1)); }); }), ({ const Value t182913 = P15_82015; ({ const Value t182914[] = {Value(0.0)}; invoke(t182913, NM(270), SITE(121132), t182914, uint32_t(1)); }); }), get(P15_82015, NM(264), SITE(121133)), get(P15_82015, NM(268), SITE(121134))}; call(G.pen6_3215, undefined, t182910, uint32_t(5)); });
}
// nose2 100607
Value f13599(double x02_82445, double k_82446, Value P15_82420, double H6_82424, double N8_82440, Value w_82441) { 
return ({ const Value t183625 = P15_82420; ({ const Value t183626[] = {listed({listed({Value(x02_82445), Value((H6_82424 + 4.4))}), listed({Value((x02_82445 + ((k_82446 * N8_82440) * 0.5))), Value((H6_82424 + 4.3)), Value((x02_82445 + ((k_82446 * N8_82440) * 0.8))), Value((H6_82424 + 2.4))}), listed({Value((x02_82445 + (k_82446 * N8_82440))), Value((H6_82424 + 1.6)), Value((x02_82445 + ((k_82446 * N8_82440) * 0.97))), Value((H6_82424 + 0.9))}), listed({Value(x02_82445), Value((H6_82424 + 0.9))})}), w_82441}; invoke(t183625, NM(512), SITE(121475), t183626, uint32_t(2)); }); });
}
// rim 101465
Value w13677(const Call& c) { Globals& G = *now_; (void)c;     Value K_83054 = c[0]; Value P15_83055 = c[1]; Value a2_83056 = c[2]; Value b_83057 = c[3]; Value y_83058 = c[4]; Value seed2_83059 = c[5]; Value n3_83060 = c[6]; 
Value f3_83061 = ({ const Value t185497[] = {K_83054}; call(G.near6_2489, undefined, t185497, uint32_t(1)); });
{ Box* e_83062 = box(Value(0.0));
for (bool t185498 = false;; t185498 = true) { if (t185498) { e_83062 = box(e_83062->v); (e_83062->v = Value((num(e_83062->v) + 1.0)));
 } if (!less(e_83062->v, n3_83060, 0)) break;
{
double w_83063 = ({ double t185500 = ((num(b_83057) - num(a2_83056)) / num(n3_83060)); (t185500 * (0.42 + (0.22 * num(({ const Value t185499[] = {seed2_83059, e_83062->v, Value(11.0)}; call(G.hash_259, undefined, t185499, uint32_t(3)); }))))); });
Value x_83064 = add(a2_83056, Value((({ double t185501 = (num(b_83057) - num(a2_83056)); (t185501 * num(add(e_83062->v, Value(0.5)))); }) / num(n3_83060)))); double h4_83065 = (0.34 + (0.2 * num(({ const Value t185502[] = {seed2_83059, e_83062->v, Value(12.0)}; call(G.hash_259, undefined, t185502, uint32_t(3)); }))));
(void)({ const Value t185503 = P15_83055; ({ const Value t185504[] = {({ const Value t185505 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t185506[] = {Value(function(w13678, "", 2, {x_83064, Value(w_83063), seed2_83059, Value(reinterpret_cast<uint64_t>(e_83062), 0), y_83058, Value(h4_83065)}, 2))}; invoke(t185505, NM(16), SITE(122449), t185506, uint32_t(1)); }); }), ({ const Value t185507[] = {(truthy(({ const bool t185509 = less(get(K_83054, NM(357), SITE(122450)), Value(0.4), 1); !t185509 ? Value(t185509) : Value(double(i32(num(e_83062->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t185508 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t185508, Jmod(num(e_83062->v), 3.0)); }))}; call(f3_83061, undefined, t185507, uint32_t(1)); })}; invoke(t185503, NM(274), SITE(122451), t185504, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 104198
Value w13933(const Call& c) { (void)c;   const Value oy2_84399 = c.fn->held_()[0]; const Value k22_84401 = c.fn->held_()[1]; const Value m4_84397 = c.fn->held_()[2];  Value Y_84410 = c[0]; 
return Value(((num(oy2_84399) - (num(Y_84410) / num(k22_84401))) / num(m4_84397)));
}
// G_ 105441
Value w14005(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84655 = c[0]; Value K_84656 = c[1]; 
return ({ const Value t189179 = K_84656; Value t189178 = get(t189179, NM(451), SITE(124695)); if (t189178.none()) { t189178 = (less(get(K_84656, NM(157), SITE(124698)), Value(0.003), 1) ? ({ const Value t189180[] = {({ const Value t189181[] = {sc_84655, K_84656}; call(G.A__3535, undefined, t189181, uint32_t(2)); }), ({ const Value t189182[] = {sc_84655, K_84656}; call(G.R__3536, undefined, t189182, uint32_t(2)); }), get(K_84656, NM(157), SITE(124697))}; call(G.mixc6_3517, undefined, t189180, uint32_t(3)); }) : ({ const Value t189183[] = {sc_84655, K_84656}; call(G.A__3535, undefined, t189183, uint32_t(2)); })); set(t189179, NM(451), t189178, SITE(124696)); } t189178; });
}
// wordFor 106120
Value w14063(const Call& c) { Globals& G = *now_; (void)c;     Value w_85079 = c[0]; Value i_85080 = c[1]; 
Value q2_85081 = ({ const Value t189847 = G.spec_3564; ({ const Value t189848[] = {i_85080}; invoke(t189847, NM(196), SITE(125002), t189848, uint32_t(1)); }); });
if (({ Value t189849 = q2_85081; equal(t189849, ({ 0.0; undefined; })); })) {
{
Value l_85082 = ({ const Value t189853 = ({ Value t189851; t189851 = ({ const Value t189852 = get(get(w_85079, NM(79), SITE(125003)), NM(551), SITE(125004)); if (t189852.none()) goto L189850; get(t189852, NM(919), SITE(125005)); }); L189850: t189851; }); truthy(t189853) ? t189853 : listed({listed({Value(61.0), Value(139.0), Value(235.0)}), listed({Value(196.0), Value(64.0), Value(52.0)}), listed({Value(60.0), Value(150.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(60.0)})}); });
(void)({ const Value t189854 = G.spec_3564; ({ const Value t189855[] = {i_85080, (q2_85081 = f243(w_85079, i_85080, ({ const Value t189856[] = {w_85079, i_85080, l_85082}; call(G.accentOf_650, undefined, t189856, uint32_t(3)); })))}; invoke(t189854, NM(199), SITE(125006), t189855, uint32_t(2)); }); });
}
}
return q2_85081;
}
// of2 107329
Value w14132(const Call& c) { Globals& G = *now_; (void)c;     Value set8_85483 = c[0]; Value n3_85484 = c[1]; 
Value id_85485 = add(set8_85483, n3_85484);
Value q2_85486 = ({ const Value t190375 = G.READ_3641; ({ const Value t190376[] = {id_85485}; invoke(t190375, NM(196), SITE(125364), t190376, uint32_t(1)); }); });
if (!truthy(q2_85486)) {
{
Value l_85487 = ({ const Value t190378 = ({ Value t190377 = element(G.MIX2_3640, set8_85483); element(t190377, add(n3_85484, Value(1.0))); }); ({ const Value t190379[] = {TX(1)}; invoke(t190378, NM(20), SITE(125365), t190379, uint32_t(1)); }); });
(void)({ const Value t190380 = G.READ_3641; ({ const Value t190381[] = {id_85485, (q2_85486 = made(SHAPE(2001), {element(l_85487, 0.0), f14133(element(l_85487, 1.0)), f14133(element(l_85487, 2.0)), (equal(element(l_85487, 3.0), TX(1473)) ? null : element(l_85487, 3.0)), f14133(element(l_85487, 4.0)), (equal(element(l_85487, 5.0), TX(1473)) ? null : element(l_85487, 5.0)), element(l_85487, 6.0), Value(equal(element(l_85487, 7.0), TX(40))), Value(equal(element(l_85487, 7.0), TX(1048))), ({ Value t190382 = G.FROM_3639; element(t190382, element(element(G.MIX2_3640, set8_85483), 0.0)); })}))}; invoke(t190380, NM(199), SITE(125366), t190381, uint32_t(2)); }); });
}
}
return q2_85486;
}
// function 107612
Value w14135(const Call& c) { (void)c;     Value q2_85492 = c[0]; 
return listed({element(q2_85492, 0.0), ({ const Value t190388 = ({ const Value t190386 = ({ const Value t190384 = q2_85492; ({ const Value t190385[] = {Value(2.0)}; invoke(t190384, NM(231), SITE(125368), t190385, uint32_t(1)); }); }); ({ const Value t190387[] = {TX(231)}; invoke(t190386, NM(20), SITE(125369), t190387, uint32_t(1)); }); }); ({ const Value t190389[] = {Value(function(w14136, "", 1, {}, 2))}; invoke(t190388, NM(16), SITE(125370), t190389, uint32_t(1)); }); })});
}
// crowd 107689
Value w14154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85579 = c[0]; Value X12_85580 = c[1]; Value d_85581 = c[2]; Value t190485 = c[3]; if (t190485.undef()) t190485 = Value(0.8); Value each4_85582 = t190485; Value t190486 = c[4]; if (t190486.undef()) t190486 = Value(0.38); Value y_85583 = t190486; 
if (truthy(({ const Value t190487 = get(self, NM(398), SITE(125423)); !truthy(t190487) ? t190487 : Value(less(y_85583, Value(0.4), 0)); }))) {
{
if (less(({ const Value t190488 = get(self, NM(553), SITE(125424)); !t190488.none() ? t190488 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t190489 = G.FENCE_3660; ({ const Value t190490[] = {self, X02_85579, X12_85580, Value((num(d_85581) - 0.18))}; invoke(t190489, NM(879), SITE(125425), t190490, uint32_t(4)); }); });
}
}
{ Value X_85584 = add(X02_85579, Value(0.3));
for (; less(X_85584, X12_85580, 0); (void)(X_85584 = ({ Value t190492 = X_85584; add(t190492, Value((num(each4_85582) * (0.7 + (0.6 * num(({ const Value t190491 = self; invoke(t190491, NM(157), SITE(125426), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t190496 = ({ const Value t190494 = self; invoke(t190494, NM(157), SITE(125427), nullptr, uint32_t(0)); }); less(t190496, ({ const Value t190495 = get(self, NM(553), SITE(125428)); !t190495.none() ? t190495 : Value(1.0); }), 0); })) {
(void)({ const Value t190497 = self; ({ const Value t190498[] = {X_85584, add(d_85581, Value((0.35 * num(({ const Value t190499 = self; invoke(t190499, NM(157), SITE(125429), nullptr, uint32_t(0)); }))))), y_85583}; invoke(t190497, NM(1692), SITE(125430), t190498, uint32_t(3)); }); });
}
} }
return undefined;
}
// wheels 107714
Value w14157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_85603 = c[0]; Value d_85604 = c[1]; Value r_85605 = c[2]; 
for (Walk t190513(l_85603); t190513.next();) { Value X_85606 = t190513.now();
{
(void)({ const Value t190514 = self; ({ const Value t190515[] = {X_85606, r_85605, r_85605, d_85604, get(G.C2_3649, NM(793), SITE(125443))}; invoke(t190514, NM(261), SITE(125444), t190515, uint32_t(5)); }); });
(void)({ const Value t190516 = self; ({ const Value t190517[] = {X_85606, r_85605, Value((num(r_85605) * 0.52)), Value((num(d_85604) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t190516, NM(261), SITE(125445), t190517, uint32_t(5)); }); });
}
}
return undefined;
}
// function 107919
Value w14179(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* i_85764 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_85765 = restArgs(c, 0); 
return ({ Arr* t190871 = array(3); t190871->push(i_85764->v); t190871->push(Value((670.0 + (less(get(self, NM(78), SITE(125627)), Value(0.0), 1) ? 1.0 : 0.0)))); spread(t190871, q2_85765); const Value t190871r = call(G.hash_259, undefined, t190871->a, uint32_t(t190871->n)); keep(t190871); t190871r; });
}
// a2 108572
Value f14255(double i_86295) { 
return listed({Value(std::sin(((i_86295 * M_PI) / 8.0))), Value(std::cos(((i_86295 * M_PI) / 8.0)))});
}
// up 108989
Value w14270(const Call& c) { (void)c;      
return TX(8935);
}
// make 110697
Value w14363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_86803 = c[0]; Value out10_86804 = c[1]; Value D10_86805 = c[2]; const Value t193534 = c[3]; needObject(t193534); Value tun_86806 = get(t193534, NM(1710), SITE(127004)); Value bri_86807 = get(t193534, NM(1711), SITE(127005)); Value town2_86808 = get(t193534, NM(129), SITE(127006)); 
Value w_86809 = get(sc_86803, NM(4), SITE(127007)); Value land2_86810 = get(sc_86803, NM(79), SITE(127008)); Value S03_86811 = get(out10_86804, NM(78), SITE(127009)); Value len2_86812 = get(out10_86804, NM(59), SITE(127010)); Value K_86813 = ({ const Value t193535 = self; ({ const Value t193536[] = {add(S03_86811, Value((num(len2_86812) / 2.0)))}; invoke(t193535, NM(1135), SITE(127011), t193536, uint32_t(1)); }); });
if (!truthy(K_86813)) {
return undefined;
}
(void)({ const double t193537 = 0.0; set(self, NM(145), Value(t193537), SITE(127012)); t193537; });
Value LEAFS2_86815 = ({ const Value t193538 = get(K_86813, NM(1408), SITE(127013)); truthy(t193538) ? t193538 : Value(object()); }); double warm16_86816 = (1.0 - num(({ const Value t193539 = get(K_86813, NM(304), SITE(127014)); truthy(t193539) ? t193539 : Value(0.0); }))); Value autumn2_86817 = ({ const Value t193540 = get(K_86813, NM(308), SITE(127015)); truthy(t193540) ? t193540 : Value(0.0); }); Value all6_86819 = Value(array());

for (Walk t193541(listed({Value((-1.0)), Value(1.0)})); t193541.next();) { Value side7_86828 = t193541.now();
{ double m3_86829 = 0.0;
for (; less(Value(m3_86829), len2_86812, 0); (void)(m3_86829 = (m3_86829 + 1.0))) {
{
Value s2_86830 = add(S03_86811, Value(m3_86829)); const Value t193545 = listOf(({ const Value t193543 = w_86809; ({ const Value t193544[] = {s2_86830}; invoke(t193543, NM(426), SITE(127016), t193544, uint32_t(1)); }); })); Value a2_86831 = element(t193545, 0.0); Value b_86832 = element(t193545, 1.0); Value t_86833 = element(t193545, 2.0); Value id_86834 = (less(({ const Value t193546[] = {get(w_86809, NM(136), SITE(127017)), Value(77.0), s2_86830}; call(G.hash_259, undefined, t193546, uint32_t(3)); }), t_86833, 0) ? b_86832 : a2_86831); Value R4_86835 = element(get(land2_86810, NM(399), SITE(127018)), id_86834);
if (truthy(({ const Value t193560 = ({ const Value t193554 = ({ const Value t193553 = ({ const bool t193550 = !truthy(R4_86835); t193550 ? Value(t193550) : ({ const Value t193549 = ({ const Value t193548 = get(R4_86835, NM(129), SITE(127019)); truthy(t193548) ? t193548 : ({ const Value t193547 = get(R4_86835, NM(1604), SITE(127020)); !truthy(t193547) ? t193547 : Value(!truthy(get(R4_86835, NM(487), SITE(127021)))); }); }); !truthy(t193549) ? t193549 : Value(!truthy(get(R4_86835, NM(473), SITE(127022)))); }); }); truthy(t193553) ? t193553 : ({ const Value t193551 = town2_86808; ({ const Value t193552[] = {Value(function(w14369, "", 1, {s2_86830}, 2))}; invoke(t193551, NM(56), SITE(127023), t193552, uint32_t(1)); }); }); }); truthy(t193554) ? t193554 : Value(!f14365(s2_86830, tun_86806, bri_86807)); }); truthy(t193560) ? t193560 : ({ Value t193556; t193556 = ({ const Value t193557 = land2_86810; const Value t193558 = get(t193557, NM(384), SITE(127024)); if (t193558.none()) goto L193555; ({ const Value t193559[] = {w_86809, s2_86830}; call(t193558, t193557, t193559, uint32_t(2)); }); }); L193555: t193556; }); }))) {
continue;
}
bool arid_86836 = !!truthy(get(R4_86835, NM(508), SITE(127025))); bool bald_86837 = !!truthy(get(R4_86835, NM(1445), SITE(127026))); bool stony_86838 = ((!!truthy(get(R4_86835, NM(1459), SITE(127027))) || arid_86836) || bald_86837); Value up6_86839 = ({ const Value t193561 = w_86809; ({ const Value t193562[] = {s2_86830}; invoke(t193561, NM(42), SITE(127028), t193562, uint32_t(1)); }); }); Value g0_86840 = ({ const Value t193563[] = {get(get(w_86809, NM(79), SITE(127029)), NM(50), SITE(127030)), ({ const Value t193564 = sc_86803; ({ const Value t193565[] = {f14364(get(R4_86835, NM(391), SITE(127031)), sc_86803)}; invoke(t193564, NM(375), SITE(127032), t193565, uint32_t(1)); }); }), get(sc_86803, NM(358), SITE(127033)), up6_86839}; call(G.straw_826, undefined, t193563, uint32_t(4)); }); Value leaf4_86841 = ({ const Value t193566[] = {get(get(w_86809, NM(79), SITE(127034)), NM(50), SITE(127035)), ({ const Value t193567 = sc_86803; ({ const Value t193568[] = {({ const Value t193569 = f14364(get(R4_86835, NM(1443), SITE(127036)), sc_86803); truthy(t193569) ? t193569 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t193567, NM(375), SITE(127037), t193568, uint32_t(1)); }); }), get(sc_86803, NM(358), SITE(127038)), up6_86839}; call(G.straw_826, undefined, t193566, uint32_t(4)); }); Value rock3_86842 = ({ const Value t193570 = f14364(get(R4_86835, NM(364), SITE(127039)), sc_86803); truthy(t193570) ? t193570 : listed({Value(118.0), Value(110.0), Value(100.0)}); }); bool mow_86843 = ((equal(get(get(w_86809, NM(79), SITE(127040)), NM(50), SITE(127041)), TX(43)) || equal(get(get(w_86809, NM(79), SITE(127042)), NM(50), SITE(127043)), TX(36))) && !stony_86838);
Box* p_86844 = box(null);
Value cut3_86845 = (truthy(({ const Value t193572 = get(land2_86810, NM(359), SITE(127044)); !truthy(t193572) ? t193572 : Value(!truthy(get(get(w_86809, NM(79), SITE(127045)), NM(888), SITE(127046)))); })) ? ({ const Value t193571[] = {w_86809, s2_86830}; call(G.front4_3614, undefined, t193571, uint32_t(2)); }) : null); Value bay4_86846 = ({ const Value t193577 = ({ Value t193574; t193574 = ({ const Value t193575 = get(sc_86803, NM(114), SITE(127047)); if (t193575.none()) goto L193573; ({ const Value t193576[] = {s2_86830, side7_86828}; invoke(t193575, NM(1419), SITE(127048), t193576, uint32_t(2)); }); }); L193573: t193574; }); truthy(t193577) ? t193577 : Value(0.0); });

if (!bald_86837) {
{ double i_86862 = 0.0; double n3_86863 = (arid_86836 ? 3.0 : 16.0);
for (; (i_86862 < n3_86863); (i_86862 = (i_86862 + 1.0))) {
{
Value r_86864 = ({ const Value t193579[] = {get(w_86809, NM(136), SITE(127049)), Value((6000.0 + i_86862)), s2_86830, side7_86828}; call(G.hash_259, undefined, t193579, uint32_t(4)); });
if (less(r_86864, Value(({ double t193583 = ((arid_86836 ? 0.6 : (stony_86838 ? 0.7 : 1.0)) * (1.0 - (0.82 * num(({ const Value t193580[] = {get(sc_86803, NM(357), SITE(127050)), Value(0.1), Value(0.6)}; call(G.ease_258, undefined, t193580, uint32_t(3)); }))))); (t193583 * (0.85 + (0.5 * num(({ const Value t193581[] = {get(w_86809, NM(136), SITE(127051)), add(Value(6010.0), side7_86828), Value(({ double t193582 = (num(s2_86830) / 23.0); (t193582 + i_86862); }))}; call(G.noise_260, undefined, t193581, uint32_t(3)); }))))); })), 1)) {
continue;
}
bool rim4_86865 = (i_86862 >= (arid_86836 ? 2.0 : 11.0)); Value u0_86866 = ({ const Value t193584[] = {get(w_86809, NM(136), SITE(127052)), Value((6200.0 + i_86862)), s2_86830, side7_86828}; call(G.hash_259, undefined, t193584, uint32_t(4)); }); double d_86867 = (rim4_86865 ? (0.12 + (2.3 * num(u0_86866))) : (0.1 + ((arid_86836 ? 13.0 : 16.0) * Jpow(num(u0_86866), 2.0)))); Value wild3_86868 = ({ const Value t193585[] = {Value(((d_86867 - 2.0) / 5.0))}; call(G.clamp4_255, undefined, t193585, uint32_t(1)); }); double T5_86869 = ((({ double t193587 = (0.16 + (0.24 * Jpow(num(({ const Value t193586[] = {get(w_86809, NM(136), SITE(127053)), Value((6030.0 + i_86862)), s2_86830, side7_86828}; call(G.hash_259, undefined, t193586, uint32_t(4)); })), 1.5))); (t193587 * (1.0 + (1.1 * num(wild3_86868)))); }) * (rim4_86865 ? 0.62 : 1.0)) * (arid_86836 ? 1.15 : 1.0)); double kind3_86870 = (arid_86836 ? 1.0 : ((less(wild3_86868, Value(0.5), 1) && less(({ const Value t193589[] = {get(w_86809, NM(136), SITE(127055)), Value((6035.0 + i_86862)), s2_86830}; call(G.hash_259, undefined, t193589, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t193588[] = {get(w_86809, NM(136), SITE(127054)), Value((6036.0 + i_86862)), s2_86830}; call(G.hash_259, undefined, t193588, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_86871 = ({ const Value t193590[] = {get(w_86809, NM(136), SITE(127056)), Value((6040.0 + i_86862)), s2_86830, side7_86828}; call(G.hash_259, undefined, t193590, uint32_t(4)); });
if (((mow_86843 && (d_86867 > 3.2)) && less(({ const Value t193591[] = {get(w_86809, NM(136), SITE(127057)), Value((6045.0 + i_86862)), s2_86830, side7_86828}; call(G.hash_259, undefined, t193591, uint32_t(4)); }), Value(0.72), 0))) {
continue;
}
(void)({ double t193599 = i_86862; Value t193600 = ({ const Value t193592 = self; ({ const Value t193593[] = {Value(kind3_86870), Value(double(i32(double(i32((num(tone3_86871) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t193592, NM(1014), SITE(127058), t193593, uint32_t(2)); }); }); f14371(Value(d_86867), t193599, t193600, Value(T5_86869), ({ const Value t193594 = sc_86803; ({ const Value t193595[] = {({ const Value t193596[] = {({ const Value t193597[] = {((mow_86843 && (d_86867 < 3.2)) ? ({ const Value t193598[] = {leaf4_86841, listed({Value(158.0), Value(152.0), Value(84.0)}), Value((0.18 * warm16_86816))}; call(G.mixc9_3739, undefined, t193598, uint32_t(3)); }) : leaf4_86841), g0_86840, Value((0.22 + (0.25 * num(tone3_86871))))}; call(G.mixc9_3739, undefined, t193597, uint32_t(3)); }), (less(tone3_86871, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_86871, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc9_3739, undefined, t193596, uint32_t(3)); }), Value(0.7)}; invoke(t193594, NM(309), SITE(127059), t193595, uint32_t(2)); }); }), 1.0, w_86809, s2_86830, side7_86828, all6_86819, bay4_86846, cut3_86845, sc_86803, out10_86804, p_86844); });
}
} }
}
if ((((((!arid_86836 && !bald_86837) && (warm16_86816 > 0.3)) && less(autumn2_86817, Value(0.7), 0)) && less(get(sc_86803, NM(357), SITE(127060)), Value(0.1), 0)) && ({ Value t193605 = ({ const Value t193601[] = {get(w_86809, NM(136), SITE(127061)), Value(6050.0), s2_86830, side7_86828}; call(G.hash_259, undefined, t193601, uint32_t(4)); }); less(t193605, Value(({ double t193604 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t193602[] = {get(w_86809, NM(136), SITE(127062)), add(Value(6051.0), side7_86828), Value((num(s2_86830) / 60.0))}; call(G.noise_260, undefined, t193602, uint32_t(3)); }))))); (t193604 * num(({ const Value t193603 = get(R4_86835, NM(1324), SITE(127063)); !t193603.none() ? t193603 : Value(1.0); }))); })), 0); }))) {
(void)({ double t193614 = (0.4 + (7.0 * num(({ const Value t193606[] = {get(w_86809, NM(136), SITE(127064)), Value(6052.0), s2_86830, side7_86828}; call(G.hash_259, undefined, t193606, uint32_t(4)); })))); Value t193615 = ({ const Value t193607 = self; ({ const Value t193608[] = {Value(double(i32(num(s2_86830)) & i32(3.0)))}; invoke(t193607, NM(3201), SITE(127065), t193608, uint32_t(1)); }); }); double t193616 = (0.3 + (0.25 * num(({ const Value t193609[] = {get(w_86809, NM(136), SITE(127066)), Value(6053.0), s2_86830, side7_86828}; call(G.hash_259, undefined, t193609, uint32_t(4)); })))); f14371(Value(t193614), 8.0, t193615, Value(t193616), ({ Value t193613 = G.BLOOM2_3740; element(t193613, double(i32(num(({ double t193612 = ((num(({ const Value t193610[] = {get(w_86809, NM(136), SITE(127067)), Value(728.0), Value((num(s2_86830) / 90.0))}; call(G.noise_260, undefined, t193610, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t193612), ({ const Value t193611[] = {get(w_86809, NM(136), SITE(127068)), Value(6054.0), s2_86830}; call(G.hash_259, undefined, t193611, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_86809, s2_86830, side7_86828, all6_86819, bay4_86846, cut3_86845, sc_86803, out10_86804, p_86844); });
}
if (((arid_86836 && (warm16_86816 > 0.3)) && less(({ const Value t193617[] = {get(w_86809, NM(136), SITE(127069)), Value(6055.0), s2_86830, side7_86828}; call(G.hash_259, undefined, t193617, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t193622 = (1.0 + (8.0 * num(({ const Value t193618[] = {get(w_86809, NM(136), SITE(127070)), Value(6052.0), s2_86830, side7_86828}; call(G.hash_259, undefined, t193618, uint32_t(4)); })))); Value t193623 = ({ const Value t193619 = self; ({ const Value t193620[] = {Value(double(i32(num(s2_86830)) & i32(3.0)))}; invoke(t193619, NM(3201), SITE(127071), t193620, uint32_t(1)); }); }); f14371(Value(t193622), 8.0, t193623, Value(0.25), ({ Value t193621 = G.DESERT_3741; element(t193621, double(i32(num(s2_86830)) & i32(1.0))); }), 0.9, w_86809, s2_86830, side7_86828, all6_86819, bay4_86846, cut3_86845, sc_86803, out10_86804, p_86844); });
}
{ double i_86872 = 0.0; double n3_86873 = (stony_86838 ? 2.0 : 1.0);
for (; (i_86872 < n3_86873); (i_86872 = (i_86872 + 1.0))) {
{
Value r_86874 = ({ const Value t193625[] = {get(w_86809, NM(136), SITE(127072)), Value((6060.0 + i_86872)), s2_86830, side7_86828}; call(G.hash_259, undefined, t193625, uint32_t(4)); });
if (less(r_86874, Value((stony_86838 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_86875 = ({ const Value t193626[] = {get(w_86809, NM(136), SITE(127073)), Value((6061.0 + i_86872)), s2_86830, side7_86828}; call(G.hash_259, undefined, t193626, uint32_t(4)); }); double h4_86876 = (0.035 + ((stony_86838 ? 0.3 : 0.12) * Jpow(num(u_86875), 4.0)));
(void)({ double t193633 = ((0.15 + (12.0 * Jpow(num(({ const Value t193627[] = {get(w_86809, NM(136), SITE(127074)), Value((6062.0 + i_86872)), s2_86830, side7_86828}; call(G.hash_259, undefined, t193627, uint32_t(4)); })), 1.7))) + (h4_86876 * 2.0)); double t193634 = (10.0 + i_86872); Value t193635 = ({ const Value t193628 = self; ({ const Value t193629[] = {Value(double(i32(double(i32((num(u_86875) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t193628, NM(933), SITE(127075), t193629, uint32_t(1)); }); }); f14371(Value(t193633), t193634, t193635, Value(h4_86876), ({ const Value t193630 = sc_86803; ({ const Value t193631[] = {({ const Value t193632[] = {rock3_86842, g0_86840, Value((0.3 + (0.2 * num(r_86874))))}; call(G.mixc9_3739, undefined, t193632, uint32_t(3)); }), Value(0.85)}; invoke(t193630, NM(309), SITE(127076), t193631, uint32_t(2)); }); }), 0.0, w_86809, s2_86830, side7_86828, all6_86819, bay4_86846, cut3_86845, sc_86803, out10_86804, p_86844); });
}
} }
if (truthy(get(R4_86835, NM(217), SITE(127077)))) {
{ double i_86877 = 0.0;
for (; ({ double t193637 = i_86877; less(Value(t193637), lengthOf(get(R4_86835, NM(217), SITE(127078)), SITE(127079)), 0); }); (i_86877 = (i_86877 + 1.0))) {
{
const Value t193639 = listOf(({ Value t193638 = get(R4_86835, NM(217), SITE(127080)); element(t193638, i_86877); })); Value name_86878 = element(t193639, 0.0); Value lo_86879 = element(t193639, 1.0); Value hi_86880 = element(t193639, 2.0); Value share8_86881 = element(t193639, 3.0); Value col_86882 = element(t193639, 4.0);
if (equal(name_86878, TX(124))) {
continue;
}
Value r_86883 = ({ const Value t193640[] = {get(w_86809, NM(136), SITE(127081)), Value((6070.0 + i_86877)), s2_86830, side7_86828}; call(G.hash_259, undefined, t193640, uint32_t(4)); });
if (less(r_86883, Value(({ double t193643 = (num(share8_86881) * 0.42); (t193643 * (0.65 + (1.3 * num(({ const Value t193641[] = {get(w_86809, NM(136), SITE(127082)), Value(758.0), Value(({ double t193642 = (num(s2_86830) / 9.0); (t193642 + (i_86877 * 3.3)); }))}; call(G.noise_260, undefined, t193641, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_86884 = ({ const Value t193644[] = {get(w_86809, NM(136), SITE(127083)), Value((6080.0 + i_86877)), s2_86830, side7_86828}; call(G.hash_259, undefined, t193644, uint32_t(4)); }); Value h4_86885 = ({ const Value t193645[] = {lo_86879, hi_86880, ({ const Value t193646[] = {get(w_86809, NM(136), SITE(127084)), Value((6081.0 + i_86877)), s2_86830, side7_86828}; call(G.hash_259, undefined, t193646, uint32_t(4)); })}; call(G.mix3_256, undefined, t193645, uint32_t(3)); });
(void)({ Value t193657 = ({ Value t193647 = add(Value(1.3), h4_86885); add(t193647, Value((15.0 * Jpow(num(u_86884), 1.3)))); }); double t193658 = (14.0 + i_86877); Value t193659 = ({ const Value t193648 = self; ({ const Value t193649[] = {K_86813, name_86878, Value(double(i32(double(i32((num(r_86883) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t193648, NM(3202), SITE(127085), t193649, uint32_t(3)); }); }); Value t193660 = ({ const Value t193650 = sc_86803; ({ const Value t193651[] = {({ const Value t193654 = ({ const Value t193653 = ({ const Value t193652 = f14364(col_86882, sc_86803); truthy(t193652) ? t193652 : element(LEAFS2_86815, name_86878); }); truthy(t193653) ? t193653 : get(LEAFS2_86815, NM(930), SITE(127086)); }); truthy(t193654) ? t193654 : leaf4_86841; }), Value(0.8)}; invoke(t193650, NM(309), SITE(127087), t193651, uint32_t(2)); }); }); f14371(t193657, t193658, t193659, h4_86885, t193660, (truthy(({ const Value t193655 = regex(TX(8955), ""); ({ const Value t193656[] = {name_86878}; invoke(t193655, NM(230), SITE(127088), t193656, uint32_t(1)); }); })) ? 0.0 : 0.6), w_86809, s2_86830, side7_86828, all6_86819, bay4_86846, cut3_86845, sc_86803, out10_86804, p_86844); });
}
} }
}
}
} }
}
(void)({ const Value t193661 = all6_86819; ({ const Value t193662[] = {Value(function(w14372, "", 2, {}, 2))}; invoke(t193661, NM(68), SITE(127089), t193662, uint32_t(1)); }); });
for (Walk t193663(all6_86819); t193663.next();) { const Value t193664 = listOf(t193663.now()); Value s2_86888 = element(t193664, 0.0); Value e_86889 = element(t193664, 2.0); Value q2_86890 = element(t193664, 3.0); Value h4_86891 = element(t193664, 4.0); Value col_86892 = element(t193664, 5.0); Value sway2_86893 = element(t193664, 6.0); Value fl_86894 = element(t193664, 7.0);
{
Value c2_86895 = ({ const Value t193665 = self; ({ const Value t193666[] = {sc_86803, s2_86888}; invoke(t193665, NM(144), SITE(127090), t193666, uint32_t(2)); }); });
(void)({ const Value t193667 = self; ({ const Value t193668[] = {element(e_86889, 0.0), element(e_86889, 1.0), element(e_86889, 2.0), element(c2_86895, 0.0), element(c2_86895, 1.0), q2_86890, h4_86891, col_86892, sway2_86893, fl_86894}; invoke(t193667, NM(476), SITE(127091), t193668, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1386), SITE(127092)))) {
{
(void)({ const bool t193669 = false; set(self, NM(1386), Value(t193669), SITE(127093)); t193669; });
(void)({ const Value t193670 = get(self, NM(338), SITE(127094)); ({ const Value t193671[] = {get(self, NM(1354), SITE(127095))}; invoke(t193670, NM(3167), SITE(127096), t193671, uint32_t(1)); }); });
}
}
(void)({ const Value t193676 = (truthy(get(self, NM(145), SITE(127103))) ? ({ const Value t193672 = get(self, NM(338), SITE(127097)); ({ const Value t193673[] = {TX(257), ({ const Value t193675 = ({ const Value t193674[] = {get(self, NM(126), SITE(127098)), Value(0.0), Value((num(get(self, NM(145), SITE(127099))) * 24.0))}; construct(global(NM(1175), SITE(127100)), t193674, uint32_t(3)); }); invoke(t193675, NM(231), SITE(127101), nullptr, uint32_t(0)); })}; invoke(t193672, NM(1797), SITE(127102), t193673, uint32_t(2)); }); }) : null); set(out10_86804, NM(873), t193676, SITE(127104)); t193676; });
return undefined;
}
// function 111224
Value w14477(const Call& c) { (void)c;     Value f3_87413 = c[0]; 
return add(get(f3_87413, NM(1714), SITE(127634)), Value(0.5));
}
// step 111723
Value w14611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t195351 = !truthy(get(self, NM(900), SITE(128213))); !t195351 ? Value(t195351) : get(self, NM(3222), SITE(128214)); }))) {
{
(void)({ const Value t195352 = self; invoke(t195352, NM(121), SITE(128215), nullptr, uint32_t(0)); });
(void)({ const Value t195354 = ({ const Value t195353 = self; invoke(t195353, NM(3222), SITE(128216), nullptr, uint32_t(0)); }); set(self, NM(900), t195354, SITE(128217)); t195354; });
(void)({ const Value t195357 = ({ Arr* t195355 = array(1); spread(t195355, ({ const Value t195356 = get(self, NM(900), SITE(128218)); invoke(t195356, NM(1329), SITE(128219), nullptr, uint32_t(0)); })); Value{t195355}; }); set(self, NM(75), t195357, SITE(128220)); t195357; });
(void)({ const double t195358 = 0.0; set(self, NM(54), Value(t195358), SITE(128221)); t195358; });
return undefined;
}
}
if (!truthy(get(self, NM(900), SITE(128222)))) {
{
(void)({ const Value t195359 = self; invoke(t195359, NM(121), SITE(128223), nullptr, uint32_t(0)); });
(void)({ const Value t195360 = get(self, NM(145), SITE(128224)); set(self, NM(3223), t195360, SITE(128225)); t195360; });
Value D10_88061 = ({ const Value t195361 = construct(global(NM(422), SITE(128226)), nullptr, uint32_t(0)); set(self, NM(900), t195361, SITE(128227)); t195361; }); Value w_88062 = get(get(self, NM(1334), SITE(128228)), NM(4), SITE(128229)); Value q2_88063 = get(self, NM(595), SITE(128230)); Value a2_88064 = ({ const Value t195363 = get(q2_88063, NM(125), SITE(128231)); !t195363.none() ? t195363 : Value(({ Value t195362 = get(q2_88063, NM(1099), SITE(128232)); (num(t195362) - num(get(q2_88063, NM(120), SITE(128233)))); })); }); Value b_88065 = ({ const Value t195365 = get(q2_88063, NM(126), SITE(128234)); !t195365.none() ? t195365 : ({ Value t195364 = get(q2_88063, NM(1099), SITE(128235)); add(t195364, get(q2_88063, NM(120), SITE(128236))); }); });
(void)({ const Value t195366 = construct(global(NM(422), SITE(128237)), nullptr, uint32_t(0)); set(self, NM(949), t195366, SITE(128238)); t195366; });
for (Walk t195367(listed({Value((-1.0)), Value(1.0)})); t195367.next();) { Value side7_88066 = t195367.now();
{
Value Q5_88067 = ({ const Value t195368[] = {w_88062, q2_88063, side7_88066}; call(G.place32_3040, undefined, t195368, uint32_t(3)); });
(void)f3368(w_88062, Q5_88067, a2_88064, b_88065, Value(function(w14612, "", 2, {Q5_88067, D10_88061, side7_88066, self}, 2)), undefined);
}
}
if (!equal(get(q2_88063, NM(57), SITE(128239)), TX(1875))) {
(void)({ const Value t195369 = self; ({ const Value t195370[] = {a2_88064, b_88065}; invoke(t195369, NM(1748), SITE(128240), t195370, uint32_t(2)); }); });
}
(void)({ const Value t195373 = ({ Arr* t195371 = array(1); spread(t195371, ({ const Value t195372 = D10_88061; invoke(t195372, NM(1329), SITE(128241), nullptr, uint32_t(0)); })); Value{t195371}; }); set(self, NM(75), t195373, SITE(128242)); t195373; });
(void)({ const double t195374 = 0.0; set(self, NM(54), Value(t195374), SITE(128243)); t195374; });
return undefined;
}
}
if (({ Value t195375 = get(self, NM(54), SITE(128244)); less(t195375, lengthOf(get(self, NM(75), SITE(128245)), SITE(128246)), 0); })) {
{
(void)({ const Value t195376 = self; ({ const Value t195377[] = {({ Value t195382 = get(self, NM(75), SITE(128247)); element(t195382, ({ const Value t195378 = self; const double t195380 = num(get(t195378, NM(54), SITE(128248))); const double t195381 = (t195380 + 1.0); set(t195378, NM(54), Value(t195381), SITE(128249)); t195380; })); })}; invoke(t195376, NM(3224), SITE(128250), t195377, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(152), SITE(128251)))) {
{
(void)({ const Value t195385 = ({ const Value t195383 = get(self, NM(75), SITE(128252)); ({ const Value t195384[] = {Value(function(w14613, "", 1, {}, 2))}; invoke(t195383, NM(53), SITE(128253), t195384, uint32_t(1)); }); }); set(self, NM(75), t195385, SITE(128254)); t195385; });
(void)({ const Value t195386 = self; invoke(t195386, NM(168), SITE(128255), nullptr, uint32_t(0)); });
(void)({ const Value t195389 = ({ const Value t195387 = get(get(self, NM(1334), SITE(128256)), NM(338), SITE(128257)); ({ const Value t195388[] = {get(self, NM(3220), SITE(128258)), get(self, NM(3221), SITE(128259))}; invoke(t195387, NM(1354), SITE(128260), t195388, uint32_t(2)); }); }); set(self, NM(152), t195389, SITE(128261)); t195389; });
(void)({ const Value t195391 = ({ const Value t195390 = get(self, NM(75), SITE(128262)); invoke(t195390, NM(231), SITE(128263), nullptr, uint32_t(0)); }); set(self, NM(3225), t195391, SITE(128264)); t195391; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(3225), SITE(128265)), SITE(128266)))) {
{
(void)({ const Value t195392 = self; ({ const Value t195393[] = {({ const Value t195394 = get(self, NM(3225), SITE(128267)); invoke(t195394, NM(222), SITE(128268), nullptr, uint32_t(0)); })}; invoke(t195392, NM(476), SITE(128269), t195393, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t195395 = get(get(self, NM(1334), SITE(128270)), NM(338), SITE(128271)); ({ const Value t195396[] = {get(self, NM(152), SITE(128272))}; invoke(t195395, NM(3167), SITE(128273), t195396, uint32_t(1)); }); });
(void)({ const bool t195397 = true; set(self, NM(1955), Value(t195397), SITE(128274)); t195397; });
return undefined;
}
// MID 113436
Value w14705(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID2_3876);
}
// asia 115265
Value w14788(const Call& c) { Globals& G = *now_; (void)c;     Value K_88753 = c[0]; Value n3_88754 = c[1]; Value l_88755 = restArgs(c, 2); 
return ({ Arr* t196708 = array(2); t196708->push(K_88753); spread(t196708, l_88755); const Value t196708r = call(G.skyline3_6755, undefined, t196708->a, uint32_t(t196708->n)); keep(t196708); t196708r; });
}
// stake 115739
Value w14838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_88923 = c[0]; Value side7_88924 = c[1]; Value o_88925 = c[2]; 
double O2_88926 = Jround(num(o_88925)); double k_88927 = (((num(i_88923) * 4096.0) + O2_88926) * num(side7_88924)); Value M7_88928 = ({ const Value t197160 = self; Value t197159 = get(t197160, NM(3253), SITE(129642)); if (t197159.none()) { t197159 = construct(global(NM(422), SITE(129644)), nullptr, uint32_t(0)); set(t197160, NM(3253), t197159, SITE(129643)); } t197159; });
Value v_88929 = ({ const Value t197161 = M7_88928; ({ const Value t197162[] = {Value(k_88927)}; invoke(t197161, NM(196), SITE(129645), t197162, uint32_t(1)); }); });
if (({ Value t197163 = v_88929; equal(t197163, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_88928, NM(197), SITE(129646)), Value(6000.0), 1)) {
(void)({ const Value t197164 = M7_88928; invoke(t197164, NM(198), SITE(129647), nullptr, uint32_t(0)); });
}
Value p_88930 = ({ const Value t197165 = self; ({ const Value t197166[] = {i_88923}; invoke(t197165, NM(3254), SITE(129648), t197166, uint32_t(1)); }); }); Value c2_88931 = ({ const Value t197167 = get(self, NM(152), SITE(129649)); ({ const Value t197168[] = {Value((num(i_88923) * 40.0)), ({ const Value t197169[] = {p_88930, Value((num(side7_88924) * O2_88926))}; call(G.bow2_3457, undefined, t197169, uint32_t(2)); })}; invoke(t197167, NM(867), SITE(129650), t197168, uint32_t(2)); }); });
(void)({ const Value t197170 = M7_88928; ({ const Value t197171[] = {Value(k_88927), (v_88929 = listed({({ const Value t197172 = self; ({ const Value t197173[] = {p_88930, side7_88924, Value(O2_88926), ({ const Value t197174 = self; ({ const Value t197175[] = {p_88930, Value((num(side7_88924) * O2_88926))}; invoke(t197174, NM(1707), SITE(129651), t197175, uint32_t(2)); }); })}; invoke(t197172, NM(1381), SITE(129652), t197173, uint32_t(4)); }); }), element(c2_88931, 0.0), element(c2_88931, 2.0), null, null}))}; invoke(t197170, NM(199), SITE(129653), t197171, uint32_t(2)); }); });
}
}
return v_88929;
}
// even 115750
Value w14839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_88932 = c[0]; Value side7_88933 = c[1]; Value o_88934 = c[2]; 
Value v_88935 = ({ const Value t197176 = self; ({ const Value t197177[] = {i_88932, side7_88933, o_88934}; invoke(t197176, NM(2143), SITE(129654), t197177, uint32_t(3)); }); });
if (equal(element(v_88935, 3.0), null)) {
{
Value a2_88936 = ({ Value t197182 = element(({ const Value t197178 = self; ({ const Value t197179[] = {Value((num(i_88932) - 1.0)), side7_88933, o_88934}; invoke(t197178, NM(2143), SITE(129655), t197179, uint32_t(3)); }); }), 0.0); add(t197182, element(({ const Value t197180 = self; ({ const Value t197181[] = {add(i_88932, Value(1.0)), side7_88933, o_88934}; invoke(t197180, NM(2143), SITE(129656), t197181, uint32_t(3)); }); }), 0.0)); }); Value b_88937 = ({ Value t197187 = element(({ const Value t197183 = self; ({ const Value t197184[] = {Value((num(i_88932) - 2.0)), side7_88933, o_88934}; invoke(t197183, NM(2143), SITE(129657), t197184, uint32_t(3)); }); }), 0.0); add(t197187, element(({ const Value t197185 = self; ({ const Value t197186[] = {add(i_88932, Value(2.0)), side7_88933, o_88934}; invoke(t197185, NM(2143), SITE(129658), t197186, uint32_t(3)); }); }), 0.0)); });
(void)({ const double t197189 = (num(add(Value(({ double t197188 = (3.0 * num(element(v_88935, 0.0))); (t197188 + (2.0 * num(a2_88936))); })), b_88937)) / 9.0); put(v_88935, Value(3.0), Value(t197189)); t197189; });
}
}
return element(v_88935, 3.0);
}
// unbridged 115776
Value w14842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_88947 = c[0]; 
Value l_88948 = get(self, NM(3256), SITE(129672));
if (((!truthy(l_88948) || less(X_88947, get(l_88948, NM(125), SITE(129673)), 0)) || less(X_88947, get(l_88948, NM(126), SITE(129674)), 1))) {
{
double a2_88950 = (num(X_88947) - 400.0); Value b_88951 = add(X_88947, Value(1600.0));
(void)(l_88948 = ({ const Value t197218 = made(SHAPE(2060), {Value(a2_88950), b_88951, ({ const Value t197216 = get(self, NM(4), SITE(129675)); ({ const Value t197217[] = {Value((a2_88950 - 5200.0)), add(b_88951, Value(900.0)), TX(65)}; invoke(t197216, NM(75), SITE(129676), t197217, uint32_t(3)); }); })}); set(self, NM(3256), t197218, SITE(129677)); t197218; }));
}
}
double u_88949 = 1.0;
for (Walk t197219(get(l_88948, NM(203), SITE(129678))); t197219.next();) { Value q2_88952 = t197219.now();
(void)(u_88949 = ({ double t197222 = u_88949; Jmin(t197222, num(({ const Value t197220[] = {Value(({ double t197221 = (num(get(q2_88952, NM(78), SITE(129679))) - num(X_88947)); Jmax(t197221, (num(X_88947) - num(get(q2_88952, NM(76), SITE(129680))))); })), Value(400.0), Value(800.0)}; call(G.ease_258, undefined, t197220, uint32_t(3)); }))); }));
}
return Value(u_88949);
}
// function 116492
Value w14957(const Call& c) { (void)c;     Value i_89622 = c[0]; 
return Value((equal(get(i_89622, NM(57), SITE(130853)), TX(41)) || (equal(get(i_89622, NM(57), SITE(130854)), TX(42)) && ({ Value t198553 = get(i_89622, NM(136), SITE(130855)); !equal(t198553, ({ 0.0; undefined; })); }))));
}
// function 116729
Value w15000(const Call& c) { (void)c;   const Value X_89835 = c.fn->held_()[0];  Value q2_89839 = c[0]; 
return Value((less(X_89835, Value((num(get(q2_89839, NM(125), SITE(131206))) - 5.0)), 1) && less(X_89835, add(get(q2_89839, NM(126), SITE(131207)), Value(5.0)), 0)));
}
// X 117044
double f15061(Value q2_90229, Value ch2_90192) { 
return ({ Value t199708 = ({ Value t199707 = get(ch2_90192, NM(128), SITE(131847)); add(t199707, get(ch2_90192, NM(76), SITE(131848))); }); (num(t199708) - num(get(q2_90229, NM(78), SITE(131849)))); });
}
// function 117274
Value w15093(const Call& c) { (void)c;   const Value i_90286 = c.fn->held_()[0];  Value t_90379 = c[0]; 
return Value((((equal(get(t_90379, NM(57), SITE(132535)), TX(61)) && !truthy(get(t_90379, NM(124), SITE(132536)))) && ({ Value t200221 = get(i_90286, NM(113), SITE(132537)); less(t200221, add(get(t_90379, NM(78), SITE(132538)), Value(70.0)), 1); })) && ({ Value t200222 = get(i_90286, NM(113), SITE(132539)); less(t200222, Value((num(get(t_90379, NM(76), SITE(132540))) - 120.0)), 0); })));
}
// plate 118302
Value w15209(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91131 = c[0]; Value y_91132 = c[1]; Value w_91133 = c[2]; Value h4_91134 = c[3]; 
Value d_91135 = glue({TX(260), Value((num(x_91131) - (num(w_91133) / 2.0))), TX(1), Value((num(y_91132) - (num(h4_91134) / 2.0))), TX(2590), w_91133, TX(2591), h4_91134, TX(2590), Value((-num(w_91133))), TX(262)});
(void)({ const Value t201819 = self; ({ const Value t201820[] = {d_91135, TX(2501)}; invoke(t201819, NM(201), SITE(134157), t201820, uint32_t(2)); }); });
(void)({ const Value t201821 = self; ({ const Value t201822[] = {d_91135, Value(0.5), TX(242), Value(0.7)}; invoke(t201821, NM(203), SITE(134158), t201822, uint32_t(4)); }); });
return undefined;
}
// function 118569
Value w15218(const Call& c) { (void)c;     Value v_91162 = c[0]; 
return Value(Jround(num(v_91162)));
}
// function 119557
Value w15243(const Call& c) { (void)c;     Value q2_91264 = c[0]; 
return ({ const Value t202014 = q2_91264; ({ const Value t202015[] = {TX(1)}; invoke(t202014, NM(17), SITE(134215), t202015, uint32_t(1)); }); });
}
// one6 120300
Value w15298(const Call& c) { (void)c;     Value P15_91395 = c[0]; Value d_91396 = c[1]; Value y02_91397 = c[2]; Value y12_91398 = c[3]; Value t202562 = c[4]; if (t202562.undef()) t202562 = Value(1.4); Value f3_91399 = t202562; 
return f4895(P15_91395, d_91396, y02_91397, y12_91398, f3_91399);
}
// nose 120421
Value w15306(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91430 = c[0]; 
Value d_91431 = ({ const Value t202651[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan2_4005, undefined, t202651, uint32_t(7)); });
(void)({ const Value t202652 = P15_91430; ({ const Value t202653[] = {d_91431, TX(1523)}; invoke(t202652, NM(201), SITE(134425), t202653, uint32_t(2)); }); });
(void)({ const Value t202654 = P15_91430; ({ const Value t202655[] = {d_91431, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t202654, NM(265), SITE(134426), t202655, uint32_t(4)); }); });
(void)({ const Value t202656[] = {P15_91430, ({ const Value t202657[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan2_4005, undefined, t202657, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole2_4028, undefined, t202656, uint32_t(4)); });
for (Walk t202658(listed({Value(80.5), Value(89.5)})); t202658.next();) { Value y_91432 = t202658.now();
(void)({ const Value t202659 = P15_91430; ({ const Value t202660[] = {glue({TX(9063), y_91432, TX(9064), y_91432}), Value(2.0), TX(1523), Value(0.9)}; invoke(t202659, NM(203), SITE(134427), t202660, uint32_t(4)); }); });
}
{ double x_91433 = 9.0;
for (; (x_91433 < 54.0); (void)(x_91433 = (x_91433 + 9.0))) {
(void)({ const Value t202662 = P15_91430; ({ const Value t202663[] = {glue({TX(260), Value(x_91433), TX(9065), Value(x_91433), TX(9066)}), Value(0.7), TX(2616), Value(0.8)}; invoke(t202662, NM(569), SITE(134428), t202663, uint32_t(4)); }); });
} }
(void)({ Value t202665 = ({ const Value t202664[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx2_4003, undefined, t202664, uint32_t(5)); }); f4907(P15_91430, t202665, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t202666 = P15_91430; ({ const Value t202667[] = {TX(1946), ({ const Value t202668[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_4002, undefined, t202668, uint32_t(6)); })}; invoke(t202666, NM(286), SITE(134429), t202667, uint32_t(2)); }); });
(void)({ const Value t202669 = P15_91430; ({ const Value t202670[] = {({ const Value t202671[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx2_4003, undefined, t202671, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t202669, NM(126), SITE(134430), t202670, uint32_t(3)); }); });
(void)({ const Value t202672 = P15_91430; ({ const Value t202673[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t202672, NM(614), SITE(134431), t202673, uint32_t(4)); }); });
return undefined;
}
// nose 121319
Value w15369(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91581 = c[0]; 
Value v_91582 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f4927(P15_91581, v_91582, TX(9), made(SHAPE(703), {Value(200.0), Value(66.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t203763 = P15_91581; ({ const Value t203764[] = {TX(9130), Value(3.0), TX(242), Value(1.0)}; invoke(t203763, NM(203), SITE(134728), t203764, uint32_t(4)); }); });
(void)({ const Value t203765[] = {P15_91581, Value(154.0), Value(108.0)}; call(G.wipe2_4020, undefined, t203765, uint32_t(3)); });
(void)({ const Value t203766 = P15_91581; ({ const Value t203767[] = {({ const Value t203768[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx2_4003, undefined, t203768, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t203766, NM(201), SITE(134729), t203767, uint32_t(2)); }); });
(void)({ const Value t203769 = P15_91581; ({ const Value t203770[] = {({ const Value t203771[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx2_4003, undefined, t203771, uint32_t(5)); }), Value(0.8), TX(2616), Value(0.6)}; invoke(t203769, NM(203), SITE(134730), t203770, uint32_t(4)); }); });
Value d_91583 = ({ const Value t203772[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx2_4003, undefined, t203772, uint32_t(5)); });
(void)({ const Value t203773[] = {P15_91581, d_91583, Value(82.0), Value(106.0)}; call(G.hole2_4028, undefined, t203773, uint32_t(4)); });
(void)({ const Value t203774[] = {P15_91581, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(2632), Value(0.6), Value(1.4)}; call(G.slats_4027, undefined, t203774, uint32_t(9)); });
for (Walk t203775(listed({Value(72.0), Value(94.0)})); t203775.next();) { Value x_91584 = t203775.now();
(void)({ const Value t203776 = P15_91581; ({ const Value t203777[] = {TX(212), ({ const Value t203778[] = {Value((num(x_91584) - 9.0)), Value(84.0), add(x_91584, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx2_4003, undefined, t203778, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t203776, NM(286), SITE(134731), t203777, uint32_t(3)); }); });
(void)({ const Value t203779 = P15_91581; ({ const Value t203780[] = {({ const Value t203781[] = {Value((num(x_91584) - 9.0)), Value(84.0), add(x_91584, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx2_4003, undefined, t203781, uint32_t(5)); }), Value(1.4), TX(2594), Value(1.0)}; invoke(t203779, NM(569), SITE(134732), t203780, uint32_t(4)); }); });
}
(void)({ const Value t203782 = P15_91581; ({ const Value t203783[] = {TX(1946), ({ const Value t203784[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx2_4003, undefined, t203784, uint32_t(5)); })}; invoke(t203782, NM(286), SITE(134733), t203783, uint32_t(2)); }); });
(void)({ const Value t203785[] = {P15_91581, Value(54.0), Value(78.0), TX(2594), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_7179, undefined, t203785, uint32_t(7)); });
(void)({ const Value t203786[] = {P15_91581, Value(66.0), TX(2611)}; call(G.plate5_7180, undefined, t203786, uint32_t(3)); });
(void)({ const Value t203787 = P15_91581; ({ const Value t203788[] = {({ const Value t203789[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx2_4003, undefined, t203789, uint32_t(5)); }), TX(1525)}; invoke(t203787, NM(126), SITE(134734), t203788, uint32_t(2)); }); });
return undefined;
}
// back 121814
Value w15411(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91663 = c[0]; 
(void)f4930(P15_91663, 121.0, 122.0, 392.0, made(SHAPE(2121), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t204250[] = {P15_91663, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_4081, undefined, t204250, uint32_t(4)); });
(void)f4931(P15_91663, 118.0, undefined);
(void)({ const Value t204251[] = {P15_91663, Value(128.0)}; call(G.sheets_4080, undefined, t204251, uint32_t(2)); });
(void)({ const Value t204252[] = {P15_91663, Value(118.0), Value(393.4)}; call(G.tops_4082, undefined, t204252, uint32_t(3)); });
return undefined;
}
// back 121824
Value w15413(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91665 = c[0]; 
(void)({ const Value t204256 = P15_91665; ({ const Value t204257[] = {({ const Value t204258[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx2_4003, undefined, t204258, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(242), Value(0.22)}), listed({Value(0.12), TX(263), Value(0.1)}), listed({Value(0.3), TX(242), Value(0.04)}), listed({Value(0.5), TX(242), Value(0.12)}), listed({Value(0.7), TX(263), Value(0.08)}), listed({Value(0.9), TX(242), Value(0.04)}), listed({Value(1.0), TX(242), Value(0.24)})})}; invoke(t204256, NM(1868), SITE(134855), t204257, uint32_t(4)); }); });
(void)f4930(P15_91665, 121.0, 122.0, 390.0, made(SHAPE(2121), {listed({Value(30.0), Value(74.0)})}));
{ double y_91666 = 140.0;
for (; (y_91666 < 380.0); (void)(y_91666 = (y_91666 + 22.0))) {
(void)({ const Value t204260 = P15_91665; ({ const Value t204261[] = {glue({TX(9148), Value(y_91666), TX(9149), Value((y_91666 - 3.0))}), Value(1.6), TX(2594), Value(0.8)}; invoke(t204260, NM(569), SITE(134856), t204261, uint32_t(4)); }); });
} }
(void)f4931(P15_91665, 118.0, undefined);
(void)({ const Value t204262[] = {P15_91665, Value(128.0)}; call(G.sheets_4080, undefined, t204262, uint32_t(2)); });
(void)({ const Value t204263[] = {P15_91665, Value(118.0), Value(393.4)}; call(G.tops_4082, undefined, t204263, uint32_t(3)); });
(void)({ const Value t204264[] = {P15_91665, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_4081, undefined, t204264, uint32_t(4)); });
return undefined;
}
// dash 128092
Value w15777(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93123 = c[0]; 
(void)({ const Value t214593 = P15_93123; ({ const Value t214594[] = {({ const Value t214595[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_4164, undefined, t214595, uint32_t(5)); }), TX(242)}; invoke(t214593, NM(201), SITE(138335), t214594, uint32_t(2)); }); });
(void)({ const Value t214596 = P15_93123; ({ const Value t214597[] = {({ const Value t214598[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_4164, undefined, t214598, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t214596, NM(265), SITE(138336), t214597, uint32_t(4)); }); });
(void)({ const Value t214599 = P15_93123; ({ const Value t214600[] = {({ const Value t214601[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box6_4164, undefined, t214601, uint32_t(4)); }), TX(242)}; invoke(t214599, NM(201), SITE(138337), t214600, uint32_t(2)); }); });
Value d_93124 = ({ const Value t214602[] = {TX(10784)}; call(G.shut_4161, undefined, t214602, uint32_t(1)); });
(void)({ const Value t214603 = P15_93123; ({ const Value t214604[] = {d_93124, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t214603, NM(201), SITE(138338), t214604, uint32_t(2)); }); });
(void)({ const Value t214605 = P15_93123; ({ const Value t214606[] = {d_93124, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t214605, NM(265), SITE(138339), t214606, uint32_t(4)); }); });
(void)({ const Value t214607 = P15_93123; ({ const Value t214608[] = {({ const Value t214609[] = {TX(10785)}; call(G.shut_4161, undefined, t214609, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t214607, NM(265), SITE(138340), t214608, uint32_t(4)); }); });
(void)({ const Value t214610[] = {P15_93123, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent3_4172, undefined, t214610, uint32_t(7)); });
(void)({ const Value t214611 = P15_93123; ({ const Value t214612[] = {({ const Value t214613[] = {TX(10786)}; call(G.shut_4161, undefined, t214613, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t214611, NM(201), SITE(138341), t214612, uint32_t(2)); }); });
(void)({ const Value t214614 = P15_93123; ({ const Value t214615[] = {({ const Value t214616[] = {TX(10787)}; call(G.run4_4162, undefined, t214616, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t214614, NM(203), SITE(138342), t214615, uint32_t(4)); }); });
(void)({ const Value t214617 = P15_93123; ({ const Value t214618[] = {({ const Value t214619[] = {TX(10788)}; call(G.shut_4161, undefined, t214619, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t214617, NM(265), SITE(138343), t214618, uint32_t(4)); }); });
(void)({ const Value t214620[] = {P15_93123, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent3_4172, undefined, t214620, uint32_t(7)); });
(void)({ const Value t214621 = P15_93123; ({ const Value t214622[] = {({ const Value t214623[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box6_4164, undefined, t214623, uint32_t(5)); }), TX(242)}; invoke(t214621, NM(201), SITE(138344), t214622, uint32_t(2)); }); });
for (Walk t214624(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t214624.next();) { Value x_93125 = t214624.now();
(void)({ const Value t214625 = P15_93123; ({ const Value t214626[] = {({ const Value t214627[] = {x_93125, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box6_4164, undefined, t214627, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t214625, NM(201), SITE(138345), t214626, uint32_t(2)); }); });
}
(void)({ const Value t214628 = P15_93123; ({ const Value t214629[] = {TX(10789), Value(0.4), TX(2616), Value(0.8)}; invoke(t214628, NM(203), SITE(138346), t214629, uint32_t(4)); }); });
(void)({ const Value t214630 = P15_93123; ({ const Value t214631[] = {({ const Value t214632[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box6_4164, undefined, t214632, uint32_t(4)); }), TX(2632), Value(0.8)}; invoke(t214630, NM(201), SITE(138347), t214631, uint32_t(3)); }); });
(void)({ const Value t214633 = P15_93123; ({ const Value t214634[] = {({ const Value t214635[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box6_4164, undefined, t214635, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t214633, NM(201), SITE(138348), t214634, uint32_t(2)); }); });
(void)({ const Value t214636 = P15_93123; ({ const Value t214637[] = {({ const Value t214638[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box6_4164, undefined, t214638, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t214636, NM(201), SITE(138349), t214637, uint32_t(3)); }); });
(void)({ const Value t214639 = P15_93123; ({ const Value t214640[] = {({ const Value t214641[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box6_4164, undefined, t214641, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t214639, NM(201), SITE(138350), t214640, uint32_t(2)); }); });
(void)({ const Value t214642 = P15_93123; ({ const Value t214643[] = {({ const Value t214644[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box6_4164, undefined, t214644, uint32_t(5)); }), TX(46), Value(0.9)}; invoke(t214642, NM(201), SITE(138351), t214643, uint32_t(3)); }); });
(void)({ const Value t214645 = P15_93123; ({ const Value t214646[] = {({ const Value t214647[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_4164, undefined, t214647, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t214645, NM(201), SITE(138352), t214646, uint32_t(2)); }); });
(void)({ const Value t214648 = P15_93123; ({ const Value t214649[] = {({ const Value t214650[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_4164, undefined, t214650, uint32_t(5)); }), Value(0.35), TX(2616), Value(0.5)}; invoke(t214648, NM(203), SITE(138353), t214649, uint32_t(4)); }); });
(void)({ const Value t214651 = P15_93123; ({ const Value t214652[] = {({ const Value t214653[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_4164, undefined, t214653, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t214651, NM(201), SITE(138354), t214652, uint32_t(2)); }); });
(void)({ const Value t214654 = P15_93123; ({ const Value t214655[] = {({ const Value t214656[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_4164, undefined, t214656, uint32_t(5)); }), Value(0.35), TX(2616), Value(0.5)}; invoke(t214654, NM(203), SITE(138355), t214655, uint32_t(4)); }); });
(void)({ const Value t214657[] = {P15_93123, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent3_4172, undefined, t214657, uint32_t(7)); });
return undefined;
}
// draw 136153
Value w16117(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95226 = c[0]; Value L3_95227 = c[1]; Value X_95228 = c[2]; 
const Value t229069 = listOf(({ const Value t229068[] = {P15_95226, L3_95227, X_95228, made(SHAPE(2152), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap2_4333, undefined, t229068, uint32_t(4)); })); Value x_95229 = element(t229069, 0.0); Value y_95230 = element(t229069, 1.0);
(void)({ const Value t229070[] = {P15_95226, ({ const Value t229071[] = {Value((num(x_95229) * 0.8)), Value(0.0), Value((num(x_95229) * 0.62)), y_95230}; call(G.between4_4344, undefined, t229071, uint32_t(4)); }), Value(0.0), y_95230, Value(0.05)}; call(G.raise_4336, undefined, t229070, uint32_t(5)); });
(void)({ const Value t229072[] = {P15_95226, ({ const Value t229073[] = {Value((num(x_95229) * 0.8)), Value(0.0), Value((num(x_95229) * 0.62)), y_95230, Value((-2.0))}; call(G.two7_4342, undefined, t229073, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_4335, undefined, t229072, uint32_t(4)); });
(void)({ const Value t229074[] = {P15_95226, ({ const Value t229075[] = {Value((num(x_95229) * 0.86)), Value(0.0), Value((num(x_95229) * 0.68)), y_95230, Value((-2.0))}; call(G.two7_4342, undefined, t229075, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim13_4332, undefined, t229074, uint32_t(4)); });
(void)({ const Value t229076[] = {P15_95226, ({ const Value t229077[] = {Value((num(x_95229) * 1.32)), Value(0.0), Value((num(x_95229) * 1.24)), Value((num(y_95230) - 6.0)), Value(3.0)}; call(G.two7_4342, undefined, t229077, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_4335, undefined, t229076, uint32_t(4)); });
(void)({ const Value t229078[] = {P15_95226, Value((num(x_95229) * 1.36)), Value((num(x_95229) * 1.3)), Value(0.0), add(L3_95227, Value(20.0)), Value(1.0), Value(26.0), made(SHAPE(2148), {Value(3.0)})}; call(G.wing2_4331, undefined, t229078, uint32_t(8)); });
(void)({ const Value t229079[] = {P15_95226, Value((num(x_95229) * 0.34)), Value(3.0)}; call(G.jets_4341, undefined, t229079, uint32_t(3)); });
return undefined;
}
// function 137049
Value w16256(const Call& c) { (void)c;     Value c2_95839 = c[0]; 
return get(c2_95839, NM(34), SITE(144205));
}
// car 137250
Value w16278(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_95884 = c[0]; Value spec2_95885 = c[1]; 
Value q2_95886 = ({ const Value t230506 = get(self, NM(1427), SITE(144452)); ({ const Value t230507[] = {key7_95884}; invoke(t230506, NM(196), SITE(144453), t230507, uint32_t(1)); }); });
if (!truthy(q2_95886)) {
{
(void)({ const Value t230508 = get(self, NM(1427), SITE(144454)); ({ const Value t230509[] = {key7_95884, (q2_95886 = made(SHAPE(2194), {null}))}; invoke(t230508, NM(199), SITE(144455), t230509, uint32_t(2)); }); });
Value m3_95887 = ({ Obj* t230510 = object(2); t230510->put(NM(213), key7_95884); copyInto(t230510, spec2_95885); Value{t230510}; });
if (truthy(get(self, NM(163), SITE(144456)))) {
(void)({ const Value t230511 = get(self, NM(163), SITE(144457)); ({ const Value t230512[] = {made(SHAPE(2195), {m3_95887})}; invoke(t230511, NM(2653), SITE(144458), t230512, uint32_t(1)); }); });
} else {
(void)({ const Value t230513 = get(self, NM(264), SITE(144459)); ({ const Value t230514[] = {m3_95887}; invoke(t230513, NM(970), SITE(144460), t230514, uint32_t(1)); }); });
}
}
}
(void)({ Value t230517 = q2_95886; ({ const Value t230516 = ({ const Value t230515 = global(NM(1071), SITE(144461)); invoke(t230515, NM(979), SITE(144462), nullptr, uint32_t(0)); }); set(t230517, NM(1164), t230516, SITE(144463)); t230516; }); });
return get(q2_95886, NM(574), SITE(144464));
}
// lift 138829
Value w16412(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t232548 = get(self, NM(131), SITE(146179)); ({ const double t232547 = ({ const double t232546 = (-1.0); put(get(self, NM(131), SITE(146178)), Value(1.0), Value(t232546)); t232546; }); put(t232548, Value(0.0), Value(t232547)); t232547; }); });
(void)({ Value t232551 = get(self, NM(247), SITE(146181)); ({ const double t232550 = ({ const double t232549 = 0.0; put(get(self, NM(247), SITE(146180)), Value(1.0), Value(t232549)); t232549; }); put(t232551, Value(0.0), Value(t232550)); t232550; }); });
return undefined;
}
// draw 139402
Value w16459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96975 = c[0]; Value K_96976 = c[1]; Value L3_96977 = c[2]; const Value t233310 = c[3]; needObject(t233310); Value E2_96978 = get(t233310, NM(452), SITE(146898)); Value V4_96979 = get(t233310, NM(560), SITE(146899)); Value wind_96980 = get(t233310, NM(301), SITE(146900)); Value dt_96981 = get(t233310, NM(2479), SITE(146901)); Value px3_96982 = get(t233310, NM(1882), SITE(146902)); Value fw_96983 = get(t233310, NM(1733), SITE(146903)); Value y02_96984 = get(t233310, NM(256), SITE(146904)); Value grade_96985 = get(t233310, NM(417), SITE(146905)); Value eaves_96986 = get(t233310, NM(3405), SITE(146906)); 
Value h4_96987 = get(K_96976, NM(150), SITE(146907)); Value gl_96988 = get(self, NM(338), SITE(146908)); Value l_96989 = Value(array()); double r_96990 = ({ Value t233311 = get(h4_96987, NM(133), SITE(146909)); (num(t233311) * (1.0 - num(get(h4_96987, NM(931), SITE(146910))))); }); double q2_96991 = ({ Value t233312 = get(h4_96987, NM(133), SITE(146911)); (num(t233312) * num(get(h4_96987, NM(931), SITE(146912)))); }); Value WHITE34_96992 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky2_96993 = ({ const Value t233313 = K_96976; ({ const Value t233314[] = {get(L3_96977, NM(302), SITE(146913)), WHITE34_96992, Value((0.08 + (0.27 * num(get(L3_96977, NM(292), SITE(146914))))))}; invoke(t233313, NM(263), SITE(146915), t233314, uint32_t(3)); }); }); double day17_96994 = (0.35 + (0.65 * num(get(L3_96977, NM(292), SITE(146916)))));
if (truthy(({ const Value t233315 = get(K_96976, NM(154), SITE(146917)); truthy(t233315) ? t233315 : get(h4_96987, NM(278), SITE(146918)); }))) {
return Value(0.0);
}
(void)({ const Value t233318 = ({ const Value t233316[] = {({ Value t233317 = get(self, NM(936), SITE(146919)); add(t233317, Value(((less(dt_96981, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_96981)))); }), Value(0.4), Value(1.0)}; call(G.clamp4_255, undefined, t233316, uint32_t(3)); }); set(self, NM(936), t233318, SITE(146920)); t233318; });
if ((r_96990 > 0.015)) {
{
Value c2_97001 = ({ const Value t233319 = K_96976; ({ const Value t233320[] = {sky2_96993, WHITE34_96992, Value((0.05 + (0.25 * num(get(L3_96977, NM(292), SITE(146921))))))}; invoke(t233319, NM(263), SITE(146922), t233320, uint32_t(3)); }); });
(void)({ const Value t233321 = l_96989; ({ const Value t233322[] = {listed({TX(13605), Value((0.12 + (0.7 * r_96990))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_97001, Value(0.62)}), listed({TX(2463), Value((0.15 + (0.85 * r_96990))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_97001, Value(0.5)}), listed({TX(13606), Value((0.1 + (0.7 * r_96990))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_97001, Value(0.34)})}; invoke(t233321, NM(2), SITE(146923), t233322, uint32_t(3)); }); });
}
}
if ((q2_96991 > 0.02)) {
{
Value c2_97002 = ({ const Value t233327 = ({ const Value t233323 = K_96976; ({ const Value t233324[] = {({ const Value t233325 = K_96976; ({ const Value t233326[] = {get(L3_96977, NM(302), SITE(146924)), WHITE34_96992, Value((0.12 + (0.43 * num(get(L3_96977, NM(292), SITE(146925))))))}; invoke(t233325, NM(263), SITE(146926), t233326, uint32_t(3)); }); }), WHITE34_96992, Value((0.08 + (0.67 * num(get(L3_96977, NM(292), SITE(146927))))))}; invoke(t233323, NM(263), SITE(146928), t233324, uint32_t(3)); }); }); ({ const Value t233328[] = {Value(function(w16460, "", 1, {Value(day17_96994)}, 2))}; invoke(t233327, NM(16), SITE(146929), t233328, uint32_t(1)); }); }); Value st4_97003 = ({ const Value t233329 = get(h4_96987, NM(1218), SITE(146930)); truthy(t233329) ? t233329 : Value(0.0); }); double f3_97004 = (1.15 + (1.1 * num(st4_97003)));
(void)({ const Value t233330 = l_96989; ({ const Value t233331[] = {listed({TX(13607), Value((0.08 + (0.5 * q2_96991))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_97004), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_97002, Value(0.92), Value(0.5)}), listed({TX(13608), Value((0.2 + (0.8 * q2_96991))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_97004 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_97002, Value(0.9), Value(0.4)}), listed({TX(13609), Value((0.2 + (0.8 * q2_96991))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_97004 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_97002, Value(0.75), Value(0.3)})}; invoke(t233330, NM(2), SITE(146931), t233331, uint32_t(3)); }); });
}
}
if (less(get(h4_96987, NM(1291), SITE(146932)), Value(0.03), 1)) {
{
Value c2_97006 = ({ const Value t233334 = ({ const Value t233332 = K_96976; ({ const Value t233333[] = {get(L3_96977, NM(49), SITE(146933)), WHITE34_96992, Value(0.75)}; invoke(t233332, NM(263), SITE(146934), t233333, uint32_t(3)); }); }); ({ const Value t233335[] = {Value(function(w16461, "", 1, {Value(day17_96994)}, 2))}; invoke(t233334, NM(16), SITE(146935), t233335, uint32_t(1)); }); });
(void)({ const Value t233336 = l_96989; ({ const Value t233337[] = {listed({TX(13610), Value((0.05 + (0.16 * num(get(h4_96987, NM(1291), SITE(146936)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_97006, Value(0.95)}), listed({TX(13611), Value((0.1 + (0.4 * num(get(h4_96987, NM(1291), SITE(146937)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_97006, Value(0.85)})}; invoke(t233336, NM(2), SITE(146938), t233337, uint32_t(2)); }); });
}
}
if (less(get(h4_96987, NM(209), SITE(146939)), Value(0.06), 1)) {
{
Value c2_97008 = ({ const Value t233338 = L3_96977; ({ const Value t233339[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t233338, NM(296), SITE(146940), t233339, uint32_t(1)); }); });
(void)({ const Value t233340 = l_96989; ({ const Value t233341[] = {listed({TX(13612), Value((0.1 + (0.5 * num(get(h4_96987, NM(209), SITE(146941)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_97008, Value(0.55), Value(0.5)}), listed({TX(13613), Value((0.2 + (0.7 * num(get(h4_96987, NM(209), SITE(146942)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_97008, Value(0.4), Value(0.6)})}; invoke(t233340, NM(2), SITE(146943), t233341, uint32_t(2)); }); });
}
}
Value blow3_96995 = ({ const Value t233342[] = {Value(({ Value t233343 = element(wind_96980, 0.0); Jhypot(num(t233343), num(element(wind_96980, 2.0))); })), Value(6.0), Value(24.0)}; call(G.ease_258, undefined, t233342, uint32_t(3)); }); Value R4_96996 = ({ Value t233345; t233345 = ({ const Value t233346 = get(K_96976, NM(399), SITE(146944)); if (t233346.none()) goto L233344; element(t233346, get(h4_96987, NM(403), SITE(146945))); }); L233344: t233345; }); double green4_96997 = (truthy(({ const Value t233354 = ({ Value t233349; t233349 = ({ const Value t233350 = R4_96996; if (t233350.none()) goto L233348; get(t233350, NM(508), SITE(146948)); }); L233348: t233349; }); truthy(t233354) ? t233354 : ({ Value t233352; t233352 = ({ const Value t233353 = R4_96996; if (t233353.none()) goto L233351; get(t233353, NM(1445), SITE(146949)); }); L233351: t233352; }); })) ? 0.0 : (less(get(K_96976, NM(308), SITE(146947)), Value(0.2), 1) ? 1.0 : (1.0 - num(({ const Value t233347 = get(K_96976, NM(304), SITE(146946)); truthy(t233347) ? t233347 : Value(0.0); })))));
if (((less(blow3_96995, Value(0.03), 1) && (green4_96997 > 0.05)) && !less(get(h4_96987, NM(2983), SITE(146950)), Value(0.4), 1))) {
{
Value C6_97009 = (less(get(K_96976, NM(308), SITE(146951)), Value(0.2), 1) ? G.GOLD4_4485 : G.LEAF5_4484);
(void)({ const Value t233355 = C6_97009; ({ const Value t233356[] = {Value(function(w16462, "", 2, {l_96989, blow3_96995, Value(green4_96997), L3_96977}, 2))}; invoke(t233355, NM(21), SITE(146952), t233356, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_96989, SITE(146953)))) {
return Value(0.0);
}
Value g_96998 = get(gl_96988, NM(265), SITE(146954));
double n3_96999 = 0.0;
(void)({ const Value t233357 = gl_96988; ({ const Value t233358[] = {TX(13569), made(SHAPE(2220), {px3_96982, element(eaves_96986, 0.0), element(eaves_96986, 1.0)})}; invoke(t233357, NM(639), SITE(146955), t233358, uint32_t(2)); }); });
(void)({ const Value t233359 = g_96998; ({ const Value t233360[] = {Value(false)}; invoke(t233359, NM(1738), SITE(146956), t233360, uint32_t(1)); }); });
for (Walk t233361(l_96989); t233361.next();) { const Value t233362 = listOf(t233361.now()); Value id_97012 = element(t233362, 0.0); Value share8_97013 = element(t233362, 1.0); Value box10_97014 = element(t233362, 2.0); Value fall3_97015 = element(t233362, 3.0); Value take3_97016 = element(t233362, 4.0); Value size2_97017 = element(t233362, 5.0); Value expo_97018 = element(t233362, 6.0); Value col_97019 = element(t233362, 7.0); Value a2_97020 = element(t233362, 8.0); Value t233363 = element(t233362, 9.0); if (t233363.undef()) t233363 = Value(0.0); Value wander2_97021 = t233363; Value t233364 = element(t233362, 10.0); if (t233364.undef()) t233364 = Value(0.0); Value leaf4_97022 = t233364;
{
Value w_97023 = ({ const Value t233366 = get(self, NM(110), SITE(146957)); const Value t233367 = id_97012; Value t233365 = element(t233366, t233367); if (!truthy(t233365)) { t233365 = made(SHAPE(2221), {Value(0.0), Value(0.0), Value(0.0)}); put(t233366, t233367, t233365); } t233365; }); Value v_97024 = listed({Value((num(element(wind_96980, 0.0)) * num(take3_97016))), Value((-num(fall3_97015))), Value((num(element(wind_96980, 2.0)) * num(take3_97016)))});
(void)({ const Value t233370 = ({ const Value t233368[] = {({ Value t233369 = get(w_97023, NM(7), SITE(146958)); add(t233369, Value((num(element(v_97024, 0.0)) * num(dt_96981)))); }), element(box10_97014, 0.0)}; call(G.mod3_4482, undefined, t233368, uint32_t(2)); }); set(w_97023, NM(7), t233370, SITE(146959)); t233370; });
(void)({ const Value t233373 = ({ const Value t233371[] = {({ Value t233372 = get(w_97023, NM(8), SITE(146960)); add(t233372, Value((num(element(v_97024, 1.0)) * num(dt_96981)))); }), element(box10_97014, 1.0)}; call(G.mod3_4482, undefined, t233371, uint32_t(2)); }); set(w_97023, NM(8), t233373, SITE(146961)); t233373; });
(void)({ const Value t233376 = ({ const Value t233374[] = {({ Value t233375 = get(w_97023, NM(138), SITE(146962)); add(t233375, Value((num(element(v_97024, 2.0)) * num(dt_96981)))); }), element(box10_97014, 2.0)}; call(G.mod3_4482, undefined, t233374, uint32_t(2)); }); set(w_97023, NM(138), t233376, SITE(146963)); t233376; });
double m3_97025 = Jround(({ double t233379 = ({ Value t233378 = ({ const Value t233377[] = {share8_97013}; call(G.clamp4_255, undefined, t233377, uint32_t(1)); }); (num(t233378) * G.MOST16_4483); }); (t233379 * num(get(self, NM(936), SITE(146964)))); }));
if ((m3_97025 < 4.0)) {
continue;
}
(void)(n3_96999 = (n3_96999 + m3_97025));
double ahead3_97026 = 0.36; Value C6_97027 = listed({Value((({ Value t233380 = element(fw_96983, 0.0); (num(t233380) * num(element(box10_97014, 0.0))); }) * ahead3_97026)), Value((num(element(box10_97014, 1.0)) * 0.22)), Value((({ Value t233381 = element(fw_96983, 2.0); (num(t233381) * num(element(box10_97014, 2.0))); }) * ahead3_97026))});
(void)({ const Value t233382 = gl_96988; ({ const Value t233383[] = {TX(60), box10_97014}; invoke(t233382, NM(199), SITE(146965), t233383, uint32_t(2)); }); });
(void)({ const Value t233384 = gl_96988; ({ const Value t233385[] = {TX(4969), listed({({ const Value t233386[] = {Value(({ Value t233387 = get(w_97023, NM(7), SITE(146966)); (num(t233387) - num(element(E2_96978, 0.0))); })), element(box10_97014, 0.0)}; call(G.mod3_4482, undefined, t233386, uint32_t(2)); }), ({ const Value t233388[] = {Value(({ Value t233389 = get(w_97023, NM(8), SITE(146967)); (num(t233389) - num(element(E2_96978, 1.0))); })), element(box10_97014, 1.0)}; call(G.mod3_4482, undefined, t233388, uint32_t(2)); }), ({ const Value t233390[] = {Value(({ Value t233391 = get(w_97023, NM(138), SITE(146968)); (num(t233391) - num(element(E2_96978, 2.0))); })), element(box10_97014, 2.0)}; call(G.mod3_4482, undefined, t233390, uint32_t(2)); })})}; invoke(t233384, NM(199), SITE(146969), t233385, uint32_t(2)); }); });
(void)({ const Value t233392 = gl_96988; ({ const Value t233393[] = {TX(1522), C6_97027}; invoke(t233392, NM(199), SITE(146970), t233393, uint32_t(2)); }); });
(void)({ const Value t233394 = gl_96988; ({ const Value t233395[] = {TX(13614), listed({Value((({ Value t233396 = element(v_97024, 0.0); (num(t233396) - num(element(V4_96979, 0.0))); }) * num(expo_97018))), Value((({ Value t233397 = element(v_97024, 1.0); (num(t233397) - num(element(V4_96979, 1.0))); }) * num(expo_97018))), Value((({ Value t233398 = element(v_97024, 2.0); (num(t233398) - num(element(V4_96979, 2.0))); }) * num(expo_97018)))})}; invoke(t233394, NM(199), SITE(146971), t233395, uint32_t(2)); }); });
(void)({ const Value t233399 = gl_96988; ({ const Value t233400[] = {TX(13615), listed({Value((num(element(col_97019, 0.0)) / 255.0)), Value((num(element(col_97019, 1.0)) / 255.0)), Value((num(element(col_97019, 2.0)) / 255.0)), a2_97020})}; invoke(t233399, NM(199), SITE(146972), t233400, uint32_t(2)); }); });
(void)({ const Value t233401 = gl_96988; ({ const Value t233402[] = {TX(13581), listed({size2_97017, wander2_97021, leaf4_97022, Value((truthy(({ const bool t233403 = equal(element(id_97012, 0.0), TX(247)); t233403 ? Value(t233403) : leaf4_97022; })) ? 0.0 : 1.0))})}; invoke(t233401, NM(199), SITE(146973), t233402, uint32_t(2)); }); });
(void)({ const Value t233404 = gl_96988; ({ const Value t233405[] = {get(self, NM(1797), SITE(146974)), Value(0.0), Value((m3_97025 * 6.0))}; invoke(t233404, NM(333), SITE(146975), t233405, uint32_t(3)); }); });
}
}
Value hit2_97000 = ((r_96990 > 0.05) ? ({ const Value t233406[] = {Value((r_96990 * 1.1))}; call(G.clamp4_255, undefined, t233406, uint32_t(1)); }) : (less(get(h4_96987, NM(1291), SITE(146977)), Value(0.05), 1) ? get(h4_96987, NM(1291), SITE(146976)) : Value(0.0)));
if (truthy(hit2_97000)) {
{
bool hail_97028 = (r_96990 <= 0.05); Value box10_97029 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_97030 = Jround(({ double t233407 = (num(hit2_97000) * 1500.0); (t233407 * num(get(self, NM(936), SITE(146978)))); })); Value c2_97031 = ({ const Value t233408 = K_96976; ({ const Value t233409[] = {sky2_96993, WHITE34_96992, Value((0.03 + (0.45 * num(get(L3_96977, NM(292), SITE(146979))))))}; invoke(t233408, NM(263), SITE(146980), t233409, uint32_t(3)); }); });
(void)({ const Value t233410 = gl_96988; ({ const Value t233411[] = {TX(60), box10_97029}; invoke(t233410, NM(199), SITE(146981), t233411, uint32_t(2)); }); });
(void)({ const Value t233412 = gl_96988; ({ const Value t233413[] = {TX(4969), listed({({ const Value t233414[] = {Value((-num(element(E2_96978, 0.0)))), Value(26.0)}; call(G.mod3_4482, undefined, t233414, uint32_t(2)); }), Value(0.0), ({ const Value t233415[] = {Value((-num(element(E2_96978, 2.0)))), Value(26.0)}; call(G.mod3_4482, undefined, t233415, uint32_t(2)); })})}; invoke(t233412, NM(199), SITE(146982), t233413, uint32_t(2)); }); });
(void)({ const Value t233416 = gl_96988; ({ const Value t233417[] = {TX(1522), listed({Value((num(element(fw_96983, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_96983, 2.0)) * 11.0))})}; invoke(t233416, NM(199), SITE(146983), t233417, uint32_t(2)); }); });
(void)({ const Value t233418 = gl_96988; ({ const Value t233419[] = {TX(13614), listed({Value((num(element(fw_96983, 0.0)) * num(grade_96985))), y02_96984, Value((num(element(fw_96983, 2.0)) * num(grade_96985)))})}; invoke(t233418, NM(199), SITE(146984), t233419, uint32_t(2)); }); });
(void)({ const Value t233420 = gl_96988; ({ const Value t233421[] = {TX(13615), listed({Value((num(element(c2_97031, 0.0)) / 255.0)), Value((num(element(c2_97031, 1.0)) / 255.0)), Value((num(element(c2_97031, 2.0)) / 255.0)), Value((hail_97028 ? 0.9 : 0.5))})}; invoke(t233420, NM(199), SITE(146985), t233421, uint32_t(2)); }); });
(void)({ const Value t233422 = gl_96988; ({ const Value t233423[] = {TX(13581), listed({Value((hail_97028 ? 0.012 : 0.03)), Value(0.0), Value((hail_97028 ? 3.0 : 2.0)), Value(1.0)})}; invoke(t233422, NM(199), SITE(146986), t233423, uint32_t(2)); }); });
(void)({ const Value t233424 = gl_96988; ({ const Value t233425[] = {get(self, NM(1797), SITE(146987)), Value(0.0), Value((m3_97030 * 6.0))}; invoke(t233424, NM(333), SITE(146988), t233425, uint32_t(3)); }); });
}
}
(void)({ const Value t233426 = g_96998; ({ const Value t233427[] = {Value(true)}; invoke(t233426, NM(1738), SITE(146989), t233427, uint32_t(1)); }); });
(void)({ G.mix3_256; undefined; });
return Value(n3_96999);
}
// lay2 139642
Value w16479(const Call& c) { Globals& G = *now_; (void)c;     Value R4_97122 = c[0]; Value a2_97123 = c[1]; Value d_97124 = c[2]; 
double i_97125 = 0.0;
while ((({ double t233596 = i_97125; (t233596 < (num(lengthOf(G.AT3_4489, SITE(147099))) - 2.0)); }) && less(({ Value t233597 = G.AT3_4489; element(t233597, (i_97125 + 1.0)); }), d_97124, 0))) {
(i_97125 = (i_97125 + 1.0));
}
Value u_97126 = ({ const Value t233598[] = {Value(({ double t233603 = (num(d_97124) - num(({ Value t233599 = G.AT3_4489; element(t233599, i_97125); }))); (t233603 / ({ Value t233602 = ({ Value t233600 = G.AT3_4489; element(t233600, (i_97125 + 1.0)); }); (num(t233602) - num(({ Value t233601 = G.AT3_4489; element(t233601, i_97125); }))); })); }))}; call(G.clamp4_255, undefined, t233598, uint32_t(1)); });
return ({ const Value t233604[] = {element(a2_97123, i_97125), element(a2_97123, (i_97125 + 1.0)), u_97126}; call(G.mix3_256, undefined, t233604, uint32_t(3)); });
}
// function 139948
Value w16493(const Call& c) { Globals& G = *now_; (void)c;     Value o_97188 = c[0]; 
return ({ const Value t233763[] = {o_97188, Value(0.52)}; call(G.put5_4514, undefined, t233763, uint32_t(2)); });
}
// function 140228
Value w16523(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_97357 = c.fn->held_()[0]; const Value s2_97326 = c.fn->held_()[1]; const Value st4_97322 = c.fn->held_()[2];   
return ({ const Value t234784 = get(self, NM(1020), SITE(148138)); ({ const Value t234785[] = {self, K_97357, s2_97326, get(st4_97322, NM(970), SITE(148139))}; invoke(t234784, NM(969), SITE(148140), t234785, uint32_t(4)); }); });
}
// constructor 141006
Value w16607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P15_97867 = c[0]; Value O2_97868 = c[1]; Value s2_97869 = c[2]; Value q2_97870 = c[3]; 
(void)({ const Value t235745 = P15_97867; set(self, NM(677), t235745, SITE(148919)); t235745; });
(void)({ const Value t235746 = O2_97868; set(self, NM(3471), t235746, SITE(148920)); t235746; });
(void)({ const Value t235747 = s2_97869; set(self, NM(78), t235747, SITE(148921)); t235747; });
(void)({ const Value t235748 = q2_97870; set(self, NM(595), t235748, SITE(148922)); t235748; });
const Value t235749 = listOf(get(q2_97870, NM(76), SITE(148923))); Value ue_97871 = element(t235749, 0.0); Value ve_97872 = element(t235749, 1.0); const Value t235750 = listOf(get(q2_97870, NM(208), SITE(148924))); Value uf_97873 = element(t235750, 0.0); Value vf_97874 = element(t235750, 1.0);
(void)({ const Value t235751 = ue_97871; set(self, NM(3472), t235751, SITE(148925)); t235751; });
(void)({ const Value t235753 = ({ const Value t235752 = get(q2_97870, NM(1483), SITE(148926)); truthy(t235752) ? t235752 : Value(84.0); }); set(self, NM(4), t235753, SITE(148927)); t235753; });
(void)({ const double t235755 = (({ double t235754 = G.F4_4529; (t235754 * num(get(self, NM(4), SITE(148928)))); }) / num(ue_97871)); set(self, NM(138), Value(t235755), SITE(148929)); t235755; });
(void)({ const Value t235757 = listed({listed({uf_97873, vf_97874}), listed({ue_97871, ve_97872}), listed({({ const Value t235756 = get(q2_97870, NM(207), SITE(148930)); truthy(t235756) ? t235756 : Value(88.0); }), get(q2_97870, NM(699), SITE(148931))})}); set(self, NM(49), t235757, SITE(148932)); t235757; });
(void)({ const double t235760 = ({ Value t235759 = get(self, NM(138), SITE(148933)); (num(t235759) - (({ double t235758 = G.F4_4529; (t235758 * num(get(self, NM(4), SITE(148934)))); }) / 92.0)); }); set(self, NM(362), Value(t235760), SITE(148935)); t235760; });
(void)({ const Value t235762 = ({ const Value t235761 = get(q2_97870, NM(807), SITE(148936)); truthy(t235761) ? t235761 : glue({ue_97871, TX(1), ve_97872, TX(9388), add(ue_97871, Value(0.8)), TX(1), Value((num(ve_97872) - 2.4)), TX(231), add(ue_97871, Value(0.4)), TX(1), Value((num(ve_97872) - 11.0)), TX(231), Value((num(ue_97871) - 3.0)), TX(1), Value((num(ve_97872) - 20.0)), TX(231), Value((num(ue_97871) - 5.0)), TX(13641)}); }); set(self, NM(807), t235762, SITE(148937)); t235762; });
return self;
}
// function 141031
Value w16611(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t235785 = listOf(c[0]); Value u_97886 = element(t235785, 0.0); Value v_97887 = element(t235785, 1.0); Value c2_97888 = element(t235785, 2.0); 
return listed({Value((num(u_97886) * num(get(self, NM(78), SITE(148944))))), v_97887, c2_97888});
}
// function 141171
Value w16650(const Call& c) { (void)c;     Value p_98094 = c[0]; 
return element(p_98094, 0.0);
}
// function 141192
Value w16652(const Call& c) { (void)c;     Value n3_98096 = c[0]; 
return Value(Jround((num(n3_98096) * 0.92)));
}
// door 141249
Value w16655(const Call& c) { (void)c;     Value D10_98114 = c[0]; 
(void)({ const Value t236218 = D10_98114; ({ const Value t236219[] = {TX(13642), Value(0.4), TX(242), Value(0.7)}; invoke(t236218, NM(203), SITE(149192), t236219, uint32_t(4)); }); });
Value I2_98115 = TX(13643);
(void)({ const Value t236220 = D10_98114; ({ const Value t236221[] = {I2_98115, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t236220, NM(201), SITE(149193), t236221, uint32_t(2)); }); });
(void)({ const Value t236222 = D10_98114; ({ const Value t236223[] = {I2_98115, listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.5), TX(263), Value(0.06)}), listed({Value(1.0), TX(242), Value(0.2)})})}; invoke(t236222, NM(265), SITE(149194), t236223, uint32_t(2)); }); });
{ double b_98116 = 8.0;
for (; (b_98116 < 60.0); (void)(b_98116 = (b_98116 + 2.6))) {
(void)({ const Value t236225 = D10_98114; ({ const Value t236226[] = {listed({listed({Value(b_98116), Value(8.0)}), listed({Value((b_98116 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t236225, NM(203), SITE(149195), t236226, uint32_t(4)); }); });
} }
(void)({ const Value t236227 = D10_98114; ({ const Value t236228[] = {I2_98115, Value(0.4), TX(242), Value(0.8)}; invoke(t236227, NM(48), SITE(149196), t236228, uint32_t(4)); }); });
(void)({ const Value t236229 = D10_98114; ({ const Value t236230[] = {({ const Value t236231 = D10_98114; ({ const Value t236232[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t236231, NM(112), SITE(149197), t236232, uint32_t(5)); }); }), TX(242)}; invoke(t236229, NM(201), SITE(149198), t236230, uint32_t(2)); }); });
(void)({ const Value t236233 = D10_98114; ({ const Value t236234[] = {({ const Value t236235 = D10_98114; ({ const Value t236236[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t236235, NM(112), SITE(149199), t236236, uint32_t(5)); }); }), TX(2632), Value(1.0), Value(1.2)}; invoke(t236233, NM(201), SITE(149200), t236234, uint32_t(4)); }); });
(void)({ const Value t236237 = D10_98114; ({ const Value t236238[] = {TX(13644), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t236237, NM(203), SITE(149201), t236238, uint32_t(5)); }); });
(void)({ const Value t236239 = D10_98114; ({ const Value t236240[] = {TX(13645), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t236239, NM(203), SITE(149202), t236240, uint32_t(5)); }); });
for (Walk t236241(listed({Value(27.0), Value(45.0)})); t236241.next();) { Value b_98117 = t236241.now();
(void)({ const Value t236242 = D10_98114; ({ const Value t236243[] = {({ const Value t236244 = D10_98114; ({ const Value t236245[] = {b_98117, Value(12.8), Value(0.9)}; invoke(t236244, NM(15), SITE(149203), t236245, uint32_t(3)); }); }), TX(2632), Value(1.0), Value(3.0)}; invoke(t236242, NM(201), SITE(149204), t236243, uint32_t(4)); }); });
}
(void)({ const Value t236246 = D10_98114; ({ const Value t236247[] = {TX(13646), Value(0.4), TX(242), Value(0.7)}; invoke(t236246, NM(48), SITE(149205), t236247, uint32_t(4)); }); });
return undefined;
}
// function 141911
Value w16692(const Call& c) { (void)c;   const Value x_98222 = c.fn->held_()[0]; const double m3_98216 = num(c.fn->held_()[1]); const Value y_98223 = c.fn->held_()[2];  const Value t237035 = listOf(c[0]); Value a2_98224 = element(t237035, 0.0); Value b_98225 = element(t237035, 1.0); 
return listed({add(add(add(x_98222, Value(1.2)), Value(m3_98216)), a2_98224), add(y_98223, b_98225)});
}
// event 144635
Value w16910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_99077 = c[0]; Value t239716 = c[1]; if (t239716.undef()) t239716 = Value(0.0); Value a2_99078 = t239716; Value t239717 = c[2]; if (t239717.undef()) t239717 = Value(0.0); Value b_99079 = t239717; 
if ((!truthy(get(self, NM(448), SITE(151444))) || !truthy(get(self, NM(3231), SITE(151445))))) {
return undefined;
}
Value g_99080 = get(self, NM(3231), SITE(151446)); Value x_99081 = get(self, NM(254), SITE(151447)); Value v_99082 = get(self, NM(187), SITE(151448)); Value t_99083 = get(self, NM(979), SITE(151449)); Value e0_99084 = get(get(self, NM(159), SITE(151450)), NM(1993), SITE(151451));
if (equal(e_99077, Value(15.0))) {
(void)({ const Value t239718 = self; ({ const Value t239719[] = {a2_99078}; invoke(t239718, NM(896), SITE(151452), t239719, uint32_t(1)); }); });
}
if (equal(e_99077, Value(5.0))) {
(void)({ const Value t239720 = self; ({ const Value t239721[] = {({ const Value t239722 = b_99079; truthy(t239722) ? t239722 : Value(1.0); })}; invoke(t239720, NM(3538), SITE(151453), t239721, uint32_t(1)); }); });
}
if (equal(e_99077, Value(6.0))) {
(void)({ const Value t239723 = self; ({ const Value t239724[] = {({ const Value t239725 = b_99079; truthy(t239725) ? t239725 : Value(1.0); })}; invoke(t239723, NM(3539), SITE(151454), t239724, uint32_t(1)); }); });
}
if (equal(e_99077, Value(25.0))) {
(void)({ const double t239726 = 0.0; set(self, NM(3517), Value(t239726), SITE(151455)); t239726; });
}
if (equal(e_99077, Value(23.0))) {
(void)({ const bool t239727 = true; set(self, NM(375), Value(t239727), SITE(151456)); t239727; });
}
if (equal(e_99077, Value(16.0))) {
(void)({ const Value t239728 = b_99079; set(self, NM(3530), t239728, SITE(151457)); t239728; });
}
if (equal(e_99077, Value(101.0))) {
(void)({ const bool t239729 = true; set(self, NM(2083), Value(t239729), SITE(151458)); t239729; });
}
if (equal(e_99077, Value(102.0))) {
(void)({ const bool t239730 = true; set(self, NM(2084), Value(t239730), SITE(151459)); t239730; });
}
if (truthy(({ const Value t239736 = ({ const Value t239734 = ({ const Value t239733 = ({ const Value t239732 = ({ const bool t239731 = less(e_99077, Value(100.0), 1); !t239731 ? Value(t239731) : get(self, NM(2408), SITE(151460)); }); !truthy(t239732) ? t239732 : Value(!truthy(lengthOf(get(self, NM(160), SITE(151461)), SITE(151462)))); }); !truthy(t239733) ? t239733 : Value(!truthy(get(self, NM(2058), SITE(151463)))); }); !truthy(t239734) ? t239734 : get(get(self, NM(2474), SITE(151464)), NM(1141), SITE(151465)); }); !truthy(t239736) ? t239736 : Value(!truthy(({ const Value t239735 = get(self, NM(2935), SITE(151466)); !truthy(t239735) ? t239735 : Value(equal(get(get(self, NM(2935), SITE(151467)), NM(57), SITE(151468)), TX(13909))); }))); }))) {
(void)({ const Value t239737 = made(SHAPE(2265), {Value(0.0), (equal(e_99077, Value(101.0)) ? TX(13909) : TX(1063))}); set(self, NM(2935), t239737, SITE(151469)); t239737; });
}
if (equal(e_99077, Value(13.0))) {
(void)({ const Value t239738 = made(SHAPE(2266), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_99080, NM(1837), SITE(151470)), NM(8), SITE(151471)), Value(0.5), Value(1.0)}); set(self, NM(1837), t239738, SITE(151472)); t239738; });
}
if (equal(e_99077, Value(14.0))) {
(void)({ const Value t239739 = made(SHAPE(2267), {Value(0.0), Value(true), Value((num(add(x_99081, get(get(g_99080, NM(1837), SITE(151473)), NM(7), SITE(151474)))) - 3.0)), Value(1.4), Value((num(v_99082) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1837), t239739, SITE(151475)); t239739; });
}
if (equal(e_99077, Value(19.0))) {
(void)({ const double t239740 = 1.0; set(self, NM(222), Value(t239740), SITE(151476)); t239740; });
}
if (truthy(({ const Value t239742 = ({ const bool t239741 = equal(e_99077, Value(7.0)); !t239741 ? Value(t239741) : get(get(self, NM(3515), SITE(151477)), NM(2193), SITE(151478)); }); !truthy(t239742) ? t239742 : Value(less(get(get(get(self, NM(3515), SITE(151479)), NM(2193), SITE(151480)), NM(2127), SITE(151481)), Value(0.0), 1)); }))) {
(void)({ const double t239743 = 1.0; set(self, NM(3525), Value(t239743), SITE(151482)); t239743; });
}
if (equal(e_99077, Value(20.0))) {
{
(void)({ const double t239744 = 1.6; set(self, NM(222), Value(t239744), SITE(151483)); t239744; });
{ double n3_99085 = 0.0;
for (; (n3_99085 < 9.0); (n3_99085 = (n3_99085 + 1.0))) {
(void)({ const Value t239746 = self; ({ const Value t239747[] = {Value(2.0), add(x_99081, e0_99084), Value((num(get(g_99080, NM(454), SITE(151484))) * 0.6)), add(v_99082, Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_3833, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t239746, NM(836), SITE(151485), t239747, uint32_t(7)); }); });
} }
(void)({ const Value t239748 = get(self, NM(2474), SITE(151486)); const Value t239750 = get(t239748, NM(3537), SITE(151487)); const double t239751 = (num(t239750) - 0.5); set(t239748, NM(3537), Value(t239751), SITE(151488)); t239751; });
}
}
if ((equal(e_99077, Value(21.0)) && less(({ const Value t239752 = get(t_99083, NM(2538), SITE(151489)); !t239752.none() ? t239752 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_99086 = 0.0;
for (; (n3_99086 < 5.0); (n3_99086 = (n3_99086 + 1.0))) {
(void)({ const Value t239754 = self; ({ const Value t239755[] = {Value((truthy(get(get(self, NM(3515), SITE(151490)), NM(2098), SITE(151491))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t239754, NM(3541), SITE(151492), t239755, uint32_t(3)); }); });
} }
}
if (equal(e_99077, Value(22.0))) {
(void)({ const Value t239756 = get(self, NM(2474), SITE(151493)); const Value t239758 = get(t239756, NM(3537), SITE(151494)); const Value t239759 = add(t239758, Value(((equal(get(self, NM(1922), SITE(151495)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t239756, NM(3537), t239759, SITE(151496)); t239759; });
}
if ((equal(e_99077, Value(2.0)) || equal(e_99077, Value(3.0)))) {
(void)({ const Value t239760 = get(self, NM(2474), SITE(151497)); const Value t239762 = get(t239760, NM(3537), SITE(151498)); const Value t239763 = add(t239762, Value((0.25 * num(call(G.bi_3834, undefined, nullptr, uint32_t(0)))))); set(t239760, NM(3537), t239763, SITE(151499)); t239763; });
}
if (truthy(({ const bool t239764 = equal(e_99077, Value(24.0)); !t239764 ? Value(t239764) : get(self, NM(908), SITE(151500)); }))) {
{
(void)({ const Value t239765 = made(SHAPE(2268), {Value(0.0), Value((equal(get(self, NM(1922), SITE(151501)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2147), t239765, SITE(151502)); t239765; });
Value wx_99087 = add(x_99081, (truthy(get(get(self, NM(2147), SITE(151505)), NM(54), SITE(151506))) ? get(g_99080, NM(386), SITE(151503)) : get(g_99080, NM(596), SITE(151504)))); double s2_99088 = Jmax(4.0, std::fabs(num(({ const Value t239766 = get(self, NM(3542), SITE(151507)); truthy(t239766) ? t239766 : Value(0.0); }))));
{ double n3_99089 = 0.0;
for (; (n3_99089 < 12.0); (n3_99089 = (n3_99089 + 1.0))) {
(void)({ const Value t239768 = self; ({ const Value t239769[] = {get(G.BIT_3841, NM(1206), SITE(151508)), Value(({ double t239770 = (num(wx_99087) - 0.1); (t239770 + (num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_3833, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t239772 = ((-s2_99088) * num(({ const Value t239771[] = {Value(0.03), Value(0.24)}; call(G.between3_3835, undefined, t239771, uint32_t(2)); }))); (t239772 + ((n3_99089 > 8.0) ? (s2_99088 * 0.25) : 0.0)); })), ({ const Value t239773[] = {Value(1.0), Value(5.5)}; call(G.between3_3835, undefined, t239773, uint32_t(2)); }), ((n3_99089 < 2.0) ? ({ const Value t239774[] = {Value(0.48), Value(0.66)}; call(G.between3_3835, undefined, t239774, uint32_t(2)); }) : ((n3_99089 < 5.0) ? ({ const Value t239775[] = {Value(0.2), Value(0.32)}; call(G.between3_3835, undefined, t239775, uint32_t(2)); }) : ({ const Value t239776[] = {Value(0.06), Value(0.13)}; call(G.between3_3835, undefined, t239776, uint32_t(2)); }))), Value(((n3_99089 < 5.0) ? 0.05 : 0.04))}; invoke(t239768, NM(3232), SITE(151509), t239769, uint32_t(7)); }); });
} }
{ double n3_99090 = 0.0;
for (; (n3_99090 < 12.0); (n3_99090 = (n3_99090 + 1.0))) {
(void)({ const Value t239778 = self; ({ const Value t239779[] = {Value(0.0), wx_99087, Value(0.2), Value((-num(({ const Value t239780[] = {Value(0.0), Value(3.0)}; call(G.between3_3835, undefined, t239780, uint32_t(2)); })))), Value((num(call(G.rnd2_3833, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t239778, NM(836), SITE(151510), t239779, uint32_t(6)); }); });
} }
(void)({ const Value t239781 = get(self, NM(2474), SITE(151511)); const Value t239783 = get(t239781, NM(3537), SITE(151512)); const Value t239784 = add(t239783, Value(0.5)); set(t239781, NM(3537), t239784, SITE(151513)); t239784; });
(void)({ const Value t239785 = get(self, NM(2474), SITE(151514)); const Value t239787 = get(t239785, NM(3536), SITE(151515)); const double t239788 = (num(t239787) - 0.4); set(t239785, NM(3536), Value(t239788), SITE(151516)); t239788; });
}
} else {
if (equal(e_99077, Value(24.0))) {
{
(void)({ const Value t239789 = made(SHAPE(2268), {Value(0.0), Value((equal(get(self, NM(1922), SITE(151517)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2147), t239789, SITE(151518)); t239789; });
Value wx_99091 = add(x_99081, (truthy(get(get(self, NM(2147), SITE(151521)), NM(54), SITE(151522))) ? get(g_99080, NM(386), SITE(151519)) : get(g_99080, NM(596), SITE(151520))));
{ double n3_99092 = 0.0;
for (; (n3_99092 < 10.0); (n3_99092 = (n3_99092 + 1.0))) {
(void)({ const Value t239791 = self; ({ const Value t239792[] = {get(G.BIT_3841, NM(1206), SITE(151523)), add(wx_99091, Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_3833, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_99082) * num(({ const Value t239793[] = {Value(0.4), Value(0.95)}; call(G.between3_3835, undefined, t239793, uint32_t(2)); })))), ({ const Value t239794[] = {Value(1.0), Value(5.0)}; call(G.between3_3835, undefined, t239794, uint32_t(2)); }), ((n3_99092 < 2.0) ? ({ const Value t239795[] = {Value(0.45), Value(0.7)}; call(G.between3_3835, undefined, t239795, uint32_t(2)); }) : ((n3_99092 < 5.0) ? ({ const Value t239796[] = {Value(0.18), Value(0.32)}; call(G.between3_3835, undefined, t239796, uint32_t(2)); }) : ({ const Value t239797[] = {Value(0.06), Value(0.13)}; call(G.between3_3835, undefined, t239797, uint32_t(2)); }))), Value(((n3_99092 < 5.0) ? 0.05 : 0.04))}; invoke(t239791, NM(3232), SITE(151524), t239792, uint32_t(7)); }); });
} }
{ double n3_99093 = 0.0;
for (; (n3_99093 < 12.0); (n3_99093 = (n3_99093 + 1.0))) {
(void)({ const Value t239799 = self; ({ const Value t239800[] = {Value(0.0), wx_99091, Value(0.2), Value(({ double t239801 = (num(v_99082) * 0.6); (t239801 + (num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_3833, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t239799, NM(836), SITE(151525), t239800, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// function 144855
Value w16926(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99208 = c[0]; 
(void)({ const double t240163 = (270.0 * G.D6_4609); set(s2_99208, NM(688), Value(t240163), SITE(151789)); t240163; });
return undefined;
}
// doused 145221
Value w16952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3528), SITE(152443));
}
// ease10 146353
Value w17018(const Call& c) { (void)c;     Value x_99958 = c[0]; 
return Value((less(x_99958, Value(0.0), 2) ? 0.0 : (less(x_99958, Value(1.0), 3) ? 1.0 : ({ double t242556 = (num(x_99958) * num(x_99958)); (t242556 * (3.0 - (2.0 * num(x_99958)))); }))));
}
// pace 146502
Value w17031(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100007 = c[0]; Value v_100008 = c[1]; 
Value m3_100009 = get(self, NM(264), SITE(154052));
if (truthy(m3_100009)) {
{
(void)({ const bool t242758 = true; set(self, NM(3589), Value(t242758), SITE(154053)); t242758; });
(void)({ const Value t242759 = x_100007; set(m3_100009, NM(7), t242759, SITE(154054)); t242759; });
(void)({ const Value t242760 = v_100008; set(m3_100009, NM(2714), t242760, SITE(154055)); t242760; });
(void)({ const double t242762 = ({ const double t242761 = 0.0; set(m3_100009, NM(4), Value(t242761), SITE(154056)); t242761; }); set(m3_100009, NM(3590), Value(t242762), SITE(154057)); t242762; });
}
}
return undefined;
}
// stop 146714
Value w17040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_100166 = get(self, NM(538), SITE(154387));
return Value((num(({ Value t243141 = get(f3_100166, NM(575), SITE(154388)); add(t243141, ({ const Value t243140 = ({ Value t243138; t243138 = ({ const Value t243139 = get(self, NM(1120), SITE(154389)); if (t243139.none()) goto L243137; get(t243139, NM(265), SITE(154390)); }); L243137: t243138; }); truthy(t243140) ? t243140 : Value(0.0); })); })) - 0.1));
}
// wide 147210
Value w17083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100448 = c[0]; Value box10_100449 = c[1]; Value q2_100450 = c[2]; 
double more7_100451 = (truthy(get(q2_100450, NM(1847), SITE(154896))) ? 0.5 : 1.0); double base10_100452 = (truthy(get(q2_100450, NM(2048), SITE(154897))) ? 0.33 : 0.29); Value C6_100453 = ({ const bool t243709 = equal(get(q2_100450, NM(1376), SITE(154898)), Value(2.0)); !t243709 ? Value(t243709) : ({ Value t243707; t243707 = ({ const Value t243708 = element(G.ENDS2_4348, i_100448); if (t243708.none()) goto L243706; get(t243708, NM(1486), SITE(154899)); }); L243706: t243707; }); });
if (!truthy(C6_100453)) {
return Value((base10_100452 + (more7_100451 * (equal(get(q2_100450, NM(1376), SITE(154904)), Value(0.0)) ? (truthy(get(q2_100450, NM(2048), SITE(154900))) ? 0.11 : 0.025) : (truthy(({ const bool t243711 = equal(get(q2_100450, NM(1376), SITE(154903)), Value(1.0)); !t243711 ? Value(t243711) : ({ const Value t243710[] = {i_100448}; call(G.lensOf_4595, undefined, t243710, uint32_t(1)); }); })) ? (truthy(get(q2_100450, NM(2048), SITE(154901))) ? 0.09 : 0.07) : (truthy(get(q2_100450, NM(2048), SITE(154902))) ? 0.17 : 0.13))))));
}
return ({ const Value t243712[] = {Value(({ double t243716 = (-num(({ const Value t243713 = G.Cab_4579; ({ const Value t243714[] = {i_100448, box10_100449, ({ const Value t243715[] = {box10_100449}; call(G.scaleOf_4706, undefined, t243715, uint32_t(1)); }), q2_100450}; invoke(t243713, NM(3611), SITE(154905), t243714, uint32_t(4)); }); }))); (t243716 / num(get(box10_100449, NM(202), SITE(154906)))); })), Value(base10_100452), Value((truthy(get(q2_100450, NM(2048), SITE(154907))) ? 0.48 : 0.42))}; call(G.clamp21_4704, undefined, t243712, uint32_t(3)); });
}
// function 147837
Value w17136(const Call& c) { (void)c;   const Value cab3_100757 = c.fn->held_()[0];  Value q3_100771 = c[0]; 
return ({ const Value t244951 = cab3_100757; truthy(t244951) ? t244951 : Value(equal(element(q3_100771, 0.0), TX(4967))); });
}
// function 148178
Value w17184(const Call& c) { Globals& G = *now_; (void)c;     Value p_100906 = c[0]; 
return Value(({ Value t245265 = get(p_100906, NM(50), SITE(156483)); equal(t245265, get(G.D8_4746, NM(979), SITE(156484))); }));
}
// function 148458
Value w17218(const Call& c) { (void)c;   Box* id_100945 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end_100962 = c.fn->held_()[1];  Value e_100985 = c[0]; 
if (({ Value t245494 = get(e_100985, NM(2424), SITE(156717)); equal(t245494, id_100945->v); })) {
(void)({ const Value t245495[] = {Value(false)}; call(end_100962, undefined, t245495, uint32_t(1)); });
}
return undefined;
}
// smile 148983
Value w17275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t246031 = G.SMILE_4782; ({ const Value t246032[] = {({ const Value t246033[] = {get(self, NM(970), SITE(157288))}; call(G.bodyOf_118, undefined, t246033, uint32_t(1)); })}; invoke(t246031, NM(58), SITE(157289), t246032, uint32_t(1)); }); });
}
// function 150026
Value w17455(const Call& c) { Globals& G = *now_; (void)c;     Value e_101540 = c[0]; 
return Value((({ double t248076 = ({ Value t248073 = ({ const Value t248070[] = {e_101540, TX(14210), TX(14211)}; call(G.at13_4799, undefined, t248070, uint32_t(3)); }); (num(t248073) * num(({ const Value t248071 = e_101540; ({ const Value t248072[] = {Value((-1.0)), Value(4.0)}; invoke(t248071, NM(404), SITE(158957), t248072, uint32_t(2)); }); }))); }); (t248076 * num((equal(get(e_101540, NM(403), SITE(158959)), TX(14211)) ? Value(0.7) : ({ const Value t248074 = e_101540; ({ const Value t248075[] = {Value(270.0), Value(110.0)}; invoke(t248074, NM(421), SITE(158958), t248075, uint32_t(2)); }); })))); }) * 0.9));
}
// function 150085
Value w17509(const Call& c) { Globals& G = *now_; (void)c;     Value e_101594 = c[0]; 
return Value(({ double t248449 = (({ double t248448 = ({ double t248447 = ({ Value t248445 = get(e_101594, NM(887), SITE(159126)); (num(t248445) * (truthy(({ const Value t248444 = ({ const Value t248441 = e_101594; ({ const Value t248442[] = {TX(1943)}; invoke(t248441, NM(54), SITE(159127), t248442, uint32_t(1)); }); }); truthy(t248444) ? t248444 : ({ const Value t248443[] = {e_101594, TX(1995), TX(1996), TX(2438)}; call(G.at13_4799, undefined, t248443, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t248447 * num(({ const Value t248446[] = {get(e_101594, NM(134), SITE(159128)), Value((-9.0)), Value((-2.0))}; call(G.up3_4797, undefined, t248446, uint32_t(3)); }))); }); (t248448 * (0.4 + (0.8 * num(get(e_101594, NM(292), SITE(159129)))))); }) * 0.7); (t248449 * double(less(get(e_101594, NM(202), SITE(159130)), Value(2100.0), 0))); }));
}
// function 150170
Value w17582(const Call& c) { Globals& G = *now_; (void)c;     Value e_101670 = c[0]; 
return Value(({ Value t248916 = get(e_101670, NM(887), SITE(159352)); (num(t248916) * num(({ const Value t248914 = ({ const Value t248913[] = {Value(8.6), Value(16.4)}; call(G.run6_4816, undefined, t248913, uint32_t(2)); }); ({ const Value t248915[] = {e_101670}; call(t248914, undefined, t248915, uint32_t(1)); }); }))); }));
}
// function 150347
Value w17704(const Call& c) { Globals& G = *now_; (void)c;     Value e_101797 = c[0]; 
return Value(({ double t249674 = ({ double t249671 = ({ Value t249669 = ({ const Value t249665 = e_101797; ({ const Value t249666[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t249665, NM(421), SITE(159753), t249666, uint32_t(3)); }); }); (num(t249669) * num(({ const Value t249667 = e_101797; ({ const Value t249668[] = {TX(214)}; invoke(t249667, NM(54), SITE(159754), t249668, uint32_t(1)); }); }))); }); (t249671 * num(({ const Value t249670[] = {get(e_101797, NM(301), SITE(159755)), Value(0.8), Value(2.5)}; call(G.up4_4819, undefined, t249670, uint32_t(3)); }))); }); (t249674 * num(({ Value t249673 = ({ Value t249672 = get(e_101797, NM(292), SITE(159756)); add(t249672, get(e_101797, NM(3763), SITE(159757))); }); add(t249673, Value((0.4 * num(get(e_101797, NM(351), SITE(159758)))))); }))); }));
}
// function 150365
Value w17723(const Call& c) { (void)c;     Value e_101816 = c[0]; 
return Value(({ double t249816 = ({ double t249815 = ({ Value t249812 = ({ const Value t249808 = e_101816; ({ const Value t249809[] = {Value(90.0), Value(195.0)}; invoke(t249808, NM(421), SITE(159828), t249809, uint32_t(2)); }); }); (num(t249812) * num(({ const Value t249810 = e_101816; ({ const Value t249811[] = {Value((-3.0)), Value(3.0)}; invoke(t249810, NM(404), SITE(159829), t249811, uint32_t(2)); }); }))); }); (t249815 * num(({ const Value t249813 = e_101816; ({ const Value t249814[] = {TX(1943)}; invoke(t249813, NM(54), SITE(159830), t249814, uint32_t(1)); }); }))); }); (t249816 * double(less(get(e_101816, NM(202), SITE(159831)), Value(1700.0), 0))); }));
}
// far7 150589
Value w17768(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_101922 = c[0]; 
return Value(({ double t250361 = std::fabs(({ Value t250360 = get(r_101922, NM(7), SITE(160269)); (num(t250360) - num(get(self, NM(1819), SITE(160270)))); })); (t250361 > Jmax(420.0, (num(element(element(get(r_101922, NM(560), SITE(160271)), 2.0), 1.0)) * 2.2))); }));
}
// takes 151103
Value w17827(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102168 = c[0]; 
return ({ const Value t251209 = self; ({ const Value t251210[] = {k_102168}; invoke(t251209, NM(2886), SITE(161102), t251210, uint32_t(1)); }); });
}
// scene 151150
Value w17842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t251288 = c[0]; if (t251288.undef()) t251288 = Value(object()); const Value t251289 = t251288; needObject(t251289); Value land2_102194 = get(t251289, NM(79), SITE(161172)); Value t251290 = get(t251289, NM(217), SITE(161173)); if (t251290.undef()) t251290 = Value(0.0); Value near13_102195 = t251290; Value t251291 = get(t251289, NM(549), SITE(161174)); if (t251291.undef()) t251291 = TX(237); Value state4_102196 = t251291; Value t251292 = get(t251289, NM(3811), SITE(161175)); if (t251292.undef()) t251292 = Value(false); Value filling_102197 = t251292; Value t251293 = get(t251289, NM(550), SITE(161176)); if (t251293.undef()) t251293 = Value(0.0); Value litres2_102198 = t251293; Value t251294 = get(t251289, NM(1904), SITE(161177)); if (t251294.undef()) t251294 = Value(0.0); Value kmh_102199 = t251294; Value t251295 = get(t251289, NM(133), SITE(161178)); if (t251295.undef()) t251295 = null; Value rain2_102200 = t251295; Value t251296 = get(t251289, NM(223), SITE(161179)); if (t251296.undef()) t251296 = Value(0.0); Value dark5_102201 = t251296; Value t251297 = get(t251289, NM(134), SITE(161180)); if (t251297.undef()) t251297 = Value(15.0); Value temp_102202 = t251297; Value t251298 = get(t251289, NM(487), SITE(161181)); if (t251298.undef()) t251298 = Value(false); Value sea_102203 = t251298; Value t251299 = get(t251289, NM(1435), SITE(161182)); if (t251299.undef()) t251299 = null; Value guests2_102204 = t251299; Value t251300 = get(t251289, NM(481), SITE(161183)); if (t251300.undef()) t251300 = Value(false); Value tunnel_102205 = t251300; Value t251301 = get(t251289, NM(892), SITE(161184)); if (t251301.undef()) t251301 = Value(false); Value off3_102206 = t251301; Value t251302 = get(t251289, NM(149), SITE(161185)); if (t251302.undef()) t251302 = null; Value world_102207 = t251302; Value t251303 = get(t251289, NM(1819), SITE(161186)); if (t251303.undef()) t251303 = null; Value pos_102208 = t251303; Value t251304 = get(t251289, NM(132), SITE(161187)); if (t251304.undef()) t251304 = null; Value hour_102209 = t251304; Value t251305 = get(t251289, NM(292), SITE(161188)); if (t251305.undef()) t251305 = null; Value day17_102210 = t251305; Value t251306 = get(t251289, NM(521), SITE(161189)); if (t251306.undef()) t251306 = null; Value air_102211 = t251306; Value t251307 = get(t251289, NM(153), SITE(161190)); if (t251307.undef()) t251307 = null; Value time_102212 = t251307; Value t251308 = get(t251289, NM(829), SITE(161191)); if (t251308.undef()) t251308 = Value(false); Value horn3_102213 = t251308; Value t251309 = get(t251289, NM(2473), SITE(161192)); if (t251309.undef()) t251309 = null; Value vehicles_102214 = t251309; Value t251310 = c[1]; if (t251310.undef()) t251310 = null; Value dt_102215 = t251310; 
if (truthy(off3_102206)) {
{
if (!truthy(get(self, NM(892), SITE(161193)))) {
{
(void)({ const Value t251311 = self; invoke(t251311, NM(2444), SITE(161194), nullptr, uint32_t(0)); });
(void)({ const double t251312 = 0.0; set(self, NM(217), Value(t251312), SITE(161195)); t251312; });
}
}
(void)({ const bool t251313 = true; set(self, NM(892), Value(t251313), SITE(161196)); t251313; });
return undefined;
}
}
(void)({ const bool t251314 = false; set(self, NM(892), Value(t251314), SITE(161197)); t251314; });
double wall5_102216 = (!equal(Value(kindOf(globalOr(NM(1071)))), TX(0)) ? (num(({ const Value t251315 = global(NM(1071), SITE(161198)); invoke(t251315, NM(979), SITE(161199), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_102215, null)) {
{
(void)(dt_102215 = Value((equal(get(self, NM(1307), SITE(161201)), null) ? 0.0 : (wall5_102216 - num(get(self, NM(1307), SITE(161200)))))));
(void)({ const double t251316 = wall5_102216; set(self, NM(1307), Value(t251316), SITE(161202)); t251316; });
}
}
if (less(dt_102215, Value(1.5), 1)) {
(void)({ const Value t251317 = self; invoke(t251317, NM(2444), SITE(161203), nullptr, uint32_t(0)); });
}
(void)(dt_102215 = ({ const Value t251318[] = {dt_102215, Value(0.0), Value(0.25)}; call(G.lim5_4831, undefined, t251318, uint32_t(3)); }));
(void)({ const Value t251319 = self; const Value t251321 = get(t251319, NM(152), SITE(161204)); const Value t251322 = add(t251321, dt_102215); set(t251319, NM(152), t251322, SITE(161205)); t251322; });
if (((!truthy(get(self, NM(79), SITE(161206))) || (!looseEqual(land2_102194, null) && ({ Value t251324 = ({ const Value t251323[] = {land2_102194}; call(G.landOf2_4838, undefined, t251323, uint32_t(1)); }); !equal(t251324, get(self, NM(79), SITE(161207))); }))) || (!truthy(get(self, NM(1955), SITE(161208))) && !truthy(get(self, NM(2040), SITE(161209)))))) {
(void)({ const Value t251325 = self; ({ const Value t251326[] = {({ const Value t251327 = land2_102194; !t251327.none() ? t251327 : get(self, NM(79), SITE(161210)); })}; invoke(t251325, NM(611), SITE(161211), t251326, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(1955), SITE(161212)))) {
return undefined;
}
(void)({ const double t251329 = std::fabs(num(({ const Value t251328 = kmh_102199; truthy(t251328) ? t251328 : Value(0.0); }))); set(self, NM(1904), Value(t251329), SITE(161213)); t251329; });
(void)({ const Value t251332 = ({ const Value t251330[] = {Value(({ const double t251331 = num(near13_102195); truthy(t251331) ? t251331 : 0.0; }))}; call(G.lim5_4831, undefined, t251330, uint32_t(1)); }); set(self, NM(217), t251332, SITE(161214)); t251332; });
if (!looseEqual(rain2_102200, null)) {
{
(void)({ const Value t251334 = ({ const Value t251333[] = {Value(num(rain2_102200))}; call(G.lim5_4831, undefined, t251333, uint32_t(1)); }); set(self, NM(133), t251334, SITE(161215)); t251334; });
(void)({ const Value t251335 = get(self, NM(152), SITE(161216)); set(self, NM(3011), t251335, SITE(161217)); t251335; });
}
} else {
if ((({ Value t251336 = get(self, NM(152), SITE(161218)); (num(t251336) - num(get(self, NM(3011), SITE(161219)))); }) > 2.0)) {
(void)({ const double t251337 = 0.0; set(self, NM(133), Value(t251337), SITE(161220)); t251337; });
}
}
(void)({ const bool t251342 = !!truthy(({ Value t251339; t251339 = ({ const Value t251341 = ({ const Value t251340 = world_102207; if (t251340.none()) goto L251338; get(t251340, NM(436), SITE(161221)); }); if (t251341.none()) goto L251338; get(t251341, NM(2975), SITE(161222)); }); L251338: t251339; })); set(self, NM(1800), Value(t251342), SITE(161223)); t251342; });
{ Value i_102221 = lengthOf(get(self, NM(1392), SITE(161224)), SITE(161225));
for (; truthy(({ const double t251344 = num(i_102221); i_102221 = Value((t251344 - 1.0)); t251344; })); ) {
if (({ Value t251346 = get(({ Value t251345 = get(self, NM(1392), SITE(161226)); element(t251345, i_102221); }), NM(533), SITE(161227)); less(t251346, get(self, NM(152), SITE(161228)), 2); })) {
(void)({ const Value t251347 = get(self, NM(1392), SITE(161229)); ({ const Value t251348[] = {i_102221, Value(1.0)}; invoke(t251347, NM(343), SITE(161230), t251348, uint32_t(2)); }); });
}
} }
Value room8_102217 = (equal(get(self, NM(79), SITE(161233)), TX(408)) ? ({ const Value t251356 = ({ Value t251350; t251350 = ({ const Value t251352 = ({ const Value t251351 = world_102207; if (t251351.none()) goto L251349; get(t251351, NM(79), SITE(161231)); }); if (t251352.none()) goto L251349; const Value t251353 = get(t251352, NM(1941), SITE(161232)); if (t251353.none()) goto L251349; ({ const Value t251354[] = {world_102207, ({ const Value t251355 = pos_102208; !t251355.none() ? t251355 : Value(0.0); })}; call(t251353, t251352, t251354, uint32_t(2)); }); }); L251349: t251350; }); truthy(t251356) ? t251356 : TX(2); }) : null);
(void)({ const bool t251357 = equal(room8_102217, TX(2)); set(self, NM(957), Value(t251357), SITE(161234)); t251357; });
(void)({ const Value t251362 = (equal(room8_102217, TX(2)) ? Value(0.0) : (equal(room8_102217, TX(745)) ? ({ const Value t251358[] = {({ const Value t251359 = get(world_102207, NM(79), SITE(161235)); ({ const Value t251360[] = {world_102207, ({ const Value t251361 = pos_102208; !t251361.none() ? t251361 : Value(0.0); })}; invoke(t251359, NM(1943), SITE(161236), t251360, uint32_t(2)); }); })}; call(G.lim5_4831, undefined, t251358, uint32_t(1)); }) : Value(1.0))); set(self, NM(369), t251362, SITE(161237)); t251362; });
if (equal(room8_102217, TX(745))) {
for (Walk t251363(({ const Value t251364 = get(world_102207, NM(79), SITE(161238)); ({ const Value t251365[] = {world_102207, ({ const Value t251366 = pos_102208; !t251366.none() ? t251366 : Value(0.0); })}; invoke(t251364, NM(3812), SITE(161239), t251365, uint32_t(2)); }); })); t251363.next();) { Value l_102222 = t251363.now();
{
Value all6_102223 = ({ const Value t251367 = self; ({ const Value t251368[] = {get(l_102222, NM(163), SITE(161240))}; invoke(t251367, NM(945), SITE(161241), t251368, uint32_t(1)); }); });
if (truthy(lengthOf(all6_102223, SITE(161242)))) {
(void)({ const Value t251369 = self; ({ const Value t251370[] = {element(all6_102223, double(i32(({ Value t251372 = ({ const Value t251371 = self; invoke(t251371, NM(1305), SITE(161243), nullptr, uint32_t(0)); }); (num(t251372) * num(lengthOf(all6_102223, SITE(161244)))); })) | i32(0.0))), ({ const Value t251373 = get(l_102222, NM(894), SITE(161245)); truthy(t251373) ? t251373 : Value(0.0); }), get(l_102222, NM(944), SITE(161246)), made(SHAPE(2392), {get(l_102222, NM(784), SITE(161247)), get(l_102222, NM(1624), SITE(161248)), Value(0.2), Value(2.0)})}; invoke(t251369, NM(3721), SITE(161249), t251370, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t251374 = room8_102217; !truthy(t251374) ? t251374 : Value(!equal(room8_102217, TX(745))); }))) {
(void)(tunnel_102205 = Value(false));
}
(void)({ const Value t251375 = self; ({ const Value t251376[] = {state4_102196, filling_102197, Value(({ const double t251377 = num(litres2_102198); truthy(t251377) ? t251377 : 0.0; }))}; invoke(t251375, NM(922), SITE(161250), t251376, uint32_t(3)); }); });
(void)({ const Value t251378 = self; ({ const Value t251379[] = {guests2_102204, state4_102196}; invoke(t251378, NM(1435), SITE(161251), t251379, uint32_t(2)); }); });
(void)({ const Value t251380 = self; ({ const Value t251381[] = {state4_102196}; invoke(t251380, NM(2193), SITE(161252), t251381, uint32_t(1)); }); });
Value q2_102218 = ({ const Value t251385 = ({ Value t251383; t251383 = ({ const Value t251384 = get(self, NM(202), SITE(161253)); if (t251384.none()) goto L251382; get(t251384, NM(979), SITE(161254)); }); L251382: t251383; }); truthy(t251385) ? t251385 : Value(object()); }); bool run9_102219 = (less(get(q2_102218, NM(2390), SITE(161255)), Value(0.0), 1) || equal(get(q2_102218, NM(2390), SITE(161256)), Value(true))); double loud_102220 = (run9_102219 ? ({ Value t251392 = ({ const Value t251386[] = {Value(((({ Value t251389 = ({ const Value t251387 = get(q2_102218, NM(0), SITE(161257)); truthy(t251387) ? t251387 : Value(0.0); }); (num(t251389) / num(({ const Value t251388 = get(q2_102218, NM(1919), SITE(161258)); truthy(t251388) ? t251388 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_4831, undefined, t251386, uint32_t(1)); }); (num(t251392) * (0.35 + (0.65 * num(({ const Value t251390[] = {({ const Value t251391 = get(q2_102218, NM(2712), SITE(161259)); truthy(t251391) ? t251391 : Value(0.0); })}; call(G.lim5_4831, undefined, t251390, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t251398 = ({ double t251397 = ({ double t251394 = Jpow(num(({ const Value t251393[] = {Value((1.0 - (num(get(self, NM(1904), SITE(161260))) / 62.0)))}; call(G.lim5_4831, undefined, t251393, uint32_t(1)); })), 1.25); (t251394 * (truthy(tunnel_102205) ? 0.0 : 1.0)); }); (t251397 * (1.0 - ({ double t251396 = (0.55 * num(({ const Value t251395[] = {Value((num(get(self, NM(217), SITE(161261))) * 1.2))}; call(G.lim5_4831, undefined, t251395, uint32_t(1)); }))); (t251396 * (truthy(get(self, NM(979), SITE(161262))) ? 1.0 : 0.3)); }))); }); set(self, NM(887), Value(t251398), SITE(161263)); t251398; });
(void)({ const Value t251399 = get(self, NM(3809), SITE(161264)); ({ const Value t251400[] = {made(SHAPE(2393), {get(self, NM(79), SITE(161265)), world_102207, ({ const Value t251401 = pos_102208; !t251401.none() ? t251401 : ({ 0.0; undefined; }); }), ({ const Value t251402 = hour_102209; !t251402.none() ? t251402 : Value((less(dark5_102201, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t251407 = ({ const Value t251406 = day17_102210; !t251406.none() ? t251406 : ({ Value t251404; t251404 = ({ const Value t251405 = world_102207; if (t251405.none()) goto L251403; get(t251405, NM(376), SITE(161266)); }); L251403: t251404; }); }); !t251407.none() ? t251407 : Value(150.0); }), ({ Value t251409; t251409 = ({ const Value t251410 = world_102207; if (t251410.none()) goto L251408; get(t251410, NM(421), SITE(161267)); }); L251408: t251409; }), dark5_102201, temp_102202, get(self, NM(133), SITE(161268)), ({ const Value t251412 = air_102211; truthy(t251412) ? t251412 : made(SHAPE(2394), {temp_102202, get(self, NM(133), SITE(161269)), tunnel_102205, (truthy(sea_102203) ? ({ Value t251411 = made(SHAPE(2395), {TX(187), TX(2107), TX(187), TX(187), TX(187)}); element(t251411, get(self, NM(79), SITE(161270))); }) : ({ 0.0; undefined; }))}); }), time_102212, get(self, NM(1904), SITE(161271)), Value(loud_102220), Value(run9_102219), horn3_102213, get(self, NM(217), SITE(161272)), Value(!!truthy(({ Value t251414; t251414 = ({ const Value t251415 = vehicles_102214; if (t251415.none()) goto L251413; ({ const Value t251416[] = {Value(function(w17843, "", 1, {}, 2))}; invoke(t251415, NM(56), SITE(161273), t251416, uint32_t(1)); }); }); L251413: t251414; })))}), dt_102215}; invoke(t251399, NM(423), SITE(161274), t251400, uint32_t(2)); }); });
{ Value i_102225 = lengthOf(get(self, NM(473), SITE(161275)), SITE(161276));
for (; truthy(({ const double t251418 = num(i_102225); i_102225 = Value((t251418 - 1.0)); t251418; })); ) {
if (({ Value t251420 = get(({ Value t251419 = get(self, NM(473), SITE(161277)); element(t251419, i_102225); }), NM(2782), SITE(161278)); less(t251420, get(self, NM(152), SITE(161279)), 2); })) {
(void)({ const Value t251421 = self; ({ const Value t251422[] = {element(({ const Value t251423 = get(self, NM(473), SITE(161280)); ({ const Value t251424[] = {i_102225, Value(1.0)}; invoke(t251423, NM(343), SITE(161281), t251424, uint32_t(2)); }); }), 0.0)}; invoke(t251421, NM(972), SITE(161282), t251422, uint32_t(1)); }); });
}
} }
(void)({ const Value t251425 = self; ({ const Value t251426[] = {dt_102215}; invoke(t251425, NM(629), SITE(161283), t251426, uint32_t(1)); }); });
return undefined;
}
// hum 151531
Value w17881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102364 = c[0]; Value t251953 = c[1]; if (t251953.undef()) t251953 = Value((-44.0)); Value dB_102365 = t251953; Value t251954 = c[2]; if (t251954.undef()) t251954 = Value(3600.0); Value top3_102366 = t251954; 
if ((!truthy(get(self, NM(149), SITE(161783))) || !truthy(get(self, NM(2397), SITE(161784))))) {
return null;
}
if (!truthy(get(self, NM(1955), SITE(161785)))) {
{
if (!truthy(get(self, NM(2040), SITE(161786)))) {
(void)({ const Value t251955 = self; ({ const Value t251956[] = {({ const Value t251957 = get(self, NM(79), SITE(161787)); !t251957.none() ? t251957 : TX(36); })}; invoke(t251955, NM(611), SITE(161788), t251956, uint32_t(1)); }); });
}
return null;
}
}
Value l_102367 = ({ const Value t251958 = self; ({ const Value t251959[] = {k_102364}; invoke(t251958, NM(945), SITE(161789), t251959, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_102367, SITE(161790))) || !truthy(({ const Value t251960 = self; invoke(t251960, NM(832), SITE(161791), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_102368 = get(self, NM(2068), SITE(161792)); Value b_102369 = Value(object());
(void)({ const Value t251963 = ({ const Value t251961 = self; ({ const Value t251962[] = {element(l_102367, 0.0)}; invoke(t251961, NM(3746), SITE(161793), t251962, uint32_t(1)); }); }); ({ const Value t251964[] = {Value(function(w17882, "", 1, {b_102369, c2_102368, l_102367, top3_102366, dB_102365, self}, 2))}; invoke(t251963, NM(1255), SITE(161794), t251964, uint32_t(1)); }); });
return Value(function(w17884, "", 0, {b_102369, self}, 2));
}
// set 152216
Value w17944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t252945 = c[0]; if (t252945.undef()) t252945 = Value(object()); const Value t252946 = t252945; needObject(t252946); Value level2_102661 = get(t252946, NM(448), SITE(162755)); Value volume_102662 = get(t252946, NM(2397), SITE(162756)); Value mic_102663 = get(t252946, NM(769), SITE(162757)); 
if (!looseEqual(level2_102661, null)) {
(void)({ const Value t252948 = ({ const Value t252947[] = {Value(num(level2_102661)), Value(0.0), Value(1.6)}; call(G.lim6_4853, undefined, t252947, uint32_t(3)); }); set(self, NM(448), t252948, SITE(162758)); t252948; });
}
if (!looseEqual(volume_102662, null)) {
(void)({ const Value t252950 = ({ const Value t252949[] = {Value(num(volume_102662)), Value(0.0), Value(1.6)}; call(G.lim6_4853, undefined, t252949, uint32_t(3)); }); set(self, NM(2397), t252950, SITE(162759)); t252950; });
}
if (!looseEqual(mic_102663, null)) {
(void)({ const Value t252952 = ({ const Value t252951[] = {Value(double(i32(num(mic_102663)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_4853, undefined, t252951, uint32_t(3)); }); set(self, NM(769), t252952, SITE(162760)); t252952; });
}
(void)({ const Value t252953 = self; invoke(t252953, NM(390), SITE(162761), nullptr, uint32_t(0)); });
return undefined;
}
// function 152671
Value w18038(const Call& c) { (void)c;   const Value car3_102918 = c.fn->held_()[0]; const Value N8_102919 = c.fn->held_()[1];  Value q2_102931 = c[0]; 
return ({ const Value t253775 = car3_102918; ({ const Value t253776[] = {Value(function(w18039, "", 1, {N8_102919, q2_102931}, 2))}; invoke(t253775, NM(330), SITE(163423), t253776, uint32_t(1)); }); });
}
// mood 154121
Value w18162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_103545 = get(get(self, NM(3618), SITE(165076)), NM(132), SITE(165077));
return made(SHAPE(2453), {Value((less(h4_103545, Value(5.5), 1) && less(h4_103545, Value(17.5), 0))), Value(less(({ const Value t255736 = ({ Value t255734; t255734 = ({ const Value t255735 = get(self, NM(150), SITE(165078)); if (t255735.none()) goto L255733; get(t255735, NM(134), SITE(165079)); }); L255733: t255734; }); !t255736.none() ? t255736 : Value(15.0); }), Value(22.0), 1)), Value(less(get(get(self, NM(391), SITE(165080)), NM(913), SITE(165081)), Value(2.0), 3))});
}
// function 154518
Value w18227(const Call& c) { (void)c;   const Value I2_103849 = c.fn->held_()[0]; const Value hz_103843 = c.fn->held_()[1]; const Value L3_103831 = c.fn->held_()[2]; const Value lit7_103834 = c.fn->held_()[3]; const double warm16_103846 = num(c.fn->held_()[4]); const Value cover3_103844 = c.fn->held_()[5]; const Value snow2_103837 = c.fn->held_()[6]; const Value here3_103832 = c.fn->held_()[7];  Value q2_103889 = c[0]; Value k_103890 = c[1]; Value t_103891 = c[2]; 
return f18223(q2_103889, 0.0, k_103890, t_103891, I2_103849, hz_103843, L3_103831, lit7_103834, warm16_103846, cover3_103844, snow2_103837, here3_103832);
}
// today 155528
Value w18319(const Call& c) { (void)c;      
Value d_104428 = construct(global(NM(540), SITE(166985)), nullptr, uint32_t(0));
return Value(Jround(((num(d_104428) - num(({ const Value t257844[] = {({ const Value t257845 = d_104428; invoke(t257845, NM(3894), SITE(166986), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(540), SITE(166987)), t257844, uint32_t(3)); }))) / 86400000.0)));
}
// function 155580
Value w18324(const Call& c) { (void)c;   const Value s0_104438 = c.fn->held_()[0]; const Value type_104435 = c.fn->held_()[1];  Value i_104445 = c[0]; 
return Value((({ Value t257926 = get(i_104445, NM(78), SITE(167068)); less(t257926, Value((num(s0_104438) - 400.0)), 1); }) && ((equal(get(i_104445, NM(57), SITE(167069)), TX(413)) || equal(get(i_104445, NM(57), SITE(167070)), TX(61))) || (equal(type_104435, TX(590)) && equal(get(i_104445, NM(57), SITE(167071)), TX(48))))));
}
// level2 156438
Value w18419(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_104680 = c.fn->held_()[0]; const Value FUEL0_104724 = c.fn->held_()[1]; const Value t_104679 = c.fn->held_()[2];  Value X_104843 = c[0]; Value Y_104844 = c[1]; 
Value W9_104845 = get(({ const Value t259640 = x_104680; ({ const Value t259641[] = {FUEL0_104724}; invoke(t259640, NM(28), SITE(169275), t259641, uint32_t(1)); }); }), NM(29), SITE(169276));
(void)({ const Value t259642 = TX(14487); set(x_104680, NM(27), t259642, SITE(169277)); t259642; });
(void)({ const Value t259643 = x_104680; ({ const Value t259644[] = {X_104843, add(Y_104844, Value(4.0)), W9_104845, Value(2.5)}; invoke(t259643, NM(46), SITE(169278), t259644, uint32_t(4)); }); });
(void)({ const Value t259645 = TX(12); set(x_104680, NM(27), t259645, SITE(169279)); t259645; });
(void)({ const Value t259646 = x_104680; ({ const Value t259647[] = {X_104843, add(Y_104844, Value(4.0)), Value((num(W9_104845) * num(({ const Value t259648[] = {Value(({ Value t259650 = get(t_104679, NM(2445), SITE(169280)); (num(t259650) / num(({ const Value t259649 = get(self, NM(547), SITE(169281)); truthy(t259649) ? t259649 : get(t_104679, NM(2445), SITE(169282)); }))); }))}; call(G.clamp27_4944, undefined, t259648, uint32_t(1)); })))), Value(2.5)}; invoke(t259646, NM(46), SITE(169283), t259647, uint32_t(4)); }); });
return undefined;
}
// step 156979
Value w18468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260018 = c[0]; if (t260018.undef()) t260018 = Value(1000000000.0); Value ms_105072 = t260018; 
Value end_105073 = add(({ const Value t260019 = global(NM(1071), SITE(169562)); invoke(t260019, NM(979), SITE(169563), nullptr, uint32_t(0)); }), ms_105072);
while (({ Value t260020 = get(self, NM(1414), SITE(169564)); less(t260020, get(self, NM(807), SITE(169565)), 0); })) {
{
Value y_105079 = get(self, NM(1414), SITE(169566));
{ double x_105080 = 0.0;
for (; ({ double t260022 = x_105080; less(Value(t260022), get(self, NM(146), SITE(169567)), 0); }); (x_105080 = (x_105080 + 1.0))) {
for (Walk t260023(get(self, NM(1849), SITE(169568))); t260023.next();) { Value c2_105081 = t260023.now();
{ double v_105082 = 0.0;
for (; ({ double t260025 = v_105082; less(Value(t260025), get(c2_105081, NM(187), SITE(169569)), 0); }); (v_105082 = (v_105082 + 1.0))) {
{ double h4_105083 = 0.0;
for (; ({ double t260027 = h4_105083; less(Value(t260027), get(c2_105081, NM(202), SITE(169570)), 0); }); (h4_105083 = (h4_105083 + 1.0))) {
(void)({ const Value t260028 = self; ({ const Value t260029[] = {c2_105081, Value((({ double t260034 = ({ double t260033 = ({ double t260031 = ({ double t260030 = (num(y_105079) * num(get(c2_105081, NM(187), SITE(169571)))); (t260030 + v_105082); }); (t260031 * num(get(c2_105081, NM(1038), SITE(169572)))); }); (t260033 + ({ double t260032 = x_105080; (t260032 * num(get(c2_105081, NM(202), SITE(169573)))); })); }); (t260034 + h4_105083); }) * 8.0))}; invoke(t260028, NM(3943), SITE(169574), t260029, uint32_t(2)); }); });
} }
} }
}
} }
({ const Value t260035 = self; const Value t260037 = get(t260035, NM(1414), SITE(169575)); const double t260038 = (num(t260037) + 1.0); set(t260035, NM(1414), Value(t260038), SITE(169576)); t260038; });
if (less(({ const Value t260039 = global(NM(1071), SITE(169577)); invoke(t260039, NM(979), SITE(169578), nullptr, uint32_t(0)); }), end_105073, 1)) {
return Value(false);
}
}
}
const Value t260040 = listOf(get(self, NM(1849), SITE(169579))); Value Y_105074 = element(t260040, 0.0); Value B13_105075 = element(t260040, 1.0); Value R4_105076 = element(t260040, 2.0); Value D10_105077 = get(self, NM(673), SITE(169580)); Value w_105078 = get(self, NM(4), SITE(169581));
while (({ Value t260041 = get(self, NM(49), SITE(169582)); less(t260041, get(self, NM(202), SITE(169583)), 0); })) {
{
Value y_105084 = get(self, NM(49), SITE(169584));
double i_105085 = ((num(y_105084) * num(w_105078)) * 4.0);
double a2_105086 = (num(y_105084) * num(get(Y_105074, NM(1038), SITE(169585))));
if (truthy(B13_105075)) {
{
(void)({ const Value t260042 = self; ({ const Value t260043[] = {B13_105075, y_105084, get(self, NM(1212), SITE(169586))}; invoke(t260042, NM(317), SITE(169587), t260043, uint32_t(3)); }); });
(void)({ const Value t260044 = self; ({ const Value t260045[] = {R4_105076, y_105084, get(self, NM(1675), SITE(169588))}; invoke(t260044, NM(317), SITE(169589), t260045, uint32_t(3)); }); });
}
}
{ double x_105087 = 0.0;
for (; less(Value(x_105087), w_105078, 0); (x_105087 = (x_105087 + 1.0)), (void)(i_105085 = (i_105085 + 4.0))) {
{
Value l_105088 = ({ Value t260047 = get(Y_105074, NM(1882), SITE(169590)); element(t260047, (a2_105086 + x_105087)); }); double u_105089 = (truthy(B13_105075) ? ((num(({ Value t260048 = get(self, NM(1212), SITE(169591)); element(t260048, x_105087); })) / 16.0) - 128.0) : 0.0); double v_105090 = (truthy(B13_105075) ? ((num(({ Value t260049 = get(self, NM(1675), SITE(169592)); element(t260049, x_105087); })) / 16.0) - 128.0) : 0.0);
(void)({ double t260051 = i_105085; ({ const Value t260050 = add(l_105088, Value((1.402 * v_105090))); put(D10_105077, Value(t260051), t260050); t260050; }); });
(void)({ double t260053 = (i_105085 + 1.0); ({ const double t260052 = ((num(l_105088) - (0.344136 * u_105089)) - (0.714136 * v_105090)); put(D10_105077, Value(t260053), Value(t260052)); t260052; }); });
(void)({ double t260055 = (i_105085 + 2.0); ({ const Value t260054 = add(l_105088, Value((1.772 * u_105089))); put(D10_105077, Value(t260055), t260054); t260054; }); });
(void)({ const double t260056 = 255.0; put(D10_105077, Value((i_105085 + 3.0)), Value(t260056)); t260056; });
}
} }
({ const Value t260057 = self; const Value t260059 = get(t260057, NM(49), SITE(169593)); const double t260060 = (num(t260059) + 1.0); set(t260057, NM(49), Value(t260060), SITE(169594)); t260060; });
if ((!truthy(double(i32(num(y_105084)) & i32(15.0))) && less(({ const Value t260061 = global(NM(1071), SITE(169595)); invoke(t260061, NM(979), SITE(169596), nullptr, uint32_t(0)); }), end_105073, 1))) {
return Value(false);
}
}
}
for (Walk t260062(get(self, NM(1849), SITE(169597))); t260062.next();) { Value c2_105091 = t260062.now();
(void)({ const Value t260063 = null; set(c2_105091, NM(1882), t260063, SITE(169598)); t260063; });
}
return Value(true);
}
// function 157081
Value w18486(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_105127 = c.fn->held_()[0];   
return ({ const Value t260182 = self; ({ const Value t260183[] = {Value(num(get(get(b_105127, NM(80), SITE(169673)), NM(78), SITE(169674))))}; invoke(t260182, NM(2451), SITE(169675), t260183, uint32_t(1)); }); });
}
// lasting 157863
Value w18571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105434 = c[0]; Value dt_105435 = c[1]; Value road6_105436 = c[2]; 
Box* s2_105437 = box(Value(0.0)); Box* w_105438 = box(Value(0.0));
double v_105440 = std::fabs(num(({ const Value t261065 = get(t_105434, NM(1904), SITE(170503)); truthy(t261065) ? t261065 : Value(0.0); }))); Value beat3_105441 = Value(function(w18573, "beat3", 1, {self}, 2));
if ((less(get(t_105434, NM(2458), SITE(170504)), Value(0.0), 1) && !less(get(t_105434, NM(2390), SITE(170505)), Value(0.0), 1))) {
(void)f18572((truthy(({ const Value t261066[] = {Value(5.0)}; call(beat3_105441, undefined, t261066, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_105437, w_105438);
}
double slip3_105442 = std::fabs(num(({ const Value t261067 = get(t_105434, NM(2070), SITE(170506)); truthy(t261067) ? t261067 : Value(0.0); })));
if ((((slip3_105442 > 0.12) && (std::fabs(num(({ const Value t261068 = get(t_105434, NM(2621), SITE(170507)); truthy(t261068) ? t261068 : Value(0.0); }))) > (v_105440 + 4.0))) && less(get(t_105434, NM(2712), SITE(170508)), Value(0.1), 1))) {
(void)({ double t261071 = (0.1 + (0.22 * num(({ const Value t261069[] = {Value(slip3_105442)}; call(G.clamp30_4986, undefined, t261069, uint32_t(1)); })))); f18572(t261071, (0.22 + (0.5 * num(({ const Value t261070[] = {Value(slip3_105442)}; call(G.clamp30_4986, undefined, t261070, uint32_t(1)); })))), s2_105437, w_105438); });
}
if (less(get(t_105434, NM(1724), SITE(170509)), Value(0.0), 1)) {
(void)({ double t261074 = (truthy(({ const Value t261072[] = {Value(12.0)}; call(beat3_105441, undefined, t261072, uint32_t(1)); })) ? 0.42 : 0.08); f18572(t261074, (truthy(({ const Value t261073[] = {Value(12.0)}; call(beat3_105441, undefined, t261073, uint32_t(1)); })) ? 0.5 : 0.1), s2_105437, w_105438); });
} else {
if ((less(get(t_105434, NM(1018), SITE(170510)), Value(0.0), 1) && (v_105440 > 5.0))) {
(void)f18572(0.38, 0.3, s2_105437, w_105438);
}
}
{
double c2_105446 = (1.0 - num(({ const Value t261075 = get(t_105434, NM(1996), SITE(170511)); !t261075.none() ? t261075 : Value(1.0); }))); Value x_105447 = ({ const Value t261076[] = {Value((c2_105446 * 1.15))}; call(G.clamp30_4986, undefined, t261076, uint32_t(1)); }); double grip_105448 = Jpow((1.0 - ({ double t261077 = (num(x_105447) * num(x_105447)); (t261077 * (3.0 - (2.0 * num(x_105447)))); })), 1.5); bool half5_105449 = (((less(get(t_105434, NM(2390), SITE(170512)), Value(0.0), 1) && !equal(({ const Value t261078 = get(t_105434, NM(38), SITE(170513)); truthy(t261078) ? t261078 : Value(0.0); }), Value(0.0))) && (c2_105446 > 0.3)) && (c2_105446 < 0.8));
if (truthy(({ const Value t261080 = ({ const bool t261079 = half5_105449; !t261079 ? Value(t261079) : get(self, NM(498), SITE(170514)); }); !truthy(t261080) ? t261080 : Value((grip_105448 > 0.03)); }))) {
{
(void)({ const bool t261081 = false; set(self, NM(498), Value(t261081), SITE(170515)); t261081; });
(void)({ const Value t261082 = self; ({ const Value t261083[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t261082, NM(896), SITE(170516), t261083, uint32_t(3)); }); });
}
}
if ((c2_105446 > 0.8)) {
(void)({ const bool t261084 = true; set(self, NM(498), Value(t261084), SITE(170517)); t261084; });
}
if ((half5_105449 && (less(get(t_105434, NM(3974), SITE(170518)), Value(0.0), 1) || (v_105440 < 8.0)))) {
{
double r_105450 = (0.75 + (0.25 * std::sin((num(get(self, NM(561), SITE(170519))) * 73.0))));
(void)f18572((0.05 * r_105450), ((0.1 + (0.22 * num(({ const Value t261085[] = {Value((grip_105448 * 3.0))}; call(G.clamp30_4986, undefined, t261085, uint32_t(1)); })))) * r_105450), s2_105437, w_105438);
}
}
}
if ((less(get(t_105434, NM(1920), SITE(170520)), Value(0.0), 1) && less(get(t_105434, NM(2390), SITE(170521)), Value(0.0), 1))) {
(void)f18572(0.1, (truthy(({ const Value t261086[] = {Value(14.0)}; call(beat3_105441, undefined, t261086, uint32_t(1)); })) ? 0.42 : 0.1), s2_105437, w_105438);
}
if ((less(get(t_105434, NM(2147), SITE(170522)), Value(0.0), 1) && (v_105440 > 4.0))) {
{
Value f3_105451 = ({ const Value t261087[] = {Value((v_105440 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp30_4986, undefined, t261087, uint32_t(3)); });
(void)f18572((truthy(({ const Value t261088[] = {f3_105451}; call(beat3_105441, undefined, t261088, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_105437, w_105438);
}
}
if (truthy(road6_105436)) {
{
double q2_105452 = ({ Value t261092 = ({ const Value t261089[] = {({ const Value t261090 = get(road6_105436, NM(2290), SITE(170523)); truthy(t261090) ? t261090 : Value(0.0); })}; call(G.clamp30_4986, undefined, t261089, uint32_t(1)); }); (num(t261092) * num(({ const Value t261091[] = {Value((v_105440 / 35.0))}; call(G.clamp30_4986, undefined, t261091, uint32_t(1)); }))); });
if ((q2_105452 > 0.04)) {
{
double r_105453 = (0.7 + ({ double t261093 = (0.3 * std::sin((num(get(self, NM(561), SITE(170524))) * 41.0))); (t261093 * std::sin((num(get(self, NM(561), SITE(170525))) * 27.3))); }));
(void)f18572(((0.42 * q2_105452) * r_105453), ((0.3 * q2_105452) * r_105453), s2_105437, w_105438);
}
}
if (truthy(({ const Value t261095 = ({ const Value t261094 = get(road6_105436, NM(319), SITE(170526)); !truthy(t261094) ? t261094 : Value((v_105440 > 15.0)); }); !truthy(t261095) ? t261095 : Value((v_105440 < 150.0)); }))) {
(void)({ const Value t261096 = self; ({ const Value t261097[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t261096, NM(896), SITE(170527), t261097, uint32_t(3)); }); });
}
if (less(get(road6_105436, NM(1762), SITE(170528)), Value(0.0), 1)) {
{
(void)({ const Value t261098 = self; ({ const Value t261099[] = {Value((70.0 + (90.0 * num(get(road6_105436, NM(1762), SITE(170529)))))), Value((0.35 + (0.5 * num(get(road6_105436, NM(1762), SITE(170530)))))), Value((0.3 + (0.4 * num(get(road6_105436, NM(1762), SITE(170531))))))}; invoke(t261098, NM(896), SITE(170532), t261099, uint32_t(3)); }); });
(void)({ const Value t261100 = self; ({ const Value t261101[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road6_105436, NM(1762), SITE(170533)))))), Value(0.1), Value(210.0)}; invoke(t261100, NM(896), SITE(170534), t261101, uint32_t(4)); }); });
(void)({ const double t261102 = 0.0; set(road6_105436, NM(1762), Value(t261102), SITE(170535)); t261102; });
}
}
}
}
return listed({s2_105437->v, w_105438->v});
}
// act 159035
Value w18738(const Call& c) { (void)c;     Value x_105619 = c[0]; Value k_105620 = c[1]; 
if (equal(k_105620, TX(15176))) {
(void)({ Value t261270 = get(x_105619, NM(201), SITE(170736)); ({ const double t261269 = ({ const double t261268 = 1.0; set(get(x_105619, NM(201), SITE(170734)), NM(3976), Value(t261268), SITE(170735)); t261268; }); set(t261270, NM(2077), Value(t261269), SITE(170737)); t261269; }); });
}
(void)({ const Value t261271 = k_105620; set(get(x_105619, NM(201), SITE(170738)), NM(3979), t261271, SITE(170739)); t261271; });
return undefined;
}
// only 159139
Value w18764(const Call& c) { (void)c;     Value x_105648 = c[0]; 
return Value(equal(get(get(x_105648, NM(201), SITE(170774)), NM(473), SITE(170775)), TX(3046)));
}
// lines 159144
Value w18767(const Call& c) { (void)c;     Value x_105649 = c[0]; 
return listed({listed({TX(2538), TX(15307), TX(15308)}), listed({TX(2538), TX(15309), TX(15310)}), listed({TX(2), TX(15311)}), listed({TX(2), TX(15312)}), listed({TX(14658), TX(15313), TX(15314)}), listed({TX(15315), TX(15316), TX(15314)}), listed({TX(3404), TX(15317), TX(15318)}), listed({TX(1493), TX(15319)}), listed({TX(2), TX(15320)}), listed({TX(14827), TX(15321), TX(15322)}), listed({TX(14823), TX(15323), TX(4163)}), listed({TX(1493), TX(15324), TX(3058)}), listed({TX(2), TX(15325), TX(15326)}), listed({TX(1493), TX(15327)}), listed({TX(2539), TX(15328), TX(15329)}), listed({TX(2540), TX(15330), TX(3057)}), listed({TX(2540), TX(15331), TX(3057)}), listed({TX(2), TX(15332)}), listed({TX(1493), TX(15324), TX(15333)}), listed({TX(14658), TX(15334), TX(15335)})});
}
// none 159323
Value w18808(const Call& c) { (void)c;      
return TX(15511);
}
// score 160143
Value w18976(const Call& c) { (void)c;     Value s2_105970 = c[0]; Value cls_105971 = c[1]; Value id_105972 = c[2]; Value p_105973 = c[3]; 
Value o_105974 = ({ const Value t261730 = element(get(s2_105970, NM(2107), SITE(171201)), cls_105971); const Value t261731 = id_105972; Value t261729 = element(t261730, t261731); if (!truthy(t261729)) { t261729 = Value(array()); put(t261730, t261731, t261729); } t261729; });
(void)({ const Value t261732 = p_105973; put(o_105974, Value((std::ceil((num(get(s2_105970, NM(1978), SITE(171202))) / 2.0)) - 1.0)), t261732); t261732; });
return undefined;
}
// spare3 160197
Value w18993(const Call& c) { (void)c;     Value car3_105999 = c[0]; 
return Value((less(({ const Value t261791 = get(car3_105999, NM(2049), SITE(171236)); truthy(t261791) ? t261791 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t261790 = get(car3_105999, NM(2049), SITE(171235)); truthy(t261790) ? t261790 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// haggle 160811
Value w19149(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106179 = c[0]; Value id_106180 = c[1]; 
(void)({ const Value t262153[] = {s2_106179}; call(G.free2_5216, undefined, t262153, uint32_t(1)); });
Value l_106181 = ({ const Value t262154 = get(s2_106179, NM(1793), SITE(171524)); ({ const Value t262155[] = {Value(function(w19150, "", 1, {id_106180}, 2))}; invoke(t262154, NM(380), SITE(171525), t262155, uint32_t(1)); }); });
(void)({ const Value t262156[] = {({ const Value t262157 = l_106181; !truthy(t262157) ? t262157 : Value(!truthy(get(l_106181, NM(2158), SITE(171526)))); }), TX(15705)}; call(G.need2_5215, undefined, t262156, uint32_t(2)); });
(void)({ const bool t262158 = true; set(l_106181, NM(2158), Value(t262158), SITE(171527)); t262158; });
Value b_106182 = ({ const Value t262159[] = {get(get(l_106181, NM(970), SITE(171528)), NM(140), SITE(171529))}; call(G.baseOf2_5112, undefined, t262159, uint32_t(1)); }); Value seen2_106183 = ({ Arr* t262160 = array(1); spread(t262160, ({ const Value t262161[] = {({ Arr* t262162 = array(2); spread(t262162, get(l_106181, NM(1973), SITE(171530))); spread(t262162, ({ const Value t262166 = ({ Value t262164; t262164 = ({ const Value t262165 = get(l_106181, NM(2157), SITE(171531)); if (t262165.none()) goto L262163; get(t262165, NM(4003), SITE(171532)); }); L262163: t262164; }); truthy(t262166) ? t262166 : Value(array()); })); Value{t262162}; })}; construct(global(NM(482), SITE(171533)), t262161, uint32_t(1)); })); Value{t262160}; }); Value arg_106184 = ({ const Value t262167[] = {({ const Value t262168 = seen2_106183; ({ const Value t262169[] = {Value(function(w19151, "", 1, {b_106182}, 2))}; invoke(t262168, NM(16), SITE(171534), t262169, uint32_t(1)); }); })}; call(G.sum3_5027, undefined, t262167, uint32_t(1)); }); double room8_106185 = (equal(get(l_106181, NM(2118), SITE(171536)), TX(3244)) ? 0.02 : (equal(get(l_106181, NM(2118), SITE(171535)), TX(239)) ? 0.08 : 0.01));
double floor9_106186 = (f5337(get(l_106181, NM(970), SITE(171537))) * 0.96); Value to_106187 = ({ const Value t262170[] = {Value(Jmax(floor9_106186, ({ double t262173 = ({ Value t262172 = get(l_106181, NM(546), SITE(171538)); (num(t262172) * (1.0 - (room8_106185 * num(({ const Value t262171[] = {s2_106179, Value(0.6), Value(1.2)}; call(G.between5_5034, undefined, t262171, uint32_t(3)); }))))); }); (t262173 - (num(arg_106184) * (equal(get(l_106181, NM(2118), SITE(171539)), TX(3244)) ? 0.5 : 0.9))); })))}; call(G.round52_5029, undefined, t262170, uint32_t(1)); });
if (truthy(({ const Value t262176 = ({ const bool t262175 = equal(get(l_106181, NM(2118), SITE(171540)), TX(3244)); !t262175 ? Value(t262175) : ({ const Value t262174[] = {s2_106179, Value(0.25)}; call(G.hit_5035, undefined, t262174, uint32_t(2)); }); }); !truthy(t262176) ? t262176 : Value(!truthy(arg_106184)); }))) {
{
(void)({ const double t262177 = 0.0; set(l_106181, NM(907), Value(t262177), SITE(171541)); t262177; });
(void)({ const bool t262178 = true; set(l_106181, NM(968), Value(t262178), SITE(171542)); t262178; });
(void)({ const Value t262181 = ({ const Value t262179 = get(s2_106179, NM(1793), SITE(171543)); ({ const Value t262180[] = {Value(function(w19152, "", 1, {l_106181}, 2))}; invoke(t262179, NM(53), SITE(171544), t262180, uint32_t(1)); }); }); set(s2_106179, NM(1793), t262181, SITE(171545)); t262181; });
(void)({ const Value t262182[] = {s2_106179, glue({TX(15706), ({ const Value t262183[] = {get(get(l_106181, NM(970), SITE(171546)), NM(140), SITE(171547))}; call(G.a_5057, undefined, t262183, uint32_t(1)); }), TX(15707)})}; call(G.note_5105, undefined, t262182, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t262185 = equal(get(l_106181, NM(2118), SITE(171548)), TX(239)); !t262185 ? Value(t262185) : ({ const Value t262184[] = {s2_106179, Value(0.12)}; call(G.hit_5035, undefined, t262184, uint32_t(2)); }); }))) {
{
(void)({ const Value t262188 = ({ const Value t262186 = get(s2_106179, NM(1793), SITE(171549)); ({ const Value t262187[] = {Value(function(w19153, "", 1, {l_106181}, 2))}; invoke(t262186, NM(53), SITE(171550), t262187, uint32_t(1)); }); }); set(s2_106179, NM(1793), t262188, SITE(171551)); t262188; });
(void)({ const Value t262189[] = {s2_106179, glue({TX(15708), ({ const Value t262190[] = {get(get(l_106181, NM(970), SITE(171552)), NM(140), SITE(171553))}; call(G.a_5057, undefined, t262190, uint32_t(1)); }), TX(15709)})}; call(G.note_5105, undefined, t262189, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t262191 = get(l_106181, NM(546), SITE(171554)); set(l_106181, NM(1236), t262191, SITE(171555)); t262191; });
(void)({ const double t262192 = Jmin(num(get(l_106181, NM(546), SITE(171556))), num(to_106187)); set(l_106181, NM(546), Value(t262192), SITE(171557)); t262192; });
return undefined;
}
// function 160813
Value w19150(const Call& c) { (void)c;   const Value id_106180 = c.fn->held_()[0];  Value x_106188 = c[0]; 
return Value(({ Value t262193 = get(x_106188, NM(50), SITE(171558)); equal(t262193, Value(num(id_106180))); }));
}
// price 161557
Value w19231(const Call& c) { (void)c;      
return Value(400.0);
}
// loanSizes 161578
Value w19247(const Call& c) { (void)c;     Value s2_106459 = c[0]; 
return ({ const Value t263303 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t263304[] = {Value(function(w19248, "", 1, {s2_106459}, 2))}; invoke(t263303, NM(53), SITE(172399), t263304, uint32_t(1)); }); });
}
// premiumOf 161626
Value w19257(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106478 = c[0]; Value car3_106479 = c[1]; 
return ({ const Value t263344[] = {Value(Jmax(35.0, ({ double t263345 = (f5337(car3_106479) * 0.006); (t263345 * Jpow(1.45, num(get(s2_106478, NM(2104), SITE(172438))))); })))}; call(G.round52_5029, undefined, t263344, uint32_t(1)); });
}
// southern 162485
Value w19283(const Call& c) { (void)c;     Value s2_106535 = c[0]; 
return made(SHAPE(2564), {Value(Jpow(({ Value t263452 = add(get(get(s2_106535, NM(1990), SITE(172527)), NM(2084), SITE(172528)), Value(2.0)); (num(t263452) / num(add(get(get(s2_106535, NM(1990), SITE(172529)), NM(1002), SITE(172530)), Value(5.0)))); }), 1.5)), ({ Value t263454 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t263454, ({ const Value t263453 = get(get(s2_106535, NM(2003), SITE(172531)), NM(2198), SITE(172532)); truthy(t263453) ? t263453 : Value(0.0); })); })});
}
// function 162722
Value w19333(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106630 = c[0]; 
return ({ const Value t263737[] = {get(c2_106630, NM(140), SITE(172861))}; call(G.roadable_5115, undefined, t263737, uint32_t(1)); });
}
// function 162792
Value w19355(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106676 = c.fn->held_()[0]; const Value c2_106679 = c.fn->held_()[1];  Value x_106699 = c[0]; 
return ({ const Value t264159[] = {s2_106676, c2_106679, x_106699}; call(G.spell2_5172, undefined, t264159, uint32_t(3)); });
}
// order 162873
Value w19420(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106811 = c[0]; Box* i_106812 = box(c[1]); 
if (looseEqual(i_106812->v, null)) {
return made(SHAPE(2620), {TX(16315), TX(16316), TX(16317), listed({TX(3715)}), ({ const Value t264693 = ({ const Value t264691 = ({ const Value t264689 = ({ const Value t264687 = ({ const Value t264685 = global(NM(51), SITE(173794)); ({ const Value t264686[] = {G.CARS4_5039}; invoke(t264685, NM(468), SITE(173795), t264686, uint32_t(1)); }); }); ({ const Value t264688[] = {global(NM(1085), SITE(173796))}; invoke(t264687, NM(16), SITE(173797), t264688, uint32_t(1)); }); }); ({ const Value t264690[] = {Value(function(w19421, "", 1, {s2_106811}, 2))}; invoke(t264689, NM(53), SITE(173798), t264690, uint32_t(1)); }); }); ({ const Value t264692[] = {Value(function(w19422, "", 2, {}, 2))}; invoke(t264691, NM(68), SITE(173799), t264692, uint32_t(1)); }); }); ({ const Value t264694[] = {Value(function(w19423, "", 1, {s2_106811}, 2))}; invoke(t264693, NM(16), SITE(173800), t264694, uint32_t(1)); }); })});
}
(void)(i_106812->v = Value(num(i_106812->v)));
Value p_106813 = ({ const Value t264695[] = {s2_106811, i_106812->v}; call(G.newPrice_5120, undefined, t264695, uint32_t(2)); });
return made(SHAPE(2617), {TX(16315), glue({TX(16318), ({ const Value t264696[] = {i_106812->v}; call(G.carName_5045, undefined, t264696, uint32_t(1)); })}), glue({({ const Value t264697[] = {p_106813}; call(G.money_5028, undefined, t264697, uint32_t(1)); }), TX(16319)}), i_106812->v, Value(0.0), listed({TX(16315)}), listed({made(SHAPE(2618), {i_106812->v, TX(2), ({ const Value t264699 = ({ Value t264698 = G.PAINTS_1500; element(t264698, i_106812->v); }); ({ const Value t264700[] = {Value(function(w19424, "", 2, {Value(reinterpret_cast<uint64_t>(i_106812), 0), p_106813, s2_106811}, 2))}; invoke(t264699, NM(16), SITE(173801), t264700, uint32_t(1)); }); })})})});
}
// people 162885
Value w19434(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106836 = c[0]; 
return made(SHAPE(2622), {TX(3728), TX(3730), ({ Value t264817 = listed({TX(16370), TX(16371), TX(16372), TX(16373)}); element(t264817, ({ const Value t264816[] = {s2_106836}; call(G.tier_5198, undefined, t264816, uint32_t(1)); })); }), G.SCREENS_5288, ({ const Value t264820 = ({ const Value t264818 = global(NM(51), SITE(173956)); ({ const Value t264819[] = {G.RIVALS_5092}; invoke(t264818, NM(52), SITE(173957), t264819, uint32_t(1)); }); }); ({ const Value t264821[] = {Value(function(w19435, "", 1, {s2_106836}, 2))}; invoke(t264820, NM(16), SITE(173958), t264821, uint32_t(1)); }); })});
}
// lampOf2 163824
Value w19541(const Call& c) { Globals& G = *now_; (void)c;     Value t_107073 = c[0]; Value s2_107074 = c[1]; 
return listed({({ const Value t265520 = get(s2_107074, NM(4024), SITE(174823)); !t265520.none() ? t265520 : ({ const Value t265519[] = {t_107073}; call(G.dying_5322, undefined, t265519, uint32_t(1)); }); }), ({ const Value t265521 = get(s2_107074, NM(4025), SITE(174824)); !t265521.none() ? t265521 : Value(1.0); })});
}
// function 163863
Value w19552(const Call& c) { (void)c;     Value c2_107101 = c[0]; 
return ({ const Value t265589 = c2_107101; ({ const Value t265590[] = {TX(3872), Value(function(w19553, "", 1, {c2_107101}, 2))}; invoke(t265589, NM(2285), SITE(174891), t265590, uint32_t(2)); }); });
}
// set 163959
Value w19588(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107155 = c[0]; Value coat3_107156 = c[1]; Value t265702 = c[2]; if (t265702.undef()) t265702 = Value(object()); Value info_107157 = t265702; 
(void)({ const Value t265703 = i_107155; set(self, NM(140), t265703, SITE(175037)); t265703; });
(void)({ const Value t265704 = coat3_107156; set(self, NM(1062), t265704, SITE(175038)); t265704; });
(void)({ const Value t265705 = get(self, NM(1184), SITE(175039)); ({ const Value t265706[] = {i_107155, ({ Obj* t265707 = object(2); copyInto(t265707, info_107157); t265707->put(NM(1468), null); Value{t265707}; })}; invoke(t265705, NM(2384), SITE(175040), t265706, uint32_t(2)); }); });
(void)({ const double t265708 = 0.0; set(get(self, NM(1184), SITE(175041)), NM(448), Value(t265708), SITE(175042)); t265708; });
(void)({ const Value t265709 = f5650(i_107155, get(self, NM(1184), SITE(175043))); set(self, NM(265), t265709, SITE(175044)); t265709; });
return self;
}
// function 164371
Value w19623(const Call& c) { (void)c;     Value c2_107308 = c[0]; 
if (truthy(get(get(c2_107308, NM(78), SITE(175450)), NM(4035), SITE(175451)))) {
return undefined;
}
(void)({ const Value t266151 = c2_107308; ({ const Value t266152[] = {TX(1015), Value(function(w19624, "", 1, {c2_107308}, 2))}; invoke(t266151, NM(2285), SITE(175452), t266152, uint32_t(2)); }); });
return undefined;
}
// parked 165147
Value w19731(const Call& c) { (void)c;     Value p_107511 = c[0]; Value V4_107512 = c[1]; Value P15_107513 = c[2]; 
return ({ const Value t266628 = p_107511; ({ const Value t266629[] = {({ const Value t266630 = V4_107512; ({ const Value t266631[] = {get(P15_107513, NM(159), SITE(175771))}; invoke(t266630, NM(113), SITE(175772), t266631, uint32_t(1)); }); }), Value(({ Value t266632 = get(V4_107512, NM(8), SITE(175773)); (num(t266632) - (0.32 * num(get(V4_107512, NM(163), SITE(175774))))); })), Value(function(w19732, "", 1, {P15_107513}, 2))}; invoke(t266628, NM(54), SITE(175775), t266629, uint32_t(3)); }); });
}
// function 165732
Value w19855(const Call& c) { (void)c;      
return Value(1.0);
}
// function 166906
Value w19987(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108071 = c.fn->held_()[0];  Value p_108072 = c[0]; 
return ({ const Value t268152[] = {p_108072, Value(0.92), Value(0.72), get(c2_108071, NM(78), SITE(176893)), get(c2_108071, NM(152), SITE(176894))}; call(G.outside4_5492, undefined, t268152, uint32_t(5)); });
}
// tyre2 167724
Value f20137(double x_108456, Value y_108457, double l_108458, Value p_108452) { Globals& G = *now_; if (missing(l_108458)) l_108458 = 1.0; 
(void)({ const Value t269320 = p_108452; ({ const Value t269321[] = {Value((x_108456 - (l_108458 / 2.0))), y_108457, Value(l_108458), Value(0.3), TX(1803), G.INK14_5511, Value(0.05)}; invoke(t269320, NM(157), SITE(177698), t269321, uint32_t(7)); }); });
{ double a2_108459 = (((-l_108458) / 2.0) + 0.06);
for (; (a2_108459 < ((l_108458 / 2.0) - 0.04)); (void)(a2_108459 = (a2_108459 + 0.09))) {
(void)({ const Value t269323 = p_108452; ({ const Value t269324[] = {listed({listed({Value((x_108456 + a2_108459)), add(y_108457, Value(0.03))}), listed({Value((x_108456 + a2_108459)), add(y_108457, Value(0.27))})}), TX(16907), Value(0.02)}; invoke(t269323, NM(203), SITE(177699), t269324, uint32_t(3)); }); });
} }
return undefined;
}
// mist4 168422
Value w20210(const Call& c) { (void)c;     Value q2_108642 = c[0]; Value col_108643 = c[1]; Value down5_108644 = c[2]; 
return Value(function(w20211, "", 3, {col_108643, q2_108642, down5_108644}, 2));
}
// function 169370
Value w20264(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108798 = c[0]; 
return ({ const Value t269902[] = {p2_108798}; call(G.creeper_1759, undefined, t269902, uint32_t(1)); });
}
// at 169563
Value w20327(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108971 = c.fn->held_()[0];  Value t_108972 = c[0]; 
return made(SHAPE(2670), {({ const Value t270362 = w_108971; ({ const Value t270363[] = {t_108972}; invoke(t270362, NM(54), SITE(178432), t270363, uint32_t(1)); }); }), made(SHAPE(2721), {Value((0.06 * (1.0 - num(({ const Value t270364[] = {t_108972, Value(2.0), Value(3.0)}; call(G.S23_5597, undefined, t270364, uint32_t(3)); })))))})});
}
// function 170173
Value w20427(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_109182 = c.fn->held_()[0];  Value k_109207 = c[0]; 
return ({ const Value t271019[] = {({ const Value t271020 = get(s2_109182, NM(3676), SITE(179006)); truthy(t271020) ? t271020 : Value(object()); }), k_109207}; call(G.takes_5633, undefined, t271019, uint32_t(2)); });
}
// view 170635
Value w20483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_109373 = get(self, NM(361), SITE(179740));
return (equal(Value(kindOf(get(r_109373, NM(347), SITE(179744)))), TX(125)) ? ({ const Value t271743 = r_109373; ({ const Value t271744[] = {get(r_109373, NM(568), SITE(179741))}; invoke(t271743, NM(347), SITE(179742), t271744, uint32_t(1)); }); }) : get(r_109373, NM(347), SITE(179743)));
}
// function 170861
Value w20530(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G17_109458 = c.fn->held_()[0]; const Value car3_109465 = c.fn->held_()[1];  Value p2_109519 = c[0]; 
Value q2_109520 = get(G17_109458, NM(576), SITE(180321));
if (equal(get(self, NM(445), SITE(180322)), TX(2284))) {
{
if ((!truthy(get(car3_109465, NM(1141), SITE(180323))) && !truthy(get(car3_109465, NM(266), SITE(180324))))) {
(void)({ const Value t272352 = p2_109519; ({ const Value t272353[] = {listed({listed({({ const Value t272354[] = {get(q2_109520, NM(7), SITE(180325)), get(get(G17_109458, NM(386), SITE(180326)), NM(7), SITE(180327)), Value(0.42)}; call(G.mix29_5636, undefined, t272354, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t272355[] = {get(q2_109520, NM(7), SITE(180328)), get(get(G17_109458, NM(386), SITE(180329)), NM(7), SITE(180330)), Value(0.37)}; call(G.mix29_5636, undefined, t272355, uint32_t(3)); }), Value(0.012)})}), TX(287), Value(0.02)}; invoke(t272352, NM(284), SITE(180331), t272353, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t272356(listed({Value((-1.0)), Value(1.0)})); t272356.next();) { Value d2_109521 = t272356.now();
(void)({ const Value t272357 = p2_109519; ({ const Value t272358[] = {listed({listed({get(q2_109520, NM(7), SITE(180332)), Value((num(get(q2_109520, NM(8), SITE(180333))) * 0.95))}), listed({Value((num(({ Value t272359 = get(q2_109520, NM(7), SITE(180334)); add(t272359, Value((num(d2_109521) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(7134), Value(0.024)}; invoke(t272357, NM(284), SITE(180335), t272358, uint32_t(3)); }); });
}
(void)({ const Value t272360 = p2_109519; ({ const Value t272361[] = {listed({listed({Value((num(get(q2_109520, NM(7), SITE(180336))) - 0.22)), Value(0.015)}), listed({add(get(q2_109520, NM(7), SITE(180337)), Value(0.18)), Value(0.015)})}), TX(7134), Value(0.026)}; invoke(t272360, NM(284), SITE(180338), t272361, uint32_t(3)); }); });
return undefined;
}
// shows 171085
Value w20571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109645 = c[0]; 
return ({ const Value t272653 = ({ const bool t272652 = equal(({ Value t272647; t272647 = ({ const Value t272648 = v_109645; if (t272648.none()) goto L272646; get(t272648, NM(2031), SITE(180629)); }); L272646: t272647; }), TX(223)); t272652 ? Value(t272652) : ({ Value t272650; t272650 = ({ const Value t272651 = v_109645; if (t272651.none()) goto L272649; get(t272651, NM(445), SITE(180630)); }); L272649: t272650; }); }); !truthy(t272653) ? t272653 : Value(!looseEqual(get(v_109645, NM(140), SITE(180631)), null)); });
}
// job 171123
Value w20582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_109663 = c[0]; Value was_109664 = c[1]; Value next3_109665 = c[2]; 
Value gone2_109666 = ({ const Value t272735 = get(was_109664, NM(1427), SITE(180725)); ({ const Value t272736[] = {Value(function(w20583, "", 1, {next3_109665}, 2))}; invoke(t272735, NM(380), SITE(180726), t272736, uint32_t(1)); }); }); Value m3_109667 = get(get(self, NM(387), SITE(180727)), NM(2692), SITE(180728));
if (truthy(({ const Value t272737 = gone2_109666; !truthy(t272737) ? t272737 : Value(!truthy(get(m3_109667, NM(485), SITE(180729)))); }))) {
{
(void)({ const Value t272739 = made(SHAPE(1087), {get(gone2_109666, NM(140), SITE(180730)), ({ const Value t272738[] = {gone2_109666}; call(G.coatOf_5118, undefined, t272738, uint32_t(1)); })}); set(m3_109667, NM(485), t272739, SITE(180731)); t272739; });
(void)({ const Value t272740 = get(self, NM(387), SITE(180732)); invoke(t272740, NM(35), SITE(180733), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t272747 = ({ const Value t272742 = ({ const bool t272741 = equal(element(a2_109663, 0.0), TX(2502)); !t272741 ? Value(t272741) : get(was_109664, NM(2070), SITE(180734)); }); !truthy(t272742) ? t272742 : Value(!truthy(get(get(was_109664, NM(2070), SITE(180735)), NM(438), SITE(180736)))); }); !truthy(t272747) ? t272747 : ({ Value t272744; t272744 = ({ const Value t272745 = get(get(was_109664, NM(2070), SITE(180737)), NM(1990), SITE(180738)); if (t272745.none()) goto L272743; ({ const Value t272746[] = {Value(function(w20585, "", 1, {}, 2))}; invoke(t272745, NM(56), SITE(180739), t272746, uint32_t(1)); }); }); L272743: t272744; }); }))) {
{
(void)({ const Value t272748 = (truthy(get(get(was_109664, NM(2070), SITE(180746)), NM(2199), SITE(180747))) ? TX(17039) : (truthy(get(get(was_109664, NM(2070), SITE(180744)), NM(2084), SITE(180745))) ? glue({get(get(was_109664, NM(2070), SITE(180740)), NM(2084), SITE(180741)), TX(17040), (less(get(get(was_109664, NM(2070), SITE(180742)), NM(2084), SITE(180743)), Value(1.0), 1) ? TX(8042) : TX(2))}) : TX(17041))); set(m3_109667, NM(1307), t272748, SITE(180748)); t272748; });
(void)({ const Value t272749 = get(self, NM(387), SITE(180749)); invoke(t272749, NM(35), SITE(180750), nullptr, uint32_t(0)); });
}
}
Value own9_109668 = ({ const Value t272750 = self; ({ const Value t272751[] = {a2_109663, was_109664, next3_109665}; invoke(t272750, NM(1909), SITE(180751), t272751, uint32_t(3)); }); });
if (!equal(own9_109668, ({ 0.0; undefined; }))) {
return own9_109668;
}
Value id_109669 = (equal(element(a2_109663, 0.0), TX(2714)) ? element(a2_109663, 2.0) : element(a2_109663, 1.0)); Value b_109670 = ({ const Value t272752 = get(was_109664, NM(1427), SITE(180752)); ({ const Value t272753[] = {Value(function(w20586, "", 1, {id_109669}, 2))}; invoke(t272752, NM(380), SITE(180753), t272753, uint32_t(1)); }); }); Value c2_109671 = ({ const Value t272754 = get(next3_109665, NM(1427), SITE(180754)); ({ const Value t272755[] = {Value(function(w20587, "", 1, {id_109669}, 2))}; invoke(t272754, NM(380), SITE(180755), t272755, uint32_t(1)); }); }); Value spare4_109672 = ({ const bool t272759 = equal(element(a2_109663, 0.0), TX(2948)); !t272759 ? Value(t272759) : ({ Value t272757; t272757 = ({ const Value t272758 = b_109670; if (t272758.none()) goto L272756; get(t272758, NM(1992), SITE(180756)); }); L272756: t272757; }); }); Value act5_109673 = (truthy(spare4_109672) ? f6213(listed({TX(719), id_109669, get(get(b_109670, NM(1992), SITE(180757)), NM(115), SITE(180758))})) : f6213(a2_109663));
if ((!truthy(act5_109673) || !truthy(c2_109671))) {
return null;
}
Value who4_109674 = (truthy(spare4_109672) ? TX(2963) : ({ const Value t272761 = ({ const Value t272760[] = {a2_109663}; call(G.whoFor_5589, undefined, t272760, uint32_t(1)); }); truthy(t272761) ? t272761 : null; })); Value room8_109675 = ({ const Value t272762 = self; ({ const Value t272763[] = {who4_109674}; invoke(t272762, NM(54), SITE(180759), t272763, uint32_t(1)); }); });
return ({ const Value t272764 = self; ({ const Value t272765[] = {next3_109665, id_109669, room8_109675, act5_109673, made(SHAPE(2758), {(equal(element(a2_109663, 0.0), TX(2714)) ? element(a2_109663, 1.0) : element(a2_109663, 2.0)), (equal(element(a2_109663, 0.0), TX(860)) ? ({ const Value t272766[] = {b_109670}; call(G.coatOf_5118, undefined, t272766, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_109663, 0.0), TX(4612)) ? Value(num(element(a2_109663, 2.0))) : ({ 0.0; undefined; })), ((equal(who4_109674, TX(2963)) && !equal(({ const Value t272767[] = {room8_109675}; call(G.HOST_5643, undefined, t272767, uint32_t(1)); }), who4_109674)) ? who4_109674 : null), Value((equal(who4_109674, TX(2967)) && ({ Value t272770 = ({ const Value t272768[] = {c2_109671}; call(G.loose2_5649, undefined, t272768, uint32_t(1)); }); less(t272770, ({ const Value t272769[] = {b_109670}; call(G.loose2_5649, undefined, t272769, uint32_t(1)); }), 1); }))), Value(function(w20588, "engine", 1, {next3_109665, c2_109671, self}, 2))})}; invoke(t272764, NM(932), SITE(180760), t272765, uint32_t(5)); }); });
}
// props 171370
Value w20627(const Call& c) { (void)c;     Value q2_109790 = c[0]; Value c2_109791 = c[1]; Value t_109792 = c[2]; Value kick_109793 = c[3]; 
return made(SHAPE(2762), {({ Arr* t273041 = array(2); t273041->push(Value(function(w20628, "", 1, {q2_109790, c2_109791, t_109792}, 2))); spread(t273041, (truthy(get(q2_109790, NM(553), SITE(181002))) ? listed({Value(function(w20629, "", 1, {c2_109791, t_109792, kick_109793}, 2))}) : Value(array()))); Value{t273041}; }), (truthy(get(q2_109790, NM(1911), SITE(181004))) ? listed({Value(function(w20632, "", 1, {c2_109791}, 2))}) : (truthy(get(q2_109790, NM(2342), SITE(181003))) ? listed({Value(function(w20633, "", 1, {c2_109791, t_109792, kick_109793}, 2))}) : Value(array()))), (truthy(get(q2_109790, NM(4105), SITE(181014))) ? listed({made(SHAPE(1055), {TX(4507), (truthy(get(get(get(c2_109791, NM(677), SITE(181011)), NM(54), SITE(181012)), NM(2308), SITE(181013))) ? add(get(get(get(get(c2_109791, NM(677), SITE(181005)), NM(54), SITE(181006)), NM(2308), SITE(181007)), NM(7), SITE(181008)), Value(0.42)) : get(get(c2_109791, NM(677), SITE(181009)), NM(157), SITE(181010))), Value(1.0), ((Jmod(num(t_109792), 6.0) < 4.4) ? TX(1045) : TX(565)), Value(Jmod(num(t_109792), 6.0)), Value(1.0)})}) : Value(array()))});
}
// spot4 171401
Value w20636(const Call& c) { (void)c;     Value P15_109816 = c[0]; 
return Value(({ Value t273088 = add(get(P15_109816, NM(157), SITE(181043)), Value(0.3)); Jmin(num(t273088), (num(get(P15_109816, NM(326), SITE(181044))) - 1.6)); }));
}
// lid5 171554
Value w20661(const Call& c) { Globals& G = *now_; (void)c;     Value p_109870 = c[0]; Value h4_109871 = c[1]; 
(void)({ const Value t273137 = p_109870; ({ const Value t273138[] = {glue({TX(260), Value(((-0.17) * num(h4_109871))), TX(17083), Value((0.2 * num(h4_109871))), TX(231), Value((0.17 * num(h4_109871))), TX(6834)}), TX(17084), G.INK16_5681, Value(0.006)}; invoke(t273137, NM(247), SITE(181091), t273138, uint32_t(4)); }); });
(void)({ const Value t273139 = p_109870; ({ const Value t273140[] = {Value(0.0), Value((0.14 * num(h4_109871))), Value((0.03 * num(h4_109871))), TX(16736), G.INK16_5681, Value(0.005)}; invoke(t273139, NM(142), SITE(181092), t273140, uint32_t(6)); }); });
return undefined;
}
// clamp47 171785
Value w20688(const Call& c) { (void)c;     Value x_109939 = c[0]; Value a2_109940 = c[1]; Value b_109941 = c[2]; 
return (less(x_109939, a2_109940, 0) ? a2_109940 : (less(x_109939, b_109941, 1) ? b_109941 : x_109939));
}
// kept15 171967
Value w20718(const Call& c) { Globals& G = *now_; (void)c;     Value store5_109995 = c[0]; Value s2_109996 = c[1]; Value l_109997 = c[2]; 
return ({ const Value t273578 = ({ Value t273577 = ({ const Value t273574 = store5_109995; ({ const Value t273575[] = {TX(4699), Value(object())}; invoke(t273574, NM(196), SITE(181442), t273575, uint32_t(2)); }); }); element(t273577, ({ const Value t273576[] = {s2_109996, l_109997}; call(G.line7_5705, undefined, t273576, uint32_t(2)); })); }); truthy(t273578) ? t273578 : Value(array()); });
}
// X 172289
Value w20762(const Call& c) { (void)c;   const double K_110225 = num(c.fn->held_()[0]);  Value m3_110226 = c[0]; 
return Value((num(m3_110226) * K_110225));
}
// function 172414
Value w20779(const Call& c) { (void)c;   const Value p_110302 = c.fn->held_()[0];  Value q2_110320 = c[0]; Value n3_110321 = c[1]; 
(void)({ const Value t274228 = p_110302; ({ const Value t274229[] = {get(q2_110320, NM(264), SITE(181743)), Value((num(lengthOf(get(q2_110320, NM(1421), SITE(181744)), SITE(181745))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t274228, NM(340), SITE(181746), t274229, uint32_t(4)); }); });
(void)({ const Value t274230 = p_110302; ({ const Value t274231[] = {get(q2_110320, NM(140), SITE(181747)), get(q2_110320, NM(7), SITE(181748)), Value(0.0), Value(1.0), made(SHAPE(872), {get(q2_110320, NM(1062), SITE(181749)), Value(2.0)})}; invoke(t274230, NM(970), SITE(181750), t274231, uint32_t(5)); }); });
return undefined;
}
// lamp 173422
Value w20889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275734 = self; needObject(t275734); Value x_110820 = get(t275734, NM(7), SITE(183059)); Value L3_110821 = get(t275734, NM(191), SITE(183060)); Value T5_110822 = get(t275734, NM(561), SITE(183061)); Value q2_110823 = get(L3_110821, NM(286), SITE(183062)); double y_110824 = ({ Value t275737 = get(q2_110823, NM(8), SITE(183063)); (num(t275737) - ({ Value t275736 = get(get(self, NM(1376), SITE(183064)), NM(568), SITE(183065)); (num(t275736) * num(({ Value t275735 = get(q2_110823, NM(8), SITE(183066)); add(t275735, Value((num(get(q2_110823, NM(157), SITE(183067))) * 2.2))); }))); })); }); double a2_110825 = ({ double t275738 = (0.0042 * std::sin((num(T5_110822) * 0.71))); (t275738 + (0.0028 * std::sin(((num(T5_110822) * 0.43) + 1.3)))); }); Value p_110826 = ({ const Value t275739[] = {x_110820, get(q2_110823, NM(157), SITE(183068))}; construct(G.Pen5_5762, t275739, uint32_t(2)); });
if ((y_110824 < ((-num(get(q2_110823, NM(157), SITE(183069)))) * 1.9))) {
return undefined;
}
(void)({ const Value t275740 = x_110820; invoke(t275740, NM(35), SITE(183070), nullptr, uint32_t(0)); });
(void)({ const Value t275741 = x_110820; ({ const Value t275742[] = {get(q2_110823, NM(7), SITE(183071)), Value((-40.0))}; invoke(t275741, NM(200), SITE(183072), t275742, uint32_t(2)); }); });
(void)({ const Value t275743 = x_110820; ({ const Value t275744[] = {Value(a2_110825)}; invoke(t275743, NM(597), SITE(183073), t275744, uint32_t(1)); }); });
(void)({ const Value t275745 = p_110826; ({ const Value t275746[] = {Value(0.0), Value((y_110824 + 40.0)), Value(function(w20890, "", 1, {Value(y_110824), q2_110823}, 2))}; invoke(t275745, NM(54), SITE(183074), t275746, uint32_t(3)); }); });
(void)({ const Value t275747 = x_110820; invoke(t275747, NM(40), SITE(183075), nullptr, uint32_t(0)); });
return undefined;
}
// shine 174453
Value w21041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_111414 = c[0]; 
return (less(u_111414, Value(0.0), 0) ? Value(0.0) : ({ const Value t277178 = global(NM(14), SITE(184054)); ({ Arr* t277179 = array(2); t277179->push(Value(0.0)); spread(t277179, ({ const Value t277180 = G.FIRE_5833; ({ const Value t277181[] = {Value(function(w21042, "", 1, {u_111414}, 2))}; invoke(t277180, NM(16), SITE(184055), t277181, uint32_t(1)); }); })); const Value t277179r = invoke(t277178, NM(250), SITE(184056), t277179->a, uint32_t(t277179->n)); keep(t277179); t277179r; }); }));
}
// function 174668
Value w21076(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111587 = c.fn->held_()[0];  Value p2_111599 = c[0]; 
return ({ const Value t277541 = p2_111599; ({ const Value t277542[] = {get(q2_111587, NM(140), SITE(184200)), Value(((-num(({ const Value t277543[] = {q2_111587}; call(G.mid4_5850, undefined, t277543, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(872), {Value(0.0), Value(1.0)})}; invoke(t277541, NM(970), SITE(184201), t277542, uint32_t(5)); }); });
}
// phood 175161
Value w21147(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111792 = c[0]; 
return made(SHAPE(2817), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_5864, listed({listed({Value(0.3), TX(1247), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1247), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1235), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(802), Value((-13.0)), Value(0.6)})}), Value(function(w21148, "back", 3, {}, 2)), Value(function(w21149, "live", 2, {}, 2))});
}
// function 175221
Value w21160(const Call& c) { (void)c;     Value p4_111823 = c[0]; 
return ({ const Value t278147 = p4_111823; ({ const Value t278148[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(7133), Value(0.0)}; invoke(t278147, NM(253), SITE(184458), t278148, uint32_t(3)); }); });
}
// live 175279
Value w21168(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111837 = c.fn->held_()[0];  Value p_111838 = c[0]; Value t_111839 = c[1]; 
double a2_111840 = 3.9;
bool up6_111841 = (less(t_111839, Value(3.8), 1) && less(t_111839, Value(7.4), 0)); bool big3_111842 = less(({ const Value t278198[] = {get(q2_111837, NM(886), SITE(184474))}; call(G.long3_5849, undefined, t278198, uint32_t(1)); }), Value(6.0), 1);
if (big3_111842) {
(void)f21169(q2_111837, p_111838, a2_111840);
}
(void)({ const Value t278199 = p_111838; ({ const Value t278200[] = {Value((big3_111842 ? 4.7 : ({ double t278203 = (a2_111840 + (num(({ const Value t278201[] = {get(q2_111837, NM(886), SITE(184475))}; call(G.long3_5849, undefined, t278201, uint32_t(1)); })) / 2.0)); (t278203 - (less(({ const Value t278202[] = {get(q2_111837, NM(886), SITE(184476))}; call(G.long3_5849, undefined, t278202, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w21170, "", 1, {t_111839, Value(up6_111841)}, 2))}; invoke(t278199, NM(457), SITE(184477), t278200, uint32_t(3)); }); });
if (!big3_111842) {
(void)f21169(q2_111837, p_111838, a2_111840);
}
return undefined;
}
// FACE3 175920
Value w21279(const Call& c) { (void)c;     Value f3_112137 = c[0]; 
double n3_112138 = (0.115 + ((0.035 * (num(get(f3_112137, NM(575), SITE(184885))) - 1.0)) * 4.0)); double b_112139 = (truthy(get(f3_112137, NM(201), SITE(184886))) ? 0.37 : 0.39); Value s2_112140 = get(f3_112137, NM(1174), SITE(184887)); double j_112141 = (truthy(get(f3_112137, NM(165), SITE(184889))) ? (0.05 * num(get(f3_112137, NM(165), SITE(184888)))) : 0.0);
return glue({TX(17787), Value((b_112139 + 0.01)), TX(1747), Value(b_112139), TX(17788), Value((b_112139 - 0.045)), TX(17789), Value((b_112139 - 0.02)), TX(17790), Value((b_112139 + (n3_112138 * 0.55))), TX(17791), Value((b_112139 + n3_112138)), TX(231), Value(((-0.115) - (0.025 * num(s2_112140)))), TX(1623), Value(((b_112139 + n3_112138) + 0.005)), TX(231), Value(((-0.16) - (0.02 * num(s2_112140)))), TX(231), Value((b_112139 + 0.015)), TX(231), Value(((-0.165) - (0.008 * num(s2_112140)))), TX(1623), Value((b_112139 + 0.028)), TX(17792), Value(((b_112139 + 0.042) - (0.02 * num(s2_112140)))), TX(17793), Value((b_112139 + 0.02)), TX(17794), Value((b_112139 - 0.002)), TX(17795), Value(((b_112139 + 0.04) - (0.016 * num(s2_112140)))), TX(17796), Value(((b_112139 + 0.02) - (0.015 * num(s2_112140)))), TX(17797), Value((b_112139 - 0.025)), TX(17798), Value((b_112139 - 0.008)), TX(17799), Value((b_112139 + 0.03)), TX(17800), Value((b_112139 - 0.03)), TX(231), Value(((-0.5) - (0.01 * num(s2_112140)))), TX(17801), Value(((-0.54) - j_112141)), TX(17802), Value((((-0.485) - j_112141) - (0.03 * num(s2_112140)))), TX(1623), Value((0.09 + (0.03 * num(s2_112140)))), TX(231), Value(((-0.5) - j_112141)), TX(231), Value((0.12 + (0.02 * num(s2_112140)))), TX(17803)});
}
// back 176415
Value w21329(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_112363 = c.fn->held_()[0];  Value p_112364 = c[0]; Value w_112365 = c[1]; Value h4_112366 = c[2]; 
return ({ const Value t279510[] = {p_112364, w_112365, h4_112366, wet7_112363}; call(G.shed3_5923, undefined, t279510, uint32_t(4)); });
}
// function 176692
Value w21377(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112488 = c[0]; 
return ({ const Value t279910[] = {p2_112488, Value(0.0), Value(0.0), Value(0.5)}; call(G.thistle_5916, undefined, t279910, uint32_t(4)); });
}
// back 177124
Value w21456(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112657 = c.fn->held_()[0];  Value p_112658 = c[0]; Value w_112659 = c[1]; Value h4_112660 = c[2]; 
(void)({ const Value t280485[] = {p_112658, w_112659, h4_112660, ({ Obj* t280486 = object(3); copyInto(t280486, G.NIGHTFIELD_5934); t280486->put(NM(2369), Value(0.9)); t280486->put(NM(2370), Value(0.26)); Value{t280486}; })}; call(G.strip3_5929, undefined, t280485, uint32_t(4)); });
(void)({ const Value t280487[] = {p_112658, Value((-0.1)), Value(2.4), Value(0.42), made(SHAPE(1081), {Value(!truthy(({ Value t280489; t280489 = ({ const Value t280491 = ({ const Value t280490 = get(q2_112657, NM(328), SITE(185517)); if (t280490.none()) goto L280488; get(t280490, NM(201), SITE(185518)); }); if (t280491.none()) goto L280488; get(t280491, NM(75), SITE(185519)); }); L280488: t280489; })))})}; call(G.rail2_5905, undefined, t280487, uint32_t(5)); });
(void)({ const Value t280492[] = {p_112658, Value(3.05), Value(0.02), Value(0.4)}; call(G.flagline_5907, undefined, t280492, uint32_t(4)); });
for (Walk t280493(listed({Value(3.0), Value(3.22)})); t280493.next();) { Value a2_112661 = t280493.now();
(void)({ const Value t280494[] = {p_112658, a2_112661, Value(0.0), Value(0.0)}; call(G.hole4_5915, undefined, t280494, uint32_t(4)); });
}
return undefined;
}
// function 177761
Value w21566(const Call& c) { (void)c;     Value p_113001 = c[0]; Value w_113002 = c[1]; Value h4_113003 = c[2]; 
(void)({ const Value t281395 = p_113001; ({ const Value t281396[] = {Value((-0.1)), Value((-0.1)), add(w_113002, Value(0.2)), add(h4_113003, Value(0.2)), TX(18211), Value(0.0)}; invoke(t281395, NM(157), SITE(185936), t281396, uint32_t(6)); }); });
(void)({ const Value t281397 = p_113001; ({ const Value t281398[] = {Value(0.78), Value((num(h4_113003) * 0.3)), Value(0.86), Value((num(h4_113003) * 0.56)), ({ const Value t281399 = p_113001; ({ const Value t281400[] = {Value(0.0), Value((num(h4_113003) * 0.3)), Value(0.0), Value((num(h4_113003) * 0.86)), listed({Value(0.0), TX(17997)}), listed({Value(0.35), TX(17998)}), listed({Value(1.0), TX(17999)})}; invoke(t281399, NM(265), SITE(185937), t281400, uint32_t(7)); }); }), TX(17993), Value(0.08), Value(0.04)}; invoke(t281397, NM(157), SITE(185938), t281398, uint32_t(8)); }); });
(void)({ const Value t281401 = p_113001; ({ const Value t281402[] = {listed({listed({Value(0.76), Value((num(h4_113003) * 0.88))}), listed({Value(1.0), Value((num(h4_113003) * 0.88))}), listed({Value(0.86), Value((num(h4_113003) * 0.28))}), listed({Value(0.76), Value((num(h4_113003) * 0.28))})}), TX(18212)}; invoke(t281401, NM(253), SITE(185939), t281402, uint32_t(2)); }); });
(void)({ const Value t281403 = p_113001; ({ const Value t281404[] = {Value((-0.1)), Value((num(h4_113003) * 0.14)), add(w_113002, Value(0.2)), Value(0.03), TX(17571)}; invoke(t281403, NM(157), SITE(185940), t281404, uint32_t(5)); }); });
return undefined;
}
// function 177811
Value w21579(const Call& c) { Globals& G = *now_; (void)c;     Value p_113040 = c[0]; Value w_113041 = c[1]; Value h4_113042 = c[2]; Value q3_113043 = c[3]; 
(void)({ const Value t281483[] = {p_113040, w_113041, h4_113042, ({ Obj* t281484 = object(4); copyInto(t281484, G.NIGHTFIELD_5934); t281484->put(NM(8), Value(0.62)); t281484->put(NM(163), Value(0.34)); t281484->put(NM(438), Value(0.0)); Value{t281484}; })}; call(G.FAR13_5943, undefined, t281483, uint32_t(4)); });
Value f3_113044 = ({ const Value t281488 = ({ Value t281486; t281486 = ({ const Value t281487 = get(q3_113043, NM(328), SITE(185977)); if (t281487.none()) goto L281485; get(t281487, NM(201), SITE(185978)); }); L281485: t281486; }); truthy(t281488) ? t281488 : Value(object()); });
(void)({ const Value t281489[] = {p_113040, w_113041, Value((num(h4_113042) * 0.5)), TX(18218), TX(18219), Value(110.0), Value(0.2)}; call(G.grass2_5900, undefined, t281489, uint32_t(7)); });
if (truthy(get(f3_113044, NM(75), SITE(185979)))) {
{
(void)({ const Value t281490[] = {p_113040, Value((-0.1)), Value(0.5), Value((num(h4_113042) * 0.34)), Value(object())}; call(G.rail2_5905, undefined, t281490, uint32_t(5)); });
(void)({ const Value t281491 = p_113040; ({ const Value t281492[] = {glue({TX(18220), Value(((num(h4_113042) * 0.34) + 0.34)), TX(18221), Value(((num(h4_113042) * 0.34) + 0.2)), TX(18222), Value(((num(h4_113042) * 0.34) + 0.34)), TX(1716), Value(((num(h4_113042) * 0.34) + 0.64)), TX(18221), Value(((num(h4_113042) * 0.34) + 0.5)), TX(4511), Value(((num(h4_113042) * 0.34) + 0.64)), TX(3777)}), ({ const Value t281493 = p_113040; ({ const Value t281494[] = {Value(0.0), Value(((num(h4_113042) * 0.34) + 0.2)), Value(0.0), Value(((num(h4_113042) * 0.34) + 0.64)), listed({Value(0.0), TX(4797)}), listed({Value(0.45), TX(4798)}), listed({Value(1.0), TX(1719)})}; invoke(t281493, NM(265), SITE(185980), t281494, uint32_t(7)); }); }), G.INK22_5892, Value(0.004)}; invoke(t281491, NM(247), SITE(185981), t281492, uint32_t(4)); }); });
(void)({ const Value t281495[] = {p_113040, Value(1.5), Value(2.1), Value((num(h4_113042) * 0.34)), Value(object())}; call(G.rail2_5905, undefined, t281495, uint32_t(5)); });
}
} else {
{
(void)({ const Value t281496[] = {p_113040, Value((-0.1)), Value(0.4), Value((num(h4_113042) * 0.34)), made(SHAPE(1081), {Value(1.0)})}; call(G.rail2_5905, undefined, t281496, uint32_t(5)); });
(void)({ const Value t281497 = p_113040; ({ const Value t281498[] = {Value(0.4), Value(((num(h4_113042) * 0.34) + 0.5)), Value(function(w21580, "", 1, {}, 2)), Value((-0.8))}; invoke(t281497, NM(457), SITE(185982), t281498, uint32_t(4)); }); });
(void)({ const Value t281499[] = {p_113040, Value(1.72), Value(2.1), Value((num(h4_113042) * 0.34)), made(SHAPE(1081), {Value(1.0)})}; call(G.rail2_5905, undefined, t281499, uint32_t(5)); });
}
}
return undefined;
}
// function 177878
Value w21594(const Call& c) { Globals& G = *now_; (void)c;     Value p_113089 = c[0]; Value w_113090 = c[1]; Value h4_113091 = c[2]; 
(void)({ const Value t281580[] = {p_113089, w_113090, h4_113091, TX(5337)}; call(G.speck2_5946, undefined, t281580, uint32_t(4)); });
(void)({ const Value t281581 = p_113089; ({ const Value t281582[] = {Value((-0.1)), Value((num(h4_113091) * 0.7)), add(w_113090, Value(0.2)), Value((num(h4_113091) * 0.1)), TX(18233), Value(0.0)}; invoke(t281581, NM(157), SITE(186022), t281582, uint32_t(6)); }); });
return undefined;
}
// over 178259
Value w21675(const Call& c) { Globals& G = *now_; (void)c;     Value p_113337 = c[0]; Value t_113338 = c[1]; Value q3_113339 = c[2]; 
for (Walk t282166(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t282166.next();) { const Value t282167 = listOf(t282166.now()); Value a2_113340 = element(t282167, 0.0); Value b_113341 = element(t282167, 1.0);
(void)({ const Value t282168 = p_113337; ({ const Value t282169[] = {a2_113340, Value((num(get(q3_113339, NM(220), SITE(186305))) * num(b_113341))), Value(0.32), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.04 * num(({ const Value t282170[] = {Value((num(t_113338) * 13.0))}; call(G.sin11_5895, undefined, t282170, uint32_t(1)); })))))}; invoke(t282168, NM(239), SITE(186306), t282169, uint32_t(5)); }); });
}
return undefined;
}
// constructor 178318
Value w21688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_113377 = c[0]; Value name_113378 = c[1]; Value t282245 = c[2]; if (t282245.undef()) t282245 = Value(0.62); Value high4_113379 = t282245; 
(void)({ const Value t282246[] = {app_113377, name_113378, Value(array())}; superCall(self, c.fn, t282246, uint32_t(3), fresh); });
(void)({ const Value t282247 = high4_113379; set(self, NM(454), t282247, SITE(186339)); t282247; });
(void)({ const Value t282248 = made(SHAPE(2937), {Value(0.0), Value(array())}); set(self, NM(677), t282248, SITE(186340)); t282248; });
(void)({ const double t282249 = 0.0; set(self, NM(152), Value(t282249), SITE(186341)); t282249; });
return self;
}
// function 178448
Value w21708(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value E2_113439 = c.fn->held_()[0]; const Value t_113441 = c.fn->held_()[1];  Value p2_113445 = c[0]; 
if (truthy(get(E2_113439, NM(3182), SITE(186540)))) {
(void)({ Arr* t282451 = array(3); t282451->push(p2_113445); spread(t282451, get(E2_113439, NM(3182), SITE(186541))); t282451->push(t_113441); const Value t282451r = call(G.pennant_5909, undefined, t282451->a, uint32_t(t282451->n)); keep(t282451); t282451r; });
}
(void)({ const Value t282452 = E2_113439; ({ const Value t282453[] = {p2_113445, t_113441, self}; invoke(t282452, NM(832), SITE(186542), t282453, uint32_t(3)); }); });
if (truthy(({ const Value t282454 = get(E2_113439, NM(2354), SITE(186543)); !truthy(t282454) ? t282454 : Value(!truthy(get(self, NM(1730), SITE(186544)))); }))) {
{
(void)({ const Value t282455[] = {p2_113445, t_113441, element(get(E2_113439, NM(2354), SITE(186545)), 0.0), element(get(E2_113439, NM(2354), SITE(186546)), 1.0), ({ const Value t282456 = element(get(E2_113439, NM(2354), SITE(186547)), 2.0); truthy(t282456) ? t282456 : Value(0.22); }), ({ const Value t282457 = element(get(E2_113439, NM(2354), SITE(186548)), 3.0); truthy(t282457) ? t282457 : Value(1.7); })}; call(G.moth_5889, undefined, t282455, uint32_t(6)); });
}
}
return undefined;
}
// function 178981
Value w21790(const Call& c) { (void)c;   const Value f3_113574 = c.fn->held_()[0];  Value k_113577 = c[0]; 
return Value((equal(element(get(get(f3_113574, NM(247), SITE(187391)), NM(264), SITE(187392)), k_113577), Value(true)) || less(element(get(get(f3_113574, NM(247), SITE(187393)), NM(264), SITE(187394)), k_113577), Value(0.08), 1)));
}
// row 179192
Value w21825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_113653 = c[0]; 
double n3_113654 = (num(({ const Value t283530 = get(self, NM(75), SITE(187743)); ({ const Value t283531[] = {c2_113653}; invoke(t283530, NM(2), SITE(187744), t283531, uint32_t(1)); }); })) - 1.0); Value sure3_113655 = ({ const Value t283535 = get(c2_113653, NM(962), SITE(187745)); !truthy(t283535) ? t283535 : Value(({ Value t283534 = get(self, NM(327), SITE(187746)); equal(t283534, ({ const Value t283532 = global(NM(2666), SITE(187747)); ({ const Value t283533[] = {get(c2_113653, NM(962), SITE(187748))}; invoke(t283532, NM(2667), SITE(187749), t283533, uint32_t(1)); }); })); })); }); Value t_113656 = ({ const Value t283537 = listed({({ const Value t283536[] = {c2_113653}; call(G.sum4_5971, undefined, t283536, uint32_t(1)); }), (truthy(get(c2_113653, NM(2034), SITE(187752))) ? glue({get(c2_113653, NM(2034), SITE(187750)), TX(3031), (less(get(c2_113653, NM(2034), SITE(187751)), Value(1.0), 1) ? TX(589) : TX(2))}) : TX(2))}); ({ const Value t283538[] = {global(NM(530), SITE(187753))}; invoke(t283537, NM(53), SITE(187754), t283538, uint32_t(1)); }); });
if (!looseEqual(get(c2_113653, NM(829), SITE(187755)), null)) {
return glue({TX(18427), ({ const Value t283539 = self; ({ const Value t283540[] = {({ Obj* t283541 = object(2); copyInto(t283541, c2_113653); t283541->put(NM(829), null); Value{t283541}; })}; invoke(t283539, NM(1414), SITE(187756), t283540, uint32_t(1)); }); }), TX(18428), get(c2_113653, NM(829), SITE(187757)), TX(18429)});
}
return glue({TX(18430), (truthy(sure3_113655) ? TX(14748) : TX(2)), TX(18431), Value(n3_113654), TX(14111), (truthy(get(c2_113653, NM(892), SITE(187758))) ? TX(14112) : TX(2)), TX(18432), (truthy(sure3_113655) ? TX(18433) : ({ const Value t283542[] = {get(c2_113653, NM(2030), SITE(187759))}; call(G.h3_5968, undefined, t283542, uint32_t(1)); })), TX(17308), (truthy(element(t_113656, 0.0)) ? ({ const Value t283543[] = {element(t_113656, 0.0)}; call(G.h3_5968, undefined, t283543, uint32_t(1)); }) : TX(2)), (truthy(element(t_113656, 1.0)) ? glue({TX(4857), element(t_113656, 1.0), TX(18434)}) : TX(2)), (truthy(get(c2_113653, NM(533), SITE(187760))) ? TX(18435) : TX(2)), TX(17309), (truthy(({ const Value t283546 = get(c2_113653, NM(892), SITE(187763)); truthy(t283546) ? t283546 : get(c2_113653, NM(506), SITE(187764)); })) ? glue({TX(18359), ({ const Value t283544[] = {({ const Value t283545 = get(c2_113653, NM(892), SITE(187761)); truthy(t283545) ? t283545 : get(c2_113653, NM(506), SITE(187762)); })}; call(G.h3_5968, undefined, t283544, uint32_t(1)); }), TX(18346)}) : TX(2)), TX(4920)});
}
// function 179808
Value w21994(const Call& c) { (void)c;   const Value e_113995 = c.fn->held_()[0];   
(void)({ const bool t284675 = true; set(e_113995, NM(992), Value(t284675), SITE(188895)); t284675; });
return undefined;
}
// keyUp 180794
Value w22086(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_6138)) {
{
(void)({ const Value t285388[] = {G.keyT_6138}; call(global(NM(1250), SITE(189555)), undefined, t285388, uint32_t(1)); });
(void)(G.keyT_6138 = Value(0.0));
if (equal(G.keyIs_6139, TX(2833))) {
if (truthy(call(G.easy_6162, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t285389[] = {Value(true)}; call(G.crank6_6152, undefined, t285389, uint32_t(1)); });
 } else { (void)({ const Value t285390[] = {Value(false)}; call(G.power_6144, undefined, t285390, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_6139, TX(3317))) {
(void)({ const Value t285391[] = {TX(18750), TX(2), Value(1500.0)}; call(G.say4_7485, undefined, t285391, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t285392 = G.cranking_6151; !truthy(t285392) ? t285392 : Value(!truthy(call(G.easy_6162, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t285393[] = {Value(false)}; call(G.crank6_6152, undefined, t285393, uint32_t(1)); });
if (((equal(G.keyIs_6139, TX(2833)) && ({ double t285396 = ({ Value t285395 = ({ const Value t285394 = global(NM(1071), SITE(189556)); invoke(t285394, NM(979), SITE(189557), nullptr, uint32_t(0)); }); (num(t285395) - num(G.keyAt_6140)); }); (t285396 < G.TAP2_6137); })) && !less(get(get(G.host3_5989, NM(979), SITE(189558)), NM(2390), SITE(189559)), Value(0.0), 1))) {
(void)({ const Value t285397[] = {Value(false)}; call(G.power_6144, undefined, t285397, uint32_t(1)); });
}
}
}
(void)(G.keyIs_6139 = TX(2));
return undefined;
}
// function 180949
Value w22126(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_114132 = c.fn->held_()[0];   
(void)(G.woke_6174 = ({ const Value t285522 = global(NM(1071), SITE(189680)); invoke(t285522, NM(979), SITE(189681), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t285525 = equal(q2_114132, TX(13985)); !t285525 ? Value(t285525) : ({ const Value t285523 = get(G.body2_5982, NM(18), SITE(189682)); ({ const Value t285524[] = {TX(4832)}; invoke(t285523, NM(2413), SITE(189683), t285524, uint32_t(1)); }); }); }))) {
(void)call(G.peek_6175, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// cycMic 181116
Value w22150(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t285651 = G.S36_6008; ({ const double t285650 = Jmod(num(add(get(G.S36_6008, NM(769), SITE(189824)), Value(1.0))), 3.0); set(t285651, NM(769), Value(t285650), SITE(189825)); t285650; }); });
(void)({ const Value t285652 = G.store4_4747; ({ const Value t285653[] = {TX(1098), get(G.S36_6008, NM(769), SITE(189826))}; invoke(t285652, NM(199), SITE(189827), t285653, uint32_t(2)); }); });
(void)f6377();
(void)f6417();
(void)call(G.showEar_6179, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 181364
Value w22226(const Call& c) { (void)c;     Value q2_114265 = c[0]; 
return element(q2_114265, 1.0);
}
// level 181909
Value w22316(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_6008, NM(448), SITE(190660));
}
// open9 181998
Value w22339(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286660 = get(G.S36_6008, NM(2405), SITE(190751)); !truthy(t286660) ? t286660 : Value(!truthy(get(({ const Value t286659[] = {TX(4840)}; call(G.__5981, undefined, t286659, uint32_t(1)); }), NM(992), SITE(190752)))); });
}
// skip 182122
Value w22396(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.hello_6207)) {
return Value(false);
}
(void)({ const Value t286793 = G.hello_6207; invoke(t286793, NM(873), SITE(190839), nullptr, uint32_t(0)); });
return Value(true);
}
// function 182953
Value w22425(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286962 = get(G.S36_6008, NM(2405), SITE(191066)); !truthy(t286962) ? t286962 : ({ const Value t286961 = G.host3_5989; invoke(t286961, NM(1496), SITE(191067), nullptr, uint32_t(0)); }); });
}
// hello 182984
Value w22430(const Call& c) { Globals& G = *now_; (void)c;      
return G.hello_6207;
}
// onmessage 183077
static Sleeper g22439(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_114460 = c[0]; 
Value d_114461 = get(e_114460, NM(673), SITE(191134)); double id_114462 = (G.job2_6330 = (G.job2_6330 + 1.0)); Value rpm_114463 = ({ const Value t287037[] = {get(d_114461, NM(1938), SITE(191135)), get(d_114461, NM(1919), SITE(191136)), get(get(d_114461, NM(2193), SITE(191137)), NM(1920), SITE(191138))}; call(G.dynoGrid_23, undefined, t287037, uint32_t(3)); });
(void)({ const Value t287038[] = {get(d_114461, NM(140), SITE(191140)), get(get(d_114461, NM(2193), SITE(191141)), NM(1991), SITE(191142)), get(get(d_114461, NM(2193), SITE(191143)), NM(1920), SITE(191144))}; call(global(NM(4192), SITE(191139)), undefined, t287038, uint32_t(3)); });
Value out10_114464 = made(SHAPE(2993), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_114465 = 0.0;
for (; ({ double t287040 = k_114465; less(Value(t287040), lengthOf(rpm_114463, SITE(191145)), 0); }); (k_114465 = (k_114465 + 1.0))) {
{
Value p_114466 = ({ const Value t287041[] = {element(rpm_114463, k_114465), Value((truthy(k_114465) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(4193), SITE(191146)), undefined, t287041, uint32_t(3)); });
(void)({ const Value t287042 = get(out10_114464, NM(0), SITE(191147)); ({ const Value t287043[] = {Value(Jround(num(element(rpm_114463, k_114465))))}; invoke(t287042, NM(2), SITE(191148), t287043, uint32_t(1)); }); });
(void)({ const Value t287044 = get(out10_114464, NM(1), SITE(191149)); ({ const Value t287045[] = {element(p_114466, 0.0)}; invoke(t287044, NM(2), SITE(191150), t287045, uint32_t(1)); }); });
(void)({ const Value t287046 = get(out10_114464, NM(1991), SITE(191151)); ({ const Value t287047[] = {element(p_114466, 1.0)}; invoke(t287046, NM(2), SITE(191152), t287047, uint32_t(1)); }); });
(void)({ const Value t287048 = get(out10_114464, NM(2379), SITE(191153)); ({ const Value t287049[] = {element(p_114466, 2.0)}; invoke(t287048, NM(2), SITE(191154), t287049, uint32_t(1)); }); });
(void)({ const Value t287050[] = {made(SHAPE(2994), {get(d_114461, NM(213), SITE(191156)), get(d_114461, NM(140), SITE(191157)), out10_114464, Value(({ double t287051 = k_114465; (t287051 == (num(lengthOf(rpm_114463, SITE(191158))) - 1.0)); }))})}; call(global(NM(2653), SITE(191155)), undefined, t287050, uint32_t(1)); });
(void)(co_await Wait{({ const Value t287052[] = {Value(function(w22440, "", 1, {}, 2))}; construct(global(NM(3024), SITE(191159)), t287052, uint32_t(1)); })});
if (!(id_114462 == G.job2_6330)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w22439(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22439(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)f5, "draw.js:77 cell3"},
{(const void*)f33, "built.js:22 streets"},
{(const void*)f168, "germanykit.js:35 put7"},
{(const void*)w188, "waterface.js:14 waves"},
{(const void*)w198, "waterface.js:38 function"},
{(const void*)f215, "germanyview.js:112 beach"},
{(const void*)f219, "germanyview.js:119 vines"},
{(const void*)f244, "pumproofs.js:57 plate"},
{(const void*)w300, "germanyland.js:114 r"},
{(const void*)f336, "road.js:86 plain11"},
{(const void*)w389, "road.js:167 function"},
{(const void*)f578, "massif.js:22 all6"},
{(const void*)w638, "figure.js:208 cig"},
{(const void*)w682, "figure.js:212 mic"},
{(const void*)w832, "stationroom.js:71 r"},
{(const void*)w857, "stationroom.js:100 function"},
{(const void*)f934, "restplace.js:39 show4"},
{(const void*)w952, "restplace.js:49 function"},
{(const void*)g1045, "stationlocal.js:92 function"}, {(const void*)w1045, "stationlocal.js:92 function"},
{(const void*)w1085, "stationlocal.js:120 guest"},
{(const void*)w1128, "stationlocal.js:139 function"},
{(const void*)g1214, "stationwild.js:27 function"}, {(const void*)w1214, "stationwild.js:27 function"},
{(const void*)g1260, "stationwild.js:49 function"}, {(const void*)w1260, "stationwild.js:49 function"},
{(const void*)g1261, "stationwild.js:50 function"}, {(const void*)w1261, "stationwild.js:50 function"},
{(const void*)g1355, "stationrest.js:56 function"}, {(const void*)w1355, "stationrest.js:56 function"},
{(const void*)w1489, "stationmoon.js:17 function"},
{(const void*)f1655, "carpipes.js:41 plate2"},
{(const void*)w1785, "carart.js:1479 function"},
{(const void*)w1820, "clouds.js:193 function"},
{(const void*)f2006, "roadpaint.js:84 in2"},
{(const void*)f2110, "roadview.js:378 J5"},
{(const void*)f2146, "roadview.js:428 rivers"},
{(const void*)w2194, "roadview.js:508 function"},
{(const void*)w2201, "roadview.js:514 function"},
{(const void*)f2218, "roadview.js:545 h5"},
{(const void*)f2247, "roadview.js:601 dust2"}, {(const void*)w2247, "roadview.js:601 dust2"},
{(const void*)w2253, "roadview.js:612 function"},
{(const void*)f2256, "roadview.js:661 banks2"},
{(const void*)f2305, "roadview.js:725 on13"},
{(const void*)f2306, "roadview.js:725 lum2"},
{(const void*)w2393, "roadview.js:217 function"},
{(const void*)w2451, "roadview.js:648 function"},
{(const void*)w2452, "roadview.js:651 function"},
{(const void*)w2613, "nevadaland.js:55 function"},
{(const void*)w2620, "nevadaland.js:67 function"},
{(const void*)f2749, "africahouses.js:33 fire2"},
{(const void*)w2776, "africaview.js:91 Y"},
{(const void*)w2895, "asiaview.js:163 function"},
{(const void*)f2919, "asiaview.js:406 r"}, {(const void*)w2919, "asiaview.js:406 r"},
{(const void*)w2934, "asiaplaces.js:52 function"},
{(const void*)w2955, "asiaplaces.js:94 function"},
{(const void*)f3001, "africaplaces.js:76 r"}, {(const void*)w3001, "africaplaces.js:76 r"},
{(const void*)w3031, "asiabazaar.js:47 function"},
{(const void*)f3108, "floridaplaces.js:91 bayblock"}, {(const void*)w3108, "floridaplaces.js:91 bayblock"},
{(const void*)f3170, "moontown.js:137 scene"},
{(const void*)f3172, "moontown.js:139 col"}, {(const void*)w3172, "moontown.js:139 col"},
{(const void*)f3196, "mooncity.js:39 columns"},
{(const void*)f3325, "mooncity.js:188 farWall"},
{(const void*)w3367, "mooncity.js:234 function"},
{(const void*)f3534, "japankit.js:152 tea"},
{(const void*)f3565, "japantokyo.js:44 planned"},
{(const void*)f3614, "japantokyo.js:138 r"},
{(const void*)f3730, "japansights.js:55 nakamise"}, {(const void*)w3730, "japansights.js:55 nakamise"},
{(const void*)f3757, "japanplaces.js:6 f3"},
{(const void*)w3765, "japanplaces.js:11 function"},
{(const void*)f3831, "coarse.js:86 land2"},
{(const void*)f3882, "bridges.js:11 build3"},
{(const void*)w3920, "earth.js:47 function"},
{(const void*)f4009, "roofs.js:77 tone3"},
{(const void*)f4051, "portal.js:21 arch"},
{(const void*)w4079, "borewall.js:9 function"},
{(const void*)f4112, "fans.js:31 h4"},
{(const void*)w4138, "sites.js:313 function"},
{(const void*)f4184, "mend.js:18 over22"},
{(const void*)w4195, "mend.js:23 function"},
{(const void*)f4249, "form3.js:15 shape8"},
{(const void*)w4282, "form3.js:84 function"},
{(const void*)w4295, "form3.js:102 function"},
{(const void*)w4372, "form3.js:172 function"},
{(const void*)f4548, "meet.js:93 P15"},
{(const void*)f4632, "wetland.js:24 clump"},
{(const void*)f4852, "solid.js:117 leaf4"},
{(const void*)f5063, "scene.js:230 shred"},
{(const void*)w5096, "order.js:10 function"},
{(const void*)w5138, "radio.js:22 function"},
{(const void*)w5161, "builder.js:25 function"},
{(const void*)f5208, "builder.js:14 put7"},
{(const void*)w5254, "builder.js:54 function"},
{(const void*)w5285, "story.js:542 function"},
{(const void*)w5679, "shopunder.js:19 function"},
{(const void*)w5758, "shopollie.js:94 function"},
{(const void*)w5811, "shopdrive.js:40 function"},
{(const void*)w5868, "shophome.js:64 function"},
{(const void*)w6001, "shopshed.js:224 view"},
{(const void*)w6036, "shopshed.js:263 function"},
{(const void*)w6056, "shopshed.js:272 fx"},
{(const void*)w6064, "shopshed.js:280 function"},
{(const void*)w6085, "shopshed.js:301 function"},
{(const void*)w6181, "shopacts.js:105 function"},
{(const void*)f6195, "shopacts.js:145 swap2"}, {(const void*)w6195, "shopacts.js:145 swap2"},
{(const void*)f6231, "shopdeal.js:8 rust"},
{(const void*)w6352, "storyart.js:152 function"},
{(const void*)w6365, "main.js:37 function"},
{(const void*)w6569, "draw.js:204 ownOf"},
{(const void*)w6572, "draw.js:208 footing"},
{(const void*)w6587, "draw.js:231 berth"},
{(const void*)w6653, "draw.js:343 function"},
{(const void*)f6669, "draw.js:368 Y"},
{(const void*)w6736, "dials2.js:163 max"},
{(const void*)w6752, "dials2.js:206 live"},
{(const void*)w6896, "dials.js:83 path"},
{(const void*)w7128, "dials.js:464 function"},
{(const void*)w7150, "dials.js:550 function"},
{(const void*)f7164, "dials.js:589 put7"},
{(const void*)w7230, "clocks.js:204 function"},
{(const void*)w7243, "clocks.js:211 function"},
{(const void*)w7279, "clocks.js:269 function"},
{(const void*)w7390, "roadshape.js:18 zOf"},
{(const void*)w7497, "trains.js:7 n"},
{(const void*)w7511, "sightnames.js:50 BOX"},
{(const void*)w7515, "shadows.js:12 each"},
{(const void*)w7573, "water.js:42 wide"},
{(const void*)w7607, "germanyview.js:6 function"},
{(const void*)w7633, "germanyview.js:87 function"},
{(const void*)w7700, "germanydom.js:40 blocks"},
{(const void*)w7838, "germanystation.js:93 lorrymast"},
{(const void*)w7849, "alpsview.js:7 hex"},
{(const void*)w7896, "alpsview.js:79 function"},
{(const void*)w7972, "germanysights.js:6 function"},
{(const void*)w8065, "germanyland.js:17 sandstone"},
{(const void*)w8079, "germanyland.js:41 saw"},
{(const void*)w8095, "germanyland.js:57 function"},
{(const void*)f8216, "germanylittles.js:91 pt"},
{(const void*)w8266, "road.js:242 altaz"},
{(const void*)w8399, "roadfast.js:9 constructor"},
{(const void*)w8572, "roadhand.js:69 nerve"},
{(const void*)w8579, "roadhand.js:88 home"},
{(const void*)w8584, "roadhand.js:106 backs"},
{(const void*)w8670, "traffic.js:231 down"},
{(const void*)w8682, "figure.js:6 mid2"},
{(const void*)w8733, "figure.js:62 squeeze"},
{(const void*)w8799, "figure.js:129 overone"},
{(const void*)w8857, "roadbeasts.js:5 P7"},
{(const void*)w8882, "roadside.js:33 shut"},
{(const void*)w8948, "moonsuit.js:20 outfit"},
{(const void*)w9266, "stationmoon.js:7 function"},
{(const void*)w9294, "stationlife.js:72 r"},
{(const void*)g9317, "stationlife.js:102 all"}, {(const void*)w9317, "stationlife.js:102 all"},
{(const void*)w9722, "shopthings.js:1 ENGINES"},
{(const void*)w10097, "wild.js:130 wiper"},
{(const void*)w10159, "weatherview.js:111 function"},
{(const void*)w10293, "shopwrecks.js:6 function"},
{(const void*)w10312, "shopwrecks.js:77 function"},
{(const void*)w10370, "roaddust.js:52 soil"},
{(const void*)w10386, "skytable.js:5 un"},
{(const void*)w10493, "roadview.js:155 topOf"},
{(const void*)w10504, "roadview.js:164 function"},
{(const void*)w10525, "alpssights.js:24 tower2"},
{(const void*)w10646, "alpsland.js:22 has4"},
{(const void*)w10701, "alpsregions.js:24 species"},
{(const void*)w10832, "nevadaview.js:38 sagebush"},
{(const void*)w10848, "nevadaview.js:91 sunSide"},
{(const void*)w10920, "nevadaview.js:273 vultures"},
{(const void*)w11005, "nevadaland.js:76 share"},
{(const void*)w11075, "nevadathird.js:4 day5"},
{(const void*)w11156, "nevadasights.js:75 function"},
{(const void*)w11193, "nevadasights.js:119 granitecape"},
{(const void*)w11224, "nevadasights.js:155 haybarn"},
{(const void*)w11236, "nevadasights.js:163 function"},
{(const void*)w11311, "nevadalittles.js:97 lemonade"},
{(const void*)w11532, "africaplants.js:32 karoobush"},
{(const void*)w11550, "africahouses.js:59 sacks"},
{(const void*)w11663, "africaview.js:12 rocks2"},
{(const void*)w11664, "africaview.js:13 flatWater"},
{(const void*)w11667, "africaview.js:18 function"},
{(const void*)w11709, "africaview.js:55 function"},
{(const void*)w11788, "africamarket.js:6 function"},
{(const void*)w11809, "africamarket.js:23 function"},
{(const void*)w11853, "africamarket.js:82 function"},
{(const void*)w11997, "asiaview.js:329 bikes"},
{(const void*)w12086, "asiaplaces.js:172 function"},
{(const void*)w12180, "africaplaces.js:82 wins"},
{(const void*)w12319, "africa.js:70 species"},
{(const void*)w12391, "asiabazaar.js:40 function"},
{(const void*)w12483, "floridaview.js:13 function"},
{(const void*)w12508, "floridaview.js:31 sawgrass"},
{(const void*)w12536, "floridaview.js:157 launch"},
{(const void*)w12552, "floridaview.js:178 stilthouse"},
{(const void*)w12597, "floridaview.js:233 surfers"},
{(const void*)w12642, "floridaview.js:280 ibis"},
{(const void*)w12739, "floridaplaces.js:181 function"},
{(const void*)w12774, "floridaplaces.js:211 dryport"},
{(const void*)w12781, "floridaplaces.js:222 canetrain"},
{(const void*)w12794, "floridaplaces.js:233 function"},
{(const void*)w12841, "floridaplaces.js:284 morningriders"},
{(const void*)w12920, "florida.js:68 function"},
{(const void*)w12934, "florida.js:89 function"},
{(const void*)w12944, "florida.js:121 function"},
{(const void*)f13016, "moonstamp.js:54 r"},
{(const void*)w13162, "mooncity.js:16 a"},
{(const void*)w13176, "mooncity.js:88 BENCH"},
{(const void*)w13236, "moonlockview.js:20 vents"},
{(const void*)w13296, "moonsights.js:52 cablelayer"},
{(const void*)w13302, "mooncars.js:4 add5"},
{(const void*)w13352, "dreamview.js:54 behind5"},
{(const void*)w13453, "japankit.js:21 meadow2"},
{(const void*)w13525, "japantokyo.js:18 function"},
{(const void*)f13599, "japanplaces.js:14 nose2"},
{(const void*)w13677, "japanplaces.js:98 rim"},
{(const void*)w13933, "stamps.js:24 function"},
{(const void*)w14005, "earth.js:50 G_"},
{(const void*)w14063, "roofs.js:137 wordFor"},
{(const void*)w14132, "fans.js:25 of2"},
{(const void*)w14135, "sites.js:15 function"},
{(const void*)w14154, "sites.js:36 crowd"},
{(const void*)w14157, "sites.js:40 wheels"},
{(const void*)w14179, "sites.js:69 function"},
{(const void*)f14255, "sites.js:165 a2"},
{(const void*)w14270, "sites.js:213 up"},
{(const void*)w14363, "close.js:22 make"},
{(const void*)w14477, "moon.js:112 function"},
{(const void*)w14611, "moon.js:192 step"},
{(const void*)w14705, "meet.js:1 MID"},
{(const void*)w14788, "skyline.js:8 asia"},
{(const void*)w14838, "scene.js:75 stake"},
{(const void*)w14839, "scene.js:77 even"},
{(const void*)w14842, "scene.js:80 unbridged"},
{(const void*)w14957, "scene.js:222 function"},
{(const void*)w15000, "scene.js:264 function"},
{(const void*)f15061, "scene.js:332 X"},
{(const void*)w15093, "scene.js:363 function"},
{(const void*)w15209, "pen.js:45 plate"},
{(const void*)w15218, "solid.js:4 function"},
{(const void*)w15243, "traffic.js:16 function"},
{(const void*)w15298, "traffic.js:150 one6"},
{(const void*)w15306, "traffic.js:175 nose"},
{(const void*)w15369, "traffic.js:281 nose"},
{(const void*)w15411, "traffic.js:354 back"},
{(const void*)w15413, "traffic.js:356 back"},
{(const void*)w15777, "young.js:476 dash"},
{(const void*)w16117, "hoods.js:36 draw"},
{(const void*)w16256, "maker.js:25 function"},
{(const void*)w16278, "mirror.js:19 car"},
{(const void*)w16412, "rubber.js:9 lift"},
{(const void*)w16459, "fall.js:10 draw"},
{(const void*)w16479, "rear.js:33 lay2"},
{(const void*)w16493, "hall.js:10 function"},
{(const void*)w16523, "view.js:49 function"},
{(const void*)w16607, "room.js:17 constructor"},
{(const void*)w16611, "room.js:25 function"},
{(const void*)w16650, "room.js:68 function"},
{(const void*)w16652, "room.js:74 function"},
{(const void*)w16655, "young.js:9 door"},
{(const void*)w16692, "eight.js:75 function"},
{(const void*)w16910, "scene.js:302 event"},
{(const void*)w16926, "scene.js:379 function"},
{(const void*)w16952, "scene.js:484 doused"},
{(const void*)w17018, "crash.js:9 ease10"},
{(const void*)w17031, "crash.js:40 pace"},
{(const void*)w17040, "crash.js:80 stop"},
{(const void*)w17083, "ride.js:41 wide"},
{(const void*)w17136, "strip.js:86 function"},
{(const void*)w17184, "profile.js:12 function"},
{(const void*)w17218, "garage.js:41 function"},
{(const void*)w17275, "crowd.js:56 smile"},
{(const void*)w17455, "surroundlife.js:91 function"},
{(const void*)w17509, "surroundlife.js:148 function"},
{(const void*)w17582, "surroundlife.js:210 function"},
{(const void*)w17704, "surround.js:142 function"},
{(const void*)w17723, "surround.js:161 function"},
{(const void*)w17768, "surround.js:216 far7"},
{(const void*)w17827, "station.js:37 takes"},
{(const void*)w17842, "station.js:53 scene"},
{(const void*)w17881, "station.js:140 hum"},
{(const void*)w17944, "radio.js:29 set"},
{(const void*)w18038, "announcer.js:95 function"},
{(const void*)w18162, "venue.js:39 mood"},
{(const void*)w18227, "venue.js:127 function"},
{(const void*)w18319, "tour.js:19 today"},
{(const void*)w18324, "tour.js:26 function"},
{(const void*)w18419, "tour.js:211 level2"},
{(const void*)w18468, "jpg.js:50 step"},
{(const void*)w18486, "hello.js:31 function"},
{(const void*)w18571, "rumble.js:16 lasting"},
{(const void*)w18738, "story.js:294 act"},
{(const void*)w18764, "story.js:339 only"},
{(const void*)w18767, "story.js:340 lines"},
{(const void*)w18808, "story.js:415 none"},
{(const void*)w18976, "career.js:286 score"},
{(const void*)w18993, "career.js:313 spare3"},
{(const void*)w19149, "career.js:555 haggle"},
{(const void*)w19150, "career.js:555 function"},
{(const void*)w19231, "career.js:638 price"},
{(const void*)w19247, "career.js:649 loanSizes"},
{(const void*)w19257, "career.js:671 premiumOf"},
{(const void*)w19283, "career.js:883 southern"},
{(const void*)w19333, "career.js:967 function"},
{(const void*)w19355, "career.js:1001 function"},
{(const void*)w19420, "career.js:1038 order"},
{(const void*)w19434, "career.js:1046 people"},
{(const void*)w19541, "shoprudy.js:59 lampOf2"},
{(const void*)w19552, "shoprudy.js:65 function"},
{(const void*)w19588, "shopcar.js:6 set"},
{(const void*)w19623, "shopmarta.js:39 function"},
{(const void*)w19731, "shopollie.js:81 parked"},
{(const void*)w19855, "shopollie.js:192 function"},
{(const void*)w19987, "shophome.js:88 function"},
{(const void*)f20137, "shopshed.js:88 tyre2"},
{(const void*)w20210, "shoppaint.js:22 mist4"},
{(const void*)w20264, "shoplife.js:23 function"},
{(const void*)w20327, "shoplife.js:41 at"},
{(const void*)w20427, "shopsound.js:33 function"},
{(const void*)w20483, "shop.js:54 view"},
{(const void*)w20530, "shop.js:93 function"},
{(const void*)w20571, "shopview.js:21 shows"},
{(const void*)w20582, "shopview.js:33 job"},
{(const void*)w20627, "shopdeal.js:53 props"},
{(const void*)w20636, "shopdeal.js:58 spot4"},
{(const void*)w20661, "shopbig.js:7 lid5"},
{(const void*)w20688, "shopfilm.js:19 clamp47"},
{(const void*)w20718, "shopfilm.js:59 kept15"},
{(const void*)w20762, "firstplaces.js:80 X"},
{(const void*)w20779, "firstplaces.js:113 function"},
{(const void*)w20889, "firstevening.js:155 lamp"},
{(const void*)w21041, "lastweek.js:91 shine"},
{(const void*)w21076, "weekcard.js:58 function"},
{(const void*)w21147, "weekcard.js:124 phood"},
{(const void*)w21160, "weekcard.js:131 function"},
{(const void*)w21168, "weekcard.js:138 live"},
{(const void*)w21279, "storynear.js:26 FACE3"},
{(const void*)w21329, "storyart.js:63 back"},
{(const void*)w21377, "storyart.js:94 function"},
{(const void*)w21456, "storyart.js:132 back"},
{(const void*)w21566, "storyart.js:190 function"},
{(const void*)w21579, "storyart.js:195 function"},
{(const void*)w21594, "storyart.js:200 function"},
{(const void*)w21675, "storyart.js:228 over"},
{(const void*)w21688, "storyart.js:243 constructor"},
{(const void*)w21708, "storyart.js:267 function"},
{(const void*)w21790, "careerview.js:107 function"},
{(const void*)w21825, "careerview.js:152 row"},
{(const void*)w21994, "main.js:90 function"},
{(const void*)w22086, "main.js:282 keyUp"},
{(const void*)w22126, "main.js:300 function"},
{(const void*)w22150, "main.js:325 cycMic"},
{(const void*)w22226, "main.js:396 function"},
{(const void*)w22316, "main.js:483 level"},
{(const void*)w22339, "main.js:494 open9"},
{(const void*)w22396, "main.js:511 skip"},
{(const void*)w22425, "main.js:674 function"},
{(const void*)w22430, "main.js:681 hello"},
{(const void*)g22439, "dyno.worker.js:4 onmessage"}, {(const void*)w22439, "dyno.worker.js:4 onmessage"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
