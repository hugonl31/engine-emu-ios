#include "game.hpp"
// screen2 12118
Value f115(Value P15_9360, Value v_9361, Value o_9362) { Globals& G = *now_; if (missing(o_9362)) o_9362 = Value(object()); 
Value d_9363 = ({ Arr* t1339 = array(1); spread(t1339, v_9361); const Value t1339r = call(G.pan_447, undefined, t1339->a, uint32_t(t1339->n)); keep(t1339); t1339r; });
(void)({ Value t1343 = element(v_9361, 0.0); Value t1344 = ({ Value t1341 = element(v_9361, 2.0); add(t1341, ({ const Value t1340 = element(v_9361, 6.0); truthy(t1340) ? t1340 : Value(0.0); })); }); f86(P15_9360, d_9363, t1343, t1344, ({ const Value t1342 = get(o_9362, NM(116), SITE(640)); !t1342.none() ? t1342 : Value(2.0); })); });
if (!equal(get(o_9362, NM(180), SITE(641)), Value(0.0))) {
(void)({ const Value t1345[] = {P15_9360, add(element(v_9361, 0.0), Value(1.6)), Value((num(element(v_9361, 1.0)) * 0.96))}; call(G.wipe_462, undefined, t1345, uint32_t(3)); });
}
return undefined;
}
// lean 18552
Value f154(Value folds3_9591, Value axles_9592, double W9_9593, double H7_9594, double s2_9595, double x02_9596, Value high4_9597) { Globals& G = *now_; 
Value E2_9598 = ({ const Value t2059[] = {Value((W9_9593 * H7_9594))}; construct(global(NM(205), SITE(939)), t2059, uint32_t(1)); });
if (!truthy(({ Value t2061; t2061 = ({ const Value t2062 = folds3_9591; if (t2062.none()) goto L2060; lengthOf(t2062, SITE(940)); }); L2060: t2061; }))) {
return E2_9598;
}
Value all6_9599 = ({ const Value t2065 = ({ const Value t2063 = folds3_9591; ({ const Value t2064[] = {Value(function(w155, "", 1, {}, 2))}; invoke(t2063, NM(206), SITE(941), t2064, uint32_t(1)); }); }); ({ const Value t2066[] = {Value(function(w157, "", 2, {}, 2))}; invoke(t2065, NM(78), SITE(942), t2066, uint32_t(1)); }); }); Value one11_9600 = Value(array());
for (Walk t2067(all6_9599); t2067.next();) { Value f3_9605 = t2067.now();
{
const Value t2068 = listOf(element(get(f3_9605, NM(207), SITE(943)), 0.0)); Value x_9606 = element(t2068, 0.0); Value y_9607 = element(t2068, 1.0); Value g_9608 = ({ const Value t2069 = one11_9600; ({ const Value t2070[] = {Value(function(w158, "", 1, {f3_9605, x_9606, y_9607}, 2))}; invoke(t2069, NM(208), SITE(944), t2070, uint32_t(1)); }); });
if (truthy(g_9608)) {
{
(void)({ const Value t2074 = ({ Arr* t2071 = array(2); spread(t2071, ({ const Value t2072 = get(g_9608, NM(207), SITE(945)); ({ const Value t2073[] = {Value(function(w159, "", 1, {x_9606}, 2))}; invoke(t2072, NM(70), SITE(946), t2073, uint32_t(1)); }); })); spread(t2071, get(f3_9605, NM(207), SITE(947))); Value{t2071}; }); set(g_9608, NM(207), t2074, SITE(948)); t2074; });
(void)({ const double t2076 = (num(({ Value t2075 = get(g_9608, NM(152), SITE(949)); add(t2075, get(f3_9605, NM(152), SITE(950))); })) / 2.0); set(g_9608, NM(152), Value(t2076), SITE(951)); t2076; });
}
} else {
(void)({ const Value t2077 = one11_9600; ({ const Value t2078[] = {({ Obj* t2079 = object(1); copyInto(t2079, f3_9605); Value{t2079}; })}; invoke(t2077, NM(2), SITE(952), t2078, uint32_t(1)); }); });
}
}
}
for (Walk t2080(one11_9600); t2080.next();) { const Value t2081 = t2080.now(); needObject(t2081); Value L5_9611 = get(t2081, NM(207), SITE(953)); Value k_9612 = get(t2081, NM(152), SITE(954)); Value arch4_9613 = get(t2081, NM(209), SITE(955));
{
if (less(lengthOf(L5_9611, SITE(956)), Value(2.0), 0)) {
continue;
}
Value xs_9614 = ({ const Value t2082 = L5_9611; ({ const Value t2083[] = {Value(function(w160, "", 1, {}, 2))}; invoke(t2082, NM(16), SITE(957), t2083, uint32_t(1)); }); }); double lo_9615 = num(({ const Value t2084 = global(NM(14), SITE(958)); ({ Arr* t2085 = array(1); spread(t2085, xs_9614); const Value t2085r = invoke(t2084, NM(134), SITE(959), t2085->a, uint32_t(t2085->n)); keep(t2085); t2085r; }); })); double hi_9616 = num(({ const Value t2086 = global(NM(14), SITE(960)); ({ Arr* t2087 = array(1); spread(t2087, xs_9614); const Value t2087r = invoke(t2086, NM(130), SITE(961), t2087->a, uint32_t(t2087->n)); keep(t2087); t2087r; }); })); double fade_9617 = ({ const double t2088 = Jmin(16.0, ((hi_9616 - lo_9615) * 0.3)); truthy(t2088) ? t2088 : 1.0; }); Value best2_9618 = ({ const Value t2090 = ({ const Value t2089[] = {Value((W9_9593 * H7_9594))}; construct(global(NM(205), SITE(962)), t2089, uint32_t(1)); }); ({ const Value t2091[] = {Value(0.0)}; invoke(t2090, NM(204), SITE(963), t2091, uint32_t(1)); }); }); Value D11_9619 = ({ const Value t2093 = ({ const Value t2092[] = {Value((W9_9593 * H7_9594))}; construct(global(NM(205), SITE(964)), t2092, uint32_t(1)); }); ({ const Value t2094[] = {Value(1000000000.0)}; invoke(t2093, NM(204), SITE(965), t2094, uint32_t(1)); }); });
{ double n3_9621 = 1.0;
for (; ({ double t2096 = n3_9621; less(Value(t2096), lengthOf(L5_9611, SITE(966)), 0); }); (n3_9621 = (n3_9621 + 1.0))) {
{
const Value t2097 = listOf(element(L5_9611, (n3_9621 - 1.0))); Value a2_9622 = element(t2097, 0.0); Value b_9623 = element(t2097, 1.0); const Value t2098 = listOf(element(L5_9611, n3_9621)); Value c2_9624 = element(t2098, 0.0); Value d_9625 = element(t2098, 1.0);
if (({ Value t2099 = a2_9622; less(t2099, c2_9624, 1); })) {
(void)({ const Value t2100 = listed({c2_9624, d_9625, a2_9622, b_9623}); const Value t2101 = listOf(t2100); a2_9622 = element(t2101, 0.0); b_9623 = element(t2101, 1.0); c2_9624 = element(t2101, 2.0); d_9625 = element(t2101, 3.0); t2100; });
}
double w_9626 = ({ Value t2102 = c2_9624; (num(t2102) - num(a2_9622)); });
if ((w_9626 < 0.02)) {
continue;
}
double cos13_9627 = (w_9626 / Jhypot(w_9626, ({ Value t2103 = d_9625; (num(t2103) - num(b_9623)); })));
if ((cos13_9627 < 0.3)) {
continue;
}
{ double X_9628 = Jmax(0.0, std::ceil(((num(a2_9622) - x02_9596) * s2_9595)));
for (; ({ double t2105 = X_9628; (t2105 <= Jmin((W9_9593 - 1.0), std::floor(((num(c2_9624) - x02_9596) * s2_9595)))); }); (X_9628 = (X_9628 + 1.0))) {
{
double x_9629 = (x02_9596 + (X_9628 / s2_9595)); Value y_9630 = ({ Value t2108 = b_9623; add(t2108, Value((({ double t2107 = ({ Value t2106 = d_9625; (num(t2106) - num(b_9623)); }); (t2107 * (x_9629 - num(a2_9622))); }) / w_9626))); });
double K2_9631 = ({ double t2114 = ({ double t2112 = ({ double t2110 = (num(k_9612) * G.HOW2_602); (t2110 * num(({ const Value t2109[] = {Value(((cos13_9627 - 0.3) / 0.5))}; call(G.soft_604, undefined, t2109, uint32_t(1)); }))); }); (t2112 * num(({ const Value t2111[] = {Value(((x_9629 - lo_9615) / fade_9617))}; call(G.soft_604, undefined, t2111, uint32_t(1)); }))); }); (t2114 * num(({ const Value t2113[] = {Value(((hi_9616 - x_9629) / fade_9617))}; call(G.soft_604, undefined, t2113, uint32_t(1)); }))); });
if (truthy(arch4_9613)) {
for (Walk t2115(axles_9592); t2115.next();) { const Value t2116 = listOf(t2115.now()); Value wx_9634 = element(t2116, 0.0); Value r4_9635 = element(t2116, 2.0);
{
double q2_9636 = (std::fabs((x_9629 - num(wx_9634))) / num(r4_9635));
if ((q2_9636 < 1.25)) {
(void)(K2_9631 = ({ double t2118 = K2_9631; (t2118 * (1.0 - (2.0 * num(({ const Value t2117[] = {Value(((1.25 - q2_9636) / 0.25))}; call(G.soft_604, undefined, t2117, uint32_t(1)); }))))); }));
}
}
}
}
double y02_9632 = Jmax(0.0, std::floor((((num(high4_9597) - num(y_9630)) - 30.0) * s2_9595))); double y12_9633 = Jmin((H7_9594 - 1.0), std::ceil((((num(high4_9597) - num(y_9630)) + 30.0) * s2_9595)));
{ double Y_9637 = y02_9632;
for (; (Y_9637 <= y12_9633); (Y_9637 = (Y_9637 + 1.0))) {
{
double e_9638 = (((num(high4_9597) - (Y_9637 / s2_9595)) - num(y_9630)) * cos13_9627); double m3_9639 = std::fabs(e_9638); double at19_9640 = ({ double t2120 = (Y_9637 * W9_9593); (t2120 + X_9628); });
if (less(Value(m3_9639), element(D11_9619, at19_9640), 0)) {
{
(void)({ const double t2121 = m3_9639; put(D11_9619, Value(at19_9640), Value(t2121)); t2121; });
(void)({ const double t2125 = ({ double t2124 = ({ double t2122 = (K2_9631 * std::tanh((e_9638 / 0.55))); (t2122 * std::exp(((-m3_9639) / G.REACH_603))); }); (t2124 * num(({ const Value t2123[] = {Value(((30.0 - m3_9639) / 12.0))}; call(G.soft_604, undefined, t2123, uint32_t(1)); }))); }); put(best2_9618, Value(at19_9640), Value(t2125)); t2125; });
}
}
}
} }
}
} }
}
} }
{ double n3_9641 = 0.0;
for (; ({ double t2127 = n3_9641; less(Value(t2127), lengthOf(E2_9598, SITE(967)), 0); }); (n3_9641 = (n3_9641 + 1.0))) {
(void)({ const Value t2128 = E2_9598; const Value t2129 = Value(n3_9641); const Value t2130 = element(t2128, t2129); const Value t2131 = add(t2130, element(best2_9618, n3_9641)); put(t2128, t2129, t2131); t2131; });
} }
}
}
return E2_9598;
}
// dir 19758
double f192(Value i_9995, Value q2_9990, double e_9991) { 
Value a2_9996 = element(q2_9990, Jmax(0.0, (num(i_9995) - 1.0))); Value b_9997 = element(q2_9990, Jmin(e_9991, num(add(i_9995, Value(1.0)))));
return ({ double t2744 = ({ Value t2742 = element(b_9997, 1.0); (num(t2742) - num(element(a2_9996, 1.0))); }); std::atan2(t2744, ({ Value t2743 = element(b_9997, 0.0); (num(t2743) - num(element(a2_9996, 0.0))); })); });
}
// ball4 19920
Value f211(Value R6_10124, Value m3_10125, Value E2_10126, Value A4_10127, Value col_10128, Value keep4_10129, Value o_10114, Value M7_10118, Value face7_10113, Value J4_10112, double ca_10116, double sa_10117) { 

{ double e_10137 = 0.0;
for (; ({ double t2904 = e_10137; (t2904 < (num(lengthOf(E2_10126, SITE(1373))) - 1.0)); }); (e_10137 = (e_10137 + 1.0))) {
{ double g_10138 = 0.0;
for (; ({ double t2906 = g_10138; less(Value(t2906), lengthOf(A4_10127, SITE(1374)), 0); }); (g_10138 = (g_10138 + 1.0))) {
{
double mid6_10139 = (num(({ Value t2908 = element(A4_10127, g_10138); add(t2908, ({ const Value t2907 = element(A4_10127, (g_10138 + 1.0)); !t2907.none() ? t2907 : Value(360.0); })); })) / 2.0); double h4_10140 = ((mid6_10139 > 180.0) ? (mid6_10139 - 360.0) : mid6_10139); double v_10141 = (num(({ Value t2909 = element(E2_10126, e_10137); add(t2909, element(E2_10126, (e_10137 + 1.0))); })) / 2.0);
if (truthy(({ const Value t2911 = keep4_10129; !truthy(t2911) ? t2911 : Value(!truthy(({ const Value t2910[] = {Value(h4_10140), Value(v_10141)}; call(keep4_10129, undefined, t2910, uint32_t(2)); }))); }))) {
continue;
}
Value p_10142 = ({ double t2912 = e_10137; f212(t2912, g_10138, E2_10126, A4_10127, o_10114, M7_10118, m3_10125, R6_10124, J4_10112, ca_10116, sa_10117); }); Value q2_10143 = ({ double t2913 = (e_10137 + 1.0); f212(t2913, g_10138, E2_10126, A4_10127, o_10114, M7_10118, m3_10125, R6_10124, J4_10112, ca_10116, sa_10117); }); Value r4_10144 = ({ double t2914 = (e_10137 + 1.0); f212(t2914, (g_10138 + 1.0), E2_10126, A4_10127, o_10114, M7_10118, m3_10125, R6_10124, J4_10112, ca_10116, sa_10117); }); Value s2_10145 = ({ double t2915 = e_10137; f212(t2915, (g_10138 + 1.0), E2_10126, A4_10127, o_10114, M7_10118, m3_10125, R6_10124, J4_10112, ca_10116, sa_10117); }); Value k_10146 = ({ const Value t2916[] = {Value(h4_10140), Value(v_10141)}; call(col_10128, undefined, t2916, uint32_t(2)); });
(void)({ const Value t2917[] = {element(p_10142, 0.0), element(q2_10143, 0.0), element(r4_10144, 0.0), element(p_10142, 1.0), element(q2_10143, 1.0), element(r4_10144, 1.0), k_10146}; call(face7_10113, undefined, t2917, uint32_t(7)); });
(void)({ const Value t2918[] = {element(p_10142, 0.0), element(r4_10144, 0.0), element(s2_10145, 0.0), element(p_10142, 1.0), element(r4_10144, 1.0), element(s2_10145, 1.0), k_10146}; call(face7_10113, undefined, t2918, uint32_t(7)); });
}
} }
} }
return undefined;
}
// function 25329
Value w363(const Call& c) { (void)c;     Value v_11140 = c[0]; 
return Value((num(v_11140) * 100.0));
}
// safe 48528
double f665(Value w_13414, Value s2_13415) { Globals& G = *now_; 
Value f3_13416 = ({ const Value t9920 = ({ const Value t9918 = ({ const Value t9916 = w_13414; ({ const Value t9917[] = {Value((num(s2_13415) - (60.0 * G.KM_1467))), add(s2_13415, Value((60.0 * G.KM_1467))), TX(54)}; invoke(t9916, NM(100), SITE(6156), t9917, uint32_t(3)); }); }); ({ const Value t9919[] = {Value(function(w666, "", 1, {}, 2))}; invoke(t9918, NM(70), SITE(6157), t9919, uint32_t(1)); }); }); ({ const Value t9921[] = {Value(function(w667, "", 2, {s2_13415}, 2))}; invoke(t9920, NM(78), SITE(6158), t9921, uint32_t(1)); }); });
for (Walk t9922(f3_13416); t9922.next();) { Value i_13420 = t9922.now();
{ double p_13421 = (num(get(i_13420, NM(103), SITE(6159))) - 1500.0);
for (; ({ double t9924 = p_13421; (t9924 > (num(get(i_13420, NM(103), SITE(6160))) - 3500.0)); }); (void)(p_13421 = (p_13421 - 100.0))) {
if (((std::fabs(num(get(({ const Value t9925 = w_13414; ({ const Value t9926[] = {Value(p_13421), Value(12.0)}; invoke(t9925, NM(81), SITE(6161), t9926, uint32_t(2)); }); }), NM(674), SITE(6162)))) < 0.035) && !truthy(({ const Value t9929 = ({ const Value t9927 = w_13414; ({ const Value t9928[] = {Value((p_13421 - 200.0)), Value((p_13421 + 300.0))}; invoke(t9927, NM(100), SITE(6163), t9928, uint32_t(2)); }); }); ({ const Value t9930[] = {Value(function(w668, "", 1, {}, 2))}; invoke(t9929, NM(73), SITE(6164), t9930, uint32_t(1)); }); })))) {
return p_13421;
}
} }
}
return 1200.0;
}
// function 48794
Value w691(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13492 = c.fn->held_()[0]; Box* REG_13426 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_13678 = c[0]; Value q2_13679 = c[1]; 
return add(a2_13678, Value((({ Value t10533 = get(q2_13679, NM(495), SITE(6522)); less(t10533, get(c2_13492, NM(495), SITE(6523)), 0); }) ? (truthy(f740(q2_13679, TX(622), REG_13426)) ? 2.0 : (truthy(f740(q2_13679, TX(54), REG_13426)) ? Jmax(1.0, Jround((({ double t10532 = ({ Value t10531 = get(q2_13679, NM(207), SITE(6521)); (num(t10531) / G.KM_1467); }); (t10532 / num(f740(q2_13679, TX(54), REG_13426))); }) + 0.15))) : 0.0)) : 0.0)));
}
// owns 48612
Value f780(Value c2_13937, Value what_13938, Box* owners_13450, Box* seed2_13423, Box* REG_13426, Box* journeys9_13433, Box* JOURNEYS_13427) { Globals& G = *now_; 
return ({ const Value t10857 = ({ const Value t10853 = G.MANY3_1132; ({ const Value t10854[] = {what_13938}; invoke(t10853, NM(84), SITE(6776), t10854, uint32_t(1)); }); }); truthy(t10857) ? t10857 : Value(({ Value t10856 = ({ Value t10855 = get(c2_13937, NM(632), SITE(6777)); f778(t10855, f770(what_13938), owners_13450, seed2_13423, REG_13426, journeys9_13433, JOURNEYS_13427); }); equal(t10856, get(c2_13937, NM(495), SITE(6778))); })); });
}
// function 49102
Value w800(const Call& c) { (void)c;   Box* day0_13431 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_14018 = c.fn->held_()[1];  Value R6_14020 = c[0]; 
return (equal(Value(kindOf(get(R6_14020, NM(628), SITE(6906)))), TX(543)) ? ({ const Value t10979 = R6_14020; ({ const Value t10980[] = {Value(Jmod(num(add(add(day0_13431->v, Value((num(t_14018) / 24.0))), Value(365.0))), 365.0))}; invoke(t10979, NM(628), SITE(6904), t10980, uint32_t(1)); }); }) : ({ const Value t10981 = get(R6_14020, NM(628), SITE(6905)); truthy(t10981) ? t10981 : Value(0.0); }));
}
// function 50446
Value w875(const Call& c) { (void)c;     Value p_14623 = c[0]; Value n3_14624 = c[1]; 
return add(p_14623, n3_14624);
}
// y 55593
double f907(Value h4_14905, Value K2_14861, double g_14878) { 
return ({ Value t12906 = get(K2_14861, NM(856), SITE(8463)); (num(t12906) - ((num(h4_14905) - num(get(K2_14861, NM(857), SITE(8464)))) * g_14878)); });
}
// all6 55593
Value f910(Value c2_14871, Value Y_14869, double N8_14866, Value bot_14870, Value x02_14867, double SP_14868) { 
(void)({ const Value t12910 = c2_14871; invoke(t12910, NM(119), SITE(8467), nullptr, uint32_t(0)); });
(void)({ const Value t12911 = c2_14871; ({ const Value t12912[] = {f908(0.0, x02_14867, SP_14868), element(Y_14869, 0.0)}; invoke(t12911, NM(326), SITE(8468), t12912, uint32_t(2)); }); });
{ double i_14908 = 1.0;
for (; (i_14908 < N8_14866); (i_14908 = (i_14908 + 1.0))) {
(void)({ const Value t12914 = c2_14871; ({ const Value t12915[] = {f908(i_14908, x02_14867, SP_14868), element(Y_14869, i_14908)}; invoke(t12914, NM(276), SITE(8469), t12915, uint32_t(2)); }); });
} }
(void)({ const Value t12916 = c2_14871; ({ const Value t12917[] = {f908(N8_14866, x02_14867, SP_14868), bot_14870}; invoke(t12916, NM(276), SITE(8470), t12917, uint32_t(2)); }); });
(void)({ const Value t12918 = c2_14871; ({ const Value t12919[] = {f908(0.0, x02_14867, SP_14868), bot_14870}; invoke(t12918, NM(276), SITE(8471), t12919, uint32_t(2)); }); });
(void)({ const Value t12920 = c2_14871; invoke(t12920, NM(277), SITE(8472), nullptr, uint32_t(0)); });
return undefined;
}
// cig 57384
Value w983(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value c2_15317 = c.fn->held_()[3]; const Value time_15327 = c.fn->held_()[4]; const Value disc2_15324 = c.fn->held_()[5]; const Value line10_15321 = c.fn->held_()[6]; const Value w_15318 = c.fn->held_()[7];   
(void)({ Value t13958 = listed({listed({x_15328, add(y_15329, Value(0.02))}), listed({add(x_15328, Value(0.07)), add(y_15329, Value(0.03))})}); f964(t13958, 0.018, ({ const Value t13957[] = {TX(816)}; call(tint4_15320, undefined, t13957, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ const Value t13959 = c2_15317; invoke(t13959, NM(35), SITE(9112), nullptr, uint32_t(0)); });
{ double i_15361 = 0.0;
for (; (i_15361 < 4.0); (i_15361 = (i_15361 + 1.0))) {
{
Value u_15362 = f417(time_15327, 0.3, i_15361, Value(4.0), undefined);
(void)({ const double t13961 = (0.22 * (1.0 - num(u_15362))); set(c2_15317, NM(30), Value(t13961), SITE(9113)); t13961; });
(void)({ const Value t13962[] = {({ Value t13965 = add(x_15328, Value(0.08)); add(t13965, Value((0.08 * num(({ const Value t13963[] = {Value(({ double t13964 = (num(u_15362) * 5.0); (t13964 + i_15361); }))}; call(G.sin3_1842, undefined, t13963, uint32_t(1)); }))))); }), ({ Value t13966 = add(y_15329, Value(0.05)); add(t13966, Value((num(u_15362) * 0.6))); }), Value((0.03 + (0.07 * num(u_15362)))), ({ const Value t13967[] = {TX(817)}; call(tint4_15320, undefined, t13967, uint32_t(1)); }), Value(false)}; call(disc2_15324, undefined, t13962, uint32_t(5)); });
}
} }
(void)({ const Value t13968 = c2_15317; invoke(t13968, NM(40), SITE(9114), nullptr, uint32_t(0)); });
return undefined;
}
// binoc 57399
Value w986(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value area6_15323 = c.fn->held_()[3];   
return ({ double t13978 = (num(y_15329) - 0.02); f963(x_15328, Value(t13978), 0.12, 0.06, ({ const Value t13977[] = {TX(514)}; call(tint4_15320, undefined, t13977, uint32_t(1)); }), undefined, area6_15323); });
}
// trumpet 57579
Value w1034(const Call& c) { (void)c;   const Value S44_15325 = c.fn->held_()[0]; const Value tint4_15320 = c.fn->held_()[1]; const Value area6_15323 = c.fn->held_()[2]; const Value line10_15321 = c.fn->held_()[3]; const Value c2_15317 = c.fn->held_()[4]; const Value w_15318 = c.fn->held_()[5];   
(void)({ Value t14184 = listed({listed({add(element(S44_15325, 0.0), Value(0.14)), add(element(S44_15325, 1.0), Value(0.16))}), listed({add(element(S44_15325, 0.0), Value(0.55)), add(element(S44_15325, 1.0), Value(0.14))})}); f964(t14184, 0.035, ({ const Value t14183[] = {TX(873)}; call(tint4_15320, undefined, t14183, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ const Value t14185[] = {listed({listed({add(element(S44_15325, 0.0), Value(0.52)), add(element(S44_15325, 1.0), Value(0.15))}), listed({add(element(S44_15325, 0.0), Value(0.66)), add(element(S44_15325, 1.0), Value(0.23))}), listed({add(element(S44_15325, 0.0), Value(0.66)), add(element(S44_15325, 1.0), Value(0.05))})}), ({ const Value t14186[] = {TX(873)}; call(tint4_15320, undefined, t14186, uint32_t(1)); })}; call(area6_15323, undefined, t14185, uint32_t(2)); });
return undefined;
}
// trace_ 58319
Value f1079(Value l_15647, Box* c2_15409) { 
(void)({ const Value t15120 = c2_15409->v; ({ const Value t15121[] = {element(element(l_15647, 0.0), 0.0), element(element(l_15647, 0.0), 1.0)}; invoke(t15120, NM(326), SITE(9624), t15121, uint32_t(2)); }); });
{ double i_15648 = 1.0;
for (; ({ double t15123 = i_15648; less(Value(t15123), lengthOf(l_15647, SITE(9625)), 2); }); (i_15648 = (i_15648 + 1.0))) {
{
Value a2_15649 = element(l_15647, ({ double t15124 = i_15648; Jmod(t15124, num(lengthOf(l_15647, SITE(9626)))); })); Value b_15650 = element(l_15647, ({ double t15125 = (i_15648 + 1.0); Jmod(t15125, num(lengthOf(l_15647, SITE(9627)))); }));
if ((i_15648 < 7.0)) {
(void)({ const Value t15126 = c2_15409->v; ({ const Value t15127[] = {element(a2_15649, 0.0), element(a2_15649, 1.0), Value((num(({ Value t15128 = element(a2_15649, 0.0); add(t15128, element(b_15650, 0.0)); })) / 2.0)), Value((num(({ Value t15129 = element(a2_15649, 1.0); add(t15129, element(b_15650, 1.0)); })) / 2.0))}; invoke(t15126, NM(327), SITE(9628), t15127, uint32_t(4)); }); });
} else {
(void)({ const Value t15130 = c2_15409->v; ({ const Value t15131[] = {element(a2_15649, 0.0), element(a2_15649, 1.0)}; invoke(t15130, NM(276), SITE(9629), t15131, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t15132 = c2_15409->v; invoke(t15132, NM(277), SITE(9630), nullptr, uint32_t(0)); });
return undefined;
}
// at19 58566
Value f1094(double t_15703, Value crest3_15478) { 
double u_15704 = (1.0 - t_15703);
return listed({Value(({ double t15345 = ({ double t15344 = ((u_15704 * u_15704) * num(element(crest3_15478, 0.0))); (t15344 + (((2.0 * u_15704) * t_15703) * num(element(crest3_15478, 2.0)))); }); (t15345 + ((t_15703 * t_15703) * num(element(crest3_15478, 4.0)))); })), Value(({ double t15347 = ({ double t15346 = ((u_15704 * u_15704) * num(element(crest3_15478, 1.0))); (t15346 + (((2.0 * u_15704) * t_15703) * num(element(crest3_15478, 3.0)))); }); (t15347 + ((t_15703 * t_15703) * num(element(crest3_15478, 5.0)))); }))});
}
// gravel 61094
Value f1160(Value K2_16373, Value i_16374, Value XS_16375) { Globals& G = *now_; 
const Value t17966 = K2_16373; needObject(t17966); Value c2_16376 = get(t17966, NM(186), SITE(11379)); Value world_16377 = get(t17966, NM(500), SITE(11380)); Value css12_16378 = get(t17966, NM(555), SITE(11381)); Value mixc18_16379 = get(t17966, NM(556), SITE(11382)); Value L5_16380 = get(t17966, NM(207), SITE(11383)); Value PX_16381 = get(t17966, NM(592), SITE(11384)); Value PY_16382 = get(t17966, NM(593), SITE(11385)); Value g_16383 = ({ const Value t17970 = ({ Value t17968; t17968 = ({ const Value t17969 = get(get(world_16377, NM(104), SITE(11386)), NM(779), SITE(11387)); if (t17969.none()) goto L17967; get(t17969, NM(731), SITE(11388)); }); L17967: t17968; }); truthy(t17970) ? t17970 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_16384 = ({ const Value t17971[] = {({ const Value t17972 = L5_16380; ({ const Value t17973[] = {g_16383}; invoke(t17972, NM(193), SITE(11389), t17973, uint32_t(1)); }); }), get(L5_16380, NM(104), SITE(11390)), Value(0.35)}; call(mixc18_16379, undefined, t17971, uint32_t(3)); });
for (Walk t17974(listed({Value((-1.0)), Value(1.0)})); t17974.next();) { Value side8_16385 = t17974.now();
{
Value l_16386 = ({ const Value t17975 = XS_16375; ({ const Value t17976[] = {Value(function(w1161, "", 1, {i_16374, side8_16385}, 2))}; invoke(t17975, NM(70), SITE(11391), t17976, uint32_t(1)); }); });
if (less(lengthOf(l_16386, SITE(11392)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t17977 = c2_16376; invoke(t17977, NM(119), SITE(11393), nullptr, uint32_t(0)); });
for (Walk t17978(l_16386); t17978.next();) { Value X_16388 = t17978.now();
(void)({ const Value t17979 = c2_16376; ({ const Value t17980[] = {({ const Value t17981[] = {X_16388, add(({ const Value t17982[] = {Value((num(X_16388) - num(get(i_16374, NM(103), SITE(11394)))))}; call(G.tarmac_2010, undefined, t17982, uint32_t(1)); }), Value(0.4))}; call(PX_16381, undefined, t17981, uint32_t(2)); }), ({ const Value t17983[] = {({ const Value t17984 = world_16377; ({ const Value t17985[] = {X_16388}; invoke(t17984, NM(42), SITE(11395), t17985, uint32_t(1)); }); }), add(({ const Value t17986[] = {Value((num(X_16388) - num(get(i_16374, NM(103), SITE(11396)))))}; call(G.tarmac_2010, undefined, t17986, uint32_t(1)); }), Value(0.4))}; call(PY_16382, undefined, t17983, uint32_t(2)); })}; invoke(t17979, NM(276), SITE(11397), t17980, uint32_t(2)); }); });
}
for (Walk t17987(({ const Value t17988 = l_16386; invoke(t17988, NM(59), SITE(11398), nullptr, uint32_t(0)); })); t17987.next();) { Value X_16389 = t17987.now();
(void)({ const Value t17989 = c2_16376; ({ const Value t17990[] = {({ const Value t17991[] = {X_16389, ({ const Value t17992[] = {Value((num(X_16389) - num(get(i_16374, NM(103), SITE(11399)))))}; call(G.verge_2011, undefined, t17992, uint32_t(1)); })}; call(PX_16381, undefined, t17991, uint32_t(2)); }), ({ const Value t17993[] = {({ const Value t17994 = world_16377; ({ const Value t17995[] = {X_16389}; invoke(t17994, NM(42), SITE(11400), t17995, uint32_t(1)); }); }), ({ const Value t17996[] = {Value((num(X_16389) - num(get(i_16374, NM(103), SITE(11401)))))}; call(G.verge_2011, undefined, t17996, uint32_t(1)); })}; call(PY_16382, undefined, t17993, uint32_t(2)); })}; invoke(t17989, NM(276), SITE(11402), t17990, uint32_t(2)); }); });
}
(void)({ const Value t17997 = c2_16376; invoke(t17997, NM(277), SITE(11403), nullptr, uint32_t(0)); });
(void)({ const Value t18002 = ({ const Value t17998[] = {(less(get(K2_16373, NM(613), SITE(11406)), Value(0.3), 1) ? ({ const Value t17999[] = {q2_16384, ({ const Value t18000 = L5_16380; ({ const Value t18001[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t18000, NM(193), SITE(11404), t18001, uint32_t(1)); }); }), Value((0.8 * num(get(K2_16373, NM(613), SITE(11405)))))}; call(mixc18_16379, undefined, t17999, uint32_t(3)); }) : q2_16384)}; call(css12_16378, undefined, t17998, uint32_t(1)); }); set(c2_16376, NM(27), t18002, SITE(11407)); t18002; });
(void)({ const Value t18003[] = {Value(function(w1162, "", 0, {c2_16376}, 2))}; call(G.plain2_1087, undefined, t18003, uint32_t(1)); });
}
}
return undefined;
}
// function 63821
static Sleeper g1325(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17327 = c[0]; 
Value o_17328 = ({ const Value t20325 = S44_17327; ({ const Value t20326[] = {({ const Value t20327 = S44_17327; ({ const Value t20328[] = {TX(53), TX(1119), TX(1168)}; invoke(t20327, NM(1128), SITE(12816), t20328, uint32_t(3)); }); }), ({ const Value t20329 = S44_17327; ({ const Value t20330[] = {TX(13), TX(9)}; invoke(t20329, NM(1128), SITE(12817), t20330, uint32_t(2)); }); })}; invoke(t20325, NM(1129), SITE(12818), t20326, uint32_t(2)); }); }); Value g_17329 = ({ const Value t20331 = S44_17327; ({ const Value t20332[] = {TX(1142), o_17328, made(SHAPE(271), {TX(1380)})}; invoke(t20331, NM(1130), SITE(12819), t20332, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20333 = o_17328; ({ const Value t20334[] = {get(S44_17327, NM(7), SITE(12820)), get(S44_17327, NM(493), SITE(12821)), made(SHAPE(270), {Value(0.9)})}; invoke(t20333, NM(1127), SITE(12822), t20334, uint32_t(3)); }); })});
(void)({ const Value t20335 = S44_17327; ({ const Value t20336[] = {TX(1142), Value((-16.0)), g_17329}; invoke(t20335, NM(1113), SITE(12823), t20336, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20337[] = {S44_17327, g_17329, Value(3.0)}; call(G.sniff_7492, undefined, t20337, uint32_t(3)); })});
(void)({ const bool t20338 = true; set(g_17329, NM(1132), Value(t20338), SITE(12824)); t20338; });
Value b_17330 = ({ const Value t20339 = S44_17327; ({ const Value t20340[] = {TX(1131), TX(9)}; invoke(t20339, NM(1129), SITE(12825), t20340, uint32_t(2)); }); });
(void)({ const Value t20341 = TX(1139); set(b_17330, NM(84), t20341, SITE(12826)); t20341; });
(void)(co_await Each{({ const Value t20342 = b_17330; ({ const Value t20343[] = {add(get(S44_17327, NM(7), SITE(12827)), Value(1.6)), get(S44_17327, NM(493), SITE(12828))}; invoke(t20342, NM(1127), SITE(12829), t20343, uint32_t(2)); }); })});
(void)({ const Value t20344 = TX(1381); set(b_17330, NM(361), t20344, SITE(12830)); t20344; });
(void)(co_await Each{({ const Value t20345 = g_17329; ({ const Value t20346[] = {Value((num(get(b_17330, NM(7), SITE(12831))) - 0.5)), Value((num(get(S44_17327, NM(493), SITE(12832))) - 0.05)), made(SHAPE(270), {Value(0.8)})}; invoke(t20345, NM(1127), SITE(12833), t20346, uint32_t(3)); }); })});
(void)({ const double t20347 = 1.0; set(g_17329, NM(370), Value(t20347), SITE(12834)); t20347; });
(void)({ const double t20348 = 0.3; set(g_17329, NM(990), Value(t20348), SITE(12835)); t20348; });
(void)(co_await Each{({ const Value t20349 = S44_17327; ({ const Value t20350[] = {Value(1.5)}; invoke(t20349, NM(1069), SITE(12836), t20350, uint32_t(1)); }); })});
(void)({ const Value t20351 = ({ 0.0; undefined; }); set(b_17330, NM(84), t20351, SITE(12837)); t20351; });
(void)(co_await Each{({ const Value t20352 = b_17330; ({ const Value t20353[] = {TX(1382), Value(2.0)}; invoke(t20352, NM(1131), SITE(12838), t20353, uint32_t(2)); }); })});
(void)({ const double t20354 = 1.0; set(g_17329, NM(990), Value(t20354), SITE(12839)); t20354; });
(void)({ const Value t20355 = S44_17327; ({ const Value t20356[] = {TX(1142), Value((-18.0)), g_17329}; invoke(t20355, NM(1113), SITE(12840), t20356, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20357 = S44_17327; ({ const Value t20358[] = {({ const Value t20359 = o_17328; ({ const Value t20360[] = {TX(1383), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t20359, NM(1131), SITE(12841), t20360, uint32_t(3)); }); }), ({ const Value t20361 = b_17330; ({ const Value t20362[] = {TX(1379), Value(3.0)}; invoke(t20361, NM(1131), SITE(12842), t20362, uint32_t(2)); }); })}; invoke(t20357, NM(292), SITE(12843), t20358, uint32_t(2)); }); })});
(void)({ const double t20363 = 0.0; set(g_17329, NM(990), Value(t20363), SITE(12844)); t20363; });
(void)({ const bool t20364 = false; set(g_17329, NM(1132), Value(t20364), SITE(12845)); t20364; });
(void)(co_await Each{({ const Value t20365[] = {S44_17327, g_17329}; call(G.pee_7493, undefined, t20365, uint32_t(2)); })});
(void)({ const Value t20366 = S44_17327; ({ const Value t20367[] = {({ const Value t20368 = b_17330; ({ const Value t20369[] = {Value(1.0)}; invoke(t20368, NM(143), SITE(12846), t20369, uint32_t(1)); }); })}; invoke(t20366, NM(453), SITE(12847), t20367, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20370 = o_17328; ({ const Value t20371[] = {Value((-1.0))}; invoke(t20370, NM(143), SITE(12848), t20371, uint32_t(1)); }); })});
co_return undefined;
}
Value w1325(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1325(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 63928
Value w1338(const Call& c) { (void)c;   const Value S44_17354 = c.fn->held_()[0];  Value a2_17357 = c[0]; Value i_17358 = c[1]; 
return ({ const Value t20565 = a2_17357; ({ const Value t20566[] = {Value(({ Value t20567 = get(S44_17354, NM(7), SITE(12974)); (num(t20567) - (num(i_17358) * 0.9)); })), get(S44_17354, NM(493), SITE(12975)), made(SHAPE(270), {Value(1.7)})}; invoke(t20565, NM(1127), SITE(12976), t20566, uint32_t(3)); }); });
}
// function 63973
Value w1346(const Call& c) { (void)c;   const Value S44_17370 = c.fn->held_()[0];  Value a2_17377 = c[0]; 
Value p_17378 = ({ const Value t20689 = S44_17370; ({ const Value t20690[] = {TX(1210), TX(1179), TX(1396), TX(1121), TX(497), TX(1209)}; invoke(t20689, NM(1128), SITE(13060), t20690, uint32_t(6)); }); });
return ({ const Value t20691 = a2_17377; ({ const Value t20692[] = {p_17378, ({ const Value t20693 = S44_17370; ({ const Value t20694[] = {Value(3.0), Value(7.0)}; invoke(t20693, NM(126), SITE(13061), t20694, uint32_t(2)); }); }), made(SHAPE(181), {(equal(p_17378, TX(1210)) ? TX(1211) : (equal(p_17378, TX(1121)) ? TX(1074) : ({ 0.0; undefined; })))})}; invoke(t20691, NM(1131), SITE(13062), t20692, uint32_t(3)); }); });
}
// function 64230
Value w1402(const Call& c) { (void)c;   const Value S44_17478 = c.fn->held_()[0];  Value b_17484 = c[0]; 
return ({ const Value t21253 = b_17484; ({ const Value t21254[] = {({ const Value t21255 = S44_17478; ({ const Value t21256[] = {TX(1236), TX(1428), TX(1071)}; invoke(t21255, NM(1128), SITE(13428), t21256, uint32_t(3)); }); }), Value(7.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t21253, NM(1131), SITE(13429), t21254, uint32_t(3)); }); });
}
// function 66038
Value w1643(const Call& c) { (void)c;     Value a2_18011 = c[0]; 
return ({ const Value t25187 = a2_18011; ({ const Value t25188[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t25187, NM(143), SITE(16152), t25188, uint32_t(2)); }); });
}
// function 66741
static Sleeper g1730(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18237 = c[0]; 
Value a2_18238 = ({ const Value t26546 = S44_18237; ({ const Value t26547[] = {({ const Value t26548 = S44_18237; ({ const Value t26549[] = {TX(53), TX(1118), TX(1119)}; invoke(t26548, NM(1128), SITE(17002), t26549, uint32_t(3)); }); }), ({ const Value t26550 = S44_18237; ({ const Value t26551[] = {TX(13), TX(9)}; invoke(t26550, NM(1128), SITE(17003), t26551, uint32_t(2)); }); })}; invoke(t26546, NM(1129), SITE(17004), t26547, uint32_t(2)); }); });
(void)({ const double t26552 = 2.0; set(a2_18238, NM(297), Value(t26552), SITE(17005)); t26552; });
(void)({ const Value t26553 = TX(1680); set(a2_18238, NM(469), t26553, SITE(17006)); t26553; });
(void)({ const Value t26554 = TX(1681); set(a2_18238, NM(460), t26554, SITE(17007)); t26554; });
(void)(co_await Each{({ const Value t26555 = a2_18238; ({ const Value t26556[] = {get(S44_18237, NM(7), SITE(17008)), get(S44_18237, NM(493), SITE(17009)), made(SHAPE(270), {Value(0.7)})}; invoke(t26555, NM(1127), SITE(17010), t26556, uint32_t(3)); }); })});
{ double i_18240 = 0.0;
for (; (i_18240 < 4.0); (i_18240 = (i_18240 + 1.0))) {
{
(void)(co_await Each{({ const Value t26558 = a2_18238; ({ const Value t26559[] = {TX(1414), ({ const Value t26560 = S44_18237; ({ const Value t26561[] = {Value(5.0), Value(10.0)}; invoke(t26560, NM(126), SITE(17011), t26561, uint32_t(2)); }); }), made(SHAPE(272), {Value((truthy(({ const Value t26562 = S44_18237; ({ const Value t26563[] = {Value(0.5)}; invoke(t26562, NM(124), SITE(17012), t26563, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t26558, NM(1131), SITE(17013), t26559, uint32_t(3)); }); })});
if (truthy(({ const Value t26564 = S44_18237; ({ const Value t26565[] = {Value(0.5)}; invoke(t26564, NM(124), SITE(17014), t26565, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26566 = a2_18238; ({ const Value t26567[] = {TX(1376), Value(4.0), made(SHAPE(181), {TX(1663)})}; invoke(t26566, NM(1131), SITE(17015), t26567, uint32_t(3)); }); })});
}
}
} }
Value b_18239 = ({ const Value t26568 = S44_18237; ({ const Value t26569[] = {TX(1399), TX(13)}; invoke(t26568, NM(1129), SITE(17016), t26569, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26570 = b_18239; ({ const Value t26571[] = {Value((num(get(S44_18237, NM(7), SITE(17017))) - 1.0)), get(S44_18237, NM(493), SITE(17018)), made(SHAPE(281), {Value(true)})}; invoke(t26570, NM(1127), SITE(17019), t26571, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26572 = S44_18237; ({ const Value t26573[] = {({ const Value t26574 = a2_18238; ({ const Value t26575[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t26574, NM(1131), SITE(17020), t26575, uint32_t(3)); }); }), ({ const Value t26576 = b_18239; ({ const Value t26577[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t26576, NM(1131), SITE(17021), t26577, uint32_t(3)); }); })}; invoke(t26572, NM(292), SITE(17022), t26573, uint32_t(2)); }); })});
(void)({ const Value t26578 = S44_18237; ({ const Value t26579[] = {({ const Value t26580 = b_18239; ({ const Value t26581[] = {Value((-1.0))}; invoke(t26580, NM(143), SITE(17023), t26581, uint32_t(1)); }); })}; invoke(t26578, NM(453), SITE(17024), t26579, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26582 = a2_18238; ({ const Value t26583[] = {Value(0.0), made(SHAPE(270), {Value(0.7)})}; invoke(t26582, NM(143), SITE(17025), t26583, uint32_t(2)); }); })});
co_return undefined;
}
Value w1730(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1730(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 79737
Value w2127(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_20999 = c.fn->held_()[0]; const double s0_21000 = num(c.fn->held_()[1]); const Value c2_20922 = c.fn->held_()[2]; const Value PX_20923 = c.fn->held_()[3]; const Value PY_20924 = c.fn->held_()[4]; const Value H7_20932 = c.fn->held_()[5];  const Value t34086 = listOf(c[0]); Value x_21001 = element(t34086, 0.0); Value o_21002 = element(t34086, 1.0); Value i_21003 = c[1]; 
Value X_21004 = add(x_21001, Value((({ double t34088 = (num(x_21001) - num(get(m3_20999, NM(60), SITE(21974)))); (t34088 < (({ Value t34087 = get(m3_20999, NM(129), SITE(21975)); (num(t34087) - num(get(m3_20999, NM(60), SITE(21976)))); }) / 2.0)); }) ? (-s0_21000) : s0_21000))); Value z_21005 = add(Value(G.OURS_289), o_21002);
(void)({ const Value t34089 = c2_20922; const Value t34090 = element(t34089, (truthy(i_21003) ? TX(257) : TX(258))); ({ const Value t34091[] = {({ const Value t34092[] = {X_21004, z_21005}; call(PX_20923, undefined, t34092, uint32_t(2)); }), ({ const Value t34093[] = {({ const Value t34094[] = {X_21004}; call(H7_20932, undefined, t34094, uint32_t(1)); }), z_21005}; call(PY_20924, undefined, t34093, uint32_t(2)); })}; call(t34090, t34089, t34091, uint32_t(2)); }); });
return undefined;
}
// up6 80604
Value f2226(double o_21676, Value ve_21677, Value C7_21678) { Globals& G = *now_; if (missing(C7_21678)) C7_21678 = G.CO_2588; 
Value i_21679 = ({ const Value t35316[] = {G.VE_2547, ve_21677, G.W4_2569}; call(G.near4_2568, undefined, t35316, uint32_t(3)); });
double l_21680 = 0.0; double a2_21681 = 0.0; double b_21682 = 0.0;
{ double k_21683 = 0.0;
for (; (k_21683 < 4.0); (k_21683 = (k_21683 + 1.0))) {
{
Value w_21684 = ({ Value t35318 = G.W4_2569; element(t35318, k_21683); });
if (!truthy(w_21684)) {
continue;
}
double j_21685 = (o_21676 + (({ double t35319 = (num(i_21679) - 1.0); (t35319 + k_21683); }) * 3.0));
(void)(l_21680 = ({ double t35320 = l_21680; (t35320 + (num(w_21684) * num(element(C7_21678, j_21685)))); }));
(void)(a2_21681 = ({ double t35321 = a2_21681; (t35321 + (num(w_21684) * num(element(C7_21678, (j_21685 + 1.0))))); }));
(void)(b_21682 = ({ double t35322 = b_21682; (t35322 + (num(w_21684) * num(element(C7_21678, (j_21685 + 2.0))))); }));
}
} }
return listed({Value(l_21680), Value(a2_21681), Value(b_21682)});
}
// function 80643
Value w2229(const Call& c) { Globals& G = *now_; (void)c;   const Value one11_21549 = c.fn->held_()[0]; const Value own__21547 = c.fn->held_()[1]; const Value az_21486 = c.fn->held_()[2]; const Value angle_21480 = c.fn->held_()[3]; const double D11_21479 = num(c.fn->held_()[4]);  Value x_21706 = c[0]; Value ve_21707 = c[1]; 
(void)f2225(x_21706, one11_21549, 0.0, own__21547, az_21486, angle_21480, D11_21479);
return ({ Arr* t35333 = array(1); spread(t35333, f2226(0.0, ({ const Value t35334[] = {ve_21707, Value(0.3), Value(45.0)}; call(G.clamp4_264, undefined, t35334, uint32_t(3)); }), one11_21549)); const Value t35333r = call(G.rgb7_2566, undefined, t35333->a, uint32_t(t35333->n)); keep(t35333); t35333r; });
}
// litAt 82432
Value f2278(Value t_22473, double N8_22474, Box* doy_22059, Value world_22014, Box* now4_22095, Box* RG_22026, Box* near15_22164) { Globals& G = *now_; 
double day17_22475 = std::floor(num(doy_22059->v)); Value m3_22476 = (((equal(({ Value t37600; t37600 = ({ const Value t37601 = get(G.drawRoad_7594, NM(1524), SITE(24084)); if (t37601.none()) goto L37599; get(t37601, NM(500), SITE(24085)); }); L37599: t37600; }), world_22014) && equal(get(get(G.drawRoad_7594, NM(1524), SITE(24086)), NM(576), SITE(24087)), Value(day17_22475))) && less(get(get(get(G.drawRoad_7594, NM(1524), SITE(24088)), NM(292), SITE(24089)), NM(111), SITE(24090)), Value(300.0), 0)) ? get(G.drawRoad_7594, NM(1524), SITE(24081)) : ({ const Value t37598 = made(SHAPE(460), {world_22014, Value(day17_22475), construct(global(NM(679), SITE(24082)), nullptr, uint32_t(0))}); set(G.drawRoad_7594, NM(1524), t37598, SITE(24083)); t37598; }));
Value l_22477 = ({ const Value t37602 = get(m3_22476, NM(292), SITE(24091)); ({ const Value t37603[] = {Value(N8_22474)}; invoke(t37602, NM(75), SITE(24092), t37603, uint32_t(1)); }); });
if (truthy(l_22477)) {
return l_22477;
}
double X_22478 = (N8_22474 * 35.0); Value own__22479 = f2584(({ const Value t37606 = get(element(RG_22026->v, get(({ const Value t37604 = world_22014; ({ const Value t37605[] = {Value(X_22478), Value(12.0)}; invoke(t37604, NM(81), SITE(24093), t37605, uint32_t(2)); }); }), NM(650), SITE(24094))), NM(1525), SITE(24095)); !t37606.none() ? t37606 : get(get(world_22014, NM(104), SITE(24096)), NM(1525), SITE(24097)); }), doy_22059);
(void)(l_22477 = made(SHAPE(461), {Value(X_22478), ({ const Value t37607[] = {get(world_22014, NM(492), SITE(24098)), Value(1400.0), Value(N8_22474)}; call(G.hash_268, undefined, t37607, uint32_t(3)); }), ({ const Value t37608 = near15_22164->v; ({ const Value t37609[] = {Value(function(w2281, "", 1, {Value(X_22478)}, 2))}; invoke(t37608, NM(73), SITE(24099), t37609, uint32_t(1)); }); }), f2616(Value(X_22478), world_22014), f2615(Value(X_22478), world_22014), ({ const Value t37610 = world_22014; ({ const Value t37611[] = {Value(X_22478)}; invoke(t37610, NM(42), SITE(24100), t37611, uint32_t(1)); }); }), Value((({ Value t37616 = ({ const Value t37612 = world_22014; ({ const Value t37613[] = {Value((X_22478 - 12.0))}; invoke(t37612, NM(42), SITE(24101), t37613, uint32_t(1)); }); }); (num(t37616) - num(({ const Value t37614 = world_22014; ({ const Value t37615[] = {Value((X_22478 + 12.0))}; invoke(t37614, NM(42), SITE(24102), t37615, uint32_t(1)); }); }))); }) / 24.0)), ({ const Value t37624 = ({ Value t37618; t37618 = ({ const Value t37619 = get(get(world_22014, NM(104), SITE(24103)), NM(1527), SITE(24104)); if (t37619.none()) goto L37617; ({ const Value t37620[] = {({ const Value t37621 = world_22014; ({ const Value t37622[] = {Value((num(({ Value t37623 = get(t_22473, NM(103), SITE(24105)); add(t37623, get(t_22473, NM(101), SITE(24106))); })) / 2.0))}; invoke(t37621, NM(480), SITE(24107), t37622, uint32_t(1)); }); })}; invoke(t37619, NM(493), SITE(24108), t37620, uint32_t(1)); }); }); L37617: t37618; }); !t37624.none() ? t37624 : Value(60.0); }), Value(({ Value t37627 = ({ const Value t37625[] = {Value(X_22478), add(get(t_22473, NM(103), SITE(24109)), Value(50.0)), add(get(t_22473, NM(103), SITE(24110)), Value(95.0))}; call(G.ease_267, undefined, t37625, uint32_t(3)); }); (num(t37627) * num(({ const Value t37626[] = {Value((num(get(t_22473, NM(101), SITE(24111))) - X_22478)), Value(70.0), Value(115.0)}; call(G.ease_267, undefined, t37626, uint32_t(3)); }))); })), f2279(get(({ const Value t37629 = ({ const Value t37628[] = {world_22014}; call(G.ageOf_1840, undefined, t37628, uint32_t(1)); }); ({ const Value t37630[] = {Value(X_22478)}; invoke(t37629, NM(256), SITE(24112), t37630, uint32_t(1)); }); }), NM(168), SITE(24113))), f2279((truthy(({ const Value t37631 = global(NM(122), SITE(24114)); ({ const Value t37632[] = {own__22479}; invoke(t37631, NM(785), SITE(24115), t37632, uint32_t(1)); }); })) ? own__22479 : listed({Value(138.0), Value(134.0), Value(126.0)}))), Value(NAN), null, null, null}));
(void)({ Value t37637 = l_22477; ({ const Value t37636 = (less(get(l_22477, NM(1494), SITE(24119)), Value(0.01), 1) ? ({ Value t37633 = get(l_22477, NM(60), SITE(24116)); Value t37634 = get(l_22477, NM(129), SITE(24117)); Value t37635 = get(l_22477, NM(1526), SITE(24118)); f925(t37633, t37634, t37635, listed({Value(104.0), Value(100.0), Value(96.0)})); }) : null); set(t37637, NM(621), t37636, SITE(24120)); t37636; }); });
(void)({ const Value t37638 = get(m3_22476, NM(292), SITE(24121)); ({ const Value t37639[] = {Value(N8_22474), l_22477}; invoke(t37638, NM(76), SITE(24122), t37639, uint32_t(2)); }); });
return l_22477;
}
// function 83349
Value w2330(const Call& c) { (void)c;   Box* e_22886 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v2_22891 = c[0]; 
return Value((num(v2_22891) * (truthy(e_22886->v) ? 1.14 : 0.8)));
}
// rested 84702
Value f2431(Value a2_23660, Value b_23661, Value side8_23662, Box* land2_22030, Box* L5_22070, Box* white2_22064, Box* here3_22040, Box* bare6_22061, Box* autumn2_22060, Box* sunEl_22052, Box* doy_22059) { 
Value out11_23663 = Value(array());
for (Walk t40523(({ const Value t40525 = get(land2_22030->v, NM(271), SITE(25691)); ({ const Value t40526[] = {a2_23660, b_23661, side8_23662}; invoke(t40525, NM(1553), SITE(25692), t40526, uint32_t(3)); }); })); t40523.next();) { const Value t40524 = t40523.now(); needObject(t40524); Value q2_23664 = get(t40524, NM(806), SITE(25690));
if (truthy(({ const Value t40530 = q2_23664; !truthy(t40530) ? t40530 : ({ const bool t40529 = !truthy(get(q2_23664, NM(1117), SITE(25693))); t40529 ? Value(t40529) : ({ const Value t40527 = q2_23664; ({ const Value t40528[] = {made(SHAPE(472), {get(L5_22070->v, NM(65), SITE(25694)), white2_22064->v, here3_22040->v, Value((1.0 - num(bare6_22061->v))), autumn2_22060->v, sunEl_22052->v, doy_22059->v})}; invoke(t40527, NM(1117), SITE(25695), t40528, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t40531 = out11_23663; ({ const Value t40532[] = {q2_23664}; invoke(t40531, NM(2), SITE(25696), t40532, uint32_t(1)); }); });
}
}
return out11_23663;
}
Value w2431(const Call& c) { (void)c; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f2431(c[0], c[1], c[2], land2_22030, L5_22070, white2_22064, here3_22040, bare6_22061, autumn2_22060, sunEl_22052, doy_22059)); }
// stroll2 84951
Value f2449(Value q2_23794, Value reach9_23795, Value speed_23796, Value look7_23797, Value pet2_23798, Value friend2_23799, Box* time_22027, Box* folk4_22237, Box* animal_22239, Box* note2_22118, Box* c2_22012, Box* PX_22048, Value box11_22013, Box* right2_22047, Box* WX_22071, Box* f3_22033, Box* dz_22025, Box* PY_22049, Value world_22014, Box* land2_22030, Box* tone3_22113, Box* L5_22070, Box* line10_22109, Box* airy2_22111, Box* carX_22043, Box* s2_22035, Value st6_22015, Box* keep4_22124, Box* big4_22117, Box* turn8_22029, Box* sunX_22054, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Box* v_22022, Box* vel_22021, Box* k_22032, Box* H0_22042, Box* yh_22045, Box* bot_22046, Box* X0_22148, Box* X1_22149, Box* pale2_22108, Box* white2_22064, Box* here3_22040, Box* here__22068, Box* sky3_22051, Box* lamps4_22083, Box* lampK_22080, Box* glare2_22087, Box* thick_22089, Box* win3_22092, Box* hour_22088, Box* dew_22116, Box* doy_22059, Box* sunEl_22052, Box* bare6_22061, Box* autumn2_22060, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* RG_22026, Box* now4_22095, Box* own9_22020, Box* len3_22031, Box* water5_22129, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* across4_22196, Box* frost_22103, Box* dry6_22104, Box* ground8_22106, Box* rock3_22107, Box* smear_22114, Box* ride6_22281, Box* veh_22283, Box* lives_22233, Box* herd_22241, Box* stroll2_22238, Box* looks_22236, Box* dust2_22242, Box* blinkOn_22243, Box* headlamp_22285, Box* near15_22164, Box* clearOf_22171, Box* kit__22120) { 
double T7_23800 = ((num(reach9_23795) * 2.0) / num(speed_23796)); double u_23801 = Jmod(num(({ double t40936 = (num(time_22027->v) / T7_23800); add(Value(t40936), ({ const Value t40934 = q2_23794; ({ const Value t40935[] = {Value(1.0)}; invoke(t40934, NM(61), SITE(25945), t40935, uint32_t(1)); }); })); })), 2.0); double go4_23802 = ((u_23801 < 1.0) ? u_23801 : (2.0 - u_23801)); double dir_23803 = ((u_23801 < 1.0) ? 1.0 : (-1.0)); Value X12_23804 = ({ Value t40937 = get(q2_23794, NM(103), SITE(25946)); add(t40937, Value((((go4_23802 - 0.5) * 2.0) * num(reach9_23795)))); }); double walk6_23805 = ({ double t40938 = ((((go4_23802 * num(reach9_23795)) * 2.0) / 0.72) * M_PI); (t40938 * (truthy(get(look7_23797, NM(152), SITE(25948))) ? (1.0 / num(get(look7_23797, NM(152), SITE(25947)))) : 1.0)); });
(void)({ Value t40940 = get(q2_23794, NM(493), SITE(25949)); f2447(X12_23804, t40940, ({ Obj* t40939 = object(5); copyInto(t40939, look7_23797); t40939->put(NM(496), Value(walk6_23805)); t40939->put(NM(370), Value(dir_23803)); t40939->put(NM(1130), pet2_23798); t40939->put(NM(80), add(Value(700000.0), get(q2_23794, NM(495), SITE(25950)))); Value{t40939}; }), note2_22118, c2_22012, PX_22048, box11_22013, right2_22047, WX_22071, f3_22033, dz_22025, PY_22049, world_22014, land2_22030, tone3_22113, L5_22070, line10_22109, airy2_22111, time_22027, carX_22043, s2_22035, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, v_22022, vel_22021, k_22032, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, pale2_22108, white2_22064, here3_22040, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); });
if (truthy(friend2_23799)) {
(void)({ double t40942 = (num(X12_23804) - (dir_23803 * 1.1)); Value t40943 = get(q2_23794, NM(493), SITE(25951)); f2447(Value(t40942), t40943, ({ Obj* t40941 = object(5); copyInto(t40941, friend2_23799); t40941->put(NM(496), Value((walk6_23805 + 1.0))); t40941->put(NM(370), Value(dir_23803)); t40941->put(NM(152), Value(0.97)); t40941->put(NM(80), add(Value(800000.0), get(q2_23794, NM(495), SITE(25952)))); Value{t40941}; }), note2_22118, c2_22012, PX_22048, box11_22013, right2_22047, WX_22071, f3_22033, dz_22025, PY_22049, world_22014, land2_22030, tone3_22113, L5_22070, line10_22109, airy2_22111, time_22027, carX_22043, s2_22035, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, v_22022, vel_22021, k_22032, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, pale2_22108, white2_22064, here3_22040, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); });
}
if (truthy(pet2_23798)) {
(void)({ Value t40947 = add(X12_23804, Value((dir_23803 * 1.5))); Value t40948 = get(q2_23794, NM(493), SITE(25953)); f2450(pet2_23798, t40947, t40948, made(SHAPE(481), {Value(dir_23803), Value((walk6_23805 * 1.8)), ({ Value t40946 = listed({TX(2021), TX(2022), TX(2023)}); element(t40946, double(i32((num(({ const Value t40944 = q2_23794; ({ const Value t40945[] = {Value(6.0)}; invoke(t40944, NM(61), SITE(25954), t40945, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_22027->v) * 5.0))}), note2_22118, c2_22012, PX_22048, box11_22013, right2_22047, f3_22033, dz_22025, PY_22049, world_22014, land2_22030, tone3_22113, L5_22070, airy2_22111, time_22027, line10_22109, WX_22071, here3_22040, carX_22043, s2_22035, yh_22045, H0_22042, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, v_22022, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, pale2_22108, white2_22064, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); });
}
return undefined;
}
Value w2449(const Call& c) { (void)c; Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_22118 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box11_22013 = c.fn->held_()[6]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_22071 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22014 = c.fn->held_()[12]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st6_22015 = c.fn->held_()[20]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2449(c[0], c[1], c[2], c[3], c[4], c[5], time_22027, folk4_22237, animal_22239, note2_22118, c2_22012, PX_22048, box11_22013, right2_22047, WX_22071, f3_22033, dz_22025, PY_22049, world_22014, land2_22030, tone3_22113, L5_22070, line10_22109, airy2_22111, carX_22043, s2_22035, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, v_22022, vel_22021, k_22032, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, pale2_22108, white2_22064, here3_22040, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, lives_22233, herd_22241, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120)); }
// big4 81950
Value f2593(Value v2_24671, Value m3_24672, Value real3_24673, Value st6_22015, Box* f3_22033) { 
return ({ const Value t43109 = ({ const Value t43108 = get(st6_22015, NM(1455), SITE(27228)); !truthy(t43108) ? t43108 : real3_24673; }); truthy(t43109) ? t43109 : Value(Jmax(1.0, (num(v2_24671) / num((truthy(get(st6_22015, NM(1455), SITE(27229))) ? Value(((900.0 * num(m3_24672)) / num(f3_22033->v))) : m3_24672))))); });
}
Value w2593(const Call& c) { (void)c; const Value st6_22015 = c.fn->held_()[0]; Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2593(c[0], c[1], c[2], st6_22015, f3_22033)); }
// still_2 81958
Value f2595(Value X_24676, Value paint4_24677, Box* c2_22012, Box* time_22027, Value st6_22015, Box* keep4_22124, Box* big4_22117, Box* turn8_22029, Box* sunX_22054, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Value box11_22013, Box* right2_22047, Value world_22014, Box* land2_22030, Box* s2_22035, Box* v_22022, Box* vel_22021, Box* f3_22033, Box* k_22032, Box* dz_22025, Box* PX_22048, Box* PY_22049, Box* H0_22042, Box* yh_22045, Box* bot_22046, Box* X0_22148, Box* X1_22149, Box* L5_22070, Box* line10_22109, Box* pale2_22108, Box* white2_22064, Box* here3_22040, Box* here__22068, Box* sky3_22051, Box* lamps4_22083, Box* lampK_22080, Box* glare2_22087, Box* thick_22089, Box* win3_22092, Box* hour_22088, Box* dew_22116, Box* doy_22059, Box* sunEl_22052, Box* bare6_22061, Box* autumn2_22060, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* RG_22026, Box* now4_22095, Box* own9_22020, Box* len3_22031, Box* water5_22129, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* tone3_22113, Box* across4_22196, Box* airy2_22111, Box* frost_22103, Box* dry6_22104, Box* ground8_22106, Box* rock3_22107, Box* smear_22114, Box* ride6_22281, Box* veh_22283, Box* folk4_22237, Box* lives_22233, Box* herd_22241, Box* animal_22239, Box* stroll2_22238, Box* looks_22236, Box* dust2_22242, Box* blinkOn_22243, Box* headlamp_22285, Box* near15_22164, Box* clearOf_22171, Box* kit__22120) { 
Box* K2_24683 = box();
Value was_24678 = c2_22012->v; Value K0_24679 = f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120);
Box* moves_24680 = box(Value(false));
Value hold4_24681 = ({ const Value t43112 = global(NM(50), SITE(27231)); ({ const Value t43113[] = {Value(array()), made(SHAPE(493), {Value(array())})}; invoke(t43112, NM(55), SITE(27232), t43113, uint32_t(2)); }); }); K2_24683->v = ({ Obj* t43114 = object(6); copyInto(t43114, K0_24679); t43114->put(NM(186), X_24676); t43114->put(NM(761), hold4_24681); t43114->put(NM(400), Value(function(w2598, "keep", 7, {Value(reinterpret_cast<uint64_t>(K2_24683), 0)}, 2))); accessor(t43114, NM(502), Value(function(w2599, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_24680), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0)}, 0)), false); t43114->put(NM(268), ({ const Value t43115 = global(NM(50), SITE(27233)); ({ const Value t43116[] = {st6_22015, made(SHAPE(424), {made(SHAPE(494), {Value(function(w2600, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_24680), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0)}, 0))})})}; invoke(t43115, NM(1608), SITE(27234), t43116, uint32_t(2)); }); })); Value{t43114}; });
for (Walk t43117(listed({TX(2052), TX(2020)})); t43117.next();) { Value q2_24693 = t43117.now();
(void)({ const Value t43118 = Value(function(w2601, "", 0, {hold4_24681, q2_24693}, 2)); put(K2_24683->v, q2_24693, t43118); t43118; });
}
if (truthy(get(global(NM(421), SITE(27235)), NM(1609), SITE(27236)))) {
for (Walk t43119(listed({TX(295), TX(9), TX(178), TX(2055), TX(2056)})); t43119.next();) { Value q2_24696 = t43119.now();
{
Value v2_24697 = element(K2_24683->v, q2_24696);
(void)({ const Value t43120 = global(NM(50), SITE(27237)); ({ const Value t43121[] = {K2_24683->v, q2_24696, made(SHAPE(494), {Value(function(w2603, "get", 0, {q2_24696, v2_24697}, 0))})}; invoke(t43120, NM(1610), SITE(27238), t43121, uint32_t(3)); }); });
}
}
}
for (Walk t43122(listed({TX(143), TX(2057), TX(2058), TX(2059), TX(2060), TX(2061), TX(1821), TX(2062)})); t43122.next();) { Value q2_24700 = t43122.now();
(void)({ const Value t43123 = f2596(element(K0_24679, q2_24700), moves_24680); put(K2_24683->v, q2_24700, t43123); t43123; });
}
(void)(c2_22012->v = X_24676);
{ Finally fin_43124([&] {
(void)(c2_22012->v = was_24678);
});
{
(void)({ const Value t43125[] = {K2_24683->v}; call(paint4_24677, undefined, t43125, uint32_t(1)); });
}
}
return (truthy(moves_24680->v) ? null : hold4_24681);
}
Value w2595(const Call& c) { (void)c; Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st6_22015 = c.fn->held_()[2]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22013 = c.fn->held_()[10]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22014 = c.fn->held_()[12]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f2595(c[0], c[1], c2_22012, time_22027, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120)); }
// function 86083
Value w2684(const Call& c) { (void)c;     Value a2_25091 = c[0]; Value b_25092 = c[1]; 
return Value(({ Value t43546 = element(b_25092, 0.0); (num(t43546) - num(element(a2_25091, 0.0))); }));
}
// function 88379
Value w2753(const Call& c) { (void)c;   const double w_25466 = num(c.fn->held_()[0]);  Value __25479 = c[0]; Value q2_25480 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_25480) * 0.43)))}), listed({Value((w_25466 - 0.6)), Value((1.2 + (num(q2_25480) * 0.43)))})});
}
// function 89930
Value w2770(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25518 = c.fn->held_()[0]; const double w_25515 = num(c.fn->held_()[1]); const Value x_25513 = c.fn->held_()[2]; const Value y_25514 = c.fn->held_()[3]; const double h4_25516 = num(c.fn->held_()[4]); const double foot8_25534 = num(c.fn->held_()[5]); const Value css12_25520 = c.fn->held_()[6]; const Value shade10_25536 = c.fn->held_()[7]; const double hard_25537 = num(c.fn->held_()[8]); const Value o_25517 = c.fn->held_()[9];  Value side8_25556 = c[0]; Value share9_25557 = c[1]; 
(void)({ const Value t44610 = c2_25518; invoke(t44610, NM(119), SITE(28309), nullptr, uint32_t(0)); });
double m3_25558 = Jround(num(({ const Value t44611[] = {Value((w_25515 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp4_264, undefined, t44611, uint32_t(3)); })));
{ double i_25559 = 0.0;
for (; (i_25559 < m3_25558); (i_25559 = (i_25559 + 1.0))) {
{
double a2_25560 = (((({ double t44613 = (i_25559 + 0.2); (t44613 + (0.6 * num(f2762((100.0 + i_25559), o_25517)))); }) / m3_25558) * 1.8) - 0.9); Value xx_25561 = add(x_25513, Value(((a2_25560 * w_25515) * 0.5))); double y02_25562 = (num(y_25514) - (h4_25516 * (0.97 - (0.06 * num(f2762((130.0 + i_25559), o_25517)))))); double y12_25563 = (num(y_25514) - (h4_25516 * ((foot8_25534 + 0.02) + (0.12 * num(f2762((150.0 + i_25559), o_25517)))))); double t_25564 = Jmax(0.7, (w_25515 * (0.006 + (0.014 * num(f2762((170.0 + i_25559), o_25517))))));
(void)({ const Value t44614 = c2_25518; ({ const Value t44615[] = {xx_25561, Value(y02_25562)}; invoke(t44614, NM(326), SITE(28310), t44615, uint32_t(2)); }); });
(void)({ const Value t44616 = c2_25518; ({ const Value t44617[] = {add(xx_25561, Value((num(side8_25556) * t_25564))), Value((y02_25562 + 2.0))}; invoke(t44616, NM(276), SITE(28311), t44617, uint32_t(2)); }); });
(void)({ const Value t44618 = c2_25518; ({ const Value t44619[] = {add(xx_25561, Value(((num(side8_25556) * t_25564) * 1.4))), Value(y12_25563)}; invoke(t44618, NM(276), SITE(28312), t44619, uint32_t(2)); }); });
(void)({ const Value t44620 = c2_25518; ({ const Value t44621[] = {xx_25561, Value((y12_25563 + (h4_25516 * 0.03)))}; invoke(t44620, NM(276), SITE(28313), t44621, uint32_t(2)); }); });
(void)({ const Value t44622 = c2_25518; invoke(t44622, NM(277), SITE(28314), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44624 = ({ const Value t44623[] = {shade10_25536, Value((((0.6 * hard_25537) + 0.12) * num(share9_25557)))}; call(css12_25520, undefined, t44623, uint32_t(2)); }); set(c2_25518, NM(27), t44624, SITE(28315)); t44624; });
(void)({ const Value t44625 = c2_25518; invoke(t44625, NM(204), SITE(28316), nullptr, uint32_t(0)); });
return undefined;
}
// ledges 90143
Value f2789(Value K2_25712, Value n3_25713, Value z_25714, Value i0_25715, Value N8_25716, Value x02_25717, Value dx_25718, Value SP_25719, Value Y_25720) { Globals& G = *now_; 
const Value t44866 = K2_25712; needObject(t44866); Value c2_25721 = get(t44866, NM(186), SITE(28482)); Value css12_25722 = get(t44866, NM(555), SITE(28483)); Value mixc18_25723 = get(t44866, NM(556), SITE(28484)); Value L5_25724 = get(t44866, NM(207), SITE(28485)); Value sd_25725 = get(get(K2_25712, NM(500), SITE(28486)), NM(492), SITE(28487)); double m3_25726 = ({ Value t44867 = get(K2_25712, NM(116), SITE(28488)); (num(t44867) / num(add(z_25714, get(K2_25712, NM(587), SITE(28489))))); }); Value lit8_25727 = Value(array()); Value dark5_25728 = Value(array()); Value q2_25729 = ({ const Value t44868 = K2_25712; ({ const Value t44869[] = {z_25714, ({ const Value t44870 = L5_25724; ({ const Value t44871[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t44870, NM(193), SITE(28490), t44871, uint32_t(1)); }); })}; invoke(t44868, NM(372), SITE(28491), t44869, uint32_t(2)); }); });
{ double i_25733 = ((-std::ceil(((28.0 * Jpow(m3_25726, 0.72)) / num(SP_25719)))) - 1.0);
for (; less(Value(i_25733), N8_25716, 0); (i_25733 = (i_25733 + 1.0))) {
{
Value j_25734 = add(i0_25715, Value(i_25733)); Value h4_25735 = ({ const Value t44873[] = {sd_25725, add(Value(1770.0), n3_25713), j_25734}; call(G.hash_268, undefined, t44873, uint32_t(3)); });
if (less(h4_25735, Value(0.11), 1)) {
continue;
}
Value x_25736 = add(x02_25717, Value((i_25733 * num(SP_25719)))); double w_25737 = (((5.0 + (60.0 * num(h4_25735))) * 2.4) * Jpow(m3_25726, 0.72)); double up6_25738 = (w_25737 * (0.16 + (0.2 * num(({ const Value t44874[] = {sd_25725, add(Value(1771.0), n3_25713), j_25734}; call(G.hash_268, undefined, t44874, uint32_t(3)); }))))); double e_25739 = Jround(({ double t44875 = i_25733; (t44875 + (w_25737 / num(SP_25719))); })); double tilt2_25740 = ({ double t44878 = (({ Value t44876 = f2790(e_25739, Y_25720, K2_25712, i0_25715, dx_25718, z_25714, n3_25713); (num(t44876) - num(f2790(i_25733, Y_25720, K2_25712, i0_25715, dx_25718, z_25714, n3_25713))); }) * 0.8); (t44878 + ((w_25737 * 0.1) * (num(({ const Value t44877[] = {sd_25725, add(Value(1773.0), n3_25713), j_25734}; call(G.hash_268, undefined, t44877, uint32_t(3)); })) - 0.5))); });
Box* y_25741 = box(({ Value t44880 = f2790(i_25733, Y_25720, K2_25712, i0_25715, dx_25718, z_25714, n3_25713); add(t44880, Value(((6.0 + (46.0 * num(({ const Value t44879[] = {sd_25725, add(Value(1772.0), n3_25713), j_25734}; call(G.hash_268, undefined, t44879, uint32_t(3)); })))) * Jpow(m3_25726, 0.6)))); }));
{ double k_25743 = i_25733;
for (; (k_25743 <= e_25739); (k_25743 = (k_25743 + 1.0))) {
(void)(y_25741->v = Value(({ Value t44885 = y_25741->v; Jmax(num(t44885), ({ Value t44884 = add(f2790(k_25743, Y_25720, K2_25712, i0_25715, dx_25718, z_25714, n3_25713), Value((up6_25738 * 0.45))); (num(t44884) - ({ double t44883 = (tilt2_25740 * ({ double t44882 = k_25743; (t44882 - i_25733); })); (t44883 / Jmax(1.0, (e_25739 - i_25733))); })); })); })));
} }
Value l_25742 = ({ const Value t44886 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_25738) * 0.7))}), listed({Value(0.3), Value((-up6_25738))}), listed({Value(0.46), Value(((-up6_25738) * 0.82))}), listed({Value(0.72), Value(((-up6_25738) * 0.95))}), listed({Value(0.9), Value(((-up6_25738) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t44887[] = {Value(function(w2791, "", 1, {x_25736, Value(w_25737), Value(reinterpret_cast<uint64_t>(y_25741), 0), Value(tilt2_25740)}, 2))}; invoke(t44886, NM(16), SITE(28492), t44887, uint32_t(1)); }); });
(void)({ const Value t44888 = lit8_25727; ({ const Value t44889[] = {l_25742}; invoke(t44888, NM(2), SITE(28493), t44889, uint32_t(1)); }); });
(void)({ const Value t44890 = dark5_25728; ({ const Value t44891[] = {listed({element(l_25742, 0.0), element(l_25742, 1.0), listed({add(x_25736, Value((0.3 * w_25737))), Value((num(add(y_25741->v, Value((0.3 * tilt2_25740)))) - (up6_25738 * 0.5)))}), listed({add(x_25736, Value((0.46 * w_25737))), Value((num(add(y_25741->v, Value((0.46 * tilt2_25740)))) - (up6_25738 * 0.34)))}), listed({add(x_25736, Value((0.72 * w_25737))), Value((num(add(y_25741->v, Value((0.72 * tilt2_25740)))) - (up6_25738 * 0.5)))}), element(l_25742, 5.0), element(l_25742, 6.0)})}; invoke(t44890, NM(2), SITE(28494), t44891, uint32_t(1)); }); });
}
} }

(void)({ Value t44894 = ({ const Value t44892[] = {q2_25729}; call(css12_25722, undefined, t44892, uint32_t(1)); }); f2792(lit8_25727, t44894, ({ const Value t44893[] = {get(K2_25712, NM(49), SITE(28495)), Value(0.28)}; call(css12_25722, undefined, t44893, uint32_t(2)); }), c2_25721); });
(void)f2792(dark5_25728, ({ const Value t44895[] = {({ const Value t44896[] = {q2_25729, get(L5_25724, NM(104), SITE(28496)), Value(0.45)}; call(mixc18_25723, undefined, t44896, uint32_t(3)); }), Value(0.8)}; call(css12_25722, undefined, t44895, uint32_t(2)); }), undefined, c2_25721);
return undefined;
}
// function 91572
Value w2825(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25952 = c.fn->held_()[0]; const Value x02_25944 = c.fn->held_()[1]; const Value SP_25946 = c.fn->held_()[2]; const Value Y_25947 = c.fn->held_()[3]; const Value K2_25940 = c.fn->held_()[4]; const Value bands_25949 = c.fn->held_()[5]; const Value z_25941 = c.fn->held_()[6]; const double wave2_25951 = num(c.fn->held_()[7]); const double m3_25956 = num(c.fn->held_()[8]); const Value sd_25954 = c.fn->held_()[9]; const Value i0_25942 = c.fn->held_()[10]; const Value dx_25945 = c.fn->held_()[11]; const Value css12_25953 = c.fn->held_()[12]; const double al_25950 = num(c.fn->held_()[13]);  Value a2_25958 = c[0]; Value b_25959 = c[1]; 
(void)({ const Value t45406 = c2_25952; invoke(t45406, NM(35), SITE(28770), nullptr, uint32_t(0)); });
(void)({ const Value t45407 = c2_25952; invoke(t45407, NM(119), SITE(28771), nullptr, uint32_t(0)); });
(void)({ const Value t45408 = c2_25952; ({ const Value t45409[] = {add(x02_25944, Value((num(a2_25958) * num(SP_25946)))), element(Y_25947, a2_25958)}; invoke(t45408, NM(326), SITE(28772), t45409, uint32_t(2)); }); });
{ Value i_25960 = add(a2_25958, Value(1.0));
for (; less(i_25960, b_25959, 2); (i_25960 = Value((num(i_25960) + 1.0)))) {
(void)({ const Value t45411 = c2_25952; ({ const Value t45412[] = {add(x02_25944, Value((num(i_25960) * num(SP_25946)))), element(Y_25947, i_25960)}; invoke(t45411, NM(276), SITE(28773), t45412, uint32_t(2)); }); });
} }
(void)({ const Value t45413 = c2_25952; ({ const Value t45414[] = {add(x02_25944, Value((num(b_25959) * num(SP_25946)))), add(get(K2_25940, NM(591), SITE(28774)), Value(4.0))}; invoke(t45413, NM(276), SITE(28775), t45414, uint32_t(2)); }); });
(void)({ const Value t45415 = c2_25952; ({ const Value t45416[] = {add(x02_25944, Value((num(a2_25958) * num(SP_25946)))), add(get(K2_25940, NM(591), SITE(28776)), Value(4.0))}; invoke(t45415, NM(276), SITE(28777), t45416, uint32_t(2)); }); });
(void)({ const Value t45417 = c2_25952; invoke(t45417, NM(277), SITE(28778), nullptr, uint32_t(0)); });
(void)({ const Value t45418 = c2_25952; invoke(t45418, NM(121), SITE(28779), nullptr, uint32_t(0)); });
for (Walk t45419(bands_25949); t45419.next();) { const Value t45420 = listOf(t45419.now()); Value h0_25961 = element(t45420, 0.0); Value h1_25962 = element(t45420, 1.0); Value q2_25963 = element(t45420, 2.0); Value key7_25964 = element(t45420, 3.0);
{
Value y02_25965 = ({ const Value t45421 = K2_25940; ({ const Value t45422[] = {h0_25961, z_25941}; invoke(t45421, NM(593), SITE(28780), t45422, uint32_t(2)); }); }); Value y12_25966 = ({ const Value t45423 = K2_25940; ({ const Value t45424[] = {h1_25962, z_25941}; invoke(t45423, NM(593), SITE(28781), t45424, uint32_t(2)); }); });
if (((((num(y02_25965) - num(y12_25966)) < 0.5) || less(y12_25966, get(K2_25940, NM(591), SITE(28782)), 1)) || less(y02_25965, Value((num(get(K2_25940, NM(856), SITE(28783))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t45425 = c2_25952; invoke(t45425, NM(119), SITE(28784), nullptr, uint32_t(0)); });
double st6_25967 = 3.0;
{ Value i_25968 = a2_25958;
for (; ({ Value t45427 = i_25968; less(t45427, add(b_25959, Value(st6_25967)), 2); }); (void)(i_25968 = add(i_25968, Value(st6_25967)))) {
{
double e_25969 = Jmin(num(i_25968), num(b_25959));
(void)({ const Value t45428 = c2_25952; ({ const Value t45429[] = {add(x02_25944, Value((e_25969 * num(SP_25946)))), add(y12_25966, Value((((wave2_25951 * m3_25956) * 3.0) * num(({ const Value t45430[] = {sd_25954, add(Value(1780.0), key7_25964), Value(({ double t45431 = (num(add(i0_25942, Value(e_25969))) * num(dx_25945)); (t45431 / ((num(z_25941) * 0.1) + 20.0)); }))}; call(G.noise_269, undefined, t45430, uint32_t(3)); })))))}; invoke(t45428, NM(276), SITE(28785), t45429, uint32_t(2)); }); });
}
} }
{ Value i_25970 = b_25959;
for (; ({ Value t45433 = i_25970; less(t45433, Value((num(a2_25958) - st6_25967)), 3); }); (void)(i_25970 = Value((num(i_25970) - st6_25967)))) {
{
double e_25971 = Jmax(num(i_25970), num(a2_25958));
(void)({ const Value t45434 = c2_25952; ({ const Value t45435[] = {add(x02_25944, Value((e_25971 * num(SP_25946)))), add(y02_25965, Value((((wave2_25951 * m3_25956) * 3.0) * num(({ const Value t45436[] = {sd_25954, add(Value(1781.0), key7_25964), Value(({ double t45437 = (num(add(i0_25942, Value(e_25971))) * num(dx_25945)); (t45437 / ((num(z_25941) * 0.1) + 20.0)); }))}; call(G.noise_269, undefined, t45436, uint32_t(3)); })))))}; invoke(t45434, NM(276), SITE(28786), t45435, uint32_t(2)); }); });
}
} }
(void)({ const Value t45438 = c2_25952; invoke(t45438, NM(277), SITE(28787), nullptr, uint32_t(0)); });
(void)({ const Value t45446 = ({ const Value t45439[] = {({ const Value t45440 = K2_25940; ({ const Value t45441[] = {z_25941, ({ const Value t45442 = K2_25940; ({ const Value t45443[] = {({ const Value t45444 = get(K2_25940, NM(207), SITE(28788)); ({ const Value t45445[] = {q2_25963}; invoke(t45444, NM(193), SITE(28789), t45445, uint32_t(1)); }); }), Value(0.8)}; invoke(t45442, NM(584), SITE(28790), t45443, uint32_t(2)); }); })}; invoke(t45440, NM(372), SITE(28791), t45441, uint32_t(2)); }); }), Value(al_25950)}; call(css12_25953, undefined, t45439, uint32_t(2)); }); set(c2_25952, NM(27), t45446, SITE(28792)); t45446; });
(void)({ const Value t45447 = c2_25952; invoke(t45447, NM(204), SITE(28793), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45448 = c2_25952; invoke(t45448, NM(40), SITE(28794), nullptr, uint32_t(0)); });
return undefined;
}
// function 92200
Value w2889(const Call& c) { Globals& G = *now_; (void)c;   const Value i_26387 = c.fn->held_()[0]; const Value L5_26383 = c.fn->held_()[1]; const Value d_26384 = c.fn->held_()[2];  Value K4_26415 = c[0]; Value P16_26416 = c[1]; 
{ double e_26417 = 0.0;
for (; (e_26417 < 5.0); (e_26417 = (e_26417 + 1.0))) {
{
Value lamp8_26418 = ({ const Value t46360[] = {K4_26415, Value(double(i32(num(add(i_26387, Value(e_26417)))) & i32(15.0))), Value(12.0)}; call(G.hue2_2912, undefined, t46360, uint32_t(3)); }); double a2_26419 = (3.0 + (e_26417 * 4.0)); double h4_26420 = ({ double t46362 = (2.6 + (1.1 * std::sin(({ double t46361 = (num(get(K4_26415, NM(502), SITE(29336))) * 0.9); (t46361 + (e_26417 * 1.3)); })))); (t46362 * (0.6 + (0.4 * Jmod(e_26417, 2.0)))); }); double g_26421 = 5.0; Value w_26422 = Value(array());
{ double q2_26423 = 0.0;
for (; (q2_26423 <= g_26421); (q2_26423 = (q2_26423 + 1.0))) {
{
double u_26424 = (((q2_26423 / g_26421) * 2.0) - 1.0);
(void)({ const Value t46364 = w_26422; ({ const Value t46365[] = {listed({Value((a2_26419 + (u_26424 * 0.7))), Value((0.9 + (h4_26420 * (1.0 - (u_26424 * u_26424)))))})}; invoke(t46364, NM(2), SITE(29337), t46365, uint32_t(1)); }); });
}
} }
(void)({ const Value t46366 = P16_26416; ({ const Value t46367[] = {listed({w_26422, ({ const Value t46368 = w_26422; ({ const Value t46369[] = {Value(function(w2890, "", 1, {Value(a2_26419)}, 2))}; invoke(t46368, NM(16), SITE(29338), t46369, uint32_t(1)); }); })}), ({ const Value t46370 = K4_26415; ({ const Value t46371[] = {({ const Value t46372 = K4_26415; ({ const Value t46373[] = {({ const Value t46374 = K4_26415; ({ const Value t46375[] = {get(L5_26383, NM(104), SITE(29339)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L5_26383, NM(576), SITE(29340))))))}; invoke(t46374, NM(556), SITE(29341), t46375, uint32_t(3)); }); }), ({ const Value t46376 = K4_26415; ({ const Value t46377[] = {lamp8_26418, G.WHITE3_1156, Value(0.16)}; invoke(t46376, NM(556), SITE(29342), t46377, uint32_t(3)); }); }), Value((0.86 * num(d_26384)))}; invoke(t46372, NM(556), SITE(29343), t46373, uint32_t(3)); }); }), Value((0.34 + (0.12 * num(d_26384))))}; invoke(t46370, NM(555), SITE(29344), t46371, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P16_26416, NM(302), SITE(29345))))))}; invoke(t46366, NM(210), SITE(29346), t46367, uint32_t(3)); }); });
if (less(d_26384, Value(0.02), 1)) {
(void)({ const Value t46378 = P16_26416; ({ const Value t46379[] = {Value(a2_26419), Value(1.2), Value(3.4), lamp8_26418, Value(0.3)}; invoke(t46378, NM(572), SITE(29347), t46379, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 92961
Value w2914(const Call& c) { (void)c;   const Value c2_26501 = c.fn->held_()[0];   
return ({ const Value t46755 = c2_26501; invoke(t46755, NM(204), SITE(29536), nullptr, uint32_t(0)); });
}
// function 101315
Value w3111(const Call& c) { (void)c;   const double m3_28021 = num(c.fn->held_()[0]);  Value q2_28047 = c[0]; 
return Value(({ Value t49885 = element(q2_28047, 1.0); (num(t49885) - (num(element(q2_28047, 2.0)) * m3_28021)); }));
}
// stupas 103386
Value f3158(Value K2_28474, Value z_28475, Value i0_28476, Value N8_28477, Value x02_28478, Value dx_28479, Value SP_28480, Value Y_28481) { Globals& G = *now_; 
const Value t50787 = listOf(element(G.FIELD3_3268, z_28475)); Value G22_28482 = element(t50787, 0.0); Value p_28483 = element(t50787, 1.0); Value lo_28484 = element(t50787, 2.0); Value hi_28485 = element(t50787, 3.0); Value pw_28486 = element(t50787, 4.0); Value sd_28487 = get(get(K2_28474, NM(500), SITE(31972)), NM(492), SITE(31973)); double m3_28488 = ({ Value t50788 = get(K2_28474, NM(116), SITE(31974)); (num(t50788) / num(add(z_28475, get(K2_28474, NM(587), SITE(31975))))); }); const Value t50789 = K2_28474; needObject(t50789); Value c2_28489 = get(t50789, NM(186), SITE(31976)); Value L5_28490 = get(t50789, NM(207), SITE(31977)); Value tone3_28491 = get(t50789, NM(372), SITE(31978)); Value mixc18_28492 = get(t50789, NM(556), SITE(31979)); Value css12_28493 = get(t50789, NM(555), SITE(31980)); Value air_28494 = ({ const Value t50790 = K2_28474; ({ const Value t50791[] = {z_28475}; invoke(t50790, NM(589), SITE(31981), t50791, uint32_t(1)); }); }); Value mat5_28495 = Value(function(w3159, "mat5", 1, {css12_28493, mixc18_28492, tone3_28491, z_28475, L5_28490}, 2)); Value block8_28496 = ({ const Value t50792 = get(K2_28474, NM(450), SITE(31982)); ({ const Value t50793[] = {Value(function(w3160, "", 1, {z_28475}, 2))}; invoke(t50792, NM(70), SITE(31983), t50793, uint32_t(1)); }); });
{ Box* i_28499 = box(Value((std::floor(((num(i0_28476) * num(dx_28479)) / num(G22_28482))) - 1.0)));
for (bool t50794 = false;; t50794 = true) { if (t50794) { i_28499 = box(i_28499->v); (i_28499->v = Value((num(i_28499->v) + 1.0)));
 } if (!({ Value t50795 = i_28499->v; less(t50795, Value((std::ceil(((num(add(i0_28476, N8_28477)) * num(dx_28479)) / num(G22_28482))) + 1.0)), 2); })) break;
{
Value r4_28500 = Value(function(w3161, "r4", 1, {sd_28487, z_28475, Value(reinterpret_cast<uint64_t>(i_28499), 0)}, 2)); double X_28501 = (num(({ Value t50796 = add(i_28499->v, Value(0.15)); add(t50796, Value((0.7 * num(f3161(Value(1.0), sd_28487, z_28475, i_28499))))); })) * num(G22_28482)); Value on14_28502 = ({ const Value t50797 = get(K2_28474, NM(500), SITE(31984)); ({ const Value t50798[] = {Value(X_28501), Value(function(w3162, "", 1, {}, 2))}; invoke(t50797, NM(267), SITE(31985), t50798, uint32_t(2)); }); });
if (({ Value t50802 = f3161(Value(0.0), sd_28487, z_28475, i_28499); less(t50802, Value(({ double t50801 = (num(p_28483) * num(on14_28502)); (t50801 * (0.45 + (1.1 * num(({ const Value t50799[] = {({ const Value t50800[] = {sd_28487, Value(2311.0), Value((X_28501 / 1500.0))}; call(G.noise_269, undefined, t50800, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_267, undefined, t50799, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_28503 = ({ const Value t50803[] = {lo_28484, hi_28485, Value(Jpow(num(f3161(Value(2.0), sd_28487, z_28475, i_28499)), num(pw_28486)))}; call(G.mix3_265, undefined, t50803, uint32_t(3)); }); Value x_28504 = ({ const Value t50804 = K2_28474; ({ const Value t50805[] = {Value(X_28501), z_28475}; invoke(t50804, NM(592), SITE(31986), t50805, uint32_t(2)); }); }); double big4_28505 = (num(h4_28503) * m3_28488);
if (truthy(({ const Value t50814 = ({ const Value t50811 = ({ const bool t50808 = (less(x_28504, Value((num(get(get(K2_28474, NM(476), SITE(31987)), NM(7), SITE(31988))) - big4_28505)), 0) || less(x_28504, add(get(K2_28474, NM(595), SITE(31989)), Value(big4_28505)), 1)); t50808 ? Value(t50808) : ({ const Value t50806 = block8_28496; ({ const Value t50807[] = {Value(function(w3163, "", 1, {Value(X_28501), z_28475}, 2))}; invoke(t50806, NM(73), SITE(31990), t50807, uint32_t(1)); }); }); }); truthy(t50811) ? t50811 : Value(!truthy(({ const Value t50809 = K2_28474; ({ const Value t50810[] = {Value(X_28501), Value((less(z_28475, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t50809, NM(598), SITE(31991), t50810, uint32_t(2)); }); }))); }); truthy(t50814) ? t50814 : Value(less(({ const Value t50812 = get(K2_28474, NM(104), SITE(31992)); ({ const Value t50813[] = {Value(X_28501), z_28475}; invoke(t50812, NM(599), SITE(31993), t50813, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_28506 = (less(h4_28503, Value((num(hi_28485) * 0.55)), 1) ? (less(f3161(Value(3.0), sd_28487, z_28475, i_28499), Value(0.4), 0) ? 3.0 : 1.0) : (less(f3161(Value(3.0), sd_28487, z_28475, i_28499), Value(0.34), 0) ? 0.0 : (less(f3161(Value(3.0), sd_28487, z_28475, i_28499), Value(0.62), 0) ? 1.0 : (less(f3161(Value(3.0), sd_28487, z_28475, i_28499), Value(0.88), 0) ? 2.0 : 4.0)))); Value P15_28507 = ({ const Value t50815[] = {K2_28474, x_28504, add(element(Y_28481, ({ const Value t50816[] = {Value(Jround(((num(x_28504) - num(x02_28478)) / num(SP_28480)))), Value(0.0), Value((num(N8_28477) - 1.0))}; call(G.clamp4_264, undefined, t50816, uint32_t(3)); })), Value(1.0)), Value(m3_28488), ({ const Value t50817[] = {get(K2_28474, NM(49), SITE(31994)), Value((0.62 * (1.0 - num(air_28494))))}; call(css12_28493, undefined, t50817, uint32_t(2)); }), Value((less(f3161(Value(4.0), sd_28487, z_28475, i_28499), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t50815, uint32_t(6)); });
(void)({ const double t50818 = 0.8; set(c2_28489, NM(290), Value(t50818), SITE(31995)); t50818; });
(void)f3154(K2_28474, P15_28507, 0.0, h4_28503, Value(kind3_28506), mat5_28495, r4_28500, 10.0, (big4_28505 > 17.0));
if ((less(get(L5_28490, NM(65), SITE(31996)), Value(0.05), 1) && ((kind3_28506 == 3.0) || less(f3161(Value(5.0), sd_28487, z_28475, i_28499), Value(0.12), 0)))) {
(void)({ const Value t50819[] = {K2_28474, x_28504, ({ const Value t50820 = P15_28507; ({ const Value t50821[] = {Value((num(h4_28503) * 0.4))}; invoke(t50820, NM(560), SITE(31997), t50821, uint32_t(1)); }); }), Value(((big4_28505 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t50822 = (0.42 * num(get(L5_28490, NM(65), SITE(31998)))); (t50822 * (1.0 - num(air_28494))); }))}; call(G.glow3_3175, undefined, t50819, uint32_t(6)); });
}
}
} }
return undefined;
}
// coralhouse 105361
Value f3232(Value K2_29172, Value P15_29173, Value r4_29174, Value mat5_29175, Value i_29176, Value W9_29177, Value X_29178) { Globals& G = *now_; 
const Value t52206 = K2_29172; needObject(t52206); Value L5_29179 = get(t52206, NM(207), SITE(32736)); Value w_29180 = add(W9_29177, Value(0.03)); double fl_29181 = (less(({ const Value t52207[] = {Value(1.0)}; call(r4_29174, undefined, t52207, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_29182 = (3.6 * fl_29181); Value wall6_29184 = ({ const Value t52208[] = {({ Value t52210 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t52210, f3233(({ const Value t52209[] = {Value(2.0)}; call(r4_29174, undefined, t52209, uint32_t(1)); }), i_29176)); })}; call(mat5_29175, undefined, t52208, uint32_t(1)); }); Value wood5_29185 = ({ const Value t52211[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_29175, undefined, t52211, uint32_t(1)); }); Value roof6_29186 = ({ const Value t52212[] = {({ Value t52214 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t52214, double(i32((num(({ const Value t52213[] = {Value(3.0)}; call(r4_29174, undefined, t52213, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_29175, undefined, t52212, uint32_t(1)); }); Value sh4_29187 = ({ const Value t52215[] = {({ Value t52217 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t52217, f3233(({ const Value t52216[] = {Value(4.0)}; call(r4_29174, undefined, t52216, uint32_t(1)); }), i_29176)); })}; call(mat5_29175, undefined, t52215, uint32_t(1)); }); bool big4_29188 = less(get(P15_29173, NM(302), SITE(32737)), Value(4.0), 1);
(void)({ const Value t52218 = P15_29173; ({ const Value t52219[] = {Value(0.0), Value(0.0), w_29180, Value(h4_29182), wall6_29184}; invoke(t52218, NM(476), SITE(32738), t52219, uint32_t(5)); }); });
if (big4_29188) {
{ double e_29191 = 0.0;
for (; (e_29191 < 4.0); (e_29191 = (e_29191 + 1.0))) {
(void)({ const Value t52221 = P15_29173; ({ const Value t52222[] = {({ const Value t52223[] = {Value(double(i32(({ double t52224 = (num(i_29176) * 3.0); (t52224 + e_29191); })) & i32(1023.0))), Value((num(w_29180) * num(({ const Value t52225[] = {Value((50.0 + e_29191))}; call(r4_29174, undefined, t52225, uint32_t(1)); })))), Value((h4_29182 * num(({ const Value t52226[] = {Value((55.0 + e_29191))}; call(r4_29174, undefined, t52226, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t52223, uint32_t(7)); }), ({ const Value t52227[] = {K2_29172, Value(0.07)}; call(G.shade8_3292, undefined, t52227, uint32_t(2)); }), Value(false)}; invoke(t52221, NM(562), SITE(32739), t52222, uint32_t(3)); }); });
} }
}
(void)({ const Value t52228 = P15_29173; ({ const Value t52229[] = {listed({listed({Value((-0.4)), Value(h4_29182)}), listed({Value((num(w_29180) * 0.15)), Value((h4_29182 + 1.8))}), listed({Value((num(w_29180) * 0.85)), Value((h4_29182 + 1.8))}), listed({add(w_29180, Value(0.4)), Value(h4_29182)})}), roof6_29186}; invoke(t52228, NM(562), SITE(32740), t52229, uint32_t(2)); }); });
double x_29189 = (num(w_29180) * (0.26 + (0.4 * num(({ const Value t52230[] = {Value(5.0)}; call(r4_29174, undefined, t52230, uint32_t(1)); })))));
(void)({ const Value t52231 = P15_29173; ({ const Value t52232[] = {Value((x_29189 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood5_29185}; invoke(t52231, NM(476), SITE(32741), t52232, uint32_t(5)); }); });
(void)({ const Value t52233 = P15_29173; ({ const Value t52234[] = {Value((x_29189 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t52235[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_29175, undefined, t52235, uint32_t(1)); })}; invoke(t52233, NM(476), SITE(32742), t52234, uint32_t(5)); }); });
(void)({ const Value t52236 = P15_29173; ({ const Value t52237[] = {Value((x_29189 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t52238[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_29175, undefined, t52238, uint32_t(1)); })}; invoke(t52236, NM(476), SITE(32743), t52237, uint32_t(5)); }); });
if (big4_29188) {
{ double e_29192 = 0.0;
for (; (e_29192 < 8.0); (e_29192 = (e_29192 + 1.0))) {
(void)({ const Value t52240 = P15_29173; ({ const Value t52241[] = {Value(((x_29189 - 0.34) + (double(i32(e_29192) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_29192) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t52242[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_29175, undefined, t52242, uint32_t(1)); }), Value(false)}; invoke(t52240, NM(349), SITE(32744), t52241, uint32_t(5)); }); });
} }
}
if (less(({ const Value t52243[] = {Value(6.0)}; call(r4_29174, undefined, t52243, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_29193 = ((x_29189 < (num(w_29180) / 2.0)) ? (num(w_29180) * 0.6) : 0.4); double b_29194 = (num(w_29180) * 0.32);
(void)({ const Value t52244 = P15_29173; ({ const Value t52245[] = {Value(a2_29193), Value(0.2), Value(b_29194), Value(2.2), ({ const Value t52246 = K2_29172; ({ const Value t52247[] = {({ const Value t52248 = K2_29172; ({ const Value t52249[] = {({ const Value t52250 = L5_29179; ({ const Value t52251[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t52250, NM(193), SITE(32745), t52251, uint32_t(1)); }); }), G.OIL_3289, Value((0.75 * num(get(L5_29179, NM(65), SITE(32746)))))}; invoke(t52248, NM(556), SITE(32747), t52249, uint32_t(3)); }); })}; invoke(t52246, NM(555), SITE(32748), t52247, uint32_t(1)); }); })}; invoke(t52244, NM(476), SITE(32749), t52245, uint32_t(5)); }); });
{ double e_29195 = 0.0;
for (; (e_29195 < 4.0); (e_29195 = (e_29195 + 1.0))) {
(void)({ const Value t52253 = P15_29173; ({ const Value t52254[] = {Value(((a2_29193 + 0.1) + ((e_29195 * b_29194) / 4.2))), Value(0.2), Value((b_29194 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t52255[] = {i_29176, Value(e_29195)}; call(G.hash_268, undefined, t52255, uint32_t(2)); }))))), ({ const Value t52256[] = {({ Value t52257 = G.STRONG_3088; element(t52257, Jmod(double(i32(num(add(Value(e_29195), i_29176))) & i32(255.0)), 9.0)); })}; call(mat5_29175, undefined, t52256, uint32_t(1)); }), Value(false)}; invoke(t52253, NM(476), SITE(32750), t52254, uint32_t(6)); }); });
} }
}
}
{ double f3_29196 = 1.0;
for (; (f3_29196 < fl_29181); (f3_29196 = (f3_29196 + 1.0))) {
(void)({ const Value t52259[] = {K2_29172, P15_29173, Value(0.3), Value((num(w_29180) - 0.6)), Value(((3.6 * f3_29196) + 0.7)), Value(3.0), Value(1.7), r4_29174, Value((20.0 + (f3_29196 * 4.0))), sh4_29187, Value(less(({ const Value t52260[] = {Value(7.0)}; call(r4_29174, undefined, t52260, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_3309, undefined, t52259, uint32_t(11)); });
} }
if (less(({ const Value t52261[] = {Value(8.0)}; call(r4_29174, undefined, t52261, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t52262 = P15_29173; ({ const Value t52263[] = {Value(0.2), Value(3.5), Value((num(w_29180) - 0.4)), Value(0.2), wood5_29185}; invoke(t52262, NM(476), SITE(32751), t52263, uint32_t(5)); }); });
(void)({ const Value t52264 = P15_29173; ({ const Value t52265[] = {({ Arr* t52266 = array(2); t52266->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_29180) - 0.2)), Value(4.6)})})); spread(t52266, ({ const Value t52267 = global(NM(122), SITE(32752)); ({ const Value t52268[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3234, "", 2, {w_29180}, 2))}; invoke(t52267, NM(123), SITE(32753), t52268, uint32_t(2)); }); })); Value{t52266}; }), wood5_29185, Value(1.0)}; invoke(t52264, NM(210), SITE(32754), t52265, uint32_t(3)); }); });
if ((fl_29181 > 2.0)) {
(void)({ const Value t52269 = P15_29173; ({ const Value t52270[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_29180) - 0.3)), Value(4.6)}), listed({Value((num(w_29180) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_29180) - 0.1)), Value(7.0)})})}), wood5_29185, Value(1.4)}; invoke(t52269, NM(210), SITE(32755), t52270, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t52271[] = {Value(9.0)}; call(r4_29174, undefined, t52271, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t52272[] = {K2_29172, i_29176}; call(G.day10_3080, undefined, t52272, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t52273 = K2_29172; ({ const Value t52274[] = {add(add(X_29178, Value(x_29189)), Value(1.6)), Value(60.0), ({ Obj* t52275 = object(3); copyInto(t52275, ({ const Value t52276 = K2_29172; ({ const Value t52277[] = {i_29176}; invoke(t52276, NM(631), SITE(32756), t52277, uint32_t(1)); }); })); t52275->put(NM(361), TX(1320)); t52275->put(NM(801), TX(1384)); Value{t52275}; })}; invoke(t52273, NM(505), SITE(32757), t52274, uint32_t(3)); }); });
}
if (less(get(L5_29179, NM(65), SITE(32758)), Value(0.01), 1)) {
(void)({ const Value t52278[] = {K2_29172, P15_29173, listed({listed({Value(x_29189), Value(3.1)})}), G.WARM17_3286, Value(1.0), Value(2.0)}; call(G.lampRow_3234, undefined, t52278, uint32_t(6)); });
}
return undefined;
}
Value w3232(const Call& c) { (void)c;  return Value(f3232(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 105431
Value w3240(const Call& c) { (void)c;   const double w_29211 = num(c.fn->held_()[0]); const double h4_29239 = num(c.fn->held_()[1]);  Value __29241 = c[0]; Value e_29242 = c[1]; 
return listed({listed({Value((1.0 + (((w_29211 - 2.0) * num(add(e_29242, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_29211 - 2.0) * num(add(e_29242, Value(1.0)))) / 6.0))), Value(h4_29239)})});
}
// over15 109666
Value f3282(Value K2_29704, Value n3_29705, Value z_29706, Value i0_29707, Value N8_29708, Value x02_29709, Value dx_29710, Value SP_29711, Value Y_29712) { Globals& G = *now_; 
if (truthy(({ const Value t53296[] = {K2_29704, TX(646)}; call(G.either_3444, undefined, t53296, uint32_t(2)); }))) {
{
if (equal(z_29706, Value(3600.0))) {
(void)f3260(K2_29704);
}
if (truthy(({ const Value t53300 = ({ const Value t53299 = ({ const Value t53297[] = {K2_29704, TX(2234)}; call(G.either_3444, undefined, t53297, uint32_t(2)); }); truthy(t53299) ? t53299 : ({ const Value t53298[] = {K2_29704, TX(2235)}; call(G.either_3444, undefined, t53298, uint32_t(2)); }); }); !truthy(t53300) ? t53300 : element(G.WALL3_3446, z_29706); }))) {
(void)f3262(K2_29704, n3_29705, z_29706, i0_29707, N8_29708, x02_29709, dx_29710, SP_29711, Y_29712);
}
if (truthy(({ const bool t53304 = (equal(z_29706, Value(95.0)) || equal(z_29706, Value(68.0))); !t53304 ? Value(t53304) : ({ const Value t53303 = get(({ Value t53301 = get(K2_29704, NM(646), SITE(33378)); element(t53301, get(K2_29704, NM(647), SITE(33379))); }), NM(1408), SITE(33380)); truthy(t53303) ? t53303 : get(({ Value t53302 = get(K2_29704, NM(646), SITE(33381)); element(t53302, get(K2_29704, NM(649), SITE(33382))); }), NM(1408), SITE(33383)); }); }))) {
(void)f3120(K2_29704, z_29706, i0_29707, N8_29708, x02_29709, dx_29710, SP_29711, Y_29712, G.SAND2_3418);
}
if (truthy(({ const bool t53306 = equal(z_29706, Value(95.0)); !t53306 ? Value(t53306) : ({ const Value t53305[] = {K2_29704, TX(2234)}; call(G.either_3444, undefined, t53305, uint32_t(2)); }); }))) {
(void)f3267(K2_29704);
}
}
}
if (truthy(({ const bool t53310 = (equal(z_29706, Value(3600.0)) || equal(z_29706, Value(7500.0))); !t53310 ? Value(t53310) : ({ const Value t53309 = ({ const Value t53307[] = {K2_29704, TX(2185)}; call(G.either_3444, undefined, t53307, uint32_t(2)); }); truthy(t53309) ? t53309 : ({ const Value t53308[] = {K2_29704, TX(492)}; call(G.either_3444, undefined, t53308, uint32_t(2)); }); }); }))) {
(void)f3264(K2_29704, n3_29705, z_29706, i0_29707, N8_29708, x02_29709, dx_29710, SP_29711, Y_29712);
}
if (truthy(({ const Value t53311[] = {K2_29704, TX(2237)}; call(G.either_3444, undefined, t53311, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_3447, z_29706))) {
(void)f3275(K2_29704, n3_29705, z_29706, i0_29707, N8_29708, x02_29709, dx_29710, SP_29711, Y_29712);
}
if (truthy(element(G.POOLS_3449, z_29706))) {
(void)f3277(K2_29704, n3_29705, z_29706, i0_29707, N8_29708, dx_29710);
}
if (truthy(element(G.BLADES_3448, z_29706))) {
(void)f3279(K2_29704, n3_29705, z_29706, i0_29707, N8_29708, x02_29709, dx_29710, SP_29711, Y_29712);
}
if (equal(z_29706, Value(68.0))) {
(void)f3270(K2_29704);
}
}
}
if (truthy(({ const Value t53313 = ({ const Value t53312[] = {K2_29704, TX(2238)}; call(G.either_3444, undefined, t53312, uint32_t(2)); }); !truthy(t53313) ? t53313 : element(G.ROWS_2_3450, z_29706); }))) {
(void)f3280(K2_29704, n3_29705, z_29706, i0_29707, N8_29708, x02_29709, dx_29710, SP_29711, Y_29712);
}
return undefined;
}
Value w3282(const Call& c) { (void)c;  return Value(f3282(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// blackwater 111693
Value f3319(Value K2_29953, Value n3_29954, Value z_29955, Value i0_29956, Value N8_29957, Value dx_29958) { Globals& G = *now_; 
const Value t53850 = K2_29953; needObject(t53850); Value c2_29959 = get(t53850, NM(186), SITE(33678)); Value css12_29960 = get(t53850, NM(555), SITE(33679)); Value mixc18_29961 = get(t53850, NM(556), SITE(33680)); Value L5_29962 = get(t53850, NM(207), SITE(33681)); Value world_29963 = get(t53850, NM(500), SITE(33682)); Value PX_29964 = get(t53850, NM(592), SITE(33683)); Value PY_29965 = get(t53850, NM(593), SITE(33684)); Value land2_29966 = get(t53850, NM(104), SITE(33685)); Value f3_29967 = get(t53850, NM(116), SITE(33686)); Value dz_29968 = get(t53850, NM(587), SITE(33687)); Value G22_29969 = element(G.WET_3515, z_29955); double m3_29970 = (num(f3_29967) / num(add(z_29955, dz_29968))); double a2_29971 = (std::floor(((num(i0_29956) * num(dx_29958)) / num(G22_29969))) - 1.0); double b_29972 = (std::ceil(((num(add(i0_29956, N8_29957)) * num(dx_29958)) / num(G22_29969))) + 1.0); Value water5_29973 = ({ const Value t53851[] = {({ const Value t53852[] = {({ const Value t53853 = L5_29962; ({ const Value t53854[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t53853, NM(193), SITE(33688), t53854, uint32_t(1)); }); }), (truthy(get(L5_29962, NM(602), SITE(33692))) ? ({ const Value t53855[] = {get(L5_29962, NM(579), SITE(33689)), get(L5_29962, NM(13), SITE(33690)), Value(0.3)}; call(mixc18_29961, undefined, t53855, uint32_t(3)); }) : get(L5_29962, NM(579), SITE(33691))), Value(0.3)}; call(mixc18_29961, undefined, t53852, uint32_t(3)); }), get(L5_29962, NM(104), SITE(33693)), Value(0.2)}; call(mixc18_29961, undefined, t53851, uint32_t(3)); }); Value weed_29974 = ({ const Value t53856 = K2_29953; ({ const Value t53857[] = {z_29955, ({ const Value t53858 = L5_29962; ({ const Value t53859[] = {listed({Value(124.0), Value(140.0), Value(88.0)})}; invoke(t53858, NM(193), SITE(33694), t53859, uint32_t(1)); }); })}; invoke(t53856, NM(372), SITE(33695), t53857, uint32_t(2)); }); }); double deep4_29975 = ({ Value t53862 = ({ const Value t53860[] = {Value(0.0), Value((num(z_29955) * 0.7))}; call(PY_29965, undefined, t53860, uint32_t(2)); }); (num(t53862) - num(({ const Value t53861[] = {Value(0.0), z_29955}; call(PY_29965, undefined, t53861, uint32_t(2)); }))); }); Value l_29976 = Value(array());
if (equal(z_29955, Value(68.0))) {
{
(void)f3317(K2_29953, water5_29973, weed_29974);
return undefined;
}
}
{ Box* i_29977 = box(Value(a2_29971));
for (bool t53863 = false;; t53863 = true) { if (t53863) { i_29977 = box(i_29977->v); (i_29977->v = Value((num(i_29977->v) + 1.0)));
 } if (!less(i_29977->v, Value(b_29972), 2)) break;
{

if (less(f3320(0.0, world_29963, n3_29954, i_29977), Value(0.84), 1)) {
continue;
}
double X_29979 = (num(({ Value t53864 = i_29977->v; add(t53864, f3320(1.0, world_29963, n3_29954, i_29977)); })) * num(G22_29969));
if (less(({ const Value t53865[] = {K2_29953, Value(X_29979), TX(2248)}; call(G.share6_3514, undefined, t53865, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_29980 = ((num(G22_29969) * (0.4 + (0.4 * num(f3320(2.0, world_29963, n3_29954, i_29977))))) * m3_29970);
if ((({ Value t53866 = f3321((-1.0), land2_29966, n3_29954, f3_29967, X_29979, w_29980, m3_29970, dx_29958); Value t53867 = f3321(0.0, land2_29966, n3_29954, f3_29967, X_29979, w_29980, m3_29970, dx_29958); Jmin(Jmin(num(t53866), num(t53867)), num(f3321(1.0, land2_29966, n3_29954, f3_29967, X_29979, w_29980, m3_29970, dx_29958))); }) < 1.0)) {
continue;
}
Value y_29982 = ({ const Value t53868[] = {f3321(0.0, land2_29966, n3_29954, f3_29967, X_29979, w_29980, m3_29970, dx_29958), z_29955}; call(PY_29965, undefined, t53868, uint32_t(2)); });
(void)({ const Value t53869 = l_29976; ({ const Value t53870[] = {listed({({ const Value t53871[] = {Value(X_29979), z_29955}; call(PX_29964, undefined, t53871, uint32_t(2)); }), add(y_29982, Value((deep4_29975 * (0.1 + (0.4 * num(f3320(3.0, world_29963, n3_29954, i_29977))))))), Value(w_29980), Value(Jmax(1.0, Jmin((deep4_29975 * 0.3), (w_29980 * 0.13)))), i_29977->v})}; invoke(t53869, NM(2), SITE(33696), t53870, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_29976, SITE(33697)))) {
return undefined;
}
(void)({ const Value t53872 = c2_29959; invoke(t53872, NM(119), SITE(33698), nullptr, uint32_t(0)); });
for (Walk t53873(l_29976); t53873.next();) { const Value t53874 = listOf(t53873.now()); Value x_29985 = element(t53874, 0.0); Value y_29986 = element(t53874, 1.0); Value w_29987 = element(t53874, 2.0); Value h4_29988 = element(t53874, 3.0);
{
(void)({ const Value t53875 = c2_29959; ({ const Value t53876[] = {add(x_29985, Value((num(w_29987) * 1.05))), y_29986}; invoke(t53875, NM(326), SITE(33699), t53876, uint32_t(2)); }); });
(void)({ const Value t53877 = c2_29959; ({ const Value t53878[] = {x_29985, Value((num(y_29986) - (num(h4_29988) * 0.1))), Value((num(w_29987) * 1.05)), Value((num(h4_29988) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t53877, NM(324), SITE(33700), t53878, uint32_t(7)); }); });
}
}
(void)({ const Value t53880 = ({ const Value t53879[] = {weed_29974}; call(css12_29960, undefined, t53879, uint32_t(1)); }); set(c2_29959, NM(27), t53880, SITE(33701)); t53880; });
(void)({ const Value t53881 = c2_29959; invoke(t53881, NM(204), SITE(33702), nullptr, uint32_t(0)); });
(void)({ const Value t53882 = c2_29959; invoke(t53882, NM(119), SITE(33703), nullptr, uint32_t(0)); });
for (Walk t53883(l_29976); t53883.next();) { const Value t53884 = listOf(t53883.now()); Value x_29989 = element(t53884, 0.0); Value y_29990 = element(t53884, 1.0); Value w_29991 = element(t53884, 2.0); Value h4_29992 = element(t53884, 3.0); Value i_29993 = element(t53884, 4.0);
{
(void)({ const Value t53885 = c2_29959; ({ const Value t53886[] = {add(x_29989, w_29991), y_29990}; invoke(t53885, NM(326), SITE(33704), t53886, uint32_t(2)); }); });
(void)({ const Value t53887 = c2_29959; ({ const Value t53888[] = {x_29989, y_29990, w_29991, h4_29992, Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t53887, NM(324), SITE(33705), t53888, uint32_t(7)); }); });
(void)({ const Value t53889 = c2_29959; ({ const Value t53890[] = {({ Value t53892 = add(x_29989, Value((num(w_29991) * (0.4 - num(({ const Value t53891[] = {i_29993, Value(3.0)}; call(G.hash_268, undefined, t53891, uint32_t(2)); })))))); add(t53892, Value((num(w_29991) * 0.6))); }), add(y_29990, Value((num(h4_29992) * 0.4)))}; invoke(t53889, NM(326), SITE(33706), t53890, uint32_t(2)); }); });
(void)({ const Value t53893 = c2_29959; ({ const Value t53894[] = {add(x_29989, Value((num(w_29991) * (0.4 - num(({ const Value t53895[] = {i_29993, Value(3.0)}; call(G.hash_268, undefined, t53895, uint32_t(2)); })))))), add(y_29990, Value((num(h4_29992) * 0.4))), Value((num(w_29991) * 0.6)), Value((num(h4_29992) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t53893, NM(324), SITE(33707), t53894, uint32_t(7)); }); });
}
}
(void)({ const Value t53897 = ({ const Value t53896[] = {water5_29973}; call(css12_29960, undefined, t53896, uint32_t(1)); }); set(c2_29959, NM(27), t53897, SITE(33708)); t53897; });
(void)({ const Value t53898 = c2_29959; invoke(t53898, NM(204), SITE(33709), nullptr, uint32_t(0)); });
if (less(get(L5_29962, NM(576), SITE(33710)), Value(0.05), 1)) {
{
(void)({ const Value t53899 = c2_29959; invoke(t53899, NM(119), SITE(33711), nullptr, uint32_t(0)); });
for (Walk t53900(l_29976); t53900.next();) { const Value t53901 = listOf(t53900.now()); Value x_29994 = element(t53901, 0.0); Value y_29995 = element(t53901, 1.0); Value w_29996 = element(t53901, 2.0); Value h4_29997 = element(t53901, 3.0); Value i_29998 = element(t53901, 4.0);
{ double e_29999 = 0.0;
for (; (e_29999 < 3.0); (e_29999 = (e_29999 + 1.0))) {
{
Value u_30000 = add(x_29994, Value(({ double t53904 = (num(w_29996) * 1.5); (t53904 * (num(({ const Value t53903[] = {i_29998, Value(e_29999), Value(5.0)}; call(G.hash_268, undefined, t53903, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t53905 = c2_29959; ({ const Value t53906[] = {u_30000, Value((num(y_29995) - (num(h4_29997) * 0.5))), Value((num(w_29996) * (0.12 + (0.2 * num(({ const Value t53907[] = {i_29998, Value(e_29999), Value(6.0)}; call(G.hash_268, undefined, t53907, uint32_t(3)); })))))), Value(0.8)}; invoke(t53905, NM(120), SITE(33712), t53906, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t53910 = ({ const Value t53908[] = {({ const Value t53909[] = {get(L5_29962, NM(579), SITE(33713)), G.WHITE18_3476, Value(0.3)}; call(mixc18_29961, undefined, t53909, uint32_t(3)); }), Value((0.26 * num(get(L5_29962, NM(576), SITE(33714)))))}; call(css12_29960, undefined, t53908, uint32_t(2)); }); set(c2_29959, NM(27), t53910, SITE(33715)); t53910; });
(void)({ const Value t53911 = c2_29959; invoke(t53911, NM(204), SITE(33716), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 115049
Value w3373(const Call& c) { (void)c;   const Value id_30501 = c.fn->held_()[0];  Value q2_30502 = c[0]; 
return Value(equal(get(q2_30502, NM(80), SITE(34597)), id_30501));
}
// table8 117370
Value f3492(Value K2_31247, Value Q6_31248, double X_31249, double z_31250, bool taken_31251) { Globals& G = *now_; 
if (truthy(get(K2_31247, NM(1720), SITE(35528)))) {
return undefined;
}
double m3_31252 = ({ Value t56912 = get(K2_31247, NM(116), SITE(35529)); (num(t56912) / num(add(Value(z_31250), get(K2_31247, NM(587), SITE(35530))))); }); Value P15_31253 = ({ const Value t56913[] = {K2_31247, ({ const Value t56914 = K2_31247; ({ const Value t56915[] = {Value(X_31249), Value(z_31250)}; invoke(t56914, NM(592), SITE(35531), t56915, uint32_t(2)); }); }), ({ const Value t56916 = K2_31247; ({ const Value t56917[] = {add(({ const Value t56918 = Q6_31248; ({ const Value t56919[] = {Value(X_31249)}; invoke(t56918, NM(640), SITE(35532), t56919, uint32_t(1)); }); }), Value(0.3)), Value(z_31250)}; invoke(t56916, NM(593), SITE(35533), t56917, uint32_t(2)); }); }), Value(m3_31252), ({ const Value t56920 = K2_31247; ({ const Value t56921[] = {get(K2_31247, NM(49), SITE(35534)), Value(0.6)}; invoke(t56920, NM(555), SITE(35535), t56921, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t56913, uint32_t(5)); });
(void)({ const double t56922 = 0.8; set(get(K2_31247, NM(186), SITE(35536)), NM(290), Value(t56922), SITE(35537)); t56922; });
for (Walk t56923(listed({Value((-1.0)), Value(1.0)})); t56923.next();) { Value s2_31256 = t56923.now();
(void)({ const Value t56924 = P15_31253; ({ const Value t56925[] = {listed({listed({listed({Value((num(s2_31256) * 0.75)), Value(0.0)}), listed({Value((num(s2_31256) * 0.75)), Value(0.46)}), listed({Value((num(s2_31256) * 1.02)), Value(0.46)}), listed({Value((num(s2_31256) * 1.06)), Value(0.95)})})}), f3493(listed({Value(170.0), Value(150.0), Value(120.0)}), K2_31247), Value(Jmax(1.0, (0.06 * m3_31252)))}; invoke(t56924, NM(210), SITE(35538), t56925, uint32_t(3)); }); });
}
if (taken_31251) {
{
double id_31257 = std::floor((num(({ const Value t56926[] = {Value(double(i32((X_31249 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t56926, uint32_t(2)); })) * 1000000.0));
(void)f3441(K2_31247, Value((X_31249 - 0.8)), Value(z_31250), ({ Obj* t56927 = object(5); copyInto(t56927, f3438(Value(id_31257))); t56927->put(NM(361), element(listed({TX(1463), TX(1464), TX(1619)}), Jmod(id_31257, 3.0))); t56927->put(NM(370), Value(1.0)); t56927->put(NM(508), Value(0.0)); t56927->put(NM(80), Value(id_31257)); Value{t56927}; }), -0.0);
if (truthy(Jmod(id_31257, 4.0))) {
(void)f3441(K2_31247, Value((X_31249 + 0.8)), Value(z_31250), ({ Obj* t56928 = object(5); copyInto(t56928, f3438(Value((id_31257 + 3.0)))); t56928->put(NM(361), element(listed({TX(1464), TX(1463)}), Jmod(id_31257, 2.0))); t56928->put(NM(370), Value((-1.0))); t56928->put(NM(508), Value(0.0)); t56928->put(NM(80), Value((id_31257 + 2.0))); Value{t56928}; }), 0.0);
}
}
}
(void)({ const Value t56929 = P15_31253; ({ const Value t56930[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f3493(listed({Value(206.0), Value(196.0), Value(176.0)}), K2_31247), Value(true)}; invoke(t56929, NM(476), SITE(35539), t56930, uint32_t(6)); }); });
(void)({ const Value t56931 = P15_31253; ({ const Value t56932[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f3493(listed({Value(120.0), Value(126.0), Value(130.0)}), K2_31247), Value(Jmax(1.0, (0.07 * m3_31252)))}; invoke(t56931, NM(210), SITE(35540), t56932, uint32_t(3)); }); });
return undefined;
}
// basalt 117719
Value f3529(double z_31475, double hi_31476, Value K2_31431, Value Q6_31432) { 
return f3416(K2_31431, Q6_31432, Value(z_31475), made(SHAPE(573), {TX(2335), Value(33.0), Value(1.0), listed({Value((hi_31476 * 0.4)), Value(hi_31476)}), Value(7.0)}));
}
// bend2 118384
Value f3605(Value a2_31964, Value b_31965, Value t_31966, Value s2_31967, Value world_31968, Value hour_31969) { Globals& G = *now_; if (missing(hour_31969)) hour_31969 = Value(12.0); 
double v_31970 = (truthy(world_31968) ? Jround((num(({ const Value t58691[] = {world_31968, s2_31967}; call(G.depthAt_3615, undefined, t58691, uint32_t(2)); })) * 40.0)) : 0.0); double d_31971 = (truthy(v_31970) ? Jround((num(({ const Value t58692[] = {Value(Jmod((Jmod(num(hour_31969), 24.0) + 24.0), 24.0))}; call(G.lampDay_3682, undefined, t58692, uint32_t(1)); })) * 30.0)) : 0.0); double g_31972 = (truthy(d_31971) ? Jround((num(({ const Value t58693[] = {world_31968, s2_31967}; call(G.lampOf_3614, undefined, t58693, uint32_t(2)); })) * 24.0)) : 0.0); double k_31973 = ((((v_31970 * 100.0) + d_31971) * 100.0) + g_31972);
Value q2_31974 = ({ const Value t58694 = G.bends_3730; ({ const Value t58695[] = {Value(k_31973)}; invoke(t58694, NM(75), SITE(36611), t58695, uint32_t(1)); }); });
if (!truthy(q2_31974)) {
{
if (less(get(G.bends_3730, NM(111), SITE(36612)), Value(400.0), 1)) {
(void)({ const Value t58696 = G.bends_3730; invoke(t58696, NM(530), SITE(36613), nullptr, uint32_t(0)); });
}
(void)({ const Value t58697 = G.bends_3730; ({ const Value t58698[] = {Value(k_31973), (q2_31974 = f3606((v_31970 / 40.0), (d_31971 / 30.0), (g_31972 / 24.0)))}; invoke(t58697, NM(76), SITE(36614), t58698, uint32_t(2)); }); });
}
}
return q2_31974;
}
Value w3605(const Call& c) { (void)c;  return Value(f3605(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 120362
Value w3686(const Call& c) { (void)c;   const double N8_32661 = num(c.fn->held_()[0]); const Value x_32657 = c.fn->held_()[1];  Value __32664 = c[0]; Value q2_32665 = c[1]; 
double u_32666 = (((num(q2_32665) / (N8_32661 - 1.0)) * 2.0) - 1.0);
return listed({add(x_32657, Value((u_32666 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_32666 * u_32666)))))});
}
// function 123540
Value w3883(const Call& c) { (void)c;     Value q2_34120 = c[0]; 
return Value(equal(({ Value t63531; t63531 = ({ const Value t63532 = q2_34120; if (t63532.none()) goto L63530; get(t63532, NM(256), SITE(39303)); }); L63530: t63531; }), TX(2392)));
}
// function 124088
Value w3937(const Call& c) { (void)c;     Value K3_34488 = c[0]; Value P15_34489 = c[1]; Value r4_34490 = c[2]; Value i_34491 = c[3]; Value G22_34492 = c[4]; Value X_34493 = c[5]; 
double n3_34494 = std::fabs(num(i_34491));
if (less(({ const Value t64383[] = {Value(1.0)}; call(r4_34490, undefined, t64383, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3938(K3_34488, P15_34489, (num(G22_34492) / 2.0), 10.0, Value(n3_34494));
}
} else {
if (less(({ const Value t64384[] = {Value(1.0)}; call(r4_34490, undefined, t64384, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3929(K3_34488, P15_34489, 0.2, (num(G22_34492) * 0.48), (n3_34494 * 2.0), X_34493);
(void)({ double t64385 = (num(G22_34492) * 0.52); f3929(K3_34488, P15_34489, t64385, (num(G22_34492) * 0.46), ((n3_34494 * 2.0) + 1.0), X_34493); });
}
} else {
(void)f3931(K3_34488, P15_34489, 0.3, (num(G22_34492) - 0.8), n3_34494, X_34493);
}
}
return undefined;
}
// templehall 124422
Value f3955(Value K2_34647, Value i_34648, Value T6_34649) { Globals& G = *now_; 
Value P15_34650 = ({ const Value t64927[] = {K2_34647, T6_34649}; call(G.at10_4012, undefined, t64927, uint32_t(2)); }); Value s2_34651 = get(i_34648, NM(492), SITE(39990)); double w_34652 = (20.0 + (8.0 * num(({ const Value t64928 = T6_34649; ({ const Value t64929[] = {Value(1.0)}; invoke(t64928, NM(61), SITE(39991), t64929, uint32_t(1)); }); }))));
(void)({ const Value t64930[] = {K2_34647, P15_34650, listed({listed({Value(((-w_34652) * 0.82)), Value(11.0), TX(2431)}), listed({Value((w_34652 * 0.8)), Value(10.0), TX(2477)}), listed({Value((w_34652 * 1.02)), Value(8.0), TX(2439)})}), s2_34651}; call(G.trees_4017, undefined, t64930, uint32_t(4)); });
(void)f3915(K2_34647, P15_34650, 0.0, w_34652, made(SHAPE(640), {s2_34651, Value(less(({ const Value t64931 = T6_34649; ({ const Value t64932[] = {Value(2.0)}; invoke(t64931, NM(61), SITE(39992), t64932, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t64934 = listed({TX(2497), TX(2498), TX(2499), TX(2500)}); element(t64934, ({ const Value t64933[] = {s2_34651, Value(4.0)}; call(G.mod2_3958, undefined, t64933, uint32_t(2)); })); })}));
for (Walk t64935(listed({Value(((-w_34652) * 0.56)), Value((w_34652 * 0.56))})); t64935.next();) { Value a2_34654 = t64935.now();
(void)({ const Value t64936[] = {K2_34647, P15_34650, a2_34654, Value(2.4)}; call(G.lantern_4006, undefined, t64936, uint32_t(4)); });
}
(void)f3956(K2_34647, P15_34650, ((-w_34652) * 0.98), s2_34651);
Value t_34653 = ({ const Value t64937[] = {K2_34647}; call(G.hourOf_3893, undefined, t64937, uint32_t(1)); });
if ((less(t_34653, Value(6.0), 1) && less(t_34653, Value(18.0), 0))) {
(void)({ const Value t64938[] = {K2_34647, add(get(i_34648, NM(103), SITE(39993)), Value(3.0)), Value((num(get(i_34648, NM(493), SITE(39994))) - 0.4)), Value(3.0), s2_34651, Value((w_34652 * 0.6))}; call(G.crowd3_4014, undefined, t64938, uint32_t(6)); });
}
return undefined;
}
Value w3955(const Call& c) { (void)c;  return Value(f3955(c[0], c[1], c[2])); }
// function 126015
Value w4010(const Call& c) { (void)c;     Value v_35159 = c[0]; 
return Value((num(v_35159) * 0.9));
}
// function 129117
Value w4046(const Call& c) { (void)c;   const double sun_35458 = num(c.fn->held_()[0]); Box* e_35452 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_35453 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_35428 = c.fn->held_()[3];  Value v_35461 = c[0]; 
return Value(({ double t66829 = (num(v_35461) * sun_35458); (t66829 * (0.96 + (0.08 * num(({ Value t66828 = add(Value(30.0), e_35452->v); f4043(t66828, i_35453->v, seed2_35428); }))))); }));
}
// dress7 130071
Value f4209(Value sc_36477, Value out10_36478, Value S03_36479, Value S110_36480, Value all6_36481, Value bri_36482) { Globals& G = *now_; 
Value w_36483 = get(sc_36477, NM(4), SITE(42233)); Value st6_36484 = get(sc_36477, NM(268), SITE(42234)); Value sd_36485 = get(w_36483, NM(492), SITE(42235)); const Value t68480 = listOf(({ const Value t68479 = ({ Value t68478 = G.ON_4229; element(t68478, get(get(w_36483, NM(104), SITE(42236)), NM(80), SITE(42237))); }); truthy(t68479) ? t68479 : get(G.ON_4229, NM(799), SITE(42238)); })); Value green5_36486 = element(t68480, 0.0); Value land2_36487 = get(sc_36477, NM(104), SITE(42239)); Value g_36488 = ({ const Value t68481 = st6_36484; ({ const Value t68482[] = {Value(9.0), add(S03_36479, Value(50.0))}; invoke(t68481, NM(1805), SITE(42240), t68482, uint32_t(2)); }); }); Value look7_36489 = ({ Value t68484 = (less(get(sc_36477, NM(613), SITE(42241)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t68484, ({ const Value t68483 = get(st6_36484, NM(1460), SITE(42242)); truthy(t68483) ? t68483 : TX(2); })); }); double thin4_36490 = (equal(get(get(w_36483, NM(104), SITE(42245)), NM(80), SITE(42246)), TX(48)) ? 0.8 : (equal(get(get(w_36483, NM(104), SITE(42243)), NM(80), SITE(42244)), TX(493)) ? 0.5 : 1.0)); bool sand__36491 = (equal(get(get(w_36483, NM(104), SITE(42247)), NM(80), SITE(42248)), TX(48)) && !truthy(get(sc_36477, NM(606), SITE(42249)))); double near15_36492 = (((equal(get(get(w_36483, NM(104), SITE(42250)), NM(80), SITE(42251)), TX(509)) || equal(get(get(w_36483, NM(104), SITE(42252)), NM(80), SITE(42253)), TX(560))) || sand__36491) ? 0.72 : 1.0);
for (Walk t68485(bri_36482); t68485.next();) { Value b_36493 = t68485.now();
{
const Value t68489 = listOf(({ const Value t68486 = w_36483; ({ const Value t68487[] = {Value((num(({ Value t68488 = get(b_36493, NM(103), SITE(42254)); add(t68488, get(b_36493, NM(101), SITE(42255))); })) / 2.0))}; invoke(t68486, NM(684), SITE(42256), t68487, uint32_t(1)); }); })); Value wa_36494 = element(t68489, 0.0); Value wb_36495 = element(t68489, 1.0); Value wt_36496 = element(t68489, 2.0); Value wash__36497 = (less(wt_36496, Value(0.5), 0) ? wa_36494 : wb_36495); bool hill__36498 = (equal(get(get(w_36483, NM(104), SITE(42257)), NM(80), SITE(42258)), TX(509)) && !!truthy(get(element(get(land2_36487, NM(646), SITE(42259)), wash__36497), NM(1671), SITE(42260))));
if (truthy(({ const Value t68492 = ({ const Value t68491 = ({ const Value t68490 = get(b_36493, NM(137), SITE(42261)); truthy(t68490) ? t68490 : Value(less(get(b_36493, NM(718), SITE(42262)), Value(7.0), 0)); }); truthy(t68491) ? t68491 : Value(less(S110_36480, Value((num(get(b_36493, NM(103), SITE(42263))) - 150.0)), 0)); }); truthy(t68492) ? t68492 : Value(less(S03_36479, add(get(b_36493, NM(101), SITE(42264)), Value(150.0)), 1)); }))) {
continue;
}
{ Box* j_36499 = box(Value(0.0)); double d_36500 = 5.0;
for (bool t68494 = false;; t68494 = true) { if (t68494) { j_36499 = box(j_36499->v); (j_36499->v = Value((num(j_36499->v) + 1.0)));
(void)(d_36500 = ({ double t68493 = d_36500; (t68493 + ((5.0 + (d_36500 * 0.05)) * near15_36492)); }));
 } if (!(d_36500 < 330.0)) break;
for (Walk t68495(listed({Value((-1.0)), Value(1.0)})); t68495.next();) { Value side8_36501 = t68495.now();
{
double G22_36502 = ((5.0 + (d_36500 * 0.045)) * near15_36492);
{ Box* i_36503 = box(Value(std::ceil((num(S03_36479) / G22_36502))));
for (bool t68496 = false;; t68496 = true) { if (t68496) { i_36503 = box(i_36503->v); (i_36503->v = Value((num(i_36503->v) + 1.0)));
 } if (!less(Value((num(i_36503->v) * G22_36502)), S110_36480, 0)) break;
{
if (less(({ const Value t68497 = get(out10_36478, NM(1806), SITE(42265)); truthy(t68497) ? t68497 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r4_36504 = Value(function(w4210, "r4", 1, {sd_36485, Value(reinterpret_cast<uint64_t>(i_36503), 0), Value(reinterpret_cast<uint64_t>(j_36499), 0), side8_36501}, 2)); double X_36505 = ({ double t68499 = (num(S110_36480) - 0.01); Jmin(t68499, (num(({ Value t68498 = i_36503->v; add(t68498, Value((0.9 * num(f4210(Value(0.0), sd_36485, i_36503, j_36499, side8_36501))))); })) * G22_36502)); }); double D11_36506 = ({ double t68500 = d_36500; (t68500 * (1.0 + (0.1 * (num(f4210(Value(1.0), sd_36485, i_36503, j_36499, side8_36501)) - 0.5)))); }); double z_36507 = ((less(side8_36501, Value(0.0), 0) ? 36.0 : 49.0) + D11_36506); Value own__36508 = ({ const Value t68501 = land2_36487; ({ const Value t68502[] = {Value(X_36505), Value(z_36507), side8_36501}; invoke(t68501, NM(599), SITE(42266), t68502, uint32_t(3)); }); });
if ((less(own__36508, Value(1.5), 0) && (((near15_36492 == 1.0) || (D11_36506 > 45.0)) || ({ double t68504 = std::fabs((X_36505 - (num(({ Value t68503 = get(b_36493, NM(103), SITE(42267)); add(t68503, get(b_36493, NM(101), SITE(42268))); })) / 2.0))); (t68504 > ((num(get(b_36493, NM(85), SITE(42269))) / 2.0) + 40.0)); })))) {
continue;
}
Value p_36509 = ({ const Value t68505 = sc_36477; ({ const Value t68506[] = {Value(X_36505), out10_36478}; invoke(t68505, NM(178), SITE(42270), t68506, uint32_t(2)); }); }); Value edge7_36510 = (less(side8_36501, Value(0.0), 0) ? get(p_36509, NM(1784), SITE(42271)) : get(p_36509, NM(1785), SITE(42272))); Value o_36511 = add(edge7_36510, Value(D11_36506));
if (((((X_36505 > (num(get(b_36493, NM(103), SITE(42273))) - 2.0)) && less(Value(X_36505), add(get(b_36493, NM(101), SITE(42274)), Value(2.0)), 0)) && (D11_36506 < 4.0)) || ((D11_36506 < 13.0) && ({ Value t68507 = f4210(Value(8.0), sd_36485, i_36503, j_36499, side8_36501); less(t68507, Value(((equal(get(get(w_36483, NM(104), SITE(42275)), NM(80), SITE(42276)), TX(509)) || equal(get(get(w_36483, NM(104), SITE(42277)), NM(80), SITE(42278)), TX(560))) ? 0.4 : 0.75)), 0); })))) {
continue;
}
Value h4_36512 = ({ const Value t68508 = sc_36477; ({ const Value t68509[] = {p_36509, side8_36501, o_36511, Value(X_36505)}; invoke(t68508, NM(1264), SITE(42279), t68509, uint32_t(4)); }); }); Value v_36513 = ((near15_36492 == 1.0) ? own__36508 : Value(Jmax(num(own__36508), ((D11_36506 < 45.0) ? ((num(get(p_36509, NM(542), SITE(42280))) - num(h4_36512)) - 1.0) : 0.0))));
if ((less(v_36513, Value(1.5), 0) || !equal(({ const Value t68510 = sc_36477; ({ const Value t68511[] = {Value(X_36505), ({ const Value t68512 = sc_36477; ({ const Value t68513[] = {p_36509, Value((num(side8_36501) * num(o_36511)))}; invoke(t68512, NM(1807), SITE(42281), t68513, uint32_t(2)); }); }), h4_36512}; invoke(t68510, NM(1592), SITE(42282), t68511, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_36514 = (num(({ const Value t68514 = sc_36477; ({ const Value t68515[] = {({ const Value t68516 = sc_36477; ({ const Value t68517[] = {Value((X_36505 + 3.0)), out10_36478}; invoke(t68516, NM(178), SITE(42283), t68517, uint32_t(2)); }); }), side8_36501, o_36511, Value((X_36505 + 3.0))}; invoke(t68514, NM(1264), SITE(42284), t68515, uint32_t(4)); }); })) - num(h4_36512)); double hd_36515 = (num(({ const Value t68518 = sc_36477; ({ const Value t68519[] = {p_36509, side8_36501, add(o_36511, Value(3.0)), Value(X_36505)}; invoke(t68518, NM(1264), SITE(42285), t68519, uint32_t(4)); }); })) - num(h4_36512)); double steep3_36516 = (Jhypot(hx7_36514, hd_36515) / 3.0); double deep__36517 = ({ double t68521 = (num(get(b_36493, NM(718), SITE(42286))) - num(v_36513)); Jmax(t68521, (num(h4_36512) - ({ Value t68520 = get(p_36509, NM(542), SITE(42287)); (num(t68520) - num(get(b_36493, NM(718), SITE(42288)))); }))); }); Value foot8_36518 = ({ const Value t68522[] = {v_36513, Value((num(get(b_36493, NM(718), SITE(42289))) * 0.5)), Value((num(get(b_36493, NM(718), SITE(42290))) * 0.9))}; call(G.ease_267, undefined, t68522, uint32_t(3)); }); Value fan2_36519 = (((steep3_36516 > 0.45) && (steep3_36516 < 0.95)) ? ({ const Value t68523 = sc_36477; ({ const Value t68524[] = {Value(X_36505), Value(z_36507), side8_36501, v_36513}; invoke(t68523, NM(191), SITE(42291), t68524, uint32_t(4)); }); }) : Value(0.0)); bool wall6_36520 = (steep3_36516 > 0.75); bool hollow_36521 = ((wall6_36520 && (steep3_36516 < 1.7)) && ({ Value t68534 = add(h4_36512, Value(1.2)); less(t68534, Value((0.5 * num(({ Value t68533 = ({ const Value t68525 = sc_36477; ({ const Value t68526[] = {({ const Value t68527 = sc_36477; ({ const Value t68528[] = {Value((X_36505 + 7.0)), out10_36478}; invoke(t68527, NM(178), SITE(42292), t68528, uint32_t(2)); }); }), side8_36501, o_36511, Value((X_36505 + 7.0))}; invoke(t68525, NM(1264), SITE(42293), t68526, uint32_t(4)); }); }); add(t68533, ({ const Value t68529 = sc_36477; ({ const Value t68530[] = {({ const Value t68531 = sc_36477; ({ const Value t68532[] = {Value((X_36505 - 7.0)), out10_36478}; invoke(t68531, NM(178), SITE(42294), t68532, uint32_t(2)); }); }), side8_36501, o_36511, Value((X_36505 - 7.0))}; invoke(t68529, NM(1264), SITE(42295), t68530, uint32_t(4)); }); })); })))), 0); })); bool humid_36522 = (equal(get(get(w_36483, NM(104), SITE(42296)), NM(80), SITE(42297)), TX(509)) || equal(get(get(w_36483, NM(104), SITE(42298)), NM(80), SITE(42299)), TX(560))); Value at__36523 = (humid_36522 ? f4085(land2_36487, b_36493, z_36507, side8_36501) : ({ double t68538 = (num(({ Value t68535 = get(b_36493, NM(103), SITE(42300)); add(t68535, get(b_36493, NM(101), SITE(42301))); })) / 2.0); add(Value(t68538), ({ const Value t68536 = land2_36487; ({ const Value t68537[] = {b_36493, Value(z_36507), side8_36501}; invoke(t68536, NM(245), SITE(42302), t68537, uint32_t(3)); }); })); })); double brook_36524 = (equal(at__36523, null) ? 99.0 : std::fabs((X_36505 - num(at__36523))));
if ((brook_36524 < 9.0)) {
continue;
}
double patch6_36525 = (0.55 + (0.75 * num(({ const Value t68539[] = {sd_36485, Value(1660.0), Value((X_36505 / 21.0)), Value((z_36507 / 17.0))}; call(G.noise2_270, undefined, t68539, uint32_t(4)); })))); double wood5_36526 = ((equal(get(get(w_36483, NM(104), SITE(42303)), NM(80), SITE(42304)), TX(56)) || equal(get(get(w_36483, NM(104), SITE(42305)), NM(80), SITE(42306)), TX(49))) ? ({ double t68542 = (1.0 - num(({ const Value t68540[] = {Value(steep3_36516), Value(0.85), Value(1.1)}; call(G.ease_267, undefined, t68540, uint32_t(3)); }))); (t68542 * num(({ const Value t68541[] = {v_36513, Value(5.0), Value(16.0)}; call(G.ease_267, undefined, t68541, uint32_t(3)); }))); }) : 0.0); double roof6_36527 = ((humid_36522 && (d_36500 < 300.0)) ? ({ double t68550 = ({ double t68548 = ({ double t68546 = ({ Value t68545 = ({ const Value t68543[] = {v_36513, Value(2.0), Value(7.0)}; call(G.ease_267, undefined, t68543, uint32_t(3)); }); (num(t68545) * num(({ const Value t68544[] = {Value(steep3_36516), Value(0.16), Value(0.36)}; call(G.ease_267, undefined, t68544, uint32_t(3)); }))); }); Jmax(t68546, ((D11_36506 < 185.0) ? f4035(sc_36477, Value(X_36505), Value(z_36507), Value(D11_36506), Value(steep3_36516)) : 0.0)); }); (t68548 * (1.0 - num(({ const Value t68547[] = {Value(steep3_36516), Value(2.5), Value(3.2)}; call(G.ease_267, undefined, t68547, uint32_t(3)); })))); }); (t68550 * num(({ const Value t68549[] = {Value(deep__36517), Value(2.5), Value(5.5)}; call(G.ease_267, undefined, t68549, uint32_t(3)); }))); }) : 0.0); double pStone_36528 = ({ double t68560 = (({ double t68556 = ((roof6_36527 > 0.3) ? (0.12 * (1.0 - num(({ const Value t68551[] = {Value(deep__36517), Value(5.0), Value(9.0)}; call(G.ease_267, undefined, t68551, uint32_t(3)); })))) : 1.0); (t68556 * ({ double t68555 = (0.05 + ({ double t68553 = (0.4 * num(foot8_36518)); (t68553 * num(({ const Value t68552[] = {Value(steep3_36516), Value(0.12), Value(0.5)}; call(G.ease_267, undefined, t68552, uint32_t(3)); }))); })); (t68555 + ({ double t68554 = (1.1 * num(fan2_36519)); (t68554 * (0.4 + (0.6 * num(foot8_36518)))); })); })); }) * patch6_36525); (t68560 + ((equal(get(get(w_36483, NM(104), SITE(42309)), NM(80), SITE(42310)), TX(56)) && (steep3_36516 < 0.4)) ? ({ double t68559 = (0.55 * num(({ const Value t68557[] = {v_36513, Value((num(get(b_36493, NM(718), SITE(42307))) * 0.7)), Value((num(get(b_36493, NM(718), SITE(42308))) * 0.92))}; call(G.ease_267, undefined, t68557, uint32_t(3)); }))); (t68559 * (1.0 - num(({ const Value t68558[] = {Value(brook_36524), Value(14.0), Value(34.0)}; call(G.ease_267, undefined, t68558, uint32_t(3)); })))); }) : 0.0)); }); double pGreen_36529 = (!truthy(green5_36486) ? 0.0 : ((roof6_36527 > 0.3) ? (((0.94 * roof6_36527) * num((hill__36498 ? ({ const Value t68561[] = {Value(0.66), Value(0.2), ({ const Value t68562[] = {Value(steep3_36516), Value(0.65), Value(1.25)}; call(G.ease_267, undefined, t68562, uint32_t(3)); })}; call(G.mix3_265, undefined, t68561, uint32_t(3)); }) : Value(1.0)))) - pStone_36528) : (wall6_36520 ? ((hollow_36521 || (humid_36522 && (steep3_36516 < 1.25))) ? ((humid_36522 ? 0.7 : 0.4) * thin4_36490) : 0.0) : ({ double t68568 = ((thin4_36490 * (0.85 + (0.5 * wood5_36526))) * (1.25 - num(({ const Value t68563[] = {Value((steep3_36516 * 0.42))}; call(G.clamp4_264, undefined, t68563, uint32_t(1)); })))); (t68568 * num(({ const Value t68564[] = {({ Value t68567 = ({ const Value t68565[] = {sd_36485, Value(1661.0), Value((X_36505 / 26.0)), Value((z_36507 / 22.0))}; call(G.noise2_270, undefined, t68565, uint32_t(4)); }); add(t68567, Value((0.5 * num(({ const Value t68566[] = {sd_36485, Value(1662.0), Value((X_36505 / 9.0)), Value((z_36507 / 8.0))}; call(G.noise2_270, undefined, t68566, uint32_t(4)); }))))); }), Value((-0.15)), Value(0.75)}; call(G.ease_267, undefined, t68564, uint32_t(3)); }))); })))); Value q2_36530 = f4210(Value(2.0), sd_36485, i_36503, j_36499, side8_36501);
Value name_36531 = undefined; Value high4_36532 = undefined;
if (sand__36491) {
{
bool edge__36560 = ((less(v_36513, Value((num(get(b_36493, NM(718), SITE(42311))) * 0.72)), 1) && (steep3_36516 < 0.45)) && ({ double t68574 = ({ Value t68573 = ({ const Value t68569 = land2_36487; ({ const Value t68570[] = {Value((X_36505 - 8.0)), Value(z_36507), side8_36501}; invoke(t68569, NM(599), SITE(42312), t68570, uint32_t(3)); }); }); Jmin(num(t68573), num(({ const Value t68571 = land2_36487; ({ const Value t68572[] = {Value((X_36505 + 8.0)), Value(z_36507), side8_36501}; invoke(t68571, NM(599), SITE(42313), t68572, uint32_t(3)); }); }))); }); (t68574 < (num(own__36508) - 1.6)); })); bool slope__36561 = (((steep3_36516 >= 0.3) && (steep3_36516 < 1.0)) && less(v_36513, Value(1.5), 1));
if (((D11_36506 > 6.0) && (edge__36560 ? less(q2_36530, Value((0.92 * num(({ const Value t68575[] = {Value(patch6_36525), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t68575, uint32_t(3)); })))), 0) : (slope__36561 && less(q2_36530, Value(0.72), 0))))) {
{
Value m__36562 = ({ const Value t68576 = element(G.WASH2_4230, wash__36497); truthy(t68576) ? t68576 : get(G.WASH2_4230, NM(1808), SITE(42314)); });
(void)(name_36531 = ({ const Value t68577[] = {(edge__36560 ? element(m__36562, 0.0) : element(m__36562, 1.0)), f4210(Value(4.0), sd_36485, i_36503, j_36499, side8_36501)}; call(G.pickOf4_4231, undefined, t68577, uint32_t(2)); }));
(void)(high4_36532 = (edge__36560 ? Value((2.1 + (2.0 * num(f4210(Value(5.0), sd_36485, i_36503, j_36499, side8_36501))))) : add(Value(1.1), f4210(Value(5.0), sd_36485, i_36503, j_36499, side8_36501))));
}
} else {
if (!less(q2_36530, Value((1.0 - (pStone_36528 * ((steep3_36516 < 0.15) ? 0.15 : 0.55)))), 1)) {
continue;
}
}
}
}
if (((sand__36491 && !truthy(name_36531)) || (!sand__36491 && less(q2_36530, Value(pStone_36528), 0)))) {
{
if (((D11_36506 < 170.0) && (steep3_36516 < 0.95))) {
{ Box* m3_36563 = box(Value(0.0)); double M7_36564 = (less(f4210(Value(9.0), sd_36485, i_36503, j_36499, side8_36501), Value(0.4), 0) ? (2.0 + double(i32((num(f4210(Value(31.0), sd_36485, i_36503, j_36499, side8_36501)) * 2.0)) | i32(0.0))) : 1.0);
for (bool t68578 = false;; t68578 = true) { if (t68578) { m3_36563 = box(m3_36563->v); (m3_36563->v = Value((num(m3_36563->v) + 1.0)));
 } if (!less(m3_36563->v, Value(M7_36564), 0)) break;
(void)({ double t68581 = ({ double t68580 = ({ double t68579 = (sand__36491 ? (0.5 + (1.3 * Jpow(num(f4210(Value(3.0), sd_36485, i_36503, j_36499, side8_36501)), 3.0))) : (0.6 + (2.6 * Jpow(num(f4210(Value(3.0), sd_36485, i_36503, j_36499, side8_36501)), 4.0)))); (t68579 * (1.0 + ((0.5 * num(fan2_36519)) * num(foot8_36518)))); }); (t68580 * (truthy(m3_36563->v) ? 0.55 : 1.0)); }); Value t68582 = (truthy(m3_36563->v) ? Value(function(w4211, "", 1, {r4_36504, Value(reinterpret_cast<uint64_t>(m3_36563), 0), sd_36485, Value(reinterpret_cast<uint64_t>(i_36503), 0), Value(reinterpret_cast<uint64_t>(j_36499), 0), side8_36501}, 2)) : r4_36504); f4198(sc_36477, out10_36478, p_36509, side8_36501, o_36511, X_36505, z_36507, h4_36512, Value((hx7_36514 / 3.0)), Value((hd_36515 / 3.0)), t68581, null, t68582, num(m3_36563->v)); });
} }
}
continue;
}
}
if ((!sand__36491 && less(q2_36530, Value((pStone_36528 + pGreen_36529)), 3))) {
continue;
}
Value o__36533 = (sand__36491 ? made(SHAPE(666), {name_36531, high4_36532}) : ((roof6_36527 > 0.3) ? (less(f4210(Value(4.0), sd_36485, i_36503, j_36499, side8_36501), Value(0.93), 0) ? made(SHAPE(666), {({ const Value t68583[] = {({ const Value t68584[] = {sc_36477, Value(X_36505), Value(z_36507), f4210(Value(12.0), sd_36485, i_36503, j_36499, side8_36501), ({ Value t68585 = G.CROWNS_4232; element(t68585, (hill__36498 ? TX(1289) : get(get(w_36483, NM(104), SITE(42315)), NM(80), SITE(42316)))); })}; call(G.kindAt2_4241, undefined, t68584, uint32_t(5)); }), ({ const Value t68586[] = {Value(D11_36506), Value((num(get(p_36509, NM(542), SITE(42317))) - num(h4_36512)))}; call(G.stood_4239, undefined, t68586, uint32_t(2)); }), ({ Value t68587 = G.LOW8_4235; element(t68587, (hill__36498 ? TX(1289) : get(get(w_36483, NM(104), SITE(42318)), NM(80), SITE(42319)))); }), Value(D11_36506), Value((num(get(p_36509, NM(542), SITE(42320))) - num(h4_36512)))}; call(G.young_4240, undefined, t68583, uint32_t(5)); }), Value(0.0)}) : null) : (truthy(({ const bool t68590 = ((steep3_36516 < 1.7) && less(f4210(Value(4.0), sd_36485, i_36503, j_36499, side8_36501), Value(((0.34 + (0.3 * wood5_36526)) * thin4_36490)), 0)); !t68590 ? Value(t68590) : g_36488; })) ? ({ const Value t68588[] = {({ double t68589 = (num(i_36503->v) * 17.0); add(Value(t68589), j_36499->v); })}; call(g_36488, undefined, t68588, uint32_t(1)); }) : null)));
double sunk_36534 = 0.0;
if ((humid_36522 && !truthy(({ const Value t68592 = ({ const Value t68591 = o__36533; !truthy(t68591) ? t68591 : get(o__36533, NM(91), SITE(42321)); }); !truthy(t68592) ? t68592 : Value((D11_36506 > ((roof6_36527 > 0.3) ? 9.0 : 13.0))); })))) {
{
if ((((steep3_36516 > 1.6) || (deep__36517 < 3.0)) || ((D11_36506 < 9.0) && less(h4_36512, Value((num(get(p_36509, NM(542), SITE(42322))) - 1.5)), 1)))) {
continue;
}
(void)(name_36531 = ({ Value t68593 = G.LOW8_4235; element(t68593, (hill__36498 ? TX(1289) : get(get(w_36483, NM(104), SITE(42323)), NM(80), SITE(42324)))); }));
(void)(sunk_36534 = 0.16);
(void)(high4_36532 = Value(((2.0 + (1.7 * num(f4210(Value(5.0), sd_36485, i_36503, j_36499, side8_36501)))) * ((D11_36506 < 9.0) ? 0.7 : 1.0))));
}
} else {
if (truthy(({ const Value t68595 = ({ const Value t68594 = o__36533; !truthy(t68594) ? t68594 : get(o__36533, NM(91), SITE(42325)); }); !truthy(t68595) ? t68595 : Value((D11_36506 > (sand__36491 ? 6.0 : ((roof6_36527 > 0.3) ? 9.0 : 13.0)))); }))) {
{
(void)(name_36531 = get(o__36533, NM(91), SITE(42326)));
(void)(high4_36532 = (sand__36491 ? high4_36532 : ((roof6_36527 > 0.3) ? ({ const Value t68596[] = {name_36531, f4210(Value(5.0), sd_36485, i_36503, j_36499, side8_36501), Value(steep3_36516), ({ const Value t68597[] = {Value(D11_36506), Value((num(get(p_36509, NM(542), SITE(42327))) - num(h4_36512)))}; call(G.stood_4239, undefined, t68597, uint32_t(2)); })}; call(G.grown4_4237, undefined, t68596, uint32_t(4)); }) : Value(({ Value t68598 = get(o__36533, NM(227), SITE(42328)); (num(t68598) * ((0.45 + (0.1 * wood5_36526)) + (0.35 * num(f4210(Value(5.0), sd_36485, i_36503, j_36499, side8_36501))))); })))));
}
} else {
{
if ((D11_36506 < 190.0)) {
{ Box* m3_36566 = box(Value(0.0)); double M7_36567 = (1.0 + double(i32((num(f4210(Value(9.0), sd_36485, i_36503, j_36499, side8_36501)) * 3.4)) | i32(0.0)));
for (bool t68599 = false;; t68599 = true) { if (t68599) { m3_36566 = box(m3_36566->v); (m3_36566->v = Value((num(m3_36566->v) + 1.0)));
 } if (!less(m3_36566->v, Value(M7_36567), 0)) break;
(void)({ double t68602 = ({ double t68601 = (num(((D11_36506 < 25.0) ? add(Value(0.7), f4210(Value(3.0), sd_36485, i_36503, j_36499, side8_36501)) : Value((1.0 + ({ double t68600 = (2.0 * num(f4210(Value(3.0), sd_36485, i_36503, j_36499, side8_36501))); (t68600 * num(f4210(Value(3.0), sd_36485, i_36503, j_36499, side8_36501))); }))))) * ((thin4_36490 < 1.0) ? 0.5 : 1.0)); (t68601 * (truthy(m3_36566->v) ? (0.5 + (0.4 * num(f4210(add(Value(32.0), m3_36566->v), sd_36485, i_36503, j_36499, side8_36501)))) : 1.0)); }); Value t68603 = (truthy(m3_36566->v) ? Value(function(w4212, "", 1, {r4_36504, Value(reinterpret_cast<uint64_t>(m3_36566), 0), sd_36485, Value(reinterpret_cast<uint64_t>(i_36503), 0), Value(reinterpret_cast<uint64_t>(j_36499), 0), side8_36501}, 2)) : r4_36504); f4198(sc_36477, out10_36478, p_36509, side8_36501, o_36511, X_36505, z_36507, h4_36512, Value((hx7_36514 / 3.0)), Value((hd_36515 / 3.0)), t68602, green5_36486, t68603, num(m3_36566->v)); });
} }
}
continue;
}
}
}
if (((roof6_36527 > 0.3) && less(({ const Value t68604[] = {Value(D11_36506), Value((num(get(p_36509, NM(542), SITE(42329))) - num(h4_36512)))}; call(G.stood_4239, undefined, t68604, uint32_t(2)); }), Value(30.0), 0))) {
{ Box* m3_36569 = box(Value(1.0));
for (bool t68605 = false;; t68605 = true) { if (t68605) { m3_36569 = box(m3_36569->v); (m3_36569->v = Value((num(m3_36569->v) + 1.0)));
 } if (!less(m3_36569->v, Value(3.0), 0)) break;
{
Value X2_36570 = ({ const Value t68606[] = {Value((X_36505 + (((num(f4210(add(Value(20.0), m3_36569->v), sd_36485, i_36503, j_36499, side8_36501)) - 0.5) * 1.7) * G22_36502))), S03_36479, Value((num(S110_36480) - 0.01))}; call(G.clamp4_264, undefined, t68606, uint32_t(3)); }); Value o2_36571 = add(o_36511, Value((((num(f4210(add(Value(24.0), m3_36569->v), sd_36485, i_36503, j_36499, side8_36501)) - 0.5) * 1.5) * G22_36502)));
if ((less(o2_36571, add(edge7_36510, Value(3.5)), 0) || ((less(X2_36570, Value((num(get(b_36493, NM(103), SITE(42330))) - 1.5)), 1) && less(X2_36570, add(get(b_36493, NM(101), SITE(42331)), Value(1.5)), 0)) && less(o2_36571, add(edge7_36510, Value(6.0)), 0)))) {
continue;
}
Value p2_36572 = ({ const Value t68607 = sc_36477; ({ const Value t68608[] = {X2_36570, out10_36478}; invoke(t68607, NM(178), SITE(42332), t68608, uint32_t(2)); }); }); Value h22_36573 = ({ const Value t68609 = sc_36477; ({ const Value t68610[] = {p2_36572, side8_36501, o2_36571, X2_36570}; invoke(t68609, NM(1809), SITE(42333), t68610, uint32_t(4)); }); });
if (((!equal(h22_36573, null) && equal(({ const Value t68611 = sc_36477; ({ const Value t68612[] = {X2_36570, ({ const Value t68613 = sc_36477; ({ const Value t68614[] = {p2_36572, Value((num(side8_36501) * num(o2_36571)))}; invoke(t68613, NM(1807), SITE(42334), t68614, uint32_t(2)); }); }), h22_36573}; invoke(t68611, NM(1592), SITE(42335), t68612, uint32_t(3)); }); }), null)) && (std::fabs((num(h22_36573) - num(h4_36512))) < 9.0))) {
(void)({ Value t68618 = name_36531; double t68619 = ({ Value t68615 = high4_36532; (num(t68615) * (0.75 + (0.5 * num(f4210(add(Value(28.0), m3_36569->v), sd_36485, i_36503, j_36499, side8_36501))))); }); Value t68620 = ({ const Value t68616[] = {name_36531, Value(D11_36506)}; call(G.below3_4238, undefined, t68616, uint32_t(2)); }); Value t68621 = Value(function(w4213, "", 1, {r4_36504, Value(reinterpret_cast<uint64_t>(m3_36569), 0), sd_36485, Value(reinterpret_cast<uint64_t>(i_36503), 0), Value(reinterpret_cast<uint64_t>(j_36499), 0), side8_36501}, 2)); f4225(out10_36478, all6_36481, st6_36484, p2_36572, side8_36501, o2_36571, X2_36570, h22_36573, hx7_36514, hd_36515, t68618, Value(t68619), t68620, t68621, num(({ Value t68617 = i_36503->v; add(t68617, m3_36569->v); })), look7_36489, undefined, undefined, undefined); });
}
}
} }
}
Value c2_36535 = ({ const Value t68622 = st6_36484; ({ const Value t68623[] = {name_36531, Value(std::floor((num(f4210(Value(6.0), sd_36485, i_36503, j_36499, side8_36501)) * 4.0))), Value(double(i32(num(i_36503->v)) & i32(1.0))), look7_36489}; invoke(t68622, NM(574), SITE(42336), t68623, uint32_t(4)); }); });
Value hb_36536 = ({ const Value t68624 = sc_36477; ({ const Value t68625[] = {p_36509, side8_36501, o_36511, Value(X_36505)}; invoke(t68624, NM(1809), SITE(42337), t68625, uint32_t(4)); }); });
if ((!truthy(c2_36535) || equal(hb_36536, null))) {
continue;
}
double half6_36537 = ({ double t68626 = (num(high4_36532) * 0.5); (t68626 / num(get(c2_36535, NM(111), SITE(42338)))); }); Value lb_36538 = ({ const Value t68627[] = {p_36509, Value((num(side8_36501) * num(o_36511)))}; call(G.lay3_4147, undefined, t68627, uint32_t(2)); }); Value x_36539 = ({ Value t68628 = get(p_36509, NM(7), SITE(42339)); add(t68628, element(lb_36538, 0.0)); }); double y02_36540 = ({ double t68636 = (({ double t68630 = (num(hb_36536) - num(get(out10_36478, NM(8), SITE(42340)))); (t68630 - ({ double t68629 = (num(high4_36532) * 0.06); (t68629 / num(get(c2_36535, NM(111), SITE(42341)))); })); }) - 0.15); (t68636 - (truthy(({ const double t68635 = sunk_36534; truthy(t68635) ? Value(t68635) : Value((roof6_36527 > 0.3)); })) ? ({ Value t68634 = ({ const double t68633 = sunk_36534; truthy(t68633) ? Value(t68633) : ({ const Value t68631[] = {name_36531, ({ const Value t68632[] = {Value(D11_36506), Value((num(get(p_36509, NM(542), SITE(42342))) - num(h4_36512)))}; call(G.stood_4239, undefined, t68632, uint32_t(2)); })}; call(G.below3_4238, undefined, t68631, uint32_t(2)); }); }); (num(t68634) * num(high4_36532)); }) : ((Jmin(0.45, (steep3_36516 * 0.3)) * half6_36537) + (sand__36491 ? 0.2 : 0.0)))); }); double y12_36541 = (y02_36540 + ({ Value t68637 = high4_36532; (num(t68637) / num(get(c2_36535, NM(111), SITE(42343)))); })); Value zq_36542 = ({ Value t68638 = get(p_36509, NM(493), SITE(42344)); add(t68638, element(lb_36538, 1.0)); }); bool f3_36543 = less(f4210(Value(7.0), sd_36485, i_36503, j_36499, side8_36501), Value(0.5), 0); Value u0_36544 = add(get(c2_36535, NM(125), SITE(42345)), Value((f3_36543 ? 0.001 : 0.124))); Value u1_36545 = add(get(c2_36535, NM(125), SITE(42346)), Value((f3_36543 ? 0.124 : 0.001))); Value v0_36546 = add(get(c2_36535, NM(296), SITE(42347)), Value(0.124)); Value v1_36547 = add(get(c2_36535, NM(296), SITE(42348)), Value(0.001)); double ec_36548 = ({ double t68641 = ({ Value t68639 = get(p_36509, NM(186), SITE(42349)); (num(t68639) * G.COS_4224); }); (t68641 - ({ double t68640 = (num(side8_36501) * num(get(p_36509, NM(126), SITE(42350)))); (t68640 * G.SIN_4225); })); }); double en_36549 = ({ double t68644 = ({ Value t68642 = get(p_36509, NM(126), SITE(42351)); (num(t68642) * G.COS_4224); }); (t68644 + ({ double t68643 = (num(side8_36501) * num(get(p_36509, NM(186), SITE(42352)))); (t68643 * G.SIN_4225); })); }); double tl_36550 = (truthy(({ const double t68646 = sunk_36534; truthy(t68646) ? Value(t68646) : Value((roof6_36527 > 0.3)); })) ? ({ const double t68645 = Jhypot(hx7_36514, hd_36515); truthy(t68645) ? t68645 : 1.0; }) : 1.0); double kc_36551 = (({ double t68647 = ((num(side8_36501) * num(get(p_36509, NM(186), SITE(42353)))) * hx7_36514); (t68647 - (num(get(p_36509, NM(126), SITE(42354))) * hd_36515)); }) / tl_36550); double kn_36552 = (({ double t68648 = ((num(side8_36501) * num(get(p_36509, NM(126), SITE(42355)))) * hx7_36514); (t68648 + (num(get(p_36509, NM(186), SITE(42356))) * hd_36515)); }) / tl_36550); double ks_36553 = (truthy(({ const double t68649 = sunk_36534; truthy(t68649) ? Value(t68649) : Value((roof6_36527 > 0.3)); })) ? ((((kc_36551 * ec_36548) + (kn_36552 * en_36549)) < 0.0) ? (-0.8) : 0.8) : 0.0); double kl_36554 = Jhypot((ec_36548 + (ks_36553 * kc_36551)), (en_36549 + (ks_36553 * kn_36552))); double tc_36555 = ((ec_36548 + (ks_36553 * kc_36551)) / kl_36554); double tn_36556 = ((en_36549 + (ks_36553 * kn_36552)) / kl_36554); Value A3_36557 = listed({Value((num(x_36539) - (tc_36555 * half6_36537))), Value(y02_36540), Value((num(zq_36542) - (tn_36556 * half6_36537)))}); Value B14_36558 = listed({add(x_36539, Value((tc_36555 * half6_36537))), Value(y02_36540), add(zq_36542, Value((tn_36556 * half6_36537)))});
(void)({ const Value t68651 = add(({ const Value t68650 = get(out10_36478, NM(1806), SITE(42357)); truthy(t68650) ? t68650 : Value(0.0); }), Value(1.0)); set(out10_36478, NM(1806), t68651, SITE(42358)); t68651; });
(void)({ const Value t68652 = all6_36481; ({ const Value t68653[] = {listed({Value(X_36505), ({ Arr* t68654 = array(24); spread(t68654, A3_36557); t68654->push(u0_36544); t68654->push(v0_36546); spread(t68654, B14_36558); t68654->push(u1_36545); t68654->push(v0_36546); t68654->push(element(B14_36558, 0.0)); t68654->push(Value(y12_36541)); t68654->push(element(B14_36558, 2.0)); t68654->push(u1_36545); t68654->push(v1_36547); spread(t68654, A3_36557); t68654->push(u0_36544); t68654->push(v0_36546); t68654->push(element(B14_36558, 0.0)); t68654->push(Value(y12_36541)); t68654->push(element(B14_36558, 2.0)); t68654->push(u1_36545); t68654->push(v1_36547); t68654->push(element(A3_36557, 0.0)); t68654->push(Value(y12_36541)); t68654->push(element(A3_36557, 2.0)); t68654->push(u0_36544); t68654->push(v1_36547); Value{t68654}; })})}; invoke(t68652, NM(2), SITE(42359), t68653, uint32_t(1)); }); });
}
} }
}
}
} }
}
}
return undefined;
}
// q2 130397
Value f4269(Value v_37018, Value A3_37005, Value along4_37008, Value u_37014, Value road7_37010, Value o_37015, Value dir_37016) { 
return listed({({ Value t69388 = ({ Value t69387 = ({ Value t69386 = element(A3_37005, 0.0); add(t69386, Value((num(element(along4_37008, 0.0)) * num(u_37014)))); }); add(t69387, Value((num(element(road7_37010, 0.0)) * num(o_37015)))); }); add(t69388, Value((num(element(dir_37016, 0.0)) * num(v_37018)))); }), ({ Value t69389 = element(A3_37005, 1.0); add(t69389, Value((num(element(along4_37008, 1.0)) * num(u_37014)))); }), ({ Value t69392 = ({ Value t69391 = ({ Value t69390 = element(A3_37005, 2.0); add(t69390, Value((num(element(along4_37008, 2.0)) * num(u_37014)))); }); add(t69391, Value((num(element(road7_37010, 1.0)) * num(o_37015)))); }); add(t69392, Value((num(element(dir_37016, 1.0)) * num(v_37018)))); })});
}
Value w4269(const Call& c) { (void)c; const Value A3_37005 = c.fn->held_()[0]; const Value along4_37008 = c.fn->held_()[1]; const Value u_37014 = c.fn->held_()[2]; const Value road7_37010 = c.fn->held_()[3]; const Value o_37015 = c.fn->held_()[4]; const Value dir_37016 = c.fn->held_()[5]; return Value(f4269(c[0], A3_37005, along4_37008, u_37014, road7_37010, o_37015, dir_37016)); }
// edge7 130618
Value f4314(Value p_37311, Value side8_37312) { 
return (less(side8_37312, Value(0.0), 0) ? get(p_37311, NM(1784), SITE(43223)) : get(p_37311, NM(1788), SITE(43224)));
}
// function 134764
Value w4487(const Call& c) { (void)c;   const Value L5_38433 = c.fn->held_()[0]; const Value out10_38432 = c.fn->held_()[1];  Value i_38691 = c[0]; Value X_38692 = c[1]; Value h4_38693 = c[2]; 
if (less(({ const Value t72002[] = {Value(0.0)}; call(h4_38693, undefined, t72002, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ Value t72007 = add(L5_38433, Value((9.0 * num(({ const Value t72003[] = {Value(1.0)}; call(h4_38693, undefined, t72003, uint32_t(1)); }))))); double t72008 = (1.5 + (3.0 * num(({ const Value t72004[] = {Value(2.0)}; call(h4_38693, undefined, t72004, uint32_t(1)); })))); double t72009 = (0.3 + (0.6 * num(({ const Value t72005[] = {Value(3.0)}; call(h4_38693, undefined, t72005, uint32_t(1)); })))); f4447(X_38692, t72007, t72008, t72009, (less(({ const Value t72006[] = {Value(4.0)}; call(h4_38693, undefined, t72006, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.84), Value(0.82), Value(0.8)}) : listed({Value(1.14), Value(1.12), Value(1.1)})), MISSING, out10_38432); });
}
{ double k_38694 = 0.0;
for (; (k_38694 < 2.0); (k_38694 = (k_38694 + 1.0))) {
if (less(({ const Value t72011[] = {Value(5.0), Value(k_38694)}; call(h4_38693, undefined, t72011, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t72014 = add(X_38692, Value((5.0 * num(({ const Value t72012[] = {Value(6.0), Value(k_38694)}; call(h4_38693, undefined, t72012, uint32_t(2)); }))))); Value t72015 = add(L5_38433, Value((9.6 * num(({ const Value t72013[] = {Value(7.0), Value(k_38694)}; call(h4_38693, undefined, t72013, uint32_t(2)); }))))); f4447(t72014, t72015, 0.16, 0.12, listed({Value(0.68), Value(0.68), Value(0.7)}), MISSING, out10_38432); });
}
} }
return undefined;
}
// function 134903
Value w4510(const Call& c) { Globals& G = *now_; (void)c;   const double S03_38714 = num(c.fn->held_()[0]); const Value S110_38715 = c.fn->held_()[1]; const Value P15_38712 = c.fn->held_()[2]; const double step5_38719 = num(c.fn->held_()[3]); const Value at19_38713 = c.fn->held_()[4];  Value q2_38825 = c[0]; 
return ((less(element(q2_38825, 0.0), Value((S03_38714 - 0.000001)), 3) && ({ Value t72230 = element(q2_38825, 0.0); less(t72230, add(S110_38715, Value(0.000001)), 2); })) ? ({ Value t72229 = ({ const Value t72227[] = {Value(S03_38714), ({ const Value t72228[] = {S110_38715, element(q2_38825, 0.0)}; call(G.min10_4405, undefined, t72228, uint32_t(2)); })}; call(G.max10_4406, undefined, t72227, uint32_t(2)); }); f4494(t72229, element(q2_38825, 1.0), P15_38712, S03_38714, step5_38719, at19_38713); }) : null);
}
// build6 138403
Value f4765(Value sc_40501, Value i_40502, Value out10_40503, Value P15_40504) { Globals& G = *now_; 
Value f3_40505 = get(i_40502, NM(655), SITE(46581)); Value c2_40506 = get(i_40502, NM(1820), SITE(46582)); Value t_40507 = get(c2_40506, NM(372), SITE(46583));
(void)({ const Value t74982 = get(i_40502, NM(1886), SITE(46584)); set(f3_40505, NM(225), t74982, SITE(46585)); t74982; });
Value V5_40508 = ({ Value t74984 = get(P15_40504, NM(6), SITE(46586)); Value t74985 = ({ Obj* t74983 = object(2); copyInto(t74983, t_40507); t74983->put(NM(1128), get(c2_40506, NM(1128), SITE(46587))); Value{t74983}; }); Value t74986 = ({ 0.0; undefined; }); f4615(f3_40505, c2_40506, t74984, t74985, t74986, get(P15_40504, NM(485), SITE(46588))); });
if (truthy(({ const Value t74987 = get(i_40502, NM(1886), SITE(46589)); !truthy(t74987) ? t74987 : get(c2_40506, NM(1197), SITE(46590)); }))) {
(void)f4762(get(i_40502, NM(1886), SITE(46591)), f3_40505, c2_40506, P15_40504, V5_40508);
}
(void)({ const Value t74989 = ({ const Value t74988[] = {get(c2_40506, NM(1821), SITE(46592)), Value(function(w4766, "", 2, {f3_40505, P15_40504}, 2))}; call(G.vents2_4304, undefined, t74988, uint32_t(2)); }); set(i_40502, NM(1821), t74989, SITE(46593)); t74989; });
if ((equal(get(i_40502, NM(83), SITE(46594)), TX(272)) && equal(get(get(get(sc_40501, NM(4), SITE(46595)), NM(104), SITE(46596)), NM(80), SITE(46597)), TX(560)))) {
{
(void)({ const Value t74990 = Value(array()); set(i_40502, NM(1887), t74990, SITE(46598)); t74990; });
for (Walk t74991(get(f3_40505, NM(117), SITE(46599))); t74991.next();) { Value s2_40518 = t74991.now();
if ((((less(get(s2_40518, NM(369), SITE(46600)), Value(62.0), 1) && less(get(s2_40518, NM(140), SITE(46601)), Value(6.0), 1)) && !truthy(get(s2_40518, NM(1882), SITE(46602)))) && !truthy(({ const Value t74992 = get(f3_40505, NM(117), SITE(46603)); ({ const Value t74993[] = {Value(function(w4767, "", 1, {s2_40518}, 2))}; invoke(t74992, NM(73), SITE(46604), t74993, uint32_t(1)); }); })))) {
(void)({ const Value t74994 = get(i_40502, NM(1887), SITE(46605)); ({ const Value t74995[] = {({ const Value t74998 = ({ const Value t74996 = P15_40504; ({ const Value t74997[] = {s2_40518}; invoke(t74996, NM(6), SITE(46606), t74997, uint32_t(1)); }); }); ({ const Value t74999[] = {Value((num(({ Value t75000 = get(s2_40518, NM(321), SITE(46607)); add(t75000, get(s2_40518, NM(322), SITE(46608))); })) / 2.0)), add(get(s2_40518, NM(369), SITE(46609)), Value(1.2)), Value((num(get(s2_40518, NM(129), SITE(46610))) - 0.4))}; invoke(t74998, NM(81), SITE(46611), t74999, uint32_t(3)); }); })}; invoke(t74994, NM(2), SITE(46612), t74995, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(P15_40504, NM(1888), SITE(46613)))) {
(void)f4758(f3_40505, get(({ const Value t75001 = P15_40504; ({ const Value t75002[] = {element(get(f3_40505, NM(117), SITE(46614)), 0.0)}; invoke(t75001, NM(6), SITE(46615), t75002, uint32_t(1)); }); }), NM(81), SITE(46616)), t_40507, V5_40508);
}
(void)({ const Value t75006 = (truthy(get(V5_40508, NM(126), SITE(46620))) ? ({ const Value t75003 = get(sc_40501, NM(522), SITE(46617)); ({ const Value t75004[] = {TX(1107), ({ const Value t75005 = V5_40508; invoke(t75005, NM(235), SITE(46618), nullptr, uint32_t(0)); })}; invoke(t75003, NM(1889), SITE(46619), t75004, uint32_t(2)); }); }) : null); set(i_40502, NM(713), t75006, SITE(46621)); t75006; });
Value L5_40511 = Value(array());
Value S44_40512 = (truthy(get(sc_40501, NM(606), SITE(46622))) ? null : Value(array()));
for (Walk t75007(get(f3_40505, NM(1530), SITE(46623))); t75007.next();) { const Value t75008 = listOf(t75007.now()); Box* x02_40522 = box(element(t75008, 0.0)); Value y02_40523 = element(t75008, 1.0); Box* x12_40524 = box(element(t75008, 2.0)); Value y12_40525 = element(t75008, 3.0); Value b_40526 = element(t75008, 4.0); Value mid6_40527 = element(t75008, 5.0); Value low9_40528 = element(t75008, 6.0); Value leafy_40529 = element(t75008, 7.0);
{
if (truthy(get(P15_40504, NM(485), SITE(46624)))) {
{
if (equal(mid6_40527, null)) {
{
(void)(x02_40522->v = Value(({ Value t75009 = x02_40522->v; Jmax(num(t75009), num(element(get(P15_40504, NM(485), SITE(46625)), 0.0))); })));
(void)(x12_40524->v = Value(({ Value t75010 = x12_40524->v; Jmin(num(t75010), num(element(get(P15_40504, NM(485), SITE(46626)), 1.0))); })));
if ((({ Value t75011 = x12_40524->v; (num(t75011) - num(x02_40522->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid6_40527, element(get(P15_40504, NM(485), SITE(46627)), 0.0), 0) || less(mid6_40527, element(get(P15_40504, NM(485), SITE(46628)), 1.0), 3))) {
continue;
}
}
}
}
Value g_40530 = ({ const Value t75012 = P15_40504; ({ const Value t75013[] = {({ const Value t75015 = mid6_40527; !t75015.none() ? t75015 : Value((num(({ Value t75014 = x02_40522->v; add(t75014, x12_40524->v); })) / 2.0)); }), b_40526, low9_40528}; invoke(t75012, NM(1264), SITE(46629), t75013, uint32_t(3)); }); });
if (truthy(({ const Value t75020 = ({ const Value t75018 = ({ const Value t75017 = ({ const Value t75016 = S44_40512; !truthy(t75016) ? t75016 : low9_40528; }); !truthy(t75017) ? t75017 : Value(less(y12_40525, Value(0.8), 1)); }); !truthy(t75018) ? t75018 : Value(less(get(P15_40504, NM(493), SITE(46630)), Value(420.0), 0)); }); !truthy(t75020) ? t75020 : Value((({ Value t75019 = x12_40524->v; (num(t75019) - num(x02_40522->v)); }) < 60.0)); }))) {
for (Walk t75021(listed({listed({x02_40522->v, y02_40523}), listed({x12_40524->v, y02_40523}), listed({x12_40524->v, y12_40525}), listed({x02_40522->v, y02_40523}), listed({x12_40524->v, y12_40525}), listed({x02_40522->v, y12_40525})})); t75021.next();) { const Value t75022 = listOf(t75021.now()); Value x_40541 = element(t75022, 0.0); Value y_40542 = element(t75022, 1.0);
{
Value q2_40543 = (equal(mid6_40527, null) ? f4771(x_40541, P15_40504, mid6_40527, b_40526, x02_40522, x12_40524, g_40530) : listed({element(g_40530, 0.0), element(g_40530, 2.0)}));
(void)({ const Value t75023 = S44_40512; ({ Arr* t75024 = array(8); t75024->push(element(q2_40543, 0.0)); t75024->push(element(g_40530, 1.0)); t75024->push(element(q2_40543, 1.0)); t75024->push(Value(f4768(x_40541, c2_40506))); t75024->push(Value(f4769(y_40542, c2_40506))); t75024->push(Value((equal(mid6_40527, null) ? 0.0 : (num(x_40541) - num(mid6_40527))))); t75024->push(Value(Jmax(0.0, num(y_40542)))); spread(t75024, get(P15_40504, NM(245), SITE(46631))); const Value t75024r = invoke(t75023, NM(2), SITE(46632), t75024->a, uint32_t(t75024->n)); keep(t75024); t75024r; }); });
}
}
}
if (truthy(leafy_40529)) {
{

(void)({ Value t75025 = f4772(x02_40522->v, g_40530, P15_40504, mid6_40527); f4770(t75025, f4772(x12_40524->v, g_40530, P15_40504, mid6_40527), g_40530, x02_40522, y02_40523, x12_40524, y12_40525, L5_40511, c2_40506); });
continue;
}
}
(void)({ Value t75026 = f4771(x02_40522->v, P15_40504, mid6_40527, b_40526, x02_40522, x12_40524, g_40530); f4770(t75026, f4771(x12_40524->v, P15_40504, mid6_40527, b_40526, x02_40522, x12_40524, g_40530), g_40530, x02_40522, y02_40523, x12_40524, y12_40525, L5_40511, c2_40506); });
if (!equal(mid6_40527, null)) {
{

(void)({ Value t75027 = f4773(x02_40522->v, g_40530, P15_40504, mid6_40527); f4770(t75027, f4773(x12_40524->v, g_40530, P15_40504, mid6_40527), g_40530, x02_40522, y02_40523, x12_40524, y12_40525, L5_40511, c2_40506); });
}
}
}
}
if (truthy(({ Value t75029; t75029 = ({ const Value t75030 = S44_40512; if (t75030.none()) goto L75028; lengthOf(t75030, SITE(46633)); }); L75028: t75029; }))) {
(void)({ const Value t75034 = ({ const Value t75031 = get(sc_40501, NM(522), SITE(46634)); ({ const Value t75032[] = {TX(198), ({ const Value t75033[] = {S44_40512}; construct(global(NM(205), SITE(46635)), t75033, uint32_t(1)); })}; invoke(t75031, NM(1889), SITE(46636), t75032, uint32_t(2)); }); }); set(i_40502, NM(234), t75034, SITE(46637)); t75034; });
}
(void)({ const Value t75038 = (truthy(lengthOf(L5_40511, SITE(46641))) ? ({ const Value t75035 = get(sc_40501, NM(522), SITE(46638)); ({ const Value t75036[] = {TX(2617), ({ const Value t75037[] = {L5_40511}; construct(global(NM(205), SITE(46639)), t75037, uint32_t(1)); })}; invoke(t75035, NM(1889), SITE(46640), t75036, uint32_t(2)); }); }) : null); set(i_40502, NM(302), t75038, SITE(46642)); t75038; });
if ((!truthy(get(i_40502, NM(302), SITE(46643))) && !truthy(get(i_40502, NM(713), SITE(46644))))) {
(void)({ const bool t75039 = true; set(i_40502, NM(1890), Value(t75039), SITE(46645)); t75039; });
}
return undefined;
}
// function 139100
Value w4792(const Call& c) { (void)c;   const Value X_40686 = c.fn->held_()[0]; const double u_40689 = num(c.fn->held_()[1]); const Value d_40687 = c.fn->held_()[2]; const double v_40690 = num(c.fn->held_()[3]);  const Value t75450 = listOf(c[0]); Value x_40693 = element(t75450, 0.0); Value y_40694 = element(t75450, 1.0); Value e_40695 = element(t75450, 2.0); 
return listed({Value(({ Value t75451 = add(X_40686, Value(((num(x_40693) - num(X_40686)) * u_40689))); (num(t75451) - ((num(e_40695) - num(d_40687)) * v_40690)); })), y_40694, ({ Value t75452 = add(d_40687, Value(((num(x_40693) - num(X_40686)) * v_40690))); add(t75452, Value(((num(e_40695) - num(d_40687)) * u_40689))); })});
}
// P15 139861
Value f4866(Value e_41161, double i_41162, Value A3_41146, double X_41151) { Globals& G = *now_; 
return ({ const Value t76402 = get(A3_41146, NM(1556), SITE(47457)); ({ const Value t76403[] = {Value(X_41151), add(Value(G.MID3_4606), e_41161), ({ const Value t76404[] = {Value(i_41162)}; call(G.ROW6_4602, undefined, t76404, uint32_t(1)); })}; invoke(t76402, NM(1044), SITE(47458), t76403, uint32_t(3)); }); });
}
// X 140268
double f4918(Value v_41532, double x02_41523, double u_41524) { 
return (x02_41523 + ((num(v_41532) * u_41524) * 0.52));
}
// px3 143812
double f5013(Value x_42108, double y_42109, Value high4_42077, Value S44_42076) { Globals& G = *now_; 
return (num(({ double t77887 = (num(({ const Value t77885[] = {Value(Jround(y_42109)), Value(0.0), Value((num(high4_42077) - 1.0))}; call(G.clamp4_264, undefined, t77885, uint32_t(3)); })) * num(S44_42076)); add(Value(t77887), ({ const Value t77886[] = {Value(Jround(num(x_42108))), Value(0.0), Value((num(S44_42076) - 1.0))}; call(G.clamp4_264, undefined, t77886, uint32_t(3)); })); })) * 4.0);
}
// function 143923
Value w5034(const Call& c) { (void)c;   const Value q2_42204 = c.fn->held_()[0];  Value x_42230 = c[0]; 
return Value((Jround((num(x_42230) - num(element(get(q2_42204, NM(7), SITE(48408)), 0.0)))) * 4.0));
}
// up6 144260
double f5089(double m4_42525, Value Ol_42438, Value len3_42430) { 
return (({ Value t79153 = f5088(m4_42525, Ol_42438, len3_42430); (num(t79153) - num(f5088((m4_42525 - 12.0), Ol_42438, len3_42430))); }) / 12.0);
}
// function 144719
Value w5196(const Call& c) { (void)c;   const double zH_42453 = num(c.fn->held_()[0]); const Value Ol_42438 = c.fn->held_()[1]; const Value len3_42430 = c.fn->held_()[2];  const Value t79651 = listOf(c[0]); Value y_43082 = element(t79651, 0.0); Value e_43083 = element(t79651, 1.0); 
return listed({add(Value(zH_42453), y_43082), add(f5091(add(Value(zH_42453), y_43082), Ol_42438, len3_42430), e_43083), Value((num(f5091(add(Value(zH_42453), y_43082), Ol_42438, len3_42430)) - 2.0))});
}
// V32 144911
Value f5227(Value p_43360, Value from4_43347) { 
return listed({element(p_43360, 2.0), element(p_43360, 1.0), Value((num(element(p_43360, 0.0)) - num(from4_43347)))});
}
Value w5227(const Call& c) { (void)c; const Value from4_43347 = c.fn->held_()[0]; return Value(f5227(c[0], from4_43347)); }
// top 144960
Value w5250(const Call& c) { (void)c;   const Value Ol_42438 = c.fn->held_()[0]; const double h4_42429 = num(c.fn->held_()[1]); const Value len3_42430 = c.fn->held_()[2];  Value z_43439 = c[0]; 
return (truthy(Ol_42438) ? f5091(z_43439, Ol_42438, len3_42430) : Value(h4_42429));
}
// of 145811
Value w5274(const Call& c) { (void)c;   const Value span7_43564 = c.fn->held_()[0];  Value i_43565 = c[0]; 
Value n3_43566 = ({ const Value t79976[] = {i_43565}; call(span7_43564, undefined, t79976, uint32_t(1)); });
return (less(n3_43566, Value(1.0), 1) ? glue({TX(2762), n3_43566}) : TX(2));
}
// function 170570
Value w5550(const Call& c) { (void)c;     Value f3_45548 = c[0]; 
return made(SHAPE(836), {f3_45548, Value(false)});
}
// over25 170775
Value f5552(Value s2_45554, Value k_45555) { 
(void)({ const Value t83777 = ({ const Value t83776 = get(s2_45554, NM(2142), SITE(52487)); Value t83775 = get(t83776, NM(2147), SITE(52485)); if (!truthy(t83775)) { t83775 = Value(array()); set(t83776, NM(2147), t83775, SITE(52486)); } t83775; }); ({ const Value t83778[] = {k_45555}; invoke(t83777, NM(2), SITE(52488), t83778, uint32_t(1)); }); });
(void)({ const Value t83779 = null; set(get(s2_45554, NM(2142), SITE(52489)), NM(2145), t83779, SITE(52490)); t83779; });
return undefined;
}
// function 170900
Value w5568(const Call& c) { Globals& G = *now_; (void)c;     Value k2_45607 = c[0]; 
return get(element(G.KITS_130, k2_45607), NM(91), SITE(52686));
}
// function 170513
Value w5592(const Call& c) { (void)c;   const Value c2_45682 = c.fn->held_()[0];  Value x_45683 = c[0]; 
return Value(!truthy(({ const Value t84177 = get(get(c2_45682, NM(717), SITE(52926)), NM(1072), SITE(52927)); ({ const Value t84178[] = {get(x_45683, NM(80), SITE(52928))}; invoke(t84177, NM(443), SITE(52929), t84178, uint32_t(1)); }); })));
}
// function 172842
Value w5782(const Call& c) { (void)c;   const Value got_46308 = c.fn->held_()[0];  Value id_46309 = c[0]; 
return Value(({ const double t85748 = 16.0; put(got_46308, id_46309, Value(t85748)); t85748; }));
}
// whoSells 173148
Value f5815(Value s2_46419, Value i_46420, Value mood_46421) { Globals& G = *now_; 
Value all6_46422 = ({ const Value t86178 = ({ const Value t86176 = element(G.SELLER_5872, mood_46421); ({ const Value t86177[] = {Value(function(w5816, "", 1, {i_46420}, 2))}; invoke(t86176, NM(70), SITE(54745), t86177, uint32_t(1)); }); }); ({ const Value t86179[] = {Value(function(w5817, "", 1, {}, 2))}; invoke(t86178, NM(16), SITE(54746), t86179, uint32_t(1)); }); }); Value had_46423 = ({ const Value t86181 = get(s2_46419, NM(2142), SITE(54749)); Value t86180 = get(t86181, NM(2317), SITE(54747)); if (!truthy(t86180)) { t86180 = Value(array()); set(t86181, NM(2317), t86180, SITE(54748)); } t86180; }); Value here3_46424 = ({ const Value t86182 = get(s2_46419, NM(1310), SITE(54750)); ({ const Value t86183[] = {Value(function(w5818, "", 1, {}, 2))}; invoke(t86182, NM(16), SITE(54751), t86183, uint32_t(1)); }); }); Value fresh5_46425 = ({ const Value t86184 = all6_46422; ({ const Value t86185[] = {Value(function(w5819, "", 1, {here3_46424, had_46423}, 2))}; invoke(t86184, NM(70), SITE(54752), t86185, uint32_t(1)); }); }); Value some2_46426 = (truthy(lengthOf(fresh5_46425, SITE(54754))) ? fresh5_46425 : ({ const Value t86186 = all6_46422; ({ const Value t86187[] = {Value(function(w5820, "", 1, {here3_46424, had_46423}, 2))}; invoke(t86186, NM(70), SITE(54753), t86187, uint32_t(1)); }); })); Value from4_46427 = ({ const Value t86188[] = {s2_46419, (truthy(lengthOf(some2_46426, SITE(54755))) ? some2_46426 : all6_46422)}; call(G.pick4_5710, undefined, t86188, uint32_t(2)); });
(void)({ const Value t86189 = had_46423; ({ const Value t86190[] = {from4_46427}; invoke(t86189, NM(2), SITE(54756), t86190, uint32_t(1)); }); });
if (less(lengthOf(had_46423, SITE(54757)), Value(12.0), 1)) {
(void)({ const Value t86191 = had_46423; invoke(t86191, NM(224), SITE(54758), nullptr, uint32_t(0)); });
}
return from4_46427;
}
// finish 173379
Value f5849(Value s2_46537, Value car3_46538, Value what_46539, Value chance_46540, Value who3_46541) { Globals& G = *now_; 
Value c2_46542 = ({ Value t86515 = G.CARS6_5716; element(t86515, get(car3_46538, NM(495), SITE(55047))); }); Value f3_46543 = element(G.FAULTS_5738, what_46539); Value bad_46544 = ({ const Value t86516[] = {s2_46537, chance_46540}; call(G.hit_5712, undefined, t86516, uint32_t(2)); }); double top3_46545 = (truthy(bad_46544) ? 80.0 : 97.0);
Value t_46546 = TX(2);
Value g_46547 = ({ const Value t86522 = ({ Value t86518; t86518 = ({ const Value t86521 = ({ const Value t86519 = get(car3_46538, NM(2131), SITE(55048)); ({ const Value t86520[] = {Value(function(w5850, "", 1, {what_46539}, 2))}; invoke(t86519, NM(208), SITE(55049), t86520, uint32_t(1)); }); }); if (t86521.none()) goto L86517; get(t86521, NM(127), SITE(55050)); }); L86517: t86518; }); !t86522.none() ? t86522 : Value(1.0); });
if (truthy(({ const Value t86523 = listed({TX(3526), TX(3517), TX(3516)}); ({ const Value t86524[] = {what_46539}; invoke(t86523, NM(443), SITE(55051), t86524, uint32_t(1)); }); }))) {
(void)({ const double t86525 = 0.0; set(car3_46538, NM(328), Value(t86525), SITE(55052)); t86525; });
}

if (truthy(f3_46543)) {
{
(void)({ const Value t86528 = ({ const Value t86526 = get(car3_46538, NM(2131), SITE(55053)); ({ const Value t86527[] = {Value(function(w5853, "", 1, {what_46539}, 2))}; invoke(t86526, NM(70), SITE(55054), t86527, uint32_t(1)); }); }); set(car3_46538, NM(2131), t86528, SITE(55055)); t86528; });
if (equal(what_46539, TX(3023))) {
(void)({ const double t86529 = top3_46545; set(car3_46538, NM(2136), Value(t86529), SITE(55056)); t86529; });
}
if (equal(what_46539, TX(1672))) {
(void)({ const double t86530 = top3_46545; set(car3_46538, NM(2138), Value(t86530), SITE(55057)); t86530; });
}
if (equal(what_46539, TX(3355))) {
(void)({ const double t86532 = Jround(({ Value t86531 = get(car3_46538, NM(2000), SITE(55058)); Jmax(num(t86531), (44.0 + (18.0 * num(g_46547)))); })); set(car3_46538, NM(2000), Value(t86532), SITE(55059)); t86532; });
}
(void)(t_46546 = glue({get(({ const Value t86533[] = {what_46539, get(car3_46538, NM(495), SITE(55060))}; call(G.faultOf_5748, undefined, t86533, uint32_t(2)); }), NM(91), SITE(55061)), TX(3527)}));
}
}
if (equal(what_46539, TX(3526))) {
{
(void)f5851(TX(3026), car3_46538);
(void)({ const double t86535 = Jround(({ Value t86534 = get(car3_46538, NM(2000), SITE(55062)); Jmax(num(t86534), (truthy(bad_46544) ? 66.0 : 80.0)); })); set(car3_46538, NM(2000), Value(t86535), SITE(55063)); t86535; });
if (!equal(get(c2_46542, NM(83), SITE(55064)), TX(1613))) {
(void)({ const double t86536 = Jmax(0.0, Jmin(num(get(car3_46538, NM(1620), SITE(55065))), 550.0)); set(car3_46538, NM(1620), Value(t86536), SITE(55066)); t86536; });
}
(void)(t_46546 = (equal(get(c2_46542, NM(83), SITE(55067)), TX(1613)) ? TX(3528) : TX(3529)));
}
}
if (equal(what_46539, TX(3517))) {
{
(void)f5851(TX(3026), car3_46538);
(void)({ const double t86537 = (truthy(bad_46544) ? 88.0 : 100.0); set(car3_46538, NM(2000), Value(t86537), SITE(55068)); t86537; });
(void)({ const double t86538 = (equal(get(c2_46542, NM(83), SITE(55069)), TX(1613)) ? 9999.0 : 0.0); set(car3_46538, NM(1620), Value(t86538), SITE(55070)); t86538; });
(void)({ const Value t86539 = null; set(car3_46538, NM(829), t86539, SITE(55071)); t86539; });
(void)(t_46546 = (equal(get(c2_46542, NM(83), SITE(55073)), TX(1613)) ? TX(3530) : glue({TX(3531), ({ const Value t86540[] = {get(car3_46538, NM(495), SITE(55072)), TX(3532), TX(3533)}; call(G.by2_5733, undefined, t86540, uint32_t(3)); }), TX(2883)})));
}
}
if (equal(what_46539, TX(3516))) {
{
(void)f5851(TX(3026), car3_46538);
(void)eraseName(car3_46538, NM(288));
(void)({ const Value t86541 = null; set(car3_46538, NM(829), t86541, SITE(55074)); t86541; });
(void)({ const double t86543 = Jround(num(({ const Value t86542[] = {s2_46537, Value(42.0), Value(78.0)}; call(G.between5_5711, undefined, t86542, uint32_t(3)); }))); set(car3_46538, NM(2000), Value(t86543), SITE(55075)); t86543; });
(void)({ const double t86544 = 9999.0; set(car3_46538, NM(1620), Value(t86544), SITE(55076)); t86544; });
if (truthy(({ const Value t86545[] = {s2_46537, Value(0.3)}; call(G.hit_5712, undefined, t86545, uint32_t(2)); }))) {
(void)({ const Value t86546 = get(car3_46538, NM(2131), SITE(55077)); ({ const Value t86547[] = {made(SHAPE(836), {({ const Value t86548[] = {s2_46537, (truthy(({ const Value t86549 = get(get(G.FAULTS_5738, NM(155), SITE(55078)), NM(382), SITE(55079)); ({ const Value t86550[] = {({ const Value t86551[] = {get(car3_46538, NM(495), SITE(55080))}; call(G.engineOf_128, undefined, t86551, uint32_t(1)); })}; invoke(t86549, NM(443), SITE(55081), t86550, uint32_t(1)); }); })) ? listed({TX(3534), TX(3355)}) : listed({TX(3535), TX(3536), TX(1210), TX(3355)}))}; call(G.pick4_5710, undefined, t86548, uint32_t(2)); }), Value(false)})}; invoke(t86546, NM(2), SITE(55082), t86547, uint32_t(1)); }); });
}
if (truthy(({ const Value t86552[] = {car3_46538, TX(3355)}; call(G.has8_5787, undefined, t86552, uint32_t(2)); }))) {
(void)({ const double t86553 = Jmin(num(get(car3_46538, NM(2000), SITE(55083))), 40.0); set(car3_46538, NM(2000), Value(t86553), SITE(55084)); t86553; });
}
(void)(t_46546 = TX(3537));
}
}
if (equal(what_46539, TX(178))) {
{
(void)f5851(TX(178), car3_46538);
(void)({ const double t86554 = top3_46545; set(car3_46538, NM(2007), Value(t86554), SITE(55085)); t86554; });
(void)(t_46546 = TX(3538));
}
}
if (equal(what_46539, TX(3005))) {
{
(void)f5851(TX(3181), car3_46538);
(void)({ const double t86555 = top3_46545; set(car3_46538, NM(2136), Value(t86555), SITE(55086)); t86555; });
(void)(t_46546 = TX(3539));
}
}
if (equal(what_46539, TX(2875))) {
{
(void)f5851(TX(3027), car3_46538);
(void)({ const double t86556 = top3_46545; set(car3_46538, NM(2138), Value(t86556), SITE(55087)); t86556; });
(void)(t_46546 = TX(3540));
}
}
if (equal(what_46539, TX(120))) {
{
(void)({ const double t86559 = ({ Value t86558 = get(car3_46538, NM(6), SITE(55088)); Jmax(num(t86558), (truthy(({ const bool t86557 = equal(who3_46541, TX(3157)); t86557 ? Value(t86557) : bad_46544; })) ? 78.0 : 92.0)); }); set(car3_46538, NM(6), Value(t86559), SITE(55089)); t86559; });
(void)({ const Value t86562 = ({ const Value t86560 = get(car3_46538, NM(2131), SITE(55090)); ({ const Value t86561[] = {Value(function(w5854, "", 1, {}, 2))}; invoke(t86560, NM(70), SITE(55091), t86561, uint32_t(1)); }); }); set(car3_46538, NM(2131), t86562, SITE(55092)); t86562; });
(void)(t_46546 = TX(3541));
}
}
if (truthy(({ const Value t86563 = listed({TX(3526), TX(3517), TX(3516)}); ({ const Value t86564[] = {what_46539}; invoke(t86563, NM(443), SITE(55093), t86564, uint32_t(1)); }); }))) {
(void)({ const double t86565 = (equal(who3_46541, TX(3159)) ? 0.8 : ((equal(who3_46541, TX(3153)) && less(get(s2_46537, NM(260), SITE(55094)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_46538, NM(2137), Value(t86565), SITE(55095)); t86565; });
}
if (truthy(bad_46544)) {
(void)({ const Value t86566 = get(car3_46538, NM(2131), SITE(55096)); ({ const Value t86567[] = {made(SHAPE(836), {TX(3542), Value(false)})}; invoke(t86566, NM(2), SITE(55097), t86567, uint32_t(1)); }); });
}
(void)({ const Value t86568[] = {s2_46537, who3_46541, get(car3_46538, NM(495), SITE(55098)), get(({ const Value t86569[] = {what_46539, get(car3_46538, NM(495), SITE(55099))}; call(G.jobOf_5749, undefined, t86569, uint32_t(2)); }), NM(91), SITE(55100)), ({ const Value t86570 = element(G.BENCH3_5888, what_46539); truthy(t86570) ? t86570 : listed({TX(3543)}); }), Value((5.0 + (3.0 * num(({ const Value t86571 = listed({TX(3517), TX(3516), TX(178), TX(120)}); ({ const Value t86572[] = {what_46539}; invoke(t86571, NM(443), SITE(55101), t86572, uint32_t(1)); }); }))))), bad_46544}; call(G.show3_5889, undefined, t86568, uint32_t(7)); });
return t_46546;
}
// function 174471
Value w5874(const Call& c) { (void)c;     Value x_46624 = c[0]; 
return get(x_46624, NM(126), SITE(55484));
}
// function 175347
Value w5976(const Call& c) { (void)c;     Value g_46976 = c[0]; 
return ({ const Value t88529 = get(g_46976, NM(107), SITE(57110)); ({ const Value t88530[] = {TX(3970)}; invoke(t88529, NM(201), SITE(57111), t88530, uint32_t(1)); }); });
}
// function 175358
Value w5984(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46933 = c.fn->held_()[0];  Value d_46984 = c[0]; 
return lengthOf(({ const Value t88537[] = {car3_46933, d_46984}; call(G.lastRuns_5812, undefined, t88537, uint32_t(2)); }), SITE(57123));
}
// function 176262
Value w6013(const Call& c) { (void)c;   const Value d_47100 = c.fn->held_()[0];  Value q2_47110 = c[0]; 
return Value((num(q2_47110) * (0.2 + (0.8 * num(d_47100)))));
}
// function 176454
Value w6036(const Call& c) { (void)c;   const Value s2_47181 = c.fn->held_()[0];  Value p5_47226 = c[0]; 
return f6001(p5_47226, get(s2_47181, NM(2398), SITE(57522)), undefined);
}
// function 178035
Value w6189(const Call& c) { Globals& G = *now_; (void)c;     Value p4_47720 = c[0]; 
return ({ const Value t90272[] = {p4_47720, Value(0.1), TX(4380)}; call(G.spanner_2439, undefined, t90272, uint32_t(3)); });
}
// plan7 178579
Value f6217(Value i_47836, Value wide4_47837, Value G22_47838, Value q2_47839) { Globals& G = *now_; if (missing(wide4_47837)) wide4_47837 = Value(0.0); if (missing(q2_47839)) q2_47839 = Value(object()); 
Value A3_47840 = element(G.ART2_708, i_47836); double c2_47841 = (num(({ Value t90467 = get(A3_47840, NM(394), SITE(58295)); add(t90467, get(A3_47840, NM(166), SITE(58296))); })) / 2.0); double h4_47842 = ({ double t90468 = G.HALF7_6125; Jmax(t90468, (num(lengthOf(A3_47840, SITE(58297))) / 2.0)); }); double l_47843 = ((c2_47841 - h4_47842) - 0.22); double r4_47844 = ((c2_47841 + h4_47842) + 0.2); Value W9_47845 = Value(array()); Value D11_47847 = ({ Value t90470 = G.PLACES7_6129; element(t90470, ({ const Value t90469 = get(q2_47839, NM(1136), SITE(58298)); truthy(t90469) ? t90469 : TX(3334); })); });
if (equal(get(D11_47847, NM(83), SITE(58299)), TX(1107))) {
{
(void)f6218(TX(4394), (c2_47841 - 1.05), 1.42, TX(1531), made(SHAPE(286), {listed({Value(1.25), Value(1.0)})}), W9_47845);
(void)f6218(TX(4395), (c2_47841 + 0.62), 0.02, TX(1531), made(SHAPE(286), {listed({Value(0.86), Value(2.02)})}), W9_47845);
(void)f6218(TX(4396), (c2_47841 + 1.62), 1.1, TX(1531), made(SHAPE(286), {listed({Value(0.36), Value(0.46)})}), W9_47845);
(void)f6218(TX(1960), (c2_47841 + 0.34), 1.75, TX(1531), made(SHAPE(286), {listed({Value(0.2), Value(0.16)})}), W9_47845);
(void)f6218(TX(4397), (c2_47841 + 0.97), 2.2, TX(1531), made(SHAPE(286), {listed({Value(0.18), Value(0.28)})}), W9_47845);
(void)f6218(TX(1734), (l_47843 - 0.5), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.56), Value(1.07)})}), W9_47845);
(void)f6218(TX(4398), (r4_47844 + 0.02), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.24), Value(0.5)})}), W9_47845);
}
}
if (equal(get(D11_47847, NM(83), SITE(58300)), TX(4399))) {
{
(void)f6218(TX(4400), (c2_47841 - 1.5), 0.02, TX(1531), made(SHAPE(286), {listed({Value(2.7), Value(2.7)})}), W9_47845);
(void)f6218(TX(4401), (c2_47841 + 1.45), 1.9, TX(1531), made(SHAPE(286), {listed({Value(0.16), Value(0.16)})}), W9_47845);
(void)f6218(TX(2017), (r4_47844 - 0.05), 0.0, TX(2604), made(SHAPE(286), {listed({Value(1.15), Value(1.35)})}), W9_47845);
(void)f6218(TX(4402), (l_47843 - 0.5), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.36), Value(0.72)})}), W9_47845);
}
}
if (equal(get(D11_47847, NM(83), SITE(58301)), TX(2161))) {
{
(void)f6218(TX(1960), (c2_47841 - 0.1), 2.12, TX(1531), made(SHAPE(286), {listed({Value(0.34), Value(0.22)})}), W9_47845);
(void)f6218(TX(2347), (l_47843 - 0.34), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.16), Value(0.95)})}), W9_47845);
(void)f6218(TX(4403), (r4_47844 + 0.15), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.78), Value(1.0)})}), W9_47845);
}
}
if (equal(get(D11_47847, NM(83), SITE(58302)), TX(3636))) {
{
(void)f6218(TX(4404), (r4_47844 - 0.35), 0.02, TX(2604), made(SHAPE(286), {listed({Value(2.2), Value(2.5)})}), W9_47845);
(void)f6218(TX(4405), (r4_47844 + 0.1), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.52), Value(0.4)})}), W9_47845);
(void)f6218(TX(1108), (l_47843 - 1.0), 0.02, TX(1531), made(SHAPE(286), {listed({Value(0.8), Value(1.3)})}), W9_47845);
}
}
return made(SHAPE(1032), {W9_47845, ({ const Value t90471 = global(NM(50), SITE(58303)); ({ const Value t90472[] = {({ const Value t90473 = W9_47845; ({ const Value t90474[] = {Value(function(w6219, "", 1, {}, 2))}; invoke(t90473, NM(16), SITE(58304), t90474, uint32_t(1)); }); })}; invoke(t90471, NM(1380), SITE(58305), t90472, uint32_t(1)); }); }), Value(l_47843), Value(r4_47844), Value(c2_47841), Value(1.0), ({ const Value t90475 = get(q2_47839, NM(1136), SITE(58306)); truthy(t90475) ? t90475 : TX(3334); }), Value((l_47843 - 0.72)), Value((l_47843 - 0.06)), (equal(get(D11_47847, NM(83), SITE(58307)), TX(1107)) ? listed({Value((c2_47841 - 2.35)), Value((c2_47841 + 2.45))}) : listed({Value((c2_47841 - 1.9)), Value((c2_47841 + 2.25))})), Value(Jmax((r4_47844 + 0.5), (c2_47841 + 2.95)))});
}
Value w6217(const Call& c) { (void)c;  return Value(f6217(c[0], c[1], c[2], c[3])); }
// function 178711
Value w6237(const Call& c) { (void)c;   const Value d_47867 = c.fn->held_()[0]; const Value dim15_47868 = c.fn->held_()[1];  Value p2_47926 = c[0]; 
(void)({ const Value t90750 = p2_47926; ({ const Value t90751[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(652)}; invoke(t90750, NM(61), SITE(58474), t90751, uint32_t(5)); }); });
(void)({ const Value t90752 = p2_47926; ({ const Value t90753[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_47867, Value(0.4), 0) ? TX(4425) : ({ const Value t90754[] = {TX(4426)}; call(dim15_47868, undefined, t90754, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t90752, NM(61), SITE(58475), t90753, uint32_t(7)); }); });
if (less(d_47867, Value(0.4), 0)) {
(void)({ const Value t90755 = p2_47926; ({ const Value t90756[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t90755, NM(524), SITE(58476), t90756, uint32_t(5)); }); });
}
return undefined;
}
// function 179465
Value w6280(const Call& c) { (void)c;   const Value s2_48017 = c.fn->held_()[0];  Value p3_48074 = c[0]; 
(void)({ Value t91364 = ({ const Value t91363 = get(s2_48017, NM(2398), SITE(58770)); !t91363.none() ? t91363 : Value(0.0); }); f6001(p3_48074, t91364, made(SHAPE(1037), {get(s2_48017, NM(2444), SITE(58771))})); });
return undefined;
}
// function 180619
Value w6355(const Call& c) { (void)c;   const Value u_48255 = c.fn->held_()[0]; const Value t_48254 = c.fn->held_()[1];  Value p2_48261 = c[0]; 
return f6345(p2_48261, Value(0.42), Value(0.62), u_48255, 0.72, 0.92, t_48254);
}
// at 180808
Value w6396(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_48357 = num(c.fn->held_()[0]); const Value X_48356 = c.fn->held_()[1]; const Value G22_48355 = c.fn->held_()[2]; const Value d_48353 = c.fn->held_()[3]; const double x02_48358 = num(c.fn->held_()[4]);  Value t_48362 = c[0]; 
Value run9_48363 = ({ const Value t92219[] = {t_48362, Value(0.6), Value(dead2_48357)}; call(G.on7_6192, undefined, t92219, uint32_t(3)); }); double u_48364 = (truthy(run9_48363) ? 1.0 : 0.0); Value bad_48365 = ({ const Value t92220[] = {t_48362, Value((dead2_48357 - 1.4)), Value(dead2_48357)}; call(G.on7_6192, undefined, t92220, uint32_t(3)); }); double hop2_48366 = Jmax(0.0, (1.0 - (std::fabs((num(t_48362) - dead2_48357)) * 7.0))); Value y_48367 = ({ Value t92221 = listed({listed({Value(0.0), add(X_48356, Value(0.1)), TX(1209)}), listed({Value((dead2_48357 + 0.5)), add(X_48356, Value(0.1)), TX(500)}), listed({Value(11.0), add(X_48356, Value(0.1)), TX(1442)})}); f6103(t_48362, TX(3153), t92221, made(SHAPE(272), {Value((-1.0))})); }); Value z_48368 = ({ Value t92222 = listed({listed({Value(0.0), add(X_48356, Value(0.85)), TX(1236)}), listed({Value(3.4), add(X_48356, Value(0.85)), TX(1261)}), listed({Value((dead2_48357 - 0.5)), add(X_48356, Value(0.85)), TX(500)}), listed({Value((dead2_48357 + 0.7)), add(X_48356, Value(0.85)), TX(1382)}), listed({Value(11.0), add(X_48356, Value(0.85)), TX(1237)})}); f6103(t_48362, TX(3069), t92222, made(SHAPE(272), {Value((-1.0))})); });
return made(SHAPE(1051), {made(SHAPE(1052), {({ const Value t92223[] = {t_48362, Value(6.0), Value(6.8)}; call(G.S37_6191, undefined, t92223, uint32_t(3)); }), run9_48363, Value(({ double t92224 = (u_48364 * (truthy(bad_48365) ? 0.018 : 0.006)); (t92224 * std::sin((num(t_48362) * (truthy(bad_48365) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_48366))}), listed({z_48368, y_48367}), made(SHAPE(1053), {Value(({ Value t92227 = ({ const Value t92225[] = {t_48362, Value(1.6), Value(3.0)}; call(G.S37_6191, undefined, t92225, uint32_t(3)); }); (num(t92227) * (1.0 - num(({ const Value t92226[] = {t_48362, Value(11.0), Value(12.5)}; call(G.S37_6191, undefined, t92226, uint32_t(3)); })))); }))}), Value(function(w6397, "fx", 2, {t_48362, Value(dead2_48357), G22_48355, d_48353, bad_48365}, 2)), listed({Value(function(w6398, "", 1, {t_48362, Value(x02_48358)}, 2))})});
}
// view 180944
Value w6444(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48515 = c.fn->held_()[0]; const Value end2_48522 = c.fn->held_()[1]; const Value G22_48516 = c.fn->held_()[2];  Value t_48525 = c[0]; 
return listed({({ const Value t92419[] = {Value((num(get(P15_48515, NM(186), SITE(59368))) - 1.7)), Value((num(add(end2_48522, get(G22_48516, NM(166), SITE(59369)))) / 2.0)), ({ const Value t92420[] = {t_48525, Value(3.4), Value(5.4)}; call(G.S37_6191, undefined, t92420, uint32_t(3)); })}; call(G.mix24_6186, undefined, t92419, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// at 181267
Value w6532(const Call& c) { Globals& G = *now_; (void)c;   const double B14_48805 = num(c.fn->held_()[0]); const Value way4_48806 = c.fn->held_()[1]; const Value base11_48808 = c.fn->held_()[2]; const double A3_48804 = num(c.fn->held_()[3]); const Value from4_48800 = c.fn->held_()[4]; const Value scene3_48813 = c.fn->held_()[5]; const Value host5_48812 = c.fn->held_()[6]; const Value G22_48802 = c.fn->held_()[7]; const Value col_48803 = c.fn->held_()[8]; const Value lx2_48811 = c.fn->held_()[9];  Value t_48822 = c[0]; 
if (less(t_48822, Value(B14_48805), 0)) {
{
Value q2_48829 = ({ Obj* t92950 = object(2); copyInto(t92950, ({ const Value t92951 = way4_48806; ({ const Value t92952[] = {t_48822}; invoke(t92951, NM(81), SITE(59767), t92952, uint32_t(1)); }); })); t92950->put(NM(174), t_48822); Value{t92950}; }); Value m4_48830 = f6519(TX(1530), q2_48829, t_48822, 0.0, base11_48808); Value go4_48831 = ({ const Value t92955 = ({ const Value t92953[] = {t_48822, Value(0.14), Value((A3_48804 - 0.02))}; call(G.on8_6237, undefined, t92953, uint32_t(3)); }); truthy(t92955) ? t92955 : ({ const Value t92954[] = {t_48822, Value((A3_48804 + 0.06)), Value((B14_48805 - 0.06))}; call(G.on8_6237, undefined, t92954, uint32_t(3)); }); });
return made(SHAPE(1114), {made(SHAPE(1101), {made(SHAPE(1102), {from4_48800, get(q2_48829, NM(1054), SITE(59768)), made(SHAPE(1115), {Value(2.0)})})}), scene3_48813, listed({host5_48812, m4_48830}), listed({({ const Value t92956[] = {m4_48830, Value((num(get(G22_48802, NM(394), SITE(59769))) - 2.4)), Value(1.1), TX(4283)}; call(G.hose_6244, undefined, t92956, uint32_t(4)); })}), (truthy(go4_48831) ? ({ const Value t92957[] = {q2_48829, col_48803, Value(true)}; call(G.mist4_6243, undefined, t92957, uint32_t(3)); }) : null)});
}
}
double u_48823 = (num(t_48822) - B14_48805); Value r4_48824 = ({ const Value t92958[] = {Value(u_48823), Value(0.1), Value(0.85)}; call(G.S38_6236, undefined, t92958, uint32_t(3)); }); Value hot3_48825 = ({ const Value t92959[] = {Value(u_48823), Value(0.95), Value(1.35)}; call(G.S38_6236, undefined, t92959, uint32_t(3)); }); Value X_48826 = ({ const Value t92960[] = {add(lx2_48811, Value(0.5)), lx2_48811, r4_48824}; call(G.mix25_6233, undefined, t92960, uint32_t(3)); }); double py2_48827 = (truthy(get(G22_48802, NM(461), SITE(59772))) ? ((num(get(G22_48802, NM(227), SITE(59770))) * 0.95) + 0.42) : Jmax(num(add(get(G22_48802, NM(2405), SITE(59771)), Value(0.55))), 1.35)); Value m3_48828 = ({ Value t92962 = listed({listed({Value(0.0), add(lx2_48811, Value(1.06)), TX(1383)}), listed({Value(0.9), add(lx2_48811, Value(0.56)), TX(1383)}), listed({Value(1.05), add(lx2_48811, Value(0.56)), TX(1209)})}); f6103(Value(u_48823), TX(1530), t92962, ({ Obj* t92961 = object(3); copyInto(t92961, base11_48808); t92961->put(NM(370), Value((-1.0))); t92961->put(NM(84), null); Value{t92961}; })); });
if ((u_48823 < 1.0)) {
{
(void)({ const double t92963 = (-1.0); set(m3_48828, NM(370), Value(t92963), SITE(59773)); t92963; });
(void)({ Value t92964 = add(X_48826, Value(0.06)); f6104(m3_48828, t92964, Value(1.05), made(SHAPE(1011), {Value(1.0)})); });
(void)({ const Value t92965 = ((u_48823 < 0.85) ? Value((num(get(m3_48828, NM(7), SITE(59774))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_48828, NM(496), t92965, SITE(59775)); t92965; });
if (({ Value t92966 = get(m3_48828, NM(496), SITE(59776)); !equal(t92966, ({ 0.0; undefined; })); })) {
(void)({ const double t92967 = 1.0; set(m3_48828, NM(400), Value(t92967), SITE(59777)); t92967; });
}
}
}
return made(SHAPE(1114), {made(SHAPE(1101), {made(SHAPE(1102), {from4_48800, null, made(SHAPE(1115), {Value(2.0)})})}), scene3_48813, listed({host5_48812, m3_48828}), listed({Value(function(w6533, "", 1, {X_48826, Value(py2_48827), hot3_48825, G22_48802}, 2))}), (less(hot3_48825, Value(0.02), 1) ? Value(function(w6534, "", 3, {X_48826, Value(py2_48827), hot3_48825}, 2)) : null)});
}
// function 181279
Value w6533(const Call& c) { (void)c;   const Value X_48826 = c.fn->held_()[0]; const double py2_48827 = num(c.fn->held_()[1]); const Value hot3_48825 = c.fn->held_()[2]; const Value G22_48802 = c.fn->held_()[3];  Value p_48832 = c[0]; 
return f6535(p_48832, X_48826, py2_48827, hot3_48825, G22_48802);
}
// function 181409
Value w6548(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48882 = c.fn->held_()[0]; const Value n3_48883 = c.fn->held_()[1]; const Value ox_48904 = c.fn->held_()[2]; const Value hx7_48886 = c.fn->held_()[3]; const Value r4_48888 = c.fn->held_()[4]; const Value c2_48881 = c.fn->held_()[5];  Value p2_48919 = c[0]; 
return ({ const Value t93177[] = {p2_48919, get(G22_48882, NM(495), SITE(59885)), n3_48883, Value(((-(num(ox_48904) - num(hx7_48886))) / num(r4_48888))), get(c2_48881, NM(1223), SITE(59886))}; call(G.wheel4_2413, undefined, t93177, uint32_t(5)); });
}
// function 181622
Value w6610(const Call& c) { (void)c;   const bool gas_49115 = truthy(c.fn->held_()[0]);  Value p2_49123 = c[0]; 
if (gas_49115) {
{
(void)({ const Value t93532 = p2_49123; ({ const Value t93533[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t93534 = p2_49123; ({ const Value t93535[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4817)}), listed({Value(0.6), TX(1938)}), listed({Value(1.0), TX(4818)})}; invoke(t93534, NM(127), SITE(60067), t93535, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t93532, NM(61), SITE(60068), t93533, uint32_t(7)); }); });
(void)({ const Value t93536 = p2_49123; ({ const Value t93537[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(4146)}; invoke(t93536, NM(61), SITE(60069), t93537, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t93538 = p2_49123; ({ const Value t93539[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1833), Value(1.0), Value(0.015)}; invoke(t93538, NM(61), SITE(60070), t93539, uint32_t(7)); }); });
(void)({ const Value t93540 = p2_49123; ({ const Value t93541[] = {Value(0.03), Value(0.005), Value(0.03), TX(794)}; invoke(t93540, NM(171), SITE(60071), t93541, uint32_t(4)); }); });
(void)({ const Value t93542 = p2_49123; ({ const Value t93543[] = {TX(4820), Value(0.0), TX(4283), Value(0.014)}; invoke(t93542, NM(550), SITE(60072), t93543, uint32_t(4)); }); });
}
}
return undefined;
}
// at 181712
Value w6627(const Call& c) { Globals& G = *now_; (void)c;   const double y02_49181 = num(c.fn->held_()[0]); const Value clear2_49182 = c.fn->held_()[1]; const Value c2_49176 = c.fn->held_()[2]; const Value G22_49177 = c.fn->held_()[3]; const Value H1_49180 = c.fn->held_()[4]; const Value H22_49184 = c.fn->held_()[5]; const Value d_49183 = c.fn->held_()[6]; const Value far8_49185 = c.fn->held_()[7]; const Value i1_49178 = c.fn->held_()[8]; const Value i2_49179 = c.fn->held_()[9];  Value t_49192 = c[0]; 
bool a2_49193 = less(t_49192, Value(3.75), 0); Value y_49194 = (a2_49193 ? ({ const Value t93631[] = {Value(y02_49181), clear2_49182, ({ const Value t93632[] = {t_49192, Value(0.3), Value(2.1)}; call(G.S39_6249, undefined, t93632, uint32_t(3)); })}; call(G.mix26_6245, undefined, t93631, uint32_t(3)); }) : ({ const Value t93633[] = {clear2_49182, Value(y02_49181), ({ const Value t93634[] = {t_49192, Value(5.4), Value(7.0)}; call(G.S39_6249, undefined, t93634, uint32_t(3)); })}; call(G.mix26_6245, undefined, t93633, uint32_t(3)); })); double dx_49195 = (a2_49193 ? (1.9 * num(({ const Value t93635[] = {t_49192, Value(2.3), Value(4.0)}; call(G.S39_6249, undefined, t93635, uint32_t(3)); }))) : (less(t_49192, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t93636[] = {t_49192, Value(3.6), Value(5.3)}; call(G.S39_6249, undefined, t93636, uint32_t(3)); })))) : (1.9 * num(({ const Value t93637[] = {t_49192, Value(7.4), Value(9.0)}; call(G.S39_6249, undefined, t93637, uint32_t(3)); }))))); Value h4_49196 = ({ Value t93642 = ({ Obj* t93638 = object(2); copyInto(t93638, G22_49177); t93638->put(NM(542), (a2_49193 ? H1_49180 : H22_49184)); Value{t93638}; }); f6578(c2_49176, t93642, y_49194, dx_49195, (truthy(({ const Value t93641 = ({ const Value t93639[] = {t_49192, Value(0.2), Value(2.1)}; call(G.on9_6250, undefined, t93639, uint32_t(3)); }); truthy(t93641) ? t93641 : ({ const Value t93640[] = {t_49192, Value(5.4), Value(7.0)}; call(G.on9_6250, undefined, t93640, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_49192) * 9.0)))) : 0.0)); }); Value stay_49197 = ({ Value t93643 = get(h4_49196, NM(477), SITE(60147)); add(t93643, Value((num(d_49183) * 0.66))); }); bool run9_49198 = less(t_49192, Value(10.6), 1); Value turn8_49199 = ({ const Value t93644[] = {t_49192, Value(9.7), Value(10.6)}; call(G.on9_6250, undefined, t93644, uint32_t(3)); });
Value m3_49200 = undefined;
if (less(t_49192, Value(8.7), 0)) {
{
(void)(m3_49200 = made(SHAPE(1010), {get(c2_49176, NM(425), SITE(60148)), stay_49197, Value((-num(d_49183))), t_49192, (truthy(({ const Value t93647 = ({ const Value t93645[] = {t_49192, Value(0.2), Value(2.1)}; call(G.on9_6250, undefined, t93645, uint32_t(3)); }); truthy(t93647) ? t93647 : ({ const Value t93646[] = {t_49192, Value(5.4), Value(7.0)}; call(G.on9_6250, undefined, t93646, uint32_t(3)); }); })) ? TX(650) : TX(1383))}));
if (equal(get(m3_49200, NM(361), SITE(60149)), TX(650))) {
(void)({ Value t93649 = m3_49200; Value t93650 = ({ Value t93648 = get(h4_49196, NM(477), SITE(60150)); add(t93648, Value((num(d_49183) * 0.42))); }); f6104(t93649, t93650, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_49192) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t93652 = ({ const Value t93651[] = {t_49192, Value(2.3), Value(5.3)}; call(G.on9_6250, undefined, t93651, uint32_t(3)); }); truthy(t93652) ? t93652 : Value(less(t_49192, Value(7.4), 1)); }))) {
(void)({ Value t93654 = m3_49200; ({ const double t93653 = (((-num(d_49183)) * dx_49195) * 4.0); set(t93654, NM(496), Value(t93653), SITE(60151)); t93653; }); });
}
}
}
}
if (less(t_49192, Value(8.7), 3)) {
(void)(m3_49200 = ({ const Value t93655[] = {t_49192, c2_49176, far8_49185, d_49183}; call(G.standBack_6262, undefined, t93655, uint32_t(4)); }));
}
Value o_49201 = ({ const Value t93656[] = {t_49192, c2_49176, d_49183}; call(G.onlooker_6263, undefined, t93656, uint32_t(3)); });
double pulse_49202 = (truthy(turn8_49199) ? (std::sin((num(t_49192) * 24.0)) * 0.018) : (run9_49198 ? ({ double t93657 = (std::sin((num(t_49192) * 61.0)) * 0.012); (t93657 * (1.0 + (2.0 * std::exp(((-(num(t_49192) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t93658 = object(7); t93658->put(NM(1137), made(SHAPE(1029), {Value(less(t_49192, Value(8.7), 0)), Value(less(t_49192, Value(7.15), 0)), Value(pulse_49202), Value(run9_49198)})); t93658->put(NM(2434), Value(less(t_49192, Value(8.7), 0))); t93658->put(NM(1568), listed({TX(1242)})); t93658->put(NM(2412), listed({m3_49200, o_49201})); { const Name k_ = nameOf(((std::fabs(dx_49195) > 1.25) ? TX(132) : TX(287))); t93658->put(k_, (less(t_49192, Value(8.7), 0) ? listed({Value(function(w6628, "", 1, {h4_49196, Value(a2_49193), i1_49178, t_49192, i2_49179, H1_49180, H22_49184, c2_49176, G22_49177}, 2))}) : Value(array()))); } t93658->put(NM(2463), Value(true)); t93658->put(NM(573), (run9_49198 ? made(SHAPE(927), {Value((num(t_49192) - 10.6))}) : null)); Value{t93658}; });
}
// function 182519
Value w6654(const Call& c) { (void)c;   const Value R6_49297 = c.fn->held_()[0];  Value v_49322 = c[0]; Value i_49323 = c[1]; 
return Value((num(v_49322) - num(element(get(R6_49297, NM(144), SITE(60272)), i_49323))));
}
// function 184051
Value w6671(const Call& c) { (void)c;     Value l_49409 = c[0]; 
return ({ const Value t94033 = global(NM(14), SITE(60413)); ({ Arr* t94034 = array(1); spread(t94034, ({ const Value t94035 = l_49409; ({ const Value t94036[] = {Value(function(w6672, "", 1, {}, 2))}; invoke(t94035, NM(16), SITE(60414), t94036, uint32_t(1)); }); })); const Value t94034r = invoke(t94033, NM(134), SITE(60415), t94034->a, uint32_t(t94034->n)); keep(t94034); t94034r; }); });
}
// function 184444
Value w6740(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49670 = c.fn->held_()[0]; const Value t_49680 = c.fn->held_()[1];  Value p_49687 = c[0]; 
Value x02_49689 = add(element(get(P15_49670, NM(713), SITE(60754)), 0.0), Value(0.1)); Value x12_49690 = get(P15_49670, NM(2328), SITE(60755));
for (Walk t94470(listed({listed({x02_49689, add(get(P15_49670, NM(186), SITE(60756)), Value(0.3))}), listed({add(get(P15_49670, NM(186), SITE(60757)), Value(0.3)), x12_49690})})); t94470.next();) { const Value t94471 = listOf(t94470.now()); Value f3_49692 = element(t94471, 0.0); Value g_49693 = element(t94471, 1.0);
{
Value q2_49694 = null;
{ double n3_49695 = 0.0;
for (; (n3_49695 <= 14.0); (n3_49695 = (n3_49695 + 1.0))) {
{
Value s2_49696 = listed({({ const Value t94473[] = {f3_49692, g_49693, Value((n3_49695 / 14.0))}; call(G.mix30_6358, undefined, t94473, uint32_t(3)); }), Value(f6741((n3_49695 / 14.0)))});
if (truthy(q2_49694)) {
(void)({ const Value t94474 = p_49687; ({ const Value t94475[] = {listed({q2_49694, s2_49696}), TX(652), Value(0.012)}; invoke(t94474, NM(117), SITE(60758), t94475, uint32_t(3)); }); });
}
(void)(q2_49694 = s2_49696);
if (truthy(Jmod(n3_49695, 2.0))) {
{
(void)({ const Value t94476 = p_49687; ({ const Value t94477[] = {element(s2_49696, 0.0), Value((num(element(s2_49696, 1.0)) - 0.05)), Value(0.035), ({ Value t94478 = listed({TX(4910), TX(4911), TX(4912), TX(4913)}); element(t94478, Jmod(double(i32(n3_49695) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t94476, NM(171), SITE(60759), t94477, uint32_t(5)); }); });
(void)({ const Value t94479 = p_49687; ({ const Value t94480[] = {element(s2_49696, 0.0), Value((num(element(s2_49696, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t94481 = (num(t_49680) * 3.0); (t94481 + n3_49695); })))))}; invoke(t94479, NM(524), SITE(60760), t94480, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// function 191480
Value w6794(const Call& c) { (void)c;   const Value prices_49924 = c.fn->held_()[0]; const Value P15_49928 = c.fn->held_()[1]; const Value k_49937 = c.fn->held_()[2];  Value i_49938 = c[0]; 
return Value((({ Value t95106 = element(prices_49924, i_49938); less(t95106, Value((num(P15_49928) * num(k_49937))), 2); }) && ({ Value t95107 = element(prices_49924, i_49938); less(t95107, Value((num(P15_49928) / (num(k_49937) * 2.0))), 3); })));
}
// frameUp 196454
Value f6886(Value now4_50202) { Globals& G = *now_; 
Value on14_50203 = ({ const Value t96378 = get(G.pad2_7148, NM(220), SITE(62670)); !truthy(t96378) ? t96378 : call(G.inMenu_7117, undefined, nullptr, uint32_t(0)); });
if (truthy(({ const Value t96392 = ({ const Value t96391 = on14_50203; !truthy(t96391) ? t96391 : Value(!truthy(({ const Value t96390 = ({ const Value t96383 = ({ const Value t96382 = ({ Value t96380; t96380 = ({ const Value t96381 = G.focusOn_7120; if (t96381.none()) goto L96379; get(t96381, NM(2016), SITE(62671)); }); L96379: t96380; }); !truthy(t96382) ? t96382 : Value(!truthy(get(G.focusOn_7120, NM(2600), SITE(62672)))); }); !truthy(t96383) ? t96383 : get(G.focusOn_7120, NM(2601), SITE(62673)); }); !truthy(t96390) ? t96390 : ({ const Value t96389 = ({ const Value t96384 = call(G.room8_7118, undefined, nullptr, uint32_t(0)); ({ const Value t96385[] = {G.focusOn_7120}; invoke(t96384, NM(2081), SITE(62674), t96385, uint32_t(1)); }); }); truthy(t96389) ? t96389 : ({ const Value t96388 = G.sheet9_6983; !truthy(t96388) ? t96388 : ({ const Value t96386 = G.focusOn_7120; ({ const Value t96387[] = {TX(5201)}; invoke(t96386, NM(2602), SITE(62675), t96387, uint32_t(1)); }); }); }); }); }))); }); !truthy(t96392) ? t96392 : Value(((num(now4_50202) - num(G.lostAt_7128)) > 120.0)); }))) {
{
(void)(G.lostAt_7128 = now4_50202);
Value d_50211 = ({ const Value t96396 = G.focusOn_7120; !truthy(t96396) ? t96396 : ({ const Value t96393 = global(NM(2603), SITE(62676)); ({ const Value t96394[] = {({ Obj* t96395 = object(1); copyInto(t96395, get(G.focusOn_7120, NM(105), SITE(62677))); Value{t96395}; })}; invoke(t96393, NM(2604), SITE(62678), t96394, uint32_t(1)); }); }); }); bool g_50212 = G.grip_7121;
(void)({ const Value t96397[] = {({ const Value t96402 = ({ const Value t96401 = ({ const Value t96400 = G.focusOn_7120; !truthy(t96400) ? t96400 : ({ const Value t96398 = call(G.things20_7119, undefined, nullptr, uint32_t(0)); ({ const Value t96399[] = {Value(function(w6887, "", 1, {d_50211}, 2))}; invoke(t96398, NM(208), SITE(62679), t96399, uint32_t(1)); }); }); }); truthy(t96401) ? t96401 : call(G.first3_7133, undefined, nullptr, uint32_t(0)); }); truthy(t96402) ? t96402 : null; })}; call(G.point_7129, undefined, t96397, uint32_t(1)); });
(void)(G.grip_7121 = ((g_50212 && !!truthy(G.focusOn_7120)) && equal(get(G.focusOn_7120, NM(199), SITE(62680)), TX(5202))));
}
}
Value w_50204 = TX(2);
if (truthy(({ const Value t96406 = on14_50203; !truthy(t96406) ? t96406 : ({ Value t96404; t96404 = ({ const Value t96405 = G.focusOn_7120; if (t96405.none()) goto L96403; get(t96405, NM(2016), SITE(62681)); }); L96403: t96404; }); }))) {
{
Value r4_50214 = ({ const Value t96407 = G.focusOn_7120; invoke(t96407, NM(11), SITE(62682), nullptr, uint32_t(0)); }); Value q2_50215 = ({ Value t96409; t96409 = ({ const Value t96411 = ({ const Value t96410[] = {G.focusOn_7120}; call(G.rollOf_7124, undefined, t96410, uint32_t(1)); }); if (t96411.none()) goto L96408; invoke(t96411, NM(11), SITE(62683), nullptr, uint32_t(0)); }); L96408: t96409; }); double x02_50216 = Jmax(1.0, (num(get(r4_50214, NM(12), SITE(62684))) - 4.0)); double x12_50217 = ({ double t96412 = (num(global(NM(9), SITE(62685))) - 1.0); Jmin(t96412, num(add(get(r4_50214, NM(595), SITE(62686)), Value(4.0)))); }); double y02_50218 = ({ double t96414 = ({ Value t96413 = get(r4_50214, NM(13), SITE(62687)); (num(t96413) - (equal(get(G.focusOn_7120, NM(199), SITE(62688)), TX(5202)) ? 0.0 : 4.0)); }); Jmax(Jmax(1.0, t96414), (truthy(q2_50215) ? (num(get(q2_50215, NM(13), SITE(62689))) - 4.0) : 0.0)); }); double y12_50219 = ({ double t96416 = (num(global(NM(10), SITE(62690))) - 1.0); Value t96417 = ({ Value t96415 = get(r4_50214, NM(2080), SITE(62691)); add(t96415, Value((equal(get(G.focusOn_7120, NM(199), SITE(62692)), TX(5202)) ? 0.0 : 4.0))); }); Jmin(Jmin(t96416, num(t96417)), num((truthy(q2_50215) ? add(get(q2_50215, NM(2080), SITE(62693)), Value(4.0)) : Value(1000000000.0)))); });
if (truthy(({ const Value t96419 = ({ const Value t96418 = get(r4_50214, NM(29), SITE(62694)); !truthy(t96418) ? t96418 : Value(((x12_50217 - x02_50216) > 8.0)); }); !truthy(t96419) ? t96419 : Value(((y12_50219 - y02_50218) > 8.0)); }))) {
(void)(w_50204 = ({ Value t96424 = ({ const Value t96422 = ({ const Value t96420 = listed({Value(x02_50216), Value(y02_50218), Value((x12_50217 - x02_50216)), Value((y12_50219 - y02_50218))}); ({ const Value t96421[] = {get(global(NM(14), SITE(62695)), NM(15), SITE(62696))}; invoke(t96420, NM(16), SITE(62697), t96421, uint32_t(1)); }); }); ({ const Value t96423[] = {TX(67)}; invoke(t96422, NM(17), SITE(62698), t96423, uint32_t(1)); }); }); add(t96424, (G.grip_7121 ? TX(5203) : TX(2))); }));
}
}
}
if (({ Value t96425 = w_50204; equal(t96425, G.framed_7127); })) {
return undefined;
}
(void)(G.framed_7127 = w_50204);
(void)({ Value t96427 = G.FRAME_7126; ({ const bool t96426 = !truthy(w_50204); set(t96427, NM(1158), Value(t96426), SITE(62699)); t96426; }); });
if (!truthy(w_50204)) {
return undefined;
}
const Value t96430 = listOf(({ const Value t96428 = w_50204; ({ const Value t96429[] = {TX(67)}; invoke(t96428, NM(20), SITE(62700), t96429, uint32_t(1)); }); })); Value x_50205 = element(t96430, 0.0); Value y_50206 = element(t96430, 1.0); Value W9_50207 = element(t96430, 2.0); Value H7_50208 = element(t96430, 3.0);
(void)({ const Value t96431 = global(NM(50), SITE(62701)); ({ const Value t96432[] = {get(G.FRAME_7126, NM(22), SITE(62702)), made(SHAPE(1242), {add(x_50205, TX(8)), add(y_50206, TX(8)), add(W9_50207, TX(8)), add(H7_50208, TX(8))})}; invoke(t96431, NM(55), SITE(62703), t96432, uint32_t(2)); }); });
(void)({ const Value t96433 = get(G.FRAME_7126, NM(18), SITE(62704)); ({ const Value t96434[] = {TX(4983), Value(G.grip_7121)}; invoke(t96433, NM(19), SITE(62705), t96434, uint32_t(2)); }); });
(void)({ const Value t96435 = get(G.FRAME_7126, NM(18), SITE(62706)); ({ const Value t96436[] = {TX(117), Value(less(y_50206, Value(60.0), 0))}; invoke(t96435, NM(19), SITE(62707), t96436, uint32_t(2)); }); });
(void)({ const Value t96437 = get(G.FRAME_7126, NM(18), SITE(62708)); ({ const Value t96438[] = {TX(2392), Value(equal(get(G.focusOn_7120, NM(199), SITE(62709)), TX(5202)))}; invoke(t96437, NM(19), SITE(62710), t96438, uint32_t(2)); }); });
Value yes_50209 = ({ const Value t96439 = G.pad2_7148; ({ const Value t96440[] = {add(TX(74), ({ const Value t96441 = G.pad2_7148; invoke(t96441, NM(2160), SITE(62711), nullptr, uint32_t(0)); }))}; invoke(t96439, NM(91), SITE(62712), t96440, uint32_t(1)); }); }); Value t_50210 = (truthy(({ const Value t96444[] = {G.focusOn_7120}; call(G.typing_7123, undefined, t96444, uint32_t(1)); })) ? (G.grip_7121 ? glue({TX(5204), yes_50209, TX(5205)}) : glue({yes_50209, TX(5206)})) : ((equal(get(G.focusOn_7120, NM(199), SITE(62713)), TX(5202)) && less(({ const Value t96442 = G.store4_5144; ({ const Value t96443[] = {TX(5209), Value(0.0)}; invoke(t96442, NM(75), SITE(62714), t96443, uint32_t(2)); }); }), Value(3.0), 0)) ? (G.grip_7121 ? glue({TX(5207), yes_50209, TX(5205)}) : glue({yes_50209, TX(5208)})) : TX(2)));
if (!equal(get(get(G.FRAME_7126, NM(2605), SITE(62715)), NM(109), SITE(62716)), t_50210)) {
(void)({ const Value t96445 = t_50210; set(get(G.FRAME_7126, NM(2605), SITE(62717)), NM(109), t96445, SITE(62718)); t96445; });
}
return undefined;
}
// Clocks 21
Value w6930(const Call& c) { Globals& G = *now_; (void)c;      
return G.Clocks_237;
}
// tank 30
Value w6939(const Call& c) { Globals& G = *now_; (void)c;      
return G.tank_233;
}
// at 96
Value w6951(const Call& c) { (void)c;     Value xs_50384 = c[0]; Value ys_50385 = c[1]; Value x_50386 = c[2]; 
if (less(x_50386, element(xs_50384, 0.0), 2)) {
return element(ys_50385, 0.0);
}
{ double i_50388 = 1.0;
for (; ({ double t97599 = i_50388; less(Value(t97599), lengthOf(xs_50384, SITE(64019)), 0); }); (i_50388 = (i_50388 + 1.0))) {
if (less(x_50386, element(xs_50384, i_50388), 2)) {
return ({ Value t97604 = element(ys_50385, (i_50388 - 1.0)); add(t97604, Value(({ double t97603 = ({ double t97601 = ({ Value t97600 = element(ys_50385, i_50388); (num(t97600) - num(element(ys_50385, (i_50388 - 1.0)))); }); (t97601 * (num(x_50386) - num(element(xs_50384, (i_50388 - 1.0))))); }); (t97603 / ({ Value t97602 = element(xs_50384, i_50388); (num(t97602) - num(element(xs_50384, (i_50388 - 1.0)))); })); }))); });
}
} }
double n3_50387 = (num(lengthOf(xs_50384, SITE(64020))) - 1.0);
return Value(Jmax(0.0, num(({ Value t97609 = element(ys_50385, n3_50387); add(t97609, Value(({ double t97608 = ({ double t97606 = ({ Value t97605 = element(ys_50385, n3_50387); (num(t97605) - num(element(ys_50385, (n3_50387 - 1.0)))); }); (t97606 * (num(x_50386) - num(element(xs_50384, n3_50387)))); }); (t97608 / ({ Value t97607 = element(xs_50384, n3_50387); (num(t97607) - num(element(xs_50384, (n3_50387 - 1.0)))); })); }))); }))));
}
// clear 1256
Value w7110(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t99122(({ Arr* t99123 = array(4); spread(t99123, get(self, NM(112), SITE(65451))); t99123->push(TX(1663)); t99123->push(TX(199)); t99123->push(TX(5383)); Value{t99123}; })); t99122.next();) { Value k_51014 = t99122.now();
(void)({ Value t99126 = get(self, NM(2702), SITE(65454)); ({ const Value t99125 = ({ const Value t99124[] = {get(self, NM(126), SITE(65452))}; construct(global(NM(205), SITE(65453)), t99124, uint32_t(1)); }); put(t99126, k_51014, t99125); t99125; }); });
}
(void)({ const double t99127 = 0.0; set(self, NM(495), Value(t99127), SITE(65455)); t99127; });
return undefined;
}
// back 1574
Value w7161(const Call& c) { (void)c;   const Value DIN3_51181 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1]; const Value TOP17_51190 = c.fn->held_()[2]; const Value bodyOf3_51180 = c.fn->held_()[3]; const Value figured_51198 = c.fn->held_()[4]; const Value LEAN0_51188 = c.fn->held_()[5];  Value p_51287 = c[0]; Value S44_51288 = c[1]; Value D11_51289 = c[2]; 
Value x_51290 = get(p_51287, NM(7), SITE(65801));
(void)({ const Value t99540 = p_51287; ({ const Value t99541[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(5518), TX(658), Value(1.4)}; invoke(t99540, NM(581), SITE(65802), t99541, uint32_t(5)); }); });
(void)({ const Value t99542 = p_51287; ({ const Value t99543[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t99544 = p_51287; ({ const Value t99545[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(5519), TX(5520), TX(5521), TX(5522)}; invoke(t99544, NM(335), SITE(65803), t99545, uint32_t(8)); }); })}; invoke(t99542, NM(476), SITE(65804), t99543, uint32_t(6)); }); });
(void)({ const Value t99546 = x_51290; invoke(t99546, NM(35), SITE(65805), nullptr, uint32_t(0)); });
(void)({ const Value t99547 = x_51290; invoke(t99547, NM(121), SITE(65806), nullptr, uint32_t(0)); });
{ double i_51291 = 0.0;
for (; (i_51291 < 90.0); (i_51291 = (i_51291 + 1.0))) {
(void)({ const Value t99549 = p_51287; ({ const Value t99550[] = {(truthy(Jmod(i_51291, 3.0)) ? TX(2621) : TX(346)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_51291 * 2.05))), Value(143.0), Value(((-90.0) + (i_51291 * 2.05)))}; invoke(t99549, NM(49), SITE(65807), t99550, uint32_t(6)); }); });
} }
(void)({ const Value t99551 = x_51290; invoke(t99551, NM(40), SITE(65808), nullptr, uint32_t(0)); });
for (Walk t99552(listed({Value((-69.0)), Value(69.0)})); t99552.next();) { Value m3_51292 = t99552.now();
{
(void)({ const Value t99553 = p_51287; ({ const Value t99554[] = {m3_51292, Value(27.0), Value(68.0), TX(5523)}; invoke(t99553, NM(349), SITE(65809), t99554, uint32_t(4)); }); });
(void)({ const Value t99555 = p_51287; ({ const Value t99556[] = {m3_51292, Value(27.0), Value(66.8), Value(2.6), ({ const Value t99557 = p_51287; ({ const Value t99558[] = {m3_51292, Value(27.0), Value(67.0)}; invoke(t99557, NM(312), SITE(65810), t99558, uint32_t(3)); }); })}; invoke(t99555, NM(48), SITE(65811), t99556, uint32_t(5)); }); });
(void)({ const Value t99559 = p_51287; ({ const Value t99560[] = {m3_51292, Value(27.0), Value(63.5), TX(1894), TX(4851)}; invoke(t99559, NM(914), SITE(65812), t99560, uint32_t(5)); }); });
}
}
(void)({ const Value t99561 = p_51287; ({ const Value t99562[] = {S44_51288, Value(61.0), made(SHAPE(1295), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5524), TX(5524), TX(5525)}), TX(5526)})}; invoke(t99561, NM(2732), SITE(65813), t99562, uint32_t(3)); }); });
(void)({ const Value t99563 = p_51287; ({ const Value t99564[] = {S44_51288, get(S44_51288, NM(24), SITE(65814)), get(S44_51288, NM(130), SITE(65815)), Value(61.6), Value(2.4), TX(5526)}; invoke(t99563, NM(1112), SITE(65816), t99564, uint32_t(6)); }); });
(void)({ const Value t99565 = p_51287; ({ const Value t99566[] = {S44_51288, Value(42.0), Value(12.5), TX(5524), made(SHAPE(1296), {DIN3_51181, TX(5527)})}; invoke(t99565, NM(2733), SITE(65817), t99566, uint32_t(5)); }); });
(void)({ const Value t99567 = p_51287; ({ const Value t99568[] = {TX(5528), Value((-69.0)), Value(46.0), Value(8.0), TX(5529)}; invoke(t99567, NM(440), SITE(65818), t99568, uint32_t(5)); }); });
(void)({ const Value t99569 = p_51287; ({ const Value t99570[] = {add(TX(5530), get(S44_51288, NM(2734), SITE(65819))), Value((-69.0)), Value(12.0), Value(7.0), TX(5529)}; invoke(t99569, NM(440), SITE(65820), t99570, uint32_t(5)); }); });
(void)f7159(p_51287, 69.0, 27.0, 65.0, f7148(D11_51289, TOP17_51190, bodyOf3_51180), undefined, figured_51198, LEAN0_51188, U2_51179);
(void)({ const Value t99571 = p_51287; ({ const Value t99572[] = {get(U2_51179, NM(126), SITE(65821)), Value(69.0), Value(46.0), Value(8.0), TX(5529)}; invoke(t99571, NM(440), SITE(65822), t99572, uint32_t(5)); }); });
for (Walk t99573(({ const Value t99575 = listed({TX(5487), TX(4145), TX(5488)}); invoke(t99575, NM(71), SITE(65823), nullptr, uint32_t(0)); })); t99573.next();) { const Value t99574 = listOf(t99573.now()); Value i_51293 = element(t99574, 0.0); Value n3_51294 = element(t99574, 1.0);
{
double X_51295 = ((num(i_51293) - 1.0) * 60.0);
(void)({ const Value t99576 = p_51287; ({ const Value t99577[] = {Value(X_51295), Value((-65.0)), Value(22.0), TX(5523)}; invoke(t99576, NM(349), SITE(65824), t99577, uint32_t(4)); }); });
(void)({ const Value t99578 = p_51287; ({ const Value t99579[] = {Value(X_51295), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1297), {Value(4.0), n3_51294, TX(5531), Value(1.4), TX(5524), Value(7.4), Value(0.5), (truthy(i_51293) ? TX(5526) : null)})}; invoke(t99578, NM(461), SITE(65825), t99579, uint32_t(6)); }); });
}
}
return undefined;
}
// function 1815
Value w7182(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51383 = c.fn->held_()[0];  Value n3_51388 = c[0]; Value i_51389 = c[1]; 
return ({ const Value t99934 = p_51383; ({ Arr* t99935 = array(5); spread(t99935, element(get(self, NM(542), SITE(66030)), i_51389)); t99935->push(Value(18.6)); t99935->push(Value((-125.0))); t99935->push(Value(125.0)); t99935->push(made(SHAPE(1297), {Value(4.0), n3_51388, TX(1913), Value(1.6), TX(5643), Value(7.2), Value(0.56), ((equal(i_51389, Value(0.0)) || equal(i_51389, Value(3.0))) ? TX(5642) : null)})); const Value t99935r = invoke(t99934, NM(461), SITE(66031), t99935->a, uint32_t(t99935->n)); keep(t99935); t99935r; }); });
}
// labels 4864
Value w7400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_52911 = c[0]; Value r4_52912 = c[1]; Value h4_52913 = c[2]; Value c2_52914 = c[3]; Value t103456 = c[4]; if (t103456.undef()) t103456 = Value(object()); const Value t103457 = t103456; needObject(t103457); Value t103458 = get(t103457, NM(268), SITE(68142)); if (t103458.undef()) t103458 = Value(object()); Value st6_52915 = t103458; Value red_52916 = get(t103457, NM(24), SITE(68143)); Value follow3_52917 = get(t103457, NM(2690), SITE(68144)); Value f3_52918 = get(t103457, NM(116), SITE(68145)); Value t103459 = get(t103457, NM(26), SITE(68146)); if (t103459.undef()) t103459 = Value(object()); Value font_52919 = t103459; Value t103460 = get(t103457, NM(123), SITE(68147)); if (t103460.undef()) t103460 = Value(0.0); Value from4_52920 = t103460; Value t103461 = get(t103457, NM(597), SITE(68148)); if (t103461.undef()) t103461 = Value(1.0); Value every2_52921 = t103461; Value t103462 = get(t103457, NM(428), SITE(68149)); if (t103462.undef()) t103462 = Value(INFINITY); Value to2_52922 = t103462; 
double n3_52923 = ({ double t103464 = ({ Value t103463 = get(S44_52911, NM(130), SITE(68150)); (num(t103463) / num(get(S44_52911, NM(2754), SITE(68151)))); }); (t103464 / num(every2_52921)); });
Value far8_52924 = lengthOf(Value(toStr(Value(Jround(({ Value t103465 = get(S44_52911, NM(130), SITE(68152)); (num(t103465) / num(get(S44_52911, NM(2734), SITE(68153)))); }))))), SITE(68154)); double room9_52925 = (std::fabs(({ Value t103472 = ({ const Value t103466 = self; ({ const Value t103467[] = {S44_52911, get(S44_52911, NM(130), SITE(68155))}; invoke(t103466, NM(1502), SITE(68156), t103467, uint32_t(2)); }); }); (num(t103472) - num(({ const Value t103468 = self; ({ const Value t103469[] = {S44_52911, Value(({ Value t103471 = get(S44_52911, NM(130), SITE(68157)); (num(t103471) - ({ Value t103470 = get(S44_52911, NM(2754), SITE(68158)); (num(t103470) * num(every2_52921)); })); }))}; invoke(t103468, NM(1502), SITE(68159), t103469, uint32_t(2)); }); }))); })) * num(r4_52912)); Value wide4_52926 = (truthy(f3_52918) ? Value(0.56) : ({ Value t103475 = ({ const Value t103473 = get(st6_52915, NM(4), SITE(68160)); truthy(t103473) ? t103473 : Value(0.6); }); add(t103475, ({ const Value t103474 = get(st6_52915, NM(359), SITE(68161)); !t103474.none() ? t103474 : Value(0.24); })); }));
(void)(h4_52913 = Value(({ Value t103476 = h4_52913; Jmin(num(t103476), ((room9_52925 * 0.86) / (num(far8_52924) * num(wide4_52926)))); })));
if ((({ Value t103477 = h4_52913; (num(t103477) * num(get(self, NM(152), SITE(68162)))); }) < 7.0)) {
(void)(every2_52921 = Value(({ Value t103480 = every2_52921; (num(t103480) * num(({ const Value t103478 = self; ({ const Value t103479[] = {S44_52911, Value(room9_52925), Value((7.0 / num(get(self, NM(152), SITE(68163))))), Value((num(wide4_52926) * 0.92))}; invoke(t103478, NM(597), SITE(68164), t103479, uint32_t(4)); }); }))); })));
}
(void)(n3_52923 = ({ double t103482 = ({ Value t103481 = get(S44_52911, NM(130), SITE(68165)); (num(t103481) / num(get(S44_52911, NM(2754), SITE(68166)))); }); (t103482 / num(every2_52921)); }));
{ double i_52927 = 0.0;
for (; ({ double t103484 = i_52927; (t103484 <= (n3_52923 + 0.01)); }); (i_52927 = (i_52927 + 1.0))) {
{
double v_52928 = ({ double t103486 = ({ double t103485 = i_52927; (t103485 * num(get(S44_52911, NM(2754), SITE(68167)))); }); (t103486 * num(every2_52921)); });
if ((less(Value(v_52928), from4_52920, 0) || less(Value(v_52928), to2_52922, 1))) {
continue;
}
Value a2_52929 = ({ const Value t103487 = self; ({ const Value t103488[] = {S44_52911, Value(v_52928)}; invoke(t103487, NM(1502), SITE(68168), t103488, uint32_t(2)); }); }); Value X_52930 = ({ Value t103489 = get(S44_52911, NM(7), SITE(68169)); add(t103489, Value((std::cos(num(a2_52929)) * num(r4_52912)))); }); Value Y_52931 = ({ Value t103490 = get(S44_52911, NM(8), SITE(68170)); add(t103490, Value((std::sin(num(a2_52929)) * num(r4_52912)))); }); Value s2_52932 = Value(toStr(Value((v_52928 / num(get(S44_52911, NM(2734), SITE(68171))))))); Value col_52933 = (truthy(({ const Value t103491 = red_52916; !truthy(t103491) ? t103491 : Value((v_52928 >= (num(get(S44_52911, NM(24), SITE(68172))) - 1.0))); })) ? red_52916 : c2_52914); Value rot_52934 = (truthy(follow3_52917) ? add(a2_52929, Value((G.PI_134 / 2.0))) : Value(0.0));
if (truthy(f3_52918)) {
(void)({ const Value t103492 = self; ({ const Value t103493[] = {s2_52932, X_52930, Y_52931, Value((num(h4_52913) * 1.36)), col_52933, ({ Obj* t103494 = object(3); t103494->put(NM(116), f3_52918); copyInto(t103494, font_52919); t103494->put(NM(878), rot_52934); Value{t103494}; })}; invoke(t103492, NM(39), SITE(68173), t103493, uint32_t(6)); }); });
} else {
(void)({ const Value t103495 = self; ({ const Value t103496[] = {s2_52932, X_52930, Y_52931, (truthy(({ const Value t103503 = get(S44_52911, NM(708), SITE(68176)); !truthy(t103503) ? t103503 : Value(({ double t103502 = i_52927; (t103502 < n3_52923); })); })) ? Value(({ Value t103501 = h4_52913; Jmin(num(t103501), ({ double t103500 = (0.74 * num(r4_52912)); (t103500 * std::fabs((num(({ const Value t103497 = self; ({ const Value t103498[] = {S44_52911, Value((v_52928 + ({ Value t103499 = get(S44_52911, NM(2754), SITE(68174)); (num(t103499) * num(every2_52921)); })))}; invoke(t103497, NM(1502), SITE(68175), t103498, uint32_t(2)); }); })) - num(a2_52929)))); })); })) : h4_52913), col_52933, st6_52915, rot_52934}; invoke(t103495, NM(2731), SITE(68177), t103496, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 5193
Value w7454(const Call& c) { (void)c;   const double lit8_53136 = num(c.fn->held_()[0]); const Value S44_53133 = c.fn->held_()[1]; const Value v_53135 = c.fn->held_()[2];  Value i_53137 = c[0]; Value f3_53138 = c[1]; 
return (less(add(i_53137, Value(0.3)), Value(lit8_53136), 1) ? Value(0.0) : (less(f3_53138, get(S44_53133, NM(24), SITE(68495)), 3) ? TX(6222) : (truthy(get(v_53135, NM(457), SITE(68494))) ? TX(6223) : (((num(i_53137) / 22.0) < 0.06) ? TX(6224) : TX(6225)))));
}
// live 6252
Value w7533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53588 = c[0]; Value S44_53589 = c[1]; Value D11_53590 = c[2]; Value v_53591 = c[3]; 
(void)({ const Value t105576[] = {Value(34.0), Value(function(w7534, "", 2, {v_53591, S44_53589, p_53588, self}, 2))}; call(G.rowOf_175, undefined, t105576, uint32_t(2)); });
double k_53592 = (truthy(get(v_53591, NM(72), SITE(69497))) ? 1.0 : (truthy(get(v_53591, NM(220), SITE(69496))) ? ({ Value t105577 = get(v_53591, NM(1991), SITE(69493)); (num(t105577) / num(get(get(D11_53590, NM(1137), SITE(69494)), NM(2524), SITE(69495)))); }) : 0.0));
(void)({ const Value t105578[] = {Value(20.0), Value(function(w7535, "", 2, {Value(k_53592), p_53588, self}, 2))}; call(G.rowOf_175, undefined, t105578, uint32_t(2)); });
(void)({ const Value t105579 = p_53588; ({ const Value t105580[] = {get(v_53591, NM(1110), SITE(69498)), Value(38.0), Value(30.0), Value(29.0), TX(6524), TX(6522), made(SHAPE(1331), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t105579, NM(2738), SITE(69499), t105580, uint32_t(7)); }); });
(void)({ const Value t105581 = p_53588; ({ const Value t105582[] = {get(v_53591, NM(2739), SITE(69500)), Value(32.0), Value(55.0), Value(9.0), TX(6520)}; invoke(t105581, NM(39), SITE(69501), t105582, uint32_t(5)); }); });
(void)({ const Value t105583 = p_53588; ({ const Value t105584[] = {get(v_53591, NM(38), SITE(69502)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t105585 = v_53591; ({ const Value t105586[] = {TX(6524), TX(6525)}; invoke(t105585, NM(190), SITE(69503), t105586, uint32_t(2)); }); }), TX(6522), made(SHAPE(1368), {Value(0.2)})}; invoke(t105583, NM(2738), SITE(69504), t105584, uint32_t(7)); }); });
return undefined;
}
// T 6586
Value w7575(const Call& c) { Globals& G = *now_; (void)c;     Value f3_53749 = c[0]; 
double q2_53750 = Jmin(1.0, num(f3_53749));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_134 * Jpow(((q2_53750 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_53750 - 0.8)))));
}
// constructor 6949
Value w7611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_53899 = c[0]; 
(void)({ const Value t106539 = ({ const Value t106538[] = {el2_53899}; construct(G.Surface_53, t106538, uint32_t(1)); }); set(self, NM(103), t106539, SITE(70140)); t106539; });
(void)({ const Value t106540 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(989), t106540, SITE(70141)); t106540; });
(void)({ const Value t106541 = null; set(self, NM(814), t106541, SITE(70142)); t106541; });
(void)({ const double t106542 = 0.0; set(self, NM(34), Value(t106542), SITE(70143)); t106542; });
(void)({ const double t106550 = ({ const double t106549 = ({ const double t106548 = ({ const double t106547 = ({ const double t106546 = ({ const double t106545 = ({ const double t106544 = ({ const double t106543 = 0.0; set(self, NM(2211), Value(t106543), SITE(70144)); t106543; }); set(self, NM(1567), Value(t106544), SITE(70145)); t106544; }); set(self, NM(639), Value(t106545), SITE(70146)); t106545; }); set(self, NM(1051), Value(t106546), SITE(70147)); t106546; }); set(self, NM(2762), Value(t106547), SITE(70148)); t106547; }); set(self, NM(298), Value(t106548), SITE(70149)); t106548; }); set(self, NM(2763), Value(t106549), SITE(70150)); t106549; }); set(self, NM(126), Value(t106550), SITE(70151)); t106550; });
return self;
}
// norm 7993
Value w7711(const Call& c) { Globals& G = *now_; (void)c;     Value i_54433 = c[0]; 
Value P15_54434 = element(G.PANELS_224, i_54433);
if (!truthy(P15_54434)) {
return Value(array());
}
const Value t107663 = P15_54434; needObject(t107663); Value list5_54435 = get(t107663, NM(100), SITE(71289)); Value look7_54436 = restOf(t107663, {NM(100)});
return ({ const Value t107664 = list5_54435; ({ const Value t107665[] = {Value(function(w7712, "", 1, {look7_54436}, 2))}; invoke(t107664, NM(16), SITE(71290), t107665, uint32_t(1)); }); });
}
// function 8010
Value w7725(const Call& c) { (void)c;     Value c2_54459 = c[0]; 
return element(c2_54459, 1.0);
}
// tank 8026
Value w7731(const Call& c) { Globals& G = *now_; (void)c;     Value i_54471 = c[0]; Value C7_54472 = c[1]; 
Value c2_54473 = ({ const Value t107742 = ({ const Value t107741[] = {i_54471}; call(G.norm_225, undefined, t107741, uint32_t(1)); }); ({ const Value t107743[] = {Value(function(w7732, "", 1, {}, 2))}; invoke(t107742, NM(208), SITE(71384), t107743, uint32_t(1)); }); }); Value D11_54474 = ({ const Value t107744[] = {i_54471, C7_54472}; call(G.chief_236, undefined, t107744, uint32_t(2)); });
return (truthy(c2_54473) ? listed({Value(({ Value t107745 = get(c2_54473, NM(7), SITE(71385)); (num(t107745) - num((truthy(get(c2_54473, NM(476), SITE(71388))) ? Value((num(element(get(c2_54473, NM(476), SITE(71386)), 0.0)) / 2.0)) : get(c2_54473, NM(61), SITE(71387))))); })), ({ Value t107746 = get(c2_54473, NM(7), SITE(71389)); add(t107746, (truthy(get(c2_54473, NM(476), SITE(71392))) ? Value((num(element(get(c2_54473, NM(476), SITE(71390)), 0.0)) / 2.0)) : get(c2_54473, NM(61), SITE(71391)))); })}) : (truthy(({ const Value t107747 = G.TOLD_232; ({ const Value t107748[] = {i_54471}; invoke(t107747, NM(84), SITE(71395), t107748, uint32_t(1)); }); })) ? listed({Value((num(get(D11_54474, NM(7), SITE(71393))) - 4.0)), add(get(D11_54474, NM(7), SITE(71394)), Value(4.0))}) : null));
}
// paint 8142
Value w7750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54547 = c[0]; const Value t107889 = c[1]; needObject(t107889); Value tone3_54548 = get(t107889, NM(372), SITE(71540)); Value t107890 = get(t107889, NM(524), SITE(71541)); if (t107890.undef()) t107890 = Value(0.0); Value glow4_54549 = t107890; Value t107891 = get(t107889, NM(220), SITE(71542)); if (t107891.undef()) t107891 = Value(1.0); Value on14_54550 = t107891; Value kc_54551 = get(t107889, NM(2774), SITE(71543)); Value k_54552 = get(t107889, NM(152), SITE(71544)); Value hid_54553 = get(t107889, NM(1875), SITE(71545)); 
Value p_54554 = get(self, NM(124), SITE(71546));
(void)({ const Value t107892 = x_54547; set(p_54554, NM(7), t107892, SITE(71547)); t107892; });
(void)({ const Value t107893 = k_54552; set(p_54554, NM(152), t107893, SITE(71548)); t107893; });
(void)({ const Value t107894 = kc_54551; set(p_54554, NM(2774), t107894, SITE(71549)); t107894; });
(void)({ const Value t107895 = self; invoke(t107895, NM(1077), SITE(71550), nullptr, uint32_t(0)); });
Value ink2_54556 = Value(function(w7753, "ink2", 3, {tone3_54548, glow4_54549}, 2));
(void)({ const Value t107896 = Value(array()); set(self, NM(1303), t107896, SITE(71551)); t107896; });
for (Walk t107897(get(self, NM(207), SITE(71552))); t107897.next();) { Value c2_54566 = t107897.now();
{
if (truthy(({ Value t107899; t107899 = ({ const Value t107900 = hid_54553; if (t107900.none()) goto L107898; ({ const Value t107901[] = {c2_54566}; call(t107900, undefined, t107901, uint32_t(1)); }); }); L107898: t107899; }))) {
continue;
}
if (truthy(get(c2_54566, NM(150), SITE(71553)))) {
{
(void)({ const Value t107905 = listed({f7753(({ const Value t107902 = get(c2_54566, NM(442), SITE(71554)); truthy(t107902) ? t107902 : TX(451); }), undefined, undefined, tone3_54548, glow4_54549), ({ Value t107904 = ({ const Value t107903 = get(c2_54566, NM(635), SITE(71555)); truthy(t107903) ? t107903 : TX(451); }); f7753(t107904, get(c2_54566, NM(635), SITE(71556)), undefined, tone3_54548, glow4_54549); })}); set(c2_54566, NM(1280), t107905, SITE(71557)); t107905; });
continue;
}
}
const Value t107906 = c2_54566; needObject(t107906); Value X_54567 = get(t107906, NM(7), SITE(71558)); Value Y_54568 = get(t107906, NM(560), SITE(71559)); Value r4_54569 = get(t107906, NM(61), SITE(71560)); Value I2_54570 = ({ const Value t107908 = ({ Value t107907 = get(c2_54566, NM(190), SITE(71561)); f7753(t107907, get(c2_54566, NM(126), SITE(71562)), undefined, tone3_54548, glow4_54549); }); set(c2_54566, NM(1294), t107908, SITE(71563)); t107908; }); Value N8_54571 = ({ const Value t107909 = get(c2_54566, NM(126), SITE(71564)); truthy(t107909) ? t107909 : (truthy(get(c2_54566, NM(2780), SITE(71566))) ? null : get(c2_54566, NM(190), SITE(71565))); }); Value F6_54572 = get(c2_54566, NM(2780), SITE(71567));
(void)({ const Value t107913 = listed({({ Value t107911 = get(c2_54566, NM(2781), SITE(71568)); f7753(t107911, (truthy(glow4_54549) ? ({ const Value t107910 = get(c2_54566, NM(2782), SITE(71569)); truthy(t107910) ? t107910 : get(c2_54566, NM(2781), SITE(71570)); }) : null), undefined, tone3_54548, glow4_54549); }), f7753((truthy(({ const Value t107912 = get(c2_54566, NM(2780), SITE(71571)); truthy(t107912) ? t107912 : Value(equal(get(c2_54566, NM(2781), SITE(71572)), TX(5769))); })) ? TX(676) : TX(4428)), undefined, undefined, tone3_54548, glow4_54549), I2_54570}); set(c2_54566, NM(1280), t107913, SITE(71573)); t107913; });
Value face7_54573 = Value(function(w7754, "face7", 2, {x_54547, X_54567, Y_54568, r4_54569, ink2_54556, F6_54572, tone3_54548, glow4_54549}, 2));
if (equal(get(c2_54566, NM(152), SITE(71574)), TX(6756))) {
{
if (truthy(get(c2_54566, NM(228), SITE(71575)))) {
(void)({ const Value t107915 = (less(glow4_54549, Value(0.02), 1) ? ({ Value t107914 = element(get(c2_54566, NM(228), SITE(71576)), 0.0); f7753(t107914, element(get(c2_54566, NM(228), SITE(71577)), 1.0), undefined, tone3_54548, glow4_54549); }) : Value(0.0)); set(c2_54566, NM(158), t107915, SITE(71578)); t107915; });
}
if (!equal(get(c2_54566, NM(635), SITE(71579)), Value(0.0))) {
{
(void)({ const Value t107916 = p_54554; ({ const Value t107917[] = {Value((num(X_54567) - (num(get(c2_54566, NM(4), SITE(71580))) / 2.0))), Value((num(Y_54568) - (num(get(c2_54566, NM(140), SITE(71581))) / 2.0))), get(c2_54566, NM(4), SITE(71582)), get(c2_54566, NM(140), SITE(71583)), Value(0.5), (truthy(get(c2_54566, NM(635), SITE(71588))) ? (truthy(on14_54550) ? ({ Value t107919 = get(c2_54566, NM(635), SITE(71584)); f7753(t107919, ({ const Value t107918 = get(c2_54566, NM(2783), SITE(71585)); truthy(t107918) ? t107918 : get(c2_54566, NM(635), SITE(71586)); }), undefined, tone3_54548, glow4_54549); }) : f7753(get(c2_54566, NM(442), SITE(71587)), undefined, undefined, tone3_54548, glow4_54549)) : f7753(TX(6227), undefined, undefined, tone3_54548, glow4_54549))}; invoke(t107916, NM(476), SITE(71589), t107917, uint32_t(6)); }); });
(void)({ Value t107921 = get(p_54554, NM(7), SITE(71590)); ({ const Value t107920 = f7753(TX(6758), undefined, undefined, tone3_54548, glow4_54549); set(t107921, NM(289), t107920, SITE(71591)); t107920; }); });
(void)({ const double t107922 = 0.15; set(get(p_54554, NM(7), SITE(71592)), NM(290), Value(t107922), SITE(71593)); t107922; });
(void)({ const Value t107923 = get(p_54554, NM(7), SITE(71594)); invoke(t107923, NM(291), SITE(71595), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_54566, NM(152), SITE(71596)), TX(6757))) {
{
(void)({ const Value t107924 = self; ({ const Value t107925[] = {p_54554, c2_54566, ink2_54556, on14_54550}; invoke(t107924, NM(2756), SITE(71597), t107925, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_54566, NM(476), SITE(71598)))) {
{
(void)({ const Value t107926 = p_54554; ({ const Value t107927[] = {Value((num(X_54567) - (num(element(get(c2_54566, NM(476), SITE(71599)), 0.0)) / 2.0))), Value((num(Y_54568) - (num(element(get(c2_54566, NM(476), SITE(71600)), 1.0)) / 2.0))), element(get(c2_54566, NM(476), SITE(71601)), 0.0), element(get(c2_54566, NM(476), SITE(71602)), 1.0), Value(0.5), ({ Value t107931 = element(get(c2_54566, NM(186), SITE(71603)), 1.0); f7753(t107931, ({ Value t107929; t107929 = ({ const Value t107930 = F6_54572; if (t107930.none()) goto L107928; element(t107930, 1.0); }); L107928: t107929; }), undefined, tone3_54548, glow4_54549); })}; invoke(t107926, NM(476), SITE(71604), t107927, uint32_t(6)); }); });
(void)({ const Value t107932 = f7753(TX(5911), undefined, undefined, tone3_54548, glow4_54549); set(x_54547, NM(289), t107932, SITE(71605)); t107932; });
(void)({ const double t107933 = 0.15; set(x_54547, NM(290), Value(t107933), SITE(71606)); t107933; });
(void)({ const Value t107934 = x_54547; invoke(t107934, NM(291), SITE(71607), nullptr, uint32_t(0)); });
(void)({ const Value t107935 = x_54547; invoke(t107935, NM(35), SITE(71608), nullptr, uint32_t(0)); });
(void)({ const Value t107936 = p_54554; ({ const Value t107937[] = {listed({Value((num(X_54567) - (num(element(get(c2_54566, NM(476), SITE(71609)), 0.0)) / 2.0))), Value((num(Y_54568) - (num(element(get(c2_54566, NM(476), SITE(71610)), 1.0)) / 2.0))), add(X_54567, Value((num(element(get(c2_54566, NM(476), SITE(71611)), 0.0)) / 2.0))), Value((num(Y_54568) - (num(element(get(c2_54566, NM(476), SITE(71612)), 1.0)) / 2.0))), add(X_54567, Value((num(element(get(c2_54566, NM(476), SITE(71613)), 0.0)) / 2.0))), add(Y_54568, Value((num(element(get(c2_54566, NM(476), SITE(71614)), 1.0)) / 2.0))), Value((num(X_54567) - (num(element(get(c2_54566, NM(476), SITE(71615)), 0.0)) / 2.0))), add(Y_54568, Value((num(element(get(c2_54566, NM(476), SITE(71616)), 1.0)) / 2.0)))})}; invoke(t107936, NM(314), SITE(71617), t107937, uint32_t(1)); }); });
(void)({ const Value t107938 = x_54547; invoke(t107938, NM(121), SITE(71618), nullptr, uint32_t(0)); });
(void)({ const Value t107939 = self; ({ const Value t107940[] = {p_54554, c2_54566, ink2_54556}; invoke(t107939, NM(188), SITE(71619), t107940, uint32_t(3)); }); });
(void)({ const Value t107941 = x_54547; invoke(t107941, NM(40), SITE(71620), nullptr, uint32_t(0)); });
if (((num(kc_54551) * num(element(get(c2_54566, NM(476), SITE(71621)), 1.0))) > 15.0)) {
(void)({ const Value t107942 = self; ({ const Value t107943[] = {p_54554, c2_54566, ink2_54556}; invoke(t107942, NM(738), SITE(71622), t107943, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_54566, NM(294), SITE(71623))) && !truthy(get(c2_54566, NM(1264), SITE(71624))))) {
{
if (equal(get(c2_54566, NM(68), SITE(71625)), TX(116))) {
{
Value g_54577 = ({ const Value t107944 = x_54547; ({ const Value t107945[] = {Value((num(X_54567) - (num(r4_54569) * 0.6))), Value((num(Y_54568) - num(r4_54569))), add(X_54567, Value((num(r4_54569) * 0.6))), add(Y_54568, r4_54569)}; invoke(t107944, NM(301), SITE(71626), t107945, uint32_t(4)); }); });
(void)({ const Value t107946 = listed({listed({Value(0.0), TX(6759)}), listed({Value(0.24), TX(5853)}), listed({Value(0.45), TX(5920)}), listed({Value(0.6), TX(6348)}), listed({Value(0.8), TX(6760)}), listed({Value(1.0), TX(6761)})}); ({ const Value t107947[] = {Value(function(w7755, "", 1, {g_54577, ink2_54556, tone3_54548, glow4_54549}, 2))}; invoke(t107946, NM(21), SITE(71627), t107947, uint32_t(1)); }); });
(void)({ const Value t107948 = p_54554; ({ const Value t107949[] = {X_54567, Y_54568, Value((num(r4_54569) * 1.12)), g_54577}; invoke(t107948, NM(349), SITE(71628), t107949, uint32_t(4)); }); });
(void)({ const Value t107950 = p_54554; ({ const Value t107951[] = {X_54567, Y_54568, Value((num(r4_54569) * 1.02)), f7753(TX(5540), undefined, undefined, tone3_54548, glow4_54549)}; invoke(t107950, NM(349), SITE(71629), t107951, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_54566, NM(68), SITE(71630)), TX(128)) || equal(get(c2_54566, NM(68), SITE(71631)), TX(6762)))) {
{
Value g_54580 = ({ const Value t107952 = x_54547; ({ const Value t107953[] = {X_54567, Value((num(Y_54568) - num(r4_54569))), X_54567, add(Y_54568, r4_54569)}; invoke(t107952, NM(301), SITE(71632), t107953, uint32_t(4)); }); });
(void)({ const Value t107954 = listed({listed({Value(0.0), TX(6763)}), listed({Value(0.5), TX(5520)}), listed({Value(1.0), TX(6764)})}); ({ const Value t107955[] = {Value(function(w7756, "", 1, {g_54580, ink2_54556, tone3_54548, glow4_54549}, 2))}; invoke(t107954, NM(21), SITE(71633), t107955, uint32_t(1)); }); });
(void)({ const Value t107956 = p_54554; ({ const Value t107957[] = {X_54567, Y_54568, Value((num(r4_54569) * (equal(get(c2_54566, NM(68), SITE(71634)), TX(6762)) ? 1.045 : 1.07))), g_54580}; invoke(t107956, NM(349), SITE(71635), t107957, uint32_t(4)); }); });
(void)({ const Value t107958 = p_54554; ({ const Value t107959[] = {X_54567, Y_54568, Value((num(r4_54569) * 0.995)), f7753(TX(5523), undefined, undefined, tone3_54548, glow4_54549)}; invoke(t107958, NM(349), SITE(71636), t107959, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_54566, NM(68), SITE(71637)), TX(70))) {
{
(void)({ const Value t107960 = p_54554; ({ const Value t107961[] = {X_54567, Y_54568, Value((num(r4_54569) * 1.06)), f7753(TX(5523), undefined, undefined, tone3_54548, glow4_54549)}; invoke(t107960, NM(349), SITE(71638), t107961, uint32_t(4)); }); });
(void)({ const Value t107962 = p_54554; ({ const Value t107963[] = {X_54567, Y_54568, Value((num(r4_54569) * 1.045)), Value((num(r4_54569) * 0.025)), f7753(TX(5717), undefined, undefined, tone3_54548, glow4_54549)}; invoke(t107962, NM(48), SITE(71639), t107963, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_54566, NM(68), SITE(71640)), TX(6765))) {
{
(void)({ const Value t107964 = p_54554; ({ const Value t107965[] = {X_54567, Y_54568, Value((num(r4_54569) * 1.05)), f7753(TX(5523), undefined, undefined, tone3_54548, glow4_54549)}; invoke(t107964, NM(349), SITE(71641), t107965, uint32_t(4)); }); });
(void)({ const Value t107966 = p_54554; ({ const Value t107967[] = {X_54567, Y_54568, Value((num(r4_54569) * 1.03)), Value(({ double t107968 = (num(r4_54569) * 0.03); Jmax(t107968, (0.8 / num(kc_54551))); })), f7753(TX(6766), undefined, undefined, tone3_54548, glow4_54549)}; invoke(t107966, NM(48), SITE(71642), t107967, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t107969 = p_54554; ({ const Value t107970[] = {X_54567, Y_54568, r4_54569, ({ Arr* t107971 = array(1); spread(t107971, get(c2_54566, NM(186), SITE(71643))); const Value t107971r = call(face7_54573, undefined, t107971->a, uint32_t(t107971->n)); keep(t107971); t107971r; })}; invoke(t107969, NM(349), SITE(71644), t107970, uint32_t(4)); }); });
if (equal(get(c2_54566, NM(68), SITE(71645)), TX(965))) {
(void)({ const Value t107972 = p_54554; ({ const Value t107973[] = {X_54567, Y_54568, r4_54569, Value(Jmax(0.14, (0.7 / num(kc_54551)))), f7753(TX(6767), undefined, undefined, tone3_54548, glow4_54549)}; invoke(t107972, NM(48), SITE(71646), t107973, uint32_t(5)); }); });
}
if (truthy(get(c2_54566, NM(295), SITE(71647)))) {
{
(void)({ const Value t107974 = x_54547; invoke(t107974, NM(35), SITE(71648), nullptr, uint32_t(0)); });
(void)({ const Value t107975 = x_54547; invoke(t107975, NM(119), SITE(71649), nullptr, uint32_t(0)); });
(void)({ const Value t107976 = x_54547; ({ const Value t107977[] = {X_54567, Y_54568, Value((num(r4_54569) * 0.97)), Value(0.0), Value(G.TAU3_187)}; invoke(t107976, NM(275), SITE(71650), t107977, uint32_t(5)); }); });
(void)({ const Value t107978 = x_54547; invoke(t107978, NM(121), SITE(71651), nullptr, uint32_t(0)); });
(void)({ const Value t107979 = p_54554; ({ const Value t107980[] = {Value((num(X_54567) - num(r4_54569))), add(Y_54568, Value((num(r4_54569) * 0.25))), Value((2.0 * num(r4_54569))), r4_54569, f7753(get(c2_54566, NM(295), SITE(71652)), undefined, undefined, tone3_54548, glow4_54549)}; invoke(t107979, NM(120), SITE(71653), t107980, uint32_t(5)); }); });
(void)({ const Value t107981 = x_54547; invoke(t107981, NM(40), SITE(71654), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_54566, NM(152), SITE(71655)), TX(5437))) {
{
{ double i_54584 = 0.0;
for (; (i_54584 < 12.0); (i_54584 = (i_54584 + 1.0))) {
{
double a2_54585 = (({ double t107983 = i_54584; (t107983 * G.TAU3_187); }) / 12.0); double C7_54586 = std::cos(a2_54585); double s2_54587 = std::sin(a2_54585); double w_54588 = ({ double t107984 = (num(r4_54569) * (truthy(Jmod(i_54584, 3.0)) ? 0.035 : 0.06)); Jmax(t107984, (0.7 / num(kc_54551))); });
(void)({ const Value t107985 = p_54554; ({ const Value t107986[] = {I2_54570, Value(w_54588), add(X_54567, Value(((C7_54586 * num(r4_54569)) * 0.92))), add(Y_54568, Value(((s2_54587 * num(r4_54569)) * 0.92))), add(X_54567, Value(({ double t107987 = (C7_54586 * num(r4_54569)); (t107987 * (truthy(Jmod(i_54584, 3.0)) ? 0.8 : 0.72)); }))), add(Y_54568, Value(({ double t107988 = (s2_54587 * num(r4_54569)); (t107988 * (truthy(Jmod(i_54584, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t107985, NM(49), SITE(71656), t107986, uint32_t(6)); }); });
}
} }
double h4_54583 = (5.2 / num(kc_54551));
if ((h4_54583 < (num(r4_54569) * 0.34))) {
for (Walk t107989(listed({listed({TX(6768), Value((-90.0))}), listed({TX(6769), Value(0.0)}), listed({TX(5507), Value(90.0)}), listed({TX(14), Value(180.0)})})); t107989.next();) { const Value t107990 = listOf(t107989.now()); Value s2_54589 = element(t107990, 0.0); Value a2_54590 = element(t107990, 1.0);
(void)({ const Value t107991 = self; ({ const Value t107992[] = {p_54554, s2_54589, add(X_54567, Value(({ double t107993 = std::cos(((num(a2_54590) * M_PI) / 180.0)); (t107993 * ((num(r4_54569) * 0.7) - (h4_54583 * 0.55))); }))), add(Y_54568, Value(({ double t107994 = std::sin(((num(a2_54590) * M_PI) / 180.0)); (t107994 * ((num(r4_54569) * 0.7) - (h4_54583 * 0.55))); }))), Value(h4_54583), I2_54570, get(c2_54566, NM(268), SITE(71657))}; invoke(t107991, NM(1900), SITE(71658), t107992, uint32_t(7)); }); });
}
}
(void)({ const Value t107995 = self; ({ const Value t107996[] = {x_54547, c2_54566}; invoke(t107995, NM(718), SITE(71659), t107996, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_54566, NM(152), SITE(71660)), TX(1105))) {
continue;
}
if (truthy(get(c2_54566, NM(2175), SITE(71661)))) {
(void)({ const Value t107997 = self; ({ const Value t107998[] = {p_54554, c2_54566, ink2_54556, on14_54550}; invoke(t107997, NM(2290), SITE(71662), t107998, uint32_t(4)); }); });
} else {
{
(void)({ const Value t107999 = self; ({ const Value t108000[] = {p_54554, c2_54566, ink2_54556}; invoke(t107999, NM(188), SITE(71663), t108000, uint32_t(3)); }); });
(void)({ const Value t108001 = self; ({ const Value t108002[] = {p_54554, c2_54566, ink2_54556}; invoke(t108001, NM(738), SITE(71664), t108002, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_54566, NM(294), SITE(71665))) && !truthy(get(c2_54566, NM(1264), SITE(71666)))) && !equal(get(c2_54566, NM(68), SITE(71667)), TX(965)))) {
(void)({ const Value t108003 = self; ({ const Value t108004[] = {x_54547, c2_54566}; invoke(t108003, NM(718), SITE(71668), t108004, uint32_t(2)); }); });
}
}
}
return undefined;
}
// rgb2 8968
Value w7855(const Call& c) { (void)c;     Value c2_54987 = c[0]; Value a2_54988 = c[1]; 
return glue({TX(218), Value(double(i32(num(element(c2_54987, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_54987, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_54987, 2.0))) | i32(0.0))), TX(1), a2_54988, TX(22)});
}
// other 10610
Value w7975(const Call& c) { Globals& G = *now_; (void)c;     Value i_55724 = c[0]; Value t110562 = c[1]; if (t110562.undef()) t110562 = Value(0.0); Value id_55725 = t110562; Value t110563 = c[2]; if (t110563.undef()) t110563 = ({ const Value t110564[] = {i_55724}; call(G.worn_383, undefined, t110564, uint32_t(1)); }); Value not_55726 = t110563; 
Value l_55727 = element(G.PAINTS_371, i_55724); Value own9_55728 = ({ Value t110566; t110566 = ({ const Value t110567 = element(G.KNOWN_386, id_55725); if (t110567.none()) goto L110565; element(t110567, i_55724); }); L110565: t110566; });
if (!looseEqual(own9_55728, null)) {
return element(l_55727, own9_55728);
}
double n3_55729 = ({ double t110569 = std::fabs((({ double t110568 = (num(id_55725) * 7.0); (t110568 + (num(i_55724) * 3.0)); }) + 1.0)); Jmod(t110569, num(lengthOf(l_55727, SITE(73737)))); });
if (equal(element(l_55727, n3_55729), not_55726)) {
(void)(n3_55729 = ({ double t110570 = (n3_55729 + 1.0); Jmod(t110570, num(lengthOf(l_55727, SITE(73738)))); }));
}
return element(l_55727, n3_55729);
}
// ruby 10635
Value w7977(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55731 = c[0]; Value b_55732 = c[1]; Value lamp8_55733 = c[2]; 
Value r4_55734 = element(q2_55731, 0.0);
if (((((less(r4_55734, Value(40.0), 2) || (less(r4_55734, Value(190.0), 3) && !truthy(lamp8_55733))) || less(r4_55734, Value((num(element(q2_55731, 1.0)) * 2.4)), 0)) || less(r4_55734, Value((num(element(q2_55731, 2.0)) * 2.0)), 0)) || (less(element(q2_55731, 1.0), Value(58.0), 1) && ({ Value t110573 = element(q2_55731, 1.0); less(t110573, Value((num(element(q2_55731, 2.0)) * 1.8)), 1); })))) {
return q2_55731;
}
bool red_55735 = (({ Value t110574 = element(b_55732, 0.0); less(t110574, Value((num(element(b_55732, 1.0)) * 1.8)), 1); }) && ({ Value t110575 = element(b_55732, 0.0); less(t110575, Value((num(element(b_55732, 2.0)) * 1.4)), 1); })); double low9_55736 = (red_55735 ? Jmax(0.0, Jmin(1.0, ((176.0 - num(element(b_55732, 0.0))) / 34.0))) : 0.0); double to2_55737 = (truthy(({ const Value t110576[] = {b_55732}; call(G.darkRed_389, undefined, t110576, uint32_t(1)); })) ? Jmin(188.0, (50.0 + (num(r4_55734) * 0.92))) : Jmin(Jmin(num(r4_55734), (97.0 - (low9_55736 * 14.0))), ((38.0 - (low9_55736 * 10.0)) + (num(r4_55734) * (0.37 - (low9_55736 * 0.09)))))); double k_55738 = (to2_55737 / num(r4_55734));
return listed({Value(to2_55737), Value((num(element(q2_55731, 1.0)) * k_55738)), Value((num(element(q2_55731, 2.0)) * k_55738))});
}
// function 10944
Value w8017(const Call& c) { (void)c;   const double n3_55890 = num(c.fn->held_()[0]); const Value ax2_55856 = c.fn->held_()[1]; const double dx2_55887 = num(c.fn->held_()[2]); const Value ay2_55857 = c.fn->held_()[3]; const Value am_55859 = c.fn->held_()[4]; const double dy2_55888 = num(c.fn->held_()[5]); const Value aw_55858 = c.fn->held_()[6]; const double r5_55889 = num(c.fn->held_()[7]);  Value __55891 = c[0]; Value i_55892 = c[1]; 
double t_55893 = (((num(i_55892) / n3_55890) * 2.0) - 1.0);
return listed({Value(((num(ax2_55856) - ((1.0 - (t_55893 * t_55893)) * 2.0)) + dx2_55887)), add(add(ay2_55857, Value(((num(am_55859) - num(ay2_55857)) * (1.0 - (t_55893 * t_55893))))), Value(dy2_55888)), Value((t_55893 * num(aw_55858))), Value(r5_55889), Value((r5_55889 * 1.3))});
}
// ears 11434
Value w8085(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56140 = c[0]; Value x_56141 = c[1]; Value y_56142 = c[2]; Value t111284 = c[3]; if (t111284.undef()) t111284 = Value(17.0); Value w_56143 = t111284; Value t111285 = c[4]; if (t111285.undef()) t111285 = Value(12.0); Value h4_56144 = t111285; Value t111286 = c[5]; if (t111286.undef()) t111286 = TX(119); Value col_56145 = t111286; Value t111287 = c[6]; if (t111287.undef()) t111287 = Value(false); Value back6_56146 = t111287; 
(void)({ const Value t111288 = P15_56140; ({ const Value t111289[] = {glue({TX(89), Value((num(x_56141) - 5.0)), TX(1), Value((num(y_56142) - (num(h4_56144) * 0.4))), TX(69), add(x_56141, Value(5.0)), TX(1), Value((num(y_56142) - (num(h4_56144) * 0.1)))}), Value(3.4), TX(119), Value(1.0)}; invoke(t111288, NM(128), SITE(73951), t111289, uint32_t(4)); }); });
Value d_56147 = ({ const Value t111290[] = {listed({add(x_56141, Value(2.0)), Value((num(y_56142) - (num(h4_56144) / 2.0))), Value(4.0)}), listed({add(x_56141, w_56143), Value(((num(y_56142) - (num(h4_56144) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_56141, w_56143)) - 1.0)), add(y_56142, Value((num(h4_56144) / 2.0))), Value(4.0)}), listed({add(x_56141, Value(2.0)), Value((num(add(y_56142, Value((num(h4_56144) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_444, undefined, t111290, uint32_t(4)); });
(void)({ const Value t111291 = P15_56140; ({ const Value t111292[] = {d_56147, col_56145}; invoke(t111291, NM(129), SITE(73952), t111292, uint32_t(2)); }); });
(void)({ const Value t111293 = P15_56140; ({ const Value t111294[] = {d_56147, Value((num(y_56142) - (num(h4_56144) / 2.0))), add(y_56142, Value((num(h4_56144) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t111293, NM(135), SITE(73953), t111294, uint32_t(4)); }); });
if (truthy(back6_56146)) {
(void)({ const Value t111295 = P15_56140; ({ const Value t111296[] = {({ const Value t111297[] = {listed({add(x_56141, Value(4.0)), Value(((num(y_56142) - (num(h4_56144) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_56141, w_56143)) - 2.0)), Value(((num(y_56142) - (num(h4_56144) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_56141, w_56143)) - 3.0)), Value((num(add(y_56142, Value((num(h4_56144) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_56141, Value(4.0)), Value((num(add(y_56142, Value((num(h4_56144) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_444, undefined, t111297, uint32_t(4)); }), Value((num(y_56142) - (num(h4_56144) / 2.0))), add(y_56142, Value((num(h4_56144) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t111295, NM(135), SITE(73954), t111296, uint32_t(4)); }); });
}
return undefined;
}
// beam 11867
Value w8113(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56209 = c[0]; Value x_56210 = c[1]; Value y02_56211 = c[2]; Value y12_56212 = c[3]; Value l_56213 = c[4]; Value t111591 = c[5]; if (t111591.undef()) t111591 = l_56213; Value r4_56214 = t111591; 
(void)({ const Value t111592 = P15_56209; ({ const Value t111593[] = {({ const Value t111594[] = {Value((-num(x_56210))), Value((num(y02_56211) - 3.0)), x_56210, add(y02_56211, Value(1.0)), Value(1.0)}; call(G.bx3_445, undefined, t111594, uint32_t(5)); }), TX(119)}; invoke(t111592, NM(116), SITE(74039), t111593, uint32_t(2)); }); });
for (Walk t111595(listed({listed({Value((-1.0)), l_56213}), listed({Value(1.0), r4_56214})})); t111595.next();) { const Value t111596 = listOf(t111595.now()); Value k_56215 = element(t111596, 0.0); Value col_56216 = element(t111596, 1.0);
{
Value d_56217 = (less(k_56215, Value(0.0), 0) ? ({ const Value t111597[] = {Value((-num(x_56210))), y02_56211, Value((-6.0)), y12_56212, Value(3.0)}; call(G.bx3_445, undefined, t111597, uint32_t(5)); }) : ({ const Value t111598[] = {Value(6.0), y02_56211, x_56210, y12_56212, Value(3.0)}; call(G.bx3_445, undefined, t111598, uint32_t(5)); }));
(void)({ const Value t111599 = P15_56209; ({ const Value t111600[] = {d_56217, col_56216}; invoke(t111599, NM(116), SITE(74040), t111600, uint32_t(2)); }); });
(void)({ const Value t111601 = P15_56209; ({ const Value t111602[] = {d_56217, y02_56211, y12_56212, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t111601, NM(127), SITE(74041), t111602, uint32_t(4)); }); });
(void)({ const Value t111603 = P15_56209; ({ const Value t111604[] = {d_56217, Value(0.4), TX(70), Value(0.7)}; invoke(t111603, NM(117), SITE(74042), t111604, uint32_t(4)); }); });
}
}
(void)({ const Value t111605 = P15_56209; ({ const Value t111606[] = {({ const Value t111607[] = {Value((-6.0)), y02_56211, Value(6.0), Value((num(y12_56212) - 1.0)), Value(1.0)}; call(G.bx3_445, undefined, t111607, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t111605, NM(116), SITE(74043), t111606, uint32_t(3)); }); });
return undefined;
}
// bigear 12131
Value w8135(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56265 = c[0]; Value x_56266 = c[1]; Value y_56267 = c[2]; Value w_56268 = c[3]; Value h4_56269 = c[4]; Value back6_56270 = c[5]; Value t111812 = c[6]; if (t111812.undef()) t111812 = Value(6.0); Value arm3_56271 = t111812; 
(void)({ const Value t111813 = P15_56265; ({ const Value t111814[] = {glue({TX(89), Value((num(x_56266) - 6.0)), TX(1), add(y_56267, Value((num(h4_56269) * 0.42))), TX(69), add(add(x_56266, arm3_56271), Value(3.0)), TX(1), add(y_56267, Value((num(h4_56269) * 0.42)))}), Value(2.6), TX(119), Value(1.0)}; invoke(t111813, NM(128), SITE(74116), t111814, uint32_t(4)); }); });
(void)({ const Value t111815 = P15_56265; ({ const Value t111816[] = {glue({TX(89), Value((num(x_56266) - 6.0)), TX(1), Value((num(y_56267) - (num(h4_56269) * 0.42))), TX(69), add(add(x_56266, arm3_56271), Value(3.0)), TX(1), Value((num(y_56267) - (num(h4_56269) * 0.4)))}), Value(2.2), TX(119), Value(1.0)}; invoke(t111815, NM(128), SITE(74117), t111816, uint32_t(4)); }); });
Value d_56272 = ({ const Value t111817[] = {add(x_56266, arm3_56271), Value((num(y_56267) - (num(h4_56269) / 2.0))), add(add(x_56266, arm3_56271), w_56268), add(y_56267, Value((num(h4_56269) / 2.0))), Value(4.0)}; call(G.bx3_445, undefined, t111817, uint32_t(5)); });
(void)({ const Value t111818 = P15_56265; ({ const Value t111819[] = {d_56272, TX(119)}; invoke(t111818, NM(129), SITE(74118), t111819, uint32_t(2)); }); });
if (truthy(back6_56270)) {
{
(void)({ const Value t111820 = P15_56265; ({ const Value t111821[] = {({ const Value t111822[] = {add(add(x_56266, arm3_56271), Value(2.0)), Value((num(y_56267) - (num(h4_56269) * 0.12))), Value((num(add(add(x_56266, arm3_56271), w_56268)) - 2.0)), Value((num(add(y_56267, Value((num(h4_56269) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx3_445, undefined, t111822, uint32_t(5)); }), Value((num(y_56267) - (num(h4_56269) * 0.12))), add(y_56267, Value((num(h4_56269) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t111820, NM(135), SITE(74119), t111821, uint32_t(4)); }); });
(void)({ const Value t111823 = P15_56265; ({ const Value t111824[] = {({ const Value t111825[] = {add(add(x_56266, arm3_56271), Value(2.0)), Value(((num(y_56267) - (num(h4_56269) / 2.0)) + 2.4)), Value((num(add(add(x_56266, arm3_56271), w_56268)) - 2.0)), Value((num(y_56267) - (num(h4_56269) * 0.16))), Value(2.0)}; call(G.bx3_445, undefined, t111825, uint32_t(5)); }), Value((num(y_56267) - (num(h4_56269) / 2.0))), Value((num(y_56267) - (num(h4_56269) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t111823, NM(135), SITE(74120), t111824, uint32_t(4)); }); });
}
} else {
(void)({ const Value t111826 = P15_56265; ({ const Value t111827[] = {d_56272, Value((num(y_56267) - (num(h4_56269) / 2.0))), add(y_56267, Value((num(h4_56269) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t111826, NM(135), SITE(74121), t111827, uint32_t(4)); }); });
}
return undefined;
}
// nose 12847
Value w8184(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56385 = c[0]; 
(void)f115(P15_56385, listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t112666 = P15_56385; ({ const Value t112667[] = {({ const Value t112668[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112668, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112666, NM(127), SITE(74347), t112667, uint32_t(4)); }); });
(void)({ const Value t112669 = P15_56385; ({ const Value t112670[] = {({ const Value t112671[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112671, uint32_t(7)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t112669, NM(117), SITE(74348), t112670, uint32_t(4)); }); });
Value d_56386 = ({ const Value t112672[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan_447, undefined, t112672, uint32_t(5)); });
(void)({ const Value t112673[] = {P15_56385, d_56386, Value(76.0), Value(100.0)}; call(G.hole_470, undefined, t112673, uint32_t(4)); });
(void)({ const Value t112674[] = {P15_56385, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(152), Value(0.7), Value(1.0)}; call(G.slats_469, undefined, t112674, uint32_t(9)); });
(void)({ const Value t112675 = P15_56385; ({ const Value t112676[] = {d_56386, Value(1.2), TX(116), Value(0.8)}; invoke(t112675, NM(117), SITE(74349), t112676, uint32_t(4)); }); });
(void)f96(P15_56385, TX(117), Value(72.0), 90.0, 10.4, TX(116), undefined);
(void)({ const Value t112677 = P15_56385; ({ const Value t112678[] = {TX(143), ({ const Value t112679[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx3_445, undefined, t112679, uint32_t(5)); })}; invoke(t112677, NM(133), SITE(74350), t112678, uint32_t(2)); }); });
(void)({ const Value t112680[] = {P15_56385, Value(40.0), Value(60.0), TX(116), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump_7226, undefined, t112680, uint32_t(7)); });
(void)({ const Value t112681 = P15_56385; ({ const Value t112682[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t112681, NM(136), SITE(74351), t112682, uint32_t(4)); }); });
return undefined;
}
// function 13231
Value w8218(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56456 = c.fn->held_()[0];   
(void)({ const Value t113214 = P15_56456; ({ const Value t113215[] = {({ const Value t113216[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113216, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113214, NM(116), SITE(74508), t113215, uint32_t(2)); }); });
(void)({ const Value t113217 = P15_56456; ({ const Value t113218[] = {({ const Value t113219[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113219, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113217, NM(127), SITE(74509), t113218, uint32_t(4)); }); });
return undefined;
}
// vanback 14524
Value w8314(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56692 = c[0]; 
(void)({ const Value t114339 = P15_56692; ({ const Value t114340[] = {({ const Value t114341[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx3_445, undefined, t114341, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t114339, NM(116), SITE(74846), t114340, uint32_t(3)); }); });
(void)({ const Value t114342 = P15_56692; ({ const Value t114343[] = {({ const Value t114344[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx3_445, undefined, t114344, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t114342, NM(116), SITE(74847), t114343, uint32_t(3)); }); });
(void)({ const Value t114345[] = {P15_56692, ({ const Value t114346[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t114346, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one_488, undefined, t114345, uint32_t(5)); });
(void)({ const Value t114347[] = {P15_56692, ({ const Value t114348[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan_447, undefined, t114348, uint32_t(5)); }), Value(function(w8315, "", 0, {P15_56692}, 2))}; call(G.inside3_452, undefined, t114347, uint32_t(3)); });
(void)({ const Value t114349 = P15_56692; ({ const Value t114350[] = {({ const Value t114351[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx3_445, undefined, t114351, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114349, NM(117), SITE(74848), t114350, uint32_t(4)); }); });
Value d_56693 = ({ const Value t114352[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan_447, undefined, t114352, uint32_t(5)); });
(void)({ const Value t114353 = P15_56692; ({ const Value t114354[] = {d_56693, TX(281), Value(0.5)}; invoke(t114353, NM(116), SITE(74849), t114354, uint32_t(3)); }); });
(void)({ const Value t114355 = P15_56692; ({ const Value t114356[] = {d_56693, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114355, NM(127), SITE(74850), t114356, uint32_t(4)); }); });
(void)({ const Value t114357 = P15_56692; ({ const Value t114358[] = {d_56693, Value(0.5), TX(123), Value(0.6)}; invoke(t114357, NM(117), SITE(74851), t114358, uint32_t(4)); }); });
(void)({ const Value t114359[] = {P15_56692, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(7065), Value(false), Value(2.4)}; call(G.lam_7223, undefined, t114359, uint32_t(5)); });
(void)({ const Value t114360 = P15_56692; ({ const Value t114361[] = {({ const Value t114362[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_444, undefined, t114362, uint32_t(3)); }), TX(59)}; invoke(t114360, NM(129), SITE(74852), t114361, uint32_t(2)); }); });
(void)({ const Value t114363[] = {P15_56692, Value(67.0)}; call(G.plate_7227, undefined, t114363, uint32_t(2)); });
(void)({ const Value t114364 = P15_56692; ({ const Value t114365[] = {TX(287), ({ const Value t114366[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx3_445, undefined, t114366, uint32_t(5)); })}; invoke(t114364, NM(133), SITE(74853), t114365, uint32_t(2)); }); });
(void)({ const Value t114367[] = {P15_56692, Value(98.0), Value(238.0)}; call(G.tops_524, undefined, t114367, uint32_t(3)); });
(void)({ const Value t114368 = P15_56692; ({ const Value t114369[] = {TX(7126), Value(3.0), TX(92), Value(1.0)}; invoke(t114368, NM(128), SITE(74854), t114369, uint32_t(4)); }); });
(void)({ const Value t114370 = P15_56692; ({ const Value t114371[] = {TX(7127), Value(0.7), TX(70), Value(0.5)}; invoke(t114370, NM(128), SITE(74855), t114371, uint32_t(4)); }); });
return undefined;
}
// leg 14938
Value w8343(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56765 = c[0]; Value h4_56766 = c[1]; Value k_56767 = c[2]; Value f3_56768 = c[3]; Value col_56769 = c[4]; Value t114834 = c[5]; if (t114834.undef()) t114834 = Value(15.0); Value w_56770 = t114834; Value t114835 = c[6]; if (t114835.undef()) t114835 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_56771 = t114835; 
if (truthy(({ const Value t114836 = P15_56765; invoke(t114836, NM(200), SITE(75005), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t114837 = P15_56765; ({ const Value t114838[] = {glue({TX(89), element(f3_56768, 0.0), TX(1), add(element(f3_56768, 1.0), Value(5.0)), TX(69), element(k_56767, 0.0), TX(1), element(k_56767, 1.0)}), Value((num(w_56770) * 0.82)), col_56769, Value(1.0)}; invoke(t114837, NM(128), SITE(75006), t114838, uint32_t(4)); }); });
(void)({ const Value t114839 = P15_56765; ({ const Value t114840[] = {glue({TX(89), element(h4_56766, 0.0), TX(1), element(h4_56766, 1.0), TX(69), element(k_56767, 0.0), TX(1), element(k_56767, 1.0)}), w_56770, col_56769, Value(1.0)}; invoke(t114839, NM(128), SITE(75007), t114840, uint32_t(4)); }); });
(void)({ const Value t114841 = P15_56765; ({ const Value t114842[] = {glue({TX(89), ({ Value t114843 = element(f3_56768, 0.0); add(t114843, Value((num(w_56770) * 0.2))); }), TX(1), add(element(f3_56768, 1.0), Value(6.0)), TX(69), ({ Value t114844 = element(k_56767, 0.0); add(t114844, Value((num(w_56770) * 0.22))); }), TX(1), element(k_56767, 1.0), TX(69), ({ Value t114845 = element(h4_56766, 0.0); add(t114845, Value((num(w_56770) * 0.2))); }), TX(1), add(element(h4_56766, 1.0), Value(2.0))}), Value((num(w_56770) * 0.3)), TX(70), Value(0.22)}; invoke(t114841, NM(128), SITE(75008), t114842, uint32_t(4)); }); });
(void)({ const Value t114846 = P15_56765; ({ const Value t114847[] = {({ const Value t114848[] = {Value((num(element(f3_56768, 0.0)) - 5.0)), Value((num(element(f3_56768, 1.0)) - 4.0)), add(element(f3_56768, 0.0), Value(6.0)), add(element(f3_56768, 1.0), Value(7.0)), Value(3.4)}; call(G.bx3_445, undefined, t114848, uint32_t(5)); }), shoe_56771}; invoke(t114846, NM(129), SITE(75009), t114847, uint32_t(2)); }); });
return undefined;
}
// dust 15714
Value w8395(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56928 = c[0]; Value x02_56929 = c[1]; Value y02_56930 = c[2]; Value x12_56931 = c[3]; Value y12_56932 = c[4]; 
return ({ const Value t115814 = P15_56928; ({ const Value t115815[] = {({ const Value t115816[] = {x02_56929, y02_56930, x12_56931, y12_56932}; call(G.bx3_445, undefined, t115816, uint32_t(4)); }), y02_56930, y12_56932, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t115814, NM(127), SITE(75384), t115815, uint32_t(4)); }); });
}
// face 15862
Value w8408(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56964 = c[0]; 
(void)f146(P15_56964);
(void)({ const Value t115981 = P15_56964; ({ const Value t115982[] = {({ const Value t115983[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx3_445, undefined, t115983, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115981, NM(116), SITE(75437), t115982, uint32_t(3)); }); });
return undefined;
}
// first 16174
Value w8439(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57019 = c[0]; 
(void)({ const Value t116308[] = {P15_57019, Value(108.0), Value(108.0)}; call(G.deck_529, undefined, t116308, uint32_t(3)); });
(void)({ const Value t116309[] = {P15_57019, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_570, undefined, t116309, uint32_t(4)); });
return undefined;
}
// sub 19681
Value w8544(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57669 = c[0]; Value b_57670 = c[1]; 
return ({ const Value t120945[] = {a2_57669, b_57670, Value((-1.0))}; call(G.add_626, undefined, t120945, uint32_t(3)); });
}
// greets 19711
Value w8551(const Call& c) { Globals& G = *now_; (void)c;     Value J4_57695 = c[0]; Value q2_57696 = c[1]; 
Value a2_57697 = element(get(J4_57695, NM(257), SITE(77166)), 0.0); Value S44_57698 = get(a2_57697, NM(259), SITE(77167)); double on14_57699 = ({ double t120982 = ({ Value t120981 = get(q2_57696, NM(145), SITE(77168)); (num(t120981) * num(get(q2_57696, NM(145), SITE(77169)))); }); (t120982 * (3.0 - (2.0 * num(get(q2_57696, NM(145), SITE(77170)))))); }); Value g_57700 = listed({({ Value t120983 = add(element(S44_57698, 0.0), Value(30.0)); add(t120983, Value((num(get(q2_57696, NM(474), SITE(77171))) * 9.0))); }), ({ Value t120984 = add(element(S44_57698, 1.0), Value(40.0)); add(t120984, Value((num(get(q2_57696, NM(804), SITE(77172))) * 60.0))); }), add(element(S44_57698, 2.0), Value(6.0))}); Value side8_57701 = listed({add(element(S44_57698, 0.0), Value(34.0)), Value((num(element(S44_57698, 1.0)) - 4.0)), add(element(S44_57698, 2.0), Value(10.0))}); Value b_57702 = ((on14_57699 < 0.5) ? listed({get(a2_57697, NM(183), SITE(77173)), side8_57701, Value((on14_57699 * 2.0))}) : listed({side8_57701, g_57700, Value(((on14_57699 * 2.0) - 1.0))}));
return ({ const Value t120985[] = {S44_57698, ({ const Value t120986[] = {element(b_57702, 0.0), ({ const Value t120987[] = {element(b_57702, 1.0), element(b_57702, 0.0)}; call(G.sub_627, undefined, t120987, uint32_t(2)); }), element(b_57702, 2.0)}; call(G.add_626, undefined, t120986, uint32_t(3)); }), listed({Value(0.2), Value((-1.0)), Value(0.3)})}; call(G.armTo_633, undefined, t120985, uint32_t(3)); });
}
// function 19776
Value w8569(const Call& c) { (void)c;     Value v_57750 = c[0]; 
return listed({element(v_57750, 0.0), element(v_57750, 1.0), element(v_57750, 2.0), add(element(v_57750, 3.0), Value(0.3)), element(v_57750, 4.0)});
}
// edge2 19838
Value w8576(const Call& c) { Globals& G = *now_; (void)c;     Value r4_57766 = c[0]; Value w_57767 = c[1]; 
double n3_57768 = Jmax(1.0, Jround((num(w_57767) / 0.15)));
Value p_57769 = ({ const Value t121131 = get(r4_57766, NM(868), SITE(77304)); ({ const Value t121132[] = {Value(n3_57768)}; invoke(t121131, NM(75), SITE(77305), t121132, uint32_t(1)); }); });
if (!truthy(p_57769)) {
{
if (less(get(get(r4_57766, NM(868), SITE(77306)), NM(111), SITE(77307)), Value(11.0), 1)) {
(void)({ const Value t121133 = get(r4_57766, NM(868), SITE(77308)); invoke(t121133, NM(530), SITE(77309), nullptr, uint32_t(0)); });
}
(void)({ const Value t121134 = get(r4_57766, NM(868), SITE(77310)); ({ const Value t121135[] = {Value(n3_57768), (p_57769 = ({ const Value t121136[] = {({ const Value t121137 = get(r4_57766, NM(268), SITE(77311)); ({ const Value t121138[] = {Value(function(w8577, "", 1, {Value(n3_57768)}, 2))}; invoke(t121137, NM(16), SITE(77312), t121138, uint32_t(1)); }); })}; call(G.over_645, undefined, t121136, uint32_t(1)); }))}; invoke(t121134, NM(76), SITE(77313), t121135, uint32_t(2)); }); });
}
}
return p_57769;
}
// function 20218
Value w8620(const Call& c) { (void)c;     Value q2_57876 = c[0]; 
return ({ const Value t121364 = ({ const Value t121362 = q2_57876; ({ const Value t121363[] = {TX(1)}; invoke(t121362, NM(20), SITE(77412), t121363, uint32_t(1)); }); }); ({ const Value t121365[] = {global(NM(305), SITE(77413))}; invoke(t121364, NM(16), SITE(77414), t121365, uint32_t(1)); }); });
}
// function 23888
Value w8642(const Call& c) { (void)c;   const Value c2_57964 = c.fn->held_()[0];  const Value t121537 = listOf(c[0]); Value x_57974 = element(t121537, 0.0); Value y_57975 = element(t121537, 1.0); Value i_57976 = c[1]; 
return (truthy(i_57976) ? ({ const Value t121538 = c2_57964; ({ const Value t121539[] = {x_57974, y_57975}; invoke(t121538, NM(276), SITE(77486), t121539, uint32_t(2)); }); }) : ({ const Value t121540 = c2_57964; ({ const Value t121541[] = {x_57974, y_57975}; invoke(t121540, NM(326), SITE(77487), t121541, uint32_t(2)); }); }));
}
// ell 28249
Value w8842(const Call& c) { (void)c;     Value x_58747 = c[0]; Value y_58748 = c[1]; Value a2_58749 = c[2]; Value t126526 = c[3]; if (t126526.undef()) t126526 = a2_58749; Value b_58750 = t126526; 
return glue({TX(89), Value((num(x_58747) - num(a2_58749))), TX(1), y_58748, TX(6927), a2_58749, TX(1), b_58750, TX(2757), Value((2.0 * num(a2_58749))), TX(6928), a2_58749, TX(1), b_58750, TX(2757), Value(((-2.0) * num(a2_58749))), TX(6901)});
}
// rear 28465
Value w8858(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58836 = c[0]; 
Value D11_58837 = ({ const Value t126835[] = {G.B10_815}; call(G.sym_803, undefined, t126835, uint32_t(1)); });
(void)({ const Value t126836 = P15_58836; ({ const Value t126837[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t126836, NM(150), SITE(79380), t126837, uint32_t(3)); }); });
(void)({ const Value t126838[] = {P15_58836, Value(124.0), Value(14.0), Value(33.0)}; call(G.under2_809, undefined, t126838, uint32_t(4)); });
(void)({ const Value t126839 = P15_58836; ({ const Value t126840[] = {D11_58837}; invoke(t126839, NM(116), SITE(79381), t126840, uint32_t(1)); }); });
(void)({ const Value t126841[] = {P15_58836, D11_58837, Value(87.0), Value(25.0), Value(144.0)}; call(G.round6_807, undefined, t126841, uint32_t(5)); });
(void)({ const Value t126842[] = {P15_58836, D11_58837, Value(57.0), Value(62.6), Value(65.4), TX(113), Value(0.55)}; call(G.band3_808, undefined, t126842, uint32_t(7)); });
(void)({ const Value t126843[] = {P15_58836, D11_58837, Value(34.0), Value(46.0), Value(58.0), TX(281), Value(0.4)}; call(G.band3_808, undefined, t126843, uint32_t(7)); });
(void)({ const Value t126844[] = {P15_58836, TX(9038), TX(9039), Value(104.0), Value(136.0)}; call(G.pane3_810, undefined, t126844, uint32_t(5)); });
(void)({ const Value t126845 = P15_58836; ({ const Value t126846[] = {TX(9040), Value(0.4), TX(123), Value(0.3)}; invoke(t126845, NM(128), SITE(79382), t126846, uint32_t(4)); }); });
(void)({ const Value t126847 = P15_58836; ({ const Value t126848[] = {TX(9041), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.4), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t126847, NM(127), SITE(79383), t126848, uint32_t(4)); }); });
(void)({ const Value t126849 = P15_58836; ({ const Value t126850[] = {TX(9042), Value(0.5), TX(123), Value(0.55)}; invoke(t126849, NM(117), SITE(79384), t126850, uint32_t(4)); }); });
(void)({ const Value t126851 = P15_58836; ({ const Value t126852[] = {TX(9043), Value(0.55), TX(123), Value(0.85)}; invoke(t126851, NM(128), SITE(79385), t126852, uint32_t(4)); }); });
(void)({ const Value t126853 = P15_58836; ({ const Value t126854[] = {TX(9044), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t126853, NM(135), SITE(79386), t126854, uint32_t(4)); }); });
(void)({ const Value t126855 = P15_58836; ({ const Value t126856[] = {({ const Value t126857[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_805, undefined, t126857, uint32_t(3)); }), TX(281)}; invoke(t126855, NM(116), SITE(79387), t126856, uint32_t(2)); }); });
(void)({ const Value t126858 = P15_58836; ({ const Value t126859[] = {({ const Value t126860[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_805, undefined, t126860, uint32_t(3)); }), TX(152)}; invoke(t126858, NM(116), SITE(79388), t126859, uint32_t(2)); }); });
(void)({ const Value t126861 = P15_58836; ({ const Value t126862[] = {TX(9045), Value(0.9), TX(70)}; invoke(t126861, NM(117), SITE(79389), t126862, uint32_t(3)); }); });
(void)({ const Value t126863 = P15_58836; ({ const Value t126864[] = {TX(9046), Value(0.7), TX(70), Value(0.9)}; invoke(t126863, NM(117), SITE(79390), t126864, uint32_t(4)); }); });
(void)({ const Value t126865 = P15_58836; ({ const Value t126866[] = {({ const Value t126867[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_805, undefined, t126867, uint32_t(4)); }), TX(70)}; invoke(t126865, NM(116), SITE(79391), t126866, uint32_t(2)); }); });
Value L5_58838 = TX(9047);
(void)({ const Value t126868 = P15_58836; ({ const Value t126869[] = {L5_58838, TX(70)}; invoke(t126868, NM(129), SITE(79392), t126869, uint32_t(2)); }); });
(void)({ const Value t126870 = P15_58836; ({ const Value t126871[] = {TX(60), TX(9048), listed({Value(168.0), Value(28.0), Value(30.0)})}; invoke(t126870, NM(133), SITE(79393), t126871, uint32_t(3)); }); });
Value C7_58839 = TX(9049);
(void)({ const Value t126872 = P15_58836; ({ const Value t126873[] = {C7_58839, listed({Value(178.0), Value(183.0), Value(187.0)})}; invoke(t126872, NM(129), SITE(79394), t126873, uint32_t(2)); }); });
(void)({ const Value t126874 = P15_58836; ({ const Value t126875[] = {C7_58839, Value(68.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126874, NM(135), SITE(79395), t126875, uint32_t(4)); }); });
(void)({ const Value t126876 = P15_58836; ({ const Value t126877[] = {C7_58839, Value(0.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.8)}; invoke(t126876, NM(128), SITE(79396), t126877, uint32_t(4)); }); });
for (Walk t126878(listed({Value(84.0), Value(86.6), Value(89.0)})); t126878.next();) { Value y_58842 = t126878.now();
(void)({ const Value t126879 = P15_58836; ({ const Value t126880[] = {glue({TX(89), Value((56.0 - ((89.0 - num(y_58842)) * 0.5))), TX(1), y_58842, TX(7201), add(y_58842, Value(0.8))}), Value(0.22), TX(70), Value(0.3)}; invoke(t126879, NM(128), SITE(79397), t126880, uint32_t(4)); }); });
}
for (Walk t126881(listed({listed({TX(144), Value(56.0), Value(73.8), Value(4.5)}), listed({TX(143), Value(69.4), Value(74.9), Value(5.3)})})); t126881.next();) { const Value t126882 = listOf(t126881.now()); Value k_58843 = element(t126882, 0.0); Value x_58844 = element(t126882, 1.0); Value y_58845 = element(t126882, 2.0); Value r4_58846 = element(t126882, 3.0);
{
(void)({ const Value t126883 = P15_58836; ({ const Value t126884[] = {({ const Value t126885[] = {x_58844, y_58845, add(r4_58846, Value(0.7))}; call(G.ell_805, undefined, t126885, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t126883, NM(129), SITE(79398), t126884, uint32_t(2)); }); });
(void)({ const Value t126886 = P15_58836; ({ const Value t126887[] = {k_58843, ({ const Value t126888[] = {x_58844, y_58845, r4_58846}; call(G.ell_805, undefined, t126888, uint32_t(3)); }), listed({Value(206.0), Value(211.0), Value(214.0)})}; invoke(t126886, NM(133), SITE(79399), t126887, uint32_t(3)); }); });
(void)({ const Value t126889 = P15_58836; ({ const Value t126890[] = {({ const Value t126891[] = {x_58844, y_58845, Value((num(r4_58846) * 0.55))}; call(G.ell_805, undefined, t126891, uint32_t(3)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(131.0)}), Value(0.8)}; invoke(t126889, NM(128), SITE(79400), t126890, uint32_t(4)); }); });
(void)({ const Value t126892 = P15_58836; ({ const Value t126893[] = {({ const Value t126894[] = {Value((num(x_58844) - (num(r4_58846) * 0.3))), add(y_58845, Value((num(r4_58846) * 0.4))), Value((num(r4_58846) * 0.32)), Value((num(r4_58846) * 0.2))}; call(G.ell_805, undefined, t126894, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t126892, NM(129), SITE(79401), t126893, uint32_t(3)); }); });
}
}
(void)({ const Value t126895 = P15_58836; ({ const Value t126896[] = {L5_58838, Value(0.5), TX(123), Value(0.8)}; invoke(t126895, NM(128), SITE(79402), t126896, uint32_t(4)); }); });
(void)({ const Value t126897 = P15_58836; ({ const Value t126898[] = {TX(9050), Value(0.5), TX(123), Value(0.75)}; invoke(t126897, NM(128), SITE(79403), t126898, uint32_t(4)); }); });
Value N8_58840 = TX(9051);
(void)({ const Value t126899 = P15_58836; ({ const Value t126900[] = {N8_58840, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.8), TX(281), Value(0.75)}), listed({Value(1.0), TX(1971), Value(0.85)})})}; invoke(t126899, NM(127), SITE(79404), t126900, uint32_t(4)); }); });
(void)({ const Value t126901 = P15_58836; ({ const Value t126902[] = {N8_58840, Value(0.4), TX(123), Value(0.5)}; invoke(t126901, NM(117), SITE(79405), t126902, uint32_t(4)); }); });
(void)({ const Value t126903 = P15_58836; ({ const Value t126904[] = {({ const Value t126905[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t126905, uint32_t(5)); }), TX(70)}; invoke(t126903, NM(116), SITE(79406), t126904, uint32_t(2)); }); });
(void)({ const Value t126906 = P15_58836; ({ const Value t126907[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t126906, NM(136), SITE(79407), t126907, uint32_t(4)); }); });
(void)({ const Value t126908 = P15_58836; ({ const Value t126909[] = {TX(9052), TX(70)}; invoke(t126908, NM(116), SITE(79408), t126909, uint32_t(2)); }); });
(void)({ const Value t126910 = P15_58836; ({ const Value t126911[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t126910, NM(153), SITE(79409), t126911, uint32_t(5)); }); });
(void)({ const Value t126912 = P15_58836; ({ const Value t126913[] = {TX(9053), Value(0.5), TX(123), Value(0.6)}; invoke(t126912, NM(128), SITE(79410), t126913, uint32_t(4)); }); });
Value G22_58841 = TX(9054);
(void)({ const Value t126914 = P15_58836; ({ const Value t126915[] = {G22_58841}; invoke(t126914, NM(116), SITE(79411), t126915, uint32_t(1)); }); });
(void)({ const Value t126916 = P15_58836; ({ const Value t126917[] = {G22_58841, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.6), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t126916, NM(127), SITE(79412), t126917, uint32_t(4)); }); });
(void)({ const Value t126918 = P15_58836; ({ const Value t126919[] = {TX(9055), Value(0.5), TX(123), Value(0.8)}; invoke(t126918, NM(117), SITE(79413), t126919, uint32_t(4)); }); });
(void)({ const Value t126920 = P15_58836; ({ const Value t126921[] = {TX(287), TX(9056)}; invoke(t126920, NM(133), SITE(79414), t126921, uint32_t(2)); }); });
if (!truthy(get(get(P15_58836, NM(171), SITE(79415)), NM(1185), SITE(79416)))) {
{
Value U2_58847 = TX(9057);
(void)({ const Value t126922 = P15_58836; ({ const Value t126923[] = {U2_58847}; invoke(t126922, NM(129), SITE(79417), t126923, uint32_t(1)); }); });
(void)({ const Value t126924 = P15_58836; ({ const Value t126925[] = {TX(9057), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.45), TX(1971), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t126924, NM(131), SITE(79418), t126925, uint32_t(4)); }); });
(void)({ const Value t126926 = P15_58836; ({ const Value t126927[] = {TX(9058), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.45), TX(1971), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t126926, NM(131), SITE(79419), t126927, uint32_t(4)); }); });
(void)({ const Value t126928 = P15_58836; ({ const Value t126929[] = {U2_58847, Value(0.4), TX(123), Value(0.6)}; invoke(t126928, NM(128), SITE(79420), t126929, uint32_t(4)); }); });
Value W9_58848 = TX(9059);
(void)({ const Value t126930 = P15_58836; ({ const Value t126931[] = {W9_58848}; invoke(t126930, NM(116), SITE(79421), t126931, uint32_t(1)); }); });
(void)({ const Value t126932 = P15_58836; ({ const Value t126933[] = {W9_58848, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.5), TX(281), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t126932, NM(127), SITE(79422), t126933, uint32_t(4)); }); });
(void)({ const Value t126934 = P15_58836; ({ const Value t126935[] = {W9_58848, Value(0.4), TX(123), Value(0.6)}; invoke(t126934, NM(117), SITE(79423), t126935, uint32_t(4)); }); });
}
}
return undefined;
}
// hull2 29768
Value w8909(const Call& c) { Globals& G = *now_; (void)c;     Value p_59139 = c[0]; 
Value e_59140 = element(p_59139, (num(lengthOf(p_59139, SITE(80268))) - 1.0)); Value all6_59141 = ({ Arr* t129038 = array(2); spread(t129038, p_59139); spread(t129038, ({ const Value t129042 = ({ const Value t129041 = ({ const Value t129039 = p_59139; ({ const Value t129040[] = {Value(0.0), Value((-1.0))}; invoke(t129039, NM(74), SITE(80269), t129040, uint32_t(2)); }); }); invoke(t129041, NM(59), SITE(80270), nullptr, uint32_t(0)); }); ({ const Value t129043[] = {Value(function(w8910, "", 1, {}, 2))}; invoke(t129042, NM(16), SITE(80271), t129043, uint32_t(1)); }); })); Value{t129038}; });
if ((std::fabs(num(element(e_59140, 0.0))) > 0.01)) {
(void)({ const Value t129044 = all6_59141; ({ const Value t129045[] = {lengthOf(p_59139, SITE(80272)), Value(0.0), listed({Value((-num(element(e_59140, 0.0)))), element(e_59140, 1.0), element(e_59140, 2.0)})}; invoke(t129044, NM(526), SITE(80273), t129045, uint32_t(3)); }); });
}
Value s2_59142 = element(p_59139, 0.0);
return glue({TX(89), element(s2_59142, 0.0), TX(1), element(s2_59142, 1.0), ({ const Value t129046[] = {all6_59141}; call(G.seg_834, undefined, t129046, uint32_t(1)); }), TX(4006)});
}
// shell2 29777
Value w8915(const Call& c) { (void)c;     Value P15_59158 = c[0]; Value d_59159 = c[1]; Value hw_59160 = c[2]; Value h4_59161 = c[3]; Value t129053 = c[4]; if (t129053.undef()) t129053 = Value(object()); const Value t129054 = t129053; needObject(t129054); Value t129055 = get(t129054, NM(549), SITE(80275)); if (t129055.undef()) t129055 = Value(0.16); Value e_59162 = t129055; Value t129056 = get(t129054, NM(271), SITE(80276)); if (t129056.undef()) t129056 = Value(0.5); Value side8_59163 = t129056; Value t129057 = get(t129054, NM(319), SITE(80277)); if (t129057.undef()) t129057 = Value(0.42); Value lo_59164 = t129057; Value t129058 = get(t129054, NM(13), SITE(80278)); if (t129058.undef()) t129058 = Value(0.28); Value top3_59165 = t129058; 
(void)({ const Value t129059 = P15_59158; ({ const Value t129060[] = {d_59159}; invoke(t129059, NM(116), SITE(80279), t129060, uint32_t(1)); }); });
(void)({ const Value t129061 = P15_59158; ({ const Value t129062[] = {d_59159, Value((-num(hw_59160))), hw_59160, listed({listed({Value(0.0), TX(1971), side8_59163}), listed({e_59162, TX(1971), Value(0.0)}), listed({Value((1.0 - num(e_59162))), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), side8_59163})})}; invoke(t129061, NM(131), SITE(80280), t129062, uint32_t(4)); }); });
(void)({ const Value t129063 = P15_59158; ({ const Value t129064[] = {d_59159, Value(0.0), Value((num(h4_59161) * num(lo_59164))), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(0.45), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.0)})})}; invoke(t129063, NM(127), SITE(80281), t129064, uint32_t(4)); }); });
(void)({ const Value t129065 = P15_59158; ({ const Value t129066[] = {d_59159, Value((num(h4_59161) * 0.5)), h4_59161, listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), top3_59165})})}; invoke(t129065, NM(127), SITE(80282), t129066, uint32_t(4)); }); });
(void)({ const Value t129067 = P15_59158; ({ const Value t129068[] = {d_59159, Value(0.5), TX(123), Value(0.5)}; invoke(t129067, NM(117), SITE(80283), t129068, uint32_t(4)); }); });
return undefined;
}
// front 31393
Value w8982(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59547 = c[0]; 
(void)({ const Value t131870 = P15_59547; ({ const Value t131871[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t131870, NM(150), SITE(81366), t131871, uint32_t(3)); }); });
(void)({ const Value t131872 = P15_59547; ({ const Value t131873[] = {TX(10074), TX(70)}; invoke(t131872, NM(116), SITE(81367), t131873, uint32_t(2)); }); });
Value O2_59548 = ({ const Value t131874[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull2_835, undefined, t131874, uint32_t(1)); });
(void)({ const Value t131875[] = {P15_59547, O2_59548, Value(90.75), Value(131.5), made(SHAPE(1470), {Value(0.45), Value(0.3)})}; call(G.shell2_839, undefined, t131875, uint32_t(5)); });
(void)({ const Value t131876[] = {P15_59547, ({ const Value t131877[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull2_835, undefined, t131877, uint32_t(1)); }), ({ const Value t131878[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull2_835, undefined, t131878, uint32_t(1)); }), Value(97.0), Value(125.0)}; call(G.pane4_840, undefined, t131876, uint32_t(5)); });
(void)({ const Value t131879 = P15_59547; ({ const Value t131880[] = {TX(10075), Value(1.0), TX(70)}; invoke(t131879, NM(117), SITE(81368), t131880, uint32_t(3)); }); });
(void)({ const Value t131881 = P15_59547; ({ const Value t131882[] = {TX(10076), Value(1.0), TX(70)}; invoke(t131881, NM(117), SITE(81369), t131882, uint32_t(3)); }); });
(void)({ const Value t131883 = P15_59547; ({ const Value t131884[] = {({ const Value t131885[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull2_835, undefined, t131885, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.45), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t131883, NM(127), SITE(81370), t131884, uint32_t(4)); }); });
(void)({ const Value t131886[] = {P15_59547, TX(10077), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.35)})})}; call(G.side3_843, undefined, t131886, uint32_t(5)); });
for (Walk t131887(listed({Value(1.0)})); t131887.next();) { Value x_59554 = t131887.now();
(void)({ const Value t131888 = P15_59547; ({ const Value t131889[] = {TX(10078), Value(0.5), TX(281), Value(0.7)}; invoke(t131888, NM(128), SITE(81371), t131889, uint32_t(4)); }); });
}
(void)({ const Value t131890 = P15_59547; ({ const Value t131891[] = {TX(10079), Value(0.95), TX(70), Value(0.85)}; invoke(t131890, NM(117), SITE(81372), t131891, uint32_t(4)); }); });
(void)({ const Value t131892 = P15_59547; ({ const Value t131893[] = {TX(10080), Value(0.6), TX(70), Value(0.75)}; invoke(t131892, NM(128), SITE(81373), t131893, uint32_t(4)); }); });
(void)({ const Value t131894 = P15_59547; ({ const Value t131895[] = {TX(10081), Value(0.4), TX(123), Value(0.55)}; invoke(t131894, NM(128), SITE(81374), t131895, uint32_t(4)); }); });
(void)({ const Value t131896[] = {P15_59547, TX(10082), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.4)})})}; call(G.side3_843, undefined, t131896, uint32_t(5)); });
Value L5_59549 = TX(10083);
(void)({ const Value t131897 = P15_59547; ({ const Value t131898[] = {TX(10084), TX(113), Value(0.45)}; invoke(t131897, NM(129), SITE(81375), t131898, uint32_t(3)); }); });
(void)({ const Value t131899 = P15_59547; ({ const Value t131900[] = {TX(10085), Value(0.4), TX(281), Value(0.5)}; invoke(t131899, NM(128), SITE(81376), t131900, uint32_t(4)); }); });
(void)({ const Value t131901 = P15_59547; ({ const Value t131902[] = {L5_59549, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t131901, NM(129), SITE(81377), t131902, uint32_t(2)); }); });
Value i_59550 = TX(10086);
(void)({ const Value t131903 = P15_59547; ({ const Value t131904[] = {i_59550, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t131903, NM(129), SITE(81378), t131904, uint32_t(2)); }); });
(void)({ const Value t131905 = P15_59547; ({ const Value t131906[] = {i_59550, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t131905, NM(135), SITE(81379), t131906, uint32_t(4)); }); });
(void)({ const Value t131907 = P15_59547; ({ const Value t131908[] = {TX(10087), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t131907, NM(129), SITE(81380), t131908, uint32_t(2)); }); });
(void)({ const Value t131909 = P15_59547; ({ const Value t131910[] = {({ const Value t131911[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_837, undefined, t131911, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t131909, NM(129), SITE(81381), t131910, uint32_t(2)); }); });
(void)({ const Value t131912 = P15_59547; ({ const Value t131913[] = {({ const Value t131914[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_837, undefined, t131914, uint32_t(5)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t131912, NM(128), SITE(81382), t131913, uint32_t(4)); }); });
(void)({ const Value t131915 = P15_59547; ({ const Value t131916[] = {({ const Value t131917[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_838, undefined, t131917, uint32_t(3)); }), TX(70)}; invoke(t131915, NM(129), SITE(81383), t131916, uint32_t(2)); }); });
(void)({ const Value t131918 = P15_59547; ({ const Value t131919[] = {TX(117), ({ const Value t131920[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_838, undefined, t131920, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t131918, NM(133), SITE(81384), t131919, uint32_t(3)); }); });
if (!truthy(({ const Value t131921[] = {P15_59547, TX(117)}; call(G.on_841, undefined, t131921, uint32_t(2)); }))) {
(void)({ const Value t131922 = P15_59547; ({ const Value t131923[] = {({ const Value t131924[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_838, undefined, t131924, uint32_t(3)); }), TX(92), Value(0.7)}; invoke(t131922, NM(129), SITE(81385), t131923, uint32_t(3)); }); });
}
(void)({ const Value t131925 = P15_59547; ({ const Value t131926[] = {TX(7016), ({ const Value t131927[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_838, undefined, t131927, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t131925, NM(133), SITE(81386), t131926, uint32_t(3)); }); });
(void)({ const Value t131928 = P15_59547; ({ const Value t131929[] = {({ const Value t131930[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_838, undefined, t131930, uint32_t(3)); }), TX(70), Value(0.5)}; invoke(t131928, NM(129), SITE(81387), t131929, uint32_t(3)); }); });
(void)({ const Value t131931 = P15_59547; ({ const Value t131932[] = {TX(143), TX(10088), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t131931, NM(133), SITE(81388), t131932, uint32_t(3)); }); });
for (Walk t131933(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t131933.next();) { Value x_59555 = t131933.now();
(void)({ const Value t131934 = P15_59547; ({ const Value t131935[] = {glue({TX(89), x_59555, TX(9014), add(x_59555, Value(0.6)), TX(10089)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t131934, NM(128), SITE(81389), t131935, uint32_t(4)); }); });
}
(void)({ const Value t131936 = P15_59547; ({ const Value t131937[] = {TX(10090), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t131936, NM(128), SITE(81390), t131937, uint32_t(4)); }); });
(void)({ const Value t131938 = P15_59547; ({ const Value t131939[] = {TX(10091), TX(92), Value(0.22)}; invoke(t131938, NM(129), SITE(81391), t131939, uint32_t(3)); }); });
(void)({ const Value t131940 = P15_59547; ({ const Value t131941[] = {L5_59549, Value(0.5), TX(70), Value(0.85)}; invoke(t131940, NM(128), SITE(81392), t131941, uint32_t(4)); }); });
(void)({ const Value t131942 = P15_59547; ({ const Value t131943[] = {({ const Value t131944[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull2_835, undefined, t131944, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.45), TX(113), Value(0.25)}), listed({Value(0.8), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t131942, NM(127), SITE(81393), t131943, uint32_t(4)); }); });
(void)({ const Value t131945 = P15_59547; ({ const Value t131946[] = {TX(10092), TX(281), Value(0.55)}; invoke(t131945, NM(129), SITE(81394), t131946, uint32_t(3)); }); });
(void)({ const Value t131947 = P15_59547; ({ const Value t131948[] = {TX(10092), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.3)})})}; invoke(t131947, NM(135), SITE(81395), t131948, uint32_t(4)); }); });
(void)({ const Value t131949 = P15_59547; ({ const Value t131950[] = {TX(10093), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t131949, NM(128), SITE(81396), t131950, uint32_t(4)); }); });
Value e_59551 = TX(10094);
(void)({ const Value t131951 = P15_59547; ({ const Value t131952[] = {e_59551, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(0.8), TX(281), Value(0.3)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t131951, NM(127), SITE(81397), t131952, uint32_t(4)); }); });
(void)({ const Value t131953 = P15_59547; ({ const Value t131954[] = {TX(10095), Value(0.4), TX(123), Value(0.5)}; invoke(t131953, NM(128), SITE(81398), t131954, uint32_t(4)); }); });
Value m3_59552 = TX(10096);
(void)({ const Value t131955 = P15_59547; ({ const Value t131956[] = {m3_59552, TX(70)}; invoke(t131955, NM(116), SITE(81399), t131956, uint32_t(2)); }); });
for (Walk t131957(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t131957.next();) { const Value t131958 = listOf(t131957.now()); Value y_59556 = element(t131958, 0.0); Value x_59557 = element(t131958, 1.0);
(void)({ const Value t131959 = P15_59547; ({ const Value t131960[] = {glue({TX(89), Value((-num(x_59557))), TX(1), add(y_59556, Value(0.4)), TX(10097), Value((num(y_59556) - 0.4)), TX(7108), Value((num(y_59556) - 0.4)), TX(67), x_59557, TX(1), add(y_59556, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t131959, NM(117), SITE(81400), t131960, uint32_t(4)); }); });
}
(void)({ const Value t131961 = P15_59547; ({ const Value t131962[] = {TX(10098), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t131961, NM(128), SITE(81401), t131962, uint32_t(4)); }); });
(void)({ const Value t131963 = P15_59547; ({ const Value t131964[] = {TX(10099), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t131963, NM(128), SITE(81402), t131964, uint32_t(4)); }); });
(void)({ const Value t131965 = P15_59547; ({ const Value t131966[] = {m3_59552, Value(0.5), TX(70), Value(0.8)}; invoke(t131965, NM(117), SITE(81403), t131966, uint32_t(4)); }); });
Value b_59553 = TX(10100);
(void)({ const Value t131967 = P15_59547; ({ const Value t131968[] = {b_59553, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t131967, NM(127), SITE(81404), t131968, uint32_t(4)); }); });
(void)({ const Value t131969 = P15_59547; ({ const Value t131970[] = {TX(10101), Value(0.35), TX(123), Value(0.4)}; invoke(t131969, NM(117), SITE(81405), t131970, uint32_t(4)); }); });
(void)({ const Value t131971 = P15_59547; ({ const Value t131972[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t131971, NM(136), SITE(81406), t131972, uint32_t(4)); }); });
return undefined;
}
// bonnet 33639
Value w9069(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60151 = c[0]; 
(void)({ const Value t135787[] = {P15_60151, get(get(P15_60151, NM(171), SITE(82870)), NM(328), SITE(82871)), Value(function(w9070, "", 0, {P15_60151}, 2))}; call(G.dress2_747, undefined, t135787, uint32_t(3)); });
return undefined;
}
// dash 34586
Value w9108(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60379 = c[0]; 
(void)({ const Value t137651 = P15_60379; ({ const Value t137652[] = {TX(11183), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t137651, NM(116), SITE(83515), t137652, uint32_t(2)); }); });
Value A3_60380 = ({ const Value t137653[] = {TX(11184)}; call(G.shut_739, undefined, t137653, uint32_t(1)); });
(void)({ const Value t137654 = P15_60379; ({ const Value t137655[] = {A3_60380, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t137654, NM(116), SITE(83516), t137655, uint32_t(2)); }); });
(void)({ const Value t137656 = P15_60379; ({ const Value t137657[] = {A3_60380, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137656, NM(127), SITE(83517), t137657, uint32_t(4)); }); });
{ double x_60384 = (-108.0);
for (; (x_60384 < (-72.0)); (void)(x_60384 = (x_60384 + 5.0))) {
(void)({ const Value t137659 = P15_60379; ({ const Value t137660[] = {({ const Value t137661[] = {Value(x_60384), Value(((-42.6) + ((x_60384 + 108.0) * 0.06))), Value(0.5)}; call(G.ov4_741, undefined, t137661, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t137659, NM(116), SITE(83518), t137660, uint32_t(2)); }); });
} }
Value Z7_60381 = ({ const Value t137662[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box4_742, undefined, t137662, uint32_t(5)); });
(void)({ const Value t137663 = P15_60379; ({ const Value t137664[] = {Z7_60381, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t137663, NM(116), SITE(83519), t137664, uint32_t(2)); }); });
(void)({ const Value t137665 = P15_60379; ({ const Value t137666[] = {Z7_60381, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(0.8), TX(92), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t137665, NM(127), SITE(83520), t137666, uint32_t(4)); }); });
(void)({ const Value t137667 = P15_60379; ({ const Value t137668[] = {({ const Value t137669[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box4_742, undefined, t137669, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t137667, NM(116), SITE(83521), t137668, uint32_t(2)); }); });
for (Walk t137670(listed({Value((-90.0)), Value((-68.0))})); t137670.next();) { Value x_60385 = t137670.now();
(void)({ const Value t137671 = P15_60379; ({ const Value t137672[] = {({ const Value t137673[] = {x_60385, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box4_742, undefined, t137673, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t137671, NM(116), SITE(83522), t137672, uint32_t(2)); }); });
}
(void)({ const Value t137674 = P15_60379; ({ const Value t137675[] = {TX(11185), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t137674, NM(116), SITE(83523), t137675, uint32_t(2)); }); });
Value H7_60382 = ({ const Value t137676[] = {TX(11186)}; call(G.shut_739, undefined, t137676, uint32_t(1)); });
(void)({ const Value t137677 = P15_60379; ({ const Value t137678[] = {H7_60382, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t137677, NM(116), SITE(83524), t137678, uint32_t(2)); }); });
(void)({ const Value t137679 = P15_60379; ({ const Value t137680[] = {H7_60382, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t137679, NM(127), SITE(83525), t137680, uint32_t(4)); }); });
(void)({ const Value t137681 = P15_60379; ({ const Value t137682[] = {({ const Value t137683[] = {TX(11187)}; call(G.run2_740, undefined, t137683, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t137681, NM(117), SITE(83526), t137682, uint32_t(4)); }); });
Value R6_60383 = ({ const Value t137684[] = {TX(11188)}; call(G.shut_739, undefined, t137684, uint32_t(1)); });
(void)({ const Value t137685 = P15_60379; ({ const Value t137686[] = {R6_60383, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t137685, NM(116), SITE(83527), t137686, uint32_t(2)); }); });
(void)({ const Value t137687 = P15_60379; ({ const Value t137688[] = {R6_60383, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t137687, NM(127), SITE(83528), t137688, uint32_t(4)); }); });
(void)({ const Value t137689[] = {P15_60379, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_911, undefined, t137689, uint32_t(5)); });
(void)({ const Value t137690[] = {P15_60379, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_911, undefined, t137690, uint32_t(5)); });
(void)({ const Value t137691[] = {P15_60379, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_911, undefined, t137691, uint32_t(5)); });
(void)({ const Value t137692[] = {P15_60379, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t137692, uint32_t(5)); });
(void)({ const Value t137693[] = {P15_60379, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t137693, uint32_t(5)); });
(void)({ const Value t137694[] = {P15_60379, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_911, undefined, t137694, uint32_t(5)); });
(void)({ const Value t137695 = P15_60379; ({ const Value t137696[] = {({ const Value t137697[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov4_741, undefined, t137697, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t137695, NM(116), SITE(83529), t137696, uint32_t(2)); }); });
(void)({ const Value t137698 = P15_60379; ({ const Value t137699[] = {({ const Value t137700[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov4_741, undefined, t137700, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137698, NM(127), SITE(83530), t137699, uint32_t(4)); }); });
(void)({ const Value t137701 = P15_60379; ({ const Value t137702[] = {({ const Value t137703[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov4_741, undefined, t137703, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t137701, NM(116), SITE(83531), t137702, uint32_t(2)); }); });
(void)({ const Value t137704 = P15_60379; ({ const Value t137705[] = {({ const Value t137706[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov4_741, undefined, t137706, uint32_t(3)); }), TX(70)}; invoke(t137704, NM(116), SITE(83532), t137705, uint32_t(2)); }); });
(void)({ const Value t137707 = P15_60379; ({ const Value t137708[] = {({ const Value t137709[] = {TX(11189)}; call(G.shut_739, undefined, t137709, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t137707, NM(116), SITE(83533), t137708, uint32_t(2)); }); });
for (Walk t137710(listed({Value((-60.0)), Value((-56.4))})); t137710.next();) { Value x_60386 = t137710.now();
(void)({ const Value t137711[] = {P15_60379, x_60386, Value((-33.6))}; call(G.flick_912, undefined, t137711, uint32_t(3)); });
}
(void)({ const Value t137712[] = {P15_60379, Value((-24.6)), Value((-36.6))}; call(G.flick_912, undefined, t137712, uint32_t(3)); });
(void)({ const Value t137713[] = {P15_60379, Value((-20.6)), Value((-36.8))}; call(G.flick_912, undefined, t137713, uint32_t(3)); });
for (Walk t137714(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t137714.next();) { const Value t137715 = listOf(t137714.now()); Value x_60387 = element(t137715, 0.0); Value y_60388 = element(t137715, 1.0); Value w_60389 = element(t137715, 2.0);
{
(void)({ const Value t137716 = P15_60379; ({ const Value t137717[] = {({ const Value t137718[] = {Value((num(x_60387) - (num(w_60389) / 2.0))), Value((num(y_60388) - 0.6)), w_60389, Value(1.2), Value(0.2)}; call(G.box4_742, undefined, t137718, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t137716, NM(116), SITE(83534), t137717, uint32_t(2)); }); });
(void)({ const Value t137719 = P15_60379; ({ const Value t137720[] = {glue({TX(89), Value(((num(x_60387) - (num(w_60389) / 2.0)) + 0.8)), TX(1), y_60388, TX(7337), Value((num(add(x_60387, Value((num(w_60389) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t137719, NM(117), SITE(83535), t137720, uint32_t(4)); }); });
}
}
(void)({ const Value t137721[] = {P15_60379, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_910, undefined, t137721, uint32_t(2)); });
(void)({ const Value t137722 = P15_60379; ({ const Value t137723[] = {({ const Value t137724[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov4_741, undefined, t137724, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t137722, NM(116), SITE(83536), t137723, uint32_t(2)); }); });
(void)({ const Value t137725 = P15_60379; ({ const Value t137726[] = {({ const Value t137727[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov4_741, undefined, t137727, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t137725, NM(127), SITE(83537), t137726, uint32_t(4)); }); });
(void)({ const Value t137728 = P15_60379; ({ const Value t137729[] = {({ const Value t137730[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov4_741, undefined, t137730, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t137728, NM(116), SITE(83538), t137729, uint32_t(2)); }); });
(void)({ const Value t137731 = P15_60379; ({ const Value t137732[] = {TX(11190), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t137731, NM(117), SITE(83539), t137732, uint32_t(3)); }); });
(void)({ const Value t137733 = P15_60379; ({ const Value t137734[] = {TX(11191), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t137733, NM(117), SITE(83540), t137734, uint32_t(4)); }); });
(void)({ const Value t137735 = P15_60379; ({ const Value t137736[] = {TX(11192), Value(0.5), TX(92), Value(0.3)}; invoke(t137735, NM(117), SITE(83541), t137736, uint32_t(4)); }); });
(void)({ const Value t137737 = P15_60379; ({ const Value t137738[] = {({ const Value t137739[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov4_741, undefined, t137739, uint32_t(3)); }), TX(70)}; invoke(t137737, NM(116), SITE(83542), t137738, uint32_t(2)); }); });
(void)({ const Value t137740 = P15_60379; ({ const Value t137741[] = {({ const Value t137742[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov4_741, undefined, t137742, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t137740, NM(127), SITE(83543), t137741, uint32_t(4)); }); });
(void)({ const Value t137743 = P15_60379; ({ const Value t137744[] = {TX(11193), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137743, NM(117), SITE(83544), t137744, uint32_t(3)); }); });
return undefined;
}
// fold 35075
Value w9126(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60539 = c[0]; Value d_60540 = c[1]; Value t138528 = c[2]; if (t138528.undef()) t138528 = Value(0.34); Value a2_60541 = t138528; Value t138529 = c[3]; if (t138529.undef()) t138529 = Value(1.1); Value w_60542 = t138529; 
return (truthy(get(get(P15_60539, NM(171), SITE(83830)), NM(655), SITE(83831))) ? ({ const Value t138530 = P15_60539; ({ const Value t138531[] = {d_60540, Value((num(w_60542) * 0.34)), (truthy(({ const Value t138532[] = {P15_60539}; call(G.pale_927, undefined, t138532, uint32_t(1)); })) ? TX(70) : TX(92)), Value((num(a2_60541) * (truthy(({ const Value t138533[] = {P15_60539}; call(G.pale_927, undefined, t138533, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t138530, NM(128), SITE(83827), t138531, uint32_t(4)); }); }) : (truthy(({ const Value t138538[] = {P15_60539}; call(G.pale_927, undefined, t138538, uint32_t(1)); })) ? ({ const Value t138534 = P15_60539; ({ const Value t138535[] = {d_60540, Value((num(w_60542) * 0.9)), TX(70), Value((num(a2_60541) * 0.62))}; invoke(t138534, NM(128), SITE(83828), t138535, uint32_t(4)); }); }) : ({ const Value t138536 = P15_60539; ({ const Value t138537[] = {d_60540, w_60542, TX(92), Value((num(a2_60541) * 0.8))}; invoke(t138536, NM(128), SITE(83829), t138537, uint32_t(4)); }); })));
}
// COLOUR 35604
Value w9203(const Call& c) { Globals& G = *now_; (void)c;     Value i_60951 = c[0]; Value v_60952 = c[1]; 
Value p_60953 = ({ const Value t139439 = ({ const Value t139438[] = {i_60951, v_60952}; call(G.paintOf_378, undefined, t139438, uint32_t(2)); }); truthy(t139439) ? t139439 : Value(object()); }); Value t_60954 = ({ const Value t139440[] = {p_60953, Value(!!truthy(({ Value t139442; t139442 = ({ const Value t139443 = element(G.ENDS_940, i_60951); if (t139443.none()) goto L139441; get(t139443, NM(212), SITE(83978)); }); L139441: t139442; })))}; call(G.second2_942, undefined, t139440, uint32_t(2)); });
return listed({({ const Value t139444[] = {(truthy(({ const Value t139445 = regex(TX(11333), ""); ({ const Value t139446[] = {({ const Value t139447 = get(p_60953, NM(186), SITE(83980)); truthy(t139447) ? t139447 : TX(2); })}; invoke(t139445, NM(72), SITE(83981), t139446, uint32_t(1)); }); })) ? get(p_60953, NM(186), SITE(83979)) : TX(11332))}; call(G.hex2_941, undefined, t139444, uint32_t(1)); }), (truthy(t_60954) ? ({ const Value t139448[] = {t_60954}; call(G.hex2_941, undefined, t139448, uint32_t(1)); }) : null)});
}
// function 35738
Value w9236(const Call& c) { (void)c;     const Value t139701 = listOf(c[0]); Value u_61100 = element(t139701, 0.0); Value v_61101 = element(t139701, 1.0); Value c2_61102 = element(t139701, 2.0); 
return listed({Value((num(u_61100) - 4.6)), v_61101, c2_61102});
}
// door 36397
Value w9288(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61320 = c[0]; 
(void)({ const Value t140590 = D11_61320; ({ const Value t140591[] = {TX(11428), Value(0.3), G.STITCH_959, Value(0.75)}; invoke(t140590, NM(117), SITE(84554), t140591, uint32_t(4)); }); });
(void)({ const Value t140592 = D11_61320; ({ const Value t140593[] = {TX(11429), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t140592, NM(116), SITE(84555), t140593, uint32_t(2)); }); });
(void)({ const Value t140594 = D11_61320; ({ const Value t140595[] = {TX(11429), Value(0.4), TX(70), Value(0.7)}; invoke(t140594, NM(48), SITE(84556), t140595, uint32_t(4)); }); });
(void)({ const Value t140596 = D11_61320; ({ const Value t140597[] = {TX(11430), Value(0.3), G.STITCH_959, Value(0.6)}; invoke(t140596, NM(117), SITE(84557), t140597, uint32_t(4)); }); });
(void)({ const Value t140598 = D11_61320; ({ const Value t140599[] = {({ const Value t140600 = D11_61320; ({ const Value t140601[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t140600, NM(476), SITE(84558), t140601, uint32_t(5)); }); }), TX(70)}; invoke(t140598, NM(116), SITE(84559), t140599, uint32_t(2)); }); });
(void)({ const Value t140602 = D11_61320; ({ const Value t140603[] = {TX(11431), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t140602, NM(127), SITE(84560), t140603, uint32_t(3)); }); });
(void)({ const Value t140604 = D11_61320; ({ const Value t140605[] = {TX(11432), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t140604, NM(116), SITE(84561), t140605, uint32_t(4)); }); });
(void)({ const Value t140606 = D11_61320; ({ const Value t140607[] = {TX(11433), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t140606, NM(117), SITE(84562), t140607, uint32_t(5)); }); });
return undefined;
}
// door 36641
Value w9308(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61383 = c[0]; 
(void)({ const Value t140930 = D11_61383; ({ const Value t140931[] = {TX(11472), Value(0.45), TX(70), Value(0.75)}; invoke(t140930, NM(117), SITE(84719), t140931, uint32_t(4)); }); });
Value I2_61384 = TX(11473);
(void)({ const Value t140932 = D11_61383; ({ const Value t140933[] = {I2_61384, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t140932, NM(116), SITE(84720), t140933, uint32_t(2)); }); });
(void)({ const Value t140934 = D11_61383; ({ const Value t140935[] = {I2_61384, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t140934, NM(127), SITE(84721), t140935, uint32_t(2)); }); });
(void)({ const Value t140936 = D11_61383; ({ const Value t140937[] = {I2_61384, Value(0.4), TX(70), Value(0.7)}; invoke(t140936, NM(48), SITE(84722), t140937, uint32_t(4)); }); });
(void)({ const Value t140938 = D11_61383; ({ const Value t140939[] = {({ const Value t140940 = D11_61383; ({ const Value t140941[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t140940, NM(476), SITE(84723), t140941, uint32_t(5)); }); }), TX(70)}; invoke(t140938, NM(116), SITE(84724), t140939, uint32_t(2)); }); });
(void)({ const Value t140942 = D11_61383; ({ const Value t140943[] = {({ const Value t140944 = D11_61383; ({ const Value t140945[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t140944, NM(476), SITE(84725), t140945, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.3)}; invoke(t140942, NM(116), SITE(84726), t140943, uint32_t(4)); }); });
(void)({ const Value t140946 = D11_61383; ({ const Value t140947[] = {TX(11474), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t140946, NM(116), SITE(84727), t140947, uint32_t(4)); }); });
(void)({ const Value t140948 = D11_61383; ({ const Value t140949[] = {TX(11475), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t140948, NM(117), SITE(84728), t140949, uint32_t(5)); }); });
for (Walk t140950(listed({Value(13.0), Value(17.0)})); t140950.next();) { Value b_61385 = t140950.now();
(void)({ const Value t140951 = D11_61383; ({ const Value t140952[] = {({ const Value t140953 = D11_61383; ({ const Value t140954[] = {b_61385, Value(19.8), add(b_61385, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t140953, NM(476), SITE(84729), t140954, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t140951, NM(116), SITE(84730), t140952, uint32_t(4)); }); });
}
(void)({ const Value t140955[] = {D11_61383, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_962, undefined, t140955, uint32_t(4)); });
return undefined;
}
// door 37028
Value w9327(const Call& c) { (void)c;     Value D11_61438 = c[0]; 
(void)({ const Value t141378 = D11_61438; ({ const Value t141379[] = {TX(11531), Value(0.4), TX(70), Value(0.6)}; invoke(t141378, NM(117), SITE(84931), t141379, uint32_t(4)); }); });
Value I2_61439 = TX(11546);
(void)({ const Value t141380 = D11_61438; ({ const Value t141381[] = {I2_61439, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t141380, NM(116), SITE(84932), t141381, uint32_t(2)); }); });
(void)({ const Value t141382 = D11_61438; ({ const Value t141383[] = {I2_61439, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.07)})})}; invoke(t141382, NM(127), SITE(84933), t141383, uint32_t(2)); }); });
(void)({ const Value t141384 = D11_61438; ({ const Value t141385[] = {I2_61439, Value(0.4), TX(70), Value(0.7)}; invoke(t141384, NM(48), SITE(84934), t141385, uint32_t(4)); }); });
(void)({ const Value t141386 = D11_61438; ({ const Value t141387[] = {TX(11547), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t141386, NM(116), SITE(84935), t141387, uint32_t(4)); }); });
(void)({ const Value t141388 = D11_61438; ({ const Value t141389[] = {TX(11548), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t141388, NM(117), SITE(84936), t141389, uint32_t(5)); }); });
(void)({ const Value t141390 = D11_61438; ({ const Value t141391[] = {TX(11549), TX(70), Value(1.0), Value(1.4)}; invoke(t141390, NM(116), SITE(84937), t141391, uint32_t(4)); }); });
(void)({ const Value t141392 = D11_61438; ({ const Value t141393[] = {TX(11550), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t141392, NM(117), SITE(84938), t141393, uint32_t(5)); }); });
for (Walk t141394(listed({Value(16.0), Value(22.0), Value(28.0)})); t141394.next();) { Value x_61440 = t141394.now();
(void)({ const Value t141395 = D11_61438; ({ const Value t141396[] = {({ const Value t141397 = D11_61438; ({ const Value t141398[] = {x_61440, Value(23.4), add(x_61440, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t141397, NM(476), SITE(84939), t141398, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t141395, NM(116), SITE(84940), t141396, uint32_t(4)); }); });
}
(void)({ const Value t141399 = D11_61438; ({ const Value t141400[] = {({ const Value t141401 = D11_61438; ({ const Value t141402[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t141401, NM(15), SITE(84941), t141402, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t141399, NM(116), SITE(84942), t141400, uint32_t(4)); }); });
(void)({ const Value t141403 = D11_61438; ({ const Value t141404[] = {({ const Value t141405 = D11_61438; ({ const Value t141406[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t141405, NM(15), SITE(84943), t141406, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t141403, NM(48), SITE(84944), t141404, uint32_t(5)); }); });
return undefined;
}
// constructor 38535
Value w9442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_61817 = c[0]; Value at19_61818 = c[1]; Value hole5_61819 = c[2]; 
const Value t142210 = K2_61817; needObject(t142210); Value near15_61820 = get(t142210, NM(450), SITE(85452)); Value world_61821 = get(t142210, NM(500), SITE(85453)); Value l_61822 = Value(array());
(void)({ const Value t142211 = K2_61817; set(self, NM(1195), t142211, SITE(85454)); t142211; });
(void)({ const Value t142212 = at19_61818; set(self, NM(81), t142212, SITE(85455)); t142212; });
(void)({ const Value t142215 = ({ const Value t142214 = ({ Value t142213 = G.LOOK_1096; element(t142213, get(get(world_61821, NM(104), SITE(85456)), NM(80), SITE(85457))); }); truthy(t142214) ? t142214 : G.green_1095; }); set(self, NM(256), t142215, SITE(85458)); t142215; });
for (Walk t142216(near15_61820); t142216.next();) { Value t_61831 = t142216.now();
if ((equal(get(t_61831, NM(83), SITE(85459)), TX(492)) && !truthy(get(t_61831, NM(484), SITE(85460))))) {
{
Value a2_61832 = ({ Value t142217 = get(t_61831, NM(103), SITE(85461)); add(t142217, element(G.PAVED_1025, 0.0)); }); double b_61833 = ({ Value t142218 = get(t_61831, NM(101), SITE(85462)); (num(t142218) - num(element(G.PAVED_1025, 1.0))); });
if (((less(Value(b_61833), a2_61832, 1) && (b_61833 > (num(get(K2_61817, NM(498), SITE(85463))) - 90.0))) && less(a2_61832, add(get(K2_61817, NM(499), SITE(85464)), Value(90.0)), 0))) {
(void)({ const Value t142219 = l_61822; ({ const Value t142220[] = {listed({a2_61832, Value(b_61833)})}; invoke(t142219, NM(2), SITE(85465), t142220, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t142221 = l_61822; ({ const Value t142222[] = {Value(function(w9443, "", 2, {}, 2))}; invoke(t142221, NM(78), SITE(85466), t142222, uint32_t(1)); }); });
Box* R6_61823 = box(Value(array()));
for (Walk t142223(l_61822); t142223.next();) { Value q2_61836 = t142223.now();
{
Value e2_61837 = ({ Value t142224 = R6_61823->v; element(t142224, (num(lengthOf(R6_61823->v, SITE(85467))) - 1.0)); });
if (truthy(({ const Value t142226 = e2_61837; !truthy(t142226) ? t142226 : Value(({ Value t142225 = element(q2_61836, 0.0); less(t142225, add(element(e2_61837, 1.0), Value(1.0)), 2); })); }))) {
(void)({ const double t142228 = ({ Value t142227 = element(e2_61837, 1.0); Jmax(num(t142227), num(element(q2_61836, 1.0))); }); put(e2_61837, Value(1.0), Value(t142228)); t142228; });
} else {
(void)({ const Value t142229 = R6_61823->v; ({ const Value t142230[] = {({ Arr* t142231 = array(1); spread(t142231, q2_61836); Value{t142231}; })}; invoke(t142229, NM(2), SITE(85468), t142230, uint32_t(1)); }); });
}
}
}
Value cut3_61824 = Value(function(w9444, "cut3", 2, {Value(reinterpret_cast<uint64_t>(R6_61823), 0)}, 2));
for (Walk t142232(hole5_61819); t142232.next();) { Value q2_61843 = t142232.now();
(void)({ Arr* t142233 = array(1); spread(t142233, q2_61843); const Value t142233r = call(cut3_61824, undefined, t142233->a, uint32_t(t142233->n)); keep(t142233); t142233r; });
}
for (Walk t142234(near15_61820); t142234.next();) { Value i_61844 = t142234.now();
if (equal(get(i_61844, NM(83), SITE(85469)), TX(495))) {
(void)({ const Value t142235[] = {Value((num(get(i_61844, NM(103), SITE(85470))) - 1.0)), add(get(i_61844, NM(101), SITE(85471)), Value(1.0))}; call(cut3_61824, undefined, t142235, uint32_t(2)); });
}
}
(void)({ const Value t142236 = R6_61823->v; set(self, NM(329), t142236, SITE(85472)); t142236; });
(void)({ const Value t142241 = ({ const Value t142239 = ({ const Value t142237 = near15_61820; ({ const Value t142238[] = {Value(function(w9447, "", 1, {}, 2))}; invoke(t142237, NM(70), SITE(85473), t142238, uint32_t(1)); }); }); ({ const Value t142240[] = {Value(function(w9448, "", 1, {}, 2))}; invoke(t142239, NM(16), SITE(85474), t142240, uint32_t(1)); }); }); set(self, NM(98), t142241, SITE(85475)); t142241; });
(void)({ const Value t142246 = ({ const Value t142244 = ({ const Value t142242 = near15_61820; ({ const Value t142243[] = {Value(function(w9449, "", 1, {}, 2))}; invoke(t142242, NM(70), SITE(85476), t142243, uint32_t(1)); }); }); ({ const Value t142245[] = {Value(function(w9450, "", 1, {}, 2))}; invoke(t142244, NM(16), SITE(85477), t142245, uint32_t(1)); }); }); set(self, NM(1283), t142246, SITE(85478)); t142246; });
(void)({ const Value t142247 = get(world_61821, NM(492), SITE(85479)); set(self, NM(492), t142247, SITE(85480)); t142247; });
(void)({ const Value t142248 = Value(array()); set(self, NM(876), t142248, SITE(85481)); t142248; });
(void)({ const Value t142249 = Value(array()); set(self, NM(365), t142249, SITE(85482)); t142249; });
if (truthy(lengthOf(R6_61823->v, SITE(85483)))) {
{
double k_61849 = (std::floor(({ double t142250 = (num(get(K2_61817, NM(498), SITE(85484))) - 8.0); (t142250 / G.LOT_1093); })) - 1.0); double e2_61850 = (std::ceil(({ Value t142251 = add(get(K2_61817, NM(499), SITE(85485)), Value(8.0)); (num(t142251) / G.LOT_1093); })) + 1.0);
{ double i_61851 = k_61849;
for (; (i_61851 <= e2_61850); (i_61851 = (i_61851 + 1.0))) {
{
Value p_61852 = ({ const Value t142253 = self; ({ const Value t142254[] = {Value(i_61851)}; invoke(t142253, NM(1783), SITE(85486), t142254, uint32_t(1)); }); });
if (truthy(p_61852)) {
(void)({ const Value t142255 = get(self, NM(876), SITE(85487)); ({ const Value t142256[] = {p_61852}; invoke(t142255, NM(2), SITE(85488), t142256, uint32_t(1)); }); });
}
}
} }
{ double i_61853 = (std::floor(({ Value t142258 = get(K2_61817, NM(498), SITE(85489)); (num(t142258) / G.CELL3_1094); })) - 1.0);
for (; ({ double t142260 = ({ double t142259 = i_61853; (t142259 * G.CELL3_1094); }); less(Value(t142260), get(K2_61817, NM(499), SITE(85490)), 0); }); (i_61853 = (i_61853 + 1.0))) {
{
double a2_61854 = (({ double t142261 = i_61853; (t142261 * G.CELL3_1094); }) + 6.0); double b_61855 = (a2_61854 + 23.0);
if (truthy(({ const Value t142278 = ({ const Value t142275 = ({ const Value t142269 = ({ const Value t142266 = ({ const Value t142262 = get(self, NM(329), SITE(85491)); ({ const Value t142263[] = {Value(function(w9451, "", 1, {Value(a2_61854), Value(b_61855)}, 2))}; invoke(t142262, NM(73), SITE(85492), t142263, uint32_t(1)); }); }); !truthy(t142266) ? t142266 : Value(!truthy(({ const Value t142264 = get(self, NM(98), SITE(85493)); ({ const Value t142265[] = {Value(function(w9452, "", 1, {Value(a2_61854), Value(b_61855)}, 2))}; invoke(t142264, NM(73), SITE(85494), t142265, uint32_t(1)); }); }))); }); !truthy(t142269) ? t142269 : Value(!truthy(({ const Value t142267 = get(self, NM(1283), SITE(85495)); ({ const Value t142268[] = {Value(function(w9453, "", 1, {Value(b_61855), Value(a2_61854)}, 2))}; invoke(t142267, NM(73), SITE(85496), t142268, uint32_t(1)); }); }))); }); !truthy(t142275) ? t142275 : ({ const bool t142274 = less(({ const Value t142270[] = {get(self, NM(492), SITE(85497)), Value(1421.0), Value(i_61853)}; call(G.hash_268, undefined, t142270, uint32_t(3)); }), Value(0.6), 0); t142274 ? Value(t142274) : ({ const Value t142273 = get(world_61821, NM(104), SITE(85498)); !truthy(t142273) ? t142273 : ({ const Value t142271 = K2_61817; ({ const Value t142272[] = {Value(a2_61854), Value(b_61855)}; invoke(t142271, NM(1585), SITE(85499), t142272, uint32_t(2)); }); }); }); }); }); !truthy(t142278) ? t142278 : Value(!less(get(({ const Value t142276 = world_61821; ({ const Value t142277[] = {Value(((a2_61854 + b_61855) / 2.0))}; invoke(t142276, NM(497), SITE(85500), t142277, uint32_t(1)); }); }), NM(763), SITE(85501)), Value(0.02), 1)); }))) {
(void)({ const Value t142279 = get(self, NM(365), SITE(85502)); ({ const Value t142280[] = {listed({Value(a2_61854), Value(b_61855)})}; invoke(t142279, NM(2), SITE(85503), t142280, uint32_t(1)); }); });
}
}
} }
}
}
Value M7_61825 = get(at19_61818, NM(1416), SITE(85504)); double z_61826 = ({ double t142284 = ({ Value t142282 = element(get(at19_61818, NM(529), SITE(85505)), 0.0); Value t142283 = ({ Value t142281 = get(at19_61818, NM(529), SITE(85506)); element(t142281, double(i32(num(M7_61825)) >> (u32(1.0) & 31))); }); Jmax(Jmax(num(t142282), num(t142283)), num(element(get(at19_61818, NM(529), SITE(85507)), M7_61825))); }); (t142284 - G.KERB_1088); }); double e_61827 = ({ double t142285 = (1000.0 * num(add(Value(z_61826), get(K2_61817, NM(587), SITE(85508))))); (t142285 / num(get(K2_61817, NM(116), SITE(85509)))); }); Value x02_61828 = ({ const Value t142286 = K2_61817; ({ const Value t142287[] = {get(K2_61817, NM(103), SITE(85510)), Value(z_61826)}; invoke(t142286, NM(592), SITE(85511), t142287, uint32_t(2)); }); }); double L0_61829 = (({ Value t142288 = get(K2_61817, NM(103), SITE(85512)); (num(t142288) - (((num(x02_61828) - num(get(get(K2_61817, NM(476), SITE(85513)), NM(7), SITE(85514)))) * e_61827) / 1000.0)); }) - 2.0); Value L1_61830 = add(({ Value t142289 = get(K2_61817, NM(103), SITE(85515)); add(t142289, Value((((num(get(K2_61817, NM(595), SITE(85516))) - num(x02_61828)) * e_61827) / 1000.0))); }), Value(2.0));
(void)({ const double t142290 = Jmax(L0_61829, num(get(at19_61818, NM(498), SITE(85517)))); set(self, NM(60), Value(t142290), SITE(85518)); t142290; });
(void)({ const double t142292 = Jmin(num(L1_61830), num(({ Value t142291 = get(at19_61818, NM(498), SITE(85519)); add(t142291, Value((num(M7_61825) * num(get(at19_61818, NM(1414), SITE(85520)))))); }))); set(self, NM(129), Value(t142292), SITE(85521)); t142292; });
(void)({ const Value t142295 = ({ const Value t142293 = get(self, NM(876), SITE(85522)); ({ const Value t142294[] = {Value(function(w9454, "", 1, {self}, 2))}; invoke(t142293, NM(70), SITE(85523), t142294, uint32_t(1)); }); }); set(self, NM(876), t142295, SITE(85524)); t142295; });
(void)({ const Value t142298 = ({ const Value t142296 = get(self, NM(365), SITE(85525)); ({ const Value t142297[] = {Value(function(w9455, "", 1, {self}, 2))}; invoke(t142296, NM(70), SITE(85526), t142297, uint32_t(1)); }); }); set(self, NM(365), t142298, SITE(85527)); t142298; });
(void)({ const Value t142301 = ({ const Value t142299 = get(self, NM(876), SITE(85528)); ({ const Value t142300[] = {Value(function(w9456, "", 1, {}, 2))}; invoke(t142299, NM(73), SITE(85529), t142300, uint32_t(1)); }); }); set(self, NM(211), t142301, SITE(85530)); t142301; });
return self;
}
// function 38570
Value w9452(const Call& c) { (void)c;   const double a2_61854 = num(c.fn->held_()[0]); const double b_61855 = num(c.fn->held_()[1]);  Value s2_61857 = c[0]; 
return Value((less(s2_61857, Value((a2_61854 - 14.0)), 1) && less(s2_61857, Value((b_61855 + 14.0)), 0)));
}
// h4 38595
Value w9460(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_61867 = c.fn->held_()[0];  Value e_61876 = c[0]; Value t142436 = c[1]; if (t142436.undef()) t142436 = Value(0.0); Value k_61877 = t142436; 
return ({ const Value t142437[] = {get(self, NM(492), SITE(85588)), add(Value(1430.0), e_61876), i_61867, k_61877}; call(G.hash_268, undefined, t142437, uint32_t(4)); });
}
// before 41654
Value w9691(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63116 = c[0]; Value i_63117 = c[1]; Value z_63118 = c[2]; Value wide4_63119 = c[3]; Value more8_63120 = c[4]; 
double m3_63121 = ({ Value t144941 = get(K2_63116, NM(116), SITE(87348)); (num(t144941) / num(add(z_63118, get(K2_63116, NM(587), SITE(87349))))); }); Value mat5_63122 = ({ const Value t144942[] = {K2_63116, z_63118}; call(G.matAt_1241, undefined, t144942, uint32_t(2)); }); Value sd_63123 = get(i_63117, NM(492), SITE(87350));
{ Box* e_63124 = box(Value(0.0));
for (bool t144943 = false;; t144943 = true) { if (t144943) { e_63124 = box(e_63124->v); (e_63124->v = Value((num(e_63124->v) + 1.0)));
 } if (!({ Value t144944 = e_63124->v; less(t144944, Value((num(wide4_63119) / 13.0)), 0); })) break;
{
double X_63125 = ({ double t144948 = ({ double t144946 = ({ Value t144945 = get(i_63117, NM(103), SITE(87351)); (num(t144945) - (num(wide4_63119) / 2.0)); }); (t144946 + (num(add(e_63124->v, Value(0.5))) * 13.0)); }); (t144948 + (3.0 * num(({ const Value t144947[] = {sd_63123, e_63124->v, Value(41.0)}; call(G.hash_268, undefined, t144947, uint32_t(3)); })))); });
if (less(({ const Value t144949[] = {sd_63123, e_63124->v, Value(42.0)}; call(G.hash_268, undefined, t144949, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P15_63126 = f477(K2_63116, made(SHAPE(88), {({ const Value t144950 = K2_63116; ({ const Value t144951[] = {Value(X_63125), z_63118}; invoke(t144950, NM(592), SITE(87352), t144951, uint32_t(2)); }); }), add(({ const Value t144952 = K2_63116; ({ const Value t144953[] = {({ const Value t144954 = get(K2_63116, NM(104), SITE(87353)); ({ const Value t144955[] = {Value(X_63125), z_63118}; invoke(t144954, NM(81), SITE(87354), t144955, uint32_t(2)); }); }), z_63118}; invoke(t144952, NM(593), SITE(87355), t144953, uint32_t(2)); }); }), Value(1.0)), Value(m3_63121), mat5_63122, ({ const Value t144956 = K2_63116; ({ const Value t144957[] = {get(K2_63116, NM(49), SITE(87356)), Value(0.5)}; invoke(t144956, NM(555), SITE(87357), t144957, uint32_t(2)); }); }), Value(function(w9692, "r", 1, {sd_63123, Value(reinterpret_cast<uint64_t>(e_63124), 0)}, 2))}), undefined);
if ((({ Value t144960 = ({ const Value t144958 = P15_63126; ({ const Value t144959[] = {Value(0.0)}; invoke(t144958, NM(477), SITE(87358), t144959, uint32_t(1)); }); }); less(t144960, Value((num(get(get(K2_63116, NM(476), SITE(87359)), NM(7), SITE(87360))) - 50.0)), 0); }) || ({ Value t144963 = ({ const Value t144961 = P15_63126; ({ const Value t144962[] = {Value(0.0)}; invoke(t144961, NM(477), SITE(87361), t144962, uint32_t(1)); }); }); less(t144963, add(get(K2_63116, NM(595), SITE(87362)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t144964[] = {sd_63123, e_63124->v, Value(43.0)}; call(G.hash_268, undefined, t144964, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t144965 = P15_63126; ({ const Value t144966[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t144967[] = {sd_63123, e_63124->v, Value(44.0)}; call(G.hash_268, undefined, t144967, uint32_t(3)); }))))), TX(225), Value(double(i32(num(e_63124->v)) & i32(7.0)))}; invoke(t144965, NM(574), SITE(87363), t144966, uint32_t(5)); }); });
} else {
{
(void)({ const Value t144968 = P15_63126; ({ const Value t144969[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t144968, NM(210), SITE(87364), t144969, uint32_t(3)); }); });
(void)({ const Value t144970 = P15_63126; ({ const Value t144971[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t144970, NM(476), SITE(87365), t144971, uint32_t(5)); }); });
(void)({ const Value t144972 = P15_63126; ({ const Value t144973[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM4_1157, Value(1.0), Value(0.4)}; invoke(t144972, NM(133), SITE(87366), t144973, uint32_t(6)); }); });
(void)({ const Value t144974 = P15_63126; ({ const Value t144975[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM4_1157, Value(0.3), Value(0.4)}; invoke(t144974, NM(572), SITE(87367), t144975, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K2_63116, NM(207), SITE(87368)), NM(630), SITE(87369)), Value((-16.0)), 1) || less(get(K2_63116, NM(488), SITE(87370)), Value(17.0), 1))) {
{ double e_63128 = 0.0;
for (; ({ double t144977 = e_63128; (t144977 < (num(wide4_63119) / 9.0)); }); (e_63128 = (e_63128 + 1.0))) {
{
Value v_63129 = ({ const Value t144978[] = {K2_63116, Value((14.0 + (8.0 * num(({ const Value t144979[] = {sd_63123, Value(e_63128), Value(45.0)}; call(G.hash_268, undefined, t144979, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t144980[] = {sd_63123, Value(e_63128), Value(46.0)}; call(G.hash_268, undefined, t144980, uint32_t(3)); })) * 2.0))}; call(G.toFro_1164, undefined, t144978, uint32_t(4)); }); double go4_63130 = Jmod(e_63128, 3.0); Value X_63131 = ({ double t144983 = ({ double t144982 = ({ Value t144981 = get(i_63117, NM(103), SITE(87371)); (num(t144981) - (num(wide4_63119) / 2.0)); }); (t144982 + ((e_63128 + 0.5) * 9.0)); }); add(Value(t144983), (truthy(go4_63130) ? get(v_63129, NM(7), SITE(87372)) : Value(0.0))); });
(void)({ const Value t144984 = K2_63116; ({ const Value t144985[] = {X_63131, Value(({ double t144987 = (num(z_63118) - 2.0); (t144987 - (2.0 * num(({ const Value t144986[] = {sd_63123, Value(e_63128), Value(47.0)}; call(G.hash_268, undefined, t144986, uint32_t(3)); })))); })), ({ Obj* t144988 = object(4); copyInto(t144988, ({ const Value t144989 = K2_63116; ({ const Value t144990[] = {Value(double(i32(num(add(sd_63123, Value((e_63128 * 7.0))))) & i32(4095.0)))}; invoke(t144989, NM(631), SITE(87373), t144990, uint32_t(1)); }); })); t144988->put(NM(370), get(v_63129, NM(370), SITE(87374))); t144988->put(NM(496), (truthy(go4_63130) ? get(v_63129, NM(474), SITE(87375)) : ({ 0.0; undefined; }))); t144988->put(NM(84), ({ const Value t144992 = ({ Value t144991 = listed({Value(0.0), TX(780), TX(2286), Value(0.0), TX(1074)}); element(t144991, Jmod(e_63128, 5.0)); }); truthy(t144992) ? t144992 : ({ 0.0; undefined; }); })); Value{t144988}; })}; invoke(t144984, NM(505), SITE(87376), t144985, uint32_t(3)); }); });
}
} }
}
(void)({ Value t144994; t144994 = ({ const Value t144995 = more8_63120; if (t144995.none()) goto L144993; ({ const Value t144996[] = {Value((num(z_63118) - 5.0))}; call(t144995, undefined, t144996, uint32_t(1)); }); }); L144993: t144994; });
return undefined;
}
// h 42063
Value w9720(const Call& c) { (void)c;     Value o_63347 = c[0]; 
return Value((3.75 + ((17.4 - num(o_63347)) * 0.085)));
}
// function 42350
Value w9790(const Call& c) { (void)c;   const Value c2_63554 = c.fn->held_()[0]; const double q2_63564 = num(c.fn->held_()[1]);  Value p_63566 = c[0]; Value n3_63567 = c[1]; 
return ({ const Value t146137 = c2_63554; const Value t146138 = element(t146137, (truthy(n3_63567) ? TX(257) : TX(258))); ({ const Value t146139[] = {element(p_63566, 0.0), element(p_63566, q2_63564)}; call(t146138, t146137, t146139, uint32_t(2)); }); });
}
// roof 42451
Value w9803(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63626 = c[0]; Value i_63627 = c[1]; Value B14_63628 = c[2]; Value T6_63629 = c[3]; Value box11_63630 = c[4]; 
Value W9_63631 = G.FAMILY_1290; Value P15_63632 = get(T6_63629, NM(876), SITE(88217)); Value N8_63633 = ({ const Value t146341[] = {add(get(W9_63631, NM(1085), SITE(88218)), Value(6.4))}; call(box11_63630, undefined, t146341, uint32_t(1)); }); Value F6_63634 = ({ const Value t146342[] = {add(get(W9_63631, NM(1086), SITE(88219)), Value(6.4))}; call(box11_63630, undefined, t146342, uint32_t(1)); }); Value y_63635 = ({ const Value t146343 = W9_63631; ({ const Value t146344[] = {get(W9_63631, NM(1085), SITE(88220))}; invoke(t146343, NM(140), SITE(88221), t146344, uint32_t(1)); }); }); Value v_63636 = ({ const Value t146345 = W9_63631; ({ const Value t146346[] = {get(W9_63631, NM(1086), SITE(88222))}; invoke(t146345, NM(140), SITE(88223), t146346, uint32_t(1)); }); }); const Value t146347 = K2_63626; needObject(t146347); Value c2_63637 = get(t146347, NM(186), SITE(88224));
(void)f9804(y_63635, v_63636, ({ const Value t146348[] = {K2_63626, P15_63632, listed({Value(190.0), Value(186.0), Value(172.0)})}; call(G.below2_1332, undefined, t146348, uint32_t(3)); }), c2_63637, N8_63633, W9_63631, F6_63634);
if (({ Value t146353 = ({ const Value t146349 = N8_63633; ({ const Value t146350[] = {add(y_63635, get(W9_63631, NM(174), SITE(88225)))}; invoke(t146349, NM(560), SITE(88226), t146350, uint32_t(1)); }); }); less(t146353, ({ const Value t146351 = F6_63634; ({ const Value t146352[] = {add(v_63636, get(W9_63631, NM(174), SITE(88227)))}; invoke(t146351, NM(560), SITE(88228), t146352, uint32_t(1)); }); }), 1); })) {
(void)({ Value t146357 = add(y_63635, get(W9_63631, NM(174), SITE(88229))); Value t146358 = add(v_63636, get(W9_63631, NM(174), SITE(88230))); f9804(t146357, t146358, ({ const Value t146354 = K2_63626; ({ const Value t146355[] = {({ const Value t146356[] = {listed({Value(214.0), Value(208.0), Value(190.0)})}; call(P15_63632, undefined, t146356, uint32_t(1)); })}; invoke(t146354, NM(555), SITE(88231), t146355, uint32_t(1)); }); }), c2_63637, N8_63633, W9_63631, F6_63634); });
}
(void)({ const Value t146359 = N8_63633; ({ const Value t146360[] = {get(W9_63631, NM(60), SITE(88232)), y_63635, Value(({ Value t146361 = get(W9_63631, NM(129), SITE(88233)); (num(t146361) - num(get(W9_63631, NM(60), SITE(88234)))); })), get(W9_63631, NM(174), SITE(88235)), ({ const Value t146362[] = {get(T6_63629, NM(1079), SITE(88236))}; call(P15_63632, undefined, t146362, uint32_t(1)); })}; invoke(t146359, NM(120), SITE(88237), t146360, uint32_t(5)); }); });
(void)({ const Value t146363[] = {K2_63626, N8_63633, T6_63629, add(get(W9_63631, NM(60), SITE(88238)), Value(0.3)), Value((num(y_63635) - 0.1)), Value(3.7), Value(0.44)}; call(G.shine_1331, undefined, t146363, uint32_t(7)); });
(void)({ const Value t146364 = N8_63633; ({ const Value t146365[] = {TX(553), add(get(W9_63631, NM(60), SITE(88239)), Value(2.15)), add(y_63635, Value(0.01)), ({ const Value t146366[] = {TX(553), Value(3.4), Value(0.34)}; call(G.fitOf_1007, undefined, t146366, uint32_t(3)); }), ({ const Value t146367 = K2_63626; ({ const Value t146368[] = {(less(get(get(K2_63626, NM(207), SITE(88242)), NM(65), SITE(88243)), Value(0.3), 1) ? get(T6_63629, NM(1079), SITE(88240)) : ({ const Value t146369[] = {get(T6_63629, NM(1079), SITE(88241))}; call(P15_63632, undefined, t146369, uint32_t(1)); }))}; invoke(t146367, NM(555), SITE(88244), t146368, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146364, NM(39), SITE(88245), t146365, uint32_t(7)); }); });
return undefined;
}
// rise 43123
double f9862(Value a3_63951, double peak3_63922, double W9_63921, double h4_63920, Value i_63917, Value K2_63916, Value P15_63919) { 
return ({ double t147217 = f9858(a3_63951, peak3_63922, W9_63921, h4_63920, i_63917, K2_63916, P15_63919); (t147217 - f9857(a3_63951, K2_63916, i_63917, P15_63919)); });
}
// function 43187
Value w9880(const Call& c) { (void)c;   const Value c2_63998 = c.fn->held_()[0];  Value p_64016 = c[0]; 
return ({ const Value t147346 = c2_63998; ({ const Value t147347[] = {({ Value t147348 = element(p_64016, 0.0); add(t147348, Value((num(element(p_64016, 2.0)) / 2.0))); }), element(p_64016, 1.0)}; invoke(t147346, NM(276), SITE(88900), t147347, uint32_t(2)); }); });
}
// stadel 43711
Value w9909(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64222 = c[0]; Value q2_64223 = c[1]; Value T6_64224 = c[2]; 
Value w_64225 = ({ const Value t147908[] = {K2_64222, get(T6_64224, NM(7), SITE(89312)), get(T6_64224, NM(8), SITE(89313)), get(T6_64224, NM(302), SITE(89314)), get(q2_64223, NM(495), SITE(89315)), Value(function(w9910, "", 1, {T6_64224}, 2))}; call(G.hut_1350, undefined, t147908, uint32_t(6)); });
(void)({ const Value t147909 = T6_64224; ({ const Value t147910[] = {({ Value t147912 = get(T6_64224, NM(7), SITE(89316)); add(t147912, Value(({ double t147911 = (num(w_64225) / 2.0); (t147911 * num(get(T6_64224, NM(302), SITE(89317)))); }))); }), get(T6_64224, NM(8), SITE(89318)), Value((num(w_64225) * 0.55))}; invoke(t147909, NM(239), SITE(89319), t147910, uint32_t(3)); }); });
return undefined;
}
// snowblower 44271
Value w9940(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64487 = c[0]; Value q2_64488 = c[1]; Value T6_64489 = c[2]; 
const Value t148940 = K2_64487; needObject(t148940); Value c2_64490 = get(t148940, NM(186), SITE(90108)); Value css12_64491 = get(t148940, NM(555), SITE(90109)); Value L5_64492 = get(t148940, NM(207), SITE(90110)); Value a2_64493 = ({ const Value t148941[] = {K2_64487, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t148942 = T6_64489; ({ const Value t148943[] = {Value(1.0)}; invoke(t148942, NM(61), SITE(90111), t148943, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148941, uint32_t(5)); }); Value X_64494 = ({ Value t148944 = get(q2_64488, NM(103), SITE(90112)); add(t148944, get(a2_64493, NM(7), SITE(90113))); });
(void)({ const Value t148945 = K2_64487; ({ const Value t148946[] = {made(SHAPE(1553), {TX(180), X_64494, get(a2_64493, NM(370), SITE(90114)), Value(0.7), Value(4.0), TX(11724), get(a2_64493, NM(474), SITE(90115)), Value(less(get(L5_64492, NM(630), SITE(90116)), Value(1.5), 1))}), get(q2_64488, NM(493), SITE(90117)), get(T6_64489, NM(1558), SITE(90118))}; invoke(t148945, NM(1596), SITE(90119), t148946, uint32_t(3)); }); });
const Value t148949 = listOf(({ const Value t148947 = T6_64489; ({ const Value t148948[] = {add(X_64494, Value((num(get(a2_64493, NM(370), SITE(90120))) * 2.4)))}; invoke(t148947, NM(81), SITE(90121), t148948, uint32_t(1)); }); })); Value x_64495 = element(t148949, 0.0); Value y_64496 = element(t148949, 1.0); Value m3_64497 = get(T6_64489, NM(302), SITE(90122));
{ double e_64498 = 0.0;
for (; (e_64498 < 22.0); (e_64498 = (e_64498 + 1.0))) {
{
Value u_64499 = ({ Value t148951 = get(K2_64487, NM(502), SITE(90123)); f417(t148951, 0.9, e_64498, Value(22.0), undefined); });
(void)({ Value t148955 = add(x_64495, Value((((num(get(a2_64493, NM(370), SITE(90124))) * num(u_64499)) * 8.0) * num(m3_64497)))); double t148956 = (num(y_64496) - ((1.0 + ({ double t148952 = (num(u_64499) * 10.0); (t148952 * (1.0 - num(u_64499))); })) * num(m3_64497))); double t148957 = ((0.22 + (num(u_64499) * 1.1)) * num(m3_64497)); Value t148958 = ({ const Value t148953 = K2_64487; ({ const Value t148954[] = {get(L5_64492, NM(579), SITE(90125)), G.WHITE6_1339, Value(0.6)}; invoke(t148953, NM(556), SITE(90126), t148954, uint32_t(3)); }); }); double t148959 = (0.7 * (1.0 - (num(u_64499) * 0.8))); f425(c2_64490, t148955, Value(t148956), t148957, t148958, Value(t148959), Value(e_64498)); });
}
} }
(void)({ css12_64491; undefined; });
return undefined;
}
// spires 44940
Value w9970(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64752 = c[0]; Value i_64753 = c[1]; Value T6_64754 = c[2]; 
Value g_64755 = ({ const Value t149695 = K2_64752; ({ const Value t149696[] = {Value(0.3), get(T6_64754, NM(302), SITE(90603))}; invoke(t149695, NM(34), SITE(90604), t149696, uint32_t(2)); }); }); Value P15_64756 = f477(K2_64752, T6_64754, made(SHAPE(963), {g_64755}));
{ double e_64757 = 0.0;
for (; (e_64757 < 30.0); (e_64757 = (e_64757 + 1.0))) {
{
double a2_64758 = ({ double t149700 = ((e_64757 - 15.0) * 21.0); (t149700 + (9.0 * num(({ const Value t149698 = T6_64754; ({ const Value t149699[] = {Value(1.0), Value(e_64757)}; invoke(t149698, NM(61), SITE(90605), t149699, uint32_t(2)); }); })))); }); double h4_64759 = (17.0 + (12.0 * num(({ const Value t149701 = T6_64754; ({ const Value t149702[] = {Value(2.0), Value(e_64757)}; invoke(t149701, NM(61), SITE(90606), t149702, uint32_t(2)); }); })))); double w_64760 = (18.0 + (8.0 * num(({ const Value t149703 = T6_64754; ({ const Value t149704[] = {Value(3.0), Value(e_64757)}; invoke(t149703, NM(61), SITE(90607), t149704, uint32_t(2)); }); })))); Value q2_64761 = ({ const Value t149705 = T6_64754; ({ const Value t149706[] = {Value(4.0), Value(e_64757)}; invoke(t149705, NM(61), SITE(90608), t149706, uint32_t(2)); }); });
(void)({ const Value t149707 = P15_64756; ({ const Value t149708[] = {Value(a2_64758), Value((-3.0)), Value(w_64760), Value(h4_64759), (less(q2_64761, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_64761, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t149707, NM(476), SITE(90609), t149708, uint32_t(5)); }); });
(void)({ const Value t149709 = P15_64756; ({ const Value t149710[] = {listed({listed({Value((a2_64758 - 0.5)), Value((h4_64759 - 3.4))}), listed({Value((a2_64758 + 3.0)), Value((h4_64759 + 3.0))}), listed({Value(((a2_64758 + w_64760) - 3.0)), Value((h4_64759 + 3.0))}), listed({Value(((a2_64758 + w_64760) + 0.5)), Value((h4_64759 - 3.4))})}), ({ const Value t149711 = P15_64756; ({ const Value t149712[] = {(less(q2_64761, Value(0.4), 0) ? G.COPPER2_1376 : G.TILE_1161)}; invoke(t149711, NM(565), SITE(90610), t149712, uint32_t(1)); }); })}; invoke(t149709, NM(562), SITE(90611), t149710, uint32_t(2)); }); });
(void)({ const Value t149713 = P15_64756; ({ const Value t149714[] = {Value((a2_64758 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t149715 = get(i_64753, NM(492), SITE(90612)); add(t149715, Value(e_64757)); }), made(SHAPE(1526), {Value(0.8)})}; invoke(t149713, NM(569), SITE(90613), t149714, uint32_t(10)); }); });
}
} }
(void)({ const Value t149716 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t149717[] = {Value(function(w9971, "", 1, {P15_64756}, 2))}; invoke(t149716, NM(21), SITE(90614), t149717, uint32_t(1)); }); });
return undefined;
}
// elevated 45246
Value w9988(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64923 = c[0]; Value i_64924 = c[1]; Value T6_64925 = c[2]; 
Value P15_64926 = f477(K2_64923, T6_64925, made(SHAPE(1529), {Value(1.0)})); Value g_64927 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W9_64928 = 190.0; Value l_64929 = Value(array()); Value z_64930 = get(i_64924, NM(493), SITE(90926));
{ double a2_64932 = (-W9_64928);
for (; (a2_64932 <= W9_64928); (void)(a2_64932 = (a2_64932 + 16.0))) {
(void)({ const Value t150256 = l_64929; ({ const Value t150257[] = {listed({listed({Value(a2_64932), Value((truthy(get(get(K2_64923, NM(268), SITE(90927)), NM(1455), SITE(90928))) ? (-50.0) : 0.0))}), listed({Value(a2_64932), Value(5.2)})}), listed({listed({Value((a2_64932 - 2.4)), Value(5.2)}), listed({Value(a2_64932), Value(3.4)}), listed({Value((a2_64932 + 2.4)), Value(5.2)})})}; invoke(t150256, NM(2), SITE(90929), t150257, uint32_t(2)); }); });
} }
(void)({ const Value t150258 = P15_64926; ({ const Value t150259[] = {l_64929, g_64927, Value(Jmax(1.4, (0.5 * num(get(T6_64925, NM(302), SITE(90930))))))}; invoke(t150258, NM(210), SITE(90931), t150259, uint32_t(3)); }); });
Value x_64931 = ({ const Value t150260[] = {K2_64923, Value(1500.0), Value(11.0), ({ const Value t150261 = T6_64925; ({ const Value t150262[] = {Value(1.0)}; invoke(t150261, NM(61), SITE(90932), t150262, uint32_t(1)); }); }), Value((less(({ const Value t150263 = T6_64925; ({ const Value t150264[] = {Value(2.0)}; invoke(t150263, NM(61), SITE(90933), t150264, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1163, undefined, t150260, uint32_t(5)); });
{ double e_64933 = 0.0;
for (; (e_64933 < 6.0); (e_64933 = (e_64933 + 1.0))) {
{
Value a2_64934 = add(x_64931, Value(((e_64933 - 3.0) * 13.2)));
if ((std::fabs(num(a2_64934)) > (W9_64928 + 60.0))) {
continue;
}
(void)({ const Value t150266 = P15_64926; ({ const Value t150267[] = {a2_64934, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t150266, NM(476), SITE(90934), t150267, uint32_t(5)); }); });
(void)({ const Value t150268 = P15_64926; ({ const Value t150269[] = {add(a2_64934, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(513), {Value(1.0)})}; invoke(t150268, NM(569), SITE(90935), t150269, uint32_t(10)); }); });
(void)({ const Value t150270 = P15_64926; ({ const Value t150271[] = {a2_64934, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t150270, NM(476), SITE(90936), t150271, uint32_t(6)); }); });
(void)({ const Value t150272 = P15_64926; ({ const Value t150273[] = {add(a2_64934, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t150272, NM(564), SITE(90937), t150273, uint32_t(6)); }); });
}
} }
(void)({ const Value t150274 = P15_64926; ({ const Value t150275[] = {Value((-W9_64928)), Value(5.2), Value((W9_64928 * 2.0)), Value(1.7), g_64927}; invoke(t150274, NM(476), SITE(90938), t150275, uint32_t(5)); }); });
(void)({ const Value t150276 = P15_64926; ({ const Value t150277[] = {listed({listed({Value((-W9_64928)), Value(5.2)}), listed({Value(W9_64928), Value(5.2)})}), listed({listed({Value((-W9_64928)), Value(6.9)}), listed({Value(W9_64928), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t150276, NM(571), SITE(90939), t150277, uint32_t(5)); }); });
(void)({ z_64930; undefined; });
return undefined;
}
// over4 46261
Value w10079(const Call& c) { (void)c;     Value first4_65598 = c[0]; 
return Value(function(w10080, "", 9, {first4_65598}, 2));
}
// function 46270
Value w10088(const Call& c) { (void)c;     Value R6_65626 = c[0]; 
return Value((truthy(get(R6_65626, NM(648), SITE(92078))) ? 1.0 : 0.0));
}
// brassband 47551
Value w10176(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65993 = c[0]; Value q2_65994 = c[1]; Value T6_65995 = c[2]; 
if ((!truthy(({ const Value t152922[] = {K2_65993}; call(G.out_1443, undefined, t152922, uint32_t(1)); })) || !truthy(({ const Value t152923[] = {K2_65993}; call(G.warm3_1444, undefined, t152923, uint32_t(1)); })))) {
return undefined;
}
Value P15_65996 = f477(K2_65993, T6_65995, undefined);
(void)({ const Value t152924 = P15_65996; ({ const Value t152925[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t152924, NM(476), SITE(92577), t152925, uint32_t(5)); }); });
{ double e_65997 = 0.0;
for (; (e_65997 < 7.0); (e_65997 = (e_65997 + 1.0))) {
{
double a2_65998 = ((-4.2) + (e_65997 * 1.4)); const Value t152929 = listOf(({ const Value t152927 = T6_65995; ({ const Value t152928[] = {add(get(q2_65994, NM(103), SITE(92578)), Value(a2_65998))}; invoke(t152927, NM(81), SITE(92579), t152928, uint32_t(1)); }); })); Value x_65999 = element(t152929, 0.0); Value y_66000 = element(t152929, 1.0);
(void)({ const Value t152930 = K2_65993; ({ const Value t152931[] = {get(P15_65996, NM(186), SITE(92580)), x_65999, Value((num(y_66000) - (0.55 * num(get(T6_65995, NM(302), SITE(92581)))))), get(T6_65995, NM(302), SITE(92582)), ({ Obj* t152932 = object(9); copyInto(t152932, ({ const Value t152933 = K2_65993; ({ const Value t152934[] = {({ Value t152935 = get(q2_65994, NM(495), SITE(92583)); add(t152935, Value(e_65997)); })}; invoke(t152933, NM(631), SITE(92584), t152934, uint32_t(1)); }); })); t152932->put(NM(460), ({ const Value t152936 = T6_65995; ({ const Value t152937[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t152936, NM(204), SITE(92585), t152937, uint32_t(1)); }); })); t152932->put(NM(258), ({ const Value t152938 = T6_65995; ({ const Value t152939[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t152938, NM(204), SITE(92586), t152939, uint32_t(1)); }); })); t152932->put(NM(284), ({ const Value t152940 = T6_65995; ({ const Value t152941[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t152940, NM(204), SITE(92587), t152941, uint32_t(1)); }); })); t152932->put(NM(297), Value(2.0)); t152932->put(NM(469), ({ const Value t152942 = T6_65995; ({ const Value t152943[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t152942, NM(204), SITE(92588), t152943, uint32_t(1)); }); })); t152932->put(NM(84), TX(1074)); t152932->put(NM(49), get(T6_65995, NM(190), SITE(92589))); t152932->put(NM(502), ({ Value t152944 = get(K2_65993, NM(502), SITE(92590)); add(t152944, Value(e_65997)); })); Value{t152932}; })}; invoke(t152930, NM(1606), SITE(92591), t152931, uint32_t(5)); }); });
(void)({ const Value t152945 = P15_65996; ({ const Value t152946[] = {Value((a2_65998 + 0.45)), Value(1.95), Value(((e_65997 == 3.0) ? 0.5 : 0.26)), ((e_65997 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t152945, NM(349), SITE(92592), t152946, uint32_t(4)); }); });
}
} }
{ double e_66001 = 0.0;
for (; (e_66001 < 6.0); (e_66001 = (e_66001 + 1.0))) {
(void)({ const Value t152948[] = {P15_65996, Value(((-5.0) + (e_66001 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes3_1447, undefined, t152948, uint32_t(9)); });
} }
return undefined;
}
// species 48136
Value w10228(const Call& c) { (void)c;     Value r4_66330 = c[0]; 
return (less(r4_66330, Value(0.62), 0) ? listed({TX(225), Value(9.0), Value(16.0)}) : (less(r4_66330, Value(0.78), 0) ? listed({TX(1979), Value(16.0), Value(25.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// canoe 50083
Value w10333(const Call& c) { (void)c;     Value c2_66615 = c[0]; Value a2_66616 = c[1]; Value b_66617 = c[2]; Value y_66618 = c[3]; 
(void)({ const Value t154303 = c2_66615; ({ const Value t154304[] = {Value((num(a2_66616) - 0.7)), add(y_66618, Value(0.42))}; invoke(t154303, NM(326), SITE(93342), t154304, uint32_t(2)); }); });
(void)({ const Value t154305 = c2_66615; ({ const Value t154306[] = {Value((num(add(a2_66616, b_66617)) / 2.0)), Value((num(y_66618) - 0.12)), add(b_66617, Value(0.8)), add(y_66618, Value(0.42))}; invoke(t154305, NM(327), SITE(93343), t154306, uint32_t(4)); }); });
(void)({ const Value t154307 = c2_66615; ({ const Value t154308[] = {Value((num(add(a2_66616, b_66617)) / 2.0)), add(y_66618, Value(0.3)), Value((num(a2_66616) - 0.7)), add(y_66618, Value(0.42))}; invoke(t154307, NM(327), SITE(93344), t154308, uint32_t(4)); }); });
return Value(true);
}
// rgba 50400
Value w10338(const Call& c) { (void)c;     Value c2_66629 = c[0]; Value a2_66630 = c[1]; 
return glue({TX(218), element(c2_66629, 0.0), TX(1), element(c2_66629, 1.0), TX(1), element(c2_66629, 2.0), TX(1), ({ const Value t154327 = Value(Jmax(0.0, Jmin(1.0, num(a2_66630)))); ({ const Value t154328[] = {Value(3.0)}; invoke(t154327, NM(437), SITE(93355), t154328, uint32_t(1)); }); }), TX(22)});
}
// sway 52418
Value w10494(const Call& c) { Globals& G = *now_; (void)c;     Value o_67352 = c[0]; Value kind3_67353 = c[1]; 
return Value(({ double t156270 = ({ Value t156269 = element(G.DARE_1704, kind3_67353); (num(t156269) * Jmin(1.0, (0.24 + (num(get(o_67352, NM(296), SITE(95443))) * 0.042)))); }); (t156270 * (truthy(get(o_67352, NM(834), SITE(95444))) ? 0.72 : 1.0)); }));
}
// function 52616
Value w10521(const Call& c) { (void)c;   const Value o_67501 = c.fn->held_()[0];  Value q2_67508 = c[0]; 
return Value((((!equal(q2_67508, o_67501) && ({ Value t156566 = get(q2_67508, NM(370), SITE(95676)); equal(t156566, get(o_67501, NM(370), SITE(95677))); })) && !truthy(get(q2_67508, NM(780), SITE(95678)))) && ({ double t156569 = std::fabs(({ Value t156567 = get(q2_67508, NM(103), SITE(95679)); (num(t156567) - num(get(o_67501, NM(103), SITE(95680)))); })); (t156569 < ((num(({ Value t156568 = get(q2_67508, NM(85), SITE(95681)); add(t156568, get(o_67501, NM(85), SITE(95682))); })) / 2.0) + 3.0)); })));
}
// constructor 52663
Value w10531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67546 = c[0]; 
(void)({ const Value t156631 = T6_67546; set(self, NM(790), t156631, SITE(95732)); t156631; });
(void)({ const bool t156632 = false; set(self, NM(220), Value(t156632), SITE(95733)); t156632; });
(void)({ const double t156633 = 0.0; set(self, NM(117), Value(t156633), SITE(95734)); t156633; });
(void)({ const Value t156634 = null; set(self, NM(152), t156634, SITE(95735)); t156634; });
(void)({ const double t156635 = 1.0; set(self, NM(126), Value(t156635), SITE(95736)); t156635; });
(void)({ const Value t156636 = null; set(self, NM(806), t156636, SITE(95737)); t156636; });
(void)({ const Value t156637 = made(SHAPE(1648), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1972), t156637, SITE(95738)); t156637; });
(void)({ const Value t156638 = null; set(self, NM(359), t156638, SITE(95739)); t156638; });
(void)({ const double t156639 = 0.0; set(self, NM(2436), Value(t156639), SITE(95740)); t156639; });
(void)({ const Value t156640 = null; set(self, NM(1286), t156640, SITE(95741)); t156640; });
(void)({ const Value t156642 = ({ const Value t156641[] = {T6_67546}; construct(G.Strips_1708, t156641, uint32_t(1)); }); set(self, NM(846), t156642, SITE(95742)); t156642; });
(void)({ Value t156644 = get(self, NM(846), SITE(95743)); ({ const Value t156643 = Value(function(w10532, "", 1, {self}, 2)); set(t156644, NM(2665), t156643, SITE(95744)); t156643; }); });
(void)({ const Value t156646 = ({ const Value t156645[] = {Value((G.SEE_1710 + 1.0))}; construct(global(NM(205), SITE(95745)), t156645, uint32_t(1)); }); set(self, NM(1556), t156646, SITE(95746)); t156646; });
(void)({ const Value t156647 = construct(global(NM(679), SITE(95747)), nullptr, uint32_t(0)); set(self, NM(1847), t156647, SITE(95748)); t156647; });
(void)({ const Value t156648 = null; set(self, NM(146), t156648, SITE(95749)); t156648; });
(void)({ const bool t156649 = false; set(self, NM(656), Value(t156649), SITE(95750)); t156649; });
(void)({ const double t156650 = 0.0; set(self, NM(2992), Value(t156650), SITE(95751)); t156650; });
(void)({ const Value t156651 = null; set(self, NM(2088), t156651, SITE(95752)); t156651; });
return self;
}
// beside_ 52751
Value w10539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67584 = c[0]; Value v_67585 = c[1]; Value lane3_67586 = c[2]; Value a2_67587 = c[3]; Value b_67588 = c[4]; 
Value T6_67589 = get(self, NM(790), SITE(95811)); Value y_67590 = ({ const Value t156724 = self; ({ const Value t156725[] = {lane3_67586}; invoke(t156724, NM(8), SITE(95812), t156725, uint32_t(1)); }); }); Value me_67591 = ({ const Value t156726 = self; ({ const Value t156727[] = {get(T6_67589, NM(143), SITE(95813))}; invoke(t156726, NM(8), SITE(95814), t156727, uint32_t(1)); }); });
for (Walk t156728(get(T6_67589, NM(117), SITE(95815))); t156728.next();) { Value o_67592 = t156728.now();
{
double h4_67593 = ((num(({ Value t156729 = get(o_67592, NM(85), SITE(95816)); add(t156729, get(T6_67589, NM(85), SITE(95817))); })) / 2.0) + 0.8); double d_67594 = (num(get(o_67592, NM(103), SITE(95818))) - num(s2_67584)); double u_67595 = (({ Value t156730 = get(o_67592, NM(296), SITE(95819)); (num(t156730) * num(get(o_67592, NM(370), SITE(95820)))); }) - num(v_67585));
if (((({ double t156735 = std::fabs((num(({ const Value t156731 = self; ({ const Value t156732[] = {o_67592}; invoke(t156731, NM(1136), SITE(95821), t156732, uint32_t(1)); }); })) - num(y_67590))); less(Value(t156735), ({ const Value t156733 = self; ({ const Value t156734[] = {o_67592}; invoke(t156733, NM(450), SITE(95822), t156734, uint32_t(1)); }); }), 1); }) && !(less(({ const Value t156736 = self; ({ const Value t156737[] = {o_67592}; invoke(t156736, NM(1136), SITE(95823), t156737, uint32_t(1)); }); }), y_67590, 1) && less(({ const Value t156738 = self; ({ const Value t156739[] = {o_67592}; invoke(t156738, NM(1136), SITE(95824), t156739, uint32_t(1)); }); }), me_67591, 0))) && !(({ Value t156740 = get(o_67592, NM(2986), SITE(95825)); !equal(t156740, ({ 0.0; undefined; })); }) && ({ double t156748 = std::fabs((({ double t156745 = ({ Value t156744 = ({ const Value t156741 = get(T6_67589, NM(4), SITE(95826)); ({ const Value t156742[] = {get(o_67592, NM(103), SITE(95827)), (less(get(o_67592, NM(370), SITE(95832)), Value(0.0), 1) ? get(o_67592, NM(2986), SITE(95828)) : Value(({ Value t156743 = get(o_67592, NM(2986), SITE(95829)); (num(t156743) - num(get(get(o_67592, NM(806), SITE(95830)), NM(302), SITE(95831)))); }))), get(o_67592, NM(370), SITE(95833))}; invoke(t156741, NM(493), SITE(95834), t156742, uint32_t(3)); }); }); (num(t156744) - G.OURS_289); }); (t156745 / G.LANE_288); }) - num(y_67590))); less(Value(t156748), ({ const Value t156746 = self; ({ const Value t156747[] = {o_67592}; invoke(t156746, NM(450), SITE(95835), t156747, uint32_t(1)); }); }), 0); })))) {
continue;
}
double p_67596 = (d_67594 + (u_67595 * num(a2_67587))); double r4_67597 = (d_67594 + (u_67595 * num(b_67588)));
if (((Jmin(p_67596, r4_67597) < h4_67593) && (Jmax(p_67596, r4_67597) > (-h4_67593)))) {
return o_67592;
}
}
}
return null;
}
// rail 52888
Value w10552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67658 = c[0]; Value far8_67659 = c[1]; 
Value w_67660 = get(get(self, NM(790), SITE(95978)), NM(4), SITE(95979));
{ double i_67661 = std::floor(({ double t156876 = (num(s2_67658) - 4.0); (t156876 / G.CELL5_1711); })); double e_67662 = std::floor(({ Value t156877 = add(s2_67658, far8_67659); (num(t156877) / G.CELL5_1711); }));
for (; (i_67661 <= e_67662); (i_67661 = (i_67661 + 1.0))) {
{
Value r4_67663 = ({ const Value t156878 = get(self, NM(1847), SITE(95980)); ({ const Value t156879[] = {Value(i_67661)}; invoke(t156878, NM(75), SITE(95981), t156879, uint32_t(1)); }); });
if (({ Value t156880 = r4_67663; equal(t156880, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1847), SITE(95982)), NM(111), SITE(95983)), Value(900.0), 1)) {
(void)({ const Value t156881 = get(self, NM(1847), SITE(95984)); invoke(t156881, NM(530), SITE(95985), nullptr, uint32_t(0)); });
}
(void)(r4_67663 = Value((less(get(({ const Value t156882 = w_67660; ({ const Value t156883[] = {Value(({ double t156884 = i_67661; (t156884 * G.CELL5_1711); }))}; invoke(t156882, NM(497), SITE(95986), t156883, uint32_t(1)); }); }), NM(763), SITE(95987)), Value(0.02), 1) || less(get(({ const Value t156885 = w_67660; ({ const Value t156886[] = {Value((({ double t156888 = ({ double t156887 = i_67661; (t156887 * G.CELL5_1711); }); (t156888 + G.CELL5_1711); }) - 1.0))}; invoke(t156885, NM(497), SITE(95988), t156886, uint32_t(1)); }); }), NM(763), SITE(95989)), Value(0.02), 1))));
(void)({ const Value t156889 = get(self, NM(1847), SITE(95990)); ({ const Value t156890[] = {Value(i_67661), r4_67663}; invoke(t156889, NM(76), SITE(95991), t156890, uint32_t(2)); }); });
}
}
if (truthy(r4_67663)) {
return Value(Jmax(0.0, (({ double t156891 = i_67661; (t156891 * G.CELL5_1711); }) - num(s2_67658))));
}
}
} }
return null;
}
// function 54130
Value w10638(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_68230 = c.fn->held_()[0];  Value e_68234 = c[0]; 
return ({ const Value t158701[] = {({ const Value t158702 = get(now4_68230, NM(614), SITE(97909)); !t158702.none() ? t158702 : Value(200.0); }), e_68234}; call(G.within2_1748, undefined, t158701, uint32_t(2)); });
}
// lean 54431
Value w10666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68340 = c[0]; Value to2_68341 = c[1]; 
for (Walk t159119(get(self, NM(117), SITE(98329))); t159119.next();) { Value q2_68342 = t159119.now();
if ((({ Value t159120 = get(q2_68342, NM(370), SITE(98330)); !equal(t159120, get(o_68340, NM(370), SITE(98331))); }) && !truthy(get(q2_68342, NM(780), SITE(98332))))) {
{
double d_68343 = ({ double t159124 = ({ double t159122 = ({ Value t159121 = get(q2_68342, NM(103), SITE(98333)); (num(t159121) - num(get(o_68340, NM(103), SITE(98334)))); }); (t159122 * num(get(o_68340, NM(370), SITE(98335)))); }); (t159124 - (num(({ Value t159123 = get(q2_68342, NM(85), SITE(98336)); add(t159123, get(o_68340, NM(85), SITE(98337))); })) / 2.0)); });
if (((d_68343 < (({ double t159125 = (-num(get(q2_68342, NM(85), SITE(98338)))); (t159125 - num(get(o_68340, NM(85), SITE(98339)))); }) - 2.0)) || (d_68343 > (({ Value t159127 = ({ Value t159126 = get(q2_68342, NM(296), SITE(98340)); add(t159126, get(o_68340, NM(296), SITE(98341))); }); (num(t159127) * (truthy(get(o_68340, NM(834), SITE(98342))) ? 5.0 : 3.2)); }) + 6.0)))) {
continue;
}
double y_68344 = ({ double t159138 = ({ double t159137 = (({ double t159136 = ({ double t159134 = std::fabs(({ Value t159132 = ({ const Value t159128 = get(self, NM(4), SITE(98343)); ({ const Value t159129[] = {get(q2_68342, NM(103), SITE(98344)), get(q2_68342, NM(81), SITE(98345)), get(q2_68342, NM(370), SITE(98346))}; invoke(t159128, NM(493), SITE(98347), t159129, uint32_t(3)); }); }); (num(t159132) - num(({ const Value t159130 = get(self, NM(4), SITE(98348)); ({ const Value t159131[] = {get(o_68340, NM(103), SITE(98349)), Value(0.0), get(o_68340, NM(370), SITE(98350))}; invoke(t159130, NM(493), SITE(98351), t159131, uint32_t(3)); }); }))); })); (t159134 - num(({ const Value t159133[] = {q2_68342}; call(G.halfOf_1700, undefined, t159133, uint32_t(1)); }))); }); (t159136 - num(({ const Value t159135[] = {o_68340}; call(G.halfOf_1700, undefined, t159135, uint32_t(1)); }))); }) - 0.35); (t159137 - (less(get(o_68340, NM(85), SITE(98352)), Value(9.0), 1) ? 0.25 : 0.0)); }); (t159138 - (less(get(q2_68342, NM(85), SITE(98353)), Value(9.0), 1) ? 0.25 : 0.0)); });
(void)(to2_68341 = Value(({ Value t159141 = to2_68341; Jmin(num(t159141), ((y_68344 / 3.7) - num(({ const Value t159139 = self; ({ const Value t159140[] = {q2_68342}; invoke(t159139, NM(2435), SITE(98354), t159140, uint32_t(1)); }); })))); })));
}
}
}
return Value(Jmax(0.0, num(to2_68341)));
}
// patience 54581
Value w10687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68443 = c[0]; Value t_68444 = c[1]; 
bool back6_68445 = ((less(get(self, NM(792), SITE(98568)), Value(0.3), 0) || ({ Value t159340 = get(self, NM(792), SITE(98569)); equal(t159340, ({ 0.0; undefined; })); })) && less(get(self, NM(143), SITE(98570)), Value(0.75), 0)); Value alone_68446 = ({ const Value t159344 = ({ const Value t159341 = get(get(self, NM(1512), SITE(98571)), NM(220), SITE(98572)); !truthy(t159341) ? t159341 : get(get(self, NM(1512), SITE(98573)), NM(3017), SITE(98574)); }); !truthy(t159344) ? t159344 : Value(!truthy(({ const Value t159342 = get(self, NM(117), SITE(98575)); ({ const Value t159343[] = {Value(function(w10688, "", 1, {self}, 2))}; invoke(t159342, NM(73), SITE(98576), t159343, uint32_t(1)); }); }))); });
return Value(less(t_68444, Value((back6_68445 ? 1.0 : ({ double t159346 = (1.7 + (0.8 * num(({ const Value t159345[] = {Value(double(i32(num(get(o_68443, NM(80), SITE(98577)))) | i32(0.0))), Value(379.0)}; call(G.hash_268, undefined, t159345, uint32_t(2)); })))); (t159346 + (truthy(alone_68446) ? 0.6 : 0.0)); }))), 0));
}
// things 56072
Value w10749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68868 = c[0]; 
Value k_68869 = ({ const Value t160900[] = {Value((num(s2_68868) / 1000.0))}; call(G.floor_1820, undefined, t160900, uint32_t(1)); });
return ({ const Value t160901 = self; ({ const Value t160902[] = {get(self, NM(1294), SITE(100584)), k_68869, Value(function(w10750, "", 0, {k_68869, self}, 2)), Value(40.0)}; invoke(t160901, NM(400), SITE(100585), t160902, uint32_t(4)); }); });
}
// tone3 56241
Value f10799(Value u_69081, bool fresh5_68996, Value D11_68998) { 
return ((fresh5_68996 || less(u_69081, Value(0.62), 0)) ? add(D11_68998, Value(({ double t161318 = ((1.0 - num(D11_68998)) * 0.7); (t161318 * (num(u_69081) / 0.62)); }))) : Value((less(u_69081, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_69081) - 0.62))) : (1.07 + (0.35 * (num(u_69081) - 0.8))))));
}
// twist 56644
Value w10904(const Call& c) { Globals& G = *now_; (void)c;     Value t_69475 = c[0]; 
double b_69476 = (num(t_69475) * 6.0);
return made(SHAPE(1710), {Value(0.84), Value((0.05 * num(({ const Value t161994[] = {Value(b_69476)}; call(G.sin3_1842, undefined, t161994, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t161995[] = {Value(b_69476)}; call(G.sin3_1842, undefined, t161995, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t161996[] = {Value(b_69476)}; call(G.sin3_1842, undefined, t161996, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t161997[] = {Value(b_69476)}; call(G.sin3_1842, undefined, t161997, uint32_t(1)); })))))})})});
}
// guitar 56652
Value w10906(const Call& c) { Globals& G = *now_; (void)c;     Value t_69479 = c[0]; 
return made(SHAPE(1712), {listed({Value((0.1 + (0.02 * num(({ const Value t162003[] = {Value((num(t_69479) * 9.0))}; call(G.sin3_1842, undefined, t162003, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t162004[] = {Value((num(t_69479) * 9.0))}; call(G.sin3_1842, undefined, t162004, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t162005[] = {Value((num(t_69479) * 2.0))}; call(G.sin3_1842, undefined, t162005, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t162006[] = {Value((num(t_69479) * 4.5))}; call(G.sin3_1842, undefined, t162006, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// bodyOf2 61219
Value w11119(const Call& c) { Globals& G = *now_; (void)c;     Value o_70127 = c[0]; Value mid6_70128 = c[1]; 
return ({ const Value t163186[] = {get(o_70127, NM(103), SITE(101606)), ({ const Value t163187[] = {Value((num(get(o_70127, NM(103), SITE(101607))) - num(mid6_70128))), ({ const Value t163188 = get(o_70127, NM(442), SITE(101608)); !t163188.none() ? t163188 : get(o_70127, NM(125), SITE(101609)); })}; call(G.lat_2008, undefined, t163187, uint32_t(2)); }), get(o_70127, NM(85), SITE(101610)), ({ const Value t163189[] = {o_70127}; call(G.width_2015, undefined, t163189, uint32_t(1)); }), ({ Value t163193 = ({ const Value t163190 = get(o_70127, NM(847), SITE(101611)); truthy(t163190) ? t163190 : Value(0.0); }); add(t163193, ({ const Value t163191[] = {Value((num(get(o_70127, NM(103), SITE(101612))) - num(mid6_70128))), ({ const Value t163192 = get(o_70127, NM(442), SITE(101613)); !t163192.none() ? t163192 : get(o_70127, NM(125), SITE(101614)); })}; call(G.slope_2013, undefined, t163191, uint32_t(2)); })); })}; call(G.box8_2016, undefined, t163186, uint32_t(5)); });
}
// function 61341
Value w11138(const Call& c) { (void)c;   const Value v_70190 = c.fn->held_()[0];  Value i_70191 = c[0]; 
return ({ const Value t163342[] = {({ const Value t163343 = v_70190; ({ const Value t163344[] = {i_70191, add(i_70191, Value(2.0))}; invoke(t163343, NM(74), SITE(101753), t163344, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(101752)), undefined, t163342, uint32_t(2)); });
}
// function 61417
Value w11154(const Call& c) { (void)c;     Value a2_70227 = c[0]; 
return ({ const bool t163424 = !truthy(get(a2_70227, NM(1135), SITE(101832))); !t163424 ? Value(t163424) : lengthOf(get(get(a2_70227, NM(846), SITE(101833)), NM(1615), SITE(101834)), SITE(101835)); });
}
// store 61941
Value w11184(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70337 = c[0]; Value i_70338 = c[1]; Value B14_70339 = c[2]; Value T6_70340 = c[3]; 
Value P15_70341 = get(T6_70340, NM(876), SITE(102184)); Value wood5_70342 = (truthy(double(i32(num(get(i_70338, NM(492), SITE(102185)))) & i32(1.0))) ? listed({Value(156.0), Value(132.0), Value(98.0)}) : listed({Value(128.0), Value(142.0), Value(132.0)})); Value tin_70343 = (truthy(double(i32(num(get(i_70338, NM(492), SITE(102186)))) & i32(1.0))) ? listed({Value(156.0), Value(148.0), Value(134.0)}) : listed({Value(158.0), Value(116.0), Value(92.0)})); Value post2_70344 = ({ const Value t163858 = listed({TX(11882), TX(11883), TX(11884), TX(11885), TX(11886)}); ({ const Value t163859[] = {get(i_70338, NM(650), SITE(102187))}; invoke(t163858, NM(443), SITE(102188), t163859, uint32_t(1)); }); });
(void)({ const Value t163860 = B14_70339; ({ const Value t163861[] = {Value((-8.8)), Value(0.0), Value(15.6), Value(3.2), ({ const Value t163862[] = {wood5_70342}; call(P15_70341, undefined, t163862, uint32_t(1)); })}; invoke(t163860, NM(120), SITE(102189), t163861, uint32_t(5)); }); });
if (less(get(B14_70339, NM(302), SITE(102190)), Value(6.0), 1)) {
(void)({ const Value t163863 = B14_70339; ({ const Value t163864[] = {({ const Value t163865[] = {Value((-8.8)), Value(6.8), listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)})}; call(G.rows3_2067, undefined, t163865, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t163863, NM(210), SITE(102191), t163864, uint32_t(3)); }); });
}
(void)({ const Value t163866 = B14_70339; ({ const Value t163867[] = {listed({listed({Value((-9.4)), Value(3.1)}), listed({Value((-8.5)), Value(4.7)}), listed({Value(6.5), Value(4.7)}), listed({Value(7.4), Value(3.1)})}), ({ const Value t163868[] = {K2_70337, T6_70340, tin_70343}; call(G.top2_2069, undefined, t163868, uint32_t(3)); })}; invoke(t163866, NM(581), SITE(102192), t163867, uint32_t(2)); }); });
(void)({ const Value t163869 = B14_70339; ({ const Value t163870[] = {listed({listed({Value((-7.0)), Value(3.4)}), listed({Value((-6.6)), Value(4.5)}), listed({Value((-4.7)), Value(4.5)}), listed({Value((-4.9)), Value(3.4)})}), ({ const Value t163871[] = {(truthy(double(i32(num(get(i_70338, NM(492), SITE(102193)))) & i32(1.0))) ? listed({Value(148.0), Value(98.0), Value(70.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)}))}; call(P15_70341, undefined, t163871, uint32_t(1)); }), Value(false)}; invoke(t163869, NM(581), SITE(102194), t163870, uint32_t(3)); }); });
(void)({ const Value t163872 = B14_70339; ({ const Value t163873[] = {listed({listed({Value(4.0), Value(3.2)}), listed({Value(4.1), Value(4.2)}), listed({Value(6.0), Value(4.2)}), listed({Value(6.4), Value(3.2)})}), ({ const Value t163874[] = {listed({Value(132.0), Value(128.0), Value(122.0)})}; call(P15_70341, undefined, t163874, uint32_t(1)); }), Value(false)}; invoke(t163872, NM(581), SITE(102195), t163873, uint32_t(3)); }); });
(void)({ const Value t163875 = T6_70340; ({ const Value t163876[] = {B14_70339}; invoke(t163875, NM(673), SITE(102196), t163876, uint32_t(1)); }); });
(void)({ const Value t163877 = B14_70339; ({ const Value t163878[] = {listed({listed({Value((-9.2)), Value(2.45)}), listed({Value((-8.8)), Value(3.1)}), listed({Value(6.8), Value(3.1)}), listed({Value(7.2), Value(2.45)})}), ({ const Value t163879[] = {listed({Value(148.0), Value(110.0), Value(84.0)})}; call(P15_70341, undefined, t163879, uint32_t(1)); })}; invoke(t163877, NM(581), SITE(102197), t163878, uint32_t(2)); }); });
if (less(get(B14_70339, NM(302), SITE(102198)), Value(6.0), 1)) {
(void)({ const Value t163880 = B14_70339; ({ const Value t163881[] = {({ const Value t163882[] = {Value(2.5), Value(3.08), Value((-8.4)), Value(6.6), Value(0.75)}; call(G.cols_2068, undefined, t163882, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t163880, NM(210), SITE(102199), t163881, uint32_t(3)); }); });
}
(void)({ const Value t163883 = B14_70339; ({ const Value t163884[] = {listed({listed({Value((-5.9)), Value(3.0)}), listed({Value((-5.9)), Value(5.2)}), listed({Value((-4.4)), Value(5.2)}), listed({Value((-4.4)), Value(5.75)}), listed({Value(2.4), Value(5.75)}), listed({Value(2.4), Value(5.2)}), listed({Value(3.9), Value(5.2)}), listed({Value(3.9), Value(3.0)})}), ({ const Value t163885[] = {listed({Value(206.0), Value(190.0), Value(154.0)})}; call(P15_70341, undefined, t163885, uint32_t(1)); })}; invoke(t163883, NM(581), SITE(102200), t163884, uint32_t(2)); }); });
(void)({ const Value t163886[] = {K2_70337, B14_70339, T6_70340, (truthy(post2_70344) ? TX(11887) : TX(11888)), Value((-1.0)), Value(4.05), Value((truthy(post2_70344) ? 1.05 : 0.98)), listed({Value(126.0), Value(47.0), Value(44.0)})}; call(G.say2_2066, undefined, t163886, uint32_t(8)); });
(void)({ const Value t163887 = B14_70339; ({ const Value t163888[] = {listed({listed({listed({Value((-5.4)), Value(3.75)}), listed({Value(3.4), Value(3.75)})}), listed({listed({Value((-4.0)), Value(5.35)}), listed({Value(2.0), Value(5.35)})})}), Value(1.4), Value(0.9), listed({Value(84.0), Value(130.0), Value(128.0)})}; invoke(t163887, NM(210), SITE(102201), t163888, uint32_t(4)); }); });
for (Walk t163889(listed({listed({Value((-8.7)), Value(0.1)}), listed({Value((-5.6)), Value((-0.08))}), listed({Value((-2.5)), Value(0.05)}), listed({Value(0.2), Value(0.08)}), listed({Value(3.4), Value((-0.1))}), listed({Value(6.6), Value(0.05)})})); t163889.next();) { const Value t163890 = listOf(t163889.now()); Value x_70345 = element(t163890, 0.0); Value u_70346 = element(t163890, 1.0);
(void)({ const Value t163891 = B14_70339; ({ const Value t163892[] = {listed({listed({listed({x_70345, Value(0.0)}), listed({add(x_70345, u_70346), Value(2.5)})})}), Value(Jmax(1.5, (0.15 * num(get(B14_70339, NM(302), SITE(102202)))))), Value(1.0), listed({Value(126.0), Value(98.0), Value(74.0)})}; invoke(t163891, NM(210), SITE(102203), t163892, uint32_t(4)); }); });
}
(void)({ const Value t163893 = B14_70339; ({ const Value t163894[] = {Value((-9.0)), Value(0.0), Value(16.0), Value(0.18), ({ const Value t163895[] = {listed({Value(138.0), Value(112.0), Value(86.0)})}; call(P15_70341, undefined, t163895, uint32_t(1)); })}; invoke(t163893, NM(120), SITE(102204), t163894, uint32_t(5)); }); });
for (Walk t163896(listed({listed({Value((-7.7)), Value(0.55)})})); t163896.next();) { const Value t163897 = listOf(t163896.now()); Value x_70347 = element(t163897, 0.0); Value r4_70348 = element(t163897, 1.0);
{
(void)({ const Value t163898 = B14_70339; ({ const Value t163899[] = {x_70347, r4_70348, r4_70348, ({ const Value t163900[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(P15_70341, undefined, t163900, uint32_t(1)); })}; invoke(t163898, NM(349), SITE(102205), t163899, uint32_t(4)); }); });
(void)({ const Value t163901 = B14_70339; ({ const Value t163902[] = {x_70347, r4_70348, Value((num(r4_70348) - 0.11)), ({ const Value t163903[] = {wood5_70342}; call(P15_70341, undefined, t163903, uint32_t(1)); })}; invoke(t163901, NM(349), SITE(102206), t163902, uint32_t(4)); }); });
(void)({ const Value t163904 = B14_70339; ({ const Value t163905[] = {({ const Value t163906 = listed({Value(0.0), Value(0.8), Value(1.6), Value(2.4)}); ({ const Value t163907[] = {Value(function(w11185, "", 1, {x_70347, r4_70348}, 2))}; invoke(t163906, NM(16), SITE(102207), t163907, uint32_t(1)); }); }), Value(1.1), Value(1.0), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t163904, NM(210), SITE(102208), t163905, uint32_t(4)); }); });
}
}
(void)({ const Value t163908 = B14_70339; ({ const Value t163909[] = {listed({listed({Value((-1.35)), Value(2.62)}), listed({Value((-1.45)), Value(2.95)}), listed({Value((-1.0)), Value(2.95)}), listed({Value((-1.1)), Value(2.62)})}), ({ const Value t163910[] = {G.CREAM4_2062}; call(P15_70341, undefined, t163910, uint32_t(1)); }), Value(false)}; invoke(t163908, NM(581), SITE(102209), t163909, uint32_t(3)); }); });
(void)({ const Value t163911 = B14_70339; ({ const Value t163912[] = {listed({listed({listed({Value((-1.4)), Value(2.9)}), listed({Value((-1.95)), Value(3.05)}), listed({Value((-2.05)), Value(3.3)})}), listed({listed({Value((-1.05)), Value(2.9)}), listed({Value((-0.5)), Value(3.05)}), listed({Value((-0.4)), Value(3.3)})})}), Value(1.8), Value(1.0), listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t163911, NM(210), SITE(102210), t163912, uint32_t(4)); }); });
(void)({ const Value t163913 = B14_70339; ({ const Value t163914[] = {Value(5.6), Value(0.18), Value(1.2), Value(1.45), ({ const Value t163915[] = {listed({Value(222.0), Value(226.0), Value(226.0)})}; call(P15_70341, undefined, t163915, uint32_t(1)); })}; invoke(t163913, NM(120), SITE(102211), t163914, uint32_t(5)); }); });
(void)({ const Value t163916 = B14_70339; ({ const Value t163917[] = {TX(11889), Value(6.2), Value(0.75), Value(0.5), ({ const Value t163918 = K2_70337; ({ const Value t163919[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t163918, NM(555), SITE(102212), t163919, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t163916, NM(39), SITE(102213), t163917, uint32_t(7)); }); });
if (!truthy(get(T6_70340, NM(682), SITE(102214)))) {
{
Value W9_70350 = ({ const Value t163920[] = {listed({Value(138.0), Value(108.0), Value(80.0)})}; call(P15_70341, undefined, t163920, uint32_t(1)); });
(void)({ const Value t163921 = B14_70339; ({ const Value t163922[] = {listed({listed({listed({Value(10.1), Value(0.0)}), listed({Value(10.6), Value(5.0)})}), listed({listed({Value(13.1), Value(0.0)}), listed({Value(12.6), Value(5.0)})}), listed({listed({Value(11.4), Value(0.0)}), listed({Value(11.5), Value(5.0)})}), listed({listed({Value(10.2), Value(0.8)}), listed({Value(12.8), Value(3.4)})}), listed({listed({Value(13.0), Value(0.8)}), listed({Value(10.5), Value(3.4)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(12.8), Value(3.4)})})}), Value(Jmax(1.4, (0.14 * num(get(B14_70339, NM(302), SITE(102215)))))), Value(1.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; invoke(t163921, NM(210), SITE(102216), t163922, uint32_t(4)); }); });
(void)({ const Value t163923 = B14_70339; ({ const Value t163924[] = {Value(10.0), Value(5.0), Value(3.2), Value(2.7), W9_70350}; invoke(t163923, NM(120), SITE(102217), t163924, uint32_t(5)); }); });
(void)({ const Value t163925 = B14_70339; ({ const Value t163926[] = {listed({listed({listed({Value(10.0), Value(5.7)}), listed({Value(13.2), Value(5.7)})}), listed({listed({Value(10.0), Value(6.9)}), listed({Value(13.2), Value(6.9)})})}), Value(1.2), Value(0.8), listed({Value(80.0), Value(74.0), Value(70.0)})}; invoke(t163925, NM(210), SITE(102218), t163926, uint32_t(4)); }); });
(void)({ const Value t163927 = B14_70339; ({ const Value t163928[] = {listed({listed({Value(9.7), Value(7.6)}), listed({Value(11.6), Value(9.0)}), listed({Value(13.5), Value(7.6)})}), ({ const Value t163929[] = {listed({Value(134.0), Value(124.0), Value(112.0)})}; call(P15_70341, undefined, t163929, uint32_t(1)); })}; invoke(t163927, NM(581), SITE(102219), t163928, uint32_t(2)); }); });
Value q2_70351 = ({ const Value t163930[] = {listed({Value(116.0), Value(136.0), Value(132.0)})}; call(P15_70341, undefined, t163930, uint32_t(1)); });
(void)({ const Value t163931 = B14_70339; ({ const Value t163932[] = {listed({listed({Value((-15.6)), Value(0.45)}), listed({Value((-15.6)), Value(1.05)}), listed({Value((-13.4)), Value(1.05)}), listed({Value((-13.2)), Value(1.75)}), listed({Value((-11.9)), Value(1.75)}), listed({Value((-11.6)), Value(1.1)}), listed({Value((-10.3)), Value(1.0)}), listed({Value((-10.2)), Value(0.45)})}), q2_70351}; invoke(t163931, NM(581), SITE(102220), t163932, uint32_t(2)); }); });
(void)({ const Value t163933 = B14_70339; ({ const Value t163934[] = {listed({listed({Value((-13.0)), Value(1.1)}), listed({Value((-12.9)), Value(1.6)}), listed({Value((-12.1)), Value(1.6)}), listed({Value((-11.9)), Value(1.1)})}), ({ const Value t163935[] = {listed({Value(64.0), Value(66.0), Value(66.0)})}; call(P15_70341, undefined, t163935, uint32_t(1)); })}; invoke(t163933, NM(581), SITE(102221), t163934, uint32_t(2)); }); });
for (Walk t163936(listed({Value((-14.6)), Value((-11.1))})); t163936.next();) { Value x_70352 = t163936.now();
(void)({ const Value t163937 = B14_70339; ({ const Value t163938[] = {x_70352, Value(0.34), Value(0.34), ({ const Value t163939[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(P15_70341, undefined, t163939, uint32_t(1)); })}; invoke(t163937, NM(349), SITE(102222), t163938, uint32_t(4)); }); });
}
(void)({ const Value t163940 = B14_70339; ({ const Value t163941[] = {Value((-15.2)), Value(0.7), Value(1.2), Value(0.2), ({ const Value t163942[] = {listed({Value(150.0), Value(92.0), Value(64.0)})}; call(P15_70341, undefined, t163942, uint32_t(1)); }), Value(false)}; invoke(t163940, NM(120), SITE(102223), t163941, uint32_t(6)); }); });
if (equal(get(i_70338, NM(650), SITE(102224)), TX(11890))) {
(void)({ const Value t163943 = B14_70339; ({ const Value t163944[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.6)}), listed({Value((-11.35)), Value(1.8)}), listed({Value((-11.35)), Value(2.3)})}), listed({listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.45)), Value(1.6)}), listed({Value((-10.45)), Value(2.0)})})}), Value(Jmax(2.2, (0.26 * num(get(B14_70339, NM(302), SITE(102225)))))), Value(1.0), listed({Value(96.0), Value(118.0), Value(80.0)})}; invoke(t163943, NM(210), SITE(102226), t163944, uint32_t(4)); }); });
} else {
{
(void)({ const Value t163945 = B14_70339; ({ const Value t163946[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(1.9)}), listed({Value((-11.4)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.7)}), listed({Value((-10.4)), Value(2.35)})})}), Value(Jmax(1.6, (0.2 * num(get(B14_70339, NM(302), SITE(102227)))))), Value(1.0), listed({Value(122.0), Value(100.0), Value(76.0)})}; invoke(t163945, NM(210), SITE(102228), t163946, uint32_t(4)); }); });
for (Walk t163947(listed({listed({Value((-11.45)), Value(2.6)}), listed({Value((-10.35)), Value(2.45)}), listed({Value((-10.85)), Value(2.15)})})); t163947.next();) { const Value t163948 = listOf(t163947.now()); Value x_70353 = element(t163948, 0.0); Value y_70354 = element(t163948, 1.0);
{ double e_70355 = 0.0;
for (; (e_70355 < 7.0); (e_70355 = (e_70355 + 1.0))) {
{
double a2_70356 = ((-1.6) + (e_70355 * 0.53));
(void)({ const Value t163950 = B14_70339; ({ const Value t163951[] = {listed({listed({Value((num(x_70353) - 0.06)), y_70354}), listed({add(x_70353, Value((0.42 * std::sin(a2_70356)))), add(y_70354, Value((0.42 * std::cos(a2_70356))))}), listed({add(x_70353, Value(0.06)), y_70354})}), ({ const Value t163952[] = {(truthy(double(i32(e_70355) & i32(1.0))) ? listed({Value(112.0), Value(128.0), Value(84.0)}) : listed({Value(92.0), Value(112.0), Value(74.0)}))}; call(P15_70341, undefined, t163952, uint32_t(1)); }), Value(false)}; invoke(t163950, NM(581), SITE(102229), t163951, uint32_t(3)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// function 61959
Value w11185(const Call& c) { (void)c;   const Value x_70347 = c.fn->held_()[0]; const Value r4_70348 = c.fn->held_()[1];  Value a2_70349 = c[0]; 
return listed({listed({Value((num(x_70347) - (num(r4_70348) * std::cos(num(a2_70349))))), Value((num(r4_70348) - (num(r4_70348) * std::sin(num(a2_70349)))))}), listed({add(x_70347, Value((num(r4_70348) * std::cos(num(a2_70349))))), add(r4_70348, Value((num(r4_70348) * std::sin(num(a2_70349)))))})});
}
// function 62152
Value w11198(const Call& c) { (void)c;     Value __70465 = c[0]; Value e_70466 = c[1]; 
double x_70467 = ((-7.6) + (num(e_70466) * 0.53)); double y_70468 = (2.5 + (Jmod((num(e_70466) * 7.0), 5.0) * 0.55));
return listed({listed({Value(x_70467), Value(y_70468)}), listed({Value((x_70467 + 0.1)), Value((y_70468 + 0.45))})});
}
// neon 62221
Value f11206(Value x_70510, Value l_70511, Value L5_70505, Value B14_70502) { 
if (less(get(L5_70505, NM(65), SITE(102455)), Value(0.05), 1)) {
(void)({ const Value t164476 = B14_70502; ({ const Value t164477[] = {l_70511, Value(Jmax(1.4, (0.1 * num(get(B14_70502, NM(302), SITE(102456)))))), get(L5_70505, NM(65), SITE(102457)), x_70510}; invoke(t164476, NM(210), SITE(102458), t164477, uint32_t(4)); }); });
}
return undefined;
}
// function 67890
static Sleeper g11376(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71121 = c[0]; 
Value o_71122 = ({ const Value t166824 = S44_71121; ({ const Value t166825[] = {TX(1131), ({ const Value t166826 = S44_71121; ({ const Value t166827[] = {TX(13), TX(9)}; invoke(t166826, NM(1128), SITE(104367), t166827, uint32_t(2)); }); })}; invoke(t166824, NM(1129), SITE(104368), t166825, uint32_t(2)); }); }); Value k_71123 = ({ const Value t166828[] = {S44_71121}; call(G.breed_2154, undefined, t166828, uint32_t(1)); }); Value d_71124 = ({ const Value t166829 = S44_71121; ({ const Value t166830[] = {k_71123, o_71122}; invoke(t166829, NM(1130), SITE(104369), t166830, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166831 = o_71122; ({ const Value t166832[] = {Value(({ Value t166833 = get(S44_71121, NM(7), SITE(104370)); (num(t166833) - num(get(o_71122, NM(370), SITE(104371)))); })), get(S44_71121, NM(493), SITE(104372))}; invoke(t166831, NM(1127), SITE(104373), t166832, uint32_t(2)); }); })});
(void)({ const Value t166834 = TX(499); set(o_71122, NM(361), t166834, SITE(104374)); t166834; });
(void)(co_await Each{({ const Value t166835[] = {S44_71121, d_71124, ({ const Value t166836 = S44_71121; ({ const Value t166837[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t166836, NM(1128), SITE(104375), t166837, uint32_t(3)); }); })}; call(G.sniff_7492, undefined, t166835, uint32_t(3)); })});
(void)({ const double t166838 = (-num(get(d_71124, NM(370), SITE(104376)))); set(d_71124, NM(370), Value(t166838), SITE(104377)); t166838; });
Value p_71125 = (co_await Each{({ const Value t166839[] = {S44_71121, d_71124, Value((truthy(({ const Value t166840 = G.SMALL3_2153; ({ const Value t166841[] = {k_71123}; invoke(t166840, NM(84), SITE(104378), t166841, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_7494, undefined, t166839, uint32_t(3)); })});
(void)({ const Value t166842 = TX(500); set(o_71122, NM(361), t166842, SITE(104379)); t166842; });
if (!truthy((co_await Each{({ const Value t166843[] = {S44_71121, o_71122, p_71125, ({ const Value t166844 = S44_71121; ({ const Value t166845[] = {Value(0.72)}; invoke(t166844, NM(124), SITE(104380), t166845, uint32_t(1)); }); })}; call(G.pickup_7495, undefined, t166843, uint32_t(4)); })}))) {
{
Value w_71126 = ({ const Value t166846 = S44_71121; ({ const Value t166847[] = {({ const Value t166848 = S44_71121; ({ const Value t166849[] = {TX(1118), TX(53), TX(1363)}; invoke(t166848, NM(1128), SITE(104381), t166849, uint32_t(3)); }); }), ({ const Value t166850 = S44_71121; ({ const Value t166851[] = {TX(13), TX(9)}; invoke(t166850, NM(1128), SITE(104382), t166851, uint32_t(2)); }); })}; invoke(t166846, NM(1129), SITE(104383), t166847, uint32_t(2)); }); });
(void)({ const Value t166852 = S44_71121; ({ const Value t166853[] = {({ const Value t166854 = o_71122; invoke(t166854, NM(143), SITE(104384), nullptr, uint32_t(0)); })}; invoke(t166852, NM(453), SITE(104385), t166853, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166855 = w_71126; ({ const Value t166856[] = {add(get(S44_71121, NM(7), SITE(104386)), Value(1.4)), get(S44_71121, NM(493), SITE(104387))}; invoke(t166855, NM(1127), SITE(104388), t166856, uint32_t(2)); }); })});
(void)({ const Value t166857 = w_71126; ({ const Value t166858[] = {o_71122}; invoke(t166857, NM(256), SITE(104389), t166858, uint32_t(1)); }); });
(void)({ const Value t166859 = S44_71121; ({ const Value t166860[] = {TX(1506), Value((-18.0)), w_71126}; invoke(t166859, NM(1113), SITE(104390), t166860, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t166861 = w_71126; ({ const Value t166862[] = {TX(1379), Value(4.0)}; invoke(t166861, NM(1131), SITE(104391), t166862, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166863 = w_71126; ({ const Value t166864[] = {TX(1209), Value(3.0)}; invoke(t166863, NM(1131), SITE(104392), t166864, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166865 = w_71126; invoke(t166865, NM(143), SITE(104393), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t166866 = o_71122; ({ const Value t166867[] = {Value((equal(get(o_71122, NM(123), SITE(104394)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t166866, NM(143), SITE(104395), t166867, uint32_t(1)); }); })});
co_return undefined;
}
Value w11376(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11376(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// place 69713
Value w11489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1083), SITE(105949)), NM(1136), SITE(105950));
}
// table 70144
Value w11547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_71672 = c[0]; Value t169656 = c[1]; if (t169656.undef()) t169656 = Value(0.0); Value x_71673 = t169656; 
Value F6_71674 = ({ const Value t169658 = ({ const Value t169657 = get(self, NM(1663), SITE(106583)); truthy(t169657) ? t169657 : Value(array()); }); ({ const Value t169659[] = {Value(function(w11548, "", 1, {}, 2))}; invoke(t169658, NM(70), SITE(106584), t169659, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_71674, SITE(106585))) || ((!truthy(get(get(S44_71672, NM(1103), SITE(106586)), NM(484), SITE(106587))) && less(lengthOf(F6_71674, SITE(106588)), Value(2.0), 0)) && !truthy(get(self, NM(1891), SITE(106589)))))) {
return null;
}
Value t_71675 = element(({ const Value t169660 = F6_71674; ({ const Value t169661[] = {Value(function(w11549, "", 2, {x_71673}, 2))}; invoke(t169660, NM(78), SITE(106590), t169661, uint32_t(1)); }); }), 0.0);
(void)({ const Value t169662 = S44_71672; set(t_71675, NM(1625), t169662, SITE(106591)); t169662; });
return t_71675;
}
// end 70151
Value w11550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_71679 = c[0]; 
if (equal(S44_71679, get(self, NM(1891), SITE(106595)))) {
(void)({ const Value t169666 = null; set(self, NM(1891), t169666, SITE(106596)); t169666; });
}
for (Walk t169667(({ const Value t169668 = get(self, NM(1663), SITE(106597)); truthy(t169668) ? t169668 : Value(array()); })); t169667.next();) { Value t_71681 = t169667.now();
if (equal(get(t_71681, NM(1625), SITE(106598)), S44_71679)) {
(void)({ const Value t169669 = null; set(t_71681, NM(1625), t169669, SITE(106599)); t169669; });
}
}
Value i_71680 = ({ const Value t169670 = get(self, NM(3145), SITE(106600)); ({ const Value t169671[] = {S44_71679}; invoke(t169670, NM(229), SITE(106601), t169671, uint32_t(1)); }); });
if (less(i_71680, Value(0.0), 3)) {
(void)({ const Value t169672 = get(self, NM(3145), SITE(106602)); ({ const Value t169673[] = {i_71680, Value(1.0)}; invoke(t169672, NM(526), SITE(106603), t169673, uint32_t(2)); }); });
}
for (Walk t169674(get(S44_71679, NM(1508), SITE(106604))); t169674.next();) { Value g_71682 = t169674.now();
if (truthy(get(g_71682, NM(761), SITE(106605)))) {
{
(void)({ const bool t169675 = false; set(g_71682, NM(761), Value(t169675), SITE(106606)); t169675; });
(void)({ const Value t169678 = ({ const Value t169676[] = {({ const Value t169677 = get(g_71682, NM(101), SITE(106607)); !t169677.none() ? t169677 : Value(0.0); }), get(g_71682, NM(174), SITE(106608))}; call(G.min9_2188, undefined, t169676, uint32_t(2)); }); set(g_71682, NM(101), t169678, SITE(106609)); t169678; });
}
}
}
for (Walk t169679(({ Arr* t169680 = array(1); spread(t169680, get(self, NM(3142), SITE(106610))); Value{t169680}; })); t169679.next();) { Value q2_71683 = t169679.now();
if (equal(get(q2_71683, NM(2201), SITE(106611)), S44_71679)) {
(void)({ const Value t169681 = get(self, NM(3142), SITE(106612)); ({ const Value t169682[] = {q2_71683}; invoke(t169681, NM(115), SITE(106613), t169682, uint32_t(1)); }); });
}
}
(void)({ Value t169684; t169684 = ({ const Value t169685 = self; const Value t169686 = get(t169685, NM(2088), SITE(106614)); if (t169686.none()) goto L169683; ({ const Value t169687[] = {made(SHAPE(1797), {get(self, NM(174), SITE(106615)), get(get(S44_71679, NM(1103), SITE(106616)), NM(80), SITE(106617)), get(S44_71679, NM(174), SITE(106618))})}; call(t169686, t169685, t169687, uint32_t(1)); }); }); L169683: t169684; });
return undefined;
}
// covered 70330
Value w11592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71793 = c[0]; Value z_71794 = c[1]; Value half6_71795 = c[2]; 
Value E2_71796 = get(self, NM(287), SITE(106938));
if ((!truthy(E2_71796) || equal(get(get(self, NM(1136), SITE(106939)), NM(83), SITE(106940)), TX(55)))) {
return Value((truthy(({ const Value t170005 = ({ const Value t170004 = get(self, NM(1062), SITE(106948)); !truthy(t170004) ? t170004 : E2_71796; }); !truthy(t170005) ? t170005 : Value(less(z_71794, get(get(self, NM(1062), SITE(106949)), NM(493), SITE(106950)), 1)); })) ? (num(({ const Value t170002 = self; ({ const Value t170003[] = {x_71793, z_71794, half6_71795, get(get(self, NM(1062), SITE(106941)), NM(7), SITE(106942)), get(get(self, NM(1062), SITE(106943)), NM(493), SITE(106944)), Value((num(get(get(self, NM(1062), SITE(106945)), NM(85), SITE(106946))) / 2.0))}; invoke(t170002, NM(1499), SITE(106947), t170003, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_71797 = Value(0.0);
if (less(z_71794, Value(18.2), 1)) {
{ double q2_71798 = (-2.0);
for (; (q2_71798 < 3.0); (q2_71798 = (q2_71798 + 1.0))) {
(void)(c2_71797 = ({ const Value t170007[] = {c2_71797, ({ const Value t170008 = self; ({ const Value t170009[] = {x_71793, z_71794, half6_71795, Value((q2_71798 * 6.6)), Value(18.2), Value(0.5)}; invoke(t170008, NM(1499), SITE(106951), t170009, uint32_t(6)); }); })}; call(G.max9_2189, undefined, t170007, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t170010 = get(self, NM(1062), SITE(106952)); !truthy(t170010) ? t170010 : Value(less(z_71794, get(get(self, NM(1062), SITE(106953)), NM(493), SITE(106954)), 1)); }))) {
(void)(c2_71797 = ({ const Value t170011[] = {c2_71797, Value((0.6 * num(({ const Value t170012 = self; ({ const Value t170013[] = {x_71793, z_71794, half6_71795, get(get(self, NM(1062), SITE(106955)), NM(7), SITE(106956)), get(get(self, NM(1062), SITE(106957)), NM(493), SITE(106958)), Value(((num(get(get(self, NM(1062), SITE(106959)), NM(85), SITE(106960))) / 2.0) - 0.3))}; invoke(t170012, NM(1499), SITE(106961), t170013, uint32_t(6)); }); }))))}; call(G.max9_2189, undefined, t170011, uint32_t(2)); }));
}
return c2_71797;
}
// function 73062
Value w11864(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_73040 = num(c.fn->held_()[0]); const Value W9_73035 = c.fn->held_()[1]; const Value s2_73039 = c.fn->held_()[2]; const Value ph_73037 = c.fn->held_()[3]; const Value bow4_73041 = c.fn->held_()[4]; const Value tilt2_73042 = c.fn->held_()[5]; const Value steps3_73043 = c.fn->held_()[6];  Value x_73044 = c[0]; Value y_73045 = c[1]; 
double u_73046 = ({ double t172459 = (num(x_73044) - mid6_73040); (t172459 / (num(W9_73035) * 0.5)); }); Value m3_73047 = ({ const Value t172460[] = {add(Value((num(x_73044) * 0.22)), s2_73039), Value(({ double t172461 = (num(y_73045) * 0.3); (t172461 + (num(ph_73037) * 0.01)); }))}; call(G.fb_2264, undefined, t172460, uint32_t(2)); }); Value n3_73048 = ({ const Value t172462[] = {({ Value t172463 = add(Value((num(x_73044) * 0.9)), s2_73039); add(t172463, Value((0.2 * num(m3_73047)))); }), Value((num(y_73045) * 1.1))}; call(G.fb_2264, undefined, t172462, uint32_t(2)); }); Value f3_73049 = ({ const Value t172464[] = {Value(({ double t172465 = (num(x_73044) * 2.6); (t172465 + (0.3 * num(n3_73048))); })), add(Value((num(y_73045) * 2.2)), s2_73039)}; call(G.fb_2264, undefined, t172464, uint32_t(2)); }); Value e_73050 = ({ const Value t172466[] = {Value((num(x_73044) * 6.5)), add(Value((num(y_73045) * 4.0)), s2_73039)}; call(G.fb_2264, undefined, t172466, uint32_t(2)); }); double base11_73051 = ({ double t172468 = ({ double t172467 = (0.44 - (num(bow4_73041) * Jpow(std::fabs(u_73046), 1.7))); (t172467 + (num(tilt2_73042) * u_73046)); }); (t172468 + (0.05 * num(m3_73047))); }); double rag_73052 = ({ double t172473 = ({ double t172470 = ({ double t172469 = (0.044 * num(n3_73048)); (t172469 + (0.04 * num(f3_73049))); }); (t172470 + (0.008 * num(e_73050))); }); (t172473 * (1.0 + (1.1 * num(({ const Value t172471[] = {Value((0.5 + (1.6 * num(({ const Value t172472[] = {add(Value((num(x_73044) * 0.35)), s2_73039), Value(3.3)}; call(G.fb_2264, undefined, t172472, uint32_t(2)); })))))}; call(G.clamp4_264, undefined, t172471, uint32_t(1)); }))))); }); double d_73053 = ((num(y_73045) - base11_73051) - rag_73052); Value t_73054 = ({ const Value t172474[] = {Value(((num(y_73045) - base11_73051) / Jmax(0.1, (0.92 - base11_73051))))}; call(G.clamp4_264, undefined, t172474, uint32_t(1)); }); double w_73055 = ({ double t172476 = ({ double t172475 = (((num(steps3_73043) * M_PI) * 2.0) * Jpow(num(t_73054), 0.8)); (t172475 + (1.8 * num(m3_73047))); }); (t172476 + (0.8 * num(n3_73048))); }); double step5_73056 = (0.5 + (0.5 * std::sin(w_73055)));
(void)(G.A_2266 = Value((({ Value t172480 = ({ const Value t172477[] = {Value(d_73053), Value((-0.03)), Value(0.06)}; call(G.ease_267, undefined, t172477, uint32_t(3)); }); (num(t172480) * (1.0 - num(({ const Value t172478[] = {({ Value t172479 = add(y_73045, Value((0.1 * num(m3_73047)))); add(t172479, Value((0.05 * num(n3_73048)))); }), Value(0.62), Value(0.98)}; call(G.ease_267, undefined, t172478, uint32_t(3)); })))); }) * (0.8 + (0.2 * step5_73056)))));
(void)(G.A_2266 = Value(({ Value t172486 = G.A_2266; Jmax(num(t172486), ({ double t172485 = ({ double t172483 = (0.3 * num(({ const Value t172481[] = {Value(d_73053), Value((-0.16)), Value(0.02)}; call(G.ease_267, undefined, t172481, uint32_t(3)); }))); (t172483 * num(({ const Value t172482[] = {Value((0.4 + (1.6 * num(f3_73049))))}; call(G.clamp4_264, undefined, t172482, uint32_t(1)); }))); }); (t172485 * (1.0 - num(({ const Value t172484[] = {y_73045, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t172484, uint32_t(3)); })))); })); })));
(void)(G.H3_2267 = Value(({ double t172488 = ({ double t172487 = ((0.055 * step5_73056) * (1.0 - (0.5 * num(t_73054)))); (t172487 + (0.02 * num(n3_73048))); }); (t172488 + (0.012 * num(f3_73049))); })));
(void)(G.O_2268 = ({ const Value t172489[] = {Value(({ double t172493 = (({ double t172492 = (1.05 - (0.8 * num(({ const Value t172490[] = {t_73054, Value(0.06), Value(0.4)}; call(G.ease_267, undefined, t172490, uint32_t(3)); })))); (t172492 + (0.5 * num(({ const Value t172491[] = {t_73054, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t172491, uint32_t(3)); })))); }) + (0.2 * (0.5 - step5_73056))); (t172493 + (0.12 * num(n3_73048))); }))}; call(G.clamp4_264, undefined, t172489, uint32_t(1)); }));
return undefined;
}
// eye 75092
Value w11974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(219), SITE(109668)), TX(12034)) ? ({ Value t174089 = ({ const Value t174087[] = {get(self, NM(1236), SITE(109666)), Value(G.EYE3_2365), Value((G.EYE3_2365 + 20.0))}; call(G.ease_267, undefined, t174087, uint32_t(3)); }); (num(t174089) * (1.0 - num(({ const Value t174088[] = {get(self, NM(1236), SITE(109667)), Value((G.EYE3_2365 + 170.0)), Value((G.EYE3_2365 + 185.0))}; call(G.ease_267, undefined, t174088, uint32_t(3)); })))); }) : 0.0));
}
// floods 75346
Value w11990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_73894 = c[0]; Value b_73895 = c[1]; 
Value out10_73896 = Value(array()); double G22_73897 = 900.0; Value w_73898 = get(self, NM(500), SITE(110107));
if (less(get(get(self, NM(640), SITE(110108)), NM(567), SITE(110109)), Value(2.0), 0)) {
return out10_73896;
}
{ double i_73899 = (std::floor((num(a2_73894) / G22_73897)) - 1.0);
for (; ({ double t174558 = i_73899; (t174558 <= (std::floor((num(b_73895) / G22_73897)) + 1.0)); }); (i_73899 = (i_73899 + 1.0))) {
{
Box* d_73900 = box(({ const Value t174559 = get(self, NM(3185), SITE(110110)); ({ const Value t174560[] = {Value(i_73899)}; invoke(t174559, NM(75), SITE(110111), t174560, uint32_t(1)); }); }));
if (({ Value t174561 = d_73900->v; equal(t174561, ({ 0.0; undefined; })); })) {
{
(void)(d_73900->v = null);
Value lo_73905 = Value(1000000000.0); Value at19_73906 = Value(0.0);
{ double q2_73909 = 0.0;
for (; (q2_73909 <= G22_73897); (void)(q2_73909 = (q2_73909 + 30.0))) {
{
Value h4_73910 = ({ const Value t174563 = w_73898; ({ const Value t174564[] = {Value(({ double t174565 = (i_73899 * G22_73897); (t174565 + q2_73909); }))}; invoke(t174563, NM(42), SITE(110112), t174564, uint32_t(1)); }); });
if (less(h4_73910, lo_73905, 0)) {
{
(void)(lo_73905 = h4_73910);
(void)(at19_73906 = Value(({ double t174566 = (i_73899 * G22_73897); (t174566 + q2_73909); })));
}
}
}
} }
{ double e_73911 = 15.0;
for (; (e_73911 > 0.4); (void)(e_73911 = (e_73911 / 2.0))) {
for (Walk t174568(listed({Value(({ Value t174569 = at19_73906; (num(t174569) - e_73911); })), ({ Value t174570 = at19_73906; add(t174570, Value(e_73911)); })})); t174568.next();) { Value q2_73912 = t174568.now();
if (({ Value t174573 = ({ const Value t174571 = w_73898; ({ const Value t174572[] = {q2_73912}; invoke(t174571, NM(42), SITE(110113), t174572, uint32_t(1)); }); }); less(t174573, lo_73905, 0); })) {
{
(void)(lo_73905 = ({ const Value t174574 = w_73898; ({ const Value t174575[] = {q2_73912}; invoke(t174574, NM(42), SITE(110114), t174575, uint32_t(1)); }); }));
(void)(at19_73906 = q2_73912);
}
}
}
} }
Value p_73907 = ({ const Value t174576 = w_73898; ({ const Value t174577[] = {at19_73906, Value(12.0)}; invoke(t174576, NM(81), SITE(110115), t174577, uint32_t(2)); }); }); double slope2_73908 = ({ double t174583 = ({ Value t174582 = ({ const Value t174578 = w_73898; ({ const Value t174579[] = {Value((num(at19_73906) - 120.0))}; invoke(t174578, NM(42), SITE(110116), t174579, uint32_t(1)); }); }); Jmin(num(t174582), num(({ const Value t174580 = w_73898; ({ const Value t174581[] = {add(at19_73906, Value(120.0))}; invoke(t174580, NM(42), SITE(110117), t174581, uint32_t(1)); }); }))); }); (t174583 - num(lo_73905)); });
if ((((((((({ Value t174584 = at19_73906; less(t174584, Value(((i_73899 * G22_73897) + 30.0)), 1); }) && ({ Value t174585 = at19_73906; less(t174585, Value((((i_73899 * G22_73897) + G22_73897) - 30.0)), 0); })) && (slope2_73908 > 0.5)) && !truthy(get(p_73907, NM(720), SITE(110118)))) && !truthy(get(p_73907, NM(751), SITE(110119)))) && !truthy(get(p_73907, NM(487), SITE(110120)))) && !truthy(lengthOf(({ const Value t174586 = w_73898; ({ const Value t174587[] = {Value((num(at19_73906) - 160.0)), add(at19_73906, Value(160.0)), TX(54)}; invoke(t174586, NM(100), SITE(110121), t174587, uint32_t(3)); }); }), SITE(110122)))) && less(get(p_73907, NM(42), SITE(110123)), Value(1500.0), 0))) {
(void)(d_73900->v = made(SHAPE(1854), {at19_73906, lo_73905}));
}
if (less(get(get(self, NM(3185), SITE(110124)), NM(111), SITE(110125)), Value(60.0), 1)) {
(void)({ const Value t174588 = get(self, NM(3185), SITE(110126)); invoke(t174588, NM(530), SITE(110127), nullptr, uint32_t(0)); });
}
(void)({ const Value t174589 = get(self, NM(3185), SITE(110128)); ({ const Value t174590[] = {Value(i_73899), d_73900->v}; invoke(t174589, NM(76), SITE(110129), t174590, uint32_t(2)); }); });
}
}
if (!truthy(d_73900->v)) {
continue;
}
Value top3_73901 = ({ Value t174591 = get(d_73900->v, NM(319), SITE(110130)); add(t174591, Value((num(get(get(self, NM(640), SITE(110131)), NM(567), SITE(110132))) / 100.0))); }); double l_73903 = f11991((-1.0), w_73898, d_73900, top3_73901); double r4_73904 = f11991(1.0, w_73898, d_73900, top3_73901);
if (((less(add(get(d_73900->v, NM(103), SITE(110133)), Value(r4_73904)), a2_73894, 1) && less(Value((num(get(d_73900->v, NM(103), SITE(110134))) - l_73903)), b_73895, 0)) && ((l_73903 + r4_73904) > 6.0))) {
(void)({ const Value t174592 = out10_73896; ({ const Value t174593[] = {made(SHAPE(1855), {get(d_73900->v, NM(103), SITE(110135)), Value((num(get(d_73900->v, NM(103), SITE(110136))) - l_73903)), add(get(d_73900->v, NM(103), SITE(110137)), Value(r4_73904)), top3_73901})}; invoke(t174592, NM(2), SITE(110138), t174593, uint32_t(1)); }); });
}
}
} }
return out10_73896;
}
// off3 75990
double f12047(double a2_74162, double b_74163, Value v_74164, Value st6_74145) { Globals& G = *now_; if (missing(v_74164)) v_74164 = st6_74145; 
return (1.0 - num(({ const Value t175373[] = {v_74164, Value(a2_74162), Value(b_74163)}; call(G.ease_267, undefined, t175373, uint32_t(3)); })));
}
// wide4 76460
double f12081(Value h4_74354, Value q2_74321, double slim4_74336, double H7_74332, Value time_74327, double tip2_74335) { Globals& G = *now_; 
return ({ double t176160 = ({ double t176158 = ({ double t176155 = ({ double t176154 = ({ double t176153 = (num(get(q2_74321, NM(61), SITE(111362))) * slim4_74336); (t176153 * (0.55 + (0.45 * num(get(q2_74321, NM(125), SITE(111363)))))); }); (t176154 + (95.0 * Jpow((num(h4_74354) / H7_74332), 3.1))); }); (t176155 + (26.0 * Jpow((num(h4_74354) / H7_74332), 1.2))); }); (t176158 * (1.0 + (0.07 * num(({ const Value t176156[] = {Value(8.0), Value(2.0), Value(({ double t176157 = (num(h4_74354) / 24.0); (t176157 - (num(time_74327) * 1.8)); }))}; call(G.noise_269, undefined, t176156, uint32_t(3)); }))))); }); (t176160 * num(({ const Value t176159[] = {Value((num(h4_74354) - tip2_74335)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_74321, NM(125), SITE(111364))))) + 8.0))}; call(G.ease_267, undefined, t176159, uint32_t(3)); }))); });
}
// function 77650
Value w12174(const Call& c) { (void)c;   const Value q2_75373 = c.fn->held_()[0];  const Value t177860 = listOf(c[0]); Value u_75374 = element(t177860, 0.0); Value v_75375 = element(t177860, 1.0); 
return ({ const Value t177861 = q2_75373; ({ const Value t177862[] = {u_75374, v_75375}; invoke(t177861, NM(45), SITE(112812), t177862, uint32_t(2)); }); });
}
// function 77751
Value w12187(const Call& c) { (void)c;   const Value s2_75434 = c.fn->held_()[0]; const Value R6_75435 = c.fn->held_()[1];  Value p2_75437 = c[0]; 
return ({ const Value t177983 = p2_75437; ({ const Value t177984[] = {({ const Value t177985 = get(s2_75434, NM(349), SITE(112898)); !t177985.none() ? t177985 : Value(1.0); }), Value(function(w12188, "", 0, {p2_75437, R6_75435, s2_75434}, 2))}; invoke(t177983, NM(1191), SITE(112899), t177984, uint32_t(2)); }); });
}
// function 78352
Value w12265(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_75670 = c.fn->held_()[0]; const Value r4_75669 = c.fn->held_()[1];  Value __75671 = c[0]; Value i_75672 = c[1]; 
return listed({Value((std::cos(((num(i_75672) * num(G.TAU30_2469)) / num(n3_75670))) * num(r4_75669))), Value((std::sin(((num(i_75672) * num(G.TAU30_2469)) / num(n3_75670))) * num(r4_75669)))});
}
// function 87668
Value w12603(const Call& c) { Globals& G = *now_; (void)c;   const Value K3_77592 = c.fn->held_()[0];  Value p_77596 = c[0]; 
return Value(!truthy(({ const Value t182970[] = {K3_77592, get(p_77596, NM(477), SITE(115898)), Value(9.0)}; call(G.room2_2723, undefined, t182970, uint32_t(3)); })));
}
// at19 88178
Value f12673(double X_77937, Value K2_77874) { 
return ({ const Value t183817 = get(K2_77874, NM(500), SITE(116386)); ({ const Value t183818[] = {Value(X_77937), Value(function(w12674, "", 1, {}, 2))}; invoke(t183817, NM(267), SITE(116387), t183818, uint32_t(2)); }); });
}
// species 88624
Value w12711(const Call& c) { (void)c;     Value r4_78054 = c[0]; 
return (less(r4_78054, Value(0.8), 0) ? listed({TX(1982), Value(10.0), Value(21.0)}) : (less(r4_78054, Value(0.88), 0) ? listed({TX(537), Value(8.0), Value(16.0)}) : (less(r4_78054, Value(0.94), 0) ? listed({TX(12451), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(2.4)}))));
}
// function 89549
Value w12801(const Call& c) { (void)c;      
return Value(0.0);
}
// cross 91017
Value w12945(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79219 = c[0]; Value q2_79220 = c[1]; Value T6_79221 = c[2]; 
Value P15_79222 = ({ const Value t187047[] = {K2_79219, q2_79220, T6_79221}; call(G.straight2_2864, undefined, t187047, uint32_t(3)); }); Value w_79223 = ({ const Value t187048 = T6_79221; ({ const Value t187049[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t187048, NM(204), SITE(118402), t187049, uint32_t(1)); }); });
(void)({ const Value t187050 = P15_79222; ({ const Value t187051[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_79223}; invoke(t187050, NM(476), SITE(118403), t187051, uint32_t(5)); }); });
(void)({ const Value t187052 = P15_79222; ({ const Value t187053[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_79223}; invoke(t187052, NM(476), SITE(118404), t187053, uint32_t(5)); }); });
for (Walk t187054(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t187054.next();) { const Value t187055 = listOf(t187054.now()); Value a2_79224 = element(t187055, 0.0); Value b_79225 = element(t187055, 1.0); Value col_79226 = element(t187055, 2.0);
(void)({ const Value t187056 = P15_79222; ({ const Value t187057[] = {a2_79224, b_79225, Value(0.07), ({ const Value t187058 = T6_79221; ({ const Value t187059[] = {col_79226}; invoke(t187058, NM(204), SITE(118405), t187059, uint32_t(1)); }); })}; invoke(t187056, NM(349), SITE(118406), t187057, uint32_t(4)); }); });
}
return undefined;
}
// function 92886
Value w13087(const Call& c) { (void)c;   const Value k_79785 = c.fn->held_()[0];  Value R6_79787 = c[0]; 
return Value((truthy(element(R6_79787, k_79785)) ? 1.0 : 0.0));
}
// beds 93402
Value w13115(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79896 = c[0]; Value P15_79897 = c[1]; Value l_79898 = c[2]; Value q2_79899 = c[3]; Value t188266 = c[4]; if (t188266.undef()) t188266 = Value(6.0); Value n3_79900 = t188266; Value t188267 = c[5]; if (t188267.undef()) t188267 = Value(0.3); Value al_79901 = t188267; 
(void)({ const Value t188268 = P15_79897; ({ const Value t188269[] = {l_79898, ({ const Value t188270 = K2_79896; ({ const Value t188271[] = {q2_79899, Value(0.3)}; invoke(t188270, NM(584), SITE(119129), t188271, uint32_t(2)); }); })}; invoke(t188268, NM(562), SITE(119130), t188269, uint32_t(2)); }); });
Value xs_79902 = ({ const Value t188272 = l_79898; ({ const Value t188273[] = {Value(function(w13116, "", 1, {}, 2))}; invoke(t188272, NM(16), SITE(119131), t188273, uint32_t(1)); }); }); Value ys_79903 = ({ const Value t188274 = l_79898; ({ const Value t188275[] = {Value(function(w13117, "", 1, {}, 2))}; invoke(t188274, NM(16), SITE(119132), t188275, uint32_t(1)); }); }); double a2_79904 = num(({ const Value t188276 = global(NM(14), SITE(119133)); ({ Arr* t188277 = array(1); spread(t188277, xs_79902); const Value t188277r = invoke(t188276, NM(134), SITE(119134), t188277->a, uint32_t(t188277->n)); keep(t188277); t188277r; }); })); double b_79905 = num(({ const Value t188278 = global(NM(14), SITE(119135)); ({ Arr* t188279 = array(1); spread(t188279, xs_79902); const Value t188279r = invoke(t188278, NM(130), SITE(119136), t188279->a, uint32_t(t188279->n)); keep(t188279); t188279r; }); })); double y02_79906 = num(({ const Value t188280 = global(NM(14), SITE(119137)); ({ Arr* t188281 = array(1); spread(t188281, ys_79903); const Value t188281r = invoke(t188280, NM(134), SITE(119138), t188281->a, uint32_t(t188281->n)); keep(t188281); t188281r; }); })); double y12_79907 = num(({ const Value t188282 = global(NM(14), SITE(119139)); ({ Arr* t188283 = array(1); spread(t188283, ys_79903); const Value t188283r = invoke(t188282, NM(130), SITE(119140), t188283->a, uint32_t(t188283->n)); keep(t188283); t188283r; }); })); Value c2_79908 = get(K2_79896, NM(186), SITE(119141));
(void)({ const Value t188284 = c2_79908; invoke(t188284, NM(35), SITE(119142), nullptr, uint32_t(0)); });
(void)({ const Value t188285 = P15_79897; ({ const Value t188286[] = {l_79898}; invoke(t188285, NM(314), SITE(119143), t188286, uint32_t(1)); }); });
(void)({ const Value t188287 = c2_79908; invoke(t188287, NM(121), SITE(119144), nullptr, uint32_t(0)); });
{ double e_79911 = 0.0;
for (; less(Value(e_79911), n3_79900, 0); (e_79911 = (e_79911 + 1.0))) {
{
double u_79912 = (({ double t188290 = e_79911; (t188290 + (0.5 * num(({ const Value t188289[] = {n3_79900, Value(e_79911)}; call(G.hash_268, undefined, t188289, uint32_t(2)); })))); }) / num(n3_79900)); Value y_79913 = ({ const Value t188291[] = {Value(y02_79906), Value(y12_79907), Value(u_79912)}; call(G.mix3_265, undefined, t188291, uint32_t(3)); }); double h4_79914 = ({ double t188293 = ((y12_79907 - y02_79906) / num(n3_79900)); (t188293 * (0.24 + (0.3 * num(({ const Value t188292[] = {Value(e_79911), n3_79900}; call(G.hash_268, undefined, t188292, uint32_t(2)); }))))); }); Value p_79915 = Value(array());
{ double k_79916 = 0.0;
for (; (k_79916 <= 8.0); (k_79916 = (k_79916 + 1.0))) {
(void)({ const Value t188295 = p_79915; ({ const Value t188296[] = {listed({({ const Value t188297[] = {Value(a2_79904), Value(b_79905), Value((k_79916 / 8.0))}; call(G.mix3_265, undefined, t188297, uint32_t(3)); }), ({ Value t188299 = add(y_79913, Value(h4_79914)); add(t188299, Value((((y12_79907 - y02_79906) * 0.012) * (num(({ const Value t188298[] = {Value(e_79911), Value(k_79916)}; call(G.hash_268, undefined, t188298, uint32_t(2)); })) - 0.5)))); })})}; invoke(t188295, NM(2), SITE(119145), t188296, uint32_t(1)); }); });
} }
{ double k_79917 = 8.0;
for (; (k_79917 >= 0.0); (k_79917 = (k_79917 - 1.0))) {
(void)({ const Value t188301 = p_79915; ({ const Value t188302[] = {listed({({ const Value t188303[] = {Value(a2_79904), Value(b_79905), Value((k_79917 / 8.0))}; call(G.mix3_265, undefined, t188303, uint32_t(3)); }), add(y_79913, Value((((y12_79907 - y02_79906) * 0.012) * (num(({ const Value t188304[] = {Value(e_79911), Value(k_79917), Value(1.0)}; call(G.hash_268, undefined, t188304, uint32_t(3)); })) - 0.5))))})}; invoke(t188301, NM(2), SITE(119146), t188302, uint32_t(1)); }); });
} }
(void)({ const Value t188305 = P15_79897; ({ const Value t188306[] = {p_79915}; invoke(t188305, NM(314), SITE(119147), t188306, uint32_t(1)); }); });
(void)({ const Value t188311 = ({ const Value t188307 = K2_79896; ({ const Value t188308[] = {({ const Value t188309 = get(K2_79896, NM(207), SITE(119148)); ({ const Value t188310[] = {(truthy(double(i32(e_79911) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t188309, NM(193), SITE(119149), t188310, uint32_t(1)); }); }), Value((num(al_79901) * (0.3 + (0.7 * num(get(get(K2_79896, NM(207), SITE(119150)), NM(576), SITE(119151)))))))}; invoke(t188307, NM(555), SITE(119152), t188308, uint32_t(2)); }); }); set(c2_79908, NM(27), t188311, SITE(119153)); t188311; });
(void)({ const Value t188312 = c2_79908; invoke(t188312, NM(204), SITE(119154), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t188313 = c2_79908; invoke(t188313, NM(40), SITE(119155), nullptr, uint32_t(0)); });
return undefined;
}
// blimphall 94476
Value w13216(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80557 = c[0]; Value i_80558 = c[1]; Value T6_80559 = c[2]; 
Value P15_80560 = ({ const Value t190166[] = {K2_80557, T6_80559, made(SHAPE(1565), {({ const Value t190167 = K2_80557; ({ const Value t190168[] = {Value(0.5), get(T6_80559, NM(302), SITE(120261))}; invoke(t190167, NM(34), SITE(120262), t190168, uint32_t(2)); }); }), Value((less(({ const Value t190169 = T6_80559; ({ const Value t190170[] = {Value(1.0)}; invoke(t190169, NM(61), SITE(120263), t190170, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190166, uint32_t(3)); }); Value l_80561 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_80564 = 0.0;
for (; (e_80564 <= 16.0); (e_80564 = (e_80564 + 1.0))) {
{
double a2_80565 = (M_PI * (1.0 - (e_80564 / 16.0)));
(void)({ const Value t190172 = l_80561; ({ const Value t190173[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_80565)))), Value((56.0 * Jpow(std::sin(a2_80565), 0.8)))})}; invoke(t190172, NM(2), SITE(120264), t190173, uint32_t(1)); }); });
}
} }
(void)({ const Value t190174 = l_80561; ({ const Value t190175[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t190174, NM(2), SITE(120265), t190175, uint32_t(1)); }); });
(void)({ const Value t190176 = P15_80560; ({ const Value t190177[] = {l_80561, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t190176, NM(562), SITE(120266), t190177, uint32_t(2)); }); });
(void)({ const Value t190178 = P15_80560; ({ const Value t190179[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t190178, NM(210), SITE(120267), t190179, uint32_t(3)); }); });
(void)({ const Value t190180 = P15_80560; ({ const Value t190181[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t190180, NM(562), SITE(120268), t190181, uint32_t(2)); }); });
(void)({ const Value t190182 = P15_80560; ({ const Value t190183[] = {({ const Value t190184 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t190185[] = {Value(function(w13217, "", 1, {}, 2))}; invoke(t190184, NM(16), SITE(120269), t190185, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t190182, NM(210), SITE(120270), t190183, uint32_t(3)); }); });
double b_80562 = (20.0 + (1.2 * std::sin((num(get(K2_80557, NM(502), SITE(120271))) * 0.3)))); double a0_80563 = 112.0;
(void)({ const Value t190186 = P15_80560; ({ const Value t190187[] = {Value(a0_80563), Value(b_80562), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t190186, NM(564), SITE(120272), t190187, uint32_t(5)); }); });
(void)({ const Value t190188 = P15_80560; ({ const Value t190189[] = {listed({listed({Value((a0_80563 - 28.0)), Value((b_80562 - 2.0))}), listed({Value(a0_80563), Value((b_80562 - 8.2))}), listed({Value((a0_80563 + 28.0)), Value((b_80562 - 2.0))}), listed({Value((a0_80563 + 20.0)), Value((b_80562 - 5.6))}), listed({Value(a0_80563), Value((b_80562 - 8.4))}), listed({Value((a0_80563 - 20.0)), Value((b_80562 - 5.6))})}), Value(0.2)}; invoke(t190188, NM(215), SITE(120273), t190189, uint32_t(2)); }); });
(void)({ const Value t190190 = P15_80560; ({ const Value t190191[] = {Value((a0_80563 - 5.0)), Value((b_80562 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t190190, NM(476), SITE(120274), t190191, uint32_t(5)); }); });
(void)({ const Value t190192 = P15_80560; ({ const Value t190193[] = {listed({listed({Value((a0_80563 + 22.0)), Value((b_80562 + 4.0))}), listed({Value((a0_80563 + 29.0)), Value((b_80562 + 10.0))}), listed({Value((a0_80563 + 34.0)), Value((b_80562 + 10.0))}), listed({Value((a0_80563 + 30.0)), Value((b_80562 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t190192, NM(562), SITE(120275), t190193, uint32_t(2)); }); });
(void)({ const Value t190194 = P15_80560; ({ const Value t190195[] = {listed({listed({listed({Value((a0_80563 - 34.0)), Value((-6.0))}), listed({Value((a0_80563 - 34.0)), Value((b_80562 + 1.0))}), listed({Value((a0_80563 - 29.0)), Value(b_80562)})})}), get(P15_80560, NM(190), SITE(120276)), Value(1.2)}; invoke(t190194, NM(210), SITE(120277), t190195, uint32_t(3)); }); });
(void)({ const Value t190196 = P15_80560; ({ const Value t190197[] = {Value((a0_80563 - 34.0)), Value((b_80562 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190196, NM(133), SITE(120278), t190197, uint32_t(4)); }); });
return undefined;
}
// wob 94512
double f13221(double q2_80590, Value s2_80571, Box* e_80580) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t190247[] = {s2_80571, e_80580->v, Value(q2_80590)}; call(G.hash_268, undefined, t190247, uint32_t(3)); })) - 0.5));
}
// r 96021
Value w13399(const Call& c) { (void)c;   const Value d_81577 = c.fn->held_()[0];   
return Value((less(d_81577, Value(0.0), 1) ? 0.0 : 0.9));
}
// lightvault 96425
Value w13437(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81820 = c[0]; Value i_81821 = c[1]; Value T6_81822 = c[2]; 
Value P15_81823 = ({ const Value t193385[] = {K2_81820, T6_81822}; call(G.kit4_3020, undefined, t193385, uint32_t(2)); }); Value c2_81824 = get(K2_81820, NM(186), SITE(122254)); Value d_81825 = get(get(K2_81820, NM(207), SITE(122255)), NM(65), SITE(122256)); Value L5_81826 = get(K2_81820, NM(207), SITE(122257)); double W9_81827 = 19.0; double H7_81828 = 27.0; double vx_81829 = 0.0; double vy_81830 = 6.0; double n3_81831 = 7.0; double lum2_81832 = (0.35 + (0.65 * num(d_81825)));
(void)({ const Value t193386 = P15_81823; ({ const Value t193387[] = {listed({listed({Value(((-W9_81827) - 6.0)), Value((-0.6))}), f13438(((-W9_81827) - 6.0), 0.0, Value(f13439(n3_81831)), vx_81829, vy_81830), f13438((W9_81827 + 6.0), 0.0, Value(f13439(n3_81831)), vx_81829, vy_81830), listed({Value((W9_81827 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t193386, NM(562), SITE(122258), t193387, uint32_t(3)); }); });
(void)({ const Value t193388 = P15_81823; ({ const Value t193389[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t193390[] = {K2_81820, Value(2.0), Value(12.0)}; call(G.hue2_2912, undefined, t193390, uint32_t(3)); }), Value(0.3)}; invoke(t193388, NM(572), SITE(122259), t193389, uint32_t(5)); }); });
{ double e_81844 = (n3_81831 - 1.0);
for (; (e_81844 >= 0.0); (e_81844 = (e_81844 - 1.0))) {
{
double u0_81845 = f13439(e_81844); double u1_81846 = f13439((e_81844 + 1.0));
for (Walk t193392(listed({Value((-1.0)), Value(1.0)})); t193392.next();) { Value s2_81847 = t193392.now();
{
double h4_81848 = (11.0 + (7.0 * num(({ const Value t193393[] = {get(i_81821, NM(492), SITE(122260)), Value(e_81844), add(s2_81847, Value(2.0))}; call(G.hash_268, undefined, t193393, uint32_t(3)); })))); Value q2_81849 = ({ Value t193395 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t193395, double(i32((num(({ const Value t193394[] = {get(i_81821, NM(492), SITE(122261)), Value(e_81844), add(s2_81847, Value(5.0))}; call(G.hash_268, undefined, t193394, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C7_81850 = ({ Value t193399 = G.NEON2_2822; element(t193399, ({ Value t193398 = G.COLS2_2857; element(t193398, Jmod(num(({ double t193397 = ({ double t193396 = (e_81844 * 2.0); (t193396 + (less(s2_81847, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t193397), get(i_81821, NM(492), SITE(122262))); })), 6.0)); })); }); double X_81851 = (W9_81827 * num(s2_81847));
(void)({ const Value t193400 = P15_81823; ({ const Value t193401[] = {listed({f13438(X_81851, 0.0, Value(u0_81845), vx_81829, vy_81830), f13438(X_81851, h4_81848, Value(u0_81845), vx_81829, vy_81830), f13438(X_81851, h4_81848, Value(u1_81846), vx_81829, vy_81830), f13438(X_81851, 0.0, Value(u1_81846), vx_81829, vy_81830)}), ({ const Value t193402 = K2_81820; ({ const Value t193403[] = {({ const Value t193404 = K2_81820; ({ const Value t193405[] = {({ const Value t193406 = get(K2_81820, NM(207), SITE(122263)); ({ const Value t193407[] = {q2_81849}; invoke(t193406, NM(193), SITE(122264), t193407, uint32_t(1)); }); }), get(get(K2_81820, NM(207), SITE(122265)), NM(104), SITE(122266)), Value((0.3 * num(get(L5_81826, NM(65), SITE(122267)))))}; invoke(t193404, NM(556), SITE(122268), t193405, uint32_t(3)); }); })}; invoke(t193402, NM(555), SITE(122269), t193403, uint32_t(1)); }); })}; invoke(t193400, NM(562), SITE(122270), t193401, uint32_t(2)); }); });
(void)({ const Value t193408[] = {K2_81820, P15_81823, listed({f13438(X_81851, 0.0, Value(u0_81845), vx_81829, vy_81830), f13438(X_81851, h4_81848, Value(u0_81845), vx_81829, vy_81830), f13438(X_81851, h4_81848, Value(u1_81846), vx_81829, vy_81830), f13438(X_81851, 0.0, Value(u1_81846), vx_81829, vy_81830)}), C7_81850, Value(0.5)}; call(G.wash3_3025, undefined, t193408, uint32_t(5)); });
(void)({ const Value t193409 = P15_81823; ({ const Value t193410[] = {listed({f13438(X_81851, 0.3, Value(u0_81845), vx_81829, vy_81830), f13438(X_81851, 3.4, Value(u0_81845), vx_81829, vy_81830), f13438(X_81851, 3.4, Value(u1_81846), vx_81829, vy_81830), f13438(X_81851, 0.3, Value(u1_81846), vx_81829, vy_81830)}), ({ const Value t193411 = K2_81820; ({ const Value t193412[] = {({ const Value t193413 = K2_81820; ({ const Value t193414[] = {({ const Value t193415 = L5_81826; ({ const Value t193416[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t193415, NM(193), SITE(122271), t193416, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t193417 = L5_81826; ({ const Value t193418[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t193417, NM(220), SITE(122272), t193418, uint32_t(4)); }); }))))}; invoke(t193413, NM(556), SITE(122273), t193414, uint32_t(3)); }); })}; invoke(t193411, NM(555), SITE(122274), t193412, uint32_t(1)); }); }), Value(false)}; invoke(t193409, NM(562), SITE(122275), t193410, uint32_t(3)); }); });
(void)({ const Value t193419[] = {K2_81820, P15_81823, listed({listed({f13438(X_81851, 4.2, Value(u0_81845), vx_81829, vy_81830), f13438(X_81851, 4.2, Value(u1_81846), vx_81829, vy_81830)}), listed({f13438(X_81851, h4_81848, Value(u0_81845), vx_81829, vy_81830), f13438(X_81851, h4_81848, Value(u1_81846), vx_81829, vy_81830)}), listed({f13438(X_81851, (h4_81848 * 0.6), Value(u0_81845), vx_81829, vy_81830), f13438(X_81851, (h4_81848 * 0.74), Value(((u0_81845 + u1_81846) / 2.0)), vx_81829, vy_81830), f13438(X_81851, (h4_81848 * 0.6), Value(u1_81846), vx_81829, vy_81830)})}), C7_81850, Value(((e_81844 < 2.0) ? 2.0 : 1.2))}; call(G.tube5_2827, undefined, t193419, uint32_t(5)); });
{ double k_81852 = 0.0;
for (; (k_81852 < 4.0); (k_81852 = (k_81852 + 1.0))) {
{
Value v_81853 = ({ const Value t193421[] = {Value(u0_81845), Value(u1_81846), Value(((k_81852 + 0.5) / 4.0))}; call(G.mix3_265, undefined, t193421, uint32_t(3)); }); Value p_81854 = f13438(X_81851, 4.8, v_81853, vx_81829, vy_81830);
(void)({ const Value t193422 = P15_81823; ({ const Value t193423[] = {element(p_81854, 0.0), element(p_81854, 1.0), Value(((e_81844 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t193425 = ({ double t193424 = (num(get(K2_81820, NM(502), SITE(122276))) * 2.4); (t193424 - k_81852); }); (t193425 - (e_81844 * 4.0)); })))))}; invoke(t193422, NM(133), SITE(122277), t193423, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_81855 = (n3_81831 - 1.0);
for (; (e_81855 >= 0.0); (e_81855 = (e_81855 - 1.0))) {
{
Value A3_81856 = f13440(f13439(e_81855), W9_81827, vx_81829, vy_81830); Value B14_81857 = f13440(f13439((e_81855 + 1.0)), W9_81827, vx_81829, vy_81830); Value g_81858 = ({ const Value t193427 = c2_81824; ({ const Value t193428[] = {({ const Value t193429 = P15_81823; ({ const Value t193430[] = {Value((-W9_81827))}; invoke(t193429, NM(477), SITE(122278), t193430, uint32_t(1)); }); }), Value(0.0), ({ const Value t193431 = P15_81823; ({ const Value t193432[] = {Value(W9_81827)}; invoke(t193431, NM(477), SITE(122279), t193432, uint32_t(1)); }); }), Value(0.0)}; invoke(t193427, NM(301), SITE(122280), t193428, uint32_t(4)); }); });
{ double k_81859 = 0.0;
for (; (k_81859 <= 6.0); (k_81859 = (k_81859 + 1.0))) {
{
double v_81860 = (0.5 + (0.5 * std::sin(({ double t193435 = ({ double t193434 = (num(get(K2_81820, NM(502), SITE(122281))) * 0.7); (t193434 + (e_81855 * 0.9)); }); (t193435 - (k_81859 * 0.8)); })))); double w_81861 = (0.5 + (0.5 * std::sin(({ double t193437 = ({ double t193436 = (num(get(K2_81820, NM(502), SITE(122282))) * 0.37); (t193436 - (e_81855 * 0.6)); }); (t193437 + (k_81859 * 1.3)); }))));
(void)({ const Value t193438 = g_81858; ({ const Value t193439[] = {Value((k_81859 / 6.0)), ({ const Value t193440 = K2_81820; ({ const Value t193441[] = {({ const Value t193442 = K2_81820; ({ const Value t193443[] = {({ const Value t193444 = K2_81820; ({ const Value t193445[] = {({ const Value t193446[] = {K2_81820, Value(Jmod(num(get(i_81821, NM(492), SITE(122283))), 5.0)), Value(12.0)}; call(G.hue2_2912, undefined, t193446, uint32_t(3)); }), ({ const Value t193447[] = {K2_81820, Value((Jmod(num(get(i_81821, NM(492), SITE(122284))), 5.0) + 3.0)), Value(15.0)}; call(G.hue2_2912, undefined, t193447, uint32_t(3)); }), Value(v_81860)}; invoke(t193444, NM(556), SITE(122285), t193445, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_81861))}; invoke(t193442, NM(556), SITE(122286), t193443, uint32_t(3)); }); }), Value(lum2_81832)}; invoke(t193440, NM(555), SITE(122287), t193441, uint32_t(2)); }); })}; invoke(t193438, NM(45), SITE(122288), t193439, uint32_t(2)); }); });
}
} }
(void)({ const Value t193448 = c2_81824; invoke(t193448, NM(119), SITE(122289), nullptr, uint32_t(0)); });
for (Walk t193449(({ Arr* t193450 = array(2); spread(t193450, A3_81856); spread(t193450, ({ const Value t193452 = ({ const Value t193451 = B14_81857; invoke(t193451, NM(74), SITE(122290), nullptr, uint32_t(0)); }); invoke(t193452, NM(59), SITE(122291), nullptr, uint32_t(0)); })); Value{t193450}; })); t193449.next();) { Value p_81862 = t193449.now();
(void)({ const Value t193453 = c2_81824; ({ const Value t193454[] = {({ const Value t193455 = P15_81823; ({ const Value t193456[] = {element(p_81862, 0.0)}; invoke(t193455, NM(477), SITE(122292), t193456, uint32_t(1)); }); }), ({ const Value t193457 = P15_81823; ({ const Value t193458[] = {element(p_81862, 1.0)}; invoke(t193457, NM(560), SITE(122293), t193458, uint32_t(1)); }); })}; invoke(t193453, NM(276), SITE(122294), t193454, uint32_t(2)); }); });
}
(void)({ const Value t193459 = c2_81824; invoke(t193459, NM(277), SITE(122295), nullptr, uint32_t(0)); });
if (less(d_81825, Value(0.9), 0)) {
{
(void)({ const Value t193462 = ({ const Value t193460 = P15_81823; ({ const Value t193461[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t193460, NM(178), SITE(122296), t193461, uint32_t(1)); }); }); set(c2_81824, NM(27), t193462, SITE(122297)); t193462; });
(void)({ const Value t193463 = c2_81824; invoke(t193463, NM(204), SITE(122298), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t193464 = g_81858; set(c2_81824, NM(27), t193464, SITE(122299)); t193464; });
(void)({ const Value t193465 = c2_81824; invoke(t193465, NM(204), SITE(122300), nullptr, uint32_t(0)); });
{ double q2_81863 = 0.0;
for (; (q2_81863 < 9.0); (q2_81863 = (q2_81863 + 1.0))) {
{
double s2_81864 = Jmod(num(get(i_81821, NM(492), SITE(122301))), 3.0); Value v_81865 = ({ Value t193467 = get(K2_81820, NM(502), SITE(122302)); f417(t193467, 0.06, q2_81863, Value(9.0), undefined); }); double a2_81866 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t193468[] = {Value(e_81855), Value(q2_81863), Value(7.0)}; call(G.hash_268, undefined, t193468, uint32_t(3)); }), v_81865)), 1.0)))); Value u_81867 = ({ const Value t193469[] = {Value(f13439(e_81855)), Value(f13439((e_81855 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t193470[] = {Value(e_81855), Value(q2_81863), Value(8.0)}; call(G.hash_268, undefined, t193470, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t193469, uint32_t(3)); }); const Value t193471 = listOf(f13438(((std::cos(a2_81866) * W9_81827) * 0.985), (15.0 + (std::sin(a2_81866) * 11.8)), u_81867, vx_81829, vy_81830)); Value px3_81868 = element(t193471, 0.0); Value py2_81869 = element(t193471, 1.0); double R6_81870 = ({ double t193474 = ({ double t193473 = (1.0 - num(u_81867)); (t193473 * (1.1 + (1.5 * num(({ const Value t193472[] = {Value(e_81855), Value(q2_81863), Value(9.0)}; call(G.hash_268, undefined, t193472, uint32_t(3)); }))))); }); (t193474 * num(get(P15_81823, NM(302), SITE(122303)))); }); double al_81871 = (lum2_81832 * ({ double t193475 = (num(v_81865) * 6.0); Jmin(Jmin(1.0, t193475), ((1.0 - num(v_81865)) * 6.0)); }));
if ((R6_81870 < 1.0)) {
continue;
}
(void)({ const Value t193476 = c2_81824; invoke(t193476, NM(35), SITE(122304), nullptr, uint32_t(0)); });
(void)({ const Value t193477 = c2_81824; ({ const Value t193478[] = {({ const Value t193479 = P15_81823; ({ const Value t193480[] = {px3_81868}; invoke(t193479, NM(477), SITE(122305), t193480, uint32_t(1)); }); }), ({ const Value t193481 = P15_81823; ({ const Value t193482[] = {py2_81869}; invoke(t193481, NM(560), SITE(122306), t193482, uint32_t(1)); }); })}; invoke(t193477, NM(187), SITE(122307), t193478, uint32_t(2)); }); });
(void)({ const Value t193483 = c2_81824; ({ const Value t193484[] = {Value(((-a2_81866) + (M_PI / 2.0)))}; invoke(t193483, NM(279), SITE(122308), t193484, uint32_t(1)); }); });
(void)({ const Value t193485 = c2_81824; ({ const Value t193486[] = {Value(1.0), Value(0.55)}; invoke(t193485, NM(188), SITE(122309), t193486, uint32_t(2)); }); });
(void)({ const Value t193487 = c2_81824; invoke(t193487, NM(119), SITE(122310), nullptr, uint32_t(0)); });
if ((s2_81864 == 0.0)) {
{ double k_81872 = 0.0;
for (; (k_81872 < 10.0); (k_81872 = (k_81872 + 1.0))) {
{
double b_81873 = ({ double t193490 = ({ double t193489 = (k_81872 / 10.0); (t193489 * G.TAU8_1155); }); (t193490 + (num(get(K2_81820, NM(502), SITE(122311))) * 0.3)); }); double rr2_81874 = (truthy(double(i32(k_81872) & i32(1.0))) ? (R6_81870 * 0.42) : R6_81870);
(void)({ const Value t193491 = c2_81824; ({ const Value t193492[] = {Value((std::cos(b_81873) * rr2_81874)), Value((std::sin(b_81873) * rr2_81874))}; invoke(t193491, NM(276), SITE(122312), t193492, uint32_t(2)); }); });
}
} }
} else {
if ((s2_81864 == 1.0)) {
{ double k_81875 = 0.0;
for (; (k_81875 <= 20.0); (k_81875 = (k_81875 + 1.0))) {
{
double b_81876 = ({ double t193494 = (k_81875 / 20.0); (t193494 * G.TAU8_1155); }); double rr2_81877 = (R6_81870 * (0.55 + (0.45 * std::fabs(std::cos((b_81876 * 2.5))))));
(void)({ const Value t193495 = c2_81824; ({ const Value t193496[] = {Value((std::cos(b_81876) * rr2_81877)), Value((std::sin(b_81876) * rr2_81877))}; invoke(t193495, NM(276), SITE(122313), t193496, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t193497 = c2_81824; ({ const Value t193498[] = {Value(0.0), Value(0.0), Value((R6_81870 * 0.8)), Value(0.0), Value(G.TAU8_1155)}; invoke(t193497, NM(275), SITE(122314), t193498, uint32_t(5)); }); });
}
}
(void)({ const Value t193499 = c2_81824; invoke(t193499, NM(277), SITE(122315), nullptr, uint32_t(0)); });
(void)({ const Value t193506 = ({ const Value t193500 = K2_81820; ({ const Value t193501[] = {({ const Value t193502 = K2_81820; ({ const Value t193503[] = {({ Value t193505 = G.HOT_3031; element(t193505, Jmod(({ double t193504 = q2_81863; (t193504 + e_81855); }), 5.0)); }), G.WHITE3_1156, Value(0.15)}; invoke(t193502, NM(556), SITE(122316), t193503, uint32_t(3)); }); }), Value(al_81871)}; invoke(t193500, NM(555), SITE(122317), t193501, uint32_t(2)); }); }); set(c2_81824, NM(27), t193506, SITE(122318)); t193506; });
(void)({ const Value t193507 = c2_81824; invoke(t193507, NM(204), SITE(122319), nullptr, uint32_t(0)); });
(void)({ const Value t193508 = c2_81824; invoke(t193508, NM(40), SITE(122320), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t193509 = P15_81823; ({ const Value t193510[] = {listed({A3_81856}), (truthy(e_81855) ? ({ const Value t193511 = K2_81820; ({ const Value t193512[] = {G.BLACK3_1158, Value(0.3)}; invoke(t193511, NM(555), SITE(122321), t193512, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_81855) ? 0.8 : Jmax(2.0, (0.7 * num(get(P15_81823, NM(302), SITE(122322)))))))}; invoke(t193509, NM(210), SITE(122323), t193510, uint32_t(3)); }); });
}
} }
for (Walk t193513(listed({Value((-1.0)), Value(1.0)})); t193513.next();) { Value s2_81878 = t193513.now();
{
(void)({ const Value t193514 = P15_81823; ({ const Value t193515[] = {listed({listed({listed({Value((num(s2_81878) * W9_81827)), Value(0.0)}), listed({Value((num(s2_81878) * W9_81827)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P15_81823, NM(302), SITE(122324))))))}; invoke(t193514, NM(210), SITE(122325), t193515, uint32_t(3)); }); });
(void)({ const Value t193516 = P15_81823; ({ const Value t193517[] = {listed({listed({listed({Value((num(s2_81878) * W9_81827)), Value(9.0)}), listed({Value((num(s2_81878) * (W9_81827 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t193516, NM(210), SITE(122326), t193517, uint32_t(3)); }); });
}
}
if (less(d_81825, Value(0.02), 1)) {
(void)({ const Value t193518[] = {K2_81820, ({ const Value t193519 = P15_81823; ({ const Value t193520[] = {Value(0.0)}; invoke(t193519, NM(477), SITE(122327), t193520, uint32_t(1)); }); }), ({ const Value t193521 = P15_81823; ({ const Value t193522[] = {Value(16.0)}; invoke(t193521, NM(560), SITE(122328), t193522, uint32_t(1)); }); }), Value((34.0 * num(get(P15_81823, NM(302), SITE(122329))))), ({ const Value t193523[] = {K2_81820, Value(Jmod(num(get(i_81821, NM(492), SITE(122330))), 5.0)), Value(12.0)}; call(G.hue2_2912, undefined, t193523, uint32_t(3)); }), Value((0.32 * num(d_81825)))}; call(G.glow2_2826, undefined, t193518, uint32_t(6)); });
}
(void)({ const Value t193524[] = {K2_81820, P15_81823, listed({f13440(0.0, W9_81827, vx_81829, vy_81830)}), get(G.NEON2_2822, NM(1107), SITE(122331)), Value(2.0)}; call(G.tube5_2827, undefined, t193524, uint32_t(5)); });
(void)({ const Value t193525 = P15_81823; ({ const Value t193526[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t193525, NM(210), SITE(122332), t193526, uint32_t(3)); }); });
(void)({ const Value t193527 = P15_81823; ({ const Value t193528[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t193527, NM(476), SITE(122333), t193528, uint32_t(5)); }); });
(void)({ const Value t193529[] = {K2_81820, P15_81823, TX(12971), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_2822, NM(1027), SITE(122334)), ({ const Value t193530[] = {K2_81820, get(i_81821, NM(492), SITE(122335))}; call(G.flick2_2829, undefined, t193530, uint32_t(2)); })}; call(G.word2_3027, undefined, t193529, uint32_t(8)); });
(void)({ const Value t193531[] = {K2_81820, P15_81823, ({ Value t193532 = listed({TX(12972), TX(12973), TX(12974)}); element(t193532, Jmod(num(get(i_81821, NM(492), SITE(122336))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_2822, NM(1655), SITE(122337))}; call(G.word2_3027, undefined, t193531, uint32_t(7)); });
Value l_81836 = Value(array());
{ double e_81879 = 0.0;
for (; (e_81879 < 15.0); (e_81879 = (e_81879 + 1.0))) {
(void)({ const Value t193534 = l_81836; ({ const Value t193535[] = {listed({Value(((num(({ const Value t193536[] = {get(i_81821, NM(492), SITE(122338)), Value(e_81879), Value(11.0)}; call(G.hash_268, undefined, t193536, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1912), {Value((less(({ const Value t193537[] = {Value(e_81879), Value(12.0)}; call(G.hash_268, undefined, t193537, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t193539 = listed({TX(500), TX(501), TX(1413), TX(500)}); element(t193539, double(i32((num(({ const Value t193538[] = {Value(e_81879), Value(13.0)}; call(G.hash_268, undefined, t193538, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t193541[] = {Value(e_81879), Value(14.0)}; call(G.hash_268, undefined, t193541, uint32_t(2)); }), Value(0.3), 0) ? TX(1074) : (less(({ const Value t193540[] = {Value(e_81879), Value(14.0)}; call(G.hash_268, undefined, t193540, uint32_t(2)); }), Value(0.8), 1) ? TX(1075) : ({ 0.0; undefined; })))})})}; invoke(t193534, NM(2), SITE(122339), t193535, uint32_t(1)); }); });
} }
(void)({ const Value t193542 = l_81836; ({ const Value t193543[] = {Value(function(w13442, "", 2, {K2_81820, i_81821}, 2))}; invoke(t193542, NM(21), SITE(122340), t193543, uint32_t(1)); }); });
(void)({ Value t193544 = get(G.NEON2_2822, NM(1107), SITE(122341)); Value t193545 = get(G.NEON2_2822, NM(24), SITE(122342)); f2929(K2_81820, P15_81823, 23.0, 22.0, 15.0, t193544, t193545, TX(12975), get(i_81821, NM(492), SITE(122343))); });
(void)({ Value t193546 = get(G.NEON2_2822, NM(1655), SITE(122344)); Value t193547 = get(G.NEON2_2822, NM(1027), SITE(122345)); f2929(K2_81820, P15_81823, (-45.0), 22.0, 13.0, t193546, t193547, TX(12976), add(get(i_81821, NM(492), SITE(122346)), Value(3.0))); });
return undefined;
}
// neonyard 96502
Value w13443(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81883 = c[0]; Value i_81884 = c[1]; Value T6_81885 = c[2]; 
Value P15_81886 = ({ const Value t193559[] = {K2_81883, T6_81885}; call(G.kit4_3020, undefined, t193559, uint32_t(2)); }); Value d_81887 = get(get(K2_81883, NM(207), SITE(122352)), NM(65), SITE(122353));
(void)({ const Value t193560 = P15_81886; ({ const Value t193561[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t193560, NM(562), SITE(122354), t193561, uint32_t(3)); }); });

(void)f13444(TX(12977), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K2_81883, P15_81886, d_81887);
(void)f13444(TX(2089), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K2_81883, P15_81886, d_81887);
(void)({ const Value t193562 = P15_81886; ({ const Value t193563[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t193562, NM(210), SITE(122355), t193563, uint32_t(3)); }); });
(void)({ const Value t193564 = P15_81886; ({ const Value t193565[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t193564, NM(562), SITE(122356), t193565, uint32_t(2)); }); });
(void)({ const Value t193566[] = {K2_81883, P15_81886, TX(12978), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_2822, NM(1655), SITE(122357)), ({ const Value t193567[] = {K2_81883, Value(3.0)}; call(G.flick2_2829, undefined, t193567, uint32_t(2)); })}; call(G.word2_3027, undefined, t193566, uint32_t(8)); });
Value st6_81889 = ({ const Value t193568[] = {Value(16.0), Value(function(w13445, "", 1, {}, 2))}; call(G.ring2_3029, undefined, t193568, uint32_t(2)); });
(void)({ const Value t193569 = P15_81886; ({ const Value t193570[] = {st6_81889, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t193569, NM(562), SITE(122358), t193570, uint32_t(2)); }); });
(void)({ const Value t193571[] = {K2_81883, P15_81886, listed({st6_81889}), get(G.NEON2_2822, NM(1107), SITE(122359)), Value(1.4)}; call(G.tube5_2827, undefined, t193571, uint32_t(5)); });
(void)f13444(TX(12123), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K2_81883, P15_81886, d_81887);
(void)({ const Value t193572 = P15_81886; ({ const Value t193573[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t193572, NM(562), SITE(122360), t193573, uint32_t(2)); }); });
(void)({ const Value t193574 = P15_81886; ({ const Value t193575[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t193574, NM(562), SITE(122361), t193575, uint32_t(2)); }); });
(void)({ const Value t193576[] = {K2_81883, P15_81886, TX(2084), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_2822, NM(24), SITE(122362)), ({ const Value t193577[] = {K2_81883, Value(9.0)}; call(G.flick2_2829, undefined, t193577, uint32_t(2)); })}; call(G.word2_3027, undefined, t193576, uint32_t(8)); });
(void)({ const Value t193578 = P15_81886; ({ const Value t193579[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t193578, NM(210), SITE(122363), t193579, uint32_t(3)); }); });
(void)({ const Value t193580 = P15_81886; ({ const Value t193581[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t193580, NM(562), SITE(122364), t193581, uint32_t(2)); }); });
{ double e_81901 = 0.0;
for (; (e_81901 < 8.0); (e_81901 = (e_81901 + 1.0))) {
(void)({ const Value t193583 = P15_81886; ({ const Value t193584[] = {Value((23.8 + (e_81901 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_81901 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t193585 = (num(get(K2_81883, NM(502), SITE(122365))) * 2.6); (t193585 - e_81901); })))))}; invoke(t193583, NM(133), SITE(122366), t193584, uint32_t(5)); }); });
} }
(void)({ const Value t193586 = P15_81886; ({ const Value t193587[] = {({ Arr* t193588 = array(2); t193588->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t193588, ({ const Value t193589 = global(NM(122), SITE(122367)); ({ const Value t193590[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w13446, "", 2, {}, 2))}; invoke(t193589, NM(123), SITE(122368), t193590, uint32_t(2)); }); })); Value{t193588}; }), ({ const Value t193591 = K2_81883; ({ const Value t193592[] = {get(get(K2_81883, NM(207), SITE(122369)), NM(49), SITE(122370)), Value(0.4)}; invoke(t193591, NM(555), SITE(122371), t193592, uint32_t(2)); }); }), Value(0.8)}; invoke(t193586, NM(210), SITE(122372), t193587, uint32_t(3)); }); });
(void)({ const Value t193593[] = {K2_81883, i_81884, Value((num(get(i_81884, NM(493), SITE(122373))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(276), {Value(1.0), TX(1075)})}), listed({Value((-4.6)), made(SHAPE(1579), {Value((-1.0)), TX(1413)})}), listed({Value(9.0), made(SHAPE(272), {Value(1.0)})})})}; call(G.people4_3023, undefined, t193593, uint32_t(4)); });
return undefined;
}
// function 96539
Value w13446(const Call& c) { (void)c;     Value __81902 = c[0]; Value e_81903 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_81903) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_81903) * 4.0))), Value(1.9)})});
}
// rimpoint 96573
Value w13450(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81926 = c[0]; Value i_81927 = c[1]; Value T6_81928 = c[2]; 
Value P15_81929 = ({ const Value t193678[] = {K2_81926, ({ const Value t193679[] = {K2_81926, i_81927, T6_81928}; call(G.atRoad_3022, undefined, t193679, uint32_t(3)); })}; call(G.kit4_3020, undefined, t193678, uint32_t(2)); });
for (Walk t193680(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t193680.next();) { const Value t193681 = listOf(t193680.now()); Value a2_81930 = element(t193681, 0.0); Value h4_81931 = element(t193681, 1.0); Value n3_81932 = element(t193681, 2.0);
(void)({ const Value t193682 = P15_81929; ({ const Value t193683[] = {a2_81930, Value((-0.2)), h4_81931, TX(541), n3_81932}; invoke(t193682, NM(574), SITE(122426), t193683, uint32_t(5)); }); });
}
(void)({ const Value t193684 = P15_81929; ({ const Value t193685[] = {({ Arr* t193686 = array(5); t193686->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t193686->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t193686->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t193686->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t193686, ({ const Value t193687 = global(NM(122), SITE(122427)); ({ const Value t193688[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13451, "", 2, {}, 2))}; invoke(t193687, NM(123), SITE(122428), t193688, uint32_t(2)); }); })); Value{t193686}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P15_81929, NM(302), SITE(122429))))))}; invoke(t193684, NM(210), SITE(122430), t193685, uint32_t(3)); }); });
(void)({ const Value t193689 = P15_81929; ({ const Value t193690[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t193689, NM(210), SITE(122431), t193690, uint32_t(3)); }); });
(void)({ const Value t193691 = P15_81929; ({ const Value t193692[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t193691, NM(562), SITE(122432), t193692, uint32_t(2)); }); });
(void)({ const Value t193693 = P15_81929; ({ const Value t193694[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t193693, NM(562), SITE(122433), t193694, uint32_t(2)); }); });
(void)({ const Value t193695 = P15_81929; ({ const Value t193696[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P15_81929, NM(190), SITE(122434)), Value(1.2)}; invoke(t193695, NM(210), SITE(122435), t193696, uint32_t(3)); }); });
(void)({ const Value t193697[] = {K2_81926, i_81927, Value((num(get(i_81927, NM(493), SITE(122436))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(276), {Value(1.0), TX(1075)})}), listed({Value((-2.4)), made(SHAPE(1579), {Value(1.0), TX(500)})}), listed({Value(0.6), made(SHAPE(1579), {Value((-1.0)), TX(1413)})}), listed({Value(4.6), made(SHAPE(1579), {Value(1.0), TX(1076)})}), listed({Value(7.4), made(SHAPE(1902), {Value(1.0), Value(2.0), TX(12951)})}), listed({Value(8.3), made(SHAPE(1949), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_3023, undefined, t193697, uint32_t(4)); });
return undefined;
}
// many2 97407
Value w13492(const Call& c) { (void)c;     Value l_82102 = c[0]; Value wood5_82103 = c[1]; 
return ({ const Value t194059 = global(NM(50), SITE(122679)); ({ const Value t194060[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1875), {l_82102, wood5_82103})}; invoke(t194059, NM(55), SITE(122680), t194060, uint32_t(2)); }); });
}
// h4 97608
Value f13524(Value n3_82344, Value s2_82339) { Globals& G = *now_; 
return ({ const Value t194329[] = {s2_82339, n3_82344}; call(G.hash_268, undefined, t194329, uint32_t(2)); });
}
// hyenas 98058
Value w13604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82601 = c[0]; Value q2_82602 = c[1]; Value T6_82603 = c[2]; 
(void)f2982(K2_82601, q2_82602, T6_82603, TX(1550), ({ const Value t194721[] = {T6_82603, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t194721, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_82604 = 0.0;
for (; (j_82604 < 1.0); (j_82604 = (j_82604 + 1.0))) {
(void)f2988(K2_82601, q2_82602, T6_82603, 10.0, 0.8);
} }
return undefined;
}
// function 98070
Value w13609(const Call& c) { (void)c;   const Value T6_82614 = c.fn->held_()[0];  Value o_82616 = c[0]; 
return ({ const Value t194741 = T6_82614; ({ const Value t194742[] = {o_82616}; invoke(t194741, NM(204), SITE(122944), t194742, uint32_t(1)); }); });
}
// deadpan 99190
Value w13745(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83376 = c[0]; Value i_83377 = c[1]; Value T6_83378 = c[2]; 
if (!truthy(({ const Value t197125[] = {K2_83376, i_83377, Value((-46.0)), Value(46.0)}; call(G.wide2_3118, undefined, t197125, uint32_t(4)); }))) {
return undefined;
}
const Value t197126 = K2_83376; needObject(t197126); Value c2_83379 = get(t197126, NM(186), SITE(124551));
(void)({ const Value t197127 = c2_83379; invoke(t197127, NM(119), SITE(124552), nullptr, uint32_t(0)); });
(void)({ const Value t197128 = c2_83379; ({ const Value t197129[] = {get(T6_83378, NM(477), SITE(124553)), add(get(T6_83378, NM(8), SITE(124554)), Value(1.0)), Value((46.0 * num(get(T6_83378, NM(302), SITE(124555))))), Value(Jmax(3.0, (1.3 * num(get(T6_83378, NM(302), SITE(124556)))))), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t197128, NM(324), SITE(124557), t197129, uint32_t(7)); }); });
(void)({ const Value t197132 = ({ const Value t197130 = T6_83378; ({ const Value t197131[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t197130, NM(559), SITE(124558), t197131, uint32_t(1)); }); }); set(c2_83379, NM(27), t197132, SITE(124559)); t197132; });
(void)({ const Value t197133 = c2_83379; invoke(t197133, NM(204), SITE(124560), nullptr, uint32_t(0)); });
{ Box* e_83380 = box(Value(0.0));
for (bool t197134 = false;; t197134 = true) { if (t197134) { e_83380 = box(e_83380->v); (e_83380->v = Value((num(e_83380->v) + 1.0)));
 } if (!less(e_83380->v, Value(7.0), 0)) break;
{
Value P15_83381 = ({ const Value t197135[] = {K2_83376, i_83377, T6_83378, Value(({ double t197138 = ((-38.0) + (num(e_83380->v) * 12.0)); (t197138 + (8.0 * num(({ const Value t197136 = T6_83378; ({ const Value t197137[] = {e_83380->v}; invoke(t197136, NM(61), SITE(124561), t197137, uint32_t(1)); }); })))); }))}; call(G.at9_3117, undefined, t197135, uint32_t(4)); }); double h4_83383 = ({ double t197140 = (3.0 + ({ double t197139 = (4.4 * num(f13746(1.0, i_83377, e_83380))); (t197139 * num(f13746(1.0, i_83377, e_83380))); })); (t197140 + (1.2 * num(f13746(2.0, i_83377, e_83380)))); }); double d_83384 = (less(f13746(3.0, i_83377, e_83380), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_83385 = ({ const Value t197141 = T6_83378; ({ const Value t197142[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t197141, NM(559), SITE(124562), t197142, uint32_t(1)); }); }); double lean6_83386 = ((num(f13746(4.0, i_83377, e_83380)) - 0.5) * 1.5); Value l_83387 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean6_83386 * 0.3) + (0.2 * d_83384))), Value((h4_83383 * 0.4))}), listed({Value(((lean6_83386 * 0.8) - (0.2 * d_83384))), Value((h4_83383 * 0.74))}), listed({Value(lean6_83386), Value(h4_83383)})})});
{ double b_83389 = 0.0; double nb_83390 = (2.0 + double(i32((num(f13746(5.0, i_83377, e_83380)) * 4.0)) | i32(0.0)));
for (; (b_83389 < nb_83390); (b_83389 = (b_83389 + 1.0))) {
{
double o_83391 = (truthy(double(i32(b_83389) & i32(1.0))) ? (-d_83384) : d_83384); double y02_83392 = (h4_83383 * ({ double t197144 = (0.34 + (0.13 * b_83389)); (t197144 + (0.08 * num(f13746((10.0 + b_83389), i_83377, e_83380)))); })); double x02_83393 = (lean6_83386 * Jpow((y02_83392 / h4_83383), 1.3)); double r12_83394 = ({ double t197145 = (0.9 + (1.5 * num(f13746((20.0 + b_83389), i_83377, e_83380)))); (t197145 * (1.0 - (0.1 * b_83389))); }); double up6_83395 = (h4_83383 * (0.1 + (0.24 * num(f13746((30.0 + b_83389), i_83377, e_83380)))));
(void)({ const Value t197146 = l_83387; ({ const Value t197147[] = {listed({listed({Value(x02_83393), Value(y02_83392)}), listed({Value((x02_83393 + ((o_83391 * r12_83394) * 0.55))), Value((y02_83392 + (up6_83395 * 0.35)))}), listed({Value((x02_83393 + (o_83391 * r12_83394))), Value((y02_83392 + up6_83395))})})}; invoke(t197146, NM(2), SITE(124563), t197147, uint32_t(1)); }); });
if (less(f13746((40.0 + b_83389), i_83377, e_83380), Value(0.6), 0)) {
(void)({ const Value t197148 = l_83387; ({ const Value t197149[] = {listed({listed({Value((x02_83393 + ((o_83391 * r12_83394) * 0.55))), Value((y02_83392 + (up6_83395 * 0.35)))}), listed({Value((x02_83393 + ((o_83391 * r12_83394) * 1.35))), Value((y02_83392 + (up6_83395 * 0.45)))})})}; invoke(t197148, NM(2), SITE(124564), t197149, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t197150 = P15_83381; ({ const Value t197151[] = {listed({element(l_83387, 0.0)}), w_83385, Value(Jmax(1.6, ({ double t197152 = (0.2 + (0.16 * num(f13746(6.0, i_83377, e_83380)))); (t197152 * num(get(P15_83381, NM(302), SITE(124565)))); })))}; invoke(t197150, NM(210), SITE(124566), t197151, uint32_t(3)); }); });
(void)({ const Value t197153 = P15_83381; ({ const Value t197154[] = {({ const Value t197155 = l_83387; ({ const Value t197156[] = {Value(1.0)}; invoke(t197155, NM(74), SITE(124567), t197156, uint32_t(1)); }); }), w_83385, Value(Jmax(1.1, (0.15 * num(get(P15_83381, NM(302), SITE(124568))))))}; invoke(t197153, NM(210), SITE(124569), t197154, uint32_t(3)); }); });
if (less(f13746(7.0, i_83377, e_83380), Value(0.3), 0)) {
(void)({ const Value t197157 = P15_83381; ({ const Value t197158[] = {listed({listed({listed({Value((2.2 * d_83384)), Value(0.15)}), listed({Value((4.6 * d_83384)), Value(0.3)}), listed({Value((5.4 * d_83384)), Value(0.9)})})}), w_83385, Value(Jmax(1.2, (0.2 * num(get(P15_83381, NM(302), SITE(124570))))))}; invoke(t197157, NM(210), SITE(124571), t197158, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t197159 = T6_83378; ({ const Value t197160[] = {Value(3.0)}; invoke(t197159, NM(61), SITE(124572), t197160, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t197161[] = {K2_83376, ({ const Value t197162[] = {K2_83376, get(i_83377, NM(492), SITE(124573)), Value(0.0)}; call(G.day10_3080, undefined, t197162, uint32_t(3)); }), Value(function(w13747, "", 0, {K2_83376, i_83377}, 2))}; call(G.show_3082, undefined, t197161, uint32_t(3)); });
}
return undefined;
}
// function 99825
Value w13787(const Call& c) { (void)c;   const Value K2_83563 = c.fn->held_()[0]; const Value i_83564 = c.fn->held_()[1];   
return ({ const Value t197775 = get(K2_83563, NM(500), SITE(124967)); ({ const Value t197776[] = {get(i_83564, NM(103), SITE(124968))}; invoke(t197775, NM(42), SITE(124969), t197776, uint32_t(1)); }); });
}
// kiosk 100133
Value w13830(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83716 = c[0]; 
const Value t198110 = S44_83716; needObject(t198110); Value P15_83717 = get(t198110, NM(876), SITE(125162)); Value mat5_83718 = get(t198110, NM(559), SITE(125163)); Value K2_83719 = get(t198110, NM(1195), SITE(125164)); Value q2_83720 = ({ Value t198111 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t198111, double(i32(num(get(S44_83716, NM(495), SITE(125165)))) & i32(3.0))); }); double w_83721 = 2.3;
(void)({ const Value t198112 = P15_83717; ({ const Value t198113[] = {Value(((-w_83721) / 2.0)), Value(0.08), Value(w_83721), Value(2.3), ({ const Value t198114[] = {q2_83720}; call(mat5_83718, undefined, t198114, uint32_t(1)); })}; invoke(t198112, NM(476), SITE(125166), t198113, uint32_t(5)); }); });
(void)({ const Value t198115 = P15_83717; ({ const Value t198116[] = {Value((((-w_83721) / 2.0) + 0.25)), Value(1.0), Value((w_83721 - 0.5)), Value(0.85), ({ const Value t198117 = K2_83719; ({ const Value t198118[] = {({ const Value t198119 = K2_83719; ({ const Value t198120[] = {({ const Value t198121 = get(K2_83719, NM(207), SITE(125167)); ({ const Value t198122[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t198121, NM(193), SITE(125168), t198122, uint32_t(1)); }); }), G.WARM14_3134, Value(({ double t198123 = (0.75 * num(get(S44_83716, NM(66), SITE(125169)))); (t198123 * (0.3 + (0.7 * num(get(S44_83716, NM(143), SITE(125170)))))); }))}; invoke(t198119, NM(556), SITE(125171), t198120, uint32_t(3)); }); })}; invoke(t198117, NM(555), SITE(125172), t198118, uint32_t(1)); }); })}; invoke(t198115, NM(476), SITE(125173), t198116, uint32_t(5)); }); });
(void)({ const Value t198124 = P15_83717; ({ const Value t198125[] = {listed({listed({Value((((-w_83721) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_83721) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_83721 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_83721 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t198126[] = {({ const Value t198127 = q2_83720; ({ const Value t198128[] = {Value(function(w13831, "", 1, {}, 2))}; invoke(t198127, NM(16), SITE(125174), t198128, uint32_t(1)); }); })}; call(mat5_83718, undefined, t198126, uint32_t(1)); })}; invoke(t198124, NM(562), SITE(125175), t198125, uint32_t(2)); }); });
(void)({ const Value t198129 = P15_83717; ({ const Value t198130[] = {Value((((-w_83721) / 2.0) - 0.1)), Value(2.36), Value((w_83721 + 0.2)), Value(0.5), ({ const Value t198131[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_83718, undefined, t198131, uint32_t(1)); })}; invoke(t198129, NM(476), SITE(125176), t198130, uint32_t(5)); }); });
(void)({ const Value t198132 = P15_83717; ({ const Value t198133[] = {(less(({ const Value t198134 = S44_83716; ({ const Value t198135[] = {Value(5.0)}; invoke(t198134, NM(61), SITE(125177), t198135, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13106) : TX(13107)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t198136 = K2_83719; ({ const Value t198137[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t198136, NM(555), SITE(125178), t198137, uint32_t(2)); }); })}; invoke(t198132, NM(39), SITE(125179), t198133, uint32_t(5)); }); });
if (truthy(get(S44_83716, NM(34), SITE(125180)))) {
(void)({ const Value t198138 = P15_83717; ({ const Value t198139[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t198140[] = {S44_83716, Value(0.2)}; call(G.K__3144, undefined, t198140, uint32_t(2)); }), Value(0.7)}; invoke(t198138, NM(210), SITE(125181), t198139, uint32_t(3)); }); });
}
(void)({ const Value t198141 = S44_83716; ({ const Value t198142[] = {Value(function(w13832, "", 0, {K2_83719, S44_83716}, 2))}; invoke(t198141, NM(233), SITE(125182), t198142, uint32_t(1)); }); });
(void)({ const Value t198143[] = {S44_83716, Value(2.1), q2_83720, made(SHAPE(1313), {Value(1.1)})}; call(G.sunshade_7668, undefined, t198143, uint32_t(4)); });
(void)({ const Value t198144 = S44_83716; ({ const Value t198145[] = {Value(0.0), Value(1.8)}; invoke(t198144, NM(1664), SITE(125183), t198145, uint32_t(2)); }); });
return undefined;
}
// function 100282
Value w13851(const Call& c) { (void)c;   const Value S44_83781 = c.fn->held_()[0];   
{ double e_83785 = 0.0;
for (; (e_83785 < 3.0); (e_83785 = (e_83785 + 1.0))) {
(void)({ double t198364 = ((-1.1) + (e_83785 * 1.0)); Value t198365 = ((e_83785 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f3044(S44_83781, t198364, 0.94, 0.98, 0.46, t198365, 5.0, (e_83785 * 11.0)); });
} }
(void)({ const Value t198366 = S44_83781; ({ const Value t198367[] = {Value(2.6), made(SHAPE(2072), {Value(0.0), Value((-1.0))})}; invoke(t198366, NM(505), SITE(125300), t198367, uint32_t(2)); }); });
return undefined;
}
// X 100657
double f13902(double u_84010, double bend4_84003) { 
return ((bend4_84003 * u_84010) * u_84010);
}
// put7 100729
Value f13911(double n3_84085, double w_84086, double y_84087, double rx_84088, double ry_84089, double k_84090, Value low9_84071, Value m3_84075, Value s2_84069, Value wide4_84072, double form2_84070, double lean6_84073) { Globals& G = *now_; 
{ double i_84091 = 0.0;
for (; (i_84091 < n3_84085); (i_84091 = (i_84091 + 1.0))) {
{
double u_84092 = ((n3_84085 > 1.0) ? ((((i_84091 + 0.5) / n3_84085) * 2.0) - 1.0) : 0.0); Value v_84093 = ({ const Value t198957[] = {low9_84071, Value(1.0), Value(y_84087)}; call(G.mix3_265, undefined, t198957, uint32_t(3)); });
(void)({ const Value t198958 = m3_84075; ({ const Value t198959[] = {({ const Value t198960[] = {Value((({ double t198961 = (num(s2_84069) * 11.0); (t198961 + i_84091); }) + k_84090)), Value(({ double t198964 = ({ double t198962 = f13910(v_84093, form2_84070, lean6_84073); (t198962 + ((u_84092 * w_84086) * num(wide4_84072))); }); (t198964 + (0.05 * (num(({ const Value t198963[] = {s2_84069, Value(i_84091), Value(k_84090)}; call(G.hash_268, undefined, t198963, uint32_t(3)); })) - 0.5))); })), Value((num(add(v_84093, Value((0.09 * (num(({ const Value t198965[] = {s2_84069, Value(i_84091), Value((k_84090 + 1.0))}; call(G.hash_268, undefined, t198965, uint32_t(3)); })) - 0.5))))) - ((0.06 * u_84092) * u_84092))), Value((rx_84088 * (0.8 + (0.4 * num(({ const Value t198966[] = {s2_84069, Value(i_84091), Value((k_84090 + 2.0))}; call(G.hash_268, undefined, t198966, uint32_t(3)); })))))), Value((ry_84089 * (0.85 + (0.3 * num(({ const Value t198967[] = {s2_84069, Value(i_84091), Value((k_84090 + 3.0))}; call(G.hash_268, undefined, t198967, uint32_t(3)); })))))), Value(13.0), Value(0.24)}; call(G.blob2_3187, undefined, t198960, uint32_t(7)); })}; invoke(t198958, NM(2), SITE(125605), t198959, uint32_t(1)); }); });
}
} }
return undefined;
}
// ropebridge 105688
Value w14228(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86431 = c[0]; Value i_86432 = c[1]; Value T6_86433 = c[2]; 
Value P15_86434 = ({ const Value t205499[] = {K2_86431, T6_86433, ({ const Value t205500[] = {T6_86433}; call(G.flip2_3293, undefined, t205500, uint32_t(1)); })}; call(G.P02_3290, undefined, t205499, uint32_t(3)); }); Value st6_86435 = ({ const Value t205501 = T6_86433; ({ const Value t205502[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t205501, NM(559), SITE(129678), t205502, uint32_t(1)); }); });
(void)({ const Value t205503 = P15_86434; ({ const Value t205504[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st6_86435}; invoke(t205503, NM(476), SITE(129679), t205504, uint32_t(5)); }); });
{ double e_86436 = (-4.0);
for (; (e_86436 < 5.0); (e_86436 = (e_86436 + 1.0))) {
(void)({ const Value t205506 = P15_86434; ({ const Value t205507[] = {Value(((e_86436 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st6_86435}; invoke(t205506, NM(476), SITE(129680), t205507, uint32_t(5)); }); });
} }
(void)({ const Value t205508 = P15_86434; ({ const Value t205509[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st6_86435}; invoke(t205508, NM(562), SITE(129681), t205509, uint32_t(2)); }); });
(void)({ const Value t205510 = P15_86434; ({ const Value t205511[] = {({ const Value t205514 = ({ const Value t205512 = global(NM(122), SITE(129682)); ({ const Value t205513[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14229, "", 2, {}, 2))}; invoke(t205512, NM(123), SITE(129683), t205513, uint32_t(2)); }); }); ({ const Value t205515[] = {({ const Value t205516 = global(NM(122), SITE(129684)); ({ const Value t205517[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14230, "", 2, {}, 2))}; invoke(t205516, NM(123), SITE(129685), t205517, uint32_t(2)); }); })}; invoke(t205514, NM(358), SITE(129686), t205515, uint32_t(1)); }); }), ({ const Value t205518 = T6_86433; ({ const Value t205519[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t205518, NM(559), SITE(129687), t205519, uint32_t(1)); }); }), Value(1.0)}; invoke(t205510, NM(210), SITE(129688), t205511, uint32_t(3)); }); });
if (less(get(get(K2_86431, NM(207), SITE(129689)), NM(65), SITE(129690)), Value(0.01), 1)) {
(void)({ const Value t205520[] = {K2_86431, P15_86434, ({ Arr* t205521 = array(2); t205521->push(listed({Value(0.0), Value(46.0)})); spread(t205521, ({ const Value t205522 = global(NM(122), SITE(129691)); ({ const Value t205523[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14231, "", 2, {}, 2))}; invoke(t205522, NM(123), SITE(129692), t205523, uint32_t(2)); }); })); Value{t205521}; }), G.WARM17_3286, Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t205520, uint32_t(6)); });
}
return undefined;
}
// squarefire 105892
Value w14251(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86597 = c[0]; Value i_86598 = c[1]; Value T6_86599 = c[2]; 
Value P15_86600 = ({ const Value t206021[] = {K2_86597, i_86598, T6_86599}; call(G.PT2_3291, undefined, t206021, uint32_t(3)); }); const Value t206022 = K2_86597; needObject(t206022); Value L5_86601 = get(t206022, NM(207), SITE(129962)); Value c2_86602 = get(t206022, NM(186), SITE(129963)); Value time_86603 = get(t206022, NM(502), SITE(129964)); double t_86604 = Jmod((Jmod(num(get(get(K2_86597, NM(268), SITE(129965)), NM(174), SITE(129966))), 24.0) + 24.0), 24.0); Value eve6_86605 = ({ Value t206025 = ({ const Value t206023[] = {Value(t_86604), Value(16.5), Value(18.5)}; call(G.ease_267, undefined, t206023, uint32_t(3)); }); add(t206025, Value(((t_86604 < 6.0) ? (1.0 - num(({ const Value t206024[] = {Value(t_86604), Value(0.6), Value(2.0)}; call(G.ease_267, undefined, t206024, uint32_t(3)); }))) : 0.0))); });
{ double y_86606 = 1.0;
for (; (y_86606 >= 0.0); (y_86606 = (y_86606 - 1.0))) {
{ double e_86607 = 0.0;
for (; (e_86607 < 7.0); (e_86607 = (e_86607 + 1.0))) {
{
double a2_86608 = ({ double t206028 = ((-23.0) + (e_86607 * 6.6)); (t206028 + (y_86606 * 3.0)); }); double b_86609 = (y_86606 * 1.5);
(void)({ const Value t206029 = P15_86600; ({ const Value t206030[] = {listed({listed({listed({Value(a2_86608), Value(b_86609)}), listed({Value(a2_86608), Value((b_86609 + 2.4))})}), listed({listed({Value((a2_86608 + 5.0)), Value(b_86609)}), listed({Value((a2_86608 + 5.0)), Value((b_86609 + 2.4))})})}), ({ const Value t206031 = T6_86599; ({ const Value t206032[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t206031, NM(559), SITE(129967), t206032, uint32_t(1)); }); }), Value(1.0)}; invoke(t206029, NM(210), SITE(129968), t206030, uint32_t(3)); }); });
(void)({ const Value t206033 = P15_86600; ({ const Value t206034[] = {listed({listed({Value((a2_86608 - 0.3)), Value((b_86609 + 2.3))}), listed({Value(a2_86608), Value((b_86609 + 3.0))}), listed({Value((a2_86608 + 5.0)), Value((b_86609 + 3.0))}), listed({Value((a2_86608 + 5.3)), Value((b_86609 + 2.3))})}), ({ const Value t206035 = T6_86599; ({ const Value t206036[] = {({ Value t206038 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t206038, Jmod(({ double t206037 = e_86607; (t206037 + y_86606); }), 3.0)); })}; invoke(t206035, NM(559), SITE(129969), t206036, uint32_t(1)); }); })}; invoke(t206033, NM(562), SITE(129970), t206034, uint32_t(2)); }); });
(void)({ const Value t206039 = P15_86600; ({ const Value t206040[] = {Value((a2_86608 + 0.3)), Value(b_86609), Value(4.4), Value(0.9), ({ const Value t206041 = T6_86599; ({ const Value t206042[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t206041, NM(559), SITE(129971), t206042, uint32_t(1)); }); })}; invoke(t206039, NM(476), SITE(129972), t206040, uint32_t(5)); }); });
{ double k_86610 = 0.0;
for (; (k_86610 < 7.0); (k_86610 = (k_86610 + 1.0))) {
(void)({ const Value t206044 = P15_86600; ({ const Value t206045[] = {Value(((a2_86608 + 0.6) + (k_86610 * 0.62))), Value((b_86609 + 1.08)), Value(0.2), ({ const Value t206046 = T6_86599; ({ const Value t206047[] = {({ Value t206049 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(159.0), Value(99.0)})}); element(t206049, Jmod(({ double t206048 = e_86607; (t206048 + double(i32(k_86610) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t206046, NM(559), SITE(129973), t206047, uint32_t(1)); }); }), Value(false)}; invoke(t206044, NM(349), SITE(129974), t206045, uint32_t(5)); }); });
} }
if (less(get(L5_86601, NM(65), SITE(129975)), Value(0.01), 1)) {
{
(void)({ const Value t206053 = ({ const Value t206050 = K2_86597; ({ const Value t206051[] = {G.WARM17_3286, Value(({ double t206052 = (0.3 * num(eve6_86605)); (t206052 * num(get(L5_86601, NM(65), SITE(129976)))); }))}; invoke(t206050, NM(555), SITE(129977), t206051, uint32_t(2)); }); }); set(c2_86602, NM(27), t206053, SITE(129978)); t206053; });
(void)({ const Value t206054 = c2_86602; ({ const Value t206055[] = {({ const Value t206056 = P15_86600; ({ const Value t206057[] = {Value(a2_86608)}; invoke(t206056, NM(477), SITE(129979), t206057, uint32_t(1)); }); }), ({ const Value t206058 = P15_86600; ({ const Value t206059[] = {Value((b_86609 + 2.3))}; invoke(t206058, NM(560), SITE(129980), t206059, uint32_t(1)); }); }), Value((5.0 * num(get(T6_86599, NM(302), SITE(129981))))), Value((2.3 * num(get(T6_86599, NM(302), SITE(129982)))))}; invoke(t206054, NM(46), SITE(129983), t206055, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_86605, Value(0.05), 1)) {
{ double j_86611 = 0.0;
for (; (j_86611 < 4.0); (j_86611 = (j_86611 + 1.0))) {
{ double e_86612 = 0.0;
for (; (e_86612 < 6.0); (e_86612 = (e_86612 + 1.0))) {
{
Value u_86613 = ({ double t206062 = e_86612; f417(time_86603, 0.13, t206062, Value(6.0), Value((j_86611 * 0.1))); });
(void)({ Value t206072 = ({ const Value t206063 = P15_86600; ({ const Value t206064[] = {Value(({ double t206065 = ((-18.0) + (j_86611 * 12.0)); (t206065 + (3.0 * num(u_86613))); }))}; invoke(t206063, NM(477), SITE(129984), t206064, uint32_t(1)); }); }); Value t206073 = ({ const Value t206066 = P15_86600; ({ const Value t206067[] = {Value((2.6 + (9.0 * num(u_86613))))}; invoke(t206066, NM(560), SITE(129985), t206067, uint32_t(1)); }); }); double t206074 = ({ double t206068 = (0.6 + (2.8 * num(u_86613))); (t206068 * num(get(T6_86599, NM(302), SITE(129986)))); }); Value t206075 = ({ const Value t206069 = K2_86597; ({ const Value t206070[] = {get(L5_86601, NM(579), SITE(129987)), G.WARM17_3286, Value((0.4 * num(get(L5_86601, NM(65), SITE(129988)))))}; invoke(t206069, NM(556), SITE(129989), t206070, uint32_t(3)); }); }); double t206076 = ({ double t206071 = (0.4 * num(eve6_86605)); (t206071 * (1.0 - num(u_86613))); }); f425(c2_86602, t206072, t206073, t206074, t206075, Value(t206076), Value(e_86612)); });
}
} }
} }
}
{ double e_86614 = 0.0;
for (; (e_86614 < 11.0); (e_86614 = (e_86614 + 1.0))) {
(void)({ double t206084 = ({ double t206080 = ({ double t206078 = (num(get(i_86598, NM(103), SITE(129990))) - 24.0); (t206078 + (e_86614 * 4.8)); }); (t206080 + (1.8 * std::sin(({ double t206079 = (num(time_86603) * 0.14); (t206079 + (e_86614 * 2.0)); })))); }); double t206085 = (num(get(i_86598, NM(493), SITE(129991))) - 2.0); Value t206086 = ({ Value t206081 = get(i_86598, NM(492), SITE(129992)); add(t206081, Value(e_86614)); }); double t206087 = ((std::cos(({ double t206082 = (num(time_86603) * 0.14); (t206082 + (e_86614 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3254(K2_86597, Value(t206084), Value(t206085), t206086, Value(t206087), (truthy(Jmod(e_86614, 3.0)) ? Value(({ double t206083 = (num(time_86603) * 2.4); (t206083 + e_86614); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L5_86601, NM(65), SITE(129993)), Value(0.01), 1)) {
{
(void)({ const Value t206088[] = {K2_86597, P15_86600, ({ const Value t206089 = global(NM(122), SITE(129994)); ({ const Value t206090[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14252, "", 2, {}, 2))}; invoke(t206089, NM(123), SITE(129995), t206090, uint32_t(2)); }); }), G.WARM17_3286, eve6_86605, Value(2.4)}; call(G.lampRow_3234, undefined, t206088, uint32_t(6)); });
(void)({ const Value t206091[] = {K2_86597, ({ const Value t206092 = P15_86600; ({ const Value t206093[] = {Value(0.0)}; invoke(t206092, NM(477), SITE(129996), t206093, uint32_t(1)); }); }), ({ const Value t206094 = P15_86600; ({ const Value t206095[] = {Value(4.0)}; invoke(t206094, NM(560), SITE(129997), t206095, uint32_t(1)); }); }), Value((27.0 * num(get(T6_86599, NM(302), SITE(129998))))), G.WARM17_3286, Value(({ double t206096 = (0.3 * num(eve6_86605)); (t206096 * num(get(L5_86601, NM(65), SITE(129999)))); }))}; call(G.glow3_3175, undefined, t206091, uint32_t(6)); });
}
}
return undefined;
}
// snowline 107366
Value w14366(const Call& c) { Globals& G = *now_; (void)c;     Value d_87170 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t207457[] = {Value(std::fabs((Jmod(num(add(d_87170, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_267, undefined, t207457, uint32_t(3)); })))));
}
// species 107529
Value w14372(const Call& c) { (void)c;     Value r4_87177 = c[0]; 
return (less(r4_87177, Value(0.34), 0) ? listed({TX(2228), Value(3.0), Value(6.0)}) : (less(r4_87177, Value(0.48), 0) ? listed({TX(512), Value(5.0), Value(9.0)}) : (less(r4_87177, Value(0.62), 0) ? listed({TX(13072), Value(5.0), Value(9.0)}) : (less(r4_87177, Value(0.7), 0) ? listed({TX(13186), Value(7.0), Value(12.0)}) : (less(r4_87177, Value(0.92), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2014), Value(0.8), Value(1.8)}))))));
}
// function 107843
Value w14391(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87220 = c.fn->held_()[0]; const Value r4_87223 = c.fn->held_()[1];   
{ double e_87224 = 0.0;
for (; (e_87224 < 4.0); (e_87224 = (e_87224 + 1.0))) {
(void)({ double t207590 = ((-1.3) + (e_87224 * 0.86)); double t207591 = (0.36 + (0.14 * num(({ const Value t207587[] = {Value((20.0 + e_87224))}; call(r4_87223, undefined, t207587, uint32_t(1)); })))); Value t207592 = ({ Value t207589 = G.FRUITS_3355; element(t207589, Jmod(double(i32(num(({ double t207588 = (e_87224 * 3.0); add(Value(t207588), get(S44_87220, NM(495), SITE(130902))); }))) & i32(63.0)), 7.0)); }); f3044(S44_87220, t207590, 0.51, 0.8, t207591, t207592, 4.0, (e_87224 * 7.0)); });
} }
{ double e_87225 = 0.0;
for (; (e_87225 < 3.0); (e_87225 = (e_87225 + 1.0))) {
{
(void)f3046(S44_87220, ((-1.3) + (e_87225 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t207596 = ((-1.3) + (e_87225 * 0.86)); Value t207597 = ({ Value t207595 = G.FRUITS_3355; element(t207595, Jmod(double(i32(num(({ double t207594 = ((e_87225 * 2.0) + 1.0); add(Value(t207594), get(S44_87220, NM(495), SITE(130903))); }))) & i32(63.0)), 7.0)); }); f3044(S44_87220, t207596, 0.22, 0.58, 0.2, t207597, 4.0, ((e_87225 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// species 108446
Value w14483(const Call& c) { (void)c;     Value r4_87539 = c[0]; 
return (less(r4_87539, Value(0.44), 0) ? listed({TX(12606), Value(8.0), Value(15.0)}) : (less(r4_87539, Value(0.56), 0) ? listed({TX(13309), Value(7.0), Value(12.0)}) : (less(r4_87539, Value(0.8), 0) ? listed({TX(1490), Value(2.6), Value(4.8)}) : listed({TX(34), Value(7.0), Value(13.0)}))));
}
// rocket2 109931
Value f14567(double y_87936, Value al_87937, double x_87938, Value c2_87918, Value P15_87924, Value T6_87917) { if (missing(x_87938)) x_87938 = 0.0; 
(void)({ const Value t209252 = c2_87918; invoke(t209252, NM(35), SITE(131844), nullptr, uint32_t(0)); });
(void)({ const Value t209253 = al_87937; set(c2_87918, NM(30), t209253, SITE(131845)); t209253; });
(void)({ const Value t209254 = P15_87924; ({ const Value t209255[] = {listed({listed({Value((x_87938 - 2.2)), Value(y_87936)}), listed({Value((x_87938 - 2.2)), Value((y_87936 + 26.0))}), listed({Value(x_87938), Value((y_87936 + 32.0))}), listed({Value((x_87938 + 2.2)), Value((y_87936 + 26.0))}), listed({Value((x_87938 + 2.2)), Value(y_87936)})}), ({ const Value t209256 = T6_87917; ({ const Value t209257[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t209256, NM(559), SITE(131846), t209257, uint32_t(1)); }); })}; invoke(t209254, NM(562), SITE(131847), t209255, uint32_t(2)); }); });
(void)({ const Value t209258 = P15_87924; ({ const Value t209259[] = {listed({listed({Value((x_87938 - 4.0)), Value(y_87936)}), listed({Value((x_87938 - 4.0)), Value((y_87936 + 15.0))}), listed({Value((x_87938 - 3.1)), Value((y_87936 + 17.0))}), listed({Value((x_87938 - 2.2)), Value((y_87936 + 15.0))}), listed({Value((x_87938 - 2.2)), Value(y_87936)})}), ({ const Value t209260 = T6_87917; ({ const Value t209261[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t209260, NM(559), SITE(131848), t209261, uint32_t(1)); }); })}; invoke(t209258, NM(562), SITE(131849), t209259, uint32_t(2)); }); });
(void)({ const Value t209262 = P15_87924; ({ const Value t209263[] = {listed({listed({Value((x_87938 + 4.0)), Value(y_87936)}), listed({Value((x_87938 + 4.0)), Value((y_87936 + 15.0))}), listed({Value((x_87938 + 3.1)), Value((y_87936 + 17.0))}), listed({Value((x_87938 + 2.2)), Value((y_87936 + 15.0))}), listed({Value((x_87938 + 2.2)), Value(y_87936)})}), ({ const Value t209264 = T6_87917; ({ const Value t209265[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t209264, NM(559), SITE(131850), t209265, uint32_t(1)); }); })}; invoke(t209262, NM(562), SITE(131851), t209263, uint32_t(2)); }); });
(void)({ const Value t209266 = c2_87918; invoke(t209266, NM(40), SITE(131852), nullptr, uint32_t(0)); });
return undefined;
}
// reeflight 110057
Value w14577(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88025 = c[0]; Value i_88026 = c[1]; Value T6_88027 = c[2]; 
Value P15_88028 = ({ const Value t209502[] = {K2_88025, i_88026, T6_88027}; call(G.float_3423, undefined, t209502, uint32_t(3)); }); Value q2_88029 = ({ const Value t209503 = T6_88027; ({ const Value t209504[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t209503, NM(559), SITE(131974), t209504, uint32_t(1)); }); }); const Value t209505 = K2_88025; needObject(t209505); Value L5_88030 = get(t209505, NM(207), SITE(131975)); Value time_88031 = get(t209505, NM(502), SITE(131976));
(void)({ const Value t209506 = P15_88028; ({ const Value t209507[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_88029, Value(1.1)}; invoke(t209506, NM(210), SITE(131977), t209507, uint32_t(3)); }); });
(void)({ const Value t209508 = P15_88028; ({ const Value t209509[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t209510 = T6_88027; ({ const Value t209511[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t209510, NM(559), SITE(131978), t209511, uint32_t(1)); }); })}; invoke(t209508, NM(476), SITE(131979), t209509, uint32_t(5)); }); });
(void)({ const Value t209512 = P15_88028; ({ const Value t209513[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t209514 = K2_88025; ({ const Value t209515[] = {({ const Value t209516 = K2_88025; ({ const Value t209517[] = {({ const Value t209518 = L5_88030; ({ const Value t209519[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t209518, NM(193), SITE(131980), t209519, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L5_88030, NM(65), SITE(131981)))))}; invoke(t209516, NM(556), SITE(131982), t209517, uint32_t(3)); }); })}; invoke(t209514, NM(555), SITE(131983), t209515, uint32_t(1)); }); })}; invoke(t209512, NM(476), SITE(131984), t209513, uint32_t(5)); }); });
(void)({ const Value t209520 = P15_88028; ({ const Value t209521[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_88029}; invoke(t209520, NM(562), SITE(131985), t209521, uint32_t(2)); }); });
double a2_88032 = Jpow(Jmax(0.0, std::sin(num(({ double t209522 = (num(time_88031) * 0.9); add(Value(t209522), get(i_88026, NM(492), SITE(131986))); })))), 10.0);
(void)({ const Value t209523[] = {K2_88025, ({ const Value t209524 = P15_88028; ({ const Value t209525[] = {Value(0.0)}; invoke(t209524, NM(477), SITE(131987), t209525, uint32_t(1)); }); }), ({ const Value t209526 = P15_88028; ({ const Value t209527[] = {Value(30.0)}; invoke(t209526, NM(560), SITE(131988), t209527, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_88032))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_88032)) * num(get(L5_88030, NM(65), SITE(131989)))))}; call(G.glow3_3175, undefined, t209523, uint32_t(6)); });
return undefined;
}
// truckstop 110468
Value w14609(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88292 = c[0]; Value i_88293 = c[1]; Value T6_88294 = c[2]; 
Value P15_88295 = ({ const Value t210579[] = {K2_88292, i_88293, T6_88294}; call(G.begin_3421, undefined, t210579, uint32_t(3)); }); Value q2_88296 = ({ const Value t210580 = T6_88294; ({ const Value t210581[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t210580, NM(559), SITE(132605), t210581, uint32_t(1)); }); }); const Value t210582 = K2_88292; needObject(t210582); Value L5_88297 = get(t210582, NM(207), SITE(132606));
(void)({ const Value t210583 = P15_88295; ({ const Value t210584[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_88296}; invoke(t210583, NM(476), SITE(132607), t210584, uint32_t(5)); }); });
(void)({ const Value t210585 = P15_88295; ({ const Value t210586[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t210587 = T6_88294; ({ const Value t210588[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t210587, NM(559), SITE(132608), t210588, uint32_t(1)); }); })}; invoke(t210585, NM(476), SITE(132609), t210586, uint32_t(5)); }); });
(void)({ const Value t210589 = P15_88295; ({ const Value t210590[] = {TX(13386), Value(2.0), Value(3.66), Value(0.8), ({ const Value t210591 = K2_88292; ({ const Value t210592[] = {G.WHITE17_3410, Value(0.95)}; invoke(t210591, NM(555), SITE(132610), t210592, uint32_t(2)); }); })}; invoke(t210589, NM(39), SITE(132611), t210590, uint32_t(5)); }); });
(void)({ const Value t210593 = P15_88295; ({ const Value t210594[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t210595 = K2_88292; ({ const Value t210596[] = {({ const Value t210597 = K2_88292; ({ const Value t210598[] = {({ const Value t210599 = L5_88297; ({ const Value t210600[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t210599, NM(193), SITE(132612), t210600, uint32_t(1)); }); }), G.WARM18_3411, Value((0.85 * num(get(L5_88297, NM(65), SITE(132613)))))}; invoke(t210597, NM(556), SITE(132614), t210598, uint32_t(3)); }); })}; invoke(t210595, NM(555), SITE(132615), t210596, uint32_t(1)); }); })}; invoke(t210593, NM(476), SITE(132616), t210594, uint32_t(5)); }); });
(void)({ const Value t210601 = P15_88295; ({ const Value t210602[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t210603 = T6_88294; ({ const Value t210604[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t210603, NM(559), SITE(132617), t210604, uint32_t(1)); }); }), Value(1.4)}; invoke(t210601, NM(210), SITE(132618), t210602, uint32_t(3)); }); });
(void)({ const Value t210605 = P15_88295; ({ const Value t210606[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t210607 = T6_88294; ({ const Value t210608[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t210607, NM(559), SITE(132619), t210608, uint32_t(1)); }); })}; invoke(t210605, NM(476), SITE(132620), t210606, uint32_t(5)); }); });
(void)({ const Value t210609[] = {K2_88292, P15_88295, TX(12521), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_3169, NM(1107), SITE(132621))}; call(G.neonText2_3177, undefined, t210609, uint32_t(7)); });
(void)({ const Value t210610[] = {K2_88292, P15_88295, TX(13387), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_3169, NM(613), SITE(132622))}; call(G.neonText2_3177, undefined, t210610, uint32_t(7)); });
(void)({ const Value t210611[] = {K2_88292, i_88293, Value((num(get(i_88293, NM(493), SITE(132623))) - 5.0)), listed({listed({Value((-32.0)), TX(12524), TX(13063), Value(1.0)}), listed({Value((-52.0)), TX(2243), TX(13388), Value(1.0)}), listed({Value(38.0), TX(12524), TX(11989), Value((-1.0))})})}; call(G.cars4_3424, undefined, t210611, uint32_t(4)); });
(void)({ const Value t210612[] = {K2_88292, P15_88295, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE17_3410}; call(G.lampRow_3234, undefined, t210612, uint32_t(4)); });
return undefined;
}
// function 111054
Value w14675(const Call& c) { (void)c;     Value y_88748 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_88748) * 0.294))), y_88748}), listed({Value((num(y_88748) * 0.294)), y_88748})});
}
// function 111546
Value w14707(const Call& c) { (void)c;   const Value K2_88890 = c.fn->held_()[0]; const Value i_88892 = c.fn->held_()[1];  Value u_88897 = c[0]; 
return ({ const Value t212326 = get(K2_88890, NM(104), SITE(133799)); ({ const Value t212327[] = {add(get(i_88892, NM(103), SITE(133800)), u_88897), get(i_88892, NM(493), SITE(133801))}; invoke(t212326, NM(81), SITE(133802), t212327, uint32_t(2)); }); });
}
// blackbear 113606
Value w14874(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90056 = c[0]; Value q2_90057 = c[1]; Value T6_90058 = c[2]; 
double dir_90059 = (less(({ const Value t215859 = T6_90058; ({ const Value t215860[] = {Value(1.0)}; invoke(t215859, NM(61), SITE(135668), t215860, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t215862 = listOf(({ const Value t215861[] = {K2_90056, T6_90058, Value(0.7), Value(26.0)}; call(G.pace3_3527, undefined, t215861, uint32_t(4)); })); Value u_90060 = element(t215862, 0.0); Value a2_90061 = element(t215862, 1.0); Value f3_90062 = get(T6_90058, NM(204), SITE(135669));
(void)({ const Value t215863[] = {K2_90056, a2_90061, Value(function(w14875, "", 0, {K2_90056, q2_90057, Value(dir_90059), u_90060, T6_90058, f3_90062}, 2))}; call(G.faded2_3528, undefined, t215863, uint32_t(3)); });
return undefined;
}
// function 113911
Value w14904(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90176 = c.fn->held_()[0]; const Value sd_90177 = c.fn->held_()[1];  Value b_90179 = c[0]; Value X0_90180 = c[1]; 
if (truthy(({ const Value t216132 = ({ const Value t216130 = ({ const Value t216128 = ({ const Value t216126[] = {K2_90176, add(X0_90180, Value(72.0))}; call(G.isCity_3543, undefined, t216126, uint32_t(2)); }); !truthy(t216128) ? t216128 : ({ const Value t216127[] = {K2_90176, add(X0_90180, Value(72.0)), Value(150.0)}; call(G.inTown_3542, undefined, t216127, uint32_t(3)); }); }); !truthy(t216130) ? t216130 : Value(equal(({ const Value t216129[] = {sd_90177, b_90179}; call(G.kindOf6_3541, undefined, t216129, uint32_t(2)); }), TX(13488))); }); !truthy(t216132) ? t216132 : ({ const Value t216131[] = {K2_90176, add(X0_90180, Value(72.0)), Value(40.0)}; call(G.free_3545, undefined, t216131, uint32_t(3)); }); }))) {
(void)f3361(K2_90176, b_90179);
}
return undefined;
}
// clear2 114895
Value f14974(Value K2_90323, Value q2_90324, Value memo2_90321) { 
Value key7_90325 = ({ double t216371 = (num(get(q2_90324, NM(103), SITE(135983))) * 1000.0); add(Value(t216371), get(q2_90324, NM(493), SITE(135984))); });
Value v_90326 = ({ const Value t216372 = memo2_90321; ({ const Value t216373[] = {key7_90325}; invoke(t216372, NM(75), SITE(135985), t216373, uint32_t(1)); }); });
if (({ Value t216374 = v_90326; equal(t216374, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_90321, NM(111), SITE(135986)), Value(400.0), 1)) {
(void)({ const Value t216375 = memo2_90321; invoke(t216375, NM(530), SITE(135987), nullptr, uint32_t(0)); });
}
Value eye5_90327 = add(({ const Value t216376 = get(K2_90323, NM(500), SITE(135988)); ({ const Value t216377[] = {get(q2_90324, NM(103), SITE(135989))}; invoke(t216376, NM(42), SITE(135990), t216377, uint32_t(1)); }); }), Value(4.6)); double foot8_90329 = ({ double t216379 = f14975(get(q2_90324, NM(493), SITE(135991)), K2_90323, q2_90324, eye5_90327); (t216379 + (0.35 / num(({ Value t216378 = get(q2_90324, NM(493), SITE(135992)); add(t216378, get(K2_90323, NM(587), SITE(135993))); })))); });
(void)(v_90326 = Value(true));
{ double z_90331 = 54.0;
for (; truthy(({ const bool t216382 = ({ double t216381 = z_90331; (t216381 < (num(get(q2_90324, NM(493), SITE(135994))) - 1.0)); }); !t216382 ? Value(t216382) : v_90326; })); (void)(z_90331 = (z_90331 + 3.0))) {
if ((f14975(Value(z_90331), K2_90323, q2_90324, eye5_90327) > foot8_90329)) {
(void)(v_90326 = Value(false));
}
} }
(void)({ const Value t216383 = memo2_90321; ({ const Value t216384[] = {key7_90325, v_90326}; invoke(t216383, NM(76), SITE(135995), t216384, uint32_t(2)); }); });
}
}
return v_90326;
}
// L5 115639
double f15053(double u_90656, Value w_90647) { 
return ({ double t216934 = ((-num(w_90647)) / 2.0); (t216934 + ((num(w_90647) * 0.5) * Jpow(u_90656, 2.2))); });
}
// parasol 116252
Value w15126(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91061 = c[0]; Value w_91062 = c[1]; Value h4_91063 = c[2]; Value sd_91064 = c[3]; 
Value q2_91065 = ({ Value t217815 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t217815, Jmod(num(sd_91064), 3.0)); });
(void)({ const Value t217816 = B14_91061; ({ const Value t217817[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE19_3644, Value(0.06)}; invoke(t217816, NM(49), SITE(136712), t217817, uint32_t(3)); }); });
(void)({ const Value t217818 = B14_91061; ({ const Value t217819[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_91065}; invoke(t217818, NM(562), SITE(136713), t217819, uint32_t(2)); }); });
(void)({ const Value t217820 = B14_91061; ({ const Value t217821[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t217820, NM(562), SITE(136714), t217821, uint32_t(3)); }); });
(void)({ const Value t217822 = B14_91061; ({ const Value t217823[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t217822, NM(476), SITE(136715), t217823, uint32_t(6)); }); });
return undefined;
}
// wash 116294
Value w15134(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91100 = c[0]; 
(void)({ const Value t217883 = E2_91100; ({ const Value t217884[] = {TX(965), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t217883, NM(716), SITE(136761), t217884, uint32_t(5)); }); });
(void)({ const Value t217885[] = {E2_91100, Value(5.0)}; call(G.cloth2_3668, undefined, t217885, uint32_t(2)); });
if (less(get(E2_91100, NM(1132), SITE(136762)), Value(0.4), 1)) {
(void)({ const Value t217886 = E2_91100; ({ const Value t217887[] = {Value(1.0), Value(2.9), made(SHAPE(2146), {TX(286), Value((-1.0)), Value(0.0)})}; invoke(t217886, NM(425), SITE(136763), t217887, uint32_t(3)); }); });
}
return undefined;
}
// boatup 116504
Value w15157(const Call& c) { (void)c;     Value E2_91204 = c[0]; 
(void)({ const Value t218168 = E2_91204; ({ const Value t218169[] = {TX(13609), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_91204, NM(495), SITE(136978)))) & i32(3.0)))}; invoke(t218168, NM(716), SITE(136979), t218169, uint32_t(6)); }); });
if (less(get(E2_91204, NM(1132), SITE(136980)), Value(0.3), 1)) {
(void)({ const Value t218170 = E2_91204; ({ const Value t218171[] = {Value(1.0), Value((-1.6)), made(SHAPE(2146), {TX(117), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t218170, NM(425), SITE(136981), t218171, uint32_t(5)); }); });
}
return undefined;
}
// still6 117437
Value w15214(const Call& c) { (void)c;     Value K2_91363 = c[0]; Value Q6_91364 = c[1]; Value name_91365 = c[2]; Value f3_91366 = c[3]; Value X_91367 = c[4]; Value z_91368 = c[5]; Value i_91369 = c[6]; Value w_91370 = c[7]; Value h4_91371 = c[8]; 
double v_91372 = Jmod(std::fabs(num(i_91369)), 3.0);
(void)({ const Value t218485 = K2_91363; ({ const Value t218486[] = {TX(2296), made(SHAPE(2174), {glue({TX(13617), name_91365, TX(254), Value(v_91372)}), w_91370, Value((-0.4)), h4_91371, X_91367, z_91368, add(({ const Value t218487 = Q6_91364; ({ const Value t218488[] = {X_91367}; invoke(t218487, NM(640), SITE(137214), t218488, uint32_t(1)); }); }), Value(0.3)), Value(function(w15215, "paint", 1, {f3_91366, z_91368, Value(v_91372), name_91365}, 2))})}; invoke(t218485, NM(1720), SITE(137215), t218486, uint32_t(2)); }); });
return undefined;
}
// hold4 119801
double f15322(double a2_91809, double b_91810, double f3_91811, Value time_91798, Value i_91794) { Globals& G = *now_; 
double u_91812 = Jmod(num(add(time_91798, Value(Jmod(num(get(i_91794, NM(492), SITE(137869))), 60.0)))), f3_91811);
return ({ Value t219628 = ({ const Value t219626[] = {Value(u_91812), Value(0.0), Value(a2_91809)}; call(G.ease_267, undefined, t219626, uint32_t(3)); }); (num(t219628) * (1.0 - num(({ const Value t219627[] = {Value(u_91812), Value(b_91810), Value((b_91810 + a2_91809))}; call(G.ease_267, undefined, t219627, uint32_t(3)); })))); });
}
// B7 121410
Value w15441(const Call& c) { (void)c;     Value w_92519 = c[0]; Value d_92520 = c[1]; Value h4_92521 = c[2]; Value m3_92522 = restArgs(c, 3); 
return made(SHAPE(2091), {listed({w_92519, d_92520, h4_92521}), m3_92522});
}
// wood 121739
Value w15471(const Call& c) { Globals& G = *now_; (void)c;     Value d_92618 = c[0]; 
return ({ const Value t221659[] = {d_92618, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_3896, undefined, t221659, uint32_t(5)); });
}
// function 122038
Value w15521(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_92914 = c.fn->held_()[0];  Value i_92915 = c[0]; 
return ({ const Value t222182[] = {add(s2_92914, i_92915), Value(((((num(i_92915) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t222183[] = {s2_92914, i_92915}; call(G.hash_268, undefined, t222183, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_3187, undefined, t222182, uint32_t(7)); });
}
// greenhouses 124967
Value w15640(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93573 = c[0]; Value i_93574 = c[1]; Value T6_93575 = c[2]; 
Value P15_93576 = ({ const Value t223371[] = {K2_93573, T6_93575}; call(G.at10_4012, undefined, t223371, uint32_t(2)); }); Value f3_93577 = ({ const Value t223372[] = {K2_93573}; call(G.near6_3171, undefined, t223372, uint32_t(1)); }); double n3_93578 = (4.0 + double(i32((num(({ const Value t223373 = T6_93575; ({ const Value t223374[] = {Value(1.0)}; invoke(t223373, NM(61), SITE(139895), t223374, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_93579 = 0.0;
for (; (e_93579 < n3_93578); (e_93579 = (e_93579 + 1.0))) {
{
double a2_93580 = ((e_93579 - (n3_93578 / 2.0)) * 7.4); double on14_93581 = ({ Value t223379 = ({ const Value t223376[] = {K2_93573}; call(G.eve3_3904, undefined, t223376, uint32_t(1)); }); (num(t223379) * (less(({ const Value t223377 = T6_93575; ({ const Value t223378[] = {Value((10.0 + e_93579))}; invoke(t223377, NM(61), SITE(139896), t223378, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t223380 = P15_93576; ({ const Value t223381[] = {listed({listed({Value(a2_93580), Value(0.0)}), listed({Value(a2_93580), Value(2.0), Value((a2_93580 + 0.8)), Value(2.8)}), listed({Value((a2_93580 + 3.3)), Value(4.6), Value((a2_93580 + 5.8)), Value(2.8)}), listed({Value((a2_93580 + 6.6)), Value(2.0), Value((a2_93580 + 6.6)), Value(0.0)})}), ({ const Value t223382 = K2_93573; ({ const Value t223383[] = {({ const Value t223384 = K2_93573; ({ const Value t223385[] = {({ const Value t223386 = K2_93573; ({ const Value t223387[] = {({ const Value t223388 = get(K2_93573, NM(207), SITE(139897)); ({ const Value t223389[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t223388, NM(193), SITE(139898), t223389, uint32_t(1)); }); }), get(get(K2_93573, NM(207), SITE(139899)), NM(579), SITE(139900)), Value(0.3)}; invoke(t223386, NM(556), SITE(139901), t223387, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on14_93581)}; invoke(t223384, NM(556), SITE(139902), t223385, uint32_t(3)); }); }), Value(0.92)}; invoke(t223382, NM(555), SITE(139903), t223383, uint32_t(2)); }); })}; invoke(t223380, NM(747), SITE(139904), t223381, uint32_t(2)); }); });
(void)({ const Value t223390 = P15_93576; ({ const Value t223391[] = {listed({listed({listed({Value((a2_93580 + 3.3)), Value(0.0)}), listed({Value((a2_93580 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_93580 + 0.4)), Value(2.0)}), listed({Value((a2_93580 + 6.2)), Value(2.0)})})}), ({ const Value t223392[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_93577, undefined, t223392, uint32_t(1)); }), Value(0.8)}; invoke(t223390, NM(210), SITE(139905), t223391, uint32_t(3)); }); });
(void)({ const Value t223393 = P15_93576; ({ const Value t223394[] = {Value((a2_93580 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t223395[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_93577, undefined, t223395, uint32_t(1)); })}; invoke(t223393, NM(476), SITE(139906), t223394, uint32_t(5)); }); });
}
} }
(void)f3965(K2_93573, P15_93576, (((-n3_93578) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(13684), undefined);
(void)f3965(K2_93573, P15_93576, (((-n3_93578) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(13685), undefined);
return undefined;
}
// tetrapods 126820
Value w15821(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94829 = c[0]; Value q2_94830 = c[1]; Value T6_94831 = c[2]; 
if (less(({ const Value t227070 = get(K2_94829, NM(104), SITE(141912)); ({ const Value t227071[] = {get(q2_94830, NM(103), SITE(141913)), Value(92.0)}; invoke(t227070, NM(81), SITE(141914), t227071, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P15_94832 = ({ const Value t227072[] = {K2_94829, T6_94831}; call(G.at11_4051, undefined, t227072, uint32_t(2)); }); Value f3_94833 = ({ const Value t227073[] = {K2_94829}; call(G.near6_3171, undefined, t227073, uint32_t(1)); });
{ double e_94834 = 0.0;
for (; (e_94834 < 13.0); (e_94834 = (e_94834 + 1.0))) {
(void)({ const Value t227075[] = {P15_94832, Value(((-8.0) + (e_94834 * 1.35))), Value((0.3 + (0.7 * double(i32(e_94834) & i32(1.0))))), ({ const Value t227076[] = {({ const Value t227077[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t227078[] = {get(q2_94830, NM(495), SITE(141915)), Value(e_94834)}; call(G.hash_268, undefined, t227078, uint32_t(2)); })}; call(G.rgb9_3899, undefined, t227077, uint32_t(3)); })}; call(f3_94833, undefined, t227076, uint32_t(1)); }), Value(1.1)}; call(G.tetra_4033, undefined, t227075, uint32_t(5)); });
} }
return undefined;
}
// function 126909
Value w15832(const Call& c) { (void)c;   const Value K2_94893 = c.fn->held_()[0]; const Value q2_94894 = c.fn->held_()[1];  Value X_94896 = c[0]; Value d_94897 = c[1]; Value u_94898 = c[2]; 
(void)({ const Value t227266 = K2_94893; ({ const Value t227267[] = {TX(13804), X_94896, get(q2_94894, NM(493), SITE(142000)), made(SHAPE(1914), {d_94897, Value((num(u_94898) * 5.0)), TX(1084)})}; invoke(t227266, NM(1152), SITE(142001), t227267, uint32_t(4)); }); });
{ double j_94899 = 0.0;
for (; (j_94899 < 4.0); (j_94899 = (j_94899 + 1.0))) {
(void)({ const Value t227269 = K2_94893; ({ const Value t227270[] = {TX(13804), Value((num(X_94896) - (num(d_94897) * (1.5 + (j_94899 * 0.7))))), get(q2_94894, NM(493), SITE(142002)), made(SHAPE(1993), {d_94897, Value(({ double t227271 = (num(u_94898) * 11.0); (t227271 + j_94899); })), TX(489), Value(0.36)})}; invoke(t227269, NM(1152), SITE(142003), t227270, uint32_t(4)); }); });
} }
return undefined;
}
// walk 128313
Value w15938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95326 = c[0]; Value a2_95327 = c[1]; Value b_95328 = c[2]; 
const Value t228150 = listOf(q2_95326); Value h4_95329 = element(t228150, 0.0); Value k_95330 = element(t228150, 1.0); Value x_95331 = element(t228150, 2.0); Value z_95332 = element(t228150, 3.0); Value was_95333 = ({ const Value t228151 = self; ({ const Value t228152[] = {a2_95327}; invoke(t228151, NM(3373), SITE(142451), t228152, uint32_t(1)); }); });
{ Value s2_95334 = add(a2_95327, Value(G.STEP9_4130));
for (; ({ Value t228155 = s2_95334; less(t228155, add(b_95328, Value(0.01)), 2); }); (void)(s2_95334 = ({ Value t228153 = s2_95334; add(t228153, Value(G.STEP9_4130)); }))) {
{
Value want_95335 = ({ const Value t228156 = self; ({ const Value t228157[] = {s2_95334}; invoke(t228156, NM(3373), SITE(142452), t228157, uint32_t(1)); }); }); Value h0_95336 = h4_95329;
(void)(k_95330 = (truthy(get(self, NM(1746), SITE(142453))) ? ({ const Value t228158[] = {h0_95336, want_95335, was_95333}; call(G.steer2_4142, undefined, t228158, uint32_t(3)); }) : ({ const Value t228159[] = {k_95330, h0_95336, want_95335, was_95333}; call(G.turn3_4136, undefined, t228159, uint32_t(4)); })));
(void)(h4_95329 = add(h0_95336, Value(({ Value t228160 = k_95330; (num(t228160) * G.STEP9_4130); }))));
(void)(x_95331 = ({ Value t228162 = x_95331; add(t228162, Value(({ double t228161 = std::sin((num(add(h4_95329, h0_95336)) / 2.0)); (t228161 * G.STEP9_4130); }))); }));
(void)(z_95332 = Value(({ Value t228164 = z_95332; (num(t228164) - ({ double t228163 = std::cos((num(add(h4_95329, h0_95336)) / 2.0)); (t228163 * G.STEP9_4130); })); })));
(void)(was_95333 = want_95335);
}
} }
return listed({h4_95329, k_95330, x_95331, z_95332});
}
// function 128696
Value w15991(const Call& c) { (void)c;   Box* text2_95547 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool left_95603 = truthy(c.fn->held_()[1]); const Value own9_95602 = c.fn->held_()[2]; const Value n3_95605 = c.fn->held_()[3]; const Value out10_95543 = c.fn->held_()[4];  Value t3_95606 = c[0]; Value x_95607 = c[1]; Value y_95608 = c[2]; Value a2_95609 = restArgs(c, 3); 
(void)(text2_95547->v = Value(true));
if (!left_95603) {
{
(void)({ const Value t228666 = element(own9_95602, n3_95605); ({ Arr* t228667 = array(5); t228667->push(out10_95543); t228667->push(t3_95606); t228667->push(x_95607); t228667->push(y_95608); spread(t228667, a2_95609); const Value t228667r = invoke(t228666, NM(516), SITE(142834), t228667->a, uint32_t(t228667->n)); keep(t228667); t228667r; }); });
return undefined;
}
}
Value M7_95610 = ({ const Value t228668 = out10_95543; invoke(t228668, NM(548), SITE(142835), nullptr, uint32_t(0)); }); double wide4_95611 = ({ Value t228672 = get(({ const Value t228669 = out10_95543; ({ const Value t228670[] = {t3_95606}; invoke(t228669, NM(28), SITE(142836), t228670, uint32_t(1)); }); }), NM(29), SITE(142837)); Jmin(num(t228672), num(({ const Value t228671 = element(a2_95609, 0.0); !t228671.none() ? t228671 : Value(1000000000.0); }))); }); Value al_95612 = get(out10_95543, NM(31), SITE(142838)); Value cx_95613 = add(x_95607, Value((equal(al_95612, TX(11)) ? 0.0 : ((equal(al_95612, TX(9)) || equal(al_95612, TX(83))) ? ((-wide4_95611) / 2.0) : (wide4_95611 / 2.0))))); Value X_95614 = ({ double t228674 = ({ double t228673 = (num(get(M7_95610, NM(60), SITE(142839))) * num(cx_95613)); (t228673 + (num(get(M7_95610, NM(186), SITE(142840))) * num(y_95608))); }); add(Value(t228674), get(M7_95610, NM(549), SITE(142841))); });
(void)({ const Value t228675 = out10_95543; ({ const Value t228676[] = {Value((-num(get(M7_95610, NM(60), SITE(142842))))), get(M7_95610, NM(129), SITE(142843)), Value((-num(get(M7_95610, NM(186), SITE(142844))))), get(M7_95610, NM(550), SITE(142845)), Value(({ double t228677 = (2.0 * num(X_95614)); (t228677 - num(get(M7_95610, NM(549), SITE(142846)))); })), get(M7_95610, NM(116), SITE(142847))}; invoke(t228675, NM(118), SITE(142848), t228676, uint32_t(6)); }); });
(void)({ const Value t228678 = element(own9_95602, n3_95605); ({ Arr* t228679 = array(5); t228679->push(out10_95543); t228679->push(t3_95606); t228679->push(x_95607); t228679->push(y_95608); spread(t228679, a2_95609); const Value t228679r = invoke(t228678, NM(516), SITE(142849), t228679->a, uint32_t(t228679->n)); keep(t228679); t228679r; }); });
(void)({ const Value t228680 = out10_95543; ({ const Value t228681[] = {M7_95610}; invoke(t228680, NM(118), SITE(142850), t228681, uint32_t(1)); }); });
return undefined;
}
// P15 132907
Value f16255(Value u_97027, Value v_97028, Value across4_97018, Value X_97013, Value y_97014, Value d_97015, Value S44_97021) { 
return (truthy(across4_97018) ? listed({X_97013, add(y_97014, v_97028), add(d_97015, Value((num(S44_97021) * num(u_97027))))}) : listed({Value((num(X_97013) - (num(S44_97021) * num(u_97027)))), add(y_97014, v_97028), d_97015}));
}
// seat 132946
Value w16262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97073 = c[0]; Value d_97074 = c[1]; Value c2_97075 = c[2]; Value t230809 = c[3]; if (t230809.undef()) t230809 = Value(1.0); Value full_97076 = t230809; 
(void)({ const Value t230810 = self; ({ const Value t230811[] = {X_97073, d_97074}; invoke(t230810, NM(81), SITE(144167), t230811, uint32_t(2)); }); });
for (Walk t230812(listed({Value((-0.2)), Value(0.2)})); t230812.next();) { Value q2_97077 = t230812.now();
{
(void)({ const Value t230813 = self; ({ const Value t230814[] = {add(X_97073, q2_97077), d_97074, Value(0.0), Value(0.42), Value(0.045), ({ const Value t230815[] = {c2_97075, Value(0.8)}; call(G.dim10_4378, undefined, t230815, uint32_t(2)); })}; invoke(t230813, NM(725), SITE(144168), t230814, uint32_t(6)); }); });
(void)({ const Value t230816 = self; ({ const Value t230817[] = {add(X_97073, q2_97077), add(d_97074, Value(0.4)), Value(0.0), Value(0.42), Value(0.045), ({ const Value t230818[] = {c2_97075, Value(0.7)}; call(G.dim10_4378, undefined, t230818, uint32_t(2)); })}; invoke(t230816, NM(725), SITE(144169), t230817, uint32_t(6)); }); });
}
}
(void)({ const Value t230819 = self; ({ const Value t230820[] = {Value((num(X_97073) - 0.24)), add(X_97073, Value(0.24)), Value((num(d_97074) - 0.02)), add(d_97074, Value(0.42)), Value(0.42), Value(0.42), c2_97075}; invoke(t230819, NM(700), SITE(144170), t230820, uint32_t(7)); }); });
(void)({ const Value t230821 = self; ({ const Value t230822[] = {Value((num(X_97073) - 0.24)), add(X_97073, Value(0.24)), Value(0.46), Value(0.86), add(d_97074, Value(0.42)), ({ const Value t230823[] = {c2_97075, Value(0.92)}; call(G.dim10_4378, undefined, t230823, uint32_t(2)); })}; invoke(t230821, NM(621), SITE(144171), t230822, uint32_t(6)); }); });
if (truthy(full_97076)) {
(void)({ const Value t230824 = self; ({ const Value t230825[] = {X_97073, add(d_97074, Value(0.1)), Value(0.44), Value(1.0)}; invoke(t230824, NM(1778), SITE(144172), t230825, uint32_t(4)); }); });
}
return undefined;
}
// blk 133421
Value f16305(Value X0_97429, Value X1_97430, double d0_97431, double d1_97432, double y02_97433, double y12_97434, Value c2_97435, Value top3_97436, Value K2_97410) { Globals& G = *now_; 
(void)({ const Value t231567 = K2_97410; ({ const Value t231568[] = {X0_97429, X1_97430, Value(y02_97433), Value(y12_97434), Value(d0_97431), ({ const Value t231569[] = {c2_97435, Value(0.92)}; call(G.dim10_4378, undefined, t231569, uint32_t(2)); })}; invoke(t231567, NM(621), SITE(144492), t231568, uint32_t(6)); }); });
(void)({ const Value t231570 = K2_97410; ({ const Value t231571[] = {X0_97429, Value(d0_97431), Value(d1_97432), Value(y02_97433), Value(y12_97434), ({ const Value t231572[] = {c2_97435, Value(0.74)}; call(G.dim10_4378, undefined, t231572, uint32_t(2)); })}; invoke(t231570, NM(271), SITE(144493), t231571, uint32_t(6)); }); });
if (truthy(top3_97436)) {
(void)({ const Value t231573 = K2_97410; ({ const Value t231574[] = {X0_97429, X1_97430, Value(d0_97431), Value(d1_97432), Value(y12_97434), Value(y12_97434), ({ const Value t231575[] = {c2_97435, Value(1.06)}; call(G.dim10_4378, undefined, t231575, uint32_t(2)); })}; invoke(t231573, NM(700), SITE(144494), t231574, uint32_t(7)); }); });
}
return undefined;
}
// own6 135508
Value w16412(const Call& c) { (void)c;     Value l_97977 = restArgs(c, 0); 
return ({ const Value t233203 = l_97977; ({ const Value t233204[] = {Value(function(w16413, "", 1, {}, 2))}; invoke(t233203, NM(16), SITE(145348), t233204, uint32_t(1)); }); });
}
// function 135713
Value w16446(const Call& c) { (void)c;   const Value s2_98105 = c.fn->held_()[0];  Value i_98107 = c[0]; 
return Value((less(s2_98105, Value((num(get(i_98107, NM(103), SITE(145640))) - 2.0)), 1) && less(s2_98105, add(get(i_98107, NM(101), SITE(145641)), Value(2.0)), 0)));
}
// function 136071
Value w16518(const Call& c) { (void)c;     Value f3_98460 = c[0]; 
return add(get(f3_98460, NM(1788), SITE(146002)), Value(0.8));
}
// o 136411
Value f16593(Value z0_98940, Value clip2_98929, Value side8_98933, Value k_98922) { 
return Value(function(w16594, "", 1, {clip2_98929, side8_98933, z0_98940, k_98922}, 2));
}
Value w16593(const Call& c) { (void)c; const Value clip2_98929 = c.fn->held_()[0]; const Value side8_98933 = c.fn->held_()[1]; const Value k_98922 = c.fn->held_()[2]; return Value(f16593(c[0], clip2_98929, side8_98933, k_98922)); }
// function 136449
Value w16601(const Call& c) { (void)c;     Value v_98982 = c[0]; 
return Value((num(v_98982) / 255.0));
}
// convex 137474
Value w16751(const Call& c) { (void)c;     Value p_99674 = c[0]; 
{ double i_99675 = 0.0;
for (; ({ double t235800 = i_99675; less(Value(t235800), lengthOf(p_99674, SITE(147210)), 0); }); (i_99675 = (i_99675 + 1.0))) {
{
Value a2_99676 = element(p_99674, i_99675); Value b_99677 = element(p_99674, ({ double t235801 = (i_99675 + 1.0); Jmod(t235801, num(lengthOf(p_99674, SITE(147211)))); })); Value c2_99678 = element(p_99674, ({ double t235802 = (i_99675 + 2.0); Jmod(t235802, num(lengthOf(p_99674, SITE(147212)))); }));
if ((({ double t235809 = ({ double t235805 = ({ Value t235803 = element(b_99677, 0.0); (num(t235803) - num(element(a2_99676, 0.0))); }); (t235805 * ({ Value t235804 = element(c2_99678, 1.0); (num(t235804) - num(element(b_99677, 1.0))); })); }); (t235809 - ({ double t235808 = ({ Value t235806 = element(b_99677, 1.0); (num(t235806) - num(element(a2_99676, 1.0))); }); (t235808 * ({ Value t235807 = element(c2_99678, 0.0); (num(t235807) - num(element(b_99677, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// go 138623
Value w16811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t236012 = 3.4; set(self, NM(103), Value(t236012), SITE(147374)); t236012; });
(void)({ const double t236013 = 1.5; set(self, NM(171), Value(t236013), SITE(147375)); t236013; });
(void)({ const double t236014 = 0.0; set(self, NM(174), Value(t236014), SITE(147376)); t236014; });
(void)({ const Value t236015 = null; set(self, NM(876), t236015, SITE(147377)); t236015; });
(void)({ const double t236016 = 0.0; set(self, NM(220), Value(t236016), SITE(147378)); t236016; });
return undefined;
}
// free 140307
Value w16859(const Call& c) { (void)c;      
return undefined;
}
// function 140607
Value w16879(const Call& c) { (void)c;     Value q2_100067 = c[0]; 
return Value((truthy(get(q2_100067, NM(3457), SITE(147825))) ? 1.0 : 0.0));
}
// onGrid 140707
Value w16882(const Call& c) { (void)c;     Value d_100074 = c[0]; 
return Value((std::fabs(({ double t236701 = (num(d_100074) / 10.0); (t236701 - Jround((num(d_100074) / 10.0))); })) < 0.000001));
}
// left0 140919
Value w16910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100157 = c[0]; Value z_100158 = c[1]; 
Value w_100159 = get(self, NM(4), SITE(148094)); Value l_100160 = get(self, NM(104), SITE(148095));
if (truthy(get(self, NM(606), SITE(148096)))) {
{
Value H7_100161 = ({ const Value t236998 = w_100159; ({ const Value t236999[] = {X_100157}; invoke(t236998, NM(42), SITE(148097), t236999, uint32_t(1)); }); });
return (less(z_100158, Value(53.0), 3) ? Value(f16911(z_100158, l_100160, X_100157, H7_100161)) : (less(z_100158, Value(45.0), 2) ? Value((num(H7_100161) - (0.06 * Jmin(1.0, (num(z_100158) - 30.0))))) : ({ const Value t237000[] = {H7_100161, Value(f16911(Value(53.0), l_100160, X_100157, H7_100161)), Value(((num(z_100158) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t237000, uint32_t(3)); })));
}
}
return (less(z_100158, Value(53.0), 3) ? ({ const Value t237001 = l_100160; ({ const Value t237002[] = {X_100157, z_100158, Value((-1.0)), Value(function(w16912, "", 0, {l_100160, X_100157, z_100158}, 2))}; invoke(t237001, NM(3464), SITE(148098), t237002, uint32_t(4)); }); }) : (less(z_100158, Value(45.0), 2) ? Value(({ Value t237005 = ({ const Value t237003 = w_100159; ({ const Value t237004[] = {X_100157}; invoke(t237003, NM(42), SITE(148099), t237004, uint32_t(1)); }); }); (num(t237005) - (0.06 * Jmin(1.0, (num(z_100158) - 30.0)))); })) : ({ const Value t237006[] = {({ const Value t237007 = w_100159; ({ const Value t237008[] = {X_100157}; invoke(t237007, NM(42), SITE(148100), t237008, uint32_t(1)); }); }), ({ const Value t237009 = l_100160; ({ const Value t237010[] = {X_100157, Value(53.0)}; invoke(t237009, NM(81), SITE(148101), t237010, uint32_t(2)); }); }), Value(((num(z_100158) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t237006, uint32_t(3)); })));
}
// whole 141379
Value w16967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_100560 = c[0]; Value X_100561 = c[1]; Value z_100562 = c[2]; Value side8_100563 = c[3]; 
if (!truthy(F6_100560)) {
return F6_100560;
}
Value M7_100564 = ({ const Value t237770 = self; Value t237769 = get(t237770, NM(3479), SITE(148676)); if (t237769.none()) { t237769 = construct(global(NM(679), SITE(148678)), nullptr, uint32_t(0)); set(t237770, NM(3479), t237769, SITE(148677)); } t237769; }); Value key7_100565 = (({ Value t237772 = get(F6_100560, NM(117), SITE(148680)); equal(t237772, ({ 0.0; undefined; })); }) ? null : ({ Value t237771 = get(F6_100560, NM(80), SITE(148679)); add(t237771, Value((num(side8_100563) * 0.5))); }));
Value v_100566 = (equal(key7_100565, null) ? ({ 0.0; undefined; }) : ({ const Value t237773 = M7_100564; ({ const Value t237774[] = {key7_100565}; invoke(t237773, NM(75), SITE(148681), t237774, uint32_t(1)); }); }));
if (({ Value t237775 = v_100566; equal(t237775, ({ 0.0; undefined; })); })) {
{
Value l_100567 = get(self, NM(104), SITE(148682)); Value n3_100568 = ({ const Value t237776[] = {z_100562}; call(G.rowOf2_4165, undefined, t237776, uint32_t(1)); }); double z0_100569 = Jmax(57.0, num(({ const Value t237778 = ({ Value t237777 = G.ROWS_3_4164; element(t237777, add(n3_100568, Value(1.0))); }); !t237778.none() ? t237778 : Value(57.0); }))); double z1_100570 = Jmin(num(element(G.ROWS_3_4164, n3_100568)), 2600.0);
if (equal(key7_100565, null)) {
(void)(v_100566 = Value(!f16968(X_100561, z_100562, l_100567, side8_100563)));
} else {
{
(void)(v_100566 = Value(true));
for (Walk t237779(listed({get(F6_100560, NM(117), SITE(148683)), Value((num(({ Value t237780 = get(F6_100560, NM(117), SITE(148684)); add(t237780, get(F6_100560, NM(61), SITE(148685))); })) / 2.0)), get(F6_100560, NM(61), SITE(148686))})); t237779.next();) { Value x_100574 = t237779.now();
for (Walk t237781(listed({Value(z0_100569), Value(((z0_100569 + z1_100570) / 2.0)), Value(z1_100570)})); t237781.next();) { Value y_100575 = t237781.now();
if (truthy(({ const Value t237782 = v_100566; !truthy(t237782) ? t237782 : Value(f16968(x_100574, y_100575, l_100567, side8_100563)); }))) {
(void)(v_100566 = Value(false));
}
}
}
if (less(get(M7_100564, NM(111), SITE(148687)), Value(4000.0), 1)) {
(void)({ const Value t237783 = M7_100564; invoke(t237783, NM(530), SITE(148688), nullptr, uint32_t(0)); });
}
(void)({ const Value t237784 = M7_100564; ({ const Value t237785[] = {key7_100565, v_100566}; invoke(t237784, NM(76), SITE(148689), t237785, uint32_t(2)); }); });
}
}
}
}
return (truthy(v_100566) ? F6_100560 : null);
}
// function 141550
Value w17001(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_100730 = c.fn->held_()[0]; const Value side8_100728 = c.fn->held_()[1]; const Value at19_100689 = c.fn->held_()[2]; const Value oy_100667 = c.fn->held_()[3];  Value p_100763 = c[0]; Value i_100764 = c[1]; 
Value l_100765 = element(col_100730, i_100764); Value q2_100766 = element(l_100765, (num(lengthOf(l_100765, SITE(149314))) - 1.0)); Value e_100767 = (less(side8_100728, Value(0.0), 0) ? get(p_100763, NM(1784), SITE(149315)) : get(p_100763, NM(1785), SITE(149316))); double o02_100768 = std::fabs(num(({ const Value t238489[] = {p_100763, Value((num(side8_100728) * num(add(e_100767, get(q2_100766, NM(550), SITE(149317))))))}; call(G.bow2_4151, undefined, t238489, uint32_t(2)); }))); Value u0_100769 = ({ const Value t238490[] = {Value((num(add(e_100767, get(q2_100766, NM(550), SITE(149318)))) - o02_100768)), Value(60.0), Value(700.0)}; call(G.ease_267, undefined, t238490, uint32_t(3)); }); Value low9_100770 = ((less(u0_100769, Value(0.02), 1) && equal(get(q2_100766, NM(754), SITE(149325)), null)) ? ({ const Value t238491 = self; ({ const Value t238492[] = {p_100763, side8_100728, Value(o02_100768), (truthy(get(self, NM(606), SITE(149323))) ? Value((num(get(p_100763, NM(542), SITE(149319))) - 30.0)) : ({ const Value t238493 = self; ({ const Value t238494[] = {get(p_100763, NM(103), SITE(149320)), add(e_100767, get(q2_100766, NM(550), SITE(149321)))}; invoke(t238493, NM(3472), SITE(149322), t238494, uint32_t(2)); }); }))}; invoke(t238491, NM(3493), SITE(149324), t238492, uint32_t(4)); }); }) : Value(0.0)); Value deep4_100771 = ((!equal(get(q2_100766, NM(754), SITE(149329)), null) || !less(u0_100769, Value(0.02), 1)) ? get(q2_100766, NM(140), SITE(149326)) : ({ const Value t238495[] = {get(q2_100766, NM(140), SITE(149327)), Value(Jmin(num(get(q2_100766, NM(140), SITE(149328))), num(low9_100770))), u0_100769}; call(G.mix3_265, undefined, t238495, uint32_t(3)); }));
if (truthy(({ const Value t238498 = ({ const Value t238497 = ({ const Value t238496 = get(self, NM(606), SITE(149330)); !truthy(t238496) ? t238496 : Value(!truthy(get(p_100763, NM(1793), SITE(149331)))); }); !truthy(t238497) ? t238497 : Value(less(u0_100769, Value(0.02), 1)); }); !truthy(t238498) ? t238498 : Value(less(deep4_100771, Value((num(get(q2_100766, NM(140), SITE(149332))) - 4.0)), 0)); }))) {
{ double j_100772 = 1.0;
for (; ({ double t238500 = j_100772; less(Value(t238500), lengthOf(l_100765, SITE(149333)), 0); }); (j_100772 = (j_100772 + 1.0))) {
{
Value g_100773 = element(l_100765, j_100772); double r4_100774 = std::fabs(num(({ const Value t238501[] = {p_100763, Value((num(side8_100728) * num(add(e_100767, get(g_100773, NM(550), SITE(149334))))))}; call(G.bow2_4151, undefined, t238501, uint32_t(2)); }))); Value u_100775 = ({ const Value t238502[] = {Value(r4_100774), Value(Jmax((0.4 * o02_100768), Jmin(460.0, (0.85 * o02_100768)))), Value((0.98 * o02_100768))}; call(G.ease_267, undefined, t238502, uint32_t(3)); });
if (less(u_100775, Value(0.0), 1)) {
{
(void)({ const Value t238504 = ({ const Value t238503[] = {get(g_100773, NM(140), SITE(149335)), Value(Jmin(num(get(g_100773, NM(140), SITE(149336))), num(deep4_100771))), u_100775}; call(G.mix3_265, undefined, t238503, uint32_t(3)); }); set(g_100773, NM(140), t238504, SITE(149337)); t238504; });
(void)({ const Value t238506 = ({ double t238505 = (num(side8_100728) * num(add(e_100767, get(g_100773, NM(550), SITE(149338))))); f16994(p_100763, Value(t238505), get(g_100773, NM(140), SITE(149339)), oy_100667); }); set(g_100773, NM(124), t238506, SITE(149340)); t238506; });
}
}
}
} }
}
(void)({ const Value t238507 = l_100765; ({ const Value t238508[] = {({ Obj* t238509 = object(6); copyInto(t238509, q2_100766); t238509->put(NM(124), f16994(p_100763, Value((num(side8_100728) * num(add(e_100767, get(q2_100766, NM(550), SITE(149341)))))), deep4_100771, oy_100667)); t238509->put(NM(140), deep4_100771); t238509->put(NM(550), add(get(q2_100766, NM(550), SITE(149342)), Value(1.0))); t238509->put(NM(334), Value(0.0)); t238509->put(NM(1264), Value((less(u0_100769, Value(0.02), 1) && equal(get(q2_100766, NM(754), SITE(149343)), null)))); Value{t238509}; })}; invoke(t238507, NM(2), SITE(149344), t238508, uint32_t(1)); }); });
for (Walk t238510(listed({Value(4900.0), Value(7200.0)})); t238510.next();) { Value d_100776 = t238510.now();
{
double u_100777 = (1.0 - num(({ const Value t238511[] = {Value(((std::fabs(num(({ const Value t238512[] = {p_100763, Value((num(side8_100728) * num(add(e_100767, d_100776))))}; call(G.bow2_4151, undefined, t238512, uint32_t(2)); }))) - o02_100768) / 900.0))}; call(G.clamp4_264, undefined, t238511, uint32_t(1)); }))); Value h4_100778 = (!equal(get(q2_100766, NM(754), SITE(149353)), null) ? get(q2_100766, NM(140), SITE(149345)) : (less(u0_100769, Value(0.02), 1) ? Value(Jmin(num(deep4_100771), num(({ const Value t238513[] = {Value(({ double t238514 = (num(get(p_100763, NM(542), SITE(149346))) - 30.0); Jmin(t238514, num(get(q2_100766, NM(140), SITE(149347)))); })), get(q2_100766, NM(140), SITE(149348)), Value(u_100777)}; call(G.mix3_265, undefined, t238513, uint32_t(3)); })))) : ({ const Value t238515 = self; ({ const Value t238516[] = {p_100763, side8_100728, add(e_100767, d_100776), Value(Jmin(num(deep4_100771), num(({ const Value t238517[] = {Value(({ double t238518 = (num(get(p_100763, NM(542), SITE(149349))) - 30.0); Jmin(t238518, num(get(q2_100766, NM(140), SITE(149350)))); })), get(q2_100766, NM(140), SITE(149351)), Value(u_100777)}; call(G.mix3_265, undefined, t238517, uint32_t(3)); }))))}; invoke(t238515, NM(3093), SITE(149352), t238516, uint32_t(4)); }); }))); double o_100779 = (num(side8_100728) * num(add(e_100767, d_100776)));
(void)({ const Value t238519 = l_100765; ({ const Value t238520[] = {({ Obj* t238521 = object(6); copyInto(t238521, q2_100766); t238521->put(NM(124), (less(u0_100769, Value(0.02), 1) ? listed({({ Value t238522 = get(p_100763, NM(7), SITE(149354)); add(t238522, Value((num(get(p_100763, NM(186), SITE(149355))) * o_100779))); }), Value((num(h4_100778) - num(oy_100667))), ({ Value t238523 = get(p_100763, NM(493), SITE(149356)); add(t238523, Value((num(get(p_100763, NM(126), SITE(149357))) * o_100779))); })}) : f16994(p_100763, Value(o_100779), h4_100778, oy_100667))); t238521->put(NM(140), h4_100778); t238521->put(NM(550), d_100776); t238521->put(NM(1264), Value((less(u0_100769, Value(0.02), 1) && equal(get(q2_100766, NM(754), SITE(149358)), null)))); t238521->put(NM(334), Value(({ Value t238524 = get(q2_100766, NM(334), SITE(149359)); (num(t238524) * (((u_100777 > 0.0) && less(u0_100769, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t238521}; })}; invoke(t238519, NM(2), SITE(149360), t238520, uint32_t(1)); }); });
}
}
return undefined;
}
// function 141608
Value w17014(const Call& c) { (void)c;   const double NG_100688 = num(c.fn->held_()[0]); const Value col_100730 = c.fn->held_()[1]; const Value K2_100801 = c.fn->held_()[2]; const Value fine2_100660 = c.fn->held_()[3]; const Value D11_100659 = c.fn->held_()[4]; const Value side8_100728 = c.fn->held_()[5];  Value p_100813 = c[0]; Value i_100814 = c[1]; 
if ((less(i_100814, Value(3.0), 0) || less(i_100814, Value((NG_100688 - 3.0)), 1))) {
(void)f17010(p_100813, element(col_100730, i_100814), K2_100801, fine2_100660, D11_100659, side8_100728);
}
return undefined;
}
// function 142969
Value w17228(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_102092 = c.fn->held_()[0]; const Value sg_102121 = c.fn->held_()[1]; const Value out10_102093 = c.fn->held_()[2]; const Value off3_102099 = c.fn->held_()[3];  Value m3_102124 = c[0]; Value b_102125 = c[1]; 
Value p_102126 = ({ const Value t240924 = self; ({ const Value t240925[] = {Value(({ Value t240926 = add(get(i_102092, NM(477), SITE(151781)), Value(25.0)); (num(t240926) - (num(sg_102121) * num(m3_102124))); })), out10_102093}; invoke(t240924, NM(178), SITE(151782), t240925, uint32_t(2)); }); }); Value o_102127 = ({ const Value t240927[] = {p_102126, ({ Value t240928 = f17225(p_102126, i_102092, off3_102099); add(t240928, Value((num(sg_102121) * num(b_102125)))); })}; call(G.lay3_4147, undefined, t240927, uint32_t(2)); });
return listed({({ Value t240929 = get(p_102126, NM(7), SITE(151783)); add(t240929, element(o_102127, 0.0)); }), Value(({ Value t240930 = get(p_102126, NM(542), SITE(151784)); (num(t240930) - num(get(out10_102093, NM(8), SITE(151785)))); })), ({ Value t240931 = get(p_102126, NM(493), SITE(151786)); add(t240931, element(o_102127, 1.0)); })});
}
// drive 143415
Value w17265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102313 = c[0]; Value a2_102314 = c[1]; Value dt_102315 = c[2]; 
(void)({ const Value t241520 = s2_102313; set(self, NM(81), t241520, SITE(152454)); t241520; });
(void)({ const Value t241521 = a2_102314; set(self, NM(474), t241521, SITE(152455)); t241521; });
Value F6_102316 = get(self, NM(3522), SITE(152456));
if (!truthy(F6_102316)) {
return undefined;
}
double k_102317 = Jmin(1.0, (num(dt_102315) / 25.0)); double k4_102318 = Jmin(1.0, (num(dt_102315) / 4.0)); double vz_102319 = (num(({ const Value t241525 = ({ Value t241523; t241523 = ({ const Value t241524 = get(self, NM(1369), SITE(152457)); if (t241524.none()) goto L241522; element(t241524, 1.0); }); L241522: t241523; }); truthy(t241525) ? t241525 : Value(0.0); })) * num(dt_102315));
for (Walk t241526(F6_102316); t241526.next();) { const Value t241527 = listOf(t241526.now()); Value id_102320 = element(t241527, 0.0); Value e_102321 = element(t241527, 1.0);
{
(void)({ const Value t241528 = e_102321; const Value t241530 = get(t241528, NM(124), SITE(152458)); const Value t241531 = add(t241530, Value(({ double t241532 = (num(s2_102313) - num(get(e_102321, NM(103), SITE(152459)))); (t241532 / num(get(e_102321, NM(527), SITE(152460)))); }))); set(t241528, NM(124), t241531, SITE(152461)); t241531; });
{
double v_102322 = (num(dt_102315) / (truthy(({ const Value t241533[] = {e_102321}; call(G.great2_4728, undefined, t241533, uint32_t(1)); })) ? 60.0 : 14.0));
(void)({ const Value t241534 = e_102321; const Value t241536 = get(t241534, NM(1083), SITE(152462)); const Value t241537 = add(t241536, Value(Jmax((-v_102322), Jmin(v_102322, ({ Value t241539 = ({ const Value t241538[] = {get(e_102321, NM(124), SITE(152463))}; call(G.lifeOf_4729, undefined, t241538, uint32_t(1)); }); (num(t241539) - num(get(e_102321, NM(1083), SITE(152464)))); }))))); set(t241534, NM(1083), t241537, SITE(152465)); t241537; });
}
(void)({ const Value t241540 = self; ({ const Value t241541[] = {e_102321, Value((num(s2_102313) - num(get(e_102321, NM(103), SITE(152466))))), dt_102315, a2_102314}; invoke(t241540, NM(2728), SITE(152467), t241541, uint32_t(4)); }); });
if (truthy(vz_102319)) {
{
(void)({ const Value t241542 = self; ({ const Value t241543[] = {e_102321, Value(vz_102319), Value(0.0), a2_102314}; invoke(t241542, NM(2728), SITE(152468), t241543, uint32_t(4)); }); });
(void)({ const Value t241544 = s2_102313; set(e_102321, NM(103), t241544, SITE(152469)); t241544; });
}
}
(void)({ const Value t241545 = e_102321; const Value t241547 = get(t241545, NM(1502), SITE(152470)); const Value t241548 = add(t241547, Value((num(get(e_102321, NM(1134), SITE(152471))) * k_102317))); set(t241545, NM(1502), t241548, SITE(152472)); t241548; });
(void)({ const Value t241549 = e_102321; const Value t241551 = get(t241549, NM(1134), SITE(152473)); const double t241552 = (num(t241551) - (num(get(e_102321, NM(1134), SITE(152474))) * k_102317)); set(t241549, NM(1134), Value(t241552), SITE(152475)); t241552; });
(void)({ const Value t241553 = e_102321; const Value t241555 = get(t241553, NM(493), SITE(152476)); const Value t241556 = add(t241555, Value((num(get(e_102321, NM(158), SITE(152477))) * k_102317))); set(t241553, NM(493), t241556, SITE(152478)); t241556; });
(void)({ const Value t241557 = e_102321; const Value t241559 = get(t241557, NM(158), SITE(152479)); const double t241560 = (num(t241559) - (num(get(e_102321, NM(158), SITE(152480))) * k_102317)); set(t241557, NM(158), Value(t241560), SITE(152481)); t241560; });
(void)({ const Value t241561 = e_102321; const Value t241563 = get(t241561, NM(4), SITE(152482)); const Value t241564 = add(t241563, Value((({ Value t241565 = get(e_102321, NM(3536), SITE(152483)); (num(t241565) - num(get(e_102321, NM(4), SITE(152484)))); }) * k4_102318))); set(t241561, NM(4), t241564, SITE(152485)); t241564; });
(void)({ const Value t241566 = e_102321; const Value t241568 = get(t241566, NM(140), SITE(152486)); const Value t241569 = add(t241568, Value((({ Value t241570 = get(e_102321, NM(3211), SITE(152487)); (num(t241570) - num(get(e_102321, NM(140), SITE(152488)))); }) * k4_102318))); set(t241566, NM(140), t241569, SITE(152489)); t241569; });
(void)({ const Value t241571 = e_102321; const Value t241573 = get(t241571, NM(1297), SITE(152490)); const Value t241574 = add(t241573, Value((({ Value t241575 = get(e_102321, NM(3537), SITE(152491)); (num(t241575) - num(get(e_102321, NM(1297), SITE(152492)))); }) * k4_102318))); set(t241571, NM(1297), t241574, SITE(152493)); t241574; });
{
double v_102323 = (num(dt_102315) * num((truthy(({ const Value t241576[] = {e_102321}; call(G.great2_4728, undefined, t241576, uint32_t(1)); })) ? get(e_102321, NM(681), SITE(152494)) : Value(0.1))));
(void)({ const Value t241577 = e_102321; const Value t241579 = get(t241577, NM(171), SITE(152495)); const Value t241580 = add(t241579, Value(Jmax((-v_102323), Jmin(v_102323, ({ Value t241581 = get(e_102321, NM(220), SITE(152496)); (num(t241581) - num(get(e_102321, NM(171), SITE(152497)))); }))))); set(t241577, NM(171), t241580, SITE(152498)); t241580; });
}
if (truthy(({ const Value t241587 = get(e_102321, NM(2063), SITE(152499)); !truthy(t241587) ? t241587 : Value(less(({ const Value t241582 = e_102321; const Value t241584 = get(t241582, NM(302), SITE(152500)); const Value t241585 = add(t241584, Value((num(dt_102315) / num((truthy(({ const Value t241586[] = {e_102321}; call(G.great2_4728, undefined, t241586, uint32_t(1)); })) ? get(e_102321, NM(1996), SITE(152501)) : Value(1.8)))))); set(t241582, NM(302), t241585, SITE(152502)); t241585; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t241588 = get(e_102321, NM(2063), SITE(152503)); set(e_102321, NM(174), t241588, SITE(152504)); t241588; });
(void)({ const Value t241589 = get(e_102321, NM(2419), SITE(152505)); set(e_102321, NM(495), t241589, SITE(152506)); t241589; });
(void)({ const Value t241590 = get(e_102321, NM(3534), SITE(152507)); set(e_102321, NM(2063), t241590, SITE(152508)); t241590; });
(void)({ const Value t241591 = get(e_102321, NM(3535), SITE(152509)); set(e_102321, NM(2419), t241591, SITE(152510)); t241591; });
(void)({ const Value t241592 = null; set(e_102321, NM(3534), t241592, SITE(152511)); t241592; });
(void)({ const double t241593 = 0.0; set(e_102321, NM(3535), Value(t241593), SITE(152512)); t241593; });
(void)({ const double t241594 = 0.0; set(e_102321, NM(302), Value(t241594), SITE(152513)); t241594; });
}
}
if (((!truthy(get(e_102321, NM(220), SITE(152514))) && less(get(e_102321, NM(171), SITE(152515)), Value(0.004), 0)) || (less(get(e_102321, NM(124), SITE(152516)), Value(1.02), 1) && less(get(e_102321, NM(1083), SITE(152517)), Value(0.01), 0)))) {
(void)({ const Value t241595 = F6_102316; ({ const Value t241596[] = {id_102320}; invoke(t241595, NM(115), SITE(152518), t241596, uint32_t(1)); }); });
}
}
}
return undefined;
}
// g 143637
Value w17293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102446 = c[0]; Value y02_102447 = c[1]; Value y12_102448 = c[2]; Value stops2_102449 = c[3]; 
if (truthy(({ const Value t241904 = get(self, NM(1264), SITE(152801)); !truthy(t241904) ? t241904 : ({ const Value t241902 = stops2_102449; ({ const Value t241903[] = {Value(function(w17294, "", 1, {}, 2))}; invoke(t241902, NM(73), SITE(152802), t241903, uint32_t(1)); }); }); }))) {
(void)({ const Value t241906 = element(({ const Value t241905[] = {d_102446}; call(G.path3_4737, undefined, t241905, uint32_t(1)); }), 0.0); set(self, NM(284), t241906, SITE(152803)); t241906; });
}
(void)({ const Value t241907 = self; ({ const Value t241908[] = {element(({ const Value t241909[] = {d_102446}; call(G.path3_4737, undefined, t241909, uint32_t(1)); }), 0.0), ({ const Value t241910 = get(self, NM(186), SITE(152804)); ({ const Value t241911[] = {Value(0.0), y02_102447, Value(0.0), y12_102448}; invoke(t241910, NM(301), SITE(152805), t241911, uint32_t(4)); }); }), stops2_102449}; invoke(t241907, NM(3547), SITE(152806), t241908, uint32_t(3)); }); });
if (truthy(({ const Value t241912 = get(get(self, NM(171), SITE(152807)), NM(426), SITE(152808)); !truthy(t241912) ? t241912 : Value(!truthy(get(self, NM(1264), SITE(152809)))); }))) {
(void)({ const Value t241913 = self; ({ const Value t241914[] = {d_102446, y02_102447, y12_102448, element(stops2_102449, 0.0)}; invoke(t241913, NM(1499), SITE(152810), t241914, uint32_t(4)); }); });
}
return undefined;
}
// function 145101
Value w17360(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_102681 = c.fn->held_()[0]; Box* u_102685 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_102690 = c.fn->held_()[2];  Value __102693 = c[0]; Value j_102694 = c[1]; 
double a2_102695 = ({ double t242333 = (num(j_102694) / num(n3_102681)); (t242333 * G.TAU60_4756); });
return ({ const Value t242334[] = {({ const Value t242335 = u_102685->v; ({ const Value t242336[] = {Value(function(w17361, "", 1, {Value(a2_102695)}, 2))}; invoke(t242335, NM(16), SITE(153081), t242336, uint32_t(1)); }); }), w_102690, Value(std::sin(a2_102695))}; call(G.add10_4757, undefined, t242334, uint32_t(3)); });
}
// side8 146114
Value f17494(double a2_103232, double b_103233, Value y03_103234, Value y13_103235, Value c2_103236, Value q2_103237, double o_103238, Value k_103218, Value L5_103203, double near15_103211, Value W9_103214, Value C7_103208, Value U2_103206, Value V5_103207) { if (missing(q2_103237)) q2_103237 = k_103218; if (missing(o_103238)) o_103238 = 0.0; 
return ({ const Value t243590 = L5_103203; ({ const Value t243591[] = {f17493(a2_103232, y03_103234, Value((near15_103211 * num(add(W9_103214, Value(o_103238))))), C7_103208, U2_103206, V5_103207), f17493(b_103233, y03_103234, Value((near15_103211 * num(add(W9_103214, Value(o_103238))))), C7_103208, U2_103206, V5_103207), f17493(b_103233, y13_103235, Value((near15_103211 * num(add(W9_103214, Value(o_103238))))), C7_103208, U2_103206, V5_103207), f17493(a2_103232, y13_103235, Value((near15_103211 * num(add(W9_103214, Value(o_103238))))), C7_103208, U2_103206, V5_103207), c2_103236, q2_103237}; invoke(t243590, NM(1749), SITE(154236), t243591, uint32_t(6)); }); });
}
// far 146247
Value w17508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near15_103291 = c[0]; Value wide4_103292 = c[1]; Value O2_103293 = c[2]; 
Value gl_103294 = get(self, NM(522), SITE(154323)); Value N8_103295 = get(get(get(self, NM(1502), SITE(154324)), NM(173), SITE(154325)), NM(450), SITE(154326));
(void)({ const Value t243685 = gl_103294; ({ const Value t243686[] = {TX(13611), made(SHAPE(515), {Value(0.0)})}; invoke(t243685, NM(839), SITE(154327), t243686, uint32_t(2)); }); });
Box* was_103296 = box(null);

for (Walk t243687(({ const Value t243689 = ({ Arr* t243688 = array(1); spread(t243688, wide4_103292); Value{t243688}; }); ({ const Value t243690[] = {Value(function(w17510, "", 2, {}, 2))}; invoke(t243689, NM(78), SITE(154328), t243690, uint32_t(1)); }); })); t243687.next();) { Value q2_103302 = t243687.now();
{ Value n3_103303 = lengthOf(get(q2_103302, NM(663), SITE(154329)), SITE(154330));
for (; truthy(({ const double t243692 = num(n3_103303); n3_103303 = Value((t243692 - 1.0)); t243692; })); ) {
{
Value i_103304 = ({ Value t243693 = get(q2_103302, NM(663), SITE(154331)); element(t243693, n3_103303); });
if ((!truthy(({ Value t243695; t243695 = ({ const Value t243696 = i_103304; if (t243696.none()) goto L243694; get(t243696, NM(302), SITE(154332)); }); L243694: t243695; })) || !equal(get(get(i_103304, NM(302), SITE(154333)), NM(83), SITE(154334)), TX(13611)))) {
continue;
}
Value f3_103305 = ({ const Value t243697 = N8_103295; ({ const Value t243698[] = {Value(std::floor(({ Value t243699 = get(i_103304, NM(477), SITE(154335)); (num(t243699) / G.CHUNK_4473); })))}; invoke(t243697, NM(75), SITE(154336), t243698, uint32_t(1)); }); });
if (truthy(({ Value t243701; t243701 = ({ const Value t243703 = ({ const Value t243702 = f3_103305; if (t243702.none()) goto L243700; get(t243702, NM(663), SITE(154337)); }); ({ const Value t243704[] = {Value(function(w17511, "", 1, {}, 2))}; invoke(t243703, NM(73), SITE(154338), t243704, uint32_t(1)); }); }); L243700: t243701; }))) {
continue;
}
(void)f17509(q2_103302, i_103304, was_103296, gl_103294, O2_103293);
}
} }
}
for (Walk t243705(near15_103291); t243705.next();) { Value q2_103307 = t243705.now();
for (Walk t243706(get(q2_103307, NM(663), SITE(154339))); t243706.next();) { Value i_103308 = t243706.now();
if (truthy(({ const Value t243711 = ({ const Value t243710 = ({ Value t243708; t243708 = ({ const Value t243709 = i_103308; if (t243709.none()) goto L243707; get(t243709, NM(302), SITE(154340)); }); L243707: t243708; }); !truthy(t243710) ? t243710 : get(i_103308, NM(174), SITE(154341)); }); !truthy(t243711) ? t243711 : Value(equal(get(get(i_103308, NM(302), SITE(154342)), NM(83), SITE(154343)), TX(13611))); }))) {
(void)f17509(q2_103307, i_103308, was_103296, gl_103294, O2_103293);
}
}
}
(void)({ const Value t243712 = self; invoke(t243712, NM(1710), SITE(154344), nullptr, uint32_t(0)); });
return undefined;
}
// function 147806
Value w17603(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st6_103962 = c.fn->held_()[0]; const Value o_103957 = c.fn->held_()[1]; const Value t_103948 = c.fn->held_()[2]; const Value s2_103945 = c.fn->held_()[3]; const Value v_103951 = c.fn->held_()[4];  Value p_103963 = c[0]; Value n3_103964 = c[1]; 
Value q2_103965 = ({ const Value t245606 = element(st6_103962, n3_103964); truthy(t245606) ? t245606 : element(st6_103962, 0.0); }); Value X_103966 = ({ Value t245608 = get(q2_103965, NM(477), SITE(155951)); add(t245608, Value((truthy(get(o_103957, NM(1510), SITE(155954))) ? 0.0 : ({ Value t245607 = get(o_103957, NM(370), SITE(155952)); (num(t245607) * num(get(p_103963, NM(58), SITE(155953)))); })))); }); Value at19_103967 = ({ const Value t245609 = t_103948; ({ const Value t245610[] = {X_103966, Value(object())}; invoke(t245609, NM(81), SITE(155955), t245610, uint32_t(2)); }); });
(void)({ const Value t245611 = get(self, NM(117), SITE(155956)); ({ const Value t245612[] = {made(SHAPE(2407), {o_103957, p_103963, n3_103964, Value((num(X_103966) - num(s2_103945))), ({ Value t245614 = get(at19_103967, NM(7), SITE(155957)); add(t245614, Value(({ double t245613 = std::cos(num(get(at19_103967, NM(60), SITE(155958)))); (t245613 * num(get(v_103951, NM(677), SITE(155959)))); }))); }), ({ Value t245616 = get(q2_103965, NM(140), SITE(155960)); add(t245616, Value(({ double t245615 = (num(X_103966) - num(get(q2_103965, NM(477), SITE(155961)))); (t245615 * std::tan(num(get(q2_103965, NM(60), SITE(155962))))); }))); }), ({ Value t245618 = get(at19_103967, NM(493), SITE(155963)); add(t245618, Value(({ double t245617 = std::sin(num(get(at19_103967, NM(60), SITE(155964)))); (t245617 * num(get(v_103951, NM(677), SITE(155965)))); }))); }), ({ Value t245619 = get(at19_103967, NM(60), SITE(155966)); add(t245619, Value((less(get(o_103957, NM(370), SITE(155967)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t245620 = get(q2_103965, NM(60), SITE(155968)); (num(t245620) * num(get(o_103957, NM(370), SITE(155969)))); })), Value(0.0)})}; invoke(t245611, NM(2), SITE(155970), t245612, uint32_t(1)); }); });
return undefined;
}
// P15 148627
Value f17669(Value o_104317, Value L5_104309, double k__104310, Value S44_104311) { 
return ({ const Value t246361 = ({ const Value t246359 = L5_104309; ({ const Value t246360[] = {o_104317}; invoke(t246359, NM(193), SITE(156601), t246360, uint32_t(1)); }); }); ({ const Value t246362[] = {Value(function(w17670, "", 2, {Value(k__104310), S44_104311, o_104317}, 2))}; invoke(t246361, NM(16), SITE(156602), t246362, uint32_t(1)); }); });
}
// function 149230
Value w17730(const Call& c) { (void)c;   const Value W9_104623 = c.fn->held_()[0];  Value v_104630 = c[0]; 
return Value((num(v_104630) / num(get(W9_104623, NM(617), SITE(157734)))));
}
// lamps 149744
Value w17787(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 149808
Value w17798(const Call& c) { (void)c;   const Value L5_105098 = c.fn->held_()[0]; const double a2_105099 = num(c.fn->held_()[1]);  Value v_105100 = c[0]; 
Value q2_105101 = ({ const Value t248533 = L5_105098; ({ const Value t248534[] = {v_105100}; invoke(t248533, NM(193), SITE(158496), t248534, uint32_t(1)); }); });
return ({ const Value t248535 = q2_105101; ({ const Value t248536[] = {Value(function(w17799, "", 2, {Value(a2_105099), v_105100, L5_105098}, 2))}; invoke(t248535, NM(16), SITE(158497), t248536, uint32_t(1)); }); });
}
// seen 150321
Value w17833(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105364 = c[0]; Value w_105365 = c[1]; 
Value p_105366 = get(self, NM(124), SITE(159339)); Value q2_105367 = get(self, NM(806), SITE(159340));
if (less(({ const Value t249406 = p_105366; ({ const Value t249407[] = {u_105364, w_105365}; invoke(t249406, NM(673), SITE(159341), t249407, uint32_t(2)); }); }), Value(0.0), 0)) {
return Value(false);
}
(void)({ const Value t249408 = p_105366; ({ const Value t249409[] = {u_105364, w_105365}; invoke(t249408, NM(428), SITE(159342), t249409, uint32_t(2)); }); });
Value x_105368 = ({ Value t249411 = get(q2_105367, NM(58), SITE(159343)); add(t249411, Value(({ Value t249410 = get(p_105366, NM(477), SITE(159344)); (num(t249410) * num(get(q2_105367, NM(152), SITE(159345)))); }))); }); Value y_105369 = get(p_105366, NM(560), SITE(159346));
return Value((((less(x_105368, Value((-40.0)), 1) && less(x_105368, add(get(q2_105367, NM(4), SITE(159347)), Value(40.0)), 0)) && ({ double t249412 = (num(y_105369) * num(get(q2_105367, NM(152), SITE(159348)))); less(Value(t249412), add(get(q2_105367, NM(852), SITE(159349)), Value(30.0)), 0); })) && less(y_105369, Value((num(({ const Value t249413 = p_105366; ({ const Value t249414[] = {get(p_105366, NM(477), SITE(159350)), Value(0.0)}; invoke(t249413, NM(159), SITE(159351), t249414, uint32_t(2)); }); })) - 1.0)), 1)));
}
// function 151136
Value w17890(const Call& c) { (void)c;     Value a2_105789 = c[0]; Value p_105790 = c[1]; 
return add(a2_105789, element(p_105790, 0.0));
}
// facepalm 151268
Value w17901(const Call& c) { Globals& G = *now_; (void)c;     Value o_105828 = c[0]; Value u_105829 = c[1]; 
return ({ const Value t250167[] = {o_105828, Value(G.STAND2_5032), Value(5.0), Value((18.0 * num(({ const Value t250168[] = {Value((num(u_105829) * 2.0))}; call(G.ease10_5015, undefined, t250168, uint32_t(1)); })))), TX(2299), (less(u_105829, Value(0.25), 1) ? TX(961) : TX(2299))}; call(G.pose3_5048, undefined, t250167, uint32_t(6)); });
}
// sip 151301
Value w17908(const Call& c) { Globals& G = *now_; (void)c;     Value o_105847 = c[0]; Value u_105848 = c[1]; 
double s2_105849 = ({ Value t250209 = ({ const Value t250207[] = {Value(((Jmod(num(u_105848), 6.0) - 2.0) * 2.0))}; call(G.ease10_5015, undefined, t250207, uint32_t(1)); }); (num(t250209) * (1.0 - num(({ const Value t250208[] = {Value(((Jmod(num(u_105848), 6.0) - 3.6) * 2.0))}; call(G.ease10_5015, undefined, t250208, uint32_t(1)); })))); });
(void)({ const Value t250210[] = {o_105847, Value(G.STAND2_5032), Value((2.0 - (4.0 * s2_105849))), Value((4.0 - (16.0 * s2_105849))), TX(1209), TX(2299)}; call(G.pose3_5048, undefined, t250210, uint32_t(6)); });
(void)({ const Value t250212 = ({ const Value t250211[] = {Value(0.24), Value(0.13), Value(s2_105849)}; call(G.mix12_5014, undefined, t250211, uint32_t(3)); }); put(o_105847, Value(11.0), t250212); t250212; });
(void)({ const Value t250214 = ({ const Value t250213[] = {Value((-0.3)), Value(0.06), Value(s2_105849)}; call(G.mix12_5014, undefined, t250213, uint32_t(3)); }); put(o_105847, Value(12.0), t250214); t250214; });
return undefined;
}
// opening 153222
Value w18022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106634 = c[0]; Value ox_106635 = c[1]; Value y_106636 = c[2]; Value k_106637 = c[3]; 
Value q2_106638 = get(self, NM(1067), SITE(162128)); const Value t252820 = listOf(get(self, NM(801), SITE(162129))); Value sx_106639 = element(t252820, 0.0); Value sy_106640 = element(t252820, 1.0);
(void)({ const Value t252821 = x_106634; invoke(t252821, NM(35), SITE(162130), nullptr, uint32_t(0)); });
(void)({ const Value t252822 = x_106634; invoke(t252822, NM(119), SITE(162131), nullptr, uint32_t(0)); });
(void)({ const Value t252823 = self; ({ const Value t252824[] = {x_106634, ox_106635, y_106636, k_106637}; invoke(t252823, NM(360), SITE(162132), t252824, uint32_t(4)); }); });
(void)({ const Value t252825 = TX(2693); set(x_106634, NM(27), t252825, SITE(162133)); t252825; });
(void)({ const Value t252826 = x_106634; invoke(t252826, NM(204), SITE(162134), nullptr, uint32_t(0)); });
(void)({ const Value t252827 = x_106634; invoke(t252827, NM(35), SITE(162135), nullptr, uint32_t(0)); });
(void)({ const Value t252828 = x_106634; invoke(t252828, NM(121), SITE(162136), nullptr, uint32_t(0)); });
(void)({ const Value t252829 = TX(14053); set(x_106634, NM(27), t252829, SITE(162137)); t252829; });
(void)({ const Value t252830 = x_106634; ({ const Value t252831[] = {f18023(get(q2_106638, NM(321), SITE(162138)), ox_106635, k_106637), Value(f18024(Value((num(get(q2_106638, NM(13), SITE(162139))) - 0.05)), y_106636, k_106637)), Value((({ Value t252832 = get(q2_106638, NM(322), SITE(162140)); (num(t252832) - num(get(q2_106638, NM(321), SITE(162141)))); }) * num(k_106637))), Value(((({ Value t252833 = get(q2_106638, NM(13), SITE(162142)); (num(t252833) - num(get(q2_106638, NM(138), SITE(162143)))); }) - 0.02) * num(k_106637)))}; invoke(t252830, NM(46), SITE(162144), t252831, uint32_t(4)); }); });
(void)({ const Value t252834 = TX(225); set(x_106634, NM(325), t252834, SITE(162145)); t252834; });
(void)({ const Value t252835 = TX(225); set(x_106634, NM(303), t252835, SITE(162146)); t252835; });
for (Walk t252836(listed({listed({TX(389), Value(0.19)}), listed({TX(4199), Value(0.15)})})); t252836.next();) { const Value t252837 = listOf(t252836.now()); Value c2_106645 = element(t252837, 0.0); Value w_106646 = element(t252837, 1.0);
{
(void)({ const Value t252838 = c2_106645; set(x_106634, NM(289), t252838, SITE(162147)); t252838; });
(void)({ const double t252839 = (num(w_106646) * num(k_106637)); set(x_106634, NM(290), Value(t252839), SITE(162148)); t252839; });
(void)({ const Value t252840 = x_106634; invoke(t252840, NM(119), SITE(162149), nullptr, uint32_t(0)); });
(void)({ const Value t252841 = x_106634; ({ const Value t252842[] = {f18023(add(sx_106639, Value(0.3)), ox_106635, k_106637), Value(f18024(Value((num(sy_106640) - 0.12)), y_106636, k_106637))}; invoke(t252841, NM(326), SITE(162150), t252842, uint32_t(2)); }); });
(void)({ const Value t252843 = x_106634; ({ const Value t252844[] = {f18023(Value((num(sx_106639) - 0.1)), ox_106635, k_106637), Value(f18024(Value((num(sy_106640) - 0.17)), y_106636, k_106637))}; invoke(t252843, NM(276), SITE(162151), t252844, uint32_t(2)); }); });
(void)({ const Value t252845 = x_106634; ({ const Value t252846[] = {f18023(Value((num(sx_106639) - 0.27)), ox_106635, k_106637), Value(f18024(add(sy_106640, Value(0.38)), y_106636, k_106637))}; invoke(t252845, NM(276), SITE(162152), t252846, uint32_t(2)); }); });
(void)({ const Value t252847 = x_106634; invoke(t252847, NM(291), SITE(162153), nullptr, uint32_t(0)); });
(void)({ const double t252848 = ((num(w_106646) * 0.72) * num(k_106637)); set(x_106634, NM(290), Value(t252848), SITE(162154)); t252848; });
(void)({ const Value t252849 = x_106634; invoke(t252849, NM(119), SITE(162155), nullptr, uint32_t(0)); });
(void)({ const Value t252850 = x_106634; ({ const Value t252851[] = {f18023(Value((num(sx_106639) - 0.3)), ox_106635, k_106637), Value(f18024(add(sy_106640, Value(0.58)), y_106636, k_106637))}; invoke(t252850, NM(326), SITE(162156), t252851, uint32_t(2)); }); });
(void)({ const Value t252852 = x_106634; ({ const Value t252853[] = {f18023(Value((num(sx_106639) - 0.31)), ox_106635, k_106637), Value(f18024(add(sy_106640, Value(0.64)), y_106636, k_106637))}; invoke(t252852, NM(276), SITE(162157), t252853, uint32_t(2)); }); });
(void)({ const Value t252854 = x_106634; invoke(t252854, NM(291), SITE(162158), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t252855 = TX(4222); set(x_106634, NM(289), t252855, SITE(162159)); t252855; });
(void)({ const double t252856 = Jmax(1.0, (0.03 * num(k_106637))); set(x_106634, NM(290), Value(t252856), SITE(162160)); t252856; });
(void)({ const Value t252857 = x_106634; invoke(t252857, NM(119), SITE(162161), nullptr, uint32_t(0)); });
(void)({ const Value t252858 = x_106634; ({ const Value t252859[] = {f18023(add(sx_106639, Value(0.5)), ox_106635, k_106637), Value(f18024(add(sy_106640, Value(0.12)), y_106636, k_106637))}; invoke(t252858, NM(326), SITE(162162), t252859, uint32_t(2)); }); });
(void)({ const Value t252860 = x_106634; ({ const Value t252861[] = {f18023(add(sx_106639, Value(0.37)), ox_106635, k_106637), Value(f18024(add(sy_106640, Value(0.45)), y_106636, k_106637))}; invoke(t252860, NM(276), SITE(162163), t252861, uint32_t(2)); }); });
(void)({ const Value t252862 = x_106634; invoke(t252862, NM(291), SITE(162164), nullptr, uint32_t(0)); });
(void)({ const Value t252863 = TX(2783); set(x_106634, NM(27), t252863, SITE(162165)); t252863; });
(void)({ const Value t252864 = x_106634; invoke(t252864, NM(119), SITE(162166), nullptr, uint32_t(0)); });
(void)({ const Value t252865 = x_106634; ({ const Value t252866[] = {f18023(add(get(q2_106638, NM(322), SITE(162167)), Value(0.1)), ox_106635, k_106637), Value(f18024(add(get(q2_106638, NM(138), SITE(162168)), Value(0.02)), y_106636, k_106637))}; invoke(t252865, NM(326), SITE(162169), t252866, uint32_t(2)); }); });
(void)({ const Value t252867 = x_106634; ({ const Value t252868[] = {f18023(add(sx_106639, Value(0.6)), ox_106635, k_106637), Value(f18024(get(q2_106638, NM(138), SITE(162170)), y_106636, k_106637))}; invoke(t252867, NM(276), SITE(162171), t252868, uint32_t(2)); }); });
(void)({ const Value t252869 = x_106634; ({ const Value t252870[] = {f18023(add(sx_106639, Value(0.66)), ox_106635, k_106637), Value(f18024(Value((num(sy_106640) - 0.05)), y_106636, k_106637))}; invoke(t252869, NM(276), SITE(162172), t252870, uint32_t(2)); }); });
(void)({ const Value t252871 = x_106634; ({ const Value t252872[] = {f18023(add(get(q2_106638, NM(322), SITE(162173)), Value(0.1)), ox_106635, k_106637), Value(f18024(Value((num(sy_106640) - 0.2)), y_106636, k_106637))}; invoke(t252871, NM(276), SITE(162174), t252872, uint32_t(2)); }); });
(void)({ const Value t252873 = x_106634; invoke(t252873, NM(204), SITE(162175), nullptr, uint32_t(0)); });
(void)({ const Value t252875 = ({ const Value t252874 = get(self, NM(1223), SITE(162176)); truthy(t252874) ? t252874 : G.FILL2_5011; }); set(x_106634, NM(27), t252875, SITE(162177)); t252875; });
(void)({ const Value t252876 = x_106634; ({ const Value t252877[] = {f18023(Value((num(get(q2_106638, NM(321), SITE(162178))) - 0.1)), ox_106635, k_106637), Value(f18024(add(get(q2_106638, NM(796), SITE(162179)), Value(0.045)), y_106636, k_106637)), Value(((({ Value t252878 = get(q2_106638, NM(322), SITE(162180)); (num(t252878) - num(get(q2_106638, NM(321), SITE(162181)))); }) + 0.2) * num(k_106637))), Value((0.06 * num(k_106637)))}; invoke(t252876, NM(46), SITE(162182), t252877, uint32_t(4)); }); });
(void)({ const Value t252879 = TX(4419); set(x_106634, NM(27), t252879, SITE(162183)); t252879; });
(void)({ const Value t252880 = x_106634; ({ const Value t252881[] = {f18023(Value((num(get(q2_106638, NM(321), SITE(162184))) - 0.1)), ox_106635, k_106637), Value(f18024(add(get(q2_106638, NM(796), SITE(162185)), Value(0.045)), y_106636, k_106637)), Value(((({ Value t252882 = get(q2_106638, NM(322), SITE(162186)); (num(t252882) - num(get(q2_106638, NM(321), SITE(162187)))); }) + 0.2) * num(k_106637))), Value((0.06 * num(k_106637)))}; invoke(t252880, NM(46), SITE(162188), t252881, uint32_t(4)); }); });
(void)({ const Value t252883 = x_106634; invoke(t252883, NM(40), SITE(162189), nullptr, uint32_t(0)); });
(void)({ const Value t252884 = x_106634; invoke(t252884, NM(119), SITE(162190), nullptr, uint32_t(0)); });
(void)({ const Value t252885 = self; ({ const Value t252886[] = {x_106634, ox_106635, y_106636, k_106637}; invoke(t252885, NM(360), SITE(162191), t252886, uint32_t(4)); }); });
(void)({ const Value t252888 = ({ const Value t252887 = self; invoke(t252887, NM(750), SITE(162192), nullptr, uint32_t(0)); }); set(x_106634, NM(289), t252888, SITE(162193)); t252888; });
(void)({ const double t252889 = 1.0; set(x_106634, NM(290), Value(t252889), SITE(162194)); t252889; });
(void)({ const Value t252890 = TX(225); set(x_106634, NM(303), t252890, SITE(162195)); t252890; });
(void)({ const Value t252891 = x_106634; invoke(t252891, NM(291), SITE(162196), nullptr, uint32_t(0)); });
(void)({ const Value t252892 = x_106634; invoke(t252892, NM(40), SITE(162197), nullptr, uint32_t(0)); });
return undefined;
}
// showing 154543
Value w18119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(self, NM(1502), SITE(163736))) && less(get(self, NM(152), SITE(163737)), Value(0.5), 1)) && !!truthy(get(self, NM(446), SITE(163738)))));
}
// tone3 154695
Value f18141(Value v_107446, Value r4_107431, double kin5_107434) { 
Value a2_107447 = ({ const Value t255060 = get(r4_107431, NM(189), SITE(164173)); ({ const Value t255061[] = {v_107446}; invoke(t255060, NM(193), SITE(164174), t255061, uint32_t(1)); }); });
return ((kin5_107434 > 0.0) ? ({ const Value t255062 = a2_107447; ({ const Value t255063[] = {Value(function(w18142, "", 2, {v_107446, Value(kin5_107434)}, 2))}; invoke(t255062, NM(16), SITE(164175), t255063, uint32_t(1)); }); }) : a2_107447);
}
Value w18141(const Call& c) { (void)c; const Value r4_107431 = c.fn->held_()[0]; const double kin5_107434 = num(c.fn->held_()[1]); return Value(f18141(c[0], r4_107431, kin5_107434)); }
// ease12 154751
Value w18146(const Call& c) { (void)c;     Value x_107477 = c[0]; 
return Value(({ double t255072 = (num(x_107477) * num(x_107477)); (t255072 * (3.0 - (2.0 * num(x_107477)))); }));
}
// tree 155393
Value w18192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107800 = c[0]; Value l_107801 = c[1]; Value r4_107802 = c[2]; Value y_107803 = c[3]; Value H7_107804 = c[4]; Value t_107805 = c[5]; Value rival_107806 = c[6]; Value pos_107807 = c[7]; Value w_107808 = c[8]; Value h4_107809 = c[9]; 
Value low9_107810 = ({ const Value t256304 = ({ const bool t256301 = ((less(w_107808, Value(380.0), 0) && !truthy(get(G.HUD_71, NM(551), SITE(165441)))) && !truthy(get(({ const Value t256298 = self; invoke(t256298, NM(386), SITE(165442), nullptr, uint32_t(0)); }), NM(260), SITE(165443)))); !t256301 ? Value(t256301) : ({ const Value t256299 = get(get(global(NM(5), SITE(165444)), NM(6), SITE(165445)), NM(18), SITE(165446)); ({ const Value t256300[] = {TX(5117)}; invoke(t256299, NM(2081), SITE(165447), t256300, uint32_t(1)); }); }); }); !truthy(t256304) ? t256304 : ({ const Value t256302 = get(get(global(NM(5), SITE(165448)), NM(6), SITE(165449)), NM(18), SITE(165450)); ({ const Value t256303[] = {TX(5115)}; invoke(t256302, NM(2081), SITE(165451), t256303, uint32_t(1)); }); }); });
if (truthy(low9_107810)) {
(void)(r4_107802 = add(r4_107802, Value(11.0)));
}
if (truthy(({ const Value t256307 = get(self, NM(1595), SITE(165452)); !truthy(t256307) ? t256307 : ({ const Value t256305 = get(get(global(NM(5), SITE(165453)), NM(6), SITE(165454)), NM(18), SITE(165455)); ({ const Value t256306[] = {TX(5115)}; invoke(t256305, NM(2081), SITE(165456), t256306, uint32_t(1)); }); }); }))) {
(void)(H7_107804 = Value(({ Value t256314 = H7_107804; Value t256315 = (truthy(({ const bool t256309 = less(w_107808, h4_107809, 1); t256309 ? Value(t256309) : get(({ const Value t256308 = self; invoke(t256308, NM(386), SITE(165457), nullptr, uint32_t(0)); }), NM(260), SITE(165458)); })) ? H7_107804 : Value(136.0)); Jmin(Jmin(num(t256314), num(t256315)), ({ double t256313 = (truthy(low9_107810) ? 70.0 : 88.0); Jmax(t256313, ((num(({ const Value t256310 = get(self, NM(1595), SITE(165459)); ({ const Value t256311[] = {Value(({ Value t256312 = r4_107802; (num(t256312) - (num(H7_107804) * 0.37)); })), r4_107802}; invoke(t256310, NM(1959), SITE(165460), t256311, uint32_t(2)); }); })) - num(y_107803)) - 5.0)); })); })));
}
{
Value o_107815 = get(({ const Value t256316 = self; invoke(t256316, NM(386), SITE(165461), nullptr, uint32_t(0)); }), NM(159), SITE(165462));
if (less(o_107815, Value(0.0), 1)) {
(void)(H7_107804 = Value(({ Value t256317 = H7_107804; Jmin(num(t256317), Jmax(88.0, ((num(o_107815) - num(y_107803)) - 8.0))); })));
}
}
(void)({ const Value t256319 = listed({Value(({ Value t256318 = r4_107802; (num(t256318) - (num(H7_107804) * 0.37)); })), y_107803, r4_107802, add(y_107803, H7_107804)}); set(self, NM(2513), t256319, SITE(165463)); t256319; });
double W9_107811 = Jround((num(H7_107804) * 0.37)); bool up6_107812 = (equal(get(t_107805, NM(1912), SITE(165464)), Value(0.0)) && ({ Value t256320 = get(t_107805, NM(2621), SITE(165465)); !equal(t256320, ({ 0.0; undefined; })); })); double L5_107813 = ({ double t256329 = (num(r4_107802) - W9_107811); Value t256330 = H7_107804; f4774(x_107800, t256329, y_107803, t256330, made(SHAPE(2518), {({ const Value t256321[] = {pos_107807, get(t_107805, NM(1912), SITE(165466)), get(t_107805, NM(1910), SITE(165467))}; call(G.beams2_4548, undefined, t256321, uint32_t(3)); }), (truthy(rival_107806) ? ({ const Value t256322[] = {get(rival_107806, NM(1911), SITE(165468)), ({ const Value t256323 = get(rival_107806, NM(1912), SITE(165469)); !t256323.none() ? t256323 : get(t_107805, NM(1912), SITE(165470)); })}; call(G.beams2_4548, undefined, t256322, uint32_t(2)); }) : null), ({ const Value t256324 = get(t_107805, NM(574), SITE(165471)); truthy(t256324) ? t256324 : Value(0.0); }), get(self, NM(1894), SITE(165472)), Value((up6_107812 ? (less(w_107808, h4_107809, 1) ? 1.0 : 2.0) : 0.0)), Value(((up6_107812 && less(H7_107804, Value(100.0), 3)) && !truthy(({ const bool t256328 = (equal(get(self, NM(1574), SITE(165473)), Value(2.0)) && !truthy(get(({ const Value t256325 = self; invoke(t256325, NM(386), SITE(165474), nullptr, uint32_t(0)); }), NM(62), SITE(165475)))); !t256328 ? Value(t256328) : ({ const Value t256326 = get(get(global(NM(5), SITE(165476)), NM(6), SITE(165477)), NM(18), SITE(165478)); ({ const Value t256327[] = {TX(5115)}; invoke(t256326, NM(2081), SITE(165479), t256327, uint32_t(1)); }); }); }))))})); });
(void)({ L5_107813; undefined; });
double slim4_107814 = (truthy(({ const bool t256332 = !truthy(get(({ const Value t256331 = self; invoke(t256331, NM(386), SITE(165480), nullptr, uint32_t(0)); }), NM(62), SITE(165481))); !t256332 ? Value(t256332) : get(self, NM(1849), SITE(165482)); })) ? 22.0 : 0.0);
(void)({ const double t256337 = ((132.0 - slim4_107814) - (truthy(({ const Value t256336 = ({ const double t256333 = slim4_107814; !truthy(t256333) ? Value(t256333) : Value(less(w_107808, Value(380.0), 0)); }); !truthy(t256336) ? t256336 : ({ const Value t256334 = get(get(global(NM(5), SITE(165483)), NM(6), SITE(165484)), NM(18), SITE(165485)); ({ const Value t256335[] = {TX(5115)}; invoke(t256334, NM(2081), SITE(165486), t256335, uint32_t(1)); }); }); })) ? 14.0 : 0.0)); set(self, NM(146), Value(t256337), SITE(165487)); t256337; });
if ((up6_107812 && equal(get(self, NM(1574), SITE(165488)), Value(2.0)))) {
(void)({ Value t256346 = ({ Value t256338 = add(l_107801, Value(10.0)); add(t256338, get(self, NM(146), SITE(165489))); }); double t256347 = ({ double t256345 = ({ Value t256340 = add(y_107803, Value(24.0)); (num(t256340) - num(({ const Value t256339 = get(self, NM(882), SITE(165490)); truthy(t256339) ? t256339 : Value(0.0); }))); }); (t256345 + (truthy(({ const Value t256344 = get(({ const Value t256341 = self; invoke(t256341, NM(386), SITE(165492), nullptr, uint32_t(0)); }), NM(260), SITE(165493)); !truthy(t256344) ? t256344 : ({ const Value t256343 = get(self, NM(1849), SITE(165494)); truthy(t256343) ? t256343 : Value(!truthy(get(({ const Value t256342 = self; invoke(t256342, NM(386), SITE(165495), nullptr, uint32_t(0)); }), NM(159), SITE(165496)))); }); })) ? ((less(w_107808, h4_107809, 0) && less(global(NM(10), SITE(165491)), Value(680.0), 2)) ? 34.0 : 58.0) : (less(w_107808, h4_107809, 1) ? 9.0 : 0.0))); }); f4778(x_107800, t256346, t256347, get(self, NM(146), SITE(165497)), pos_107807); });
}
return undefined;
}
// done2 156000
Value w18282(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over25_107985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_107981 = c.fn->held_()[1]; const Value f3_107984 = c.fn->held_()[2];  Value keep4_107987 = c[0]; 
if (truthy(over25_107985->v)) {
return undefined;
}
(void)(over25_107985->v = Value(true));
if (truthy(keep4_107987)) {
(void)f5399(c2_107981, get(f3_107984, NM(114), SITE(166069)));
}
(void)({ const Value t256933 = f3_107984; invoke(t256933, NM(1399), SITE(166070), nullptr, uint32_t(0)); });
(void)({ const Value t256934 = self; ({ const Value t256935[] = {get(self, NM(495), SITE(166071))}; invoke(t256934, NM(137), SITE(166072), t256935, uint32_t(1)); }); });
(void)({ Value t256937; t256937 = ({ const Value t256938 = get(self, NM(3849), SITE(166073)); const Value t256939 = get(t256938, NM(2306), SITE(166074)); if (t256939.none()) goto L256936; call(t256939, t256938, nullptr, uint32_t(0)); }); L256936: t256937; });
return undefined;
}
// wetShare 156125
Value w18299(const Call& c) { Globals& G = *now_; (void)c;     Value v_108035 = c[0]; Value h4_108036 = c[1]; 
double mm_108037 = Jmin(60.0, num(h4_108036)); double vf_108038 = (22.2 * Jpow((Jmax(mm_108037, 0.3) / 7.0), (-0.259))); double swim2_108039 = ({ Value t257085 = ({ const Value t257083[] = {Value(mm_108037), Value(0.6), Value(1.8)}; call(G.ease_267, undefined, t257083, uint32_t(3)); }); (num(t257085) * num(({ const Value t257084[] = {v_108035, Value((0.66 * vf_108038)), Value((1.21 * vf_108038))}; call(G.ease_267, undefined, t257084, uint32_t(3)); }))); });
return Value((((1.0 - (((0.35 * Jmin(1.0, mm_108037)) * Jmin(num(v_108035), 36.0)) / 36.0)) * (1.0 - ({ double t257087 = (0.09 * num(({ const Value t257086[] = {Value(mm_108037), Value(1.0), Value(2.5)}; call(G.ease_267, undefined, t257086, uint32_t(3)); }))); (t257087 * Jmin(1.0, (num(v_108035) / 14.0))); }))) * (1.0 - (0.9 * swim2_108039))));
}
// fresh3 157385
Value w18390(const Call& c) { (void)c;     Value f3_108383 = c[0]; 
return Value((less(f3_108383, Value(0.45), 0) ? 1.0 : (less(f3_108383, Value(0.75), 1) ? (-1.5) : (1.0 - ((num(f3_108383) - 0.45) / 0.12)))));
}
// db 158438
Value w18489(const Call& c) { (void)c;     Value x_108865 = c[0]; 
return Value(Jpow(10.0, (num(x_108865) / 20.0)));
}
// function 159584
Value w18703(const Call& c) { Globals& G = *now_; (void)c;     Value e_109306 = c[0]; 
return Value((({ Value t261689 = ({ const Value t261686[] = {e_109306, TX(13261), TX(14456), TX(12667), TX(600), TX(14457), TX(11737)}; call(G.at16_5322, undefined, t261686, uint32_t(7)); }); (num(t261689) * num(({ const Value t261687 = e_109306; ({ const Value t261688[] = {Value((-1.0)), Value(4.0)}; invoke(t261687, NM(651), SITE(170485), t261688, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159585
Value w18704(const Call& c) { (void)c;     Value e_109307 = c[0]; 
return Value((({ Value t261694 = ({ const Value t261690 = e_109307; ({ const Value t261691[] = {TX(3652), TX(496)}; invoke(t261690, NM(81), SITE(170486), t261691, uint32_t(2)); }); }); (num(t261694) * num(({ const Value t261692 = e_109307; ({ const Value t261693[] = {Value(0.0), Value(5.0)}; invoke(t261692, NM(651), SITE(170487), t261693, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159600
Value w18717(const Call& c) { (void)c;     Value e_109320 = c[0]; 
return Value((({ double t261789 = ({ double t261786 = ({ Value t261783 = ({ const Value t261781 = e_109320; ({ const Value t261782[] = {TX(2054), TX(628), TX(492)}; invoke(t261781, NM(81), SITE(170533), t261782, uint32_t(3)); }); }); (num(t261783) * (equal(get(e_109320, NM(650), SITE(170534)), TX(14461)) ? 0.2 : 1.0)); }); (t261786 * num(({ const Value t261784 = e_109320; ({ const Value t261785[] = {Value((-2.0)), Value(3.0)}; invoke(t261784, NM(651), SITE(170535), t261785, uint32_t(2)); }); }))); }); (t261789 * (0.5 + (0.5 * num(({ const Value t261787 = e_109320; ({ const Value t261788[] = {Value(60.0), Value(290.0)}; invoke(t261787, NM(678), SITE(170536), t261788, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 159682
Value w18797(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_109401 = c.fn->held_()[0]; const Value b_109402 = c.fn->held_()[1];  Value e_109403 = c[0]; 
return ({ const Value t262364[] = {e_109403, a2_109401, b_109402, Value(0.3)}; call(G.hours_5323, undefined, t262364, uint32_t(4)); });
}
// function 159713
Value w18816(const Call& c) { (void)c;     Value e_109422 = c[0]; 
return Value(1.0);
}
// function 160152
Value w18999(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_109694 = c[0]; 
return Value(!truthy(({ const Value t263928 = get(self, NM(1015), SITE(171812)); ({ const Value t263929[] = {Value(function(w19000, "", 1, {g_109694}, 2))}; invoke(t263928, NM(73), SITE(171813), t263929, uint32_t(1)); }); })));
}
// function 160307
Value w19022(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_109782 = c[0]; 
return ({ const Value t264229 = ({ Value t264226 = G.CHURCH2_5351; element(t264226, get(i_109782, NM(478), SITE(172099))); }); !truthy(t264229) ? t264229 : Value((({ double t264228 = ({ Value t264227 = get(i_109782, NM(103), SITE(172100)); (num(t264227) - num(get(self, NM(1911), SITE(172101)))); }); Jhypot(t264228, num(get(i_109782, NM(493), SITE(172102)))); }) < 2400.0)); });
}
// function 162153
Value w19244(const Call& c) { (void)c;   const Value lim9_110615 = c.fn->held_()[0];  Value w2_110636 = c[0]; 
return Value(less(w2_110636, add(lim9_110615, Value(0.001)), 2));
}
// function 162167
Value w19251(const Call& c) { (void)c;   const Value g_110645 = c.fn->held_()[0];  Value v_110646 = c[0]; 
return element(v_110646, g_110645);
}
// warm 166867
Value w19694(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value race2_112766 = c[0]; 
if (!truthy(get(self, NM(2591), SITE(180567)))) {
(void)({ const Value t273398 = ({ const Value t273396 = global(NM(3238), SITE(180568)); ({ const Value t273397[] = {G.ride_exports_4803}; invoke(t273396, NM(3239), SITE(180569), t273397, uint32_t(1)); }); }); ({ const Value t273399[] = {Value(function(w19695, "", 1, {race2_112766, self}, 2)), Value(function(w19696, "", 0, {}, 2))}; invoke(t273398, NM(1332), SITE(180570), t273399, uint32_t(2)); }); });
}
return undefined;
}
// line 167413
Value w19742(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_112985 = c[0]; Value e_112986 = c[1]; Value y_112987 = c[2]; Value m3_112988 = c[3]; 
Value cab3_112989 = ({ const Value t274317 = ({ const Value t274315 = get(get(global(NM(5), SITE(181717)), NM(6), SITE(181718)), NM(18), SITE(181719)); ({ const Value t274316[] = {TX(5115)}; invoke(t274315, NM(2081), SITE(181720), t274316, uint32_t(1)); }); }); !truthy(t274317) ? t274317 : get(self, NM(1595), SITE(181721)); }); Value x_112990 = (truthy(cab3_112989) ? Value(({ double t274320 = (num(e_112986) - 210.0); Jmin(t274320, num(({ const Value t274318 = get(self, NM(1595), SITE(181722)); ({ const Value t274319[] = {l_112985, Value((num(y_112987) - 17.0)), e_112986, y_112987, Value(1.0)}; invoke(t274318, NM(735), SITE(181723), t274319, uint32_t(5)); }); }))); })) : l_112985);
return made(SHAPE(2511), {x_112990, Value((num(e_112986) - num(x_112990))), y_112987, Value((num(e_112986) - num((truthy(m3_112988) ? (truthy(cab3_112989) ? Value(Jmin(num(x_112990), num(({ const Value t274321 = get(self, NM(1595), SITE(181724)); ({ const Value t274322[] = {m3_112988, Value((num(y_112987) - 17.0)), x_112990, y_112987, Value(1.0)}; invoke(t274321, NM(735), SITE(181725), t274322, uint32_t(5)); }); })))) : m3_112988) : x_112990))))});
}
// function 167848
Value w19798(const Call& c) { (void)c;   const double air_113283 = num(c.fn->held_()[0]); const Value x_113044 = c.fn->held_()[1];  Value s2_113289 = c[0]; Value q2_113290 = c[1]; 
return add(add(s2_113289, f19796(q2_113290, x_113044)), Value(air_113283));
}
// function 168982
Value w19913(const Call& c) { (void)c;     Value c2_113773 = c[0]; 
return ({ const Value t276528 = c2_113773; ({ const Value t276529[] = {Value(0.0), Value((-1.0))}; invoke(t276528, NM(74), SITE(183933), t276529, uint32_t(2)); }); });
}
// reckon 170397
Value w20010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114239 = c[0]; 
Value W9_114240 = get(self, NM(219), SITE(185764)); Value X_114241 = get(self, NM(1556), SITE(185765)); Value T6_114242 = get(self, NM(1579), SITE(185766)); Value k_114243 = ({ const Value t278225[] = {Value((num(x_114239) / G.MARK3_5635)), Value(0.0), Value((num(lengthOf(T6_114242, SITE(185767))) - 1.0))}; call(G.clamp4_264, undefined, t278225, uint32_t(3)); }); double i_114244 = ({ double t278226 = (num(lengthOf(T6_114242, SITE(185768))) - 2.0); Jmin(t278226, double(i32(num(k_114243)) | i32(0.0))); });
return (({ Value t278234 = get(self, NM(986), SITE(185774)); less(t278234, lengthOf(T6_114242, SITE(185775)), 0); }) ? ({ Value t278228 = get(W9_114240, NM(174), SITE(185769)); add(t278228, Value(({ double t278227 = (num(get(X_114241, NM(85), SITE(185770))) - num(x_114239)); (t278227 / Jmax(5.0, (num(x_114239) / Jmax(1.0, num(get(W9_114240, NM(174), SITE(185771))))))); }))); }) : ({ Value t278233 = element(T6_114242, (num(lengthOf(T6_114242, SITE(185772))) - 1.0)); add(t278233, Value(Jmax(0.0, ({ Value t278232 = get(W9_114240, NM(174), SITE(185773)); (num(t278232) - num(({ Value t278231 = element(T6_114242, i_114244); add(t278231, Value(({ double t278230 = ({ Value t278229 = element(T6_114242, (i_114244 + 1.0)); (num(t278229) - num(element(T6_114242, i_114244))); }); (t278230 * (num(k_114243) - i_114244)); }))); }))); })))); }));
}
// tease 171201
Value w20093(const Call& c) { (void)c;      
return TX(15139);
}
// log 171243
Value w20105(const Call& c) { (void)c;      
return TX(15193);
}
// ask 171640
Value w20217(const Call& c) { (void)c;      
return listed({TX(15657), listed({listed({TX(2385), TX(15658), TX(15659)}), listed({TX(5040), TX(15660), TX(15661)})})});
}
// only 171657
Value w20222(const Call& c) { (void)c;     Value x_114460 = c[0]; 
return Value(!truthy(({ const Value t278406 = listed({TX(3237), TX(3236), TX(2593)}); ({ const Value t278407[] = {get(get(x_114460, NM(116), SITE(186050)), NM(142), SITE(186051))}; invoke(t278406, NM(443), SITE(186052), t278407, uint32_t(1)); }); })));
}
// between5 172385
Value w20335(const Call& c) { (void)c;     Value s2_114580 = c[0]; Value a2_114581 = c[1]; Value b_114582 = c[2]; 
return add(a2_114581, Value(({ double t278512 = (num(b_114582) - num(a2_114581)); (t278512 * f5750(s2_114580)); })));
}
// him 172598
Value w20366(const Call& c) { (void)c;     Value r4_114648 = c[0]; 
return (equal(get(r4_114648, NM(4309), SITE(186294)), TX(250)) ? TX(15910) : TX(15911));
}
// nameOf2 172816
Value w20426(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114768 = c[0]; Value id_114769 = c[1]; 
return ({ const Value t278822 = ({ Value t278820; t278820 = ({ const Value t278821 = element(G.RIVALS_5769, id_114769); if (t278821.none()) goto L278819; get(t278821, NM(126), SITE(186456)); }); L278819: t278820; }); truthy(t278822) ? t278822 : id_114769; });
}
// scene 173892
Value w20648(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115142 = c[0]; Value id_115143 = c[1]; Value t279902 = c[2]; if (t279902.undef()) t279902 = TX(14007); Value k_115144 = t279902; 
(void)({ const Value t279903[] = {s2_115142}; call(G.free2_5893, undefined, t279903, uint32_t(1)); });
(void)({ const Value t279904[] = {({ const Value t279907 = get(s2_115142, NM(2196), SITE(187229)); !truthy(t279907) ? t279907 : Value(equal(({ const Value t279905 = G.TALE_5974; ({ const Value t279906[] = {s2_115142}; invoke(t279905, NM(2200), SITE(187230), t279906, uint32_t(1)); }); }), id_115143)); }), TX(3294)}; call(G.need2_5892, undefined, t279904, uint32_t(2)); });
Value q2_115145 = get(({ const Value t279908 = G.TALE_5974; ({ const Value t279909[] = {s2_115142, id_115143}; invoke(t279908, NM(2201), SITE(187231), t279909, uint32_t(2)); }); }), NM(774), SITE(187232));
if (truthy(q2_115145)) {
{
Value c2_115146 = ({ const Value t279910 = get(q2_115145, NM(2167), SITE(187233)); ({ const Value t279911[] = {Value(function(w20649, "", 1, {k_115144}, 2))}; invoke(t279910, NM(208), SITE(187234), t279911, uint32_t(1)); }); });
(void)({ const Value t279912[] = {c2_115146, TX(16108)}; call(G.need2_5892, undefined, t279912, uint32_t(2)); });
(void)({ const Value t279913[] = {Value(!truthy(get(c2_115146, NM(442), SITE(187235)))), get(c2_115146, NM(442), SITE(187236))}; call(G.need2_5892, undefined, t279913, uint32_t(2)); });
}
}
(void)({ const Value t279914 = G.TALE_5974; ({ const Value t279915[] = {s2_115142, id_115143, k_115144}; invoke(t279914, NM(2121), SITE(187237), t279915, uint32_t(3)); }); });
return undefined;
}
// function 174101
Value w20664(const Call& c) { (void)c;     Value x_115183 = c[0]; 
return Value(!truthy(get(x_115183, NM(2115), SITE(187460))));
}
// rent 174108
Value w20666(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115185 = c[0]; Value k_115186 = c[1]; Value cover3_115187 = c[2]; 
(void)({ const Value t280192[] = {s2_115185}; call(G.free2_5893, undefined, t280192, uint32_t(1)); });
Value h4_115188 = ({ Value t280193 = get(s2_115185, NM(2274), SITE(187463)); element(t280193, num(k_115186)); });
(void)({ const Value t280194[] = {({ const Value t280196 = ({ const Value t280195 = h4_115188; !truthy(t280195) ? t280195 : Value(!truthy(get(s2_115185, NM(2087), SITE(187464)))); }); !truthy(t280196) ? t280196 : Value(!truthy(get(s2_115185, NM(2269), SITE(187465)))); }), TX(16039)}; call(G.need2_5892, undefined, t280194, uint32_t(2)); });
Value p_115189 = ({ Value t280198 = get(h4_115188, NM(576), SITE(187466)); add(t280198, (truthy(num(cover3_115187)) ? ({ const Value t280197[] = {Value((num(get(h4_115188, NM(576), SITE(187467))) * 0.45))}; call(G.round52_5706, undefined, t280197, uint32_t(1)); }) : Value(0.0))); }); double dep_115190 = (truthy(({ const Value t280200 = get(h4_115188, NM(495), SITE(187468)); !truthy(t280200) ? t280200 : Value(less(get(({ Value t280199 = G.CARS6_5716; element(t280199, get(h4_115188, NM(495), SITE(187469))); }), NM(2245), SITE(187470)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t280201[] = {s2_115185, add(p_115189, Value(dep_115190))}; call(G.cash_5895, undefined, t280201, uint32_t(2)); });
(void)({ const Value t280202[] = {Value(((!truthy(get(get(s2_115185, NM(2142), SITE(187471)), NM(4326), SITE(187472))) || ({ Value t280204 = get(get(s2_115185, NM(2142), SITE(187473)), NM(4326), SITE(187474)); less(t280204, ({ const Value t280203[] = {s2_115185}; call(G.stamp2_5819, undefined, t280203, uint32_t(1)); }), 2); })) || less(get(({ Value t280205 = G.CARS6_5716; element(t280205, get(h4_115188, NM(495), SITE(187475))); }), NM(2245), SITE(187476)), Value(20000.0), 0))), TX(16170)}; call(G.need2_5892, undefined, t280202, uint32_t(2)); });
(void)f5762(s2_115185, Value((-num(p_115189))), TX(3613));
Value car3_115191 = f5764(s2_115185, get(h4_115188, NM(495), SITE(187477)), Value(0.12));
(void)({ const Value t280206 = Value(array()); set(car3_115191, NM(2131), t280206, SITE(187478)); t280206; });
(void)({ const Value t280208 = made(SHAPE(910), {get(({ Value t280207 = G.CARS6_5716; element(t280207, get(h4_115188, NM(495), SITE(187479))); }), NM(484), SITE(187480)), Value(90.0)}); set(car3_115191, NM(1844), t280208, SITE(187481)); t280208; });
(void)({ const Value t280209 = made(SHAPE(914), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_115191, NM(2059), t280209, SITE(187482)); t280209; });
(void)({ const bool t280210 = true; set(car3_115191, NM(2166), Value(t280210), SITE(187483)); t280210; });
(void)({ const Value t280212 = (truthy(num(cover3_115187)) ? ({ const Value t280211[] = {Value((num(get(h4_115188, NM(2270), SITE(187484))) * 0.3))}; call(G.round52_5706, undefined, t280211, uint32_t(1)); }) : get(h4_115188, NM(2270), SITE(187485))); set(car3_115191, NM(2270), t280212, SITE(187486)); t280212; });
(void)({ const Value t280213 = car3_115191; set(s2_115185, NM(2087), t280213, SITE(187487)); t280213; });
(void)({ const Value t280214 = Value(array()); set(s2_115185, NM(2274), t280214, SITE(187488)); t280214; });
return undefined;
}
// buyback 174201
Value w20675(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115223 = c[0]; 
Value e_115224 = get(s2_115223, NM(2239), SITE(187583));
(void)({ const Value t280319[] = {({ const bool t280323 = equal(({ Value t280321; t280321 = ({ const Value t280322 = e_115224; if (t280322.none()) goto L280320; get(t280322, NM(1912), SITE(187584)); }); L280320: t280321; }), TX(3304)); !t280323 ? Value(t280323) : get(e_115224, NM(2361), SITE(187585)); }), TX(16199)}; call(G.need2_5892, undefined, t280319, uint32_t(2)); });
(void)({ const Value t280324[] = {s2_115223, get(e_115224, NM(2326), SITE(187586))}; call(G.cash_5895, undefined, t280324, uint32_t(2)); });
(void)f5762(s2_115223, Value((-num(get(e_115224, NM(2326), SITE(187587))))), TX(3297));
(void)({ const bool t280325 = false; set(e_115224, NM(2361), Value(t280325), SITE(187588)); t280325; });
(void)({ const Value t280327 = ({ const Value t280326[] = {s2_115223, get(e_115224, NM(2332), SITE(187589))}; call(G.nameOf2_5825, undefined, t280326, uint32_t(2)); }); set(e_115224, NM(2348), t280327, SITE(187590)); t280327; });
(void)({ const Value t280328 = get(e_115224, NM(1869), SITE(187591)); set(e_115224, NM(4327), t280328, SITE(187592)); t280328; });
(void)({ const Value t280330 = add(({ const Value t280329 = get(e_115224, NM(2318), SITE(187593)); truthy(t280329) ? t280329 : Value(0.0); }), Value(1.0)); set(e_115224, NM(2318), t280330, SITE(187594)); t280330; });
(void)({ const Value t280331 = get(e_115224, NM(2237), SITE(187595)); ({ const Value t280332[] = {TX(16200)}; invoke(t280331, NM(2), SITE(187596), t280332, uint32_t(1)); }); });
(void)({ const bool t280333 = true; set(e_115224, NM(2339), Value(t280333), SITE(187597)); t280333; });
(void)({ const Value t280334 = TX(3305); set(e_115224, NM(1912), t280334, SITE(187598)); t280334; });
(void)f5884(s2_115223);
return undefined;
}
// shortly 175328
Value w20750(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115369 = c[0]; Value s2_115370 = c[1]; 
return (equal(get(q2_115369, NM(83), SITE(187866)), TX(981)) ? glue({TX(16248), ({ const Value t280612[] = {({ const Value t280613[] = {s2_115370, element(get(q2_115369, NM(2232), SITE(187848)), 0.0)}; call(G.pays_5952, undefined, t280613, uint32_t(2)); })}; call(G.money_5705, undefined, t280612, uint32_t(1)); }), TX(16249)}) : (equal(get(q2_115369, NM(83), SITE(187865)), TX(3490)) ? glue({TX(16250), ({ const Value t280614[] = {({ const Value t280615[] = {s2_115370, element(get(q2_115369, NM(2232), SITE(187849)), 0.0)}; call(G.pays_5952, undefined, t280615, uint32_t(2)); })}; call(G.money_5705, undefined, t280614, uint32_t(1)); }), TX(16249)}) : (equal(get(q2_115369, NM(221), SITE(187864)), TX(3551)) ? glue({TX(16251), ({ const Value t280616[] = {({ const Value t280617[] = {s2_115370, element(get(q2_115369, NM(2232), SITE(187850)), 0.0)}; call(G.pays_5952, undefined, t280617, uint32_t(2)); })}; call(G.money_5705, undefined, t280616, uint32_t(1)); }), TX(16249)}) : (equal(get(q2_115369, NM(83), SITE(187863)), TX(3355)) ? glue({TX(16252), ({ const Value t280618[] = {({ const Value t280619[] = {s2_115370, element(get(q2_115369, NM(2232), SITE(187851)), 0.0)}; call(G.pays_5952, undefined, t280619, uint32_t(2)); })}; call(G.money_5705, undefined, t280618, uint32_t(1)); }), TX(16249)}) : (equal(get(q2_115369, NM(83), SITE(187862)), TX(3579)) ? glue({Value(Jpow(2.0, num(get(q2_115369, NM(1168), SITE(187852))))), TX(16253), ({ const Value t280620[] = {({ const Value t280621[] = {s2_115370, element(get(q2_115369, NM(2232), SITE(187853)), 0.0)}; call(G.pays_5952, undefined, t280621, uint32_t(2)); })}; call(G.money_5705, undefined, t280620, uint32_t(1)); }), TX(16249)}) : (truthy(get(q2_115369, NM(127), SITE(187861))) ? (truthy(get(get(q2_115369, NM(127), SITE(187856)), NM(1027), SITE(187857))) ? TX(16254) : glue({({ const Value t280622[] = {get(get(q2_115369, NM(127), SITE(187854)), NM(2303), SITE(187855))}; call(G.money_5705, undefined, t280622, uint32_t(1)); }), TX(16255)})) : (equal(get(q2_115369, NM(83), SITE(187860)), TX(3552)) ? (equal(get(q2_115369, NM(221), SITE(187858)), TX(3601)) ? TX(16256) : TX(16257)) : get(q2_115369, NM(39), SITE(187859)))))))));
}
// function 175437
Value w20789(const Call& c) { (void)c;     Value x_115442 = c[0]; 
return element(x_115442, 1.0);
}
// function 176651
Value w21034(const Call& c) { Globals& G = *now_; (void)c;     Value p2_115960 = c[0]; 
return ({ const Value t282840[] = {p2_115960, made(SHAPE(1033), {TX(16759)})}; call(G.mug_2441, undefined, t282840, uint32_t(2)); });
}
// function 176672
Value w21042(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115970 = c.fn->held_()[0];  Value p2_115972 = c[0]; 
return ({ const Value t282868[] = {p2_115972, made(SHAPE(2918), {get(c2_115970, NM(174), SITE(190381)), ({ const Value t282869 = get(get(c2_115970, NM(103), SITE(190382)), NM(4348), SITE(190383)); truthy(t282869) ? t282869 : Value((Jmod(num(get(c2_115970, NM(174), SITE(190384))), 14.0) > 12.6)); }), ({ const Value t282870 = get(get(c2_115970, NM(103), SITE(190385)), NM(4349), SITE(190386)); truthy(t282870) ? t282870 : Value(0.0); }), (truthy(get(get(c2_115970, NM(103), SITE(190387)), NM(4350), SITE(190388))) ? TX(286) : ({ 0.0; undefined; })), get(get(c2_115970, NM(103), SITE(190389)), NM(4348), SITE(190390)), Value(equal(get(get(c2_115970, NM(103), SITE(190391)), NM(2396), SITE(190392)), TX(966)))})}; call(G.dog_2455, undefined, t282868, uint32_t(2)); });
}
// function 176702
Value w21049(const Call& c) { (void)c;     Value c2_115994 = c[0]; 
double u_115995 = Jmod(num(get(c2_115994, NM(174), SITE(190439))), 3.4); Value a2_115996 = add(element(get(get(c2_115994, NM(876), SITE(190440)), NM(648), SITE(190441)), 0.0), Value((3.3 * 0.28))); Value k_115997 = get(get(c2_115994, NM(789), SITE(190442)), NM(152), SITE(190443));
if (!truthy(({ Value t282907; t282907 = ({ const Value t282908 = get(get(c2_115994, NM(103), SITE(190444)), NM(1137), SITE(190445)); if (t282908.none()) goto L282906; get(t282908, NM(4352), SITE(190446)); }); L282906: t282907; }))) {
(void)({ const Value t282909 = get(c2_115994, NM(124), SITE(190447)); ({ const Value t282910[] = {({ const Value t282911 = c2_115994; ({ const Value t282912[] = {a2_115996}; invoke(t282911, NM(477), SITE(190448), t282912, uint32_t(1)); }); }), get(get(c2_115994, NM(789), SITE(190449)), NM(8), SITE(190450)), Value(function(w21050, "", 1, {Value(u_115995)}, 2))}; invoke(t282909, NM(81), SITE(190451), t282910, uint32_t(3)); }); });
}
return undefined;
}
// plan 176723
Value w21057(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_8316;
}
// function 177122
Value w21089(const Call& c) { (void)c;     Value c2_116147 = c[0]; 
return ({ const Value t283328 = c2_116147; ({ const Value t283329[] = {TX(4090), Value(function(w21090, "", 1, {c2_116147}, 2))}; invoke(t283328, NM(2431), SITE(190821), t283329, uint32_t(2)); }); });
}
// function 177130
Value w21091(const Call& c) { (void)c;     Value c2_116150 = c[0]; 
return ({ const Value t283336 = get(c2_116150, NM(124), SITE(190832)); ({ const Value t283337[] = {({ const Value t283338 = c2_116150; ({ const Value t283339[] = {add(get(get(get(get(c2_116150, NM(876), SITE(190833)), NM(81), SITE(190834)), NM(1972), SITE(190835)), NM(7), SITE(190836)), Value(0.72))}; invoke(t283338, NM(477), SITE(190837), t283339, uint32_t(1)); }); }), Value(({ Value t283340 = get(get(c2_116150, NM(789), SITE(190838)), NM(481), SITE(190839)); (num(t283340) - (1.45 * num(get(get(c2_116150, NM(789), SITE(190840)), NM(152), SITE(190841))))); })), Value(function(w21092, "", 1, {c2_116150}, 2))}; invoke(t283336, NM(81), SITE(190842), t283337, uint32_t(3)); }); });
}
// cups 177903
Value w21198(const Call& c) { (void)c;     Value p_116341 = c[0]; Value V5_116342 = c[1]; Value P15_116343 = c[2]; Value s2_116344 = c[3]; 
Value n3_116345 = ({ const Value t283806 = get(s2_116344, NM(3446), SITE(191169)); !t283806.none() ? t283806 : Value(2.0); }); Value q2_116346 = ({ const Value t283807 = listed({listed({TX(4253), Value(0.68), Value(0.205)}), listed({TX(4250), Value(0.16), Value((-0.01))}), listed({TX(4248), Value(1.04), Value(0.735)}), listed({TX(4254), Value(0.76), Value(0.65)}), listed({TX(4249), Value(0.3), Value(0.5)})}); ({ const Value t283808[] = {Value(0.0), n3_116345}; invoke(t283807, NM(74), SITE(191170), t283808, uint32_t(2)); }); });
for (Walk t283809(q2_116346); t283809.next();) { const Value t283810 = listOf(t283809.now()); Value id_116347 = element(t283810, 0.0); Value a2_116348 = element(t283810, 1.0); Value b_116349 = element(t283810, 2.0);
{
Value t_116350 = element(get(P15_116343, NM(81), SITE(191171)), id_116347);
if (truthy(t_116350)) {
(void)({ const Value t283811 = p_116341; ({ const Value t283812[] = {({ const Value t283813 = V5_116342; ({ const Value t283814[] = {add(get(t_116350, NM(7), SITE(191172)), a2_116348)}; invoke(t283813, NM(477), SITE(191173), t283814, uint32_t(1)); }); }), Value(({ Value t283816 = get(V5_116342, NM(481), SITE(191174)); (num(t283816) - ({ Value t283815 = add(get(t_116350, NM(8), SITE(191175)), b_116349); (num(t283815) * num(get(V5_116342, NM(152), SITE(191176)))); })); })), Value(function(w21199, "", 1, {q2_116346, id_116347}, 2))}; invoke(t283811, NM(81), SITE(191177), t283812, uint32_t(3)); }); });
}
}
}
return undefined;
}
// burrow 177910
Value w21201(const Call& c) { (void)c;     Value p_116353 = c[0]; Value V5_116354 = c[1]; Value P15_116355 = c[2]; Value s2_116356 = c[3]; 
return ({ const Value t283821 = p_116353; ({ const Value t283822[] = {({ const Value t283823 = V5_116354; ({ const Value t283824[] = {get(P15_116355, NM(2422), SITE(191179))}; invoke(t283823, NM(477), SITE(191180), t283824, uint32_t(1)); }); }), ({ Value t283825 = get(V5_116354, NM(8), SITE(191181)); add(t283825, Value((0.47 * num(get(V5_116354, NM(152), SITE(191182)))))); }), Value(function(w21202, "", 1, {}, 2))}; invoke(t283821, NM(81), SITE(191183), t283822, uint32_t(3)); }); });
}
// function 178459
Value w21309(const Call& c) { (void)c;   const Value P15_116641 = c.fn->held_()[0]; const Value t_116644 = c.fn->held_()[1];  Value p_116645 = c[0]; 
return ({ const Value t284538 = p_116645; ({ const Value t284539[] = {add(get(P15_116641, NM(715), SITE(191727)), Value(0.36)), Value(1.5), Value(function(w21310, "", 1, {t_116644}, 2))}; invoke(t284538, NM(664), SITE(191728), t284539, uint32_t(3)); }); });
}
// function 178936
Value w21383(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116700 = c.fn->held_()[0]; const Value P15_116702 = c.fn->held_()[1]; const double L5_116705 = num(c.fn->held_()[2]); const double u_116701 = num(c.fn->held_()[3]);  Value p_116708 = c[0]; 
return ({ const Value t284722 = p_116708; ({ const Value t284723[] = {({ Value t284724 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t284724, Jmod(std::floor((num(get(c2_116700, NM(174), SITE(191872))) / 27.0)), 5.0)); }), ({ const Value t284725[] = {Value((num(get(P15_116702, NM(12), SITE(191873))) - 2.6)), add(add(get(P15_116702, NM(12), SITE(191874)), Value(L5_116705)), Value(1.0)), Value(u_116701)}; call(G.mix22_6119, undefined, t284725, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1871), {Value(0.0), Value(1.0), Value((u_116701 * 60.0))})}; invoke(t284722, NM(1137), SITE(191875), t284723, uint32_t(5)); }); });
}
// function 179682
Value w21459(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116918 = c.fn->held_()[0];  Value p_116919 = c[0]; 
return ({ const Value t285372[] = {p_116919, Value(0.92), Value(0.72), get(c2_116918, NM(103), SITE(192317)), get(c2_116918, NM(174), SITE(192318))}; call(G.outside4_6171, undefined, t285372, uint32_t(5)); });
}
// function 179984
Value w21523(const Call& c) { (void)c;     Value p2_117076 = c[0]; 
(void)({ const Value t285810 = p2_117076; ({ const Value t285811[] = {({ const Value t285812 = global(NM(122), SITE(192683)); ({ const Value t285813[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w21524, "", 2, {}, 2))}; invoke(t285812, NM(123), SITE(192684), t285813, uint32_t(2)); }); }), TX(1864)}; invoke(t285810, NM(124), SITE(192685), t285811, uint32_t(2)); }); });
(void)({ const Value t285814 = p2_117076; ({ const Value t285815[] = {Value(0.0), Value(0.0), Value(0.011), TX(652), Value(0.0)}; invoke(t285814, NM(171), SITE(192686), t285815, uint32_t(5)); }); });
return undefined;
}
// function 180006
Value w21531(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117094 = c[0]; 
const Value t285872 = c2_117094; needObject(t285872); Value P15_117095 = get(t285872, NM(876), SITE(192727)); double x_117096 = (num(get(P15_117095, NM(715), SITE(192728))) - 0.92); Value g_117097 = ({ const Value t285873[] = {TX(4643), ({ const Value t285874[] = {P15_117095}; call(G.door3_6182, undefined, t285874, uint32_t(1)); })}; construct(G.Way2_6032, t285873, uint32_t(2)); }); Value h4_117098 = ({ const Value t285875[] = {TX(3153), get(P15_117095, NM(715), SITE(192729))}; construct(G.Way2_6032, t285875, uint32_t(2)); });
(void)({ const Value t285878 = ({ const Value t285876 = g_117097; ({ const Value t285877[] = {Value(x_117096), Value(0.85), made(SHAPE(184), {TX(178), TX(4551)})}; invoke(t285876, NM(1127), SITE(192730), t285877, uint32_t(3)); }); }); ({ const Value t285879[] = {Value(1.0)}; invoke(t285878, NM(169), SITE(192731), t285879, uint32_t(1)); }); });
Value t0_117099 = get(g_117097, NM(174), SITE(192732));
(void)({ const Value t285887 = ({ const Value t285884 = ({ const Value t285882 = ({ const Value t285880 = g_117097; ({ const Value t285881[] = {TX(1375), Value(2.6), made(SHAPE(184), {TX(178), TX(4551)})}; invoke(t285880, NM(1131), SITE(192733), t285881, uint32_t(3)); }); }); ({ const Value t285883[] = {TX(1507), Value(2.4)}; invoke(t285882, NM(1131), SITE(192734), t285883, uint32_t(2)); }); }); ({ const Value t285885[] = {({ const Value t285886[] = {P15_117095}; call(G.door3_6182, undefined, t285886, uint32_t(1)); }), Value(1.0)}; invoke(t285884, NM(1127), SITE(192735), t285885, uint32_t(2)); }); }); ({ const Value t285888[] = {Value(1.0)}; invoke(t285887, NM(101), SITE(192736), t285888, uint32_t(1)); }); });
(void)({ const Value t285897 = ({ const Value t285895 = ({ const Value t285893 = ({ const Value t285891 = ({ const Value t285889 = h4_117098; ({ const Value t285890[] = {Value((num(t0_117099) - 0.2))}; invoke(t285889, NM(1142), SITE(192737), t285890, uint32_t(1)); }); }); ({ const Value t285892[] = {Value((-1.0))}; invoke(t285891, NM(169), SITE(192738), t285892, uint32_t(1)); }); }); ({ const Value t285894[] = {TX(4242), Value(2.9), made(SHAPE(1039), {made(SHAPE(1731), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t285893, NM(1131), SITE(192739), t285894, uint32_t(3)); }); }); ({ const Value t285896[] = {TX(1385), Value(3.4), made(SHAPE(184), {TX(178), TX(4551)})}; invoke(t285895, NM(1131), SITE(192740), t285896, uint32_t(3)); }); }); invoke(t285897, NM(101), SITE(192741), nullptr, uint32_t(0)); });
return made(SHAPE(2958), {({ const Value t285898[] = {g_117097, h4_117098}; call(G.longest_6033, undefined, t285898, uint32_t(2)); }), listed({listed({add(t0_117099, Value(0.2)), TX(4643), TX(17093)})}), listed({listed({add(t0_117099, Value(2.7)), TX(1438), Value((-2.0)), Value(0.3)})}), TX(4917), Value(function(w21532, "at", 1, {h4_117098, g_117097}, 2))});
}
// S37 180053
Value w21550(const Call& c) { Globals& G = *now_; (void)c;     Value t_117123 = c[0]; Value a2_117124 = c[1]; Value b_117125 = c[2]; 
return ({ const Value t285966[] = {Value(({ double t285967 = (num(t_117123) - num(a2_117124)); (t285967 / (num(b_117125) - num(a2_117124))); }))}; call(G.ease21_6188, undefined, t285966, uint32_t(1)); });
}
// function 180222
Value w21565(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_117175 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_117176 = c[0]; 
(void)({ const Value t286118 = p3_117176; ({ const Value t286119[] = {TX(17120), TX(1913), Value(0.0)}; invoke(t286118, NM(550), SITE(192858), t286119, uint32_t(3)); }); });
(void)({ const Value t286120 = p3_117176; ({ const Value t286121[] = {TX(17121), ({ Value t286122 = listed({TX(4446), TX(395), TX(4457), TX(1834), TX(1941), TX(4447), TX(4160)}); element(t286122, n3_117175->v); }), G.INK14_6190, Value(0.006)}; invoke(t286120, NM(550), SITE(192859), t286121, uint32_t(4)); }); });
(void)({ const Value t286123 = p3_117176; ({ const Value t286124[] = {TX(17122), (equal(n3_117175->v, Value(4.0)) ? TX(17123) : TX(1927)), Value(0.0)}; invoke(t286123, NM(550), SITE(192860), t286124, uint32_t(3)); }); });
(void)({ const Value t286125 = p3_117176; ({ const Value t286126[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4807), Value(0.008)}; invoke(t286125, NM(117), SITE(192861), t286126, uint32_t(3)); }); });
if (equal(n3_117175->v, Value(4.0))) {
(void)({ const Value t286127 = p3_117176; ({ const Value t286128[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(794), Value(0.004)}; invoke(t286127, NM(117), SITE(192862), t286128, uint32_t(3)); }); });
}
return undefined;
}
// mist4 181198
Value w21682(const Call& c) { (void)c;     Value q2_117489 = c[0]; Value col_117490 = c[1]; Value down5_117491 = c[2]; 
return Value(function(w21683, "", 3, {col_117490, q2_117489, down5_117491}, 2));
}
// nutAt 181373
Value w21689(const Call& c) { Globals& G = *now_; (void)c;     Value n3_117524 = c[0]; Value t286936 = c[1]; if (t286936.undef()) t286936 = Value(0.054); Value r4_117525 = t286936; 
return listed({Value((std::cos((((num(n3_117524) * num(G.TAU78_6248)) / 5.0) + 0.3)) * num(r4_117525))), Value((std::sin((((num(n3_117524) * num(G.TAU78_6248)) / 5.0) + 0.3)) * num(r4_117525)))});
}
// view 181749
Value w21702(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_117563 = c.fn->held_()[0];  Value t_117568 = c[0]; 
return ({ const Value t286987 = a2_117563; ({ const Value t286988[] = {add(t_117568, Value(G.HALF9_6264))}; invoke(t286987, NM(603), SITE(193390), t286988, uint32_t(1)); }); });
}
// function 182242
Value w21772(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117732 = c[0]; 
const Value t287323 = c2_117732; needObject(t287323); Value P15_117733 = get(t287323, NM(876), SITE(193657)); Value G22_117734 = get(t287323, NM(703), SITE(193658)); Value x_117735 = add(get(P15_117733, NM(186), SITE(193659)), Value(0.7)); Value w_117736 = ({ const Value t287324[] = {TX(3159), get(P15_117733, NM(715), SITE(193660))}; construct(G.Way2_6032, t287324, uint32_t(2)); });
(void)({ const Value t287327 = ({ const Value t287325 = w_117736; ({ const Value t287326[] = {x_117735}; invoke(t287325, NM(1127), SITE(193661), t287326, uint32_t(1)); }); }); ({ const Value t287328[] = {Value((-1.0))}; invoke(t287327, NM(169), SITE(193662), t287328, uint32_t(1)); }); });
Value t0_117737 = get(w_117736, NM(174), SITE(193663));
(void)({ const Value t287335 = ({ const Value t287333 = ({ const Value t287331 = ({ const Value t287329 = w_117736; ({ const Value t287330[] = {TX(1138), Value(3.4), made(SHAPE(184), {TX(1227), TX(794)})}; invoke(t287329, NM(1131), SITE(193664), t287330, uint32_t(3)); }); }); ({ const Value t287332[] = {TX(1209), Value(1.8)}; invoke(t287331, NM(1131), SITE(193665), t287332, uint32_t(2)); }); }); ({ const Value t287334[] = {get(P15_117733, NM(715), SITE(193666))}; invoke(t287333, NM(1127), SITE(193667), t287334, uint32_t(1)); }); }); invoke(t287335, NM(101), SITE(193668), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_117736, NM(174), SITE(193669)), listed({listed({add(t0_117737, Value(3.5)), TX(3159), TX(17243)})}), Value(array()), Value(function(w21773, "at", 1, {w_117736, x_117735, G22_117734, t0_117737}, 2))});
}
// function 182315
Value w21791(const Call& c) { (void)c;   const double a2_117790 = num(c.fn->held_()[0]); const Value f3_117796 = c.fn->held_()[1]; const double b_117797 = num(c.fn->held_()[2]);  Value p_117798 = c[0]; 
return ({ const Value t287506 = p_117798; ({ const Value t287507[] = {Value((a2_117790 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_117796) * num(f3_117796))))) + b_117797)), Value(function(w21792, "", 1, {f3_117796}, 2))}; invoke(t287506, NM(664), SITE(193798), t287507, uint32_t(3)); }); });
}
// function 184147
Value w22101(const Call& c) { (void)c;   const Value c2_118638 = c.fn->held_()[0]; const Value t_118639 = c.fn->held_()[1]; const Value kick_118640 = c.fn->held_()[2];  Value p_118642 = c[0]; 
return ({ const Value t290267 = p_118642; ({ const Value t290268[] = {Value((num(get(get(c2_118638, NM(876), SITE(196441)), NM(186), SITE(196442))) - 0.9)), Value(0.02), Value(function(w22102, "", 1, {t_118639, kick_118640}, 2))}; invoke(t290267, NM(664), SITE(196443), t290268, uint32_t(3)); }); });
}
// box 184830
Value w22210(const Call& c) { (void)c;     Value v_118931 = c[0]; 
return listed({Value((((-num(v_118931)) / 2.0) - 0.4)), Value(((num(v_118931) / 2.0) + 0.4))});
}
// function 185605
Value w22312(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_119354 = c[0]; 
return Value(({ Value t292053 = element(q2_119354, 0.0); less(t292053, get(self, NM(174), SITE(197591)), 3); }));
}
// function 186171
Value w22359(const Call& c) { Globals& G = *now_; (void)c;   Box* i_119658 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_119660 = num(c.fn->held_()[1]); const double b_119661 = num(c.fn->held_()[2]);  Value v_119664 = c[0]; 
Value e_119665 = ({ double t292934 = (1.1 + (num(v_119664) * 6.9)); add(Value(t292934), ({ const Value t292933[] = {Value(2.0), i_119658->v}; call(G.hash_268, undefined, t292933, uint32_t(2)); })); });
return listed({Value((a2_119660 + (std::cos(num(e_119665)) * ({ double t292936 = (0.088 + (0.008 * num(({ const Value t292935[] = {Value(3.0), i_119658->v}; call(G.hash_268, undefined, t292935, uint32_t(2)); })))); (t292936 - (0.01 * num(v_119664))); })))), Value(({ double t292939 = (b_119661 + (std::sin(num(e_119665)) * ({ double t292938 = (0.078 + (0.01 * num(({ const Value t292937[] = {Value(4.0), i_119658->v}; call(G.hash_268, undefined, t292937, uint32_t(2)); })))); (t292938 - (0.007 * num(v_119664))); }))); (t292939 + (0.008 * (num(v_119664) - 0.5))); }))});
}
// wall 186604
Value w22433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_119904 = c[0]; Value b_119905 = c[1]; Value d_119906 = c[2]; 
Value k_119907 = get(self, NM(152), SITE(198824));
(void)({ const Value t293450 = TX(17599); set(x_119904, NM(27), t293450, SITE(198825)); t293450; });
(void)({ const Value t293451 = x_119904; ({ const Value t293452[] = {Value(0.0), Value(0.0), get(b_119905, NM(29), SITE(198826)), get(b_119905, NM(42), SITE(198827))}; invoke(t293451, NM(46), SITE(198828), t293452, uint32_t(4)); }); });
{ double a2_119908 = 0.0;
for (; (a2_119908 < 1.0); (void)(a2_119908 = (a2_119908 + 0.06))) {
{
(void)({ const Value t293454 = TX(17711); set(x_119904, NM(27), t293454, SITE(198829)); t293454; });
(void)({ const Value t293455 = x_119904; ({ const Value t293456[] = {Value((a2_119908 * num(k_119907))), Value(0.0), Value((0.028 * num(k_119907))), get(b_119905, NM(42), SITE(198830))}; invoke(t293455, NM(46), SITE(198831), t293456, uint32_t(4)); }); });
}
} }
{ double i_119909 = 0.0;
for (; (i_119909 < 260.0); (i_119909 = (i_119909 + 1.0))) {
{
(void)({ const Value t293458 = (truthy(Jmod(i_119909, 2.0)) ? TX(17712) : TX(17713)); set(x_119904, NM(27), t293458, SITE(198832)); t293458; });
(void)({ const Value t293459 = x_119904; ({ const Value t293460[] = {Value(({ Value t293462 = ({ const Value t293461[] = {Value(1.0), Value(i_119909)}; call(G.hash_268, undefined, t293461, uint32_t(2)); }); (num(t293462) * num(get(b_119905, NM(29), SITE(198833)))); })), Value(({ Value t293464 = ({ const Value t293463[] = {Value(2.0), Value(i_119909)}; call(G.hash_268, undefined, t293463, uint32_t(2)); }); (num(t293464) * num(get(b_119905, NM(42), SITE(198834)))); })), Value(((2.0 + (4.0 * num(({ const Value t293465[] = {Value(3.0), Value(i_119909)}; call(G.hash_268, undefined, t293465, uint32_t(2)); })))) * num(d_119906))), Value((1.1 * num(d_119906)))}; invoke(t293459, NM(46), SITE(198835), t293460, uint32_t(4)); }); });
}
} }
return undefined;
}
// heardcard 187659
Value w22571(const Call& c) { (void)c;     Value q2_120516 = c[0]; 
return made(SHAPE(3085), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3636), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(1139), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(1139), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4896), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w22572, "back", 1, {}, 2)), Value(function(w22574, "live", 2, {}, 2))});
}
// live 187905
Value w22617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_120621 = c.fn->held_()[0];  Value p_120629 = c[0]; Value t_120630 = c[1]; 
double a2_120631 = 4.9; double l_120632 = ((a2_120631 - (num(({ const Value t295256[] = {get(q2_120621, NM(2959), SITE(199822))}; call(G.long3_6528, undefined, t295256, uint32_t(1)); })) / 2.0)) - 0.25); double up6_120633 = (num(({ const Value t295257[] = {t_120630, Value(4.6), Value(5.4)}; call(G.st5_6473, undefined, t295257, uint32_t(3)); })) * 0.75); Value c2_120634 = ({ const Value t295258[] = {self, get(q2_120621, NM(2959), SITE(199823)), get(p_120629, NM(152), SITE(199824))}; call(G.sheeted_6551, undefined, t295258, uint32_t(3)); });
(void)({ const Value t295259 = p_120629; ({ const Value t295260[] = {Value(a2_120631), Value((num(({ const Value t295261[] = {get(q2_120621, NM(2959), SITE(199825))}; call(G.long3_6528, undefined, t295261, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t295259, NM(239), SITE(199826), t295260, uint32_t(4)); }); });
if (truthy(up6_120633)) {
(void)({ const Value t295262[] = {p_120629, get(q2_120621, NM(2959), SITE(199827)), Value(a2_120631), Value(1.0)}; call(G.auto_6530, undefined, t295262, uint32_t(4)); });
}
double lift6_120635 = ((l_120632 + 0.1) + (0.9 * up6_120633));
if (truthy(up6_120633)) {
{
(void)({ const Value t295263 = get(p_120629, NM(7), SITE(199828)); invoke(t295263, NM(35), SITE(199829), nullptr, uint32_t(0)); });
(void)({ const Value t295264 = get(p_120629, NM(7), SITE(199830)); invoke(t295264, NM(119), SITE(199831), nullptr, uint32_t(0)); });
(void)({ const Value t295265 = get(p_120629, NM(7), SITE(199832)); ({ const Value t295266[] = {Value((lift6_120635 + (0.3 * up6_120633))), Value((-0.3))}; invoke(t295265, NM(326), SITE(199833), t295266, uint32_t(2)); }); });
(void)({ const Value t295267 = get(p_120629, NM(7), SITE(199834)); ({ const Value t295268[] = {Value((lift6_120635 + (0.75 * up6_120633))), Value(0.55)}; invoke(t295267, NM(276), SITE(199835), t295268, uint32_t(2)); }); });
(void)({ const Value t295269 = get(p_120629, NM(7), SITE(199836)); ({ const Value t295270[] = {Value((l_120632 + 0.2)), Value(1.05)}; invoke(t295269, NM(276), SITE(199837), t295270, uint32_t(2)); }); });
(void)({ const Value t295271 = get(p_120629, NM(7), SITE(199838)); ({ const Value t295272[] = {Value((l_120632 - 0.4)), Value(2.6)}; invoke(t295271, NM(276), SITE(199839), t295272, uint32_t(2)); }); });
(void)({ const Value t295273 = get(p_120629, NM(7), SITE(199840)); ({ const Value t295274[] = {Value(11.0), Value(2.6)}; invoke(t295273, NM(276), SITE(199841), t295274, uint32_t(2)); }); });
(void)({ const Value t295275 = get(p_120629, NM(7), SITE(199842)); ({ const Value t295276[] = {Value(11.0), Value((-0.3))}; invoke(t295275, NM(276), SITE(199843), t295276, uint32_t(2)); }); });
(void)({ const Value t295277 = get(p_120629, NM(7), SITE(199844)); invoke(t295277, NM(277), SITE(199845), nullptr, uint32_t(0)); });
(void)({ const Value t295278 = get(p_120629, NM(7), SITE(199846)); invoke(t295278, NM(121), SITE(199847), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t295279[] = {p_120629, Value(a2_120631), Value(0.0), Value(function(w22618, "", 2, {c2_120634}, 2))}; call(G.px2_6398, undefined, t295279, uint32_t(4)); });
if (truthy(up6_120633)) {
{
(void)({ const Value t295280 = get(p_120629, NM(7), SITE(199848)); invoke(t295280, NM(40), SITE(199849), nullptr, uint32_t(0)); });
(void)({ const Value t295281 = p_120629; ({ const Value t295282[] = {listed({listed({Value((lift6_120635 + (0.3 * up6_120633))), Value((-0.02))}), listed({Value((lift6_120635 + (0.75 * up6_120633))), Value(0.55)}), listed({Value((l_120632 + 0.25)), Value(1.05)}), listed({Value((l_120632 + 0.12)), Value(0.92)}), listed({Value((l_120632 + 0.3)), Value(0.62)})}), TX(17935), G.INK21_6516}; invoke(t295281, NM(124), SITE(199850), t295282, uint32_t(3)); }); });
}
}
double f3_120636 = ({ double t295284 = (0.05 * num(({ const Value t295283[] = {Value((num(t_120630) * 3.1))}; call(G.sin10_6521, undefined, t295283, uint32_t(1)); }))); (t295284 * (less(t_120630, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t295285 = p_120629; ({ const Value t295286[] = {listed({listed({Value(((a2_120631 + (num(({ const Value t295287[] = {get(q2_120621, NM(2959), SITE(199851))}; call(G.long3_6528, undefined, t295287, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_120631 + (num(({ const Value t295288[] = {get(q2_120621, NM(2959), SITE(199852))}; call(G.long3_6528, undefined, t295288, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_120631 + (num(({ const Value t295289[] = {get(q2_120621, NM(2959), SITE(199853))}; call(G.long3_6528, undefined, t295289, uint32_t(1)); })) / 2.0)) + 0.42) + f3_120636)), Value((0.14 + f3_120636))}), listed({Value(((a2_120631 + (num(({ const Value t295290[] = {get(q2_120621, NM(2959), SITE(199854))}; call(G.long3_6528, undefined, t295290, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(17936), G.INK21_6516}; invoke(t295285, NM(124), SITE(199855), t295286, uint32_t(3)); }); });
(void)({ const Value t295291[] = {p_120629, t_120630, TX(3635), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_120632 - 0.32))}), listed({Value(9.0), Value((l_120632 - 0.32))})}), (less(t_120630, Value(4.4), 0) ? made(SHAPE(635), {TX(499)}) : made(SHAPE(1039), {made(SHAPE(1708), {listed({({ const Value t295292[] = {Value(0.2), Value(0.5), Value((up6_120633 / 0.75))}; call(G.mix37_6518, undefined, t295292, uint32_t(3)); }), ({ const Value t295293[] = {Value((-0.5)), Value((-0.36)), Value((up6_120633 / 0.75))}; call(G.mix37_6518, undefined, t295293, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk4_6527, undefined, t295291, uint32_t(5)); });
return undefined;
}
// back 188323
Value w22689(const Call& c) { Globals& G = *now_; (void)c;     Value p_120810 = c[0]; Value w_120811 = c[1]; Value h4_120812 = c[2]; 
(void)({ const Value t295798 = p_120810; ({ const Value t295799[] = {Value((-0.1)), Value(0.0), add(w_120811, Value(0.2)), add(h4_120812, Value(0.1)), TX(17599), Value(0.0)}; invoke(t295798, NM(61), SITE(200017), t295799, uint32_t(6)); }); });
{ double a2_120813 = 0.0;
for (; less(Value(a2_120813), w_120811, 0); (void)(a2_120813 = (a2_120813 + 0.3))) {
(void)({ const Value t295801 = p_120810; ({ const Value t295802[] = {Value(a2_120813), Value(0.0), Value(0.14), h4_120812, TX(17711), Value(0.0)}; invoke(t295801, NM(61), SITE(200018), t295802, uint32_t(6)); }); });
} }
(void)({ const Value t295803 = p_120810; ({ const Value t295804[] = {Value((-0.1)), Value(0.0), add(w_120811, Value(0.2)), Value(0.7), TX(18010), Value(0.0)}; invoke(t295803, NM(61), SITE(200019), t295804, uint32_t(6)); }); });
(void)({ const Value t295805 = p_120810; ({ const Value t295806[] = {Value((-0.1)), Value(0.7), add(w_120811, Value(0.2)), Value(0.03), TX(18011), Value(0.0)}; invoke(t295805, NM(61), SITE(200020), t295806, uint32_t(6)); }); });
(void)({ const Value t295807 = p_120810; ({ const Value t295808[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(17607)}; invoke(t295807, NM(61), SITE(200021), t295808, uint32_t(5)); }); });
(void)({ const Value t295809 = p_120810; ({ const Value t295810[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t295811 = p_120810; ({ const Value t295812[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(18012)}), listed({Value(1.0), TX(18013)})}; invoke(t295811, NM(127), SITE(200022), t295812, uint32_t(6)); }); }), G.INK21_6516}; invoke(t295809, NM(61), SITE(200023), t295810, uint32_t(6)); }); });
for (Walk t295813(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t295813.next();) { const Value t295814 = listOf(t295813.now()); Value a2_120814 = element(t295814, 0.0); Value z_120815 = element(t295814, 1.0);
{
(void)({ const Value t295815 = p_120810; ({ const Value t295816[] = {a2_120814, Value(1.07), Value(0.4), Value((num(z_120815) * 0.6)), TX(18014), Value(0.0)}; invoke(t295815, NM(61), SITE(200024), t295816, uint32_t(6)); }); });
(void)({ const Value t295817 = p_120810; ({ const Value t295818[] = {listed({listed({Value((num(a2_120814) - 0.04)), Value((1.07 + (num(z_120815) * 0.6)))}), listed({add(a2_120814, Value(0.2)), add(Value(1.07), z_120815)}), listed({add(a2_120814, Value(0.44)), Value((1.07 + (num(z_120815) * 0.6)))})}), TX(18015), Value(0.0)}; invoke(t295817, NM(124), SITE(200025), t295818, uint32_t(3)); }); });
(void)({ const Value t295819 = p_120810; ({ const Value t295820[] = {add(a2_120814, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(4417), Value(0.0)}; invoke(t295819, NM(61), SITE(200026), t295820, uint32_t(6)); }); });
}
}
(void)({ const Value t295821 = p_120810; ({ const Value t295822[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(17607), G.INK21_6516}; invoke(t295821, NM(61), SITE(200027), t295822, uint32_t(6)); }); });
(void)({ const Value t295823 = p_120810; ({ const Value t295824[] = {TX(18016), TX(4381), G.INK21_6516, Value(0.008)}; invoke(t295823, NM(550), SITE(200028), t295824, uint32_t(4)); }); });
(void)({ const Value t295825 = p_120810; ({ const Value t295826[] = {TX(18017), TX(4381), G.INK21_6516, Value(0.008)}; invoke(t295825, NM(550), SITE(200029), t295826, uint32_t(4)); }); });
(void)({ const Value t295827 = p_120810; ({ const Value t295828[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(17842)}; invoke(t295827, NM(61), SITE(200030), t295828, uint32_t(5)); }); });
for (Walk t295829(listed({listed({Value(4.4), TX(4381)}), listed({Value(4.62), TX(4164)}), listed({Value(4.84), TX(4139)}), listed({Value(5.06), TX(4586)})})); t295829.next();) { const Value t295830 = listOf(t295829.now()); Value a2_120816 = element(t295830, 0.0); Value c2_120817 = element(t295830, 1.0);
(void)({ const Value t295831 = p_120810; ({ const Value t295832[] = {a2_120816, Value(1.45), Value(function(w22690, "", 1, {c2_120817}, 2))}; invoke(t295831, NM(664), SITE(200031), t295832, uint32_t(3)); }); });
}
(void)({ const Value t295833 = p_120810; ({ const Value t295834[] = {Value(0.35), Value(1.05), Value(function(w22691, "", 1, {}, 2))}; invoke(t295833, NM(664), SITE(200032), t295834, uint32_t(3)); }); });
return undefined;
}
// function 189163
Value w22795(const Call& c) { (void)c;     Value p_121201 = c[0]; 
return ({ const Value t296687 = p_121201; ({ const Value t296688[] = {Value(2.05), Value(2.34), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t296687, NM(524), SITE(200482), t296688, uint32_t(5)); }); });
}
// back 189466
Value w22851(const Call& c) { Globals& G = *now_; (void)c;     Value p_121336 = c[0]; Value w_121337 = c[1]; Value h4_121338 = c[2]; 
(void)({ const Value t297125[] = {p_121336, w_121337, h4_121338, made(SHAPE(3131), {listed({TX(5032), TX(18222)}), listed({TX(18223), TX(18224)}), TX(18225), TX(18226), Value(0.7), Value(0.2)})}; call(G.strip3_6608, undefined, t297125, uint32_t(4)); });
(void)({ const Value t297126[] = {p_121336, Value(4.5), Value(0.42)}; call(G.eye4_6585, undefined, t297126, uint32_t(3)); });
(void)({ const Value t297127[] = {p_121336, Value(4.42), Value((-0.45)), Value(0.4)}; call(G.flagline_6586, undefined, t297127, uint32_t(4)); });
(void)({ const Value t297128[] = {p_121336, w_121337, Value((-0.42)), TX(18174), TX(18175), Value(30.0)}; call(G.grass2_6579, undefined, t297128, uint32_t(6)); });
return undefined;
}
// back 189983
Value w22943(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121538 = c.fn->held_()[0];  Value p_121539 = c[0]; Value w_121540 = c[1]; Value h4_121541 = c[2]; 
(void)({ const Value t297806[] = {p_121539, w_121540, h4_121541, made(SHAPE(3142), {listed({TX(18266), TX(18354)}), Value(1.0), Value(5.7), Value(0.34)})}; call(G.strip3_6608, undefined, t297806, uint32_t(4)); });
(void)({ const Value t297807[] = {p_121539, Value((-0.1)), Value(3.5), Value(0.42), made(SHAPE(1193), {Value(!truthy(({ Value t297809; t297809 = ({ const Value t297811 = ({ const Value t297810 = get(q2_121538, NM(267), SITE(200983)); if (t297810.none()) goto L297808; get(t297810, NM(116), SITE(200984)); }); if (t297811.none()) goto L297808; get(t297811, NM(100), SITE(200985)); }); L297808: t297809; })))})}; call(G.rail2_6584, undefined, t297807, uint32_t(5)); });
(void)({ const Value t297812[] = {p_121539, Value(3.9), Value(0.02), Value(0.4)}; call(G.flagline_6586, undefined, t297812, uint32_t(4)); });
(void)({ const Value t297813[] = {p_121539, Value(3.98), Value(0.42)}; call(G.eye4_6585, undefined, t297813, uint32_t(3)); });
return undefined;
}
// function 190069
Value w22953(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121574 = c[0]; 
(void)({ const Value t297926 = p2_121574; ({ const Value t297927[] = {Value(0.02), Value(0.5), Value(0.35), Value(0.06)}; invoke(t297926, NM(239), SITE(201038), t297927, uint32_t(4)); }); });
(void)({ const Value t297928 = p2_121574; ({ const Value t297929[] = {Value((-0.32)), Value(0.0), Value(0.64), Value(0.4), TX(18306), G.INK22_6571, Value(0.03)}; invoke(t297928, NM(61), SITE(201039), t297929, uint32_t(7)); }); });
(void)({ const Value t297930 = p2_121574; ({ const Value t297931[] = {Value((-0.34)), Value(0.36), Value(0.68), Value(0.08), TX(18109), G.INK22_6571, Value(0.02)}; invoke(t297930, NM(61), SITE(201040), t297931, uint32_t(7)); }); });
return undefined;
}
// at19 190122
Value f22962(Value i_121599, Value back6_121595) { Globals& G = *now_; 
return ({ const Value t298035[] = {Value(1.6), Value(5.7), Value((less(lengthOf(back6_121595, SITE(201084)), Value(1.0), 1) ? (num(i_121599) / (num(lengthOf(back6_121595, SITE(201083))) - 1.0)) : 0.5))}; call(G.mix38_6573, undefined, t298035, uint32_t(3)); });
}
// back 190371
Value w23007(const Call& c) { Globals& G = *now_; (void)c;     Value p_121746 = c[0]; Value w_121747 = c[1]; Value h4_121748 = c[2]; 
(void)({ const Value t298309[] = {p_121746, w_121747, h4_121748, made(SHAPE(3183), {Value(0.34), listed({TX(18432), TX(18433)}), listed({TX(18434), TX(18435)}), TX(18436), TX(18437), Value(0.0), Value(16.0)})}; call(G.FAR15_6623, undefined, t298309, uint32_t(4)); });
(void)({ const Value t298310[] = {p_121746, w_121747, TX(18363), Value((num(h4_121748) * 0.3))}; call(G.tarmac2_6537, undefined, t298310, uint32_t(4)); });
(void)({ const Value t298311 = p_121746; ({ const Value t298312[] = {Value((-0.1)), Value((-0.12)), add(w_121747, Value(0.2)), Value(0.05), TX(18438), Value(0.0)}; invoke(t298311, NM(61), SITE(201221), t298312, uint32_t(6)); }); });
return undefined;
}
// function 190378
Value w23009(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121752 = c[0]; 
(void)({ const Value t298323 = p2_121752; ({ const Value t298324[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(4380), G.INK22_6571, Value(0.02)}; invoke(t298323, NM(61), SITE(201226), t298324, uint32_t(7)); }); });
(void)({ const Value t298325 = p2_121752; ({ const Value t298326[] = {Value((-0.05)), Value(0.04), Value(0.1), Value(0.12), TX(18439), G.INK22_6571, Value(0.01)}; invoke(t298325, NM(61), SITE(201227), t298326, uint32_t(7)); }); });
(void)({ const Value t298327 = p2_121752; ({ const Value t298328[] = {Value(0.0), Value(0.2), Value(0.05), Value(0.0), Value(M_PI), G.INK22_6571, Value(0.012)}; invoke(t298327, NM(275), SITE(201228), t298328, uint32_t(7)); }); });
return undefined;
}
// back 191451
Value w23208(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(202327)))) {
return Value(false);
}
if (truthy(({ const Value t299993 = get(self, NM(2235), SITE(202328)); !truthy(t299993) ? t299993 : lengthOf(get(self, NM(210), SITE(202329)), SITE(202330)); }))) {
(void)({ const Value t299994 = self; invoke(t299994, NM(292), SITE(202331), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t299995 = self; invoke(t299995, NM(1049), SITE(202332), nullptr, uint32_t(0)); });
}
return Value(true);
}
// constructor 191522
Value w23220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_122375 = c[0]; 
(void)({ const Value t300056 = view10_122375; set(self, NM(296), t300056, SITE(202378)); t300056; });
(void)({ const Value t300057 = construct(global(NM(679), SITE(202379)), nullptr, uint32_t(0)); set(self, NM(817), t300057, SITE(202380)); t300057; });
(void)({ const Value t300058 = get(view10_122375, NM(554), SITE(202381)); set(self, NM(140), t300058, SITE(202382)); t300058; });
return self;
}
// function 191565
Value w23236(const Call& c) { (void)c;   const Value z_122410 = c.fn->held_()[0]; const Value i_122427 = c.fn->held_()[1];  Value j_122428 = c[0]; 
return glue({TX(2998), ({ const Value t300173 = ({ Value t300172 = element(z_122410, 0.0); add(t300172, Value((num(i_122427) * 3.4))); }); ({ const Value t300174[] = {Value(1.0)}; invoke(t300173, NM(437), SITE(202503), t300174, uint32_t(1)); }); }), TX(2986), ({ const Value t300176 = Value(({ double t300175 = (num(element(z_122410, 1.0)) - 14.0); (t300175 + (num(j_122428) * 3.8)); })); ({ const Value t300177[] = {Value(1.0)}; invoke(t300176, NM(437), SITE(202504), t300177, uint32_t(1)); }); }), TX(18655), (truthy(Jmod(num(add(i_122427, j_122428)), 2.0)) ? TX(376) : TX(2892)), TX(3000)});
}
// function 191608
Value w23256(const Call& c) { (void)c;     Value b_122493 = c[0]; 
return (equal(b_122493, TX(1563)) ? TX(1563) : TX(3004));
}
// fit4 191907
Value w23297(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122695 = c[0]; Value w_122696 = c[1]; 
return Value(Jmax(num(w_122696), (num(add(({ const Value t300789[] = {get(q2_122695, NM(1062), SITE(202885))}; call(G.long3_6528, undefined, t300789, uint32_t(1)); }), w_122696)) - 4.6)));
}
// function 191968
Value w23317(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_122750 = c.fn->held_()[0]; const Value k_122751 = c.fn->held_()[1]; const Value t_122744 = c.fn->held_()[2];  Value p2_122752 = c[0]; 
(void)({ const Value t300887[] = {p2_122752, c2_122750, Value(0.0), Value(1.0), made(SHAPE(3147), {Value(true)}), Value((0.0001 + f23315(k_122751, t_122744)))}; call(G.auto_6530, undefined, t300887, uint32_t(6)); });
(void)({ const Value t300888[] = {p2_122752, add(t_122744, k_122751), Value((((-num(({ const Value t300889[] = {c2_122750}; call(G.long3_6528, undefined, t300889, uint32_t(1)); }))) / 2.0) - 0.05)), Value(0.25), Value(2.0)}; call(G.steam3_6534, undefined, t300888, uint32_t(5)); });
return undefined;
}
// bars6 192382
Value w23394(const Call& c) { (void)c;     Value c2_122938 = c[0]; 
return glue({TX(18869), ({ const Value t301334 = ({ const Value t301332 = listed({listed({TX(2813), get(c2_122938, NM(2000), SITE(203169))}), listed({TX(2831), get(c2_122938, NM(2007), SITE(203170))}), listed({TX(5159), get(c2_122938, NM(2136), SITE(203171))}), listed({TX(2846), ({ const Value t301331 = get(get(c2_122938, NM(1844), SITE(203172)), NM(12), SITE(203173)); !t301331.none() ? t301331 : get(c2_122938, NM(1844), SITE(203174)); })})}); ({ const Value t301333[] = {Value(function(w23395, "", 1, {}, 2))}; invoke(t301332, NM(16), SITE(203175), t301333, uint32_t(1)); }); }); ({ const Value t301335[] = {TX(2)}; invoke(t301334, NM(17), SITE(203176), t301335, uint32_t(1)); }); }), TX(2848)});
}
// me 192419
Value w23403(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
Value c2_122949 = ({ const Value t301421 = get(f5958(get(self, NM(103), SITE(203240))), NM(1137), SITE(203241)); truthy(t301421) ? t301421 : element(get(get(self, NM(103), SITE(203242)), NM(1508), SITE(203243)), 0.0); });
return (truthy(c2_122949) ? made(SHAPE(1199), {get(c2_122949, NM(495), SITE(203244)), ({ const Value t301422[] = {c2_122949}; call(G.coatOf2_5795, undefined, t301422, uint32_t(1)); })}) : null);
}
// closed 192429
Value w23407(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t301432 = self; ({ const Value t301433[] = {TX(3165)}; invoke(t301432, NM(4456), SITE(203254), t301433, uint32_t(1)); }); });
return undefined;
}
// function 192910
Value w23506(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123156 = c[0]; 
return ({ const Value t302392 = self; ({ const Value t302393[] = {c2_123156}; invoke(t302392, NM(1494), SITE(204343), t302393, uint32_t(1)); }); });
}
// function 193051
Value w23581(const Call& c) { Globals& G = *now_; (void)c;     Value r4_123319 = c[0]; 
return glue({TX(18719), (truthy(element(r4_123319, 3.0)) ? TX(1083) : TX(2)), TX(18720), element(r4_123319, 0.0), TX(2855), ({ const Value t302845[] = {element(r4_123319, 1.0)}; call(G.h3_6718, undefined, t302845, uint32_t(1)); }), TX(2855), element(r4_123319, 2.0), TX(2856)});
}
// constructor 193122
Value w23604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t303074 = c[0]; if (t303074.undef()) t303074 = ({ const Value t303075[] = {({ 0.0; undefined; }), ({ 0.0; undefined; }), TX(19150)}; construct(G.ShopVoice_6296, t303075, uint32_t(3)); }); Value v_123366 = t303074; 
(void)({ const Value t303076 = v_123366; set(self, NM(296), t303076, SITE(205010)); t303076; });
(void)({ const Value t303077 = Value(function(w23605, "", 0, {}, 2)); set(self, NM(123), t303077, SITE(205011)); t303077; });
(void)({ const double t303078 = 0.0; set(self, NM(639), Value(t303078), SITE(205012)); t303078; });
(void)({ const Value t303079 = TX(2); set(self, NM(2237), t303079, SITE(205013)); t303079; });
return self;
}
// function 193678
Value w23671(const Call& c) { Globals& G = *now_; (void)c;     Value e_123466 = c[0]; Value a2_123467 = c[1]; Value b_123468 = c[2]; 
if (equal(get(G.S43_6759, NM(1221), SITE(205331)), TX(3061))) {
(void)({ const Value t303380 = G.tour_7077; ({ const Value t303381[] = {e_123466, a2_123467, b_123468}; invoke(t303380, NM(2239), SITE(205332), t303381, uint32_t(3)); }); });
} else {
if (equal(get(G.S43_6759, NM(1221), SITE(205333)), TX(2385))) {
(void)({ const Value t303382 = G.stage_6752; ({ const Value t303383[] = {e_123466, a2_123467, b_123468}; invoke(t303382, NM(2239), SITE(205334), t303383, uint32_t(3)); }); });
} else {
(void)({ const Value t303384 = G.strip5_6751; ({ const Value t303385[] = {e_123466, a2_123467, b_123468}; invoke(t303384, NM(2239), SITE(205335), t303385, uint32_t(3)); }); });
}
}
(void)({ const Value t303386 = G.stand8_6742; ({ const Value t303387[] = {e_123466, made(SHAPE(1647), {a2_123467, b_123468})}; invoke(t303386, NM(220), SITE(205336), t303387, uint32_t(2)); }); });
Value r4_123469 = get(G.S43_6759, NM(617), SITE(205337));
{ const Value t303388 = e_123466; int t303389 = -1; if (t303389 < 0 && equal(t303388, Value(1.0))) t303389 = 0; if (t303389 < 0 && equal(t303388, Value(2.0))) t303389 = 1; if (t303389 < 0 && equal(t303388, Value(3.0))) t303389 = 2; if (t303389 < 0 && equal(t303388, Value(4.0))) t303389 = 3; if (t303389 < 0 && equal(t303388, Value(5.0))) t303389 = 4; if (t303389 < 0 && equal(t303388, Value(6.0))) t303389 = 5; if (t303389 < 0 && equal(t303388, Value(7.0))) t303389 = 6; if (t303389 < 0 && equal(t303388, Value(9.0))) t303389 = 7; if (t303389 < 0 && equal(t303388, Value(10.0))) t303389 = 8; if (t303389 < 0 && equal(t303388, Value(11.0))) t303389 = 9; if (t303389 < 0 && equal(t303388, Value(12.0))) t303389 = 10; if (t303389 < 0 && equal(t303388, Value(13.0))) t303389 = 11; if (t303389 < 0 && equal(t303388, Value(14.0))) t303389 = 12; if (t303389 < 0 && equal(t303388, Value(15.0))) t303389 = 13; if (t303389 < 0 && equal(t303388, Value(16.0))) t303389 = 14; if (t303389 < 0 && equal(t303388, Value(17.0))) t303389 = 15; if (t303389 < 0 && equal(t303388, Value(18.0))) t303389 = 16; if (t303389 < 0 && equal(t303388, Value(19.0))) t303389 = 17; if (t303389 < 0 && equal(t303388, Value(21.0))) t303389 = 18; if (t303389 < 0 && equal(t303388, Value(22.0))) t303389 = 19; if (t303389 < 0 && equal(t303388, Value(23.0))) t303389 = 20; if (t303389 < 0 && equal(t303388, Value(24.0))) t303389 = 21; if (t303389 < 0 && equal(t303388, Value(25.0))) t303389 = 22; if (t303389 < 0 && equal(t303388, Value(26.0))) t303389 = 23; if (t303389 < 0 && equal(t303388, Value(28.0))) t303389 = 24; if (t303389 < 0 && equal(t303388, Value(29.0))) t303389 = 25; if (t303389 < 0 && equal(t303388, Value(30.0))) t303389 = 26; if (t303389 < 0 && equal(t303388, Value(31.0))) t303389 = 27; if (t303389 < 0 && equal(t303388, Value(20.0))) t303389 = 28; switch (t303389) {
case 0: {
if (((less(get(get(G.host4_6740, NM(219), SITE(205338)), NM(38), SITE(205339)), Value(0.0), 0) || less(a2_123467, Value(3.0), 1)) || !less(get(get(G.host4_6740, NM(219), SITE(205340)), NM(2531), SITE(205341)), Value(0.0), 1))) {
{
(void)({ const Value t303390[] = {Value(10.0)}; call(G.buzz_6798, undefined, t303390, uint32_t(1)); });
break;
}
}
(void)({ const Value t303391 = get(r4_123469, NM(2267), SITE(205342)); ({ const Value t303392[] = {listed({a2_123467, b_123468})}; invoke(t303391, NM(2), SITE(205343), t303392, uint32_t(1)); }); });
if (truthy(({ const bool t303397 = less(lengthOf(get(r4_123469, NM(2267), SITE(205344)), SITE(205345)), Value(2.0), 1); !t303397 ? Value(t303397) : ({ const Value t303395 = ({ const Value t303393 = get(r4_123469, NM(2267), SITE(205346)); ({ const Value t303394[] = {Value((-3.0))}; invoke(t303393, NM(74), SITE(205347), t303394, uint32_t(1)); }); }); ({ const Value t303396[] = {Value(function(w23672, "", 1, {}, 2))}; invoke(t303395, NM(597), SITE(205348), t303396, uint32_t(1)); }); }); }))) {
(void)({ const Value t303398 = G.pa_6741; ({ const Value t303399[] = {Value(0.0), TX(3650)}; invoke(t303398, NM(1173), SITE(205349), t303399, uint32_t(2)); }); });
}
if (truthy(({ const Value t303400 = get(get(G.S43_6759, NM(2536), SITE(205350)), NM(189), SITE(205351)); truthy(t303400) ? t303400 : get(get(G.S43_6759, NM(2536), SITE(205352)), NM(63), SITE(205353)); }))) {
(void)({ const Value t303401[] = {element(listed({glue({TX(19166), Value(double(i32(num(b_123468)) | i32(0.0)))}), glue({TX(19167), Value(double(i32(num(b_123468)) | i32(0.0)))}), glue({TX(19168), Value(double(i32(num(b_123468)) | i32(0.0)))}), glue({TX(19169), Value(double(i32(num(b_123468)) | i32(0.0)))})}), a2_123467), (equal(a2_123467, Value(3.0)) ? TX(3060) : (equal(a2_123467, Value(2.0)) ? TX(2) : TX(5299))), Value(900.0)}; call(G.say4_8449, undefined, t303401, uint32_t(3)); });
}
(void)({ const Value t303402[] = {Value((equal(a2_123467, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_6798, undefined, t303402, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S43_6759, NM(680), SITE(205354)))) {
({ const Value t303403 = get(G.S43_6759, NM(680), SITE(205355)); const Value t303405 = get(t303403, NM(3915), SITE(205356)); const double t303406 = (num(t303405) + 1.0); set(t303403, NM(3915), Value(t303406), SITE(205357)); t303406; });
}
(void)({ const Value t303407 = get(r4_123469, NM(1883), SITE(205358)); ({ const Value t303408[] = {TX(19170)}; invoke(t303407, NM(2), SITE(205359), t303408, uint32_t(1)); }); });
(void)({ const Value t303409 = G.pa_6741; ({ const Value t303410[] = {Value(1.0), TX(14681)}; invoke(t303409, NM(1173), SITE(205360), t303410, uint32_t(2)); }); });
(void)({ const Value t303411[] = {TX(19171), TX(3029), Value(1400.0)}; call(G.say4_8449, undefined, t303411, uint32_t(3)); });
(void)({ const Value t303412[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_6798, undefined, t303412, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t303413 = get(r4_123469, NM(1883), SITE(205361)); ({ const Value t303414[] = {TX(19172)}; invoke(t303413, NM(2), SITE(205362), t303414, uint32_t(1)); }); });
(void)({ const Value t303415 = G.pa_6741; ({ const Value t303416[] = {Value(0.0), TX(4827)}; invoke(t303415, NM(1173), SITE(205363), t303416, uint32_t(2)); }); });
(void)({ const Value t303417[] = {TX(19173), TX(3029), Value(1400.0)}; call(G.say4_8449, undefined, t303417, uint32_t(3)); });
(void)({ const Value t303418[] = {Value(80.0)}; call(G.buzz_6798, undefined, t303418, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t303420 = add(({ const Value t303419 = get(r4_123469, NM(1851), SITE(205364)); truthy(t303419) ? t303419 : Value(0.0); }), Value(1.0)); set(r4_123469, NM(1851), t303420, SITE(205365)); t303420; });
if (equal(get(r4_123469, NM(1851), SITE(205366)), Value(3.0))) {
(void)({ const Value t303421 = G.pa_6741; ({ const Value t303422[] = {Value(0.0), TX(3355)}; invoke(t303421, NM(1173), SITE(205367), t303422, uint32_t(2)); }); });
}
(void)({ const Value t303423[] = {(less(get(get(G.host4_6740, NM(219), SITE(205368)), NM(2288), SITE(205369)), Value(0.1), 1) ? TX(19174) : TX(19175)), TX(5299), Value(700.0)}; call(G.say4_8449, undefined, t303423, uint32_t(3)); });
break;
}
case 4: {
{
Value w_123471 = ({ const Value t303424 = element(listed({TX(2), TX(19176), TX(19177), TX(19178), TX(2), TX(19179)}), b_123468); truthy(t303424) ? t303424 : TX(19180); });
(void)({ const Value t303425 = get(r4_123469, NM(1883), SITE(205370)); ({ const Value t303426[] = {glue({TX(19181), w_123471, TX(2860), Value(double(i32(num(a2_123467)) | i32(0.0))), TX(2828)})}; invoke(t303425, NM(2), SITE(205371), t303426, uint32_t(1)); }); });
(void)({ const Value t303427[] = {glue({TX(19181), w_123471}), TX(3029), Value(4000.0)}; call(G.say4_8449, undefined, t303427, uint32_t(3)); });
(void)({ const Value t303428[] = {Value(24.0), Value(1.0)}; call(G.crowd5_6803, undefined, t303428, uint32_t(2)); });
(void)({ const Value t303429 = G.pa_6741; ({ const Value t303430[] = {Value(2.0), Value(0.5), (equal(b_123468, Value(2.0)) ? TX(1597) : (equal(b_123468, Value(3.0)) ? TX(4814) : TX(82)))}; invoke(t303429, NM(1173), SITE(205372), t303430, uint32_t(3)); }); });
(void)({ const Value t303431[] = {Value(400.0)}; call(G.buzz_6798, undefined, t303431, uint32_t(1)); });
(void)({ const double t303432 = 1.0; set(G.strip5_6751, NM(2436), Value(t303432), SITE(205373)); t303432; });
if (equal(get(G.S43_6759, NM(1221), SITE(205374)), TX(52))) {
(void)({ const Value t303433[] = {Value(function(w23673, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(223), SITE(205375)), undefined, t303433, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_123472 = ({ const Value t303434 = element(listed({TX(2), TX(19182), TX(19183), TX(19184)}), b_123468); truthy(t303434) ? t303434 : TX(19185); });
(void)({ const Value t303435 = get(r4_123469, NM(1883), SITE(205376)); ({ const Value t303436[] = {w_123472}; invoke(t303435, NM(2), SITE(205377), t303436, uint32_t(1)); }); });
(void)({ const Value t303437[] = {w_123472, TX(3029), Value(4000.0)}; call(G.say4_8449, undefined, t303437, uint32_t(3)); });
(void)({ const Value t303438[] = {Value(24.0), Value(0.7)}; call(G.crowd5_6803, undefined, t303438, uint32_t(2)); });
(void)({ const Value t303439 = G.pa_6741; ({ const Value t303440[] = {Value(2.0), Value(0.4), (equal(b_123468, Value(2.0)) ? TX(14070) : (equal(b_123468, Value(3.0)) ? TX(3005) : TX(178)))}; invoke(t303439, NM(1173), SITE(205378), t303440, uint32_t(3)); }); });
(void)({ const Value t303441[] = {Value(300.0)}; call(G.buzz_6798, undefined, t303441, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t303442 = G.pa_6741; ({ const Value t303443[] = {Value(2.0), (truthy(get(G.S43_6759, NM(2550), SITE(205379))) ? TX(14395) : TX(19186))}; invoke(t303442, NM(1173), SITE(205380), t303443, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t303444[] = {TX(14636), TX(3060), Value(700.0)}; call(G.say4_8449, undefined, t303444, uint32_t(3)); });
(void)({ const Value t303445[] = {Value(23.0), Value(0.55)}; call(G.crowd5_6803, undefined, t303445, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t303446[] = {TX(19187), TX(3029), Value(2500.0)}; call(G.say4_8449, undefined, t303446, uint32_t(3)); });
(void)({ const Value t303447[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6803, undefined, t303447, uint32_t(2)); });
(void)({ const Value t303448 = G.pa_6741; ({ const Value t303449[] = {Value(2.0), TX(3502)}; invoke(t303448, NM(1173), SITE(205381), t303449, uint32_t(2)); }); });
(void)({ const Value t303450[] = {Value(200.0)}; call(G.buzz_6798, undefined, t303450, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t303452 = get(r4_123469, NM(2548), SITE(205382)); double t303453 = std::floor((num(a2_123467) / 1000.0)); ({ const Value t303451 = listed({b_123468, Value(Jmod(num(a2_123467), 1000.0))}); put(t303452, Value(t303453), t303451); t303451; }); });
{
double k_123473 = std::floor((num(a2_123467) / 1000.0)); Value o_123474 = ({ Value t303455; t303455 = ({ const Value t303458 = ({ const Value t303457 = ({ const Value t303456[] = {get(G.S43_6759, NM(495), SITE(205383))}; call(G.best_6790, undefined, t303456, uint32_t(1)); }); if (t303457.none()) goto L303454; get(t303457, NM(2548), SITE(205384)); }); if (t303458.none()) goto L303454; element(t303458, k_123473); }); L303454: t303455; });
if (truthy(({ const bool t303459 = (k_123473 == 1.0); !t303459 ? Value(t303459) : o_123474; }))) {
(void)({ const Value t303460 = G.pa_6741; ({ const Value t303461[] = {Value(0.0), Value(0.1), (less(b_123468, element(o_123474, 0.0), 0) ? TX(19188) : (less(b_123468, add(element(o_123474, 0.0), Value(0.12)), 1) ? TX(19189) : TX(5326)))}; invoke(t303460, NM(1173), SITE(205385), t303461, uint32_t(3)); }); });
}
}
if (({ Value t303463 = element(({ Value t303462 = G.SPLITS_26; element(t303462, std::floor((num(a2_123467) / 1000.0))); }), 1.0); less(t303463, Value((num(get(get(get(G.S43_6759, NM(1137), SITE(205386)), NM(1556), SITE(205387)), NM(1852), SITE(205388))) - 1.0)), 0); })) {
(void)({ const Value t303464[] = {glue({element(({ Value t303465 = G.SPLITS_26; element(t303465, std::floor((num(a2_123467) / 1000.0))); }), 0.0), TX(19190), ({ const Value t303466[] = {b_123468}; call(G.f2_6799, undefined, t303466, uint32_t(1)); })}), TX(2), Value(900.0)}; call(G.say4_8449, undefined, t303464, uint32_t(3)); });
}
if ((less(a2_123467, Value(1000.0), 0) && !truthy(get(get(G.host4_6740, NM(219), SITE(205389)), NM(1910), SITE(205390))))) {
{
Value rt_123475 = get(get(G.host4_6740, NM(219), SITE(205391)), NM(1591), SITE(205392));
(void)({ const Value t303467 = G.pa_6741; ({ const Value t303468[] = {Value(1.0), (less(rt_123475, Value(0.12), 0) ? TX(19191) : (less(rt_123475, Value(0.6), 1) ? TX(3555) : TX(2896)))}; invoke(t303467, NM(1173), SITE(205393), t303468, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t303469 = a2_123467; set(r4_123469, NM(2089), t303469, SITE(205394)); t303469; });
(void)({ const Value t303470 = b_123468; set(r4_123469, NM(2022), t303470, SITE(205395)); t303470; });
(void)({ const Value t303471[] = {glue({({ const Value t303472[] = {a2_123467}; call(G.f2_6799, undefined, t303472, uint32_t(1)); }), TX(14197), ({ const Value t303473 = G.U_21; ({ const Value t303474[] = {b_123468, Value(1.0)}; invoke(t303473, NM(296), SITE(205396), t303474, uint32_t(2)); }); }), TX(67), get(G.U_21, NM(126), SITE(205397)), (truthy(get(get(G.S43_6759, NM(2536), SITE(205398)), NM(63), SITE(205399))) ? TX(19192) : TX(2))}), TX(3060), Value(1800.0)}; call(G.say4_8449, undefined, t303471, uint32_t(3)); });
(void)f6831(a2_123467, b_123468);
break;
}
case 11: {
(void)({ const Value t303475[] = {TX(19193), TX(3060), Value(1400.0)}; call(G.say4_8449, undefined, t303475, uint32_t(3)); });
(void)({ const Value t303476 = G.pa_6741; ({ const Value t303477[] = {Value(0.0), TX(3364)}; invoke(t303476, NM(1173), SITE(205400), t303477, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t303478 = get(r4_123469, NM(1883), SITE(205401)); ({ const Value t303479[] = {glue({TX(19194), ({ const Value t303480 = G.U_21; ({ const Value t303481[] = {a2_123467}; invoke(t303480, NM(296), SITE(205402), t303481, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(205403))})}; invoke(t303478, NM(2), SITE(205404), t303479, uint32_t(1)); }); });
(void)({ const Value t303482[] = {TX(19195), TX(3029), Value(2500.0)}; call(G.say4_8449, undefined, t303482, uint32_t(3)); });
(void)({ const Value t303483 = G.pa_6741; ({ const Value t303484[] = {Value(2.0), TX(14400)}; invoke(t303483, NM(1173), SITE(205405), t303484, uint32_t(2)); }); });
(void)({ const Value t303485[] = {Value(200.0)}; call(G.buzz_6798, undefined, t303485, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t303486 = a2_123467; set(r4_123469, NM(2194), t303486, SITE(205406)); t303486; });
(void)({ Value t303488 = G.strip5_6751; ({ const double t303487 = Jmin(1.6, (num(a2_123467) / 60.0)); set(t303488, NM(2436), Value(t303487), SITE(205407)); t303487; }); });
(void)({ const Value t303489[] = {Value(500.0)}; call(G.buzz_6798, undefined, t303489, uint32_t(1)); });
(void)({ const Value t303490[] = {glue({TX(3673), ({ const Value t303491 = G.U_21; ({ const Value t303492[] = {a2_123467}; invoke(t303491, NM(296), SITE(205408), t303492, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(205409))}), TX(3029), Value(4000.0)}; call(G.say4_8449, undefined, t303490, uint32_t(3)); });
(void)({ const Value t303493[] = {Value(24.0), Value(1.0)}; call(G.crowd5_6803, undefined, t303493, uint32_t(2)); });
if (less(a2_123467, Value(25.0), 1)) {
(void)({ const Value t303494 = G.pa_6741; ({ const Value t303495[] = {Value(2.0), Value(0.7), TX(13560)}; invoke(t303494, NM(1173), SITE(205410), t303495, uint32_t(3)); }); });
} else {
(void)({ const Value t303496 = G.pa_6741; ({ const Value t303497[] = {Value(1.0), Value(0.4), TX(8147)}; invoke(t303496, NM(1173), SITE(205411), t303497, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t303498 = b_123468; set(r4_123469, NM(12), t303498, SITE(205412)); t303498; });
if (!looseEqual(get(r4_123469, NM(2089), SITE(205413)), null)) {
{
if (less(b_123468, Value(8.0), 0)) {
(void)({ const Value t303499 = G.pa_6741; ({ const Value t303500[] = {Value(1.0), TX(1125)}; invoke(t303499, NM(1173), SITE(205414), t303500, uint32_t(2)); }); });
} else {
(void)({ const Value t303501 = G.pa_6741; ({ const Value t303502[] = {Value(0.0), TX(2895)}; invoke(t303501, NM(1173), SITE(205415), t303502, uint32_t(2)); }); });
}
(void)({ const Value t303503[] = {Value(23.0), Value(0.3)}; call(G.crowd5_6803, undefined, t303503, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t303504 = G.pa_6741; ({ const Value t303505[] = {Value(0.0), TX(14397)}; invoke(t303504, NM(1173), SITE(205416), t303505, uint32_t(2)); }); });
(void)({ const Value t303506[] = {glue({TX(19196), Value(double(i32(num(a2_123467)) | i32(0.0)))}), TX(3029), Value(2000.0)}; call(G.say4_8449, undefined, t303506, uint32_t(3)); });
(void)({ const Value t303507[] = {Value(150.0)}; call(G.buzz_6798, undefined, t303507, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t303508[] = {({ const Value t303510 = ({ Value t303509 = listed({TX(19197), (equal(get(G.S43_6759, NM(495), SITE(205417)), Value(0.0)) ? TX(19198) : TX(19199)), TX(19200), TX(19201)}); element(t303509, double(i32(num(a2_123467)) | i32(0.0))); }); truthy(t303510) ? t303510 : TX(19197); }), TX(5299), Value((less(a2_123467, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say4_8449, undefined, t303508, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t303511 = G.pa_6741; ({ const Value t303512[] = {Value(0.0), TX(4819)}; invoke(t303511, NM(1173), SITE(205418), t303512, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t303513[] = {Value(30.0)}; call(G.buzz_6798, undefined, t303513, uint32_t(1)); });
if (equal(get(G.S43_6759, NM(1221), SITE(205419)), TX(52))) {
(void)({ const Value t303514 = G.pa_6741; ({ const Value t303515[] = {Value(0.0), Value(0.6), (truthy(({ Value t303517; t303517 = ({ const Value t303518 = get(G.S43_6759, NM(2235), SITE(205420)); if (t303518.none()) goto L303516; get(t303518, NM(1839), SITE(205421)); }); L303516: t303517; })) ? TX(19202) : TX(3025))}; invoke(t303514, NM(1173), SITE(205422), t303515, uint32_t(3)); }); });
}
break;
}
case 19: {
if ((less(get(get(G.host4_6740, NM(219), SITE(205423)), NM(2584), SITE(205424)), Value(0.02), 0) && equal(get(G.S43_6759, NM(1221), SITE(205425)), TX(3061)))) {
{
(void)({ const Value t303519[] = {G.DRY4_7169, TX(3029), Value(3500.0)}; call(G.say4_8449, undefined, t303519, uint32_t(3)); });
(void)({ const Value t303520[] = {Value(60.0)}; call(G.buzz_6798, undefined, t303520, uint32_t(1)); });
break;
}
}
{
Value g_123476 = get(get(G.host4_6740, NM(219), SITE(205426)), NM(38), SITE(205427)); Value how_123477 = ({ const Value t303522 = ({ const Value t303521[] = {g_123476}; call(G.stuckIn_7168, undefined, t303521, uint32_t(1)); }); truthy(t303522) ? t303522 : TX(14835); });
(void)({ const Value t303523[] = {(less(g_123476, Value(0.0), 0) ? glue({TX(19203), how_123477}) : (less(g_123476, Value(1.0), 1) ? glue({TX(19204), g_123476, ({ const Value t303524 = element(listed({TX(2), TX(1115), TX(14629), TX(14630)}), g_123476); truthy(t303524) ? t303524 : TX(1274); }), TX(3037), how_123477}) : glue({TX(19205), how_123477}))), TX(3029), Value(3200.0)}; call(G.say4_8449, undefined, t303523, uint32_t(3)); });
(void)({ const Value t303525[] = {Value(60.0)}; call(G.buzz_6798, undefined, t303525, uint32_t(1)); });
}
(void)({ const double t303528 = 1.0; set(({ const Value t303527 = G.S43_6759; Value t303526 = get(t303527, NM(2235), SITE(205428)); if (!truthy(t303526)) { t303526 = Value(object()); set(t303527, NM(2235), t303526, SITE(205429)); } t303526; }), NM(1839), Value(t303528), SITE(205430)); t303528; });
if (equal(get(G.S43_6759, NM(1221), SITE(205431)), TX(52))) {
(void)({ const Value t303529 = G.pa_6741; ({ const Value t303530[] = {Value(1.0), TX(12662)}; invoke(t303529, NM(1173), SITE(205432), t303530, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t303531 = get(r4_123469, NM(1883), SITE(205433)); ({ const Value t303532[] = {TX(5290)}; invoke(t303531, NM(2), SITE(205434), t303532, uint32_t(1)); }); });
(void)({ const Value t303533[] = {(equal(get(G.S43_6759, NM(1221), SITE(205435)), TX(3061)) ? G.DRY4_7169 : TX(5290)), TX(3029), Value(3500.0)}; call(G.say4_8449, undefined, t303533, uint32_t(3)); });
if (equal(get(G.S43_6759, NM(1221), SITE(205436)), TX(52))) {
(void)({ const Value t303534 = G.pa_6741; ({ const Value t303535[] = {Value(1.0), TX(14402)}; invoke(t303534, NM(1173), SITE(205437), t303535, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t303536 = get(r4_123469, NM(1883), SITE(205438)); ({ const Value t303537[] = {glue({TX(19206), ({ const Value t303538 = G.U_21; ({ const Value t303539[] = {a2_123467}; invoke(t303538, NM(296), SITE(205439), t303539, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(205440))})}; invoke(t303536, NM(2), SITE(205441), t303537, uint32_t(1)); }); });
(void)({ const Value t303540[] = {((({ Value t303542 = ({ const Value t303541 = global(NM(218), SITE(205444)); invoke(t303541, NM(219), SITE(205445), nullptr, uint32_t(0)); }); (num(t303542) - num(get(G.locked_6800, NM(220), SITE(205446)))); }) < 1500.0) ? TX(19207) : (truthy(get(get(G.S43_6759, NM(2536), SITE(205442)), NM(63), SITE(205443))) ? TX(19208) : TX(19209))), TX(3029), Value(3500.0)}; call(G.say4_8449, undefined, t303540, uint32_t(3)); });
(void)({ const Value t303543[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_6798, undefined, t303543, uint32_t(1)); });
(void)({ const double t303544 = 0.8; set(G.strip5_6751, NM(2436), Value(t303544), SITE(205447)); t303544; });
(void)({ const Value t303545[] = {Value(24.0), Value(0.8)}; call(G.crowd5_6803, undefined, t303545, uint32_t(2)); });
(void)({ const Value t303546 = G.pa_6741; ({ const Value t303547[] = {Value(2.0), Value(0.4), TX(14401)}; invoke(t303546, NM(1173), SITE(205448), t303547, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t303548 = get(r4_123469, NM(1883), SITE(205449)); ({ const Value t303549[] = {TX(19210)}; invoke(t303548, NM(2), SITE(205450), t303549, uint32_t(1)); }); });
(void)({ const Value t303550[] = {TX(19211), TX(3029), Value(3500.0)}; call(G.say4_8449, undefined, t303550, uint32_t(3)); });
(void)({ const Value t303551[] = {Value(250.0)}; call(G.buzz_6798, undefined, t303551, uint32_t(1)); });
(void)({ const Value t303552[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6803, undefined, t303552, uint32_t(2)); });
(void)({ const Value t303553 = G.pa_6741; ({ const Value t303554[] = {Value(2.0), Value(0.5), TX(2875)}; invoke(t303553, NM(1173), SITE(205451), t303554, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t303555 = get(r4_123469, NM(1883), SITE(205452)); ({ const Value t303556[] = {TX(19212)}; invoke(t303555, NM(2), SITE(205453), t303556, uint32_t(1)); }); });
(void)({ const Value t303557[] = {TX(19213), TX(3029), Value(3000.0)}; call(G.say4_8449, undefined, t303557, uint32_t(3)); });
(void)({ const Value t303558[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6803, undefined, t303558, uint32_t(2)); });
(void)({ const Value t303559 = G.pa_6741; ({ const Value t303560[] = {Value(1.0), Value(0.4), TX(2934)}; invoke(t303559, NM(1173), SITE(205454), t303560, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S43_6759, NM(1221), SITE(205455)), TX(52)) || (equal(get(G.S43_6759, NM(1221), SITE(205456)), TX(3061)) && less(get(get(G.host4_6740, NM(219), SITE(205457)), NM(2615), SITE(205458)), Value(35.0), 1)))) {
break;
}
(void)({ const Value t303561[] = {glue({TX(19214), ({ const Value t303562 = G.U_21; ({ const Value t303563[] = {TX(5322), get(get(G.host4_6740, NM(219), SITE(205459)), NM(2584), SITE(205460)), Value(1.0)}; invoke(t303562, NM(103), SITE(205461), t303563, uint32_t(3)); }); })}), TX(5299), Value(3000.0)}; call(G.say4_8449, undefined, t303561, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t303564[] = {(less(b_123468, Value(1.0), 1) ? TX(5330) : (truthy(({ const Value t303565 = G.BIKE_6855; ({ const Value t303566[] = {get(G.S43_6759, NM(495), SITE(205462))}; invoke(t303565, NM(443), SITE(205463), t303566, uint32_t(1)); }); })) ? TX(19215) : (less(b_123468, Value(0.0), 1) ? TX(19216) : TX(19217)))), TX(5299), Value(1500.0)}; call(G.say4_8449, undefined, t303564, uint32_t(3)); });
(void)({ const Value t303567[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_6798, undefined, t303567, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t303568[] = {TX(19218), TX(5299), Value(1800.0)}; call(G.say4_8449, undefined, t303568, uint32_t(3)); });
(void)({ const Value t303569[] = {Value(60.0)}; call(G.buzz_6798, undefined, t303569, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t303570[] = {TX(19219), TX(3060), Value(1200.0)}; call(G.say4_8449, undefined, t303570, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t303571 = get(r4_123469, NM(1883), SITE(205464)); ({ const Value t303572[] = {TX(19220)}; invoke(t303571, NM(2), SITE(205465), t303572, uint32_t(1)); }); });
(void)({ const Value t303573[] = {TX(19221), TX(3029), Value(1800.0)}; call(G.say4_8449, undefined, t303573, uint32_t(3)); });
(void)({ const double t303574 = 0.4; set(G.strip5_6751, NM(2436), Value(t303574), SITE(205466)); t303574; });
(void)({ const Value t303575 = G.pa_6741; ({ const Value t303576[] = {Value(1.0), TX(14399)}; invoke(t303575, NM(1173), SITE(205467), t303576, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// crowd5 193870
Value w23675(const Call& c) { Globals& G = *now_; (void)c;     Value k_123479 = c[0]; Value v_123480 = c[1]; 
return ({ const Value t303588 = ({ const Value t303584 = ({ const bool t303583 = equal(get(G.S43_6759, NM(1221), SITE(205473)), TX(52)); !t303583 ? Value(t303583) : get(get(G.S43_6759, NM(2502), SITE(205474)), NM(1837), SITE(205475)); }); !truthy(t303584) ? t303584 : Value(!truthy(get(G.stand8_6742, NM(2097), SITE(205476)))); }); !truthy(t303588) ? t303588 : ({ const Value t303585 = G.host4_6740; ({ const Value t303586[] = {TX(3008), made(SHAPE(1209), {k_123479, Value((num(v_123480) * num(({ Value t303587 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t303587, get(get(G.S43_6759, NM(2502), SITE(205477)), NM(1837), SITE(205478))); }))))})}; invoke(t303585, NM(2527), SITE(205479), t303586, uint32_t(2)); }); }); });
}
// function 193925
Value w23682(const Call& c) { Globals& G = *now_; (void)c;     Value e_123488 = c[0]; 
if ((({ Value t303627 = ({ const Value t303626 = global(NM(218), SITE(205523)); invoke(t303626, NM(219), SITE(205524), nullptr, uint32_t(0)); }); (num(t303627) - num(G.swallow_6809)); }) < 900.0)) {
{
(void)(G.swallow_6809 = Value((-9000000000.0)));
(void)({ const Value t303628 = e_123488; invoke(t303628, NM(3890), SITE(205525), nullptr, uint32_t(0)); });
(void)({ const Value t303629 = e_123488; invoke(t303629, NM(2562), SITE(205526), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stays 194169
Value w23704(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_123529 = G.maybe_6834;
if (!truthy(m3_123529)) {
return undefined;
}
(void)(G.maybe_6834 = null);
(void)(G.late2_6835 = null);
(void)({ const Value t303791[] = {get(m3_123529, NM(174), SITE(205677))}; call(global(NM(1327), SITE(205676)), undefined, t303791, uint32_t(1)); });
(void)({ const Value t303792 = G.eaten_6833; ({ const Value t303793[] = {get(get(m3_123529, NM(549), SITE(205678)), NM(2563), SITE(205679))}; invoke(t303792, NM(307), SITE(205680), t303793, uint32_t(1)); }); });
(void)({ const Value t303794 = get(get(m3_123529, NM(129), SITE(205681)), NM(18), SITE(205682)); ({ const Value t303795[] = {TX(3231)}; invoke(t303794, NM(2581), SITE(205683), t303795, uint32_t(1)); }); });
(void)({ const Value t303796[] = {get(m3_123529, NM(428), SITE(205684)), get(m3_123529, NM(549), SITE(205685))}; call(G.handTo_6831, undefined, t303796, uint32_t(2)); });
return undefined;
}
// function 194623
Value w23767(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t304189 = call(G.live2_6856, undefined, nullptr, uint32_t(0)); !truthy(t304189) ? t304189 : Value(!truthy(call(G.burnable_6918, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t304187 = G.host4_6740; ({ const Value t304188[] = {TX(3364)}; invoke(t304187, NM(2527), SITE(206076), t304188, uint32_t(1)); }); }) : call(G.aDown_6915, undefined, nullptr, uint32_t(0)));
}
// function 194751
Value w23803(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304303[] = {Value((-1.0))}; call(G.next2_6939, undefined, t304303, uint32_t(1)); });
}
// labels 195507
Value w24004(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305430 = ({ const Value t305428 = G.shEl_6985; ({ const Value t305429[] = {TX(14806)}; invoke(t305428, NM(2578), SITE(207157), t305429, uint32_t(1)); }); }); ({ const Value t305431[] = {Value(function(w24005, "", 1, {}, 2))}; invoke(t305430, NM(21), SITE(207158), t305431, uint32_t(1)); }); });
}
// function 195624
Value w24011(const Call& c) { Globals& G = *now_; (void)c;     const Value t305725 = listOf(c[0]); Value a2_123910 = element(t305725, 0.0); Value c2_123911 = element(t305725, 1.0); 
return listed({a2_123910, ({ const Value t305729 = ({ const Value t305727 = ({ const Value t305726[] = {c2_123911}; call(G.codes_5582, undefined, t305726, uint32_t(1)); }); ({ const Value t305728[] = {Value(function(w24012, "", 1, {}, 2))}; invoke(t305727, NM(70), SITE(207372), t305728, uint32_t(1)); }); }); invoke(t305729, NM(17), SITE(207373), nullptr, uint32_t(0)); })});
}
// function 195624
Value w24012(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123912 = c[0]; 
return Value(!equal(q2_123912, G.chosen_7023));
}
// function 195832
Value w24027(const Call& c) { Globals& G = *now_; (void)c;      
Value b_123925 = ({ const Value t305754 = G.shEl_6985; ({ const Value t305755[] = {TX(19727)}; invoke(t305754, NM(2574), SITE(207413), t305755, uint32_t(1)); }); });
if (truthy(({ const Value t305757 = b_123925; !truthy(t305757) ? t305757 : ({ Value t305756 = G.isStd_7058; element(t305756, G.sheet9_6983); }); }))) {
(void)({ const Value t305760 = ({ const Value t305758 = G.isStd_7058; const Value t305759 = element(t305758, G.sheet9_6983); call(t305759, t305758, nullptr, uint32_t(0)); }); set(b_123925, NM(2600), t305760, SITE(207414)); t305760; });
}
return undefined;
}
// changed 196043
Value w24050(const Call& c) { (void)c;      
(void)f6811(Value(false));
return undefined;
}
// still12 196532
Value w24153(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host4_6740, NM(219), SITE(207866)), NM(1991), SITE(207867)), Value(3.0), 0) && !((equal(get(G.S43_6759, NM(1221), SITE(207868)), TX(52)) && less(call(G.phase_6938, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6938, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// headNow 197707
Value w24255(const Call& c) { Globals& G = *now_; (void)c;      
Value r4_124165 = call(G.friend_5175, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t306739 = r4_124165; !truthy(t306739) ? t306739 : get(r4_124165, NM(1764), SITE(208274)); })) ? glue({({ const Value t306738[] = {Value(std::fabs(num(get(r4_124165, NM(1764), SITE(208271)))))}; call(G.f2_6799, undefined, t306738, uint32_t(1)); }), TX(19816), (less(get(r4_124165, NM(1764), SITE(208273)), Value(0.0), 1) ? get(r4_124165, NM(2029), SITE(208272)) : TX(3153))}) : TX(2));
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)f115, "traffic.js:156 screen2"},
{(const void*)f154, "carlines.js:75 lean"},
{(const void*)f192, "bones.js:31 dir"},
{(const void*)f211, "bones.js:87 ball4"},
{(const void*)w363, "carart.js:1667 function"},
{(const void*)f665, "road.js:10 safe"},
{(const void*)w691, "road.js:127 function"},
{(const void*)f780, "road.js:52 owns"},
{(const void*)w800, "road.js:201 function"},
{(const void*)w875, "roadcars.js:153 function"},
{(const void*)f907, "massif.js:22 y"},
{(const void*)f910, "massif.js:22 all6"},
{(const void*)w983, "figure.js:208 cig"},
{(const void*)w986, "figure.js:208 binoc"},
{(const void*)w1034, "figure.js:213 trumpet"},
{(const void*)f1079, "fauna.js:187 trace_"},
{(const void*)f1094, "fauna.js:213 at19"},
{(const void*)f1160, "roadyard.js:27 gravel"},
{(const void*)g1325, "stationlocal.js:51 function"}, {(const void*)w1325, "stationlocal.js:51 function"},
{(const void*)w1338, "stationlocal.js:58 function"},
{(const void*)w1346, "stationlocal.js:61 function"},
{(const void*)w1402, "stationlocal.js:95 function"},
{(const void*)w1643, "stationwild.js:60 function"},
{(const void*)g1730, "stationrest.js:67 function"}, {(const void*)w1730, "stationrest.js:67 function"},
{(const void*)w2127, "roadpaint.js:30 function"},
{(const void*)f2226, "light.js:107 up6"},
{(const void*)w2229, "light.js:111 function"},
{(const void*)f2278, "roadview.js:299 litAt"},
{(const void*)w2330, "roadview.js:447 function"},
{(const void*)f2431, "roadview.js:624 rested"}, {(const void*)w2431, "roadview.js:624 rested"},
{(const void*)f2449, "roadview.js:655 stroll2"}, {(const void*)w2449, "roadview.js:655 stroll2"},
{(const void*)f2593, "roadview.js:213 big4"}, {(const void*)w2593, "roadview.js:213 big4"},
{(const void*)f2595, "roadview.js:218 still_2"}, {(const void*)w2595, "roadview.js:218 still_2"},
{(const void*)w2684, "roadview.js:840 function"},
{(const void*)w2753, "alpsland.js:86 function"},
{(const void*)w2770, "nevadaview.js:90 function"},
{(const void*)f2789, "nevadaview.js:129 ledges"},
{(const void*)w2825, "nevadaland.js:40 function"},
{(const void*)w2889, "nevadaland.js:161 function"},
{(const void*)w2914, "nevadacanyon.js:42 function"},
{(const void*)w3111, "asiaview.js:172 function"},
{(const void*)f3158, "asiaplaces.js:48 stupas"},
{(const void*)f3232, "africaplaces.js:89 coralhouse"}, {(const void*)w3232, "africaplaces.js:89 coralhouse"},
{(const void*)w3240, "africaplaces.js:99 function"},
{(const void*)f3282, "floridaview.js:119 over15"}, {(const void*)w3282, "floridaview.js:119 over15"},
{(const void*)f3319, "floridaplaces.js:54 blackwater"},
{(const void*)w3373, "moonlock.js:40 function"},
{(const void*)f3492, "mooncity.js:116 table8"},
{(const void*)f3529, "mooncity.js:164 basalt"},
{(const void*)f3605, "moonsky.js:9 bend2"}, {(const void*)w3605, "moonsky.js:9 bend2"},
{(const void*)w3686, "moonrest.js:31 function"},
{(const void*)w3883, "japantokyo.js:197 function"},
{(const void*)w3937, "japantowns.js:41 function"},
{(const void*)f3955, "japansights.js:52 templehall"}, {(const void*)w3955, "japansights.js:52 templehall"},
{(const void*)w4010, "japanlittles.js:23 function"},
{(const void*)w4046, "coarse.js:54 function"},
{(const void*)f4209, "gorge.js:37 dress7"},
{(const void*)f4269, "sown.js:31 q2"}, {(const void*)w4269, "sown.js:31 q2"},
{(const void*)f4314, "shuto.js:7 edge7"},
{(const void*)w4487, "sites.js:351 function"},
{(const void*)w4510, "mend.js:23 function"},
{(const void*)f4765, "houses.js:55 build6"},
{(const void*)w4792, "storypeople.js:13 function"},
{(const void*)f4866, "meet.js:93 P15"},
{(const void*)f4918, "lines.js:7 X"},
{(const void*)f5013, "skin.js:18 px3"},
{(const void*)w5034, "skin.js:30 function"},
{(const void*)f5089, "solid.js:44 up6"},
{(const void*)w5196, "solid.js:108 function"},
{(const void*)f5227, "solid.js:145 V32"}, {(const void*)w5227, "solid.js:145 V32"},
{(const void*)w5250, "solid.js:157 top"},
{(const void*)w5274, "rows.js:7 of"},
{(const void*)w5550, "builder.js:31 function"},
{(const void*)f5552, "builder.js:63 over25"},
{(const void*)w5568, "builder.js:105 function"},
{(const void*)w5592, "builder.js:14 function"},
{(const void*)w5782, "career.js:292 function"},
{(const void*)f5815, "career.js:414 whoSells"},
{(const void*)f5849, "career.js:534 finish"},
{(const void*)w5874, "career.js:721 function"},
{(const void*)w5976, "career.js:931 function"},
{(const void*)w5984, "career.js:937 function"},
{(const void*)w6013, "shopyard.js:7 function"},
{(const void*)w6036, "shoprudy.js:31 function"},
{(const void*)w6189, "shopollie.js:94 function"},
{(const void*)f6217, "shopdrive.js:17 plan7"}, {(const void*)w6217, "shopdrive.js:17 plan7"},
{(const void*)w6237, "shopdrive.js:38 function"},
{(const void*)w6280, "shophome.js:55 function"},
{(const void*)w6355, "shopshed.js:123 function"},
{(const void*)w6396, "shopshed.js:184 at"},
{(const void*)w6444, "shopshed.js:238 view"},
{(const void*)w6532, "shoppaint.js:44 at"},
{(const void*)w6533, "shoppaint.js:47 function"},
{(const void*)w6548, "shopacts.js:23 function"},
{(const void*)w6610, "shopacts.js:105 function"},
{(const void*)w6627, "shopacts.js:147 at"},
{(const void*)w6654, "shopvoice.js:22 function"},
{(const void*)w6671, "shopdeal.js:27 function"},
{(const void*)w6740, "shopbig.js:54 function"},
{(const void*)w6794, "careerfield.js:12 function"},
{(const void*)f6886, "main.js:616 frameUp"},
{(const void*)w6930, "clocks.js:1 Clocks"},
{(const void*)w6939, "clocks.js:1 tank"},
{(const void*)w6951, "tune.js:2 at"},
{(const void*)w7110, "draw.js:316 clear"},
{(const void*)w7161, "dials2.js:24 back"},
{(const void*)w7182, "dials2.js:71 function"},
{(const void*)w7400, "dials.js:118 labels"},
{(const void*)w7454, "dials.js:193 function"},
{(const void*)w7533, "dials.js:383 live"},
{(const void*)w7575, "dials.js:427 T"},
{(const void*)w7611, "dials.js:486 constructor"},
{(const void*)w7711, "clocks.js:208 norm"},
{(const void*)w7725, "clocks.js:215 function"},
{(const void*)w7731, "clocks.js:220 tank"},
{(const void*)w7750, "clocks.js:247 paint"},
{(const void*)w7855, "ready.js:26 rgb2"},
{(const void*)w7975, "paint.js:107 other"},
{(const void*)w7977, "paint.js:112 ruby"},
{(const void*)w8017, "stands.js:18 function"},
{(const void*)w8085, "traffic.js:39 ears"},
{(const void*)w8113, "traffic.js:115 beam"},
{(const void*)w8135, "traffic.js:160 bigear"},
{(const void*)w8184, "traffic.js:260 nose"},
{(const void*)w8218, "traffic.js:295 function"},
{(const void*)w8314, "traffic.js:483 vanback"},
{(const void*)w8343, "traffic.js:535 leg"},
{(const void*)w8395, "traffic.js:628 dust"},
{(const void*)w8408, "traffic.js:645 face"},
{(const void*)w8439, "traffic.js:672 first"},
{(const void*)w8544, "bones.js:5 sub"},
{(const void*)w8551, "bones.js:18 greets"},
{(const void*)w8569, "bones.js:40 function"},
{(const void*)w8576, "bones.js:60 edge2"},
{(const void*)w8620, "carpipes.js:18 function"},
{(const void*)w8642, "carart.js:1455 function"},
{(const void*)w8842, "street.js:6 ell"},
{(const void*)w8858, "street.js:110 rear"},
{(const void*)w8909, "icons.js:4 hull2"},
{(const void*)w8915, "icons.js:9 shell2"},
{(const void*)w8982, "icons.js:685 front"},
{(const void*)w9069, "cars2.js:189 bonnet"},
{(const void*)w9108, "groupc.js:59 dash"},
{(const void*)w9126, "hoods.js:11 fold"},
{(const void*)w9203, "ends.js:7 COLOUR"},
{(const void*)w9236, "room.js:45 function"},
{(const void*)w9288, "eight.js:20 door"},
{(const void*)w9308, "icons.js:10 door"},
{(const void*)w9327, "cars3.js:44 door"},
{(const void*)w9442, "townside.js:24 constructor"},
{(const void*)w9452, "townside.js:30 function"},
{(const void*)w9460, "townside.js:39 h4"},
{(const void*)w9691, "germanydom.js:54 before"},
{(const void*)w9720, "slabs.js:14 h"},
{(const void*)w9790, "germanystation.js:38 function"},
{(const void*)w9803, "germanystation.js:67 roof"},
{(const void*)f9862, "alpsview.js:63 rise"},
{(const void*)w9880, "alpsview.js:80 function"},
{(const void*)w9909, "alpsview.js:137 stadel"},
{(const void*)w9940, "alpsview.js:167 snowblower"},
{(const void*)w9970, "germanysights.js:62 spires"},
{(const void*)w9988, "germanysights.js:92 elevated"},
{(const void*)w10079, "germanyland.js:63 over4"},
{(const void*)w10088, "germanyland.js:70 function"},
{(const void*)w10176, "germanylittles.js:56 brassband"},
{(const void*)w10228, "europe.js:29 species"},
{(const void*)w10333, "roadcars.js:85 canoe"},
{(const void*)w10338, "roadcars.js:139 rgba"},
{(const void*)w10494, "roadroom.js:11 sway"},
{(const void*)w10521, "roadroom.js:62 function"},
{(const void*)w10531, "roadhand.js:13 constructor"},
{(const void*)w10539, "roadhand.js:28 beside_"},
{(const void*)w10552, "roadhand.js:52 rail"},
{(const void*)w10638, "roadcount.js:31 function"},
{(const void*)w10666, "traffic.js:64 lean"},
{(const void*)w10687, "traffic.js:111 patience"},
{(const void*)w10749, "roadage.js:53 things"},
{(const void*)f10799, "roadage.js:105 tone3"},
{(const void*)w10904, "figure.js:57 twist"},
{(const void*)w10906, "figure.js:59 guitar"},
{(const void*)w11119, "roadyard.js:64 bodyOf2"},
{(const void*)w11138, "moonsuit.js:18 function"},
{(const void*)w11154, "stationroom.js:24 function"},
{(const void*)w11184, "stationkinds.js:27 store"},
{(const void*)w11185, "stationkinds.js:34 function"},
{(const void*)w11198, "stationkinds.js:89 function"},
{(const void*)f11206, "stationkinds.js:109 neon"},
{(const void*)g11376, "stationplays.js:85 function"}, {(const void*)w11376, "stationplays.js:85 function"},
{(const void*)w11489, "stationlife.js:72 place"},
{(const void*)w11547, "stationlife.js:145 table"},
{(const void*)w11550, "stationlife.js:146 end"},
{(const void*)w11592, "stationlife.js:192 covered"},
{(const void*)w11864, "cloudpaint.js:139 function"},
{(const void*)w11974, "weather.js:130 eye"},
{(const void*)w11990, "weather.js:206 floods"},
{(const void*)f12047, "wild.js:83 off3"},
{(const void*)f12081, "wild.js:145 wide4"},
{(const void*)w12174, "shopthings.js:33 function"},
{(const void*)w12187, "shopthings.js:54 function"},
{(const void*)w12265, "shopwrecks.js:6 function"},
{(const void*)w12603, "alpsvillage.js:16 function"},
{(const void*)f12673, "alpsland.js:40 at19"},
{(const void*)w12711, "alpsregions.js:36 species"},
{(const void*)w12801, "alps.js:88 function"},
{(const void*)w12945, "nevadaview.js:287 cross"},
{(const void*)w13087, "nevadacanyon.js:29 function"},
{(const void*)w13115, "nevadasights.js:17 beds"},
{(const void*)w13216, "nevadasights.js:130 blimphall"},
{(const void*)f13221, "nevadasights.js:133 wob"},
{(const void*)w13399, "nevadalittles.js:181 r"},
{(const void*)w13437, "nevadacity.js:64 lightvault"},
{(const void*)w13443, "nevadacity.js:77 neonyard"},
{(const void*)w13446, "nevadacity.js:79 function"},
{(const void*)w13450, "nevadacity.js:88 rimpoint"},
{(const void*)w13492, "africaplants.js:3 many2"},
{(const void*)f13524, "africaplants.js:32 h4"},
{(const void*)w13604, "africalittles.js:44 hyenas"},
{(const void*)w13609, "africalittles.js:46 function"},
{(const void*)w13745, "africaview.js:71 deadpan"},
{(const void*)w13787, "stalls.js:18 function"},
{(const void*)w13830, "africamarket.js:27 kiosk"},
{(const void*)w13851, "africamarket.js:41 function"},
{(const void*)f13902, "asiaview.js:42 X"},
{(const void*)f13911, "asiaview.js:49 put7"},
{(const void*)w14228, "africaplaces.js:138 ropebridge"},
{(const void*)w14251, "africaplaces.js:162 squarefire"},
{(const void*)w14366, "africa.js:134 snowline"},
{(const void*)w14372, "africa.js:155 species"},
{(const void*)w14391, "asiabazaar.js:15 function"},
{(const void*)w14483, "asia.js:49 species"},
{(const void*)f14567, "floridaview.js:157 rocket2"},
{(const void*)w14577, "floridaview.js:173 reeflight"},
{(const void*)w14609, "floridaview.js:211 truckstop"},
{(const void*)w14675, "floridaview.js:282 function"},
{(const void*)w14707, "floridaplaces.js:11 function"},
{(const void*)w14874, "floridaplaces.js:290 blackbear"},
{(const void*)w14904, "floridacity.js:43 function"},
{(const void*)f14974, "florida.js:152 clear2"},
{(const void*)f15053, "moonstamp.js:60 L5"},
{(const void*)w15126, "moontown.js:69 parasol"},
{(const void*)w15134, "moontown.js:81 wash"},
{(const void*)w15157, "moontown.js:110 boatup"},
{(const void*)w15214, "mooncity.js:127 still6"},
{(const void*)f15322, "moonsights.js:38 hold4"},
{(const void*)w15441, "dreamview.js:196 B7"},
{(const void*)w15471, "japankit.js:16 wood"},
{(const void*)w15521, "japankit.js:98 function"},
{(const void*)w15640, "japanplaces.js:29 greenhouses"},
{(const void*)w15821, "japanlittles.js:122 tetrapods"},
{(const void*)w15832, "japanlittles.js:133 function"},
{(const void*)w15938, "track.js:24 walk"},
{(const void*)w15991, "stamps.js:30 function"},
{(const void*)f16255, "sites.js:67 P15"},
{(const void*)w16262, "sites.js:74 seat"},
{(const void*)f16305, "sites.js:137 blk"},
{(const void*)w16412, "backs.js:4 own6"},
{(const void*)w16446, "close.js:23 function"},
{(const void*)w16518, "moon.js:74 function"},
{(const void*)f16593, "moon.js:139 o"}, {(const void*)w16593, "moon.js:139 o"},
{(const void*)w16601, "moon.js:146 function"},
{(const void*)w16751, "form3.js:88 convex"},
{(const void*)w16811, "lineup.js:28 go"},
{(const void*)w16859, "lines.js:14 free"},
{(const void*)w16879, "wetland.js:6 function"},
{(const void*)w16882, "scene.js:11 onGrid"},
{(const void*)w16910, "scene.js:52 left0"},
{(const void*)w16967, "scene.js:159 whole"},
{(const void*)w17001, "scene.js:196 function"},
{(const void*)w17014, "scene.js:202 function"},
{(const void*)w17228, "scene.js:449 function"},
{(const void*)w17265, "sky.js:56 drive"},
{(const void*)w17293, "pen.js:30 g"},
{(const void*)w17360, "out.js:29 function"},
{(const void*)f17494, "moonview.js:19 side8"},
{(const void*)w17508, "moonview.js:59 far"},
{(const void*)w17603, "others.js:56 function"},
{(const void*)f17669, "view.js:20 P15"},
{(const void*)w17730, "view.js:108 function"},
{(const void*)w17787, "cab.js:26 lamps"},
{(const void*)w17798, "cab.js:47 function"},
{(const void*)w17833, "glass.js:46 seen"},
{(const void*)w17890, "scene.js:87 function"},
{(const void*)w17901, "scene.js:132 facepalm"},
{(const void*)w17908, "scene.js:139 sip"},
{(const void*)w18022, "scene.js:595 opening"},
{(const void*)w18119, "ride.js:28 showing"},
{(const void*)f18141, "ride.js:76 tone3"}, {(const void*)w18141, "ride.js:76 tone3"},
{(const void*)w18146, "strip.js:4 ease12"},
{(const void*)w18192, "strip.js:119 tree"},
{(const void*)w18282, "garage.js:71 done2"},
{(const void*)w18299, "ground.js:22 wetShare"},
{(const void*)w18390, "rivals.js:56 fresh3"},
{(const void*)w18489, "crowd.js:24 db"},
{(const void*)w18703, "surroundlife.js:117 function"},
{(const void*)w18704, "surroundlife.js:118 function"},
{(const void*)w18717, "surroundlife.js:132 function"},
{(const void*)w18797, "surroundlife.js:206 function"},
{(const void*)w18816, "surroundlife.js:211 function"},
{(const void*)w18999, "surround.js:222 function"},
{(const void*)w19022, "surround.js:252 function"},
{(const void*)w19244, "announcer.js:82 function"},
{(const void*)w19251, "announcer.js:85 function"},
{(const void*)w19694, "tour.js:74 warm"},
{(const void*)w19742, "tour.js:210 line"},
{(const void*)w19798, "tour.js:303 function"},
{(const void*)w19913, "pad.js:50 function"},
{(const void*)w20010, "heat.js:94 reckon"},
{(const void*)w20093, "story.js:140 tease"},
{(const void*)w20105, "story.js:163 log"},
{(const void*)w20217, "story.js:359 ask"},
{(const void*)w20222, "story.js:366 only"},
{(const void*)w20335, "career.js:21 between5"},
{(const void*)w20366, "career.js:172 him"},
{(const void*)w20426, "career.js:276 nameOf2"},
{(const void*)w20648, "career.js:597 scene"},
{(const void*)w20664, "career.js:620 function"},
{(const void*)w20666, "career.js:622 rent"},
{(const void*)w20675, "career.js:633 buyback"},
{(const void*)w20750, "career.js:919 shortly"},
{(const void*)w20789, "career.js:977 function"},
{(const void*)w21034, "shoprudy.js:68 function"},
{(const void*)w21042, "shoprudy.js:71 function"},
{(const void*)w21049, "shoprudy.js:74 function"},
{(const void*)w21057, "shopmarta.js:1 plan"},
{(const void*)w21089, "shopmarta.js:36 function"},
{(const void*)w21091, "shopmarta.js:37 function"},
{(const void*)w21198, "shopollie.js:77 cups"},
{(const void*)w21201, "shopollie.js:79 burrow"},
{(const void*)w21309, "shopollie.js:184 function"},
{(const void*)w21383, "shopdrive.js:59 function"},
{(const void*)w21459, "shophome.js:88 function"},
{(const void*)w21523, "shophome.js:136 function"},
{(const void*)w21531, "shophome.js:139 function"},
{(const void*)w21550, "shopshed.js:5 S37"},
{(const void*)w21565, "shopshed.js:48 function"},
{(const void*)w21682, "shoppaint.js:22 mist4"},
{(const void*)w21689, "shopacts.js:9 nutAt"},
{(const void*)w21702, "shopacts.js:169 view"},
{(const void*)w21772, "shoplife.js:34 function"},
{(const void*)w21791, "shoplife.js:38 function"},
{(const void*)w22101, "shopdeal.js:54 function"},
{(const void*)w22210, "firstplaces.js:29 box"},
{(const void*)w22312, "firstevening.js:48 function"},
{(const void*)w22359, "firstevening.js:151 function"},
{(const void*)w22433, "tin.js:55 wall"},
{(const void*)w22571, "weekcard.js:93 heardcard"},
{(const void*)w22617, "weekcard.js:123 live"},
{(const void*)w22689, "weekcard.js:173 back"},
{(const void*)w22795, "storyart.js:58 function"},
{(const void*)w22851, "storyart.js:96 back"},
{(const void*)w22943, "storyart.js:139 back"},
{(const void*)w22953, "storyart.js:143 function"},
{(const void*)f22962, "storyart.js:146 at19"},
{(const void*)w23007, "storyart.js:181 back"},
{(const void*)w23009, "storyart.js:181 function"},
{(const void*)w23208, "storyview.js:66 back"},
{(const void*)w23220, "roadpages.js:21 constructor"},
{(const void*)w23236, "roadpages.js:32 function"},
{(const void*)w23256, "roadpages.js:57 function"},
{(const void*)w23297, "roadcards.js:58 fit4"},
{(const void*)w23317, "roadcards.js:71 function"},
{(const void*)w23394, "careerview.js:65 bars6"},
{(const void*)w23403, "careerview.js:72 me"},
{(const void*)w23407, "careerview.js:72 closed"},
{(const void*)w23506, "careerview.js:193 function"},
{(const void*)w23581, "careerview.js:265 function"},
{(const void*)w23604, "storyvoice.js:15 constructor"},
{(const void*)w23671, "main.js:134 function"},
{(const void*)w23675, "main.js:169 crowd5"},
{(const void*)w23682, "main.js:187 function"},
{(const void*)w23704, "main.js:239 stays"},
{(const void*)w23767, "main.js:302 function"},
{(const void*)w23803, "main.js:316 function"},
{(const void*)w24004, "main.js:496 labels"},
{(const void*)w24011, "main.js:501 function"},
{(const void*)w24012, "main.js:501 function"},
{(const void*)w24027, "main.js:525 function"},
{(const void*)w24050, "main.js:552 changed"},
{(const void*)w24153, "main.js:632 still12"},
{(const void*)w24255, "main.js:832 headNow"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
