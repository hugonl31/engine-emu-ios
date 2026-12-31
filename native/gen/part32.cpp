#include "game.hpp"
// put7 9878
Value f31(Value every2_7842, double from3_7843, Value sides3_7844, Value what_7845, double a2_7836, Value t_7835, double len2_7840, double b_7837, Value l_7839) { 
if (!truthy(every2_7842)) {
return undefined;
}
{ double n3_7846 = Jmax(0.0, std::floor((((a2_7836 - num(get(t_7835, NM(78), SITE(274)))) - from3_7843) / num(every2_7842))));
for (; ((from3_7843 + (n3_7846 * num(every2_7842))) < (len2_7840 - 14.0)); (n3_7846 = (n3_7846 + 1.0))) {
{
Value X_7847 = ({ Value t381 = add(get(t_7835, NM(78), SITE(275)), Value(from3_7843)); add(t381, Value((n3_7846 * num(every2_7842)))); });
if (less(X_7847, Value(b_7837), 3)) {
break;
}
if ((less(X_7847, Value(a2_7836), 0) || less(X_7847, add(get(t_7835, NM(78), SITE(276)), Value(14.0)), 0))) {
continue;
}
for (Walk t382(sides3_7844); t382.next();) { Value side7_7848 = t382.now();
if (!truthy(({ const Value t383 = l_7839; ({ const Value t384[] = {Value(function(w32, "", 1, {side7_7848, X_7847}, 2))}; invoke(t383, NM(56), SITE(277), t384, uint32_t(1)); }); }))) {
(void)({ const Value t385 = l_7839; ({ const Value t386[] = {made(SHAPE(2), {X_7847, side7_7848, what_7845})}; invoke(t385, NM(2), SITE(278), t386, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// put7 10034
Value f42(double X2_7942, Value m4_7943, Value more8_7944, Value out10_7911, Value side7_7906, double n3_7922, double id_7921, Value w_7902, bool front6_7920, Value q2_7910) { 
double k2_7945 = f41(X2_7942, m4_7943, w_7902, side7_7906, front6_7920, q2_7910);
(void)({ const Value t507 = out10_7911; ({ const Value t508[] = {({ Obj* t509 = object(8); t509->put(NM(122), Value(X2_7942)); t509->put(NM(123), side7_7906); t509->put(NM(146), Value((30.0 + k2_7945))); t509->put(NM(150), Value((num(side7_7906) * k2_7945))); t509->put(NM(153), Value(n3_7922)); t509->put(NM(148), Value(id_7921)); t509->put(NM(152), Value(1.0)); copyInto(t509, more8_7944); Value{t509}; })}; invoke(t507, NM(2), SITE(393), t508, uint32_t(1)); }); });
return undefined;
}
// out10 10555
double f80(double u_8188, double foot8_8177, double soft9_8176, double ray_8182) { 
return (foot8_8177 + ((soft9_8176 * ray_8182) * u_8188));
}
// h4 10709
Value f95(Value i_8273, double k_8274, double s2_8250) { Globals& G = *now_; 
return ({ const Value t1042[] = {add(Value((s2_8250 * 131.0)), i_8273), Value(k_8274)}; call(G.hash_260, undefined, t1042, uint32_t(2)); });
}
// closePath 11059
Value w125(const Call& c) { (void)c; Value self = c.self;  Box* cur_8470 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8467 = c.fn->held_()[1];   
(void)(cur_8470->v = null);
(void)({ const Value t1253 = get(own9_8467, NM(191), SITE(871)); ({ const Value t1254[] = {self}; invoke(t1253, NM(242), SITE(872), t1254, uint32_t(1)); }); });
return undefined;
}
// truss 11313
Value w161(const Call& c) { (void)c;   Box* P16_8623 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_8733 = c[0]; Value q2_8734 = c[1]; Value n3_8735 = c[2]; Value colour2_8736 = c[3]; Value t1529 = c[4]; if (t1529.undef()) t1529 = Value(0.8); Value w_8737 = t1529; 
Value l_8738 = listed({p_8733, q2_8734});
{ double e_8744 = 0.0;
for (; less(Value(e_8744), n3_8735, 0); (e_8744 = (e_8744 + 1.0))) {
(void)({ const Value t1531 = l_8738; ({ const Value t1532[] = {listed({f162(p_8733, (e_8744 / num(n3_8735))), f162(q2_8734, ((e_8744 + 1.0) / num(n3_8735)))}), listed({f162(q2_8734, (e_8744 / num(n3_8735))), f162(p_8733, ((e_8744 + 1.0) / num(n3_8735)))})}; invoke(t1531, NM(2), SITE(1021), t1532, uint32_t(2)); }); });
} }
(void)({ const Value t1533 = P16_8623->v; ({ const Value t1534[] = {l_8738, colour2_8736, w_8737}; invoke(t1533, NM(281), SITE(1022), t1534, uint32_t(3)); }); });
return undefined;
}
// waves 12167
Value w189(const Call& c) { Globals& G = *now_; (void)c;     Value K_8984 = c[0]; const Value t2083 = c[1]; needObject(t2083); Value H6_8985 = get(t2083, NM(227), SITE(1396)); Value z0_8986 = get(t2083, NM(147), SITE(1397)); Value z1_8987 = get(t2083, NM(359), SITE(1398)); Value t2084 = get(t2083, NM(50), SITE(1399)); if (t2084.undef()) t2084 = Value(0.0); Value id_8988 = t2084; Value t2085 = get(t2083, NM(66), SITE(1400)); if (t2085.undef()) t2085 = ({ const Value t2086[] = {K_8984}; call(G.roughOf_540, undefined, t2086, uint32_t(1)); }); Value rough_8989 = t2085; Value t2087 = get(t2083, NM(323), SITE(1401)); if (t2087.undef()) t2087 = listed({Value(150.0), Value(176.0), Value(186.0)}); Value tint4_8990 = t2087; Value t2088 = get(t2083, NM(134), SITE(1402)); if (t2088.undef()) t2088 = Value(1.0); Value a2_8991 = t2088; 
const Value t2089 = K_8984; needObject(t2089); Value c2_8992 = get(t2089, NM(167), SITE(1403)); Value css12_8993 = get(t2089, NM(268), SITE(1404)); Value mixc17_8994 = get(t2089, NM(269), SITE(1405)); Value L3_8995 = get(t2089, NM(198), SITE(1406)); Value PX_8996 = get(t2089, NM(328), SITE(1407)); Value PY_8997 = get(t2089, NM(329), SITE(1408)); Value box10_8998 = get(t2089, NM(84), SITE(1409)); Value right_8999 = get(t2089, NM(332), SITE(1410)); Value s2_9000 = get(t2089, NM(78), SITE(1411)); Value f3_9001 = get(t2089, NM(208), SITE(1412)); Value dz_9002 = get(t2089, NM(319), SITE(1413)); Value time_9003 = get(t2089, NM(161), SITE(1414)); Value here3_9004 = get(t2089, NM(158), SITE(1415)); Value y02_9005 = ({ const Value t2090[] = {H6_8985, z1_8987}; call(PY_8997, undefined, t2090, uint32_t(2)); }); Value y12_9006 = ({ const Value t2091[] = {H6_8985, z0_8986}; call(PY_8997, undefined, t2091, uint32_t(2)); }); double tall2_9007 = (num(y12_9006) - num(y02_9005));
if ((tall2_9007 < 1.5)) {
return undefined;
}
const Value t2092 = f186(K_8984); needObject(t2092); Value S37_9008 = get(t2092, NM(78), SITE(1416)); Value M7_9009 = get(t2092, NM(270), SITE(1417)); double wind_9010 = ((-num(({ const Value t2093 = get(here3_9004, NM(307), SITE(1418)); truthy(t2093) ? t2093 : Value(0.0); }))) * 0.22); Value gone2_9011 = f188(K_8984); Value light5_9012 = ({ const Value t2094[] = {({ const Value t2095[] = {get(L3_8995, NM(308), SITE(1419)), get(L3_8995, NM(49), SITE(1420)), Value(0.3)}; call(mixc17_8994, undefined, t2095, uint32_t(3)); }), G.WHITE3_536, Value((0.22 + (0.22 * num(get(L3_8995, NM(298), SITE(1421))))))}; call(mixc17_8994, undefined, t2094, uint32_t(3)); }); Value dark5_9013 = ({ const Value t2096[] = {({ const Value t2097[] = {get(L3_8995, NM(13), SITE(1422)), ({ const Value t2098 = L3_8995; ({ const Value t2099[] = {tint4_8990}; invoke(t2098, NM(302), SITE(1423), t2099, uint32_t(1)); }); }), Value(0.3)}; call(mixc17_8994, undefined, t2097, uint32_t(3)); }), G.BLACK3_537, Value(0.34)}; call(mixc17_8994, undefined, t2096, uint32_t(3)); }); double calm2_9014 = (1.0 - num(rough_8989)); Value D10_9015 = Value(array()); Value W9_9016 = Value(array()); Value G17_9017 = Value(array()); Value C6_9018 = Value(array()); double many4_9019 = (0.42 + (0.5 * num(rough_8989)));
{ double i_9021 = std::ceil(({ double t2101 = std::log((num(z0_8986) / G.AT0_543)); (t2101 / std::log(G.ROW_542)); })); double i1_9022 = std::floor(({ double t2102 = std::log((num(z1_8987) / G.AT0_543)); (t2102 / std::log(G.ROW_542)); }));
for (; (i_9021 <= i1_9022); (i_9021 = (i_9021 + 1.0))) {
{
double lev_9023 = 0.0;
while (((lev_9023 < 7.0) && !truthy(double(i32(({ double t2103 = i_9021; double(i32(t2103) >> (u32(lev_9023) & 31)); })) & i32(1.0))))) {
(lev_9023 = (lev_9023 + 1.0));
}
double z_9024 = ({ double t2105 = G.AT0_543; (t2105 * ({ double t2104 = G.ROW_542; Jpow(t2104, i_9021); })); }); Value y_9025 = ({ const Value t2106[] = {H6_8985, Value(z_9024)}; call(PY_8997, undefined, t2106, uint32_t(2)); }); double room8_9026 = ({ double t2108 = (num(({ const Value t2107[] = {H6_8985, Value((z_9024 / G.ROW_542))}; call(PY_8997, undefined, t2107, uint32_t(2)); })) - num(y_9025)); (t2108 * Jpow(2.0, lev_9023)); }); Value show4_9027 = ({ const Value t2109[] = {Value(((room8_9026 - 1.3) / 1.3))}; call(G.clamp4_256, undefined, t2109, uint32_t(1)); });
if (less(show4_9027, Value(0.05), 0)) {
continue;
}
double m3_9028 = (num(f3_9001) / num(add(Value(z_9024), dz_9002))); double gap3_9029 = Jmax(9.0, (z_9024 * (0.1 + (0.16 * num(({ const Value t2110[] = {id_8988, Value(3102.0), Value(i_9021)}; call(G.hash_260, undefined, t2110, uint32_t(3)); })))))); double sh3_9030 = (num(gone2_9011) * (0.7 + (0.6 * num(({ const Value t2111[] = {id_8988, Value(3103.0), Value(i_9021)}; call(G.hash_260, undefined, t2111, uint32_t(3)); }))))); double a0_9031 = (std::floor((((num(s2_9000) - (({ Value t2113 = ({ const Value t2112[] = {s2_9000, Value(z_9024)}; call(PX_8996, undefined, t2112, uint32_t(2)); }); (num(t2113) - num(get(box10_8998, NM(7), SITE(1424)))); }) / m3_9028)) - sh3_9030) / gap3_9029)) - 1.0); double b0_9032 = (std::ceil(((num(add(s2_9000, Value(((num(right_8999) - num(({ const Value t2114[] = {s2_9000, Value(z_9024)}; call(PX_8996, undefined, t2114, uint32_t(2)); }))) / m3_9028)))) - sh3_9030) / gap3_9029)) + 1.0);
if (((b0_9032 - a0_9031) > 90.0)) {
continue;
}
{ double j_9033 = a0_9031;
for (; (j_9033 <= b0_9032); (j_9033 = (j_9033 + 1.0))) {
{
Value r_9034 = ({ const Value t2116[] = {add(id_8988, Value(i_9021)), Value(3104.0), Value(j_9033)}; call(G.hash_260, undefined, t2116, uint32_t(3)); });
if (less(r_9034, Value(many4_9019), 1)) {
continue;
}
double big4_9035 = (num(show4_9027) * num(({ const Value t2117[] = {Value((((many4_9019 - num(r_9034)) / 0.05) + 0.2))}; call(G.clamp4_256, undefined, t2117, uint32_t(1)); }))); double X_9036 = ((({ double t2119 = j_9033; (t2119 + (0.8 * num(({ const Value t2118[] = {add(id_8988, Value(i_9021)), Value(3105.0), Value(j_9033)}; call(G.hash_260, undefined, t2118, uint32_t(3)); })))); }) * gap3_9029) + sh3_9030); Value x_9037 = ({ const Value t2120[] = {Value(X_9036), Value(z_9024)}; call(PX_8996, undefined, t2120, uint32_t(2)); }); double wl_9038 = (Jmax(2.5, (((1.2 + (3.4 * num(({ const Value t2121[] = {add(id_8988, Value(i_9021)), Value(3106.0), Value(j_9033)}; call(G.hash_260, undefined, t2121, uint32_t(3)); })))) + (5.0 * calm2_9014)) * Jmin((m3_9028 * 1.4), 6.0))) * (0.3 + (0.7 * big4_9035))); double bob_9039 = ({ double t2124 = (num(rough_8989) * 0.5); (t2124 * std::sin(({ double t2123 = ({ double t2122 = (num(time_9003) * num(add(Value(1.1), r_9034))); (t2122 + (j_9033 * 2.1)); }); (t2123 + i_9021); }))); }); double th2_9040 = (Jmax(0.7, Jmin(2.4, (m3_9028 * (0.1 + (0.22 * num(rough_8989)))))) * big4_9035); double px3_9041 = ({ Value t2127 = element(S37_9008, 1.0); (num(t2127) * std::exp((-Jpow(({ double t2126 = (num(x_9037) - num(element(S37_9008, 0.0))); (t2126 / ({ double t2125 = (10.0 + ((num(y_9025) - num(y02_9005)) * 0.7)); (t2125 + (26.0 * num(rough_8989))); })); }), 2.0)))); }); double pm_9042 = ({ Value t2130 = element(M7_9009, 1.0); (num(t2130) * std::exp((-Jpow(({ double t2129 = (num(x_9037) - num(element(M7_9009, 0.0))); (t2129 / ({ double t2128 = (9.0 + ((num(y_9025) - num(y02_9005)) * 0.6)); (t2128 + (18.0 * num(rough_8989))); })); }), 2.0)))); }); double g_9043 = Jmax(px3_9041, pm_9042);
if ((g_9043 > 0.06)) {
(void)({ const Value t2131 = G17_9017; ({ const Value t2132[] = {listed({Value((num(x_9037) - (wl_9038 / 2.0))), add(y_9025, Value(bob_9039)), Value(wl_9038), Value(th2_9040), Value(g_9043), Value((px3_9041 > pm_9042))})}; invoke(t2131, NM(2), SITE(1425), t2132, uint32_t(1)); }); });
} else {
(void)({ const Value t2133 = ((Jmod((num(r_9034) * 97.0), 1.0) < 0.5) ? D10_9015 : W9_9016); ({ const Value t2134[] = {listed({Value((num(x_9037) - (wl_9038 / 2.0))), add(y_9025, Value(bob_9039)), Value(wl_9038), Value(th2_9040)})}; invoke(t2133, NM(2), SITE(1426), t2134, uint32_t(1)); }); });
}
if ((less(rough_8989, Value(0.62), 1) && (z_9024 < 2600.0))) {
{
double k_9044 = Jmod(({ double t2136 = (num(time_9003) * 0.35); (t2136 + (num(({ const Value t2135[] = {add(id_8988, Value(i_9021)), Value(3107.0), Value(j_9033)}; call(G.hash_260, undefined, t2135, uint32_t(3)); })) * 7.0)); }), 1.0);
if (({ Value t2140 = ({ const Value t2137[] = {add(id_8988, Value(i_9021)), Value(3108.0), Value(j_9033), Value(std::floor(({ double t2139 = (num(time_9003) * 0.35); (t2139 + (num(({ const Value t2138[] = {add(id_8988, Value(i_9021)), Value(3107.0), Value(j_9033)}; call(G.hash_260, undefined, t2138, uint32_t(3)); })) * 7.0)); })))}; call(G.hash_260, undefined, t2137, uint32_t(4)); }); less(t2140, Value(((num(rough_8989) - 0.6) * 1.1)), 0); })) {
(void)({ const Value t2141 = C6_9018; ({ const Value t2142[] = {listed({add(x_9037, Value(((wind_9010 * k_9044) * m3_9028))), Value((num(y_9025) - 0.5)), Value(Jmax(2.0, ((wl_9038 * 0.5) * std::sin((k_9044 * M_PI))))), Value(Jmax(1.0, (th2_9040 * 1.1)))})}; invoke(t2141, NM(2), SITE(1427), t2142, uint32_t(1)); }); });
}
}
}
}
} }
}
} }

(void)f190(D10_9015, dark5_9013, (num(a2_8991) * (0.1 + (0.28 * num(rough_8989)))), c2_8992, css12_8993);
(void)f190(W9_9016, light5_9012, ({ double t2143 = (num(a2_8991) * (0.14 + (0.2 * num(rough_8989)))); (t2143 * (0.35 + (0.65 * num(get(L3_8995, NM(298), SITE(1428)))))); }), c2_8992, css12_8993);
for (Walk t2144(listed({Value(true), Value(false)})); t2144.next();) { Value sun_9052 = t2144.now();
for (Walk t2145(listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(1.0)})})); t2145.next();) { const Value t2146 = listOf(t2145.now()); Value lo_9053 = element(t2146, 0.0); Value hi_9054 = element(t2146, 1.0);
(void)({ Value t2151 = ({ const Value t2147 = G17_9017; ({ const Value t2148[] = {Value(function(w191, "", 1, {sun_9052, lo_9053, hi_9054}, 2))}; invoke(t2147, NM(53), SITE(1429), t2148, uint32_t(1)); }); }); Value t2152 = (truthy(sun_9052) ? ({ const Value t2149[] = {get(L3_8995, NM(267), SITE(1430)), G.WHITE3_536, Value(0.25)}; call(mixc17_8994, undefined, t2149, uint32_t(3)); }) : ({ const Value t2150[] = {get(L3_8995, NM(49), SITE(1431)), listed({Value(226.0), Value(234.0), Value(240.0)}), Value(0.6)}; call(mixc17_8994, undefined, t2150, uint32_t(3)); })); f190(t2151, t2152, (num(a2_8991) * (less(lo_9053, Value(0.1), 0) ? 0.35 : 0.8)), c2_8992, css12_8993); });
}
}
(void)({ Value t2154 = ({ const Value t2153[] = {get(L3_8995, NM(79), SITE(1432)), G.WHITE3_536, Value((0.25 + (0.7 * num(get(L3_8995, NM(298), SITE(1433))))))}; call(mixc17_8994, undefined, t2153, uint32_t(3)); }); f190(C6_9018, t2154, (num(a2_8991) * 0.85), c2_8992, css12_8993); });
return undefined;
}
// function 12839
Value w211(const Call& c) { (void)c;     Value p_9284 = c[0]; 
return element(p_9284, 1.0);
}
// r 16429
Value f277(double n3_9829, double k_9830, Value seed2_9814) { Globals& G = *now_; if (missing(k_9830)) k_9830 = 0.0; 
return ({ const Value t3957[] = {seed2_9814, Value(n3_9829), Value(k_9830)}; call(G.hash_260, undefined, t3957, uint32_t(3)); });
}
// road 20383
Value f323(Value seed2_10140_p, Value opt_10141) { Globals& G = *now_; if (missing(seed2_10140_p)) seed2_10140_p = Value(1.0); Box* seed2_10140 = box(seed2_10140_p); if (missing(opt_10141)) opt_10141 = Value(object()); 
Box* land2_10142 = box();
Box* REG_10143 = box();
Box* JOURNEYS_10144 = box();
Box* NAMES14_10145 = box();
Box* day0_10148 = box();
Box* journeys9_10150 = box();
Box* levels_10151 = box();
Box* chapters_10152 = box();
Box* N8_10158 = box();
Box* wished_10164 = box();
Box* owners_10167 = box();
Box* here3_10180 = box();
Box* find2_10181 = box();
Box* EDGE6_10184 = box();
Box* blend4_10185 = box();
Box* of3_10195 = box();
Box* sky2_10196 = box();
Box* windAt_10199 = box();
Box* self2_10207 = box();
Box* build9_10176 = box();
build9_10176->v = Value(function(w324, "build9", 1, {Value(reinterpret_cast<uint64_t>(REG_10143), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(land2_10142), 0), Value(reinterpret_cast<uint64_t>(NAMES14_10145), 0), Value(reinterpret_cast<uint64_t>(N8_10158), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(levels_10151), 0), Value(reinterpret_cast<uint64_t>(wished_10164), 0), Value(reinterpret_cast<uint64_t>(owners_10167), 0)}, 0));
Value at15_10201 = Value(function(w393, "at15", 1, {Value(reinterpret_cast<uint64_t>(find2_10181), 0), Value(reinterpret_cast<uint64_t>(sky2_10196), 0), Value(reinterpret_cast<uint64_t>(windAt_10199), 0), Value(reinterpret_cast<uint64_t>(land2_10142), 0), Value(reinterpret_cast<uint64_t>(self2_10207), 0), Value(reinterpret_cast<uint64_t>(here3_10180), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(of3_10195), 0), Value(reinterpret_cast<uint64_t>(day0_10148), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(N8_10158), 0), Value(reinterpret_cast<uint64_t>(chapters_10152), 0), Value(reinterpret_cast<uint64_t>(build9_10176), 0), Value(reinterpret_cast<uint64_t>(blend4_10185), 0), Value(reinterpret_cast<uint64_t>(REG_10143), 0), Value(reinterpret_cast<uint64_t>(EDGE6_10184), 0)}, 0));
(void)(seed2_10140->v = Value(double(i32(std::floor(num(seed2_10140->v))) | i32(0.0))));
land2_10142->v = ({ const Value t4568 = get(opt_10141, NM(79), SITE(2923)); truthy(t4568) ? t4568 : G.europe_815; }); REG_10143->v = get(land2_10142->v, NM(424), SITE(2924)); JOURNEYS_10144->v = get(land2_10142->v, NM(425), SITE(2925)); NAMES14_10145->v = get(land2_10142->v, NM(419), SITE(2926));
(void)({ const Value t4569[] = {land2_10142->v}; call(G.known_281, undefined, t4569, uint32_t(1)); });
double lat2_10147 = ({ Value t4572 = ({ const Value t4571 = ({ const Value t4570 = get(opt_10141, NM(426), SITE(2927)); !t4570.none() ? t4570 : get(land2_10142->v, NM(426), SITE(2928)); }); !t4571.none() ? t4571 : Value(47.0); }); (num(t4572) * G.RAD2_818); }); day0_10148->v = ({ const Value t4573 = get(opt_10141, NM(298), SITE(2929)); !t4573.none() ? t4573 : Value(285.0); }); Value year_10149 = ({ const Value t4574 = get(opt_10141, NM(427), SITE(2930)); !t4574.none() ? t4574 : Value(2026.0); });
journeys9_10150->v = construct(global(NM(428), SITE(2931)), nullptr, uint32_t(0)); levels_10151->v = construct(global(NM(428), SITE(2932)), nullptr, uint32_t(0)); chapters_10152->v = construct(global(NM(428), SITE(2933)), nullptr, uint32_t(0));




N8_10158->v = Value(16.0);


wished_10164->v = Value(function(w410, "wished", 1, {Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(REG_10143), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0)}, 2));


owners_10167->v = construct(global(NM(428), SITE(2934)), nullptr, uint32_t(0));






here3_10180->v = null;
find2_10181->v = Value(function(w437, "find2", 1, {Value(reinterpret_cast<uint64_t>(here3_10180), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(N8_10158), 0), Value(reinterpret_cast<uint64_t>(chapters_10152), 0), Value(reinterpret_cast<uint64_t>(build9_10176), 0)}, 2));

Value height_10183 = Value(function(w439, "height", 1, {Value(reinterpret_cast<uint64_t>(find2_10181), 0), Value(reinterpret_cast<uint64_t>(here3_10180), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(N8_10158), 0), Value(reinterpret_cast<uint64_t>(chapters_10152), 0), Value(reinterpret_cast<uint64_t>(build9_10176), 0)}, 2));
EDGE6_10184->v = Value(2500.0);
blend4_10185->v = Value(function(w440, "blend4", 1, {Value(reinterpret_cast<uint64_t>(find2_10181), 0), Value(reinterpret_cast<uint64_t>(EDGE6_10184), 0), Value(reinterpret_cast<uint64_t>(here3_10180), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(N8_10158), 0), Value(reinterpret_cast<uint64_t>(chapters_10152), 0), Value(reinterpret_cast<uint64_t>(build9_10176), 0)}, 2));

Value across3_10188 = Value(function(w443, "across3", 1, {Value(reinterpret_cast<uint64_t>(find2_10181), 0), Value(reinterpret_cast<uint64_t>(here3_10180), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(N8_10158), 0), Value(reinterpret_cast<uint64_t>(chapters_10152), 0), Value(reinterpret_cast<uint64_t>(build9_10176), 0), Value(reinterpret_cast<uint64_t>(land2_10142), 0), Value(reinterpret_cast<uint64_t>(REG_10143), 0)}, 2));
Value tops2_10189 = Value(function(w444, "tops2", 2, {Value(reinterpret_cast<uint64_t>(find2_10181), 0), Value(reinterpret_cast<uint64_t>(here3_10180), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(N8_10158), 0), Value(reinterpret_cast<uint64_t>(chapters_10152), 0), Value(reinterpret_cast<uint64_t>(build9_10176), 0)}, 2));
Value laneEnds_10190 = Value(function(w445, "laneEnds", 2, {Value(reinterpret_cast<uint64_t>(find2_10181), 0), Value(reinterpret_cast<uint64_t>(here3_10180), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(N8_10158), 0), Value(reinterpret_cast<uint64_t>(chapters_10152), 0), Value(reinterpret_cast<uint64_t>(build9_10176), 0), Value(reinterpret_cast<uint64_t>(land2_10142), 0), Value(reinterpret_cast<uint64_t>(REG_10143), 0)}, 2));
Value regionOf_10191 = Value(function(w448, "regionOf", 1, {Value(reinterpret_cast<uint64_t>(REG_10143), 0), Value(reinterpret_cast<uint64_t>(find2_10181), 0), Value(reinterpret_cast<uint64_t>(here3_10180), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(N8_10158), 0), Value(reinterpret_cast<uint64_t>(chapters_10152), 0), Value(reinterpret_cast<uint64_t>(build9_10176), 0)}, 2));
Value made4_10192 = Value(function(w449, "made4", 1, {Value(reinterpret_cast<uint64_t>(find2_10181), 0), Value(reinterpret_cast<uint64_t>(here3_10180), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(N8_10158), 0), Value(reinterpret_cast<uint64_t>(chapters_10152), 0), Value(reinterpret_cast<uint64_t>(build9_10176), 0)}, 2));
Value lanes2_10193 = Value(function(w450, "lanes2", 1, {across3_10188, Value(reinterpret_cast<uint64_t>(find2_10181), 0), Value(reinterpret_cast<uint64_t>(here3_10180), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(N8_10158), 0), Value(reinterpret_cast<uint64_t>(chapters_10152), 0), Value(reinterpret_cast<uint64_t>(build9_10176), 0), Value(reinterpret_cast<uint64_t>(land2_10142), 0), Value(reinterpret_cast<uint64_t>(REG_10143), 0)}, 2));
Value blind_10194 = Value(function(w451, "blind", 1, {Value(reinterpret_cast<uint64_t>(find2_10181), 0), Value(reinterpret_cast<uint64_t>(here3_10180), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(N8_10158), 0), Value(reinterpret_cast<uint64_t>(chapters_10152), 0), Value(reinterpret_cast<uint64_t>(build9_10176), 0)}, 2));
of3_10195->v = Value(function(w452, "of3", 2, {Value(reinterpret_cast<uint64_t>(blend4_10185), 0), Value(reinterpret_cast<uint64_t>(REG_10143), 0), Value(reinterpret_cast<uint64_t>(find2_10181), 0), Value(reinterpret_cast<uint64_t>(EDGE6_10184), 0), Value(reinterpret_cast<uint64_t>(here3_10180), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(N8_10158), 0), Value(reinterpret_cast<uint64_t>(chapters_10152), 0), Value(reinterpret_cast<uint64_t>(build9_10176), 0)}, 2));
sky2_10196->v = Value(function(w453, "sky2", 2, {Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(of3_10195), 0), Value(reinterpret_cast<uint64_t>(day0_10148), 0), Value(reinterpret_cast<uint64_t>(blend4_10185), 0), Value(reinterpret_cast<uint64_t>(REG_10143), 0), Value(reinterpret_cast<uint64_t>(find2_10181), 0), Value(reinterpret_cast<uint64_t>(EDGE6_10184), 0), Value(reinterpret_cast<uint64_t>(here3_10180), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(N8_10158), 0), Value(reinterpret_cast<uint64_t>(chapters_10152), 0), Value(reinterpret_cast<uint64_t>(build9_10176), 0)}, 2));


windAt_10199->v = Value(function(w462, "windAt", 2, {Value(reinterpret_cast<uint64_t>(of3_10195), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(blend4_10185), 0), Value(reinterpret_cast<uint64_t>(REG_10143), 0), Value(reinterpret_cast<uint64_t>(find2_10181), 0), Value(reinterpret_cast<uint64_t>(EDGE6_10184), 0), Value(reinterpret_cast<uint64_t>(here3_10180), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(N8_10158), 0), Value(reinterpret_cast<uint64_t>(chapters_10152), 0), Value(reinterpret_cast<uint64_t>(build9_10176), 0)}, 2));

Value step4_10202 = Value(function(w465, "step4", 1, {at15_10201, Value(reinterpret_cast<uint64_t>(find2_10181), 0), Value(reinterpret_cast<uint64_t>(sky2_10196), 0), Value(reinterpret_cast<uint64_t>(windAt_10199), 0), Value(reinterpret_cast<uint64_t>(land2_10142), 0), Value(reinterpret_cast<uint64_t>(self2_10207), 0), Value(reinterpret_cast<uint64_t>(here3_10180), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(of3_10195), 0), Value(reinterpret_cast<uint64_t>(day0_10148), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(N8_10158), 0), Value(reinterpret_cast<uint64_t>(chapters_10152), 0), Value(reinterpret_cast<uint64_t>(build9_10176), 0), Value(reinterpret_cast<uint64_t>(blend4_10185), 0), Value(reinterpret_cast<uint64_t>(REG_10143), 0), Value(reinterpret_cast<uint64_t>(EDGE6_10184), 0)}, 2));

Value list5_10204 = Value(function(w467, "list5", 3, {Value(reinterpret_cast<uint64_t>(land2_10142), 0), Value(reinterpret_cast<uint64_t>(find2_10181), 0), Value(reinterpret_cast<uint64_t>(here3_10180), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(N8_10158), 0), Value(reinterpret_cast<uint64_t>(chapters_10152), 0), Value(reinterpret_cast<uint64_t>(build9_10176), 0)}, 2));
Value ahead3_10205 = Value(function(w470, "ahead3", 2, {list5_10204, Value(reinterpret_cast<uint64_t>(land2_10142), 0), Value(reinterpret_cast<uint64_t>(find2_10181), 0), Value(reinterpret_cast<uint64_t>(here3_10180), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(N8_10158), 0), Value(reinterpret_cast<uint64_t>(chapters_10152), 0), Value(reinterpret_cast<uint64_t>(build9_10176), 0)}, 2));
Value profile2_10206 = Value(function(w472, "profile2", 3, {height_10183, Value(reinterpret_cast<uint64_t>(find2_10181), 0), Value(reinterpret_cast<uint64_t>(here3_10180), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(N8_10158), 0), Value(reinterpret_cast<uint64_t>(chapters_10152), 0), Value(reinterpret_cast<uint64_t>(build9_10176), 0)}, 2));
self2_10207->v = made(SHAPE(49), {seed2_10140->v, land2_10142->v, Value(lat2_10147), day0_10148->v, year_10149, at15_10201, step4_10202, height_10183, list5_10204, ahead3_10205, profile2_10206, blend4_10185->v, lanes2_10193, of3_10195->v, find2_10181->v, Value(function(w473, "seek", 2, {Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0)}, 2)), across3_10188, blind_10194, tops2_10189, made4_10192, laneEnds_10190, regionOf_10191, Value(function(w474, "z", 2, {across3_10188, Value(reinterpret_cast<uint64_t>(find2_10181), 0), Value(reinterpret_cast<uint64_t>(here3_10180), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(N8_10158), 0), Value(reinterpret_cast<uint64_t>(chapters_10152), 0), Value(reinterpret_cast<uint64_t>(build9_10176), 0), Value(reinterpret_cast<uint64_t>(land2_10142), 0), Value(reinterpret_cast<uint64_t>(REG_10143), 0)}, 2)), Value(function(w475, "lanesEach", 1, {across3_10188, Value(reinterpret_cast<uint64_t>(find2_10181), 0), Value(reinterpret_cast<uint64_t>(here3_10180), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(N8_10158), 0), Value(reinterpret_cast<uint64_t>(chapters_10152), 0), Value(reinterpret_cast<uint64_t>(build9_10176), 0), Value(reinterpret_cast<uint64_t>(land2_10142), 0), Value(reinterpret_cast<uint64_t>(REG_10143), 0)}, 2)), Value(function(w476, "wires", 1, {Value(reinterpret_cast<uint64_t>(find2_10181), 0), Value(reinterpret_cast<uint64_t>(here3_10180), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(N8_10158), 0), Value(reinterpret_cast<uint64_t>(chapters_10152), 0), Value(reinterpret_cast<uint64_t>(build9_10176), 0)}, 2)), windAt_10199->v, sky2_10196->v, Value(function(w478, "heading", 1, {Value(reinterpret_cast<uint64_t>(find2_10181), 0), Value(reinterpret_cast<uint64_t>(here3_10180), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(N8_10158), 0), Value(reinterpret_cast<uint64_t>(chapters_10152), 0), Value(reinterpret_cast<uint64_t>(build9_10176), 0)}, 2)), Value(function(w479, "sky", 1, {year_10149, Value(reinterpret_cast<uint64_t>(day0_10148), 0), Value(lat2_10147)}, 2))});
return self2_10207->v;
}
// sky2 20946
Value f453(Value s2_10733, Value t_10734, Box* seed2_10140, Box* of3_10195, Box* day0_10148, Box* blend4_10185, Box* REG_10143, Box* find2_10181, Box* EDGE6_10184, Box* here3_10180, Box* journeys9_10150, Box* JOURNEYS_10144, Box* N8_10158, Box* chapters_10152, Box* build9_10176) { Globals& G = *now_; 
Value q2_10735 = ({ double t5597 = ({ double t5596 = (num(({ const Value t5592[] = {seed2_10140->v, Value(71.0), Value((({ double t5593 = (num(s2_10733) / 52000.0); (t5593 + (num(t_10734) * 0.21)); }) + 500.0))}; call(G.noise_261, undefined, t5592, uint32_t(3)); })) * 0.72); (t5596 + (num(({ const Value t5594[] = {seed2_10140->v, Value(72.0), Value((({ double t5595 = (num(s2_10733) / 17000.0); (t5595 - (num(t_10734) * 0.33)); }) + 900.0))}; call(G.noise_261, undefined, t5594, uint32_t(3)); })) * 0.28)); }); add(Value(t5597), f452(s2_10733, Value(function(w454, "", 1, {Value(reinterpret_cast<uint64_t>(day0_10148), 0), t_10734}, 2)), blend4_10185, REG_10143, find2_10181, EDGE6_10184, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176)); });
return made(SHAPE(73), {({ const Value t5598[] = {q2_10735, Value((-0.35)), Value(0.45)}; call(G.ease_259, undefined, t5598, uint32_t(3)); }), ({ const Value t5599[] = {q2_10735, Value(0.42), Value(0.72)}; call(G.ease_259, undefined, t5599, uint32_t(3)); }), ({ const Value t5600[] = {q2_10735, Value(0.36), Value(0.5)}; call(G.ease_259, undefined, t5600, uint32_t(3)); }), ({ double t5606 = ({ Value t5605 = ({ const Value t5601[] = {Value(({ Value t5604 = ({ const Value t5602[] = {seed2_10140->v, Value(73.0), Value(({ double t5603 = (num(s2_10733) / 38000.0); (t5603 + (num(t_10734) * 0.11)); }))}; call(G.noise_261, undefined, t5602, uint32_t(3)); }); (num(t5604) - (0.25 * num(q2_10735))); })), Value(0.25), Value(0.85)}; call(G.ease_259, undefined, t5601, uint32_t(3)); }); (num(t5605) * (1.0 - num(f452(s2_10733, Value(function(w455, "", 1, {}, 2)), blend4_10185, REG_10143, find2_10181, EDGE6_10184, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176)))); }); add(Value(t5606), f452(s2_10733, Value(function(w456, "", 1, {}, 2)), blend4_10185, REG_10143, find2_10181, EDGE6_10184, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176)); })});
}
Value w453(const Call& c) { (void)c; Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of3_10195 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_10148 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend4_10185 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find2_10181 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE6_10184 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_10180 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_10158 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_10152 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build9_10176 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f453(c[0], c[1], seed2_10140, of3_10195, day0_10148, blend4_10185, REG_10143, find2_10181, EDGE6_10184, here3_10180, journeys9_10150, JOURNEYS_10144, N8_10158, chapters_10152, build9_10176)); }
// list5 21018
Value f467(Value a2_10773, Value b_10774, Value kind4_10775, Box* land2_10142, Box* find2_10181, Box* here3_10180, Box* journeys9_10150, Box* JOURNEYS_10144, Box* seed2_10140, Box* N8_10158, Box* chapters_10152, Box* build9_10176) { Globals& G = *now_; 
Value out10_10776 = Value(array());
(void)({ double t5638 = Jmax((num(a2_10773) - 3000.0), (-1000000000000.0)); Value t5639 = (truthy(get(land2_10142->v, NM(132), SITE(3670))) ? add(b_10774, element(G.PAVED_389, 0.0)) : b_10774); f466(t5638, t5639, Value(function(w468, "", 1, {b_10774, a2_10773, kind4_10775, out10_10776}, 2)), find2_10181, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176); });
return ({ const Value t5640 = out10_10776; ({ const Value t5641[] = {Value(function(w469, "", 2, {}, 2))}; invoke(t5640, NM(68), SITE(3671), t5641, uint32_t(1)); }); });
}
Value w467(const Call& c) { (void)c; Box* land2_10142 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_10181 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10180 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10158 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10152 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10176 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f467(c[0], c[1], c[2], land2_10142, find2_10181, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176)); }
// function 26299
Value w618(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_11991 = c.fn->held_()[0]; const Value k_12014 = c.fn->held_()[1]; const Value K_11993 = c.fn->held_()[2]; const Value z_12015 = c.fn->held_()[3]; const Value d_11985 = c.fn->held_()[4]; const Value real3_12016 = c.fn->held_()[5]; const Value ax2_11987 = c.fn->held_()[6]; const Value S37_11994 = c.fn->held_()[7];  Value t_12019 = c[0]; Value n3_12020 = c[1]; 
if (truthy(({ Value t7724; t7724 = ({ const Value t7725 = element(get(V5_11991, NM(585), SITE(4866)), k_12014); if (t7725.none()) goto L7723; ({ const Value t7726[] = {n3_12020}; invoke(t7725, NM(58), SITE(4867), t7726, uint32_t(1)); }); }); L7723: t7724; }))) {
return undefined;
}
Value q2_12021 = element(K_11993, add(z_12015, n3_12020));
if (truthy(({ const bool t7728 = !truthy(q2_12021); t7728 ? Value(t7728) : ({ const Value t7727 = get(d_11985, NM(247), SITE(4868)); !truthy(t7727) ? t7727 : Value(!equal(get(q2_12021, NM(57), SITE(4869)), TX(255))); }); }))) {
return ({ const Value t7729 = real3_12016; ({ const Value t7730[] = {t_12019}; invoke(t7729, NM(2), SITE(4870), t7730, uint32_t(1)); }); });
}
if (equal(get(q2_12021, NM(57), SITE(4871)), TX(397))) {
{
Value P16_12022 = construct(G.Points_899, nullptr, uint32_t(0));
(void)f564(P16_12022, t_12019, ax2_11987, undefined);
(void)({ const Value t7731 = get(S37_11994, NM(593), SITE(4872)); ({ const Value t7732[] = {made(SHAPE(104), {get(P16_12022, NM(305), SITE(4873)), get(q2_12021, NM(87), SITE(4874)), get(q2_12021, NM(575), SITE(4875))})}; invoke(t7731, NM(2), SITE(4876), t7732, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_12021, NM(57), SITE(4877)), TX(255))) {
{
Value P16_12023 = construct(G.Points_899, nullptr, uint32_t(0));
(void)f564(P16_12023, t_12019, ax2_11987, undefined);
Value y_12024 = ({ const Value t7734 = ({ const Value t7733 = get(P16_12023, NM(305), SITE(4878)); invoke(t7733, NM(577), SITE(4879), nullptr, uint32_t(0)); }); ({ const Value t7735[] = {Value(function(w619, "", 1, {}, 2))}; invoke(t7734, NM(16), SITE(4880), t7735, uint32_t(1)); }); });
(void)({ const Value t7736 = element(S37_11994, get(q2_12021, NM(57), SITE(4881))); ({ const Value t7737[] = {made(SHAPE(105), {f608(t_12019, ax2_11987), ({ const Value t7738 = global(NM(14), SITE(4882)); ({ Arr* t7739 = array(1); spread(t7739, y_12024); const Value t7739r = invoke(t7738, NM(257), SITE(4883), t7739->a, uint32_t(t7739->n)); keep(t7739); t7739r; }); }), ({ const Value t7740 = global(NM(14), SITE(4884)); ({ Arr* t7741 = array(1); spread(t7741, y_12024); const Value t7741r = invoke(t7740, NM(256), SITE(4885), t7741->a, uint32_t(t7741->n)); keep(t7741); t7741r; }); })})}; invoke(t7736, NM(2), SITE(4886), t7737, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 27040
Value w664(const Call& c) { (void)c;   const Value z_12297 = c.fn->held_()[0]; const Value tone3_12062 = c.fn->held_()[1];  const Value t8882 = listOf(c[0]); Value t_12298 = element(t8882, 0.0); Value h4_12299 = element(t8882, 1.0); 
return ({ const Value t8883 = z_12297; ({ const Value t8884[] = {t_12298, ({ const Value t8885[] = {h4_12299}; call(tone3_12062, undefined, t8885, uint32_t(1)); })}; invoke(t8883, NM(45), SITE(5830), t8884, uint32_t(2)); }); });
}
// rake 33990
Value w827(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value line9_13363 = c.fn->held_()[3]; const Value c2_13359 = c.fn->held_()[4]; const Value w_13360 = c.fn->held_()[5];   
(void)({ Value t11903 = listed({listed({Value((num(x_13370) - 0.06)), add(y_13371, Value(0.5))}), listed({add(x_13370, Value(0.2)), Value(0.05)})}); f797(t11903, 0.028, ({ const Value t11902[] = {TX(717)}; call(tint4_13362, undefined, t11902, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ Value t11905 = listed({listed({add(x_13370, Value(0.08)), Value(0.04)}), listed({add(x_13370, Value(0.34)), Value(0.04)})}); f797(t11905, 0.04, ({ const Value t11904[] = {TX(108)}; call(tint4_13362, undefined, t11904, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
return undefined;
}
// trunk3 35869
Value f945(Value a2_13845, Value b_13846, Value c2_13811, Value bx3_13843, Value ct_13852, Value st4_13853, double by3_13850) { 
Value A3_13954 = f937(a2_13845, Value(0.0), bx3_13843, ct_13852, st4_13853, by3_13850); Value Z6_13955 = f937(Value((-num(a2_13845))), Value(0.0), bx3_13843, ct_13852, st4_13853, by3_13850); Value t_13956 = f937(Value(0.0), Value((num(b_13846) * 1.32)), bx3_13843, ct_13852, st4_13853, by3_13850); Value u_13957 = f937(Value(0.0), Value(((-num(b_13846)) * 1.32)), bx3_13843, ct_13852, st4_13853, by3_13850); Value a1_13958 = f937(a2_13845, Value((num(b_13846) * 1.05)), bx3_13843, ct_13852, st4_13853, by3_13850); Value a22_13959 = ({ double t14502 = (-num(a2_13845)); f937(Value(t14502), Value((num(b_13846) * 0.75)), bx3_13843, ct_13852, st4_13853, by3_13850); }); Value a3_13960 = f937(a2_13845, Value(((-num(b_13846)) * 1.1)), bx3_13843, ct_13852, st4_13853, by3_13850); Value a4_13961 = ({ double t14503 = (-num(a2_13845)); f937(Value(t14503), Value(((-num(b_13846)) * 0.75)), bx3_13843, ct_13852, st4_13853, by3_13850); });
(void)({ t_13956; undefined; });
(void)({ u_13957; undefined; });
(void)({ const Value t14504 = c2_13811; ({ Arr* t14505 = array(1); spread(t14505, A3_13954); const Value t14505r = invoke(t14504, NM(193), SITE(9524), t14505->a, uint32_t(t14505->n)); keep(t14505); t14505r; }); });
(void)({ const Value t14506 = c2_13811; ({ Arr* t14507 = array(4); t14507->push(element(a1_13958, 0.0)); t14507->push(element(a1_13958, 1.0)); spread(t14507, ({ double t14508 = (num(a2_13845) * 0.3); f937(Value(t14508), Value((num(b_13846) * 1.1)), bx3_13843, ct_13852, st4_13853, by3_13850); })); spread(t14507, f937(Value(((-num(a2_13845)) * 0.1)), b_13846, bx3_13843, ct_13852, st4_13853, by3_13850)); const Value t14507r = invoke(t14506, NM(249), SITE(9525), t14507->a, uint32_t(t14507->n)); keep(t14507); t14507r; }); });
(void)({ const Value t14509 = c2_13811; ({ Arr* t14510 = array(4); spread(t14510, ({ double t14511 = ((-num(a2_13845)) * 0.5); f937(Value(t14511), Value((num(b_13846) * 0.9)), bx3_13843, ct_13852, st4_13853, by3_13850); })); t14510->push(element(a22_13959, 0.0)); t14510->push(element(a22_13959, 1.0)); spread(t14510, Z6_13955); const Value t14510r = invoke(t14509, NM(249), SITE(9526), t14510->a, uint32_t(t14510->n)); keep(t14510); t14510r; }); });
(void)({ const Value t14512 = c2_13811; ({ Arr* t14513 = array(4); t14513->push(element(a4_13961, 0.0)); t14513->push(element(a4_13961, 1.0)); spread(t14513, ({ double t14514 = ((-num(a2_13845)) * 0.4); f937(Value(t14514), Value(((-num(b_13846)) * 1.05)), bx3_13843, ct_13852, st4_13853, by3_13850); })); spread(t14513, ({ double t14515 = (num(a2_13845) * 0.1); f937(Value(t14515), Value((-num(b_13846))), bx3_13843, ct_13852, st4_13853, by3_13850); })); const Value t14513r = invoke(t14512, NM(249), SITE(9527), t14513->a, uint32_t(t14513->n)); keep(t14513); t14513r; }); });
(void)({ const Value t14516 = c2_13811; ({ Arr* t14517 = array(4); spread(t14517, ({ double t14518 = (num(a2_13845) * 0.55); f937(Value(t14518), Value((-num(b_13846))), bx3_13843, ct_13852, st4_13853, by3_13850); })); t14517->push(element(a3_13960, 0.0)); t14517->push(element(a3_13960, 1.0)); spread(t14517, A3_13954); const Value t14517r = invoke(t14516, NM(249), SITE(9528), t14517->a, uint32_t(t14517->n)); keep(t14517); t14517r; }); });
(void)({ const Value t14519 = c2_13811; invoke(t14519, NM(191), SITE(9529), nullptr, uint32_t(0)); });
return undefined;
}
// gravel 37616
Value f993(Value K_14414, Value i_14415, Value XS_14416) { Globals& G = *now_; 
const Value t15862 = K_14414; needObject(t15862); Value c2_14417 = get(t15862, NM(167), SITE(10348)); Value world_14418 = get(t15862, NM(157), SITE(10349)); Value css12_14419 = get(t15862, NM(268), SITE(10350)); Value mixc17_14420 = get(t15862, NM(269), SITE(10351)); Value L3_14421 = get(t15862, NM(198), SITE(10352)); Value PX_14422 = get(t15862, NM(328), SITE(10353)); Value PY_14423 = get(t15862, NM(329), SITE(10354)); Value g_14424 = ({ const Value t15866 = ({ Value t15864; t15864 = ({ const Value t15865 = get(get(world_14418, NM(79), SITE(10355)), NM(556), SITE(10356)); if (t15865.none()) goto L15863; get(t15865, NM(500), SITE(10357)); }); L15863: t15864; }); truthy(t15866) ? t15866 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_14425 = ({ const Value t15867[] = {({ const Value t15868 = L3_14421; ({ const Value t15869[] = {g_14424}; invoke(t15868, NM(302), SITE(10358), t15869, uint32_t(1)); }); }), get(L3_14421, NM(79), SITE(10359)), Value(0.35)}; call(mixc17_14420, undefined, t15867, uint32_t(3)); });
for (Walk t15870(listed({Value((-1.0)), Value(1.0)})); t15870.next();) { Value side7_14426 = t15870.now();
{
Value l_14427 = ({ const Value t15871 = XS_14416; ({ const Value t15872[] = {Value(function(w994, "", 1, {i_14415, side7_14426}, 2))}; invoke(t15871, NM(53), SITE(10360), t15872, uint32_t(1)); }); });
if (less(lengthOf(l_14427, SITE(10361)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t15873 = c2_14417; invoke(t15873, NM(186), SITE(10362), nullptr, uint32_t(0)); });
for (Walk t15874(l_14427); t15874.next();) { Value X_14429 = t15874.now();
(void)({ const Value t15875 = c2_14417; ({ const Value t15876[] = {({ const Value t15877[] = {X_14429, add(({ const Value t15878[] = {Value((num(X_14429) - num(get(i_14415, NM(78), SITE(10363)))))}; call(G.tarmac_1374, undefined, t15878, uint32_t(1)); }), Value(0.4))}; call(PX_14422, undefined, t15877, uint32_t(2)); }), ({ const Value t15879[] = {({ const Value t15880 = world_14418; ({ const Value t15881[] = {X_14429}; invoke(t15880, NM(42), SITE(10364), t15881, uint32_t(1)); }); }), add(({ const Value t15882[] = {Value((num(X_14429) - num(get(i_14415, NM(78), SITE(10365)))))}; call(G.tarmac_1374, undefined, t15882, uint32_t(1)); }), Value(0.4))}; call(PY_14423, undefined, t15879, uint32_t(2)); })}; invoke(t15875, NM(192), SITE(10366), t15876, uint32_t(2)); }); });
}
for (Walk t15883(({ const Value t15884 = l_14427; invoke(t15884, NM(228), SITE(10367), nullptr, uint32_t(0)); })); t15883.next();) { Value X_14430 = t15883.now();
(void)({ const Value t15885 = c2_14417; ({ const Value t15886[] = {({ const Value t15887[] = {X_14430, ({ const Value t15888[] = {Value((num(X_14430) - num(get(i_14415, NM(78), SITE(10368)))))}; call(G.verge_1375, undefined, t15888, uint32_t(1)); })}; call(PX_14422, undefined, t15887, uint32_t(2)); }), ({ const Value t15889[] = {({ const Value t15890 = world_14418; ({ const Value t15891[] = {X_14430}; invoke(t15890, NM(42), SITE(10369), t15891, uint32_t(1)); }); }), ({ const Value t15892[] = {Value((num(X_14430) - num(get(i_14415, NM(78), SITE(10370)))))}; call(G.verge_1375, undefined, t15892, uint32_t(1)); })}; call(PY_14423, undefined, t15889, uint32_t(2)); })}; invoke(t15885, NM(192), SITE(10371), t15886, uint32_t(2)); }); });
}
(void)({ const Value t15893 = c2_14417; invoke(t15893, NM(191), SITE(10372), nullptr, uint32_t(0)); });
(void)({ const Value t15898 = ({ const Value t15894[] = {(less(get(K_14414, NM(363), SITE(10375)), Value(0.3), 1) ? ({ const Value t15895[] = {q2_14425, ({ const Value t15896 = L3_14421; ({ const Value t15897[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t15896, NM(302), SITE(10373), t15897, uint32_t(1)); }); }), Value((0.8 * num(get(K_14414, NM(363), SITE(10374)))))}; call(mixc17_14420, undefined, t15895, uint32_t(3)); }) : q2_14425)}; call(css12_14419, undefined, t15894, uint32_t(1)); }); set(c2_14417, NM(27), t15898, SITE(10376)); t15898; });
(void)({ const Value t15899[] = {Value(function(w995, "", 0, {c2_14417}, 2))}; call(G.plain_525, undefined, t15899, uint32_t(1)); });
}
}
return undefined;
}
// drive2 37640
Value f997(Value q2_14441, Value U2_14442, Value ds_14443, Value v_14444, Value len2_14445, Value soft9_14446, Value tightest_14447) { Globals& G = *now_; if (missing(soft9_14446)) soft9_14446 = Value(2.5); if (missing(tightest_14447)) tightest_14447 = ({ const Value t15934[] = {len2_14445}; call(G.tight_1381, undefined, t15934, uint32_t(1)); }); 
double e_14448 = (G.BACK_1380 * num(len2_14445)); double ru_14449 = ({ Value t15936 = get(q2_14441, NM(573), SITE(10412)); (num(t15936) - (e_14448 * num(({ const Value t15935[] = {get(q2_14441, NM(770), SITE(10413))}; call(G.sin5_1360, undefined, t15935, uint32_t(1)); })))); }); double rs_14450 = ({ Value t15938 = get(q2_14441, NM(78), SITE(10414)); (num(t15938) - (e_14448 * num(({ const Value t15937[] = {get(q2_14441, NM(770), SITE(10415))}; call(G.cos5_1361, undefined, t15937, uint32_t(1)); })))); }); Value R5_14451 = (less(v_14444, Value(3.3), 0) ? tightest_14447 : ({ const Value t15939[] = {tightest_14447, Value(((num(v_14444) * num(v_14444)) / num(soft9_14446)))}; call(G.max5_1363, undefined, t15939, uint32_t(2)); })); double E2_14452 = (num(U2_14442) - ru_14449);
Value turn6_14453 = undefined;
if (less(ds_14443, Value(0.0), 1)) {
{
Value ahead3_14455 = ({ const Value t15940[] = {Value(({ double t15943 = (0.8 * num(len2_14445)); (t15943 * num(({ const Value t15941[] = {Value(1.0), Value((num(tightest_14447) / num(({ const Value t15942[] = {len2_14445}; call(G.tight_1381, undefined, t15942, uint32_t(1)); }))))}; call(G.min5_1362, undefined, t15941, uint32_t(2)); }))); })), Value((less(v_14444, Value(4.0), 1) ? (num(v_14444) * 1.1) : 0.0))}; call(G.max5_1363, undefined, t15940, uint32_t(2)); }); double a2_14456 = ({ double t15949 = std::atan2(E2_14452, num(({ const Value t15944[] = {({ const Value t15945[] = {Value(0.2), Value(({ double t15948 = (num(ahead3_14455) * num(ahead3_14455)); (t15948 - Jpow(num(({ const Value t15946[] = {({ const Value t15947[] = {Value(E2_14452)}; call(G.abs4_1359, undefined, t15947, uint32_t(1)); }), Value((0.9 * num(ahead3_14455)))}; call(G.min5_1362, undefined, t15946, uint32_t(2)); })), 2.0)); }))}; call(G.max5_1363, undefined, t15945, uint32_t(2)); })}; call(G.sqrt4_1365, undefined, t15944, uint32_t(1)); }))); (t15949 - num(get(q2_14441, NM(770), SITE(10416)))); });
(void)(turn6_14453 = ({ const Value t15950[] = {Value(((-num(ds_14443)) / num(R5_14451))), ({ const Value t15951[] = {Value((num(ds_14443) / num(R5_14451))), Value((({ double t15955 = (2.0 * num(({ const Value t15952[] = {Value(a2_14456)}; call(G.sin5_1360, undefined, t15952, uint32_t(1)); }))); (t15955 / num(({ const Value t15953[] = {ahead3_14455, ({ const Value t15954[] = {Value(E2_14452)}; call(G.abs4_1359, undefined, t15954, uint32_t(1)); })}; call(G.max5_1363, undefined, t15953, uint32_t(2)); }))); }) * num(ds_14443)))}; call(G.min5_1362, undefined, t15951, uint32_t(2)); })}; call(G.max5_1363, undefined, t15950, uint32_t(2)); }));
}
} else {
{
Value most2_14457 = (less(({ const Value t15961[] = {Value(E2_14452)}; call(G.abs4_1359, undefined, t15961, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t15956[] = {Value(0.6), ({ const Value t15957[] = {({ const Value t15958[] = {Value(0.5), Value((1.0 - ({ Value t15960 = ({ const Value t15959[] = {Value(E2_14452)}; call(G.abs4_1359, undefined, t15959, uint32_t(1)); }); (num(t15960) / (num(R5_14451) * 1.3)); })))}; call(G.max5_1363, undefined, t15958, uint32_t(2)); })}; call(G.acos_1364, undefined, t15957, uint32_t(1)); })}; call(G.min5_1362, undefined, t15956, uint32_t(2)); })); double want_14458 = ((-num(({ const Value t15962[] = {Value(E2_14452)}; call(G.sign2_1366, undefined, t15962, uint32_t(1)); }))) * num(most2_14457));
(void)(turn6_14453 = ({ const Value t15963[] = {Value((num(ds_14443) / num(R5_14451))), ({ const Value t15964[] = {Value(((-num(ds_14443)) / num(R5_14451))), Value((want_14458 - num(get(q2_14441, NM(770), SITE(10417)))))}; call(G.min5_1362, undefined, t15964, uint32_t(2)); })}; call(G.max5_1363, undefined, t15963, uint32_t(2)); }));
}
}
(void)({ const Value t15965 = q2_14441; const Value t15967 = get(t15965, NM(770), SITE(10418)); const Value t15968 = add(t15967, turn6_14453); set(t15965, NM(770), t15968, SITE(10419)); t15968; });
bool done2_14454 = (less(({ const Value t15969[] = {Value(E2_14452)}; call(G.abs4_1359, undefined, t15969, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t15970[] = {get(q2_14441, NM(770), SITE(10420))}; call(G.abs4_1359, undefined, t15970, uint32_t(1)); }), Value(0.02), 0));
if (done2_14454) {
(void)({ const double t15971 = 0.0; set(q2_14441, NM(770), Value(t15971), SITE(10421)); t15971; });
}
(void)({ const double t15974 = (rs_14450 + ({ Value t15973 = add(ds_14443, Value(e_14448)); (num(t15973) * num(({ const Value t15972[] = {get(q2_14441, NM(770), SITE(10422))}; call(G.cos5_1361, undefined, t15972, uint32_t(1)); }))); })); set(q2_14441, NM(78), Value(t15974), SITE(10423)); t15974; });
(void)({ const Value t15977 = (done2_14454 ? U2_14442 : Value((ru_14449 + ({ Value t15976 = add(ds_14443, Value(e_14448)); (num(t15976) * num(({ const Value t15975[] = {get(q2_14441, NM(770), SITE(10424))}; call(G.sin5_1360, undefined, t15975, uint32_t(1)); }))); })))); set(q2_14441, NM(573), t15977, SITE(10425)); t15977; });
return q2_14441;
}
// function 38150
Value w1015(const Call& c) { (void)c;   const Value c2_14542 = c.fn->held_()[0];  const Value t16567 = listOf(c[0]); Value V5_14600 = element(t16567, 0.0); Value x_14601 = element(t16567, 1.0); Value y_14602 = element(t16567, 2.0); Value e_14603 = c[1]; 
return ({ const Value t16568 = c2_14542; const Value t16569 = element(t16568, (truthy(e_14603) ? TX(134) : TX(135))); ({ const Value t16570[] = {({ const Value t16571 = V5_14600; ({ const Value t16572[] = {x_14601}; invoke(t16571, NM(122), SITE(10784), t16572, uint32_t(1)); }); }), ({ const Value t16573 = V5_14600; ({ const Value t16574[] = {y_14602, x_14601}; invoke(t16573, NM(276), SITE(10785), t16574, uint32_t(2)); }); })}; call(t16569, t16568, t16570, uint32_t(2)); }); });
}
// function 38177
Value w1025(const Call& c) { Globals& G = *now_; (void)c;   const double light5_14623 = num(c.fn->held_()[0]);  Value v_14627 = c[0]; 
return ({ const Value t16594[] = {Value(255.0), Value((num(v_14627) * light5_14623))}; call(G.min6_1407, undefined, t16594, uint32_t(2)); });
}
// function 40588
Value w1216(const Call& c) { (void)c;     Value a2_15485 = c[0]; 
return ({ const Value t18905 = a2_15485; ({ const Value t18906[] = {Value((-1.0))}; invoke(t18905, NM(585), SITE(12239), t18906, uint32_t(1)); }); });
}
// function 40836
Value w1251(const Call& c) { (void)c;     Value a2_15561 = c[0]; 
return Value(({ const double t19413 = 0.0; set(a2_15561, NM(492), Value(t19413), SITE(12591)); t19413; }));
}
// function 40936
Value w1265(const Call& c) { (void)c;   const Value cloth4_15588 = c.fn->held_()[0];  Value S38_15591 = c[0]; 
return ({ Obj* t19630 = object(12); copyInto(t19630, ({ const Value t19631 = S38_15591; ({ const Value t19632[] = {TX(1013)}; invoke(t19631, NM(700), SITE(12753), t19632, uint32_t(1)); }); })); t19630->put(NM(101), cloth4_15588); t19630->put(NM(107), cloth4_15588); t19630->put(NM(104), Value(1.0)); t19630->put(NM(825), Value(1.0)); t19630->put(NM(113), Value(0.0)); t19630->put(NM(171), Value(0.0)); t19630->put(NM(172), Value(0.0)); t19630->put(NM(110), Value(0.0)); t19630->put(NM(103), Value(0.0)); t19630->put(NM(826), Value(0.0)); t19630->put(NM(170), TX(1376)); Value{t19630}; });
}
// function 40944
Value w1268(const Call& c) { (void)c;     Value a2_15595 = c[0]; 
return ({ const Value t19636 = a2_15595; ({ const Value t19637[] = {TX(1269), Value(3.0)}; invoke(t19636, NM(1069), SITE(12758), t19637, uint32_t(2)); }); });
}
// function 41401
static Sleeper g1351(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15766 = c[0]; 
const Value t20681 = listOf(({ const Value t20680[] = {S37_15766, TX(1013), Value(2.0)}; call(G.group2_1494, undefined, t20680, uint32_t(3)); })); Value a2_15767 = element(t20681, 0.0); Value b_15768 = element(t20681, 1.0);
(void)(co_await Each{({ const Value t20682 = S37_15766; ({ const Value t20683[] = {({ const Value t20684 = a2_15767; ({ const Value t20685[] = {add(get(S37_15766, NM(7), SITE(13460)), Value(0.5)), get(S37_15766, NM(146), SITE(13461)), made(SHAPE(229), {Value(0.8)})}; invoke(t20684, NM(1065), SITE(13462), t20685, uint32_t(3)); }); }), ({ const Value t20686 = b_15768; ({ const Value t20687[] = {Value((num(get(S37_15766, NM(7), SITE(13463))) - 0.5)), get(S37_15766, NM(146), SITE(13464)), made(SHAPE(229), {Value(0.8)})}; invoke(t20686, NM(1065), SITE(13465), t20687, uint32_t(3)); }); })}; invoke(t20682, NM(305), SITE(13466), t20683, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20688[] = {S37_15766, a2_15767, b_15768, Value(14.0)}; call(G.chat_6656, undefined, t20688, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20689 = S37_15766; ({ const Value t20690[] = {({ const Value t20691 = a2_15767; ({ const Value t20692[] = {Value(1.0), made(SHAPE(229), {Value(0.8)})}; invoke(t20691, NM(585), SITE(13467), t20692, uint32_t(2)); }); }), ({ const Value t20693 = b_15768; ({ const Value t20694[] = {Value((-1.0)), made(SHAPE(229), {Value(0.8)})}; invoke(t20693, NM(585), SITE(13468), t20694, uint32_t(2)); }); })}; invoke(t20689, NM(305), SITE(13469), t20690, uint32_t(2)); }); })});
co_return undefined;
}
Value w1351(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1351(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41909
Value w1418(const Call& c) { (void)c;   const Value S37_15912 = c.fn->held_()[0]; const Value D10_15914 = c.fn->held_()[1];  Value a2_15930 = c[0]; Value i_15931 = c[1]; 
return ({ const Value t21962 = Value(function(w1419, "", 0, {S37_15912, i_15931, a2_15930, D10_15914}, 0)); call(t21962, undefined, nullptr, uint32_t(0)); });
}
// function 42587
Value w1485(const Call& c) { (void)c;   const Value l_16066 = c.fn->held_()[0];   
return ({ const Value t23197 = l_16066; ({ const Value t23198[] = {Value(function(w1486, "", 1, {}, 2))}; invoke(t23197, NM(336), SITE(15198), t23198, uint32_t(1)); }); });
}
// function 43617
static Sleeper g1601(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16417 = c[0]; 
Value a2_16418 = ({ const Value t25305 = S37_16417; ({ const Value t25306[] = {({ const Value t25307 = S37_16417; ({ const Value t25308[] = {TX(1013), TX(1236), TX(1020), TX(1059)}; invoke(t25307, NM(1066), SITE(16534), t25308, uint32_t(4)); }); }), ({ const Value t25309 = S37_16417; ({ const Value t25310[] = {TX(13), TX(9)}; invoke(t25309, NM(1066), SITE(16535), t25310, uint32_t(2)); }); })}; invoke(t25305, NM(1067), SITE(16536), t25306, uint32_t(2)); }); }); Value k_16419 = (truthy(({ const Value t25313 = S37_16417; ({ const Value t25314[] = {Value(0.4)}; invoke(t25313, NM(259), SITE(16538), t25314, uint32_t(1)); }); })) ? ({ const Value t25311 = S37_16417; ({ const Value t25312[] = {TX(1293), TX(13)}; invoke(t25311, NM(1067), SITE(16537), t25312, uint32_t(2)); }); }) : null);
(void)({ const Value t25315 = ({ 0.0; undefined; }); set(a2_16418, NM(58), t25315, SITE(16539)); t25315; });
if (truthy(k_16419)) {
{
(void)({ const Value t25316 = ({ 0.0; undefined; }); set(k_16419, NM(58), t25316, SITE(16540)); t25316; });
(void)({ const Value t25317 = S37_16417; ({ const Value t25318[] = {({ const Value t25319 = k_16419; ({ const Value t25320[] = {add(get(G.WC_1467, NM(135), SITE(16541)), Value(2.2)), Value(23.9), G.slow2_1506}; invoke(t25319, NM(1065), SITE(16542), t25320, uint32_t(3)); }); })}; invoke(t25317, NM(348), SITE(16543), t25318, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t25321 = a2_16418; ({ const Value t25322[] = {add(get(G.WC_1467, NM(135), SITE(16544)), Value(1.25)), Value(24.2), G.slow2_1506}; invoke(t25321, NM(1065), SITE(16545), t25322, uint32_t(3)); }); })});
(void)({ const double t25323 = (-1.0); set(a2_16418, NM(152), Value(t25323), SITE(16546)); t25323; });
(void)(co_await Each{({ const Value t25324 = a2_16418; ({ const Value t25325[] = {TX(230), Value(2.0)}; invoke(t25324, NM(1069), SITE(16547), t25325, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25326 = a2_16418; ({ const Value t25327[] = {TX(1269), ({ const Value t25328 = S37_16417; ({ const Value t25329[] = {Value(6.0), Value(10.0)}; invoke(t25328, NM(153), SITE(16548), t25329, uint32_t(2)); }); })}; invoke(t25326, NM(1069), SITE(16549), t25327, uint32_t(2)); }); })});
(void)({ const Value t25330 = S37_16417; ({ const Value t25331[] = {TX(1478), Value((-22.0)), a2_16418}; invoke(t25330, NM(1051), SITE(16550), t25331, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25332 = a2_16418; ({ const Value t25333[] = {TX(1155), Value(1.4)}; invoke(t25332, NM(1069), SITE(16551), t25333, uint32_t(2)); }); })});
if (truthy(k_16419)) {
{
(void)(co_await Each{({ const Value t25334 = k_16419; ({ const Value t25335[] = {add(get(G.WC_1467, NM(135), SITE(16552)), Value(1.6)), Value(24.1), G.slow2_1506}; invoke(t25334, NM(1065), SITE(16553), t25335, uint32_t(3)); }); })});
(void)({ const double t25336 = (-1.0); set(k_16419, NM(152), Value(t25336), SITE(16554)); t25336; });
(void)(co_await Each{({ const Value t25337 = S37_16417; ({ const Value t25338[] = {({ const Value t25339 = a2_16418; ({ const Value t25340[] = {TX(1128), Value(5.0), made(SHAPE(231), {Value(1.0)})}; invoke(t25339, NM(1069), SITE(16555), t25340, uint32_t(3)); }); }), ({ const Value t25341 = k_16419; ({ const Value t25342[] = {TX(87), Value(5.0)}; invoke(t25341, NM(1069), SITE(16556), t25342, uint32_t(2)); }); })}; invoke(t25337, NM(305), SITE(16557), t25338, uint32_t(2)); }); })});
(void)({ const Value t25343 = S37_16417; ({ const Value t25344[] = {TX(1478), Value((-22.0)), k_16419}; invoke(t25343, NM(1051), SITE(16558), t25344, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25345 = k_16419; ({ const Value t25346[] = {TX(1299), Value(1.4)}; invoke(t25345, NM(1069), SITE(16559), t25346, uint32_t(2)); }); })});
(void)({ const Value t25347 = S37_16417; ({ const Value t25348[] = {({ const Value t25349 = k_16419; ({ const Value t25350[] = {Value(1.0), G.slow2_1506}; invoke(t25349, NM(585), SITE(16560), t25350, uint32_t(2)); }); })}; invoke(t25347, NM(348), SITE(16561), t25348, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t25351 = a2_16418; ({ const Value t25352[] = {Value(1.0), G.slow2_1506}; invoke(t25351, NM(585), SITE(16562), t25352, uint32_t(2)); }); })});
co_return undefined;
}
Value w1601(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1601(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// touch 45754
Value w1736(const Call& c) { Globals& G = *now_; (void)c;     Value L3_16837 = c[0]; Value a2_16838 = c[1]; Value x_16839 = c[2]; Value z_16840 = c[3]; Value t27553 = c[4]; if (t27553.undef()) t27553 = Value(object()); const Value t27554 = t27553; needObject(t27554); Value t27555 = get(t27554, NM(557), SITE(18010)); if (t27555.undef()) t27555 = Value(false); Value still12_16841 = t27555; Value t27556 = get(t27554, NM(1123), SITE(18011)); if (t27556.undef()) t27556 = Value(true); Value solid3_16842 = t27556; Value t27557 = get(t27554, NM(1124), SITE(18012)); if (t27557.undef()) t27557 = Value(true); Value others_16843 = t27557; 
const Value t27559 = listOf(({ const Value t27558 = f1723(a2_16838); truthy(t27558) ? t27558 : listed({Value(0.2), Value(0.15)}); })); Value w_16844 = element(t27559, 0.0); Value d_16845 = element(t27559, 1.0);
if (truthy(solid3_16842)) {
{
for (Walk t27560(({ const Value t27561 = L3_16837; invoke(t27561, NM(1125), SITE(18013), nullptr, uint32_t(0)); })); t27560.next();) { Value s2_16846 = t27560.now();
if ((({ Value t27564 = ({ const Value t27562[] = {Value((num(x_16839) - num(get(s2_16846, NM(7), SITE(18014)))))}; call(G.abs6_1531, undefined, t27562, uint32_t(1)); }); less(t27564, ({ Value t27563 = get(s2_16846, NM(4), SITE(18015)); add(t27563, Value((num(w_16844) * 0.8))); }), 0); }) && ({ Value t27567 = ({ const Value t27565[] = {Value((num(z_16840) - num(get(s2_16846, NM(146), SITE(18016)))))}; call(G.abs6_1531, undefined, t27565, uint32_t(1)); }); less(t27567, ({ Value t27566 = get(s2_16846, NM(253), SITE(18017)); add(t27566, Value((num(d_16845) * 0.8))); }), 0); }))) {
return s2_16846;
}
}
}
}
if (!truthy(others_16843)) {
return null;
}
for (Walk t27568(f1735(L3_16837)); t27568.next();) { Value b_16847 = t27568.now();
if ((((((!equal(get(b_16847, NM(134), SITE(18018)), a2_16838) && !truthy(({ const Value t27570 = still12_16841; !truthy(t27570) ? t27570 : Value(({ Value t27569 = get(get(b_16847, NM(134), SITE(18019)), NM(149), SITE(18020)); !equal(t27569, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_16847, NM(134), SITE(18021)), NM(1101), SITE(18022)), a2_16838)) && ({ Value t27571 = get(a2_16838, NM(1101), SITE(18023)); !equal(t27571, get(b_16847, NM(134), SITE(18024))); })) && !truthy(({ const Value t27572[] = {a2_16838, get(b_16847, NM(134), SITE(18025))}; call(G.own4_1543, undefined, t27572, uint32_t(2)); }))) && less(({ const Value t27573[] = {x_16839, z_16840, b_16847, get(get(b_16847, NM(134), SITE(18026)), NM(7), SITE(18027)), get(get(b_16847, NM(134), SITE(18028)), NM(146), SITE(18029)), ({ Value t27574 = add(w_16844, get(b_16847, NM(4), SITE(18030))); add(t27574, Value(G.AIR4_1542)); }), ({ Value t27575 = add(d_16845, get(b_16847, NM(253), SITE(18031))); add(t27575, Value(G.AIR4_1542)); })}; call(G.deep_1544, undefined, t27573, uint32_t(7)); }), Value(1.0), 0))) {
return b_16847;
}
}
return null;
}
// beside2 45763
Value f1737(Value L3_16848, Value a2_16849, Value x_16850, Value z_16851, Value sit2_16852) { Globals& G = *now_; if (missing(sit2_16852)) sit2_16852 = Value(false); 
const Value t27577 = listOf(({ const Value t27576 = f1723(a2_16849); truthy(t27576) ? t27576 : listed({Value(0.2), Value(0.15)}); })); Value w_16853 = element(t27577, 0.0); Value d_16854 = element(t27577, 1.0);
Value first3_16856 = f1738(x_16850, z_16851, L3_16848, a2_16849, sit2_16852, w_16853, d_16854);
if (!truthy(first3_16856)) {
return listed({x_16850, z_16851});
}
if ((equal(get(first3_16856, NM(65), SITE(18032)), TX(1677)) && !truthy(get(a2_16849, NM(1090), SITE(18033))))) {
return listed({x_16850, z_16851});
}
Value P16_16857 = get(L3_16848, NM(1074), SITE(18034)); double top3_16858 = (equal(get(P16_16857, NM(57), SITE(18035)), TX(42)) ? 27.8 : 24.2); double away3_16859 = ({ const double t27578 = Jsign((num(get(a2_16849, NM(7), SITE(18036))) - num(x_16850))); truthy(t27578) ? t27578 : 1.0; });
if (equal(get(first3_16856, NM(65), SITE(18037)), TX(1000))) {
return f1737(L3_16848, a2_16849, x_16850, Value(24.45), sit2_16852);
}
for (Walk t27579(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t27579.next();) { Value r_16863 = t27579.now();
for (Walk t27580(listed({listed({Value(away3_16859), Value(0.0)}), listed({Value((-away3_16859)), Value(0.0)}), listed({Value((away3_16859 * 0.7)), Value((-0.45))}), listed({Value(((-away3_16859) * 0.7)), Value((-0.45))}), listed({Value((away3_16859 * 0.7)), Value(0.4)}), listed({Value(((-away3_16859) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t27580.next();) { const Value t27581 = listOf(t27580.now()); Value u_16864 = element(t27581, 0.0); Value v_16865 = element(t27581, 1.0);
{
Value X_16866 = add(x_16850, Value((num(u_16864) * num(r_16863)))); Value Z6_16867 = add(z_16851, Value((num(v_16865) * num(r_16863))));
if ((less(Z6_16867, ({ const Value t27582[] = {Value(top3_16858), z_16851}; call(G.max7_1533, undefined, t27582, uint32_t(2)); }), 1) || less(Z6_16867, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1738(X_16866, Z6_16867, L3_16848, a2_16849, sit2_16852, w_16853, d_16854)) && !truthy(({ const Value t27583 = L3_16848; ({ const Value t27584[] = {X_16866, Z6_16867, X_16866, add(Z6_16867, Value(9.0))}; invoke(t27583, NM(1085), SITE(18038), t27584, uint32_t(4)); }); }))) && !truthy(({ const Value t27585 = L3_16848; ({ const Value t27586[] = {X_16866, Z6_16867}; invoke(t27585, NM(1126), SITE(18039), t27586, uint32_t(2)); }); }))) && !truthy(({ const Value t27587[] = {L3_16848, X_16866, Z6_16867}; call(G.ours_1546, undefined, t27587, uint32_t(3)); })))) {
return listed({X_16866, Z6_16867});
}
}
}
}
return listed({x_16850, z_16851});
}
// cyl2 55115
Value f1875(double a2_18393, Value p_18389, Value hot3_18391, Value s2_18390) { Globals& G = *now_; 
double c2_18394 = std::cos(a2_18393); double z_18395 = std::fabs(std::sin(a2_18393)); double y02_18396 = (0.2 * c2_18394); double y12_18397 = (0.62 * c2_18394); double w_18398 = 0.13; double lo_18399 = (Jmin(y02_18396, y12_18397) - ((w_18398 * z_18395) * 0.8)); double hi_18400 = (Jmax(y02_18396, y12_18397) + ((w_18398 * z_18395) * 0.8)); Value G17_18401 = ({ const Value t30671 = p_18389; ({ const Value t30672[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(1761)}), listed({Value(0.45), TX(1783)}), listed({Value(1.0), TX(1782)})}; invoke(t30671, NM(271), SITE(20060), t30672, uint32_t(7)); }); });
(void)({ const Value t30673 = p_18389; ({ const Value t30674[] = {Value((-0.13)), Value(lo_18399), Value(0.26), Value((hi_18400 - lo_18399)), G17_18401, G.INK5_1848, Value(0.02)}; invoke(t30673, NM(165), SITE(20061), t30674, uint32_t(7)); }); });
{ double y_18402 = (lo_18399 + 0.02);
for (; (y_18402 < hi_18400); (void)(y_18402 = (y_18402 + 0.026))) {
(void)({ const Value t30676 = p_18389; ({ const Value t30677[] = {listed({listed({Value((-0.135)), Value(y_18402)}), listed({Value(0.135), Value(y_18402)})}), TX(1775), Value(0.007)}; invoke(t30676, NM(210), SITE(20062), t30677, uint32_t(3)); }); });
} }
if (less(hot3_18391, Value(0.02), 1)) {
(void)({ const Value t30678 = p_18389; ({ const Value t30679[] = {Value((num(hot3_18391) * 0.55)), Value(function(w1876, "", 1, {Value(lo_18399), Value(hi_18400)}, 2))}; invoke(t30678, NM(1129), SITE(20063), t30679, uint32_t(2)); }); });
}
if ((z_18395 > 0.7)) {
{
(void)({ const Value t30680 = p_18389; ({ const Value t30681[] = {Value(0.0), Value(((lo_18399 + hi_18400) / 2.0)), Value(0.085), TX(1784)}; invoke(t30680, NM(150), SITE(20064), t30681, uint32_t(4)); }); });
for (Walk t30682(listed({Value((-1.0)), Value(1.0)})); t30682.next();) { Value d_18404 = t30682.now();
(void)({ const Value t30683 = p_18389; ({ const Value t30684[] = {Value(((num(d_18404) * 0.075) - 0.04)), Value((((lo_18399 + hi_18400) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(1759), G.INK5_1848, Value(0.02)}; invoke(t30683, NM(165), SITE(20065), t30684, uint32_t(7)); }); });
}
}
} else {
{
double q2_18405 = ((c2_18394 > 0.0) ? hi_18400 : lo_18399);
(void)({ const Value t30685 = p_18389; ({ const Value t30686[] = {Value((-0.11)), Value((q2_18405 - ((c2_18394 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1759), G.INK5_1848, Value(0.015)}; invoke(t30685, NM(165), SITE(20066), t30686, uint32_t(7)); }); });
(void)({ const Value t30687 = p_18389; ({ const Value t30688[] = {Value(0.01), Value((q2_18405 - ((c2_18394 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1759), G.INK5_1848, Value(0.015)}; invoke(t30687, NM(165), SITE(20067), t30688, uint32_t(7)); }); });
(void)({ const Value t30689 = p_18389; ({ const Value t30690[] = {listed({listed({Value(0.12), Value(((c2_18394 > 0.0) ? lo_18399 : hi_18400))}), listed({Value(0.1), Value(q2_18405)})}), TX(1776), Value(0.014)}; invoke(t30689, NM(210), SITE(20068), t30690, uint32_t(3)); }); });
}
}
if (((c2_18394 < 0.0) && !equal(get(s2_18390, NM(1317), SITE(20069)), Value(0.0)))) {
{
(void)({ const Value t30691 = p_18389; ({ const Value t30692[] = {Value((-0.12)), Value((lo_18399 + 0.01)), Value(0.24), Value(0.028), G.EARTH_1851, Value(0.0)}; invoke(t30691, NM(165), SITE(20070), t30692, uint32_t(6)); }); });
(void)({ const Value t30693 = p_18389; ({ const Value t30694[] = {Value((-0.04)), Value((lo_18399 + 0.06)), Value(0.12), Value(0.022), G.CLOD_1852, Value(0.0)}; invoke(t30693, NM(165), SITE(20071), t30694, uint32_t(6)); }); });
(void)({ const Value t30695 = p_18389; ({ const Value t30696[] = {Value((-0.13)), Value((lo_18399 + 0.11)), Value(0.1), Value(0.02), G.EARTH_1851, Value(0.0)}; invoke(t30695, NM(165), SITE(20072), t30696, uint32_t(6)); }); });
}
}
return undefined;
}
// function 55501
Value w1893(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18476 = c.fn->held_()[0];  Value X_18505 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t31144[] = {sd_18476, Value(1013.0), Value((num(X_18505) / 7.0))}; call(G.noise_261, undefined, t31144, uint32_t(3)); })))));
}
// rim1 56431
double f1984(Value q2_19171) { 
return (28.35 - (Jmin(0.0, num(get(q2_19171, NM(1347), SITE(20923)))) * 0.9));
}
Value w1984(const Call& c) { (void)c;  return Value(f1984(c[0])); }
// function 61619
Value w2293(const Call& c) { (void)c;     Value q2_21779 = c[0]; 
return q2_21779;
}
// function 58383
Value w2391(const Call& c) { (void)c;   Box* moves_22406 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_22410 = c.fn->held_()[1];  Value a2_22411 = restArgs(c, 0); 
(void)(moves_22406->v = Value(true));
return ({ Arr* t40371 = array(1); spread(t40371, a2_22411); const Value t40371r = call(q2_22410, undefined, t40371->a, uint32_t(t40371->n)); keep(t40371); t40371r; });
}
// turn7 58461
Value f2406(Value az_22470, Value el2_22471, Box* view10_19973, Value st4_19938, Box* w_19940, Box* f3_19956, Value cx_22463, Box* yh_19968) { Globals& G = *now_; 
double d_22472 = (num(az_22470) - num(view10_19973->v));
(void)(d_22472 = ({ double t40433 = d_22472; (t40433 - ({ double t40432 = G.TAU34_1978; (t40432 * Jround(({ double t40431 = d_22472; (t40431 / G.TAU34_1978); }))); })); }));
return (truthy(get(st4_19938, NM(15), SITE(25751))) ? (({ double t40434 = std::fabs(d_22472); (t40434 > (((num(w_19940->v) / 2.0) / num(f3_19956->v)) + 0.6)); }) ? null : listed({add(cx_22463, Value((num(f3_19956->v) * d_22472))), Value((num(yh_19968->v) - (num(f3_19956->v) * std::tan(num(el2_22471))))), Value(d_22472)})) : ((std::fabs(d_22472) > 1.25) ? null : listed({add(cx_22463, Value((num(f3_19956->v) * std::tan(d_22472)))), Value((num(yh_19968->v) - ({ double t40435 = (num(f3_19956->v) * std::tan(num(el2_22471))); (t40435 / std::cos(d_22472)); }))), Value(d_22472)})));
}
Value w2406(const Call& c) { (void)c; Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st4_19938 = c.fn->held_()[1]; Box* w_19940 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_22463 = c.fn->held_()[4]; Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2406(c[0], c[1], view10_19973, st4_19938, w_19940, f3_19956, cx_22463, yh_19968)); }
// function 58889
Value w2421(const Call& c) { (void)c;   Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_19936 = c.fn->held_()[2]; Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_22546 = c[0]; Value i_22547 = c[1]; Value l_22548 = c[2]; 
return Value(((equal(({ const Value t40587 = l_22548; ({ const Value t40588[] = {b_22546}; invoke(t40587, NM(388), SITE(25865), t40588, uint32_t(1)); }); }), i_22547) && ({ Value t40591 = ({ Value t40589 = get(b_22546, NM(78), SITE(25866)); add(t40589, get(b_22546, NM(376), SITE(25867))); }); less(t40591, Value((num(s2_19958->v) - (({ double t40590 = ((num(carX_19966->v) - num(get(box10_19936, NM(7), SITE(25868)))) + 60.0); (t40590 * num(add(get(b_22546, NM(368), SITE(25869)), dz_19948->v))); }) / num(f3_19956->v)))), 1); })) && ({ double t40594 = ({ Value t40592 = get(b_22546, NM(78), SITE(25870)); (num(t40592) - num(get(b_22546, NM(376), SITE(25871)))); }); less(Value(t40594), add(s2_19958->v, Value((({ double t40593 = ((num(right_19970->v) - num(carX_19966->v)) + 60.0); (t40593 * num(add(get(b_22546, NM(368), SITE(25872)), dz_19948->v))); }) / num(f3_19956->v)))), 0); })));
}
// no 62907
Value f2509(Value m4_23014, Value signs_22931, double half6_23011) { 
return ({ const Value t41189 = signs_22931; ({ const Value t41190[] = {Value(function(w2510, "", 1, {m4_23014, Value(half6_23011)}, 2))}; invoke(t41189, NM(56), SITE(26350), t41190, uint32_t(1)); }); });
}
// over7 66199
Value f2563(Value K_23363, Value n3_23364, Value z_23365, Value i0_23366, Value N8_23367, Value x02_23368, Value dx_23369, Value SP_23370, Value Y_23371) { Globals& G = *now_; 
Value A3_23372 = ({ Value t41974 = get(K_23363, NM(405), SITE(26851)); element(t41974, get(K_23363, NM(406), SITE(26852))); }); Value B13_23373 = ({ Value t41975 = get(K_23363, NM(405), SITE(26853)); element(t41975, get(K_23363, NM(408), SITE(26854))); }); const Value t41976 = K_23363; needObject(t41976); Value c2_23374 = get(t41976, NM(167), SITE(26855)); Value css12_23375 = get(t41976, NM(268), SITE(26856)); Value mixc17_23376 = get(t41976, NM(269), SITE(26857)); Value L3_23377 = get(t41976, NM(198), SITE(26858));
Value steep3_23378 = (less(z_23365, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t41980 = less(z_23365, Value(90.0), 1); !t41980 ? Value(t41980) : ({ const Value t41979 = get(A3_23372, NM(1418), SITE(26862)); truthy(t41979) ? t41979 : get(B13_23373, NM(1418), SITE(26863)); }); })) ? ({ const Value t41977 = get(K_23363, NM(157), SITE(26859)); ({ const Value t41978[] = {get(K_23363, NM(78), SITE(26860)), Value(function(w2564, "", 1, {}, 2))}; invoke(t41977, NM(334), SITE(26861), t41978, uint32_t(2)); }); }) : Value(0.0)));
if (less(z_23365, Value(800.0), 1)) {
(void)f2565(Value(function(w2566, "", 0, {K_23363, n3_23364, z_23365, i0_23366, N8_23367, x02_23368, SP_23370, Y_23371}, 2)), steep3_23378, c2_23374);
}
if (truthy(({ const Value t41982 = element(G.ROW3_2212, z_23365); !truthy(t41982) ? t41982 : ({ const Value t41981 = get(A3_23372, NM(1553), SITE(26864)); truthy(t41981) ? t41981 : get(B13_23373, NM(1553), SITE(26865)); }); }))) {
(void)f2557(K_23363, n3_23364, z_23365, i0_23366, N8_23367, x02_23368, dx_23369, SP_23370, Y_23371);
}
if (truthy(({ const bool t41984 = equal(z_23365, Value(1800.0)); !t41984 ? Value(t41984) : ({ const Value t41983 = get(A3_23372, NM(369), SITE(26866)); truthy(t41983) ? t41983 : get(B13_23373, NM(369), SITE(26867)); }); }))) {
{
(void)({ const Value t41985 = c2_23374; invoke(t41985, NM(186), SITE(26868), nullptr, uint32_t(0)); });
bool any2_23383 = false;
double G17_23384 = 9000.0; Value sd_23385 = get(get(K_23363, NM(157), SITE(26869)), NM(144), SITE(26870));
{ double i_23386 = (std::floor(((num(i0_23366) * num(dx_23369)) / G17_23384)) - 1.0);
for (; ({ double t41987 = i_23386; (t41987 <= std::ceil(((num(add(i0_23366, N8_23367)) * num(dx_23369)) / G17_23384))); }); (i_23386 = (i_23386 + 1.0))) {
{
double X_23387 = ((i_23386 + 0.5) * G17_23384);
if ((less(({ const Value t41988[] = {sd_23385, Value(1801.0), Value(i_23386)}; call(G.hash_260, undefined, t41988, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t41989 = get(K_23363, NM(157), SITE(26871)); ({ const Value t41990[] = {Value(X_23387), Value(function(w2567, "", 1, {}, 2))}; invoke(t41989, NM(334), SITE(26872), t41990, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_23388 = (2600.0 + (1800.0 * num(({ const Value t41991[] = {sd_23385, Value(1802.0), Value(i_23386)}; call(G.hash_260, undefined, t41991, uint32_t(3)); })))); Value xa_23389 = ({ const Value t41992 = K_23363; ({ const Value t41993[] = {Value((X_23387 - (w_23388 / 2.0))), z_23365}; invoke(t41992, NM(328), SITE(26873), t41993, uint32_t(2)); }); }); Value xb_23390 = ({ const Value t41994 = K_23363; ({ const Value t41995[] = {Value((X_23387 + (w_23388 / 2.0))), z_23365}; invoke(t41994, NM(328), SITE(26874), t41995, uint32_t(2)); }); });
if ((less(xb_23390, get(get(K_23363, NM(84), SITE(26875)), NM(7), SITE(26876)), 0) || less(xa_23389, get(K_23363, NM(332), SITE(26877)), 1))) {
continue;
}

{ double e_23394 = 0.0;
for (; (e_23394 <= 16.0); (e_23394 = (e_23394 + 1.0))) {
{
Value x_23395 = ({ const Value t41997[] = {xa_23389, xb_23390, Value((e_23394 / 16.0))}; call(G.mix3_257, undefined, t41997, uint32_t(3)); });
(void)({ const Value t41998 = c2_23374; const Value t41999 = element(t41998, (truthy(e_23394) ? TX(134) : TX(135))); ({ const Value t42000[] = {x_23395, Value((({ Value t42001 = f2568(x_23395, Y_23371, x02_23368, SP_23370, N8_23367); Jmax(num(t42001), num(add(get(K_23363, NM(779), SITE(26878)), Value(1.0)))); }) + 1.2))}; call(t41999, t41998, t42000, uint32_t(2)); }); });
}
} }
(void)({ const Value t42002 = c2_23374; ({ const Value t42003[] = {Value((num(xb_23390) - 14.0)), add(get(K_23363, NM(779), SITE(26879)), Value(9.0))}; invoke(t42002, NM(192), SITE(26880), t42003, uint32_t(2)); }); });
(void)({ const Value t42004 = c2_23374; ({ const Value t42005[] = {add(xa_23389, Value(22.0)), add(get(K_23363, NM(779), SITE(26881)), Value(9.0))}; invoke(t42004, NM(192), SITE(26882), t42005, uint32_t(2)); }); });
(void)({ const Value t42006 = c2_23374; invoke(t42006, NM(191), SITE(26883), nullptr, uint32_t(0)); });
(void)(any2_23383 = true);
}
} }
if (any2_23383) {
{
(void)({ const Value t42012 = ({ const Value t42007[] = {({ const Value t42008[] = {get(L3_23377, NM(79), SITE(26884)), ({ const Value t42009 = L3_23377; ({ const Value t42010[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t42009, NM(302), SITE(26885), t42010, uint32_t(1)); }); }), Value(({ double t42011 = (0.3 + (0.12 * num(get(L3_23377, NM(356), SITE(26886))))); (t42011 + (0.62 * num(get(L3_23377, NM(298), SITE(26887))))); }))}; call(mixc17_23376, undefined, t42008, uint32_t(3)); }), Value(0.82)}; call(css12_23375, undefined, t42007, uint32_t(2)); }); set(c2_23374, NM(27), t42012, SITE(26888)); t42012; });
(void)({ const Value t42013 = c2_23374; invoke(t42013, NM(188), SITE(26889), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t42015 = equal(z_23365, Value(260.0)); !t42015 ? Value(t42015) : ({ const Value t42014 = get(A3_23372, NM(629), SITE(26890)); truthy(t42014) ? t42014 : get(B13_23373, NM(629), SITE(26891)); }); }))) {
{
double m3_23396 = ({ Value t42016 = get(K_23363, NM(208), SITE(26892)); (num(t42016) / num(add(z_23365, get(K_23363, NM(319), SITE(26893))))); });
(void)({ const Value t42017 = c2_23374; invoke(t42017, NM(186), SITE(26894), nullptr, uint32_t(0)); });
Box* pen__23398 = box(Value(false));

(void)f2571((-0.6), pen__23398, N8_23367, i0_23366, dx_23369, c2_23374, x02_23368, SP_23370, Y_23371, m3_23396, K_23363);
(void)({ const Value t42023 = ({ const Value t42018[] = {({ const Value t42019 = K_23363; ({ const Value t42020[] = {z_23365, ({ const Value t42021 = L3_23377; ({ const Value t42022[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t42021, NM(302), SITE(26895), t42022, uint32_t(1)); }); })}; invoke(t42019, NM(318), SITE(26896), t42020, uint32_t(2)); }); }), Value(0.9)}; call(css12_23375, undefined, t42018, uint32_t(2)); }); set(c2_23374, NM(185), t42023, SITE(26897)); t42023; });
(void)({ const double t42024 = Jmax(1.6, (1.7 * m3_23396)); set(c2_23374, NM(189), Value(t42024), SITE(26898)); t42024; });
(void)({ const Value t42025 = c2_23374; invoke(t42025, NM(190), SITE(26899), nullptr, uint32_t(0)); });
(void)({ const Value t42026 = c2_23374; invoke(t42026, NM(186), SITE(26900), nullptr, uint32_t(0)); });
(void)f2571(0.45, pen__23398, N8_23367, i0_23366, dx_23369, c2_23374, x02_23368, SP_23370, Y_23371, m3_23396, K_23363);
(void)({ const Value t42029 = ({ const Value t42027[] = {({ const Value t42028[] = {get(K_23363, NM(49), SITE(26901)), get(L3_23377, NM(308), SITE(26902)), Value(0.3)}; call(mixc17_23376, undefined, t42028, uint32_t(3)); }), Value(0.7)}; call(css12_23375, undefined, t42027, uint32_t(2)); }); set(c2_23374, NM(185), t42029, SITE(26903)); t42029; });
(void)({ const double t42030 = 0.8; set(c2_23374, NM(189), Value(t42030), SITE(26904)); t42030; });
(void)({ const Value t42031 = c2_23374; invoke(t42031, NM(190), SITE(26905), nullptr, uint32_t(0)); });
(void)({ const Value t42032 = c2_23374; invoke(t42032, NM(186), SITE(26906), nullptr, uint32_t(0)); });
{ double i_23404 = std::floor(((num(i0_23366) * num(dx_23369)) / 48.0));
for (; ({ double t42034 = i_23404; (t42034 < ((num(add(i0_23366, N8_23367)) * num(dx_23369)) / 48.0)); }); (i_23404 = (i_23404 + 1.0))) {
{
double X_23405 = (i_23404 * 48.0);
if (!f2569(X_23405, K_23363)) {
continue;
}
Value x_23406 = ({ const Value t42035 = K_23363; ({ const Value t42036[] = {Value(X_23405), z_23365}; invoke(t42035, NM(328), SITE(26907), t42036, uint32_t(2)); }); }); Value y_23407 = element(Y_23371, ({ const Value t42037[] = {Value(Jround(((num(x_23406) - num(x02_23368)) / num(SP_23370)))), Value(0.0), Value((num(N8_23367) - 1.0))}; call(G.clamp4_256, undefined, t42037, uint32_t(3)); }));
(void)({ const Value t42038 = c2_23374; ({ const Value t42039[] = {x_23406, y_23407}; invoke(t42038, NM(193), SITE(26908), t42039, uint32_t(2)); }); });
(void)({ const Value t42040 = c2_23374; ({ const Value t42041[] = {x_23406, Value((num(y_23407) - (6.4 * m3_23396)))}; invoke(t42040, NM(192), SITE(26909), t42041, uint32_t(2)); }); });
(void)({ const Value t42042 = c2_23374; ({ const Value t42043[] = {Value((num(x_23406) - (1.2 * m3_23396))), Value((num(y_23407) - (5.9 * m3_23396)))}; invoke(t42042, NM(193), SITE(26910), t42043, uint32_t(2)); }); });
(void)({ const Value t42044 = c2_23374; ({ const Value t42045[] = {add(x_23406, Value((1.2 * m3_23396))), Value((num(y_23407) - (5.9 * m3_23396)))}; invoke(t42044, NM(192), SITE(26911), t42045, uint32_t(2)); }); });
}
} }
(void)({ const Value t42048 = ({ const Value t42046[] = {({ const Value t42047[] = {get(K_23363, NM(49), SITE(26912)), get(L3_23377, NM(308), SITE(26913)), Value(0.35)}; call(mixc17_23376, undefined, t42047, uint32_t(3)); }), Value(0.55)}; call(css12_23375, undefined, t42046, uint32_t(2)); }); set(c2_23374, NM(185), t42048, SITE(26914)); t42048; });
(void)({ const double t42049 = 0.8; set(c2_23374, NM(189), Value(t42049), SITE(26915)); t42049; });
(void)({ const Value t42050 = c2_23374; invoke(t42050, NM(190), SITE(26916), nullptr, uint32_t(0)); });
}
}
if (((less(z_23365, Value(900.0), 0) && less(z_23365, Value(90.0), 1)) && less(get(L3_23377, NM(298), SITE(26917)), Value(0.05), 1))) {
(void)f2565(Value(function(w2572, "", 0, {K_23363, n3_23364, z_23365, i0_23366, N8_23367, x02_23368, dx_23369, SP_23370, Y_23371}, 2)), steep3_23378, c2_23374);
}
if (truthy(({ const Value t42057 = ({ const Value t42056 = ({ const Value t42054 = ({ const Value t42053 = ({ const Value t42052 = ({ const bool t42051 = equal(z_23365, Value(68.0)); !t42051 ? Value(t42051) : get(A3_23372, NM(514), SITE(26918)); }); !truthy(t42052) ? t42052 : Value(!truthy(get(A3_23372, NM(138), SITE(26919)))); }); !truthy(t42053) ? t42053 : Value(!truthy(get(A3_23372, NM(449), SITE(26920)))); }); !truthy(t42054) ? t42054 : Value(!truthy(get(A3_23372, NM(453), SITE(26921)))); }); !truthy(t42056) ? t42056 : Value(!truthy(get(({ Value t42055 = get(K_23363, NM(405), SITE(26922)); element(t42055, get(K_23363, NM(408), SITE(26923))); }), NM(453), SITE(26924)))); }); !truthy(t42057) ? t42057 : Value(!truthy(get(K_23363, NM(446), SITE(26925)))); }))) {
(void)f2578(K_23363, Y_23371, i0_23366, N8_23367, x02_23368, dx_23369, SP_23370);
}
return undefined;
}
Value w2563(const Call& c) { (void)c;  return Value(f2563(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// shop2 67375
Value f2599(double a2_23585, double w_23586, double u_23587, Value P16_23554, Value K_23553, Value L3_23558, Value r_23555, bool all6_23565) { Globals& G = *now_; 
(void)({ const Value t42564 = P16_23554; ({ const Value t42565[] = {Value(a2_23585), Value(0.7), Value(w_23586), Value(1.7), ({ const Value t42566 = K_23553; ({ const Value t42567[] = {({ const Value t42568 = K_23553; ({ const Value t42569[] = {({ const Value t42570 = L3_23558; ({ const Value t42571[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t42570, NM(302), SITE(27198), t42571, uint32_t(1)); }); }), G.WARM11_2178, Value(({ double t42573 = (less(({ const Value t42572[] = {Value(u_23587)}; call(r_23555, undefined, t42572, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t42573 * num(get(L3_23558, NM(230), SITE(27199)))); }))}; invoke(t42568, NM(269), SITE(27200), t42569, uint32_t(3)); }); })}; invoke(t42566, NM(268), SITE(27201), t42567, uint32_t(1)); }); })}; invoke(t42564, NM(84), SITE(27202), t42565, uint32_t(5)); }); });
if (all6_23565) {
(void)({ const Value t42574 = P16_23554; ({ const Value t42575[] = {listed({listed({listed({Value((a2_23585 + (w_23586 / 2.0))), Value(0.7)}), listed({Value((a2_23585 + (w_23586 / 2.0))), Value(2.4)})})}), ({ const Value t42576 = K_23553; ({ const Value t42577[] = {G.BLACK8_2179, Value(0.35)}; invoke(t42576, NM(268), SITE(27203), t42577, uint32_t(2)); }); }), Value(0.7)}; invoke(t42574, NM(281), SITE(27204), t42575, uint32_t(3)); }); });
}
return undefined;
}
// h4 67974
Value f2637(double q2_23925, Value K_23908, Value o_23912) { Globals& G = *now_; 
return ({ const Value t43077[] = {get(get(K_23908, NM(157), SITE(27519)), NM(144), SITE(27520)), Value((763.0 + q2_23925)), get(o_23912, NM(148), SITE(27521)), get(o_23912, NM(153), SITE(27522))}; call(G.hash_260, undefined, t43077, uint32_t(4)); });
}
// foot8 68140
Value f2647(Value K2_23983, Value P17_23984, Value glow_2_23985, Value k_23944, Value W9_23942, Value H6_23943, Value tops2_23952) { Globals& G = *now_; 
if (equal(k_23944, Value(6.0))) {
for (Walk t43192(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t43192.next();) { const Value t43193 = listOf(t43192.now()); Value a2_23986 = element(t43193, 0.0); Value h4_23987 = element(t43193, 1.0);
{
double w_23988 = 0.32; double d_23989 = ((w_23988 * 0.3) * num(W9_23942));
(void)({ const Value t43194[] = {K2_23983, P17_23984, listed({listed({Value((num(W9_23942) * num(a2_23986))), Value(0.0)}), listed({Value((num(W9_23942) * num(a2_23986))), Value(((num(H6_23943) * num(h4_23987)) - d_23989))}), listed({Value((num(W9_23942) * num(add(a2_23986, Value((w_23988 * 0.2)))))), Value((num(H6_23943) * num(h4_23987)))}), listed({Value((num(W9_23942) * num(add(a2_23986, Value((w_23988 * 0.8)))))), Value((num(H6_23943) * num(h4_23987)))}), listed({Value((num(W9_23942) * num(add(a2_23986, Value(w_23988))))), Value(((num(H6_23943) * num(h4_23987)) - d_23989))}), listed({Value((num(W9_23942) * num(add(a2_23986, Value(w_23988))))), Value(0.0)})}), glow_2_23985, Value(0.42)}; call(G.LIT3_2274, undefined, t43194, uint32_t(5)); });
}
}
} else {
(void)({ const Value t43195[] = {K2_23983, P17_23984, ({ Arr* t43196 = array(3); t43196->push(listed({Value(0.0), Value(0.0)})); spread(t43196, ({ const Value t43197 = tops2_23952; ({ const Value t43198[] = {Value(function(w2648, "", 1, {W9_23942, H6_23943}, 2))}; invoke(t43197, NM(16), SITE(27571), t43198, uint32_t(1)); }); })); t43196->push(listed({W9_23942, Value(0.0)})); Value{t43196}; }), glow_2_23985, Value(0.42)}; call(G.LIT3_2274, undefined, t43195, uint32_t(5)); });
}
return undefined;
}
// ride4 72162
Value f2707(Value K_24348, Value q2_24349, double dx_24350, Value d_24351, double v_24352, Value T5_24353, double e_24354) { if (missing(e_24354)) e_24354 = 0.0; 
Value X_24355 = add(get(q2_24349, NM(78), SITE(28078)), Value(dx_24350)); const Value t44035 = listOf(({ const Value t44033 = T5_24353; ({ const Value t44034[] = {X_24355}; invoke(t44033, NM(54), SITE(28079), t44034, uint32_t(1)); }); })); Value x_24356 = element(t44035, 0.0); Value y_24357 = element(t44035, 1.0); Value P16_24358 = ({ Value t44037 = ({ Obj* t44036 = object(3); copyInto(t44036, T5_24353); t44036->put(NM(7), x_24356); t44036->put(NM(8), y_24357); Value{t44036}; }); f140(K_24348, t44037, made(SHAPE(231), {d_24351})); });
(void)({ const Value t44038 = K_24348; ({ const Value t44039[] = {TX(2038), X_24355, get(q2_24349, NM(146), SITE(28080)), made(SHAPE(456), {d_24351, Value(((num(get(K_24348, NM(161), SITE(28081))) * ((v_24352 > 3.0) ? 8.0 : 3.4)) + e_24354)), ({ Value t44040 = listed({TX(2039), TX(1328), TX(2040)}); element(t44040, Jmod(double(i32(num(add(get(q2_24349, NM(148), SITE(28082)), Value(e_24354)))) & i32(3.0)), 3.0)); }), TX(2041)})}; invoke(t44038, NM(1090), SITE(28083), t44039, uint32_t(4)); }); });
(void)({ const Value t44041 = P16_24358; ({ const Value t44042[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T5_24353, NM(270), SITE(28084))))))}; invoke(t44041, NM(281), SITE(28085), t44042, uint32_t(3)); }); });
(void)({ const Value t44043 = P16_24358; ({ const Value t44044[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_24354) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T5_24353, NM(270), SITE(28086))))))}; invoke(t44043, NM(281), SITE(28087), t44044, uint32_t(3)); }); });
(void)({ const Value t44045 = P16_24358; ({ const Value t44046[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_24354) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T5_24353, NM(270), SITE(28088))))))}; invoke(t44045, NM(281), SITE(28089), t44046, uint32_t(3)); }); });
(void)({ const Value t44047 = P16_24358; ({ const Value t44048[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t44047, NM(267), SITE(28090), t44048, uint32_t(5)); }); });
(void)({ const Value t44049 = P16_24358; ({ const Value t44050[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_24354) & i32(1.0)))}; invoke(t44049, NM(280), SITE(28091), t44050, uint32_t(2)); }); });
return undefined;
}
// function 72859
Value w2713(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_24387 = c.fn->held_()[0]; const Value d_24388 = c.fn->held_()[1];  Value P16_24389 = c[0]; Value r_24390 = c[1]; Value i_24391 = c[2]; Value X_24392 = c[3]; Value Q6_24393 = c[4]; Value K2_24394 = c[5]; Value on13_24395 = c[6]; 
Value town2_24396 = ({ const Value t44099[] = {K2_24394, X_24392}; call(G.townAt_452, undefined, t44099, uint32_t(2)); }); Value sorts_24397 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own9_24398 = ({ const Value t44101 = ({ const Value t44100[] = {get(K2_24394, NM(157), SITE(28122)), town2_24396, Value(26.0), Value(18.0), Value(4.0)}; call(G.once_451, undefined, t44100, uint32_t(5)); }); ({ const Value t44102[] = {i_24391}; invoke(t44101, NM(388), SITE(28123), t44102, uint32_t(1)); }); }); double turn6_24399 = double(i32((num(({ const Value t44103[] = {get(get(K2_24394, NM(157), SITE(28124)), NM(144), SITE(28125)), Value(1911.0), Value(double(i32(num(get(town2_24396, NM(78), SITE(28126)))) | i32(0.0)))}; call(G.hash_260, undefined, t44103, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_24400 = (equal(own9_24398, Value(6.0)) ? Value(4.0) : (equal(own9_24398, Value(11.0)) ? Value(6.0) : (less(own9_24398, Value(0.0), 3) ? Value(((Jmod(num(own9_24398), 3.0) == 1.0) ? 1.0 : (equal(own9_24398, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_24397, Jmod((Jmod(num(i_24391), 6.0) + 6.0), 6.0))))); Value C6_24401 = ({ Value t44105 = G.NEON2_2181; element(t44105, ({ Value t44104 = G.COLS2_2214; element(t44104, Jmod((Jmod(num(i_24391), 6.0) + 6.0), 6.0)); })); }); Value D10_24402 = ({ Value t44107 = G.NEON2_2181; element(t44107, ({ Value t44106 = G.COLS2_2214; element(t44106, Jmod((Jmod(((num(i_24391) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_24400, Value(3.0), 0)) {
{
double h4_24403 = (10.0 + (4.0 * num(({ const Value t44108[] = {Value(1.0)}; call(r_24390, undefined, t44108, uint32_t(1)); })))); Value n3_24404 = ({ Value t44111 = G.NAMES7_2393; element(t44111, Jmod(({ double t44110 = ({ Value t44109 = add(own9_24398, Value(turn6_24399)); (num(t44109) - double(less(own9_24398, Value(6.0), 1))); }); (t44110 - double(less(own9_24398, Value(11.0), 1))); }), 16.0)); });
(void)f2708(K2_24394, P16_24389, 1.0, 23.0, h4_24403, C6_24401, D10_24402, n3_24404, Value(double(i32(num(i_24391)) & i32(1023.0))));
if (equal(o_24400, Value(1.0))) {
{
(void)({ const Value t44112 = P16_24389; ({ const Value t44113[] = {listed({listed({listed({Value(4.0), Value((h4_24403 - 2.0))}), listed({Value(4.0), Value((h4_24403 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t44112, NM(281), SITE(28127), t44113, uint32_t(3)); }); });
(void)({ const Value t44114 = P16_24389; ({ const Value t44115[] = {Value(2.4), Value(h4_24403), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t44114, NM(84), SITE(28128), t44115, uint32_t(5)); }); });
(void)({ const Value t44116[] = {K2_24394, P16_24389, ({ const Value t44123 = element(({ const Value t44121 = ({ const Value t44119 = ({ const Value t44117 = n3_24404; ({ const Value t44118[] = {TX(2042), TX(2)}; invoke(t44117, NM(1575), SITE(28129), t44118, uint32_t(2)); }); }); ({ const Value t44120[] = {TX(249)}; invoke(t44119, NM(20), SITE(28130), t44120, uint32_t(1)); }); }); ({ const Value t44122[] = {Value(function(w2714, "", 2, {}, 2))}; invoke(t44121, NM(68), SITE(28131), t44122, uint32_t(1)); }); }), 0.0); ({ const Value t44124[] = {Value(0.0), Value(10.0)}; invoke(t44123, NM(237), SITE(28132), t44124, uint32_t(2)); }); }), Value(4.0), Value((h4_24403 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t44129 = ({ const Value t44127 = ({ const Value t44125 = n3_24404; ({ const Value t44126[] = {TX(2042), TX(2)}; invoke(t44125, NM(1575), SITE(28133), t44126, uint32_t(2)); }); }); ({ const Value t44128[] = {TX(249)}; invoke(t44127, NM(20), SITE(28134), t44128, uint32_t(1)); }); }); ({ const Value t44130[] = {Value(function(w2715, "", 2, {}, 2))}; invoke(t44129, NM(68), SITE(28135), t44130, uint32_t(1)); }); }), 0.0), SITE(28136)))) * 0.96))), D10_24402, on13_24395}; call(G.down_2386, undefined, t44116, uint32_t(8)); });
(void)({ const Value t44131[] = {K2_24394, P16_24389, listed({listed({listed({Value(2.4), Value(h4_24403)}), listed({Value(2.4), Value((h4_24403 + 11.0))}), listed({Value(5.6), Value((h4_24403 + 11.0))}), listed({Value(5.6), Value(h4_24403)})})}), C6_24401, Value(1.6)}; call(G.tube3_2186, undefined, t44131, uint32_t(5)); });
}
} else {
if (equal(o_24400, Value(2.0))) {
(void)({ const Value t44132[] = {K2_24394, P16_24389, Value(function(w2716, "", 2, {Value(h4_24403), C6_24401}, 2))}; call(G.alive_1969, undefined, t44132, uint32_t(3)); });
}
}
}
} else {
if (equal(o_24400, Value(3.0))) {
{
(void)({ const Value t44133 = P16_24389; ({ const Value t44134[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t44136 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t44136, double(i32((num(({ const Value t44135[] = {Value(6.0)}; call(r_24390, undefined, t44135, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t44133, NM(84), SITE(28137), t44134, uint32_t(5)); }); });
{ double f3_24411 = 0.0;
for (; (f3_24411 < 2.0); (f3_24411 = (f3_24411 + 1.0))) {
{ double e_24412 = 0.0;
for (; (e_24412 < 6.0); (e_24412 = (e_24412 + 1.0))) {
{
(void)({ const Value t44139 = P16_24389; ({ const Value t44140[] = {Value((1.0 + (e_24412 * 4.0))), Value(((f3_24411 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t44142 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t44142, double(i32((num(({ const Value t44141[] = {Value(7.0)}; call(r_24390, undefined, t44141, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t44139, NM(84), SITE(28138), t44140, uint32_t(5)); }); });
(void)({ const Value t44143 = P16_24389; ({ const Value t44144[] = {Value((2.4 + (e_24412 * 4.0))), Value(((f3_24411 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t44146 = ({ double t44145 = (double(i32(num(i_24391)) & i32(127.0)) * 7.0); (t44145 + (f3_24411 * 6.0)); }); (t44146 + e_24412); }))}; invoke(t44143, NM(289), SITE(28139), t44144, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t44147 = P16_24389; ({ const Value t44148[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t44147, NM(84), SITE(28140), t44148, uint32_t(5)); }); });
(void)({ const Value t44149 = P16_24389; ({ const Value t44150[] = {({ const Value t44153 = ({ const Value t44151 = global(NM(181), SITE(28141)); ({ const Value t44152[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w2717, "", 2, {}, 2))}; invoke(t44151, NM(139), SITE(28142), t44152, uint32_t(2)); }); }); ({ const Value t44154[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t44153, NM(418), SITE(28143), t44154, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t44149, NM(281), SITE(28144), t44150, uint32_t(3)); }); });
(void)({ const Value t44155 = P16_24389; ({ const Value t44156[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t44155, NM(84), SITE(28145), t44156, uint32_t(5)); }); });
{
Value q2_24415 = ({ Value t44158 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t44158, double(i32((num(({ const Value t44157[] = {Value(8.0)}; call(r_24390, undefined, t44157, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_24416 = double(i32((num(({ const Value t44159[] = {Value(9.0)}; call(r_24390, undefined, t44159, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t44160 = P16_24389; ({ const Value t44161[] = {((e_24416 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_24416 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_24415}; invoke(t44160, NM(280), SITE(28146), t44161, uint32_t(2)); }); });
}
(void)({ const Value t44162[] = {K2_24394, P16_24389, TX(1982), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_2181, NM(363), SITE(28147)), on13_24395}; call(G.word2_2385, undefined, t44162, uint32_t(8)); });
(void)({ const Value t44163[] = {K2_24394, P16_24389, (less(({ const Value t44164[] = {Value(5.0)}; call(r_24390, undefined, t44164, uint32_t(1)); }), Value(0.5), 0) ? TX(2028) : TX(2043)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_2181, NM(1576), SITE(28148))}; call(G.word2_2385, undefined, t44163, uint32_t(7)); });
(void)({ const Value t44165[] = {K2_24394, P16_24389, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_2384, undefined, t44165, uint32_t(7)); });
(void)({ const Value t44166[] = {K2_24394, P16_24389, Value(function(w2718, "", 1, {X_24392, r_24390}, 2))}; call(G.alive_1969, undefined, t44166, uint32_t(3)); });
}
} else {
if (equal(o_24400, Value(4.0))) {
{
(void)({ const Value t44167 = P16_24389; ({ const Value t44168[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t44167, NM(84), SITE(28149), t44168, uint32_t(5)); }); });
(void)({ const Value t44169 = P16_24389; ({ const Value t44170[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t44171 = P16_24389; ({ const Value t44172[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t44171, NM(284), SITE(28150), t44172, uint32_t(1)); }); })}; invoke(t44169, NM(280), SITE(28151), t44170, uint32_t(2)); }); });
(void)({ const Value t44173 = P16_24389; ({ const Value t44174[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t44173, NM(280), SITE(28152), t44174, uint32_t(2)); }); });
Value h4_24418 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t44175[] = {K2_24394, P16_24389, listed({h4_24418, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_2181, NM(960), SITE(28153)), Value(1.8)}; call(G.tube3_2186, undefined, t44175, uint32_t(5)); });
(void)({ const Value t44176 = P16_24389; ({ const Value t44177[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t44176, NM(84), SITE(28154), t44177, uint32_t(5)); }); });
(void)({ const Value t44178 = P16_24389; ({ const Value t44179[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t44178, NM(84), SITE(28155), t44179, uint32_t(5)); }); });
(void)({ const Value t44180[] = {K2_24394, P16_24389, TX(2044), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_2181, NM(960), SITE(28156)), on13_24395}; call(G.word2_2385, undefined, t44180, uint32_t(8)); });
(void)({ const Value t44181[] = {K2_24394, P16_24389, TX(2045), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_2181, NM(363), SITE(28157))}; call(G.word2_2385, undefined, t44181, uint32_t(7)); });
(void)({ const Value t44182[] = {P16_24389, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_24391)) & i32(15.0)))}; call(G.palm2_2062, undefined, t44182, uint32_t(5)); });
{ double e_24419 = 0.0;
for (; (e_24419 < 5.0); (e_24419 = (e_24419 + 1.0))) {
(void)({ const Value t44184 = P16_24389; ({ const Value t44185[] = {Value((14.0 + (e_24419 * 2.0))), Value(0.0), Value(0.8), TX(115), Value(e_24419)}; invoke(t44184, NM(296), SITE(28158), t44185, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_24400, Value(5.0))) {
{
double h4_24420 = 7.6;
(void)({ const Value t44186 = P16_24389; ({ const Value t44187[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_24420), ({ Value t44189 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t44189, double(i32((num(({ const Value t44188[] = {Value(6.0)}; call(r_24390, undefined, t44188, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t44186, NM(84), SITE(28159), t44187, uint32_t(5)); }); });
{ double e_24421 = 0.0;
for (; (e_24421 < 4.0); (e_24421 = (e_24421 + 1.0))) {
{
double a2_24422 = (0.5 + (e_24421 * 6.3)); Value cc_24423 = ({ Value t44192 = G.NEON2_2181; element(t44192, ({ Value t44191 = G.COLS2_2214; element(t44191, Jmod((Jmod(num(add(i_24391, Value(e_24421))), 6.0) + 6.0), 6.0)); })); });
Value what_24424 = ({ Value t44195 = G.SIDE5_2394; element(t44195, Jmod((Jmod(({ double t44194 = ({ double t44193 = (std::floor((num(i_24391) / 6.0)) * 8.0); (t44193 + ((Jmod((Jmod(num(i_24391), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t44194 + e_24421); }), 16.0) + 16.0), 16.0)); });
(void)({ const Value t44196 = P16_24389; ({ const Value t44197[] = {Value(a2_24422), Value(0.3), Value(5.6), Value(2.9), ({ const Value t44198 = K2_24394; ({ const Value t44199[] = {({ const Value t44200 = K2_24394; ({ const Value t44201[] = {({ const Value t44202 = L3_24387; ({ const Value t44203[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t44202, NM(302), SITE(28160), t44203, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t44204 = L3_24387; ({ const Value t44205[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t44204, NM(81), SITE(28161), t44205, uint32_t(4)); }); }))))}; invoke(t44200, NM(269), SITE(28162), t44201, uint32_t(3)); }); })}; invoke(t44198, NM(268), SITE(28163), t44199, uint32_t(1)); }); })}; invoke(t44196, NM(84), SITE(28164), t44197, uint32_t(5)); }); });
(void)({ const Value t44206[] = {K2_24394, P16_24389, Value(a2_24422), Value(0.3), Value(5.6), Value(2.9), made(SHAPE(41), {what_24424, Value(({ double t44207 = (num(i_24391) * 4.0); (t44207 + e_24421); })), ({ const Value t44208 = L3_24387; ({ const Value t44209[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t44208, NM(81), SITE(28165), t44209, uint32_t(4)); }); })})}; call(G.goods_6503, undefined, t44206, uint32_t(7)); });
(void)({ const Value t44210 = P16_24389; ({ const Value t44211[] = {Value((a2_24422 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t44210, NM(84), SITE(28166), t44211, uint32_t(5)); }); });
(void)({ const Value t44212[] = {K2_24394, P16_24389, what_24424, Value((a2_24422 + 2.8)), Value(3.8), Value(1.2), cc_24423, ((e_24421 == 1.0) ? on13_24395 : Value(1.0))}; call(G.word2_2385, undefined, t44212, uint32_t(8)); });
}
} }
(void)({ const Value t44213 = P16_24389; ({ const Value t44214[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_24391)) & i32(255.0)))}; invoke(t44213, NM(289), SITE(28167), t44214, uint32_t(9)); }); });
}
} else {
if (equal(o_24400, Value(6.0))) {
{
(void)({ const Value t44215 = P16_24389; ({ const Value t44216[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t44215, NM(84), SITE(28168), t44216, uint32_t(5)); }); });
(void)({ const Value t44217 = P16_24389; ({ const Value t44218[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t44219 = K2_24394; ({ const Value t44220[] = {({ const Value t44221 = K2_24394; ({ const Value t44222[] = {({ const Value t44223 = L3_24387; ({ const Value t44224[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t44223, NM(302), SITE(28169), t44224, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_24388)))}; invoke(t44221, NM(269), SITE(28170), t44222, uint32_t(3)); }); })}; invoke(t44219, NM(268), SITE(28171), t44220, uint32_t(1)); }); })}; invoke(t44217, NM(280), SITE(28172), t44218, uint32_t(2)); }); });
(void)({ const Value t44225 = P16_24389; ({ const Value t44226[] = {({ Value t44228 = listed({TX(2046), TX(2047), TX(2048)}); element(t44228, double(i32((num(({ const Value t44227[] = {Value(3.0)}; call(r_24390, undefined, t44227, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t44225, NM(39), SITE(28173), t44226, uint32_t(5)); }); });
(void)({ const Value t44229[] = {K2_24394, P16_24389, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_2384, undefined, t44229, uint32_t(7)); });
(void)({ const Value t44230[] = {K2_24394, P16_24389, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_2384, undefined, t44230, uint32_t(7)); });
(void)({ const Value t44231 = P16_24389; ({ const Value t44232[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t44231, NM(84), SITE(28174), t44232, uint32_t(5)); }); });
(void)({ const Value t44233[] = {K2_24394, P16_24389, TX(2049), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_2181, NM(1045), SITE(28175)), on13_24395}; call(G.down_2386, undefined, t44233, uint32_t(8)); });
(void)({ const Value t44234[] = {K2_24394, P16_24389, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_2181, NM(1577), SITE(28176)), Value(1.8)}; call(G.tube3_2186, undefined, t44234, uint32_t(5)); });
(void)({ const Value t44235 = P16_24389; ({ const Value t44236[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t44237 = K2_24394; ({ const Value t44238[] = {({ const Value t44239 = K2_24394; ({ const Value t44240[] = {({ const Value t44241 = L3_24387; ({ const Value t44242[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t44241, NM(302), SITE(28177), t44242, uint32_t(1)); }); }), G.WARM4_479, Value((0.8 * num(({ const Value t44243 = L3_24387; ({ const Value t44244[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t44243, NM(81), SITE(28178), t44244, uint32_t(4)); }); }))))}; invoke(t44239, NM(269), SITE(28179), t44240, uint32_t(3)); }); })}; invoke(t44237, NM(268), SITE(28180), t44238, uint32_t(1)); }); }), Value(false)}; invoke(t44235, NM(84), SITE(28181), t44236, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t44245 = P16_24389; ({ const Value t44246[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t44245, NM(84), SITE(28182), t44246, uint32_t(5)); }); });
(void)({ const Value t44247[] = {P16_24389, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_24391)) & i32(15.0)))}; call(G.palm2_2062, undefined, t44247, uint32_t(5)); });
(void)({ const Value t44248[] = {P16_24389, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_24391, Value(4.0)))) & i32(15.0)))}; call(G.palm2_2062, undefined, t44248, uint32_t(5)); });
(void)({ const Value t44249 = P16_24389; ({ const Value t44250[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t44249, NM(84), SITE(28183), t44250, uint32_t(5)); }); });
(void)({ const Value t44251 = P16_24389; ({ const Value t44252[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t44251, NM(280), SITE(28184), t44252, uint32_t(2)); }); });
(void)({ const Value t44253 = P16_24389; ({ const Value t44254[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_24391)) & i32(255.0))), made(SHAPE(455), {Value(1.0)})}; invoke(t44253, NM(289), SITE(28185), t44254, uint32_t(10)); }); });
(void)({ const Value t44255 = P16_24389; ({ const Value t44256[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t44255, NM(84), SITE(28186), t44256, uint32_t(5)); }); });
(void)({ const Value t44257[] = {K2_24394, P16_24389, ({ Value t44258 = listed({TX(2050), TX(2051), TX(2052), TX(2053)}); element(t44258, Jmod((Jmod(std::floor((num(i_24391) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_2181, NM(24), SITE(28187)), on13_24395}; call(G.word2_2385, undefined, t44257, uint32_t(8)); });
(void)({ const Value t44259[] = {K2_24394, P16_24389, TX(2054), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_2181, NM(1045), SITE(28188))}; call(G.word2_2385, undefined, t44259, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// r 77012
Value f2863(double n4_25435, double e_25436, Value o_25417) { Globals& G = *now_; if (missing(e_25436)) e_25436 = 0.0; 
return ({ const Value t46412[] = {get(o_25417, NM(144), SITE(29555)), Value(n4_25435), Value(e_25436)}; call(G.hash_260, undefined, t46412, uint32_t(3)); });
}
// terraces 77113
Value f2872(Value K_25490, Value n3_25491, Value z_25492, Value i0_25493, Value N8_25494, Value x02_25495, Value dx_25496, Value SP_25497, Value Y_25498) { Globals& G = *now_; 
const Value t46466 = K_25490; needObject(t46466); Value c2_25499 = get(t46466, NM(167), SITE(29590)); Value L3_25500 = get(t46466, NM(198), SITE(29591)); Value css12_25501 = get(t46466, NM(268), SITE(29592)); Value mixc17_25502 = get(t46466, NM(269), SITE(29593)); Value world_25503 = get(t46466, NM(157), SITE(29594)); Value land2_25504 = get(t46466, NM(79), SITE(29595)); Value PY_25505 = get(t46466, NM(329), SITE(29596)); Value tone3_25506 = get(t46466, NM(318), SITE(29597)); Value z2_25507 = ({ Value t46467 = G.ROWS4_2526; element(t46467, add(n3_25491, Value(1.0))); }); double dx2_25508 = ({ double t46468 = (num(get(K_25490, NM(1508), SITE(29598))) * num(z2_25507)); (t46468 / num(get(K_25490, NM(208), SITE(29599)))); }); bool tea2_25509 = less(({ Value t46473 = ({ const Value t46470 = get(({ Value t46469 = get(K_25490, NM(405), SITE(29600)); element(t46469, get(K_25490, NM(406), SITE(29601))); }), NM(1593), SITE(29602)); truthy(t46470) ? t46470 : Value(0.0); }); add(t46473, ({ const Value t46472 = get(({ Value t46471 = get(K_25490, NM(405), SITE(29603)); element(t46471, get(K_25490, NM(408), SITE(29604))); }), NM(1593), SITE(29605)); truthy(t46472) ? t46472 : Value(0.0); })); }), Value(0.0), 1); double h0_25510 = (num(element(G.RISE_2570, z_25492)) * (tea2_25509 ? 0.62 : 1.0)); Value sd_25511 = get(world_25503, NM(144), SITE(29606)); Value d0_25512 = ({ const Value t46474[] = {K_25490}; call(G.dayOf_2530, undefined, t46474, uint32_t(1)); }); Value G17_25513 = construct(global(NM(428), SITE(29607)), nullptr, uint32_t(0));
Value H1_25515 = Value(array()); Value H22_25516 = Value(array()); Value ok2_25517 = Value(array());
bool here3_25518 = false;
{ double i_25527 = 0.0;
for (; less(Value(i_25527), N8_25494, 0); (i_25527 = (i_25527 + 1.0))) {
{
double X_25528 = (num(add(i0_25493, Value(i_25527))) * num(dx_25496)); Value x_25529 = add(x02_25495, Value((i_25527 * num(SP_25497)))); Value X2_25530 = ({ Value t46480 = get(K_25490, NM(78), SITE(29608)); add(t46480, Value(({ double t46479 = ({ double t46478 = (num(x_25529) - num(({ const Value t46476 = K_25490; ({ const Value t46477[] = {get(K_25490, NM(78), SITE(29609)), z2_25507}; invoke(t46476, NM(328), SITE(29610), t46477, uint32_t(2)); }); }))); (t46478 * num(add(z2_25507, get(K_25490, NM(319), SITE(29611))))); }); (t46479 / num(get(K_25490, NM(208), SITE(29612)))); }))); });
(void)({ double t46485 = i_25527; ({ const Value t46484 = ({ Value t46483 = get(element(get(land2_25504, NM(778), SITE(29613)), n3_25491), NM(209), SITE(29614)); element(t46483, ({ const Value t46481 = land2_25504; ({ const Value t46482[] = {n3_25491, get(K_25490, NM(208), SITE(29615)), add(i0_25493, Value(i_25527))}; invoke(t46481, NM(1420), SITE(29616), t46482, uint32_t(3)); }); })); }); put(H1_25515, Value(t46485), t46484); t46484; }); });
(void)({ double t46489 = i_25527; ({ const Value t46488 = ({ const Value t46486 = land2_25504; ({ const Value t46487[] = {add(n3_25491, Value(1.0)), get(K_25490, NM(208), SITE(29617)), Value((num(X2_25530) / dx2_25508))}; invoke(t46486, NM(1417), SITE(29618), t46487, uint32_t(3)); }); }); put(H22_25516, Value(t46489), t46488); t46488; }); });
if ((!truthy(i_25527) || (Jmod(num(add(i0_25493, Value(i_25527))), 6.0) == 0.0))) {
(void)(here3_25518 = less(({ const Value t46490 = world_25503; ({ const Value t46491[] = {Value(((std::floor((num(add(i0_25493, Value(i_25527))) / 6.0)) * 6.0) * num(dx_25496))), Value(function(w2875, "", 1, {}, 2))}; invoke(t46490, NM(334), SITE(29619), t46491, uint32_t(2)); }); }), Value(0.6), 1));
}
(void)({ double t46496 = i_25527; ({ const Value t46495 = ((here3_25518 && ({ Value t46494 = element(H1_25515, i_25527); less(t46494, add(element(H22_25516, i_25527), Value(1.0)), 1); })) ? add(({ const Value t46492[] = {sd_25511, Value(1950.0), Value(({ double t46493 = (X_25528 / num(add(Value(700.0), z_25492))); (t46493 + (num(n3_25491) * 1.7)); }))}; call(G.noise_261, undefined, t46492, uint32_t(3)); }), Value((tea2_25509 ? 0.62 : 0.34))) : Value((-1.0))); put(ok2_25517, Value(t46496), t46495); t46495; }); });
}
} }
double top3_25519 = (-1000000000.0); double low9_25520 = 1000000000.0;
{ double i_25532 = 0.0;
for (; less(Value(i_25532), N8_25494, 0); (i_25532 = (i_25532 + 1.0))) {
if (less(element(ok2_25517, i_25532), Value(0.0), 1)) {
{
(void)(top3_25519 = ({ double t46498 = top3_25519; Jmax(t46498, num(element(H1_25515, i_25532))); }));
(void)(low9_25520 = ({ double t46499 = low9_25520; Jmin(t46499, num(element(H22_25516, i_25532))); }));
}
}
} }
if (({ double t46500 = top3_25519; (t46500 < low9_25520); })) {
return undefined;
}
double j0_25521 = std::ceil((low9_25520 / h0_25510)); double j1_25522 = Jmin(std::floor((top3_25519 / h0_25510)), (j0_25521 + 90.0));
{ Box* j_25536 = box(Value(j0_25521));
for (bool t46501 = false;; t46501 = true) { if (t46501) { j_25536 = box(j_25536->v); (j_25536->v = Value((num(j_25536->v) + 1.0)));
 } if (!less(j_25536->v, Value(j1_25522), 2)) break;
{
Box* run9_25537 = box(Value(array())); double gap3_25538 = 0.0; Value full_25539 = Value(1.0); double was_25540 = 0.0;
double thin2_25541 = (truthy(Jmod(num(j_25536->v), 3.0)) ? (2.0 + (2.6 * num(({ const Value t46502[] = {sd_25511, Value(1957.0), j_25536->v}; call(G.hash_260, undefined, t46502, uint32_t(3)); })))) : (1.5 + (0.8 * num(({ const Value t46503[] = {sd_25511, Value(1957.0), j_25536->v}; call(G.hash_260, undefined, t46503, uint32_t(3)); })))));
{ double i_25546 = 0.0;
for (; less(Value(i_25546), N8_25494, 0); (i_25546 = (i_25546 + 1.0))) {
{
if (((less(element(ok2_25517, i_25546), Value(0.0), 0) || ({ double t46505 = (num(add(j_25536->v, Value(1.0))) * h0_25510); less(Value(t46505), element(H22_25516, i_25546), 0); })) || ({ double t46506 = ((num(j_25536->v) - 1.0) * h0_25510); less(Value(t46506), element(H1_25515, i_25546), 1); }))) {
{
if (truthy(lengthOf(run9_25537->v, SITE(29620)))) {
(void)f2877(run9_25537, i0_25493, dx_25496, sd_25511, j_25536, z_25492, d0_25512, tea2_25509, world_25503, G17_25513);
}
continue;
}
}
double wob_25547 = (0.8 * num(({ const Value t46507[] = {sd_25511, Value(1951.0), Value(({ double t46508 = ((num(add(i0_25493, Value(i_25546))) * num(SP_25497)) / 70.0); (t46508 + (num(j_25536->v) * 0.35)); }))}; call(G.noise_261, undefined, t46507, uint32_t(3)); }))); double v_25548 = (({ Value t46513 = element(ok2_25517, i_25546); less(t46513, Value(({ double t46512 = (0.3 * num(({ const Value t46509[] = {sd_25511, Value(1955.0), j_25536->v}; call(G.hash_260, undefined, t46509, uint32_t(3)); }))); (t46512 + (0.1 * num(({ const Value t46510[] = {sd_25511, Value(1956.0), ({ double t46511 = (num(add(i0_25493, Value(i_25546))) / 9.0); add(Value(t46511), j_25536->v); })}; call(G.noise_261, undefined, t46510, uint32_t(3)); })))); })), 1); }) ? (num(add(j_25536->v, Value((wob_25547 * 0.55)))) * h0_25510) : NAN);
if (!(less(Value(v_25548), element(H22_25516, i_25546), 1) && less(Value(v_25548), element(H1_25515, i_25546), 0))) {
{
(void)f2877(run9_25537, i0_25493, dx_25496, sd_25511, j_25536, z_25492, d0_25512, tea2_25509, world_25503, G17_25513);
continue;
}
}
double u_25549 = ({ double t46515 = (v_25548 - num(element(H22_25516, i_25546))); (t46515 / ({ Value t46514 = element(H1_25515, i_25546); (num(t46514) - num(element(H22_25516, i_25546))); })); }); Value y2_25550 = ({ const Value t46516[] = {element(H22_25516, i_25546), z2_25507}; call(PY_25505, undefined, t46516, uint32_t(2)); });
if (less(y2_25550, add(element(Y_25498, i_25546), Value(2.0)), 0)) {
{
(void)f2877(run9_25537, i0_25493, dx_25496, sd_25511, j_25536, z_25492, d0_25512, tea2_25509, world_25503, G17_25513);
continue;
}
}
(void)(gap3_25538 = ({ double t46518 = ((num(y2_25550) - num(element(Y_25498, i_25546))) * h0_25510); (t46518 / ({ Value t46517 = element(H1_25515, i_25546); (num(t46517) - num(element(H22_25516, i_25546))); })); }));
if ((gap3_25538 < thin2_25541)) {
{
(void)f2877(run9_25537, i0_25493, dx_25496, sd_25511, j_25536, z_25492, d0_25512, tea2_25509, world_25503, G17_25513);
continue;
}
}
(void)(gap3_25538 = Jmin(gap3_25538, 11.0));
(void)(full_25539 = ({ const Value t46519[] = {Value(({ double t46521 = ((gap3_25538 - thin2_25541) / 1.4); double t46522 = ((v_25548 - num(element(H22_25516, i_25546))) / (0.3 * h0_25510)); double t46523 = (((num(y2_25550) - num(element(Y_25498, i_25546))) - 2.0) / 2.0); Jmin(Jmin(Jmin(t46521, t46522), t46523), (({ Value t46520 = element(H1_25515, i_25546); (num(t46520) - num(element(H22_25516, i_25546))); }) - 1.0)); }))}; call(G.clamp4_256, undefined, t46519, uint32_t(1)); }));
{
double cell3_25551 = std::floor(({ double t46524 = (num(add(i0_25493, Value(i_25546))) * num(dx_25496)); (t46524 / ((num(z_25492) * 0.8) + 90.0)); }));
if (truthy(({ const Value t46525 = lengthOf(run9_25537->v, SITE(29621)); !truthy(t46525) ? t46525 : Value(!(cell3_25551 == was_25540)); }))) {
{
(void)({ const Value t46526 = run9_25537->v; ({ const Value t46527[] = {listed({add(x02_25495, Value((i_25546 * num(SP_25497)))), ({ const Value t46528[] = {y2_25550, element(Y_25498, i_25546), Value(u_25549)}; call(G.mix3_257, undefined, t46528, uint32_t(3)); }), Value(i_25546), Value(gap3_25538), full_25539})}; invoke(t46526, NM(2), SITE(29622), t46527, uint32_t(1)); }); });
(void)f2877(run9_25537, i0_25493, dx_25496, sd_25511, j_25536, z_25492, d0_25512, tea2_25509, world_25503, G17_25513);
}
}
(void)(was_25540 = cell3_25551);
}
(void)({ const Value t46529 = run9_25537->v; ({ const Value t46530[] = {listed({add(x02_25495, Value((i_25546 * num(SP_25497)))), ({ const Value t46531[] = {y2_25550, element(Y_25498, i_25546), Value(u_25549)}; call(G.mix3_257, undefined, t46531, uint32_t(3)); }), Value(i_25546), Value(gap3_25538), full_25539})}; invoke(t46529, NM(2), SITE(29623), t46530, uint32_t(1)); }); });
if (({ Value t46533 = ({ const Value t46532[] = {sd_25511, Value(1954.0), add(i0_25493, Value(i_25546)), j_25536->v}; call(G.hash_260, undefined, t46532, uint32_t(4)); }); less(t46533, Value((num(SP_25497) * 0.0022)), 0); })) {
(void)f2877(run9_25537, i0_25493, dx_25496, sd_25511, j_25536, z_25492, d0_25512, tea2_25509, world_25503, G17_25513);
}
}
} }
(void)f2877(run9_25537, i0_25493, dx_25496, sd_25511, j_25536, z_25492, d0_25512, tea2_25509, world_25503, G17_25513);
}
} }

for (Walk t46534(G17_25513); t46534.next();) { const Value t46535 = listOf(t46534.now()); Value k_25559 = element(t46535, 0.0); Value l_25560 = element(t46535, 1.0);
{
(void)f2878(l_25560, 0.0, 0.5, c2_25499);
bool bushy_25561 = (equal(k_25559, TX(1183)) || equal(k_25559, TX(1512)));
(void)({ const Value t46541 = ({ const Value t46536[] = {({ const Value t46537[] = {z_25492, ({ const Value t46538[] = {({ const Value t46539 = L3_25500; ({ const Value t46540[] = {(bushy_25561 ? listed({Value(61.0), Value(75.0), Value(46.0)}) : listed({Value(92.0), Value(88.0), Value(58.0)}))}; invoke(t46539, NM(302), SITE(29624), t46540, uint32_t(1)); }); }), get(L3_25500, NM(79), SITE(29625)), Value(0.25)}; call(mixc17_25502, undefined, t46538, uint32_t(3)); })}; call(tone3_25506, undefined, t46537, uint32_t(2)); }), Value(0.85)}; call(css12_25501, undefined, t46536, uint32_t(2)); }); set(c2_25499, NM(27), t46541, SITE(29626)); t46541; });
(void)({ const Value t46542 = c2_25499; invoke(t46542, NM(188), SITE(29627), nullptr, uint32_t(0)); });
(void)f2878(l_25560, (bushy_25561 ? 0.62 : 0.42), (bushy_25561 ? (-0.12) : 0.06), c2_25499);
(void)({ const Value t46548 = ((equal(k_25559, TX(84)) || equal(k_25559, TX(37))) ? ({ const Value t46543[] = {K_25490}; call(G.sheen_2565, undefined, t46543, uint32_t(1)); }) : ({ const Value t46544[] = {({ const Value t46545[] = {z_25492, ({ const Value t46546 = L3_25500; ({ const Value t46547[] = {(equal(k_25559, TX(1183)) ? listed({Value(107.0), Value(129.0), Value(76.0)}) : (equal(k_25559, TX(1512)) ? listed({Value(134.0), Value(159.0), Value(94.0)}) : (equal(k_25559, TX(44)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_25559, TX(2081)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(145.0), Value(144.0), Value(98.0)})))))}; invoke(t46546, NM(302), SITE(29628), t46547, uint32_t(1)); }); })}; call(tone3_25506, undefined, t46545, uint32_t(2)); })}; call(css12_25501, undefined, t46544, uint32_t(1)); })); set(c2_25499, NM(27), t46548, SITE(29629)); t46548; });
(void)({ const Value t46549 = c2_25499; invoke(t46549, NM(188), SITE(29630), nullptr, uint32_t(0)); });
if (equal(k_25559, TX(37))) {
{
(void)({ const Value t46554 = ({ const Value t46550[] = {({ const Value t46551[] = {z_25492, ({ const Value t46552 = L3_25500; ({ const Value t46553[] = {listed({Value(126.0), Value(149.0), Value(88.0)})}; invoke(t46552, NM(302), SITE(29631), t46553, uint32_t(1)); }); })}; call(tone3_25506, undefined, t46551, uint32_t(2)); }), Value(0.4)}; call(css12_25501, undefined, t46550, uint32_t(2)); }); set(c2_25499, NM(27), t46554, SITE(29632)); t46554; });
(void)({ const Value t46555 = c2_25499; invoke(t46555, NM(188), SITE(29633), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t46556 = c2_25499; invoke(t46556, NM(186), SITE(29634), nullptr, uint32_t(0)); });
for (Walk t46557(({ const Value t46558 = G17_25513; invoke(t46558, NM(1336), SITE(29635), nullptr, uint32_t(0)); })); t46557.next();) { Value l_25562 = t46557.now();
for (Walk t46559(l_25562); t46559.next();) { Value q2_25563 = t46559.now();
(void)({ const Value t46560 = q2_25563; ({ const Value t46561[] = {Value(function(w2880, "", 2, {c2_25499}, 2))}; invoke(t46560, NM(21), SITE(29636), t46561, uint32_t(1)); }); });
}
}
(void)({ const Value t46566 = ({ const Value t46562[] = {({ const Value t46563[] = {get(K_25490, NM(49), SITE(29637)), get(L3_25500, NM(308), SITE(29638)), Value((num(({ const Value t46564 = K_25490; ({ const Value t46565[] = {z_25492}; invoke(t46564, NM(324), SITE(29639), t46565, uint32_t(1)); }); })) * 0.8))}; call(mixc17_25502, undefined, t46563, uint32_t(3)); }), Value(0.3)}; call(css12_25501, undefined, t46562, uint32_t(2)); }); set(c2_25499, NM(185), t46566, SITE(29640)); t46566; });
(void)({ const double t46567 = 0.7; set(c2_25499, NM(189), Value(t46567), SITE(29641)); t46567; });
(void)({ const Value t46568 = c2_25499; invoke(t46568, NM(190), SITE(29642), nullptr, uint32_t(0)); });
return undefined;
}
// ok2 77427
bool f2908(double X_25784, Value K_25765) { 
return less(({ const Value t47083 = get(K_25765, NM(157), SITE(29965)); ({ const Value t47084[] = {Value(X_25784), Value(function(w2909, "", 1, {}, 2))}; invoke(t47083, NM(334), SITE(29966), t47084, uint32_t(2)); }); }), Value(0.5), 1);
}
// stilt 77530
Value f2915(Value K_25833, Value P16_25834, double a2_25835, double w_25836, double up6_25837, Value r_25838, double u_25839, Value mat5_25840, Value o_25841) { Globals& G = *now_; if (missing(o_25841)) o_25841 = Value(object()); 
Value wood4_25842 = ({ const Value t47158[] = {({ Value t47160 = G.TEAK_2575; element(t47160, double(i32((num(({ const Value t47159[] = {Value(u_25839)}; call(r_25838, undefined, t47159, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25840, undefined, t47158, uint32_t(1)); }); Value old3_25843 = ({ const Value t47161[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_25840, undefined, t47161, uint32_t(1)); }); Value roof5_25844 = ({ const Value t47162[] = {(less(({ const Value t47166[] = {Value((u_25839 + 1.0))}; call(r_25838, undefined, t47166, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t47164 = G.TIN3_2574; element(t47164, double(i32((num(({ const Value t47163[] = {Value((u_25839 + 2.0))}; call(r_25838, undefined, t47163, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t47165[] = {Value((u_25839 + 1.0))}; call(r_25838, undefined, t47165, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_25840, undefined, t47162, uint32_t(1)); }); double h4_25845 = (2.3 + (0.4 * num(({ const Value t47167[] = {Value((u_25839 + 3.0))}; call(r_25838, undefined, t47167, uint32_t(1)); })))); Value paint4_25846 = (less(({ const Value t47171[] = {Value((u_25839 + 4.0))}; call(r_25838, undefined, t47171, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t47168[] = {({ Value t47170 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t47170, double(i32((num(({ const Value t47169[] = {Value((u_25839 + 5.0))}; call(r_25838, undefined, t47169, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25840, undefined, t47168, uint32_t(1)); }) : wood4_25842); Value down5_25847 = ({ const Value t47172 = get(o_25841, NM(922), SITE(30013)); truthy(t47172) ? t47172 : Value(0.0); }); Value l_25848 = Value(array()); double n3_25849 = Jmax(2.0, Jround((w_25836 / 2.2)));
{ double e_25850 = 0.0;
for (; (e_25850 <= n3_25849); (e_25850 = (e_25850 + 1.0))) {
(void)({ const Value t47174 = l_25848; ({ const Value t47175[] = {listed({listed({Value((a2_25835 + ((w_25836 * e_25850) / n3_25849))), Value((-num(down5_25847)))}), listed({Value(({ double t47177 = (a2_25835 + ((w_25836 * e_25850) / n3_25849)); (t47177 + (0.05 * (num(({ const Value t47176[] = {Value(((u_25839 + 6.0) + e_25850))}; call(r_25838, undefined, t47176, uint32_t(1)); })) - 0.5))); })), Value(up6_25837)})})}; invoke(t47174, NM(2), SITE(30014), t47175, uint32_t(1)); }); });
} }
(void)({ const Value t47178 = P16_25834; ({ const Value t47179[] = {l_25848, old3_25843, Value(Jmax(1.0, (0.16 * num(get(P16_25834, NM(270), SITE(30015))))))}; invoke(t47178, NM(281), SITE(30016), t47179, uint32_t(3)); }); });
if (((up6_25837 > 1.6) && less(get(P16_25834, NM(270), SITE(30017)), Value(2.0), 1))) {
(void)({ const Value t47180 = P16_25834; ({ const Value t47181[] = {listed({listed({listed({Value(a2_25835), Value((up6_25837 * 0.3))}), listed({Value((a2_25835 + (w_25836 / n3_25849))), Value((up6_25837 * 0.95))})}), listed({listed({Value((a2_25835 + w_25836)), Value((up6_25837 * 0.3))}), listed({Value(((a2_25835 + w_25836) - (w_25836 / n3_25849))), Value((up6_25837 * 0.95))})})}), old3_25843, Value(0.8)}; invoke(t47180, NM(281), SITE(30018), t47181, uint32_t(3)); }); });
}
(void)({ const Value t47182 = P16_25834; ({ const Value t47183[] = {Value((a2_25835 - 0.5)), Value((up6_25837 - 0.16)), Value((w_25836 + 1.0)), Value(0.26), old3_25843}; invoke(t47182, NM(84), SITE(30019), t47183, uint32_t(5)); }); });
(void)({ const Value t47184 = P16_25834; ({ const Value t47185[] = {add(Value(a2_25835), ({ const Value t47186 = get(o_25841, NM(1598), SITE(30020)); !t47186.none() ? t47186 : Value(1.6); })), Value((up6_25837 + 0.1)), Value((w_25836 - num(({ const Value t47187 = get(o_25841, NM(1598), SITE(30021)); !t47187.none() ? t47187 : Value(1.6); })))), Value(h4_25845), paint4_25846}; invoke(t47184, NM(84), SITE(30022), t47185, uint32_t(5)); }); });
if (less(get(P16_25834, NM(270), SITE(30023)), Value(3.0), 1)) {
{
Value b_25851 = Value(array());
{ double y_25852 = (up6_25837 + 0.5);
for (; (y_25852 < (up6_25837 + h4_25845)); (void)(y_25852 = (y_25852 + 0.42))) {
(void)({ const Value t47189 = b_25851; ({ const Value t47190[] = {listed({listed({Value((a2_25835 + 1.6)), Value(y_25852)}), listed({Value((a2_25835 + w_25836)), Value(y_25852)})})}; invoke(t47189, NM(2), SITE(30024), t47190, uint32_t(1)); }); });
} }
(void)({ const Value t47191 = P16_25834; ({ const Value t47192[] = {b_25851, ({ const Value t47193 = K_25833; ({ const Value t47194[] = {G.BLACK11_2524, Value(0.15)}; invoke(t47193, NM(268), SITE(30025), t47194, uint32_t(2)); }); }), Value(0.6)}; invoke(t47191, NM(281), SITE(30026), t47192, uint32_t(3)); }); });
}
}
(void)({ const Value t47195 = P16_25834; ({ const Value t47196[] = {Value((a2_25835 + (w_25836 * 0.44))), Value((up6_25837 + 0.1)), Value(0.8), Value(1.8), ({ const Value t47197[] = {K_25833, ({ const Value t47198[] = {Value((u_25839 + 12.0))}; call(r_25838, undefined, t47198, uint32_t(1)); }), G.KEROSENE_2573}; call(G.pane3_2531, undefined, t47197, uint32_t(3)); })}; invoke(t47195, NM(84), SITE(30027), t47196, uint32_t(5)); }); });
(void)({ const Value t47199 = P16_25834; ({ const Value t47200[] = {Value((a2_25835 + (w_25836 * 0.7))), Value((up6_25837 + 0.9)), Value(0.9), Value(0.9), ({ const Value t47201[] = {K_25833, ({ const Value t47202[] = {Value((u_25839 + 13.0))}; call(r_25838, undefined, t47202, uint32_t(1)); }), G.KEROSENE_2573}; call(G.pane3_2531, undefined, t47201, uint32_t(3)); })}; invoke(t47199, NM(84), SITE(30028), t47200, uint32_t(5)); }); });
(void)({ const Value t47203 = P16_25834; ({ const Value t47204[] = {listed({listed({listed({Value((a2_25835 - 0.4)), Value((up6_25837 + 0.95))}), listed({Value((a2_25835 + 1.6)), Value((up6_25837 + 0.95))})}), listed({listed({Value((a2_25835 - 0.3)), Value(up6_25837)}), listed({Value((a2_25835 - 0.3)), Value((up6_25837 + h4_25845))})}), listed({listed({Value((a2_25835 + 0.6)), Value(up6_25837)}), listed({Value((a2_25835 + 0.6)), Value((up6_25837 + 0.95))})})}), old3_25843, Value(Jmax(0.8, (0.09 * num(get(P16_25834, NM(270), SITE(30029))))))}; invoke(t47203, NM(281), SITE(30030), t47204, uint32_t(3)); }); });
if (less(({ const Value t47205[] = {Value((u_25839 + 7.0))}; call(r_25838, undefined, t47205, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t47206 = P16_25834; ({ const Value t47207[] = {listed({listed({Value((a2_25835 - 0.9)), Value(((up6_25837 + h4_25845) - 0.1))}), listed({Value((a2_25835 - 0.1)), Value(((up6_25837 + h4_25845) + 1.5))}), listed({Value(((a2_25835 + w_25836) + 0.1)), Value(((up6_25837 + h4_25845) + 1.5))}), listed({Value(((a2_25835 + w_25836) + 0.9)), Value(((up6_25837 + h4_25845) - 0.1))})}), roof5_25844}; invoke(t47206, NM(280), SITE(30031), t47207, uint32_t(2)); }); });
} else {
(void)({ const Value t47208 = P16_25834; ({ const Value t47209[] = {listed({listed({Value((a2_25835 - 0.8)), Value(((up6_25837 + h4_25845) - 0.2))}), listed({Value((a2_25835 + (w_25836 / 2.0))), Value(((up6_25837 + h4_25845) + 1.9))}), listed({Value(((a2_25835 + w_25836) + 0.8)), Value(((up6_25837 + h4_25845) - 0.2))})}), roof5_25844}; invoke(t47208, NM(280), SITE(30032), t47209, uint32_t(2)); }); });
}
if (less(get(P16_25834, NM(270), SITE(30033)), Value(3.0), 1)) {
{
Value b_25853 = Value(array());
{ double e_25854 = 1.0;
for (; (e_25854 < 8.0); (e_25854 = (e_25854 + 1.0))) {
(void)({ const Value t47211 = b_25853; ({ const Value t47212[] = {listed({listed({({ const Value t47213[] = {Value((a2_25835 - 0.8)), Value(((a2_25835 + w_25836) + 0.8)), Value((e_25854 / 8.0))}; call(G.mix3_257, undefined, t47213, uint32_t(3)); }), Value((up6_25837 + h4_25845))}), listed({({ const Value t47214[] = {Value((a2_25835 - 0.1)), Value(((a2_25835 + w_25836) + 0.1)), Value((e_25854 / 8.0))}; call(G.mix3_257, undefined, t47214, uint32_t(3)); }), Value(((up6_25837 + h4_25845) + 1.3))})})}; invoke(t47211, NM(2), SITE(30034), t47212, uint32_t(1)); }); });
} }
if (less(({ const Value t47215[] = {Value((u_25839 + 7.0))}; call(r_25838, undefined, t47215, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t47216 = P16_25834; ({ const Value t47217[] = {b_25853, ({ const Value t47218 = K_25833; ({ const Value t47219[] = {G.BLACK11_2524, Value(0.14)}; invoke(t47218, NM(268), SITE(30035), t47219, uint32_t(2)); }); }), Value(0.6)}; invoke(t47216, NM(281), SITE(30036), t47217, uint32_t(3)); }); });
}
}
}
if (((up6_25837 > 1.0) && !truthy(down5_25847))) {
{
(void)({ const Value t47220 = P16_25834; ({ const Value t47221[] = {listed({listed({listed({Value((a2_25835 - 0.4)), Value(0.0)}), listed({Value((a2_25835 + 0.5)), Value(up6_25837)})}), listed({listed({Value((a2_25835 + 0.1)), Value(0.0)}), listed({Value((a2_25835 + 1.0)), Value(up6_25837)})}), listed({listed({Value((a2_25835 - 0.15)), Value((up6_25837 * 0.3))}), listed({Value((a2_25835 + 0.35)), Value((up6_25837 * 0.3))})}), listed({listed({Value((a2_25835 + 0.15)), Value((up6_25837 * 0.62))}), listed({Value((a2_25835 + 0.68)), Value((up6_25837 * 0.62))})})}), old3_25843, Value(1.0)}; invoke(t47220, NM(281), SITE(30037), t47221, uint32_t(3)); }); });
}
}
return undefined;
}
// function 85432
Value w3047(const Call& c) { (void)c;     Value b_27100 = c[0]; 
return ({ const Value t49993 = get(b_27100, NM(404), SITE(31532)); !truthy(t49993) ? t49993 : Value(less(get(b_27100, NM(59), SITE(31533)), Value(1450.0), 1)); });
}
// function 88003
Value w3123(const Call& c) { (void)c;   const double a2_27842 = num(c.fn->held_()[0]); const double b_27843 = num(c.fn->held_()[1]);  Value q2_27846 = c[0]; 
return listed({listed({Value((a2_27842 + ((b_27843 - a2_27842) * num(q2_27846)))), Value(3.3)}), listed({Value((a2_27842 + ((b_27843 - a2_27842) * num(q2_27846)))), Value(6.0)})});
}
// function 91129
Value w3165(const Call& c) { (void)c;   Box* S37_28105 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_28189 = c[0]; Value __28190 = c[1]; Value k_28191 = c[2]; 
return add(a2_28189, Value((f3163(k_28191, S37_28105) ? 1.0 : 0.0)));
}
// function 93589
Value w3299(const Call& c) { Globals& G = *now_; (void)c;   const double z_29014 = num(c.fn->held_()[0]); const double d_29015 = num(c.fn->held_()[1]);  Value k_29022 = c[0]; Value q2_29023 = c[1]; 
return f3298(k_29022, ({ Obj* t54463 = object(2); copyInto(t54463, q2_29023); t54463->put(NM(144), Value(G.LUCKY_3070)); Value{t54463}; }), z_29014, d_29015, 0.0, 1000000000.0);
}
// y 93823
Value f3320(Value X_29177, double h4_29178, Value K_29160, Value Q6_29161, double z_29162) { 
return ({ const Value t54831 = K_29160; ({ const Value t54832[] = {add(({ const Value t54833 = Q6_29161; ({ const Value t54834[] = {X_29177}; invoke(t54833, NM(397), SITE(34395), t54834, uint32_t(1)); }); }), Value(h4_29178)), Value(z_29162)}; invoke(t54831, NM(329), SITE(34396), t54832, uint32_t(2)); }); });
}
// sill2 95315
Value f3434(Value K_30042, Value q2_30043, Value X_30044) { Globals& G = *now_; 
const Value t56656 = ({ const Value t56655[] = {K_30042, X_30044}; call(G.quadOf_3132, undefined, t56655, uint32_t(2)); }); needObject(t56656); Value quad2_30045 = get(t56656, NM(1665), SITE(35566));
(void)({ const Value t56657[] = {G.Z0_3104, Value((num(G.Z1_3105) - 0.3)), Value(0.0), Value(0.0), TX(399), Value(0.0), Value(0.0), Value(0.0)}; call(quad2_30045, undefined, t56657, uint32_t(8)); });
const Value t56658 = K_30042; needObject(t56658); Value c2_30046 = get(t56658, NM(167), SITE(35567)); const Value t56660 = ({ const Value t56659[] = {K_30042, X_30044}; call(G.quadOf_3132, undefined, t56659, uint32_t(2)); }); needObject(t56660); Value p_30047 = get(t56660, NM(259), SITE(35568));
(void)({ double t56663 = (num(G.Z0_3104) - 0.1); Value t56664 = G.Z1_3105; f3435(Value(t56663), t56664, (-0.9), 0.9, ({ const Value t56661[] = {K_30042, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t56662[] = {K_30042}; call(G.soft5_3113, undefined, t56662, uint32_t(1)); }))))}; call(G.lit5_3114, undefined, t56661, uint32_t(3)); }), c2_30046, p_30047); });
(void)({ double t56666 = (num(G.Z0_3104) - 0.1); Value t56667 = G.Z1_3105; double t56668 = ((-G.T22_3133) - 0.06); double t56669 = (G.T22_3133 + 0.06); f3435(Value(t56666), t56667, t56668, t56669, ({ const Value t56665[] = {K_30042, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit5_3114, undefined, t56665, uint32_t(3)); }), c2_30046, p_30047); });
{ Value z_30054 = G.Z0_3104;
for (; ({ Value t56671 = z_30054; less(t56671, Value((num(G.Z1_3105) - 0.6)), 0); }); (void)(z_30054 = add(z_30054, Value(1.2)))) {
{
(void)({ Value t56674 = z_30054; Value t56675 = add(z_30054, Value(0.6)); f3435(t56674, t56675, (-0.9), (-0.5), ({ const Value t56672[] = {K_30042, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t56673[] = {K_30042}; call(G.soft5_3113, undefined, t56673, uint32_t(1)); }))))}; call(G.lit5_3114, undefined, t56672, uint32_t(3)); }), c2_30046, p_30047); });
(void)({ Value t56679 = add(z_30054, Value(0.6)); double t56680 = ({ Value t56676 = G.Z1_3105; Jmin(num(t56676), num(add(z_30054, Value(1.2)))); }); f3435(t56679, Value(t56680), 0.5, 0.9, ({ const Value t56677[] = {K_30042, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t56678[] = {K_30042}; call(G.soft5_3113, undefined, t56678, uint32_t(1)); }))))}; call(G.lit5_3114, undefined, t56677, uint32_t(3)); }), c2_30046, p_30047); });
}
} }
(void)({ q2_30043; undefined; });
return undefined;
}
// G17 95337
Value f3437(double X_30068, Value K_30055) { 
return ({ const Value t56750 = get(K_30055, NM(157), SITE(35603)); ({ const Value t56751[] = {Value(X_30068)}; invoke(t56750, NM(42), SITE(35604), t56751, uint32_t(1)); }); });
}
// h4 98272
Value f3534(double q2_30806, Value sd_30774, Box* i_30787, Value n3_30755) { Globals& G = *now_; 
return ({ const Value t58325[] = {sd_30774, Value((3400.0 + q2_30806)), i_30787->v, n3_30755}; call(G.hash_260, undefined, t58325, uint32_t(4)); });
}
// function 98438
Value w3554(const Call& c) { (void)c;     Value q2_30959 = c[0]; 
return Value(equal(get(q2_30959, NM(57), SITE(36792)), TX(42)));
}
// r 99150
Value f3618(double n3_31473, Value s2_31460) { Globals& G = *now_; 
return ({ const Value t59814[] = {s2_31460, Value(n3_31473), Value(35.0)}; call(G.hash_260, undefined, t59814, uint32_t(3)); });
}
// strip5 99382
Value f3647(Value za_31630, Value ha_31631, Value zb_31632, Value hb_31633, Value col_31634, Value c2_31584, Value l_31612, Value PX_31589, Value PY_31590, Value world_31588) { 
(void)({ const Value t60276 = c2_31584; invoke(t60276, NM(186), SITE(37560), nullptr, uint32_t(0)); });
(void)({ const Value t60277 = l_31612; ({ const Value t60278[] = {Value(function(w3648, "", 2, {c2_31584, PX_31589, za_31630, ha_31631, PY_31590, world_31588}, 2))}; invoke(t60277, NM(21), SITE(37561), t60278, uint32_t(1)); }); });
{ double i_31637 = (num(lengthOf(l_31612, SITE(37562))) - 1.0);
for (; (i_31637 >= 0.0); (i_31637 = (i_31637 - 1.0))) {
(void)({ const Value t60280 = c2_31584; ({ const Value t60281[] = {({ const Value t60282[] = {element(l_31612, i_31637), ({ const Value t60283[] = {element(l_31612, i_31637)}; call(zb_31632, undefined, t60283, uint32_t(1)); })}; call(PX_31589, undefined, t60282, uint32_t(2)); }), ({ Value t60286 = element(l_31612, i_31637); Value t60287 = ({ const Value t60284[] = {element(l_31612, i_31637)}; call(zb_31632, undefined, t60284, uint32_t(1)); }); f3644(t60286, t60287, ({ const Value t60285[] = {element(l_31612, i_31637)}; call(hb_31633, undefined, t60285, uint32_t(1)); }), PY_31590, world_31588); })}; invoke(t60280, NM(192), SITE(37563), t60281, uint32_t(2)); }); });
} }
(void)({ const Value t60288 = c2_31584; invoke(t60288, NM(191), SITE(37564), nullptr, uint32_t(0)); });
(void)({ const Value t60289 = col_31634; set(c2_31584, NM(27), t60289, SITE(37565)); t60289; });
(void)({ const Value t60290 = c2_31584; invoke(t60290, NM(188), SITE(37566), nullptr, uint32_t(0)); });
return undefined;
}
// ok2 99608
Value f3666(double X_31783, Value K_31768) { Globals& G = *now_; 
Value q2_31784 = ({ const Value t60665[] = {K_31768, Value(X_31783)}; call(G.lookAt2_3318, undefined, t60665, uint32_t(2)); });
return ({ const Value t60671 = ({ const Value t60668 = q2_31784; !truthy(t60668) ? t60668 : ({ const Value t60666 = listed({TX(2298), TX(2002), TX(2297)}); ({ const Value t60667[] = {get(q2_31784, NM(130), SITE(37743))}; invoke(t60666, NM(311), SITE(37744), t60667, uint32_t(1)); }); }); }); !truthy(t60671) ? t60671 : ({ const Value t60669 = K_31768; ({ const Value t60670[] = {Value(X_31783), Value(14.0)}; invoke(t60669, NM(337), SITE(37745), t60670, uint32_t(2)); }); }); });
}
// free4 99651
Value f3669(double p_31818, Value q2_31819, Value K_31799) { Globals& G = *now_; 
return ({ const Value t60761 = ({ const Value t60758 = ({ const Value t60751 = listed({TX(2007), TX(664), TX(2296), TX(2297), TX(2298), TX(2002)}); ({ const Value t60752[] = {({ Value t60754; t60754 = ({ const Value t60756 = ({ const Value t60755[] = {K_31799, Value(p_31818)}; call(G.lookAt2_3318, undefined, t60755, uint32_t(2)); }); if (t60756.none()) goto L60753; get(t60756, NM(130), SITE(37803)); }); L60753: t60754; })}; invoke(t60751, NM(311), SITE(37804), t60752, uint32_t(1)); }); }); !truthy(t60758) ? t60758 : ({ const Value t60757[] = {K_31799, q2_31819}; call(G.lookAt2_3318, undefined, t60757, uint32_t(2)); }); }); !truthy(t60761) ? t60761 : Value(!truthy(({ const Value t60759 = get(K_31799, NM(224), SITE(37805)); ({ const Value t60760[] = {Value(function(w3670, "", 1, {Value(p_31818), q2_31819}, 2))}; invoke(t60759, NM(56), SITE(37806), t60760, uint32_t(1)); }); }))); });
}
// most2 104716
Value f3797(double x_32827, Value s2_32828, double h0_32829, double h1_32830, double k_32798, Value m3_32800, double k2_32799, double foot8_32805, double W9_32796, Value d_32803) { 
if ((h1_32830 <= h0_32829)) {
return null;
}
Value n4_32831 = construct(global(NM(428), SITE(39176)), nullptr, uint32_t(0)); double dx_32832 = Jmax(1.0, double(i32(((k_32798 * num(m3_32800)) * 0.22)) | i32(0.0))); double dy_32833 = Jmax(1.0, double(i32(((k2_32799 * num(m3_32800)) * 0.16)) | i32(0.0)));
Value best2_32834 = null;
{ double y_32835 = Jmax(0.0, (foot8_32805 - Jround(((h1_32830 * k2_32799) * num(m3_32800)))));
for (; ({ double t63514 = y_32835; (t63514 < (foot8_32805 - ((h0_32829 * k2_32799) * num(m3_32800)))); }); (void)(y_32835 = (y_32835 + dy_32833))) {
{ double e_32836 = 0.0;
for (; ({ double t63516 = e_32836; (t63516 < ((5.0 * k_32798) * num(m3_32800))); }); (void)(e_32836 = (e_32836 + dx_32832))) {
{
double X_32837 = (x_32827 + (num(s2_32828) * e_32836));
if (((X_32837 < 0.0) || (X_32837 >= W9_32796))) {
break;
}
double q2_32838 = (((y_32835 * W9_32796) + X_32837) * 4.0);
if ((less(element(d_32803, (q2_32838 + 3.0)), Value(200.0), 0) || (({ Value t63517 = element(d_32803, (q2_32838 + 2.0)); less(t63517, Value((num(element(d_32803, q2_32838)) - 8.0)), 1); }) && less(({ Value t63519 = ({ Value t63518 = element(d_32803, q2_32838); add(t63518, element(d_32803, (q2_32838 + 1.0))); }); add(t63519, element(d_32803, (q2_32838 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_32839 = ({ double t63521 = ({ double t63520 = double(int32_t(u32(double(i32(num(element(d_32803, q2_32838))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t63520) | i32(double(int32_t(u32(double(i32(num(element(d_32803, (q2_32838 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t63521) | i32(double(i32(num(element(d_32803, (q2_32838 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_32840 = ({ const Value t63522 = n4_32831; ({ const Value t63523[] = {Value(id_32839)}; invoke(t63522, NM(203), SITE(39177), t63523, uint32_t(1)); }); });
if (!truthy(v_32840)) {
(void)({ const Value t63524 = n4_32831; ({ const Value t63525[] = {Value(id_32839), (v_32840 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t63524, NM(206), SITE(39178), t63525, uint32_t(2)); }); });
}
(void)({ const Value t63526 = v_32840; const Value t63527 = Value(0.0); const Value t63528 = element(t63526, t63527); const Value t63529 = add(t63528, element(d_32803, q2_32838)); put(t63526, t63527, t63529); t63529; });
(void)({ const Value t63530 = v_32840; const Value t63531 = Value(1.0); const Value t63532 = element(t63530, t63531); const Value t63533 = add(t63532, element(d_32803, (q2_32838 + 1.0))); put(t63530, t63531, t63533); t63533; });
(void)({ const Value t63534 = v_32840; const Value t63535 = Value(2.0); const Value t63536 = element(t63534, t63535); const Value t63537 = add(t63536, element(d_32803, (q2_32838 + 2.0))); put(t63534, t63535, t63537); t63537; });
({ const Value t63538 = v_32840; const Value t63539 = Value(3.0); const Value t63540 = element(t63538, t63539); const double t63541 = (num(t63540) + 1.0); put(t63538, t63539, Value(t63541)); t63541; });
if ((!truthy(best2_32834) || ({ Value t63542 = element(v_32840, 3.0); less(t63542, element(best2_32834, 3.0), 1); }))) {
(void)(best2_32834 = v_32840);
}
}
} }
} }
return ({ const Value t63546 = best2_32834; !truthy(t63546) ? t63546 : listed({Value(({ Value t63543 = element(best2_32834, 0.0); (num(t63543) / num(element(best2_32834, 3.0))); })), Value(({ Value t63544 = element(best2_32834, 1.0); (num(t63544) / num(element(best2_32834, 3.0))); })), Value(({ Value t63545 = element(best2_32834, 2.0); (num(t63545) / num(element(best2_32834, 3.0))); }))}); });
}
// at15 105078
Value f3845(double dx__33228, double dn__33229, double y_33230, double mx_33216, double mn_33217, Value p_33191, Value side7_33192, Value o_33193, Value h4_33196, Value out10_33190, Value hx7_33197, Value hd_33198, double flat11_33203, double sunk_33213) { Globals& G = *now_; 
double dx_33231 = (dx__33228 + mx_33216); double dn_33232 = (dn__33229 + mn_33217);
Value b_33233 = ({ const Value t64054[] = {p_33191, Value((num(side7_33192) * num(add(o_33193, Value(dn_33232)))))}; call(G.bow2_3494, undefined, t64054, uint32_t(2)); });
return listed({({ Value t64056 = ({ Value t64055 = get(p_33191, NM(7), SITE(39429)); add(t64055, Value((num(get(p_33191, NM(167), SITE(39430))) * num(b_33233)))); }); add(t64056, Value((num(get(p_33191, NM(153), SITE(39431))) * dx_33231))); }), Value(((({ double t64060 = ({ double t64059 = ({ double t64058 = (num(h4_33196) - num(get(out10_33190, NM(8), SITE(39432)))); (t64058 + (({ double t64057 = (num(hx7_33197) * dx__33228); (t64057 + (num(hd_33198) * dn__33229)); }) * flat11_33203)); }); (t64059 + (num(hx7_33197) * mx_33216)); }); (t64060 + (num(hd_33198) * mn_33217)); }) + y_33230) - sunk_33213)), Value(({ Value t64062 = ({ Value t64061 = get(p_33191, NM(146), SITE(39433)); add(t64061, Value((num(get(p_33191, NM(153), SITE(39434))) * num(b_33233)))); }); (num(t64062) - (num(get(p_33191, NM(167), SITE(39435))) * dx_33231)); }))});
}
// function 105767
Value w3964(const Call& c) { (void)c;   const double sg_34061 = num(c.fn->held_()[0]); const double m3_34063 = num(c.fn->held_()[1]);  Value v_34067 = c[0]; 
return Value((0.5 + (((0.49 * sg_34061) * num(v_34067)) / m3_34063)));
}
// wordCard 106362
Value f4028(Value K_34425, Value i_34426) { Globals& G = *now_; 
Value q2_34427 = ({ const Value t66047[] = {get(K_34425, NM(157), SITE(40940)), i_34426}; call(G.wordFor_3605, undefined, t66047, uint32_t(2)); }); Value H6_34428 = ({ const Value t66048 = get(K_34425, NM(157), SITE(40941)); ({ const Value t66049[] = {get(i_34426, NM(78), SITE(40942))}; invoke(t66048, NM(42), SITE(40943), t66049, uint32_t(1)); }); });
if (truthy(q2_34427)) {
(void)f245(K_34425, ({ const Value t66052 = f1066(K_34425, i_34426, ({ const Value t66050 = K_34425; ({ const Value t66051[] = {get(K_34425, NM(49), SITE(40944)), Value(0.0)}; invoke(t66050, NM(268), SITE(40945), t66051, uint32_t(2)); }); }), H6_34428); ({ const Value t66053[] = {Value(25.0)}; call(t66052, undefined, t66053, uint32_t(1)); }); }), q2_34427);
}
return undefined;
}
// mid5 107436
double f4104(Value p_35068) { 
return (num(({ double t67191 = (-num(get(p_35068, NM(1700), SITE(41503)))); add(Value(t67191), get(p_35068, NM(1701), SITE(41504))); })) / 2.0);
}
// glider 109678
Value f4132(Value K_35320, Value X_35321, double d_35322) { Globals& G = *now_; 
(void)({ const Value t67444 = K_35320; ({ const Value t67445[] = {add(X_35321, Value(3.0)), Value(d_35322)}; invoke(t67444, NM(54), SITE(41634), t67445, uint32_t(2)); }); });
Value c2_35323 = get(G.C2_3689, NM(363), SITE(41635));
(void)({ const Value t67446 = K_35320; ({ const Value t67447[] = {listed({listed({X_35321, Value(0.7), Value(d_35322)}), listed({add(X_35321, Value(2.6)), Value(0.5), Value(d_35322)}), listed({add(X_35321, Value(2.6)), Value(1.35), Value(d_35322)}), listed({add(X_35321, Value(0.5)), Value(1.15), Value(d_35322)})}), c2_35323}; invoke(t67446, NM(804), SITE(41636), t67447, uint32_t(2)); }); });
(void)({ const Value t67448 = K_35320; ({ const Value t67449[] = {listed({listed({add(X_35321, Value(2.6)), Value(0.5), Value(d_35322)}), listed({add(X_35321, Value(7.0)), Value(0.95), Value(d_35322)}), listed({add(X_35321, Value(7.0)), Value(1.2), Value(d_35322)}), listed({add(X_35321, Value(2.6)), Value(1.35), Value(d_35322)})}), ({ const Value t67450[] = {c2_35323, Value(0.94)}; call(G.dim8_3688, undefined, t67450, uint32_t(2)); })}; invoke(t67448, NM(804), SITE(41637), t67449, uint32_t(2)); }); });
(void)({ const Value t67451 = K_35320; ({ const Value t67452[] = {listed({listed({add(X_35321, Value(6.4)), Value(1.1), Value(d_35322)}), listed({add(X_35321, Value(7.0)), Value(1.1), Value(d_35322)}), listed({add(X_35321, Value(7.1)), Value(2.3), Value(d_35322)}), listed({add(X_35321, Value(6.6)), Value(2.3), Value(d_35322)})}), ({ const Value t67453[] = {c2_35323, Value(0.9)}; call(G.dim8_3688, undefined, t67453, uint32_t(2)); })}; invoke(t67451, NM(804), SITE(41638), t67452, uint32_t(2)); }); });
(void)({ const Value t67454 = K_35320; ({ const Value t67455[] = {add(X_35321, Value(6.3)), add(X_35321, Value(7.2)), Value(2.25), Value(2.33), Value((d_35322 - 0.8)), c2_35323}; invoke(t67454, NM(372), SITE(41639), t67455, uint32_t(6)); }); });
(void)({ const Value t67456 = K_35320; ({ const Value t67457[] = {add(X_35321, Value(1.0)), add(X_35321, Value(2.4)), Value(0.98), Value(1.3), Value((d_35322 - 0.02)), get(G.C2_3689, NM(301), SITE(41640))}; invoke(t67456, NM(372), SITE(41641), t67457, uint32_t(6)); }); });
(void)({ const Value t67458 = K_35320; ({ const Value t67459[] = {add(X_35321, Value(2.2)), add(X_35321, Value(3.0)), Value((d_35322 - 5.5)), Value((d_35322 + 6.0)), Value(1.75), Value(1.4), ({ const Value t67460[] = {c2_35323, Value(1.04)}; call(G.dim8_3688, undefined, t67460, uint32_t(2)); })}; invoke(t67458, NM(450), SITE(41642), t67459, uint32_t(7)); }); });
(void)({ const Value t67461 = K_35320; ({ const Value t67462[] = {add(X_35321, Value(1.9)), Value(0.25), Value(0.25), Value((d_35322 - 0.02)), get(G.C2_3689, NM(908), SITE(41643))}; invoke(t67461, NM(267), SITE(41644), t67462, uint32_t(5)); }); });
return undefined;
}
// along3 109768
Value f4142(Value o_35382, double f3_35383, double w_35384, Value out10_35360, Value a2_35357, Value b_35358) { if (missing(f3_35383)) f3_35383 = 0.66; if (missing(w_35384)) w_35384 = 0.05; 
return ({ const Value t67628 = out10_35360; ({ const Value t67629[] = {made(SHAPE(617), {listed({listed({Value((std::floor((num(a2_35357) / 50.0)) * 50.0)), o_35382}), listed({Value((std::ceil((num(b_35358) / 50.0)) * 50.0)), o_35382})}), Value(w_35384), listed({Value(f3_35383), Value(f3_35383), Value(f3_35383)})})}; invoke(t67628, NM(2), SITE(41707), t67629, uint32_t(1)); }); });
}
// function 112827
Value w4307(const Call& c) { (void)c;     Value q2_36553 = c[0]; 
return element(q2_36553, 0.0);
}
// function 112857
Value w4320(const Call& c) { (void)c;   const Value r4_36580 = c.fn->held_()[0]; const double g_36592 = num(c.fn->held_()[1]); const Value rise_36587 = c.fn->held_()[2];  Value x_36625 = c[0]; Value y_36626 = c[1]; Value b2_36627 = c[2]; 
return listed({b2_36627, Value((((num(y_36626) - num(get(r4_36580, NM(262), SITE(43341)))) * g_36592) / num(rise_36587)))});
}
// function 113083
Value w4372(const Call& c) { (void)c;   Box* B13_36571 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_36888 = num(c.fn->held_()[1]);   
return Value((num(B13_36571->v) - o_36888));
}
// at15 113482
Value f4427(Value x_37245, Value y_37246, Value b_37247, Value ex_37242, Value eb_37243) { 
return listed({Value(({ double t70669 = (num(element(ex_37242, 0.0)) * num(x_37245)); (t70669 + (num(element(eb_37243, 0.0)) * num(b_37247))); })), y_37246, Value(({ double t70670 = (num(element(ex_37242, 1.0)) * num(x_37245)); (t70670 + (num(element(eb_37243, 1.0)) * num(b_37247))); }))});
}
Value w4427(const Call& c) { (void)c; const Value ex_37242 = c.fn->held_()[0]; const Value eb_37243 = c.fn->held_()[1]; return Value(f4427(c[0], c[1], c[2], ex_37242, eb_37243)); }
// function 118781
Value w4703(const Call& c) { (void)c;     Value v_38966 = c[0]; 
return Value((equal(v_38966, null) ? 0.0 : 1.0));
}
// fore2 119310
bool f4803(double i2_39497, Value skin3_39374, Value kind3_39375, Value nor_39365, Value m3_39364, Value ring7_39362, Value E2_39104) { Globals& G = *now_; 
if (truthy(skin3_39374)) {
return equal(element(kind3_39375, i2_39497), Value(2.0));
}
Value a2_39498 = ({ Value t74850 = element(nor_39365, i2_39497); element(t74850, (num(m3_39364) - 1.0)); }); Value b_39499 = ({ Value t74851 = element(nor_39365, (i2_39497 + 1.0)); element(t74851, (num(m3_39364) - 1.0)); }); Value N8_39500 = ({ const Value t74852[] = {listed({Value(0.0), ({ Value t74853 = element(a2_39498, 1.0); add(t74853, element(b_39499, 1.0)); }), ({ Value t74854 = element(a2_39498, 2.0); add(t74854, element(b_39499, 2.0)); })})}; call(G.norm2_4038, undefined, t74852, uint32_t(1)); }); bool over23_39501 = ({ double t74859 = (num(({ Value t74857 = element(({ Value t74855 = element(ring7_39362, i2_39497); element(t74855, (num(m3_39364) - 1.0)); }), 1.0); add(t74857, element(({ Value t74856 = element(ring7_39362, (i2_39497 + 1.0)); element(t74856, (num(m3_39364) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t74859), add(({ const Value t74858 = get(E2_39104, NM(815), SITE(46549)); truthy(t74858) ? t74858 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_39500, 2.0), Value((over23_39501 ? 0.16 : 0.5)), 1) && (({ Value t74860 = element(N8_39500, 2.0); less(t74860, Value((num(element(N8_39500, 1.0)) * 0.9)), 1); }) || over23_39501));
}
// N8 119462
Value f4844(double t_39678) { 
return listed({Value(0.0), Value(std::sin(t_39678)), Value(std::cos(t_39678))});
}
// function 122006
Value w4939(const Call& c) { (void)c;     Value v_40240 = c[0]; 
return add(v_40240, Value(((255.0 - num(v_40240)) * 0.28)));
}
// S37 123927
double f4959(double v_40375, double s2_40370) { 
return (v_40375 * s2_40370);
}
// most2 137580
double f4984(Value l_40530, Value pad3_40531, double room8_40519) { 
return Jmax(1.0, ({ Value t76491 = lengthOf(l_40530, SITE(47319)); Jmin(num(t76491), std::floor(((room8_40519 + 6.0) / num(add(add(({ const Value t76487 = global(NM(14), SITE(47320)); ({ Arr* t76488 = array(1); spread(t76488, ({ const Value t76489 = l_40530; ({ const Value t76490[] = {Value(function(w4985, "", 1, {}, 2))}; invoke(t76489, NM(16), SITE(47321), t76490, uint32_t(1)); }); })); const Value t76488r = invoke(t76487, NM(256), SITE(47322), t76488->a, uint32_t(t76488->n)); keep(t76488); t76488r; }); }), pad3_40531), Value(6.0)))))); }));
}
// function 139305
Value w5018(const Call& c) { (void)c;   const Value p_40819 = c.fn->held_()[0]; const Value x_40818 = c.fn->held_()[1]; const Value e_40820 = c.fn->held_()[2]; const Value q2_40814 = c.fn->held_()[3]; const Value at15_40817 = c.fn->held_()[4]; const Value v_40816 = c.fn->held_()[5];  Value o2_40821 = c[0]; 
return Value(({ double t77009 = ({ Value t77007 = add(add(x_40818, Value(((num(e_40820) * num(get(get(q2_40814, NM(259), SITE(47654)), NM(4), SITE(47655)))) * 0.42))), o2_40821); (num(t77007) - num(get(p_40819, NM(7), SITE(47656)))); }); f1787(p_40819, t77009, ({ Value t77008 = add(at15_40817, Value(((Jsign(num(v_40816)) * 0.28) * num(get(get(q2_40814, NM(259), SITE(47657)), NM(59), SITE(47658)))))); (num(t77008) - num(get(p_40819, NM(78), SITE(47659)))); }), undefined); }));
}
// foot6 144007
Value f5061(Value c2_41169, Value L3_41170, Value amp_41171, Value run9_41172) { Globals& G = *now_; 
(void)(c2_41169 = Value(({ Value t77705 = c2_41169; (num(t77705) - std::floor(num(c2_41169))); })));
double u_41173 = (num(c2_41169) * 20.0); double i_41174 = Jmin(19.0, double(i32(u_41173) | i32(0.0))); double off3_41175 = (truthy(run9_41172) ? 0.33 : 0.6); double mid5_41176 = (truthy(run9_41172) ? 0.12 : 0.26); double a2_41177 = Jmin(1.0, num(amp_41171)); double t_41178 = ({ double t77707 = (num(({ const Value t77706[] = {(truthy(run9_41172) ? G.RPITCH_4694 : G.PITCH_4691), Value(i_41174), Value((u_41173 - i_41174))}; call(G.smooth2_4697, undefined, t77706, uint32_t(3)); })) * a2_41177); (t77707 * G.D6_4662); });
(void)({ const double t77708 = t_41178; put(G._f_4700, Value(2.0), Value(t77708)); t77708; });
if (less(c2_41169, Value(off3_41175), 2)) {
{
(void)f5062((num(L3_41170) * (mid5_41176 - num(c2_41169))), t_41178);
return undefined;
}
}
if (truthy(run9_41172)) {
{
double w2_41183 = ((num(c2_41169) - 0.3) * 20.0); double j2_41184 = Jmin(13.0, double(i32(w2_41183) | i32(0.0)));
(void)({ Value t77711 = G._f_4700; ({ const Value t77710 = ({ const Value t77709[] = {G.RX_4695, Value(j2_41184), Value((w2_41183 - j2_41184))}; call(G.smooth2_4697, undefined, t77709, uint32_t(3)); }); put(t77711, Value(0.0), t77710); t77710; }); });
(void)({ Value t77714 = G._f_4700; ({ const Value t77713 = ({ const Value t77712[] = {G.RY_4696, Value(j2_41184), Value((w2_41183 - j2_41184))}; call(G.smooth2_4697, undefined, t77712, uint32_t(3)); }); put(t77714, Value(1.0), t77713); t77713; }); });
return undefined;
}
}
double w_41179 = ((num(c2_41169) - 0.6) * 20.0); double j_41180 = Jmin(7.0, double(i32(w_41179) | i32(0.0)));
(void)({ double t77716 = (num(L3_41170) * (mid5_41176 - off3_41175)); f5062(t77716, ({ double t77715 = (num(element(G.PITCH_4691, 12.0)) * a2_41177); (t77715 * G.D6_4662); })); });
Value x02_41181 = element(G._f_4700, 0.0);
(void)({ double t77718 = (num(L3_41170) * mid5_41176); f5062(t77718, ({ double t77717 = (num(element(G.PITCH_4691, 0.0)) * a2_41177); (t77717 * G.D6_4662); })); });
Value x12_41182 = element(G._f_4700, 0.0);
(void)({ Value t77722 = G._f_4700; ({ const Value t77721 = add(x02_41181, Value(({ double t77720 = (num(x12_41182) - num(x02_41181)); (t77720 * num(({ const Value t77719[] = {G.SWX_4692, Value(j_41180), Value((w_41179 - j_41180))}; call(G.smooth2_4697, undefined, t77719, uint32_t(3)); }))); }))); put(t77722, Value(0.0), t77721); t77721; }); });
(void)({ Value t77727 = G._f_4700; ({ const double t77726 = ({ double t77725 = G.AN_4681; (t77725 + (({ Value t77724 = ({ const Value t77723[] = {G.SWY_4693, Value(j_41180), Value((w_41179 - j_41180))}; call(G.smooth2_4697, undefined, t77723, uint32_t(3)); }); (num(t77724) - G.AN_4681); }) * std::sqrt(a2_41177))); }); put(t77727, Value(1.0), Value(t77726)); t77726; }); });
(void)({ const double t77728 = t_41178; put(G._f_4700, Value(2.0), Value(t77728)); t77728; });
return undefined;
}
Value w5061(const Call& c) { (void)c;  return Value(f5061(c[0], c[1], c[2], c[3])); }
// shred 144583
Value f5069(Value x_41284, double a2_41285, double b_41286, Value turn6_41287, double seed2_41288, Value k_41289, Value T5_41290, Value indoor_41291) { 
Value body3_41293 = ({ const Value t77951[] = {TX(2713)}; call(T5_41290, undefined, t77951, uint32_t(1)); }); Value edge5_41294 = (truthy(indoor_41291) ? TX(450) : ({ const Value t77952[] = {TX(450)}; call(T5_41290, undefined, t77952, uint32_t(1)); })); Value light5_41295 = ({ const Value t77953[] = {TX(506)}; call(T5_41290, undefined, t77953, uint32_t(1)); });
(void)({ const Value t77954 = TX(109); set(x_41284, NM(183), t77954, SITE(48309)); t77954; });
(void)({ const Value t77955 = body3_41293; set(x_41284, NM(27), t77955, SITE(48310)); t77955; });
(void)({ const Value t77956 = edge5_41294; set(x_41284, NM(185), t77956, SITE(48311)); t77956; });
(void)({ const double t77957 = 0.6; set(x_41284, NM(189), Value(t77957), SITE(48312)); t77957; });
if ((a2_41285 < (0.15 * num(k_41289)))) {
{
double c2_41302 = Jmax(1.6, (a2_41285 * 0.5)); double d2_41303 = Jmax(1.1, (b_41286 * 0.55));
(void)({ const Value t77958 = x_41284; invoke(t77958, NM(186), SITE(48313), nullptr, uint32_t(0)); });
(void)({ const Value t77959 = x_41284; ({ const Value t77960[] = {Value((-c2_41302)), Value((d2_41303 * 0.6))}; invoke(t77959, NM(193), SITE(48314), t77960, uint32_t(2)); }); });
(void)({ const Value t77961 = x_41284; ({ const Value t77962[] = {Value(((-c2_41302) * 0.7)), Value(((-d2_41303) * (0.5 + (0.5 * f5070(1.0, seed2_41288)))))}; invoke(t77961, NM(192), SITE(48315), t77962, uint32_t(2)); }); });
(void)({ const Value t77963 = x_41284; ({ const Value t77964[] = {Value((c2_41302 * 0.2)), Value((-d2_41303))}; invoke(t77963, NM(192), SITE(48316), t77964, uint32_t(2)); }); });
(void)({ const Value t77965 = x_41284; ({ const Value t77966[] = {Value(c2_41302), Value((((-d2_41303) * 0.2) * f5070(2.0, seed2_41288)))}; invoke(t77965, NM(192), SITE(48317), t77966, uint32_t(2)); }); });
(void)({ const Value t77967 = x_41284; ({ const Value t77968[] = {Value((c2_41302 * (0.5 + (0.4 * f5070(3.0, seed2_41288))))), Value((d2_41303 * 0.6))}; invoke(t77967, NM(192), SITE(48318), t77968, uint32_t(2)); }); });
(void)({ const Value t77969 = x_41284; invoke(t77969, NM(191), SITE(48319), nullptr, uint32_t(0)); });
(void)({ const Value t77970 = x_41284; invoke(t77970, NM(188), SITE(48320), nullptr, uint32_t(0)); });
(void)({ const Value t77971 = x_41284; invoke(t77971, NM(190), SITE(48321), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_41296 = Jmax(1.5, (b_41286 * 0.5)); double bow4_41297 = Jmin((a2_41285 * 0.2), ((a2_41285 * a2_41285) / (2.6 * num(k_41289)))); double N8_41299 = Jmax(4.0, Jmin(12.0, Jround((a2_41285 / Jmax(3.2, (0.05 * num(k_41289)))))));
{
double l_41305 = ((bow4_41297 * (1.0 - std::cos(num(turn6_41287)))) * 0.5);
(void)({ const Value t77972 = x_41284; ({ const Value t77973[] = {Value((l_41305 * std::sin(num(turn6_41287)))), Value(((-l_41305) * std::cos(num(turn6_41287))))}; invoke(t77972, NM(207), SITE(48322), t77973, uint32_t(2)); }); });
}
(void)({ const Value t77975 = ({ const Value t77974[] = {TX(2714)}; call(T5_41290, undefined, t77974, uint32_t(1)); }); set(x_41284, NM(185), t77975, SITE(48323)); t77975; });
(void)({ const double t77976 = 0.6; set(x_41284, NM(189), Value(t77976), SITE(48324)); t77976; });
(void)({ const Value t77977 = x_41284; invoke(t77977, NM(186), SITE(48325), nullptr, uint32_t(0)); });
for (Walk t77978(listed({Value((-1.0)), Value(1.0)})); t77978.next();) { Value e_41306 = t77978.now();
{ double n3_41307 = 0.0;
for (; (n3_41307 < 3.0); (n3_41307 = (n3_41307 + 1.0))) {
{
double u_41308 = (num(e_41306) * 0.48); double l_41309 = ((0.04 + (0.05 * f5070(({ double t77980 = n3_41307; (t77980 + (num(e_41306) * 5.0)); }), seed2_41288))) * num(k_41289));
(void)({ const Value t77981 = x_41284; ({ const Value t77982[] = {Value((u_41308 * a2_41285)), Value(({ double t77983 = f5071(u_41308, bow4_41297); (t77983 + (((n3_41307 - 1.0) * d_41296) * 0.5)); }))}; invoke(t77981, NM(193), SITE(48326), t77982, uint32_t(2)); }); });
(void)({ const Value t77984 = x_41284; ({ const Value t77985[] = {Value(((u_41308 * a2_41285) + (num(e_41306) * l_41309))), Value(({ double t77987 = f5071(u_41308, bow4_41297); (t77987 + ({ double t77986 = ((n3_41307 - 1.0) * d_41296); (t77986 * (0.7 + f5070((n3_41307 + 9.0), seed2_41288))); })); }))}; invoke(t77984, NM(192), SITE(48327), t77985, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t77988 = x_41284; invoke(t77988, NM(190), SITE(48328), nullptr, uint32_t(0)); });
(void)({ const Value t77989 = x_41284; invoke(t77989, NM(186), SITE(48329), nullptr, uint32_t(0)); });
{ double n3_41310 = 0.0;
for (; (n3_41310 <= N8_41299); (n3_41310 = (n3_41310 + 1.0))) {
{
double u_41311 = ((n3_41310 / N8_41299) - 0.5);
(void)({ const Value t77991 = x_41284; ({ const Value t77992[] = {Value(((u_41311 * a2_41285) * (((n3_41310 == 0.0) || (n3_41310 == N8_41299)) ? (0.9 + (0.1 * f5070(4.0, seed2_41288))) : 1.0))), Value((f5071(u_41311, bow4_41297) - d_41296))}; invoke(t77991, NM(192), SITE(48330), t77992, uint32_t(2)); }); });
}
} }
(void)({ const Value t77993 = x_41284; ({ const Value t77994[] = {Value((a2_41285 * 0.5)), Value((f5071(0.5, bow4_41297) - (d_41296 * 0.1)))}; invoke(t77993, NM(192), SITE(48331), t77994, uint32_t(2)); }); });
(void)({ const Value t77995 = x_41284; ({ const Value t77996[] = {Value((a2_41285 * 0.455)), Value((f5071(0.455, bow4_41297) + (d_41296 * 0.3)))}; invoke(t77995, NM(192), SITE(48332), t77996, uint32_t(2)); }); });
(void)({ const Value t77997 = x_41284; ({ const Value t77998[] = {Value((a2_41285 * 0.485)), Value((f5071(0.485, bow4_41297) + (d_41296 * 0.8)))}; invoke(t77997, NM(192), SITE(48333), t77998, uint32_t(2)); }); });
{ double n3_41312 = N8_41299;
for (; (n3_41312 >= 0.0); (n3_41312 = (n3_41312 - 1.0))) {
{
double u_41313 = (((n3_41312 / N8_41299) - 0.5) * 0.94);
(void)({ const Value t78000 = x_41284; ({ const Value t78001[] = {Value((u_41313 * a2_41285)), Value((f5071(u_41313, bow4_41297) + (d_41296 * 0.85)))}; invoke(t78000, NM(192), SITE(48334), t78001, uint32_t(2)); }); });
}
} }
(void)({ const Value t78002 = x_41284; ({ const Value t78003[] = {Value(((-a2_41285) * 0.5)), Value((f5071(0.5, bow4_41297) + (d_41296 * 0.2)))}; invoke(t78002, NM(192), SITE(48335), t78003, uint32_t(2)); }); });
(void)({ const Value t78004 = x_41284; ({ const Value t78005[] = {Value(((-a2_41285) * 0.46)), Value((f5071(0.46, bow4_41297) - (d_41296 * 0.4)))}; invoke(t78004, NM(192), SITE(48336), t78005, uint32_t(2)); }); });
(void)({ const Value t78006 = x_41284; invoke(t78006, NM(191), SITE(48337), nullptr, uint32_t(0)); });
(void)({ const Value t78007 = x_41284; invoke(t78007, NM(188), SITE(48338), nullptr, uint32_t(0)); });
(void)({ const Value t78008 = edge5_41294; set(x_41284, NM(185), t78008, SITE(48339)); t78008; });
(void)({ const double t78009 = 0.7; set(x_41284, NM(189), Value(t78009), SITE(48340)); t78009; });
(void)({ const Value t78010 = x_41284; invoke(t78010, NM(190), SITE(48341), nullptr, uint32_t(0)); });
(void)({ const Value t78011 = light5_41295; set(x_41284, NM(185), t78011, SITE(48342)); t78011; });
(void)({ const double t78012 = Jmax(0.7, (d_41296 * 0.34)); set(x_41284, NM(189), Value(t78012), SITE(48343)); t78012; });
(void)({ const Value t78013 = TX(338); set(x_41284, NM(184), t78013, SITE(48344)); t78013; });
(void)({ const Value t78014 = x_41284; invoke(t78014, NM(186), SITE(48345), nullptr, uint32_t(0)); });
{ double n3_41314 = 0.0;
for (; (n3_41314 < N8_41299); (n3_41314 = (n3_41314 + 1.0))) {
{
double u_41315 = (((n3_41314 + 0.16) / N8_41299) - 0.5); double w_41316 = (((n3_41314 + 0.8) / N8_41299) - 0.5);
(void)({ const Value t78016 = x_41284; ({ const Value t78017[] = {Value((u_41315 * a2_41285)), Value((f5071(u_41315, bow4_41297) - (d_41296 * 0.8)))}; invoke(t78016, NM(193), SITE(48346), t78017, uint32_t(2)); }); });
(void)({ const Value t78018 = x_41284; ({ const Value t78019[] = {Value((w_41316 * a2_41285)), Value((f5071(w_41316, bow4_41297) - (d_41296 * 0.8)))}; invoke(t78018, NM(192), SITE(48347), t78019, uint32_t(2)); }); });
}
} }
(void)({ const Value t78020 = x_41284; invoke(t78020, NM(190), SITE(48348), nullptr, uint32_t(0)); });
return undefined;
}
// sheet8 148354
Value f5095(Value i_41473) { Globals& G = *now_; 
Value b_41474 = element(G.BOOK_4770, i_41473);
if (!truthy(b_41474)) {
return TX(2);
}
Value table10_41476 = Value(function(w5097, "table10", 1, {}, 2));
bool mph_41478 = less(get(G.U_21, NM(87), SITE(48532)), Value(1.0), 0); Value sprint_41479 = (truthy(({ const bool t78356 = mph_41478; !t78356 ? Value(t78356) : get(b_41474, NM(1912), SITE(48538)); })) ? listed({TX(2732), get(b_41474, NM(1912), SITE(48533))}) : (truthy(get(b_41474, NM(1913), SITE(48537))) ? listed({(mph_41478 ? TX(2733) : TX(2734)), get(b_41474, NM(1913), SITE(48534))}) : (truthy(get(b_41474, NM(1912), SITE(48536))) ? listed({(mph_41478 ? TX(2732) : TX(2735)), get(b_41474, NM(1912), SITE(48535))}) : null)));
return ({ Value t78417 = ({ Value t78415 = ({ Value t78408 = ({ Value t78391 = ({ Value t78378 = glue({TX(2736), ({ const Value t78357[] = {get(b_41474, NM(65), SITE(48539))}; call(G.esc_4772, undefined, t78357, uint32_t(1)); }), TX(2737), (truthy(get(b_41474, NM(1914), SITE(48541))) ? glue({TX(2738), ({ const Value t78358[] = {get(b_41474, NM(1914), SITE(48540))}; call(G.esc_4772, undefined, t78358, uint32_t(1)); }), TX(2739)}) : TX(2)), ({ const Value t78362 = ({ const Value t78360 = ({ const Value t78359 = get(b_41474, NM(1915), SITE(48542)); truthy(t78359) ? t78359 : Value(array()); }); ({ const Value t78361[] = {Value(function(w5099, "", 1, {}, 2))}; invoke(t78360, NM(16), SITE(48543), t78361, uint32_t(1)); }); }); ({ const Value t78363[] = {TX(2)}; invoke(t78362, NM(17), SITE(48544), t78363, uint32_t(1)); }); }), TX(2740)}); add(t78378, ({ const Value t78364[] = {TX(2741), f5096(TX(2742), get(b_41474, NM(139), SITE(48545))), f5096(TX(2743), get(b_41474, NM(1916), SITE(48546))), f5096(TX(2744), (truthy(get(b_41474, NM(491), SITE(48551))) ? ({ Value t78368 = ({ const Value t78365 = element(get(b_41474, NM(491), SITE(48547)), 0.0); invoke(t78365, NM(1603), SITE(48548), nullptr, uint32_t(0)); }); add(t78368, ({ const Value t78366 = get(b_41474, NM(491), SITE(48549)); ({ const Value t78367[] = {Value(1.0)}; invoke(t78366, NM(237), SITE(48550), t78367, uint32_t(1)); }); })); }) : TX(2))), f5096(TX(2745), (equal(Value(kindOf(get(b_41474, NM(1917), SITE(48557)))), TX(130)) ? ({ Value t78372 = ({ const Value t78369 = element(get(b_41474, NM(1917), SITE(48552)), 0.0); invoke(t78369, NM(1603), SITE(48553), nullptr, uint32_t(0)); }); add(t78372, ({ const Value t78370 = get(b_41474, NM(1917), SITE(48554)); ({ const Value t78371[] = {Value(1.0)}; invoke(t78370, NM(237), SITE(48555), t78371, uint32_t(1)); }); })); }) : ({ const Value t78373[] = {get(b_41474, NM(1917), SITE(48556))}; call(G.th_4773, undefined, t78373, uint32_t(1)); }))), f5096(TX(2746), get(b_41474, NM(1918), SITE(48558))), f5096(TX(2747), (truthy(get(b_41474, NM(1072), SITE(48563))) ? ({ Value t78377 = ({ const Value t78374 = element(get(b_41474, NM(1072), SITE(48559)), 0.0); invoke(t78374, NM(1603), SITE(48560), nullptr, uint32_t(0)); }); add(t78377, ({ const Value t78375 = get(b_41474, NM(1072), SITE(48561)); ({ const Value t78376[] = {Value(1.0)}; invoke(t78375, NM(237), SITE(48562), t78376, uint32_t(1)); }); })); }) : TX(2))), f5096(TX(2748), get(b_41474, NM(513), SITE(48564)))}; call(table10_41476, undefined, t78364, uint32_t(8)); })); }); add(t78391, ({ const Value t78379[] = {TX(2749), f5096(TX(2750), get(b_41474, NM(1919), SITE(48565))), f5096(TX(2751), get(b_41474, NM(1297), SITE(48566))), f5096(TX(2752), (truthy(({ const Value t78380 = get(b_41474, NM(1905), SITE(48569)); !truthy(t78380) ? t78380 : get(b_41474, NM(190), SITE(48570)); })) ? glue({get(b_41474, NM(1905), SITE(48567)), TX(2753), get(b_41474, NM(190), SITE(48568)), TX(2754)}) : TX(2))), f5096(TX(2755), (truthy(get(b_41474, NM(1677), SITE(48572))) ? glue({get(b_41474, NM(1677), SITE(48571)), TX(2756)}) : TX(2))), ({ Value t78384 = (truthy(get(b_41474, NM(1920), SITE(48573))) ? TX(2757) : TX(2758)); f5096(t78384, (truthy(get(b_41474, NM(1921), SITE(48577))) ? ({ Value t78383 = ({ const Value t78381 = G.U_21; ({ const Value t78382[] = {TX(2759), get(b_41474, NM(1921), SITE(48574))}; invoke(t78381, NM(78), SITE(48575), t78382, uint32_t(2)); }); }); add(t78383, f5098(get(b_41474, NM(1922), SITE(48576)))); }) : TX(2))); }), ({ Value t78388 = (truthy(get(b_41474, NM(1920), SITE(48578))) ? TX(2760) : TX(2761)); f5096(t78388, (truthy(get(b_41474, NM(1), SITE(48582))) ? ({ Value t78387 = ({ const Value t78385 = G.U_21; ({ const Value t78386[] = {TX(2762), get(b_41474, NM(1), SITE(48579))}; invoke(t78385, NM(78), SITE(48580), t78386, uint32_t(2)); }); }); add(t78387, f5098(get(b_41474, NM(1923), SITE(48581)))); }) : TX(2))); }), f5096(TX(2763), (truthy(get(b_41474, NM(1924), SITE(48586))) ? glue({({ const Value t78389[] = {get(b_41474, NM(1924), SITE(48583))}; call(G.th_4773, undefined, t78389, uint32_t(1)); }), TX(2764), (truthy(get(b_41474, NM(1925), SITE(48585))) ? glue({TX(2765), ({ const Value t78390[] = {get(b_41474, NM(1925), SITE(48584))}; call(G.th_4773, undefined, t78390, uint32_t(1)); })}) : TX(2))}) : TX(2)))}; call(table10_41476, undefined, t78379, uint32_t(8)); })); }); add(t78408, ({ const Value t78392[] = {TX(2766), f5096(TX(2767), get(b_41474, NM(1926), SITE(48587))), f5096(TX(2768), (truthy(get(b_41474, NM(1927), SITE(48592))) ? ({ Value t78396 = ({ const Value t78393 = element(get(b_41474, NM(1927), SITE(48588)), 0.0); invoke(t78393, NM(1603), SITE(48589), nullptr, uint32_t(0)); }); add(t78396, ({ const Value t78394 = get(b_41474, NM(1927), SITE(48590)); ({ const Value t78395[] = {Value(1.0)}; invoke(t78394, NM(237), SITE(48591), t78395, uint32_t(1)); }); })); }) : TX(2))), ({ Value t78399 = glue({TX(2769), (truthy(get(b_41474, NM(1928), SITE(48594))) ? add(TX(64), get(b_41474, NM(1928), SITE(48593))) : TX(2))}); f5096(t78399, (truthy(get(b_41474, NM(1929), SITE(48597))) ? ({ const Value t78397 = G.U_21; ({ const Value t78398[] = {TX(2770), get(b_41474, NM(1929), SITE(48595))}; invoke(t78397, NM(78), SITE(48596), t78398, uint32_t(2)); }); }) : TX(2))); }), f5096(TX(2771), (truthy(get(b_41474, NM(1930), SITE(48601))) ? glue({({ const Value t78400 = G.U_21; ({ const Value t78401[] = {get(b_41474, NM(1930), SITE(48598))}; invoke(t78400, NM(194), SITE(48599), t78401, uint32_t(1)); }); }), TX(249), get(G.U_21, NM(153), SITE(48600))}) : TX(2))), (truthy(sprint_41479) ? ({ Value t78404 = element(sprint_41479, 0.0); f5096(t78404, add(({ const Value t78402 = element(sprint_41479, 1.0); ({ const Value t78403[] = {Value(1.0)}; invoke(t78402, NM(201), SITE(48602), t78403, uint32_t(1)); }); }), TX(2772))); }) : TX(2)), (truthy(get(b_41474, NM(1931), SITE(48605))) ? f5096(TX(2773), add(({ const Value t78405 = get(b_41474, NM(1931), SITE(48603)); ({ const Value t78406[] = {Value(1.0)}; invoke(t78405, NM(201), SITE(48604), t78406, uint32_t(1)); }); }), TX(2772))) : TX(2)), (truthy(({ const Value t78407 = get(b_41474, NM(1931), SITE(48607)); !truthy(t78407) ? t78407 : get(b_41474, NM(1932), SITE(48608)); })) ? f5096(TX(2774), get(b_41474, NM(1932), SITE(48606))) : TX(2))}; call(table10_41476, undefined, t78392, uint32_t(8)); })); }); add(t78415, ({ const Value t78409[] = {TX(2775), f5096(TX(2776), (truthy(get(b_41474, NM(105), SITE(48610))) ? ({ const Value t78410[] = {get(b_41474, NM(105), SITE(48609))}; call(G.len_4774, undefined, t78410, uint32_t(1)); }) : TX(2))), f5096(TX(2777), (truthy(get(b_41474, NM(331), SITE(48612))) ? ({ const Value t78411[] = {get(b_41474, NM(331), SITE(48611))}; call(G.len_4774, undefined, t78411, uint32_t(1)); }) : TX(2))), f5096(TX(2778), (truthy(get(b_41474, NM(460), SITE(48614))) ? ({ const Value t78412[] = {get(b_41474, NM(460), SITE(48613))}; call(G.len_4774, undefined, t78412, uint32_t(1)); }) : TX(2))), f5096(TX(2779), (truthy(get(b_41474, NM(127), SITE(48616))) ? ({ const Value t78413[] = {get(b_41474, NM(127), SITE(48615))}; call(G.len_4774, undefined, t78413, uint32_t(1)); }) : TX(2))), ({ Value t78414 = (truthy(get(b_41474, NM(1933), SITE(48617))) ? TX(2780) : TX(2781)); f5096(t78414, get(b_41474, NM(1757), SITE(48618))); }), f5096(TX(2782), get(b_41474, NM(1933), SITE(48619)))}; call(table10_41476, undefined, t78409, uint32_t(7)); })); }); add(t78417, glue({TX(2783), (equal(i_41473, Value(1.0)) ? TX(2) : glue({TX(2784), (truthy(get(b_41474, NM(1920), SITE(48620))) ? TX(2785) : TX(2)), (truthy(({ const bool t78416 = less(i_41473, Value(0.0), 0); !t78416 ? Value(t78416) : get(b_41474, NM(1914), SITE(48621)); })) ? TX(2786) : TX(2787)), TX(2739)})), TX(2788)})); });
}
// fun 148375
bool f5101(Value c2_41493) { Globals& G = *now_; 
return ({ Value t78456 = ({ const Value t78455[] = {c2_41493}; call(G.headOf_4785, undefined, t78455, uint32_t(1)); }); equal(t78456, G.FUN_4783); });
}
Value w5101(const Call& c) { (void)c;  return Value(f5101(c[0])); }
// week2 158692
Value f5184(Value s2_41957, Box* stamp3_41825, Box* die2_41831, Box* own9_41826, Box* fell_41881, Box* note2_41818, Box* cap4_41843, Box* RIVALS2_41817, Box* he2_41841, Box* his2_41842, Box* a2_41839) { Globals& G = *now_; 
Value now4_41958 = ({ const Value t79238[] = {s2_41957}; call(stamp3_41825->v, undefined, t79238, uint32_t(1)); }); Value f3_41959 = get(s2_41957, NM(2008), SITE(49270)); Value d_41960 = get(f3_41959, NM(2011), SITE(49271));
if (truthy(d_41960)) {
{
Value D10_41964 = ({ Value t79239 = G.DOOMED_123; element(t79239, get(d_41960, NM(87), SITE(49272))); }); Value c2_41965 = ({ const Value t79240[] = {s2_41957, get(d_41960, NM(50), SITE(49273))}; call(own9_41826->v, undefined, t79240, uint32_t(2)); });
if (truthy(({ const Value t79245 = ({ const Value t79244 = ({ Value t79242; t79242 = ({ const Value t79243 = c2_41965; if (t79243.none()) goto L79241; get(t79243, NM(2011), SITE(49274)); }); L79241: t79242; }); !truthy(t79244) ? t79244 : Value(equal(get(d_41960, NM(1532), SITE(49275)), TX(365))); }); !truthy(t79245) ? t79245 : Value((less(get(c2_41965, NM(1919), SITE(49276)), Value(0.0), 2) || less(get(c2_41965, NM(1926), SITE(49277)), Value(0.0), 2))); }))) {
(void)f5177(s2_41957, c2_41965, TX(2874), stamp3_41825, note2_41818);
}
if ((!truthy(c2_41965) && !equal(get(d_41960, NM(1532), SITE(49278)), TX(2870)))) {
{
if ((equal(get(d_41960, NM(1532), SITE(49279)), TX(365)) || equal(get(d_41960, NM(1532), SITE(49280)), TX(2840)))) {
(void)f5178(s2_41957, get(d_41960, NM(87), SITE(49281)));
} else {
(void)({ const Value t79246 = null; set(f3_41959, NM(2011), t79246, SITE(49282)); t79246; });
}
}
} else {
if (equal(get(d_41960, NM(1532), SITE(49283)), TX(2840))) {
(void)({ const Value t79247 = made(SHAPE(745), {TX(2869), get(d_41960, NM(87), SITE(49284)), get(D10_41964, NM(2021), SITE(49285)), get(D10_41964, NM(2022), SITE(49286)), listed({TX(2875), TX(2876)}), listed({TX(2877), TX(2878)})}); set(s2_41957, NM(598), t79247, SITE(49287)); t79247; });
} else {
if (truthy(({ const bool t79248 = ((equal(get(d_41960, NM(1532), SITE(49288)), TX(2879)) && less(get(d_41960, NM(54), SITE(49289)), now4_41958, 2)) && !truthy(get(s2_41957, NM(598), SITE(49290)))); !t79248 ? Value(t79248) : f5271(s2_41957, own9_41826, stamp3_41825); }))) {
(void)({ const Value t79249 = made(SHAPE(745), {TX(2854), get(d_41960, NM(87), SITE(49291)), (equal(get(D10_41964, NM(1545), SITE(49292)), TX(2882)) ? TX(2880) : TX(2881)), get(D10_41964, NM(2023), SITE(49293)), listed({TX(2883), get(D10_41964, NM(2024), SITE(49294))}), listed({TX(2884), TX(2885)})}); set(s2_41957, NM(598), t79249, SITE(49295)); t79249; });
} else {
if ((equal(get(d_41960, NM(1532), SITE(49296)), TX(2870)) && less(get(d_41960, NM(54), SITE(49297)), now4_41958, 2))) {
{
Value l_41966 = ({ const Value t79252 = ({ const Value t79250 = global(NM(51), SITE(49298)); ({ const Value t79251[] = {get(s2_41957, NM(2025), SITE(49299))}; invoke(t79250, NM(1336), SITE(49300), t79251, uint32_t(1)); }); }); invoke(t79252, NM(577), SITE(49301), nullptr, uint32_t(0)); }); Value n3_41967 = ({ const Value t79257 = ({ Value t79254; t79254 = ({ const Value t79256 = element(l_41966, std::floor(({ Value t79255 = f5185(Value(5.0), die2_41831, s2_41957, now4_41958); (num(t79255) * num(lengthOf(l_41966, SITE(49302)))); }))); if (t79256.none()) goto L79253; get(t79256, NM(153), SITE(49303)); }); L79253: t79254; }); truthy(t79257) ? t79257 : TX(2886); });
(void)({ const Value t79258[] = {s2_41957, glue({TX(2887), n3_41967, TX(2849), ({ const Value t79259[] = {get(D10_41964, NM(110), SITE(49304))}; call(cap4_41843->v, undefined, t79259, uint32_t(1)); }), TX(249), get(D10_41964, NM(2026), SITE(49305)), TX(2888)})}; call(note2_41818->v, undefined, t79258, uint32_t(2)); });
(void)f5178(s2_41957, get(d_41960, NM(87), SITE(49306)));
}
}
}
}
}
}
}
Value t_41962 = ({ Value t79261; t79261 = ({ const Value t79262 = get(f3_41959, NM(2017), SITE(49307)); if (t79262.none()) goto L79260; ({ const Value t79263[] = {Value(function(w5186, "", 1, {now4_41958}, 2))}; invoke(t79262, NM(386), SITE(49308), t79263, uint32_t(1)); }); }); L79260: t79261; });
if (truthy(t_41962)) {
{
(void)({ const Value t79264[] = {s2_41957, ({ Value t79270 = get(({ Value t79265 = G.DOOMED_123; element(t79265, get(t_41962, NM(87), SITE(49309))); }), NM(2027), SITE(49310)); element(t79270, ({ const Value t79266 = t_41962; const double t79268 = num(get(t79266, NM(153), SITE(49311))); const double t79269 = (t79268 + 1.0); set(t79266, NM(153), Value(t79269), SITE(49312)); t79268; })); })}; call(note2_41818->v, undefined, t79264, uint32_t(2)); });
(void)({ const Value t79272 = ({ Value t79271 = add(now4_41958, Value(5.0)); add(t79271, Value(std::floor((num(f5185(Value(6.0), die2_41831, s2_41957, now4_41958)) * 6.0)))); }); set(t_41962, NM(54), t79272, SITE(49313)); t79272; });
}
}
if ((!truthy(get(s2_41957, NM(598), SITE(49314))) && less(now4_41958, Value(3.0), 1))) {
for (Keys t79273(G.KITS_122); t79273.next();) { Value k_41969 = t79273.now();
{
if (truthy(({ const Value t79280 = ({ const Value t79278 = element(f5219(s2_41957), k_41969); truthy(t79278) ? t79278 : Value(less(({ const Value t79277 = ({ Value t79275; t79275 = ({ const Value t79276 = get(f3_41959, NM(2019), SITE(49315)); if (t79276.none()) goto L79274; element(t79276, k_41969); }); L79274: t79275; }); truthy(t79277) ? t79277 : Value(0.0); }), now4_41958, 1)); }); truthy(t79280) ? t79280 : Value(({ Value t79279 = get(s2_41957, NM(65), SITE(49316)); less(t79279, Value((12.0 * num(get(element(G.KITS_122, k_41969), NM(2028), SITE(49317))))), 0); })); }))) {
continue;
}
Value mine5_41970 = ({ const Value t79281 = get(s2_41957, NM(1434), SITE(49318)); ({ const Value t79282[] = {Value(function(w5187, "", 1, {k_41969}, 2))}; invoke(t79281, NM(56), SITE(49319), t79282, uint32_t(1)); }); });
if (({ Value t79285 = f5185(get(element(G.KITS_122, k_41969), NM(6), SITE(49320)), die2_41831, s2_41957, now4_41958); less(t79285, Value((truthy(mine5_41970) ? 0.4 : (0.25 / num(lengthOf(({ const Value t79283 = global(NM(51), SITE(49321)); ({ const Value t79284[] = {G.KITS_122}; invoke(t79283, NM(474), SITE(49322), t79284, uint32_t(1)); }); }), SITE(49323)))))), 1); })) {
continue;
}
Value r_41971 = ({ const Value t79288 = ({ const Value t79286 = global(NM(51), SITE(49324)); ({ const Value t79287[] = {RIVALS2_41817->v}; invoke(t79286, NM(474), SITE(49325), t79287, uint32_t(1)); }); }); ({ const Value t79289[] = {Value(function(w5188, "", 1, {s2_41957}, 2))}; invoke(t79288, NM(53), SITE(49326), t79289, uint32_t(1)); }); }); Value ways2_41972 = ({ Arr* t79290 = array(4); t79290->push(TX(2512)); spread(t79290, (less(get(get(s2_41957, NM(2029), SITE(49327)), NM(2030), SITE(49328)), Value(0.0), 0) ? listed({TX(1484)}) : Value(array()))); spread(t79290, (truthy(lengthOf(get(s2_41957, NM(1434), SITE(49329)), SITE(49330))) ? listed({TX(256)}) : Value(array()))); spread(t79290, (truthy(lengthOf(r_41971, SITE(49331))) ? listed({TX(2889)}) : Value(array()))); Value{t79290}; }); Value w_41973 = element(ways2_41972, std::floor(({ Value t79291 = f5185(Value(9.0), die2_41831, s2_41957, now4_41958); (num(t79291) * num(lengthOf(ways2_41972, SITE(49332)))); }))); Value R5_41974 = element(RIVALS2_41817->v, element(r_41971, std::floor(({ Value t79292 = f5185(Value(11.0), die2_41831, s2_41957, now4_41958); (num(t79292) * num(lengthOf(r_41971, SITE(49333)))); })))); const Value t79293 = listOf(element(get(element(G.KITS_122, k_41969), NM(1978), SITE(49334)), w_41973)); Value title_41976 = element(t79293, 0.0); Value text_41977 = element(t79293, 1.0);
(void)({ const Value t79295 = made(SHAPE(747), {TX(2850), k_41969, f5189(title_41976, R5_41974, he2_41841, his2_41842), f5189(text_41977, R5_41974, he2_41841, his2_41842), listed({TX(2890), (truthy(mine5_41970) ? TX(2891) : glue({TX(2892), ({ const Value t79294[] = {get(element(G.KITS_122, k_41969), NM(6), SITE(49335))}; call(a2_41839->v, undefined, t79294, uint32_t(1)); }), TX(2888)}))}), listed({TX(2893), TX(2894)})}); set(s2_41957, NM(598), t79295, SITE(49336)); t79295; });
break;
}
}
}
return undefined;
}
Value w5184(const Call& c) { (void)c; Box* stamp3_41825 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_41831 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own9_41826 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_41881 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_41818 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap4_41843 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_41817 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_41841 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_41842 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_41839 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f5184(c[0], stamp3_41825, die2_41831, own9_41826, fell_41881, note2_41818, cap4_41843, RIVALS2_41817, he2_41841, his2_41842, a2_41839)); }
// buildable 158430
Value f5238(Value s2_42103, Value c2_42104, Value k_42105, Value need3_41822, Box* stamp3_41825) { Globals& G = *now_; 
Value q2_42106 = element(G.KITS_122, k_42105);
(void)({ const Value t79621[] = {({ const Value t79622 = q2_42106; !truthy(t79622) ? t79622 : element(f5219(s2_42103), k_42105); }), TX(2996)}; call(need3_41822, undefined, t79621, uint32_t(2)); });
(void)({ const Value t79623[] = {({ const Value t79626 = ({ const Value t79625 = c2_42104; !truthy(t79625) ? t79625 : Value(({ Value t79624 = get(c2_42104, NM(148), SITE(49694)); equal(t79624, get(q2_42106, NM(6), SITE(49695))); })); }); !truthy(t79626) ? t79626 : Value(!truthy(get(c2_42104, NM(96), SITE(49696)))); }), TX(2997)}; call(need3_41822, undefined, t79623, uint32_t(2)); });
(void)({ const Value t79627[] = {f5216(s2_42103, c2_42104, stamp3_41825), TX(2898)}; call(need3_41822, undefined, t79627, uint32_t(2)); });
return q2_42106;
}
// function 159757
Value w5310(const Call& c) { (void)c;     const Value t80212 = listOf(c[0]); Value i_42330 = element(t80212, 0.0); Value v_42331 = element(t80212, 1.0); 
return listed({i_42330, v_42331});
}
// function 160052
Value w5331(const Call& c) { (void)c;     Value d_42379 = c[0]; 
return get(d_42379, NM(1941), SITE(50377));
}
// function 163974
Value w5620(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43438 = c[0]; 
return ({ const Value t84077[] = {p2_43438, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(1732), TX(3921)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(1734), TX(2)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(3922), TX(3923)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(3924), TX(2)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(1735), TX(3925)})})}; call(G.tins_1830, undefined, t84077, uint32_t(2)); });
}
// function 164001
Value w5631(const Call& c) { (void)c;     Value p2_43449 = c[0]; 
(void)({ const Value t84113 = p2_43449; ({ const Value t84114[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t84113, NM(346), SITE(53791), t84114, uint32_t(3)); }); });
(void)({ const Value t84115 = p2_43449; ({ const Value t84116[] = {Value(0.32), Value(0.0), Value(function(w5632, "", 1, {}, 2))}; invoke(t84115, NM(463), SITE(53792), t84116, uint32_t(3)); }); });
return undefined;
}
// function 164455
Value w5657(const Call& c) { (void)c;     Value q2_43533 = c[0]; 
return Value((num(element(({ const Value t84305 = q2_43533; ({ const Value t84306[] = {TX(1)}; invoke(t84305, NM(20), SITE(53921), t84306, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// function 166963
Value w5857(const Call& c) { (void)c;   const Value s2_44216 = c.fn->held_()[0];  Value p3_44273 = c[0]; 
(void)({ Value t86291 = ({ const Value t86290 = get(s2_44216, NM(2252), SITE(55005)); !t86290.none() ? t86290 : Value(0.0); }); f5578(p3_44273, t86291, made(SHAPE(925), {get(s2_44216, NM(2301), SITE(55006))})); });
return undefined;
}
// function 168335
Value w5981(const Call& c) { (void)c;     Value p2_44599 = c[0]; 
return ({ const Value t87196 = p2_44599; ({ const Value t87197[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(1729), Value(0.035)}; invoke(t87196, NM(290), SITE(55493), t87197, uint32_t(3)); }); });
}
// view 168532
Value w6055(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_44807 = c.fn->held_()[0]; const Value G17_44808 = c.fn->held_()[1];  Value t_44816 = c[0]; 
return (less(t_44816, Value(9.6), 0) ? listed({({ const Value t87526[] = {Value((num(get(P16_44807, NM(167), SITE(55745))) - 0.4)), Value((num(get(P16_44807, NM(167), SITE(55746))) - 0.1)), ({ const Value t87527[] = {t_44816, Value(1.0), Value(3.0)}; call(G.S19_5562, undefined, t87527, uint32_t(3)); })}; call(G.mix25_5557, undefined, t87526, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G17_44808, NM(669), SITE(55747)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// function 168962
Value w6144(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45172 = c.fn->held_()[0];  Value p3_45182 = c[0]; 
return ({ const Value t88224[] = {p3_45182, made(SHAPE(901), {Value(less(t_45172, Value(1.0), 1))})}; call(G.pan_1840, undefined, t88224, uint32_t(2)); });
}
// function 171788
Value w6268(const Call& c) { (void)c;   const Value P16_45707 = c.fn->held_()[0];  Value p_45731 = c[0]; 
return ({ const Value t89194 = p_45731; ({ const Value t89195[] = {Value((num(get(P16_45707, NM(332), SITE(56843))) - 0.4)), Value(0.02), Value(function(w6269, "", 1, {}, 2))}; invoke(t89194, NM(463), SITE(56844), t89195, uint32_t(3)); }); });
}
// function 172215
Value w6331(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45928 = c.fn->held_()[0]; const Value s2_45929 = c.fn->held_()[1]; const Value n3_45930 = c.fn->held_()[2];   
return f6274(a2_45928, s2_45929, n3_45930, G.coatOf_5168);
}
// hand4 176368
Value f6351(Value p_46057, Value kind3_46058, Value a2_46059, Value b_46060, Value rot_46061, double s2_46062, Value o_46063) { if (missing(o_46063)) o_46063 = Value(object()); 
Value k_46064 = ({ const Value t89861 = get(o_46063, NM(99), SITE(57387)); truthy(t89861) ? t89861 : TX(4225); }); Value dir_46065 = ({ const Value t89862 = get(o_46063, NM(152), SITE(57388)); truthy(t89862) ? t89862 : Value(1.0); }); double w_46066 = 0.0225;
(void)({ const Value t89863 = p_46057; ({ const Value t89864[] = {a2_46059, b_46060, Value(function(w6355, "", 1, {kind3_46058, k_46064, o_46063, Value(w_46066), p_46057}, 2)), rot_46061, Value((s2_46062 * num(dir_46065))), Value(s2_46062)}; invoke(t89863, NM(463), SITE(57389), t89864, uint32_t(6)); }); });
return undefined;
}
// back 177692
Value w6364(const Call& c) { Globals& G = *now_; (void)c;     Value p_46101 = c[0]; Value w_46102 = c[1]; Value h4_46103 = c[2]; 
(void)({ const Value t89935[] = {p_46101, w_46102, h4_46103, made(SHAPE(1086), {listed({TX(4810), TX(4811)}), listed({TX(4812), TX(4813)}), TX(4814), TX(4815), Value(1.0), Value(0.34), TX(4816)})}; call(G.strip3_5979, undefined, t89935, uint32_t(4)); });
(void)({ const Value t89936 = p_46101; ({ const Value t89937[] = {Value((-0.1)), Value(0.36), add(w_46102, Value(0.2)), Value(0.16), TX(4817), Value(0.0)}; invoke(t89936, NM(165), SITE(57417), t89937, uint32_t(6)); }); });
return undefined;
}
// pedal 180600
Value f6404(Value el2_46247, Value key7_46248) { 
Box* id_46249 = box(null); Box* box10_46250 = box(Value(false));
Value set8_46251 = Value(function(w6405, "set8", 1, {key7_46248, el2_46247}, 2));

(void)({ const Value t90497 = el2_46247; ({ const Value t90498[] = {TX(4890), Value(function(w6407, "", 1, {Value(reinterpret_cast<uint64_t>(id_46249), 0), el2_46247, Value(reinterpret_cast<uint64_t>(box10_46250), 0), key7_46248, set8_46251}, 2))}; invoke(t90497, NM(2424), SITE(58046), t90498, uint32_t(2)); }); });
(void)({ const Value t90499 = el2_46247; ({ const Value t90500[] = {TX(4891), Value(function(w6408, "", 1, {Value(reinterpret_cast<uint64_t>(id_46249), 0), el2_46247, key7_46248, Value(reinterpret_cast<uint64_t>(box10_46250), 0), set8_46251}, 2))}; invoke(t90499, NM(2424), SITE(58047), t90500, uint32_t(2)); }); });
for (Walk t90501(listed({TX(4892), TX(4893), TX(4894)})); t90501.next();) { Value n3_46263 = t90501.now();
(void)({ const Value t90502 = el2_46247; ({ const Value t90503[] = {n3_46263, Value(function(w6409, "", 1, {Value(reinterpret_cast<uint64_t>(id_46249), 0), key7_46248, set8_46251, el2_46247}, 2))}; invoke(t90502, NM(2424), SITE(58048), t90503, uint32_t(2)); }); });
}
return set8_46251;
}
// name 71
Value w6491(const Call& c) { (void)c; Value self = c.self;    Value kind3_46463 = c[0]; 
return element(element(get(self, NM(730), SITE(59697)), kind3_46463), 1.0);
}
// at15 1055
Value f6627(Value i_46960, Value row7_46951, Value cw_46952, Value h4_46949, double ch2_46953, double L3_46950, Value w_46948, double y02_46954) { 
return (truthy(row7_46951) ? listed({Value((num(i_46960) * num(add(cw_46952, Value(14.0))))), Value((num(h4_46949) - ch2_46953))}) : listed({Value((less(i_46960, Value(L3_46950), 0) ? 0.0 : (num(w_46948) - num(cw_46952)))), Value((y02_46954 + (num((less(i_46960, Value(L3_46950), 0) ? i_46960 : Value((num(i_46960) - L3_46950)))) * ch2_46953)))}));
}
// kmOf 1459
Value f6683(Value D10_47275, Value TOP13_47250, Value bodyOf3_47240) { 
return (less(({ const Value t93788 = get(get(D10_47275, NM(1075), SITE(61369)), NM(2383), SITE(61370)); truthy(t93788) ? t93788 : Value(0.0); }), Value(125.0), 1) ? f6682(D10_47275, TOP13_47250, bodyOf3_47240) : Value(120.0));
}
// clear2 1490
Value f6691(Value l2_47317, double H6_47300, Value clk2_47228, Value mix40_47229, Value a0_47284, Value a1_47285, double n3_47299, Value x_47280, Value r_47282, Value q2_47290, Value y_47281, Value st4_47289, Value fit4_47294) { 
return ({ const Value t93832 = l2_47317; ({ const Value t93833[] = {Value(function(w6692, "", 2, {l2_47317, Value(H6_47300), clk2_47228, mix40_47229, a0_47284, a1_47285, Value(n3_47299), x_47280, r_47282, q2_47290, y_47281, st4_47289, fit4_47294}, 2))}; invoke(t93832, NM(336), SITE(61394), t93833, uint32_t(1)); }); });
}
// function 2321
Value w6753(const Call& c) { (void)c;   const Value p_47717 = c.fn->held_()[0];  const Value t95038 = listOf(c[0]); Value c2_47728 = element(t95038, 0.0); Value on13_47729 = element(t95038, 1.0); Value i_47730 = c[1]; 
return ({ const Value t95039 = p_47717; ({ const Value t95040[] = {Value(((-64.0) + (num(i_47730) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on13_47729) ? c2_47728 : TX(5583))}; invoke(t95039, NM(84), SITE(62098), t95040, uint32_t(6)); }); });
}
// function 2631
Value w6779(const Call& c) { (void)c;   const Value p_47909 = c.fn->held_()[0];  const Value t95528 = listOf(c[0]); Value c2_47925 = element(t95528, 0.0); Value on13_47926 = element(t95528, 1.0); Value i_47927 = c[1]; 
return ({ const Value t95529 = p_47909; ({ const Value t95530[] = {Value(((-8.0) + (num(i_47927) * 8.0))), Value(34.0), Value(2.8), (truthy(on13_47926) ? c2_47925 : TX(552))}; invoke(t95529, NM(267), SITE(62390), t95530, uint32_t(4)); }); });
}
// live 2927
Value w6802(const Call& c) { (void)c;   const Value clk2_47228 = c.fn->held_()[0]; const Value clamp54_47230 = c.fn->held_()[1];  Value p_48103 = c[0]; Value S37_48104 = c[1]; Value D10_48105 = c[2]; Value v_48106 = c[3]; 
Value t_48107 = get(v_48106, NM(160), SITE(62632)); Value I2_48108 = TX(5750); Value off3_48109 = TX(5751); Value on13_48110 = listed({({ const Value t95960 = get(v_48106, NM(81), SITE(62633)); !truthy(t95960) ? t95960 : Value((less(({ const Value t95958 = get(t_48107, NM(2542), SITE(62634)); !t95958.none() ? t95958 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t95959 = get(t_48107, NM(2543), SITE(62635)); truthy(t95959) ? t95959 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_48107, NM(2544), SITE(62636))))});
(void)({ const Value t95961 = listed({listed({Value(43.0), Value((-86.0)), TX(5752)}), listed({Value(149.0), Value((-86.0)), TX(5248)})}); ({ const Value t95962[] = {Value(function(w6803, "", 2, {p_48103, v_48106, on13_48110}, 2))}; invoke(t95961, NM(21), SITE(62637), t95962, uint32_t(1)); }); });
(void)({ const Value t95963 = p_48103; ({ const Value t95964[] = {get(v_48106, NM(1048), SITE(62638)), Value(74.0), Value(56.0), Value(22.0), I2_48108, off3_48109, made(SHAPE(1199), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t95963, NM(2591), SITE(62639), t95964, uint32_t(7)); }); });
(void)({ const Value t95965 = p_48103; ({ const Value t95966[] = {get(v_48106, NM(38), SITE(62640)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t95967 = v_48106; ({ const Value t95968[] = {I2_48108, TX(5753)}; invoke(t95967, NM(274), SITE(62641), t95968, uint32_t(2)); }); }), off3_48109, made(SHAPE(1200), {Value(20.0), Value(0.08)})}; invoke(t95965, NM(2591), SITE(62642), t95966, uint32_t(7)); }); });
(void)({ const Value t95969 = p_48103; ({ const Value t95970[] = {Value(98.0), Value((-22.0)), ({ const Value t95971[] = {Value(((-120.0) + (240.0 * num(({ const Value t95972[] = {Value((num((truthy(get(v_48106, NM(81), SITE(62644))) ? ({ const Value t95973 = get(t_48107, NM(1996), SITE(62643)); truthy(t95973) ? t95973 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp54_47230, undefined, t95972, uint32_t(3)); })))))}; call(clk2_47228, undefined, t95971, uint32_t(1)); }), TX(5286), Value(43.0), Value(4.0), TX(5754), Value(10.0)}; invoke(t95969, NM(685), SITE(62645), t95970, uint32_t(8)); }); });
(void)({ const Value t95974 = p_48103; ({ const Value t95975[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t95976 = p_48103; ({ const Value t95977[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(5755), TX(4608)}; invoke(t95976, NM(622), SITE(62646), t95977, uint32_t(6)); }); })}; invoke(t95974, NM(267), SITE(62647), t95975, uint32_t(4)); }); });
(void)({ const Value t95978 = p_48103; ({ const Value t95979[] = {Value((-66.0)), Value((-2.0)), ({ const Value t95980 = p_48103; ({ const Value t95981[] = {S37_48104, get(v_48106, NM(0), SITE(62648))}; invoke(t95980, NM(1428), SITE(62649), t95981, uint32_t(2)); }); }), TX(5286), Value(76.0), Value(5.4), TX(5754), Value(17.0)}; invoke(t95978, NM(685), SITE(62650), t95979, uint32_t(8)); }); });
(void)({ const Value t95982 = p_48103; ({ const Value t95983[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t95984 = p_48103; ({ const Value t95985[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(5756), TX(4608)}; invoke(t95984, NM(622), SITE(62651), t95985, uint32_t(6)); }); })}; invoke(t95982, NM(267), SITE(62652), t95983, uint32_t(4)); }); });
(void)({ const Value t95986 = p_48103; ({ const Value t95987[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5683)}; invoke(t95986, NM(48), SITE(62653), t95987, uint32_t(5)); }); });
return undefined;
}
// over 4813
Value w6949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_49048 = c[0]; Value Y_49049 = c[1]; 
return ({ const Value t97808 = get(self, NM(36), SITE(63775)); ({ const Value t97809[] = {Value(function(w6950, "", 1, {X_49048, Y_49049}, 2))}; invoke(t97808, NM(56), SITE(63776), t97809, uint32_t(1)); }); });
}
// back 5227
Value w6994(const Call& c) { Globals& G = *now_; (void)c;     Value p_49229 = c[0]; Value S37_49230 = c[1]; Value D10_49231 = c[2]; 
Value x_49232 = get(p_49229, NM(7), SITE(64176));
(void)({ const Value t98417 = p_49229; ({ const Value t98418[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(1813), TX(5596), Value(1.4)}; invoke(t98417, NM(84), SITE(64177), t98418, uint32_t(8)); }); });
(void)({ const Value t98419 = p_49229; ({ const Value t98420[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(6016)}; invoke(t98419, NM(2594), SITE(64178), t98420, uint32_t(5)); }); });
for (Walk t98421(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t98421.next();) { const Value t98422 = listOf(t98421.now()); Value a2_49233 = element(t98422, 0.0); Value b_49234 = element(t98422, 1.0);
(void)({ const Value t98423 = p_49229; ({ const Value t98424[] = {a2_49233, b_49234, Value(4.6), Value((num(a2_49233) * num(b_49234)))}; invoke(t98423, NM(2596), SITE(64179), t98424, uint32_t(4)); }); });
}
for (Walk t98425(listed({listed({Value((-101.0)), Value((-48.0)), TX(6017), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(5235), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t98427[] = {D10_49231}; call(G.two_152, undefined, t98427, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(5243), Value(0.0)})})); t98425.next();) { const Value t98426 = listOf(t98425.now()); Value px3_49235 = element(t98426, 0.0); Value py2_49236 = element(t98426, 1.0); Value name_49237 = element(t98426, 2.0); Value yel_49238 = element(t98426, 3.0);
{
(void)({ const Value t98428 = p_49229; ({ const Value t98429[] = {px3_49235, py2_49236, Value(26.0), TX(5474)}; invoke(t98428, NM(267), SITE(64180), t98429, uint32_t(4)); }); });
(void)({ const Value t98430 = p_49229; ({ const Value t98431[] = {px3_49235, py2_49236, Value(25.4), Value(1.4), TX(6018)}; invoke(t98430, NM(48), SITE(64181), t98431, uint32_t(5)); }); });
(void)({ const Value t98432 = p_49229; ({ const Value t98433[] = {px3_49235, py2_49236, Value(23.4), TX(6019)}; invoke(t98432, NM(267), SITE(64182), t98433, uint32_t(4)); }); });
if (truthy(yel_49238)) {
{
(void)({ const Value t98434 = TX(6020); set(x_49232, NM(27), t98434, SITE(64183)); t98434; });
(void)({ const Value t98435 = x_49232; invoke(t98435, NM(186), SITE(64184), nullptr, uint32_t(0)); });
(void)({ const Value t98436 = x_49232; ({ const Value t98437[] = {px3_49235, py2_49236, Value(23.4), ({ const Value t98438[] = {Value(118.0)}; call(G.clk_129, undefined, t98438, uint32_t(1)); }), ({ const Value t98439[] = {Value(242.0)}; call(G.clk_129, undefined, t98439, uint32_t(1)); })}; invoke(t98436, NM(202), SITE(64185), t98437, uint32_t(5)); }); });
(void)({ const Value t98440 = x_49232; invoke(t98440, NM(188), SITE(64186), nullptr, uint32_t(0)); });
}
}
{ double i_49239 = 0.0;
for (; (i_49239 <= 6.0); (i_49239 = (i_49239 + 1.0))) {
{
Value a2_49240 = ({ const Value t98442[] = {Value(((-116.0) + (i_49239 * 38.7)))}; call(G.clk_129, undefined, t98442, uint32_t(1)); }); double c2_49241 = std::cos(num(a2_49240)); double s2_49242 = std::sin(num(a2_49240));
(void)({ const Value t98443 = p_49229; ({ const Value t98444[] = {TX(5295), Value((truthy(Jmod(i_49239, 2.0)) ? 1.2 : 2.2)), add(px3_49235, Value((c2_49241 * 22.0))), add(py2_49236, Value((s2_49242 * 22.0))), add(px3_49235, Value((c2_49241 * 16.5))), add(py2_49236, Value((s2_49242 * 16.5)))}; invoke(t98443, NM(49), SITE(64187), t98444, uint32_t(6)); }); });
}
} }
(void)({ const Value t98445 = p_49229; ({ const Value t98446[] = {name_49237, px3_49235, add(py2_49236, Value(15.5)), Value(7.0), (truthy(yel_49238) ? TX(882) : TX(6021)), made(SHAPE(1216), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t98445, NM(118), SITE(64188), t98446, uint32_t(6)); }); });
}
}
(void)({ const Value t98447 = p_49229; ({ const Value t98448[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4629)}; invoke(t98447, NM(267), SITE(64189), t98448, uint32_t(4)); }); });
(void)({ const Value t98449 = p_49229; ({ const Value t98450[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(6022)}; invoke(t98449, NM(48), SITE(64190), t98450, uint32_t(5)); }); });
(void)({ const Value t98451 = p_49229; ({ const Value t98452[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(6023), TX(6024)}; invoke(t98451, NM(841), SITE(64191), t98452, uint32_t(5)); }); });
(void)({ const Value t98453 = p_49229; ({ const Value t98454[] = {S37_49230, Value(78.0), made(SHAPE(1165), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(5429), TX(5429), TX(6025)}), TX(6026)})}; invoke(t98453, NM(2585), SITE(64192), t98454, uint32_t(3)); }); });
(void)({ const Value t98455 = p_49229; ({ const Value t98456[] = {S37_49230, get(S37_49230, NM(24), SITE(64193)), get(S37_49230, NM(256), SITE(64194)), Value(79.4), Value(3.4), TX(6026)}; invoke(t98455, NM(1050), SITE(64195), t98456, uint32_t(6)); }); });
(void)({ const Value t98457 = p_49229; ({ const Value t98458[] = {S37_49230, Value(56.0), Value(14.5), TX(5429), made(SHAPE(1166), {G.WERKS_157, TX(6026)})}; invoke(t98457, NM(2586), SITE(64196), t98458, uint32_t(5)); }); });
(void)({ const Value t98459 = p_49229; ({ const Value t98460[] = {add(add(TX(5283), get(S37_49230, NM(2587), SITE(64197))), TX(6027)), Value(0.0), Value(21.0), Value(7.6), TX(5651), made(SHAPE(1209), {TX(5727), Value(700.0), Value(60.0)})}; invoke(t98459, NM(39), SITE(64198), t98460, uint32_t(6)); }); });
(void)({ const Value t98461 = p_49229; ({ const Value t98462[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(6028), TX(6029), Value(1.4)}; invoke(t98461, NM(304), SITE(64199), t98462, uint32_t(8)); }); });
return undefined;
}
// hole5 6120
Value f7064(Value x_49616, Value y_49617, Value r_49618, Value p_49612) { 
(void)({ const Value t99759 = p_49612; ({ const Value t99760[] = {x_49616, y_49617, add(r_49618, Value(6.0)), ({ const Value t99761 = p_49612; ({ const Value t99762[] = {Value(0.0), Value(((num(y_49617) - num(r_49618)) - 6.0)), Value(0.0), add(add(y_49617, r_49618), Value(6.0)), TX(6272), TX(6271)}; invoke(t99761, NM(622), SITE(65023), t99762, uint32_t(6)); }); })}; invoke(t99759, NM(267), SITE(65024), t99760, uint32_t(4)); }); });
(void)({ const Value t99763 = p_49612; ({ const Value t99764[] = {x_49616, y_49617, add(r_49618, Value(1.5)), TX(6270)}; invoke(t99763, NM(267), SITE(65025), t99764, uint32_t(4)); }); });
(void)({ const Value t99765 = p_49612; ({ const Value t99766[] = {x_49616, y_49617, r_49618, TX(6273), TX(6274)}; invoke(t99765, NM(841), SITE(65026), t99766, uint32_t(5)); }); });
return undefined;
}
// function 6246
Value w7074(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49660 = c.fn->held_()[0]; const Value S37_49661 = c.fn->held_()[1];  Value i_49666 = c[0]; Value f3_49667 = c[1]; 
return ({ const Value t99969 = self; ({ const Value t99970[] = {p_49660, f3_49667, (({ double t99971 = (num(f3_49667) * num(get(S37_49661, NM(256), SITE(65149)))); less(Value(t99971), get(S37_49661, NM(24), SITE(65150)), 3); }) ? TX(6299) : TX(6300))}; invoke(t99969, NM(1641), SITE(65151), t99970, uint32_t(3)); }); });
}
// function 6369
Value w7092(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49730 = c.fn->held_()[0]; const Value S37_49731 = c.fn->held_()[1];  Value i_49735 = c[0]; Value f3_49736 = c[1]; 
return ({ const Value t100131 = self; ({ const Value t100132[] = {p_49730, f3_49736, (({ double t100133 = (num(f3_49736) * num(get(S37_49731, NM(256), SITE(65258)))); less(Value(t100133), get(S37_49731, NM(24), SITE(65259)), 3); }) ? TX(6333) : TX(6334))}; invoke(t100131, NM(1641), SITE(65260), t100132, uint32_t(3)); }); });
}
// X 6474
Value w7108(const Call& c) { (void)c;     Value f3_49786 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_49786))));
}
// at15 7093
Value f7165(Value r_50105, Value D10_50095, Value S37_50096, Value rpm_50099, Value p_50094, Value rim4_50101, double size2_50103) { 
if (truthy(get(D10_50095, NM(1821), SITE(66219)))) {
return ({ const Value t101183 = D10_50095; ({ const Value t101184[] = {S37_50096, r_50105, rpm_50099}; invoke(t101183, NM(1821), SITE(66220), t101184, uint32_t(3)); }); });
}
Value a2_50106 = ({ const Value t101185 = p_50094; ({ const Value t101186[] = {S37_50096, r_50105}; invoke(t101185, NM(1428), SITE(66221), t101186, uint32_t(2)); }); }); double c2_50107 = std::cos(num(a2_50106)); double s2_50108 = std::sin(num(a2_50106)); Value R5_50109 = (truthy(rim4_50101) ? Value(({ Value t101188 = ({ const Value t101187 = get(D10_50095, NM(915), SITE(66222)); truthy(t101187) ? t101187 : add(get(S37_50096, NM(165), SITE(66223)), Value(3.0)); }); Jmin(num(t101188), (num(rim4_50101) - (size2_50103 * 1.6))); })) : ({ const Value t101189 = get(D10_50095, NM(915), SITE(66224)); truthy(t101189) ? t101189 : add(get(S37_50096, NM(165), SITE(66225)), Value(3.0)); }));
return listed({({ Value t101190 = get(S37_50096, NM(7), SITE(66226)); add(t101190, Value((c2_50107 * num(R5_50109)))); }), ({ Value t101191 = get(S37_50096, NM(8), SITE(66227)); add(t101191, Value((s2_50108 * num(R5_50109)))); }), Value(c2_50107), Value(s2_50108)});
}
// state 7229
Value w7176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50178 = c[0]; Value t_50179 = c[1]; Value L3_50180 = c[2]; Value left_50181 = c[3]; 
bool slides_50182 = (std::fabs(num(get(t_50179, NM(2074), SITE(66388)))) > 0.3); double turns_50183 = std::fabs(num(get(t_50179, NM(2625), SITE(66389))));
Value s2_50184 = (!truthy(get(t_50179, NM(1437), SITE(66413))) ? null : (truthy(get(t_50179, NM(2462), SITE(66412))) ? listed({TX(6431), get(G.C_30, NM(32), SITE(66390))}) : (!truthy(get(t_50179, NM(2393), SITE(66411))) ? listed({TX(6432), get(G.C_30, NM(32), SITE(66391))}) : (truthy(get(t_50179, NM(2151), SITE(66410))) ? listed({TX(6433), get(G.C_30, NM(24), SITE(66392))}) : (truthy(get(t_50179, NM(2003), SITE(66409))) ? listed({TX(6434), get(G.C_30, NM(24), SITE(66393))}) : (truthy(get(t_50179, NM(1726), SITE(66408))) ? listed({TX(6435), get(G.C_30, NM(32), SITE(66394))}) : (truthy(get(t_50179, NM(2415), SITE(66407))) ? listed({TX(6436), TX(6437)}) : (truthy(get(t_50179, NM(1925), SITE(66406))) ? listed({TX(6438), get(G.C_30, NM(24), SITE(66395))}) : (((slides_50182 && (turns_50183 > 6.0)) && (turns_50183 > std::fabs(num(get(t_50179, NM(1909), SITE(66405)))))) ? listed({TX(6439), get(G.C_30, NM(32), SITE(66396))}) : (((slides_50182 && (std::fabs(num(get(t_50179, NM(1909), SITE(66403)))) > 5.0)) && (turns_50183 < std::fabs(num(get(t_50179, NM(1909), SITE(66404)))))) ? listed({TX(6440), get(G.C_30, NM(32), SITE(66397))}) : (truthy(get(t_50179, NM(2613), SITE(66402))) ? listed({TX(6441), get(G.C_30, NM(576), SITE(66398))}) : (((less(get(t_50179, NM(685), SITE(66400)), Value(0.05), 1) && less(get(t_50179, NM(1909), SITE(66401)), Value(3.0), 1)) && !truthy(left_50181)) ? listed({TX(6442), get(G.C_30, NM(24), SITE(66399))}) : null))))))))))));
if (!truthy(s2_50184)) {
return undefined;
}
double room8_50185 = (({ Value t101333 = get(self, NM(2553), SITE(66414)); (num(t101333) - num(get(self, NM(1344), SITE(66415)))); }) - 12.0);
double q2_50187 = f7177(element(s2_50184, 0.0), x_50178, room8_50185);
if ((q2_50187 < 9.9)) {
{
Value k_50189 = ({ Value t101334 = G.SHORT2_171; element(t101334, element(s2_50184, 0.0)); });
if ((!truthy(k_50189) || ((q2_50187 = f7177(k_50189, x_50178, room8_50185)) < 9.9))) {
return undefined;
}
(void)({ const Value t101335 = k_50189; put(s2_50184, Value(0.0), t101335); t101335; });
}
}
(void)({ const Value t101337 = ({ const Value t101336[] = {Value(q2_50187), Value(600.0)}; call(G.F_31, undefined, t101336, uint32_t(2)); }); set(x_50178, NM(26), t101337, SITE(66416)); t101337; });
(void)({ const Value t101338 = (truthy(left_50181) ? TX(13) : TX(11)); set(x_50178, NM(31), t101338, SITE(66417)); t101338; });
(void)({ const Value t101339 = TX(2523); set(x_50178, NM(1805), t101339, SITE(66418)); t101339; });
(void)({ const Value t101341 = ((({ Value t101340 = element(s2_50184, 1.0); equal(t101340, get(G.C_30, NM(24), SITE(66419))); }) && less(get(x_50178, NM(25), SITE(66420)), Value(0.0), 1)) ? G.BLUSH_51 : element(s2_50184, 1.0)); set(x_50178, NM(27), t101341, SITE(66421)); t101341; });
(void)({ const Value t101342[] = {x_50178, element(s2_50184, 0.0), (truthy(left_50181) ? add(get(self, NM(1344), SITE(66422)), Value(6.0)) : Value((num(({ Value t101343 = get(self, NM(1344), SITE(66423)); add(t101343, get(self, NM(2553), SITE(66424))); })) / 2.0))), Value((num(get(L3_50180, NM(1951), SITE(66425))) - 3.0)), Value(2.0)}; call(G.ink_50, undefined, t101342, uint32_t(5)); });
(void)({ const Value t101344 = TX(13); set(x_50178, NM(31), t101344, SITE(66426)); t101344; });
return undefined;
}
// X 7552
double f7222(double i_50367, double n3_50361) { 
return ((-13.2) + ((i_50367 / n3_50361) * 26.4));
}
// glowOf 8414
Value w7317(const Call& c) { (void)c;     Value hot3_50854 = c[0]; Value c2_50855 = c[1]; 
return (truthy(({ const Value t102758 = get(c2_50855, NM(153), SITE(67741)); truthy(t102758) ? t102758 : get(c2_50855, NM(2632), SITE(67742)); })) ? (truthy(({ const Value t102757 = get(c2_50855, NM(2632), SITE(67739)); !truthy(t102757) ? t102757 : Value(!truthy(get(c2_50855, NM(153), SITE(67740)))); })) ? null : TX(6529)) : null);
}
// streak 9062
Value w7411(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51117 = c[0]; Value l_51118 = c[1]; Value e_51119 = c[2]; Value n3_51120 = c[3]; 
return (less(l_51118, n3_51120, 0) ? add(Value(({ double t103499 = G.OURS_265; (t103499 + ({ double t103498 = G.LANE_264; (t103498 * Jmin(num(l_51118), (num(get(q2_51117, NM(153), SITE(68360))) - 1.0))); })); })), e_51119) : add(({ Value t103503 = ({ const Value t103500[] = {q2_51117}; call(G.base_271, undefined, t103500, uint32_t(1)); }); add(t103503, Value(({ double t103502 = G.LANE_264; (t103502 * ({ double t103501 = (num(l_51118) - num(n3_51120)); Jmin(t103501, Jmax(0.0, (num(get(q2_51117, NM(270), SITE(68361))) - 1.0))); })); }))); }), e_51119));
}
// place 9081
Value w7416(const Call& c) { (void)c;     Value g_51131 = c[0]; 
double a2_51132 = (num(g_51131) * num(g_51131));
return Value((((0.21 * Jsign(num(g_51131))) * a2_51132) / (a2_51132 + 1.35)));
}
// wearAt 9801
Value w7487(const Call& c) { Globals& G = *now_; (void)c;     Value w_51584 = c[0]; Value X_51585 = c[1]; 
Value t_51586 = ({ const Value t104337[] = {w_51584, X_51585}; call(G.typeAt_356, undefined, t104337, uint32_t(2)); }); Value k_51587 = ({ const Value t104338[] = {get(get(w_51584, NM(79), SITE(69001)), NM(50), SITE(69002)), t_51586}; call(G.peopleOf_352, undefined, t104338, uint32_t(2)); }); Value c2_51588 = element(G.CITY_376, t_51586);
Value n3_51589 = (truthy(({ const Value t104341 = c2_51588; !truthy(t104341) ? t104341 : ({ const Value t104339 = c2_51588; ({ const Value t104340[] = {k_51587}; invoke(t104339, NM(385), SITE(69003), t104340, uint32_t(1)); }); }); })) ? c2_51588 : k_51587);
return (truthy(element(G.WEAR_374, n3_51589)) ? n3_51589 : TX(2));
}
// ball 10324
Value w7520(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51688 = c[0]; Value x_51689 = c[1]; Value y_51690 = c[2]; Value r_51691 = c[3]; Value col_51692 = c[4]; Value a2_51693 = c[5]; Value n3_51694 = c[6]; 
Value M7_51695 = ({ const Value t104494 = c2_51688; invoke(t104494, NM(251), SITE(69158), nullptr, uint32_t(0)); }); double k_51696 = ({ Value t104495 = get(M7_51695, NM(134), SITE(69159)); Jhypot(num(t104495), num(get(M7_51695, NM(135), SITE(69160)))); }); Value X_51697 = ({ double t104497 = ({ double t104496 = (num(get(M7_51695, NM(134), SITE(69161))) * num(x_51689)); (t104496 + (num(get(M7_51695, NM(167), SITE(69162))) * num(y_51690))); }); add(Value(t104497), get(M7_51695, NM(252), SITE(69163))); }); Value Y_51698 = ({ double t104499 = ({ double t104498 = (num(get(M7_51695, NM(135), SITE(69164))) * num(x_51689)); (t104498 + (num(get(M7_51695, NM(253), SITE(69165))) * num(y_51690))); }); add(Value(t104499), get(M7_51695, NM(208), SITE(69166))); }); double R5_51699 = (num(r_51691) * k_51696); double A3_51700 = (num(a2_51693) * num(get(c2_51688, NM(30), SITE(69167))));
if (truthy(({ const Value t104503 = ({ const Value t104500 = G.last_428; !truthy(t104500) ? t104500 : Value((std::fabs((num(n3_51694) - num(get(G.last_428, NM(153), SITE(69168))))) == 1.0)); }); !truthy(t104503) ? t104503 : Value(({ Value t104502 = ({ Value t104501 = G.list_427; element(t104501, (num(lengthOf(G.list_427, SITE(69169))) - 1.0)); }); equal(t104502, get(G.last_428, NM(730), SITE(69170))); })); }))) {
{
Value q3_51702 = get(G.last_428, NM(730), SITE(69171)); Value l_51703 = get(G.last_428, NM(210), SITE(69172));
(void)({ const Value t104504 = l_51703; ({ const Value t104505[] = {listed({X_51697, Y_51698, Value(R5_51699)})}; invoke(t104504, NM(2), SITE(69173), t104505, uint32_t(1)); }); });
Value a0_51704 = element(l_51703, 0.0); Value b0_51705 = element(l_51703, 0.0);
for (Walk t104506(l_51703); t104506.next();) { Value p_51706 = t104506.now();
if (({ Value t104507 = element(p_51706, 2.0); less(t104507, element(a0_51704, 2.0), 0); })) {
(void)(a0_51704 = p_51706);
}
}
for (Walk t104508(l_51703); t104508.next();) { Value p_51707 = t104508.now();
if (({ double t104515 = ({ double t104511 = ({ Value t104509 = element(p_51707, 0.0); (num(t104509) - num(element(a0_51704, 0.0))); }); Jhypot(t104511, ({ Value t104510 = element(p_51707, 1.0); (num(t104510) - num(element(a0_51704, 1.0))); })); }); (t104515 > ({ double t104514 = ({ Value t104512 = element(b0_51705, 0.0); (num(t104512) - num(element(a0_51704, 0.0))); }); Jhypot(t104514, ({ Value t104513 = element(b0_51705, 1.0); (num(t104513) - num(element(a0_51704, 1.0))); })); })); })) {
(void)(b0_51705 = p_51707);
}
}
(void)({ const Value t104516 = element(a0_51704, 0.0); put(q3_51702, Value(0.0), t104516); t104516; });
(void)({ const Value t104517 = element(a0_51704, 1.0); put(q3_51702, Value(1.0), t104517); t104517; });
(void)({ const double t104519 = ({ Value t104518 = element(b0_51705, 0.0); (num(t104518) - num(element(a0_51704, 0.0))); }); put(q3_51702, Value(2.0), Value(t104519)); t104519; });
(void)({ const double t104521 = ({ Value t104520 = element(b0_51705, 1.0); (num(t104520) - num(element(a0_51704, 1.0))); }); put(q3_51702, Value(3.0), Value(t104521)); t104521; });
(void)({ const Value t104522 = element(a0_51704, 2.0); put(q3_51702, Value(4.0), t104522); t104522; });
(void)({ const double t104524 = ({ Value t104523 = element(a0_51704, 2.0); Jmax(num(t104523), num(element(b0_51705, 2.0))); }); put(q3_51702, Value(5.0), Value(t104524)); t104524; });
(void)({ const double t104525 = Jmax(num(element(q3_51702, 7.0)), A3_51700); put(q3_51702, Value(7.0), Value(t104525)); t104525; });
(void)({ const Value t104526 = n3_51694; set(G.last_428, NM(153), t104526, SITE(69174)); t104526; });
return undefined;
}
}
Value q2_51701 = listed({X_51697, Y_51698, Value(0.0), Value(((-2.0) * R5_51699)), Value(R5_51699), Value((R5_51699 * 1.6)), col_51692, Value(A3_51700)});
(void)({ const Value t104527 = G.list_427; ({ const Value t104528[] = {q2_51701}; invoke(t104527, NM(2), SITE(69175), t104528, uint32_t(1)); }); });
(void)(G.last_428 = made(SHAPE(1284), {n3_51694, q2_51701, listed({listed({X_51697, Y_51698, Value(R5_51699)})})}));
return undefined;
}
// lineTo 11710
Value w7562(const Call& c) { Globals& G = *now_; (void)c;     Value x_51862 = c[0]; Value y_51863 = c[1]; 
(void)({ const Value t104731[] = {x_51862, y_51863}; call(G.see_504, undefined, t104731, uint32_t(2)); });
(void)f179(x_51862, y_51863);
return undefined;
}
// familyOf 14029
Value w7763(const Call& c) { Globals& G = *now_; (void)c;     Value i_52968 = c[0]; 
bool alp2_52969 = (equal(get(i_52968, NM(409), SITE(71096)), TX(6650)) || equal(get(i_52968, NM(409), SITE(71097)), TX(225))); bool slate_52970 = (equal(get(i_52968, NM(409), SITE(71098)), TX(6651)) || equal(get(i_52968, NM(409), SITE(71099)), TX(6652)));
return made(SHAPE(1305), {Value(alp2_52969), (truthy(({ const Value t107398 = G.LOWLAND_635; ({ const Value t107399[] = {get(i_52968, NM(409), SITE(71100))}; invoke(t107398, NM(58), SITE(71101), t107399, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(64.0)}) : listed({Value(228.0), Value(220.0), Value(200.0)})), (slate_52970 ? listed({Value(74.0), Value(79.0), Value(85.0)}) : (alp2_52969 ? listed({Value(122.0), Value(78.0), Value(62.0)}) : (truthy(({ const Value t107400 = G.LOWLAND_635; ({ const Value t107401[] = {get(i_52968, NM(409), SITE(71102))}; invoke(t107400, NM(58), SITE(71103), t107401, uint32_t(1)); }); })) ? listed({Value(84.0), Value(76.0), Value(76.0)}) : listed({Value(140.0), Value(75.0), Value(58.0)})))), Value((alp2_52969 ? 7.7 : 10.3))});
}
// function 14078
Value w7784(const Call& c) { Globals& G = *now_; (void)c;   const Value k_53001 = c.fn->held_()[0];   
return ({ const Value t107481[] = {element(G.SLABS_625, k_53001), Value(15.7)}; call(G.slabTop_628, undefined, t107481, uint32_t(2)); });
}
// function 14085
Value w7796(const Call& c) { Globals& G = *now_; (void)c;     Value x_53011 = c[0]; 
return ({ Value t107503 = get(G.PLANE_662, NM(1022), SITE(71163)); add(t107503, ({ const Value t107501 = G.PLANE_662; ({ const Value t107502[] = {x_53011}; invoke(t107501, NM(1144), SITE(71164), t107502, uint32_t(1)); }); })); });
}
// swept 14123
Value w7802(const Call& c) { Globals& G = *now_; (void)c;     Value K_53025 = c[0]; Value i_53026 = c[1]; Value B13_53027 = c[2]; Value T5_53028 = c[3]; Value box10_53029 = c[4]; 
const Value t107515 = K_53025; needObject(t107515); Value L3_53030 = get(t107515, NM(198), SITE(71174)); Value S37_53031 = G.SWEPT_661; Value F7_53032 = ({ const Value t107516[] = {Value(24.2)}; call(box10_53029, undefined, t107516, uint32_t(1)); }); Value P16_53033 = get(T5_53028, NM(797), SITE(71175)); Value xs_53035 = get(S37_53031, NM(1730), SITE(71176)); Value lo_53036 = ({ const Value t107517 = xs_53035; ({ const Value t107518[] = {Value(function(w7804, "", 1, {S37_53031}, 2))}; invoke(t107517, NM(16), SITE(71177), t107518, uint32_t(1)); }); }); Value hi_53037 = ({ const Value t107519 = xs_53035; ({ const Value t107520[] = {Value(function(w7805, "", 1, {S37_53031}, 2))}; invoke(t107519, NM(16), SITE(71178), t107520, uint32_t(1)); }); }); Value c2_53038 = get(K_53025, NM(167), SITE(71179));
Value leg3_53039 = Value(function(w7806, "leg3", 6, {c2_53038, F7_53032, K_53025, P16_53033}, 2));
Value a2_53040 = listed({Value((-16.0)), Value(0.0), Value((-17.6)), ({ const Value t107521 = S37_53031; ({ const Value t107522[] = {Value((-17.6)), Value(7.0)}; invoke(t107521, NM(209), SITE(71180), t107522, uint32_t(2)); }); })}); Value b_53041 = listed({Value((-14.9)), Value(0.0), Value((-15.4)), ({ const Value t107523 = S37_53031; ({ const Value t107524[] = {Value((-15.4)), Value(7.0)}; invoke(t107523, NM(209), SITE(71181), t107524, uint32_t(2)); }); })});
{ double e_53054 = 0.0;
for (; (e_53054 < 6.0); (e_53054 = (e_53054 + 1.0))) {
{
double u_53055 = (e_53054 / 6.0); double v_53056 = ((e_53054 + 1.0) / 6.0); Value p_53057 = (truthy(double(i32(e_53054) & i32(1.0))) ? a2_53040 : b_53041); Value q3_53058 = (truthy(double(i32(e_53054) & i32(1.0))) ? b_53041 : a2_53040);
(void)({ const Value t107526[] = {({ const Value t107527[] = {element(p_53057, 0.0), element(p_53057, 2.0), Value(u_53055)}; call(G.mix3_257, undefined, t107527, uint32_t(3)); }), ({ const Value t107528[] = {Value(0.0), element(p_53057, 3.0), Value(u_53055)}; call(G.mix3_257, undefined, t107528, uint32_t(3)); }), ({ const Value t107529[] = {element(q3_53058, 0.0), element(q3_53058, 2.0), Value(v_53056)}; call(G.mix3_257, undefined, t107529, uint32_t(3)); }), ({ const Value t107530[] = {Value(0.0), element(q3_53058, 3.0), Value(v_53056)}; call(G.mix3_257, undefined, t107530, uint32_t(3)); }), Value(0.07), listed({Value(206.0), Value(200.0), Value(184.0)})}; call(leg3_53039, undefined, t107526, uint32_t(6)); });
}
} }
(void)({ Arr* t107531 = array(3); spread(t107531, a2_53040); t107531->push(Value(0.2)); t107531->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t107531r = call(leg3_53039, undefined, t107531->a, uint32_t(t107531->n)); keep(t107531); t107531r; });
(void)({ Arr* t107532 = array(3); spread(t107532, b_53041); t107532->push(Value(0.2)); t107532->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t107532r = call(leg3_53039, undefined, t107532->a, uint32_t(t107532->n)); keep(t107532); t107532r; });
(void)({ const Value t107533 = c2_53038; invoke(t107533, NM(186), SITE(71182), nullptr, uint32_t(0)); });
(void)({ const Value t107534 = lo_53036; ({ const Value t107535[] = {Value(function(w7807, "", 2, {c2_53038, B13_53027}, 2))}; invoke(t107534, NM(21), SITE(71183), t107535, uint32_t(1)); }); });
for (Walk t107536(({ const Value t107539 = ({ Arr* t107538 = array(1); spread(t107538, hi_53037); Value{t107538}; }); invoke(t107539, NM(228), SITE(71184), nullptr, uint32_t(0)); })); t107536.next();) { const Value t107537 = listOf(t107536.now()); Value x_53062 = element(t107537, 0.0); Value y2_53063 = element(t107537, 1.0);
(void)({ const Value t107540 = c2_53038; ({ const Value t107541[] = {({ const Value t107542 = F7_53032; ({ const Value t107543[] = {x_53062}; invoke(t107542, NM(122), SITE(71185), t107543, uint32_t(1)); }); }), ({ const Value t107544 = F7_53032; ({ const Value t107545[] = {y2_53063}; invoke(t107544, NM(276), SITE(71186), t107545, uint32_t(1)); }); })}; invoke(t107540, NM(192), SITE(71187), t107541, uint32_t(2)); }); });
}
(void)({ const Value t107546 = c2_53038; invoke(t107546, NM(191), SITE(71188), nullptr, uint32_t(0)); });
(void)({ const Value t107549 = ({ const Value t107547 = K_53025; ({ const Value t107548[] = {f7803(listed({Value(206.0), Value(200.0), Value(184.0)}), K_53025, P16_53033, L3_53030)}; invoke(t107547, NM(268), SITE(71189), t107548, uint32_t(1)); }); }); set(c2_53038, NM(27), t107549, SITE(71190)); t107549; });
(void)({ const Value t107550 = c2_53038; invoke(t107550, NM(188), SITE(71191), nullptr, uint32_t(0)); });
(void)({ const double t107551 = 1.0; set(c2_53038, NM(189), Value(t107551), SITE(71192)); t107551; });
(void)({ const Value t107552 = get(T5_53028, NM(274), SITE(71193)); set(c2_53038, NM(185), t107552, SITE(71194)); t107552; });
(void)({ const Value t107553 = c2_53038; invoke(t107553, NM(190), SITE(71195), nullptr, uint32_t(0)); });

(void)({ const Value t107561 = ({ const Value t107554 = K_53025; ({ const Value t107555[] = {({ const Value t107556 = K_53025; ({ const Value t107557[] = {({ const Value t107558[] = {listed({Value(244.0), Value(240.0), Value(224.0)})}; call(P16_53033, undefined, t107558, uint32_t(1)); }), listed({Value(255.0), Value(238.0), Value(196.0)}), ({ const Value t107559 = L3_53030; ({ const Value t107560[] = {Value(0.4), Value(1.6), Value((-2.0)), Value(1.0)}; invoke(t107559, NM(81), SITE(71196), t107560, uint32_t(4)); }); })}; invoke(t107556, NM(269), SITE(71197), t107557, uint32_t(3)); }); })}; invoke(t107554, NM(268), SITE(71198), t107555, uint32_t(1)); }); }); set(c2_53038, NM(185), t107561, SITE(71199)); t107561; });
(void)({ const double t107562 = Jmax(1.2, (0.1 * num(get(F7_53032, NM(270), SITE(71200))))); set(c2_53038, NM(189), Value(t107562), SITE(71201)); t107562; });
for (Walk t107563(listed({Value(0.2), Value(0.45), Value(0.7)})); t107563.next();) { Value u_53071 = t107563.now();
{
(void)({ const Value t107564 = c2_53038; invoke(t107564, NM(186), SITE(71202), nullptr, uint32_t(0)); });
(void)({ const Value t107565 = xs_53035; ({ const Value t107566[] = {Value(function(w7810, "", 2, {c2_53038, F7_53032, B13_53027, u_53071, hi_53037, lo_53036}, 2))}; invoke(t107565, NM(21), SITE(71203), t107566, uint32_t(1)); }); });
(void)({ const Value t107567 = c2_53038; invoke(t107567, NM(190), SITE(71204), nullptr, uint32_t(0)); });
}
}
(void)({ const double t107568 = 1.0; set(c2_53038, NM(189), Value(t107568), SITE(71205)); t107568; });
(void)({ const Value t107569 = get(T5_53028, NM(274), SITE(71206)); set(c2_53038, NM(185), t107569, SITE(71207)); t107569; });
(void)f7808(F7_53032, hi_53037, c2_53038, S37_53031, K_53025, P16_53033, L3_53030);
(void)f7808(B13_53027, lo_53036, c2_53038, S37_53031, K_53025, P16_53033, L3_53030);
Value q2_53043 = ({ Value t107570 = get(K_53025, NM(157), SITE(71208)); f244(t107570, i_53026, get(T5_53028, NM(1014), SITE(71209))); }); Value y_53044 = ({ Value t107573 = ({ const Value t107571 = S37_53031; ({ const Value t107572[] = {Value(3.0), Value(19.4)}; invoke(t107571, NM(209), SITE(71210), t107572, uint32_t(2)); }); }); add(t107573, get(S37_53031, NM(233), SITE(71211))); });
if (truthy(q2_53043)) {
{
for (Walk t107574(listed({Value(1.4), Value(4.5)})); t107574.next();) { Value x_53074 = t107574.now();
(void)({ const Value t107575 = B13_53027; ({ const Value t107576[] = {x_53074, Value((num(y_53044) - 0.1)), Value(0.12), Value(0.5), ({ const Value t107577[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P16_53033, undefined, t107577, uint32_t(1)); })}; invoke(t107575, NM(250), SITE(71212), t107576, uint32_t(5)); }); });
}
(void)f245(K_53025, made(SHAPE(1306), {Value(function(w7811, "rect", 6, {B13_53027, y_53044}, 2)), Value(function(w7812, "text", 7, {B13_53027, y_53044}, 2))}), q2_53043);
}
}
return undefined;
}
// cap 15355
Value w7933(const Call& c) { (void)c;     Value K_53757 = c[0]; Value P16_53758 = c[1]; Value l_53759 = c[2]; Value down5_53760 = c[3]; 
if (less(lengthOf(l_53759, SITE(72442)), Value(3.0), 0)) {
return undefined;
}
Value low9_53761 = Value(array());
{ double e_53762 = (num(lengthOf(l_53759, SITE(72443))) - 1.0);
for (; (e_53762 >= 0.0); (e_53762 = (e_53762 - 1.0))) {
{
(void)({ const Value t109471 = low9_53761; ({ const Value t109472[] = {listed({element(element(l_53759, e_53762), 0.0), ({ const Value t109473[] = {element(l_53759, e_53762)}; call(down5_53760, undefined, t109473, uint32_t(1)); })})}; invoke(t109471, NM(2), SITE(72444), t109472, uint32_t(1)); }); });
if (truthy(e_53762)) {
{
double a2_53763 = (num(({ Value t109474 = element(element(l_53759, e_53762), 0.0); add(t109474, element(element(l_53759, (e_53762 - 1.0)), 0.0)); })) / 2.0);
double y_53764 = (num(({ Value t109475 = element(element(l_53759, e_53762), 1.0); add(t109475, element(element(l_53759, (e_53762 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t109476 = low9_53761; ({ const Value t109477[] = {listed({Value(a2_53763), Value(Jmin((y_53764 - 3.0), ((num(({ Value t109480 = ({ const Value t109478[] = {element(l_53759, e_53762)}; call(down5_53760, undefined, t109478, uint32_t(1)); }); add(t109480, ({ const Value t109479[] = {element(l_53759, (e_53762 - 1.0))}; call(down5_53760, undefined, t109479, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t109476, NM(2), SITE(72445), t109477, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t109481 = P16_53758; ({ const Value t109482[] = {({ Arr* t109483 = array(2); spread(t109483, l_53759); spread(t109483, low9_53761); Value{t109483}; }), ({ const Value t109484 = K_53757; ({ const Value t109485[] = {({ const Value t109486 = K_53757; ({ const Value t109487[] = {get(get(K_53757, NM(198), SITE(72446)), NM(79), SITE(72447)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K_53757, NM(198), SITE(72448)), NM(298), SITE(72449))))))}; invoke(t109486, NM(269), SITE(72450), t109487, uint32_t(3)); }); })}; invoke(t109484, NM(268), SITE(72451), t109485, uint32_t(1)); }); }), Value(false)}; invoke(t109481, NM(280), SITE(72452), t109482, uint32_t(3)); }); });
return undefined;
}
// balloonup 15955
Value w7962(const Call& c) { Globals& G = *now_; (void)c;     Value K_53981 = c[0]; Value q2_53982 = c[1]; Value T5_53983 = c[2]; 
const Value t110288 = K_53981; needObject(t110288); Value c2_53984 = get(t110288, NM(167), SITE(73069)); const Value t110289 = T5_53983; needObject(t110289); Value x_53985 = get(t110289, NM(7), SITE(73070)); Value y_53986 = get(t110289, NM(8), SITE(73071)); Value m3_53987 = get(t110289, NM(270), SITE(73072)); double up6_53988 = (4.0 + (3.0 * std::sin(num(({ double t110290 = (num(get(K_53981, NM(161), SITE(73073))) * 0.05); add(Value(t110290), get(q2_53982, NM(148), SITE(73074))); }))))); double R5_53989 = (8.5 * num(m3_53987)); double Y_53990 = (num(y_53986) - ((up6_53988 + 17.0) * num(m3_53987)));
{ double e_53991 = 0.0;
for (; (e_53991 < 7.0); (e_53991 = (e_53991 + 1.0))) {
{
(void)({ const Value t110294 = ({ const Value t110292 = T5_53983; ({ const Value t110293[] = {(truthy(double(i32(e_53991) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t110292, NM(188), SITE(73075), t110293, uint32_t(1)); }); }); set(c2_53984, NM(27), t110294, SITE(73076)); t110294; });
(void)({ const Value t110295 = c2_53984; invoke(t110295, NM(186), SITE(73077), nullptr, uint32_t(0)); });
(void)({ const Value t110296 = c2_53984; ({ const Value t110297[] = {x_53985, Value(Y_53990), Value((R5_53989 * (1.0 - (e_53991 / 7.0)))), Value((R5_53989 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_695)}; invoke(t110296, NM(187), SITE(73078), t110297, uint32_t(7)); }); });
(void)({ const Value t110298 = c2_53984; invoke(t110298, NM(188), SITE(73079), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t110299 = get(T5_53983, NM(274), SITE(73080)); set(c2_53984, NM(185), t110299, SITE(73081)); t110299; });
(void)({ const double t110300 = 0.8; set(c2_53984, NM(189), Value(t110300), SITE(73082)); t110300; });
(void)({ const Value t110301 = c2_53984; invoke(t110301, NM(186), SITE(73083), nullptr, uint32_t(0)); });
(void)({ const Value t110302 = c2_53984; ({ const Value t110303[] = {x_53985, Value(Y_53990), Value(R5_53989), Value((R5_53989 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_695)}; invoke(t110302, NM(187), SITE(73084), t110303, uint32_t(7)); }); });
(void)({ const Value t110304 = c2_53984; ({ const Value t110305[] = {Value((num(x_53985) - (R5_53989 * 0.5))), Value((Y_53990 + (R5_53989 * 0.94)))}; invoke(t110304, NM(193), SITE(73085), t110305, uint32_t(2)); }); });
(void)({ const Value t110306 = c2_53984; ({ const Value t110307[] = {Value((num(x_53985) - (0.8 * num(m3_53987)))), Value((num(y_53986) - ((up6_53988 + 1.4) * num(m3_53987))))}; invoke(t110306, NM(192), SITE(73086), t110307, uint32_t(2)); }); });
(void)({ const Value t110308 = c2_53984; ({ const Value t110309[] = {add(x_53985, Value((R5_53989 * 0.5))), Value((Y_53990 + (R5_53989 * 0.94)))}; invoke(t110308, NM(193), SITE(73087), t110309, uint32_t(2)); }); });
(void)({ const Value t110310 = c2_53984; ({ const Value t110311[] = {add(x_53985, Value((0.8 * num(m3_53987)))), Value((num(y_53986) - ((up6_53988 + 1.4) * num(m3_53987))))}; invoke(t110310, NM(192), SITE(73088), t110311, uint32_t(2)); }); });
(void)({ const Value t110312 = c2_53984; invoke(t110312, NM(190), SITE(73089), nullptr, uint32_t(0)); });
(void)({ const Value t110315 = ({ const Value t110313 = T5_53983; ({ const Value t110314[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t110313, NM(188), SITE(73090), t110314, uint32_t(1)); }); }); set(c2_53984, NM(27), t110315, SITE(73091)); t110315; });
(void)({ const Value t110316 = c2_53984; ({ const Value t110317[] = {Value((num(x_53985) - (0.8 * num(m3_53987)))), Value((num(y_53986) - ((up6_53988 + 1.4) * num(m3_53987)))), Value((1.6 * num(m3_53987))), Value((1.3 * num(m3_53987)))}; invoke(t110316, NM(46), SITE(73092), t110317, uint32_t(4)); }); });
for (Walk t110318(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t110318.next();) { Value e_53992 = t110318.now();
(void)({ const Value t110319 = K_53981; ({ const Value t110320[] = {add(get(q2_53982, NM(78), SITE(73093)), e_53992), get(q2_53982, NM(146), SITE(73094)), ({ Obj* t110321 = object(3); copyInto(t110321, ({ const Value t110322 = K_53981; ({ const Value t110323[] = {add(get(q2_53982, NM(148), SITE(73095)), e_53992)}; invoke(t110322, NM(384), SITE(73096), t110323, uint32_t(1)); }); })); t110321->put(NM(151), TX(1308)); t110321->put(NM(152), Value((less(e_53992, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t110321}; })}; invoke(t110319, NM(164), SITE(73097), t110320, uint32_t(3)); }); });
}
return undefined;
}
// species 18871
Value w8170(const Call& c) { (void)c;     Value r_55395 = c[0]; 
return (less(r_55395, Value(0.5), 0) ? listed({TX(109), Value(9.0), Value(17.0)}) : (less(r_55395, Value(0.85), 0) ? listed({TX(137), Value(12.0), Value(21.0)}) : listed({TX(115), Value(1.5), Value(4.0)})));
}
// signpost 19485
Value w8213(const Call& c) { Globals& G = *now_; (void)c;     Value K_55607 = c[0]; Value q2_55608 = c[1]; Value T5_55609 = c[2]; 
Value P16_55610 = f140(K_55607, T5_55609, undefined);
(void)({ const Value t114728 = P16_55610; ({ const Value t114729[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t114728, NM(281), SITE(75894), t114729, uint32_t(3)); }); });
for (Walk t114730(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t114730.next();) { const Value t114731 = listOf(t114730.now()); Value b_55611 = element(t114731, 0.0); Value d_55612 = element(t114731, 1.0);
(void)({ const Value t114732 = P16_55610; ({ const Value t114733[] = {(less(d_55612, Value(0.0), 1) ? listed({listed({Value(0.1), b_55611}), listed({Value(1.4), b_55611}), listed({Value(1.7), add(b_55611, Value(0.16))}), listed({Value(1.4), add(b_55611, Value(0.32))}), listed({Value(0.1), add(b_55611, Value(0.32))})}) : listed({listed({Value((-0.1)), b_55611}), listed({Value((-1.4)), b_55611}), listed({Value((-1.7)), add(b_55611, Value(0.16))}), listed({Value((-1.4)), add(b_55611, Value(0.32))}), listed({Value((-0.1)), add(b_55611, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t114732, NM(280), SITE(75895), t114733, uint32_t(2)); }); });
}
if (truthy(({ const Value t114734[] = {K_55607}; call(G.out_800, undefined, t114734, uint32_t(1)); }))) {
{
(void)({ const Value t114735[] = {K_55607, q2_55608, Value(1.9), made(SHAPE(1356), {TX(99), Value((-1.0)), Value(2.0), TX(6754), TX(729)})}; call(G.one2_802, undefined, t114735, uint32_t(4)); });
(void)({ const Value t114736[] = {K_55607, q2_55608, Value(2.8), made(SHAPE(1357), {TX(962), Value((-1.0)), TX(88), TX(6709)}), Value(1.0)}; call(G.one2_802, undefined, t114736, uint32_t(5)); });
}
}
return undefined;
}
// species 20191
Value w8268(const Call& c) { (void)c;     Value r_55939 = c[0]; 
return (less(r_55939, Value(0.4), 0) ? listed({TX(109), Value(6.0), Value(11.0)}) : listed({TX(115), Value(1.0), Value(3.0)}));
}
// function 21436
Value w8331(const Call& c) { (void)c;     Value v_56152 = c[0]; 
return Value((num(v_56152) * 0.92));
}
// has3 21442
Value w8333(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_56154 = c[0]; 
return Value(!!truthy(element(G.PICS_889, kind3_56154)));
}
// n1 21532
Value w8334(const Call& c) { (void)c;     Value v_56155 = c[0]; 
double g_56156 = num(({ const Value t115955 = ({ const Value t115953 = global(NM(14), SITE(76545)); ({ Arr* t115954 = array(1); spread(t115954, v_56155); const Value t115954r = invoke(t115953, NM(1791), SITE(76546), t115954->a, uint32_t(t115954->n)); keep(t115954); t115954r; }); }); truthy(t115955) ? t115955 : Value(1.0); }));
return ({ const Value t115956 = v_56155; ({ const Value t115957[] = {Value(function(w8335, "", 1, {Value(g_56156)}, 2))}; invoke(t115956, NM(16), SITE(76547), t115957, uint32_t(1)); }); });
}
// moveTo 21687
Value w8341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56168 = c[0]; Value y_56169 = c[1]; 
(void)({ const Value t115984 = listed({listed({x_56168, y_56169})}); set(self, NM(730), t115984, SITE(76562)); t115984; });
(void)({ const Value t115985 = get(self, NM(305), SITE(76563)); ({ const Value t115986[] = {get(self, NM(730), SITE(76564))}; invoke(t115985, NM(2), SITE(76565), t115986, uint32_t(1)); }); });
return undefined;
}
// function 26375
Value w8438(const Call& c) { (void)c;   const Value c2_56575 = c.fn->held_()[0];  Value n3_56576 = c[0]; 
return ({ const Value t116738[] = {({ const Value t116739 = c2_56575; ({ const Value t116740[] = {n3_56576, add(n3_56576, Value(2.0))}; invoke(t116739, NM(237), SITE(76957), t116740, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(76956)), undefined, t116738, uint32_t(2)); });
}
// yard 28856
Value w8521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_56786 = c[0]; Value z_56787 = c[1]; 
(void)({ const Value t117203 = g_56786; Value t117202 = get(t117203, NM(50), SITE(77211)); if (t117202.none()) { t117202 = get(g_56786, NM(144), SITE(77213)); set(t117203, NM(50), t117202, SITE(77212)); } t117202; });
return ({ const Value t117204 = self; ({ const Value t117205[] = {made(SHAPE(1389), {get(g_56786, NM(87), SITE(77214)), get(g_56786, NM(59), SITE(77215)), get(g_56786, NM(50), SITE(77216)), get(g_56786, NM(78), SITE(77217)), Value(0.0), Value(1.0), z_56787}), ({ const Value t117206 = self; ({ const Value t117207[] = {({ const Value t117208[] = {get(get(self, NM(1194), SITE(77218)), NM(2759), SITE(77219)), ({ const Value t117209 = self; invoke(t117209, NM(1308), SITE(77220), nullptr, uint32_t(0)); })}; call(G.pickWay_1083, undefined, t117208, uint32_t(2)); })}; invoke(t117206, NM(1364), SITE(77221), t117207, uint32_t(1)); }); }), TX(2935)}; invoke(t117204, NM(2755), SITE(77222), t117205, uint32_t(3)); }); });
}
// asphalt 30547
Value w8672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57503 = c[0]; Value W9_57504 = c[1]; 
Value w_57505 = get(get(self, NM(566), SITE(79206)), NM(4), SITE(79207)); double X_57506 = (({ Value t119074 = get(o_57503, NM(152), SITE(79208)); (num(t119074) * num(get(o_57503, NM(194), SITE(79209)))); }) * Jmin(num(W9_57504), 4.0)); Value l_57507 = listed({({ const Value t119075 = w_57505; ({ const Value t119076[] = {get(o_57503, NM(78), SITE(79210))}; invoke(t119075, NM(154), SITE(79211), t119076, uint32_t(1)); }); }), ({ const Value t119077 = w_57505; ({ const Value t119078[] = {add(get(o_57503, NM(78), SITE(79212)), Value((X_57506 / 2.0)))}; invoke(t119077, NM(154), SITE(79213), t119078, uint32_t(1)); }); }), ({ const Value t119079 = w_57505; ({ const Value t119080[] = {add(get(o_57503, NM(78), SITE(79214)), Value(X_57506))}; invoke(t119079, NM(154), SITE(79215), t119080, uint32_t(1)); }); })});
double lo_57508 = 0.0; double hi_57509 = 99.0; bool rail3_57510 = false;
for (Walk t119081(l_57507); t119081.next();) { Value q3_57512 = t119081.now();
{
(void)(lo_57508 = ({ double t119083 = lo_57508; Jmax(t119083, num(({ const Value t119082[] = {q3_57512}; call(G.nearOf_274, undefined, t119082, uint32_t(1)); }))); }));
(void)(hi_57509 = ({ double t119085 = hi_57509; Jmin(t119085, num(({ const Value t119084[] = {q3_57512}; call(G.farOf_275, undefined, t119084, uint32_t(1)); }))); }));
if (less(get(q3_57512, NM(539), SITE(79216)), Value(0.02), 1)) {
(void)(rail3_57510 = true);
}
}
}
if (rail3_57510) {
for (Walk t119086(l_57507); t119086.next();) { Value q3_57513 = t119086.now();
if (less(get(o_57503, NM(152), SITE(79217)), Value(0.0), 1)) {
(void)(hi_57509 = ({ double t119089 = hi_57509; Jmin(t119089, (({ double t119088 = G.OURS_265; (t119088 + ({ double t119087 = G.LANE_264; (t119087 * (num(get(q3_57513, NM(153), SITE(79218))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_57508 = ({ double t119091 = lo_57508; Jmax(t119091, (num(({ const Value t119090[] = {q3_57513}; call(G.base_271, undefined, t119090, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_57511 = element(l_57507, 0.0);
return made(SHAPE(1417), {Value(lo_57508), Value(hi_57509), Value(rail3_57510), q2_57511, Value((num(({ double t119095 = ({ double t119093 = G.OURS_265; (t119093 + ({ double t119092 = G.LANE_264; (t119092 * (num(get(q2_57511, NM(153), SITE(79219))) - 1.0)); })); }); add(Value(t119095), ({ const Value t119094[] = {q2_57511}; call(G.base_271, undefined, t119094, uint32_t(1)); })); })) / 2.0))});
}
// constructor 30708
Value w8694(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_57638 = c[0]; 
(void)({ const Value t119336 = T5_57638; set(self, NM(566), t119336, SITE(79411)); t119336; });
(void)({ const bool t119337 = false; set(self, NM(81), Value(t119337), SITE(79412)); t119337; });
(void)({ const double t119338 = 0.0; set(self, NM(210), Value(t119338), SITE(79413)); t119338; });
(void)({ const Value t119339 = null; set(self, NM(87), t119339, SITE(79414)); t119339; });
(void)({ const double t119340 = 1.0; set(self, NM(153), Value(t119340), SITE(79415)); t119340; });
(void)({ const Value t119341 = null; set(self, NM(730), t119341, SITE(79416)); t119341; });
(void)({ const Value t119342 = made(SHAPE(1422), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1890), t119342, SITE(79417)); t119342; });
(void)({ const Value t119343 = null; set(self, NM(335), t119343, SITE(79418)); t119343; });
(void)({ const double t119344 = 0.0; set(self, NM(2293), Value(t119344), SITE(79419)); t119344; });
(void)({ const Value t119345 = null; set(self, NM(1314), t119345, SITE(79420)); t119345; });
(void)({ const Value t119347 = ({ const Value t119346[] = {T5_57638}; construct(G.Strips_1162, t119346, uint32_t(1)); }); set(self, NM(769), t119347, SITE(79421)); t119347; });
(void)({ Value t119349 = get(self, NM(769), SITE(79422)); ({ const Value t119348 = Value(function(w8695, "", 1, {self}, 2)); set(t119349, NM(2511), t119348, SITE(79423)); t119348; }); });
(void)({ const Value t119351 = ({ const Value t119350[] = {Value((G.SEE_1164 + 1.0))}; construct(global(NM(544), SITE(79424)), t119350, uint32_t(1)); }); set(self, NM(1474), t119351, SITE(79425)); t119351; });
(void)({ const Value t119352 = construct(global(NM(428), SITE(79426)), nullptr, uint32_t(0)); set(self, NM(1760), t119352, SITE(79427)); t119352; });
(void)({ const Value t119353 = null; set(self, NM(85), t119353, SITE(79428)); t119353; });
(void)({ const bool t119354 = false; set(self, NM(415), Value(t119354), SITE(79429)); t119354; });
(void)({ const double t119355 = 0.0; set(self, NM(2812), Value(t119355), SITE(79430)); t119355; });
(void)({ const Value t119356 = null; set(self, NM(1995), t119356, SITE(79431)); t119356; });
return self;
}
// head 33250
Value w8911(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(646), {listed({Value(0.08), Value(0.36)}), G.E_1225, Value(0.0)});
}
// board 33311
Value w8951(const Call& c) { (void)c;     Value t_58741 = c[0]; 
return made(SHAPE(646), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// step 37278
Value w9026(const Call& c) { Globals& G = *now_; (void)c;     Value x_59035 = c[0]; Value a2_59036 = c[1]; Value b_59037 = c[2]; 
Value u_59038 = ({ const Value t123294[] = {Value(({ double t123295 = (num(x_59035) - num(a2_59036)); (t123295 / (num(b_59037) - num(a2_59036))); }))}; call(G.clamp4_256, undefined, t123294, uint32_t(1)); });
return Value(({ double t123296 = (num(u_59038) * num(u_59038)); (t123296 * (3.0 - (2.0 * num(u_59038)))); }));
}
// leads 37510
Value w9057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_59186 = c[0]; 
return ({ const Value t123574 = ({ const Value t123572 = G.TRACKS_1354; ({ const Value t123573[] = {name_59186}; invoke(t123572, NM(58), SITE(83540), t123573, uint32_t(1)); }); }); !truthy(t123574) ? t123574 : Value(!(equal(name_59186, TX(6958)) && !equal(get(get(get(self, NM(4), SITE(83541)), NM(79), SITE(83542)), NM(50), SITE(83543)), TX(80)))); });
}
// merge 39634
Value w9246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59989 = c[0]; Value i_59990 = c[1]; Value dt_59991 = c[2]; 
if (truthy(({ const Value t126160 = get(g_59989, NM(205), SITE(85442)); truthy(t126160) ? t126160 : Value(!truthy(({ Value t126158; t126158 = ({ const Value t126159 = get(self, NM(444), SITE(85443)); if (t126159.none()) goto L126157; get(t126159, NM(210), SITE(85444)); }); L126157: t126158; }))); }))) {
return Value(true);
}
(void)({ const Value t126163 = ({ Value t126162 = ({ const Value t126161 = get(g_59989, NM(82), SITE(85445)); truthy(t126161) ? t126161 : Value(0.0); }); add(t126162, (less(get(g_59989, NM(194), SITE(85446)), Value(0.5), 0) ? dt_59991 : Value(0.0))); }); set(g_59989, NM(82), t126163, SITE(85447)); t126163; });
if (less(get(g_59989, NM(82), SITE(85448)), Value(25.0), 1)) {
return Value(({ const bool t126164 = true; set(g_59989, NM(205), Value(t126164), SITE(85449)); t126164; }));
}
for (Walk t126165(get(get(self, NM(444), SITE(85450)), NM(210), SITE(85451))); t126165.next();) { Value o_59992 = t126165.now();
if (((less(get(o_59992, NM(152), SITE(85452)), Value(0.0), 1) && less(({ const Value t126166 = get(o_59992, NM(54), SITE(85453)); !t126166.none() ? t126166 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_59992, NM(557), SITE(85454))))) {
{
Value m3_59993 = add(({ Value t126167 = get(i_59990, NM(78), SITE(85455)); add(t126167, get(G.STOP_832, NM(139), SITE(85456))); }), Value(90.0)); double his2_59994 = ({ double t126168 = (num(m3_59993) - num(get(o_59992, NM(78), SITE(85457)))); (t126168 / Jmax(4.0, num(get(o_59992, NM(194), SITE(85458))))); }); double mine5_59995 = ({ double t126169 = (num(m3_59993) - num(get(g_59989, NM(78), SITE(85459)))); (t126169 / Jmax(9.0, num(add(get(g_59989, NM(194), SITE(85460)), Value(5.0))))); });
if (((less(get(o_59992, NM(78), SITE(85461)), m3_59993, 0) && (his2_59994 < (mine5_59995 + 1.5))) && ({ Value t126170 = get(o_59992, NM(78), SITE(85462)); less(t126170, Value((num(get(g_59989, NM(78), SITE(85463))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t126172 = get(g_59989, NM(78), SITE(85465)); less(t126172, add(get(i_59990, NM(78), SITE(85466)), Value(140.0)), 1); }) ? ({ const bool t126171 = true; set(g_59989, NM(205), Value(t126171), SITE(85464)); t126171; }) : true));
}
// function 44593
static Sleeper g9356(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60314 = c[0]; 
Value a2_60315 = ({ const Value t127794 = S37_60314; ({ const Value t127795[] = {TX(1293), TX(13)}; invoke(t127794, NM(1067), SITE(86666), t127795, uint32_t(2)); }); }); Value b_60316 = ({ const Value t127796 = S37_60314; ({ const Value t127797[] = {TX(1062), TX(13)}; invoke(t127796, NM(1067), SITE(86667), t127797, uint32_t(2)); }); });
(void)({ const Value t127798 = b_60316; const Value t127800 = get(t127798, NM(7), SITE(86668)); const double t127801 = (num(t127800) - 1.0); set(t127798, NM(7), Value(t127801), SITE(86669)); t127801; });
Value m3_60317 = ({ const Value t127802 = S37_60314; ({ const Value t127803[] = {({ const Value t127804 = S37_60314; ({ const Value t127805[] = {TX(1236), TX(1013), TX(1012)}; invoke(t127804, NM(1066), SITE(86670), t127805, uint32_t(3)); }); }), TX(13)}; invoke(t127802, NM(1067), SITE(86671), t127803, uint32_t(2)); }); });
(void)({ const Value t127806 = m3_60317; const Value t127808 = get(t127806, NM(7), SITE(86672)); const double t127809 = (num(t127808) - 2.4); set(t127806, NM(7), Value(t127809), SITE(86673)); t127809; });
(void)({ const Value t127810 = S37_60314; ({ const Value t127811[] = {({ const Value t127812 = m3_60317; ({ const Value t127813[] = {Value((num(get(S37_60314, NM(7), SITE(86674))) - 2.0)), get(S37_60314, NM(146), SITE(86675))}; invoke(t127812, NM(1065), SITE(86676), t127813, uint32_t(2)); }); })}; invoke(t127810, NM(348), SITE(86677), t127811, uint32_t(1)); }); });
{ double i_60318 = 0.0;
for (; (i_60318 < 6.0); (i_60318 = (i_60318 + 1.0))) {
{
Value x_60319 = ({ Value t127817 = get(S37_60314, NM(7), SITE(86678)); add(t127817, ({ const Value t127815 = S37_60314; ({ const Value t127816[] = {Value((-3.0)), Value(3.0)}; invoke(t127815, NM(153), SITE(86679), t127816, uint32_t(2)); }); })); });
if (truthy(({ const Value t127818 = S37_60314; ({ const Value t127819[] = {Value(0.35)}; invoke(t127818, NM(259), SITE(86680), t127819, uint32_t(1)); }); }))) {
(void)({ const Value t127820 = S37_60314; ({ const Value t127821[] = {TX(1307), Value((-18.0)), a2_60315}; invoke(t127820, NM(1051), SITE(86681), t127821, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t127822 = S37_60314; ({ const Value t127823[] = {({ const Value t127824 = a2_60315; ({ const Value t127825[] = {x_60319, get(S37_60314, NM(146), SITE(86682)), made(SHAPE(240), {Value(true)})}; invoke(t127824, NM(1065), SITE(86683), t127825, uint32_t(3)); }); }), ({ const Value t127826 = b_60316; ({ const Value t127827[] = {add(x_60319, Value((truthy(double(i32(i_60318) & i32(1.0))) ? 0.8 : (-0.8)))), get(S37_60314, NM(146), SITE(86684)), made(SHAPE(240), {Value(true)})}; invoke(t127826, NM(1065), SITE(86685), t127827, uint32_t(3)); }); })}; invoke(t127822, NM(305), SITE(86686), t127823, uint32_t(2)); }); })});
if (truthy(({ const Value t127828 = S37_60314; ({ const Value t127829[] = {Value(0.12)}; invoke(t127828, NM(259), SITE(86687), t127829, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t127830 = a2_60315; ({ const Value t127831[] = {TX(1354), Value(1.6)}; invoke(t127830, NM(1069), SITE(86688), t127831, uint32_t(2)); }); })});
(void)({ const Value t127832 = S37_60314; ({ const Value t127833[] = {TX(1569), Value((-18.0)), a2_60315}; invoke(t127832, NM(1051), SITE(86689), t127833, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127834 = S37_60314; ({ const Value t127835[] = {({ const Value t127836 = m3_60317; ({ const Value t127837[] = {Value((num(get(a2_60315, NM(7), SITE(86690))) - 0.5)), get(S37_60314, NM(146), SITE(86691)), made(SHAPE(240), {Value(true)})}; invoke(t127836, NM(1065), SITE(86692), t127837, uint32_t(3)); }); }), ({ const Value t127838 = a2_60315; ({ const Value t127839[] = {TX(1465), Value(2.0)}; invoke(t127838, NM(1069), SITE(86693), t127839, uint32_t(2)); }); })}; invoke(t127834, NM(305), SITE(86694), t127835, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127840 = S37_60314; ({ const Value t127841[] = {({ const Value t127842 = m3_60317; ({ const Value t127843[] = {TX(1464), Value(4.0)}; invoke(t127842, NM(1069), SITE(86695), t127843, uint32_t(2)); }); }), ({ const Value t127844 = a2_60315; ({ const Value t127845[] = {TX(1465), Value(3.5)}; invoke(t127844, NM(1069), SITE(86696), t127845, uint32_t(2)); }); })}; invoke(t127840, NM(305), SITE(86697), t127841, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t127846 = m3_60317; ({ const Value t127847[] = {a2_60315}; invoke(t127846, NM(130), SITE(86698), t127847, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127848 = m3_60317; ({ const Value t127849[] = {TX(1308), Value(2.0)}; invoke(t127848, NM(1069), SITE(86699), t127849, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127850 = S37_60314; ({ const Value t127851[] = {({ const Value t127852 = m3_60317; ({ const Value t127853[] = {Value(1.0)}; invoke(t127852, NM(585), SITE(86700), t127853, uint32_t(1)); }); }), ({ const Value t127854 = a2_60315; ({ const Value t127855[] = {Value(1.0)}; invoke(t127854, NM(585), SITE(86701), t127855, uint32_t(1)); }); }), ({ const Value t127856 = b_60316; ({ const Value t127857[] = {Value(1.0)}; invoke(t127856, NM(585), SITE(86702), t127857, uint32_t(1)); }); })}; invoke(t127850, NM(305), SITE(86703), t127851, uint32_t(3)); }); })});
co_return undefined;
}
Value w9356(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9356(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44915
static Sleeper g9392(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_60389 = c.fn->held_()[0]; const Value i_60410 = c.fn->held_()[1]; const Value b_60409 = c.fn->held_()[2]; const bool walks2_60392 = truthy(c.fn->held_()[3]); const Value to2_60399 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t128499 = S37_60389; ({ const Value t128500[] = {Value((num(i_60410) * num(({ const Value t128501 = S37_60389; ({ const Value t128502[] = {Value(0.05), Value(0.3)}; invoke(t128501, NM(153), SITE(87140), t128502, uint32_t(2)); }); }))))}; invoke(t128499, NM(1004), SITE(87141), t128500, uint32_t(1)); }); })});
(void)({ const double t128503 = 1.0; set(b_60409, NM(1070), Value(t128503), SITE(87142)); t128503; });
if (walks2_60392) {
(void)(co_await Each{({ const Value t128504 = b_60409; ({ const Value t128505[] = {to2_60399, made(SHAPE(229), {Value(1.6)})}; invoke(t128504, NM(585), SITE(87143), t128505, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t128506 = b_60409; ({ const Value t128507[] = {({ Value t128510 = get(b_60409, NM(7), SITE(87144)); add(t128510, Value((num(to2_60399) * num(({ const Value t128508 = S37_60389; ({ const Value t128509[] = {Value(12.0), Value(16.0)}; invoke(t128508, NM(153), SITE(87145), t128509, uint32_t(2)); }); }))))); }), ({ const Value t128511 = S37_60389; ({ const Value t128512[] = {Value(6.0), Value(9.0)}; invoke(t128511, NM(153), SITE(87146), t128512, uint32_t(2)); }); }), made(SHAPE(303), {Value(false)})}; invoke(t128506, NM(1084), SITE(87147), t128507, uint32_t(3)); }); })});
}
(void)({ const bool t128513 = true; set(b_60409, NM(1073), Value(t128513), SITE(87148)); t128513; });
co_return undefined;
}
Value w9392(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9392(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44957
static Sleeper g9395(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60419 = c[0]; 
Value a2_60420 = ({ const Value t128571 = S37_60419; ({ const Value t128572[] = {TX(1025), ({ const Value t128573 = S37_60419; ({ const Value t128574[] = {TX(13), TX(9)}; invoke(t128573, NM(1066), SITE(87195), t128574, uint32_t(2)); }); })}; invoke(t128571, NM(1067), SITE(87196), t128572, uint32_t(2)); }); });
(void)({ const Value t128575 = TX(371); set(a2_60420, NM(492), t128575, SITE(87197)); t128575; });
(void)({ const Value t128576 = TX(371); set(a2_60420, NM(151), t128576, SITE(87198)); t128576; });
(void)({ const Value t128579 = (truthy(({ const Value t128577 = S37_60419; ({ const Value t128578[] = {Value(0.5)}; invoke(t128577, NM(259), SITE(87199), t128578, uint32_t(1)); }); })) ? TX(1033) : ({ 0.0; undefined; })); set(a2_60420, NM(58), t128579, SITE(87200)); t128579; });
(void)({ const Value t128580 = S37_60419; ({ const Value t128581[] = {TX(1511), Value((-24.0)), a2_60420}; invoke(t128580, NM(1051), SITE(87201), t128581, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128582 = a2_60420; ({ const Value t128583[] = {get(get(S37_60419, NM(1074), SITE(87202)), NM(1008), SITE(87203)), get(G.Z_1512, NM(372), SITE(87204)), made(SHAPE(263), {Value(true), Value(true)})}; invoke(t128582, NM(1065), SITE(87205), t128583, uint32_t(3)); }); })});
(void)({ const double t128584 = 0.0; set(a2_60420, NM(492), Value(t128584), SITE(87206)); t128584; });
(void)(co_await Each{({ const Value t128585 = a2_60420; ({ const Value t128586[] = {TX(1027), Value(2.6)}; invoke(t128585, NM(1069), SITE(87207), t128586, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128587 = a2_60420; invoke(t128587, NM(481), SITE(87208), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9395(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9395(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46390
Value w9492(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_60724 = c.fn->held_()[0];   
return ({ const Value t129802 = get(get(self, NM(1018), SITE(88158)), NM(2929), SITE(88159)); ({ const Value t129803[] = {q2_60724}; invoke(t129802, NM(533), SITE(88160), t129803, uint32_t(1)); }); });
}
// function 46771
Value w9552(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_60901 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_60919 = c.fn->held_()[1]; const Value w_60902 = c.fn->held_()[2];  Value S37_60921 = c[0]; 
return ({ const Value t130489 = ({ const Value t130486 = ({ const Value t130484 = get(S37_60921, NM(978), SITE(88860)); !truthy(t130484) ? t130484 : get(get(S37_60921, NM(978), SITE(88861)), NM(4), SITE(88862)); }); !truthy(t130486) ? t130486 : Value(({ Value t130485 = get(get(S37_60921, NM(978), SITE(88863)), NM(1050), SITE(88864)); equal(t130485, zn_60901->v); })); }); !truthy(t130489) ? t130489 : Value(({ Value t130488 = ({ const Value t130487[] = {Value((num(get(get(S37_60921, NM(978), SITE(88865)), NM(7), SITE(88866))) - num(x_60919)))}; call(G.abs7_1551, undefined, t130487, uint32_t(1)); }); less(t130488, Value((num(add(get(get(S37_60921, NM(978), SITE(88867)), NM(4), SITE(88868)), w_60902)) / 2.0)), 0); })); });
}
// outside 46939
Value w9591(const Call& c) { (void)c;     Value K_61062 = c[0]; Value a2_61063 = c[1]; 
return Value(((equal(get(get(get(K_61062, NM(157), SITE(89139)), NM(79), SITE(89140)), NM(50), SITE(89141)), TX(82)) && !truthy(get(a2_61063, NM(463), SITE(89142)))) && !truthy(({ Value t130811; t130811 = ({ const Value t130813 = ({ const Value t130812 = get(K_61062, NM(1018), SITE(89143)); if (t130812.none()) goto L130810; get(t130812, NM(581), SITE(89144)); }); if (t130813.none()) goto L130810; get(t130813, NM(527), SITE(89145)); }); L130810: t130811; }))));
}
// h 49184
Value w9807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_61946 = c[0]; Value i_61947 = c[1]; Value t132606 = c[2]; if (t132606.undef()) t132606 = Value(0.0); Value j_61948 = t132606; 
return ({ const Value t132607[] = {get(self, NM(144), SITE(90428)), add(Value(G.SALT_1616), e_61946), i_61947, j_61948}; call(G.hash_260, undefined, t132607, uint32_t(4)); });
}
// mouth 49489
Value w9879(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_62302 = c[0]; Value S03_62303 = c[1]; Value line9_62304 = c[2]; Value area5_62305 = c[3]; 
Value w_62306 = get(self, NM(4), SITE(90698));
for (Walk t133249(get(N8_62302, NM(1088), SITE(90699))); t133249.next();) { Value i_62307 = t133249.now();
for (Walk t133250(listed({Value((-1.0)), Value(1.0)})); t133250.next();) { Value d_62308 = t133250.now();
{
Value e_62309 = ({ Value t133251 = get(i_62307, NM(78), SITE(90700)); add(t133251, Value((num(d_62308) * num(get(G.STOP_832, NM(139), SITE(90701)))))); }); Value a2_62310 = ({ const Value t133252[] = {e_62309, Value((num(e_62309) - (num(d_62308) * 46.0)))}; call(G.min9_1620, undefined, t133252, uint32_t(2)); }); Value b_62311 = ({ const Value t133253[] = {e_62309, Value((num(e_62309) - (num(d_62308) * 46.0)))}; call(G.max9_1621, undefined, t133253, uint32_t(2)); });
if ((less(b_62311, S03_62303, 0) || less(a2_62310, add(S03_62303, Value(G.CELL7_1613)), 3))) {
continue;
}
Value p_62312 = Value(array());
{ Value X_62313 = ({ const Value t133255[] = {a2_62310, S03_62303}; call(G.max9_1621, undefined, t133255, uint32_t(2)); });
for (; ({ Value t133257 = X_62313; less(t133257, add(({ const Value t133256[] = {b_62311, add(S03_62303, Value(G.CELL7_1613))}; call(G.min9_1620, undefined, t133256, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_62313 = add(X_62313, Value(5.0)))) {
(void)({ const Value t133258 = p_62312; ({ const Value t133259[] = {listed({X_62313, Value((({ Value t133263 = ({ const Value t133260[] = {({ const Value t133261 = w_62306; ({ const Value t133262[] = {X_62313}; invoke(t133261, NM(154), SITE(90702), t133262, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t133260, uint32_t(1)); }); (num(t133263) - G.OURS_265); }) + 0.1))})}; invoke(t133258, NM(2), SITE(90703), t133259, uint32_t(1)); }); });
} }
(void)({ const Value t133264[] = {p_62312, Value(0.07), Value(0.5)}; call(line9_62304, undefined, t133264, uint32_t(3)); });
for (Walk t133265(listed({Value((-G.TRACK_289)), Value(G.TRACK_289)})); t133265.next();) { Value u_62314 = t133265.now();
for (Walk t133266(listed({Value(0.0), Value(0.55)})); t133266.next();) { Value v_62315 = t133266.now();
{
Value q2_62316 = Value(array());
{ Value X_62317 = ({ const Value t133268[] = {Value((num(a2_62310) - 24.0)), S03_62303}; call(G.max9_1621, undefined, t133268, uint32_t(2)); });
for (; ({ Value t133270 = X_62317; less(t133270, add(({ const Value t133269[] = {add(b_62311, Value(24.0)), add(S03_62303, Value(G.CELL7_1613))}; call(G.min9_1620, undefined, t133269, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_62317 = add(X_62317, Value(5.0)))) {
{
double o_62318 = (num(u_62314) - ({ Value t133274 = ({ const Value t133271[] = {Value(({ double t133273 = ({ Value t133272 = X_62317; (num(t133272) - ((num(v_62315) * 12.0) * num(d_62308))); }); (t133273 - num(get(i_62307, NM(78), SITE(90704)))); }))}; call(G.slip_837, undefined, t133271, uint32_t(1)); }); (num(t133274) * num(get(G.STOP_832, NM(710), SITE(90705)))); }));
if (((o_62318 > (({ Value t133278 = ({ const Value t133275[] = {({ const Value t133276 = w_62306; ({ const Value t133277[] = {X_62317}; invoke(t133276, NM(154), SITE(90706), t133277, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t133275, uint32_t(1)); }); (num(t133278) - G.OURS_265); }) + 0.15)) && less(({ const Value t133279[] = {Value(({ double t133281 = ({ Value t133280 = X_62317; (num(t133280) - ((num(v_62315) * 12.0) * num(d_62308))); }); (t133281 - num(get(i_62307, NM(78), SITE(90707)))); }))}; call(G.slip_837, undefined, t133279, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t133282 = q2_62316; ({ const Value t133283[] = {listed({X_62317, Value(o_62318)})}; invoke(t133282, NM(2), SITE(90708), t133283, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133284[] = {q2_62316, Value(0.34), Value(0.9), made(SHAPE(1583), {Value(1.0)})}; call(line9_62304, undefined, t133284, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// function 49626
Value w9910(const Call& c) { (void)c;     Value m3_62464 = c[0]; 
return element(element(get(m3_62464, NM(259), SITE(90820)), 0.0), 0.0);
}
// sc 50043
Value w9940(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62693 = c[0]; Value seed2_62694 = c[1]; Value ph_62695 = c[2]; 
Value r_62696 = ({ const Value t133883[] = {seed2_62694, Value(14.0)}; call(G.dice3_1657, undefined, t133883, uint32_t(2)); }); Value l_62697 = Value(array()); double n3_62698 = std::ceil((num(W9_62693) * 1.8)); Value slope2_62699 = ({ const Value t133884[] = {Value((-0.05)), Value(0.05)}; call(r_62696, undefined, t133884, uint32_t(2)); }); Value gap3_62700 = ({ const Value t133885[] = {Value(0.2), Value(0.9)}; call(r_62696, undefined, t133885, uint32_t(2)); });
{ double i_62701 = 0.0;
for (; (i_62701 < n3_62698); (i_62701 = (i_62701 + 1.0))) {
{
double u_62702 = (num(({ double t133888 = i_62701; add(Value(t133888), ({ const Value t133887[] = {Value(0.05), Value(0.95)}; call(r_62696, undefined, t133887, uint32_t(2)); })); })) / n3_62698); double e_62703 = Jpow(std::sin((M_PI * u_62702)), 0.7);
if (((std::fabs((u_62702 - num(gap3_62700))) < 0.05) && less(call(r_62696, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_62704 = ({ double t133890 = (0.3 + ((num(slope2_62699) * (u_62702 - 0.5)) * num(W9_62693))); add(Value(t133890), ({ const Value t133889[] = {Value((-0.07)), Value(0.1)}; call(r_62696, undefined, t133889, uint32_t(2)); })); });
(void)({ const Value t133891 = l_62697; ({ const Value t133892[] = {listed({Value((num(W9_62693) * (0.09 + (0.82 * u_62702)))), y_62704, Value((num(({ const Value t133893[] = {Value(0.3), Value(0.9)}; call(r_62696, undefined, t133893, uint32_t(2)); })) * (0.3 + (0.7 * e_62703)))), ({ const Value t133894[] = {Value(0.0), Value(0.1)}; call(r_62696, undefined, t133894, uint32_t(2)); })})}; invoke(t133891, NM(2), SITE(90842), t133892, uint32_t(1)); }); });
if (less(call(r_62696, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t133895 = l_62697; ({ const Value t133896[] = {listed({Value((num(W9_62693) * (0.12 + (0.76 * u_62702)))), add(y_62704, ({ const Value t133897[] = {Value(0.04), Value(0.2)}; call(r_62696, undefined, t133897, uint32_t(2)); })), Value((num(({ const Value t133898[] = {Value(0.2), Value(0.5)}; call(r_62696, undefined, t133898, uint32_t(2)); })) * e_62703)), ({ const Value t133899[] = {Value(0.02), Value(0.12)}; call(r_62696, undefined, t133899, uint32_t(2)); })})}; invoke(t133895, NM(2), SITE(90843), t133896, uint32_t(1)); }); });
}
}
} }
return ({ const Value t133900[] = {W9_62693, l_62697, seed2_62694, ph_62695, made(SHAPE(1592), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_6687, undefined, t133900, uint32_t(5)); });
}
// hook 50119
Value w9947(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62799 = c[0]; Value seed2_62800 = c[1]; Value ph_62801 = c[2]; 
Value r_62802 = ({ const Value t134013[] = {seed2_62800, Value(19.0)}; call(G.dice3_1657, undefined, t134013, uint32_t(2)); }); Value l_62803 = Value(array()); double n3_62804 = Jround(((num(W9_62799) * 1.6) + 1.5)); double d_62805 = ({ call(r_62802, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_62806 = 0.0;
for (; (i_62806 < n3_62804); (i_62806 = (i_62806 + 1.0))) {
{
Value L3_62807 = ({ const Value t134015[] = {Value(0.5), Value(1.05)}; call(r_62802, undefined, t134015, uint32_t(2)); }); double hx7_62808 = (num(W9_62799) * (0.1 + ((0.62 * num(({ double t134017 = i_62806; add(Value(t134017), ({ const Value t134016[] = {Value(0.1), Value(0.9)}; call(r_62802, undefined, t134016, uint32_t(2)); })); }))) / n3_62804)));
(void)({ const Value t134018 = l_62803; ({ const Value t134019[] = {listed({Value(((d_62805 > 0.0) ? hx7_62808 : (num(W9_62799) - hx7_62808))), ({ const Value t134020[] = {Value(0.52), Value(0.82)}; call(r_62802, undefined, t134020, uint32_t(2)); }), L3_62807, Value(({ Value t134022 = ({ const Value t134021[] = {Value(0.26), Value(0.44)}; call(r_62802, undefined, t134021, uint32_t(2)); }); (num(t134022) * (0.5 + (0.5 * num(L3_62807)))); })), ({ const Value t134023[] = {Value(0.045), Value(0.085)}; call(r_62802, undefined, t134023, uint32_t(2)); }), ({ const Value t134024[] = {Value(0.0), Value(9.0)}; call(r_62802, undefined, t134024, uint32_t(2)); }), ({ const Value t134025[] = {Value(0.7), Value(1.0)}; call(r_62802, undefined, t134025, uint32_t(2)); })})}; invoke(t134018, NM(2), SITE(90846), t134019, uint32_t(1)); }); });
}
} }
return Value(function(w9948, "", 2, {l_62803, ph_62801, Value(d_62805)}, 2));
}
// begin 51658
Value w10027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value seconds_63297 = c[0]; 
Value k_63298 = ({ const Value t134991 = ({ const Value t134983 = self; ({ const Value t134984[] = {({ const Value t134989 = ({ const Value t134987 = ({ const Value t134985 = global(NM(51), SITE(91573)); ({ const Value t134986[] = {G.START3_1731}; invoke(t134985, NM(52), SITE(91574), t134986, uint32_t(1)); }); }); ({ const Value t134988[] = {Value(function(w10028, "", 1, {self}, 2))}; invoke(t134987, NM(16), SITE(91575), t134988, uint32_t(1)); }); }); ({ const Value t134990[] = {Value(function(w10029, "", 1, {}, 2))}; invoke(t134989, NM(53), SITE(91576), t134990, uint32_t(1)); }); })}; invoke(t134983, NM(1066), SITE(91577), t134984, uint32_t(1)); }); }); truthy(t134991) ? t134991 : TX(7110); }); Value c2_63299 = element(G.COURSE_1730, k_63298);
(void)({ const Value t134996 = ({ Value t134995 = get(c2_63299, NM(134), SITE(91578)); add(t134995, Value((({ double t134994 = ({ Value t134992 = get(c2_63299, NM(135), SITE(91579)); (num(t134992) - num(get(c2_63299, NM(134), SITE(91580)))); }); (t134994 * num(({ const Value t134993 = self; invoke(t134993, NM(1308), SITE(91581), nullptr, uint32_t(0)); }))); }) * 0.8))); }); set(self, NM(531), t134996, SITE(91582)); t134996; });
(void)({ const Value t134997 = self; ({ const Value t134998[] = {k_63298, seconds_63297}; invoke(t134997, NM(396), SITE(91583), t134998, uint32_t(2)); }); });
return undefined;
}
// yard 52647
Value w10099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63682 = c[0]; Value i_63683 = c[1]; 
Value y_63684 = ({ const Value t136444 = get(self, NM(2998), SITE(92774)); ({ const Value t136445[] = {i_63683}; invoke(t136444, NM(203), SITE(92775), t136445, uint32_t(1)); }); });
if (({ Value t136446 = y_63684; !equal(t136446, ({ 0.0; undefined; })); })) {
return y_63684;
}
double G17_63685 = 620.0; Value S37_63686 = get(get(self, NM(4), SITE(92776)), NM(144), SITE(92777)); double X_63687 = (num(({ Value t136448 = add(i_63683, Value(0.15)); add(t136448, Value((0.7 * num(({ const Value t136447[] = {S37_63686, Value(1301.0), i_63683}; call(G.hash_260, undefined, t136447, uint32_t(3)); }))))); })) * G17_63685); Value p_63688 = ({ const Value t136449 = get(self, NM(4), SITE(92778)); ({ const Value t136450[] = {Value(X_63687), Value(12.0)}; invoke(t136449, NM(54), SITE(92779), t136450, uint32_t(2)); }); }); Value R5_63689 = ({ const Value t136452 = ({ Value t136451 = get(K_63682, NM(405), SITE(92780)); element(t136451, get(p_63688, NM(409), SITE(92781))); }); truthy(t136452) ? t136452 : Value(object()); }); bool far7_63690 = less(({ const Value t136453[] = {({ const Value t136454 = get(self, NM(4), SITE(92782)); ({ const Value t136455[] = {Value(X_63687)}; invoke(t136454, NM(154), SITE(92783), t136455, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t136453, uint32_t(1)); }), Value(41.0), 1); double z_63691 = (far7_63690 ? (62.0 + (6.0 * num(({ const Value t136456[] = {S37_63686, Value(1303.0), i_63683}; call(G.hash_260, undefined, t136456, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t136457[] = {S37_63686, Value(1303.0), i_63683}; call(G.hash_260, undefined, t136457, uint32_t(3)); })))));
(void)(y_63684 = null);
if (truthy(({ const bool t136461 = (((((((less(({ const Value t136458[] = {S37_63686, Value(1302.0), i_63683}; call(G.hash_260, undefined, t136458, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_63688, NM(487), SITE(92784)))) && !truthy(get(p_63688, NM(522), SITE(92785)))) && !truthy(get(p_63688, NM(138), SITE(92786)))) && !truthy(get(R5_63689, NM(493), SITE(92787)))) && !truthy(get(R5_63689, NM(449), SITE(92788)))) && !truthy(get(R5_63689, NM(138), SITE(92789)))) && less(get(p_63688, NM(42), SITE(92790)), Value(1500.0), 0)); !t136461 ? Value(t136461) : ({ const Value t136459 = K_63682; ({ const Value t136460[] = {Value(X_63687), Value(75.0)}; invoke(t136459, NM(337), SITE(92791), t136460, uint32_t(2)); }); }); }))) {
(void)(y_63684 = made(SHAPE(1620), {Value(X_63687), Value(z_63691), i_63683, ({ const Value t136462[] = {get(get(self, NM(4), SITE(92792)), NM(79), SITE(92793))}; call(G.LANDSCAPE_1761, undefined, t136462, uint32_t(1)); }), Value(function(w10100, "h", 1, {S37_63686, i_63683}, 2))}));
}
if (less(get(get(self, NM(2998), SITE(92794)), NM(204), SITE(92795)), Value(80.0), 1)) {
(void)({ const Value t136463 = get(self, NM(2998), SITE(92796)); invoke(t136463, NM(205), SITE(92797), nullptr, uint32_t(0)); });
}
(void)({ const Value t136464 = get(self, NM(2998), SITE(92798)); ({ const Value t136465[] = {i_63683, y_63684}; invoke(t136464, NM(206), SITE(92799), t136465, uint32_t(2)); }); });
return y_63684;
}
// function 52856
Value w10117(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_63705 = c.fn->held_()[0]; const Value P16_63710 = c.fn->held_()[1]; const Value h4_63712 = c.fn->held_()[2];   
return ({ const Value t136763 = self; ({ const Value t136764[] = {c2_63705, P16_63710, ({ const Value t136765[] = {Value(7.0)}; call(h4_63712, undefined, t136765, uint32_t(1)); }), Value(0.0)}; invoke(t136763, NM(2282), SITE(92996), t136764, uint32_t(4)); }); });
}
// foot8 53187
Value w10147(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_63889 = c.fn->held_()[0]; const double slim4_63904 = num(c.fn->held_()[1]); const Value time_63895 = c.fn->held_()[2]; const Value c2_63890 = c.fn->held_()[3]; const Value K_63888 = c.fn->held_()[4]; const Value z_63897 = c.fn->held_()[5]; const double m3_63898 = num(c.fn->held_()[6]); const Value soil_63909 = c.fn->held_()[7]; const double dusty2_63915 = num(c.fn->held_()[8]); const Value G17_63899 = c.fn->held_()[9];  Value front6_63947 = c[0]; Value a2_63948 = c[1]; 
double R5_63949 = (num(get(q2_63889, NM(165), SITE(93504))) * slim4_63904);
{ double i_63950 = 0.0;
for (; (i_63950 < 14.0); (i_63950 = (i_63950 + 1.0))) {
{
const Value t137364 = listOf(f63(time_63895, Value(0.45), Value(i_63950), Value(86.0))); Value u_63951 = element(t137364, 0.0); Value r_63952 = element(t137364, 1.0); double an2_63953 = ({ double t137367 = ({ Value t137366 = ({ const Value t137365[] = {Value(1.0)}; call(r_63952, undefined, t137365, uint32_t(1)); }); (num(t137366) * G.TAU27_1758); }); (t137367 + (num(time_63895) * 1.7)); }); bool F7_63954 = (std::sin(an2_63953) > 0.0);
if (!equal(Value(F7_63954), front6_63947)) {
continue;
}
double d_63955 = ((R5_63949 * (1.1 + (1.6 * num(u_63951)))) + 6.0);
(void)({ const Value t137368 = get(self, NM(194), SITE(93505)); ({ const Value t137369[] = {c2_63890, add(({ const Value t137370 = K_63888; ({ const Value t137371[] = {get(q2_63889, NM(122), SITE(93506)), z_63897}; invoke(t137370, NM(328), SITE(93507), t137371, uint32_t(2)); }); }), Value(((std::cos(an2_63953) * d_63955) * m3_63898))), f10141(Value((4.0 + ((34.0 * num(u_63951)) * (1.0 + (R5_63949 / 40.0))))), K_63888, G17_63899, z_63897), Value(((((R5_63949 * 1.1) + 20.0) * m3_63898) * (0.7 + (0.8 * num(u_63951))))), Value((((15.0 + (R5_63949 * 0.7)) * m3_63898) * num(add(Value(0.6), u_63951)))), soil_63909, Value(((num(a2_63948) * (1.0 - num(u_63951))) * dusty2_63915))}; invoke(t137368, NM(576), SITE(93508), t137369, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 53451
Value w10170(const Call& c) { (void)c;     Value v_64096 = c[0]; 
return Value((num(v_64096) / 100.0));
}
// band7 53526
Value f10176(Value a2_64176, Value b_64177, Value c2_64152, Value R5_64151) { 
(void)({ const Value t137839 = c2_64152; invoke(t137839, NM(186), SITE(93959), nullptr, uint32_t(0)); });
(void)({ const Value t137840 = R5_64151; ({ const Value t137841[] = {a2_64176}; invoke(t137840, NM(214), SITE(93960), t137841, uint32_t(1)); }); });
(void)({ const Value t137842 = R5_64151; ({ const Value t137843[] = {b_64177}; invoke(t137842, NM(657), SITE(93961), t137843, uint32_t(1)); }); });
(void)({ const Value t137844 = c2_64152; invoke(t137844, NM(191), SITE(93962), nullptr, uint32_t(0)); });
return undefined;
}
// function 57327
Value w10458(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_65801 = c.fn->held_()[0];  Value p_65802 = c[0]; 
return ({ Obj* t141005 = object(2); copyInto(t141005, p_65802); t141005->put(NM(358), add(view10_65801, ({ const Value t141006[] = {Value((num(get(p_65802, NM(358), SITE(96071))) - num(view10_65801)))}; call(G.squeeze_1965, undefined, t141006, uint32_t(1)); }))); Value{t141005}; });
}
// grandhotel 63194
Value w10569(const Call& c) { Globals& G = *now_; (void)c;     Value K_66527 = c[0]; Value i_66528 = c[1]; Value T5_66529 = c[2]; 
Value wetHere_66530 = ({ const Value t142575[] = {K_66527}; call(G.river3_2052, undefined, t142575, uint32_t(1)); }); Value A3_66531 = (truthy(wetHere_66530) ? ({ const Value t142576[] = {K_66527, i_66528, T5_66529, Value(16.0)}; call(G.across_2058, undefined, t142576, uint32_t(4)); }) : null);
if (truthy(({ const Value t142577 = wetHere_66530; !truthy(t142577) ? t142577 : Value(!truthy(A3_66531)); }))) {
return undefined;
}
Value P16_66532 = ({ const Value t142578[] = {K_66527, (truthy(A3_66531) ? get(A3_66531, NM(566), SITE(97034)) : T5_66529), made(SHAPE(1297), {Value((truthy(A3_66531) ? 0.0 : 1.0))})}; call(G.kit2_2063, undefined, t142578, uint32_t(3)); }); Value q2_66533 = ({ Value t142581 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t142581, double(i32((num(({ const Value t142579 = T5_66529; ({ const Value t142580[] = {Value(1.0)}; invoke(t142579, NM(165), SITE(97035), t142580, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_66534 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t142582 = P16_66532; ({ const Value t142583[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_66533}; invoke(t142582, NM(84), SITE(97036), t142583, uint32_t(5)); }); });
for (Walk t142584(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t142584.next();) { Value a2_66535 = t142584.now();
{
(void)({ const Value t142585 = P16_66532; ({ const Value t142586[] = {a2_66535, Value((-1.0)), Value(14.0), Value(26.0), q2_66533}; invoke(t142585, NM(84), SITE(97037), t142586, uint32_t(5)); }); });
(void)({ const Value t142587 = P16_66532; ({ const Value t142588[] = {listed({listed({Value((num(a2_66535) - 0.6)), Value(25.0)}), listed({add(a2_66535, Value(2.0)), Value(30.0)}), listed({add(a2_66535, Value(12.0)), Value(30.0)}), listed({add(a2_66535, Value(14.6)), Value(25.0)})}), ({ const Value t142589 = P16_66532; ({ const Value t142590[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t142589, NM(284), SITE(97038), t142590, uint32_t(1)); }); })}; invoke(t142587, NM(280), SITE(97039), t142588, uint32_t(2)); }); });
}
}
(void)({ const Value t142591 = P16_66532; ({ const Value t142592[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t142593 = P16_66532; ({ const Value t142594[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t142593, NM(284), SITE(97040), t142594, uint32_t(1)); }); })}; invoke(t142591, NM(280), SITE(97041), t142592, uint32_t(2)); }); });
(void)({ const Value t142595 = P16_66532; ({ const Value t142596[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t142597 = P16_66532; ({ const Value t142598[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t142597, NM(284), SITE(97042), t142598, uint32_t(1)); }); })}; invoke(t142595, NM(280), SITE(97043), t142596, uint32_t(2)); }); });
(void)({ const Value t142599 = P16_66532; ({ const Value t142600[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_66528, NM(144), SITE(97044))}; invoke(t142599, NM(289), SITE(97045), t142600, uint32_t(9)); }); });
{ double e_66536 = 0.0;
for (; (e_66536 < 20.0); (void)(e_66536 = (e_66536 + 1.0))) {
if (((less(get(get(K_66527, NM(198), SITE(97046)), NM(298), SITE(97047)), Value(0.1), 1) && less(get(K_66527, NM(363), SITE(97048)), Value(0.3), 0)) && less(get(P16_66532, NM(270), SITE(97049)), Value(1.0), 1))) {
(void)({ const Value t142602 = P16_66532; ({ const Value t142603[] = {listed({listed({Value(((-42.4) + (e_66536 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_66536 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_66536 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_66536 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t142602, NM(280), SITE(97050), t142603, uint32_t(3)); }); });
}
} }
(void)({ const Value t142604 = P16_66532; ({ const Value t142605[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_66534}; invoke(t142604, NM(84), SITE(97051), t142605, uint32_t(5)); }); });
(void)({ const Value t142606 = P16_66532; ({ const Value t142607[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_66528, NM(144), SITE(97052)), Value(1.0)), made(SHAPE(455), {Value(1.0)})}; invoke(t142606, NM(289), SITE(97053), t142607, uint32_t(10)); }); });
for (Walk t142608(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t142608.next();) { Value a2_66537 = t142608.now();
{
(void)({ const Value t142609 = P16_66532; ({ const Value t142610[] = {listed({listed({listed({a2_66537, Value(30.0)}), listed({a2_66537, Value(36.0)})})}), get(P16_66532, NM(274), SITE(97054)), Value(0.9)}; invoke(t142609, NM(281), SITE(97055), t142610, uint32_t(3)); }); });
(void)({ const Value t142611 = P16_66532; ({ const Value t142612[] = {listed({listed({a2_66537, Value(36.0)}), listed({add(a2_66537, Value(3.0)), Value(35.6)}), listed({add(a2_66537, Value(3.0)), Value(33.8)}), listed({a2_66537, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t142611, NM(280), SITE(97056), t142612, uint32_t(3)); }); });
}
}
(void)({ const Value t142613 = P16_66532; ({ const Value t142614[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t142613, NM(287), SITE(97057), t142614, uint32_t(3)); }); });
if (truthy(A3_66531)) {
(void)({ const Value t142615[] = {K_66527, P16_66532, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror_490, undefined, t142615, uint32_t(6)); });
}
return undefined;
}
// over5 63834
Value w10626(const Call& c) { (void)c;     Value first3_66951 = c[0]; 
return Value(function(w10627, "", 9, {first3_66951}, 2));
}
// function 63875
Value w10636(const Call& c) { (void)c;     Value a2_67006 = c[0]; Value b_67007 = c[1]; 
return Value(({ Value t143919 = element(b_67007, 0.0); (num(t143919) - num(element(a2_67006, 0.0))); }));
}
// p 64064
Value f10655(double u_67079, Value K_67066, Value i_67067, double d_67069) { 
return listed({({ const Value t144203 = K_67066; ({ const Value t144204[] = {f10653(u_67079, i_67067, d_67069), Value(f10652(u_67079))}; invoke(t144203, NM(328), SITE(98057), t144204, uint32_t(2)); }); }), ({ const Value t144205 = K_67066; ({ const Value t144206[] = {f10654(u_67079, K_67066, i_67067, d_67069), Value(f10652(u_67079))}; invoke(t144205, NM(329), SITE(98058), t144206, uint32_t(2)); }); })});
}
// high4 64354
double f10702(double i_67314, double e_67315, Value d_67303, Value sd_67254, Value i0_67248, double m3_67257) { Globals& G = *now_; 
return (({ double t144623 = Jmin(1.0, (num(element(d_67303, i_67314)) * 5.0)); (t144623 * (5.0 + (8.0 * num(({ const Value t144622[] = {sd_67254, Value(1706.0), add(i0_67248, Value(i_67314)), Value(e_67315)}; call(G.hash_260, undefined, t144622, uint32_t(4)); }))))); }) * m3_67257);
}
// rock 65366
Value w10810(const Call& c) { (void)c;     Value r_67757 = c[0]; 
return (less(r_67757, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r_67757, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// duel 67291
Value w10982(const Call& c) { Globals& G = *now_; (void)c;     Value K_68676 = c[0]; Value q2_68677 = c[1]; Value T5_68678 = c[2]; 
double t_68679 = Jmod(num(get(K_68676, NM(161), SITE(100532))), 24.0); bool down5_68680 = ((t_68679 > 15.0) && (t_68679 < 21.0)); bool shot2_68681 = ((t_68679 > 14.7) && (t_68679 < 15.0));
for (Walk t148153(listed({Value((-1.0)), Value(1.0)})); t148153.next();) { Value d_68682 = t148153.now();
{
Value X_68683 = ({ Value t148154 = get(q2_68677, NM(78), SITE(100533)); add(t148154, Value((num(d_68682) * 6.5))); }); bool fall3_68684 = (less(d_68682, Value(0.0), 1) && down5_68680);
if (!fall3_68684) {
(void)({ const Value t148155 = K_68676; ({ const Value t148156[] = {X_68683, get(q2_68677, NM(146), SITE(100534)), made(SHAPE(1692), {(less(d_68682, Value(0.0), 0) ? TX(7678) : TX(7679)), TX(7551), TX(7676), Value(2.0), (less(d_68682, Value(0.0), 0) ? TX(7680) : TX(7681)), (((t_68679 > 14.4) && (t_68679 < 21.0)) ? TX(125) : TX(88)), Value((-num(d_68682)))})}; invoke(t148155, NM(164), SITE(100535), t148156, uint32_t(3)); }); });
} else {
{
Value P16_68685 = ({ const Value t148157[] = {K_68676, ({ const Value t148158 = K_68676; ({ const Value t148159[] = {X_68683, get(q2_68677, NM(146), SITE(100536))}; invoke(t148158, NM(328), SITE(100537), t148159, uint32_t(2)); }); }), get(T5_68678, NM(8), SITE(100538)), get(T5_68678, NM(270), SITE(100539)), get(T5_68678, NM(274), SITE(100540))}; call(G.pen4_2184, undefined, t148157, uint32_t(5)); });
(void)({ const Value t148160 = P16_68685; ({ const Value t148161[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t148162 = T5_68678; ({ const Value t148163[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t148162, NM(188), SITE(100541), t148163, uint32_t(1)); }); })}; invoke(t148160, NM(280), SITE(100542), t148161, uint32_t(2)); }); });
(void)({ const Value t148164 = P16_68685; ({ const Value t148165[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t148166 = T5_68678; ({ const Value t148167[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t148166, NM(188), SITE(100543), t148167, uint32_t(1)); }); }), Value(true)}; invoke(t148164, NM(267), SITE(100544), t148165, uint32_t(5)); }); });
(void)({ const Value t148168 = P16_68685; ({ const Value t148169[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t148170 = T5_68678; ({ const Value t148171[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t148170, NM(188), SITE(100545), t148171, uint32_t(1)); }); })}; invoke(t148168, NM(280), SITE(100546), t148169, uint32_t(2)); }); });
}
}
if (shot2_68681) {
{
Value P16_68686 = ({ const Value t148172[] = {K_68676, ({ const Value t148173 = K_68676; ({ const Value t148174[] = {X_68683, get(q2_68677, NM(146), SITE(100547))}; invoke(t148173, NM(328), SITE(100548), t148174, uint32_t(2)); }); }), get(T5_68678, NM(8), SITE(100549)), get(T5_68678, NM(270), SITE(100550)), get(T5_68678, NM(274), SITE(100551)), Value((-num(d_68682)))}; call(G.pen4_2184, undefined, t148172, uint32_t(6)); });
(void)({ const Value t148175[] = {K_68676, ({ const Value t148176 = P16_68686; ({ const Value t148177[] = {Value(0.8)}; invoke(t148176, NM(122), SITE(100552), t148177, uint32_t(1)); }); }), ({ const Value t148178 = P16_68686; ({ const Value t148179[] = {Value(1.15)}; invoke(t148178, NM(276), SITE(100553), t148179, uint32_t(1)); }); }), Value((1.2 * num(get(T5_68678, NM(270), SITE(100554))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow2_2185, undefined, t148175, uint32_t(6)); });
}
}
}
}
{ double j_68687 = 0.0;
for (; (j_68687 < 6.0); (j_68687 = (j_68687 + 1.0))) {
(void)({ const Value t148181 = K_68676; ({ const Value t148182[] = {Value(({ double t148183 = (num(get(q2_68677, NM(78), SITE(100555))) - 5.0); (t148183 + (j_68687 * 1.9)); })), add(get(q2_68677, NM(146), SITE(100556)), Value(2.4)), ({ Obj* t148184 = object(6); copyInto(t148184, ({ const Value t148185 = K_68676; ({ const Value t148186[] = {({ Value t148187 = get(q2_68677, NM(148), SITE(100557)); add(t148187, Value(j_68687)); })}; invoke(t148185, NM(384), SITE(100558), t148186, uint32_t(1)); }); })); t148184->put(NM(113), Value(double(i32(j_68687) & i32(1.0)))); t148184->put(NM(114), TX(7682)); t148184->put(NM(151), (truthy(({ const bool t148188 = down5_68680; !t148188 ? Value(t148188) : Value(Jmod(j_68687, 2.0)); })) ? TX(1308) : TX(88))); t148184->put(NM(58), ((j_68687 == 2.0) ? TX(967) : ({ 0.0; undefined; }))); t148184->put(NM(152), Value(((j_68687 < 3.0) ? 1.0 : (-1.0)))); Value{t148184}; })}; invoke(t148181, NM(164), SITE(100559), t148182, uint32_t(3)); }); });
} }
return undefined;
}
// species 68928
Value w11098(const Call& c) { (void)c;     Value r_69088 = c[0]; 
return (less(r_69088, Value(0.62), 0) ? listed({TX(7891), Value(9.0), Value(18.0)}) : (less(r_69088, Value(0.82), 0) ? listed({TX(1874), Value(12.0), Value(20.0)}) : listed({TX(1929), Value(0.5), Value(1.2)})));
}
// species 69248
Value w11115(const Call& c) { (void)c;     Value r_69148 = c[0]; 
return (less(r_69148, Value(0.55), 0) ? listed({TX(7712), Value(0.8), Value(2.0)}) : (less(r_69148, Value(0.8), 0) ? listed({TX(7892), Value(7.0), Value(12.0)}) : listed({TX(7713), Value(0.8), Value(1.8)})));
}
// kit3 69430
Value w11126(const Call& c) { Globals& G = *now_; (void)c;     Value K_69189 = c[0]; Value T5_69190 = c[1]; Value o_69191 = c[2]; 
return ({ const Value t148949 = global(NM(51), SITE(100965)); ({ const Value t148950[] = {f140(({ const Value t148951[] = {K_69189}; call(G.wintry_2335, undefined, t148951, uint32_t(1)); }), T5_69190, o_69191), made(SHAPE(449), {K_69189})}; invoke(t148949, NM(459), SITE(100966), t148950, uint32_t(2)); }); });
}
// speedrun 69556
Value w11148(const Call& c) { Globals& G = *now_; (void)c;     Value K_69312 = c[0]; Value i_69313 = c[1]; Value T5_69314 = c[2]; 
Value P16_69315 = ({ const Value t149197[] = {K_69312, T5_69314}; call(G.kit3_2336, undefined, t149197, uint32_t(2)); }); Value r_69316 = get(T5_69314, NM(165), SITE(101112));
if (!truthy(({ const Value t149198[] = {K_69312}; call(G.day6_2337, undefined, t149198, uint32_t(1)); }))) {
{
(void)({ const Value t149199 = P16_69315; ({ const Value t149200[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t149199, NM(84), SITE(101113), t149200, uint32_t(5)); }); });
(void)({ const Value t149201 = P16_69315; ({ const Value t149202[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_69313, NM(144), SITE(101114))}; invoke(t149201, NM(289), SITE(101115), t149202, uint32_t(9)); }); });
return undefined;
}
}
double w_69317 = 360.0; double u_69318 = Jmod(num(({ double t149204 = (num(get(K_69312, NM(161), SITE(101116))) * 0.055); add(Value(t149204), ({ const Value t149203[] = {Value(1.0)}; call(r_69316, undefined, t149203, uint32_t(1)); })); })), 1.0); double d_69319 = (less(({ const Value t149205[] = {Value(2.0)}; call(r_69316, undefined, t149205, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_69320 = ((d_69319 * ((u_69318 * 2.0) - 1.0)) * w_69317); double al_69321 = ({ Value t149208 = ({ const Value t149206[] = {Value(u_69318), Value(0.0), Value(0.06)}; call(G.ease_259, undefined, t149206, uint32_t(3)); }); (num(t149208) * (1.0 - num(({ const Value t149207[] = {Value(u_69318), Value(0.94), Value(1.0)}; call(G.ease_259, undefined, t149207, uint32_t(3)); })))); });
(void)({ const Value t149209 = P16_69315; ({ const Value t149210[] = {listed({listed({listed({Value((-w_69317)), Value((-1.2))}), listed({Value(w_69317), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t149209, NM(281), SITE(101117), t149210, uint32_t(3)); }); });
{ double e_69322 = (-5.0);
for (; (e_69322 < 6.0); (e_69322 = (e_69322 + 1.0))) {
{
(void)({ const Value t149212 = P16_69315; ({ const Value t149213[] = {listed({listed({listed({Value((e_69322 * 60.0)), Value((-1.2))}), listed({Value((e_69322 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t149212, NM(281), SITE(101118), t149213, uint32_t(3)); }); });
(void)({ const Value t149214 = P16_69315; ({ const Value t149215[] = {Value((e_69322 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t149214, NM(84), SITE(101119), t149215, uint32_t(6)); }); });
}
} }
{ double e_69323 = 0.0;
for (; (e_69323 < 3.0); (e_69323 = (e_69323 + 1.0))) {
{
double a2_69324 = ((-26.0) + (e_69323 * 9.0));
(void)({ const Value t149217 = P16_69315; ({ const Value t149218[] = {listed({listed({Value(a2_69324), Value(0.0)}), listed({Value(a2_69324), Value(2.4)}), listed({Value((a2_69324 + 3.0)), Value(4.0)}), listed({Value((a2_69324 + 6.0)), Value(2.4)}), listed({Value((a2_69324 + 6.0)), Value(0.0)})}), ({ Value t149219 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t149219, e_69323); })}; invoke(t149217, NM(280), SITE(101120), t149218, uint32_t(2)); }); });
}
} }
(void)({ const Value t149220 = get(K_69312, NM(167), SITE(101121)); const Value t149222 = get(t149220, NM(30), SITE(101122)); const double t149223 = (num(t149222) * al_69321); set(t149220, NM(30), Value(t149223), SITE(101123)); t149223; });
{ double e_69325 = 11.0;
for (; (e_69325 > 0.0); (e_69325 = (e_69325 - 1.0))) {
(void)({ Value t149232 = get(K_69312, NM(167), SITE(101124)); Value t149233 = ({ const Value t149225 = P16_69315; ({ const Value t149226[] = {Value((x_69320 - ((d_69319 * e_69325) * 6.5)))}; invoke(t149225, NM(122), SITE(101125), t149226, uint32_t(1)); }); }); Value t149234 = ({ const Value t149227 = P16_69315; ({ const Value t149228[] = {Value((0.4 + (e_69325 * 0.22)))}; invoke(t149227, NM(276), SITE(101126), t149228, uint32_t(1)); }); }); double t149235 = ({ double t149229 = (0.8 + (e_69325 * 0.34)); (t149229 * num(get(P16_69315, NM(270), SITE(101127)))); }); Value t149236 = ({ const Value t149230 = K_69312; ({ const Value t149231[] = {get(get(K_69312, NM(198), SITE(101128)), NM(79), SITE(101129)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K_69312, NM(198), SITE(101130)), NM(298), SITE(101131))))))}; invoke(t149230, NM(269), SITE(101132), t149231, uint32_t(3)); }); }); double t149237 = (0.4 * (1.0 - (e_69325 / 12.0))); f70(t149232, t149233, t149234, t149235, t149236, Value(t149237), Value(e_69325)); });
} }
(void)({ const Value t149238 = P16_69315; ({ const Value t149239[] = {({ const Value t149240 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t149241[] = {Value(function(w11149, "", 1, {Value(x_69320), Value(d_69319)}, 2))}; invoke(t149240, NM(16), SITE(101133), t149241, uint32_t(1)); }); }), ({ Value t149243 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t149243, double(i32((num(({ const Value t149242[] = {Value(3.0)}; call(r_69316, undefined, t149242, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t149238, NM(280), SITE(101134), t149239, uint32_t(2)); }); });
(void)({ const Value t149244 = P16_69315; ({ const Value t149245[] = {({ const Value t149246 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t149247[] = {Value(function(w11150, "", 1, {Value(x_69320), Value(d_69319)}, 2))}; invoke(t149246, NM(16), SITE(101135), t149247, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t149244, NM(280), SITE(101136), t149245, uint32_t(2)); }); });
(void)({ const Value t149248 = get(K_69312, NM(167), SITE(101137)); const Value t149250 = get(t149248, NM(30), SITE(101138)); const double t149251 = (num(t149250) / ({ const double t149252 = al_69321; truthy(t149252) ? t149252 : 1.0; })); set(t149248, NM(30), Value(t149251), SITE(101139)); t149251; });
(void)({ const Value t149253[] = {K_69312, i_69313, Value((num(get(i_69313, NM(146), SITE(101140))) - 1.0)), listed({listed({Value((-40.0)), TX(1631), element(G.PAINT_2346, 2.0)}), listed({Value(14.0), TX(2148), element(G.PAINT_2346, 3.0), Value((-1.0))}), listed({Value(22.0), TX(656), TX(7918), Value(1.0), Value(7.0)})})}; call(G.cars2_2343, undefined, t149253, uint32_t(4)); });
(void)({ const Value t149254[] = {K_69312, i_69313, Value((num(get(i_69313, NM(146), SITE(101141))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(4), {TX(86), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(4), {TX(1308), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1705), {TX(88), Value(1.0), Value(2.0)})})})}; call(G.people3_2342, undefined, t149254, uint32_t(4)); });
return undefined;
}
// adobe 69668
Value w11157(const Call& c) { Globals& G = *now_; (void)c;     Value K_69391 = c[0]; Value i_69392 = c[1]; Value T5_69393 = c[2]; 
Value P16_69394 = ({ const Value t149395[] = {K_69391, T5_69393, made(SHAPE(231), {Value((less(({ const Value t149396 = T5_69393; ({ const Value t149397[] = {Value(1.0)}; invoke(t149396, NM(165), SITE(101201), t149397, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t149395, uint32_t(3)); }); Value q2_69395 = ({ Value t149398 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t149398, Jmod(num(get(i_69392, NM(144), SITE(101202))), 3.0)); });
for (Walk t149399(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t149399.next();) { const Value t149400 = listOf(t149399.now()); Value a2_69396 = element(t149400, 0.0); Value b_69397 = element(t149400, 1.0); Value w_69398 = element(t149400, 2.0); Value h4_69399 = element(t149400, 3.0);
{
(void)({ const Value t149401 = P16_69394; ({ const Value t149402[] = {listed({listed({Value((num(a2_69396) - 0.25)), Value((num(b_69397) - 0.3))}), listed({a2_69396, Value((num(add(b_69397, h4_69399)) - 0.3))}), listed({add(a2_69396, Value(0.5)), add(b_69397, h4_69399)}), listed({Value((num(add(a2_69396, w_69398)) - 0.5)), add(b_69397, h4_69399)}), listed({add(a2_69396, w_69398), Value((num(add(b_69397, h4_69399)) - 0.3))}), listed({add(add(a2_69396, w_69398), Value(0.25)), Value((num(b_69397) - 0.3))})}), q2_69395}; invoke(t149401, NM(280), SITE(101203), t149402, uint32_t(2)); }); });
(void)({ const Value t149403 = P16_69394; ({ const Value t149404[] = {({ const Value t149405 = global(NM(181), SITE(101204)); ({ const Value t149406[] = {made(SHAPE(12), {Value(Jround((num(w_69398) / 1.6)))}), Value(function(w11158, "", 2, {a2_69396, b_69397, h4_69399}, 2))}; invoke(t149405, NM(139), SITE(101205), t149406, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P16_69394, NM(270), SITE(101206))))))}; invoke(t149403, NM(281), SITE(101207), t149404, uint32_t(3)); }); });
}
}
(void)({ const Value t149407 = P16_69394; ({ const Value t149408[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t149407, NM(84), SITE(101208), t149408, uint32_t(5)); }); });
(void)({ const Value t149409 = P16_69394; ({ const Value t149410[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_69392, NM(144), SITE(101209)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t149409, NM(289), SITE(101210), t149410, uint32_t(10)); }); });
(void)({ const Value t149411 = P16_69394; ({ const Value t149412[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_69392, NM(144), SITE(101211)), Value(1.0)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t149411, NM(289), SITE(101212), t149412, uint32_t(10)); }); });
(void)({ const Value t149413 = P16_69394; ({ const Value t149414[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_69392, NM(144), SITE(101213)), Value(2.0)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t149413, NM(289), SITE(101214), t149414, uint32_t(10)); }); });
(void)({ const Value t149415 = P16_69394; ({ const Value t149416[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_69392, NM(144), SITE(101215)), Value(3.0)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t149415, NM(289), SITE(101216), t149416, uint32_t(10)); }); });
(void)({ const Value t149417 = P16_69394; ({ const Value t149418[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t149417, NM(281), SITE(101217), t149418, uint32_t(3)); }); });
(void)({ const Value t149419 = P16_69394; ({ const Value t149420[] = {({ Arr* t149421 = array(3); t149421->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t149421->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t149421, ({ const Value t149422 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t149423[] = {Value(function(w11159, "", 1, {}, 2))}; invoke(t149422, NM(16), SITE(101218), t149423, uint32_t(1)); }); })); Value{t149421}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t149419, NM(281), SITE(101219), t149420, uint32_t(3)); }); });
(void)({ const Value t149424 = P16_69394; ({ const Value t149425[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_69395}; invoke(t149424, NM(280), SITE(101220), t149425, uint32_t(2)); }); });
(void)({ const Value t149426 = P16_69394; ({ const Value t149427[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t149426, NM(267), SITE(101221), t149427, uint32_t(5)); }); });
{ double e_69403 = 0.0;
for (; (e_69403 < 6.0); (e_69403 = (e_69403 + 1.0))) {
(void)({ const Value t149429 = P16_69394; ({ const Value t149430[] = {Value(0.7), Value((2.2 - (e_69403 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t149429, NM(267), SITE(101222), t149430, uint32_t(5)); }); });
} }
(void)({ const Value t149431[] = {K_69391, i_69392, Value((num(get(i_69392, NM(146), SITE(101223))) - 1.0)), listed({listed({Value((-20.0)), TX(1631), ({ Value t149432 = G.PAINT_2346; element(t149432, Jmod(num(get(i_69392, NM(144), SITE(101224))), 7.0)); })})})}; call(G.cars2_2343, undefined, t149431, uint32_t(4)); });
(void)({ const Value t149433[] = {K_69391, i_69392, Value((num(get(i_69392, NM(146), SITE(101225))) - 1.0)), listed({listed({Value((num(get(P16_69394, NM(152), SITE(101226))) * 21.0)), made(SHAPE(4), {TX(968), Value(1.0)})})})}; call(G.people3_2342, undefined, t149433, uint32_t(4)); });
return undefined;
}
// needle 69913
Value w11183(const Call& c) { Globals& G = *now_; (void)c;     Value K_69553 = c[0]; Value i_69554 = c[1]; Value T5_69555 = c[2]; 
double g_69556 = Jmin(1.0, ((158.0 / num(get(T5_69555, NM(270), SITE(101482)))) / 260.0)); Value P16_69557 = ({ const Value t149854[] = {K_69553, T5_69555, made(SHAPE(850), {Value(g_69556)})}; call(G.kit3_2336, undefined, t149854, uint32_t(3)); }); Value q2_69558 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t149855 = P16_69557; ({ const Value t149856[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_69558}; invoke(t149855, NM(280), SITE(101483), t149856, uint32_t(2)); }); });
(void)({ const Value t149857 = P16_69557; ({ const Value t149858[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t149857, NM(285), SITE(101484), t149858, uint32_t(2)); }); });
(void)({ const Value t149859 = P16_69557; ({ const Value t149860[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t149859, NM(281), SITE(101485), t149860, uint32_t(3)); }); });
(void)({ const Value t149861 = P16_69557; ({ const Value t149862[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t149861, NM(280), SITE(101486), t149862, uint32_t(2)); }); });
(void)({ const Value t149863 = P16_69557; ({ const Value t149864[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_69554, NM(144), SITE(101487)), made(SHAPE(452), {Value(1.0), Value(0.95)})}; invoke(t149863, NM(289), SITE(101488), t149864, uint32_t(10)); }); });
(void)({ const Value t149865 = P16_69557; ({ const Value t149866[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_69558}; invoke(t149865, NM(280), SITE(101489), t149866, uint32_t(2)); }); });
if (less(get(get(K_69553, NM(198), SITE(101490)), NM(230), SITE(101491)), Value(0.02), 1)) {
{
Value C6_69559 = ({ const Value t149867[] = {K_69553, Value(3.0), Value(18.0)}; call(G.hue2_2270, undefined, t149867, uint32_t(3)); });
(void)({ const Value t149868 = P16_69557; ({ const Value t149869[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t149870 = K_69553; ({ const Value t149871[] = {C6_69559, Value((0.9 * num(get(get(K_69553, NM(198), SITE(101492)), NM(230), SITE(101493)))))}; invoke(t149870, NM(268), SITE(101494), t149871, uint32_t(2)); }); }), Value(2.0)}; invoke(t149868, NM(281), SITE(101495), t149869, uint32_t(3)); }); });
(void)({ const Value t149872 = P16_69557; ({ const Value t149873[] = {Value(0.0), Value(218.0), Value(46.0), C6_69559, Value(0.24)}; invoke(t149872, NM(294), SITE(101496), t149873, uint32_t(5)); }); });
}
}
(void)({ const Value t149874 = P16_69557; ({ const Value t149875[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t149874, NM(292), SITE(101497), t149875, uint32_t(5)); }); });
return undefined;
}
// doer 70958
Value w11284(const Call& c) { Globals& G = *now_; (void)c;     Value K_70168 = c[0]; Value q2_70169 = c[1]; Value d_70170 = c[2]; Value o_70171 = c[3]; Value t151690 = c[4]; if (t151690.undef()) t151690 = Value(0.0); Value i_70172 = t151690; 
if ((less(get(get(K_70168, NM(198), SITE(102617)), NM(383), SITE(102618)), Value((-14.0)), 0) && !truthy(get(o_70171, NM(357), SITE(102619))))) {
return undefined;
}
Value z_70173 = get(q2_70169, NM(146), SITE(102620)); Value X_70174 = add(get(q2_70169, NM(78), SITE(102621)), d_70170); Value x_70175 = ({ const Value t151691 = K_70168; ({ const Value t151692[] = {X_70174, z_70173}; invoke(t151691, NM(328), SITE(102622), t151692, uint32_t(2)); }); }); Value y_70176 = (less(z_70173, Value(52.0), 0) ? ({ const Value t151693 = K_70168; ({ const Value t151694[] = {({ const Value t151695 = get(K_70168, NM(157), SITE(102623)); ({ const Value t151696[] = {X_70174}; invoke(t151695, NM(42), SITE(102624), t151696, uint32_t(1)); }); }), z_70173}; invoke(t151693, NM(329), SITE(102625), t151694, uint32_t(2)); }); }) : add(({ const Value t151697 = K_70168; ({ const Value t151698[] = {({ const Value t151699 = get(K_70168, NM(79), SITE(102626)); ({ const Value t151700[] = {X_70174, z_70173}; invoke(t151699, NM(54), SITE(102627), t151700, uint32_t(2)); }); }), z_70173}; invoke(t151697, NM(329), SITE(102628), t151698, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t151701[] = {K_70168, z_70173, x_70175, y_70176, add(Value((num(get(q2_70169, NM(148), SITE(102629))) * 3.0)), i_70172), o_70171}; call(G.manAt_2363, undefined, t151701, uint32_t(6)); });
return undefined;
}
// sailcart 71040
Value w11300(const Call& c) { Globals& G = *now_; (void)c;     Value K_70267 = c[0]; Value q2_70268 = c[1]; Value T5_70269 = c[2]; 
Value g_70270 = ({ const Value t151845[] = {K_70267, Value(240.0), Value((9.0 + (num(({ const Value t151846 = get(get(K_70267, NM(158), SITE(102727)), NM(350), SITE(102728)); truthy(t151846) ? t151846 : Value(3.0); })) * 0.6))), Value((num(({ const Value t151847 = T5_70269; ({ const Value t151848[] = {Value(1.0)}; invoke(t151847, NM(165), SITE(102729), t151848, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t151845, uint32_t(4)); }); const Value t151852 = listOf(({ const Value t151849 = T5_70269; ({ const Value t151850[] = {({ Value t151851 = get(q2_70268, NM(78), SITE(102730)); add(t151851, get(g_70270, NM(7), SITE(102731))); })}; invoke(t151849, NM(54), SITE(102732), t151850, uint32_t(1)); }); })); Value x_70271 = element(t151852, 0.0); Value y_70272 = element(t151852, 1.0); Value P16_70273 = ({ Value t151855 = ({ Obj* t151853 = object(3); copyInto(t151853, T5_70269); t151853->put(NM(7), x_70271); t151853->put(NM(8), y_70272); Value{t151853}; }); f140(K_70267, t151855, made(SHAPE(231), {({ const Value t151854 = get(g_70270, NM(152), SITE(102733)); truthy(t151854) ? t151854 : Value(1.0); })})); });
(void)({ const Value t151856 = T5_70269; ({ const Value t151857[] = {x_70271, y_70272, Value(1.8)}; invoke(t151856, NM(346), SITE(102734), t151857, uint32_t(3)); }); });
(void)({ const Value t151858 = P16_70273; ({ const Value t151859[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P16_70273, NM(274), SITE(102735)), Value(1.3)}; invoke(t151858, NM(281), SITE(102736), t151859, uint32_t(3)); }); });
(void)({ const Value t151860 = P16_70273; ({ const Value t151861[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t151862 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t151862, Jmod(std::fabs(num(get(q2_70268, NM(148), SITE(102737)))), 3.0)); })}; invoke(t151860, NM(280), SITE(102738), t151861, uint32_t(2)); }); });
(void)({ const Value t151863 = P16_70273; ({ const Value t151864[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t151863, NM(267), SITE(102739), t151864, uint32_t(4)); }); });
(void)({ const Value t151865 = P16_70273; ({ const Value t151866[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t151865, NM(267), SITE(102740), t151866, uint32_t(4)); }); });
(void)({ const Value t151867 = K_70267; ({ const Value t151868[] = {({ Value t151869 = get(q2_70268, NM(78), SITE(102741)); add(t151869, get(g_70270, NM(7), SITE(102742))); }), get(q2_70268, NM(146), SITE(102743)), ({ Obj* t151870 = object(5); copyInto(t151870, ({ const Value t151871 = K_70267; ({ const Value t151872[] = {get(q2_70268, NM(148), SITE(102744))}; invoke(t151871, NM(384), SITE(102745), t151872, uint32_t(1)); }); })); t151870->put(NM(151), TX(1214)); t151870->put(NM(152), ({ const Value t151873 = get(g_70270, NM(152), SITE(102746)); truthy(t151873) ? t151873 : Value(1.0); })); t151870->put(NM(113), Value(4.0)); t151870->put(NM(114), TX(6686)); Value{t151870}; })}; invoke(t151867, NM(164), SITE(102747), t151868, uint32_t(3)); }); });
return undefined;
}
// lemonade 71467
Value w11345(const Call& c) { Globals& G = *now_; (void)c;     Value K_70519 = c[0]; Value q2_70520 = c[1]; Value T5_70521 = c[2]; 
Value P16_70522 = f140(K_70519, T5_70521, undefined);
if (truthy(({ const Value t152445[] = {K_70519}; call(G.out5_2359, undefined, t152445, uint32_t(1)); }))) {
(void)({ const Value t152446 = K_70519; ({ const Value t152447[] = {add(get(q2_70520, NM(78), SITE(103120)), Value(0.3)), add(get(q2_70520, NM(146), SITE(103121)), Value(0.5)), ({ const Value t152448[] = {K_70519, get(q2_70520, NM(148), SITE(103122)), made(SHAPE(1707), {Value(1.0), Value(0.78)})}; call(G.kids_488, undefined, t152448, uint32_t(3)); })}; invoke(t152446, NM(164), SITE(103123), t152447, uint32_t(3)); }); });
}
(void)({ const Value t152449 = P16_70522; ({ const Value t152450[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t152449, NM(84), SITE(103124), t152450, uint32_t(5)); }); });
(void)({ const Value t152451[] = {P16_70522, TX(7990), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_2368, undefined, t152451, uint32_t(7)); });
(void)({ const Value t152452 = P16_70522; ({ const Value t152453[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t152452, NM(290), SITE(103125), t152453, uint32_t(5)); }); });
if (!truthy(({ const Value t152454[] = {K_70519}; call(G.out5_2359, undefined, t152454, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t152455 = K_70519; ({ const Value t152456[] = {Value((num(get(q2_70520, NM(78), SITE(103126))) - 1.5)), get(q2_70520, NM(146), SITE(103127)), ({ const Value t152457[] = {K_70519, add(get(q2_70520, NM(148), SITE(103128)), Value(1.0)), made(SHAPE(1347), {Value(1.0), TX(1308)})}; call(G.kids_488, undefined, t152457, uint32_t(3)); })}; invoke(t152455, NM(164), SITE(103129), t152456, uint32_t(3)); }); });
(void)({ const Value t152458[] = {K_70519, q2_70520, Value(1.9), made(SHAPE(235), {Value((-1.0)), TX(966)})}; call(G.one4_2362, undefined, t152458, uint32_t(4)); });
return undefined;
}
// function 71595
Value w11357(const Call& c) { (void)c;     Value a2_70583 = c[0]; 
return listed({listed({a2_70583, Value(0.0)}), listed({Value((num(a2_70583) - 0.1)), Value(1.3)})});
}
// beachchairs 71686
Value w11369(const Call& c) { Globals& G = *now_; (void)c;     Value K_70648 = c[0]; Value q2_70649 = c[1]; Value T5_70650 = c[2]; 
if (!truthy(({ const Value t152811[] = {K_70648, q2_70649}; call(G.byWater_2357, undefined, t152811, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t152812[] = {K_70648}; call(G.day7_2361, undefined, t152812, uint32_t(1)); })) || less(get(get(K_70648, NM(158), SITE(103335)), NM(141), SITE(103336)), Value(0.3), 1))) {
return undefined;
}
Value P16_70651 = f140(K_70648, T5_70650, undefined);
{ double e_70652 = 0.0;
for (; (e_70652 < 4.0); (e_70652 = (e_70652 + 1.0))) {
{
double a2_70653 = ((-4.0) + (e_70652 * 2.2));
(void)({ const Value t152814 = P16_70651; ({ const Value t152815[] = {listed({listed({listed({Value((a2_70653 - 0.44)), Value(0.42)}), listed({Value((a2_70653 + 0.26)), Value(0.34)}), listed({Value((a2_70653 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_70653 - 0.4)), Value(0.0)}), listed({Value((a2_70653 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_70653 + 0.3)), Value(0.0)}), listed({Value((a2_70653 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_70653 - 0.44)), Value(0.66)}), listed({Value((a2_70653 + 0.38)), Value(0.62)})})}), ({ Value t152816 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t152816, double(i32(e_70652) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T5_70650, NM(270), SITE(103337))))))}; invoke(t152814, NM(281), SITE(103338), t152815, uint32_t(3)); }); });
if (!(e_70652 == 2.0)) {
(void)({ const Value t152817[] = {K_70648, q2_70649, Value((a2_70653 + 0.06)), made(SHAPE(1754), {({ Value t152818 = listed({TX(1360), TX(1214), TX(1214), TX(1358)}); element(t152818, e_70652); }), ((e_70652 == 3.0) ? TX(1153) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_70652) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_70652)}; call(G.doer_2364, undefined, t152817, uint32_t(5)); });
}
}
} }
return undefined;
}
// snowboarders 71720
Value w11373(const Call& c) { Globals& G = *now_; (void)c;     Value K_70666 = c[0]; Value q2_70667 = c[1]; Value T5_70668 = c[2]; 
Value P16_70669 = f140(K_70666, T5_70668, undefined);
(void)({ const Value t152849[] = {K_70666, q2_70667, Value((-5.0)), TX(2148), Value(4.8), ({ Value t152850 = G.PAINT2_2366; element(t152850, Jmod((std::fabs(num(get(q2_70667, NM(148), SITE(103352)))) + 3.0), 7.0)); })}; call(G.lying2_2367, undefined, t152849, uint32_t(6)); });
{ double e_70670 = 0.0;
for (; (e_70670 < 3.0); (e_70670 = (e_70670 + 1.0))) {
{
(void)({ const Value t152852[] = {K_70666, q2_70667, Value((e_70670 * 1.6)), made(SHAPE(1660), {Value((truthy(double(i32(e_70670) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t152853 = listed({TX(8015), TX(7053), TX(8016)}); element(t152853, e_70670); })}), Value(e_70670)}; call(G.one4_2362, undefined, t152852, uint32_t(5)); });
(void)({ const Value t152854 = P16_70669; ({ const Value t152855[] = {Value(((e_70670 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t152856 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t152856, e_70670); })}; invoke(t152854, NM(84), SITE(103353), t152855, uint32_t(5)); }); });
}
} }
return undefined;
}
// hot 73071
Value w11492(const Call& c) { (void)c;     Value e_71398 = c[0]; 
return Value((((less(get(e_71398, NM(230), SITE(104565)), Value(0.3), 0) && less(get(e_71398, NM(354), SITE(104566)), Value(22.0), 1)) && less(get(get(e_71398, NM(158), SITE(104567)), NM(142), SITE(104568)), Value(17.0), 1)) && less(get(get(e_71398, NM(158), SITE(104569)), NM(525), SITE(104570)), Value(0.2), 0)));
}
// warm10 73073
Value w11494(const Call& c) { Globals& G = *now_; (void)c;     Value e_71400 = c[0]; 
return ({ const Value t154797 = ({ const Value t154796[] = {e_71400}; call(G.day9_2398, undefined, t154796, uint32_t(1)); }); !truthy(t154797) ? t154797 : Value(less(get(get(e_71400, NM(158), SITE(104573)), NM(142), SITE(104574)), Value(9.0), 1)); });
}
// far3 73508
Value w11515(const Call& c) { (void)c;     Value g_71478 = c[0]; Value l_71479 = c[1]; 
(void)({ const Value t154869 = l_71479; set(g_71478, NM(368), t154869, SITE(104592)); t154869; });
return g_71478;
}
// oryxes 74156
Value w11633(const Call& c) { Globals& G = *now_; (void)c;     Value K_71950 = c[0]; Value q2_71951 = c[1]; Value T5_71952 = c[2]; 
if (less(({ const Value t155534 = T5_71952; ({ const Value t155535[] = {Value(2.0)}; invoke(t155534, NM(165), SITE(104869), t155535, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f2761(K_71950, q2_71951, T5_71952, TX(8124), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t155537 = ({ const Value t155536[] = {T5_71952, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_2456, undefined, t155536, uint32_t(4)); }); f2759(K_71950, q2_71951, T5_71952, TX(8124), t155537, 22.0, made(SHAPE(1797), {Value(0.1)})); });
}
return undefined;
}
// meerkats 74170
Value w11635(const Call& c) { Globals& G = *now_; (void)c;     Value K_71962 = c[0]; Value q2_71963 = c[1]; Value T5_71964 = c[2]; 
Value P16_71965 = ({ const Value t155548[] = {K_71962, q2_71963, T5_71964}; call(G.straight2_2455, undefined, t155548, uint32_t(3)); }); Value n3_71966 = ({ const Value t155549[] = {T5_71964, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2456, undefined, t155549, uint32_t(4)); });
(void)({ const Value t155550 = P16_71965; ({ const Value t155551[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t155552 = T5_71964; ({ const Value t155553[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t155552, NM(188), SITE(104877), t155553, uint32_t(1)); }); })}; invoke(t155550, NM(280), SITE(104878), t155551, uint32_t(2)); }); });
{ double j_71967 = 0.0;
for (; less(Value(j_71967), n3_71966, 0); (j_71967 = (j_71967 + 1.0))) {
(void)({ const Value t155555 = K_71962; ({ const Value t155556[] = {TX(1234), Value(({ double t155560 = ({ double t155557 = (num(get(q2_71963, NM(78), SITE(104879))) - 1.2); (t155557 + ((j_71967 * 2.6) / num(n3_71966))); }); (t155560 + (0.2 * num(({ const Value t155558 = T5_71964; ({ const Value t155559[] = {Value((20.0 + j_71967))}; invoke(t155558, NM(165), SITE(104880), t155559, uint32_t(1)); }); })))); })), get(q2_71963, NM(146), SITE(104881)), made(SHAPE(1799), {Value(((std::sin(({ double t155561 = (num(get(K_71962, NM(161), SITE(104882))) * 0.7); (t155561 + (j_71967 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t155562 = P16_71965; ({ const Value t155563[] = {Value((0.12 + (0.1 * double(i32(j_71967) & i32(1.0)))))}; invoke(t155562, NM(276), SITE(104883), t155563, uint32_t(1)); }); }), Value(1.15)})}; invoke(t155555, NM(1090), SITE(104884), t155556, uint32_t(4)); }); });
} }
return undefined;
}
// function 75081
Value w11751(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72580 = c.fn->held_()[0]; const Value i_72581 = c.fn->held_()[1]; const Value T5_72582 = c.fn->held_()[2];   
double u_72592 = (num(get(K_72580, NM(161), SITE(106237))) * 0.12); double bx3_72593 = ((24.0 * num(({ const Value t157554[] = {get(i_72581, NM(144), SITE(106238)), Value(5.0), Value(u_72592)}; call(G.noise_261, undefined, t157554, uint32_t(3)); }))) * 1.5); double bz_72594 = (4.0 * num(({ const Value t157555[] = {get(i_72581, NM(144), SITE(106239)), Value(6.0), Value(u_72592)}; call(G.noise_261, undefined, t157555, uint32_t(3)); })));
{ double j_72595 = 0.0;
for (; (j_72595 < 13.0); (j_72595 = (j_72595 + 1.0))) {
{
bool keep4_72596 = (j_72595 < 2.0); double X_72597 = (keep4_72596 ? (truthy(j_72595) ? 30.0 : (-30.0)) : ({ double t157562 = ({ double t157559 = (bx3_72593 * (0.35 + (0.06 * j_72595))); (t157559 + ({ double t157558 = ((j_72595 - 7.0) * 4.0); (t157558 * (1.0 - (0.2 * std::fabs(num(({ const Value t157557[] = {Value(j_72595), Value(7.0), Value(u_72592)}; call(G.noise_261, undefined, t157557, uint32_t(3)); })))))); })); }); (t157562 + (3.0 * num(({ const Value t157560[] = {({ Value t157561 = get(i_72581, NM(144), SITE(106240)); add(t157561, Value(j_72595)); }), Value(8.0), Value((u_72592 * 2.4))}; call(G.noise_261, undefined, t157560, uint32_t(3)); })))); })); Value z_72598 = ({ Value t157563 = add(add(get(i_72581, NM(146), SITE(106241)), Value(3.0)), Value(bz_72594)); add(t157563, Value(((Jmod(j_72595, 5.0) - 2.0) * 2.0))); }); double d_72599 = ((X_72597 < bx3_72593) ? 1.0 : (-1.0));
if ((keep4_72596 || (std::fabs(X_72597) < 33.0))) {
(void)({ const Value t157564 = K_72580; ({ const Value t157565[] = {add(get(i_72581, NM(78), SITE(106242)), Value(X_72597)), z_72598, ({ Obj* t157566 = object(5); copyInto(t157566, ({ const Value t157567 = K_72580; ({ const Value t157568[] = {Value(Jmod(num(({ Value t157569 = get(i_72581, NM(144), SITE(106243)); add(t157569, Value(j_72595)); })), 53.0))}; invoke(t157567, NM(384), SITE(106244), t157568, uint32_t(1)); }); })); t157566->put(NM(101), (truthy(double(i32(j_72595) & i32(1.0))) ? TX(8171) : TX(8172))); t157566->put(NM(87), Value(0.86)); t157566->put(NM(152), Value(d_72599)); t157566->put(NM(149), (keep4_72596 ? ({ 0.0; undefined; }) : Value(({ double t157570 = (num(get(K_72580, NM(161), SITE(106245))) * 7.0); (t157570 + j_72595); })))); Value{t157566}; })}; invoke(t157564, NM(164), SITE(106246), t157565, uint32_t(3)); }); });
}
}
} }
{
Value P16_72600 = ({ const Value t157571[] = {K_72580, add(get(i_72581, NM(78), SITE(106247)), Value(bx3_72593)), add(add(get(i_72581, NM(146), SITE(106248)), Value(3.0)), Value(bz_72594)), get(T5_72582, NM(49), SITE(106249))}; call(G.spot_2449, undefined, t157571, uint32_t(4)); });
(void)({ const Value t157572 = P16_72600; ({ const Value t157573[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t157574[] = {get(i_72581, NM(144), SITE(106250)), Value(9.0), Value((u_72592 * 5.0))}; call(G.noise_261, undefined, t157574, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t157575 = T5_72582; ({ const Value t157576[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t157575, NM(275), SITE(106251), t157576, uint32_t(1)); }); }), Value(true)}; invoke(t157572, NM(267), SITE(106252), t157573, uint32_t(5)); }); });
}
{ double j_72601 = 0.0;
for (; (j_72601 < 9.0); (j_72601 = (j_72601 + 1.0))) {
(void)({ const Value t157578 = K_72580; ({ const Value t157579[] = {Value(({ double t157583 = ({ double t157580 = (num(get(i_72581, NM(78), SITE(106253))) - 26.0); (t157580 + (j_72601 * 6.2)); }); (t157583 + (num(({ const Value t157581 = T5_72582; ({ const Value t157582[] = {Value((j_72601 + 20.0))}; invoke(t157581, NM(165), SITE(106254), t157582, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_72581, NM(146), SITE(106255))) - 7.0)), ({ Obj* t157584 = object(2); copyInto(t157584, ({ const Value t157585 = K_72580; ({ const Value t157586[] = {Value(Jmod(num(({ Value t157587 = get(i_72581, NM(144), SITE(106256)); add(t157587, Value(j_72601)); })), 61.0))}; invoke(t157585, NM(384), SITE(106257), t157586, uint32_t(1)); }); })); t157584->put(NM(151), (truthy(Jmod(j_72601, 3.0)) ? TX(88) : TX(1214))); Value{t157584}; })}; invoke(t157578, NM(164), SITE(106258), t157579, uint32_t(3)); }); });
} }
return undefined;
}
// glow3 76630
Value w11903(const Call& c) { (void)c;     Value K_73218 = c[0]; Value x_73219 = c[1]; Value y_73220 = c[2]; Value r_73221 = c[3]; Value col_73222 = c[4]; Value a2_73223 = c[5]; 
if ((less(a2_73223, Value(0.02), 0) || less(r_73221, Value(1.0), 0))) {
return undefined;
}
const Value t159437 = K_73218; needObject(t159437); Value c2_73224 = get(t159437, NM(167), SITE(107404)); Value g_73225 = ({ const Value t159438 = c2_73224; ({ const Value t159439[] = {x_73219, y_73220, Value(0.0), x_73219, y_73220, r_73221}; invoke(t159438, NM(44), SITE(107405), t159439, uint32_t(6)); }); });
(void)({ const Value t159440 = g_73225; ({ const Value t159441[] = {Value(0.0), ({ const Value t159442 = K_73218; ({ const Value t159443[] = {col_73222, a2_73223}; invoke(t159442, NM(268), SITE(107406), t159443, uint32_t(2)); }); })}; invoke(t159440, NM(45), SITE(107407), t159441, uint32_t(2)); }); });
(void)({ const Value t159444 = g_73225; ({ const Value t159445[] = {Value(0.4), ({ const Value t159446 = K_73218; ({ const Value t159447[] = {col_73222, Value((num(a2_73223) * 0.34))}; invoke(t159446, NM(268), SITE(107408), t159447, uint32_t(2)); }); })}; invoke(t159444, NM(45), SITE(107409), t159445, uint32_t(2)); }); });
(void)({ const Value t159448 = g_73225; ({ const Value t159449[] = {Value(1.0), ({ const Value t159450 = K_73218; ({ const Value t159451[] = {col_73222, Value(0.0)}; invoke(t159450, NM(268), SITE(107410), t159451, uint32_t(2)); }); })}; invoke(t159448, NM(45), SITE(107411), t159449, uint32_t(2)); }); });
(void)({ const Value t159452 = g_73225; set(c2_73224, NM(27), t159452, SITE(107412)); t159452; });
(void)({ const Value t159453 = c2_73224; ({ const Value t159454[] = {Value((num(x_73219) - num(r_73221))), Value((num(y_73220) - num(r_73221))), Value((num(r_73221) * 2.0)), Value((num(r_73221) * 2.0))}; invoke(t159453, NM(46), SITE(107413), t159454, uint32_t(4)); }); });
return undefined;
}
// noodles 78304
Value w12024(const Call& c) { Globals& G = *now_; (void)c;     Value K_74087 = c[0]; Value q2_74088 = c[1]; Value T5_74089 = c[2]; 
const Value t161743 = T5_74089; needObject(t161743); Value r_74090 = get(t161743, NM(165), SITE(108785)); Value m3_74091 = get(t161743, NM(270), SITE(108786)); Value P16_74092 = ({ const Value t161744[] = {K_74087, get(T5_74089, NM(7), SITE(108787)), get(T5_74089, NM(8), SITE(108788)), m3_74091, get(T5_74089, NM(274), SITE(108789))}; call(G.pen5_2532, undefined, t161744, uint32_t(5)); }); Value f3_74093 = get(T5_74089, NM(188), SITE(108790)); const Value t161745 = K_74087; needObject(t161745); Value c2_74094 = get(t161745, NM(167), SITE(108791)); Value L3_74095 = get(t161745, NM(198), SITE(108792)); Value time_74096 = get(t161745, NM(161), SITE(108793)); bool red_74097 = less(({ const Value t161746[] = {Value(1.0)}; call(r_74090, undefined, t161746, uint32_t(1)); }), Value(0.5), 0); Value st4_74098 = ({ const Value t161747[] = {(red_74097 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_74093, undefined, t161747, uint32_t(1)); });
(void)({ const Value t161748 = T5_74089; ({ const Value t161749[] = {get(T5_74089, NM(7), SITE(108794)), get(T5_74089, NM(8), SITE(108795)), Value(3.0)}; invoke(t161748, NM(346), SITE(108796), t161749, uint32_t(3)); }); });
(void)({ const double t161750 = 0.9; set(c2_74094, NM(189), Value(t161750), SITE(108797)); t161750; });
(void)({ const Value t161751 = P16_74092; ({ const Value t161752[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t161753[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_74093, undefined, t161753, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_74091))))}; invoke(t161751, NM(281), SITE(108798), t161752, uint32_t(3)); }); });
(void)({ const Value t161754[] = {K_74087, P16_74092, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t161755[] = {({ Value t161757 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t161757, double(i32((num(({ const Value t161756[] = {Value(2.0)}; call(r_74090, undefined, t161756, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_74093, undefined, t161755, uint32_t(1)); })}; call(G.tarp2_2592, undefined, t161754, uint32_t(6)); });
(void)({ const Value t161758 = P16_74092; ({ const Value t161759[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t161760[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_74093, undefined, t161760, uint32_t(1)); })}; invoke(t161758, NM(84), SITE(108799), t161759, uint32_t(5)); }); });
(void)({ const Value t161761 = P16_74092; ({ const Value t161762[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t161763 = K_74087; ({ const Value t161764[] = {({ const Value t161765 = K_74087; ({ const Value t161766[] = {({ const Value t161767 = L3_74095; ({ const Value t161768[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t161767, NM(302), SITE(108800), t161768, uint32_t(1)); }); }), G.WARM14_2523, Value((0.6 * num(get(L3_74095, NM(230), SITE(108801)))))}; invoke(t161765, NM(269), SITE(108802), t161766, uint32_t(3)); }); }), Value(0.6)}; invoke(t161763, NM(268), SITE(108803), t161764, uint32_t(2)); }); })}; invoke(t161761, NM(84), SITE(108804), t161762, uint32_t(5)); }); });
Value sells_74099 = ({ const Value t161770 = ({ const Value t161769[] = {get(K_74087, NM(157), SITE(108805)), get(q2_74088, NM(78), SITE(108806)), TX(1166)}; call(G.wordAt_362, undefined, t161769, uint32_t(3)); }); truthy(t161770) ? t161770 : TX(8211); });
(void)({ const Value t161771 = P16_74092; ({ const Value t161772[] = {sells_74099, Value((-1.3)), Value(0.3), ({ const Value t161773[] = {sells_74099, Value(1.8), Value(0.38)}; call(G.fitOf_371, undefined, t161773, uint32_t(3)); }), ({ const Value t161774 = K_74087; ({ const Value t161775[] = {({ const Value t161776 = L3_74095; ({ const Value t161777[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t161776, NM(302), SITE(108807), t161777, uint32_t(1)); }); })}; invoke(t161774, NM(268), SITE(108808), t161775, uint32_t(1)); }); })}; invoke(t161771, NM(39), SITE(108809), t161772, uint32_t(5)); }); });
(void)({ const Value t161778 = P16_74092; ({ const Value t161779[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t161780[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_74093, undefined, t161780, uint32_t(1)); })}; invoke(t161778, NM(518), SITE(108810), t161779, uint32_t(2)); }); });
{ double e_74102 = 0.0;
for (; (e_74102 < 5.0); (e_74102 = (e_74102 + 1.0))) {
{
Value u_74103 = f62(time_74096, 0.22, e_74102, Value(5.0), undefined);
(void)({ Value t161789 = ({ const Value t161782 = P16_74092; ({ const Value t161783[] = {Value(((-1.65) + (0.3 * std::sin(({ double t161784 = (num(u_74103) * 5.0); (t161784 + e_74102); })))))}; invoke(t161782, NM(122), SITE(108811), t161783, uint32_t(1)); }); }); Value t161790 = ({ const Value t161785 = P16_74092; ({ const Value t161786[] = {Value((1.4 + (num(u_74103) * 1.7)))}; invoke(t161785, NM(276), SITE(108812), t161786, uint32_t(1)); }); }); double t161791 = ((0.14 + (num(u_74103) * 0.5)) * num(m3_74091)); Value t161792 = ({ const Value t161787 = K_74087; ({ const Value t161788[] = {get(L3_74095, NM(308), SITE(108813)), G.WHITE13_2522, Value(0.35)}; invoke(t161787, NM(269), SITE(108814), t161788, uint32_t(3)); }); }); double t161793 = (0.34 * (1.0 - num(u_74103))); f70(c2_74094, t161789, t161790, t161791, t161792, Value(t161793), Value(e_74102)); });
}
} }
(void)({ const Value t161794 = K_74087; ({ const Value t161795[] = {Value((num(get(q2_74088, NM(78), SITE(108815))) - 0.75)), add(get(q2_74088, NM(146), SITE(108816)), Value(0.3)), ({ Obj* t161796 = object(3); copyInto(t161796, ({ const Value t161797 = K_74087; ({ const Value t161798[] = {get(q2_74088, NM(148), SITE(108817))}; invoke(t161797, NM(384), SITE(108818), t161798, uint32_t(1)); }); })); t161796->put(NM(151), TX(968)); t161796->put(NM(152), Value((-1.0))); Value{t161796}; })}; invoke(t161794, NM(164), SITE(108819), t161795, uint32_t(3)); }); });
double h4_74100 = Jmod((Jmod(num(get(get(K_74087, NM(159), SITE(108820)), NM(160), SITE(108821))), 24.0) + 24.0), 24.0); bool eats_74101 = ((h4_74100 > 5.2) && (h4_74100 < 23.5));
for (Walk t161799(listed({Value(1.1), Value(3.1)})); t161799.next();) { Value a2_74104 = t161799.now();
{
(void)({ const Value t161800 = P16_74092; ({ const Value t161801[] = {Value((num(a2_74104) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st4_74098}; invoke(t161800, NM(84), SITE(108822), t161801, uint32_t(5)); }); });
(void)({ const Value t161802 = P16_74092; ({ const Value t161803[] = {listed({listed({listed({Value((num(a2_74104) - 0.33)), Value(0.0)}), listed({Value((num(a2_74104) - 0.33)), Value(0.42)})}), listed({listed({add(a2_74104, Value(0.33)), Value(0.0)}), listed({add(a2_74104, Value(0.33)), Value(0.42)})})}), st4_74098, Value(Jmax(1.0, (0.06 * num(m3_74091))))}; invoke(t161802, NM(281), SITE(108823), t161803, uint32_t(3)); }); });
(void)({ const Value t161804 = P16_74092; ({ const Value t161805[] = {Value((num(a2_74104) - 0.1)), Value(0.52), Value(0.08), ({ const Value t161806[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_74093, undefined, t161806, uint32_t(1)); }), Value(false)}; invoke(t161804, NM(267), SITE(108824), t161805, uint32_t(5)); }); });
for (Walk t161807(listed({Value((-0.72)), Value(0.72)})); t161807.next();) { Value d_74105 = t161807.now();
{
(void)({ const Value t161808[] = {P16_74092, add(a2_74104, d_74105), st4_74098}; call(G.stool_2593, undefined, t161808, uint32_t(3)); });
if ((eats_74101 && less(({ const Value t161809[] = {get(q2_74088, NM(148), SITE(108825)), Value(double(i32((num(a2_74104) * 9.0)) | i32(0.0))), Value((less(d_74105, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_260, undefined, t161809, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t161810 = K_74087; ({ const Value t161811[] = {({ Value t161812 = add(get(q2_74088, NM(78), SITE(108826)), a2_74104); add(t161812, Value((num(d_74105) * 1.08))); }), Value((num(get(q2_74088, NM(146), SITE(108827))) - 0.1)), ({ Obj* t161813 = object(4); copyInto(t161813, ({ const Value t161814 = K_74087; ({ const Value t161815[] = {Value(double(i32(num(({ Value t161817 = ({ Value t161816 = get(q2_74088, NM(148), SITE(108828)); add(t161816, Value((num(a2_74104) * 5.0))); }); add(t161817, Value((num(d_74105) * 3.0))); }))) | i32(0.0)))}; invoke(t161814, NM(384), SITE(108829), t161815, uint32_t(1)); }); })); t161813->put(NM(151), TX(1214)); t161813->put(NM(152), Value((less(d_74105, Value(0.0), 0) ? 1.0 : (-1.0)))); t161813->put(NM(87), Value(0.86)); Value{t161813}; })}; invoke(t161810, NM(164), SITE(108830), t161811, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L3_74095, NM(230), SITE(108831)), Value(0.01), 1)) {
{
(void)({ const Value t161818[] = {K_74087, P16_74092, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM14_2523, Value(1.0), Value(2.6)}; call(G.lampRow_2588, undefined, t161818, uint32_t(6)); });
(void)({ const Value t161819 = P16_74092; ({ const Value t161820[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T5_74089, NM(274), SITE(108832)), Value(0.7)}; invoke(t161819, NM(281), SITE(108833), t161820, uint32_t(3)); }); });
}
}
return undefined;
}
// fan 79210
Value w12083(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74555 = c[0]; Value x_74556 = c[1]; Value y_74557 = c[2]; Value r_74558 = c[3]; Value t163065 = c[4]; if (t163065.undef()) t163065 = Value(15.0); Value n3_74559 = t163065; 
Value l_74560 = Value(array());
{ double i_74561 = 0.0;
for (; ({ double t163067 = i_74561; (t163067 < (num(n3_74559) * 2.0)); }); (i_74561 = (i_74561 + 1.0))) {
{
double a2_74562 = ({ double t163069 = ({ double t163068 = i_74561; (t163068 / (num(n3_74559) * 2.0)); }); (t163069 * G.TAU41_2603); }); double q2_74563 = (truthy(double(i32(i_74561) & i32(1.0))) ? 0.56 : (0.86 + (0.28 * num(({ const Value t163070[] = {s2_74555, Value(i_74561)}; call(G.hash_260, undefined, t163070, uint32_t(2)); })))));
(void)({ const Value t163071 = l_74560; ({ const Value t163072[] = {listed({add(x_74556, Value(((std::cos(a2_74562) * num(r_74558)) * q2_74563))), add(y_74557, Value((((std::sin(a2_74562) * num(r_74558)) * q2_74563) * 0.92)))})}; invoke(t163071, NM(2), SITE(109757), t163072, uint32_t(1)); }); });
}
} }
return l_74560;
}
// bougain 79521
Value w12097(const Call& c) { Globals& G = *now_; (void)c;     Value K_74627 = c[0]; Value P16_74628 = c[1]; Value a2_74629 = c[2]; Value b_74630 = c[3]; Value w_74631 = c[4]; Value h4_74632 = c[5]; Value s2_74633 = c[6]; Value mat5_74634 = c[7]; 
(void)({ const Value t163151 = P16_74628; ({ const Value t163152[] = {({ const Value t163153[] = {s2_74633, a2_74629, b_74630, w_74631, h4_74632, Value(25.0), Value(0.22)}; call(G.blob2_2546, undefined, t163153, uint32_t(7)); }), ({ const Value t163154[] = {listed({Value(102.0), Value(120.0), Value(74.0)})}; call(mat5_74634, undefined, t163154, uint32_t(1)); }), Value(false)}; invoke(t163151, NM(280), SITE(109768), t163152, uint32_t(3)); }); });
(void)({ const Value t163155[] = {P16_74628, add(s2_74633, Value(5.0)), a2_74629, b_74630, Value((num(w_74631) * 0.8)), Value((num(h4_74632) * 0.8)), ({ const Value t163156[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_74634, undefined, t163156, uint32_t(1)); }), ({ const Value t163157[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_74634, undefined, t163157, uint32_t(1)); })}; call(G.bloom_2545, undefined, t163155, uint32_t(8)); });
return undefined;
}
// function 80236
Value w12134(const Call& c) { (void)c;     Value a2_74926 = c[0]; 
return listed({a2_74926, Value(3.4)});
}
// horsemen 80615
Value w12168(const Call& c) { Globals& G = *now_; (void)c;     Value K_75214 = c[0]; Value q2_75215 = c[1]; Value T5_75216 = c[2]; 
double n3_75217 = (1.0 + double(i32((num(({ const Value t164996 = T5_75216; ({ const Value t164997[] = {Value(1.0)}; invoke(t164996, NM(165), SITE(110852), t164997, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_75218 = (less(({ const Value t164998 = T5_75216; ({ const Value t164999[] = {Value(2.0)}; invoke(t164998, NM(165), SITE(110853), t164999, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_75219 = less(({ const Value t165000 = T5_75216; ({ const Value t165001[] = {Value(3.0)}; invoke(t165000, NM(165), SITE(110854), t165001, uint32_t(1)); }); }), Value(0.45), 0); double u_75220 = (run9_75219 ? (Jmod((Jmod(({ double t165004 = (num(get(K_75214, NM(161), SITE(110855))) * 2.0); (t165004 + (num(({ const Value t165002 = T5_75216; ({ const Value t165003[] = {Value(4.0)}; invoke(t165002, NM(165), SITE(110856), t165003, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_75221 = 0.0;
for (; (j_75221 < n3_75217); (j_75221 = (j_75221 + 1.0))) {
{
Value X_75222 = ({ Value t165006 = get(q2_75215, NM(78), SITE(110857)); add(t165006, Value((dir_75218 * (u_75220 - (j_75221 * 3.4))))); }); const Value t165008 = listOf(({ const Value t165007[] = {K_75214, X_75222, get(q2_75215, NM(146), SITE(110858))}; call(G.foot4_2579, undefined, t165007, uint32_t(3)); })); Value x_75223 = element(t165008, 0.0); Value y_75224 = element(t165008, 1.0); Value m3_75225 = element(t165008, 2.0); Value P16_75226 = ({ const Value t165009[] = {K_75214, x_75223, y_75224, m3_75225, get(T5_75216, NM(274), SITE(110859)), Value(dir_75218)}; call(G.pen5_2532, undefined, t165009, uint32_t(6)); }); Value f3_75227 = get(T5_75216, NM(188), SITE(110860)); Value a2_75228 = get(get(K_75214, NM(167), SITE(110861)), NM(30), SITE(110862));
if (run9_75219) {
(void)({ Value t165012 = get(K_75214, NM(167), SITE(110863)); ({ const double t165011 = (num(a2_75228) * num(({ const Value t165010[] = {Value(std::fabs(u_75220)), Value(36.0), Value(31.0)}; call(G.ease_259, undefined, t165010, uint32_t(3)); }))); set(t165012, NM(30), Value(t165011), SITE(110864)); t165011; }); });
}
(void)({ const Value t165013 = K_75214; ({ const Value t165014[] = {TX(1326), X_75222, get(q2_75215, NM(146), SITE(110865)), made(SHAPE(1853), {Value(dir_75218), (run9_75219 ? Value(((u_75220 * 1.5) + j_75221)) : ({ 0.0; undefined; })), Value((run9_75219 ? 0.0 : (truthy(j_75221) ? 0.8 : 0.1))), ({ Value t165016 = listed({TX(8264), TX(6765), TX(8265), TX(8266)}); element(t165016, Jmod(double(i32(num(({ Value t165015 = get(q2_75215, NM(148), SITE(110866)); add(t165015, Value(j_75221)); }))) & i32(255.0)), 4.0)); }), ({ Value t165017 = get(K_75214, NM(161), SITE(110867)); add(t165017, Value(j_75221)); }), Value(0.84)})}; invoke(t165013, NM(1090), SITE(110868), t165014, uint32_t(4)); }); });
double b_75229 = (run9_75219 ? (0.03 * std::sin((u_75220 * 3.0))) : 0.0);
(void)({ const Value t165018 = P16_75226; ({ const Value t165019[] = {listed({listed({Value((-0.34)), Value((1.3 + b_75229))}), listed({Value(0.0), Value((1.18 + b_75229)), Value(0.34), Value((1.3 + b_75229))}), listed({Value(0.3), Value((0.82 + b_75229))}), listed({Value((-0.3)), Value((0.82 + b_75229))})}), ({ const Value t165020[] = {({ Value t165021 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t165021, Jmod(j_75221, 3.0)); })}; call(f3_75227, undefined, t165020, uint32_t(1)); })}; invoke(t165018, NM(518), SITE(110869), t165019, uint32_t(2)); }); });
if ((run9_75219 || !truthy(j_75221))) {
{
(void)({ const Value t165022 = P16_75226; ({ const Value t165023[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_75229))}), listed({Value(0.26), Value((1.08 + b_75229))}), listed({Value(0.16), Value((0.7 + b_75229))})})}), ({ const Value t165024[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_75227, undefined, t165024, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_75225))))}; invoke(t165022, NM(281), SITE(110870), t165023, uint32_t(3)); }); });
(void)({ const Value t165025 = P16_75226; ({ const Value t165026[] = {listed({listed({Value((-0.2)), Value((1.3 + b_75229))}), listed({Value((-0.2)), Value((1.92 + b_75229))}), listed({Value(0.12), Value((1.94 + b_75229))}), listed({Value(0.18), Value((1.3 + b_75229))})}), ({ const Value t165027[] = {({ Value t165029 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t165029, Jmod(double(i32(num(({ Value t165028 = get(q2_75215, NM(148), SITE(110871)); add(t165028, Value(j_75221)); }))) & i32(255.0)), 3.0)); })}; call(f3_75227, undefined, t165027, uint32_t(1)); })}; invoke(t165025, NM(280), SITE(110872), t165026, uint32_t(2)); }); });
(void)({ const Value t165030 = P16_75226; ({ const Value t165031[] = {Value(0.0), Value((2.1 + b_75229)), Value(0.13), ({ const Value t165032[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_75227, undefined, t165032, uint32_t(1)); })}; invoke(t165030, NM(267), SITE(110873), t165031, uint32_t(4)); }); });
(void)({ const Value t165033 = P16_75226; ({ const Value t165034[] = {listed({listed({Value((-0.15)), Value((2.08 + b_75229))}), listed({Value((-0.13)), Value((2.28 + b_75229))}), listed({Value(0.13), Value((2.28 + b_75229))}), listed({Value(0.15), Value((2.1 + b_75229))})}), ({ const Value t165035[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_75227, undefined, t165035, uint32_t(1)); })}; invoke(t165033, NM(280), SITE(110874), t165034, uint32_t(2)); }); });
(void)({ const Value t165036 = P16_75226; ({ const Value t165037[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_75229))}), listed({Value(0.5), Value((1.5 + b_75229))})})}), ({ const Value t165038[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_75227, undefined, t165038, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_75225))))}; invoke(t165036, NM(281), SITE(110875), t165037, uint32_t(3)); }); });
}
}
(void)({ const Value t165039 = a2_75228; set(get(K_75214, NM(167), SITE(110876)), NM(30), t165039, SITE(110877)); t165039; });
}
} }
return undefined;
}
// painttowers 81608
Value w12228(const Call& c) { Globals& G = *now_; (void)c;     Value K_75660 = c[0]; Value i_75661 = c[1]; Value T5_75662 = c[2]; 
Value P16_75663 = ({ const Value t166096[] = {K_75660, T5_75662, ({ const Value t166097[] = {T5_75662}; call(G.flip_2649, undefined, t166097, uint32_t(1)); })}; call(G.P02_2646, undefined, t166096, uint32_t(3)); }); const Value t166098 = K_75660; needObject(t166098); Value c2_75664 = get(t166098, NM(167), SITE(111521));
for (Walk t166099(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t166099.next();) { const Value t166100 = listOf(t166099.now()); Value a2_75665 = element(t166100, 0.0); Value s2_75666 = element(t166100, 1.0);
{
Value l_75669 = ({ Arr* t166101 = array(2); spread(t166101, f12230((-1.0), a2_75665)); spread(t166101, ({ const Value t166102 = f12230(1.0, a2_75665); invoke(t166102, NM(228), SITE(111522), nullptr, uint32_t(0)); })); Value{t166101}; });
(void)({ const Value t166103 = P16_75663; ({ const Value t166104[] = {l_75669, ({ const Value t166105 = T5_75662; ({ const Value t166106[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t166105, NM(275), SITE(111523), t166106, uint32_t(1)); }); })}; invoke(t166103, NM(280), SITE(111524), t166104, uint32_t(2)); }); });
(void)({ const Value t166107 = c2_75664; invoke(t166107, NM(35), SITE(111525), nullptr, uint32_t(0)); });
(void)({ const Value t166108 = c2_75664; invoke(t166108, NM(186), SITE(111526), nullptr, uint32_t(0)); });
for (Walk t166109(l_75669); t166109.next();) { const Value t166110 = listOf(t166109.now()); Value x_75674 = element(t166110, 0.0); Value y_75675 = element(t166110, 1.0);
(void)({ const Value t166111 = c2_75664; ({ const Value t166112[] = {({ const Value t166113 = P16_75663; ({ const Value t166114[] = {x_75674}; invoke(t166113, NM(122), SITE(111527), t166114, uint32_t(1)); }); }), ({ const Value t166115 = P16_75663; ({ const Value t166116[] = {y_75675}; invoke(t166115, NM(276), SITE(111528), t166116, uint32_t(1)); }); })}; invoke(t166111, NM(192), SITE(111529), t166112, uint32_t(2)); }); });
}
(void)({ const Value t166117 = c2_75664; invoke(t166117, NM(322), SITE(111530), nullptr, uint32_t(0)); });
(void)({ const Value t166118 = P16_75663; ({ const Value t166119[] = {Value((num(a2_75665) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t166120 = T5_75662; ({ const Value t166121[] = {element(G.STRONG_2446, s2_75666)}; invoke(t166120, NM(275), SITE(111531), t166121, uint32_t(1)); }); }), Value(false)}; invoke(t166118, NM(84), SITE(111532), t166119, uint32_t(6)); }); });
(void)({ const Value t166122 = P16_75663; ({ const Value t166123[] = {Value((num(a2_75665) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t166124 = T5_75662; ({ const Value t166125[] = {({ Value t166126 = G.STRONG_2446; element(t166126, add(s2_75666, Value(2.0))); })}; invoke(t166124, NM(275), SITE(111533), t166125, uint32_t(1)); }); }), Value(false)}; invoke(t166122, NM(84), SITE(111534), t166123, uint32_t(6)); }); });
(void)({ const Value t166127 = P16_75663; ({ const Value t166128[] = {Value((num(a2_75665) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t166129 = T5_75662; ({ const Value t166130[] = {({ Value t166131 = G.STRONG_2446; element(t166131, add(s2_75666, Value(1.0))); })}; invoke(t166129, NM(275), SITE(111535), t166130, uint32_t(1)); }); }), Value(false)}; invoke(t166127, NM(84), SITE(111536), t166128, uint32_t(6)); }); });
{ double e_75676 = 0.0;
for (; (e_75676 < 7.0); (e_75676 = (e_75676 + 1.0))) {
{
double x_75677 = ({ double t166133 = (num(a2_75665) - 21.0); (t166133 + (e_75676 * 7.0)); });
(void)({ const Value t166134 = P16_75663; ({ const Value t166135[] = {listed({listed({Value((x_75677 - 3.4)), Value(23.0)}), listed({Value(x_75677), Value(36.0)}), listed({Value((x_75677 + 3.4)), Value(23.0)})}), ({ const Value t166136 = T5_75662; ({ const Value t166137[] = {({ Value t166138 = G.STRONG_2446; element(t166138, Jmod(num(add(s2_75666, Value(e_75676))), 5.0)); })}; invoke(t166136, NM(275), SITE(111537), t166137, uint32_t(1)); }); }), Value(false)}; invoke(t166134, NM(280), SITE(111538), t166135, uint32_t(3)); }); });
(void)({ const Value t166139 = P16_75663; ({ const Value t166140[] = {Value(x_75677), Value((48.0 + (5.0 * double(i32(e_75676) & i32(1.0))))), Value(4.4), ({ const Value t166141 = T5_75662; ({ const Value t166142[] = {({ Value t166143 = G.STRONG_2446; element(t166143, Jmod(num(add(add(s2_75666, Value(e_75676)), Value(2.0))), 8.0)); })}; invoke(t166141, NM(275), SITE(111539), t166142, uint32_t(1)); }); }), Value(false)}; invoke(t166139, NM(267), SITE(111540), t166140, uint32_t(5)); }); });
(void)({ const Value t166144 = P16_75663; ({ const Value t166145[] = {listed({listed({Value((x_75677 - 3.4)), Value(74.0)}), listed({Value(x_75677), Value(63.0)}), listed({Value((x_75677 + 3.4)), Value(74.0)})}), ({ const Value t166146 = T5_75662; ({ const Value t166147[] = {({ Value t166148 = G.STRONG_2446; element(t166148, Jmod(num(add(add(s2_75666, Value(e_75676)), Value(1.0))), 6.0)); })}; invoke(t166146, NM(275), SITE(111541), t166147, uint32_t(1)); }); }), Value(false)}; invoke(t166144, NM(280), SITE(111542), t166145, uint32_t(3)); }); });
}
} }
(void)({ const Value t166149 = P16_75663; ({ const Value t166150[] = {listed({listed({add(a2_75665, Value(7.0)), Value(0.0)}), listed({add(a2_75665, Value(9.0)), Value(100.0)}), listed({add(a2_75665, Value(30.0)), Value(100.0)}), listed({add(a2_75665, Value(30.0)), Value(0.0)})}), ({ const Value t166151[] = {K_75660, Value(0.15)}; call(G.shade6_2648, undefined, t166151, uint32_t(2)); }), Value(false)}; invoke(t166149, NM(280), SITE(111543), t166150, uint32_t(3)); }); });
(void)({ const Value t166152 = c2_75664; invoke(t166152, NM(40), SITE(111544), nullptr, uint32_t(0)); });
(void)({ const Value t166153 = P16_75663; ({ const Value t166154[] = {listed({({ Arr* t166155 = array(2); spread(t166155, l_75669); t166155->push(element(l_75669, 0.0)); Value{t166155}; })}), get(T5_75662, NM(49), SITE(111545)), Value(1.0)}; invoke(t166153, NM(281), SITE(111546), t166154, uint32_t(3)); }); });
}
}
(void)({ const Value t166156 = P16_75663; ({ const Value t166157[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T5_75662, NM(49), SITE(111547)), Value(1.0)}; invoke(t166156, NM(281), SITE(111548), t166157, uint32_t(3)); }); });
if (less(get(get(K_75660, NM(198), SITE(111549)), NM(230), SITE(111550)), Value(0.01), 1)) {
(void)({ const Value t166158[] = {K_75660, P16_75663, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED13_2644, Value(1.0), Value(5.0)}; call(G.lampRow_2588, undefined, t166158, uint32_t(6)); });
}
return undefined;
}
// herders 82217
Value w12293(const Call& c) { Globals& G = *now_; (void)c;     Value K_76111 = c[0]; Value q2_76112 = c[1]; Value T5_76113 = c[2]; 
double dir_76114 = (less(({ const Value t167562 = T5_76113; ({ const Value t167563[] = {Value(1.0)}; invoke(t167562, NM(165), SITE(112375), t167563, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167565 = listOf(({ const Value t167564[] = {K_76111, T5_76113, Value(0.8), Value(36.0)}; call(G.pace2_2674, undefined, t167564, uint32_t(4)); })); Value u_76115 = element(t167565, 0.0); Value a2_76116 = element(t167565, 1.0); double n3_76117 = (5.0 + double(i32((num(({ const Value t167566 = T5_76113; ({ const Value t167567[] = {Value(2.0)}; invoke(t167566, NM(165), SITE(112376), t167567, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t167568[] = {K_76111, a2_76116, Value(function(w12294, "", 0, {Value(n3_76117), K_76111, q2_76112, Value(dir_76114), u_76115}, 2))}; call(G.faded_2675, undefined, t167568, uint32_t(3)); });
return undefined;
}
// function 82274
Value w12302(const Call& c) { (void)c;   const Value c2_76156 = c.fn->held_()[0]; const Value T5_76151 = c.fn->held_()[1]; const Value K_76149 = c.fn->held_()[2]; const Value q2_76150 = c.fn->held_()[3];  const Value t167690 = listOf(c[0]); Value a2_76162 = element(t167690, 0.0); Value b_76163 = element(t167690, 1.0); Value k_76164 = element(t167690, 2.0); Value j_76165 = c[1]; 
(void)({ const Value t167691 = c2_76156; invoke(t167691, NM(35), SITE(112462), nullptr, uint32_t(0)); });
(void)({ const Value t167692 = c2_76156; ({ const Value t167693[] = {Value(0.0), Value(({ double t167694 = (-num(b_76163)); (t167694 * num(get(T5_76151, NM(270), SITE(112463)))); }))}; invoke(t167692, NM(207), SITE(112464), t167693, uint32_t(2)); }); });
(void)f12301(a2_76162, b_76163, k_76164, j_76165, K_76149, q2_76150);
(void)({ const Value t167695 = c2_76156; invoke(t167695, NM(40), SITE(112465), nullptr, uint32_t(0)); });
return undefined;
}
// capeGreen 82495
Value w12338(const Call& c) { Globals& G = *now_; (void)c;     Value d_76389 = c[0]; 
return Value(({ Value t168129 = ({ const Value t168127[] = {d_76389, Value(110.0), Value(165.0)}; call(G.ease_259, undefined, t168127, uint32_t(3)); }); (num(t168129) * (1.0 - num(({ const Value t168128[] = {d_76389, Value(285.0), Value(330.0)}; call(G.ease_259, undefined, t168128, uint32_t(3)); })))); }));
}
// harvest 82499
Value w12344(const Call& c) { Globals& G = *now_; (void)c;     Value e_76399 = c[0]; 
return ({ const Value t168141 = ({ const Value t168139[] = {e_76399}; call(G.dryDay2_2685, undefined, t168139, uint32_t(1)); }); !truthy(t168141) ? t168141 : Value((({ Value t168140 = get(e_76399, NM(364), SITE(112714)); equal(t168140, ({ 0.0; undefined; })); }) || (less(get(e_76399, NM(364), SITE(112715)), Value(22.0), 1) && less(get(e_76399, NM(364), SITE(112716)), Value(105.0), 0)))); });
}
// dry 82846
Value w12356(const Call& c) { Globals& G = *now_; (void)c;     Value d_76412 = c[0]; 
return Value(((0.3 * num(({ const Value t168146[] = {d_76412}; call(G.green2_2680, undefined, t168146, uint32_t(1)); }))) - 0.05));
}
// function 83805
Value w12396(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76478 = c.fn->held_()[0]; const Value r_76481 = c.fn->held_()[1];   
{ double e_76482 = 0.0;
for (; (e_76482 < 4.0); (e_76482 = (e_76482 + 1.0))) {
(void)({ double t168284 = ((-1.3) + (e_76482 * 0.86)); double t168285 = (0.36 + (0.14 * num(({ const Value t168281[] = {Value((20.0 + e_76482))}; call(r_76481, undefined, t168281, uint32_t(1)); })))); Value t168286 = ({ Value t168283 = G.FRUITS_2711; element(t168283, Jmod(double(i32(num(({ double t168282 = (e_76482 * 3.0); add(Value(t168282), get(S37_76478, NM(148), SITE(112793))); }))) & i32(63.0)), 7.0)); }); f2823(S37_76478, t168284, 0.51, 0.8, t168285, t168286, 4.0, (e_76482 * 7.0)); });
} }
{ double e_76483 = 0.0;
for (; (e_76483 < 3.0); (e_76483 = (e_76483 + 1.0))) {
{
(void)f2825(S37_76478, ((-1.3) + (e_76483 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t168290 = ((-1.3) + (e_76483 * 0.86)); Value t168291 = ({ Value t168289 = G.FRUITS_2711; element(t168289, Jmod(double(i32(num(({ double t168288 = ((e_76483 * 2.0) + 1.0); add(Value(t168288), get(S37_76478, NM(148), SITE(112794))); }))) & i32(63.0)), 7.0)); }); f2823(S37_76478, t168290, 0.22, 0.58, 0.2, t168291, 4.0, ((e_76483 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// function 84084
Value w12439(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76601 = c.fn->held_()[0]; const Value sd_76603 = c.fn->held_()[1];  Value i_76609 = c[0]; Value X_76610 = c[1]; Value m3_76611 = c[2]; 
if ((!truthy(({ const Value t168650[] = {K_76601, X_76610, Value(40.0)}; call(G.isTown_2721, undefined, t168650, uint32_t(3)); })) || !truthy(({ const Value t168651[] = {K_76601, add(X_76610, Value(2.6)), Value(2.4)}; call(G.room3_2724, undefined, t168651, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t168662 = ({ const Value t168652[] = {K_76601, ({ const Value t168653 = K_76601; ({ const Value t168654[] = {X_76610, Value(60.0)}; invoke(t168653, NM(328), SITE(113021), t168654, uint32_t(2)); }); }), add(({ const Value t168655 = K_76601; ({ const Value t168656[] = {({ const Value t168657 = get(K_76601, NM(157), SITE(113022)); ({ const Value t168658[] = {add(X_76610, Value(2.6))}; invoke(t168657, NM(42), SITE(113023), t168658, uint32_t(1)); }); }), Value(60.0)}; invoke(t168655, NM(329), SITE(113024), t168656, uint32_t(2)); }); }), Value(2.0)), m3_76611, ({ const Value t168659 = K_76601; ({ const Value t168660[] = {get(K_76601, NM(49), SITE(113025)), Value(0.7)}; invoke(t168659, NM(268), SITE(113026), t168660, uint32_t(2)); }); })}; call(G.pen5_2532, undefined, t168652, uint32_t(5)); }); Value t168663 = Value(function(w12440, "", 1, {sd_76603, i_76609}, 2)); f2928(K_76601, t168662, t168663, ({ const Value t168661[] = {K_76601}; call(G.near6_2529, undefined, t168661, uint32_t(1)); }), i_76609, 5.2, X_76610); });
return undefined;
}
// beach2 84272
Value w12472(const Call& c) { Globals& G = *now_; (void)c;     Value X_76769 = c[0]; Value z_76770 = c[1]; Value base10_76771 = c[2]; Value k_76772 = c[3]; Value sd_76773 = c[4]; 
Value shore6_76774 = ({ const Value t169014[] = {sd_76773, X_76769}; call(G.SHORE_2537, undefined, t169014, uint32_t(2)); }); Value n3_76775 = ({ const Value t169015[] = {sd_76773, k_76772, X_76769, Value(((num(z_76770) * 0.42) + 230.0)), Value(((num(z_76770) * 0.15) + 70.0)), Value(((num(z_76770) * 0.05) + 22.0))}; call(G.N3_2745, undefined, t169015, uint32_t(6)); });
if (less(z_76770, shore6_76774, 0)) {
return ({ Value t169020 = ({ const Value t169016[] = {Value((num(base10_76771) - 0.6)), ({ const Value t169017[] = {Value(Jmax(2.2, (num(base10_76771) - 3.4))), Value(0.9), ({ const Value t169018[] = {z_76770, Value(58.0), shore6_76774}; call(G.ease_259, undefined, t169018, uint32_t(3)); })}; call(G.mix3_257, undefined, t169017, uint32_t(3)); }), ({ const Value t169019[] = {z_76770, Value(40.0), Value(57.0)}; call(G.ease_259, undefined, t169019, uint32_t(3)); })}; call(G.mix3_257, undefined, t169016, uint32_t(3)); }); add(t169020, Value((0.2 * num(n3_76775)))); });
}
double cape2_76776 = (less(z_76770, Value(700.0), 1) ? (num(({ const Value t169021[] = {sd_76773, add(k_76772, Value(200.0)), Value((num(X_76769) / ((num(z_76770) * 0.5) + 700.0)))}; call(G.noise_261, undefined, t169021, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_76776 > 0.0) ? Value(({ double t169022 = ((1.0 - std::exp(((-cape2_76776) * 3.0))) * (90.0 + (num(z_76770) * 0.03))); (t169022 * (0.7 + (0.5 * num(n3_76775)))); })) : ({ const Value t169023[] = {Value(8.0), z_76770}; call(G.deep2_2750, undefined, t169023, uint32_t(2)); }));
}
// function 86487
Value w12618(const Call& c) { (void)c;     Value __77593 = c[0]; Value e_77594 = c[1]; 
return listed({listed({add(Value((-10.0)), e_77594), Value(3.8)}), listed({add(Value((-10.0)), e_77594), Value(4.7)})});
}
// turtlenest 86678
Value w12634(const Call& c) { Globals& G = *now_; (void)c;     Value K_77718 = c[0]; Value q2_77719 = c[1]; Value T5_77720 = c[2]; 
Value P16_77721 = ({ const Value t171728[] = {K_77718, T5_77720}; call(G.small6_2778, undefined, t171728, uint32_t(2)); });
for (Walk t171729(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t171729.next();) { Value a2_77722 = t171729.now();
(void)({ const Value t171730 = P16_77721; ({ const Value t171731[] = {listed({listed({listed({a2_77722, Value(0.0)}), listed({a2_77722, Value(1.1)})})}), ({ const Value t171732 = T5_77720; ({ const Value t171733[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t171732, NM(188), SITE(114765), t171733, uint32_t(1)); }); }), Value(1.4)}; invoke(t171730, NM(281), SITE(114766), t171731, uint32_t(3)); }); });
}
(void)({ const Value t171734 = P16_77721; ({ const Value t171735[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t171736 = T5_77720; ({ const Value t171737[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t171736, NM(188), SITE(114767), t171737, uint32_t(1)); }); }), Value(1.2)}; invoke(t171734, NM(281), SITE(114768), t171735, uint32_t(3)); }); });
(void)({ const Value t171738 = P16_77721; ({ const Value t171739[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t171740 = T5_77720; ({ const Value t171741[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t171740, NM(188), SITE(114769), t171741, uint32_t(1)); }); })}; invoke(t171738, NM(84), SITE(114770), t171739, uint32_t(5)); }); });
(void)({ const Value t171742 = P16_77721; ({ const Value t171743[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t171744 = T5_77720; ({ const Value t171745[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t171744, NM(188), SITE(114771), t171745, uint32_t(1)); }); }), Value(false)}; invoke(t171742, NM(267), SITE(114772), t171743, uint32_t(5)); }); });
(void)({ const Value t171746 = P16_77721; ({ const Value t171747[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t171748 = T5_77720; ({ const Value t171749[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t171748, NM(188), SITE(114773), t171749, uint32_t(1)); }); }), Value(false)}; invoke(t171746, NM(267), SITE(114774), t171747, uint32_t(5)); }); });
(void)({ const Value t171750 = P16_77721; ({ const Value t171751[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t171752 = T5_77720; ({ const Value t171753[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t171752, NM(188), SITE(114775), t171753, uint32_t(1)); }); }), Value(1.2)}; invoke(t171750, NM(281), SITE(114776), t171751, uint32_t(3)); }); });
return undefined;
}
// cabrio 86780
Value w12646(const Call& c) { Globals& G = *now_; (void)c;     Value K_77812 = c[0]; Value q2_77813 = c[1]; Value T5_77814 = c[2]; 
Value old3_77815 = ({ const Value t171952 = T5_77814; ({ const Value t171953[] = {Value(1.0)}; invoke(t171952, NM(165), SITE(114929), t171953, uint32_t(1)); }); });
(void)({ const Value t171954[] = {K_77812, made(SHAPE(462), {(less(old3_77815, Value(0.4), 0) ? TX(257) : Value((less(old3_77815, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_77813, NM(78), SITE(114930)), Value(1.0), Value(0.0), Value(5.0), ({ Value t171955 = G.COATS4_2782; element(t171955, double(i32(num(get(q2_77813, NM(148), SITE(114931)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_77813, NM(146), SITE(114932))) - 0.6)), (less(get(q2_77813, NM(146), SITE(114935)), Value(52.0), 0) ? get(get(K_77812, NM(157), SITE(114933)), NM(42), SITE(114934)) : Value(function(w12647, "", 1, {K_77812, q2_77813}, 2)))}; call(G.park_2781, undefined, t171954, uint32_t(4)); });
if (less(({ const Value t171956 = T5_77814; ({ const Value t171957[] = {Value(2.0)}; invoke(t171956, NM(165), SITE(114936), t171957, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t171958 = K_77812; ({ const Value t171959[] = {Value((num(get(q2_77813, NM(78), SITE(114937))) - 3.0)), get(q2_77813, NM(146), SITE(114938)), ({ Obj* t171960 = object(3); copyInto(t171960, ({ const Value t171961 = K_77812; ({ const Value t171962[] = {get(q2_77813, NM(148), SITE(114939))}; invoke(t171961, NM(384), SITE(114940), t171962, uint32_t(1)); }); })); t171960->put(NM(58), TX(967)); t171960->put(NM(152), Value(1.0)); Value{t171960}; })}; invoke(t171958, NM(164), SITE(114941), t171959, uint32_t(3)); }); });
}
return undefined;
}
// airboat 86937
Value w12665(const Call& c) { Globals& G = *now_; (void)c;     Value K_77927 = c[0]; Value q2_77928 = c[1]; Value T5_77929 = c[2]; 
const Value t172330 = listOf(({ const Value t172326[] = {({ Value t172329 = get(K_77927, NM(161), SITE(115183)); add(t172329, Value((num(({ const Value t172327 = T5_77929; ({ const Value t172328[] = {Value(2.0)}; invoke(t172327, NM(165), SITE(115184), t172328, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_2330, undefined, t172326, uint32_t(4)); })); Value u_77930 = element(t172330, 0.0); Value off3_77931 = element(t172330, 1.0); Value h4_77932 = element(t172330, 2.0); Value z_77933 = add(get(q2_77928, NM(146), SITE(115185)), off3_77931); Value X_77934 = add(get(q2_77928, NM(78), SITE(115186)), u_77930); double m3_77935 = ({ Value t172331 = get(K_77927, NM(208), SITE(115187)); (num(t172331) / num(add(z_77933, get(K_77927, NM(319), SITE(115188))))); }); Value x_77936 = ({ const Value t172332 = K_77927; ({ const Value t172333[] = {X_77934, z_77933}; invoke(t172332, NM(328), SITE(115189), t172333, uint32_t(2)); }); });
if ((less(x_77936, Value((num(get(get(K_77927, NM(84), SITE(115190)), NM(7), SITE(115191))) - 60.0)), 0) || less(x_77936, add(get(K_77927, NM(332), SITE(115192)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t172334 = 0.9; set(get(K_77927, NM(167), SITE(115193)), NM(189), Value(t172334), SITE(115194)); t172334; });
(void)({ Value t172341 = ({ const Value t172335[] = {K_77927, x_77936, ({ const Value t172336 = K_77927; ({ const Value t172337[] = {({ const Value t172338 = get(K_77927, NM(79), SITE(115195)); ({ const Value t172339[] = {X_77934, z_77933}; invoke(t172338, NM(54), SITE(115196), t172339, uint32_t(2)); }); }), z_77933}; invoke(t172336, NM(329), SITE(115197), t172337, uint32_t(2)); }); }), Value(m3_77935), get(T5_77929, NM(274), SITE(115198)), ({ const Value t172340[] = {h4_77932, Value(0.4)}; call(G.broad_2332, undefined, t172340, uint32_t(2)); })}; call(G.pen5_2532, undefined, t172335, uint32_t(6)); }); Value t172342 = Value(function(w12666, "", 1, {T5_77929}, 2)); f3066(K_77927, t172341, t172342, get(q2_77928, NM(148), SITE(115199)), u_77930, true); });
(void)({ const double t172343 = 1.0; set(get(K_77927, NM(167), SITE(115200)), NM(30), Value(t172343), SITE(115201)); t172343; });
return undefined;
}
// glass 87537
Value w12714(const Call& c) { Globals& G = *now_; (void)c;     Value K_78175 = c[0]; Value h4_78176 = c[1]; 
return ({ const Value t173049 = K_78175; ({ const Value t173050[] = {({ const Value t173051 = K_78175; ({ const Value t173052[] = {({ const Value t173053 = get(K_78175, NM(198), SITE(115705)); ({ const Value t173054[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t173053, NM(302), SITE(115706), t173054, uint32_t(1)); }); }), G.WARM18_2834, Value(({ double t173055 = (0.75 * num(get(get(K_78175, NM(198), SITE(115707)), NM(230), SITE(115708)))); (t173055 * (less(h4_78176, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t173051, NM(269), SITE(115709), t173052, uint32_t(3)); }); })}; invoke(t173049, NM(268), SITE(115710), t173050, uint32_t(1)); }); });
}
// cathedral 88523
Value w12768(const Call& c) { Globals& G = *now_; (void)c;     Value K_78549 = c[0]; Value i_78550 = c[1]; Value T5_78551 = c[2]; 
Value P16_78552 = ({ const Value t174073[] = {K_78549, i_78550, T5_78551}; call(G.PT3_2842, undefined, t174073, uint32_t(3)); }); Value mat5_78553 = ({ const Value t174074[] = {K_78549}; call(G.near6_2529, undefined, t174074, uint32_t(1)); }); Value wall5_78554 = ({ const Value t174075[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_78553, undefined, t174075, uint32_t(1)); }); Value dk_78555 = ({ const Value t174076[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_78553, undefined, t174076, uint32_t(1)); }); Value tile_78556 = ({ const Value t174077[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_78553, undefined, t174077, uint32_t(1)); });
(void)({ const Value t174078 = P16_78552; ({ const Value t174079[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall5_78554}; invoke(t174078, NM(84), SITE(116225), t174079, uint32_t(5)); }); });
(void)({ const Value t174080 = P16_78552; ({ const Value t174081[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall5_78554}; invoke(t174080, NM(280), SITE(116226), t174081, uint32_t(2)); }); });
for (Walk t174082(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t174082.next();) { const Value t174083 = listOf(t174082.now()); Value x_78557 = element(t174083, 0.0); Value y_78558 = element(t174083, 1.0); Value r_78559 = element(t174083, 2.0);
{
(void)({ const Value t174084 = P16_78552; ({ const Value t174085[] = {listed({listed({Value((num(x_78557) - num(r_78559))), y_78558}), listed({Value((num(x_78557) - num(r_78559))), add(y_78558, Value(1.2))}), listed({x_78557, add(y_78558, Value(2.3)), add(x_78557, r_78559), add(y_78558, Value(1.2))}), listed({add(x_78557, r_78559), y_78558})}), dk_78555}; invoke(t174084, NM(518), SITE(116227), t174085, uint32_t(2)); }); });
(void)({ const Value t174086 = P16_78552; ({ const Value t174087[] = {listed({listed({Value((num(x_78557) - 0.45)), add(y_78558, Value(0.3))}), listed({Value((num(x_78557) - 0.3)), add(y_78558, Value(1.2)), x_78557, add(y_78558, Value(1.3))}), listed({add(x_78557, Value(0.3)), add(y_78558, Value(1.2)), add(x_78557, Value(0.45)), add(y_78558, Value(0.3))})}), ({ const Value t174088[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_78553, undefined, t174088, uint32_t(1)); })}; invoke(t174086, NM(518), SITE(116228), t174087, uint32_t(2)); }); });
}
}
(void)({ const Value t174089 = P16_78552; ({ const Value t174090[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t174091[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_78553, undefined, t174091, uint32_t(1)); }), Value(1.6)}; invoke(t174089, NM(281), SITE(116229), t174090, uint32_t(3)); }); });
(void)({ const Value t174092 = P16_78552; ({ const Value t174093[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t174094[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_78553, undefined, t174094, uint32_t(1)); })}; invoke(t174092, NM(84), SITE(116230), t174093, uint32_t(5)); }); });
(void)({ const Value t174095 = P16_78552; ({ const Value t174096[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t174097[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_78553, undefined, t174097, uint32_t(1)); })}; invoke(t174095, NM(518), SITE(116231), t174096, uint32_t(2)); }); });
(void)({ const Value t174098 = P16_78552; ({ const Value t174099[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t174100[] = {K_78549, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2531, undefined, t174100, uint32_t(3)); })}; invoke(t174098, NM(267), SITE(116232), t174099, uint32_t(4)); }); });
(void)({ const Value t174101 = P16_78552; ({ const Value t174102[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall5_78554}; invoke(t174101, NM(84), SITE(116233), t174102, uint32_t(5)); }); });
(void)({ const Value t174103 = P16_78552; ({ const Value t174104[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile_78556}; invoke(t174103, NM(280), SITE(116234), t174104, uint32_t(2)); }); });
for (Walk t174105(listed({Value(11.4), Value(15.0), Value(18.6)})); t174105.next();) { Value x_78560 = t174105.now();
(void)({ const Value t174106 = P16_78552; ({ const Value t174107[] = {listed({listed({Value((num(x_78560) - 0.8)), Value(2.0)}), listed({Value((num(x_78560) - 0.8)), Value(4.6)}), listed({x_78560, Value(6.0), add(x_78560, Value(0.8)), Value(4.6)}), listed({add(x_78560, Value(0.8)), Value(2.0)})}), ({ const Value t174108[] = {K_78549, Value((num(x_78560) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2531, undefined, t174108, uint32_t(3)); })}; invoke(t174106, NM(518), SITE(116235), t174107, uint32_t(2)); }); });
}
(void)({ const Value t174109[] = {K_78549, P16_78552, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM18_2834, Value(1.0), Value(3.0)}; call(G.lampRow_2588, undefined, t174109, uint32_t(6)); });
if (less(get(get(K_78549, NM(198), SITE(116236)), NM(230), SITE(116237)), Value(0.01), 1)) {
(void)({ const Value t174110[] = {K_78549, ({ const Value t174111 = P16_78552; ({ const Value t174112[] = {Value(0.0)}; invoke(t174111, NM(122), SITE(116238), t174112, uint32_t(1)); }); }), ({ const Value t174113 = P16_78552; ({ const Value t174114[] = {Value(8.0)}; invoke(t174113, NM(276), SITE(116239), t174114, uint32_t(1)); }); }), Value((13.0 * num(get(P16_78552, NM(270), SITE(116240))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K_78549, NM(198), SITE(116241)), NM(230), SITE(116242)))))}; call(G.glow3_2533, undefined, t174110, uint32_t(6)); });
}
(void)({ Value t174116 = get(i_78550, NM(144), SITE(116243)); f3062(K_78549, P16_78552, Value((-13.0)), Value(9.0), t174116, ({ const Value t174115[] = {G.LEAF2_2837}; call(mat5_78553, undefined, t174115, uint32_t(1)); }), TX(2151)); });
return undefined;
}
// function 89265
Value w12844(const Call& c) { (void)c;     Value x_79093 = c[0]; 
return listed({listed({x_79093, Value((-0.5))}), listed({x_79093, Value(2.2)})});
}
// roomAt 90993
Value w12995(const Call& c) { (void)c;     Value q2_79649 = c[0]; Value s2_79650 = c[1]; 
{ double i_79651 = 0.0;
for (; ({ double t177153 = i_79651; less(Value(t177153), get(q2_79649, NM(1625), SITE(117944)), 0); }); (i_79651 = (i_79651 + 1.0))) {
if ((less(s2_79650, ({ Value t177154 = get(q2_79649, NM(1624), SITE(117945)); element(t177154, i_79651); }), 3) && less(s2_79650, ({ Value t177155 = get(q2_79649, NM(1624), SITE(117946)); element(t177155, (i_79651 + 1.0)); }), 0))) {
return Value(i_79651);
}
} }
return (less(s2_79650, element(get(q2_79649, NM(1624), SITE(117948)), 0.0), 0) ? Value((-1.0)) : get(q2_79649, NM(1625), SITE(117947)));
}
// function 91251
Value w13008(const Call& c) { (void)c;     Value q2_79688 = c[0]; 
return Value(equal(get(q2_79688, NM(57), SITE(118004)), TX(206)));
}
// pipe 94847
Value w13268(const Call& c) { (void)c;     Value B13_80749 = c[0]; Value y_80750 = c[1]; Value q2_80751 = c[2]; Value w_80752 = c[3]; 
(void)({ const Value t179362 = B13_80749; ({ const Value t179363[] = {listed({listed({Value((-6.0)), y_80750}), listed({Value(6.0), y_80750})}), q2_80751, w_80752}; invoke(t179362, NM(49), SITE(119234), t179363, uint32_t(3)); }); });
(void)({ const Value t179364 = B13_80749; ({ const Value t179365[] = {listed({listed({Value((-6.0)), add(y_80750, Value((num(w_80752) * 0.24)))}), listed({Value(6.0), add(y_80750, Value((num(w_80752) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_80752) * 0.16)), Value(0.7)}; invoke(t179364, NM(49), SITE(119235), t179365, uint32_t(4)); }); });
{ double x_80753 = (-5.0);
for (; (x_80753 < 6.0); (void)(x_80753 = (x_80753 + 3.4))) {
(void)({ const Value t179367 = B13_80749; ({ const Value t179368[] = {Value(x_80753), Value((num(y_80750) - (num(w_80752) * 0.7))), Value(0.16), Value((num(w_80752) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t179367, NM(84), SITE(119236), t179368, uint32_t(6)); }); });
} }
return undefined;
}
// f3 96767
Value f13389(Value q2_81418, Value T5_81416) { 
return ({ const Value t181222 = T5_81416; ({ const Value t181223[] = {q2_81418}; invoke(t181222, NM(275), SITE(120280), t181223, uint32_t(1)); }); });
}
Value w13389(const Call& c) { (void)c; const Value T5_81416 = c.fn->held_()[0]; return Value(f13389(c[0], T5_81416)); }
// function 96887
Value w13403(const Call& c) { (void)c;     const Value t181461 = listOf(c[0]); Value x_81490 = element(t181461, 0.0); Value y_81491 = element(t181461, 1.0); 
return listed({listed({listed({Value((num(x_81490) - 4.0)), Value(0.0)}), listed({x_81490, y_81491})}), listed({listed({add(x_81490, Value(4.0)), Value(0.0)}), listed({x_81490, y_81491})})});
}
// r 98640
Value f13566(double e_82397, double k_82398, double n3_82399) { Globals& G = *now_; 
return ({ const Value t183282[] = {Value((777.0 + n3_82399)), Value(e_82397), Value(k_82398)}; call(G.hash_260, undefined, t183282, uint32_t(3)); });
}
// shine3 99705
Value w13602(const Call& c) { Globals& G = *now_; (void)c;     Value K_82547 = c[0]; Value X_82548 = c[1]; Value q2_82549 = c[2]; Value k_82550 = c[3]; 
return ({ const Value t183440[] = {K_82547, null, Value(function(w13603, "", 1, {X_82548, q2_82549, k_82550}, 2))}; call(G.alive_1969, undefined, t183440, uint32_t(3)); });
}
// function 99837
Value w13611(const Call& c) { (void)c;   const Value x_82594 = c.fn->held_()[0]; const Value w_82595 = c.fn->held_()[1]; const double W9_82604 = num(c.fn->held_()[2]); const Value b_82596 = c.fn->held_()[3]; const Value h4_82597 = c.fn->held_()[4];  Value __82610 = c[0]; Value e_82611 = c[1]; 
return listed({listed({Value(({ double t183543 = (num(x_82594) - (num(w_82595) / 2.0)); (t183543 + (num(e_82611) * W9_82604)); })), b_82596}), listed({Value(({ double t183544 = (num(x_82594) - (num(w_82595) / 2.0)); (t183544 + (num(e_82611) * W9_82604)); })), add(b_82596, h4_82597)})});
}
// goes 100114
Value w13622(const Call& c) { Globals& G = *now_; (void)c;     Value K_82669 = c[0]; Value X_82670 = c[1]; Value z_82671 = c[2]; Value seed2_82672 = c[3]; Value len2_82673 = c[4]; Value v_82674 = c[5]; Value t183657 = c[6]; if (t183657.undef()) t183657 = Value(object()); Value o_82675 = t183657; Value f3_82676 = c[7]; 
double dir_82677 = (less(({ const Value t183658[] = {seed2_82672, Value(31.0)}; call(G.hash_260, undefined, t183658, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t183661 = listOf(({ const Value t183659[] = {get(K_82669, NM(161), SITE(121548)), v_82674, len2_82673, Value((num(({ const Value t183660[] = {seed2_82672, Value(32.0)}; call(G.hash_260, undefined, t183660, uint32_t(2)); })) * num(len2_82673))), Value(4.0)}; call(G.way_3312, undefined, t183659, uint32_t(5)); })); Value u_82678 = element(t183661, 0.0); Value a2_82679 = element(t183661, 1.0); Value k_82680 = ({ const Value t183662 = K_82669; ({ const Value t183663[] = {seed2_82672}; invoke(t183662, NM(384), SITE(121549), t183663, uint32_t(1)); }); });
if (less(a2_82679, Value(0.02), 0)) {
return undefined;
}
Value c2_82681 = get(K_82669, NM(167), SITE(121550)); Value g_82682 = get(c2_82681, NM(30), SITE(121551));
(void)({ const double t183664 = (num(g_82682) * num(a2_82679)); set(c2_82681, NM(30), Value(t183664), SITE(121552)); t183664; });
if (truthy(f3_82676)) {
(void)({ const Value t183665[] = {add(X_82670, Value((dir_82677 * num(u_82678)))), Value(dir_82677), u_82678}; call(f3_82676, undefined, t183665, uint32_t(3)); });
} else {
(void)({ const Value t183666 = K_82669; ({ const Value t183667[] = {add(X_82670, Value((dir_82677 * num(u_82678)))), z_82671, ({ Obj* t183668 = object(4); copyInto(t183668, k_82680); t183668->put(NM(152), Value(dir_82677)); t183668->put(NM(149), Value(((num(u_82678) / 0.72) * M_PI))); copyInto(t183668, o_82675); Value{t183668}; })}; invoke(t183666, NM(164), SITE(121553), t183667, uint32_t(3)); }); });
}
(void)({ const Value t183669 = g_82682; set(c2_82681, NM(30), t183669, SITE(121554)); t183669; });
return undefined;
}
// squidboats 101341
Value w13681(const Call& c) { Globals& G = *now_; (void)c;     Value K_83155 = c[0]; Value i_83156 = c[1]; Value T5_83157 = c[2]; 
const Value t185033 = K_83155; needObject(t185033); Value L3_83158 = get(t185033, NM(198), SITE(122272)); Value y_83159 = ({ const Value t185034 = K_83155; ({ const Value t185035[] = {Value(0.0), get(i_83156, NM(146), SITE(122273))}; invoke(t185034, NM(329), SITE(122274), t185035, uint32_t(2)); }); }); double n3_83160 = 7.0;
{ double e_83161 = 0.0;
for (; (e_83161 < n3_83160); (e_83161 = (e_83161 + 1.0))) {
{
Value x_83162 = ({ Value t185041 = get(T5_83157, NM(122), SITE(122275)); add(t185041, Value(({ double t185040 = ({ double t185039 = ((e_83161 - (n3_83160 / 2.0)) * 230.0); (t185039 + (170.0 * num(({ const Value t185037 = T5_83157; ({ const Value t185038[] = {Value(e_83161)}; invoke(t185037, NM(165), SITE(122276), t185038, uint32_t(1)); }); })))); }); (t185040 * num(get(T5_83157, NM(270), SITE(122277)))); }))); });
if (less(({ const Value t185042[] = {K_83155}; call(G.eve3_3261, undefined, t185042, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t185046 = get(K_83155, NM(167), SITE(122279)); ({ const Value t185045 = ({ const Value t185043 = T5_83157; ({ const Value t185044[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t185043, NM(275), SITE(122278), t185044, uint32_t(1)); }); }); set(t185046, NM(27), t185045, SITE(122280)); t185045; }); });
(void)({ const Value t185047 = get(K_83155, NM(167), SITE(122281)); ({ const Value t185048[] = {Value((num(x_83162) - 2.6)), Value((num(y_83159) - 1.8)), Value(5.2), Value(1.8)}; invoke(t185047, NM(46), SITE(122282), t185048, uint32_t(4)); }); });
}
}
if (less(({ const Value t185049[] = {K_83155}; call(G.eve3_3261, undefined, t185049, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t185050[] = {K_83155, x_83162, Value((num(y_83159) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t185051[] = {K_83155}; call(G.eve3_3261, undefined, t185051, uint32_t(1)); }))))}; call(G.glow3_2533, undefined, t185050, uint32_t(6)); });
(void)({ Value t185056 = get(K_83155, NM(167), SITE(122284)); ({ const Value t185055 = ({ const Value t185052 = K_83155; ({ const Value t185053[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t185054[] = {K_83155}; call(G.eve3_3261, undefined, t185054, uint32_t(1)); })}; invoke(t185052, NM(268), SITE(122283), t185053, uint32_t(2)); }); }); set(t185056, NM(27), t185055, SITE(122285)); t185055; }); });
(void)({ const Value t185057 = get(K_83155, NM(167), SITE(122286)); ({ const Value t185058[] = {Value((num(x_83162) - 2.4)), Value((num(y_83159) - 2.8)), Value(4.8), Value(1.4)}; invoke(t185057, NM(46), SITE(122287), t185058, uint32_t(4)); }); });
(void)({ Value t185063 = get(K_83155, NM(167), SITE(122289)); ({ const Value t185062 = ({ const Value t185059 = K_83155; ({ const Value t185060[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t185061[] = {K_83155}; call(G.eve3_3261, undefined, t185061, uint32_t(1)); }))))}; invoke(t185059, NM(268), SITE(122288), t185060, uint32_t(2)); }); }); set(t185063, NM(27), t185062, SITE(122290)); t185062; }); });
(void)({ const Value t185064 = get(K_83155, NM(167), SITE(122291)); ({ const Value t185065[] = {Value((num(x_83162) - 1.2)), y_83159, Value(2.4), Value(5.0)}; invoke(t185064, NM(46), SITE(122292), t185065, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// noticeboard 101430
Value w13687(const Call& c) { Globals& G = *now_; (void)c;     Value K_83208 = c[0]; Value i_83209 = c[1]; Value T5_83210 = c[2]; 
Value P16_83211 = ({ const Value t185240[] = {K_83208, T5_83210}; call(G.at7_3368, undefined, t185240, uint32_t(2)); }); Value f3_83212 = ({ const Value t185241[] = {K_83208}; call(G.near6_2529, undefined, t185241, uint32_t(1)); });
(void)({ const Value t185242 = P16_83211; ({ const Value t185243[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t185244[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_83212, undefined, t185244, uint32_t(1)); })}; invoke(t185242, NM(84), SITE(122382), t185243, uint32_t(5)); }); });
(void)({ const Value t185245 = P16_83211; ({ const Value t185246[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t185247[] = {element(G.WOOD4_3357, 0.0)}; call(f3_83212, undefined, t185247, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P16_83211, NM(270), SITE(122383))))))}; invoke(t185245, NM(281), SITE(122384), t185246, uint32_t(3)); }); });
for (Walk t185248(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(8810)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(8811)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(8812)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2364)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(8813)})})); t185248.next();) { const Value t185249 = listOf(t185248.now()); Value a2_83213 = element(t185249, 0.0); Value b_83214 = element(t185249, 1.0); Value w_83215 = element(t185249, 2.0); Value t_83216 = element(t185249, 3.0);
{
(void)({ const Value t185250 = P16_83211; ({ const Value t185251[] = {a2_83213, b_83214, w_83215, Value(0.84), ({ const Value t185252[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_83212, undefined, t185252, uint32_t(1)); })}; invoke(t185250, NM(84), SITE(122385), t185251, uint32_t(5)); }); });
(void)({ const Value t185253 = P16_83211; ({ const Value t185254[] = {t_83216, add(a2_83213, Value((num(w_83215) / 2.0))), add(b_83214, Value(0.22)), Value(0.46), ({ const Value t185255[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_83212, undefined, t185255, uint32_t(1)); })}; invoke(t185253, NM(39), SITE(122386), t185254, uint32_t(5)); }); });
}
}
(void)({ const Value t185256[] = {K_83208, P16_83211, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t185257[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_83212, undefined, t185257, uint32_t(1)); }), made(SHAPE(1978), {TX(208), Value(0.4), Value(0.5), Value(true)})}; call(G.roof2_3270, undefined, t185256, uint32_t(8)); });
(void)({ const Value t185258[] = {K_83208, P16_83211, Value(5.4), Value(2.0)}; call(G.lantern_3362, undefined, t185258, uint32_t(4)); });
(void)({ const Value t185259[] = {K_83208, P16_83211, Value(8.4), Value(6.0), TX(2343), ({ const Value t185260[] = {get(i_83209, NM(144), SITE(122387)), Value(6.0)}; call(G.mod2_3315, undefined, t185260, uint32_t(2)); })}; call(G.grow2_3302, undefined, t185259, uint32_t(6)); });
return undefined;
}
// honestystall 102093
Value w13753(const Call& c) { Globals& G = *now_; (void)c;     Value K_83606 = c[0]; Value q2_83607 = c[1]; Value T5_83608 = c[2]; 
Value P16_83609 = ({ const Value t186293[] = {K_83606, T5_83608}; call(G.at8_3407, undefined, t186293, uint32_t(2)); }); Value f3_83610 = ({ const Value t186294[] = {K_83606}; call(G.near6_2529, undefined, t186294, uint32_t(1)); }); Value d_83611 = ({ const Value t186295[] = {K_83606}; call(G.dayOf2_3249, undefined, t186295, uint32_t(1)); }); Value G17_83612 = ((less(d_83611, Value(100.0), 0) || less(d_83611, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_83611, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t186296 = T5_83608; ({ const Value t186297[] = {get(T5_83608, NM(7), SITE(122917)), get(T5_83608, NM(8), SITE(122918)), Value(1.4)}; invoke(t186296, NM(346), SITE(122919), t186297, uint32_t(3)); }); });
(void)({ const Value t186298 = P16_83609; ({ const Value t186299[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t186300[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_83610, undefined, t186300, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P16_83609, NM(270), SITE(122920))))))}; invoke(t186298, NM(281), SITE(122921), t186299, uint32_t(3)); }); });
for (Walk t186301(listed({Value(0.5), Value(1.05)})); t186301.next();) { Value y_83613 = t186301.now();
{
(void)({ const Value t186302 = P16_83609; ({ const Value t186303[] = {Value((-1.3)), y_83613, Value(2.6), Value(0.07), ({ const Value t186304[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_83610, undefined, t186304, uint32_t(1)); })}; invoke(t186302, NM(84), SITE(122922), t186303, uint32_t(5)); }); });
{ double e_83614 = 0.0;
for (; (e_83614 < 8.0); (e_83614 = (e_83614 + 1.0))) {
(void)({ const Value t186306 = P16_83609; ({ const Value t186307[] = {({ const Value t186308[] = {({ Value t186309 = get(q2_83607, NM(148), SITE(122923)); add(t186309, Value(e_83614)); }), Value(((-1.1) + (e_83614 * 0.32))), add(y_83613, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_2546, undefined, t186308, uint32_t(7)); }), ({ const Value t186310[] = {element(G17_83612, Jmod(({ double t186311 = e_83614; (t186311 + (less(y_83613, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_83610, undefined, t186310, uint32_t(1)); }), Value(false)}; invoke(t186306, NM(280), SITE(122924), t186307, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t186312 = P16_83609; ({ const Value t186313[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t186314[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_83610, undefined, t186314, uint32_t(1)); })}; invoke(t186312, NM(280), SITE(122925), t186313, uint32_t(2)); }); });
(void)({ const Value t186315 = P16_83609; ({ const Value t186316[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t186317[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_83610, undefined, t186317, uint32_t(1)); })}; invoke(t186315, NM(84), SITE(122926), t186316, uint32_t(5)); }); });
(void)({ const Value t186318 = P16_83609; ({ const Value t186319[] = {TX(8829), Value(0.0), Value(1.51), Value(0.2), ({ const Value t186320[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_83610, undefined, t186320, uint32_t(1)); })}; invoke(t186318, NM(39), SITE(122927), t186319, uint32_t(5)); }); });
(void)({ const Value t186321 = P16_83609; ({ const Value t186322[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t186323[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_83610, undefined, t186323, uint32_t(1)); })}; invoke(t186321, NM(84), SITE(122928), t186322, uint32_t(5)); }); });
return undefined;
}
// truckshow 102584
Value w13806(const Call& c) { Globals& G = *now_; (void)c;     Value K_83978 = c[0]; Value q2_83979 = c[1]; Value T5_83980 = c[2]; 
Value H6_83981 = get(get(K_83978, NM(157), SITE(123597)), NM(42), SITE(123598)); Value P16_83982 = get(get(get(get(K_83978, NM(157), SITE(123599)), NM(79), SITE(123600)), NM(751), SITE(123601)), NM(302), SITE(123602));
{ double e_83983 = 0.0;
for (; (e_83983 < 1.0); (e_83983 = (e_83983 + 1.0))) {
(void)({ const Value t187454 = K_83978; ({ const Value t187455[] = {made(SHAPE(505), {TX(8881), add(Value(40.0), ({ const Value t187456[] = {get(q2_83979, NM(148), SITE(123603)), Value(60.0)}; call(G.mod2_3315, undefined, t187456, uint32_t(2)); })), ({ Value t187457 = get(q2_83979, NM(78), SITE(123604)); add(t187457, Value((e_83983 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P16_83982, ({ const Value t187458[] = {get(q2_83979, NM(148), SITE(123605)), lengthOf(P16_83982, SITE(123606))}; call(G.mod2_3315, undefined, t187458, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_83979, NM(146), SITE(123607)), H6_83981}; invoke(t187454, NM(1515), SITE(123608), t187455, uint32_t(3)); }); });
} }
return undefined;
}
// tube 106264
Value w14097(const Call& c) { (void)c;     Value T5_85389 = c[0]; Value sc_85390 = c[1]; Value L3_85391 = c[2]; Value i_85392 = c[3]; 
const Value t190089 = T5_85389; needObject(t190089); Value box10_85393 = get(t190089, NM(84), SITE(125194)); double s2_85394 = (num(get(i_85392, NM(78), SITE(125195))) - 2.6);
(void)({ const Value t190090[] = {Value((s2_85394 + 0.4)), Value((s2_85394 + 1.9)), Value(29.0), Value(30.5), Value(13.3), Value(14.7), listed({Value(196.0), Value(202.0), Value(204.0)})}; call(box10_85393, undefined, t190090, uint32_t(7)); });
return undefined;
}
// function 108560
Value w14259(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_86428 = c.fn->held_()[0];   
Value l_86429 = Value(array()); Value first3_86430 = (less(s2_86428, Value(0.0), 0) ? listed({TX(8925), TX(8926), TX(8927), TX(8928), TX(8929), TX(8930), TX(8931), TX(8932), TX(8933), TX(8934), TX(8935), TX(8936)}) : listed({TX(8937), TX(8938), TX(8939), TX(8940), TX(8941), TX(8942), TX(8933), TX(8943), TX(8944), TX(8945), TX(8946), TX(8927)})); Value all6_86431 = listed({TX(2492), TX(3179), TX(8947), TX(7574), TX(8401), TX(8948), TX(8949), TX(8950), TX(1508), TX(8948)});
double X_86432 = (less(s2_86428, Value(0.0), 0) ? (-76.0) : (-70.0)); Value was_86433 = TX(2);
{ double i_86434 = 0.0;
for (; (X_86432 < 1700.0); (i_86434 = (i_86434 + 1.0))) {
{
const Value t191803 = listOf(({ const Value t191802 = ({ Value t191799; t191799 = ({ const Value t191800 = element(first3_86430, i_86434); if (t191800.none()) goto L191798; ({ const Value t191801[] = {TX(1)}; invoke(t191800, NM(20), SITE(126126), t191801, uint32_t(1)); }); }); L191798: t191799; }); truthy(t191802) ? t191802 : Value(array()); })); Value k_86435 = element(t191803, 0.0); Value w_86436 = element(t191803, 1.0);
if (!truthy(k_86435)) {
{
double e_86437 = double(i32(({ Value t191805 = ({ const Value t191804[] = {Value(86.0), Value(i_86434), add(s2_86428, Value(2.0))}; call(G.hash_260, undefined, t191804, uint32_t(3)); }); (num(t191805) * num(lengthOf(all6_86431, SITE(126127)))); })) | i32(0.0));
if (({ Value t191806 = element(all6_86431, e_86437); equal(t191806, was_86433); })) {
(void)(e_86437 = ({ double t191807 = (e_86437 + 3.0); Jmod(t191807, num(lengthOf(all6_86431, SITE(126128)))); }));
}
(void)(k_86435 = element(all6_86431, e_86437));
(void)(w_86436 = Value((15.0 + (25.0 * num(({ const Value t191808[] = {Value(87.0), Value(i_86434), add(s2_86428, Value(2.0))}; call(G.hash_260, undefined, t191808, uint32_t(3)); }))))));
}
}
(void)({ const Value t191809 = l_86429; ({ const Value t191810[] = {listed({Value(X_86432), Value(({ double t191811 = X_86432; (t191811 + num(w_86436)); })), k_86435})}; invoke(t191809, NM(2), SITE(126129), t191810, uint32_t(1)); }); });
(void)(X_86432 = ({ double t191812 = X_86432; (t191812 + num(w_86436)); }));
(void)(was_86433 = k_86435);
}
} }
return l_86429;
}
// bricks 108728
Value w14286(const Call& c) { (void)c;   const Value K_86486 = c.fn->held_()[0]; const Value a2_86487 = c.fn->held_()[1]; const Value b_86488 = c.fn->held_()[2]; const Value g_86489 = c.fn->held_()[3]; const Value S37_86492 = c.fn->held_()[4];  Value A3_86586 = c[0]; Value B13_86587 = c[1]; 
return f14269(A3_86586, B13_86587, 1.5, Value(function(w14287, "", 3, {K_86486}, 2)), a2_86487, b_86488, g_86489, S37_86492);
}
// up 108790
Value w14296(const Call& c) { (void)c;      
return TX(8951);
}
// build 108972
Value w14307(const Call& c) { Globals& G = *now_; (void)c;     Value K_86713 = c[0]; Value X_86714 = c[1]; Value near13_86715 = c[2]; Value s2_86716 = c[3]; 
(void)({ const Value t192419 = K_86713; ({ const Value t192420[] = {add(X_86714, Value(12.0)), Value(0.5)}; invoke(t192419, NM(54), SITE(126404), t192420, uint32_t(2)); }); });
(void)({ const Value t192421 = G.FENCE_3700; ({ const Value t192422[] = {K_86713, Value((num(X_86714) - 4.0)), add(X_86714, Value(30.0))}; invoke(t192421, NM(3191), SITE(126405), t192422, uint32_t(3)); }); });
(void)({ const double t192423 = (0.35 + (0.65 * num(near13_86715))); set(K_86713, NM(558), Value(t192423), SITE(126406)); t192423; });
(void)({ const Value t192424 = K_86713; ({ const Value t192425[] = {Value((num(X_86714) - 4.0)), add(X_86714, Value(30.0)), Value(0.7), Value(0.7), Value(0.38)}; invoke(t192424, NM(1750), SITE(126407), t192425, uint32_t(5)); }); });
(void)({ const Value t192426 = K_86713; ({ const Value t192427[] = {Value((num(X_86714) - 4.0)), add(X_86714, Value(30.0)), Value(1.4), Value(1.0), Value(0.42)}; invoke(t192426, NM(1750), SITE(126408), t192427, uint32_t(5)); }); });
(void)({ const double t192428 = 1.0; set(K_86713, NM(558), Value(t192428), SITE(126409)); t192428; });
Value gl_86717 = listed({listed({Value(172.0), Value(86.0), Value(44.0)}), listed({Value(186.0), Value(142.0), Value(60.0)}), listed({Value(104.0), Value(120.0), Value(62.0)}), listed({Value(136.0), Value(52.0), Value(40.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(148.0), Value(92.0), Value(48.0)})});
double x_86718 = (num(X_86714) - 3.4);
while (({ double t192429 = x_86718; less(Value(t192429), add(X_86714, Value(27.0)), 0); })) {
{
double w_86721 = (2.6 + (1.4 * num(({ const Value t192430 = K_86713; invoke(t192430, NM(165), SITE(126410), nullptr, uint32_t(0)); }))));
(void)({ const Value t192431 = K_86713; ({ const Value t192432[] = {Value(x_86718), Value(3.2), Value(w_86721), ({ const Value t192433 = K_86713; ({ const Value t192434[] = {listed({listed({Value(150.0), Value(58.0), Value(48.0)}), listed({Value(66.0), Value(98.0), Value(90.0)}), listed({Value(72.0), Value(92.0), Value(122.0)}), listed({Value(176.0), Value(132.0), Value(64.0)}), listed({Value(112.0), Value(74.0), Value(96.0)})})}; invoke(t192433, NM(1066), SITE(126411), t192434, uint32_t(1)); }); }), made(SHAPE(2012), {gl_86717, ({ const Value t192435 = K_86713; ({ const Value t192436[] = {listed({listed({Value(122.0), Value(130.0), Value(128.0)}), get(G.C2_3689, NM(788), SITE(126412)), listed({Value(92.0), Value(112.0), Value(104.0)})})}; invoke(t192435, NM(1066), SITE(126413), t192436, uint32_t(1)); }); })})}; invoke(t192431, NM(1752), SITE(126414), t192432, uint32_t(5)); }); });
if (less(({ const Value t192437 = K_86713; invoke(t192437, NM(165), SITE(126415), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
{ double i_86722 = 0.0;
for (; (i_86722 < 3.0); (i_86722 = (i_86722 + 1.0))) {
(void)({ const Value t192439 = K_86713; ({ const Value t192440[] = {Value(({ double t192441 = (x_86718 + 0.5); (t192441 + (i_86722 * 0.8)); })), Value(1.62), Value(0.13), Value(3.5), listed({Value(210.0), Value(78.0), Value(48.0)}), Value(2.0)}; invoke(t192439, NM(267), SITE(126416), t192440, uint32_t(6)); }); });
} }
}
(void)(x_86718 = (x_86718 + (w_86721 + 0.5)));
if (less(({ const Value t192442 = K_86713; invoke(t192442, NM(165), SITE(126417), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t192443 = K_86713; ({ const Value t192444[] = {Value(x_86718), Value(4.0)}; invoke(t192443, NM(54), SITE(126418), t192444, uint32_t(2)); }); });
{ double i_86723 = 0.0;
for (; (i_86723 < 3.0); (i_86723 = (i_86723 + 1.0))) {
{
(void)({ const Value t192446 = K_86713; ({ const Value t192447[] = {Value(({ double t192448 = x_86718; (t192448 + (i_86723 * 0.5)); })), Value(({ double t192449 = (x_86718 + 0.3); (t192449 + (i_86723 * 0.5)); })), Value(4.0), Value(4.3), Value(0.0), Value(0.42), listed({Value(150.0), Value(62.0), Value(54.0)})}; invoke(t192446, NM(84), SITE(126419), t192447, uint32_t(7)); }); });
if (truthy(double(i32(i_86723) & i32(1.0)))) {
(void)({ const Value t192450 = K_86713; ({ const Value t192451[] = {Value(({ double t192452 = (x_86718 + 0.15); (t192452 + (i_86723 * 0.5)); })), Value(4.2), Value(0.42), Value(1.0)}; invoke(t192450, NM(1694), SITE(126420), t192451, uint32_t(4)); }); });
}
}
} }
(void)(x_86718 = (x_86718 + 1.7));
}
}
}
}
(void)({ const Value t192453 = K_86713; ({ const Value t192454[] = {add(X_86714, Value(12.0)), Value(10.0)}; invoke(t192453, NM(54), SITE(126421), t192454, uint32_t(2)); }); });
double q2_86719 = (num(X_86714) - 4.0);
double deep4_86720 = 9.5;
while (({ double t192455 = q2_86719; less(Value(t192455), add(X_86714, Value(29.9)), 0); })) {
{
double w_86724 = ({ double t192458 = ({ Value t192456 = add(X_86714, Value(30.0)); (num(t192456) - q2_86719); }); Jmin(t192458, (4.6 + (2.4 * num(({ const Value t192457 = K_86713; invoke(t192457, NM(165), SITE(126422), nullptr, uint32_t(0)); }))))); }); double fl_86725 = (2.0 + double(i32((num(({ const Value t192459 = K_86713; invoke(t192459, NM(165), SITE(126423), nullptr, uint32_t(0)); })) * 3.0)) | i32(0.0))); Value c2_86726 = ({ const Value t192460 = K_86713; ({ const Value t192461[] = {listed({listed({Value(176.0), Value(160.0), Value(132.0)}), listed({Value(140.0), Value(150.0), Value(142.0)}), listed({Value(168.0), Value(138.0), Value(114.0)}), listed({Value(152.0), Value(152.0), Value(144.0)}), listed({Value(184.0), Value(172.0), Value(140.0)}), listed({Value(120.0), Value(132.0), Value(140.0)})})}; invoke(t192460, NM(1066), SITE(126424), t192461, uint32_t(1)); }); }); double h4_86727 = (3.5 + (fl_86725 * 3.1));
(void)({ const Value t192462 = K_86713; ({ const Value t192463[] = {Value(q2_86719), Value(((q2_86719 + w_86724) - 0.06)), Value(deep4_86720), Value((deep4_86720 + 11.0)), Value(0.0), Value(h4_86727), c2_86726}; invoke(t192462, NM(84), SITE(126425), t192463, uint32_t(7)); }); });
(void)({ const Value t192464 = K_86713; ({ const Value t192465[] = {Value((q2_86719 + 0.35)), Value(((q2_86719 + w_86724) - 0.4)), Value(0.1), Value(2.8), Value((deep4_86720 - 0.04)), (less(({ const Value t192466 = K_86713; invoke(t192466, NM(165), SITE(126426), nullptr, uint32_t(0)); }), Value(0.55), 0) ? listed({Value(120.0), Value(112.0), Value(92.0)}) : listed({Value(84.0), Value(88.0), Value(88.0)}))}; invoke(t192464, NM(372), SITE(126427), t192465, uint32_t(6)); }); });
if (less(({ const Value t192467 = K_86713; invoke(t192467, NM(165), SITE(126428), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t192468 = K_86713; ({ const Value t192469[] = {Value((q2_86719 + 0.5)), Value(((q2_86719 + w_86724) - 0.55)), Value(0.3), Value(2.6), Value((deep4_86720 - 0.05)), listed({Value(214.0), Value(176.0), Value(112.0)}), Value(2.0)}; invoke(t192468, NM(372), SITE(126429), t192469, uint32_t(7)); }); });
}
(void)({ const Value t192470 = K_86713; ({ const Value t192471[] = {Value(q2_86719), Value(((q2_86719 + w_86724) - 0.06)), Value((deep4_86720 - 1.3)), Value(deep4_86720), Value(3.0), Value(3.4), ({ const Value t192472 = K_86713; ({ const Value t192473[] = {listed({listed({Value(122.0), Value(72.0), Value(56.0)}), listed({Value(92.0), Value(104.0), Value(100.0)}), listed({Value(136.0), Value(124.0), Value(98.0)})})}; invoke(t192472, NM(1066), SITE(126430), t192473, uint32_t(1)); }); })}; invoke(t192470, NM(450), SITE(126431), t192471, uint32_t(7)); }); });
{ double f3_86728 = 0.0;
for (; (f3_86728 < fl_86725); (f3_86728 = (f3_86728 + 1.0))) {
{
double y_86729 = (3.9 + (f3_86728 * 3.1));
(void)({ const Value t192475 = K_86713; ({ const Value t192476[] = {Value((q2_86719 + 0.2)), Value(((q2_86719 + w_86724) - 0.25)), Value((y_86729 - 0.2)), Value((y_86729 - 0.08)), Value((deep4_86720 - 0.5)), ({ const Value t192477[] = {c2_86726, Value(0.8)}; call(G.dim8_3688, undefined, t192477, uint32_t(2)); })}; invoke(t192475, NM(372), SITE(126432), t192476, uint32_t(6)); }); });
{ double i_86730 = 0.0;
for (; (i_86730 < 2.0); (i_86730 = (i_86730 + 1.0))) {
{
double a2_86731 = ({ double t192479 = (q2_86719 + 0.45); (t192479 + ((i_86730 * (w_86724 - 0.7)) / 2.0)); });
(void)({ const Value t192480 = K_86713; ({ Arr* t192481 = array(6); t192481->push(Value(a2_86731)); t192481->push(Value((a2_86731 + ((w_86724 - 1.4) / 2.0)))); t192481->push(Value((y_86729 + 0.5))); t192481->push(Value((y_86729 + 2.1))); t192481->push(Value((deep4_86720 - 0.04))); spread(t192481, (less(({ const Value t192482 = K_86713; invoke(t192482, NM(165), SITE(126434), nullptr, uint32_t(0)); }), Value(0.3), 0) ? listed({listed({Value(226.0), Value(180.0), Value(110.0)}), Value(2.0)}) : listed({get(G.C2_3689, NM(301), SITE(126433)), Value(3.0)}))); const Value t192481r = invoke(t192480, NM(372), SITE(126435), t192481->a, uint32_t(t192481->n)); keep(t192481); t192481r; }); });
}
} }
(void)({ const Value t192483 = K_86713; ({ const Value t192484[] = {Value((q2_86719 + 0.2)), Value(((q2_86719 + w_86724) - 0.25)), Value((y_86729 + 0.1)), Value((y_86729 + 0.16)), Value((deep4_86720 - 0.5)), get(G.C2_3689, NM(1760), SITE(126436))}; invoke(t192483, NM(372), SITE(126437), t192484, uint32_t(6)); }); });
if (less(({ const Value t192485 = K_86713; invoke(t192485, NM(165), SITE(126438), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t192486 = K_86713; ({ const Value t192487[] = {Value(((q2_86719 + w_86724) - 1.4)), Value(((q2_86719 + w_86724) - 0.7)), Value((deep4_86720 - 0.4)), Value(deep4_86720), Value((y_86729 + 2.3)), Value((y_86729 + 2.8)), listed({Value(168.0), Value(168.0), Value(162.0)})}; invoke(t192486, NM(84), SITE(126439), t192487, uint32_t(7)); }); });
}
}
} }
if (less(({ const Value t192488 = K_86713; invoke(t192488, NM(165), SITE(126440), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t192489 = K_86713; ({ const Value t192490[] = {Value((q2_86719 + 1.0)), Value((q2_86719 + 2.2)), Value((deep4_86720 + 3.0)), Value((deep4_86720 + 4.2)), Value(h4_86727), Value((h4_86727 + 1.5)), listed({Value(92.0), Value(110.0), Value(126.0)})}; invoke(t192489, NM(84), SITE(126441), t192490, uint32_t(7)); }); });
}
(void)(q2_86719 = (q2_86719 + w_86724));
}
}
(void)({ const Value t192491 = K_86713; ({ const Value t192492[] = {Value((num(X_86714) - 2.0)), Value(2.4), Value(0.0), Value(8.4), Value(0.22), get(G.C2_3689, NM(3183), SITE(126442))}; invoke(t192491, NM(494), SITE(126443), t192492, uint32_t(6)); }); });
for (Walk t192493(listed({Value(7.4), Value(7.9), Value(8.2)})); t192493.next();) { Value y_86732 = t192493.now();
{
(void)({ const Value t192494 = K_86713; ({ const Value t192495[] = {Value((num(X_86714) - 2.0)), y_86732, Value(2.4), add(X_86714, Value(15.0)), Value((num(y_86732) - 0.7)), Value(2.4), Value(0.03), get(G.C2_3689, NM(230), SITE(126444))}; invoke(t192494, NM(85), SITE(126445), t192495, uint32_t(8)); }); });
(void)({ const Value t192496 = K_86713; ({ const Value t192497[] = {add(X_86714, Value(15.0)), Value((num(y_86732) - 0.7)), Value(2.4), add(X_86714, Value(32.0)), y_86732, Value(2.4), Value(0.03), get(G.C2_3689, NM(230), SITE(126446))}; invoke(t192496, NM(85), SITE(126447), t192497, uint32_t(8)); }); });
}
}
(void)({ const Value t192498 = K_86713; ({ const Value t192499[] = {Value((num(X_86714) - 2.0)), add(X_86714, Value(15.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t192498, NM(3192), SITE(126448), t192499, uint32_t(6)); }); });
(void)({ const Value t192500 = K_86713; ({ const Value t192501[] = {add(X_86714, Value(15.0)), add(X_86714, Value(32.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t192500, NM(3192), SITE(126449), t192501, uint32_t(6)); }); });
(void)({ const Value t192502 = K_86713; ({ const Value t192503[] = {Value((num(X_86714) - 2.1)), Value((num(X_86714) - 1.9)), Value(1.2), Value(2.4), Value(7.1), Value(7.2), get(G.C2_3689, NM(1760), SITE(126450))}; invoke(t192502, NM(84), SITE(126451), t192503, uint32_t(7)); }); });
(void)({ const Value t192504 = K_86713; ({ const Value t192505[] = {Value((num(X_86714) - 2.35)), Value((num(X_86714) - 1.65)), Value(0.8), Value(1.4), Value(7.0), Value(7.2), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t192504, NM(84), SITE(126452), t192505, uint32_t(7)); }); });
(void)({ const Value t192506 = K_86713; ({ const Value t192507[] = {Value((num(X_86714) - 2.0)), Value(1.1), Value(7.0), made(SHAPE(2016), {Value(4.2), Value(0.8), listed({Value(1.0), Value(0.86), Value(0.62)}), Value(2.6)})}; invoke(t192506, NM(292), SITE(126453), t192507, uint32_t(4)); }); });
return undefined;
}
// function 111010
Value w14420(const Call& c) { (void)c;   Box* k_87260 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_87261 = c[0]; 
(void)(k_87260->v = made(SHAPE(2035), {get(K_87261, NM(309), SITE(127357)), get(K_87261, NM(312), SITE(127358)), get(K_87261, NM(1414), SITE(127359)), get(K_87261, NM(310), SITE(127360)), get(K_87261, NM(314), SITE(127361))}));
return Value(1.0);
}
// g 111178
Value f14452(Value v_87403, Value f3_87404) { 
return (equal(Value(kindOf(v_87403)), TX(143)) ? ({ const Value t194241[] = {f3_87404}; call(v_87403, undefined, t194241, uint32_t(1)); }) : v_87403);
}
// function 111282
Value w14473(const Call& c) { (void)c;     Value f3_87516 = c[0]; 
return Value(((-num(get(f3_87516, NM(1700), SITE(127679)))) - 0.5));
}
// function 111363
Value w14499(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_87586 = c.fn->held_()[0]; const Value F7_87591 = c.fn->held_()[1]; const Value s2_87615 = c.fn->held_()[2]; const Value side7_87612 = c.fn->held_()[3];  Value v_87616 = c[0]; 
return ({ const Value t194703 = self; ({ const Value t194704[] = {h4_87586, ({ const Value t194705[] = {s2_87615}; call(F7_87591, undefined, t194705, uint32_t(1)); }), Value((num(side7_87612) * num(({ const Value t194706 = v_87616; truthy(t194706) ? t194706 : Value(0.01); }))))}; invoke(t194703, NM(284), SITE(127782), t194704, uint32_t(3)); }); });
}
// function 111871
Value w14644(const Call& c) { (void)c;   const Value s2_88384 = c.fn->held_()[0];  Value p_88391 = c[0]; Value q2_88392 = c[1]; 
return Value(({ Value t195580 = ({ const Value t195576 = p_88391; ({ const Value t195577[] = {s2_88384}; invoke(t195576, NM(368), SITE(128338), t195577, uint32_t(1)); }); }); (num(t195580) - num(({ const Value t195578 = q2_88392; ({ const Value t195579[] = {s2_88384}; invoke(t195578, NM(368), SITE(128339), t195579, uint32_t(1)); }); }))); }));
}
// Y 112065
Value f14665(double y_88480, double h4_88460, double q2_88457, Value d_88454) { 
return add(Value(((h4_88460 - y_88480) / q2_88457)), get(d_88454, NM(612), SITE(128577)));
}
// w 112215
double f14691(Value m3_88628, double u0_88623, double u1_88624) { 
return (u0_88623 + (((u1_88624 - u0_88623) * num(add(m3_88628, Value(1.0)))) / 2.0));
}
// meet 113689
Value w14764(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_7242;
}
// clamp12 113697
Value w14769(const Call& c) { (void)c;     Value x_88848 = c[0]; Value t196330 = c[1]; if (t196330.undef()) t196330 = Value(0.0); Value a2_88849 = t196330; Value t196331 = c[2]; if (t196331.undef()) t196331 = Value(1.0); Value b_88850 = t196331; 
return (less(x_88848, a2_88849, 0) ? a2_88849 : (less(x_88848, b_88850, 1) ? b_88850 : x_88848));
}
// grove 116811
Value w15022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90039 = c[0]; 
Value q2_90040 = ({ const Value t198959 = self; ({ const Value t198960[] = {k_90039}; invoke(t198959, NM(1476), SITE(131194), t198960, uint32_t(1)); }); });
(void)({ const Value t198961 = self; ({ const Value t198962[] = {q2_90040, Value((num(k_90039) * G.WOOD6_3973))}; invoke(t198961, NM(3285), SITE(131195), t198962, uint32_t(2)); }); });
(void)({ const Value t198963 = self; ({ const Value t198964[] = {q2_90040, Value(((num(k_90039) * G.WOOD6_3973) + 100.0))}; invoke(t198963, NM(3285), SITE(131196), t198964, uint32_t(2)); }); });
return ({ const Value t198965 = self; ({ const Value t198966[] = {q2_90040}; invoke(t198965, NM(3286), SITE(131197), t198966, uint32_t(1)); }); });
}
// function 116967
Value w15045(const Call& c) { (void)c;   Box* X_90197 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_90199 = c[0]; 
return Value((({ Value t199315 = X_90197->v; less(t199315, Value((num(get(i_90199, NM(78), SITE(131431))) - 5.0)), 1); }) && ({ Value t199316 = X_90197->v; less(t199316, add(get(i_90199, NM(76), SITE(131432)), Value(5.0)), 0); })));
}
// col 117012
Value w15054(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90230 = c[0]; Value out10_90231 = c[1]; 
Value c2_90232 = ({ const Value t199341 = get(self, NM(160), SITE(131462)); ({ const Value t199342[] = {s2_90230, Value(object())}; invoke(t199341, NM(54), SITE(131463), t199342, uint32_t(2)); }); }); Value q2_90233 = ({ const Value t199343 = get(self, NM(4), SITE(131464)); ({ const Value t199344[] = {s2_90230}; invoke(t199343, NM(154), SITE(131465), t199344, uint32_t(1)); }); }); Value st4_90234 = ({ const Value t199345 = get(out10_90231, NM(75), SITE(131466)); ({ const Value t199346[] = {Value(function(w15055, "", 1, {s2_90230}, 2))}; invoke(t199345, NM(386), SITE(131467), t199346, uint32_t(1)); }); });
return ({ Obj* t199347 = object(11); t199347->put(NM(78), s2_90230); copyInto(t199347, ({ const Value t199348 = get(self, NM(160), SITE(131468)); ({ const Value t199349[] = {s2_90230, Value(object())}; invoke(t199348, NM(1126), SITE(131469), t199349, uint32_t(2)); }); })); t199347->put(NM(7), Value(({ Value t199350 = get(c2_90232, NM(7), SITE(131470)); (num(t199350) - num(get(out10_90231, NM(7), SITE(131471)))); }))); t199347->put(NM(8), Value(({ Value t199351 = get(c2_90232, NM(8), SITE(131472)); (num(t199351) - num(get(out10_90231, NM(8), SITE(131473)))); }))); t199347->put(NM(146), Value(({ Value t199352 = get(c2_90232, NM(146), SITE(131474)); (num(t199352) - num(get(out10_90231, NM(146), SITE(131475)))); }))); t199347->put(NM(167), Value(std::cos(num(get(c2_90232, NM(134), SITE(131476)))))); t199347->put(NM(153), Value(std::sin(num(get(c2_90232, NM(134), SITE(131477)))))); t199347->put(NM(227), get(c2_90232, NM(8), SITE(131478))); t199347->put(NM(1700), Value((num(({ const Value t199353[] = {q2_90233}; call(G.farOf_275, undefined, t199353, uint32_t(1)); })) - 30.0))); t199347->put(NM(1701), ({ double t199358 = (30.0 - num(({ const Value t199354[] = {q2_90233}; call(G.nearOf_274, undefined, t199354, uint32_t(1)); }))); add(Value(t199358), (truthy(st4_90234) ? ({ const Value t199355 = self; ({ const Value t199356[] = {st4_90234, s2_90230, Value((30.0 - num(({ const Value t199357[] = {q2_90233}; call(G.nearOf_274, undefined, t199357, uint32_t(1)); }))))}; invoke(t199355, NM(1457), SITE(131479), t199356, uint32_t(3)); }); }) : Value(0.0))); })); t199347->put(NM(1716), Value((30.0 - num(({ const Value t199359[] = {q2_90233}; call(G.nearOf_274, undefined, t199359, uint32_t(1)); }))))); Value{t199347}; });
}
// lat2 117844
Value f15176(Value e_91107, Value i_91094, Value off3_91101) { 
return (less(get(i_91094, NM(123), SITE(133340)), Value(0.0), 0) ? Value(((-num(get(e_91107, NM(1700), SITE(133338)))) - num(off3_91101))) : add(get(e_91107, NM(1701), SITE(133339)), off3_91101));
}
// function 117928
Value w15191(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_91190 = c[0]; 
return ({ const Value t201177 = self; ({ const Value t201178[] = {k_91190}; invoke(t201177, NM(2335), SITE(133416), t201178, uint32_t(1)); }); });
}
// function 117994
Value w15195(const Call& c) { (void)c;   const Value g_91218 = c.fn->held_()[0];  Value K_91221 = c[0]; 
return ({ const Value t201339 = K_91221; ({ const Value t201340[] = {g_91218}; invoke(t201339, NM(1081), SITE(133604), t201340, uint32_t(1)); }); });
}
// N4 119775
Value w15278(const Call& c) { (void)c;     Value v_91575 = c[0]; 
return Value(num(({ const Value t202228 = v_91575; ({ const Value t202229[] = {Value(2.0)}; invoke(t202228, NM(201), SITE(134429), t202229, uint32_t(1)); }); })));
}
// back 120282
Value w15322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P16_91718 = c[0]; 
(void)({ const Value t202632 = P16_91718; ({ const Value t202633[] = {TX(9056), Value(2.6), TX(260), Value(1.0)}; invoke(t202632, NM(574), SITE(134543), t202633, uint32_t(4)); }); });
(void)({ const Value t202634 = P16_91718; ({ const Value t202635[] = {({ const Value t202636[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan2_4046, undefined, t202636, uint32_t(7)); }), G.SKY3_4054, Value(0.28)}; invoke(t202634, NM(208), SITE(134544), t202635, uint32_t(3)); }); });
Value s2_91719 = ({ const Value t202637[] = {P16_91718, self}; call(G.drv_4056, undefined, t202637, uint32_t(2)); });
(void)({ const Value t202638[] = {P16_91718, ({ const Value t202639[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx2_4044, undefined, t202639, uint32_t(4)); }), Value(function(w15323, "", 0, {P16_91718, s2_91719}, 2))}; call(G.inside9_4051, undefined, t202638, uint32_t(3)); });
for (Walk t202640(listed({Value(34.0)})); t202640.next();) { Value x_91720 = t202640.now();
{
(void)({ const Value t202641 = P16_91718; ({ const Value t202642[] = {glue({TX(278), Value((num(x_91720) - 13.0)), TX(9057), Value((num(x_91720) - 13.0)), TX(9058), Value((num(x_91720) - 13.0)), TX(9059), Value((num(x_91720) - 6.0)), TX(9060), add(x_91720, Value(6.0)), TX(9061), add(x_91720, Value(13.0)), TX(9059), add(x_91720, Value(13.0)), TX(9062), add(x_91720, Value(13.0)), TX(9063)}), Value(3.0), TX(2598), Value(1.0)}; invoke(t202641, NM(574), SITE(134545), t202642, uint32_t(4)); }); });
(void)({ const Value t202643 = P16_91718; ({ const Value t202644[] = {({ const Value t202645[] = {Value((num(x_91720) - 9.0)), Value(88.0), add(x_91720, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx2_4044, undefined, t202645, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t202643, NM(135), SITE(134546), t202644, uint32_t(3)); }); });
}
}
(void)({ const Value t202646 = P16_91718; ({ const Value t202647[] = {({ const Value t202648[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_4046, undefined, t202648, uint32_t(7)); }), TX(2598)}; invoke(t202646, NM(208), SITE(134547), t202647, uint32_t(2)); }); });
(void)({ const Value t202649 = P16_91718; ({ const Value t202650[] = {({ const Value t202651[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan2_4046, undefined, t202651, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.7), TX(307), Value(0.5)}), listed({Value(1.0), TX(307), Value(0.1)})})}; invoke(t202649, NM(271), SITE(134548), t202650, uint32_t(4)); }); });
(void)({ const Value t202652[] = {P16_91718, TX(9064)}; call(G.line5_4067, undefined, t202652, uint32_t(2)); });
(void)({ const Value t202653 = P16_91718; ({ const Value t202654[] = {TX(9065), Value(0.5), TX(2593), Value(0.7)}; invoke(t202653, NM(210), SITE(134549), t202654, uint32_t(4)); }); });
(void)({ const Value t202655[] = {P16_91718, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(9066), Value(false), Value(5.0)}; call(G.lam_7275, undefined, t202655, uint32_t(5)); });
(void)({ const Value t202656 = P16_91718; ({ const Value t202657[] = {TX(379), ({ const Value t202658[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx2_4044, undefined, t202658, uint32_t(5)); })}; invoke(t202656, NM(292), SITE(134550), t202657, uint32_t(2)); }); });
(void)({ const Value t202659 = P16_91718; ({ const Value t202660[] = {({ const Value t202661[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan2_4046, undefined, t202661, uint32_t(5)); }), TX(2598)}; invoke(t202659, NM(208), SITE(134551), t202660, uint32_t(2)); }); });
return undefined;
}
// nose 121307
Value w15398(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91904 = c[0]; 
(void)f4931(P16_91904, listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t203756 = P16_91904; ({ const Value t203757[] = {({ const Value t203758[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4046, undefined, t203758, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(0.5), TX(307), Value(0.4)}), listed({Value(1.0), TX(307), Value(0.1)})})}; invoke(t203756, NM(271), SITE(134866), t203757, uint32_t(4)); }); });
(void)({ const Value t203759 = P16_91904; ({ const Value t203760[] = {({ const Value t203761[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4046, undefined, t203761, uint32_t(7)); }), Value(0.5), TX(2593), Value(0.5)}; invoke(t203759, NM(210), SITE(134867), t203760, uint32_t(4)); }); });
Value d_91905 = ({ const Value t203762[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan2_4046, undefined, t203762, uint32_t(5)); });
(void)({ const Value t203763[] = {P16_91904, d_91905, Value(76.0), Value(100.0)}; call(G.hole2_4069, undefined, t203763, uint32_t(4)); });
(void)({ const Value t203764[] = {P16_91904, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(2636), Value(0.7), Value(1.0)}; call(G.slats_4068, undefined, t203764, uint32_t(9)); });
(void)({ const Value t203765 = P16_91904; ({ const Value t203766[] = {d_91905, Value(1.2), TX(380), Value(0.8)}; invoke(t203765, NM(210), SITE(134868), t203766, uint32_t(4)); }); });
(void)f4912(P16_91904, TX(230), Value(72.0), 90.0, 10.4, TX(380), undefined);
(void)({ const Value t203767 = P16_91904; ({ const Value t203768[] = {TX(1954), ({ const Value t203769[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx2_4044, undefined, t203769, uint32_t(5)); })}; invoke(t203767, NM(292), SITE(134869), t203768, uint32_t(2)); }); });
(void)({ const Value t203770[] = {P16_91904, Value(40.0), Value(60.0), TX(380), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_7278, undefined, t203770, uint32_t(7)); });
(void)({ const Value t203771 = P16_91904; ({ const Value t203772[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t203771, NM(635), SITE(134870), t203772, uint32_t(4)); }); });
return undefined;
}
// face 121516
Value w15412(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91946 = c[0]; 
(void)({ const Value t204032 = P16_91946; ({ const Value t204033[] = {({ const Value t204034[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx2_4044, undefined, t204034, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t204032, NM(208), SITE(134951), t204033, uint32_t(3)); }); });
(void)({ const Value t204035 = P16_91946; ({ const Value t204036[] = {({ const Value t204037[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx2_4044, undefined, t204037, uint32_t(4)); }), TX(2649), Value(0.6)}; invoke(t204035, NM(208), SITE(134952), t204036, uint32_t(3)); }); });
return undefined;
}
// back 121739
Value w15434(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91981 = c[0]; 
(void)({ const Value t204312[] = {P16_91981, TX(9159)}; call(G.line5_4067, undefined, t204312, uint32_t(2)); });
(void)({ const Value t204313[] = {P16_91981, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(9044), Value(true), Value(2.4)}; call(G.lam_7275, undefined, t204313, uint32_t(5)); });
(void)({ const Value t204314 = P16_91981; ({ const Value t204315[] = {({ const Value t204316[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan2_4046, undefined, t204316, uint32_t(5)); }), TX(373), Value(0.6)}; invoke(t204314, NM(208), SITE(135029), t204315, uint32_t(3)); }); });
(void)({ const Value t204317[] = {P16_91981, Value(77.0)}; call(G.keip_4115, undefined, t204317, uint32_t(2)); });
(void)({ const Value t204318 = P16_91981; ({ const Value t204319[] = {({ const Value t204320[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx2_4044, undefined, t204320, uint32_t(5)); }), TX(2598)}; invoke(t204318, NM(208), SITE(135030), t204319, uint32_t(2)); }); });
(void)({ const Value t204321 = P16_91981; ({ const Value t204322[] = {TX(379), ({ const Value t204323[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx2_4044, undefined, t204323, uint32_t(5)); })}; invoke(t204321, NM(292), SITE(135031), t204322, uint32_t(2)); }); });
(void)({ const Value t204324 = P16_91981; ({ const Value t204325[] = {({ const Value t204326[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx2_4044, undefined, t204326, uint32_t(5)); }), TX(9022)}; invoke(t204324, NM(135), SITE(135032), t204325, uint32_t(2)); }); });
return undefined;
}
// nose 122387
Value w15478(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92079 = c[0]; 
(void)({ const Value t204809 = P16_92079; ({ const Value t204810[] = {({ const Value t204811[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx2_4044, undefined, t204811, uint32_t(4)); }), TX(260), Value(0.3)}; invoke(t204809, NM(208), SITE(135167), t204810, uint32_t(3)); }); });
(void)({ const Value t204812[] = {P16_92079, Value(100.0), Value(312.0), TX(382)}; call(G.tops_4123, undefined, t204812, uint32_t(4)); });
(void)f4946(P16_92079, made(SHAPE(2131), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w15479, "lamps", 1, {}, 0))}));
(void)({ const Value t204813 = P16_92079; ({ const Value t204814[] = {({ const Value t204815[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan2_4046, undefined, t204815, uint32_t(5)); }), Value(0.5), TX(2593), Value(0.5)}; invoke(t204813, NM(210), SITE(135168), t204814, uint32_t(4)); }); });
(void)({ const Value t204816 = P16_92079; ({ const Value t204817[] = {({ const Value t204818[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx2_4044, undefined, t204818, uint32_t(5)); }), TX(382), Value(0.9)}; invoke(t204816, NM(208), SITE(135169), t204817, uint32_t(3)); }); });
return undefined;
}
// nose 124648
Value w15650(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92540 = c[0]; 
(void)({ const Value t207471 = P16_92540; ({ const Value t207472[] = {({ const Value t207473[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov2_4045, undefined, t207473, uint32_t(4)); }), Value(0.8), TX(2593), Value(0.5)}; invoke(t207471, NM(210), SITE(136077), t207472, uint32_t(4)); }); });
(void)({ const Value t207474[] = {P16_92540, Value(92.0), Value(108.0)}; call(G.deck3_4128, undefined, t207474, uint32_t(3)); });
(void)({ const Value t207475 = P16_92540; ({ const Value t207476[] = {({ const Value t207477[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx2_4044, undefined, t207477, uint32_t(4)); }), TX(2598)}; invoke(t207475, NM(135), SITE(136078), t207476, uint32_t(2)); }); });
return undefined;
}
// bonnet 125671
Value w15700(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92789 = c[0]; 
Value d_92790 = ({ const Value t209446[] = {TX(9794)}; call(G.s_4175, undefined, t209446, uint32_t(1)); });
(void)({ const Value t209447 = P16_92789; ({ const Value t209448[] = {d_92790}; invoke(t209447, NM(208), SITE(136742), t209448, uint32_t(1)); }); });
(void)({ const Value t209449 = P16_92789; ({ const Value t209450[] = {d_92790, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.55), TX(307), Value(0.06)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t209449, NM(271), SITE(136743), t209450, uint32_t(4)); }); });
return undefined;
}
// draw 125757
Value w15703(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92816 = c[0]; 
Value T5_92817 = ({ const Value t209645[] = {TX(9836)}; call(G.m_4176, undefined, t209645, uint32_t(1)); }); Value c2_92818 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t209646 = P16_92816; ({ const Value t209647[] = {T5_92817, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t209646, NM(210), SITE(136811), t209647, uint32_t(4)); }); });
(void)({ const Value t209648 = P16_92816; ({ const Value t209649[] = {T5_92817, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t209648, NM(210), SITE(136812), t209649, uint32_t(4)); }); });
for (Walk t209650(listed({Value((-1.0)), Value(1.0)})); t209650.next();) { Value k_92819 = t209650.now();
(void)({ const Value t209651 = P16_92816; ({ const Value t209652[] = {glue({TX(278), Value((num(k_92819) * 18.1)), TX(9837), Value((num(k_92819) * 21.0)), TX(9838)}), Value(0.3), TX(260), Value(0.7)}; invoke(t209651, NM(210), SITE(136813), t209652, uint32_t(4)); }); });
}
for (Walk t209653(listed({Value((-1.0)), Value(1.0)})); t209653.next();) { Value k_92820 = t209653.now();
{

(void)({ const Value t209654 = P16_92816; ({ const Value t209655[] = {f15704(TX(9839), k_92820), c2_92818}; invoke(t209654, NM(208), SITE(136814), t209655, uint32_t(2)); }); });
(void)({ const Value t209656 = P16_92816; ({ const Value t209657[] = {f15704(TX(9839), k_92820), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t209656, NM(271), SITE(136815), t209657, uint32_t(4)); }); });
(void)({ const Value t209658 = P16_92816; ({ const Value t209659[] = {f15704(TX(9840), k_92820), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t209658, NM(208), SITE(136816), t209659, uint32_t(2)); }); });
(void)({ const Value t209660 = P16_92816; ({ const Value t209661[] = {({ const Value t209662[] = {Value((num(k_92820) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box5_4179, undefined, t209662, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t209660, NM(208), SITE(136817), t209661, uint32_t(2)); }); });
(void)({ const Value t209663 = P16_92816; ({ const Value t209664[] = {glue({TX(278), Value((num(k_92820) * 14.6)), TX(9841)}), Value(0.3), TX(260), Value(0.9)}; invoke(t209663, NM(210), SITE(136818), t209664, uint32_t(4)); }); });
(void)({ const Value t209665 = P16_92816; ({ const Value t209666[] = {glue({TX(278), Value(((num(k_92820) * 12.0) - 0.8)), TX(9842)}), Value(0.4), TX(2636), Value(0.8)}; invoke(t209665, NM(210), SITE(136819), t209666, uint32_t(4)); }); });
}
}
(void)({ const Value t209667 = P16_92816; ({ const Value t209668[] = {({ const Value t209669[] = {TX(9843)}; call(G.s_4175, undefined, t209669, uint32_t(1)); }), c2_92818}; invoke(t209667, NM(208), SITE(136820), t209668, uint32_t(2)); }); });
(void)({ const Value t209670 = P16_92816; ({ const Value t209671[] = {({ const Value t209672[] = {TX(9844)}; call(G.s_4175, undefined, t209672, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t209670, NM(208), SITE(136821), t209671, uint32_t(2)); }); });
(void)({ const Value t209673 = P16_92816; ({ const Value t209674[] = {({ const Value t209675[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring4_4178, undefined, t209675, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t209673, NM(208), SITE(136822), t209674, uint32_t(2)); }); });
(void)({ const Value t209676 = P16_92816; ({ const Value t209677[] = {({ const Value t209678[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring4_4178, undefined, t209678, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(281), Value(0.03)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t209676, NM(271), SITE(136823), t209677, uint32_t(4)); }); });
(void)({ const Value t209679 = P16_92816; ({ const Value t209680[] = {({ const Value t209681[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring4_4178, undefined, t209681, uint32_t(3)); }), Value(0.4), TX(260), Value(0.8)}; invoke(t209679, NM(210), SITE(136824), t209680, uint32_t(4)); }); });
(void)({ const Value t209682 = P16_92816; ({ const Value t209683[] = {({ const Value t209684[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring4_4178, undefined, t209684, uint32_t(3)); }), Value(0.5), TX(260), Value(0.6)}; invoke(t209682, NM(210), SITE(136825), t209683, uint32_t(4)); }); });
(void)({ const Value t209685 = P16_92816; ({ const Value t209686[] = {TX(9845), Value(0.3), TX(281), Value(0.2)}; invoke(t209685, NM(210), SITE(136826), t209686, uint32_t(4)); }); });
return undefined;
}
// draw 126358
Value w15721(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92958 = c[0]; 
Value R5_92959 = ({ const Value t210875[] = {TX(10049)}; call(G.m_4176, undefined, t210875, uint32_t(1)); });
(void)({ const Value t210876 = P16_92958; ({ const Value t210877[] = {R5_92959, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t210876, NM(210), SITE(137256), t210877, uint32_t(4)); }); });
(void)({ const Value t210878 = P16_92958; ({ const Value t210879[] = {({ const Value t210880[] = {TX(10050)}; call(G.s_4175, undefined, t210880, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t210878, NM(574), SITE(137257), t210879, uint32_t(4)); }); });
(void)({ const Value t210881 = P16_92958; ({ const Value t210882[] = {({ const Value t210883[] = {TX(10051)}; call(G.s_4175, undefined, t210883, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t210881, NM(574), SITE(137258), t210882, uint32_t(4)); }); });
(void)({ const Value t210884 = P16_92958; ({ const Value t210885[] = {TX(10052), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t210884, NM(574), SITE(137259), t210885, uint32_t(4)); }); });
Value F7_92960 = ({ const Value t210886[] = {TX(10053)}; call(G.m_4176, undefined, t210886, uint32_t(1)); });
(void)({ const Value t210887 = P16_92958; ({ const Value t210888[] = {F7_92960, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t210887, NM(208), SITE(137260), t210888, uint32_t(2)); }); });
(void)({ const Value t210889 = P16_92958; ({ const Value t210890[] = {F7_92960, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t210889, NM(271), SITE(137261), t210890, uint32_t(4)); }); });
(void)({ const Value t210891 = P16_92958; ({ const Value t210892[] = {F7_92960, Value(0.35), TX(260), Value(0.8)}; invoke(t210891, NM(210), SITE(137262), t210892, uint32_t(4)); }); });
for (Walk t210893(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t210893.next();) { const Value t210894 = listOf(t210893.now()); Value x_92963 = element(t210894, 0.0); Value w_92964 = element(t210894, 1.0);
{
(void)({ const Value t210895 = P16_92958; ({ const Value t210896[] = {({ const Value t210897[] = {x_92963, Value(11.7), w_92964, Value(1.8), Value(0.3)}; call(G.box5_4179, undefined, t210897, uint32_t(5)); }), TX(260)}; invoke(t210895, NM(208), SITE(137263), t210896, uint32_t(2)); }); });
(void)({ const Value t210898 = P16_92958; ({ const Value t210899[] = {({ const Value t210900[] = {x_92963, Value(11.7), w_92964, Value(1.8), Value(0.3)}; call(G.box5_4179, undefined, t210900, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t210898, NM(210), SITE(137264), t210899, uint32_t(4)); }); });
}
}
(void)({ const Value t210901 = P16_92958; ({ const Value t210902[] = {({ const Value t210903[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_4179, undefined, t210903, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t210901, NM(208), SITE(137265), t210902, uint32_t(2)); }); });
(void)({ const Value t210904 = P16_92958; ({ const Value t210905[] = {({ const Value t210906[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_4179, undefined, t210906, uint32_t(5)); }), Value(0.4), TX(260), Value(0.8)}; invoke(t210904, NM(210), SITE(137266), t210905, uint32_t(4)); }); });
(void)({ const Value t210907 = P16_92958; ({ const Value t210908[] = {({ const Value t210909[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_4179, undefined, t210909, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t210907, NM(208), SITE(137267), t210908, uint32_t(2)); }); });
(void)({ const Value t210910 = P16_92958; ({ const Value t210911[] = {({ const Value t210912[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_4179, undefined, t210912, uint32_t(5)); }), Value(0.3), TX(260), Value(0.8)}; invoke(t210910, NM(210), SITE(137268), t210911, uint32_t(4)); }); });

(void)f15723((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P16_92958);
(void)f15723(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P16_92958);
(void)f15723((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P16_92958);
(void)f15723(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P16_92958);
(void)f15723((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P16_92958);
(void)f15723(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P16_92958);
(void)f15722((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P16_92958);
(void)f15722((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P16_92958);
(void)f15722((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P16_92958);
(void)f15722(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P16_92958);
(void)f15722(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P16_92958);
(void)f15722((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P16_92958);
(void)f15722((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P16_92958);
(void)f15722(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P16_92958);
(void)f15722(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P16_92958);
(void)f15723((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P16_92958);
(void)f15723(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P16_92958);
(void)f15722(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P16_92958);
return undefined;
}
// LIT4 127025
Value w15766(const Call& c) { (void)c;     Value P16_93239 = c[0]; 
return Value((equal(get(get(P16_93239, NM(150), SITE(137683)), NM(231), SITE(137684)), TX(9025)) || less(({ Value t212166; t212166 = ({ const Value t212167 = get(get(P16_93239, NM(150), SITE(137685)), NM(231), SITE(137686)); if (t212167.none()) goto L212165; get(t212167, NM(484), SITE(137687)); }); L212165: t212166; }), Value(0.25), 1)));
}
// under8 127112
Value w15778(const Call& c) { (void)c;     Value P16_93302 = c[0]; 
const Value t212297 = listOf(get(get(P16_93302, NM(87), SITE(137745)), NM(6), SITE(137746))); Value r_93303 = element(t212297, 0.0); Value g_93304 = element(t212297, 1.0); Value b_93305 = element(t212297, 2.0);
return (less(b_93305, add(r_93303, Value(50.0)), 1) ? listed({Value(166.0), Value(173.0), Value(177.0)}) : (less(r_93303, add(g_93304, Value(80.0)), 1) ? listed({Value(214.0), Value(217.0), Value(218.0)}) : get(get(P16_93302, NM(87), SITE(137747)), NM(6), SITE(137748))));
}
// bonnet 128397
Value w15819(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93505 = c[0]; 
Value b_93506 = ({ const Value t215068[] = {TX(10838)}; call(G.shut_4202, undefined, t215068, uint32_t(1)); });
(void)({ const Value t215069 = P16_93505; ({ const Value t215070[] = {b_93506, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.6), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t215069, NM(271), SITE(138657), t215070, uint32_t(4)); }); });
(void)({ const Value t215071 = P16_93505; ({ const Value t215072[] = {({ const Value t215073[] = {TX(10839)}; call(G.run4_4203, undefined, t215073, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.7)}; invoke(t215071, NM(210), SITE(138658), t215072, uint32_t(4)); }); });
(void)({ const Value t215074 = P16_93505; ({ const Value t215075[] = {({ const Value t215076[] = {TX(10840)}; call(G.run4_4203, undefined, t215076, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.5)}; invoke(t215074, NM(210), SITE(138659), t215075, uint32_t(4)); }); });
(void)({ const Value t215077 = P16_93505; ({ const Value t215078[] = {({ const Value t215079[] = {TX(10841)}; call(G.run4_4203, undefined, t215079, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.5)}; invoke(t215077, NM(210), SITE(138660), t215078, uint32_t(4)); }); });
return undefined;
}
// function 129329
Value w15853(const Call& c) { (void)c;   const Value w_93692 = c.fn->held_()[0]; const Value p_93686 = c.fn->held_()[1];  Value j_93693 = c[0]; 
return Value((Jround((num(({ const Value t216805 = w_93692; ({ const Value t216806[] = {Value(function(w15854, "", 3, {p_93686, j_93693}, 2)), Value(0.0)}; invoke(t216805, NM(475), SITE(139241), t216806, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// slats2 129382
Value w15864(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93750 = c[0]; Value x_93751 = c[1]; Value y_93752 = c[2]; Value w_93753 = c[3]; Value h4_93754 = c[4]; Value t216859 = c[5]; if (t216859.undef()) t216859 = Value(4.0); Value n3_93755 = t216859; Value t216860 = c[6]; if (t216860.undef()) t216860 = TX(2598); Value rim4_93756 = t216860; 
Value b_93757 = ({ const Value t216861[] = {x_93751, y_93752, w_93753, h4_93754, Value(1.0)}; call(G.box7_4254, undefined, t216861, uint32_t(5)); });
(void)({ const Value t216862 = P16_93750; ({ const Value t216863[] = {b_93757, TX(260)}; invoke(t216862, NM(208), SITE(139256), t216863, uint32_t(2)); }); });
{ double i_93758 = 1.0;
for (; less(Value(i_93758), n3_93755, 2); (i_93758 = (i_93758 + 1.0))) {
(void)({ const Value t216865 = P16_93750; ({ const Value t216866[] = {glue({TX(278), Value(((num(x_93751) - (num(w_93753) / 2.0)) + 1.0)), TX(1), Value(({ double t216868 = (num(y_93752) - (num(h4_93754) / 2.0)); (t216868 + ({ double t216867 = (i_93758 * num(h4_93754)); (t216867 / num(add(n3_93755, Value(1.0)))); })); })), TX(2594), Value((num(w_93753) - 2.0))}), Value(0.5), TX(2620), Value(0.5)}; invoke(t216865, NM(210), SITE(139257), t216866, uint32_t(4)); }); });
} }
(void)({ const Value t216869 = P16_93750; ({ const Value t216870[] = {glue({TX(278), x_93751, TX(1), Value(((num(y_93752) - (num(h4_93754) / 2.0)) + 1.0)), TX(2595), Value((num(h4_93754) - 2.0))}), Value(0.5), TX(2620), Value(0.55)}; invoke(t216869, NM(210), SITE(139258), t216870, uint32_t(4)); }); });
(void)({ const Value t216871 = P16_93750; ({ const Value t216872[] = {b_93757, Value(0.6), rim4_93756, Value(0.9)}; invoke(t216871, NM(210), SITE(139259), t216872, uint32_t(4)); }); });
return undefined;
}
// bonnet 130606
Value w15907(const Call& c) { (void)c;     Value P16_93984 = c[0]; 
Value N8_93985 = TX(11609);
(void)({ const Value t218905 = P16_93984; ({ const Value t218906[] = {N8_93985, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.6), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t218905, NM(271), SITE(140088), t218906, uint32_t(4)); }); });
(void)({ const Value t218907 = P16_93984; ({ const Value t218908[] = {TX(11610), Value(0.4), TX(2593), Value(0.6)}; invoke(t218907, NM(210), SITE(140089), t218908, uint32_t(4)); }); });
(void)({ const Value t218909 = P16_93984; ({ const Value t218910[] = {TX(11611)}; invoke(t218909, NM(208), SITE(140090), t218910, uint32_t(1)); }); });
(void)({ const Value t218911 = P16_93984; ({ const Value t218912[] = {TX(11611), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(373), Value(0.4)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t218911, NM(271), SITE(140091), t218912, uint32_t(4)); }); });
(void)({ const Value t218913 = P16_93984; ({ const Value t218914[] = {TX(11612), Value(0.9), TX(260), Value(1.0)}; invoke(t218913, NM(210), SITE(140092), t218914, uint32_t(4)); }); });
(void)({ const Value t218915 = P16_93984; ({ const Value t218916[] = {TX(11613), Value(0.9), TX(260), Value(1.0)}; invoke(t218915, NM(210), SITE(140093), t218916, uint32_t(4)); }); });
return undefined;
}
// mirror8 130943
Value w15940(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94165 = c[0]; Value x_94166 = c[1]; Value y_94167 = c[2]; Value t219492 = c[3]; if (t219492.undef()) t219492 = Value(25.0); Value w_94168 = t219492; Value t219493 = c[4]; if (t219493.undef()) t219493 = Value(6.4); Value h4_94169 = t219493; 
(void)(y_94167 = add(y_94167, Value(7.0)));
(void)({ const Value t219494 = P16_94165; ({ const Value t219495[] = {({ const Value t219496[] = {x_94166, y_94167, w_94168, h4_94169, Value(2.4)}; call(G.rr_4285, undefined, t219496, uint32_t(5)); }), TX(260)}; invoke(t219494, NM(208), SITE(140322), t219495, uint32_t(2)); }); });
(void)({ const Value t219497 = P16_94165; ({ const Value t219498[] = {({ const Value t219499[] = {add(x_94166, Value(1.0)), add(y_94167, Value(1.0)), Value((num(w_94168) - 2.0)), Value((num(h4_94169) - 2.0)), Value(1.8)}; call(G.rr_4285, undefined, t219499, uint32_t(5)); }), y_94167, add(y_94167, h4_94169), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t219497, NM(271), SITE(140323), t219498, uint32_t(4)); }); });
(void)({ const Value t219500 = P16_94165; ({ const Value t219501[] = {glue({TX(278), Value((num(add(x_94166, Value((num(w_94168) / 2.0)))) - 1.4)), TX(1), Value((num(add(y_94167, h4_94169)) - 0.5)), TX(11697)}), TX(260)}; invoke(t219500, NM(208), SITE(140324), t219501, uint32_t(2)); }); });
return undefined;
}
// p 130961
Value f15943(Value q2_94180, Value t_94181, Value x_94171, Value y_94172) { 
return glue({({ const Value t219531 = add(x_94171, Value((std::cos(((num(t_94181) * M_PI) / 180.0)) * num(q2_94180)))); ({ const Value t219532[] = {Value(2.0)}; invoke(t219531, NM(201), SITE(140336), t219532, uint32_t(1)); }); }), TX(1), ({ const Value t219533 = add(y_94172, Value((std::sin(((num(t_94181) * M_PI) / 180.0)) * num(q2_94180)))); ({ const Value t219534[] = {Value(2.0)}; invoke(t219533, NM(201), SITE(140337), t219534, uint32_t(1)); }); })});
}
// function 133979
Value w16053(const Call& c) { (void)c;   const Value s2_94922 = c.fn->held_()[0];  const Value t224810 = listOf(c[0]); Value x_94926 = element(t224810, 0.0); Value y_94927 = element(t224810, 1.0); 
return glue({Value((num(s2_94922) * num(x_94926))), TX(1), y_94927});
}
// function 137490
Value w16328(const Call& c) { (void)c;   const Value o_96274 = c.fn->held_()[0];  Value p_96276 = c[0]; 
Value m3_96277 = ({ const Value t230776 = o_96274; ({ const Value t230777[] = {get(p_96276, NM(1799), SITE(144857))}; invoke(t230776, NM(203), SITE(144858), t230777, uint32_t(1)); }); }); Value t_96278 = ({ const Value t230778 = o_96274; ({ const Value t230779[] = {get(p_96276, NM(1361), SITE(144859))}; invoke(t230778, NM(203), SITE(144860), t230779, uint32_t(1)); }); });
(void)({ const Value t230780 = o_96274; ({ const Value t230781[] = {get(p_96276, NM(1799), SITE(144861))}; invoke(t230780, NM(533), SITE(144862), t230781, uint32_t(1)); }); });
(void)({ const Value t230782 = o_96274; ({ const Value t230783[] = {get(p_96276, NM(1361), SITE(144863))}; invoke(t230782, NM(533), SITE(144864), t230783, uint32_t(1)); }); });
return ({ Obj* t230784 = object(3); copyInto(t230784, p_96276); t230784->put(NM(1799), m3_96277); t230784->put(NM(1361), t_96278); Value{t230784}; });
}
// FS 138600
Value w16437(const Call& c) { Globals& G = *now_; (void)c;     Value out10_96984 = c[0]; Value body3_96985 = c[1]; 
return glue({TX(13554), G.COMMON_4468, TX(249), ({ const Value t232331 = out10_96984; ({ const Value t232332[] = {regex(TX(13556), "g"), TX(1187)}; invoke(t232331, NM(1575), SITE(146126), t232332, uint32_t(2)); }); }), TX(13559), body3_96985});
}
// r 139519
Value w16481(const Call& c) { Globals& G = *now_; (void)c;   const Value w_97228 = c.fn->held_()[0]; const Value v_97232 = c.fn->held_()[1];  Value n3_97234 = c[0]; 
return ({ const Value t233210[] = {get(w_97228, NM(144), SITE(146910)), add(Value(964.0), n3_97234), get(v_97232, NM(148), SITE(146911))}; call(G.hash_260, undefined, t233210, uint32_t(3)); });
}
// lay2 139872
Value w16518(const Call& c) { Globals& G = *now_; (void)c;     Value R5_97475 = c[0]; Value a2_97476 = c[1]; Value d_97477 = c[2]; 
double i_97478 = 0.0;
while ((({ double t233654 = i_97478; (t233654 < (num(lengthOf(G.AT3_4541, SITE(147322))) - 2.0)); }) && less(({ Value t233655 = G.AT3_4541; element(t233655, (i_97478 + 1.0)); }), d_97477, 0))) {
(i_97478 = (i_97478 + 1.0));
}
Value u_97479 = ({ const Value t233656[] = {Value(({ double t233661 = (num(d_97477) - num(({ Value t233657 = G.AT3_4541; element(t233657, i_97478); }))); (t233661 / ({ Value t233660 = ({ Value t233658 = G.AT3_4541; element(t233658, (i_97478 + 1.0)); }); (num(t233660) - num(({ Value t233659 = G.AT3_4541; element(t233659, i_97478); }))); })); }))}; call(G.clamp4_256, undefined, t233656, uint32_t(1)); });
return ({ const Value t233662[] = {element(a2_97476, i_97478), element(a2_97476, (i_97478 + 1.0)), u_97479}; call(G.mix3_257, undefined, t233662, uint32_t(3)); });
}
// wire 140344
Value w16558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_97658 = c[0]; 
Value o_97659 = Value(object());
for (Keys t234080(st4_97658); t234080.next();) { Value k_97663 = t234080.now();
{
Value v_97664 = element(st4_97658, k_97663);
if (((equal(Value(kindOf(v_97664)), TX(1856)) || equal(Value(kindOf(v_97664)), TX(130))) || equal(Value(kindOf(v_97664)), TX(13589)))) {
(void)({ const Value t234081 = v_97664; put(o_97659, k_97663, t234081); t234081; });
}
}
}
Value W9_97660 = get(get(self, NM(4), SITE(147601)), NM(442), SITE(147602)); Value H6_97661 = get(get(self, NM(1133), SITE(147603)), NM(158), SITE(147604)); Value here3_97662 = Value(object());
for (Walk t234082(G.AIR7_4577); t234082.next();) { Value k_97665 = t234082.now();
if (({ Value t234083 = element(H6_97661, k_97665); !equal(t234083, ({ 0.0; undefined; })); })) {
(void)({ const Value t234084 = element(H6_97661, k_97665); put(here3_97662, k_97665, t234084); t234084; });
}
}
if (truthy(get(st4_97658, NM(442), SITE(147605)))) {
(void)({ const Value t234085 = get(st4_97658, NM(442), SITE(147606)); set(o_97659, NM(442), t234085, SITE(147607)); t234085; });
}
if (truthy(get(st4_97658, NM(2956), SITE(147608)))) {
(void)({ const Value t234086 = get(st4_97658, NM(2956), SITE(147609)); set(o_97659, NM(2956), t234086, SITE(147610)); t234086; });
}
(void)({ const Value t234087 = here3_97662; set(o_97659, NM(158), t234087, SITE(147611)); t234087; });
(void)({ const Value t234092 = (truthy(W9_97660) ? made(SHAPE(2226), {({ const Value t234088 = get(W9_97660, NM(57), SITE(147612)); truthy(t234088) ? t234088 : TX(2); }), ({ const Value t234089 = get(W9_97660, NM(581), SITE(147613)); truthy(t234089) ? t234089 : TX(2); }), ({ const Value t234090 = get(W9_97660, NM(573), SITE(147614)); !t234090.none() ? t234090 : Value(1.0); }), ({ Obj* t234091 = object(1); copyInto(t234091, get(W9_97660, NM(2957), SITE(147615))); Value{t234091}; })}) : made(SHAPE(2226), {TX(2), TX(2), Value(1.0), Value(object())})); set(o_97659, NM(352), t234092, SITE(147616)); t234092; });
return o_97659;
}
// function 140494
Value w16568(const Call& c) { (void)c;     Value a2_97767 = c[0]; Value b_97768 = c[1]; 
return Value(({ Value t234856 = get(b_97768, NM(78), SITE(148374)); (num(t234856) - num(get(a2_97767, NM(78), SITE(148375)))); }));
}
// function 140689
Value w16594(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_97677 = c.fn->held_()[0];   
return f4561(self, st4_97677);
}
// function 140721
Value w16596(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_97827 = c[0]; Value i_97828 = c[1]; 
return add(v2_97827, element(get(self, NM(957), SITE(148458)), i_97828));
}
// function 143327
Value w16826(const Call& c) { (void)c;   const Value cx_98951 = c.fn->held_()[0]; const Value D10_98918 = c.fn->held_()[1]; Box* q2_98915 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_98952 = num(c.fn->held_()[3]);  const Value t238756 = listOf(c[0]); Value X_98970 = element(t238756, 0.0); Value Y_98971 = element(t238756, 1.0); Value R6_98972 = element(t238756, 2.0); 
return listed({add(cx_98951, Value(({ double t238757 = (num(X_98970) - num(get(D10_98918, NM(7), SITE(150979)))); (t238757 * num(get(q2_98915->v, NM(87), SITE(150980)))); }))), Value((cy_98952 - ({ double t238758 = (num(Y_98971) - num(get(D10_98918, NM(8), SITE(150981)))); (t238758 * num(get(q2_98915->v, NM(87), SITE(150982)))); }))), Value((num(R6_98972) * num(get(q2_98915->v, NM(87), SITE(150983)))))});
}
// chip 143870
Value w16867(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99160 = c[0]; Value from3_99161 = c[1]; const Value t239106 = c[2]; needObject(t239106); Value px3_99162 = get(t239106, NM(1883), SITE(151241)); Value py2_99163 = get(t239106, NM(3512), SITE(151242)); Value k_99164 = get(t239106, NM(87), SITE(151243)); Value span7_99165 = get(t239106, NM(195), SITE(151244)); Value D10_99166 = get(t239106, NM(1009), SITE(151245)); Value X02_99167 = get(t239106, NM(155), SITE(151246)); Value Y02_99168 = get(t239106, NM(3513), SITE(151247)); Value W9_99169 = get(t239106, NM(927), SITE(151248)); Value H6_99170 = get(t239106, NM(227), SITE(151249)); Value calm2_99171 = get(t239106, NM(918), SITE(151250)); Value ex_99172 = get(t239106, NM(1789), SITE(151251)); Value ey_99173 = get(t239106, NM(3514), SITE(151252)); 
Value F7_99174 = get(x_99160, NM(317), SITE(151253));
Value t_99175 = null;
for (Walk t239107(get(self, NM(210), SITE(151254))); t239107.next();) { Value q2_99176 = t239107.now();
{
double u_99177 = ({ Value t239108 = get(q2_99176, NM(1176), SITE(151255)); (num(t239108) / num(get(q2_99176, NM(1018), SITE(151256)))); }); double a2_99178 = (({ double t239109 = (std::sin((M_PI * Jmin(1.0, (((u_99177 * 1.6) > 1.0) ? (0.5 + ((u_99177 - 0.625) / 0.75)) : (u_99177 * 0.8))))) * num(get(q2_99176, NM(1437), SITE(151257)))); (t239109 * num(get(self, NM(97), SITE(151258)))); }) * num(calm2_99171)); double up6_99179 = ({ Value t239110 = get(q2_99176, NM(1176), SITE(151259)); (num(t239110) * num(get(q2_99176, NM(413), SITE(151260)))); }); double tall2_99180 = (Jmin(num(get(q2_99176, NM(584), SITE(151261))), (0.12 + (up6_99179 * 1.25))) * num(k_99164));
if (((a2_99178 < 0.03) || (tall2_99180 < 5.0))) {
continue;
}
double lean5_99181 = ((-(0.05 + (0.09 * num(get(self, NM(307), SITE(151262)))))) * num(k_99164)); Value base10_99182 = add(px3_99162, Value(((num(get(q2_99176, NM(54), SITE(151263))) * num(span7_99165)) * num(k_99164))));
(void)({ lean5_99181; undefined; });
double w_99183 = std::ceil((((num(get(q2_99176, NM(331), SITE(151264))) * 3.4) * num(k_99164)) * num(D10_99166))); double h4_99184 = std::ceil((tall2_99180 * num(D10_99166))); double x02_99185 = Jround((num(add(Value((num(base10_99182) * num(D10_99166))), ex_99172)) - (w_99183 / 2.0))); double y02_99186 = Jround((num(add(Value((num(py2_99163) * num(D10_99166))), ey_99173)) - h4_99184)); double sl_99187 = Jmax(2.0, (2.0 * num(D10_99166))); double n3_99188 = (std::ceil((h4_99184 / sl_99187)) + 1.0); Value R5_99189 = ({ const Value t239112 = self; Value t239111 = get(t239112, NM(778), SITE(151265)); if (!truthy(t239111)) { t239111 = Value(array()); set(t239112, NM(778), t239111, SITE(151266)); } t239111; });
(void)({ Value t239113 = t_99175; if (!truthy(t239113)) { t239113 = (truthy(from3_99161) ? ({ const Value t239114 = F7_99174; ({ const Value t239115[] = {from3_99161}; invoke(t239114, NM(3515), SITE(151267), t239115, uint32_t(1)); }); }) : ({ const Value t239116 = F7_99174; ({ const Value t239117[] = {x_99160, X02_99167, Y02_99168, W9_99169, H6_99170}; invoke(t239116, NM(3516), SITE(151268), t239117, uint32_t(5)); }); })); t_99175 = t239113; } t239113; });
(void)({ const double t239118 = (n3_99188 * 3.0); set(R5_99189, NM(55), Value(t239118), SITE(151269)); t239118; });
{ double i_99190 = 0.0;
for (; (i_99190 < n3_99188); (i_99190 = (i_99190 + 1.0))) {
{
double j_99191 = Jmin(h4_99184, (i_99190 * sl_99187)); double m3_99192 = (((h4_99184 - j_99191) / num(D10_99166)) / num(k_99164)); double f3_99193 = (1.0 - (j_99191 / h4_99184)); double amp_99194 = ((((num(D10_99166) * num(k_99164)) * 0.034) * a2_99178) * (1.0 - (0.45 * f3_99193)));
(void)({ const double t239120 = j_99191; put(R5_99189, Value((i_99190 * 3.0)), Value(t239120)); t239120; });
(void)({ double t239125 = ((i_99190 * 3.0) + 1.0); ({ const double t239124 = (amp_99194 * num(({ Value t239123 = ({ const Value t239121[] = {Value(((m3_99192 * 6.0) - (up6_99179 * 6.0))), get(q2_99176, NM(78), SITE(151270))}; call(G.noise3_4655, undefined, t239121, uint32_t(2)); }); add(t239123, Value((0.3 * num(({ const Value t239122[] = {Value(((m3_99192 * 13.0) - (up6_99179 * 12.0))), add(get(q2_99176, NM(78), SITE(151271)), Value(3.0))}; call(G.noise3_4655, undefined, t239122, uint32_t(2)); }))))); }))); put(R5_99189, Value(t239125), Value(t239124)); t239124; }); });
(void)({ double t239128 = ((i_99190 * 3.0) + 2.0); ({ const double t239127 = ((amp_99194 * 0.4) * num(({ const Value t239126[] = {Value(((m3_99192 * 7.0) - (up6_99179 * 8.0))), add(get(q2_99176, NM(78), SITE(151272)), Value(5.0))}; call(G.noise3_4655, undefined, t239126, uint32_t(2)); }))); put(R5_99189, Value(t239128), Value(t239127)); t239127; }); });
}
} }
(void)({ const Value t239129 = F7_99174; ({ const Value t239130[] = {x_99160, t_99175, (truthy(from3_99161) ? Value(0.0) : X02_99167), (truthy(from3_99161) ? Value(0.0) : Y02_99168), Value(x02_99185), Value(y02_99186), Value(w_99183), R5_99189, Value((((0.02 * num(k_99164)) * num(D10_99166)) * a2_99178)), G.SOFT6_4656}; invoke(t239129, NM(470), SITE(151273), t239130, uint32_t(10)); }); });
}
}
return undefined;
}
// facepalm 144106
Value w16890(const Call& c) { Globals& G = *now_; (void)c;     Value o_99264 = c[0]; Value u_99265 = c[1]; 
return ({ const Value t239242[] = {o_99264, Value(G.STAND2_4685), Value(5.0), Value((18.0 * num(({ const Value t239243[] = {Value((num(u_99265) * 2.0))}; call(G.ease9_4668, undefined, t239243, uint32_t(1)); })))), TX(2203), (less(u_99265, Value(0.25), 1) ? TX(853) : TX(2203))}; call(G.pose2_4701, undefined, t239242, uint32_t(6)); });
}
// body3 147690
Value f17157(Value i_100964, Value k_100965, Value year_100966, Value coat3_100967, Value id_100968) { Globals& G = *now_; 
Value A3_100969 = element(G.ART_990, i_100964); double mid5_100970 = (num(({ Value t244255 = get(A3_100969, NM(720), SITE(155685)); add(t244255, get(A3_100969, NM(669), SITE(155686))); })) / 2.0); Value ax2_100971 = get(A3_100969, NM(592), SITE(155687));
return made(SHAPE(2311), {id_100968, k_100965, lengthOf(A3_100969, SITE(155688)), Value((equal(k_100965, TX(1572)) ? 0.5 : ((equal(k_100965, TX(1632)) || equal(k_100965, TX(3063))) ? 2.5 : (equal(k_100965, TX(3972)) ? 1.3 : 1.8)))), get(A3_100969, NM(42), SITE(155689)), Value((num(get(({ const Value t244256 = ax2_100971; ({ const Value t244257[] = {Value((-1.0))}; invoke(t244256, NM(54), SITE(155690), t244257, uint32_t(1)); }); }), NM(7), SITE(155691))) - mid5_100970)), Value((num(get(element(ax2_100971, 0.0), NM(7), SITE(155692))) - mid5_100970)), get(({ const Value t244258 = ax2_100971; ({ const Value t244259[] = {Value((-1.0))}; invoke(t244258, NM(54), SITE(155693), t244259, uint32_t(1)); }); }), NM(165), SITE(155694)), year_100966, coat3_100967});
}
// function 148077
Value w17173(const Call& c) { (void)c;   const Value cab3_101133 = c.fn->held_()[0];  Value q3_101147 = c[0]; 
return ({ const Value t245040 = cab3_101133; truthy(t245040) ? t245040 : Value(equal(element(q3_101147, 0.0), TX(4972))); });
}
// greeted 148414
Value w17217(const Call& c) { Globals& G = *now_; (void)c;     Value v_101281 = c[0]; 
return (truthy(v_101281) ? ({ const Value t245350[] = {G.HI_4788, Value(2.0)}; call(G.write_4790, undefined, t245350, uint32_t(2)); }) : Value(less(({ const Value t245351[] = {G.HI_4788, Value(0.0)}; call(G.read4_4789, undefined, t245351, uint32_t(2)); }), Value(2.0), 3)));
}
// remove 148448
Value w17227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_101294 = c[0]; 
if (less(lengthOf(get(G.D8_4796, NM(75), SITE(156800)), SITE(156801)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t245399(({ const Value t245400[] = {id_101294}; call(G.keys3_4794, undefined, t245400, uint32_t(1)); })); t245399.next();) { Value k_101295 = t245399.now();
(void)({ const Value t245401 = global(NM(3649), SITE(156802)); ({ const Value t245402[] = {k_101295}; invoke(t245401, NM(3655), SITE(156803), t245402, uint32_t(1)); }); });
}
(void)({ Value t245406 = G.D8_4796; ({ const Value t245405 = ({ const Value t245403 = get(G.D8_4796, NM(75), SITE(156804)); ({ const Value t245404[] = {Value(function(w17228, "", 1, {id_101294}, 2))}; invoke(t245403, NM(53), SITE(156805), t245404, uint32_t(1)); }); }); set(t245406, NM(75), t245405, SITE(156806)); t245405; }); });
if (equal(get(G.D8_4796, NM(581), SITE(156807)), id_101294)) {
(void)({ Value t245408 = G.D8_4796; ({ const Value t245407 = get(element(get(G.D8_4796, NM(75), SITE(156808)), 0.0), NM(50), SITE(156809)); set(t245408, NM(581), t245407, SITE(156810)); t245407; }); });
}
return ({ const Value t245409 = self; invoke(t245409, NM(35), SITE(156811), nullptr, uint32_t(0)); });
}
// function 148713
Value w17261(const Call& c) { Globals& G = *now_; (void)c;   const Value i_101363 = c.fn->held_()[0];  Value b2_101380 = c[0]; 
return ({ Value t245749 = get(b2_101380, NM(3656), SITE(157167)); double t245750 = num(get(get(b2_101380, NM(86), SITE(157168)), NM(148), SITE(157169))); f5115(t245749, Value(t245750), made(SHAPE(727), {Value(17.0), (equal(Value(num(get(get(b2_101380, NM(86), SITE(157171)), NM(148), SITE(157172)))), i_101363) ? get(G.C_30, NM(39), SITE(157170)) : TX(13963))})); });
}
// function 148814
Value w17276(const Call& c) { (void)c;   const Value done2_101414 = c.fn->held_()[0];  Value e_101416 = c[0]; 
if ((equal(get(e_101416, NM(220), SITE(157274)), TX(14107)) && !truthy(get(e_101416, NM(3682), SITE(157275))))) {
{
(void)({ const Value t245857 = e_101416; invoke(t245857, NM(2426), SITE(157276), nullptr, uint32_t(0)); });
(void)({ const Value t245858[] = {Value(true)}; call(done2_101414, undefined, t245858, uint32_t(1)); });
}
} else {
if (equal(get(e_101416, NM(220), SITE(157277)), TX(14108))) {
{
(void)({ const Value t245859 = e_101416; invoke(t245859, NM(3683), SITE(157278), nullptr, uint32_t(0)); });
(void)({ const Value t245860[] = {Value(false)}; call(done2_101414, undefined, t245860, uint32_t(1)); });
}
}
}
return undefined;
}
// on 149235
Value w17315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_101520 = c[0]; Value t246135 = c[1]; if (t246135.undef()) t246135 = Value(object()); Value d_101521 = t246135; 
Value k_101522 = ({ const Value t246136 = element(G.NAMES10_4839, e_101520); truthy(t246136) ? t246136 : e_101520; });
if (!truthy(({ const Value t246137 = self; invoke(t246137, NM(3703), SITE(157581), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t246138 = self; invoke(t246138, NM(158), SITE(157582), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_101523 = get(self, NM(581), SITE(157583)); Value p_101524 = get(self, NM(2833), SITE(157584)); Value W9_101525 = get(self, NM(599), SITE(157585)); bool first3_101526 = !truthy(element(get(n3_101523, NM(2411), SITE(157586)), k_101522));
(void)({ const double t246139 = 1.0; put(get(n3_101523, NM(2411), SITE(157587)), k_101522, Value(t246139)); t246139; });
(void)({ const Value t246140 = get(self, NM(160), SITE(157588)); set(self, NM(3706), t246140, SITE(157589)); t246140; });
{ const Value t246141 = k_101522; int t246142 = -1; if (t246142 < 0 && equal(t246141, TX(4830))) t246142 = 0; if (t246142 < 0 && equal(t246141, TX(2837))) t246142 = 1; if (t246142 < 0 && equal(t246141, TX(5100))) t246142 = 2; if (t246142 < 0 && equal(t246141, TX(14127))) t246142 = 3; if (t246142 < 0 && equal(t246141, TX(382))) t246142 = 4; if (t246142 < 0 && equal(t246141, TX(44))) t246142 = 5; if (t246142 < 0 && equal(t246141, TX(3263))) t246142 = 6; if (t246142 < 0 && equal(t246141, TX(14128))) t246142 = 7; if (t246142 < 0 && equal(t246141, TX(4605))) t246142 = 8; if (t246142 < 0 && equal(t246141, TX(14129))) t246142 = 9; if (t246142 < 0 && equal(t246141, TX(14130))) t246142 = 10; if (t246142 < 0 && equal(t246141, TX(14131))) t246142 = 11; if (t246142 < 0 && equal(t246141, TX(3121))) t246142 = 12; if (t246142 < 0 && equal(t246141, TX(14132))) t246142 = 13; if (t246142 < 0 && equal(t246141, TX(2815))) t246142 = 14; if (t246142 < 0 && equal(t246141, TX(4475))) t246142 = 15; if (t246142 < 0 && equal(t246141, TX(2816))) t246142 = 16; if (t246142 < 0 && equal(t246141, TX(14133))) t246142 = 17; if (t246142 < 0 && equal(t246141, TX(13924))) t246142 = 18; if (t246142 < 0 && equal(t246141, TX(5098))) t246142 = 19; if (t246142 < 0 && equal(t246141, TX(7746))) t246142 = 20; if (t246142 < 0 && equal(t246141, TX(14134))) t246142 = 21; if (t246142 < 0 && equal(t246141, TX(89))) t246142 = 22; if (t246142 < 0 && equal(t246141, TX(5228))) t246142 = 23; if (t246142 < 0 && equal(t246141, TX(4842))) t246142 = 24; if (t246142 < 0 && equal(t246141, TX(8656))) t246142 = 25; if (t246142 < 0 && equal(t246141, TX(2830))) t246142 = 26; if (t246142 < 0 && equal(t246141, TX(14135))) t246142 = 27; switch (t246142) {
case 0: {
{
Value stay_101527 = ({ const Value t246143[] = {({ Arr* t246144 = array(2); spread(t246144, ({ const Value t246145 = get(self, NM(1399), SITE(157590)); ({ const Value t246146[] = {Value(function(w17316, "", 1, {}, 2))}; invoke(t246145, NM(16), SITE(157591), t246146, uint32_t(1)); }); })); spread(t246144, ({ const Value t246147 = get(self, NM(479), SITE(157592)); ({ const Value t246148[] = {Value(function(w17317, "", 1, {}, 2))}; invoke(t246147, NM(16), SITE(157593), t246148, uint32_t(1)); }); })); Value{t246144}; })}; construct(global(NM(488), SITE(157594)), t246143, uint32_t(1)); });
(void)({ const Value t246156 = ({ const Value t246149 = global(NM(51), SITE(157595)); ({ const Value t246150[] = {({ const Value t246154 = ({ const Value t246151 = global(NM(51), SITE(157596)); ({ const Value t246152[] = {({ const Value t246153 = get(self, NM(722), SITE(157597)); truthy(t246153) ? t246153 : Value(object()); })}; invoke(t246151, NM(52), SITE(157598), t246152, uint32_t(1)); }); }); ({ const Value t246155[] = {Value(function(w17318, "", 1, {stay_101527}, 2))}; invoke(t246154, NM(53), SITE(157599), t246155, uint32_t(1)); }); })}; invoke(t246149, NM(646), SITE(157600), t246150, uint32_t(1)); }); }); set(self, NM(722), t246156, SITE(157601)); t246156; });
}
(void)({ const Value t246157 = self; invoke(t246157, NM(1672), SITE(157602), nullptr, uint32_t(0)); });
(void)({ const Value t246158 = self; invoke(t246158, NM(729), SITE(157603), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first3_101526 && ({ Value t246159 = get(self, NM(2715), SITE(157604)); equal(t246159, Value(G.READY2_4825)); })) && less(get(self, NM(3705), SITE(157605)), Value(0.75), 1))) {
{
(void)({ const Value t246160 = self; ({ const Value t246161[] = {Value(0.12)}; invoke(t246160, NM(3452), SITE(157606), t246161, uint32_t(1)); }); });
(void)({ const Value t246162 = self; ({ const Value t246163[] = {Value(0.3), Value(0.0), listed({TX(1567), TX(14136), TX(1323)}), made(SHAPE(2340), {Value(0.2)})}; invoke(t246162, NM(3707), SITE(157607), t246163, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first3_101526 && ({ Value t246164 = get(self, NM(2715), SITE(157608)); equal(t246164, Value(G.RUN5_4827)); }))) {
{
(void)({ const Value t246165 = self; ({ const Value t246166[] = {Value(0.25)}; invoke(t246165, NM(3452), SITE(157609), t246166, uint32_t(1)); }); });
(void)({ const Value t246167 = self; ({ const Value t246168[] = {Value(1.0), listed({TX(14137), TX(1130)}), made(SHAPE(2341), {Value(0.5), Value(true)})}; invoke(t246167, NM(2843), SITE(157610), t246168, uint32_t(3)); }); });
(void)({ const Value t246169 = self; ({ const Value t246170[] = {Value(0.7), Value(1.0), TX(14138), made(SHAPE(2342), {Value(0.9)})}; invoke(t246169, NM(3707), SITE(157611), t246170, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t246171 = 1.0; set(self, NM(3694), Value(t246171), SITE(157612)); t246171; });
(void)({ const Value t246172 = self; ({ const Value t246173[] = {Value(3.0), Value(0.9)}; invoke(t246172, NM(2183), SITE(157613), t246173, uint32_t(2)); }); });
if (first3_101526) {
(void)({ const Value t246174 = self; ({ const Value t246175[] = {Value(0.45), Value(0.0), TX(14139), made(SHAPE(2343), {Value(0.5), Value(true)})}; invoke(t246174, NM(3707), SITE(157614), t246175, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t246176 = 1.0; set(self, NM(3694), Value(t246176), SITE(157615)); t246176; });
(void)({ const Value t246177 = self; ({ const Value t246178[] = {Value(1.0), Value(0.5)}; invoke(t246177, NM(2183), SITE(157616), t246178, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t246179 = self; invoke(t246179, NM(1890), SITE(157617), nullptr, uint32_t(0)); });
(void)({ const double t246180 = 0.0; set(self, NM(3694), Value(t246180), SITE(157618)); t246180; });
(void)({ const Value t246181 = self; ({ const Value t246182[] = {Value(0.3)}; invoke(t246181, NM(3452), SITE(157619), t246182, uint32_t(1)); }); });
(void)({ const Value t246183 = get(self, NM(160), SITE(157620)); set(n3_101523, NM(3709), t246183, SITE(157621)); t246183; });
(void)({ const Value t246184 = self; ({ const Value t246185[] = {Value(0.3), Value(1.0), TX(14140), made(SHAPE(2342), {Value(0.25)})}; invoke(t246184, NM(3707), SITE(157622), t246185, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t246186 = self; invoke(t246186, NM(1890), SITE(157623), nullptr, uint32_t(0)); });
(void)({ const double t246187 = 0.0; set(self, NM(3694), Value(t246187), SITE(157624)); t246187; });
({ const Value t246188 = p_101524; const Value t246190 = get(t246188, NM(3696), SITE(157625)); const double t246191 = (num(t246190) + 1.0); set(t246188, NM(3696), Value(t246191), SITE(157626)); t246191; });
(void)({ const Value t246192 = self; ({ const Value t246193[] = {Value(0.2)}; invoke(t246192, NM(3452), SITE(157627), t246193, uint32_t(1)); }); });
(void)({ const Value t246194 = self; ({ const Value t246195[] = {Value(1.0), (less(get(p_101524, NM(3696), SITE(157628)), Value(2.0), 1) ? listed({TX(1073), TX(14141)}) : listed({TX(14141), TX(14137), TX(14142)})), made(SHAPE(2340), {Value(0.5)})}; invoke(t246194, NM(2843), SITE(157629), t246195, uint32_t(3)); }); });
(void)({ const Value t246196 = self; ({ const Value t246197[] = {Value(0.55), Value(1.0), TX(46), made(SHAPE(2342), {add(Value(1.1), ({ const Value t246198 = self; invoke(t246198, NM(1308), SITE(157630), nullptr, uint32_t(0)); }))})}; invoke(t246196, NM(3707), SITE(157631), t246197, uint32_t(4)); }); });
if (less(get(p_101524, NM(3696), SITE(157632)), Value(1.0), 1)) {
(void)({ const Value t246199 = self; ({ const Value t246200[] = {Value((0.4 + (num(W9_101525) * 0.5))), Value(1.0), (less(W9_101525, Value(0.6), 1) ? listed({TX(14143), TX(1073)}) : TX(1073)), made(SHAPE(2344), {Value(1.6), Value(0.4)})}; invoke(t246199, NM(3707), SITE(157633), t246200, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first3_101526) {
{
(void)({ const Value t246201 = self; ({ const Value t246202[] = {Value(0.1)}; invoke(t246201, NM(3452), SITE(157634), t246202, uint32_t(1)); }); });
(void)({ const Value t246203 = self; ({ const Value t246204[] = {Value(0.75), Value(1.0), listed({TX(14137), TX(14141)}), made(SHAPE(2340), {Value(0.35)})}; invoke(t246203, NM(3707), SITE(157635), t246204, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first3_101526) {
(void)({ const Value t246205 = self; ({ const Value t246206[] = {Value(0.3), Value(1.0), listed({TX(14141), TX(14137), TX(1073)}), made(SHAPE(2340), {Value(0.2)})}; invoke(t246205, NM(3707), SITE(157636), t246206, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first3_101526) {
(void)({ const Value t246207 = self; ({ const Value t246208[] = {Value(0.3), Value(1.0), TX(14137), made(SHAPE(2340), {Value(0.3)})}; invoke(t246207, NM(3707), SITE(157637), t246208, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first3_101526 && ({ Value t246209 = get(self, NM(2715), SITE(157638)); equal(t246209, Value(G.RUN5_4827)); }))) {
(void)({ const Value t246210 = self; ({ const Value t246211[] = {Value(0.3), Value(1.0), listed({TX(14137), TX(1130)}), made(SHAPE(2340), {Value(0.4)})}; invoke(t246210, NM(3707), SITE(157639), t246211, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first3_101526) {
(void)({ const Value t246212 = self; ({ const Value t246213[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(3710), SITE(157640))) ? TX(1073) : listed({TX(14137), TX(1073), TX(1130)})), made(SHAPE(2340), {Value(0.3)})}; invoke(t246212, NM(3707), SITE(157641), t246213, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first3_101526) {
(void)({ const Value t246214 = self; ({ const Value t246215[] = {Value(0.25), Value(1.0), listed({TX(1323), TX(1567)}), made(SHAPE(2340), {Value(0.3)})}; invoke(t246214, NM(3707), SITE(157642), t246215, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t246216 = self; ({ const Value t246217[] = {Value(2.0), TX(1335), made(SHAPE(2340), {Value(0.8)})}; invoke(t246216, NM(2843), SITE(157643), t246217, uint32_t(3)); }); });
(void)({ const Value t246218 = self; ({ const Value t246219[] = {Value(0.5), Value(2.0), TX(14144), made(SHAPE(2342), {Value(0.9)})}; invoke(t246218, NM(3707), SITE(157644), t246219, uint32_t(4)); }); });
(void)({ const Value t246220 = self; ({ const Value t246221[] = {Value(0.3)}; invoke(t246220, NM(3452), SITE(157645), t246221, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t246222 = self; ({ const Value t246223[] = {Value(0.6), Value(1.0), listed({TX(14141), TX(14142)}), made(SHAPE(2340), {Value(0.4)})}; invoke(t246222, NM(3707), SITE(157646), t246223, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t246224 = self; ({ const Value t246225[] = {Value(2.0), Value(0.3)}; invoke(t246224, NM(2183), SITE(157647), t246225, uint32_t(2)); }); });
(void)({ const Value t246226 = self; ({ const Value t246227[] = {Value(3.0), listed({TX(1335), TX(14137)}), made(SHAPE(2341), {Value(0.9), Value(true)})}; invoke(t246226, NM(2843), SITE(157648), t246227, uint32_t(3)); }); });
(void)({ const Value t246228 = self; ({ const Value t246229[] = {Value(0.7), Value(2.0), listed({TX(14141), TX(14142)}), made(SHAPE(2344), {Value(2.2), Value(0.7)})}; invoke(t246228, NM(3707), SITE(157649), t246229, uint32_t(4)); }); });
(void)({ const Value t246230 = self; ({ const Value t246231[] = {Value(0.5), Value(2.0), TX(14145), made(SHAPE(2342), {Value(3.0)})}; invoke(t246230, NM(3707), SITE(157650), t246231, uint32_t(4)); }); });
(void)({ const double t246232 = 0.75; set(self, NM(3693), Value(t246232), SITE(157651)); t246232; });
(void)({ const bool t246233 = true; set(n3_101523, NM(2012), Value(t246233), SITE(157652)); t246233; });
break;
}
case 16: {
(void)({ const Value t246234 = self; ({ const Value t246235[] = {Value(1.0), Value(0.4)}; invoke(t246234, NM(2183), SITE(157653), t246235, uint32_t(2)); }); });
(void)({ const Value t246236 = self; ({ const Value t246237[] = {Value(2.0), listed({TX(14141), TX(14137), TX(14142)}), made(SHAPE(2340), {Value(0.6)})}; invoke(t246236, NM(2843), SITE(157654), t246237, uint32_t(3)); }); });
(void)({ const Value t246238 = self; ({ const Value t246239[] = {Value(0.3), Value(2.0), TX(14145), made(SHAPE(2342), {Value(1.4)})}; invoke(t246238, NM(3707), SITE(157655), t246239, uint32_t(4)); }); });
(void)({ const bool t246240 = true; set(n3_101523, NM(2012), Value(t246240), SITE(157656)); t246240; });
break;
}
case 17: {
(void)({ const Value t246241 = self; ({ const Value t246242[] = {Value(2.0), Value(0.3)}; invoke(t246241, NM(2183), SITE(157657), t246242, uint32_t(2)); }); });
(void)({ const Value t246243 = self; ({ const Value t246244[] = {Value(3.0), TX(1335), made(SHAPE(2341), {Value(1.0), Value(true)})}; invoke(t246243, NM(2843), SITE(157658), t246244, uint32_t(3)); }); });
(void)({ const Value t246245 = self; ({ const Value t246246[] = {Value(0.5), Value(2.0), TX(14137), made(SHAPE(2344), {Value(1.3), Value(0.7)})}; invoke(t246245, NM(3707), SITE(157659), t246246, uint32_t(4)); }); });
(void)({ const Value t246247 = self; ({ const Value t246248[] = {Value(0.5), Value(2.0), TX(14144), made(SHAPE(2342), {Value(0.8)})}; invoke(t246247, NM(3707), SITE(157660), t246248, uint32_t(4)); }); });
(void)({ const double t246249 = 0.8; set(self, NM(3693), Value(t246249), SITE(157661)); t246249; });
(void)({ const bool t246250 = true; set(n3_101523, NM(1098), Value(t246250), SITE(157662)); t246250; });
break;
}
case 18: {
(void)({ const bool t246251 = true; set(n3_101523, NM(1244), Value(t246251), SITE(157663)); t246251; });
(void)({ const bool t246253 = ({ const bool t246252 = false; set(n3_101523, NM(3711), Value(t246252), SITE(157664)); t246252; }); set(n3_101523, NM(2472), Value(t246253), SITE(157665)); t246253; });
if (truthy(get(get(n3_101523, NM(2411), SITE(157666)), NM(2062), SITE(157667)))) {
{
(void)({ const Value t246254 = self; invoke(t246254, NM(1374), SITE(157668), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t246255 = self; ({ const Value t246256[] = {Value(2.0), Value(0.4)}; invoke(t246255, NM(2183), SITE(157669), t246256, uint32_t(2)); }); });
(void)({ const Value t246257 = self; ({ const Value t246258[] = {Value(3.0), TX(1335), made(SHAPE(2340), {Value(0.8)})}; invoke(t246257, NM(2843), SITE(157670), t246258, uint32_t(3)); }); });
(void)({ const Value t246259 = self; ({ const Value t246260[] = {Value(0.8), Value(3.0), TX(14144), made(SHAPE(2342), {Value((1.3 + (0.8 * num(({ const Value t246261 = self; invoke(t246261, NM(1308), SITE(157671), nullptr, uint32_t(0)); })))))})}; invoke(t246259, NM(3707), SITE(157672), t246260, uint32_t(4)); }); });
(void)({ const Value t246262 = self; ({ const Value t246263[] = {Value(0.7), Value(3.0), TX(14146), made(SHAPE(2342), {Value((4.0 + (2.0 * num(({ const Value t246264 = self; invoke(t246264, NM(1308), SITE(157673), nullptr, uint32_t(0)); })))))})}; invoke(t246262, NM(3707), SITE(157674), t246263, uint32_t(4)); }); });
(void)({ const double t246265 = 0.5; set(self, NM(3693), Value(t246265), SITE(157675)); t246265; });
(void)({ const bool t246266 = true; set(n3_101523, NM(1098), Value(t246266), SITE(157676)); t246266; });
(void)({ const Value t246267 = self; invoke(t246267, NM(3712), SITE(157677), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t246268 = self; invoke(t246268, NM(2472), SITE(157678), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t246269 = self; invoke(t246269, NM(3713), SITE(157679), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t246270 = p_101524; const Value t246272 = get(t246270, NM(3698), SITE(157680)); const double t246273 = (num(t246272) + 1.0); set(t246270, NM(3698), Value(t246273), SITE(157681)); t246273; });
(void)({ const Value t246274 = self; ({ const Value t246275[] = {Value(1.0), (less(get(p_101524, NM(3698), SITE(157682)), Value(1.0), 1) ? TX(1073) : listed({TX(14142), TX(14141), TX(1073)})), made(SHAPE(2340), {Value(0.4)})}; invoke(t246274, NM(2843), SITE(157683), t246275, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t246276 = self; invoke(t246276, NM(3714), SITE(157684), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t246277 = get(self, NM(160), SITE(157685)); set(n3_101523, NM(516), t246277, SITE(157686)); t246277; });
(void)({ const Value t246278 = get(d_101521, NM(134), SITE(157687)); set(n3_101523, NM(2132), t246278, SITE(157688)); t246278; });
(void)({ const Value t246279 = get(d_101521, NM(135), SITE(157689)); set(n3_101523, NM(1941), t246279, SITE(157690)); t246279; });
break;
}
case 24: {
(void)({ const Value t246280 = self; ({ const Value t246281[] = {d_101521}; invoke(t246280, NM(3715), SITE(157691), t246281, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t246282 = self; ({ const Value t246283[] = {({ const Value t246285 = ({ const Value t246284 = get(d_101521, NM(134), SITE(157692)); !t246284.none() ? t246284 : get(d_101521, NM(1909), SITE(157693)); }); !t246285.none() ? t246285 : Value(100.0); })}; invoke(t246282, NM(3716), SITE(157694), t246283, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t246286 = self; ({ const Value t246287[] = {d_101521}; invoke(t246286, NM(3717), SITE(157695), t246287, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t246288 = self; ({ const Value t246289[] = {({ const Value t246290 = get(d_101521, NM(135), SITE(157696)); !t246290.none() ? t246290 : Value(99.0); })}; invoke(t246288, NM(3718), SITE(157697), t246289, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// function 150068
Value w17401(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_101790 = c.fn->held_()[0];  Value c2_101794 = c[0]; 
return ({ const Value t247409 = ({ const Value t247406 = get(c2_101794, NM(50), SITE(158787)); ({ const Value t247407[] = {kind3_101790}; invoke(t247406, NM(385), SITE(158788), t247407, uint32_t(1)); }); }); !truthy(t247409) ? t247409 : Value(({ Value t247408 = get(c2_101794, NM(50), SITE(158789)); !equal(t247408, get(self, NM(3767), SITE(158790))); })); });
}
// function 150186
Value w17416(const Call& c) { (void)c;     Value e_101841 = c[0]; 
return Value(({ double t247589 = ({ double t247588 = ({ Value t247585 = ({ const Value t247581 = e_101841; ({ const Value t247582[] = {TX(1951), TX(1899), TX(79), TX(14163)}; invoke(t247581, NM(54), SITE(158951), t247582, uint32_t(4)); }); }); (num(t247585) * ({ double t247584 = ({ double t247583 = (num(get(e_101841, NM(3774), SITE(158952))) * 1.5); (t247583 + (num(get(e_101841, NM(3775), SITE(158953))) * 2.0)); }); (t247584 + (0.22 * num(get(e_101841, NM(298), SITE(158954))))); })); }); (t247588 * (0.25 + (0.75 * num(({ const Value t247586 = e_101841; ({ const Value t247587[] = {Value(248.0), Value(180.0)}; invoke(t247586, NM(427), SITE(158955), t247587, uint32_t(2)); }); }))))); }); (t247589 * double(less(get(e_101841, NM(209), SITE(158956)), Value(1900.0), 0))); }));
}
// function 150187
Value w17417(const Call& c) { (void)c;     Value e_101842 = c[0]; 
return Value(({ double t247598 = (({ double t247597 = ({ Value t247594 = ({ const Value t247590 = e_101842; ({ const Value t247591[] = {TX(1951), TX(1899), TX(84)}; invoke(t247590, NM(54), SITE(158957), t247591, uint32_t(3)); }); }); (num(t247594) * num(({ const Value t247592 = e_101842; ({ const Value t247593[] = {Value((-4.0)), Value(2.0)}; invoke(t247592, NM(410), SITE(158958), t247593, uint32_t(2)); }); }))); }); (t247597 * num(add(({ const Value t247595 = e_101842; ({ const Value t247596[] = {Value(60.0), Value(200.0)}; invoke(t247595, NM(427), SITE(158959), t247596, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t247598 * double(less(get(e_101842, NM(209), SITE(158960)), Value(2000.0), 0))); }));
}
// function 150268
Value w17494(const Call& c) { Globals& G = *now_; (void)c;     Value e_101919 = c[0]; 
return Value((({ double t248189 = ({ Value t248186 = ({ Value t248183 = ({ const Value t248181[] = {e_101919, TX(1999), TX(14180), TX(8158), TX(14182)}; call(G.at13_4849, undefined, t248181, uint32_t(5)); }); add(t248183, Value((0.5 * num(({ const Value t248182[] = {e_101919, TX(14181), TX(79)}; call(G.at13_4849, undefined, t248182, uint32_t(3)); }))))); }); (num(t248186) * num(({ const Value t248184 = e_101919; ({ const Value t248185[] = {Value((-1.0)), Value(4.0)}; invoke(t248184, NM(410), SITE(159245), t248185, uint32_t(2)); }); }))); }); (t248189 * num(({ const Value t248187 = e_101919; ({ const Value t248188[] = {Value(235.0), Value(95.0)}; invoke(t248187, NM(427), SITE(159246), t248188, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150277
Value w17502(const Call& c) { Globals& G = *now_; (void)c;     Value e_101927 = c[0]; 
return Value(({ double t248233 = ({ double t248230 = ({ Value t248228 = ({ const Value t248226[] = {e_101927, TX(14180), TX(1999), TX(8158), TX(14181), TX(14185)}; call(G.at13_4849, undefined, t248226, uint32_t(6)); }); (num(t248228) * (truthy(({ const Value t248227 = get(e_101927, NM(1368), SITE(159267)); truthy(t248227) ? t248227 : Value(less(get(e_101927, NM(141), SITE(159268)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t248230 * num(({ Value t248229 = get(e_101927, NM(357), SITE(159269)); add(t248229, Value((0.9 * num(get(e_101927, NM(3775), SITE(159270)))))); }))); }); (t248233 * num((equal(get(e_101927, NM(409), SITE(159272)), TX(14181)) ? Value(1.0) : ({ const Value t248231 = e_101927; ({ const Value t248232[] = {Value(270.0), Value(95.0)}; invoke(t248231, NM(427), SITE(159271), t248232, uint32_t(2)); }); })))); }));
}
// function 150286
Value w17510(const Call& c) { Globals& G = *now_; (void)c;     Value e_101935 = c[0]; 
return Value((({ Value t248279 = ({ Value t248276 = ({ const Value t248273 = e_101935; ({ const Value t248274[] = {TX(8402)}; invoke(t248273, NM(54), SITE(159294), t248274, uint32_t(1)); }); }); add(t248276, Value((0.5 * num(({ const Value t248275[] = {e_101935, TX(1183), TX(8352)}; call(G.at13_4849, undefined, t248275, uint32_t(3)); }))))); }); (num(t248279) * num(({ const Value t248277 = e_101935; ({ const Value t248278[] = {Value((-4.0)), Value(1.0)}; invoke(t248277, NM(410), SITE(159295), t248278, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150384
Value w17603(const Call& c) { Globals& G = *now_; (void)c;     Value e_102028 = c[0]; 
return Value((({ double t248984 = ({ Value t248983 = ({ const Value t248981 = get(e_102028, NM(1659), SITE(159614)); truthy(t248981) ? t248981 : ({ const Value t248980[] = {e_102028, TX(2114)}; call(G.at13_4849, undefined, t248980, uint32_t(2)); }); }); (num(t248983) * num(({ const Value t248982[] = {get(e_102028, NM(307), SITE(159615)), Value(1.0), Value(4.0)}; call(G.up3_4847, undefined, t248982, uint32_t(3)); }))); }); (t248984 * double(less(get(e_102028, NM(142), SITE(159616)), Value((-2.0)), 1))); }) * 0.9));
}
// function 150571
Value w17726(const Call& c) { (void)c;     Value e_102159 = c[0]; 
return Value(({ double t249651 = ({ double t249649 = (0.4 * num(({ const Value t249645 = e_102159; ({ const Value t249646[] = {TX(232), TX(79), TX(3419)}; invoke(t249645, NM(54), SITE(159973), t249646, uint32_t(3)); }); }))); (t249649 + (0.7 * num(({ const Value t249647 = e_102159; ({ const Value t249648[] = {Value(1500.0)}; invoke(t249647, NM(224), SITE(159974), t249648, uint32_t(1)); }); })))); }); (t249651 * ({ double t249650 = (0.4 + (0.8 * num(get(e_102159, NM(3775), SITE(159975))))); (t249650 + (0.9 * num(get(e_102159, NM(357), SITE(159976))))); })); }));
}
// sees 150701
Value w17787(const Call& c) { (void)c;   const Value S37_102236 = c.fn->held_()[0];  Value what_102239 = c[0]; Value r_102240 = c[1]; 
return ({ const Value t250224 = S37_102236; ({ const Value t250225[] = {what_102239, r_102240}; invoke(t250224, NM(3786), SITE(160330), t250225, uint32_t(2)); }); });
}
// function 150722
Value w17797(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_102256 = c.fn->held_()[0];  Value i_102257 = c[0]; 
return Value(less(Value(({ double t250246 = ({ Value t250245 = get(i_102257, NM(78), SITE(160343)); (num(t250245) - num(get(self, NM(1821), SITE(160344)))); }); Jhypot(t250246, num(get(i_102257, NM(146), SITE(160345)))); })), r_102256, 0));
}
// tune 151672
Value w17902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_102691 = c[0]; 
bool close3_102692 = less(get(self, NM(224), SITE(161903)), Value(0.02), 1); Value soon2_102693 = ({ const bool t251889 = close3_102692; t251889 ? Value(t251889) : ({ const Value t251887 = listed({TX(61), TX(257), TX(2835), TX(27), TX(256), TX(996), TX(125), TX(997)}); ({ const Value t251888[] = {state4_102691}; invoke(t251887, NM(311), SITE(161904), t251888, uint32_t(1)); }); }); }); Value m3_102694 = get(self, NM(581), SITE(161905));
if (less(get(self, NM(2402), SITE(161906)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t251893 = ({ const bool t251890 = !truthy(m3_102694); !t251890 ? Value(t251890) : soon2_102693; }); !truthy(t251893) ? t251893 : Value(({ Value t251892 = get(self, NM(160), SITE(161907)); less(t251892, ({ const Value t251891 = get(self, NM(3832), SITE(161908)); !t251891.none() ? t251891 : Value((-1.0)); }), 1); })); }))) {
{
Value k_102695 = ({ const Value t251894 = self; invoke(t251894, NM(1066), SITE(161909), nullptr, uint32_t(0)); });
if (!truthy(k_102695)) {
return undefined;
}
Value l_102696 = ({ const Value t251895 = get(element(get(self, NM(3817), SITE(161910)), k_102695), NM(463), SITE(161911)); truthy(t251895) ? t251895 : listed({Value(0.0)}); });
(void)({ const Value t251898 = made(SHAPE(2408), {k_102695, (truthy(get(self, NM(1368), SITE(161914))) ? Value(0.0) : element(l_102696, double(i32(({ Value t251897 = ({ const Value t251896 = self; invoke(t251896, NM(1308), SITE(161912), nullptr, uint32_t(0)); }); (num(t251897) * num(lengthOf(l_102696, SITE(161913)))); })) | i32(0.0)))), Value(true)}); set(self, NM(581), t251898, SITE(161915)); t251898; });
(void)({ const bool t251899 = false; set(self, NM(1368), Value(t251899), SITE(161916)); t251899; });
if (truthy(({ const Value t251900 = self; invoke(t251900, NM(3740), SITE(161917), nullptr, uint32_t(0)); }))) {
(void)({ const Value t251901 = self; ({ const Value t251902[] = {add(TX(14266), k_102695)}; invoke(t251901, NM(1247), SITE(161918), t251902, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t251903 = m3_102694; !truthy(t251903) ? t251903 : Value(close3_102692); }))) {
{
(void)({ const Value t251904 = null; set(self, NM(1073), t251904, SITE(161919)); t251904; });
if (truthy(get(m3_102694, NM(1004), SITE(161920)))) {
{
if (truthy(({ const Value t251906 = get(self, NM(209), SITE(161921)); !truthy(t251906) ? t251906 : Value(!truthy(({ const Value t251905 = self; invoke(t251905, NM(945), SITE(161922), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t251907 = false; set(m3_102694, NM(1004), Value(t251907), SITE(161923)); t251907; });
(void)({ const Value t251908 = get(self, NM(160), SITE(161924)); set(m3_102694, NM(139), t251908, SITE(161925)); t251908; });
(void)({ const double t251912 = ({ Value t251911 = ({ Value t251910 = get(self, NM(160), SITE(161926)); add(t251910, get(({ Value t251909 = get(self, NM(3817), SITE(161927)); element(t251909, get(m3_102694, NM(87), SITE(161928))); }), NM(78), SITE(161929))); }); (num(t251911) - num(get(m3_102694, NM(54), SITE(161930)))); }); set(m3_102694, NM(80), Value(t251912), SITE(161931)); t251912; });
(void)({ Value t251914; t251914 = ({ const Value t251915 = self; const Value t251916 = get(t251915, NM(1995), SITE(161932)); if (t251916.none()) goto L251913; ({ const Value t251917[] = {made(SHAPE(2409), {get(self, NM(160), SITE(161933)), get(m3_102694, NM(87), SITE(161934)), get(m3_102694, NM(54), SITE(161935))})}; call(t251916, t251915, t251917, uint32_t(1)); }); }); L251913: t251914; });
(void)({ const Value t251918 = self; ({ const Value t251919[] = {m3_102694}; invoke(t251918, NM(1062), SITE(161936), t251919, uint32_t(1)); }); });
}
} else {
if (({ Value t251920 = get(self, NM(160), SITE(161937)); less(t251920, add(get(m3_102694, NM(80), SITE(161938)), Value(1.4)), 1); })) {
{
(void)({ const Value t251921 = null; set(self, NM(581), t251921, SITE(161939)); t251921; });
(void)({ const bool t251922 = true; set(self, NM(1368), Value(t251922), SITE(161940)); t251922; });
}
}
}
}
} else {
if (truthy(({ const Value t251924 = ({ const Value t251923 = m3_102694; !truthy(t251923) ? t251923 : Value(!close3_102692); }); !truthy(t251924) ? t251924 : Value(!truthy(get(m3_102694, NM(1004), SITE(161941)))); }))) {
{
(void)({ const Value t251926 = self; Value t251925 = get(t251926, NM(1073), SITE(161942)); if (t251925.none()) { t251925 = get(self, NM(160), SITE(161944)); set(t251926, NM(1073), t251925, SITE(161943)); } t251925; });
if ((({ Value t251927 = get(self, NM(160), SITE(161945)); (num(t251927) - num(get(self, NM(1073), SITE(161946)))); }) > 2.5)) {
{
(void)({ const Value t251928 = self; ({ const Value t251929[] = {Value(0.5)}; invoke(t251928, NM(3822), SITE(161947), t251929, uint32_t(1)); }); });
(void)({ const Value t251930 = null; set(self, NM(1073), t251930, SITE(161948)); t251930; });
}
}
}
}
}
}
return undefined;
}
// function 152301
Value w17972(const Call& c) { (void)c;   const Value c2_102951 = c.fn->held_()[0]; Box* r_102952 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_102991 = c[0]; Value n3_102992 = c[1]; 
double y_102993 = 0.0; double a2_102994 = 0.0;
double p_102995 = (34.0 / num(get(c2_102951, NM(3855), SITE(162857))));
{ double i_102996 = 0.0;
for (; less(Value(i_102996), n3_102992, 0); (i_102996 = (i_102996 + 1.0))) {
{
if ((((f17966(r_102952) * 0.5) + 0.5) < p_102995)) {
(void)(a2_102994 = ({ double t252870 = a2_102994; (t252870 + (0.12 / (0.06 + std::fabs(f17966(r_102952))))); }));
}
(void)(a2_102994 = ({ double t252871 = a2_102994; (t252871 * (1.0 - (260.0 / num(get(c2_102951, NM(3855), SITE(162858)))))); }));
(void)(y_102993 = ({ double t252872 = f17966(r_102952); (t252872 * Jmin(a2_102994, 1.6)); }));
(void)({ double t252874 = i_102996; ({ const double t252873 = (0.3 * y_102993); put(x_102991, Value(t252874), Value(t252873)); t252873; }); });
}
} }
return undefined;
}
// level2 152333
Value w17974(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_103002 = num(c.fn->held_()[0]);  Value spl_103010 = c[0]; 
return Value(({ Value t253010 = ({ const Value t253009[] = {Value(((((-18.0) + (0.7 * (num(spl_103010) - 45.0))) + 8.0) + ear_103002))}; call(G.db2_4882, undefined, t253009, uint32_t(1)); }); (num(t253010) * num(get(self, NM(998), SITE(163017)))); }));
}
// function 152823
Value w18045(const Call& c) { (void)c;   const Value w_103229 = c.fn->held_()[0];  Value q2_103233 = c[0]; 
return Value(equal(element(q2_103233, 0.0), w_103229));
}
// step 153141
Value w18123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103421 = c[0]; Value dt_103422 = c[1]; 
Value v_103423 = (equal(get(get(self, NM(2069), SITE(163940)), NM(57), SITE(163941)), TX(162)) ? Value(0.0) : ({ const Value t254151 = get(t_103421, NM(1445), SITE(163939)); !t254151.none() ? t254151 : Value(0.0); })); double spin_103424 = (equal(get(get(self, NM(2069), SITE(163943)), NM(57), SITE(163944)), TX(162)) ? 0.0 : Jmax(0.0, ((num(({ const Value t254152 = get(t_103421, NM(2625), SITE(163942)); truthy(t254152) ? t254152 : Value(0.0); })) / 3.6) - std::fabs(num(v_103423)))));
(void)({ const Value t254153 = self; const Value t254155 = get(t254153, NM(161), SITE(163945)); const Value t254156 = add(t254155, dt_103422); set(t254153, NM(161), t254156, SITE(163946)); t254156; });
(void)({ const Value t254157 = self; const Value t254159 = get(t254157, NM(120), SITE(163947)); const Value t254160 = add(t254159, Value((num(v_103423) * num(dt_103422)))); set(t254157, NM(120), t254160, SITE(163948)); t254160; });
(void)({ const double t254161 = std::fabs(num(v_103423)); set(self, NM(1048), Value(t254161), SITE(163949)); t254161; });
(void)({ const Value t254162 = self; const Value t254164 = get(t254162, NM(527), SITE(163950)); const Value t254165 = add(t254164, Value(({ double t254168 = ({ Value t254167 = ({ const Value t254166[] = {Value((num(get(self, NM(1048), SITE(163951))) / 30.0))}; call(G.clamp23_4924, undefined, t254166, uint32_t(1)); }); (num(t254167) - num(get(self, NM(527), SITE(163952)))); }); (t254168 * Jmin(1.0, (num(dt_103422) * 0.9))); }))); set(t254162, NM(527), t254165, SITE(163953)); t254165; });
(void)({ const Value t254169 = self; const Value t254171 = get(t254169, NM(1722), SITE(163954)); const Value t254172 = add(t254171, Value((({ double t254173 = (2.0 + (34.0 * num(get(self, NM(527), SITE(163955))))); (t254173 * (less(get(self, NM(527), SITE(163956)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_103422)))); set(t254169, NM(1722), t254172, SITE(163957)); t254172; });
{
Value b_103431 = ({ const Value t254174[] = {Value((num(get(self, NM(527), SITE(163958))) * 1.5))}; call(G.clamp23_4924, undefined, t254174, uint32_t(1)); });
(void)({ const Value t254177 = ({ Value t254176 = ({ const Value t254175 = get(self, NM(1073), SITE(163959)); truthy(t254175) ? t254175 : Value(0.0); }); add(t254176, Value(((9.0 * num(b_103431)) * num(dt_103422)))); }); set(self, NM(1073), t254177, SITE(163960)); t254177; });
(void)({ const Value t254180 = ({ Value t254179 = ({ const Value t254178 = get(self, NM(3873), SITE(163961)); truthy(t254178) ? t254178 : Value(0.0); }); add(t254179, Value(((7.0 + (15.0 * num(b_103431))) * num(dt_103422)))); }); set(self, NM(3873), t254180, SITE(163962)); t254180; });
}
Value push_103425 = ({ const Value t254181[] = {Value((Jmax(0.0, num(({ const Value t254182 = get(t_103421, NM(2), SITE(163963)); truthy(t254182) ? t254182 : Value(0.0); }))) / 0.5))}; call(G.clamp23_4924, undefined, t254181, uint32_t(1)); });
(void)({ const Value t254183 = self; const Value t254185 = get(t254183, NM(742), SITE(163964)); const Value t254186 = add(t254185, Value(({ double t254187 = (num(push_103425) - num(get(self, NM(742), SITE(163965)))); (t254187 * Jmin(1.0, (num(dt_103422) * 6.0))); }))); set(t254183, NM(742), t254186, SITE(163966)); t254186; });
(void)({ const Value t254188 = self; const Value t254190 = get(t254188, NM(245), SITE(163967)); const Value t254191 = add(t254190, Value(({ double t254196 = ({ Value t254195 = ({ const Value t254192[] = {Value((({ Value t254194 = ({ const Value t254193 = get(t_103421, NM(1921), SITE(163968)); truthy(t254193) ? t254193 : Value(0.0); }); (num(t254194) * (less(get(self, NM(1048), SITE(163969)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp23_4924, undefined, t254192, uint32_t(1)); }); (num(t254195) - num(get(self, NM(245), SITE(163970)))); }); (t254196 * Jmin(1.0, (num(dt_103422) / (less(get(t_103421, NM(1921), SITE(163971)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t254188, NM(245), t254191, SITE(163972)); t254191; });
Value want_103426 = (equal(get(get(self, NM(2069), SITE(163974)), NM(57), SITE(163975)), TX(162)) ? Value(0.0) : ({ const Value t254197[] = {Value((num(({ const Value t254198 = get(t_103421, NM(2), SITE(163973)); truthy(t254198) ? t254198 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp23_4924, undefined, t254197, uint32_t(3)); })); double n3_103427 = Jmax(1.0, std::ceil((num(dt_103422) / 0.004))); double e_103428 = (num(dt_103422) / n3_103427);
{ double i_103432 = 0.0;
for (; (i_103432 < n3_103427); (i_103432 = (i_103432 + 1.0))) {
{
(void)({ const Value t254200 = self; const Value t254202 = get(t254200, NM(561), SITE(163976)); const Value t254203 = add(t254202, Value((({ double t254204 = ((num(want_103426) - num(get(self, NM(54), SITE(163977)))) * 380.0); (t254204 - (num(get(self, NM(561), SITE(163978))) * 11.0)); }) * e_103428))); set(t254200, NM(561), t254203, SITE(163979)); t254203; });
(void)({ const Value t254205 = self; const Value t254207 = get(t254205, NM(54), SITE(163980)); const Value t254208 = add(t254207, Value((num(get(self, NM(561), SITE(163981))) * e_103428))); set(t254205, NM(54), t254208, SITE(163982)); t254208; });
}
} }
(void)({ const Value t254209 = v_103423; set(get(self, NM(2069), SITE(163983)), NM(3554), t254209, SITE(163984)); t254209; });
(void)({ Value t254211 = get(self, NM(2069), SITE(163986)); ({ const bool t254210 = less(get(self, NM(1048), SITE(163985)), Value(0.5), 1); set(t254211, NM(82), Value(t254210), SITE(163987)); t254210; }); });
(void)({ Value t254213 = get(self, NM(2069), SITE(163989)); ({ const double t254212 = (num(get(self, NM(527), SITE(163988))) * 6.5); set(t254213, NM(3577), Value(t254212), SITE(163990)); t254212; }); });
(void)({ const Value t254214 = get(self, NM(2069), SITE(163991)); ({ const Value t254215[] = {({ Obj* t254216 = object(7); copyInto(t254216, t_103421); t254216->put(NM(1909), Value(0.0)); t254216->put(NM(1445), Value(0.0)); t254216->put(NM(2625), Value((spin_103424 * 3.6))); t254216->put(NM(271), ({ const Value t254217[] = {Value((num(({ const Value t254218 = get(t_103421, NM(2), SITE(163992)); truthy(t254218) ? t254218 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp23_4924, undefined, t254217, uint32_t(3)); })); t254216->put(NM(1122), Value(0.0)); t254216->put(NM(1822), Value(0.0)); Value{t254216}; }), dt_103422, ({ Value t254220 = get(({ Value t254219 = G.ART_990; element(t254219, get(self, NM(148), SITE(163993))); }), NM(720), SITE(163994)); add(t254220, get(self, NM(54), SITE(163995))); })}; invoke(t254214, NM(429), SITE(163996), t254215, uint32_t(3)); }); });
bool full_103429 = (((less(({ const Value t254222 = ({ const Value t254221 = get(t_103421, NM(726), SITE(163997)); !t254221.none() ? t254221 : get(t_103421, NM(2716), SITE(163998)); }); !t254222.none() ? t254222 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(2069), SITE(163999)), NM(57), SITE(164000)), TX(162)) || (less(get(t_103421, NM(38), SITE(164001)), Value(0.0), 1) && (spin_103424 < 4.0)))) && !less(get(t_103421, NM(2458), SITE(164002)), Value(0.0), 1)) && less(get(t_103421, NM(2393), SITE(164003)), Value(0.0), 1));
if (full_103429) {
{
if (!truthy(get(self, NM(558), SITE(164004)))) {
{
if (less(lengthOf(({ const Value t254223 = get(self, NM(2271), SITE(164005)); ({ const Value t254224[] = {Value(function(w18124, "", 1, {}, 2))}; invoke(t254223, NM(53), SITE(164006), t254224, uint32_t(1)); }); }), SITE(164007)), Value(10.0), 1)) {
(void)({ const Value t254225 = get(self, NM(2271), SITE(164008)); set(self, NM(1314), t254225, SITE(164009)); t254225; });
}
(void)({ const Value t254226 = Value(array()); set(self, NM(2271), t254226, SITE(164010)); t254226; });
}
}
(void)({ const Value t254227 = (truthy(get(self, NM(558), SITE(164012))) ? add(get(self, NM(2375), SITE(164011)), dt_103422) : Value(0.0)); set(self, NM(2375), t254227, SITE(164013)); t254227; });
double n4_103433 = Jround((num(get(t_103421, NM(0), SITE(164014))) / 100.0));
if ((less(get(t_103421, NM(1921), SITE(164015)), Value(0.0), 1) && less(get(self, NM(2375), SITE(164016)), Value(0.3), 1))) {
(void)({ Value t254230 = get(self, NM(2271), SITE(164021)); ({ const Value t254229 = (truthy(element(get(self, NM(2271), SITE(164020)), n4_103433)) ? Value(({ double t254228 = (num(element(get(self, NM(2271), SITE(164017)), n4_103433)) * 0.7); (t254228 + (num(get(t_103421, NM(1921), SITE(164018))) * 0.3)); })) : get(t_103421, NM(1921), SITE(164019))); put(t254230, Value(n4_103433), t254229); t254229; }); });
}
}
}
(void)({ const bool t254231 = full_103429; set(self, NM(558), Value(t254231), SITE(164022)); t254231; });
(void)({ const double t254233 = ((less(get(t_103421, NM(2393), SITE(164024)), Value(0.0), 1) && (full_103429 || ({ Value t254232 = get(t_103421, NM(0), SITE(164025)); less(t254232, Value((num(get(t_103421, NM(1924), SITE(164026))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(3792), SITE(164023))) - num(dt_103422)))); set(self, NM(3792), Value(t254233), SITE(164027)); t254233; });
Value m3_103430 = get(self, NM(1694), SITE(164028));
(void)({ const Value t254234 = m3_103430; const Value t254236 = get(t254234, NM(160), SITE(164029)); const double t254237 = (num(t254236) - num(dt_103422)); set(t254234, NM(160), Value(t254237), SITE(164030)); t254237; });
(void)({ const Value t254238 = self; ({ const Value t254239[] = {t_103421, dt_103422}; invoke(t254238, NM(3874), SITE(164031), t254239, uint32_t(2)); }); });
(void)({ const Value t254240 = self; ({ const Value t254241[] = {t_103421, dt_103422}; invoke(t254240, NM(3875), SITE(164032), t254241, uint32_t(2)); }); });
if (((!truthy(get(m3_103430, NM(1597), SITE(164033))) && !truthy(lengthOf(get(m3_103430, NM(730), SITE(164034)), SITE(164035)))) && less(get(m3_103430, NM(160), SITE(164036)), Value(0.0), 2))) {
{
(void)({ const Value t254244 = (truthy(get(self, NM(1007), SITE(164038))) ? TX(1155) : (less(get(self, NM(1048), SITE(164037)), Value(12.0), 1) ? ({ const Value t254242[] = {listed({TX(1103), TX(1290), TX(120), TX(3990)})}; call(G.any_4933, undefined, t254242, uint32_t(1)); }) : ({ const Value t254243[] = {listed({TX(1290), TX(120), TX(1103), TX(3990), TX(964), TX(120), TX(1337)})}; call(G.any_4933, undefined, t254243, uint32_t(1)); }))); set(m3_103430, NM(151), t254244, SITE(164039)); t254244; });
(void)({ const double t254245 = (truthy(get(self, NM(1007), SITE(164040))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_103430, NM(160), Value(t254245), SITE(164041)); t254245; });
(void)({ const bool t254246 = false; set(self, NM(1007), Value(t254246), SITE(164042)); t254246; });
}
}
if (truthy(({ const Value t254250 = ({ const Value t254249 = ({ const bool t254247 = !full_103429; !t254247 ? Value(t254247) : lengthOf(get(self, NM(2271), SITE(164043)), SITE(164044)); }); !truthy(t254249) ? t254249 : Value(({ Value t254248 = get(t_103421, NM(0), SITE(164045)); less(t254248, Value((num(get(t_103421, NM(1924), SITE(164046))) * 0.9)), 1); })); }); !truthy(t254250) ? t254250 : Value(!truthy(get(self, NM(2411), SITE(164047)))); }))) {
{
(void)({ const bool t254252 = ({ const bool t254251 = true; set(self, NM(2411), Value(t254251), SITE(164048)); t254251; }); set(self, NM(1007), Value(t254252), SITE(164049)); t254252; });
(void)({ const double t254253 = Jmin(num(get(m3_103430, NM(160), SITE(164050))), 0.6); set(m3_103430, NM(160), Value(t254253), SITE(164051)); t254253; });
}
}
if (full_103429) {
(void)({ const bool t254254 = false; set(self, NM(2411), Value(t254254), SITE(164052)); t254254; });
}
return undefined;
}
// ground 154366
Value w18200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_103923 = ({ const Value t255842 = ({ const Value t255841 = get(self, NM(3885), SITE(165366)); truthy(t255841) ? t255841 : ({ Value t255840 = G.LANDS3_3704; element(t255840, ({ const Value t255839 = get(get(self, NM(3630), SITE(165367)), NM(50), SITE(165368)); !t255839.none() ? t255839 : ({ Value t255836; t255836 = ({ const Value t255838 = ({ const Value t255837 = get(get(self, NM(3630), SITE(165369)), NM(157), SITE(165370)); if (t255837.none()) goto L255835; get(t255837, NM(79), SITE(165371)); }); if (t255838.none()) goto L255835; get(t255838, NM(50), SITE(165372)); }); L255835: t255836; }); })); }); }); truthy(t255842) ? t255842 : TX(3420); });
return ({ const Value t255845 = ({ Value t255844 = G.GROUNDS_4810; element(t255844, ({ const Value t255843 = get(element(G.SITES_3703, q2_103923), NM(520), SITE(165373)); truthy(t255843) ? t255843 : TX(39); })); }); truthy(t255845) ? t255845 : get(G.GROUNDS_4810, NM(1208), SITE(165374)); });
}
// function 154759
Value w18269(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_104208 = c.fn->held_()[0]; const double warm16_104223 = num(c.fn->held_()[1]); const double li_104238 = num(c.fn->held_()[2]); const Value hz_104220 = c.fn->held_()[3]; const Value here3_104209 = c.fn->held_()[4];  Value q2_104271 = c[0]; 
return ({ const Value t256689[] = {({ const Value t256690[] = {({ const Value t256691 = L3_104208; ({ const Value t256692[] = {q2_104271}; invoke(t256691, NM(302), SITE(166093), t256692, uint32_t(1)); }); }), q2_104271, Value(((warm16_104223 + 0.05) * li_104238))}; call(G.mixc2_1916, undefined, t256690, uint32_t(3)); }), get(L3_104208, NM(308), SITE(166094)), Value((Jround((num(f18258(Value(3.0), here3_104209)) * 20.0)) / 20.0))}; call(G.mixc2_1916, undefined, t256689, uint32_t(3)); });
}
// function 154919
Value w18283(const Call& c) { (void)c;     Value v_104416 = c[0]; 
return Value((1.0 + ((num(v_104416) - 1.0) * 0.62)));
}
// drift 155318
Value w18325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104629 = c[0]; Value v_104630 = c[1]; Value dt_104631 = c[2]; Value hold4_104632 = c[3]; Value s2_104633 = c[4]; Value goes2_104634 = c[5]; 
double way3_104635 = std::fabs(num(v_104630)); double dir_104636 = Jsign(num(v_104630));
if (((way3_104635 < 0.02) || less(dt_104631, Value(0.0), 2))) {
{
(void)({ const double t257408 = ({ const double t257407 = 0.0; set(self, NM(774), Value(t257407), SITE(166775)); t257407; }); set(self, NM(573), Value(t257408), SITE(166776)); t257408; });
if ((std::fabs(({ Value t257409 = get(self, NM(127), SITE(166777)); (num(t257409) - f18326(d_104629, goes2_104634)); })) < 0.001)) {
(void)({ const double t257410 = f18326(d_104629, goes2_104634); set(self, NM(127), Value(t257410), SITE(166778)); t257410; });
}
(void)({ const Value t257411 = get(self, NM(127), SITE(166779)); set(self, NM(710), t257411, SITE(166780)); t257411; });
return undefined;
}
}
{ double left_104642 = Jmin(num(dt_104631), 0.5);
for (; (left_104642 > 0.000001); (void)(left_104642 = (left_104642 - 0.01))) {
{
double h4_104643 = Jmin(0.01, left_104642); double x_104644 = (num(d_104629) - (num(v_104630) * left_104642)); double L3_104645 = (truthy(({ const Value t257413 = goes2_104634; !truthy(t257413) ? t257413 : Value(((x_104644 * Jsign(num(v_104630))) < 0.0)); })) ? Jmax(45.0, ((-26.0) - (x_104644 * Jsign(num(v_104630))))) : 120.0); double need3_104646 = ((5.2 * std::fabs(({ double t257415 = f18326(Value((truthy(({ const Value t257414 = goes2_104634; !truthy(t257414) ? t257414 : Value(((x_104644 * num(v_104630)) < 0.0)); })) ? 0.0 : (x_104644 + (num(v_104630) * G.EYE6_4951)))), goes2_104634); (t257415 - num(get(self, NM(127), SITE(166781)))); }))) * Jpow((way3_104635 / L3_104645), 2.0)); double most2_104647 = Jmax(({ double t257416 = (9.81 * num(hold4_104632)); (t257416 * (1.0 - (0.4 * num(get(self, NM(1330), SITE(166782)))))); }), Jmin(30.0, need3_104646));
Value a2_104648 = ({ const Value t257417[] = {Value(({ double t257422 = (2.0 * ({ double t257420 = ({ double t257418 = f18327(x_104644, dir_104636, way3_104635, goes2_104634); (t257418 - num(get(self, NM(127), SITE(166783)))); }); (t257420 - ({ Value t257419 = get(self, NM(573), SITE(166784)); (num(t257419) * G.EYE6_4951); })); })); (t257422 / ({ double t257421 = G.EYE6_4951; (t257421 * G.EYE6_4951); })); })), Value((-most2_104647)), Value(most2_104647)}; call(G.clamp24_4952, undefined, t257417, uint32_t(3)); });
(void)({ const Value t257423 = self; const Value t257425 = get(t257423, NM(774), SITE(166785)); const Value t257426 = add(t257425, ({ const Value t257427[] = {Value((num(a2_104648) - num(get(self, NM(774), SITE(166786))))), Value(((-48.0) * h4_104643)), Value((48.0 * h4_104643))}; call(G.clamp24_4952, undefined, t257427, uint32_t(3)); })); set(t257423, NM(774), t257426, SITE(166787)); t257426; });
(void)({ const Value t257430 = ({ const Value t257428[] = {({ Value t257429 = get(self, NM(573), SITE(166788)); add(t257429, Value((num(get(self, NM(774), SITE(166789))) * h4_104643))); }), Value(((-0.38) * way3_104635)), Value((0.38 * way3_104635))}; call(G.clamp24_4952, undefined, t257428, uint32_t(3)); }); set(self, NM(573), t257430, SITE(166790)); t257430; });
(void)({ const Value t257431 = self; const Value t257433 = get(t257431, NM(127), SITE(166791)); const Value t257434 = add(t257433, Value((num(get(self, NM(573), SITE(166792))) * h4_104643))); set(t257431, NM(127), t257434, SITE(166793)); t257434; });
if (less(get(self, NM(127), SITE(166794)), Value((-0.9)), 0)) {
{
(void)({ const double t257435 = (-0.9); set(self, NM(127), Value(t257435), SITE(166795)); t257435; });
(void)({ const double t257436 = Jmax(0.0, num(get(self, NM(573), SITE(166796)))); set(self, NM(573), Value(t257436), SITE(166797)); t257436; });
}
}
}
} }
if (((!truthy(goes2_104634) && (std::fabs(num(get(self, NM(127), SITE(166798)))) < 0.004)) && (std::fabs(num(get(self, NM(573), SITE(166799)))) < 0.02))) {
(void)({ const double t257439 = ({ const double t257438 = ({ const double t257437 = 0.0; set(self, NM(774), Value(t257437), SITE(166800)); t257437; }); set(self, NM(573), Value(t257438), SITE(166801)); t257438; }); set(self, NM(127), Value(t257439), SITE(166802)); t257439; });
}
(void)({ const Value t257440 = get(self, NM(127), SITE(166803)); set(self, NM(710), t257440, SITE(166804)); t257440; });
{
double z_104649 = (30.0 - num(get(self, NM(127), SITE(166805)))); double D10_104650 = std::fabs(num(d_104629)); double hi_104651 = (((D10_104650 > 74.0) && less(Value(D10_104650), get(G.STOP_832, NM(139), SITE(166807)), 0)) ? ((30.0 - ({ Value t257442 = ({ const Value t257441[] = {d_104629}; call(G.slip_837, undefined, t257441, uint32_t(1)); }); (num(t257442) * num(get(G.STOP_832, NM(710), SITE(166806)))); })) + 2.4) : 40.0); Value near13_104652 = ({ const Value t257443[] = {({ const Value t257444 = get(self, NM(4), SITE(166808)); ({ const Value t257445[] = {s2_104633}; invoke(t257444, NM(154), SITE(166809), t257445, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t257443, uint32_t(1)); }); double out10_104653 = (less(get(self, NM(127), SITE(166810)), Value(0.5), 0) ? 0.0 : ({ double t257447 = Jmin(((z_104649 + 0.85) - hi_104651), ((num(near13_104652) - z_104649) + 0.85)); Jmax(t257447, ((num(({ const Value t257446[] = {d_104629}; call(G.tarmac_1374, undefined, t257446, uint32_t(1)); })) - z_104649) + 0.85)); }));
(void)({ const Value t257449 = ({ const Value t257448[] = {Value((out10_104653 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp24_4952, undefined, t257448, uint32_t(3)); }); set(self, NM(1330), t257449, SITE(166811)); t257449; });
}
return undefined;
}
// see 156041
Value w18382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_104865 = c[0]; 
(void)({ const bool t258271 = false; set(self, NM(1680), Value(t258271), SITE(167717)); t258271; });
if (truthy(on13_104865)) {
(void)({ const Value t258272 = TX(2); set(self, NM(3631), t258272, SITE(167718)); t258272; });
}
(void)({ const Value t258273 = self; ({ const Value t258274[] = {TX(3699), Value((truthy(on13_104865) ? 1.0 : 0.0))}; invoke(t258273, NM(482), SITE(167719), t258274, uint32_t(2)); }); });
if (!truthy(on13_104865)) {
(void)({ Value t258276; t258276 = ({ const Value t258277 = get(self, NM(1514), SITE(167720)); if (t258277.none()) goto L258275; ({ const Value t258278[] = {Value(0.0)}; invoke(t258277, NM(492), SITE(167721), t258278, uint32_t(1)); }); }); L258275: t258276; });
}
return undefined;
}
// turn 157401
Value w18535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_105531 = c[0]; 
if (less(add(get(self, NM(1987), SITE(170057)), d_105531), Value(0.0), 0)) {
return undefined;
}
if (({ Value t260353 = add(get(self, NM(1987), SITE(170058)), d_105531); less(t260353, Value(G.PAGES_5011), 3); })) {
return undefined;
}
(void)({ const Value t260354 = self; ({ const Value t260355[] = {add(get(self, NM(1987), SITE(170059)), d_105531)}; invoke(t260354, NM(1065), SITE(170060), t260355, uint32_t(1)); }); });
return undefined;
}
// find 157875
Value w18574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_105739 = null;
for (Walk t260881(({ const Value t260882 = self; invoke(t260882, NM(203), SITE(170538), nullptr, uint32_t(0)); })); t260881.next();) { Value p_105740 = t260881.now();
if (truthy(({ const Value t260887 = ({ const Value t260884 = ({ const Value t260883 = p_105740; !truthy(t260883) ? t260883 : Value(!equal(get(p_105740, NM(3968), SITE(170539)), Value(false))); }); !truthy(t260884) ? t260884 : Value(less(lengthOf(get(p_105740, NM(2525), SITE(170540)), SITE(170541)), Value(6.0), 3)); }); !truthy(t260887) ? t260887 : Value((!truthy(best2_105739) || (({ Value t260885 = get(p_105740, NM(3969), SITE(170542)); less(t260885, get(best2_105739, NM(3969), SITE(170543)), 1); }) && (std::fabs(({ Value t260886 = get(p_105740, NM(3969), SITE(170544)); (num(t260886) - num(get(best2_105739, NM(3969), SITE(170545)))); })) > 4000.0)))); }))) {
(void)(best2_105739 = p_105740);
}
}
return best2_105739;
}
// menu 158045
Value w18599(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105800 = c[0]; Value dt_105801 = c[1]; Value first3_105802 = c[2]; 
Value x_105804 = ({ const Value t261104 = element(get(p_105800, NM(3973), SITE(170743)), 0.0); !t261104.none() ? t261104 : Value(0.0); }); Value y_105805 = ({ const Value t261105 = element(get(p_105800, NM(3973), SITE(170744)), 1.0); !t261105.none() ? t261105 : Value(0.0); }); Value dir_105806 = ((f18600(Value(12.0), p_105800) || less(y_105805, Value((-0.6)), 0)) ? TX(378) : ((f18600(Value(13.0), p_105800) || less(y_105805, Value(0.6), 1)) ? TX(2813) : ((f18600(Value(14.0), p_105800) || less(x_105804, Value((-0.6)), 0)) ? TX(13) : ((f18600(Value(15.0), p_105800) || less(x_105804, Value(0.6), 1)) ? TX(9) : null)))); Value m3_105807 = ({ const Value t261106 = get(self, NM(270), SITE(170745)); truthy(t261106) ? t261106 : Value(object()); }); Value n3_105808 = made(SHAPE(2522), {Value(f18600(({ const Value t261107 = self; invoke(t261107, NM(2026), SITE(170746), nullptr, uint32_t(0)); }), p_105800)), Value(f18600(({ const Value t261108 = self; invoke(t261108, NM(1225), SITE(170747), nullptr, uint32_t(0)); }), p_105800)), Value(f18600(Value(4.0), p_105800)), Value(f18600(Value(5.0), p_105800)), Value((f18600(Value(9.0), p_105800) || f18600(Value(8.0), p_105800))), dir_105806});
if (truthy(first3_105802)) {
{
(void)({ const Value t261109 = made(SHAPE(2522), {Value(true), Value(true), Value(true), Value(true), Value(true), dir_105806}); set(self, NM(270), t261109, SITE(170748)); t261109; });
(void)({ const double t261110 = 0.38; set(self, NM(3966), Value(t261110), SITE(170749)); t261110; });
return undefined;
}
}
if (truthy(({ const Value t261111 = dir_105806; !truthy(t261111) ? t261111 : Value(!equal(dir_105806, get(m3_105807, NM(152), SITE(170750)))); }))) {
{
(void)({ const Value t261112 = get(self, NM(209), SITE(170751)); ({ const Value t261113[] = {dir_105806}; invoke(t261112, NM(3980), SITE(170752), t261113, uint32_t(1)); }); });
(void)({ const double t261114 = 0.38; set(self, NM(3966), Value(t261114), SITE(170753)); t261114; });
}
} else {
if (truthy(({ const Value t261119 = dir_105806; !truthy(t261119) ? t261119 : Value((({ const Value t261115 = self; const Value t261117 = get(t261115, NM(3966), SITE(170754)); const double t261118 = (num(t261117) - num(dt_105801)); set(t261115, NM(3966), Value(t261118), SITE(170755)); t261118; }) < 0.0)); }))) {
{
(void)({ const Value t261120 = get(self, NM(209), SITE(170756)); ({ const Value t261121[] = {dir_105806}; invoke(t261120, NM(3980), SITE(170757), t261121, uint32_t(1)); }); });
(void)({ const double t261122 = 0.09; set(self, NM(3966), Value(t261122), SITE(170758)); t261122; });
}
}
}
if (truthy(({ const Value t261123 = get(n3_105808, NM(2026), SITE(170759)); !truthy(t261123) ? t261123 : Value(!truthy(get(m3_105807, NM(2026), SITE(170760)))); }))) {
(void)({ const Value t261124 = get(self, NM(209), SITE(170761)); invoke(t261124, NM(2190), SITE(170762), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t261125 = get(n3_105808, NM(1225), SITE(170763)); !truthy(t261125) ? t261125 : Value(!truthy(get(m3_105807, NM(1225), SITE(170764)))); }))) {
(void)({ const Value t261126 = get(self, NM(209), SITE(170765)); invoke(t261126, NM(657), SITE(170766), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t261127 = get(n3_105808, NM(210), SITE(170767)); !truthy(t261127) ? t261127 : Value(!truthy(get(m3_105807, NM(210), SITE(170768)))); }))) {
(void)({ const Value t261128 = get(self, NM(209), SITE(170769)); ({ const Value t261129[] = {Value((-1.0))}; invoke(t261128, NM(1987), SITE(170770), t261129, uint32_t(1)); }); });
}
if (truthy(({ const Value t261130 = get(n3_105808, NM(165), SITE(170771)); !truthy(t261130) ? t261130 : Value(!truthy(get(m3_105807, NM(165), SITE(170772)))); }))) {
(void)({ const Value t261131 = get(self, NM(209), SITE(170773)); ({ const Value t261132[] = {Value(1.0)}; invoke(t261131, NM(1987), SITE(170774), t261132, uint32_t(1)); }); });
}
if (truthy(({ const Value t261133 = get(n3_105808, NM(206), SITE(170775)); !truthy(t261133) ? t261133 : Value(!truthy(get(m3_105807, NM(206), SITE(170776)))); }))) {
if (!truthy(({ Value t261135; t261135 = ({ const Value t261136 = get(self, NM(209), SITE(170777)); const Value t261137 = get(t261136, NM(1673), SITE(170778)); if (t261137.none()) goto L261134; call(t261137, t261136, nullptr, uint32_t(0)); }); L261134: t261135; }))) { (void)({ const Value t261138 = get(self, NM(209), SITE(170779)); invoke(t261138, NM(657), SITE(170780), nullptr, uint32_t(0)); });
 }
}
(void)({ const Value t261139 = n3_105808; set(self, NM(270), t261139, SITE(170781)); t261139; });
return undefined;
}
// step 158180
Value w18613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105844 = c[0]; Value dt_105845 = c[1]; Value t261246 = c[2]; if (t261246.undef()) t261246 = Value(object()); const Value t261247 = t261246; needObject(t261247); Value t261248 = get(t261247, NM(81), SITE(170866)); if (t261248.undef()) t261248 = Value(true); Value on13_105846 = t261248; Value t261249 = get(t261247, NM(444), SITE(170867)); if (t261249.undef()) t261249 = null; Value road6_105847 = t261249; 
(void)({ const Value t261250 = self; const Value t261252 = get(t261250, NM(566), SITE(170868)); const Value t261253 = add(t261252, dt_105845); set(t261250, NM(566), t261253, SITE(170869)); t261253; });
if ((!truthy(get(get(self, NM(897), SITE(170870)), NM(81), SITE(170871))) || !truthy(get(self, NM(1437), SITE(170872))))) {
{
(void)({ const Value t261254 = null; set(self, NM(38), t261254, SITE(170873)); t261254; });
return ({ const Value t261255 = self; ({ const Value t261256[] = {Value(0.0), Value(0.0)}; invoke(t261255, NM(2389), SITE(170874), t261256, uint32_t(2)); }); });
}
}
Value s2_105848 = Value(0.0); Value w_105849 = Value(0.0);
if (truthy(({ const Value t261257 = on13_105846; !truthy(t261257) ? t261257 : t_105844; }))) {
{
double g_105850 = Jround(num(({ const Value t261258 = get(t_105844, NM(38), SITE(170875)); truthy(t261258) ? t261258 : Value(0.0); })));
if ((((!equal(get(self, NM(38), SITE(170876)), null) && !equal(Value(g_105850), get(self, NM(38), SITE(170877)))) && !(g_105850 == 0.0)) && less(get(t_105844, NM(2393), SITE(170878)), Value(0.0), 1))) {
{
double hard_105853 = ({ Value t261265 = ({ const Value t261259[] = {Value(({ Value t261262 = ({ const Value t261260 = get(t_105844, NM(0), SITE(170879)); truthy(t261260) ? t261260 : Value(0.0); }); (num(t261262) / num(({ const Value t261261 = get(t_105844, NM(1924), SITE(170880)); truthy(t261261) ? t261261 : Value(7000.0); }))); }))}; call(G.clamp30_5036, undefined, t261259, uint32_t(1)); }); (num(t261265) * (0.4 + (0.6 * num(({ const Value t261263[] = {({ const Value t261264 = get(t_105844, NM(726), SITE(170881)); truthy(t261264) ? t261264 : Value(0.0); })}; call(G.clamp30_5036, undefined, t261263, uint32_t(1)); }))))); });
(void)({ const Value t261266 = self; ({ const Value t261267[] = {Value((55.0 + (40.0 * hard_105853))), Value((0.22 + (0.5 * hard_105853))), Value((0.15 + (0.3 * hard_105853)))}; invoke(t261266, NM(1005), SITE(170882), t261267, uint32_t(3)); }); });
}
}
(void)({ const double t261268 = g_105850; set(self, NM(38), Value(t261268), SITE(170883)); t261268; });
bool go4_105851 = (equal(get(t_105844, NM(1822), SITE(170884)), Value(2.0)) && !equal(get(self, NM(1822), SITE(170885)), Value(2.0)));
(void)({ const Value t261269 = get(t_105844, NM(1822), SITE(170886)); set(self, NM(1822), t261269, SITE(170887)); t261269; });
if (go4_105851) {
(void)({ const Value t261270 = self; ({ const Value t261271[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t261270, NM(1005), SITE(170888), t261271, uint32_t(3)); }); });
}
(void)({ const Value t261272 = ({ const Value t261274 = self; ({ const Value t261275[] = {t_105844, dt_105845, road6_105847}; invoke(t261274, NM(3988), SITE(170889), t261275, uint32_t(3)); }); }); const Value t261273 = listOf(t261272); s2_105848 = element(t261273, 0.0); w_105849 = element(t261273, 1.0); t261272; });
(void)({ const Value t261278 = (less(({ Value t261277 = s2_105848; add(t261277, w_105849); }), Value(0.1), 1) ? add(get(self, NM(105), SITE(170890)), dt_105845) : Value(Jmax(0.0, ({ Value t261276 = get(self, NM(105), SITE(170891)); (num(t261276) - (num(dt_105845) * 2.0)); })))); set(self, NM(105), t261278, SITE(170892)); t261278; });
double k_105852 = (1.0 - (0.45 * num(({ const Value t261279[] = {Value(((num(get(self, NM(105), SITE(170893))) - 1.5) / 3.0))}; call(G.clamp30_5036, undefined, t261279, uint32_t(1)); }))));
(void)(s2_105848 = Value((num(s2_105848) * k_105852)));
(void)(w_105849 = Value((num(w_105849) * k_105852)));
}
} else {
(void)({ const Value t261280 = null; set(self, NM(38), t261280, SITE(170894)); t261280; });
}
(void)({ const Value t261283 = ({ const Value t261281 = get(self, NM(1902), SITE(170895)); ({ const Value t261282[] = {Value(function(w18614, "", 1, {self}, 2))}; invoke(t261281, NM(53), SITE(170896), t261282, uint32_t(1)); }); }); set(self, NM(1902), t261283, SITE(170897)); t261283; });
for (Walk t261284(get(self, NM(1902), SITE(170898))); t261284.next();) { Value h4_105855 = t261284.now();
if (({ Value t261285 = get(h4_105855, NM(134), SITE(170899)); less(t261285, get(self, NM(566), SITE(170900)), 2); })) {
{
(void)(s2_105848 = Value(({ Value t261286 = s2_105848; Jmax(num(t261286), num(get(h4_105855, NM(78), SITE(170901)))); })));
(void)(w_105849 = Value(({ Value t261287 = w_105849; Jmax(num(t261287), num(get(h4_105855, NM(4), SITE(170902)))); })));
}
}
}
(void)({ const Value t261288 = self; ({ const Value t261289[] = {({ const Value t261290[] = {Value(({ Value t261291 = s2_105848; (num(t261291) * num(get(self, NM(1437), SITE(170903)))); }))}; call(G.clamp30_5036, undefined, t261290, uint32_t(1)); }), ({ const Value t261292[] = {Value(({ Value t261293 = w_105849; (num(t261293) * num(get(self, NM(1437), SITE(170904)))); }))}; call(G.clamp30_5036, undefined, t261292, uint32_t(1)); })}; invoke(t261288, NM(2389), SITE(170905), t261289, uint32_t(2)); }); });
return undefined;
}
// none 159582
Value w18843(const Call& c) { (void)c;      
return TX(15466);
}
// tease 159589
Value w18844(const Call& c) { (void)c;      
return TX(15467);
}
// function 159712
Value w18889(const Call& c) { (void)c;     Value x_106123 = c[0]; 
return Value((equal(get(get(get(x_106123, NM(78), SITE(171272)), NM(2064), SITE(171273)), NM(76), SITE(171274)), TX(3049)) || equal(get(get(get(x_106123, NM(78), SITE(171275)), NM(2064), SITE(171276)), NM(76), SITE(171277)), TX(2487))));
}
// canHave 160123
Value w18945(const Call& c) { Globals& G = *now_; (void)c;     Value i_106220 = c[0]; 
return ({ const Value t261626 = ({ const Value t261624 = global(NM(51), SITE(171349)); ({ const Value t261625[] = {G.FAULTS_5111}; invoke(t261624, NM(474), SITE(171350), t261625, uint32_t(1)); }); }); ({ const Value t261627[] = {Value(function(w18946, "", 1, {i_106220}, 2))}; invoke(t261626, NM(53), SITE(171351), t261627, uint32_t(1)); }); });
}
// function 160482
Value w19042(const Call& c) { (void)c;   const Value s2_106400 = c.fn->held_()[0]; const Value car3_106401 = c.fn->held_()[1]; const Value x_106402 = c.fn->held_()[2];  Value h4_106406 = c[0]; 
return f5424(s2_106400, car3_106401, get(x_106402, NM(208), SITE(171591)), h4_106406);
}
// function 160727
Value w19066(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106437 = c[0]; 
return ({ const Value t262039 = ({ const Value t262038[] = {q2_106437}; call(G.q4_5243, undefined, t262038, uint32_t(1)); }); !truthy(t262039) ? t262039 : get(q2_106437, NM(160), SITE(171641)); });
}
// function 161509
Value w19239(const Call& c) { Globals& G = *now_; (void)c;     Value c3_106742 = c[0]; 
return Value((less(get(get(c3_106742, NM(1757), SITE(172509)), NM(12), SITE(172510)), Value(40.0), 1) && equal(get(({ Value t263214 = G.CARS4_5089; element(t263214, get(c3_106742, NM(148), SITE(172511))); }), NM(57), SITE(172512)), TX(2613))));
}
// place6 162886
Value w19328(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106941 = c[0]; 
for (Walk t263632(listed({TX(3665), TX(3421), TX(15621)})); t263632.next();) { Value c2_106942 = t263632.now();
{
Value l_106943 = f5355(s2_106941, c2_106942); Value k_106944 = ({ const Value t263633 = l_106943; ({ const Value t263634[] = {Value(function(w19329, "", 1, {}, 2))}; invoke(t263633, NM(476), SITE(172881), t263634, uint32_t(1)); }); });
if (less(k_106944, Value(0.0), 3)) {
return glue({({ const Value t263635[] = {add(k_106944, Value(1.0))}; call(G.nth_5310, undefined, t263635, uint32_t(1)); }), TX(3558), get(element(G.CLASSES_5125, c2_106942), NM(65), SITE(172882))});
}
}
}
return TX(2);
}
// base9 162976
Value w19349(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106982 = c[0]; 
return ({ Arr* t263707 = array(3); t263707->push(listed({TX(3737), ({ const Value t263708[] = {get(s2_106982, NM(1968), SITE(172990))}; call(G.money_5078, undefined, t263708, uint32_t(1)); })})); t263707->push(listed({TX(2937), Value(toStr(get(s2_106982, NM(2038), SITE(172991))))})); spread(t263707, (truthy(get(s2_106982, NM(2040), SITE(172994))) ? listed({listed({TX(15951), ({ const Value t263709[] = {get(get(s2_106982, NM(2040), SITE(172992)), NM(12), SITE(172993))}; call(G.money_5078, undefined, t263709, uint32_t(1)); })})}) : Value(array()))); Value{t263707}; });
}
// garage 163080
Value w19415(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107121 = c[0]; Value id_107122 = c[1]; 
Value g_107123 = Value(array());
if ((looseEqual(id_107122, null) || !truthy(({ const Value t264410[] = {s2_107121, id_107122}; call(G.own8_5193, undefined, t264410, uint32_t(2)); })))) {
{
for (Walk t264411(get(s2_107121, NM(1434), SITE(173694))); t264411.next();) { Value c3_107133 = t264411.now();
(void)({ const Value t264412 = g_107123; ({ const Value t264413[] = {made(SHAPE(2605), {TX(2613), get(c3_107133, NM(148), SITE(173695)), ({ const Value t264414[] = {s2_107121, c3_107133}; call(G.asLeft_5341, undefined, t264414, uint32_t(2)); }), ({ const Value t264415[] = {get(c3_107133, NM(148), SITE(173696))}; call(G.ours2_5098, undefined, t264415, uint32_t(1)); }), ({ const Value t264416[] = {c3_107133}; call(G.coatOf_5168, undefined, t264416, uint32_t(1)); }), (({ Value t264421 = get(c3_107133, NM(585), SITE(173709)); less(t264421, ({ const Value t264420[] = {s2_107121}; call(G.stamp2_5192, undefined, t264420, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t264418 = ({ const Value t264417 = get(c3_107133, NM(1917), SITE(173697)); !truthy(t264417) ? t264417 : Value(!truthy(get(c3_107133, NM(1490), SITE(173698)))); }); !truthy(t264418) ? t264418 : Value(!truthy(get(c3_107133, NM(1540), SITE(173699)))); })) ? TX(16182) : TX(3722)) : (truthy(get(c3_107133, NM(1997), SITE(173708))) ? TX(3723) : (truthy(get(c3_107133, NM(2011), SITE(173707))) ? ((less(get(c3_107133, NM(1919), SITE(173700)), Value(0.0), 1) && less(get(c3_107133, NM(1926), SITE(173701)), Value(0.0), 1)) ? TX(16183) : TX(16184)) : glue({get(({ Value t264419 = G.CARS4_5089; element(t264419, get(c3_107133, NM(148), SITE(173702))); }), NM(427), SITE(173703)), TX(2849), (truthy(get(c3_107133, NM(1490), SITE(173706))) ? glue({get(c3_107133, NM(1490), SITE(173704)), TX(3544), (less(get(c3_107133, NM(1490), SITE(173705)), Value(1.0), 1) ? TX(389) : TX(2))}) : TX(16185)), TX(16186)})))), listed({({ const Value t264422[] = {TX(16187), (equal(({ Value t264424; t264424 = ({ const Value t264425 = get(c3_107133, NM(1997), SITE(173712)); if (t264425.none()) goto L264423; get(t264425, NM(124), SITE(173713)); }); L264423: t264424; }), TX(2829)) ? listed({TX(1458), Value(toStr(get(c3_107133, NM(50), SITE(173710))))}) : listed({TX(241), get(c3_107133, NM(50), SITE(173711))}))}; call(G.go_5336, undefined, t264422, uint32_t(2)); })})})}; invoke(t264412, NM(2), SITE(173714), t264413, uint32_t(1)); }); });
}
(void)({ const Value t264426 = g_107123; ({ const Value t264427[] = {made(SHAPE(2606), {Value(1.0), TX(16188), ({ const Value t264436 = ({ const Value t264434 = ({ const Value t264432 = ({ const Value t264430 = ({ const Value t264428 = global(NM(51), SITE(173715)); ({ const Value t264429[] = {G.GEAR_5194}; invoke(t264428, NM(474), SITE(173716), t264429, uint32_t(1)); }); }); ({ const Value t264431[] = {Value(function(w19416, "", 1, {s2_107121}, 2))}; invoke(t264430, NM(53), SITE(173717), t264431, uint32_t(1)); }); }); ({ const Value t264433[] = {Value(function(w19417, "", 1, {}, 2))}; invoke(t264432, NM(16), SITE(173718), t264433, uint32_t(1)); }); }); ({ const Value t264435[] = {TX(64)}; invoke(t264434, NM(17), SITE(173719), t264435, uint32_t(1)); }); }); truthy(t264436) ? t264436 : TX(16189); }), ({ const Value t264441 = ({ const Value t264439 = ({ const Value t264437 = global(NM(51), SITE(173720)); ({ const Value t264438[] = {G.GEAR_5194}; invoke(t264437, NM(474), SITE(173721), t264438, uint32_t(1)); }); }); ({ const Value t264440[] = {Value(function(w19418, "", 1, {s2_107121}, 2))}; invoke(t264439, NM(53), SITE(173722), t264440, uint32_t(1)); }); }); ({ const Value t264442[] = {Value(function(w19419, "", 1, {}, 2))}; invoke(t264441, NM(16), SITE(173723), t264442, uint32_t(1)); }); })})}; invoke(t264426, NM(2), SITE(173724), t264427, uint32_t(1)); }); });
(void)({ const Value t264443 = g_107123; ({ Arr* t264444 = array(1); spread(t264444, ({ const Value t264445 = G.W8_5344; ({ const Value t264446[] = {s2_107121}; invoke(t264445, NM(1015), SITE(173725), t264446, uint32_t(1)); }); })); const Value t264444r = invoke(t264443, NM(2), SITE(173726), t264444->a, uint32_t(t264444->n)); keep(t264444); t264444r; }); });
if (!truthy(lengthOf(get(s2_107121, NM(1434), SITE(173727)), SITE(173728)))) {
(void)({ const Value t264447 = g_107123; ({ const Value t264448[] = {made(SHAPE(751), {TX(16190), TX(16191), listed({({ const Value t264449[] = {TX(16032), listed({TX(3718)})}; call(G.go_5336, undefined, t264449, uint32_t(2)); })})})}; invoke(t264447, NM(1119), SITE(173729), t264448, uint32_t(1)); }); });
}
return made(SHAPE(2607), {TX(241), TX(16192), g_107123, G.SCREENS_5338});
}
}
if (truthy(get(({ const Value t264450[] = {s2_107121, id_107122}; call(G.own8_5193, undefined, t264450, uint32_t(2)); }), NM(2011), SITE(173730)))) {
return ({ const Value t264451 = G.W8_5344; ({ const Value t264452[] = {s2_107121, ({ const Value t264453[] = {s2_107121, id_107122}; call(G.own8_5193, undefined, t264453, uint32_t(2)); })}; invoke(t264451, NM(1988), SITE(173731), t264452, uint32_t(2)); }); });
}
if (equal(({ Value t264455; t264455 = ({ const Value t264457 = get(({ const Value t264456[] = {s2_107121, id_107122}; call(G.own8_5193, undefined, t264456, uint32_t(2)); }), NM(1997), SITE(173732)); if (t264457.none()) goto L264454; get(t264457, NM(124), SITE(173733)); }); L264454: t264455; }), TX(2829))) {
return ({ const Value t264458 = G.W8_5344; ({ const Value t264459[] = {s2_107121, Value(toStr(id_107122))}; invoke(t264458, NM(1987), SITE(173734), t264459, uint32_t(2)); }); });
}
Value c2_107124 = ({ const Value t264460[] = {s2_107121, id_107122}; call(G.own8_5193, undefined, t264460, uint32_t(2)); }); Value k_107125 = ({ Value t264461 = G.CARS4_5089; element(t264461, get(c2_107124, NM(148), SITE(173735))); }); Value heard_107126 = ({ const Value t264462 = get(c2_107124, NM(1994), SITE(173736)); ({ const Value t264463[] = {Value(function(w19420, "", 1, {}, 2))}; invoke(t264462, NM(53), SITE(173737), t264463, uint32_t(1)); }); }); bool away3_107127 = ({ Value t264465 = get(c2_107124, NM(585), SITE(173738)); less(t264465, ({ const Value t264464[] = {s2_107121}; call(G.stamp2_5192, undefined, t264464, uint32_t(1)); }), 1); }); Value gone2_107128 = (away3_107127 ? ({ const Value t264466[] = {s2_107121, c2_107124}; call(G.whoHas_5342, undefined, t264466, uint32_t(2)); }) : (truthy(get(c2_107124, NM(1997), SITE(173739))) ? TX(3380) : TX(2))); Value jobs_107129 = ({ const Value t264472 = ({ Arr* t264467 = array(8); spread(t264467, ({ const Value t264470 = ({ const Value t264468 = heard_107126; ({ const Value t264469[] = {Value(function(w19421, "", 1, {}, 2))}; invoke(t264468, NM(53), SITE(173740), t264469, uint32_t(1)); }); }); ({ const Value t264471[] = {Value(function(w19422, "", 1, {}, 2))}; invoke(t264470, NM(16), SITE(173741), t264471, uint32_t(1)); }); })); t264467->push(TX(3287)); t264467->push(TX(3278)); t264467->push(TX(3277)); t264467->push(TX(78)); t264467->push(TX(2817)); spread(t264467, (truthy(get(k_107125, NM(2000), SITE(173742))) ? listed({TX(2815)}) : Value(array()))); spread(t264467, (less(get(c2_107124, NM(6), SITE(173743)), Value(80.0), 0) ? listed({TX(404)}) : Value(array()))); Value{t264467}; }); ({ const Value t264473[] = {Value(function(w19423, "", 1, {c2_107124, k_107125}, 2))}; invoke(t264472, NM(53), SITE(173744), t264473, uint32_t(1)); }); });
(void)({ const Value t264474 = g_107123; ({ const Value t264475[] = {made(SHAPE(751), {TX(16135), (truthy(lengthOf(heard_107126, SITE(173748))) ? ({ const Value t264478 = ({ const Value t264476 = heard_107126; ({ const Value t264477[] = {Value(function(w19424, "", 1, {s2_107121, c2_107124}, 2))}; invoke(t264476, NM(16), SITE(173745), t264477, uint32_t(1)); }); }); ({ const Value t264479[] = {TX(249)}; invoke(t264478, NM(17), SITE(173746), t264479, uint32_t(1)); }); }) : (truthy(get(c2_107124, NM(2006), SITE(173747))) ? TX(16193) : TX(16194))), listed({({ const Value t264480[] = {TX(16195), listed({TX(228), get(c2_107124, NM(50), SITE(173749))}), made(SHAPE(757), {Value(1.0), (less(({ const Value t264481 = get(c2_107124, NM(2053), SITE(173750)); truthy(t264481) ? t264481 : Value(0.0); }), Value(70.0), 3) ? TX(16196) : TX(16197)), gone2_107128})}; call(G.ch_5335, undefined, t264480, uint32_t(3)); }), ({ const Value t264482[] = {TX(16198), listed({TX(2475), get(c2_107124, NM(50), SITE(173751)), TX(2971)}), made(SHAPE(756), {Value(50.0), TX(16199), gone2_107128})}; call(G.ch_5335, undefined, t264482, uint32_t(3)); }), ({ const Value t264483[] = {TX(16200), listed({TX(2475), get(c2_107124, NM(50), SITE(173752)), TX(2973)}), made(SHAPE(756), {Value(140.0), TX(16201), gone2_107128})}; call(G.ch_5335, undefined, t264483, uint32_t(3)); }), ({ const Value t264484[] = {TX(2989), listed({TX(2820), get(c2_107124, NM(50), SITE(173753))}), made(SHAPE(759), {Value(200.0), Value(1.0), glue({TX(16202), (truthy(get(k_107125, NM(2000), SITE(173754))) ? TX(16203) : TX(16204)), TX(16205)}), (truthy(({ const Value t264485[] = {s2_107121, c2_107124}; call(G.ready6_5190, undefined, t264485, uint32_t(2)); })) ? TX(2) : (away3_107127 ? gone2_107128 : TX(3178)))})}; call(G.ch_5335, undefined, t264484, uint32_t(3)); })})})}; invoke(t264474, NM(2), SITE(173755), t264475, uint32_t(1)); }); });
if (truthy(({ const Value t264488 = ({ const Value t264486[] = {s2_107121, c2_107124}; call(G.ready6_5190, undefined, t264486, uint32_t(2)); }); !truthy(t264488) ? t264488 : ({ const Value t264487[] = {get(c2_107124, NM(148), SITE(173756))}; call(G.roadable_5165, undefined, t264487, uint32_t(1)); }); }))) {
(void)({ const Value t264489 = g_107123; ({ const Value t264490[] = {made(SHAPE(748), {TX(2), listed({made(SHAPE(2608), {TX(2987), listed({TX(2874), get(c2_107124, NM(50), SITE(173757))}), (less(get(c2_107124, NM(1540), SITE(173759)), Value(800.0), 0) ? glue({TX(16206), ({ const Value t264491[] = {get(c2_107124, NM(148), SITE(173758)), TX(3293), TX(3294)}; call(G.by2_5106, undefined, t264491, uint32_t(3)); }), TX(16207)}) : TX(16208))})})})}; invoke(t264489, NM(2), SITE(173760), t264490, uint32_t(1)); }); });
}
if (truthy(get(c2_107124, NM(1997), SITE(173761)))) {
(void)({ const Value t264492 = g_107123; ({ const Value t264493[] = {made(SHAPE(751), {TX(2960), glue({get(({ const Value t264494[] = {get(get(c2_107124, NM(1997), SITE(173762)), NM(124), SITE(173763)), get(c2_107124, NM(148), SITE(173764))}; call(G.jobOf_5122, undefined, t264494, uint32_t(2)); }), NM(65), SITE(173765)), TX(2849), get(get(c2_107124, NM(1997), SITE(173766)), NM(12), SITE(173767)), TX(3035), (less(get(get(c2_107124, NM(1997), SITE(173768)), NM(12), SITE(173769)), Value(1.0), 1) ? TX(389) : TX(2)), TX(2950)}), listed({({ const Value t264495[] = {TX(2951), listed({TX(2952), get(c2_107124, NM(50), SITE(173770))}), made(SHAPE(2609), {Value(1.0)})}; call(G.ch_5335, undefined, t264495, uint32_t(3)); })})})}; invoke(t264492, NM(2), SITE(173771), t264493, uint32_t(1)); }); });
}
(void)({ const Value t264496 = g_107123; ({ Arr* t264497 = array(1); spread(t264497, ({ const Value t264498 = G.W8_5344; ({ const Value t264499[] = {s2_107121, c2_107124}; invoke(t264498, NM(1008), SITE(173772), t264499, uint32_t(2)); }); })); const Value t264497r = invoke(t264496, NM(2), SITE(173773), t264497->a, uint32_t(t264497->n)); keep(t264497); t264497r; }); });
for (Walk t264500(jobs_107129); t264500.next();) { Value j_107143 = t264500.now();
{
Value w_107144 = ({ const Value t264505 = ({ const Value t264503 = ({ const Value t264501 = global(NM(51), SITE(173774)); ({ const Value t264502[] = {G.HANDS_5123}; invoke(t264501, NM(474), SITE(173775), t264502, uint32_t(1)); }); }); ({ const Value t264504[] = {Value(function(w19425, "", 1, {s2_107121, c2_107124, j_107143}, 2))}; invoke(t264503, NM(16), SITE(173776), t264504, uint32_t(1)); }); }); ({ const Value t264506[] = {Value(function(w19426, "", 1, {}, 2))}; invoke(t264505, NM(53), SITE(173777), t264506, uint32_t(1)); }); });
(void)({ const Value t264507 = g_107123; ({ const Value t264508[] = {made(SHAPE(2610), {Value(1.0), glue({TX(16209), ({ const Value t264509[] = {({ const Value t264510 = global(NM(14), SITE(173778)); ({ Arr* t264511 = array(1); spread(t264511, ({ const Value t264512 = w_107144; ({ const Value t264513[] = {Value(function(w19427, "", 1, {}, 2))}; invoke(t264512, NM(16), SITE(173779), t264513, uint32_t(1)); }); })); const Value t264511r = invoke(t264510, NM(257), SITE(173780), t264511->a, uint32_t(t264511->n)); keep(t264511); t264511r; }); })}; call(G.money_5078, undefined, t264509, uint32_t(1)); })}), get(({ const Value t264514[] = {j_107143, get(c2_107124, NM(148), SITE(173781))}; call(G.jobOf_5122, undefined, t264514, uint32_t(2)); }), NM(65), SITE(173782)), glue({(truthy(element(G.JOBS_5259, j_107143)) ? get(({ const Value t264515[] = {j_107143, get(c2_107124, NM(148), SITE(173783))}; call(G.jobOf_5122, undefined, t264515, uint32_t(2)); }), NM(1746), SITE(173784)) : ({ const Value t264520 = ({ const Value t264518 = listed({get(({ const Value t264516[] = {j_107143, get(c2_107124, NM(148), SITE(173785))}; call(G.faultOf_5121, undefined, t264516, uint32_t(2)); }), NM(167), SITE(173786)), get(({ const Value t264517[] = {j_107143, get(c2_107124, NM(148), SITE(173787))}; call(G.faultOf_5121, undefined, t264517, uint32_t(2)); }), NM(1746), SITE(173788))}); ({ const Value t264519[] = {global(NM(536), SITE(173789))}; invoke(t264518, NM(53), SITE(173790), t264519, uint32_t(1)); }); }); ({ const Value t264521[] = {TX(249)}; invoke(t264520, NM(17), SITE(173791), t264521, uint32_t(1)); }); })), (({ Value t264526 = ({ const Value t264522 = global(NM(14), SITE(173792)); ({ Arr* t264523 = array(1); spread(t264523, ({ const Value t264524 = w_107144; ({ const Value t264525[] = {Value(function(w19428, "", 1, {}, 2))}; invoke(t264524, NM(16), SITE(173793), t264525, uint32_t(1)); }); })); const Value t264523r = invoke(t264522, NM(257), SITE(173794), t264523->a, uint32_t(t264523->n)); keep(t264523); t264523r; }); }); less(t264526, Value(f5343(c2_107124)), 1); }) ? TX(16210) : TX(2))}), ({ const Value t264527 = w_107144; ({ const Value t264528[] = {Value(function(w19429, "", 1, {c2_107124, j_107143}, 2))}; invoke(t264527, NM(16), SITE(173795), t264528, uint32_t(1)); }); })})}; invoke(t264507, NM(2), SITE(173796), t264508, uint32_t(1)); }); });
}
}
(void)({ const Value t264529 = g_107123; ({ const Value t264530[] = {made(SHAPE(2610), {Value(1.0), glue({Value(Jround(num(get(get(c2_107124, NM(1757), SITE(173797)), NM(12), SITE(173798))))), TX(16211)}), TX(2781), glue({({ const Value t264531[] = {get(c2_107124, NM(148), SITE(173799)), get(get(c2_107124, NM(1757), SITE(173800)), NM(57), SITE(173801))}; call(G.tyreName_5109, undefined, t264531, uint32_t(2)); }), TX(2888)}), ({ Arr* t264532 = array(2); spread(t264532, ({ const Value t264533 = get(c2_107124, NM(1015), SITE(173802)); ({ const Value t264534[] = {Value(function(w19430, "", 2, {c2_107124}, 2))}; invoke(t264533, NM(16), SITE(173803), t264534, uint32_t(1)); }); })); spread(t264532, ({ const Value t264536 = ({ const Value t264535[] = {get(c2_107124, NM(148), SITE(173804))}; call(G.kindsFor_5110, undefined, t264535, uint32_t(1)); }); ({ const Value t264537[] = {Value(function(w19431, "", 1, {c2_107124}, 2))}; invoke(t264536, NM(16), SITE(173805), t264537, uint32_t(1)); }); })); Value{t264532}; })})}; invoke(t264529, NM(2), SITE(173806), t264530, uint32_t(1)); }); });
{
Value l_107154 = ({ const Value t264538[] = {get(c2_107124, NM(148), SITE(173807))}; call(G.hornsFor_5207, undefined, t264538, uint32_t(1)); }); Value now5_107155 = ({ const Value t264539[] = {({ const Value t264540[] = {c2_107124}; call(G.hornOf_5206, undefined, t264540, uint32_t(1)); })}; call(G.hornAt_5205, undefined, t264539, uint32_t(1)); }); Value off3_107156 = gone2_107128;
if (truthy(lengthOf(l_107154, SITE(173808)))) {
(void)({ const Value t264541 = g_107123; ({ const Value t264542[] = {made(SHAPE(2610), {Value(1.0), (truthy(now5_107155) ? get(now5_107155, NM(65), SITE(173809)) : get(({ const Value t264543[] = {get(c2_107124, NM(148), SITE(173810))}; call(G.builtHorn_5208, undefined, t264543, uint32_t(1)); }), NM(65), SITE(173811))), TX(16212), (truthy(now5_107155) ? get(now5_107155, NM(512), SITE(173812)) : get(({ const Value t264544[] = {get(c2_107124, NM(148), SITE(173813))}; call(G.builtHorn_5208, undefined, t264544, uint32_t(1)); }), NM(39), SITE(173814))), ({ Arr* t264545 = array(2); spread(t264545, (truthy(now5_107155) ? listed({({ const Value t264546[] = {glue({TX(16213), ({ const Value t264547[] = {get(now5_107155, NM(65), SITE(173815))}; call(G.low6_5153, undefined, t264547, uint32_t(1)); })}), listed({TX(16214), get(c2_107124, NM(50), SITE(173816))}), made(SHAPE(2611), {get(now5_107155, NM(153), SITE(173817)), TX(16215), off3_107156})}; call(G.ch_5335, undefined, t264546, uint32_t(3)); })}) : Value(array()))); spread(t264545, ({ const Value t264552 = ({ const Value t264550 = ({ const Value t264548 = l_107154; ({ const Value t264549[] = {Value(function(w19432, "", 1, {now5_107155}, 2))}; invoke(t264548, NM(53), SITE(173818), t264549, uint32_t(1)); }); }); ({ const Value t264551[] = {Value(function(w19433, "", 2, {s2_107121}, 2))}; invoke(t264550, NM(68), SITE(173819), t264551, uint32_t(1)); }); }); ({ const Value t264553[] = {Value(function(w19434, "", 1, {s2_107121, c2_107124, off3_107156}, 2))}; invoke(t264552, NM(16), SITE(173820), t264553, uint32_t(1)); }); })); Value{t264545}; })})}; invoke(t264541, NM(2), SITE(173821), t264542, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_107124, NM(2032), SITE(173822)))) {
(void)({ const Value t264554 = g_107123; ({ const Value t264555[] = {made(SHAPE(748), {TX(2), listed({made(SHAPE(749), {TX(16216), listed({TX(161), get(c2_107124, NM(50), SITE(173823))}), glue({TX(16217), get(({ const Value t264556[] = {get(c2_107124, NM(148), SITE(173824)), ({ const Value t264557[] = {c2_107124}; call(G.coatOf_5168, undefined, t264557, uint32_t(1)); })}; call(G.paintOf_938, undefined, t264556, uint32_t(2)); }), NM(153), SITE(173825)), TX(16218), ({ const Value t264558[] = {({ const Value t264559[] = {get(c2_107124, NM(148), SITE(173826)), TX(550)}; call(G.sprayPrice_5169, undefined, t264559, uint32_t(2)); })}; call(G.money_5078, undefined, t264558, uint32_t(1)); }), TX(2888)}), gone2_107128})})})}; invoke(t264554, NM(2), SITE(173827), t264555, uint32_t(1)); }); });
}
(void)({ const Value t264560 = g_107123; ({ const Value t264561[] = {made(SHAPE(2606), {Value(1.0), TX(16219), glue({(equal(get(c2_107124, NM(2004), SITE(173837)), Value(1.0)) ? ({ const Value t264562[] = {({ const Value t264572 = ({ Arr* t264563 = array(2); t264563->push(({ const Value t264564[] = {get(c2_107124, NM(148), SITE(173828)), (equal(({ const Value t264565[] = {get(c2_107124, NM(148), SITE(173829))}; call(G.bodyOf_119, undefined, t264565, uint32_t(1)); }), Value(12.0)) ? TX(16220) : TX(16221)), TX(16222)}; call(G.by2_5106, undefined, t264564, uint32_t(3)); })); spread(t264563, ({ const Value t264570 = ({ const Value t264568 = ({ const Value t264566 = global(NM(51), SITE(173830)); ({ const Value t264567[] = {G.PARTS2_5270}; invoke(t264566, NM(474), SITE(173831), t264567, uint32_t(1)); }); }); ({ const Value t264569[] = {Value(function(w19435, "", 1, {c2_107124}, 2))}; invoke(t264568, NM(53), SITE(173832), t264569, uint32_t(1)); }); }); ({ const Value t264571[] = {Value(function(w19436, "", 1, {}, 2))}; invoke(t264570, NM(16), SITE(173833), t264571, uint32_t(1)); }); })); Value{t264563}; }); ({ const Value t264573[] = {TX(64)}; invoke(t264572, NM(17), SITE(173834), t264573, uint32_t(1)); }); })}; call(G.cap3_5152, undefined, t264562, uint32_t(1)); }) : glue({TX(16217), ({ const Value t264574[] = {({ const Value t264575[] = {get(c2_107124, NM(148), SITE(173835)), get(c2_107124, NM(2004), SITE(173836))}; call(G.finalName_5274, undefined, t264575, uint32_t(2)); })}; call(G.low6_5153, undefined, t264574, uint32_t(1)); })})), TX(2888), (truthy(get(c2_107124, NM(2005), SITE(173838))) ? TX(2) : TX(16223))}), ({ Arr* t264576 = array(3); spread(t264576, (!equal(get(k_107125, NM(57), SITE(173841)), TX(1508)) ? ({ const Value t264579 = ({ const Value t264577 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t264578[] = {Value(function(w19437, "", 1, {c2_107124}, 2))}; invoke(t264577, NM(53), SITE(173839), t264578, uint32_t(1)); }); }); ({ const Value t264580[] = {Value(function(w19438, "", 1, {c2_107124, gone2_107128}, 2))}; invoke(t264579, NM(506), SITE(173840), t264580, uint32_t(1)); }); }) : Value(array()))); spread(t264576, ({ const Value t264585 = ({ const Value t264583 = ({ const Value t264581 = global(NM(51), SITE(173842)); ({ const Value t264582[] = {G.PARTS2_5270}; invoke(t264581, NM(474), SITE(173843), t264582, uint32_t(1)); }); }); ({ const Value t264584[] = {Value(function(w19440, "", 1, {c2_107124}, 2))}; invoke(t264583, NM(53), SITE(173844), t264584, uint32_t(1)); }); }); ({ const Value t264586[] = {Value(function(w19441, "", 1, {c2_107124}, 2))}; invoke(t264585, NM(16), SITE(173845), t264586, uint32_t(1)); }); })); spread(t264576, (truthy(get(get(c2_107124, NM(719), SITE(173849)), NM(2131), SITE(173850))) ? listed({({ const Value t264587[] = {TX(16224), listed({TX(1153), get(c2_107124, NM(50), SITE(173846))}), made(SHAPE(756), {Value(90.0), glue({Value(Jround(((num(({ const Value t264588 = get(c2_107124, NM(835), SITE(173847)); truthy(t264588) ? t264588 : Value(0.0); })) / 5.0) * 100.0))), TX(16225)}), (less(get(c2_107124, NM(835), SITE(173848)), Value(5.0), 3) ? TX(15751) : TX(2))})}; call(G.ch_5335, undefined, t264587, uint32_t(3)); })}) : Value(array()))); Value{t264576}; })})}; invoke(t264560, NM(2), SITE(173851), t264561, uint32_t(1)); }); });
(void)({ const Value t264589 = g_107123; ({ const Value t264590[] = {made(SHAPE(2606), {Value(1.0), TX(16226), (!truthy(get(c2_107124, NM(753), SITE(173865))) ? TX(16227) : (truthy(({ const Value t264594 = get(get(c2_107124, NM(753), SITE(173858)), NM(2411), SITE(173859)); truthy(t264594) ? t264594 : Value(((!truthy(get(get(c2_107124, NM(753), SITE(173860)), NM(2411), SITE(173861))) && !truthy(get(get(c2_107124, NM(753), SITE(173862)), NM(1254), SITE(173863)))) && ({ Value t264593 = get(c2_107124, NM(2006), SITE(173864)); equal(t264593, ({ const Value t264592[] = {s2_107121}; call(G.stamp2_5192, undefined, t264592, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_107124, NM(753), SITE(173854)), NM(1254), SITE(173855))) ? (equal(get(get(c2_107124, NM(753), SITE(173852)), NM(87), SITE(173853)), TX(14816)) ? TX(16228) : TX(16229)) : TX(16230)) : glue({({ const Value t264591[] = {get(get(c2_107124, NM(753), SITE(173856)), NM(87), SITE(173857))}; call(G.cap3_5152, undefined, t264591, uint32_t(1)); }), TX(16231)}))), (equal(get(k_107125, NM(57), SITE(173867)), TX(1508)) ? Value(array()) : ({ const Value t264595 = listed({TX(14816), TX(14151)}); ({ const Value t264596[] = {Value(function(w19442, "", 1, {s2_107121, c2_107124}, 2))}; invoke(t264595, NM(506), SITE(173866), t264596, uint32_t(1)); }); }))})}; invoke(t264589, NM(2), SITE(173868), t264590, uint32_t(1)); }); });
if (truthy(({ const Value t264597 = get(get(c2_107124, NM(719), SITE(173869)), NM(2131), SITE(173870)); truthy(t264597) ? t264597 : get(get(c2_107124, NM(719), SITE(173871)), NM(1996), SITE(173872)); }))) {
(void)({ const Value t264598 = g_107123; ({ const Value t264599[] = {made(SHAPE(2591), {TX(16058), TX(16232), ({ const Value t264600[] = {c2_107124}; call(G.tuneLimits_5304, undefined, t264600, uint32_t(1)); }), ({ const Value t264601[] = {s2_107121, c2_107124}; call(G.dials_5318, undefined, t264601, uint32_t(2)); })})}; invoke(t264598, NM(2), SITE(173873), t264599, uint32_t(1)); }); });
}
Value et_107130 = ({ const Value t264602[] = {c2_107124}; call(G.expected_5186, undefined, t264602, uint32_t(1)); }); Value miss_107131 = ({ const Value t264603 = listed({TX(3118), TX(3117), TX(3120), TX(3119), TX(3121)}); ({ const Value t264604[] = {Value(function(w19444, "", 1, {c2_107124}, 2))}; invoke(t264603, NM(53), SITE(173874), t264604, uint32_t(1)); }); });
if (truthy(({ const Value t264605 = listed({TX(2613)}); ({ const Value t264606[] = {get(k_107125, NM(57), SITE(173875))}; invoke(t264605, NM(311), SITE(173876), t264606, uint32_t(1)); }); }))) {
(void)({ const Value t264607 = g_107123; ({ const Value t264608[] = {made(SHAPE(2606), {Value(1.0), TX(16233), glue({TX(16234), ({ const Value t264609[] = {et_107130}; call(G.sec5_5080, undefined, t264609, uint32_t(1)); }), TX(3564), ({ const Value t264616 = ({ const Value t264614 = ({ const Value t264612 = ({ const Value t264610 = global(NM(51), SITE(173877)); ({ const Value t264611[] = {get(c2_107124, NM(2128), SITE(173878))}; invoke(t264610, NM(474), SITE(173879), t264611, uint32_t(1)); }); }); ({ const Value t264613[] = {Value(function(w19445, "", 1, {}, 2))}; invoke(t264612, NM(16), SITE(173880), t264613, uint32_t(1)); }); }); ({ const Value t264615[] = {TX(64)}; invoke(t264614, NM(17), SITE(173881), t264615, uint32_t(1)); }); }); truthy(t264616) ? t264616 : TX(16235); })}), ({ const Value t264617 = miss_107131; ({ const Value t264618[] = {Value(function(w19446, "", 1, {c2_107124}, 2))}; invoke(t264617, NM(16), SITE(173882), t264618, uint32_t(1)); }); })})}; invoke(t264607, NM(2), SITE(173883), t264608, uint32_t(1)); }); });
}
Value now4_107132 = ({ const Value t264619[] = {s2_107121, c2_107124}; call(G.asLeft_5341, undefined, t264619, uint32_t(2)); });
if (truthy(get(c2_107124, NM(2167), SITE(173884)))) {
(void)({ const Value t264620 = g_107123; ({ const Value t264621[] = {made(SHAPE(751), {TX(2993), ({ const Value t264622[] = {c2_107124}; call(G.NOTYOURS_5314, undefined, t264622, uint32_t(1)); }), Value(array())})}; invoke(t264620, NM(2), SITE(173885), t264621, uint32_t(1)); }); });
} else {
(void)({ const Value t264623 = g_107123; ({ const Value t264624[] = {made(SHAPE(2610), {Value(1.0), ({ const Value t264625[] = {({ const Value t264626[] = {now4_107132, ({ const Value t264627[] = {c2_107124}; call(G.dealer_5216, undefined, t264627, uint32_t(1)); })}; call(G.ofWorth_5218, undefined, t264626, uint32_t(2)); })}; call(G.money_5078, undefined, t264625, uint32_t(1)); }), TX(2993), ({ const Value t264637 = ({ const Value t264635 = listed({(less(({ const Value t264633[] = {c2_107124}; call(G.told3_5215, undefined, t264633, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(16236), ({ const Value t264628[] = {Value(({ Value t264632 = ({ const Value t264629[] = {now4_107132, ({ const Value t264630[] = {c2_107124}; call(G.dealer_5216, undefined, t264630, uint32_t(1)); })}; call(G.ofWorth_5218, undefined, t264629, uint32_t(2)); }); (num(t264632) - num(({ const Value t264631[] = {now4_107132, Value(0.76)}; call(G.ofWorth_5218, undefined, t264631, uint32_t(2)); }))); }))}; call(G.money_5078, undefined, t264628, uint32_t(1)); }), TX(2888)}) : TX(2)), (truthy(({ const Value t264634[] = {c2_107124}; call(G.hornOf_5206, undefined, t264634, uint32_t(1)); })) ? TX(16237) : TX(2))}); ({ const Value t264636[] = {global(NM(536), SITE(173886))}; invoke(t264635, NM(53), SITE(173887), t264636, uint32_t(1)); }); }); ({ const Value t264638[] = {TX(249)}; invoke(t264637, NM(17), SITE(173888), t264638, uint32_t(1)); }); }), listed({({ const Value t264639[] = {TX(16238), listed({TX(4669), get(c2_107124, NM(50), SITE(173889))}), made(SHAPE(2573), {({ const Value t264640[] = {now4_107132, ({ const Value t264641[] = {c2_107124}; call(G.dealer_5216, undefined, t264641, uint32_t(1)); })}; call(G.ofWorth_5218, undefined, t264640, uint32_t(2)); }), TX(16239), (away3_107127 ? gone2_107128 : (truthy(get(c2_107124, NM(1997), SITE(173890))) ? TX(15708) : TX(2)))})}; call(G.ch_5335, undefined, t264639, uint32_t(3)); }), ({ const Value t264642[] = {TX(16240), listed({TX(16241), get(c2_107124, NM(50), SITE(173891))}), made(SHAPE(756), {Value(40.0), glue({TX(16242), ({ const Value t264646 = ({ const Value t264644 = ({ const Value t264643[] = {c2_107124}; call(G.advert_5217, undefined, t264643, uint32_t(1)); }); ({ const Value t264645[] = {Value(function(w19447, "", 1, {now4_107132}, 2))}; invoke(t264644, NM(16), SITE(173892), t264645, uint32_t(1)); }); }); ({ const Value t264647[] = {TX(3589)}; invoke(t264646, NM(17), SITE(173893), t264647, uint32_t(1)); }); }), TX(16243)}), (truthy(get(c2_107124, NM(2039), SITE(173895))) ? TX(2911) : (away3_107127 ? gone2_107128 : (truthy(get(c2_107124, NM(1997), SITE(173894))) ? TX(15708) : TX(2))))})}; call(G.ch_5335, undefined, t264642, uint32_t(3)); })})})}; invoke(t264623, NM(2), SITE(173896), t264624, uint32_t(1)); }); });
}
return made(SHAPE(2612), {TX(241), (equal(get(c2_107124, NM(57), SITE(173898)), TX(1508)) ? null : made(SHAPE(67), {({ const Value t264648 = get(c2_107124, NM(2053), SITE(173897)); truthy(t264648) ? t264648 : Value(0.0); })})), ({ const Value t264649[] = {get(c2_107124, NM(148), SITE(173899))}; call(G.ours2_5098, undefined, t264649, uint32_t(1)); }), glue({((away3_107127 && ({ Value t264664 = ({ Value t264662; t264662 = ({ const Value t264663 = get(c2_107124, NM(54), SITE(173906)); if (t264663.none()) goto L264661; element(t264663, 1.0); }); L264661: t264662; }); equal(t264664, get(c2_107124, NM(585), SITE(173907))); })) ? glue({TX(3037), element(({ const Value t264651 = get(({ Value t264650 = G.HANDS_5123; element(t264650, element(get(c2_107124, NM(54), SITE(173900)), 0.0)); }), NM(65), SITE(173901)); ({ const Value t264652[] = {TX(249)}; invoke(t264651, NM(20), SITE(173902), t264652, uint32_t(1)); }); }), 0.0), TX(16244), ((({ Value t264660 = get(c2_107124, NM(585), SITE(173905)); (num(t264660) - num(({ const Value t264659[] = {s2_107121}; call(G.stamp2_5192, undefined, t264659, uint32_t(1)); }))); }) > 1.0) ? glue({TX(16245), ({ const Value t264658 = ({ Value t264655 = G.WORD2_5307; element(t264655, ({ Value t264654 = get(c2_107124, NM(585), SITE(173903)); (num(t264654) - num(({ const Value t264653[] = {s2_107121}; call(G.stamp2_5192, undefined, t264653, uint32_t(1)); }))); })); }); truthy(t264658) ? t264658 : Value(({ Value t264657 = get(c2_107124, NM(585), SITE(173904)); (num(t264657) - num(({ const Value t264656[] = {s2_107121}; call(G.stamp2_5192, undefined, t264656, uint32_t(1)); }))); })); }), TX(16246)}) : TX(16247)), TX(2849)}) : TX(2)), get(k_107125, NM(427), SITE(173908)), (truthy(get(c2_107124, NM(2014), SITE(173910))) ? glue({TX(64), ({ const Value t264665[] = {get(c2_107124, NM(2014), SITE(173909))}; call(G.kms_5333, undefined, t264665, uint32_t(1)); })}) : TX(2)), TX(2849), (truthy(get(c2_107124, NM(1490), SITE(173913))) ? glue({get(c2_107124, NM(1490), SITE(173911)), TX(3544), (less(get(c2_107124, NM(1490), SITE(173912)), Value(1.0), 1) ? TX(389) : TX(2)), TX(16186)}) : TX(16248)), (truthy(({ const Value t264669 = ({ const Value t264668[] = {get(c2_107124, NM(148), SITE(173915))}; call(G.roadable_5165, undefined, t264668, uint32_t(1)); }); !truthy(t264669) ? t264669 : Value(!truthy(get(c2_107124, NM(2032), SITE(173916)))); })) ? glue({TX(249), get(({ Value t264667 = G.FEEL_5209; element(t264667, ({ const Value t264666[] = {c2_107124}; call(G.feelAt_5210, undefined, t264666, uint32_t(1)); })); }), NM(65), SITE(173914)), TX(2888)}) : TX(2)), TX(249), ((less(get(c2_107124, NM(1540), SITE(173918)), Value(800.0), 0) && !({ Value t264671 = get(c2_107124, NM(585), SITE(173919)); less(t264671, ({ const Value t264670[] = {s2_107121}; call(G.stamp2_5192, undefined, t264670, uint32_t(1)); }), 1); })) ? glue({Value(Jround((800.0 - num(get(c2_107124, NM(1540), SITE(173917)))))), TX(3183)}) : TX(2))}), get(c2_107124, NM(148), SITE(173920)), ({ const Value t264672[] = {c2_107124}; call(G.coatOf_5168, undefined, t264672, uint32_t(1)); }), f5472(s2_107121, c2_107124), (truthy(({ const Value t264673[] = {s2_107121, c2_107124}; call(G.ready6_5190, undefined, t264673, uint32_t(2)); })) ? get(c2_107124, NM(50), SITE(173921)) : null), TX(16249), ({ Arr* t264674 = array(7); t264674->push(listed({TX(2749), (truthy(get(c2_107124, NM(2041), SITE(173924))) ? TX(255) : (truthy(get(c2_107124, NM(435), SITE(173923))) ? TX(16250) : ({ const Value t264675[] = {get(now4_107132, NM(1919), SITE(173922))}; call(G.cond_5334, undefined, t264675, uint32_t(1)); })))})); t264674->push(listed({TX(2767), ({ const Value t264676[] = {get(now4_107132, NM(1926), SITE(173925))}; call(G.cond_5334, undefined, t264676, uint32_t(1)); })})); t264674->push(listed({TX(60), ({ const Value t264677[] = {get(now4_107132, NM(2001), SITE(173926))}; call(G.cond_5334, undefined, t264677, uint32_t(1)); })})); spread(t264674, (truthy(get(k_107125, NM(2000), SITE(173928))) ? listed({listed({TX(16251), ({ const Value t264678[] = {get(now4_107132, NM(2003), SITE(173927))}; call(G.cond_5334, undefined, t264678, uint32_t(1)); })})}) : Value(array()))); t264674->push(listed({TX(16252), (truthy(({ Value t264686 = get(get(s2_107121, NM(1995), SITE(173938)), NM(2087), SITE(173939)); element(t264686, get(c2_107124, NM(148), SITE(173940))); })) ? ({ const Value t264679[] = {({ Value t264680 = get(get(s2_107121, NM(1995), SITE(173929)), NM(2087), SITE(173930)); element(t264680, get(c2_107124, NM(148), SITE(173931))); }), Value(3.0)}; call(G.sec5_5080, undefined, t264679, uint32_t(2)); }) : (truthy(({ Value t264684; t264684 = ({ const Value t264685 = get(get(s2_107121, NM(1995), SITE(173935)), NM(630), SITE(173936)); if (t264685.none()) goto L264683; element(t264685, get(c2_107124, NM(148), SITE(173937))); }); L264683: t264684; })) ? add(({ const Value t264681[] = {({ Value t264682 = get(get(s2_107121, NM(1995), SITE(173932)), NM(630), SITE(173933)); element(t264682, get(c2_107124, NM(148), SITE(173934))); }), Value(3.0)}; call(G.sec5_5080, undefined, t264681, uint32_t(2)); }), TX(5204)) : TX(16253)))})); spread(t264674, (truthy(({ Value t264690; t264690 = ({ const Value t264691 = get(get(s2_107121, NM(1995), SITE(173944)), NM(368), SITE(173945)); if (t264691.none()) goto L264689; element(t264691, get(c2_107124, NM(148), SITE(173946))); }); L264689: t264690; })) ? listed({listed({TX(16254), ({ const Value t264687[] = {({ Value t264688 = get(get(s2_107121, NM(1995), SITE(173941)), NM(368), SITE(173942)); element(t264688, get(c2_107124, NM(148), SITE(173943))); }), Value(3.0)}; call(G.sec5_5080, undefined, t264687, uint32_t(2)); })})}) : Value(array()))); t264674->push(listed({TX(3737), ({ const Value t264692[] = {get(s2_107121, NM(1968), SITE(173947))}; call(G.money_5078, undefined, t264692, uint32_t(1)); })})); Value{t264674}; }), g_107123, listed({TX(2979)})});
}
// after 163213
Value w19498(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107269 = c[0]; Value id_107270 = c[1]; Value k_107271 = c[2]; 
return ({ const Value t265080 = G.TALE_5345; ({ const Value t265081[] = {s2_107269, id_107270, k_107271}; invoke(t265080, NM(1368), SITE(174399), t265081, uint32_t(3)); }); });
}
// reach6 164833
Value w19731(const Call& c) { Globals& G = *now_; (void)c;     Value m3_107779 = c[0]; Value X_107780 = c[1]; Value Y_107781 = c[2]; Value both_107782 = c[3]; 
Value d_107783 = ({ const Value t266427 = get(m3_107779, NM(152), SITE(175921)); truthy(t266427) ? t266427 : Value(1.0); }); Value q2_107784 = listed({Value((num(Y_107781) - G.LIE_5411)), ({ const Value t266428[] = {Value(((num(d_107783) * (num(get(m3_107779, NM(7), SITE(175922))) - num(X_107780))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp36_5407, undefined, t266428, uint32_t(3)); })});
double n3_107785 = num(({ const Value t266429 = global(NM(14), SITE(175923)); ({ Arr* t266430 = array(1); spread(t266430, q2_107784); const Value t266430r = invoke(t266429, NM(1791), SITE(175924), t266430->a, uint32_t(t266430->n)); keep(t266430); t266430r; }); })); double f3_107786 = ((n3_107785 > 0.53) ? (0.53 / n3_107785) : 1.0);
(void)({ const Value t266432 = ({ Obj* t266431 = object(3); copyInto(t266431, get(m3_107779, NM(797), SITE(175925))); t266431->put(NM(129), listed({Value((num(element(q2_107784, 0.0)) * f3_107786)), Value((num(element(q2_107784, 1.0)) * f3_107786))})); copyInto(t266431, (truthy(both_107782) ? made(SHAPE(890), {listed({Value((num(element(q2_107784, 0.0)) * f3_107786)), Value(((num(element(q2_107784, 1.0)) * f3_107786) - 0.16))})}) : Value(0.0))); Value{t266431}; }); set(m3_107779, NM(797), t266432, SITE(175926)); t266432; });
return m3_107779;
}
// function 165424
Value w19772(const Call& c) { Globals& G = *now_; (void)c;     Value p3_107905 = c[0]; 
for (Walk t266782(listed({Value((-1.12)), Value(1.16)})); t266782.next();) { Value a2_107906 = t266782.now();
{
(void)({ const Value t266783 = p3_107905; ({ const Value t266784[] = {a2_107906, Value(0.27), Value(0.27), TX(6401)}; invoke(t266783, NM(150), SITE(176110), t266784, uint32_t(4)); }); });
(void)({ const Value t266785 = p3_107905; ({ const Value t266786[] = {a2_107906, Value(0.27), Value(0.14), TX(1740)}; invoke(t266785, NM(150), SITE(176111), t266786, uint32_t(4)); }); });
}
}
(void)({ const Value t266787 = p3_107905; ({ const Value t266788[] = {TX(16553), ({ const Value t266789 = p3_107905; ({ const Value t266790[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(16517)}), listed({Value(1.0), TX(16554)})}; invoke(t266789, NM(271), SITE(176112), t266790, uint32_t(6)); }); })}; invoke(t266787, NM(253), SITE(176113), t266788, uint32_t(2)); }); });
(void)({ const Value t266791[] = {p3_107905, listed({TX(16555), TX(16556), TX(16557), TX(16558), TX(16559)})}; call(G.folds_5448, undefined, t266791, uint32_t(2)); });
(void)({ const Value t266792 = p3_107905; ({ const Value t266793[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(16523)}; invoke(t266792, NM(165), SITE(176114), t266793, uint32_t(5)); }); });
(void)({ const Value t266794 = p3_107905; ({ const Value t266795[] = {TX(16560), Value(0.01), Value(0.545), Value(0.085), TX(4380)}; invoke(t266794, NM(160), SITE(176115), t266795, uint32_t(5)); }); });
return undefined;
}
// function 165465
Value w19777(const Call& c) { Globals& G = *now_; (void)c;   const Value R5_107924 = c.fn->held_()[0]; const double deck4_107922 = num(c.fn->held_()[1]);  Value p3_107927 = c[0]; 
return ({ const Value t266859[] = {p3_107927, R5_107924, Value(deck4_107922), Value(0.0)}; call(G.posts2_5460, undefined, t266859, uint32_t(4)); });
}
// LOW 166020
Value w19902(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW13_5519);
}
// outside4 167127
Value w20014(const Call& c) { Globals& G = *now_; (void)c;     Value p_108426 = c[0]; Value w_108427 = c[1]; Value h4_108428 = c[2]; Value s2_108429 = c[3]; Value t_108430 = c[4]; 
Value d_108431 = ({ const Value t268212[] = {({ const Value t268213 = get(s2_108429, NM(140), SITE(177184)); !t268213.none() ? t268213 : Value(14.0); })}; call(G.dayOf4_5362, undefined, t268212, uint32_t(1)); }); Value wet7_108432 = ({ const Value t268214 = get(s2_108429, NM(525), SITE(177185)); truthy(t268214) ? t268214 : Value(0.0); }); Value up6_108434 = ({ const Value t268215[] = {({ const Value t268216[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_108431}; call(G.mixc16_5497, undefined, t268216, uint32_t(3)); }), ({ const Value t268217 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t268218[] = {Value(function(w20017, "", 1, {d_108431}, 2))}; invoke(t268217, NM(16), SITE(177186), t268218, uint32_t(1)); }); }), Value((truthy(wet7_108432) ? 0.7 : 0.0))}; call(G.mixc16_5497, undefined, t268215, uint32_t(3)); });
(void)({ const Value t268219 = p_108426; ({ const Value t268220[] = {Value(0.0), Value(0.0), w_108427, h4_108428, Value(function(w20018, "", 1, {w_108427, h4_108428, up6_108434, d_108431, wet7_108432, s2_108429, t_108430}, 2))}; invoke(t268219, NM(322), SITE(177187), t268220, uint32_t(5)); }); });
(void)({ const Value t268221 = p_108426; ({ const Value t268222[] = {Value(((num(w_108427) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_108428, TX(4321), Value(0.0)}; invoke(t268221, NM(165), SITE(177188), t268222, uint32_t(6)); }); });
(void)({ const Value t268223 = p_108426; ({ const Value t268224[] = {listed({listed({Value(0.05), Value((num(h4_108428) * 0.92))}), listed({Value(0.2), Value((num(h4_108428) * 0.5))})}), TX(5512), Value(0.03)}; invoke(t268223, NM(210), SITE(177189), t268224, uint32_t(3)); }); });
(void)({ const Value t268225 = p_108426; ({ const Value t268226[] = {glue({TX(4142), h4_108428, TX(1726), Value((num(h4_108428) * 0.5)), TX(16731), Value((num(h4_108428) * 0.7)), TX(16732), h4_108428, TX(3780)}), TX(16733), Value(0.0)}; invoke(t268225, NM(253), SITE(177190), t268226, uint32_t(3)); }); });
return undefined;
}
// function 167128
Value w20017(const Call& c) { (void)c;   const Value d_108431 = c.fn->held_()[0];  Value q2_108437 = c[0]; 
return Value((num(q2_108437) * (0.2 + (0.8 * num(d_108431)))));
}
// function 167819
Value w20145(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108742 = c[0]; 
return ({ const Value t269186[] = {p3_108742, Value(1.0)}; call(G.lying_1792, undefined, t269186, uint32_t(2)); });
}
// function 168184
Value w20220(const Call& c) { Globals& G = *now_; (void)c;   const Value d_108946 = c.fn->held_()[0]; const Value G17_108947 = c.fn->held_()[1]; const Value pitch_108948 = c.fn->held_()[2]; const Value j_108950 = c.fn->held_()[3]; const Value o_108951 = c.fn->held_()[4];  Value p2_108953 = c[0]; 
return ({ const Value t269666 = G.outside2_1862; const Value t269667 = element(t269666, get(d_108946, NM(87), SITE(178135))); ({ const Value t269668[] = {p2_108953, made(SHAPE(360), {get(G17_108947, NM(720), SITE(178136)), get(G17_108947, NM(669), SITE(178137)), get(get(G17_108947, NM(657), SITE(178138)), NM(165), SITE(178139))}), pitch_108948, j_108950, o_108951}; call(t269667, t269666, t269668, uint32_t(5)); }); });
}
// function 169970
Value w20416(const Call& c) { (void)c;   Box* s2_109462 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_109462->v = Value(Jmod((num(s2_109462->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// room 170201
Value w20436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_109536 = box(c[0]); 
Value x_109537 = get(self, NM(2072), SITE(179141));
if (!truthy(get(self, NM(585), SITE(179142)))) {
{
(void)({ const Value t270955 = ({ const Value t270954 = x_109537; invoke(t270954, NM(3754), SITE(179143), nullptr, uint32_t(0)); }); set(self, NM(585), t270955, SITE(179144)); t270955; });
(void)({ Value t270958 = get(get(self, NM(585), SITE(179146)), NM(793), SITE(179147)); ({ const Value t270957 = ({ const Value t270956 = self; invoke(t270956, NM(793), SITE(179145), nullptr, uint32_t(0)); }); set(t270958, NM(532), t270957, SITE(179148)); t270957; }); });
(void)({ const Value t270959 = get(self, NM(585), SITE(179149)); ({ const Value t270960[] = {get(x_109537, NM(3744), SITE(179150))}; invoke(t270959, NM(3746), SITE(179151), t270960, uint32_t(1)); }); });
(void)({ const Value t270961 = get(self, NM(585), SITE(179152)); set(self, NM(753), t270961, SITE(179153)); t270961; });
if (truthy(get(x_109537, NM(3747), SITE(179154)))) {
{
Value m3_109538 = ({ const Value t270963 = ({ const Value t270962 = x_109537; invoke(t270962, NM(3747), SITE(179155), nullptr, uint32_t(0)); }); set(self, NM(753), t270963, SITE(179156)); t270963; });
(void)({ const double t270964 = (-14.0); set(get(m3_109538, NM(3748), SITE(179157)), NM(532), Value(t270964), SITE(179158)); t270964; });
(void)({ const double t270965 = 8.0; set(get(m3_109538, NM(818), SITE(179159)), NM(532), Value(t270965), SITE(179160)); t270965; });
(void)({ const double t270966 = 2.5; set(get(m3_109538, NM(1944), SITE(179161)), NM(532), Value(t270966), SITE(179162)); t270966; });
(void)({ const double t270967 = 0.004; set(get(m3_109538, NM(3749), SITE(179163)), NM(532), Value(t270967), SITE(179164)); t270967; });
(void)({ const double t270968 = 0.16; set(get(m3_109538, NM(3750), SITE(179165)), NM(532), Value(t270968), SITE(179166)); t270968; });
(void)({ const Value t270969 = m3_109538; ({ const Value t270970[] = {get(self, NM(585), SITE(179167))}; invoke(t270969, NM(3746), SITE(179168), t270970, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_109536->v = ({ const Value t270971[] = {kind3_109536->v}; call(G.echoOf_5665, undefined, t270971, uint32_t(1)); }));
return ({ const Value t270973 = get(self, NM(1625), SITE(179169)); const Value t270974 = kind3_109536->v; Value t270972 = element(t270973, t270974); if (!truthy(t270972)) { t270972 = ({ const Value t270975 = Value(function(w20437, "", 0, {x_109537, Value(reinterpret_cast<uint64_t>(kind3_109536), 0), self}, 2)); call(t270975, undefined, nullptr, uint32_t(0)); }); put(t270973, t270974, t270972); } t270972; });
}
// done 172178
Value w20749(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t273656 = self; invoke(t273656, NM(531), SITE(181713), nullptr, uint32_t(0)); });
}
// X 172563
Value w20801(const Call& c) { (void)c;   const double K_110615 = num(c.fn->held_()[0]);  Value m3_110616 = c[0]; 
return Value((num(m3_110616) * K_110615));
}
// function 172741
Value w20833(const Call& c) { (void)c;   const double o_110756 = num(c.fn->held_()[0]);  Value h4_110758 = c[0]; 
return ({ const Value t274480 = add(TX(10), ({ const Value t274478 = Value(double(i32((num(({ const Value t274477[] = {h4_110758, Value(16.0)}; call(global(NM(691), SITE(182139)), undefined, t274477, uint32_t(2)); })) * o_110756)) | i32(0.0))); ({ const Value t274479[] = {Value(16.0)}; invoke(t274478, NM(1131), SITE(182140), t274479, uint32_t(1)); }); })); ({ const Value t274481[] = {Value((-2.0))}; invoke(t274480, NM(237), SITE(182141), t274481, uint32_t(1)); }); });
}
// function 173829
Value w20957(const Call& c) { (void)c;   const double w_111291 = num(c.fn->held_()[0]); const double h4_111292 = num(c.fn->held_()[1]); const double mouth2_111295 = num(c.fn->held_()[2]); const double rot_111293 = num(c.fn->held_()[3]);  Value p_111324 = c[0]; 
return ({ const Value t276130 = p_111324; ({ const Value t276131[] = {Value(0.0), Value(0.0), Value(function(w20958, "", 1, {Value(w_111291), Value(h4_111292), Value(mouth2_111295)}, 2)), Value(rot_111293)}; invoke(t276130, NM(463), SITE(183541), t276131, uint32_t(4)); }); });
}
// outside 174576
Value w21063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111695 = c[0]; 
const Value t277098 = self; needObject(t277098); Value k_111696 = get(t277098, NM(87), SITE(184216)); Value g_111697 = get(t277098, NM(271), SITE(184217)); Value t_111698 = get(t277098, NM(160), SITE(184218)); Value P16_111699 = get(t277098, NM(797), SITE(184219)); const Value t277099 = listOf(G.PANE3_5870); Value a2_111700 = element(t277099, 0.0); Value y02_111701 = element(t277099, 1.0); Value pw_111702 = element(t277099, 2.0); Value ph_111703 = element(t277099, 3.0); double X_111704 = Jround((num(a2_111700) * num(k_111696))); double Y_111705 = Jround(({ Value t277100 = get(self, NM(262), SITE(184220)); (num(t277100) - (num(add(y02_111701, ph_111703)) * num(k_111696))); })); Value w_111706 = get(get(self, NM(310), SITE(184221)), NM(29), SITE(184222)); Value h4_111707 = get(get(self, NM(310), SITE(184223)), NM(42), SITE(184224)); Value fall3_111708 = (truthy(({ const Value t277102 = get(self, NM(557), SITE(184225)); truthy(t277102) ? t277102 : Value(!truthy(get(self, NM(1070), SITE(184226)))); })) ? Value(1.0) : ({ const Value t277101[] = {t_111698, Value(1.6), Value(7.6)}; call(G.st3_5844, undefined, t277101, uint32_t(3)); })); double X02_111709 = (X_111704 + (num(w_111706) / 2.0)); double Y02_111710 = ({ Value t277103 = add(Value(Y_111705), h4_111707); (num(t277103) - (G.DOWN3_5872 * num(g_111697))); }); Value live3_111711 = get(self, NM(1070), SITE(184227));
(void)({ const Value t277104 = x_111695; invoke(t277104, NM(35), SITE(184228), nullptr, uint32_t(0)); });
(void)({ const Value t277105 = x_111695; invoke(t277105, NM(186), SITE(184229), nullptr, uint32_t(0)); });
(void)({ const Value t277106 = x_111695; ({ const Value t277107[] = {Value(X_111704), Value(Y_111705), w_111706, h4_111707}; invoke(t277106, NM(250), SITE(184230), t277107, uint32_t(4)); }); });
(void)({ const Value t277108 = x_111695; invoke(t277108, NM(322), SITE(184231), nullptr, uint32_t(0)); });
(void)({ const Value t277109 = x_111695; ({ const Value t277110[] = {get(self, NM(310), SITE(184232)), Value(X_111704), Value(Y_111705)}; invoke(t277109, NM(47), SITE(184233), t277110, uint32_t(3)); }); });
(void)({ const Value t277111 = fall3_111708; set(x_111695, NM(30), t277111, SITE(184234)); t277111; });
(void)({ const Value t277112 = x_111695; ({ const Value t277113[] = {get(self, NM(278), SITE(184235)), Value(X_111704), Value(Y_111705)}; invoke(t277112, NM(47), SITE(184236), t277113, uint32_t(3)); }); });
(void)({ const double t277114 = 1.0; set(x_111695, NM(30), Value(t277114), SITE(184237)); t277114; });
double n3_111712 = 6.0; double W9_111713 = (std::ceil((num(w_111706) / n3_111712)) + 3.0); double H6_111714 = (std::ceil((num(h4_111707) / n3_111712)) + 3.0); Value m3_111715 = ({ const Value t277116 = self; Value t277115 = get(t277116, NM(230), SITE(184238)); if (!truthy(t277115)) { t277115 = ({ const Value t277117 = global(NM(5), SITE(184240)); ({ const Value t277118[] = {TX(19)}; invoke(t277117, NM(41), SITE(184241), t277118, uint32_t(1)); }); }); set(t277116, NM(230), t277115, SITE(184239)); } t277115; });
if ((!equal(get(m3_111715, NM(29), SITE(184242)), Value(W9_111713)) || !equal(get(m3_111715, NM(42), SITE(184243)), Value(H6_111714)))) {
{
(void)({ const double t277119 = W9_111713; set(m3_111715, NM(29), Value(t277119), SITE(184244)); t277119; });
(void)({ const double t277120 = H6_111714; set(m3_111715, NM(42), Value(t277120), SITE(184245)); t277120; });
}
}
Value y_111716 = ({ const Value t277121 = m3_111715; ({ const Value t277122[] = {TX(20)}; invoke(t277121, NM(43), SITE(184246), t277122, uint32_t(1)); }); }); Value e_111717 = (truthy(live3_111711) ? ({ const Value t277123[] = {t_111698, Value(0.2), Value(5.0)}; call(G.st3_5844, undefined, t277123, uint32_t(3)); }) : Value(1.0)); Value on13_111718 = (truthy(live3_111711) ? ({ const Value t277124[] = {t_111698, Value(2.2), Value(2.9)}; call(G.st3_5844, undefined, t277124, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t277125 = TX(128); set(y_111716, NM(243), t277125, SITE(184247)); t277125; });
(void)({ const Value t277128 = glue({TX(2494), ({ const Value t277126 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t277127[] = {Value(function(w21064, "", 1, {e_111717}, 2))}; invoke(t277126, NM(16), SITE(184248), t277127, uint32_t(1)); }); }), TX(22)}); set(y_111716, NM(27), t277128, SITE(184249)); t277128; });
(void)({ const Value t277129 = y_111716; ({ const Value t277130[] = {Value(0.0), Value(0.0), Value(W9_111713), Value(H6_111714)}; invoke(t277129, NM(46), SITE(184250), t277130, uint32_t(4)); }); });
(void)({ const Value t277131 = TX(640); set(y_111716, NM(243), t277131, SITE(184251)); t277131; });

for (Walk t277132(({ const Value t277134 = get(G.PLACES7_5809, NM(3007), SITE(184252)); ({ const Value t277135[] = {Value(object())}; invoke(t277134, NM(293), SITE(184253), t277135, uint32_t(1)); }); })); t277132.next();) { const Value t277133 = listOf(t277132.now()); Value u_111730 = element(t277133, 0.0); Value v_111731 = element(t277133, 1.0); Value rx_111732 = element(t277133, 2.0); Value ry_111733 = element(t277133, 3.0); Value col_111734 = element(t277133, 4.0); Value al_111735 = element(t277133, 5.0);
(void)f21065(u_111730, v_111731, rx_111732, ry_111733, col_111734, ((num(al_111735) * num(on13_111718)) * 0.9), y_111716, X02_111709, g_111697, X_111704, n3_111712, Y02_111710, Y_111705);
}
Value fire4_111720 = (truthy(({ const Value t277140 = live3_111711; !truthy(t277140) ? t277140 : Value(!looseEqual(get(P16_111699, NM(1244), SITE(184256)), null)); })) ? ({ const Value t277138 = ({ const Value t277136 = G.FIRE_5883; ({ const Value t277137[] = {Value(function(w21066, "", 1, {t_111698, P16_111699}, 2))}; invoke(t277136, NM(16), SITE(184254), t277137, uint32_t(1)); }); }); ({ const Value t277139[] = {Value(function(w21067, "", 1, {}, 2))}; invoke(t277138, NM(53), SITE(184255), t277139, uint32_t(1)); }); }) : Value(array()));
for (Walk t277141(fire4_111720); t277141.next();) { const Value t277142 = listOf(t277141.now()); Value u_111738 = element(t277142, 0.0); const Value t277143 = listOf(element(t277142, 1.0)); Value fx2_111739 = element(t277143, 1.0); Value fy2_111740 = element(t277143, 2.0); Value r_111741 = element(t277143, 3.0); Value col_111742 = element(t277143, 4.0);
{
double q2_111743 = ({ Value t277146 = ({ const Value t277144[] = {u_111738, Value(0.0), Value(0.14)}; call(G.st3_5844, undefined, t277144, uint32_t(3)); }); (num(t277146) * (1.0 - num(({ const Value t277145[] = {u_111738, Value(0.3), Value(2.1)}; call(G.st3_5844, undefined, t277145, uint32_t(3)); })))); });
(void)({ double t277147 = (3.4 * num(r_111741)); f21065(fx2_111739, fy2_111740, Value(t277147), Value((3.0 * num(r_111741))), col_111742, (0.4 * q2_111743), y_111716, X02_111709, g_111697, X_111704, n3_111712, Y02_111710, Y_111705); });
(void)f21065(fx2_111739, Value(0.0), Value((4.0 * num(r_111741))), Value(0.9), col_111742, (0.3 * q2_111743), y_111716, X02_111709, g_111697, X_111704, n3_111712, Y02_111710, Y_111705);
}
}
(void)({ const Value t277148 = TX(1965); set(x_111695, NM(243), t277148, SITE(184257)); t277148; });
(void)({ const Value t277149 = x_111695; ({ const Value t277150[] = {m3_111715, Value(0.0), Value(0.0), Value(W9_111713), Value(H6_111714), Value((X_111704 - n3_111712)), Value((Y_111705 - n3_111712)), Value((W9_111713 * n3_111712)), Value((H6_111714 * n3_111712))}; invoke(t277149, NM(47), SITE(184258), t277150, uint32_t(9)); }); });
(void)({ const Value t277151 = TX(128); set(x_111695, NM(243), t277151, SITE(184259)); t277151; });
Value p_111721 = ({ const Value t277152[] = {x_111695, g_111697}; construct(G.Pen7_5863, t277152, uint32_t(2)); });
(void)({ const Value t277153 = p_111721; ({ const Value t277154[] = {Value(X02_111709), Value(Y02_111710), Value(function(w21068, "", 1, {on13_111718}, 2))}; invoke(t277153, NM(54), SITE(184260), t277154, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_111720, SITE(184261)))) {
{
Value c2_111746 = ({ const Value t277156 = self; Value t277155 = get(t277156, NM(3454), SITE(184262)); if (!truthy(t277155)) { t277155 = ({ const Value t277157 = global(NM(5), SITE(184264)); ({ const Value t277158[] = {TX(19)}; invoke(t277157, NM(41), SITE(184265), t277158, uint32_t(1)); }); }); set(t277156, NM(3454), t277155, SITE(184263)); } t277155; });
if ((!equal(get(c2_111746, NM(29), SITE(184266)), w_111706) || !equal(get(c2_111746, NM(42), SITE(184267)), h4_111707))) {
{
(void)({ const Value t277159 = w_111706; set(c2_111746, NM(29), t277159, SITE(184268)); t277159; });
(void)({ const Value t277160 = h4_111707; set(c2_111746, NM(42), t277160, SITE(184269)); t277160; });
}
}
Value y2_111747 = ({ const Value t277161 = c2_111746; ({ const Value t277162[] = {TX(20)}; invoke(t277161, NM(43), SITE(184270), t277162, uint32_t(1)); }); });
(void)({ const Value t277163 = y2_111747; ({ const Value t277164[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t277163, NM(572), SITE(184271), t277164, uint32_t(6)); }); });
(void)({ const Value t277165 = TX(128); set(y2_111747, NM(243), t277165, SITE(184272)); t277165; });
(void)({ const Value t277166 = y2_111747; ({ const Value t277167[] = {Value(0.0), Value(0.0), w_111706, h4_111707}; invoke(t277166, NM(1837), SITE(184273), t277167, uint32_t(4)); }); });
(void)({ const Value t277169 = ({ const Value t277168[] = {y2_111747, g_111697}; construct(G.Pen7_5863, t277168, uint32_t(2)); }); ({ const Value t277170[] = {Value((num(w_111706) / 2.0)), Value((num(h4_111707) - (G.DOWN3_5872 * num(g_111697)))), Value(function(w21070, "", 1, {fire4_111720, self}, 2))}; invoke(t277169, NM(54), SITE(184274), t277170, uint32_t(3)); }); });
(void)({ const Value t277171 = y2_111747; ({ const Value t277172[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t277171, NM(572), SITE(184275), t277172, uint32_t(6)); }); });
(void)({ const Value t277173 = TX(2511); set(y2_111747, NM(243), t277173, SITE(184276)); t277173; });
(void)({ const Value t277174 = y2_111747; ({ const Value t277175[] = {get(self, NM(392), SITE(184277)), Value(0.0), Value(0.0)}; invoke(t277174, NM(47), SITE(184278), t277175, uint32_t(3)); }); });
(void)({ const Value t277176 = x_111695; ({ const Value t277177[] = {c2_111746, Value(X_111704), Value(Y_111705)}; invoke(t277176, NM(47), SITE(184279), t277177, uint32_t(3)); }); });
}
}
if (truthy(live3_111711)) {
{
double many4_111751 = 74.0; double come_111752 = ({ Value t277180 = ({ const Value t277178[] = {t_111698, Value(1.1), Value(3.6)}; call(G.st3_5844, undefined, t277178, uint32_t(3)); }); (num(t277180) * (1.0 - num(({ const Value t277179[] = {t_111698, Value((num(get(P16_111699, NM(76), SITE(184280))) - 2.2)), Value((num(get(P16_111699, NM(76), SITE(184281))) - 0.2))}; call(G.st3_5844, undefined, t277179, uint32_t(3)); })))); });
(void)({ const Value t277181 = TX(17487); set(x_111695, NM(27), t277181, SITE(184282)); t277181; });
{ double j_111753 = 0.0;
for (; (j_111753 < many4_111751); (j_111753 = (j_111753 + 1.0))) {
{
bool near13_111754 = (Jmod(j_111753, 3.0) == 0.0); const Value t277183 = listOf(f63(t_111698, Value((near13_111754 ? 0.2 : 0.13)), Value(j_111753), Value(71.0))); Value u_111755 = element(t277183, 0.0); Value r_111756 = element(t277183, 1.0); double size2_111757 = ((((near13_111754 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t277184[] = {Value(3.0)}; call(r_111756, undefined, t277184, uint32_t(1)); }))))) * num(w_111706)) / 200.0); Value show4_111758 = ({ const Value t277185[] = {Value(((come_111752 * many4_111751) - Jmod((j_111753 * 29.0), many4_111751)))}; call(G.clamp51_5866, undefined, t277185, uint32_t(1)); });
if (less(show4_111758, Value(0.0), 2)) {
continue;
}
(void)({ const double t277187 = ({ double t277186 = ((near13_111754 ? 0.95 : 0.7) * num(show4_111758)); (t277186 * Jmin(1.0, ((1.0 - num(u_111755)) * 9.0))); }); set(x_111695, NM(30), Value(t277187), SITE(184283)); t277187; });
(void)({ const Value t277188 = x_111695; invoke(t277188, NM(186), SITE(184284), nullptr, uint32_t(0)); });
(void)({ const Value t277189 = x_111695; ({ const Value t277190[] = {Value(({ double t277196 = (X_111704 + (((num(({ const Value t277191[] = {Value(1.0)}; call(r_111756, undefined, t277191, uint32_t(1)); })) * 1.1) - 0.05) * num(w_111706))); (t277196 + ({ double t277195 = (((4.0 + (5.0 * num(({ const Value t277192[] = {Value(2.0)}; call(r_111756, undefined, t277192, uint32_t(1)); })))) * num(w_111706)) / 200.0); (t277195 * std::sin(({ double t277194 = (num(t_111698) * num(add(Value(0.8), ({ const Value t277193[] = {Value(4.0)}; call(r_111756, undefined, t277193, uint32_t(1)); })))); (t277194 + j_111753); }))); })); })), Value(((Y_111705 + (num(u_111755) * (num(h4_111707) * (near13_111754 ? 1.02 : 0.86)))) - 3.0)), Value(size2_111757), Value(0.0), G.TAU84_5864}; invoke(t277189, NM(202), SITE(184285), t277190, uint32_t(5)); }); });
(void)({ const Value t277197 = x_111695; invoke(t277197, NM(188), SITE(184286), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t277198 = 1.0; set(x_111695, NM(30), Value(t277198), SITE(184287)); t277198; });
}
}
(void)({ const Value t277199 = x_111695; invoke(t277199, NM(40), SITE(184288), nullptr, uint32_t(0)); });
return undefined;
}
// cup 174725
Value w21082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111806 = c[0]; Value a2_111807 = c[1]; Value b_111808 = c[2]; Value lit7_111809 = c[3]; 
(void)({ const Value t277323 = p_111806; ({ const Value t277324[] = {a2_111807, b_111808, Value(function(w21083, "", 1, {b_111808, lit7_111809, self}, 2))}; invoke(t277323, NM(463), SITE(184382), t277324, uint32_t(3)); }); });
return undefined;
}
// function 175293
Value w21167(const Call& c) { (void)c;     Value p2_112123 = c[0]; 
{ double i_112124 = 0.0;
for (; (i_112124 < 4.0); (i_112124 = (i_112124 + 1.0))) {
(void)({ const Value t278053 = p2_112123; ({ const Value t278054[] = {Value(0.0), Value(0.0), Value(function(w21168, "", 1, {}, 2)), Value((0.5 - (i_112124 * 0.28)))}; invoke(t278053, NM(463), SITE(184676), t278054, uint32_t(4)); }); });
} }
return undefined;
}
// back 175386
Value w21183(const Call& c) { Globals& G = *now_; (void)c;     Value p_112165 = c[0]; Value w_112166 = c[1]; Value h4_112167 = c[2]; 
(void)({ const Value t278154[] = {p_112165, Value((-0.1)), add(w_112166, Value(0.2)), h4_112167, TX(17615)}; call(G.block6_5909, undefined, t278154, uint32_t(5)); });
(void)({ const Value t278155 = p_112165; ({ const Value t278156[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(17616), G.INK21_5887}; invoke(t278155, NM(165), SITE(184719), t278156, uint32_t(6)); }); });
(void)({ const Value t278157 = p_112165; ({ const Value t278158[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(4193), G.INK21_5887}; invoke(t278157, NM(165), SITE(184720), t278158, uint32_t(6)); }); });
(void)({ const Value t278159 = p_112165; ({ const Value t278160[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1764)}; invoke(t278159, NM(165), SITE(184721), t278160, uint32_t(5)); }); });
(void)({ const Value t278161 = p_112165; ({ const Value t278162[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(17617), G.INK21_5887, Value(0.02)}; invoke(t278161, NM(165), SITE(184722), t278162, uint32_t(7)); }); });
for (Walk t278163(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t278163.next();) { const Value t278164 = listOf(t278163.now()); Value a2_112168 = element(t278164, 0.0); Value y_112169 = element(t278164, 1.0);
{
(void)({ const Value t278165 = p_112165; ({ const Value t278166[] = {a2_112168, y_112169, Value(0.38), Value(0.27), TX(17618), G.INK21_5887, Value(0.01)}; invoke(t278165, NM(165), SITE(184723), t278166, uint32_t(7)); }); });
(void)({ const Value t278167 = p_112165; ({ const Value t278168[] = {add(a2_112168, Value(0.04)), add(y_112169, Value(0.05)), Value(0.3), Value(0.05), TX(4236), Value(0.0)}; invoke(t278167, NM(165), SITE(184724), t278168, uint32_t(6)); }); });
(void)({ const Value t278169 = p_112165; ({ const Value t278170[] = {add(a2_112168, Value(0.04)), add(y_112169, Value(0.15)), Value(0.3), Value(0.05), TX(4236), Value(0.0)}; invoke(t278169, NM(165), SITE(184725), t278170, uint32_t(6)); }); });
}
}
(void)({ const Value t278171[] = {p_112165, w_112166, TX(17619)}; call(G.tarmac2_5908, undefined, t278171, uint32_t(3)); });
{ double i_112170 = 0.0;
for (; (i_112170 < 26.0); (i_112170 = (i_112170 + 1.0))) {
{
double a2_112171 = (num(({ const Value t278173[] = {Value(9.0), Value(i_112170)}; call(G.hash_260, undefined, t278173, uint32_t(2)); })) * num(w_112166));
(void)({ const Value t278174 = p_112165; ({ const Value t278175[] = {listed({listed({Value(a2_112171), Value(G.BACK6_5891)}), listed({Value((a2_112171 + (0.04 * (num(({ const Value t278176[] = {Value(8.0), Value(i_112170)}; call(G.hash_260, undefined, t278176, uint32_t(2)); })) - 0.5)))), Value(({ double t278178 = (G.BACK6_5891 + 0.08); (t278178 + (0.1 * num(({ const Value t278177[] = {Value(7.0), Value(i_112170)}; call(G.hash_260, undefined, t278177, uint32_t(2)); })))); }))})}), TX(17620), Value(0.014)}; invoke(t278174, NM(210), SITE(184726), t278175, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 175838
Value w21258(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112362 = c[0]; 
(void)({ const Value t278759 = p2_112362; ({ const Value t278760[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(17295), G.INK21_5887}; invoke(t278759, NM(165), SITE(184938), t278760, uint32_t(6)); }); });
(void)({ const Value t278761 = p2_112362; ({ const Value t278762[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(4152), Value(0.0)}; invoke(t278761, NM(165), SITE(184939), t278762, uint32_t(6)); }); });
(void)({ const Value t278763[] = {p2_112362, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines4_5921, undefined, t278763, uint32_t(5)); });
{ double i_112363 = 0.0;
for (; (i_112363 < 12.0); (i_112363 = (i_112363 + 1.0))) {
(void)({ const Value t278765 = p2_112362; ({ const Value t278766[] = {Value((0.05 + (Jmod(i_112363, 4.0) * 0.085))), Value((0.06 + (double(i32((i_112363 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(17704), Value(0.0)}; invoke(t278765, NM(165), SITE(184940), t278766, uint32_t(6)); }); });
} }
return undefined;
}
// now 176102
Value w21304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_112471 = get(get(self, NM(458), SITE(185083)), NM(76), SITE(185084)); Value u_112472 = ({ const Value t279102[] = {Value(((num(get(self, NM(160), SITE(185085))) - num(e_112471)) + 0.5))}; call(G.clamp52_5888, undefined, t279102, uint32_t(1)); });
return (({ Value t279104 = get(self, NM(160), SITE(185087)); less(t279104, Value((num(e_112471) - 0.5)), 0); }) ? get(self, NM(160), SITE(185086)) : Value(({ Value t279103 = add(Value((num(e_112471) - 0.5)), u_112472); (num(t279103) - ((num(u_112472) * num(u_112472)) / 2.0)); })));
}
// pennant 176519
Value w21335(const Call& c) { (void)c;     Value p_112623 = c[0]; Value a2_112624 = c[1]; Value y_112625 = c[2]; Value s2_112626 = c[3]; Value t_112627 = c[4]; 
return ({ const Value t279361 = p_112623; ({ const Value t279362[] = {a2_112624, add(y_112625, Value((5.28 * num(s2_112626)))), Value(function(w21336, "", 1, {t_112627}, 2)), Value(0.0), s2_112626}; invoke(t279361, NM(463), SITE(185280), t279362, uint32_t(5)); }); });
}
// function 176686
Value w21370(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112758 = c.fn->held_()[0];  Value p2_112760 = c[0]; 
return ({ const Value t279673[] = {p2_112760, t_112758, Value(1.8), Value(2.5), Value(26.0), Value(2.0)}; call(G.rain_5902, undefined, t279673, uint32_t(6)); });
}
// over 176833
Value w21389(const Call& c) { (void)c;     Value p_112814 = c[0]; 
(void)({ const Value t279832 = p_112814; ({ const Value t279833[] = {listed({listed({Value(2.2), Value(5.0)}), listed({Value(2.2), Value(2.62)})}), TX(4561), Value(0.02)}; invoke(t279832, NM(210), SITE(185517), t279833, uint32_t(3)); }); });
(void)({ const Value t279834 = p_112814; ({ const Value t279835[] = {listed({listed({Value(1.98), Value(2.5)}), listed({Value(2.42), Value(2.5)}), listed({Value(2.3), Value(2.66)}), listed({Value(2.1), Value(2.66)})}), TX(17506)}; invoke(t279834, NM(259), SITE(185518), t279835, uint32_t(2)); }); });
(void)({ const Value t279836 = p_112814; ({ const Value t279837[] = {Value(2.2), Value(2.48), Value(0.6), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t279836, NM(245), SITE(185519), t279837, uint32_t(5)); }); });
return undefined;
}
// function 176876
Value w21401(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112842 = c[0]; 
(void)({ const Value t279891 = p2_112842; ({ const Value t279892[] = {Value(0.0), Value(0.0), Value(0.085), TX(17401), G.INK22_5942, Value(0.002)}; invoke(t279891, NM(150), SITE(185545), t279892, uint32_t(6)); }); });
(void)({ const Value t279893 = p2_112842; ({ const Value t279894[] = {Value(0.0), Value(0.0), Value(0.068), TX(17537), G.INK22_5942, Value(0.001)}; invoke(t279893, NM(150), SITE(185546), t279894, uint32_t(6)); }); });
(void)({ const Value t279895 = p2_112842; ({ const Value t279896[] = {Value((-0.03)), Value((-0.03)), Value(0.06), Value(0.05), TX(4561), G.INK22_5942, Value(0.002)}; invoke(t279895, NM(165), SITE(185547), t279896, uint32_t(7)); }); });
(void)({ const Value t279897 = p2_112842; ({ const Value t279898[] = {Value((-0.022)), Value((-0.012)), Value(0.044), Value(0.016), TX(17117), Value(0.0)}; invoke(t279897, NM(165), SITE(185548), t279898, uint32_t(6)); }); });
return undefined;
}
// function 176947
Value w21415(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112872 = c[0]; 
(void)({ const Value t280030 = p2_112872; ({ const Value t280031[] = {Value(0.0), Value(0.0), Value(2.1), Value(0.05), ({ const Value t280032 = p2_112872; ({ const Value t280033[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.05), listed({Value(0.0), TX(17905)}), listed({Value(0.5), TX(17906)}), listed({Value(1.0), TX(17907)})}; invoke(t280032, NM(271), SITE(185604), t280033, uint32_t(7)); }); }), G.INK22_5942, Value(0.002), Value(0.003)}; invoke(t280030, NM(165), SITE(185605), t280031, uint32_t(8)); }); });
{ double i_112873 = 0.0;
for (; (i_112873 < 210.0); (i_112873 = (i_112873 + 1.0))) {
(void)({ const Value t280035 = p2_112872; ({ const Value t280036[] = {listed({listed({Value((i_112873 * 0.01)), Value(0.05)}), listed({Value((i_112873 * 0.01)), Value((truthy(Jmod(i_112873, 10.0)) ? 0.042 : 0.032))})}), TX(5448), Value(0.001)}; invoke(t280035, NM(210), SITE(185606), t280036, uint32_t(3)); }); });
} }
{ double i_112874 = 0.0;
for (; (i_112874 < 83.0); (i_112874 = (i_112874 + 1.0))) {
(void)({ const Value t280038 = p2_112872; ({ const Value t280039[] = {listed({listed({Value((i_112874 * 0.0254)), Value(0.0)}), listed({Value((i_112874 * 0.0254)), Value((truthy(Jmod(i_112874, 12.0)) ? 0.008 : 0.018))})}), TX(3907), Value(0.001)}; invoke(t280038, NM(210), SITE(185607), t280039, uint32_t(3)); }); });
} }
{ double i_112875 = 0.0;
for (; (i_112875 < 20.0); (i_112875 = (i_112875 + 1.0))) {
(void)({ const Value t280041 = p2_112872; ({ const Value t280042[] = {Value(toStr(Value((60.0 + (i_112875 * 10.0))))), Value(((i_112875 * 0.1) + 0.02)), Value(0.02), Value(0.014), TX(5448)}; invoke(t280041, NM(160), SITE(185608), t280042, uint32_t(5)); }); });
} }
(void)({ const Value t280043 = p2_112872; ({ const Value t280044[] = {TX(346), Value(0.73), Value(0.026), Value(0.02), TX(5448)}; invoke(t280043, NM(160), SITE(185609), t280044, uint32_t(5)); }); });
(void)({ const Value t280045 = p2_112872; ({ const Value t280046[] = {TX(14433), Value(1.15), Value(0.004), Value(0.016), TX(3907)}; invoke(t280045, NM(160), SITE(185610), t280046, uint32_t(5)); }); });
return undefined;
}
// function 177149
Value w21452(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112946 = c[0]; 
(void)({ const Value t280327 = p2_112946; ({ const Value t280328[] = {TX(17974), TX(17975)}; invoke(t280327, NM(253), SITE(185723), t280328, uint32_t(2)); }); });
(void)({ const Value t280329 = p2_112946; ({ const Value t280330[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.14)})}), TX(17975), Value(0.03)}; invoke(t280329, NM(210), SITE(185724), t280330, uint32_t(3)); }); });
(void)({ const Value t280331 = p2_112946; ({ const Value t280332[] = {Value(0.0), Value(0.17), Value(0.09), Value(0.0), Value(M_PI), G.INK22_5942, Value(0.014)}; invoke(t280331, NM(202), SITE(185725), t280332, uint32_t(7)); }); });
return undefined;
}
// over 177258
Value w21467(const Call& c) { (void)c;     Value p_112989 = c[0]; 
return ({ const Value t280455 = p_112989; ({ const Value t280456[] = {Value(5.5), Value(2.1), Value(0.9), listed({Value(255.0), Value(80.0), Value(60.0)}), Value(0.22)}; invoke(t280455, NM(245), SITE(185777), t280456, uint32_t(5)); }); });
}
// live 177593
Value w21523(const Call& c) { Globals& G = *now_; (void)c;     Value p_113125 = c[0]; Value t_113126 = c[1]; Value q2_113127 = c[2]; 
if (truthy(get(q2_113127, NM(997), SITE(185959)))) {
(void)({ const Value t280892[] = {p_113125, get(q2_113127, NM(997), SITE(185960)), Value(5.2), Value(1.0), made(SHAPE(874), {Value(1.0)})}; call(G.auto_5901, undefined, t280892, uint32_t(5)); });
}
(void)({ const Value t280893 = q2_113127; ({ const Value t280894[] = {p_113125, t_113126, TX(3653), Value(2.4), made(SHAPE(578), {TX(1290)})}; invoke(t280893, NM(2057), SITE(185961), t280894, uint32_t(5)); }); });
double y_113128 = (2.1 + (0.1 * num(({ const Value t280895[] = {Value((num(t_113126) * 0.5))}; call(G.sin11_5945, undefined, t280895, uint32_t(1)); }))));
(void)({ const Value t280896 = p_113125; ({ const Value t280897[] = {listed({listed({Value(4.9), Value(3.4)}), listed({Value(4.9), Value((y_113128 + 0.2))})}), TX(4561), Value(0.015)}; invoke(t280896, NM(210), SITE(185962), t280897, uint32_t(3)); }); });
(void)({ const Value t280898 = p_113125; ({ const Value t280899[] = {Value(4.78), Value(y_113128), Value(0.24), Value(0.2), TX(4156)}; invoke(t280898, NM(165), SITE(185963), t280899, uint32_t(5)); }); });
return undefined;
}
// paper 177899
Value w21581(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113306 = c[0]; 
return ({ const Value t281280[] = {Value(0.5), Value(0.0), Value(function(w21582, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(236.0), Value(228.0), Value(212.0)}), (equal(get(q2_113306, NM(1066), SITE(186148)), TX(1575)) ? listed({listed({Value(0.3), TX(1033), Value((-8.0)), Value(0.5)})}) : listed({listed({Value(0.4), TX(1033), Value((-10.0)), Value(0.5)})})), Value(function(w21584, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t281280, uint32_t(4)); });
}
// glass 177948
Value w21589(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113338 = c[0]; 
return ({ const Value t281365[] = {Value(0.98), Value(0.0), Value(function(w21590, "", 4, {}, 2)), made(SHAPE(2904), {(less(({ Value t281367; t281367 = ({ const Value t281368 = get(q2_113338, NM(334), SITE(186186)); if (t281368.none()) goto L281366; get(t281368, NM(153), SITE(186187)); }); L281366: t281367; }), Value(20.0), 1) ? listed({Value(238.0), Value(230.0), Value(214.0)}) : listed({Value(150.0), Value(146.0), Value(144.0)})), (less(({ Value t281370; t281370 = ({ const Value t281371 = get(q2_113338, NM(334), SITE(186188)); if (t281371.none()) goto L281369; get(t281371, NM(153), SITE(186189)); }); L281369: t281370; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.4), Value(0.6), Value(0.45), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)})})), listed({listed({Value(0.8), TX(4489), Value((-18.0)), Value(0.5)})}), Value(function(w21591, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t281365, uint32_t(4)); });
}
// function 178535
Value w21718(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113740 = c[0]; 
(void)({ const Value t282314 = p2_113740; ({ const Value t282315[] = {Value((-0.13)), Value((-0.12)), Value(0.26), Value(0.24), TX(18132), G.INK22_5942, Value(0.002), Value(0.0016)}; invoke(t282314, NM(165), SITE(186636), t282315, uint32_t(8)); }); });
(void)({ const Value t282316 = p2_113740; ({ const Value t282317[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.003)})}), TX(18287), Value(0.002)}; invoke(t282316, NM(210), SITE(186637), t282317, uint32_t(3)); }); });
(void)({ const Value t282318 = p2_113740; ({ const Value t282319[] = {TX(17854), Value((-0.01)), Value(0.045), Value(0.06), TX(5448)}; invoke(t282318, NM(160), SITE(186638), t282319, uint32_t(5)); }); });
(void)({ const Value t282320[] = {p2_113740, TX(18288), Value((-0.05)), Value((-0.015)), Value(0.052), TX(1740)}; call(G.hand5_5986, undefined, t282320, uint32_t(6)); });
(void)({ const Value t282321 = p2_113740; ({ const Value t282322[] = {listed({listed({Value((-0.08)), Value((-0.035))}), listed({Value(0.07), Value((-0.03))})}), TX(1740), Value(0.003)}; invoke(t282321, NM(210), SITE(186639), t282322, uint32_t(3)); }); });
return undefined;
}
// shelf 179445
Value w21856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_114025 = c[0]; Value moves_114026 = c[1]; Value to2_114027 = c[2]; 
Value s2_114028 = get(self, NM(78), SITE(188038)); Value car3_114029 = ({ const Value t283627 = ({ const Value t283625 = get(s2_114028, NM(1434), SITE(188039)); ({ const Value t283626[] = {Value(function(w21857, "", 1, {}, 2))}; invoke(t283625, NM(386), SITE(188040), t283626, uint32_t(1)); }); }); truthy(t283627) ? t283627 : element(get(s2_114028, NM(1434), SITE(188041)), 0.0); }); Value l_114030 = ({ const Value t283633 = ({ const Value t283628 = global(NM(51), SITE(188042)); ({ const Value t283629[] = {({ const Value t283631 = ({ const Value t283630 = moves_114026; truthy(t283630) ? t283630 : Value(array()); }); ({ const Value t283632[] = {Value(function(w21858, "", 2, {}, 2)), Value(object())}; invoke(t283631, NM(475), SITE(188043), t283632, uint32_t(2)); }); })}; invoke(t283628, NM(52), SITE(188044), t283629, uint32_t(1)); }); }); ({ const Value t283634[] = {Value(function(w21859, "", 1, {}, 2))}; invoke(t283633, NM(53), SITE(188045), t283634, uint32_t(1)); }); }); Value b_114031 = get(get(self, NM(1808), SITE(188046)), NM(84), SITE(188047));
if (truthy(to2_114027)) {
(void)({ Value t283638 = get(b_114031, NM(86), SITE(188050)); ({ const Value t283637 = ({ const Value t283635 = global(NM(2670), SITE(188048)); ({ const Value t283636[] = {to2_114027}; invoke(t283635, NM(2671), SITE(188049), t283636, uint32_t(1)); }); }); set(t283638, NM(1065), t283637, SITE(188051)); t283637; }); });
} else {
(void)eraseName(get(b_114031, NM(86), SITE(188052)), NM(1065));
}
(void)({ const Value t283639 = b_114031; ({ const Value t283640[] = {TX(17272), (truthy(to2_114027) ? TX(13995) : TX(17470))}; invoke(t283639, NM(90), SITE(188053), t283640, uint32_t(2)); }); });
(void)({ const Value t283641 = get(self, NM(1808), SITE(188054)); ({ const Value t283642[] = {made(SHAPE(2958), {key7_114025, get(s2_114028, NM(1968), SITE(188055)), Value(({ Value t283645 = get(s2_114028, NM(1968), SITE(188056)); (num(t283645) - num(({ const Value t283643 = l_114030; ({ const Value t283644[] = {Value(function(w21860, "", 2, {}, 2)), Value(0.0)}; invoke(t283643, NM(475), SITE(188057), t283644, uint32_t(2)); }); }))); })), l_114030, ({ const Value t283649 = ({ Value t283647; t283647 = ({ const Value t283648 = get(s2_114028, NM(2040), SITE(188058)); if (t283648.none()) goto L283646; get(t283648, NM(12), SITE(188059)); }); L283646: t283647; }); truthy(t283649) ? t283649 : Value(0.0); }), ({ const Value t283651 = car3_114029; !truthy(t283651) ? t283651 : made(SHAPE(1087), {get(car3_114029, NM(148), SITE(188060)), ({ const Value t283650[] = {car3_114029}; call(G.coatOf_5168, undefined, t283650, uint32_t(1)); })}); }), Value(function(w21861, "words", 1, {}, 2)), G.___6019})}; invoke(t283641, NM(482), SITE(188061), t283642, uint32_t(1)); }); });
return TX(18388);
}
// function 179662
Value w21970(const Call& c) { (void)c;     Value a2_114292 = c[0]; Value b_114293 = c[1]; 
return Value(({ const double t284429 = ({ bool t284427 = !!truthy(get(a2_114292, NM(710), SITE(188828))); (double(t284427) - double(!!truthy(get(b_114293, NM(710), SITE(188829))))); }); truthy(t284429) ? t284429 : ({ bool t284428 = equal(element(get(b_114293, NM(1069), SITE(188830)), 0.0), TX(2952)); (double(t284428) - double(equal(element(get(a2_114292, NM(1069), SITE(188831)), 0.0), TX(2952)))); }); }));
}
// rivalData 180166
Value w22043(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_6058, NM(2413), SITE(189235));
}
// buzz 180224
Value w22047(const Call& c) { Globals& G = *now_; (void)c;     Value ms_114405 = c[0]; 
if (truthy(get(get(G.S36_6058, NM(2429), SITE(189251)), NM(3404), SITE(189252)))) {
{
Box* at15_114406 = box(Value(0.0));
if (truthy(({ const Value t284846 = global(NM(181), SITE(189253)); ({ const Value t284847[] = {ms_114405}; invoke(t284846, NM(1506), SITE(189254), t284847, uint32_t(1)); }); }))) {
(void)({ const Value t284848 = ms_114405; ({ const Value t284849[] = {Value(function(w22048, "", 2, {Value(reinterpret_cast<uint64_t>(at15_114406), 0)}, 2))}; invoke(t284848, NM(21), SITE(189255), t284849, uint32_t(1)); }); });
} else {
if (less(ms_114405, Value(30.0), 3)) {
(void)({ const Value t284850 = G.rum_6375; ({ const Value t284851[] = {Value(Jmax(60.0, num(ms_114405))), Value((less(ms_114405, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_114405, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t284850, NM(1005), SITE(189256), t284851, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t284855 = get(get(G.S36_6058, NM(2429), SITE(189257)), NM(3404), SITE(189258)); !truthy(t284855) ? t284855 : ({ Value t284853; t284853 = ({ const Value t284854 = get(global(NM(2496), SITE(189259)), NM(4169), SITE(189260)); if (t284854.none()) goto L284852; get(t284854, NM(4170), SITE(189261)); }); L284852: t284853; }); }))) {
{ try {
(void)({ Value t284858; t284858 = ({ const Value t284859 = global(NM(2496), SITE(189262)); const Value t284860 = get(t284859, NM(4171), SITE(189263)); if (t284860.none()) goto L284857; ({ const Value t284861[] = {ms_114405}; call(t284860, t284859, t284861, uint32_t(1)); }); }); L284857: t284858; });
}
 catch (Thrown& t284856) { (void)t284856; 
} }
}
return undefined;
}
// function 180462
Value w22057(const Call& c) { (void)c;      
return f6396(true);
}
// function 181001
Value w22117(const Call& c) { (void)c;      
return undefined;
}
// padPage 181732
Value w22305(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_114739 = ({ const Value t286373 = G.store4_4797; ({ const Value t286374[] = {TX(120), Value(object())}; invoke(t286373, NM(203), SITE(190660), t286374, uint32_t(2)); }); }); Value w_114740 = ({ const Value t286376 = G.chosen_6300; !truthy(t286376) ? t286376 : ({ const Value t286375[] = {G.chosen_6300}; call(G.doing_6302, undefined, t286375, uint32_t(1)); }); });
return glue({({ const Value t286377[] = {TX(18828), glue({TX(19088), (truthy(get(G.pad2_6376, NM(81), SITE(190662))) ? (truthy(get(G.pad2_6376, NM(2513), SITE(190661))) ? TX(19089) : TX(19090)) : TX(19091)), TX(18313), ({ const Value t286378[] = {TX(19092), TX(19093), G.STEER_5028, ({ const Value t286379 = get(c2_114739, NM(2455), SITE(190663)); truthy(t286379) ? t286379 : Value(0.0); }), TX(19094)}; call(G.ask_6283, undefined, t286378, uint32_t(5)); }), ({ const Value t286380[] = {TX(19095), TX(19096), G.PEDALS_5029, ({ const Value t286381 = get(c2_114739, NM(2454), SITE(190664)); truthy(t286381) ? t286381 : Value(0.0); }), glue({TX(19097)})}; call(G.ask_6283, undefined, t286380, uint32_t(5)); }), ({ const Value t286382[] = {TX(19098), TX(19099), listed({listed({TX(398), TX(19100)}), listed({TX(19101), TX(19102)}), listed({TX(19103), TX(19104)})}), (equal(get(G.pad2_6376, NM(419), SITE(190666)), TX(19105)) ? TX(398) : get(G.pad2_6376, NM(419), SITE(190665)))}; call(G.ask_6283, undefined, t286382, uint32_t(4)); }), ({ const Value t286383[] = {TX(19106), TX(19107), listed({TX(19108), TX(19109), TX(19110)}), get(G.pad2_6376, NM(518), SITE(190667)), TX(19111)}; call(G.ask_6283, undefined, t286383, uint32_t(5)); })})}; call(G.group7_6286, undefined, t286377, uint32_t(2)); }), (equal(call(G.feet3_6325, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(19112) : TX(2)), TX(18900), (truthy(({ const Value t286428 = get(G.pad2_6376, NM(81), SITE(190693)); truthy(t286428) ? t286428 : ({ const Value t286426 = G.more7_6270; ({ const Value t286427[] = {TX(120)}; invoke(t286426, NM(58), SITE(190694), t286427, uint32_t(1)); }); }); })) ? glue({TX(19113), ({ const Value t286384[] = {TX(13)}; call(G.padRow_6304, undefined, t286384, uint32_t(1)); }), TX(19114), G.PADPIC_6305, ({ const Value t286387 = ({ const Value t286385 = get(G.PLACES5_5026, NM(12), SITE(190668)); ({ const Value t286386[] = {Value(function(w22306, "", 2, {}, 2))}; invoke(t286385, NM(16), SITE(190669), t286386, uint32_t(1)); }); }); ({ const Value t286388[] = {TX(2)}; invoke(t286387, NM(17), SITE(190670), t286388, uint32_t(1)); }); }), ({ const Value t286391 = ({ const Value t286389 = get(G.PLACES5_5026, NM(332), SITE(190671)); ({ const Value t286390[] = {Value(function(w22307, "", 2, {}, 2))}; invoke(t286389, NM(16), SITE(190672), t286390, uint32_t(1)); }); }); ({ const Value t286392[] = {TX(2)}; invoke(t286391, NM(17), SITE(190673), t286392, uint32_t(1)); }); }), TX(19115), ({ const Value t286393[] = {TX(9)}; call(G.padRow_6304, undefined, t286393, uint32_t(1)); }), TX(19116), ({ const Value t286396 = ({ const Value t286394 = listed({listed({TX(14590), Value(0.0)}), listed({TX(14591), Value(2.0)})}); ({ const Value t286395[] = {Value(function(w22308, "", 1, {}, 2))}; invoke(t286394, NM(16), SITE(190674), t286395, uint32_t(1)); }); }); ({ const Value t286397[] = {TX(2)}; invoke(t286396, NM(17), SITE(190675), t286397, uint32_t(1)); }); }), TX(4867), (truthy(G.chosen_6300) ? glue({TX(19117), ({ const Value t286398 = G.pad2_6376; ({ const Value t286399[] = {G.chosen_6300}; invoke(t286398, NM(65), SITE(190676), t286399, uint32_t(1)); }); }), TX(2852), ({ const Value t286402 = ({ const Value t286400 = w_114740; ({ const Value t286401[] = {TX(64)}; invoke(t286400, NM(17), SITE(190677), t286401, uint32_t(1)); }); }); truthy(t286402) ? t286402 : TX(3709); }), TX(19118), ({ const Value t286405 = ({ const Value t286403 = G.ACTIONS_5024; ({ const Value t286404[] = {Value(function(w22312, "", 1, {}, 2))}; invoke(t286403, NM(16), SITE(190678), t286404, uint32_t(1)); }); }); ({ const Value t286406[] = {TX(2)}; invoke(t286405, NM(17), SITE(190679), t286406, uint32_t(1)); }); }), TX(19119), (truthy(lengthOf(w_114740, SITE(190680))) ? TX(2) : TX(2507)), TX(19120)}) : TX(2)), TX(19121), ({ const Value t286409 = ({ const Value t286407 = G.ACTIONS_5024; ({ const Value t286408[] = {Value(function(w22313, "", 1, {}, 2))}; invoke(t286407, NM(16), SITE(190681), t286408, uint32_t(1)); }); }); ({ const Value t286410[] = {TX(2)}; invoke(t286409, NM(17), SITE(190682), t286410, uint32_t(1)); }); }), TX(2783), (truthy(lengthOf(({ const Value t286411 = global(NM(51), SITE(190683)); ({ const Value t286412[] = {({ const Value t286413 = get(c2_114739, NM(16), SITE(190684)); truthy(t286413) ? t286413 : Value(object()); })}; invoke(t286411, NM(474), SITE(190685), t286412, uint32_t(1)); }); }), SITE(190686))) ? TX(19122) : TX(2)), TX(19123), ({ const Value t286414 = G.pad2_6376; ({ const Value t286415[] = {add(TX(264), ({ const Value t286416 = G.pad2_6376; invoke(t286416, NM(2026), SITE(190687), nullptr, uint32_t(0)); }))}; invoke(t286414, NM(65), SITE(190688), t286415, uint32_t(1)); }); }), TX(19124), ({ const Value t286417 = G.pad2_6376; ({ const Value t286418[] = {add(TX(264), ({ const Value t286419 = G.pad2_6376; invoke(t286419, NM(1225), SITE(190689), nullptr, uint32_t(0)); }))}; invoke(t286417, NM(65), SITE(190690), t286418, uint32_t(1)); }); }), TX(19125), ({ const Value t286420 = G.pad2_6376; ({ const Value t286421[] = {TX(19126)}; invoke(t286420, NM(65), SITE(190691), t286421, uint32_t(1)); }); }), TX(3589), ({ const Value t286422 = G.pad2_6376; ({ const Value t286423[] = {TX(19127)}; invoke(t286422, NM(65), SITE(190692), t286423, uint32_t(1)); }); }), TX(19128)}) : ({ const Value t286424[] = {TX(2), ({ const Value t286425[] = {TX(120), TX(19129)}; call(G.unfold_6285, undefined, t286425, uint32_t(2)); })}; call(G.group7_6286, undefined, t286424, uint32_t(2)); })), TX(18900), (truthy(get(({ const Value t286434[] = {TX(19157)}; call(global(NM(4183), SITE(190698)), undefined, t286434, uint32_t(1)); }), NM(2431), SITE(190699))) ? glue({TX(19130), ({ const Value t286432 = ({ const Value t286430 = ({ Arr* t286429 = array(21); t286429->push(listed({TX(19131), TX(5037)})); t286429->push(listed({TX(19132), TX(19133)})); t286429->push(listed({TX(19134), TX(19135)})); t286429->push(listed({TX(19136), TX(19137)})); t286429->push(listed({TX(1281), TX(60)})); t286429->push(listed({TX(1726), TX(18707)})); t286429->push(listed({TX(1987), TX(16212)})); t286429->push(listed({TX(1990), TX(19138)})); t286429->push(listed({TX(8917), TX(19139)})); t286429->push(listed({TX(19140), TX(19141)})); t286429->push(listed({TX(1989), TX(5023)})); t286429->push(listed({TX(479), TX(19142)})); t286429->push(listed({TX(396), TX(5029)})); t286429->push(listed({TX(17), TX(19143)})); t286429->push(listed({TX(278), TX(19144)})); t286429->push(listed({TX(19145), TX(19146)})); t286429->push(listed({TX(19147), TX(19148)})); t286429->push(listed({TX(6945), TX(19149)})); t286429->push(listed({TX(19150), TX(19151)})); spread(t286429, (truthy(get(G.tour_6350, NM(1762), SITE(190695))) ? listed({listed({TX(19152), TX(19153)})}) : listed({listed({TX(19154), TX(19155)})}))); t286429->push(listed({TX(6505), TX(19156)})); Value{t286429}; }); ({ const Value t286431[] = {Value(function(w22314, "", 1, {}, 2))}; invoke(t286430, NM(16), SITE(190696), t286431, uint32_t(1)); }); }); ({ const Value t286433[] = {TX(2)}; invoke(t286432, NM(17), SITE(190697), t286433, uint32_t(1)); }); }), TX(18586)}) : TX(2))});
}
// here2 182509
Value w22446(const Call& c) { Globals& G = *now_; (void)c;      
Value l_114876 = call(G.things20_6364, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t287175 = G.focusOn_6365; !truthy(t287175) ? t287175 : ({ const Value t287173 = l_114876; ({ const Value t287174[] = {G.focusOn_6365}; invoke(t287173, NM(311), SITE(191295), t287174, uint32_t(1)); }); }); })) ? G.focusOn_6365 : null);
}
// first2 182513
Value w22447(const Call& c) { Globals& G = *now_; (void)c;      
Value l_114877 = call(G.things20_6364, undefined, nullptr, uint32_t(0));
return ({ const Value t287186 = ({ const Value t287185 = ({ const Value t287182 = ({ const Value t287176 = G.sheet9_6262; !truthy(t287176) ? t287176 : Value(!equal(G.sheet9_6262, TX(3060))); }); !truthy(t287182) ? t287182 : ({ const Value t287181 = ({ const Value t287177 = l_114877; ({ const Value t287178[] = {Value(function(w22448, "", 1, {}, 2))}; invoke(t287177, NM(386), SITE(191296), t287178, uint32_t(1)); }); }); truthy(t287181) ? t287181 : ({ const Value t287179 = l_114877; ({ const Value t287180[] = {Value(function(w22449, "", 1, {}, 2))}; invoke(t287179, NM(386), SITE(191297), t287180, uint32_t(1)); }); }); }); }); truthy(t287185) ? t287185 : ({ const Value t287183 = l_114877; ({ const Value t287184[] = {Value(function(w22450, "", 1, {}, 2))}; invoke(t287183, NM(386), SITE(191298), t287184, uint32_t(1)); }); }); }); truthy(t287186) ? t287186 : element(l_114877, 0.0); });
}
// back 182622
Value w22502(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.hello_6259)) {
return ({ const Value t287319 = G.hello_6259; ({ const Value t287320[] = {Value((-1.0))}; invoke(t287319, NM(396), SITE(191383), t287320, uint32_t(1)); }); });
}
if ((!truthy(get(G.S36_6058, NM(2408), SITE(191384))) && !truthy(G.sheet9_6262))) {
return undefined;
}
if (truthy(G.openK_6267)) {
{
Value k_114906 = G.openK_6267;
(void)(G.openK_6267 = TX(2));
(void)f6420(G.sheet9_6262, Value(true));
return ({ const Value t287321[] = {({ const Value t287323 = ({ const Value t287322[] = {k_114906}; call(G.lineOf_6369, undefined, t287322, uint32_t(1)); }); truthy(t287323) ? t287323 : call(G.first2_6368, undefined, nullptr, uint32_t(0)); })}; call(G.point_6366, undefined, t287321, uint32_t(1)); });
}
}
if (truthy(({ const Value t287326 = G.sheet9_6262; !truthy(t287326) ? t287326 : Value(!truthy(({ const Value t287324 = listed({TX(4871), TX(3262), TX(3060)}); ({ const Value t287325[] = {G.sheet9_6262}; invoke(t287324, NM(311), SITE(191385), t287325, uint32_t(1)); }); }))); }))) {
{
Value k_114907 = G.sheet9_6262;
(void)f6420(TX(4871), Value(true));
return ({ const Value t287327[] = {({ const Value t287329 = ({ const Value t287328[] = {k_114907}; call(G.lineOf_6369, undefined, t287328, uint32_t(1)); }); truthy(t287329) ? t287329 : call(G.first2_6368, undefined, nullptr, uint32_t(0)); })}; call(G.point_6366, undefined, t287327, uint32_t(1)); });
}
}
if (truthy(G.sheet9_6262)) {
(void)f6420(G.sheet9_6262, undefined);
} else {
if (truthy(call(G.open9_6361, undefined, nullptr, uint32_t(0)))) {
(void)f6396(false);
} else {
if (truthy(call(G.ended_6100, undefined, nullptr, uint32_t(0)))) {
return ({ f6396(true); (({ const Value t287330[] = {call(G.first2_6368, undefined, nullptr, uint32_t(0))}; call(G.point_6366, undefined, t287330, uint32_t(1)); })); });
} else {
if (truthy(({ const bool t287332 = equal(get(G.S36_6058, NM(353), SITE(191386)), TX(4882)); !t287332 ? Value(t287332) : ({ const Value t287331 = G.career_6359; invoke(t287331, NM(657), SITE(191387), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t287333[] = {call(G.first2_6368, undefined, nullptr, uint32_t(0))}; call(G.point_6366, undefined, t287333, uint32_t(1)); });
} else {
(void)f6427(get(G.S36_6058, NM(1161), SITE(191388)), undefined);
}
}
}
}
(void)({ const Value t287334[] = {null}; call(G.point_6366, undefined, t287334, uint32_t(1)); });
return undefined;
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)f31, "tunnelwall.js:21 put7"},
{(const void*)f42, "townfolk.js:37 put7"},
{(const void*)f80, "shadows.js:27 out10"},
{(const void*)f95, "leafwork.js:18 h4"},
{(const void*)w125, "mould.js:34 closePath"},
{(const void*)w161, "germanykit.js:28 truss"},
{(const void*)w189, "waterface.js:14 waves"},
{(const void*)w211, "germanyview.js:107 function"},
{(const void*)f277, "window.js:8 r"},
{(const void*)f323, "road.js:18 road"},
{(const void*)f453, "road.js:199 sky2"}, {(const void*)w453, "road.js:199 sky2"},
{(const void*)f467, "road.js:217 list5"}, {(const void*)w467, "road.js:217 list5"},
{(const void*)w618, "carart.js:1300 function"},
{(const void*)w664, "carart.js:1424 function"},
{(const void*)w827, "figure.js:210 rake"},
{(const void*)f945, "fauna.js:294 trunk3"},
{(const void*)f993, "roadyard.js:17 gravel"},
{(const void*)f997, "roadyard.js:32 drive2"},
{(const void*)w1015, "stationroom.js:78 function"},
{(const void*)w1025, "stationroom.js:83 function"},
{(const void*)w1216, "stationlocal.js:81 function"},
{(const void*)w1251, "stationlocal.js:110 function"},
{(const void*)w1265, "stationlocal.js:123 function"},
{(const void*)w1268, "stationlocal.js:123 function"},
{(const void*)g1351, "stationlocal.js:173 function"}, {(const void*)w1351, "stationlocal.js:173 function"},
{(const void*)w1418, "stationwild.js:39 function"},
{(const void*)w1485, "stationwild.js:62 function"},
{(const void*)g1601, "stationmoonrest.js:31 function"}, {(const void*)w1601, "stationmoonrest.js:31 function"},
{(const void*)w1736, "stationway.js:37 touch"},
{(const void*)f1737, "stationway.js:42 beside2"},
{(const void*)f1875, "shopwrecks.js:35 cyl2"},
{(const void*)w1893, "roadcut.js:18 function"},
{(const void*)f1984, "roadpaint.js:68 rim1"}, {(const void*)w1984, "roadpaint.js:68 rim1"},
{(const void*)w2293, "roadview.js:687 function"},
{(const void*)w2391, "roadview.js:215 function"},
{(const void*)f2406, "roadview.js:227 turn7"}, {(const void*)w2406, "roadview.js:227 turn7"},
{(const void*)w2421, "roadview.js:303 function"},
{(const void*)f2509, "roadview.js:897 no"},
{(const void*)f2563, "nevadaview.js:110 over7"}, {(const void*)w2563, "nevadaview.js:110 over7"},
{(const void*)f2599, "nevadaview.js:320 shop2"},
{(const void*)f2637, "nevadaland.js:90 h4"},
{(const void*)f2647, "nevadaland.js:117 foot8"},
{(const void*)f2707, "nevadalittles.js:192 ride4"},
{(const void*)w2713, "nevadacity.js:131 function"},
{(const void*)f2863, "asiaview.js:104 r"},
{(const void*)f2872, "asiaview.js:122 terraces"},
{(const void*)f2908, "asiaview.js:170 ok2"},
{(const void*)f2915, "asiaview.js:195 stilt"},
{(const void*)w3047, "floridaview.js:85 function"},
{(const void*)w3123, "floridaplaces.js:107 function"},
{(const void*)w3165, "moonlock.js:61 function"},
{(const void*)w3299, "mooncity.js:143 function"},
{(const void*)f3320, "mooncity.js:179 y"},
{(const void*)f3434, "moonlockview.js:93 sill2"},
{(const void*)f3437, "moonlockview.js:95 G17"},
{(const void*)f3534, "japankit.js:143 h4"},
{(const void*)w3554, "japankit.js:170 function"},
{(const void*)f3618, "japantokyo.js:138 r"},
{(const void*)f3647, "japantokyo.js:176 strip5"},
{(const void*)f3666, "japantokyo.js:206 ok2"},
{(const void*)f3669, "japantokyo.js:216 free4"},
{(const void*)f3797, "stamps.js:70 most2"},
{(const void*)f3845, "gorge.js:14 at15"},
{(const void*)w3964, "earth.js:82 function"},
{(const void*)f4028, "roofs.js:143 wordCard"},
{(const void*)f4104, "borewall.js:52 mid5"},
{(const void*)f4132, "sites.js:292 glider"},
{(const void*)f4142, "sites.js:312 along3"},
{(const void*)w4307, "form3.js:113 function"},
{(const void*)w4320, "form3.js:147 function"},
{(const void*)w4372, "form3.js:138 function"},
{(const void*)f4427, "houses.js:27 at15"}, {(const void*)w4427, "houses.js:27 at15"},
{(const void*)w4703, "skin.js:35 function"},
{(const void*)f4803, "solid.js:75 fore2"},
{(const void*)f4844, "solid.js:94 N8"},
{(const void*)w4939, "traffic.js:349 function"},
{(const void*)f4959, "traffic.js:591 S37"},
{(const void*)f4984, "rows.js:8 most2"},
{(const void*)w5018, "pools.js:20 function"},
{(const void*)f5061, "scene.js:105 foot6"}, {(const void*)w5061, "scene.js:105 foot6"},
{(const void*)f5069, "scene.js:228 shred"},
{(const void*)f5095, "carbook.js:17 sheet8"},
{(const void*)f5101, "order.js:10 fun"}, {(const void*)w5101, "order.js:10 fun"},
{(const void*)f5184, "builder.js:81 week2"}, {(const void*)w5184, "builder.js:81 week2"},
{(const void*)f5238, "builder.js:35 buildable"},
{(const void*)w5310, "story.js:532 function"},
{(const void*)w5331, "career.js:73 function"},
{(const void*)w5620, "shoprudy.js:34 function"},
{(const void*)w5631, "shoprudy.js:39 function"},
{(const void*)w5657, "shopcar.js:48 function"},
{(const void*)w5857, "shophome.js:55 function"},
{(const void*)w5981, "shopshed.js:193 function"},
{(const void*)w6055, "shopshed.js:269 view"},
{(const void*)w6144, "shopacts.js:47 function"},
{(const void*)w6268, "shopdeal.js:100 function"},
{(const void*)w6331, "shopfilm.js:51 function"},
{(const void*)f6351, "storynear.js:88 hand4"},
{(const void*)w6364, "storyart.js:153 back"},
{(const void*)f6404, "main.js:212 pedal"},
{(const void*)w6491, "units.js:20 name"},
{(const void*)f6627, "draw.js:282 at15"},
{(const void*)f6683, "dials2.js:10 kmOf"},
{(const void*)f6691, "dials2.js:16 clear2"},
{(const void*)w6753, "dials2.js:183 function"},
{(const void*)w6779, "dials2.js:254 function"},
{(const void*)w6802, "dials2.js:316 live"},
{(const void*)w6949, "dials.js:144 over"},
{(const void*)w6994, "dials.js:232 back"},
{(const void*)f7064, "dials.js:387 hole5"},
{(const void*)w7074, "dials.js:405 function"},
{(const void*)w7092, "dials.js:419 function"},
{(const void*)w7108, "dials.js:433 X"},
{(const void*)f7165, "dials.js:567 at15"},
{(const void*)w7176, "dials.js:597 state"},
{(const void*)f7222, "clocks.js:95 X"},
{(const void*)w7317, "clocks.js:344 glowOf"},
{(const void*)w7411, "motion.js:14 streak"},
{(const void*)w7416, "motion.js:26 place"},
{(const void*)w7487, "peoples.js:68 wearAt"},
{(const void*)w7520, "puff.js:14 ball"},
{(const void*)w7562, "form.js:38 lineTo"},
{(const void*)w7763, "pumproofs.js:18 familyOf"},
{(const void*)w7784, "pumproofs.js:39 function"},
{(const void*)w7796, "pumproofs.js:40 function"},
{(const void*)w7802, "pumproofs.js:62 swept"},
{(const void*)w7933, "alpsview.js:109 cap"},
{(const void*)w7962, "alpsview.js:153 balloonup"},
{(const void*)w8170, "germanyregions.js:28 species"},
{(const void*)w8213, "germanylittles.js:59 signpost"},
{(const void*)w8268, "europe.js:50 species"},
{(const void*)w8331, "loads.js:34 function"},
{(const void*)w8333, "loads.js:35 has3"},
{(const void*)w8334, "loads.js:54 n1"},
{(const void*)w8341, "carlines.js:69 moveTo"},
{(const void*)w8438, "carart.js:1324 function"},
{(const void*)w8521, "roadhorn.js:26 yard"},
{(const void*)w8672, "roadroom.js:33 asphalt"},
{(const void*)w8694, "roadhand.js:11 constructor"},
{(const void*)w8911, "figure.js:84 head"},
{(const void*)w8951, "figure.js:124 board"},
{(const void*)w9026, "nature.js:6 step"},
{(const void*)w9057, "roadside.js:75 leads"},
{(const void*)w9246, "roadstop.js:184 merge"},
{(const void*)g9356, "stationplays.js:95 function"}, {(const void*)w9356, "stationplays.js:95 function"},
{(const void*)g9392, "stationplays.js:112 function"}, {(const void*)w9392, "stationplays.js:112 function"},
{(const void*)g9395, "stationplays.js:115 function"}, {(const void*)w9395, "stationplays.js:115 function"},
{(const void*)w9492, "stationlife.js:110 function"},
{(const void*)w9552, "stationlife.js:187 function"},
{(const void*)w9591, "stationlife.js:231 outside"},
{(const void*)w9807, "roadage.js:51 h"},
{(const void*)w9879, "roadage.js:141 mouth"},
{(const void*)w9910, "roadage.js:172 function"},
{(const void*)w9940, "cloudpaint.js:123 sc"},
{(const void*)w9947, "cloudpaint.js:142 hook"},
{(const void*)w10027, "weather.js:87 begin"},
{(const void*)w10099, "wild.js:77 yard"},
{(const void*)w10117, "wild.js:96 function"},
{(const void*)w10147, "wild.js:150 foot8"},
{(const void*)w10170, "weatherview.js:69 function"},
{(const void*)f10176, "weatherview.js:83 band7"},
{(const void*)w10458, "light.js:194 function"},
{(const void*)w10569, "alpssights.js:39 grandhotel"},
{(const void*)w10626, "alpsvillage.js:16 over5"},
{(const void*)w10636, "alpsvillage.js:24 function"},
{(const void*)f10655, "alpsvillage.js:67 p"},
{(const void*)f10702, "alpsland.js:41 high4"},
{(const void*)w10810, "alps.js:23 rock"},
{(const void*)w10982, "nevadaview.js:299 duel"},
{(const void*)w11098, "nevadaregions.js:65 species"},
{(const void*)w11115, "nevadathird.js:10 species"},
{(const void*)w11126, "nevadasights.js:6 kit3"},
{(const void*)w11148, "nevadasights.js:29 speedrun"},
{(const void*)w11157, "nevadasights.js:40 adobe"},
{(const void*)w11183, "nevadasights.js:64 needle"},
{(const void*)w11284, "nevadalittles.js:16 doer"},
{(const void*)w11300, "nevadalittles.js:32 sailcart"},
{(const void*)w11345, "nevadalittles.js:97 lemonade"},
{(const void*)w11357, "nevadalittles.js:109 function"},
{(const void*)w11369, "nevadalittles.js:125 beachchairs"},
{(const void*)w11373, "nevadalittles.js:128 snowboarders"},
{(const void*)w11492, "nevada.js:4 hot"},
{(const void*)w11494, "nevada.js:4 warm10"},
{(const void*)w11515, "africaplants.js:8 far3"},
{(const void*)w11633, "africalittles.js:49 oryxes"},
{(const void*)w11635, "africalittles.js:52 meerkats"},
{(const void*)w11751, "africaview.js:60 function"},
{(const void*)w11903, "asiaview.js:18 glow3"},
{(const void*)w12024, "asiaview.js:313 noodles"},
{(const void*)w12083, "asiaplaces.js:12 fan"},
{(const void*)w12097, "asiaplaces.js:83 bougain"},
{(const void*)w12134, "asiaplaces.js:187 function"},
{(const void*)w12168, "asiaplaces.js:225 horsemen"},
{(const void*)w12228, "africaplaces.js:134 painttowers"},
{(const void*)w12293, "africaplaces.js:207 herders"},
{(const void*)w12302, "africaplaces.js:215 function"},
{(const void*)w12338, "africa.js:32 capeGreen"},
{(const void*)w12344, "africa.js:32 harvest"},
{(const void*)w12356, "africa.js:77 dry"},
{(const void*)w12396, "asiabazaar.js:15 function"},
{(const void*)w12439, "asiabazaar.js:58 function"},
{(const void*)w12472, "asia.js:20 beach2"},
{(const void*)w12618, "floridaview.js:214 function"},
{(const void*)w12634, "floridaview.js:236 turtlenest"},
{(const void*)w12646, "floridaview.js:248 cabrio"},
{(const void*)w12665, "floridaview.js:268 airboat"},
{(const void*)w12714, "floridaplaces.js:14 glass"},
{(const void*)w12768, "floridaplaces.js:176 cathedral"},
{(const void*)w12844, "floridaplaces.js:245 function"},
{(const void*)w12995, "moonlock.js:25 roomAt"},
{(const void*)w13008, "moonplace.js:14 function"},
{(const void*)w13268, "moonlockview.js:17 pipe"},
{(const void*)f13389, "dreamview.js:95 f3"}, {(const void*)w13389, "dreamview.js:95 f3"},
{(const void*)w13403, "dreamview.js:111 function"},
{(const void*)f13566, "japantokyo.js:26 r"},
{(const void*)w13602, "japantokyo.js:224 shine3"},
{(const void*)w13611, "japantowns.js:12 function"},
{(const void*)w13622, "japansights.js:11 goes"},
{(const void*)w13681, "japanplaces.js:64 squidboats"},
{(const void*)w13687, "japanplaces.js:71 noticeboard"},
{(const void*)w13753, "japanlittles.js:57 honestystall"},
{(const void*)w13806, "japanlittles.js:106 truckshow"},
{(const void*)w14097, "roofs.js:107 tube"},
{(const void*)w14259, "sites.js:122 function"},
{(const void*)w14286, "sites.js:146 bricks"},
{(const void*)w14296, "sites.js:162 up"},
{(const void*)w14307, "sites.js:189 build"},
{(const void*)w14420, "close.js:41 function"},
{(const void*)f14452, "moon.js:48 g"},
{(const void*)w14473, "moon.js:74 function"},
{(const void*)w14499, "moon.js:91 function"},
{(const void*)w14644, "moon.js:174 function"},
{(const void*)f14665, "moon.js:207 Y"},
{(const void*)f14691, "moon.js:238 w"},
{(const void*)w14764, "meet.js:1 meet"},
{(const void*)w14769, "lineup.js:5 clamp12"},
{(const void*)w15022, "scene.js:237 grove"},
{(const void*)w15045, "scene.js:268 function"},
{(const void*)w15054, "scene.js:277 col"},
{(const void*)f15176, "scene.js:436 lat2"},
{(const void*)w15191, "scene.js:449 function"},
{(const void*)w15195, "scene.js:460 function"},
{(const void*)w15278, "traffic.js:7 N4"},
{(const void*)w15322, "traffic.js:104 back"},
{(const void*)w15398, "traffic.js:259 nose"},
{(const void*)w15412, "traffic.js:277 face"},
{(const void*)w15434, "traffic.js:307 back"},
{(const void*)w15478, "traffic.js:405 nose"},
{(const void*)w15650, "traffic.js:671 nose"},
{(const void*)w15700, "eight.js:351 bonnet"},
{(const void*)w15703, "eight.js:375 draw"},
{(const void*)w15721, "eight.js:572 draw"},
{(const void*)w15766, "young.js:29 LIT4"},
{(const void*)w15778, "young.js:50 under8"},
{(const void*)w15819, "young.js:523 bonnet"},
{(const void*)w15853, "street.js:5 function"},
{(const void*)w15864, "street.js:49 slats2"},
{(const void*)w15907, "street.js:463 bonnet"},
{(const void*)w15940, "icons.js:30 mirror8"},
{(const void*)f15943, "icons.js:40 p"},
{(const void*)w16053, "cars3.js:382 function"},
{(const void*)w16328, "mirror.js:32 function"},
{(const void*)w16437, "gl.js:55 FS"},
{(const void*)w16481, "others.js:52 r"},
{(const void*)w16518, "rear.js:33 lay2"},
{(const void*)w16558, "view.js:31 wire"},
{(const void*)w16568, "view.js:57 function"},
{(const void*)w16594, "view.js:78 function"},
{(const void*)w16596, "view.js:84 function"},
{(const void*)w16826, "cab.js:72 function"},
{(const void*)w16867, "heat.js:35 chip"},
{(const void*)w16890, "scene.js:132 facepalm"},
{(const void*)f17157, "strip.js:28 body3"},
{(const void*)w17173, "strip.js:86 function"},
{(const void*)w17217, "profile.js:9 greeted"},
{(const void*)w17227, "profile.js:17 remove"},
{(const void*)w17261, "garage.js:47 function"},
{(const void*)w17276, "garage.js:72 function"},
{(const void*)w17315, "crowd.js:63 on"},
{(const void*)w17401, "crowd.js:289 function"},
{(const void*)w17416, "surroundlife.js:12 function"},
{(const void*)w17417, "surroundlife.js:13 function"},
{(const void*)w17494, "surroundlife.js:93 function"},
{(const void*)w17502, "surroundlife.js:101 function"},
{(const void*)w17510, "surroundlife.js:110 function"},
{(const void*)w17603, "surroundlife.js:202 function"},
{(const void*)w17726, "surround.js:126 function"},
{(const void*)w17787, "surround.js:185 sees"},
{(const void*)w17797, "surround.js:190 function"},
{(const void*)w17902, "station.js:117 tune"},
{(const void*)w17972, "station.js:227 function"},
{(const void*)w17974, "station.js:233 level2"},
{(const void*)w18045, "announcer.js:70 function"},
{(const void*)w18123, "stage.js:28 step"},
{(const void*)w18200, "venue.js:41 ground"},
{(const void*)w18269, "venue.js:128 function"},
{(const void*)w18283, "venue.js:157 function"},
{(const void*)w18325, "roaddock.js:48 drift"},
{(const void*)w18382, "tour.js:63 see"},
{(const void*)w18535, "hello.js:40 turn"},
{(const void*)w18574, "pad.js:27 find"},
{(const void*)w18599, "pad.js:62 menu"},
{(const void*)w18613, "rumble.js:28 step"},
{(const void*)w18843, "story.js:405 none"},
{(const void*)w18844, "story.js:410 tease"},
{(const void*)w18889, "story.js:490 function"},
{(const void*)w18945, "career.js:113 canHave"},
{(const void*)w19042, "career.js:320 function"},
{(const void*)w19066, "career.js:407 function"},
{(const void*)w19239, "career.js:598 function"},
{(const void*)w19328, "career.js:907 place6"},
{(const void*)w19349, "career.js:956 base9"},
{(const void*)w19415, "career.js:1008 garage"},
{(const void*)w19498, "career.js:1065 after"},
{(const void*)w19731, "shopunder.js:7 reach6"},
{(const void*)w19772, "shopollie.js:81 function"},
{(const void*)w19777, "shopollie.js:84 function"},
{(const void*)w19902, "shophome.js:1 LOW"},
{(const void*)w20014, "shophome.js:76 outside4"},
{(const void*)w20017, "shophome.js:77 function"},
{(const void*)w20145, "shopshed.js:54 function"},
{(const void*)w20220, "shopshed.js:155 function"},
{(const void*)w20416, "shoplife.js:70 function"},
{(const void*)w20436, "shopvoice.js:66 room"},
{(const void*)w20749, "shopfilm.js:44 done"},
{(const void*)w20801, "firstplaces.js:80 X"},
{(const void*)w20833, "firstplaces.js:124 function"},
{(const void*)w20957, "firstevening.js:179 function"},
{(const void*)w21063, "lastweek.js:62 outside"},
{(const void*)w21082, "lastweek.js:92 cup"},
{(const void*)w21167, "weekcard.js:112 function"},
{(const void*)w21183, "weekcard.js:122 back"},
{(const void*)w21258, "weekcard.js:173 function"},
{(const void*)w21304, "weekcard.js:203 now"},
{(const void*)w21335, "storyart.js:32 pennant"},
{(const void*)w21370, "storyart.js:63 function"},
{(const void*)w21389, "storyart.js:79 over"},
{(const void*)w21401, "storyart.js:90 function"},
{(const void*)w21415, "storyart.js:94 function"},
{(const void*)w21452, "storyart.js:114 function"},
{(const void*)w21467, "storyart.js:120 over"},
{(const void*)w21523, "storyart.js:143 live"},
{(const void*)w21581, "storyart.js:183 paper"},
{(const void*)w21589, "storyart.js:187 glass"},
{(const void*)w21718, "storyart.js:229 function"},
{(const void*)w21856, "careerview.js:145 shelf"},
{(const void*)w21970, "careerview.js:258 function"},
{(const void*)w22043, "main.js:111 rivalData"},
{(const void*)w22047, "main.js:123 buzz"},
{(const void*)w22057, "main.js:172 function"},
{(const void*)w22117, "main.js:272 function"},
{(const void*)w22305, "main.js:424 padPage"},
{(const void*)w22446, "main.js:544 here2"},
{(const void*)w22447, "main.js:544 first2"},
{(const void*)w22502, "main.js:557 back"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
